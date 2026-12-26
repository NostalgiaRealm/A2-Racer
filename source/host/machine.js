// One recompiled program (A2SPEL.DAT or A2MENU.DAT): memory views, host thunks, COM objects, calls
// into game code, and pausing the game inside its own loops. See docs/recompiler.md. Everything
// above this layer works with original virtual addresses.
//
// The original loops never return to the caller, so a host function can ask to pause the program
// (pause()). Binaryen's asyncify then unwinds the WebAssembly stack to resume(), which returns to
// the page, and winds it back on the next resume().

const MATH = {
  sin: Math.sin, cos: Math.cos, tan: Math.tan, atan2: Math.atan2, log2: Math.log2,
  pow2m1: (x) => Math.expm1(x * Math.LN2), pow2: (x) => Math.pow(2, x),
  fmod: (a, b) => a % b, frem: (a, b) => a - b * nearestEven(a / b),
  acos: Math.acos, asin: Math.asin, pow: Math.pow, atan: Math.atan, exp: Math.exp,
  log: Math.log, log10: Math.log10, sinh: Math.sinh, cosh: Math.cosh, tanh: Math.tanh,
};

function nearestEven(x) {
  const r = Math.round(x);
  return Math.abs(x % 1) === 0.5 && r % 2 !== 0 ? r - 1 : r;
}

const ASYNC_AT = 0x000C0000;    // saved WebAssembly stack while paused
const ASYNC_END = 0x000FFF00;

export class GameExit extends Error {
  constructor(code) {
    super('game exit ' + code);
    this.code = code;
  }
}

export class Machine {
  constructor(meta) {
    this.meta = meta;
    this.layout = meta.layout;
    this.freed = [];
    this.thunks = new Array(meta.layout.N_THUNKS).fill(null);
    this.thunkNames = new Array(meta.layout.N_THUNKS).fill(null);
    this.nextThunk = meta.firstFreeThunk;
    this.esp = meta.layout.STACK_TOP;
    this.vtables = new Map();
    this.objects = new Map();
    this.comBump = 0x00020000;   // low memory block for COM objects and vtables
    this.onUnimplemented = (name) => {
      throw new Error('Host function not implemented: ' + name);
    };
    this.depth = 0;             // host -> game calls in progress: no pausing inside those
    this.wantPause = null;      // reason of the pause a host function asked for
    this.unwound = false;
    this.winding = false;
  }

  async instantiate(wasm) {
    const env = {
      ...MATH,
      trace: (addr, esp, eax, ecx, edx) => {
        if (this.onTrace) this.onTrace(addr >>> 0, esp >>> 0, eax >>> 0, ecx >>> 0, edx >>> 0);
      },
      host: (id, esp, eax, ecx, edx) => {
        if (this.winding) {
          this.winding = false;
          this.exports.asyncify_stop_rewind();
          return this.pausedResult;
        }
        this.esp = esp;
        const r = this.thunks[id](esp, ecx, edx, eax) | 0;
        if (this.wantPause && this.depth === 0) {
          this.pausedResult = r;
          this.unwound = true;
          this.u32[ASYNC_AT >> 2] = ASYNC_AT + 8;
          this.u32[(ASYNC_AT + 4) >> 2] = ASYNC_END;
          this.exports.asyncify_start_unwind(ASYNC_AT);
        }
        return r;
      },
    };
    const res = wasm instanceof WebAssembly.Module
      ? { instance: await WebAssembly.instantiate(wasm, { env }) }
      : await WebAssembly.instantiate(wasm, { env });
    this.instance = res.instance;
    const ex = res.instance.exports;
    this.exports = ex;
    this.mem = ex.memory;
    this.__call = ex.__call;
    this.gEsp = ex.g_esp;
    this.regs = [ex.g_ecx, ex.g_edx, ex.g_ebx, ex.g_ebp, ex.g_esi, ex.g_edi];
    this.gSt0 = ex.g_st0;
    this.gCw = ex.g_cw;
    const b = ex.memory.buffer;
    this.u8 = new Uint8Array(b);
    this.i8 = new Int8Array(b);
    this.u16 = new Uint16Array(b);
    this.i16 = new Int16Array(b);
    this.u32 = new Uint32Array(b);
    this.i32 = new Int32Array(b);
    this.f32 = new Float32Array(b);
    this.f64 = new Float64Array(b);
    this.view = new DataView(b);
    const { CODE_MAP, MAP_LO } = this.layout;
    for (const [addr, idx] of this.meta.codeMap) this.u16[(CODE_MAP + (addr - MAP_LO) * 2) >> 1] = idx;
    // Unaligned-safe IAT and pop table defaults.
    for (const [id, name] of Object.entries(this.meta.thunks)) {
      const k = Number(id);
      this.thunkNames[k] = name;
      this.thunks[k] = () => this.onUnimplemented(name);
    }
    for (let k = 0; k < this.thunks.length; k++) {
      if (!this.thunks[k]) this.thunks[k] = () => this.onUnimplemented('thunk#' + k);
    }
    // The thread information block: no exception frame yet, stack limits.
    const { TIB_BASE, STACK_TOP, STACK_LOW } = this.layout;
    this.u32[TIB_BASE >> 2] = 0xFFFFFFFF;
    this.u32[(TIB_BASE + 4) >> 2] = STACK_TOP;
    this.u32[(TIB_BASE + 8) >> 2] = STACK_LOW;
    this.u32[(TIB_BASE + 0x18) >> 2] = TIB_BASE;
    return this;
  }

  // --- memory at any address -----------------------------------------------------
  // The program keeps structures of odd sizes, 75 bytes for an object of the race, so a pointer that
  // it hands over need not be a multiple of four. Host functions use these for all of them.
  getU32(p) { return this.view.getUint32(p, true); }
  getI32(p) { return this.view.getInt32(p, true); }
  getF32(p) { return this.view.getFloat32(p, true); }
  getU16(p) { return this.view.getUint16(p, true); }
  setU32(p, v) { this.view.setUint32(p, v, true); }
  setI32(p, v) { this.view.setInt32(p, v, true); }
  setF32(p, v) { this.view.setFloat32(p, v, true); }
  setU16(p, v) { this.view.setUint16(p, v, true); }

  /** Writes a row of 32-bit numbers, as floats when asked. */
  put(p, values, float = false) {
    for (let k = 0; k < values.length; k++) {
      if (float) this.view.setFloat32(p + k * 4, values[k], true);
      else this.view.setInt32(p + k * 4, values[k], true);
    }
  }

  /** Reads n floats. */
  floats(p, n) {
    const out = new Float32Array(n);
    for (let k = 0; k < n; k++) out[k] = this.view.getFloat32(p + k * 4, true);
    return out;
  }

  // --- host functions ---------------------------------------------------------
  /** Binds an imported function by "DLL!Name". fn(esp) gets the raw stack pointer. */
  bindRaw(name, popBytes, fn) {
    const id = this.thunkId(name);
    this.thunks[id] = fn;
    this.u32[(this.layout.POP_TABLE + id * 4) >> 2] = popBytes;
  }

  thunkId(name) {
    if (!this._ids) {
      this._ids = new Map();
      for (const [id, n] of Object.entries(this.meta.thunks)) this._ids.set(n, Number(id));
    }
    const id = this._ids.get(name);
    if (id === undefined) throw new Error('unknown thunk ' + name);
    return id;
  }

  /** Binds an stdcall import. fn receives its integer arguments. */
  api(name, nargs, fn) {
    if (!this._ids) this.thunkId(name);
    if (!this._ids.has(name)) return; // the game does not import it
    const u32 = this.u32;
    const wrapped = (esp) => {
      switch (nargs) {
        case 0: return fn();
        case 1: return fn(u32[(esp + 4) >> 2]);
        case 2: return fn(u32[(esp + 4) >> 2], u32[(esp + 8) >> 2]);
        case 3: return fn(u32[(esp + 4) >> 2], u32[(esp + 8) >> 2], u32[(esp + 12) >> 2]);
        case 4: return fn(u32[(esp + 4) >> 2], u32[(esp + 8) >> 2], u32[(esp + 12) >> 2], u32[(esp + 16) >> 2]);
        default: {
          const a = new Array(nargs);
          for (let k = 0; k < nargs; k++) a[k] = u32[(esp + 4 + k * 4) >> 2];
          return fn(...a);
        }
      }
    };
    this.bindRaw(name, nargs * 4, wrapped);
  }

  /** Allocates a thunk for a JS callable that game code calls by address. */
  makeThunk(name, popBytes, fn) {
    const id = this.nextThunk++;
    if (id >= this.thunks.length) throw new Error('out of host thunks');
    this.thunks[id] = fn;
    this.thunkNames[id] = name;
    this.u32[(this.layout.POP_TABLE + id * 4) >> 2] = popBytes;
    return this.layout.THUNK_BASE + id;
  }

  // --- COM --------------------------------------------------------------------
  /**
   * Allocates low memory for COM objects and vtables. Objects come back through freeObject.
   */
  lowAlloc(size) {
    const p = (this.comBump + 15) & ~15;
    this.comBump = p + size;
    if (this.comBump > ASYNC_AT) throw new Error('COM area full');
    return p;
  }

  /**
   * methods: array of [name, nargsExcludingThis, fn(self, ...args)] in vtable
   * order, or null for a slot the game never calls.
   */
  defineInterface(iface, methods) {
    const vt = this.lowAlloc(methods.length * 4);
    const u32 = this.u32;
    methods.forEach((m, k) => {
      const name = iface + '::' + (m ? m[0] : 'slot' + k);
      if (!m) {
        const addr = this.makeThunk(name, 0, () => this.onUnimplemented(name));
        u32[(vt + k * 4) >> 2] = addr;
        return;
      }
      const [, n, fn] = m;
      const objects = this.objects;
      const thunk = (esp) => {
        const self = objects.get(u32[(esp + 4) >> 2]);
        switch (n) {
          case 0: return fn(self);
          case 1: return fn(self, u32[(esp + 8) >> 2]);
          case 2: return fn(self, u32[(esp + 8) >> 2], u32[(esp + 12) >> 2]);
          case 3: return fn(self, u32[(esp + 8) >> 2], u32[(esp + 12) >> 2], u32[(esp + 16) >> 2]);
          default: {
            const a = new Array(n);
            for (let j = 0; j < n; j++) a[j] = u32[(esp + 8 + j * 4) >> 2];
            return fn(self, ...a);
          }
        }
      };
      u32[(vt + k * 4) >> 2] = this.makeThunk(name, (n + 1) * 4, thunk);
    });
    this.vtables.set(iface, vt);
    return vt;
  }

  /** Creates a COM object: returns its address. self is the JS state object. */
  newObject(iface, self, extraBytes = 0) {
    const p = !extraBytes && this.freed.length > 256 ? this.freed.shift() : this.lowAlloc(16 + extraBytes);
    if (extraBytes) self.extraBytes = extraBytes;
    this.u32[p >> 2] = this.vtables.get(iface);
    self.addr = p;
    self.refs = 1;
    this.objects.set(p, self);
    return p;
  }

  /** Gives an object's address back. It is used again only after 256 others, so a late use still shows. */
  freeObject(self) {
    this.objects.delete(self.addr);
    if (!self.extraBytes) this.freed.push(self.addr);
  }

  // --- calling game code ------------------------------------------------------
  /**
   * cdecl or stdcall call from the host. Arguments are integers. Returns eax. Compiled callers read
   * the registers a call may change from the globals afterwards, so those are kept as they were.
   */
  call(addr, args = [], eax = 0, edx = 0, ebx = 0, ecx = 0) {
    const saved = this.esp;
    const regs = this.regs.map((g) => g.value);
    let esp = (saved - 64) & ~3;
    esp -= args.length * 4;
    for (let k = 0; k < args.length; k++) this.u32[(esp + k * 4) >> 2] = args[k] >>> 0;
    esp -= 4;
    this.u32[esp >> 2] = 0;
    this.esp = esp;
    this.regs[2].value = ebx;
    this.depth++;
    let r;
    try {
      r = this.__call(addr, esp, eax, ecx, edx);
    } finally {
      this.depth--;
    }
    this.esp = saved;
    this.regs.forEach((g, k) => {
      g.value = regs[k];
    });
    return r;
  }

  /** Asks to leave the program after the current host function. reason is what resume() returns. */
  pause(reason) {
    if (this.depth === 0) this.wantPause = reason;
  }

  /** Runs the program from its entry point, or on from its last pause. Returns the pause reason. */
  resume() {
    if (this.unwound) {
      this.unwound = false;
      this.winding = true;
      this.wantPause = null;
      this.exports.asyncify_start_rewind(ASYNC_AT);
    } else {
      this.startEsp = (this.esp - 64) & ~3;
    }
    const esp = this.startEsp;
    this.depth = 0;
    const r = this.__call(this.meta.entry, esp, 0, 0, 0);
    if (!this.unwound) throw new GameExit(r);
    this.exports.asyncify_stop_unwind();
    return this.wantPause;
  }

  // --- strings ----------------------------------------------------------------
  cstr(p) {
    const u8 = this.u8;
    let s = '';
    for (let c = u8[p]; c; c = u8[++p]) s += String.fromCharCode(c);
    return s;
  }

  writeCStr(p, s, max = 0x7FFFFFFF) {
    const u8 = this.u8;
    const n = Math.min(s.length, max - 1);
    for (let k = 0; k < n; k++) u8[p + k] = s.charCodeAt(k) & 0xFF;
    u8[p + n] = 0;
    return n;
  }
}
