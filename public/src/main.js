// source/host/machine.js
var MATH = {
  sin: Math.sin,
  cos: Math.cos,
  tan: Math.tan,
  atan2: Math.atan2,
  log2: Math.log2,
  pow2m1: (x) => Math.expm1(x * Math.LN2),
  pow2: (x) => Math.pow(2, x),
  fmod: (a, b) => a % b,
  frem: (a, b) => a - b * nearestEven(a / b),
  acos: Math.acos,
  asin: Math.asin,
  pow: Math.pow,
  atan: Math.atan,
  exp: Math.exp,
  log: Math.log,
  log10: Math.log10,
  sinh: Math.sinh,
  cosh: Math.cosh,
  tanh: Math.tanh
};
function nearestEven(x) {
  const r = Math.round(x);
  return Math.abs(x % 1) === 0.5 && r % 2 !== 0 ? r - 1 : r;
}
var ASYNC_AT = 786432;
var ASYNC_END = 1048320;
var GameExit = class extends Error {
  constructor(code) {
    super("game exit " + code);
    this.code = code;
  }
};
var Machine = class {
  constructor(meta) {
    this.meta = meta;
    this.layout = meta.layout;
    this.thunks = new Array(meta.layout.N_THUNKS).fill(null);
    this.thunkNames = new Array(meta.layout.N_THUNKS).fill(null);
    this.nextThunk = meta.firstFreeThunk;
    this.esp = meta.layout.STACK_TOP;
    this.vtables = /* @__PURE__ */ new Map();
    this.objects = /* @__PURE__ */ new Map();
    this.comBump = 131072;
    this.onUnimplemented = (name) => {
      throw new Error("Host function not implemented: " + name);
    };
    this.depth = 0;
    this.wantPause = null;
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
          this.u32[ASYNC_AT + 4 >> 2] = ASYNC_END;
          this.exports.asyncify_start_unwind(ASYNC_AT);
        }
        return r;
      }
    };
    const res = wasm instanceof WebAssembly.Module ? { instance: await WebAssembly.instantiate(wasm, { env }) } : await WebAssembly.instantiate(wasm, { env });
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
    for (const [addr, idx] of this.meta.codeMap) this.u16[CODE_MAP + (addr - MAP_LO) * 2 >> 1] = idx;
    for (const [id, name] of Object.entries(this.meta.thunks)) {
      const k = Number(id);
      this.thunkNames[k] = name;
      this.thunks[k] = () => this.onUnimplemented(name);
    }
    for (let k = 0; k < this.thunks.length; k++) {
      if (!this.thunks[k]) this.thunks[k] = () => this.onUnimplemented("thunk#" + k);
    }
    const { TIB_BASE, STACK_TOP, STACK_LOW } = this.layout;
    this.u32[TIB_BASE >> 2] = 4294967295;
    this.u32[TIB_BASE + 4 >> 2] = STACK_TOP;
    this.u32[TIB_BASE + 8 >> 2] = STACK_LOW;
    this.u32[TIB_BASE + 24 >> 2] = TIB_BASE;
    return this;
  }
  // --- host functions ---------------------------------------------------------
  /** Binds an imported function by "DLL!Name". fn(esp) gets the raw stack pointer. */
  bindRaw(name, popBytes, fn) {
    const id = this.thunkId(name);
    this.thunks[id] = fn;
    this.u32[this.layout.POP_TABLE + id * 4 >> 2] = popBytes;
  }
  thunkId(name) {
    if (!this._ids) {
      this._ids = /* @__PURE__ */ new Map();
      for (const [id2, n] of Object.entries(this.meta.thunks)) this._ids.set(n, Number(id2));
    }
    const id = this._ids.get(name);
    if (id === void 0) throw new Error("unknown thunk " + name);
    return id;
  }
  /** Binds an stdcall import. fn receives its integer arguments. */
  api(name, nargs, fn) {
    if (!this._ids) this.thunkId(name);
    if (!this._ids.has(name)) return;
    const u32 = this.u32;
    const wrapped = (esp) => {
      switch (nargs) {
        case 0:
          return fn();
        case 1:
          return fn(u32[esp + 4 >> 2]);
        case 2:
          return fn(u32[esp + 4 >> 2], u32[esp + 8 >> 2]);
        case 3:
          return fn(u32[esp + 4 >> 2], u32[esp + 8 >> 2], u32[esp + 12 >> 2]);
        case 4:
          return fn(u32[esp + 4 >> 2], u32[esp + 8 >> 2], u32[esp + 12 >> 2], u32[esp + 16 >> 2]);
        default: {
          const a = new Array(nargs);
          for (let k = 0; k < nargs; k++) a[k] = u32[esp + 4 + k * 4 >> 2];
          return fn(...a);
        }
      }
    };
    this.bindRaw(name, nargs * 4, wrapped);
  }
  /** Allocates a thunk for a JS callable that game code calls by address. */
  makeThunk(name, popBytes, fn) {
    const id = this.nextThunk++;
    if (id >= this.thunks.length) throw new Error("out of host thunks");
    this.thunks[id] = fn;
    this.thunkNames[id] = name;
    this.u32[this.layout.POP_TABLE + id * 4 >> 2] = popBytes;
    return this.layout.THUNK_BASE + id;
  }
  // --- COM --------------------------------------------------------------------
  /**
   * Allocates low memory for COM objects and vtables. These never get freed:
   * the set of interfaces is small and objects are pooled by their owners.
   */
  lowAlloc(size) {
    const p = this.comBump + 15 & ~15;
    this.comBump = p + size;
    if (this.comBump > ASYNC_AT) throw new Error("COM area full");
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
      const name = iface + "::" + (m ? m[0] : "slot" + k);
      if (!m) {
        const addr = this.makeThunk(name, 0, () => this.onUnimplemented(name));
        u32[vt + k * 4 >> 2] = addr;
        return;
      }
      const [, n, fn] = m;
      const objects = this.objects;
      const thunk = (esp) => {
        const self = objects.get(u32[esp + 4 >> 2]);
        switch (n) {
          case 0:
            return fn(self);
          case 1:
            return fn(self, u32[esp + 8 >> 2]);
          case 2:
            return fn(self, u32[esp + 8 >> 2], u32[esp + 12 >> 2]);
          case 3:
            return fn(self, u32[esp + 8 >> 2], u32[esp + 12 >> 2], u32[esp + 16 >> 2]);
          default: {
            const a = new Array(n);
            for (let j = 0; j < n; j++) a[j] = u32[esp + 8 + j * 4 >> 2];
            return fn(self, ...a);
          }
        }
      };
      u32[vt + k * 4 >> 2] = this.makeThunk(name, (n + 1) * 4, thunk);
    });
    this.vtables.set(iface, vt);
    return vt;
  }
  /** Creates a COM object: returns its address. self is the JS state object. */
  newObject(iface, self, extraBytes = 0) {
    const p = this.lowAlloc(16 + extraBytes);
    this.u32[p >> 2] = this.vtables.get(iface);
    self.addr = p;
    self.refs = 1;
    this.objects.set(p, self);
    return p;
  }
  // --- calling game code ------------------------------------------------------
  /**
   * cdecl or stdcall call from the host. Arguments are integers. Returns eax. Compiled callers read
   * the registers a call may change from the globals afterwards, so those are kept as they were.
   */
  call(addr, args = [], eax = 0, edx = 0, ebx = 0, ecx = 0) {
    const saved = this.esp;
    const regs = this.regs.map((g) => g.value);
    let esp = saved - 64 & ~3;
    esp -= args.length * 4;
    for (let k = 0; k < args.length; k++) this.u32[esp + k * 4 >> 2] = args[k] >>> 0;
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
      this.startEsp = this.esp - 64 & ~3;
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
    let s = "";
    for (let c = u8[p]; c; c = u8[++p]) s += String.fromCharCode(c);
    return s;
  }
  writeCStr(p, s, max = 2147483647) {
    const u8 = this.u8;
    const n = Math.min(s.length, max - 1);
    for (let k = 0; k < n; k++) u8[p + k] = s.charCodeAt(k) & 255;
    u8[p + n] = 0;
    return n;
  }
};

// source/host/vfs.js
function normalizePath(path) {
  let p = path.replace(/\\/g, "/").toLowerCase();
  p = p.replace(/^[a-z]:\/*/, "").replace(/^\.\//, "").replace(/^\/+/, "");
  p = p.replace(/\/\.\//g, "/");
  if (p.startsWith("a2racer/")) p = p.slice(8);
  return p === "a2racer" ? "" : p;
}
var Vfs = class {
  constructor() {
    this.files = /* @__PURE__ */ new Map();
    this.ini = /* @__PURE__ */ new Map();
    this.onWrite = null;
    this.onRead = null;
    this.onMissing = null;
  }
  add(name, data) {
    const p = normalizePath(name);
    this.files.set(p, { name, data, size: data.length });
    this.ini.delete(p);
  }
  /** A file whose content arrives later; size must be known now. */
  addLazy(name, size, loader) {
    const p = normalizePath(name);
    if (!this.files.has(p)) this.files.set(p, { name, data: null, size, loader });
  }
  exists(path) {
    return this.files.has(normalizePath(path));
  }
  /** The install folder, the CD root and its DATA folder, and MenuData. */
  isDirectory(path) {
    const p = normalizePath(path).replace(/\/$/, "");
    if (p === "") return true;
    const pre = p + "/";
    for (const k of this.files.keys()) if (k.startsWith(pre)) return true;
    return false;
  }
  stat(path) {
    return this.files.get(normalizePath(path)) || null;
  }
  read(path) {
    const p = normalizePath(path);
    const f = this.files.get(p);
    if (this.onRead) this.onRead(p);
    if (!f) {
      if (this.onMissing) {
        const d = this.onMissing(p);
        if (d) {
          this.add(path, d);
          return d;
        }
      }
      return null;
    }
    if (!f.data && f.loader) f.data = f.loader();
    return f.data;
  }
  write(path, data) {
    this.add(path, data);
    if (this.onWrite) this.onWrite(normalizePath(path), data);
  }
  remove(path) {
    const p = normalizePath(path);
    this.files.delete(p);
    this.ini.delete(p);
    if (this.onRemove) this.onRemove(p);
  }
  list() {
    return [...this.files.keys()];
  }
  // --- INI files, with GetPrivateProfile semantics ------------------------------
  parsedIni(path) {
    const p = normalizePath(path);
    let parsed = this.ini.get(p);
    if (parsed) return parsed;
    const data = this.read(path);
    parsed = new IniFile(data ? latin1(data) : "");
    this.ini.set(p, parsed);
    return parsed;
  }
  iniGet(path, section, key) {
    return this.parsedIni(path).get(section, key);
  }
  iniSet(path, section, key, value) {
    const ini = this.parsedIni(path);
    ini.set(section, key, value);
    const p = normalizePath(path);
    const data = encodeLatin1(ini.serialize());
    const f = this.files.get(p);
    if (f) {
      f.data = data;
      f.size = data.length;
    } else {
      this.files.set(p, { name: path, data, size: data.length });
    }
    if (this.onWrite) this.onWrite(p, data);
  }
};
function latin1(bytes) {
  let s = "";
  const chunk = 8192;
  for (let k = 0; k < bytes.length; k += chunk) {
    s += String.fromCharCode.apply(null, bytes.subarray(k, k + chunk));
  }
  return s;
}
function encodeLatin1(s) {
  const out = new Uint8Array(s.length);
  for (let k = 0; k < s.length; k++) out[k] = s.charCodeAt(k) & 255;
  return out;
}
function win9xValue(raw) {
  const k = raw.indexOf(";");
  return (k < 0 ? raw : raw.slice(0, k)).trim();
}
var IniFile = class {
  constructor(text) {
    this.lines = text.split(/\r?\n/);
    this.index = /* @__PURE__ */ new Map();
    let section = null;
    this.lines.forEach((raw, n) => {
      const line = raw.trim();
      if (!line) return;
      if (line[0] === "[") {
        const e = line.indexOf("]");
        if (e > 0) {
          section = line.slice(1, e).trim().toLowerCase();
          if (!this.index.has(section)) this.index.set(section, { line: n, name: line.slice(1, e).trim(), keys: /* @__PURE__ */ new Map() });
        }
        return;
      }
      if (line[0] === ";" || section === null) return;
      const eq = line.indexOf("=");
      if (eq < 0) return;
      const key = line.slice(0, eq).trim();
      const s = this.index.get(section);
      const lk = key.toLowerCase();
      if (!s.keys.has(lk)) s.keys.set(lk, { line: n, name: key, value: win9xValue(line.slice(eq + 1)) });
    });
  }
  get(section, key) {
    const s = this.index.get(section.toLowerCase());
    if (!s) return null;
    const k = s.keys.get(key.toLowerCase());
    return k ? k.value : null;
  }
  sections() {
    return [...this.index.values()].map((s) => s.name);
  }
  keys(section) {
    const s = this.index.get(section.toLowerCase());
    return s ? [...s.keys.values()].map((k) => k.name) : [];
  }
  set(section, key, value) {
    const ls = section.toLowerCase();
    let s = this.index.get(ls);
    if (!s) {
      if (value === null) return;
      if (this.lines.length && this.lines[this.lines.length - 1] === "") this.lines.pop();
      this.lines.push("[" + section + "]");
      s = { line: this.lines.length - 1, name: section, keys: /* @__PURE__ */ new Map() };
      this.index.set(ls, s);
      this.lines.push("");
    }
    if (key === null) return;
    const lk = key.toLowerCase();
    const k = s.keys.get(lk);
    if (value === null) {
      if (k) {
        this.lines[k.line] = ";" + this.lines[k.line];
        s.keys.delete(lk);
      }
      return;
    }
    if (k) {
      k.value = value;
      this.lines[k.line] = k.name + "=" + value;
      return;
    }
    let at = s.line;
    for (const v of s.keys.values()) at = Math.max(at, v.line);
    at += 1;
    this.lines.splice(at, 0, key + "=" + value);
    for (const sec of this.index.values()) {
      if (sec.line >= at && sec !== s) sec.line += 1;
      for (const v of sec.keys.values()) if (v.line >= at) v.line += 1;
    }
    s.keys.set(lk, { line: at, name: key, value });
  }
  serialize() {
    return this.lines.join("\r\n");
  }
};

// source/host/win32.js
var INVALID_HANDLE = 4294967295;
var GAME_DIR = "C:\\A2RACER";
var CD_DRIVE = "D";
var Heap = class {
  constructor(m, base, limit) {
    this.m = m;
    this.bump = base;
    this.limit = limit;
    this.free = /* @__PURE__ */ new Map();
    this.pageBump = limit;
    this.bytesInUse = 0;
    this.peakInUse = 0;
    this.allocs = 0;
    this.base = base;
  }
  /** Numbers for docs/validation.md: the region, its high-water marks and what is live. */
  stats() {
    let freeBytes = 0;
    for (const [n, list] of this.free) freeBytes += n * list.length;
    return {
      regionBytes: this.limit - this.base,
      bumpBytes: this.bump - this.base,
      pageBytes: this.limit - this.pageBump,
      liveBytes: this.bytesInUse,
      peakLiveBytes: this.peakInUse,
      freeListBytes: freeBytes,
      allocs: this.allocs
    };
  }
  alloc(size, zero = false) {
    const n = Math.max(16, size + 15 & ~15);
    const list = this.free.get(n);
    let p;
    if (list && list.length) {
      p = list.pop();
      if (zero) this.m.u8.fill(0, p, p + n);
    } else {
      p = this.bump + 16;
      this.bump = p + n;
      if (this.bump >= this.pageBump) throw new Error("out of game memory");
    }
    this.m.u32[p - 16 >> 2] = n;
    this.m.u32[p - 12 >> 2] = size;
    this.bytesInUse += n;
    this.allocs++;
    if (this.bytesInUse > this.peakInUse) this.peakInUse = this.bytesInUse;
    return p;
  }
  sizeOf(p) {
    return this.m.u32[p - 12 >> 2];
  }
  release(p) {
    if (!p) return;
    const n = this.m.u32[p - 16 >> 2];
    let list = this.free.get(n);
    if (!list) {
      list = [];
      this.free.set(n, list);
    }
    list.push(p);
    this.bytesInUse -= n;
  }
  realloc(p, size, zero = false) {
    const old = this.m.u32[p - 16 >> 2];
    const oldSize = this.m.u32[p - 12 >> 2];
    const n = Math.max(16, size + 15 & ~15);
    if (n <= old) {
      this.m.u32[p - 12 >> 2] = size;
      if (zero && size > oldSize) this.m.u8.fill(0, p + oldSize, p + size);
      return p;
    }
    const q = this.alloc(size, zero);
    this.m.u8.copyWithin(q, p, p + Math.min(oldSize, size));
    this.release(p);
    return q;
  }
  /** Page-aligned block for VirtualAlloc, zero on first use. */
  pages(size) {
    const n = size + 65535 & ~65535;
    this.pageBump -= n;
    if (this.pageBump <= this.bump) throw new Error("out of game memory (pages)");
    return this.pageBump;
  }
};
var VirtualClock = class {
  constructor() {
    this.seconds = 0;
    this.queries = 0;
    this.freq = 1193182;
  }
  advance(dt) {
    this.seconds += dt;
    this.queries = 0;
  }
  /** Code that spins on the clock inside one tick must still see time pass. */
  query() {
    if (++this.queries > 2e3) this.seconds += 5e-4;
    return this.seconds;
  }
};
function installWin32(m, host) {
  const { vfs, clock } = host;
  const { u8, u16, u32, i32 } = m;
  const heap = new Heap(m, m.layout.HEAP_BASE, m.layout.MEM_PAGES * 65536);
  host.heap = heap;
  let lastError = 0;
  const handles = /* @__PURE__ */ new Map();
  let nextHandle = 256;
  const cmdLine = m.lowAlloc(32);
  m.writeCStr(cmdLine, host.program + (host.args ? " " + host.args : ""));
  const envBlock = m.lowAlloc(8);
  const K = "KERNEL32.DLL!";
  const U = "USER32.DLL!";
  const G = "GDI32.DLL!";
  const W = "WINMM.DLL!";
  m.api(K + "GetVersion", 0, () => 3221228036 | 0);
  m.api(K + "GetVersionExA", 1, (p) => {
    u32[p + 4 >> 2] = 4;
    u32[p + 8 >> 2] = 10;
    u32[p + 12 >> 2] = 67766446;
    u32[p + 16 >> 2] = 1;
    u8[p + 20] = 0;
    return 1;
  });
  m.api(K + "GetCommandLineA", 0, () => cmdLine);
  m.api(K + "GetStartupInfoA", 1, (p) => {
    u8.fill(0, p, p + 68);
    u32[p >> 2] = 68;
    return 0;
  });
  m.api(K + "GetModuleHandleA", 1, (p) => p ? 0 : 4194304);
  m.api(K + "GetModuleFileNameA", 3, (h, p, n) => m.writeCStr(p, GAME_DIR + "\\" + host.program, n));
  m.api(K + "LoadLibraryA", 1, () => 0);
  m.api(K + "GetProcAddress", 2, () => 0);
  m.api(K + "ExitProcess", 1, (code) => {
    throw new GameExit(code);
  });
  m.api(K + "TerminateProcess", 2, (h, code) => {
    throw new GameExit(code);
  });
  m.api(K + "GetCurrentProcess", 0, () => 4294967295);
  m.api(K + "GetLastError", 0, () => lastError);
  m.api(K + "SetUnhandledExceptionFilter", 1, () => 0);
  m.api(K + "UnhandledExceptionFilter", 1, () => 0);
  m.api(K + "RaiseException", 4, (code) => {
    throw new Error("RaiseException " + code.toString(16));
  });
  m.api(K + "RtlUnwind", 4, () => 0);
  m.api(K + "OutputDebugStringA", 1, () => 0);
  m.api(K + "IsBadWritePtr", 2, () => 0);
  m.api(K + "IsBadReadPtr", 2, () => 0);
  m.api(K + "IsBadCodePtr", 1, () => 0);
  m.api(K + "SetHandleCount", 1, (n) => n);
  m.api(K + "GetStdHandle", 1, (n) => 16 + (n & 7));
  m.api(K + "SetStdHandle", 2, () => 1);
  m.api(K + "GetEnvironmentStrings", 0, () => envBlock);
  m.api(K + "GetEnvironmentStringsW", 0, () => envBlock);
  m.api(K + "FreeEnvironmentStringsA", 1, () => 1);
  m.api(K + "FreeEnvironmentStringsW", 1, () => 1);
  m.api(K + "SetEnvironmentVariableA", 2, () => 1);
  m.api(K + "GetComputerNameA", 2, (p, sz) => {
    const n = m.writeCStr(p, "A2RACER");
    u32[sz >> 2] = n;
    return 1;
  });
  m.api("ADVAPI32.DLL!GetUserNameA", 2, (p, sz) => {
    const n = m.writeCStr(p, "Speler");
    u32[sz >> 2] = n + 1;
    return 1;
  });
  m.api(K + "GetSystemInfo", 1, (p) => {
    u8.fill(0, p, p + 36);
    u32[p + 4 >> 2] = 4096;
    u32[p + 8 >> 2] = 65536;
    u32[p + 12 >> 2] = 2147418111;
    u32[p + 16 >> 2] = 1;
    u32[p + 20 >> 2] = 1;
    u32[p + 24 >> 2] = 586;
    u32[p + 28 >> 2] = 65536;
    return 0;
  });
  m.api(K + "GlobalMemoryStatus", 1, (p) => {
    u32[p >> 2] = 32;
    u32[p + 4 >> 2] = 50;
    u32[p + 8 >> 2] = 256 << 20;
    u32[p + 12 >> 2] = 128 << 20;
    u32[p + 16 >> 2] = 512 << 20;
    u32[p + 20 >> 2] = 256 << 20;
    u32[p + 24 >> 2] = 2047 << 20;
    u32[p + 28 >> 2] = 1024 << 20;
    return 0;
  });
  m.api(K + "HeapCreate", 3, () => 1);
  m.api(K + "HeapDestroy", 1, () => 1);
  m.api(K + "HeapAlloc", 3, (h, flags, size) => heap.alloc(size, (flags & 8) !== 0));
  m.api(K + "HeapFree", 3, (h, flags, p) => {
    heap.release(p);
    return 1;
  });
  m.api(K + "HeapReAlloc", 4, (h, flags, p, size) => heap.realloc(p, size, (flags & 8) !== 0));
  m.api(K + "HeapSize", 3, (h, flags, p) => heap.sizeOf(p));
  m.api(K + "LocalAlloc", 2, (flags, size) => heap.alloc(size, (flags & 64) !== 0));
  m.api(K + "LocalFree", 1, (p) => {
    heap.release(p);
    return 0;
  });
  m.api(K + "LocalReAlloc", 3, (p, size, flags) => heap.realloc(p, size, (flags & 64) !== 0));
  m.api(K + "VirtualAlloc", 4, (addr, size) => addr || heap.pages(size));
  m.api(K + "VirtualFree", 3, (addr, size, type) => {
    if (type & 16384 && size) u8.fill(0, addr, addr + size);
    return 1;
  });
  m.api(K + "QueryPerformanceFrequency", 1, (p) => {
    u32[p >> 2] = clock.freq;
    u32[p + 4 >> 2] = 0;
    return 1;
  });
  m.api(K + "QueryPerformanceCounter", 1, (p) => {
    const ticks = Math.floor(clock.query() * clock.freq);
    u32[p >> 2] = ticks % 4294967296;
    u32[p + 4 >> 2] = Math.floor(ticks / 4294967296);
    return 1;
  });
  const msNow = () => {
    host.poll();
    return Math.floor(clock.query() * 1e3) >>> 0;
  };
  m.api(K + "GetTickCount", 0, msNow);
  m.api(W + "timeGetTime", 0, msNow);
  const writeSystemTime = (p, d) => {
    u16[p >> 1] = d.getUTCFullYear();
    u16[p + 2 >> 1] = d.getUTCMonth() + 1;
    u16[p + 4 >> 1] = d.getUTCDay();
    u16[p + 6 >> 1] = d.getUTCDate();
    u16[p + 8 >> 1] = d.getUTCHours();
    u16[p + 10 >> 1] = d.getUTCMinutes();
    u16[p + 12 >> 1] = d.getUTCSeconds();
    u16[p + 14 >> 1] = d.getUTCMilliseconds();
  };
  const started = host.fixedDate ? new Date(host.fixedDate).getTime() : Date.now();
  const nowDate = () => new Date(started + host.clock.seconds * 1e3);
  m.api(K + "GetSystemTime", 1, (p) => {
    writeSystemTime(p, nowDate());
    return 0;
  });
  m.api(K + "GetLocalTime", 1, (p) => {
    const d = nowDate();
    writeSystemTime(p, new Date(d.getTime() - d.getTimezoneOffset() * 6e4));
    return 0;
  });
  const writeFileTime = (p, ms) => {
    const t2 = BigInt(Math.floor(ms)) * 10000n + 116444736000000000n;
    u32[p >> 2] = Number(t2 & 0xFFFFFFFFn);
    u32[p + 4 >> 2] = Number(t2 >> 32n);
  };
  m.api(K + "GetSystemTimeAsFileTime", 1, (p) => {
    writeFileTime(p, nowDate().getTime());
    return 0;
  });
  m.api(K + "FileTimeToLocalFileTime", 2, (a, b) => {
    u32[b >> 2] = u32[a >> 2];
    u32[b + 4 >> 2] = u32[a + 4 >> 2];
    return 1;
  });
  m.api(K + "FileTimeToSystemTime", 2, (a, b) => {
    const t2 = BigInt(u32[a + 4 >> 2]) << 32n | BigInt(u32[a >> 2]);
    writeSystemTime(b, new Date(Number((t2 - 116444736000000000n) / 10000n)));
    return 1;
  });
  m.api(K + "GetTimeZoneInformation", 1, (p) => {
    u8.fill(0, p, p + 172);
    return 0;
  });
  m.api(K + "GetACP", 0, () => 1252);
  m.api(K + "GetOEMCP", 0, () => 437);
  m.api(K + "GetCPInfo", 2, (cp, p) => {
    u8.fill(0, p, p + 18);
    u32[p >> 2] = 1;
    u8[p + 4] = 63;
    return 1;
  });
  m.api(K + "IsValidCodePage", 1, () => 1);
  m.api(K + "IsValidLocale", 2, () => 1);
  m.api(K + "EnumSystemLocalesA", 2, () => 1);
  m.api(K + "GetUserDefaultLCID", 0, () => 1043);
  m.api(K + "GetLocaleInfoA", 4, (lc, t2, p, n) => {
    if (n) m.writeCStr(p, "", n);
    return 1;
  });
  m.api(K + "GetLocaleInfoW", 4, (lc, t2, p, n) => {
    if (n) u16[p >> 1] = 0;
    return 1;
  });
  m.api(K + "MultiByteToWideChar", 6, (cp, fl, src, cb, dst, cw) => {
    let n = cb;
    if (n === 4294967295) {
      n = 0;
      while (u8[src + n]) n++;
      n++;
    }
    if (!cw) return n;
    n = Math.min(n, cw);
    for (let k = 0; k < n; k++) m.view.setUint16(dst + k * 2, u8[src + k], true);
    return n;
  });
  m.api(K + "WideCharToMultiByte", 8, (cp, fl, src, cw, dst, cb) => {
    let n = cw;
    if (n === 4294967295) {
      n = 0;
      while (m.view.getUint16(src + n * 2, true)) n++;
      n++;
    }
    if (!cb) return n;
    n = Math.min(n, cb);
    for (let k = 0; k < n; k++) {
      const c = m.view.getUint16(src + k * 2, true);
      u8[dst + k] = c < 256 ? c : 63;
    }
    return n;
  });
  const ctype1 = (c) => {
    let f = 0;
    if (c >= 65 && c <= 90) f |= 129 | 256;
    if (c >= 97 && c <= 122) f |= 130 | 256;
    if (c >= 48 && c <= 57) f |= 132;
    if (c === 32 || c >= 9 && c <= 13) f |= 8;
    if (c === 32) f |= 64;
    if (c < 32 || c === 127) f |= 32;
    if (c >= 33 && c <= 47 || c >= 58 && c <= 64 || c >= 91 && c <= 96 || c >= 123 && c <= 126) f |= 16;
    if (c >= 65 && c <= 70 || c >= 97 && c <= 102) f |= 128;
    return f;
  };
  m.api(K + "GetStringTypeA", 5, (lc, t2, src, n, out) => {
    if (n === 4294967295) n = 2147483647;
    for (let k = 0; k < n; k++) {
      const c = u8[src + k];
      m.view.setUint16(out + k * 2, ctype1(c), true);
      if (!c && n === 2147483647) break;
    }
    return 1;
  });
  m.api(K + "GetStringTypeW", 4, (t2, src, n, out) => {
    if (n === 4294967295) n = 2147483647;
    for (let k = 0; k < n; k++) {
      const c = m.view.getUint16(src + k * 2, true);
      m.view.setUint16(out + k * 2, ctype1(c), true);
      if (!c && n === 2147483647) break;
    }
    return 1;
  });
  const lcmapChar = (c, fl) => {
    if (fl & 512 && c >= 97 && c <= 122) return c - 32;
    if (fl & 256 && c >= 65 && c <= 90) return c + 32;
    return c;
  };
  m.api(K + "LCMapStringA", 6, (lc, fl, src, n, dst, cb) => {
    if (n === 4294967295) {
      n = 0;
      while (u8[src + n]) n++;
      n++;
    }
    if (!cb) return n;
    n = Math.min(n, cb);
    for (let k = 0; k < n; k++) u8[dst + k] = lcmapChar(u8[src + k], fl);
    return n;
  });
  m.api(K + "LCMapStringW", 6, (lc, fl, src, n, dst, cb) => {
    if (n === 4294967295) {
      n = 0;
      while (m.view.getUint16(src + n * 2, true)) n++;
      n++;
    }
    if (!cb) return n;
    n = Math.min(n, cb);
    for (let k = 0; k < n; k++) m.view.setUint16(dst + k * 2, lcmapChar(m.view.getUint16(src + k * 2, true), fl), true);
    return n;
  });
  m.api(K + "CompareStringA", 6, (lc, fl, a, na, b, nb) => {
    const sa = na === 4294967295 ? m.cstr(a) : latin1At(a, na);
    const sb = nb === 4294967295 ? m.cstr(b) : latin1At(b, nb);
    const x = fl & 1 ? sa.toLowerCase() : sa;
    const y = fl & 1 ? sb.toLowerCase() : sb;
    return x < y ? 1 : x > y ? 3 : 2;
  });
  m.api(K + "CompareStringW", 6, () => 2);
  function latin1At(p, n) {
    let s = "";
    for (let k = 0; k < n; k++) s += String.fromCharCode(u8[p + k]);
    return s;
  }
  m.api(K + "CreateFileA", 7, (pName, access, share, sec, disp) => {
    const path = m.cstr(pName);
    const write = (access & 1073741824) !== 0;
    const stat = vfs.stat(path);
    if (!stat && (disp === 3 || disp === 5)) {
      if (!vfs.read(path)) {
        lastError = 2;
        return INVALID_HANDLE;
      }
    }
    if (stat && disp === 1) {
      lastError = 80;
      return INVALID_HANDLE;
    }
    const h = nextHandle++;
    const f = { path, pos: 0, write, data: null, size: 0, stat: vfs.stat(path) };
    if (disp === 2 || disp === 5 || !stat && (disp === 1 || disp === 4)) {
      f.data = new Uint8Array(0);
      f.size = 0;
      f.dirty = true;
      if (write && disp !== 4) vfs.add(path, f.data);
    } else {
      const st = vfs.stat(path);
      f.size = st.size;
      f.rangeRead = st.rangeRead || null;
      f.data = f.rangeRead ? null : vfs.read(path);
      if (write) f.data = f.data.slice();
    }
    handles.set(h, f);
    lastError = 0;
    return h;
  });
  const readAt = (f, pos, n, dst) => {
    if (f.rangeRead) f.rangeRead(pos, n, u8, dst);
    else u8.set(f.data.subarray(pos, pos + n), dst);
  };
  m.api(K + "ReadFile", 5, (h, buf, n, pRead) => {
    const f = handles.get(h);
    if (!f) {
      if (pRead) u32[pRead >> 2] = 0;
      return h >= 16 && h < 24 ? 1 : 0;
    }
    const k = Math.max(0, Math.min(n, f.size - f.pos));
    if (k) readAt(f, f.pos, k, buf);
    f.pos += k;
    if (pRead) u32[pRead >> 2] = k;
    return 1;
  });
  m.api(K + "WriteFile", 5, (h, buf, n, pDone) => {
    const f = handles.get(h);
    if (pDone) u32[pDone >> 2] = n;
    if (!f) {
      if (host.onStdout && h >= 16 && h < 24) {
        let s = "";
        for (let k = 0; k < n; k++) s += String.fromCharCode(u8[buf + k]);
        host.onStdout(s);
      }
      return 1;
    }
    const end = f.pos + n;
    if (end > f.data.length) {
      const grown = new Uint8Array(Math.max(end, f.data.length * 2, 256));
      grown.set(f.data.subarray(0, f.size));
      f.data = grown;
    }
    f.data.set(u8.subarray(buf, buf + n), f.pos);
    f.pos = end;
    f.size = Math.max(f.size, end);
    f.dirty = true;
    return 1;
  });
  m.api(K + "SetFilePointer", 4, (h, lo, pHi, method) => {
    const f = handles.get(h);
    if (!f) return INVALID_HANDLE;
    const d = i32[m.esp + 8 >> 2];
    const base = method === 0 ? 0 : method === 1 ? f.pos : f.size;
    f.pos = base + d;
    if (pHi) u32[pHi >> 2] = 0;
    return f.pos;
  });
  m.api(K + "SetEndOfFile", 1, (h) => {
    const f = handles.get(h);
    if (f) {
      f.size = f.pos;
      f.dirty = true;
    }
    return 1;
  });
  m.api(K + "FlushFileBuffers", 1, () => 1);
  m.api(K + "GetFileType", 1, (h) => handles.has(h) ? 1 : 2);
  m.api(K + "CloseHandle", 1, (h) => {
    const f = handles.get(h);
    if (f) {
      if (f.dirty) vfs.write(f.path, f.data.slice(0, f.size));
      handles.delete(h);
    }
    return 1;
  });
  m.api(K + "GetFileAttributesA", 1, (p) => {
    const name = m.cstr(p);
    if (vfs.exists(name)) return 128;
    if (vfs.isDirectory(name)) return 16;
    lastError = 2;
    return INVALID_HANDLE;
  });
  m.api(K + "GetCurrentDirectoryA", 2, (n, p) => m.writeCStr(p, GAME_DIR, n));
  m.api(K + "GetFullPathNameA", 4, (pName, n, p, pFile) => {
    const name = m.cstr(pName);
    const full = /^[a-zA-Z]:/.test(name) ? name : GAME_DIR + "\\" + name.replace(/^\.\\/, "");
    const len = m.writeCStr(p, full, n);
    if (pFile) u32[pFile >> 2] = p + full.lastIndexOf("\\") + 1;
    return len;
  });
  m.api(K + "GetDriveTypeA", 1, (p) => {
    const s = (p ? m.cstr(p) : "C:\\").toUpperCase();
    return s[0] === "C" ? 3 : s[0] === CD_DRIVE ? 5 : 1;
  });
  const finds = /* @__PURE__ */ new Map();
  const writeFind = (p, name, size) => {
    u8.fill(0, p, p + 320);
    u32[p >> 2] = 128;
    u32[p + 32 >> 2] = size;
    m.writeCStr(p + 44, name, 260);
  };
  m.api(K + "FindFirstFileA", 2, (pName, p) => {
    const pat = normalizePath(m.cstr(pName));
    const re = new RegExp("^" + pat.replace(/[.+^${}()|[\]\\]/g, "\\$&").replace(/\*/g, ".*").replace(/\?/g, ".") + "$");
    const list = vfs.list().filter((x) => re.test(x));
    if (!list.length) {
      lastError = 2;
      return INVALID_HANDLE;
    }
    const h = nextHandle++;
    finds.set(h, { list, at: 1 });
    writeFind(p, list[0], vfs.stat(list[0]).size);
    return h;
  });
  m.api(K + "FindClose", 1, (h) => {
    finds.delete(h);
    return 1;
  });
  m.api(K + "GetPrivateProfileIntA", 4, (s, k, d, f) => {
    const v = vfs.iniGet(m.cstr(f), m.cstr(s), m.cstr(k));
    if (v === null || v === "") return d;
    const n = parseInt(v, 10);
    return Number.isNaN(n) ? 0 : n;
  });
  m.api(K + "GetPrivateProfileStringA", 6, (s, k, d, p, n, f) => {
    const file = m.cstr(f);
    if (!s || !k) {
      const ini = vfs.parsedIni(file);
      const items = !s ? ini.sections() : ini.keys(m.cstr(s));
      let at = p;
      const end = p + n - 1;
      for (const it of items) {
        if (at + it.length + 1 >= end) break;
        at += m.writeCStr(at, it) + 1;
      }
      u8[at] = 0;
      return at - p;
    }
    let v = vfs.iniGet(file, m.cstr(s), m.cstr(k));
    if (v === null) v = d ? m.cstr(d) : "";
    else if (v.length >= 2 && (v[0] === '"' && v[v.length - 1] === '"' || v[0] === "'" && v[v.length - 1] === "'")) v = v.slice(1, -1);
    if (!n) return 0;
    return m.writeCStr(p, v, n);
  });
  m.api(K + "WritePrivateProfileStringA", 4, (s, k, v, f) => {
    vfs.iniSet(m.cstr(f), m.cstr(s), k ? m.cstr(k) : null, v ? m.cstr(v) : null);
    return 1;
  });
  const format = (fmt, ap) => fmt.replace(/%(-?0?\d*)(l?)([sdxXuc%])/g, (all, w, l, t2) => {
    if (t2 === "%") return "%";
    const v = u32[ap >> 2];
    ap += 4;
    let r;
    if (t2 === "s") r = m.cstr(v);
    else if (t2 === "d") r = String(v | 0);
    else if (t2 === "u") r = String(v);
    else if (t2 === "x") r = v.toString(16);
    else if (t2 === "X") r = v.toString(16).toUpperCase();
    else r = String.fromCharCode(v & 255);
    const wn = parseInt(w, 10);
    if (wn) r = w[0] === "-" ? r.padEnd(-wn) : r.padStart(wn, w[0] === "0" ? "0" : " ");
    return r;
  });
  m.bindRaw(U + "wsprintfA", 0, (esp) => m.writeCStr(u32[esp + 4 >> 2], format(m.cstr(u32[esp + 8 >> 2]), esp + 12)));
  m.api(U + "wvsprintfA", 3, (dst, f, ap) => m.writeCStr(dst, format(m.cstr(f), ap)));
  m.api(K + "lstrlenA", 1, (p) => p ? m.cstr(p).length : 0);
  m.api(K + "lstrcpyA", 2, (d, p) => {
    m.writeCStr(d, m.cstr(p));
    return d;
  });
  m.api(K + "lstrcpynA", 3, (d, p, n) => {
    m.writeCStr(d, m.cstr(p), n);
    return d;
  });
  m.api(K + "lstrcatA", 2, (d, p) => {
    m.writeCStr(d + m.cstr(d).length, m.cstr(p));
    return d;
  });
  m.api(K + "lstrcmpA", 2, (a, b) => {
    const x = m.cstr(a);
    const y = m.cstr(b);
    return x < y ? -1 : x > y ? 1 : 0;
  });
  m.api("ADVAPI32.DLL!RegOpenKeyExA", 5, () => 2);
  m.api("ADVAPI32.DLL!RegQueryValueExA", 6, () => 2);
  m.api("ADVAPI32.DLL!RegCloseKey", 1, () => 0);
  const tls = [];
  m.api(K + "TlsAlloc", 0, () => tls.push(0) - 1);
  m.api(K + "TlsFree", 1, () => 1);
  m.api(K + "TlsGetValue", 1, (i) => tls[i]);
  m.api(K + "TlsSetValue", 2, (i, v) => {
    tls[i] = v;
    return 1;
  });
  m.api(K + "GetCurrentThreadId", 0, () => 1);
  m.api(K + "GetCurrentThread", 0, () => 4294967294);
  m.api(K + "GetCurrentProcessId", 0, () => 1);
  m.api(K + "CreateMutexA", 3, () => 32);
  m.api(K + "CreateEventA", 4, () => 33);
  m.api(K + "SetEvent", 1, () => 1);
  m.api(K + "ReleaseMutex", 1, () => 1);
  m.api(K + "WaitForSingleObject", 2, () => 0);
  m.api(K + "SetConsoleCtrlHandler", 2, () => 1);
  m.api(K + "GetConsoleMode", 2, () => 0);
  m.api(K + "SetConsoleMode", 2, () => 0);
  m.api(K + "WriteConsoleA", 5, (h, p, n, done) => {
    u32[done >> 2] = n;
    return 1;
  });
  m.api(K + "DeleteFileA", 1, (p) => {
    const name = m.cstr(p);
    if (!vfs.exists(name)) {
      lastError = 2;
      return 0;
    }
    vfs.remove(name);
    return 1;
  });
  m.api(K + "Sleep", 1, (ms) => {
    host.sleepUntil = clock.seconds + ms / 1e3;
    m.pause("sleep");
    return 0;
  });
  const JOYERR_UNPLUGGED = 167;
  const AXIS_MAX = 65535;
  const present = (id) => id === 0 && host.joystickPresent;
  m.api(W + "joyGetDevCapsA", 3, (id, p) => {
    if (!present(id)) return JOYERR_UNPLUGGED;
    m.u8.fill(0, p, p + 404);
    m.u16[p >> 1] = 1118;
    m.writeCStr(p + 4, "Virtual wheel", 32);
    for (const [off, v] of [[36, 0], [40, AXIS_MAX], [44, 0], [48, AXIS_MAX], [52, 0], [56, AXIS_MAX], [60, 4], [64, 10], [68, 1e3], [88, 2], [92, 4], [96, 2]]) m.u32[p + off >> 2] = v;
    return 0;
  });
  m.api(W + "joyGetNumDevs", 0, () => host.joystickPresent ? 1 : 0);
  m.api(W + "joyGetPosEx", 2, (id, p) => {
    if (!present(id)) return JOYERR_UNPLUGGED;
    const i = host.input;
    const axis = (v) => Math.max(0, Math.min(AXIS_MAX, Math.round(((v || 0) + 1) * (AXIS_MAX / 2))));
    m.u32[p + 8 >> 2] = axis(i && i.joyX);
    m.u32[p + 12 >> 2] = axis(i && i.joyY);
    m.u32[p + 32 >> 2] = i && i.joyButtons || 0;
    return 0;
  });
  return { heap, handles };
}

// source/host/windows.js
var WM = {
  CREATE: 1,
  DESTROY: 2,
  SETFOCUS: 7,
  KILLFOCUS: 8,
  ENABLE: 10,
  SETTEXT: 12,
  GETTEXT: 13,
  PAINT: 15,
  CLOSE: 16,
  QUIT: 18,
  DRAWITEM: 43,
  SETFONT: 48,
  EM_GETLINE: 196,
  EM_LIMITTEXT: 197,
  KEYDOWN: 256,
  KEYUP: 257,
  CHAR: 258,
  SYSKEYDOWN: 260,
  TIMER: 275,
  CTLCOLOREDIT: 307,
  LBUTTONDOWN: 513,
  LBUTTONUP: 514
};
var ODS = { SELECTED: 1, DISABLED: 4, FOCUS: 16 };
var MAIN = 4096;
function installWindows(m, host) {
  const { u8, u16, u32, i32 } = m;
  const { clock, input } = host;
  const U = "USER32.DLL!";
  const G = "GDI32.DLL!";
  const windows = /* @__PURE__ */ new Map();
  const queue2 = [];
  const timers = /* @__PURE__ */ new Map();
  const classes = /* @__PURE__ */ new Map();
  let nextHwnd = MAIN;
  let nextTimer = 1;
  let focus = 0;
  let cursorCount = 0;
  const msNow = () => Math.floor(clock.seconds * 1e3) >>> 0;
  const DEF_BUTTON = m.makeThunk("BUTTON window procedure", 16, (esp) => buttonProc(...args4(esp)));
  const DEF_EDIT = m.makeThunk("EDIT window procedure", 16, (esp) => editProc(...args4(esp)));
  const args4 = (esp) => [windows.get(u32[esp + 4 >> 2]), u32[esp + 8 >> 2], u32[esp + 12 >> 2], u32[esp + 16 >> 2]];
  const drawItem = m.lowAlloc(48);
  const send2 = (hwnd, msg, w = 0, l = 0) => {
    const win = windows.get(hwnd);
    return win && win.proc ? m.call(win.proc, [hwnd, msg, w, l]) : 0;
  };
  const post = (hwnd, msg, w = 0, l = 0) => queue2.push({ hwnd, msg, w, l });
  host.windows = { windows, send: send2, post, main: MAIN, get focus() {
    return focus;
  }, get cursorVisible() {
    return cursorCount >= 0;
  } };
  m.api(U + "RegisterClassA", 1, (p) => {
    classes.set(m.cstr(u32[p + 36 >> 2]).toUpperCase(), u32[p + 4 >> 2]);
    return 49152;
  });
  m.api(U + "CreateWindowExA", 12, (ex, pClass, pTitle, style, x, y, w, h, parent, id) => {
    const cls = m.cstr(pClass).toUpperCase();
    const hwnd = nextHwnd;
    nextHwnd += 4;
    const win = {
      hwnd,
      cls,
      style,
      x: x | 0,
      y: y | 0,
      w: w | 0,
      h: h | 0,
      parent,
      id,
      enabled: true,
      dirty: cls !== "BUTTON" || true,
      proc: cls === "BUTTON" ? DEF_BUTTON : cls === "EDIT" ? DEF_EDIT : classes.get(cls),
      text: "",
      caret: 0,
      font: 0,
      limit: 3e4
    };
    windows.set(hwnd, win);
    if (hwnd === MAIN) {
      send2(hwnd, 129);
      send2(hwnd, WM.CREATE);
      focus = hwnd;
    }
    return hwnd;
  });
  m.api(U + "DestroyWindow", 1, (hwnd) => {
    const win = windows.get(hwnd);
    if (!win) return 0;
    send2(hwnd, WM.DESTROY);
    windows.delete(hwnd);
    if (focus === hwnd) focus = MAIN;
    return 1;
  });
  m.api(U + "ShowWindow", 2, () => 0);
  m.api(U + "UpdateWindow", 1, () => 1);
  m.api(U + "EnableWindow", 2, (hwnd, on) => {
    const win = windows.get(hwnd);
    if (!win) return 0;
    const was = win.enabled;
    win.enabled = on !== 0;
    if (was !== win.enabled) send2(hwnd, WM.ENABLE, on ? 1 : 0);
    return was ? 0 : 1;
  });
  m.api(U + "GetWindowLongA", 2, (hwnd, idx) => (idx | 0) === -4 ? windows.get(hwnd).proc : 0);
  m.api(U + "SetWindowLongA", 3, (hwnd, idx, v) => {
    const win = windows.get(hwnd);
    if ((idx | 0) !== -4) return 0;
    const old = win.proc;
    win.proc = v;
    return old;
  });
  m.api(U + "CallWindowProcA", 5, (proc, hwnd, msg, w, l) => m.call(proc, [hwnd, msg, w, l]));
  m.api(U + "InvalidateRect", 3, (hwnd) => {
    const win = windows.get(hwnd);
    if (win) win.dirty = true;
    return 1;
  });
  const setFocus = (hwnd) => {
    const win = windows.get(hwnd);
    if (!win || !win.enabled) return 0;
    const old = focus;
    if (old === hwnd) return old;
    focus = hwnd;
    if (windows.has(old)) send2(old, WM.KILLFOCUS, hwnd);
    send2(hwnd, WM.SETFOCUS, old);
    return old || MAIN;
  };
  m.api(U + "SetFocus", 1, setFocus);
  m.api(U + "GetFocus", 0, () => focus);
  m.api(U + "GetActiveWindow", 0, () => MAIN);
  m.api(U + "LoadIconA", 2, () => 8192);
  m.api(U + "LoadCursorA", 2, () => 8193);
  m.api(U + "SetCursor", 1, () => 0);
  m.api(U + "ShowCursor", 1, (show) => cursorCount += show ? 1 : -1);
  m.api(U + "GetSystemMetrics", 1, (n) => n === 0 ? host.screen.width : n === 1 ? host.screen.height : 0);
  m.api(U + "SetRect", 5, (p, l, t2, r, b) => {
    i32.set([l, t2, r, b], p >> 2);
    return 1;
  });
  m.api(U + "GetClientRect", 2, (h, p) => {
    i32.set([0, 0, host.screen.width, host.screen.height], p >> 2);
    return 1;
  });
  m.api(U + "GetWindowRect", 2, (h, p) => {
    i32.set([0, 0, host.screen.width, host.screen.height], p >> 2);
    return 1;
  });
  m.api(U + "ClientToScreen", 2, () => 1);
  m.api(U + "GetCursorPos", 1, (p) => {
    host.poll();
    i32[p >> 2] = input.mouseX;
    i32[p + 4 >> 2] = input.mouseY;
    return 1;
  });
  m.api(U + "SetCursorPos", 2, (x, y) => {
    input.mouseX = x | 0;
    input.mouseY = y | 0;
    return 1;
  });
  m.api(U + "GetAsyncKeyState", 1, (vk) => {
    host.poll();
    return input.keyDown(vk) ? 4294934528 : 0;
  });
  m.api(U + "GetKeyState", 1, (vk) => input.keyDown(vk) ? 4294934528 : 0);
  const fill = (p, e) => {
    u32.set([e.hwnd, e.msg, e.w, e.l, msNow(), 0, 0], p >> 2);
    return 1;
  };
  m.api(U + "PeekMessageA", 5, (p, hwnd, lo, hi, flags) => {
    host.poll();
    if (input.takeEvents) for (const e of input.takeEvents()) queueInput(e);
    if (queue2.length) return fill(p, flags & 1 ? queue2.shift() : queue2[0]);
    for (const win of windows.values()) {
      if (win.dirty && win.hwnd !== MAIN) {
        win.dirty = false;
        return fill(p, { hwnd: win.hwnd, msg: WM.PAINT, w: 0, l: 0 });
      }
    }
    for (const [id, t2] of timers) {
      if (clock.seconds >= t2.next) {
        t2.next = clock.seconds + t2.every;
        return fill(p, { hwnd: t2.hwnd, msg: WM.TIMER, w: id, l: 0 });
      }
    }
    return 0;
  });
  const queueInput = (e) => {
    if (e.type === "key") {
      const msg = e.down ? input.keyDown(18) && e.vk !== 18 ? WM.SYSKEYDOWN : WM.KEYDOWN : WM.KEYUP;
      post(focus || MAIN, msg, e.vk, 1);
      if (e.down && e.char) post(focus || MAIN, WM.CHAR, e.char.charCodeAt(0) & 255, 1);
      return;
    }
    const over = [...windows.values()].reverse().find((w) => w.hwnd !== MAIN && w.enabled && e.x >= w.x && e.y >= w.y && e.x < w.x + w.w && e.y < w.y + w.h);
    const target = over || windows.get(MAIN);
    if (!target) return;
    const l = (e.y - target.y & 65535) << 16 | e.x - target.x & 65535;
    post(target.hwnd, e.button === 2 ? e.down ? 516 : 517 : e.down ? WM.LBUTTONDOWN : WM.LBUTTONUP, e.down ? 1 : 0, l);
  };
  m.api(U + "TranslateMessage", 1, () => 0);
  m.api(U + "DispatchMessageA", 1, (p) => send2(u32[p >> 2], u32[p + 4 >> 2], u32[p + 8 >> 2], u32[p + 12 >> 2]));
  m.api(U + "PostMessageA", 4, (hwnd, msg, w, l) => {
    post(hwnd, msg, w, l);
    return 1;
  });
  m.api(U + "SendMessageA", 4, send2);
  m.api(U + "PostQuitMessage", 1, (code) => {
    post(MAIN, WM.QUIT, code);
    return 0;
  });
  m.api(U + "DefWindowProcA", 4, (hwnd, msg) => {
    if (msg === WM.CLOSE) {
      send2(hwnd, WM.DESTROY);
      windows.delete(hwnd);
    }
    return msg === 129 ? 1 : 0;
  });
  m.api(U + "BeginPaint", 2, () => dcOf(host.primary));
  m.api(U + "EndPaint", 2, () => 1);
  m.api(U + "SetTimer", 4, (hwnd, id, ms) => {
    const n = id || nextTimer++;
    timers.set(n, { hwnd, every: ms / 1e3, next: clock.seconds + ms / 1e3 });
    return n;
  });
  m.api(U + "KillTimer", 2, (hwnd, id) => timers.delete(id) ? 1 : 0);
  const box = (text, caption) => {
    host.onMessageBox(caption, text);
    return 1;
  };
  m.api(U + "MessageBoxExA", 5, (h, text, caption) => box(m.cstr(text), caption ? m.cstr(caption) : ""));
  m.api(U + "MessageBoxA", 4, (h, text, caption) => box(m.cstr(text), caption ? m.cstr(caption) : ""));
  const drawButton = (win, state) => {
    u32.set([4, win.id, 0, 3, state, win.hwnd, dcOf(host.primary), 0, 0, win.w, win.h, 0], drawItem >> 2);
    send2(win.parent, WM.DRAWITEM, win.id, drawItem);
  };
  const buttonState = (win) => win.enabled ? focus === win.hwnd ? ODS.FOCUS : 0 : ODS.DISABLED;
  function buttonProc(win, msg) {
    if (!win) return 0;
    if (msg === WM.PAINT || msg === WM.SETFOCUS || msg === WM.KILLFOCUS || msg === WM.ENABLE) drawButton(win, buttonState(win));
    else if (msg === WM.LBUTTONDOWN) {
      setFocus(win.hwnd);
      drawButton(win, ODS.FOCUS | ODS.SELECTED);
    } else if (msg === WM.LBUTTONUP) drawButton(win, buttonState(win));
    return 0;
  }
  const paintEdit = (win) => {
    const s = host.primary;
    if (!s) return;
    const dc = dcOf(s);
    const state = dcs.get(dc);
    const brush = send2(win.parent, WM.CTLCOLOREDIT, dc, win.hwnd);
    s.fillRect(win.x, win.y, win.x + win.w, win.y + win.h, s.nearest((objects.get(brush) || { color: 0 }).color));
    const font = objects.get(win.font) || SYSTEM_FONT;
    const saved = state.mode;
    state.mode = 1;
    drawText(s, win.x, win.y, win.text, font, state, win);
    if (focus === win.hwnd) {
      const cx = win.x + host.text.measure(font, win.text.slice(0, win.caret)).width;
      const ch = Math.min(win.h, host.text.measure(font, "W").height);
      if (cx + 1 <= win.x + win.w) s.fillRect(cx, win.y, cx + 1, win.y + ch, s.nearest(state.color));
    }
    state.mode = saved;
    s.touched();
  };
  function editProc(win, msg, w, l) {
    if (!win) return 0;
    switch (msg) {
      case WM.PAINT:
      case WM.SETFOCUS:
      case WM.KILLFOCUS:
      case WM.ENABLE:
        paintEdit(win);
        return 0;
      case WM.SETFONT:
        win.font = w;
        return 0;
      case WM.SETTEXT:
        win.text = l ? m.cstr(l) : "";
        win.caret = win.text.length;
        win.dirty = true;
        return 1;
      case WM.GETTEXT:
        return m.writeCStr(l, win.text, w);
      case WM.EM_GETLINE: {
        const n = Math.min(m.view.getUint16(l, true), win.text.length);
        for (let k = 0; k < n; k++) u8[l + k] = win.text.charCodeAt(k) & 255;
        if (n < m.view.getUint16(l, true)) u8[l + n] = 0;
        return n;
      }
      case WM.EM_LIMITTEXT:
        win.limit = w || 3e4;
        return 0;
      case WM.LBUTTONDOWN: {
        const x = l & 65535;
        const font = objects.get(win.font) || SYSTEM_FONT;
        win.caret = 0;
        while (win.caret < win.text.length && host.text.measure(font, win.text.slice(0, win.caret + 1)).width <= x) win.caret++;
        setFocus(win.hwnd);
        paintEdit(win);
        return 0;
      }
      case WM.KEYDOWN:
        if (w === 37) win.caret = Math.max(0, win.caret - 1);
        else if (w === 39) win.caret = Math.min(win.text.length, win.caret + 1);
        else if (w === 36) win.caret = 0;
        else if (w === 35) win.caret = win.text.length;
        else if (w === 46) win.text = win.text.slice(0, win.caret) + win.text.slice(win.caret + 1);
        else return 0;
        paintEdit(win);
        return 0;
      case WM.CHAR: {
        if (w === 8) {
          if (!win.caret) return 0;
          win.text = win.text.slice(0, win.caret - 1) + win.text.slice(win.caret);
          win.caret--;
        } else if (w >= 32) {
          const next = win.text.slice(0, win.caret) + String.fromCharCode(w) + win.text.slice(win.caret);
          const font = objects.get(win.font) || SYSTEM_FONT;
          if (next.length > win.limit || host.text.measure(font, next).width >= win.w) return 0;
          win.text = next;
          win.caret++;
        } else return 0;
        paintEdit(win);
        return 0;
      }
      default:
        return 0;
    }
  }
  const objects = /* @__PURE__ */ new Map();
  let nextObject = 16384;
  const SYSTEM_FONT = { type: "font", face: "System", height: 16, weight: 700 };
  const add = (o) => {
    objects.set(nextObject, o);
    return nextObject++;
  };
  const dcs = /* @__PURE__ */ new Map();
  function dcOf(surface) {
    if (!surface) return 0;
    if (!surface.dc) {
      surface.dc = 12288 + dcs.size;
      dcs.set(surface.dc, { surface, color: 0, back: 16777215, mode: 2, font: SYSTEM_FONT });
    }
    return surface.dc;
  }
  host.dcOf = dcOf;
  m.api(G + "CreateFontA", 14, (h, w, e, o, weight, italic, under, strike, cs, op, cp, q, pitch, face) => add({ type: "font", height: Math.abs(h | 0), weight, italic: italic !== 0, face: m.cstr(face) }));
  m.api(G + "CreateSolidBrush", 1, (color) => add({ type: "brush", color }));
  m.api(G + "DeleteObject", 1, (h) => objects.delete(h) ? 1 : 0);
  m.api(G + "SelectObject", 2, (dc, h) => {
    const d = dcs.get(dc);
    const o = objects.get(h);
    if (d && o && o.type === "font") d.font = o;
    return 16384;
  });
  const setter = (key) => (dc, v) => {
    const d = dcs.get(dc);
    const old = d[key];
    d[key] = v;
    return old;
  };
  m.api(G + "SetTextColor", 2, setter("color"));
  m.api(G + "SetBkColor", 2, setter("back"));
  m.api(G + "SetBkMode", 2, setter("mode"));
  function drawText(s, x, y, text, font, d, clip) {
    if (!text) return;
    const t2 = host.text.render(font, text);
    const color = s.nearest(d.color);
    if (d.mode === 2) s.fillRect(x, y, x + t2.width, y + t2.height, s.nearest(d.back));
    const right = clip ? clip.x + clip.w : s.width;
    const bottom = clip ? clip.y + clip.h : s.height;
    for (let j = 0; j < t2.height; j++) {
      for (let k = 0; k < t2.width; k++) {
        if (t2.mask[j * t2.width + k] && x + k >= 0 && x + k < right && y + j >= 0 && y + j < bottom) s.setPixel(x + k, y + j, color);
      }
    }
    s.touched();
  }
  const latin = (p, n) => {
    let s = "";
    for (let k = 0; k < n; k++) s += String.fromCharCode(u8[p + k]);
    return s;
  };
  m.api(G + "TextOutA", 5, (dc, x, y, p, n) => {
    const d = dcs.get(dc);
    drawText(d.surface, x | 0, y | 0, latin(p, n), d.font, d);
    return 1;
  });
  m.api(G + "ExtTextOutA", 8, (dc, x, y, opt, rect, p, n) => {
    const d = dcs.get(dc);
    drawText(d.surface, x | 0, y | 0, latin(p, n), d.font, d);
    return 1;
  });
  m.api(G + "GetTextExtentPoint32A", 4, (dc, p, n, out) => {
    const r = host.text.measure(dcs.get(dc).font, latin(p, n));
    i32[out >> 2] = r.width;
    i32[out + 4 >> 2] = r.height;
    return 1;
  });
  m.api(G + "GetPixel", 3, (dc, x, y) => dcs.get(dc).surface.getColor(x | 0, y | 0));
  m.api(G + "SetPixel", 4, (dc, x, y, color) => {
    const s = dcs.get(dc).surface;
    s.setPixel(x | 0, y | 0, s.nearest(color));
    s.touched();
    return color;
  });
  m.api(G + "GetSystemPaletteEntries", 4, (dc, first, n, p) => {
    if (host.palette && p) u8.copyWithin(p, host.palette.ptr + first * 4, host.palette.ptr + (first + n) * 4);
    return n;
  });
  m.api(U + "GetDC", 1, () => dcOf(host.primary));
  m.api(U + "ReleaseDC", 2, () => 1);
}

// source/host/scene.js
var OP = { TRIANGLE: 3, MATRIXLOAD: 4, MATRIXMULTIPLY: 5, STATETRANSFORM: 6, STATELIGHT: 7, STATERENDER: 8, PROCESSVERTICES: 9, TEXTURELOAD: 10, EXIT: 11, SETSTATUS: 14 };
var IDENTITY = new Float32Array([1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1]);
function multiply(a, b, out = new Float32Array(16)) {
  for (let r = 0; r < 4; r++) {
    for (let c = 0; c < 4; c++) {
      let s = 0;
      for (let k = 0; k < 4; k++) s += a[r * 4 + k] * b[k * 4 + c];
      out[r * 4 + c] = s;
    }
  }
  return out;
}
function installDirect3D(m, host, { base, noop }) {
  const { u8, u32, f32 } = m;
  const heap = host.heap;
  const textures = /* @__PURE__ */ new Map();
  const materials = /* @__PURE__ */ new Map();
  const matrices = /* @__PURE__ */ new Map();
  let nextHandle = 1;
  let nextGeometry = 1;
  const states = { 7: 1, 9: 2, 14: 1, 19: 2, 20: 1, 21: 2, 22: 3, 23: 4, 27: 0, 41: 0 };
  let stateKey = null;
  const light = { material: null, ambient: 0 };
  const current = { world: 0, view: 0, proj: 0 };
  const lights = [];
  let background = [0, 0, 0, 1];
  const scene = { draws: [], cleared: false, background, viewport: null };
  host.scene = scene;
  host.d3dStates = states;
  host.takeScene = () => {
    if (!scene.cleared && !scene.draws.length) return null;
    const out = { ...scene };
    scene.draws = [];
    scene.cleared = false;
    return out;
  };
  m.defineInterface("IDirect3DTexture", slots(8, [
    ...base,
    [16, "GetHandle", 2, (self, dev, pOut) => {
      if (!self.surface.handle) {
        self.surface.handle = nextHandle++;
        textures.set(self.surface.handle, self.surface);
      }
      u32[pOut >> 2] = self.surface.handle;
      return S_OK;
    }],
    [24, "Load", 1, (self, src) => {
      const s = m.objects.get(src).surface;
      const d = self.surface;
      d.memory();
      s.memory();
      if (d.format.bits === s.format.bits && d.pitch === s.pitch) u8.copyWithin(d.ptr, s.ptr, s.ptr + s.pitch * s.height);
      else throw new Error("texture load between formats");
      if (s.palette) d.palette = s.palette;
      if (d.colorKey < 0) d.colorKey = s.colorKey;
      d.touched();
      return S_OK;
    }]
  ]));
  m.defineInterface("IDirect3DMaterial", slots(9, [
    ...base,
    [16, "SetMaterial", 1, (self, p) => {
      self.raw = u8.slice(p, p + 80);
      self.diffuse = Array.from(f32.subarray(p + 4 >> 2, p + 20 >> 2));
      self.ambient = Array.from(f32.subarray(p + 20 >> 2, p + 36 >> 2));
      self.emissive = Array.from(f32.subarray(p + 52 >> 2, p + 68 >> 2));
      self.texture = u32[p + 72 >> 2];
      stateKey = null;
      return S_OK;
    }],
    [20, "GetMaterial", 1, (self, p) => {
      if (self.raw) u8.set(self.raw, p);
      return S_OK;
    }],
    [24, "GetHandle", 2, (self, dev, pOut) => {
      if (!self.handle) {
        self.handle = nextHandle++;
        materials.set(self.handle, self);
      }
      u32[pOut >> 2] = self.handle;
      return S_OK;
    }]
  ]));
  m.defineInterface("IDirect3DLight", slots(6, [
    ...base,
    [16, "SetLight", 1, (self, p) => {
      self.type = u32[p + 4 >> 2];
      self.color = Array.from(f32.subarray(p + 8 >> 2, p + 24 >> 2));
      self.position = Array.from(f32.subarray(p + 24 >> 2, p + 36 >> 2));
      self.direction = Array.from(f32.subarray(p + 36 >> 2, p + 48 >> 2));
      return S_OK;
    }]
  ]));
  m.defineInterface("IDirect3DViewport", slots(16, [
    ...base,
    [20, "SetViewport", 1, (self, p) => {
      const q = p >> 2;
      self.vp = {
        x: u32[q + 1],
        y: u32[q + 2],
        width: u32[q + 3],
        height: u32[q + 4],
        scaleX: f32[q + 5],
        scaleY: f32[q + 6],
        maxX: f32[q + 7],
        maxY: f32[q + 8],
        minZ: f32[q + 9],
        maxZ: f32[q + 10]
      };
      scene.viewport = self.vp;
      return S_OK;
    }],
    [32, "SetBackground", 1, (self, handle) => {
      const mat = materials.get(handle);
      if (mat && mat.diffuse) background = mat.diffuse;
      scene.background = background;
      return S_OK;
    }],
    [48, "Clear", 3, (self, n, rects, flags) => {
      if (flags & 1) {
        scene.cleared = true;
        scene.background = background;
        host.onClear();
      }
      return S_OK;
    }],
    [52, "AddLight", 1, (self, a) => {
      lights.push(m.objects.get(a));
      return S_OK;
    }]
  ]));
  const parse = (self) => {
    const d = self.data;
    const p = self.ptr + d.instructionOffset;
    const end = p + d.instructionLength;
    const program = [];
    const indices = [];
    let at = p;
    while (at < end) {
      const op = u8[at];
      const size = u8[at + 1];
      const count = m.view.getUint16(at + 2, true);
      const body = at + 4;
      if (op === OP.EXIT) break;
      if (op === OP.TRIANGLE) {
        const first = indices.length;
        for (let k = 0; k < count; k++) {
          const t2 = body + k * size;
          indices.push(m.view.getUint16(t2, true), m.view.getUint16(t2 + 2, true), m.view.getUint16(t2 + 4, true));
        }
        if (count) program.push([op, first, count * 3]);
      } else if (op === OP.PROCESSVERTICES) {
        for (let k = 0; k < count; k++) program.push([op, u32[body + k * size >> 2] & 3, m.view.getUint16(body + k * size + 4, true), m.view.getUint32(body + k * size + 8, true)]);
      } else if (op === OP.MATRIXMULTIPLY || op === OP.MATRIXLOAD || op === OP.TEXTURELOAD) {
        for (let k = 0; k < count; k++) {
          const e = body + k * size;
          program.push([op, m.view.getUint32(e, true), m.view.getUint32(e + 4, true), size > 8 ? m.view.getUint32(e + 8, true) : 0]);
        }
      } else if (op === OP.STATETRANSFORM || op === OP.STATELIGHT || op === OP.STATERENDER) {
        for (let k = 0; k < count; k++) program.push([op, m.view.getUint32(body + k * size, true), m.view.getUint32(body + k * size + 4, true)]);
      } else if (op !== OP.SETSTATUS && count) throw new Error("execute buffer instruction " + op);
      at = body + count * size;
    }
    const v = self.ptr + d.vertexOffset;
    self.program = program;
    self.geometry = {
      id: nextGeometry++,
      vertexCount: d.vertexCount,
      vertices: u8.slice(v, v + d.vertexCount * 32),
      indices: new Uint16Array(indices)
    };
    self.dirty = false;
  };
  const drop = (self) => {
    if (self.geometry) host.onGeometryFreed(self.geometry);
    self.geometry = null;
    self.dirty = true;
  };
  m.defineInterface("IDirect3DExecuteBuffer", slots(10, [
    [4, "AddRef", 0, (self) => ++self.refs],
    [8, "Release", 0, (self) => {
      if (--self.refs <= 0) {
        drop(self);
        heap.release(self.ptr);
        m.objects.delete(self.addr);
      }
      return Math.max(0, self.refs);
    }],
    [16, "Lock", 1, (self, p) => {
      u32.set([1 | 2 | 4, 0, self.size, self.ptr], p + 4 >> 2);
      drop(self);
      return S_OK;
    }],
    [20, "Unlock", 0, noop],
    [24, "SetExecuteData", 1, (self, p) => {
      const q = p >> 2;
      self.data = { vertexOffset: u32[q + 1], vertexCount: u32[q + 2], instructionOffset: u32[q + 3], instructionLength: u32[q + 4] };
      drop(self);
      return S_OK;
    }]
  ]));
  const matrixOf = (h) => matrices.get(h) || IDENTITY;
  const snapshot = () => {
    if (!stateKey) {
      stateKey = {
        zEnable: states[7] !== 0,
        zWrite: states[14] !== 0,
        zFunc: states[23],
        cull: states[22],
        shade: states[9],
        blend: states[27] !== 0,
        src: states[19],
        dst: states[20],
        mapBlend: states[21],
        address: states[3] || 1,
        colorKey: states[41] !== 0,
        mag: states[17] || 1,
        min: states[18] || 1,
        fog: states[28] || 0,
        fogColor: states[34] || 0,
        fill: states[8] || 3,
        alphaTest: states[15] || 0
      };
    }
    return stateKey;
  };
  const execute = (self) => {
    if (self.dirty) parse(self);
    let mode = 1;
    let occurrence = 0;
    for (const ins of self.program) {
      switch (ins[0]) {
        case OP.STATERENDER:
          if (states[ins[1]] !== ins[2]) {
            states[ins[1]] = ins[2];
            if (ins[1] !== 1) stateKey = null;
          }
          break;
        case OP.STATETRANSFORM:
          current[ins[1] === 1 ? "world" : ins[1] === 2 ? "view" : "proj"] = ins[2];
          break;
        case OP.STATELIGHT:
          if (ins[1] === 1) light.material = materials.get(ins[2]) || null;
          else if (ins[1] === 2) light.ambient = ins[2];
          break;
        case OP.MATRIXMULTIPLY:
          matrices.set(ins[1], multiply(matrixOf(ins[2]), matrixOf(ins[3])));
          break;
        case OP.MATRIXLOAD:
          matrices.set(ins[1], matrixOf(ins[2]).slice());
          break;
        case OP.PROCESSVERTICES:
          mode = ins[1];
          break;
        case OP.TRIANGLE:
          scene.draws.push({
            source: self.addr,
            part: occurrence++,
            geometry: self.geometry,
            first: ins[1],
            count: ins[2],
            world: matrixOf(current.world),
            view: matrixOf(current.view),
            proj: matrixOf(current.proj),
            lit: mode === 0,
            screen: mode === 2,
            material: light.material,
            ambient: light.ambient,
            texture: textures.get(states[1]) || null,
            state: snapshot(),
            viewport: scene.viewport
          });
          break;
        default:
          throw new Error("execute buffer instruction " + ins[0]);
      }
    }
  };
  const hardware = (p) => {
    const size = u32[p >> 2] || 172;
    u8.fill(0, p + 4, p + size);
    u32.set([2047, 2, 2047], p + 4 >> 2);
    u32.set([20, 1], p + 16 >> 2);
    u32[p + 24 >> 2] = 1;
    for (const caps of [p + 44, p + 100]) {
      u32.set([56, 127, 511, 255, 8191, 8191, 255, 262143, 255, 63, 255, 31, 0, 0], caps >> 2);
    }
    u32.set([1024, 1024], p + 156 >> 2);
    u32.set([0, 0], p + 164 >> 2);
  };
  const device = {};
  m.defineInterface("IDirect3DDevice", slots(22, [
    ...base,
    [16, "GetCaps", 2, (self, a, b) => {
      hardware(a);
      hardware(b);
      return S_OK;
    }],
    [24, "CreateExecuteBuffer", 3, (self, pDesc, pOut) => {
      const size = u32[pDesc + 12 >> 2];
      const b = { size, ptr: heap.alloc(size, true), data: null, dirty: true, geometry: null };
      m.newObject("IDirect3DExecuteBuffer", b);
      u32[pOut >> 2] = b.addr;
      return S_OK;
    }],
    [32, "Execute", 3, (self, buf) => {
      execute(m.objects.get(buf));
      return S_OK;
    }],
    [36, "AddViewport", 1, noop],
    [56, "EnumTextureFormats", 2, (self, cb, ctx) => {
      const p = heap.alloc(108, true);
      for (const f of [PIXEL.PAL8, PIXEL.RGB565]) {
        u8.fill(0, p, p + 108);
        u32.set([108, 4097], p >> 2);
        u32[p + 104 >> 2] = 4096;
        host.writePixelFormat(p + 72, f);
        if (!m.call(cb, [p, ctx])) break;
      }
      heap.release(p);
      return S_OK;
    }],
    [60, "CreateMatrix", 1, (self, pOut) => {
      matrices.set(nextHandle, IDENTITY);
      u32[pOut >> 2] = nextHandle++;
      return S_OK;
    }],
    [64, "SetMatrix", 2, (self, h, p) => {
      matrices.set(h, f32.slice(p >> 2, (p >> 2) + 16));
      return S_OK;
    }],
    [68, "GetMatrix", 2, (self, h, p) => {
      f32.set(matrixOf(h), p >> 2);
      return S_OK;
    }],
    [76, "BeginScene", 0, noop],
    [80, "EndScene", 0, noop]
  ]));
  m.defineInterface("IDirect3D", slots(9, [
    ...base,
    [16, "EnumDevices", 2, (self, cb, ctx) => {
      const p = heap.alloc(512, true);
      m.writeCStr(p + 32, "Direct3D HAL");
      u32.set([2229681632, 298796714, 28545, 1846878400], p >> 2);
      u32[p + 64 >> 2] = 172;
      u32[p + 256 >> 2] = 172;
      hardware(p + 64);
      m.call(cb, [p, p + 32, p + 32, p + 64, p + 256, ctx]);
      heap.release(p);
      return S_OK;
    }],
    [20, "CreateLight", 2, (self, pOut) => create("IDirect3DLight", {}, pOut)],
    [24, "CreateMaterial", 2, (self, pOut) => create("IDirect3DMaterial", {}, pOut)],
    [28, "CreateViewport", 2, (self, pOut) => create("IDirect3DViewport", {}, pOut)],
    [32, "FindDevice", 2, (self, pSearch, pResult) => {
      u32.set([2229681632, 298796714, 28545, 1846878400], pResult + 4 >> 2);
      u32[pResult + 20 >> 2] = 172;
      hardware(pResult + 20);
      return S_OK;
    }]
  ]));
  const create = (iface, self, pOut) => {
    m.newObject(iface, self);
    u32[pOut >> 2] = self.addr;
    return S_OK;
  };
  host.d3d = {};
  m.newObject("IDirect3D", host.d3d);
  host.deviceFor = (pOut) => {
    if (!device.addr) m.newObject("IDirect3DDevice", device);
    else device.refs++;
    u32[pOut >> 2] = device.addr;
    return S_OK;
  };
}

// source/host/directx.js
var S_OK = 0;
var NOINTERFACE = 2147500034 | 0;
function slots(count, entries) {
  const out = new Array(count).fill(null);
  for (const [off, name, n, fn] of entries) out[off / 4] = [name, n, fn];
  return out;
}
var PIXEL = {
  RGB565: { flags: 64, bits: 16, r: 63488, g: 2016, b: 31, a: 0 },
  PAL8: { flags: 96, bits: 8, r: 0, g: 0, b: 0, a: 0 },
  Z16: { flags: 1024, bits: 16, r: 0, g: 0, b: 0, a: 0 }
};
function installDirectX(m, host) {
  const { u8, u16, u32, i32, f32 } = m;
  const heap = host.heap;
  const audio = () => host.audio;
  const noop = () => S_OK;
  const addRef = (self) => ++self.refs;
  const release = (self) => {
    self.refs--;
    if (self.refs <= 0 && self.onFree) self.onFree();
    return Math.max(self.refs, 0);
  };
  const base = [[4, "AddRef", 0, addRef], [8, "Release", 0, release]];
  const writePixelFormat = (p, f) => u32.set([32, f.flags, 0, f.bits, f.r, f.g, f.b, f.a], p >> 2);
  const readPixelFormat = (p) => ({
    flags: u32[p + 4 >> 2],
    bits: u32[p + 12 >> 2],
    r: u32[p + 16 >> 2],
    g: u32[p + 20 >> 2],
    b: u32[p + 24 >> 2],
    a: u32[p + 28 >> 2]
  });
  host.writePixelFormat = writePixelFormat;
  class Surface {
    constructor(desc) {
      Object.assign(this, desc);
      this.ptr = 0;
      this.colorKey = -1;
      this.attached = [];
      this.palette = null;
      this.generation = 1;
    }
    memory() {
      if (!this.ptr) {
        this.pitch = this.width * (this.format.bits >> 3) + 3 & ~3;
        this.ptr = heap.alloc(this.pitch * this.height, true);
      }
      return this.ptr;
    }
    touched() {
      this.generation++;
      if (this === host.primary) host.onPrimaryDrawn();
    }
    /** The pixel value for a COLORREF. */
    nearest(color) {
      const r = color & 255;
      const g = color >> 8 & 255;
      const b = color >> 16 & 255;
      if (this.format.bits === 16) return r >> 3 << 11 | g >> 2 << 5 | b >> 3;
      const pal = host.palette;
      if (!pal) return 0;
      let best = 0;
      let bestD = Infinity;
      for (let k = 0; k < 256; k++) {
        const p = pal.ptr + k * 4;
        const d = (u8[p] - r) ** 2 + (u8[p + 1] - g) ** 2 + (u8[p + 2] - b) ** 2;
        if (d < bestD) {
          best = k;
          bestD = d;
        }
      }
      return best;
    }
    setPixel(x, y, v) {
      if (x < 0 || y < 0 || x >= this.width || y >= this.height) return;
      const p = this.memory() + y * this.pitch;
      if (this.format.bits === 8) u8[p + x] = v;
      else u16[p + x * 2 >> 1] = v;
    }
    getColor(x, y) {
      if (x < 0 || y < 0 || x >= this.width || y >= this.height) return 4294967295;
      const p = this.memory() + y * this.pitch;
      if (this.format.bits === 8) return u32[host.palette.ptr + u8[p + x] * 4 >> 2] & 16777215;
      const v = u16[p + x * 2 >> 1];
      return v >> 11 << 3 | (v >> 5 & 63) << 10 | (v & 31) << 19;
    }
    fillRect(l, t2, r, b, v) {
      const p = this.memory();
      const x0 = Math.max(0, l);
      const x1 = Math.min(this.width, r);
      if (x1 <= x0) return;
      for (let y = Math.max(0, t2); y < Math.min(this.height, b); y++) {
        if (this.format.bits === 8) u8.fill(v, p + y * this.pitch + x0, p + y * this.pitch + x1);
        else u16.fill(v, p + y * this.pitch + x0 * 2 >> 1, p + y * this.pitch + x1 * 2 >> 1);
      }
    }
  }
  const newSurface = (desc) => {
    const s = new Surface(desc);
    m.newObject("IDirectDrawSurface", s);
    s.onFree = () => {
      if (s.ptr) heap.release(s.ptr);
      s.ptr = 0;
      m.objects.delete(s.addr);
      host.onSurfaceFreed(s);
    };
    return s;
  };
  const createSurface = (dd, pDesc, pOut) => {
    const flags = u32[pDesc + 4 >> 2];
    const caps = u32[pDesc + 104 >> 2];
    const width = flags & 4 ? u32[pDesc + 12 >> 2] : host.screen.width;
    const height = flags & 2 ? u32[pDesc + 8 >> 2] : host.screen.height;
    const isZ = (caps & 131072) !== 0;
    let format = host.screen.bits === 8 ? PIXEL.PAL8 : PIXEL.RGB565;
    if (flags & 4096) format = readPixelFormat(pDesc + 72);
    if (isZ) format = PIXEL.Z16;
    const s = newSurface({ width, height, format, caps, isZ });
    if (caps & 512) {
      host.primary = s;
      if (flags & 32 && u32[pDesc + 20 >> 2] > 0) {
        s.back = newSurface({ width, height, format, caps: 8196 });
        s.attached.push(s.back);
      }
    }
    u32[pOut >> 2] = s.addr;
    return S_OK;
  };
  const rectOf = (p, s) => p ? [i32[p >> 2], i32[p + 4 >> 2], i32[p + 8 >> 2], i32[p + 12 >> 2]] : [0, 0, s.width, s.height];
  const copy = (dst, [dl, dt, dr, db2], src, [sl, st, sr, sb], key) => {
    const dw = dr - dl;
    const dh = db2 - dt;
    const sw = sr - sl;
    const sh = sb - st;
    if (dw <= 0 || dh <= 0 || sw <= 0 || sh <= 0) return;
    const dp = dst.memory();
    const sp = src.memory();
    const size = dst.format.bits >> 3;
    const same = dw === sw && dh === sh;
    for (let y = Math.max(0, -dt); y < dh && dt + y < dst.height; y++) {
      const sy = st + (same ? y : Math.floor(y * sh / dh));
      if (sy < 0 || sy >= src.height) continue;
      const a = dp + (dt + y) * dst.pitch + dl * size;
      const b = sp + sy * src.pitch + sl * size;
      const x0 = Math.max(0, -dl);
      const x1 = Math.min(dw, dst.width - dl);
      if (same && key < 0) {
        if (x1 > x0) u8.copyWithin(a + x0 * size, b + x0 * size, b + x1 * size);
      } else if (size === 1) {
        for (let x = x0; x < x1; x++) {
          const c = u8[b + (same ? x : Math.floor(x * sw / dw))];
          if (c !== key) u8[a + x] = c;
        }
      } else {
        for (let x = x0; x < x1; x++) {
          const c = u16[(b >> 1) + (same ? x : Math.floor(x * sw / dw))];
          if (c !== key) u16[(a >> 1) + x] = c;
        }
      }
    }
  };
  const swap = (a, b) => {
    a.memory();
    b.memory();
    [a.ptr, b.ptr] = [b.ptr, a.ptr];
  };
  m.defineInterface("IDirectDrawSurface", slots(36, [
    [0, "QueryInterface", 2, (self, riid, pOut) => {
      const id = m.view.getUint32(riid, true);
      if (id !== 752671200) {
        host.verbose?.("IDirectDrawSurface::QueryInterface " + id.toString(16));
        return host.deviceFor(pOut);
      }
      if (!self.texture) {
        self.texture = { surface: self };
        m.newObject("IDirect3DTexture", self.texture);
      } else self.texture.refs++;
      u32[pOut >> 2] = self.texture.addr;
      return S_OK;
    }],
    ...base,
    [12, "AddAttachedSurface", 1, (self, a) => {
      self.attached.push(m.objects.get(a));
      return S_OK;
    }],
    [20, "Blt", 5, (dst, pDst, srcAddr, pSrc, flags, pFx) => {
      const dr = rectOf(pDst, dst);
      if (flags & 1024) dst.fillRect(...dr, u32[pFx + 80 >> 2]);
      else {
        const src = m.objects.get(srcAddr);
        copy(dst, dr, src, rectOf(pSrc, src), flags & 32768 ? src.colorKey : -1);
      }
      dst.touched();
      return S_OK;
    }],
    [28, "BltFast", 5, (dst, x, y, srcAddr, pSrc, flags) => {
      const src = m.objects.get(srcAddr);
      const sr = rectOf(pSrc, src);
      x |= 0;
      y |= 0;
      copy(dst, [x, y, x + sr[2] - sr[0], y + sr[3] - sr[1]], src, sr, flags & 1 ? src.colorKey : -1);
      if (dst === host.primary && !pSrc && src.width === dst.width) host.onFlip(src);
      else dst.touched();
      return S_OK;
    }],
    [44, "Flip", 2, (self) => {
      host.onFlip(self.back);
      swap(self, self.back);
      return S_OK;
    }],
    [48, "GetAttachedSurface", 2, (self, pCaps, pOut) => {
      const a = self.attached.find((s) => u32[pCaps >> 2] & 4 ? s === self.back : true);
      if (!a) return 2289434879 | 0;
      a.refs++;
      u32[pOut >> 2] = a.addr;
      return S_OK;
    }],
    [68, "GetDC", 1, (self, pDC) => {
      u32[pDC >> 2] = host.dcOf(self);
      return S_OK;
    }],
    [84, "GetPixelFormat", 1, (self, p) => {
      writePixelFormat(p, self.format);
      return S_OK;
    }],
    [88, "GetSurfaceDesc", 1, (self, p) => {
      describe(self, p);
      return S_OK;
    }],
    [96, "IsLost", 0, noop],
    [100, "Lock", 4, (self, rect, p) => {
      describe(self, p);
      if (rect) u32[p + 36 >> 2] += i32[rect + 4 >> 2] * self.pitch + i32[rect >> 2] * (self.format.bits >> 3);
      return S_OK;
    }],
    [104, "ReleaseDC", 1, noop],
    [108, "Restore", 0, noop],
    [116, "SetColorKey", 2, (self, flags, p) => {
      self.colorKey = p ? u32[p >> 2] & (self.format.bits === 8 ? 255 : 65535) : -1;
      return S_OK;
    }],
    [124, "SetPalette", 1, (self, a) => {
      self.palette = a ? m.objects.get(a) : null;
      if (self === host.primary) {
        host.palette = self.palette;
        self.touched();
      }
      return S_OK;
    }],
    [128, "Unlock", 1, (self) => {
      self.touched();
      return S_OK;
    }]
  ]));
  const describe = (self, p) => {
    self.memory();
    u32[p + 4 >> 2] = 4111;
    u32[p + 8 >> 2] = self.height;
    u32[p + 12 >> 2] = self.width;
    u32[p + 16 >> 2] = self.pitch;
    u32[p + 36 >> 2] = self.ptr;
    writePixelFormat(p + 72, self.format);
    u32[p + 104 >> 2] = self.caps;
  };
  m.defineInterface("IDirectDrawPalette", slots(7, [
    ...base,
    [16, "GetEntries", 4, (self, flags, first, n, p) => {
      u8.copyWithin(p, self.ptr + first * 4, self.ptr + (first + n) * 4);
      return S_OK;
    }],
    [24, "SetEntries", 4, (self, flags, first, n, p) => {
      u8.copyWithin(self.ptr + first * 4, p, p + n * 4);
      if (host.primary && host.primary.palette === self) host.primary.touched();
      return S_OK;
    }]
  ]));
  const MODES = [[320, 240, 16], [640, 480, 8], [640, 480, 16], [800, 600, 16]];
  m.defineInterface("IDirectDraw", slots(23, [
    [0, "QueryInterface", 2, (self, riid, pOut) => {
      const id = m.view.getUint32(riid, true);
      if (id !== 1002045568) {
        host.verbose?.("IDirectDraw::QueryInterface " + id.toString(16));
        return NOINTERFACE;
      }
      host.d3d.refs++;
      u32[pOut >> 2] = host.d3d.addr;
      return S_OK;
    }],
    ...base,
    [20, "CreatePalette", 4, (self, flags, entries, pOut) => {
      const pal = { ptr: heap.alloc(1024, true) };
      u8.copyWithin(pal.ptr, entries, entries + 1024);
      m.newObject("IDirectDrawPalette", pal);
      u32[pOut >> 2] = pal.addr;
      return S_OK;
    }],
    [24, "CreateSurface", 3, createSurface],
    [32, "EnumDisplayModes", 4, (self, flags, pDesc, ctx, cb) => {
      const p = heap.alloc(108, true);
      for (const [w, h, bits] of MODES) {
        u8.fill(0, p, p + 108);
        u32.set([108, 4103 | 262144, h, w, w * (bits >> 3)], p >> 2);
        writePixelFormat(p + 72, bits === 8 ? PIXEL.PAL8 : PIXEL.RGB565);
        if (!m.call(cb, [p, ctx])) break;
      }
      heap.release(p);
      return S_OK;
    }],
    [44, "GetCaps", 2, (self, a, b) => {
      for (const p of [a, b]) if (p) u8.fill(0, p + 4, p + u32[p >> 2]);
      return S_OK;
    }],
    [76, "RestoreDisplayMode", 0, noop],
    [80, "SetCooperativeLevel", 2, noop],
    [84, "SetDisplayMode", 3, (self, w, h, bits) => {
      host.screen.width = w;
      host.screen.height = h;
      host.screen.bits = bits;
      return S_OK;
    }]
  ]));
  host.dd = {};
  m.newObject("IDirectDraw", host.dd);
  m.api("DDRAW.DLL!DirectDrawEnumerateA", 2, (cb, ctx) => {
    const name = heap.alloc(64, true);
    m.writeCStr(name, "display");
    m.call(cb, [0, name, name, ctx]);
    heap.release(name);
    return S_OK;
  });
  m.api("DDRAW.DLL!DirectDrawCreate", 3, (guid, pOut) => {
    host.dd.refs++;
    u32[pOut >> 2] = host.dd.addr;
    return S_OK;
  });
  installDirect3D(m, host, { base, noop });
  m.defineInterface("IDirectInputDeviceA", slots(18, [
    ...base,
    [28, "Acquire", 0, noop],
    [32, "Unacquire", 0, noop],
    [36, "GetDeviceState", 2, (self, size, p) => {
      host.poll();
      u8.fill(0, p, p + size);
      host.input.fillKeyboard(u8, p, size);
      return S_OK;
    }],
    [44, "SetDataFormat", 1, noop],
    [52, "SetCooperativeLevel", 2, noop],
    [64, "RunControlPanel", 2, noop]
  ]));
  m.defineInterface("IDirectInputA", slots(8, [
    ...base,
    [12, "CreateDevice", 3, (self, guid, pOut) => {
      const d = {};
      m.newObject("IDirectInputDeviceA", d);
      u32[pOut >> 2] = d.addr;
      return S_OK;
    }]
  ]));
  const dinput = {};
  m.newObject("IDirectInputA", dinput);
  m.api("DINPUT.DLL!DirectInputCreateA", 4, (hinst, ver, pOut) => {
    dinput.refs++;
    u32[pOut >> 2] = dinput.addr;
    return S_OK;
  });
  const vec = (a) => [f32At(a[0]), f32At(a[1]), f32At(a[2])];
  const cvt = new DataView(new ArrayBuffer(4));
  const f32At = (bits) => {
    cvt.setUint32(0, bits);
    return cvt.getFloat32(0);
  };
  const setVec = (p, v) => {
    for (let k = 0; k < 3; k++) f32[p + k * 4 >> 2] = v[k];
  };
  const change = (b, what) => {
    if (audio() && !b.primary) audio().changed(b, what);
  };
  const get32 = (key) => (self, p) => {
    u32[p >> 2] = self[key];
    return S_OK;
  };
  m.defineInterface("IDirectSoundBuffer", slots(21, [
    [0, "QueryInterface", 2, (self, riid, pOut) => {
      if (self.primary) {
        u32[pOut >> 2] = listener.addr;
        listener.refs++;
        return S_OK;
      }
      if (!self.pos3d) {
        self.pos3d = { buffer: self };
        self.position = [0, 0, 0];
        self.velocity = [0, 0, 0];
        self.minDistance = 1;
        self.maxDistance = 1e9;
        self.mode = 0;
        m.newObject("IDirectSound3DBuffer", self.pos3d);
      } else self.pos3d.refs++;
      u32[pOut >> 2] = self.pos3d.addr;
      return S_OK;
    }],
    [4, "AddRef", 0, addRef],
    [8, "Release", 0, (self) => {
      const r = release(self);
      if (r === 0 && !self.primary) {
        if (audio()) audio().released(self);
        if (self.ptr && !self.source) heap.release(self.ptr);
        m.objects.delete(self.addr);
      }
      return r;
    }],
    [24, "GetVolume", 1, get32("volume")],
    [28, "GetPan", 1, get32("pan")],
    [32, "GetFrequency", 1, get32("frequency")],
    [36, "GetStatus", 1, (self, p) => {
      const playing = audio() && !self.primary ? audio().playing(self) : false;
      u32[p >> 2] = playing ? self.looping ? 5 : 1 : 0;
      return S_OK;
    }],
    [44, "Lock", 7, (self, off, size, p1, n1, p2, n2) => {
      if (!self.ptr) self.ptr = heap.alloc(self.size);
      u32[p1 >> 2] = self.ptr + off;
      u32[n1 >> 2] = size;
      if (p2) u32[p2 >> 2] = 0;
      if (n2) u32[n2 >> 2] = 0;
      return S_OK;
    }],
    [48, "Play", 3, (self, r, pr, flags) => {
      self.looping = (flags & 1) !== 0;
      if (audio() && !self.primary) audio().play(self);
      return S_OK;
    }],
    [52, "SetCurrentPosition", 1, (self, pos) => {
      if (audio() && !self.primary) audio().seek(self, pos);
      return S_OK;
    }],
    [56, "SetFormat", 1, noop],
    [60, "SetVolume", 1, (self, v) => {
      self.volume = v | 0;
      change(self, "volume");
      return S_OK;
    }],
    [64, "SetPan", 1, (self, v) => {
      self.pan = v | 0;
      change(self, "pan");
      return S_OK;
    }],
    [68, "SetFrequency", 1, (self, v) => {
      self.frequency = v || self.baseFrequency;
      change(self, "frequency");
      return S_OK;
    }],
    [72, "Stop", 0, (self) => {
      if (audio() && !self.primary) audio().stop(self);
      return S_OK;
    }],
    [76, "Unlock", 4, (self) => {
      if (audio() && !self.primary) audio().filled(self);
      return S_OK;
    }],
    [80, "Restore", 0, noop]
  ]));
  const f32Out = (key, own) => (self, p) => {
    f32[p >> 2] = (own ? self : self.buffer)[key];
    return S_OK;
  };
  const setOne = (key) => (self, v) => {
    self.buffer[key] = f32At(v);
    change(self.buffer, "space");
    return S_OK;
  };
  const setVector = (key) => (self, x, y, z) => {
    self.buffer[key] = vec([x, y, z]);
    change(self.buffer, "space");
    return S_OK;
  };
  m.defineInterface("IDirectSound3DBuffer", slots(21, [
    ...base,
    [28, "GetMaxDistance", 1, f32Out("maxDistance")],
    [32, "GetMinDistance", 1, f32Out("minDistance")],
    [40, "GetPosition", 1, (self, p) => {
      setVec(p, self.buffer.position);
      return S_OK;
    }],
    [44, "GetVelocity", 1, (self, p) => {
      setVec(p, self.buffer.velocity);
      return S_OK;
    }],
    [64, "SetMaxDistance", 2, setOne("maxDistance")],
    [68, "SetMinDistance", 2, setOne("minDistance")],
    [72, "SetMode", 2, (self, v) => {
      self.buffer.mode = v;
      change(self.buffer, "space");
      return S_OK;
    }],
    [76, "SetPosition", 4, setVector("position")],
    [80, "SetVelocity", 4, setVector("velocity")]
  ]));
  const listener = { position: [0, 0, 0], velocity: [0, 0, 0], front: [0, 0, 1], top: [0, 1, 0], distanceFactor: 1, dopplerFactor: 1, rolloffFactor: 1 };
  host.listener = listener;
  const heard = () => {
    if (audio()) audio().listenerChanged();
    return S_OK;
  };
  m.defineInterface("IDirectSound3DListener", slots(18, [
    ...base,
    [28, "GetPosition", 1, (self, p) => {
      setVec(p, self.position);
      return S_OK;
    }],
    [36, "GetVelocity", 1, (self, p) => {
      setVec(p, self.velocity);
      return S_OK;
    }],
    [44, "SetDistanceFactor", 2, (self, v) => {
      self.distanceFactor = f32At(v);
      return heard();
    }],
    [48, "SetDopplerFactor", 2, (self, v) => {
      self.dopplerFactor = f32At(v);
      return heard();
    }],
    [52, "SetOrientation", 7, (self, a, b, c, d, e, f) => {
      self.front = vec([a, b, c]);
      self.top = vec([d, e, f]);
      return heard();
    }],
    [56, "SetPosition", 4, (self, x, y, z) => {
      self.position = vec([x, y, z]);
      return heard();
    }],
    [60, "SetRolloffFactor", 2, (self, v) => {
      self.rolloffFactor = f32At(v);
      return heard();
    }],
    [64, "SetVelocity", 4, (self, x, y, z) => {
      self.velocity = vec([x, y, z]);
      return heard();
    }],
    [68, "CommitDeferredSettings", 0, heard]
  ]));
  m.newObject("IDirectSound3DListener", listener);
  m.defineInterface("IDirectSound", slots(11, [
    ...base,
    [12, "CreateSoundBuffer", 3, (self, pDesc, pOut) => {
      const flags = u32[pDesc + 4 >> 2];
      const b = { primary: (flags & 1) !== 0, flags, ptr: 0, volume: 0, pan: 0, frequency: 22050, looping: false };
      if (!b.primary) {
        b.size = u32[pDesc + 8 >> 2];
        const fmt = u32[pDesc + 16 >> 2];
        b.channels = m.view.getUint16(fmt + 2, true);
        b.baseFrequency = m.view.getUint32(fmt + 4, true);
        b.frequency = b.baseFrequency;
        b.bits = m.view.getUint16(fmt + 14, true);
      }
      m.newObject("IDirectSoundBuffer", b);
      u32[pOut >> 2] = b.addr;
      return S_OK;
    }],
    [16, "GetCaps", 1, noop],
    [20, "DuplicateSoundBuffer", 2, (self, src, pOut) => {
      const s = m.objects.get(src);
      const b = {
        primary: false,
        flags: s.flags,
        ptr: s.ptr,
        size: s.size,
        channels: s.channels,
        bits: s.bits,
        baseFrequency: s.baseFrequency,
        frequency: s.frequency,
        volume: s.volume,
        pan: s.pan,
        looping: false,
        source: s.source || s
      };
      m.newObject("IDirectSoundBuffer", b);
      u32[pOut >> 2] = b.addr;
      return S_OK;
    }],
    [24, "SetCooperativeLevel", 2, noop]
  ]));
  const dsound = {};
  m.newObject("IDirectSound", dsound);
  m.api("DSOUND.DLL!DirectSoundEnumerateA", 2, () => S_OK);
  m.api("DSOUND.DLL!DirectSoundCreate", 3, (guid, pOut) => {
    dsound.refs++;
    u32[pOut >> 2] = dsound.addr;
    return S_OK;
  });
  for (const [name, n] of [["Close@4", 1], ["ColorRemap@16", 4], ["DoFrame@4", 1], ["NextFrame@4", 1], ["Open@12", 3], ["SoundUseDirectSound@4", 1], ["ToBuffer@28", 7], ["Wait@4", 1]]) {
    m.api("SMACKW32.DLL!_Smack" + name, n, () => {
      if (name === "SoundUseDirectSound@4") return 1;
      if (name === "Open@12") console.warn("SmackOpen in the game");
      return 0;
    });
  }
}

// source/host/program.js
var POLLS_BEFORE_PAUSE = 24;
var Program = class {
  /**
   * name: 'A2SPEL.DAT' or 'A2MENU.DAT'; page: { vfs, input, audio, text, onFlip(screen, scene), onDraw(), ... }.
   */
  constructor(name, args, meta, page) {
    this.program = name;
    this.args = args;
    this.meta = meta;
    Object.assign(this, { onMessageBox: (c, t2) => console.error("Message:", c, t2), onSurfaceFreed() {
    }, onGeometryFreed() {
    }, onClear() {
    }, onPrimaryDrawn() {
    }, onFlip() {
    } }, page);
    this.clock = new VirtualClock();
    this.screen = { width: 640, height: 480, bits: 8 };
    this.primary = null;
    this.palette = null;
    this.polls = 0;
    this.sleepUntil = 0;
    this.exitCode = null;
  }
  async start(wasm) {
    const m = new Machine(this.meta);
    this.machine = m;
    await m.instantiate(wasm);
    installWin32(m, this);
    installWindows(m, this);
    installDirectX(m, this);
    const flip = this.onFlip;
    this.onFlip = (surface) => {
      this.polls = 0;
      flip.call(this, surface, this.takeScene());
      m.pause("flip");
    };
    return this;
  }
  /** Called by host functions that waiting loops poll: lets the page run after a while. */
  poll() {
    if (++this.polls >= POLLS_BEFORE_PAUSE) {
      this.polls = 0;
      this.machine.pause("poll");
    }
  }
  /** Runs until the next pause. Returns 'flip', 'poll', 'sleep', or 'exit' (exitCode is set). */
  run() {
    try {
      return this.machine.resume();
    } catch (e) {
      if (!(e instanceof GameExit)) throw e;
      this.exitCode = e.code;
      return "exit";
    }
  }
};

// source/host/persist.js
var STORE = "files";
var Persist = class {
  constructor(name) {
    this.name = name;
    this.db = null;
  }
  close() {
    this.closed = true;
    if (this.db) this.db.close();
    this.db = null;
  }
  open() {
    return new Promise((resolve) => {
      try {
        const r = indexedDB.open(this.name, 1);
        r.onupgradeneeded = () => r.result.createObjectStore(STORE);
        r.onsuccess = () => {
          this.db = r.result;
          resolve();
        };
        r.onerror = () => resolve();
        r.onblocked = () => resolve();
      } catch {
        resolve();
      }
    });
  }
  save(path, data) {
    const bytes = new Uint8Array(data);
    this.change((store) => store.put(bytes, path));
  }
  remove(path) {
    this.change((store) => store.delete(path));
  }
  change(act) {
    if (!this.db) return;
    try {
      act(this.db.transaction(STORE, "readwrite").objectStore(STORE));
    } catch (e) {
      if (e.name !== "InvalidStateError" || this.closed) return;
      this.reopening = (this.reopening || this.open()).then(() => {
        this.reopening = null;
        if (!this.db || this.closed) return;
        try {
          act(this.db.transaction(STORE, "readwrite").objectStore(STORE));
        } catch {
        }
      });
    }
  }
  restoreInto(vfs) {
    if (!this.db) return Promise.resolve();
    return new Promise((resolve) => {
      try {
        const t2 = this.db.transaction(STORE, "readonly").objectStore(STORE).openCursor();
        t2.onsuccess = () => {
          const c = t2.result;
          if (!c) {
            resolve();
            return;
          }
          vfs.add(String(c.key), c.value);
          c.continue();
        };
        t2.onerror = () => resolve();
      } catch {
        resolve();
      }
    });
  }
};

// source/files.js
var map = null;
function loadFileMap(doc = document) {
  const el = doc.getElementById("file-map");
  try {
    map = el ? JSON.parse(el.textContent) : null;
  } catch {
    map = null;
  }
  return map;
}
function fileUrl(url) {
  if (!map || typeof url !== "string" || /^(?:[a-z][a-z0-9+.-]*:|\/|v\/)/i.test(url)) return url;
  const at = url.search(/[?#]/);
  const path = at < 0 ? url : url.slice(0, at);
  let key = path;
  try {
    key = decodeURIComponent(path);
  } catch {
  }
  const hash = map[key];
  return hash ? `v/${hash}/${url}` : url;
}

// source/fetch-retry.js
var BUSY = /* @__PURE__ */ new Set([429, 503]);
var ROUNDS = 7;
var TRIES = 40;
var BUSY_AT_ONCE = 3;
var MAX_WAIT_MS = 3e4;
var resumeAt = 0;
var rounds = 0;
var limited = false;
var running = 0;
var queue = [];
var busyNotice = null;
function onServerBusy(fn) {
  busyNotice = fn;
}
function waitTime(retryAfter, attempt, most) {
  const asked = retryAfter ? /^\s*\d+\s*$/.test(retryAfter) ? Number(retryAfter) * 1e3 : Date.parse(retryAfter) - Date.now() : 0;
  return Math.min(most, Math.max(1e3 * 2 ** attempt, asked || 0));
}
var sleep = (ms) => new Promise((resolve) => {
  setTimeout(resolve, ms);
});
async function send(url, options) {
  while (limited && running >= BUSY_AT_ONCE) await new Promise((resolve) => {
    queue.push(resolve);
  });
  running++;
  try {
    for (let left = resumeAt - Date.now(); left > 0; left = resumeAt - Date.now()) await sleep(left);
    const at = Date.now();
    return { at, r: await fetch(url, options) };
  } finally {
    running--;
    const next = queue.shift();
    if (next) next();
  }
}
async function fetchOk(path, options, { quiet = false } = {}) {
  const url = fileUrl(path);
  for (let tries = 1; ; tries++) {
    const { at, r } = await send(url, options);
    if (r.ok) {
      rounds = 0;
      return r;
    }
    if (!BUSY.has(r.status)) throw new Error(`${url}: HTTP ${r.status}`);
    limited = true;
    if (at >= resumeAt) {
      const ms = waitTime(r.headers.get("Retry-After"), rounds++, MAX_WAIT_MS);
      resumeAt = Date.now() + ms;
      if (!quiet && busyNotice && rounds < ROUNDS) busyNotice(ms);
    }
    if (rounds >= ROUNDS || tries >= TRIES) throw new Error(`${url}: HTTP ${r.status}`);
  }
}

// source/host/game-files.js
var MENU = /^(a2\.ini|a2mrcs?\.(img|ind))$/;
var GameFiles = class {
  constructor(vfs) {
    this.vfs = vfs;
    this.jobs = /* @__PURE__ */ new Map();
    this.done = 0;
    this.total = 0;
    this.onProgress = null;
  }
  async open() {
    this.sizes = await (await fetchOk("game/files.json")).json();
    this.vfs.add("a2intro.smk", new Uint8Array(1));
  }
  names(part) {
    return Object.keys(this.sizes).filter((n) => MENU.test(n) === (part === "menu"));
  }
  /** Loads what the menu or the race needs. A failed file is asked for again by the next call. */
  load(part) {
    return Promise.all(this.names(part).map((n) => this.file(n)));
  }
  file(name) {
    let job = this.jobs.get(name);
    if (!job) {
      job = this.fetch(name).catch((e) => {
        this.jobs.delete(name);
        throw e;
      });
      this.jobs.set(name, job);
    }
    return job;
  }
  async fetch(name) {
    const size = this.sizes[name];
    const r = await fetchOk("game/files/" + name);
    const out = new Uint8Array(size);
    let at = 0;
    this.total += size;
    const reader = r.body.getReader();
    for (; ; ) {
      const { done, value } = await reader.read();
      if (done) break;
      if (at + value.length > size) throw new Error(`${name}: more than ${size} bytes`);
      out.set(value, at);
      at += value.length;
      this.done += value.length;
      if (this.onProgress) this.onProgress();
    }
    if (at !== size) throw new Error(`${name}: ${at} of ${size} bytes`);
    this.vfs.add(name, out);
  }
  progress(part) {
    let have = 0;
    let all = 0;
    for (const n of this.names(part)) {
      all += this.sizes[n];
      if (this.vfs.exists(n)) have += this.sizes[n];
    }
    return all ? have / all : 1;
  }
};

// source/render/interpolate.js
var FAR = 90;
var CAMERA_JUMP = 60;
var TURN = 0.5;
var camera = (v) => {
  const p = [0, 0, 0];
  for (let r = 0; r < 3; r++) p[r] = -(v[12] * v[r * 4] + v[13] * v[r * 4 + 1] + v[14] * v[r * 4 + 2]);
  return p;
};
function blendRotation(a, b, t2, out) {
  let turned = 0;
  for (let r = 0; r < 3; r++) {
    const i = r * 4;
    const la = Math.hypot(a[i], a[i + 1], a[i + 2]);
    const lb = Math.hypot(b[i], b[i + 1], b[i + 2]);
    if (!la || !lb) return false;
    if ((a[i] * b[i] + a[i + 1] * b[i + 1] + a[i + 2] * b[i + 2]) / (la * lb) < TURN) return false;
    let l = 0;
    for (let k = 0; k < 3; k++) {
      out[i + k] = a[i + k] * (1 - t2) + b[i + k] * t2;
      l += out[i + k] ** 2;
    }
    const s = (la * (1 - t2) + lb * t2) / Math.sqrt(l);
    for (let k = 0; k < 3; k++) out[i + k] *= s;
    turned++;
  }
  return turned === 3;
}
function blendWorld(a, b, t2, out) {
  out.set(b);
  if (!blendRotation(a, b, t2, out)) for (let r = 0; r < 3; r++) for (let k = 0; k < 3; k++) out[r * 4 + k] = b[r * 4 + k];
  for (let k = 12; k < 15; k++) out[k] = a[k] * (1 - t2) + b[k] * t2;
  return out;
}
function blendView(a, b, t2, out) {
  const ca = camera(a);
  const cb = camera(b);
  out.set(b);
  if (!blendRotation(a, b, t2, out)) {
    out.set(b);
    return out;
  }
  const c = ca.map((v, k) => v * (1 - t2) + cb[k] * t2);
  for (let k = 0; k < 3; k++) out[12 + k] = -(c[0] * out[k] + c[1] * out[4 + k] + c[2] * out[8 + k]);
  return out;
}
var sameMatrix = (a, b) => {
  if (a === b) return true;
  for (let k = 0; k < 16; k++) if (a[k] !== b[k]) return false;
  return true;
};
var sameViewport = (a, b) => a === b || a && b && a.x === b.x && a.y === b.y && a.width === b.width && a.height === b.height && a.scaleX === b.scaleX && a.scaleY === b.scaleY;
function link(prev, cur) {
  for (const d of cur.draws) {
    d.from = null;
    d.travel = null;
  }
  if (!prev || !prev.draws.length || !cur.draws.length) return false;
  const a = prev.draws[0];
  const b = cur.draws[0];
  if (!sameViewport(a.viewport, b.viewport) || !sameMatrix(a.proj, b.proj)) return false;
  const pa = camera(a.view);
  const pb = camera(b.view);
  cur.cameraStep = Math.hypot(pb[0] - pa[0], pb[1] - pa[1], pb[2] - pa[2]);
  if (cur.cameraStep > CAMERA_JUMP + (prev.cameraStep || 0)) {
    cur.cameraStep = 0;
    return false;
  }
  const bySource = /* @__PURE__ */ new Map();
  for (const d of prev.draws) {
    const key = d.source * 8 + (d.part & 7);
    if (!bySource.has(key)) bySource.set(key, []);
    bySource.get(key).push(d);
  }
  const groups = /* @__PURE__ */ new Map();
  for (const d of cur.draws) {
    const key = d.source * 8 + (d.part & 7);
    if (!bySource.has(key)) continue;
    if (!groups.has(key)) groups.set(key, []);
    groups.get(key).push(d);
  }
  for (const [key, now] of groups) {
    const before = bySource.get(key);
    const pairs = [];
    for (const d of now) {
      for (const p of before) {
        if (p.geometry !== d.geometry) continue;
        const e = p.travel || [0, 0, 0];
        const off = Math.hypot(d.world[12] - p.world[12] - e[0], d.world[13] - p.world[13] - e[1], d.world[14] - p.world[14] - e[2]);
        const still = Math.hypot(d.world[12] - p.world[12], d.world[13] - p.world[13], d.world[14] - p.world[14]);
        const cost = Math.min(off, still);
        if (cost < FAR) pairs.push([cost, d, p]);
      }
    }
    pairs.sort((x, y) => x[0] - y[0]);
    const used = /* @__PURE__ */ new Set();
    for (const [, d, p] of pairs) {
      if (d.from || used.has(p)) continue;
      used.add(p);
      d.from = p.world;
      d.travel = [12, 13, 14].map((k) => d.world[k] - p.world[k]);
    }
  }
  return true;
}

// source/render/layout.js
var RATIO = 4 / 3;
function layoutOf(width, height, mode, viewport, insets = {}) {
  const { top = 0, bottom = 0, left = 0, right = 0 } = insets;
  const wide = width / height >= RATIO;
  const freeH = height - top - (viewport && !wide ? bottom : 0);
  let sy = wide ? height / mode.height : width / mode.width / RATIO * (mode.width / mode.height);
  let sx = sy * RATIO * mode.height / mode.width;
  const w = mode.width * sx;
  const h = mode.height * sy;
  const cx = Math.round((width - w) / 2);
  if (!viewport) {
    const y = Math.round((height - h) / 2);
    return { sx, sy, x3d: cx, y3d: y, parts: [{ x: 0, y: 0, w: mode.width, h: mode.height, dx: cx, dy: y }] };
  }
  const m = mode.width / 640;
  const strip = Math.round(76 * m);
  const half = mode.width / 2;
  const vh = viewport.y + viewport.height;
  const dash = mode.height - vh;
  const parts = [];
  let y3d;
  if (wide) {
    y3d = 0;
    parts.push({ x: 0, y: 0, w: half, h: strip, dx: left, dy: top });
    parts.push({ x: half, y: 0, w: half, h: strip, dx: width - right - half * sx, dy: top });
    parts.push({ x: 0, y: strip, w: mode.width, h: vh - strip, dx: cx, dy: strip * sy });
    if (dash > 0) parts.push({ x: 0, y: vh, w: mode.width, h: dash, dx: cx, dy: height - dash * sy, opaque: true });
  } else {
    const floor = height - bottom;
    const dashTop = floor - dash * sy;
    const centre = dash > 0 ? Math.min(dashTop - viewport.height / 2 * sy, top + freeH * 0.5) : top + freeH * 0.52;
    y3d = Math.round(centre - (viewport.y + viewport.height / 2) * sy);
    parts.push({ x: 0, y: 0, w: mode.width, h: strip, dx: 0, dy: top });
    if (dash > 0) {
      parts.push({ x: 0, y: strip, w: mode.width, h: vh - strip, dx: 0, dy: y3d + strip * sy });
      parts.push({ x: 0, y: vh, w: mode.width, h: dash, dx: 0, dy: dashTop, opaque: true });
    } else {
      const gauges = Math.round(330 * m * (mode.height / (480 * m)));
      parts.push({ x: 0, y: strip, w: mode.width, h: gauges - strip, dx: 0, dy: y3d + strip * sy });
      parts.push({ x: 0, y: gauges, w: mode.width, h: mode.height - gauges, dx: 0, dy: floor - (mode.height - gauges) * sy });
    }
  }
  return { sx, sy, x3d: cx, y3d, parts };
}
function toMode(l, x, y) {
  const p = l.parts[0];
  return { x: (x - p.dx) / l.sx + p.x, y: (y - p.dy) / l.sy + p.y };
}

// source/render/renderer.js
var VS = `#version 300 es
precision highp float;
uniform mat4 uTransform;
layout(location=0) in vec3 aPosition;
layout(location=1) in vec4 aColor;
layout(location=2) in vec2 aUV;
out vec2 vUV; out vec4 vColor;
void main() { vUV = aUV; vColor = aColor.bgra; gl_Position = uTransform * vec4(aPosition, 1.0); }`;
var FS = `#version 300 es
precision highp float;
uniform sampler2D uMap; uniform float uTextured, uTint, uKeyed;
in vec2 vUV; in vec4 vColor; out vec4 color;
void main() {
  vec4 t = uTextured > 0.5 ? texture(uMap, vUV) : vec4(1.0);
  if (uKeyed > 0.5) { if (t.a < 0.5) discard; t.rgb /= t.a; }
  color = vec4(uTint > 0.5 ? t.rgb * vColor.rgb : t.rgb, 1.0);
}`;
var FLAT_VS = `#version 300 es
precision highp float;
uniform vec4 uFrom, uTo; out vec2 vAt;
void main() { vec2 p = vec2(gl_VertexID & 1, gl_VertexID >> 1); vAt = uFrom.xy + p * uFrom.zw; gl_Position = vec4(uTo.xy + p * uTo.zw, 0.0, 1.0); }`;
var FLAT_FS = `#version 300 es
precision highp float; precision highp usampler2D;
uniform usampler2D uSurface; uniform sampler2D uPalette; uniform float uIndexed; uniform int uKey; uniform vec2 uSharp; uniform vec4 uBounds;
in vec2 vAt; out vec4 color;
vec4 at(ivec2 p) {
  p = clamp(p, ivec2(uBounds.xy), ivec2(uBounds.zw) - 1);
  uint v = texelFetch(uSurface, p, 0).r;
  if (int(v) == uKey) return vec4(0.0);
  if (uIndexed > 0.5) return vec4(texelFetch(uPalette, ivec2(int(v), 0), 0).rgb, 1.0);
  return vec4(float(v >> 11) / 31.0, float((v >> 5) & 63u) / 63.0, float(v & 31u) / 31.0, 1.0);
}
void main() {
  vec2 q = vAt - 0.5; ivec2 i = ivec2(floor(q)); vec2 f = clamp((fract(q) - 0.5) * uSharp + 0.5, 0.0, 1.0);
  color = mix(mix(at(i), at(i + ivec2(1, 0)), f.x), mix(at(i + ivec2(0, 1)), at(i + ivec2(1, 1)), f.x), f.y);
}`;
var COPY_FS = `#version 300 es
precision highp float; uniform sampler2D uMap; in vec2 vAt; out vec4 color;
void main() { color = vec4(texture(uMap, vAt).rgb, 1.0); }`;
var SAMPLE_BUDGET = 16e7;
var Renderer = class {
  constructor(canvas, { onLost } = {}) {
    this.canvas = canvas;
    this.memory = null;
    this.cur = null;
    this.prev = null;
    this.blend = false;
    this.insets = {};
    this.settings = { size: () => ({ width: canvas.width, height: canvas.height }), samples: 0 };
    this.info = {};
    const gl = canvas.getContext("webgl2", { alpha: false, antialias: false, depth: false, stencil: false, powerPreference: "high-performance" });
    if (!gl) throw new Error("WebGL 2");
    this.gl = gl;
    canvas.addEventListener("webglcontextlost", (e) => {
      e.preventDefault();
      this.lost = true;
      if (onLost) onLost();
    });
    canvas.addEventListener("webglcontextrestored", () => {
      this.lost = false;
      this.setup();
    });
    this.setup();
  }
  setup() {
    const gl = this.gl;
    this.buffers = /* @__PURE__ */ new Map();
    this.textures = /* @__PURE__ */ new Map();
    this.target = null;
    this.flat = { surface: null, width: 0, height: 0, bits: 0 };
    const program = (vs, fs) => {
      const p = gl.createProgram();
      for (const [type, src] of [[gl.VERTEX_SHADER, vs], [gl.FRAGMENT_SHADER, fs]]) {
        const s = gl.createShader(type);
        gl.shaderSource(s, src);
        gl.compileShader(s);
        if (!gl.getShaderParameter(s, gl.COMPILE_STATUS) && !gl.isContextLost()) throw new Error(gl.getShaderInfoLog(s));
        gl.attachShader(p, s);
      }
      gl.linkProgram(p);
      if (!gl.getProgramParameter(p, gl.LINK_STATUS) && !gl.isContextLost()) throw new Error(gl.getProgramInfoLog(p));
      const u = {};
      const n = gl.getProgramParameter(p, gl.ACTIVE_UNIFORMS) || 0;
      for (let k = 0; k < n; k++) {
        const { name } = gl.getActiveUniform(p, k);
        u[name] = gl.getUniformLocation(p, name);
      }
      return { p, u };
    };
    this.solid = program(VS, FS);
    this.flatProgram = program(FLAT_VS, FLAT_FS);
    this.copy = program(FLAT_VS, COPY_FS);
    this.emptyVao = gl.createVertexArray();
    this.anisotropy = gl.getExtension("EXT_texture_filter_anisotropic");
    this.palette = gl.createTexture();
    gl.bindTexture(gl.TEXTURE_2D, this.palette);
    this.nearest();
    gl.texStorage2D(gl.TEXTURE_2D, 1, gl.RGBA8, 256, 1);
    this.maxSize = Math.min(gl.getParameter(gl.MAX_RENDERBUFFER_SIZE), gl.getParameter(gl.MAX_TEXTURE_SIZE), 16384);
    this.sampleList = [...gl.getInternalformatParameter(gl.RENDERBUFFER, gl.RGBA8, gl.SAMPLES) || []].filter((n) => n > 1).sort((a, b) => a - b);
    if (this.picture) this.picture.fresh = true;
  }
  nearest() {
    const gl = this.gl;
    for (const [k, v] of [[gl.TEXTURE_MIN_FILTER, gl.NEAREST], [gl.TEXTURE_MAG_FILTER, gl.NEAREST], [gl.TEXTURE_WRAP_S, gl.CLAMP_TO_EDGE], [gl.TEXTURE_WRAP_T, gl.CLAMP_TO_EDGE]]) gl.texParameteri(gl.TEXTURE_2D, k, v);
  }
  // --- what the program hands over --------------------------------------------------------------
  /**
   * A finished picture: the surface at a page flip, with the scene drawn into it. The surface's
   * pixels are copied, because the game goes on writing. key: the value that lets the 3D view through.
   */
  step(machine, surface, scene, palette, key) {
    const { u8, u16 } = machine;
    const { width, height, format } = surface;
    const at = surface.memory();
    const bits = format.bits;
    const p = this.picture && this.picture.width === width && this.picture.height === height && this.picture.bits === bits ? this.picture : { width, height, bits, pixels: bits === 8 ? new Uint8Array(width * height) : new Uint16Array(width * height), palette: new Uint8Array(1024) };
    const size = bits >> 3;
    if (surface.pitch === width * size) p.pixels.set(bits === 8 ? u8.subarray(at, at + width * height) : u16.subarray(at >> 1, (at >> 1) + width * height));
    else {
      for (let y = 0; y < height; y++) {
        const q = at + y * surface.pitch;
        p.pixels.set(bits === 8 ? u8.subarray(q, q + width) : u16.subarray(q >> 1, (q >> 1) + width), y * width);
      }
    }
    if (palette) p.palette.set(u8.subarray(palette.ptr, palette.ptr + 1024));
    p.key = scene ? key : -1;
    p.fresh = true;
    this.picture = p;
    this.prev = scene ? this.cur : null;
    this.cur = scene;
    this.blend = scene ? link(this.prev, scene) : false;
    if (scene) {
      for (const d of scene.draws) if (d.texture) this.texture(d.texture, machine);
    }
    this.memory = machine;
  }
  /** The program ended or a new one starts: nothing of its memory is used any more. */
  reset(keepPicture = false) {
    const gl = this.gl;
    for (const b of this.buffers.values()) {
      gl.deleteVertexArray(b.vao);
      gl.deleteBuffer(b.vertices);
      gl.deleteBuffer(b.indices);
    }
    for (const t2 of this.textures.values()) gl.deleteTexture(t2.texture);
    this.buffers.clear();
    this.textures.clear();
    this.cur = null;
    this.prev = null;
    if (!keepPicture) this.picture = null;
    else if (this.picture) this.picture.key = -1;
  }
  geometryFreed(geometry) {
    const b = this.buffers.get(geometry.id);
    if (!b) return;
    const gl = this.gl;
    gl.deleteVertexArray(b.vao);
    gl.deleteBuffer(b.vertices);
    gl.deleteBuffer(b.indices);
    this.buffers.delete(geometry.id);
  }
  surfaceFreed(surface) {
    const t2 = this.textures.get(surface);
    if (t2) this.gl.deleteTexture(t2.texture);
    this.textures.delete(surface);
  }
  // --- resources -----------------------------------------------------------------------------------
  buffer(g) {
    let b = this.buffers.get(g.id);
    if (b) return b;
    const gl = this.gl;
    b = { vao: gl.createVertexArray(), vertices: gl.createBuffer(), indices: gl.createBuffer() };
    gl.bindVertexArray(b.vao);
    gl.bindBuffer(gl.ARRAY_BUFFER, b.vertices);
    gl.bufferData(gl.ARRAY_BUFFER, g.vertices, gl.STATIC_DRAW);
    gl.bindBuffer(gl.ELEMENT_ARRAY_BUFFER, b.indices);
    gl.bufferData(gl.ELEMENT_ARRAY_BUFFER, g.indices, gl.STATIC_DRAW);
    gl.enableVertexAttribArray(0);
    gl.vertexAttribPointer(0, 3, gl.FLOAT, false, 32, 0);
    gl.enableVertexAttribArray(1);
    gl.vertexAttribPointer(1, 4, gl.UNSIGNED_BYTE, true, 32, 16);
    gl.enableVertexAttribArray(2);
    gl.vertexAttribPointer(2, 2, gl.FLOAT, false, 32, 24);
    gl.bindVertexArray(null);
    this.buffers.set(g.id, b);
    return b;
  }
  /** The texture of a surface; read from the game's memory again when the game wrote to it. */
  texture(s, machine = this.memory) {
    let t2 = this.textures.get(s);
    if (t2 && (!s.ptr || t2.generation === s.generation && t2.key === s.colorKey)) return t2;
    if (!s.ptr) return null;
    const gl = this.gl;
    const { u8, u16 } = machine;
    const { width: w, height: h, pitch } = s;
    const out = new Uint8Array(w * h * 4);
    const pal = s.palette;
    let holes = 0;
    for (let y = 0; y < h; y++) {
      for (let x = 0, o = y * w * 4; x < w; x++, o += 4) {
        let v;
        if (s.format.bits === 8) {
          v = u8[s.ptr + y * pitch + x];
          const q = pal ? pal.ptr + v * 4 : 0;
          out[o] = u8[q];
          out[o + 1] = u8[q + 1];
          out[o + 2] = u8[q + 2];
        } else {
          v = u16[s.ptr + y * pitch + x * 2 >> 1];
          out[o] = (v >> 11) * 527 + 23 >> 6;
          out[o + 1] = (v >> 5 & 63) * 259 + 33 >> 6;
          out[o + 2] = (v & 31) * 527 + 23 >> 6;
        }
        if (v === s.colorKey) {
          out[o] = out[o + 1] = out[o + 2] = out[o + 3] = 0;
          holes++;
        } else out[o + 3] = 255;
      }
    }
    if (t2) gl.deleteTexture(t2.texture);
    t2 = { texture: gl.createTexture(), generation: s.generation, key: s.colorKey, keyed: holes > 0, top: null };
    let r = 0;
    let g = 0;
    let b = 0;
    for (let x = 0; x < w; x++) {
      r += out[x * 4];
      g += out[x * 4 + 1];
      b += out[x * 4 + 2];
    }
    t2.top = [r / w / 255, g / w / 255, b / w / 255];
    gl.bindTexture(gl.TEXTURE_2D, t2.texture);
    gl.texImage2D(gl.TEXTURE_2D, 0, gl.RGBA8, w, h, 0, gl.RGBA, gl.UNSIGNED_BYTE, out);
    gl.texParameteri(gl.TEXTURE_2D, gl.TEXTURE_MAG_FILTER, gl.LINEAR);
    gl.texParameteri(gl.TEXTURE_2D, gl.TEXTURE_MIN_FILTER, t2.keyed ? gl.LINEAR : gl.LINEAR_MIPMAP_LINEAR);
    if (!t2.keyed) {
      gl.generateMipmap(gl.TEXTURE_2D);
      if (this.anisotropy) gl.texParameterf(gl.TEXTURE_2D, this.anisotropy.TEXTURE_MAX_ANISOTROPY_EXT, Math.min(8, gl.getParameter(this.anisotropy.MAX_TEXTURE_MAX_ANISOTROPY_EXT)));
    }
    this.textures.set(s, t2);
    return t2;
  }
  /** The 3D picture's own target: colour texture with its smaller copies, and multisampled buffers. */
  targetOf(width, height, samples) {
    const gl = this.gl;
    const t2 = this.target;
    if (t2 && t2.width === width && t2.height === height && t2.samples === samples) return t2;
    this.dropTarget();
    const n = { width, height, samples, framebuffer: gl.createFramebuffer(), texture: gl.createTexture(), depth: gl.createRenderbuffer(), resolve: null, color: null };
    gl.bindTexture(gl.TEXTURE_2D, n.texture);
    gl.texStorage2D(gl.TEXTURE_2D, Math.floor(Math.log2(Math.max(width, height))) + 1, gl.RGBA8, width, height);
    gl.texParameteri(gl.TEXTURE_2D, gl.TEXTURE_MIN_FILTER, gl.LINEAR_MIPMAP_LINEAR);
    gl.texParameteri(gl.TEXTURE_2D, gl.TEXTURE_MAG_FILTER, gl.LINEAR);
    gl.texParameteri(gl.TEXTURE_2D, gl.TEXTURE_WRAP_S, gl.CLAMP_TO_EDGE);
    gl.texParameteri(gl.TEXTURE_2D, gl.TEXTURE_WRAP_T, gl.CLAMP_TO_EDGE);
    gl.bindRenderbuffer(gl.RENDERBUFFER, n.depth);
    gl.renderbufferStorageMultisample(gl.RENDERBUFFER, samples, gl.DEPTH_COMPONENT32F, width, height);
    gl.bindFramebuffer(gl.FRAMEBUFFER, n.framebuffer);
    gl.framebufferRenderbuffer(gl.FRAMEBUFFER, gl.DEPTH_ATTACHMENT, gl.RENDERBUFFER, n.depth);
    if (samples) {
      n.color = gl.createRenderbuffer();
      gl.bindRenderbuffer(gl.RENDERBUFFER, n.color);
      gl.renderbufferStorageMultisample(gl.RENDERBUFFER, samples, gl.RGBA8, width, height);
      gl.framebufferRenderbuffer(gl.FRAMEBUFFER, gl.COLOR_ATTACHMENT0, gl.RENDERBUFFER, n.color);
      n.resolve = gl.createFramebuffer();
      gl.bindFramebuffer(gl.FRAMEBUFFER, n.resolve);
    }
    gl.framebufferTexture2D(gl.FRAMEBUFFER, gl.COLOR_ATTACHMENT0, gl.TEXTURE_2D, n.texture, 0);
    n.ok = gl.getError() === gl.NO_ERROR && gl.checkFramebufferStatus(gl.FRAMEBUFFER) === gl.FRAMEBUFFER_COMPLETE;
    this.target = n;
    return n;
  }
  dropTarget() {
    const t2 = this.target;
    if (!t2) return;
    const gl = this.gl;
    gl.deleteFramebuffer(t2.framebuffer);
    if (t2.resolve) gl.deleteFramebuffer(t2.resolve);
    gl.deleteTexture(t2.texture);
    gl.deleteRenderbuffer(t2.depth);
    if (t2.color) gl.deleteRenderbuffer(t2.color);
    this.target = null;
  }
  // --- drawing ------------------------------------------------------------------------------------------
  /** Draws the last picture; between: 0 is the step before it, 1 the last step itself. */
  render(between = 1) {
    if (this.lost || !this.picture) return;
    const gl = this.gl;
    const { width: W, height: H } = this.canvas;
    const p = this.picture;
    const scene = this.cur && this.cur.draws.length ? this.cur : null;
    const viewport = scene ? scene.viewport || scene.draws[0].viewport : null;
    const l = layoutOf(W, H, p, viewport, this.insets);
    this.layout = l;
    if (scene) this.drawScene(scene, viewport, l, between, W, H);
    gl.bindFramebuffer(gl.FRAMEBUFFER, null);
    gl.viewport(0, 0, W, H);
    gl.disable(gl.DEPTH_TEST);
    gl.disable(gl.CULL_FACE);
    gl.bindVertexArray(this.emptyVao);
    gl.activeTexture(gl.TEXTURE0);
    if (scene) {
      gl.useProgram(this.copy.p);
      gl.bindTexture(gl.TEXTURE_2D, this.target.texture);
      gl.uniform1i(this.copy.u.uMap, 0);
      gl.uniform4f(this.copy.u.uFrom, 0, 0, 1, 1);
      gl.uniform4f(this.copy.u.uTo, -1, -1, 2, 2);
      gl.drawArrays(gl.TRIANGLE_STRIP, 0, 4);
    } else {
      gl.clearColor(0, 0, 0, 1);
      gl.clear(gl.COLOR_BUFFER_BIT);
    }
    this.drawFlat(p, l, W, H);
  }
  drawFlat(p, l, W, H) {
    const gl = this.gl;
    const f = this.flat;
    if (p.width !== f.width || p.height !== f.height || p.bits !== f.bits) {
      if (f.surface) gl.deleteTexture(f.surface);
      Object.assign(f, { surface: gl.createTexture(), width: p.width, height: p.height, bits: p.bits });
      gl.bindTexture(gl.TEXTURE_2D, f.surface);
      this.nearest();
      gl.texStorage2D(gl.TEXTURE_2D, 1, p.bits === 8 ? gl.R8UI : gl.R16UI, p.width, p.height);
      p.fresh = true;
    }
    if (p.fresh) {
      gl.bindTexture(gl.TEXTURE_2D, f.surface);
      gl.pixelStorei(gl.UNPACK_ALIGNMENT, 1);
      gl.texSubImage2D(gl.TEXTURE_2D, 0, 0, 0, p.width, p.height, gl.RED_INTEGER, p.bits === 8 ? gl.UNSIGNED_BYTE : gl.UNSIGNED_SHORT, p.pixels);
      gl.bindTexture(gl.TEXTURE_2D, this.palette);
      gl.texSubImage2D(gl.TEXTURE_2D, 0, 0, 0, 256, 1, gl.RGBA, gl.UNSIGNED_BYTE, p.palette);
      gl.pixelStorei(gl.UNPACK_ALIGNMENT, 4);
      p.fresh = false;
    }
    const { p: program, u } = this.flatProgram;
    gl.useProgram(program);
    gl.activeTexture(gl.TEXTURE1);
    gl.bindTexture(gl.TEXTURE_2D, this.palette);
    gl.activeTexture(gl.TEXTURE0);
    gl.bindTexture(gl.TEXTURE_2D, f.surface);
    gl.uniform1i(u.uSurface, 0);
    gl.uniform1i(u.uPalette, 1);
    gl.uniform1f(u.uIndexed, p.bits === 8 ? 1 : 0);
    gl.uniform2f(u.uSharp, Math.max(1, l.sx), Math.max(1, l.sy));
    gl.enable(gl.BLEND);
    gl.blendFunc(gl.ONE, gl.ONE_MINUS_SRC_ALPHA);
    for (const q of l.parts) {
      gl.uniform1i(u.uKey, q.opaque ? -1 : p.key);
      gl.uniform4f(u.uBounds, q.x, q.y, q.x + q.w, q.y + q.h);
      gl.uniform4f(u.uFrom, q.x, q.y, q.w, q.h);
      gl.uniform4f(u.uTo, q.dx / W * 2 - 1, 1 - q.dy / H * 2, q.w * l.sx / W * 2, -q.h * l.sy / H * 2);
      gl.drawArrays(gl.TRIANGLE_STRIP, 0, 4);
    }
    gl.disable(gl.BLEND);
  }
  sizeFor(W, H) {
    const want = this.settings.size(W, H);
    let samples = 0;
    for (const n of this.sampleList) if (n <= this.settings.samples) samples = n;
    let s = Math.min(1, this.maxSize / want.width, this.maxSize / want.height);
    const total = want.width * want.height * s * s * Math.max(1, samples);
    if (total > SAMPLE_BUDGET) s *= Math.sqrt(SAMPLE_BUDGET / total);
    if (this.shrink) s *= this.shrink;
    const width = Math.max(16, Math.round(want.width * s));
    const height = Math.max(16, Math.round(want.height * s));
    return { width, height, samples, limited: s < 0.999, wantedWidth: want.width, wantedHeight: want.height, scale: want.scale * s };
  }
  drawScene(scene, vp, l, between, W, H) {
    const gl = this.gl;
    let size = this.sizeFor(W, H);
    let target = this.targetOf(size.width, size.height, size.samples);
    for (let k = 0; !target.ok && k < 6; k++) {
      this.shrink = (this.shrink || 1) * 0.7;
      this.dropTarget();
      size = this.sizeFor(W, H);
      target = this.targetOf(size.width, size.height, size.samples);
    }
    this.info = { ...size, sampleList: this.sampleList, maxSize: this.maxSize };
    gl.bindFramebuffer(gl.FRAMEBUFFER, target.framebuffer);
    gl.viewport(0, 0, target.width, target.height);
    const sky = scene.draws[0].texture && this.textures.get(scene.draws[0].texture);
    const c = sky ? sky.top : scene.background;
    gl.clearColor(c[0], c[1], c[2], 1);
    gl.depthMask(true);
    gl.clearDepth(1);
    gl.clear(gl.COLOR_BUFFER_BIT | gl.DEPTH_BUFFER_BIT);
    const { p, u } = this.solid;
    gl.useProgram(p);
    gl.activeTexture(gl.TEXTURE0);
    gl.uniform1i(u.uMap, 0);
    gl.enable(gl.DEPTH_TEST);
    gl.frontFace(gl.CW);
    gl.cullFace(gl.BACK);
    const blend = this.blend && between < 1;
    const view = new Float64Array(16);
    const world = new Float64Array(16);
    const vp4 = new Float64Array(16);
    const m = new Float32Array(16);
    const ax = vp.scaleX * l.sx * 2 / W;
    const ay = vp.scaleY * l.sy * 2 / H;
    const bx = (l.x3d + (vp.x + vp.width / 2) * l.sx) / W * 2 - 1;
    const by = 1 - (l.y3d + (vp.y + vp.height / 2) * l.sy) / H * 2;
    let lastView = null;
    let lastProj = null;
    for (const d of scene.draws) {
      if (d.view !== lastView || d.proj !== lastProj) {
        lastView = d.view;
        lastProj = d.proj;
        if (blend) blendView(this.prev.draws[0].view, d.view, between, view);
        else view.set(d.view);
        const q = d.proj;
        for (let r = 0; r < 4; r++) {
          const v = [0, 0, 0, 0];
          for (let k = 0; k < 4; k++) for (let n = 0; n < 4; n++) v[k] += view[r * 4 + n] * q[n * 4 + k];
          vp4[r * 4] = v[0] * ax + v[3] * bx;
          vp4[r * 4 + 1] = v[1] * ay + v[3] * by;
          vp4[r * 4 + 2] = v[2] * 2 - v[3];
          vp4[r * 4 + 3] = v[3];
        }
      }
      if (blend && d.from) blendWorld(d.from, d.world, between, world);
      else world.set(d.world);
      for (let r = 0; r < 4; r++) {
        for (let k = 0; k < 4; k++) {
          m[r * 4 + k] = world[r * 4] * vp4[k] + world[r * 4 + 1] * vp4[4 + k] + world[r * 4 + 2] * vp4[8 + k] + world[r * 4 + 3] * vp4[12 + k];
        }
      }
      const st = d.state;
      gl.uniformMatrix4fv(u.uTransform, false, m);
      gl.depthMask(st.zWrite);
      gl.depthFunc(st.zEnable ? gl.LEQUAL : gl.ALWAYS);
      if (st.cull === 1) gl.disable(gl.CULL_FACE);
      else {
        gl.enable(gl.CULL_FACE);
        gl.cullFace(st.cull === 3 ? gl.BACK : gl.FRONT);
      }
      const t2 = d.texture ? this.textures.get(d.texture) : null;
      gl.uniform1f(u.uTextured, t2 ? 1 : 0);
      gl.uniform1f(u.uKeyed, t2 && t2.keyed ? 1 : 0);
      gl.uniform1f(u.uTint, st.mapBlend === 7 || st.mapBlend === 1 ? t2 ? 0 : 1 : 1);
      if (t2) gl.bindTexture(gl.TEXTURE_2D, t2.texture);
      gl.bindVertexArray(this.buffer(d.geometry).vao);
      gl.drawElements(gl.TRIANGLES, d.count, gl.UNSIGNED_SHORT, d.first * 2);
    }
    gl.depthMask(true);
    if (target.resolve) {
      gl.bindFramebuffer(gl.READ_FRAMEBUFFER, target.framebuffer);
      gl.bindFramebuffer(gl.DRAW_FRAMEBUFFER, target.resolve);
      gl.blitFramebuffer(0, 0, target.width, target.height, 0, 0, target.width, target.height, gl.COLOR_BUFFER_BIT, gl.NEAREST);
    }
    gl.bindTexture(gl.TEXTURE_2D, target.texture);
    const down = target.width > W * 1.05;
    if (down) gl.generateMipmap(gl.TEXTURE_2D);
    gl.texParameteri(gl.TEXTURE_2D, gl.TEXTURE_MIN_FILTER, down ? gl.LINEAR_MIPMAP_LINEAR : gl.LINEAR);
  }
};

// source/text.js
var CELL = 2888 / 2048;
var ASCENT = 2254 / 2888;
var SIZE_FIX = 716 / 688;
var decoder = new TextDecoder("windows-1252");
var unicode = (s) => decoder.decode(Uint8Array.from(s, (c) => c.charCodeAt(0) & 255));
var GameText = class {
  constructor() {
    this.canvas = document.createElement("canvas");
    this.ctx = this.canvas.getContext("2d", { willReadFrequently: true });
    this.cache = /* @__PURE__ */ new Map();
  }
  async load(url) {
    const face = new FontFace("GameText", `url(${url})`);
    document.fonts.add(await face.load());
  }
  /** Whole-pixel advance widths at the size Windows would pick for a cell height. */
  widths(font, text) {
    const em = font.height / CELL;
    this.ctx.font = '1000px GameText, "Arial Black", sans-serif';
    return Array.from(text, (c) => Math.round(this.ctx.measureText(c).width * em / 1e3));
  }
  measure(font, raw) {
    return { width: this.widths(font, unicode(raw)).reduce((a, b) => a + b, 0), height: font.height };
  }
  render(font, raw) {
    const key = font.height + "|" + raw;
    let r = this.cache.get(key);
    if (r) return r;
    const text = unicode(raw);
    const widths = this.widths(font, text);
    const width = widths.reduce((a, b) => a + b, 0);
    const { height } = font;
    const { canvas, ctx } = this;
    canvas.width = Math.max(1, width);
    canvas.height = height;
    ctx.font = `${(height / CELL * SIZE_FIX).toFixed(3)}px GameText, "Arial Black", sans-serif`;
    ctx.textBaseline = "alphabetic";
    ctx.fillStyle = "#fff";
    let x = 0;
    const base = Math.round(height * ASCENT);
    Array.from(text).forEach((c, k) => {
      ctx.fillText(c, x, base);
      x += widths[k];
    });
    const px = ctx.getImageData(0, 0, canvas.width, height).data;
    const mask = new Uint8Array(width * height);
    for (let k = 0; k < mask.length; k++) mask[k] = px[k * 4 + 3] > 110 ? 1 : 0;
    r = { width, height, mask };
    if (this.cache.size > 400) this.cache.clear();
    this.cache.set(key, r);
    return r;
  }
};

// source/audio/game-audio.js
var db = (v) => Math.pow(10, Math.max(-1e4, Math.min(0, v)) / 2e3);
var GameAudio = class {
  constructor(context, output) {
    this.ctx = context;
    this.output = output;
    this.voices = /* @__PURE__ */ new Set();
    this.missing = [];
  }
  /** One per program run: m holds the samples, clock the program's time. */
  attach(m, clock, listener) {
    this.m = m;
    this.clock = clock;
    this.listener = listener;
  }
  stopAll() {
    for (const b of [...this.voices]) this.stop(b);
  }
  filled(b) {
    const { u8, view } = this.m;
    const frame = (b.bits >> 3) * b.channels;
    const n = Math.floor(b.size / frame);
    if (!n || !this.ctx) return;
    const out = this.ctx.createBuffer(b.channels, n, Math.min(96e3, Math.max(8e3, b.baseFrequency)));
    for (let c = 0; c < b.channels; c++) {
      const d = out.getChannelData(c);
      if (b.bits === 8) for (let k = 0; k < n; k++) d[k] = (u8[b.ptr + k * b.channels + c] - 128) / 128;
      else for (let k = 0; k < n; k++) d[k] = view.getInt16(b.ptr + k * frame + c * 2, true) / 32768;
    }
    b.samples = out;
  }
  samplesOf(b) {
    return b.samples || b.source && b.source.samples;
  }
  apply(b) {
    if (!b.gain) return;
    let volume = db(b.volume);
    let pan = b.pan / 1e4;
    if (b.pos3d && b.mode !== 2) {
      const l = this.listener;
      const rel = b.mode === 1 ? b.position : b.position.map((v, k) => v - l.position[k]);
      const d = Math.hypot(...rel);
      if (d > b.minDistance) volume *= b.minDistance / (b.minDistance + (Math.min(d, b.maxDistance) - b.minDistance) * l.rolloffFactor);
      const right = [l.top[1] * l.front[2] - l.top[2] * l.front[1], l.top[2] * l.front[0] - l.top[0] * l.front[2], l.top[0] * l.front[1] - l.top[1] * l.front[0]];
      pan = d ? 0.8 * (rel[0] * right[0] + rel[1] * right[1] + rel[2] * right[2]) / d : 0;
    }
    const t2 = this.ctx.currentTime;
    b.gain.gain.setTargetAtTime(volume, t2, 8e-3);
    if (b.panner) b.panner.pan.setTargetAtTime(Math.max(-1, Math.min(1, pan)), t2, 8e-3);
  }
  play(b) {
    this.stop(b, true);
    const samples = this.samplesOf(b);
    if (!samples) return;
    const from = b.offset || 0;
    b.offset = 0;
    const s = this.ctx.createBufferSource();
    s.buffer = samples;
    s.loop = b.looping;
    s.playbackRate.value = b.frequency / b.baseFrequency;
    b.gain = this.ctx.createGain();
    b.gain.gain.value = 0;
    b.panner = null;
    if (b.pan || b.pos3d) {
      b.panner = this.ctx.createStereoPanner();
      s.connect(b.panner).connect(b.gain);
    } else s.connect(b.gain);
    b.gain.connect(this.output);
    this.apply(b);
    s.start(0, from);
    b.voice = s;
    b.at = this.clock.seconds;
    b.done = from;
    this.voices.add(b);
    const { gain } = b;
    s.onended = () => {
      gain.disconnect();
      if (b.voice === s && !b.looping) this.voices.delete(b);
    };
  }
  heard(b) {
    return b.done + (this.clock.seconds - b.at) * (b.frequency / b.baseFrequency);
  }
  playing(b) {
    return !!b.voice && (b.looping || this.heard(b) < this.samplesOf(b).duration);
  }
  stop(b, restart = false) {
    if (!b.voice) return;
    if (!restart) b.offset = this.playing(b) ? this.heard(b) % this.samplesOf(b).duration : 0;
    const { voice, gain } = b;
    b.voice = null;
    this.voices.delete(b);
    gain.gain.setTargetAtTime(0, this.ctx.currentTime, 4e-3);
    try {
      voice.stop(this.ctx.currentTime + 0.03);
    } catch {
    }
  }
  seek(b, bytes) {
    const at = bytes / ((b.bits >> 3) * b.channels) / b.baseFrequency;
    const on = this.playing(b);
    b.offset = at;
    if (on) this.play(b);
  }
  released(b) {
    this.stop(b);
    b.samples = null;
  }
  changed(b, what) {
    if (what === "frequency" && b.voice) {
      const { frequency } = b;
      const old = b.voice.playbackRate.value;
      b.done += (this.clock.seconds - b.at) * old;
      b.at = this.clock.seconds;
      b.voice.playbackRate.setTargetAtTime(frequency / b.baseFrequency, this.ctx.currentTime, 0.01);
    } else if (what === "pan" && b.voice && !b.panner && b.pan) {
      b.panner = this.ctx.createStereoPanner();
      b.voice.disconnect();
      b.voice.connect(b.panner).connect(b.gain);
      this.apply(b);
    } else this.apply(b);
  }
  listenerChanged() {
    for (const b of this.voices) if (b.pos3d) this.apply(b);
  }
};

// source/input/game-input.js
var HOLD = 0.07;
var CODES = {
  Escape: 27,
  Enter: 13,
  NumpadEnter: 13,
  Space: 32,
  Tab: 9,
  Backspace: 8,
  ShiftLeft: 16,
  ShiftRight: 16,
  ControlLeft: 17,
  ControlRight: 17,
  AltLeft: 18,
  AltRight: 18,
  ArrowLeft: 37,
  ArrowUp: 38,
  ArrowRight: 39,
  ArrowDown: 40,
  PageUp: 33,
  PageDown: 34,
  End: 35,
  Home: 36,
  Insert: 45,
  Delete: 46,
  NumpadMultiply: 106,
  NumpadAdd: 107,
  NumpadSubtract: 109,
  NumpadDecimal: 110,
  NumpadDivide: 111,
  Minus: 189,
  Equal: 187,
  Comma: 188,
  Period: 190,
  Slash: 191,
  Semicolon: 186,
  Quote: 222,
  BracketLeft: 219,
  BracketRight: 221,
  Backslash: 220,
  Backquote: 192,
  CapsLock: 20
};
function vkOf(code) {
  if (code.startsWith("Key")) return code.charCodeAt(3);
  if (code.startsWith("Digit")) return code.charCodeAt(5);
  if (code.startsWith("Numpad") && code.length === 7) return 96 + Number(code[6]);
  const fn = /^F(\d+)$/.exec(code);
  return fn ? 111 + Number(fn[1]) : CODES[code] || 0;
}
var ONCE = /* @__PURE__ */ new Set([116]);
var GameInput = class {
  constructor(clock = { seconds: 0 }) {
    this.clock = clock;
    this.held = /* @__PURE__ */ new Map();
    this.until = /* @__PURE__ */ new Map();
    this.seen = /* @__PURE__ */ new Set();
    this.events = [];
    this.mouseX = 320;
    this.mouseY = 240;
    this.joyX = 0;
    this.joyY = 0;
    this.joyButtons = 0;
  }
  attach(clock) {
    this.clock = clock;
    this.clear();
  }
  press(vk, char = "") {
    if (!vk) return;
    if (!this.held.has(vk)) this.seen.delete(vk);
    this.held.set(vk, this.clock.seconds);
    this.until.delete(vk);
    this.events.push({ type: "key", down: true, vk, char });
  }
  release(vk) {
    const since = this.held.get(vk);
    if (since === void 0) return;
    this.held.delete(vk);
    this.until.set(vk, since + HOLD);
    this.events.push({ type: "key", down: false, vk, char: "" });
  }
  tap(vk, char = "") {
    this.press(vk, char);
    this.release(vk);
  }
  mouse(down, button, x, y) {
    this.mouseX = x;
    this.mouseY = y;
    const vk = button === 2 ? 2 : 1;
    if (down) {
      this.held.set(vk, this.clock.seconds);
      this.until.delete(vk);
    } else if (this.held.has(vk)) {
      this.until.set(vk, this.held.get(vk) + HOLD);
      this.held.delete(vk);
    }
    this.events.push({ type: "mouse", down, button, x, y });
  }
  keyDown(vk) {
    let on = this.held.has(vk);
    if (!on && this.until.has(vk)) {
      if (this.clock.seconds < this.until.get(vk)) on = true;
      else this.until.delete(vk);
    }
    if (!on || !ONCE.has(vk)) return on;
    if (this.seen.has(vk)) return false;
    this.seen.add(vk);
    return true;
  }
  fillKeyboard(u8, p, size) {
    u8.fill(0, p, p + size);
  }
  takeEvents() {
    const e = this.events;
    this.events = [];
    return e;
  }
  clear() {
    for (const vk of [...this.held.keys()]) if (vk > 2) this.release(vk);
    this.held.clear();
    this.joyX = 0;
    this.joyY = 0;
  }
};

// source/input/touch.js
function axisDeadzone(value, deadzone = 0.18) {
  if (!Number.isFinite(value)) return 0;
  const magnitude = Math.min(1, Math.abs(value));
  const limit = Math.min(0.99, Math.max(0, deadzone));
  return magnitude <= limit ? 0 : Math.sign(value) * (magnitude - limit) / (1 - limit);
}
function touchWheelInput(clientX, clientY, { left, top, width, height }) {
  if (!(width > 0 && height > 0)) return { steer: 0, drive: 0 };
  const factor = (value, sensitivity) => Math.max(-1, Math.min(1, axisDeadzone(value, 0.1) / (1 - sensitivity)));
  return {
    steer: factor((clientX - left) / width * 2 - 1, 0.2),
    drive: factor(1 - (clientY - top) / height * 2, 0.65)
  };
}
function bindPress(el, change) {
  const held = /* @__PURE__ */ new Set();
  const end = (e) => {
    if (!held.delete(e.pointerId)) return;
    if (!held.size) {
      el.classList.remove("held");
      change(false);
    }
  };
  el.addEventListener("pointerdown", (e) => {
    if (e.pointerType === "mouse" && e.button !== 0) return;
    e.preventDefault();
    e.stopPropagation();
    held.add(e.pointerId);
    try {
      el.setPointerCapture(e.pointerId);
    } catch {
    }
    if (held.size === 1) {
      el.classList.add("held");
      change(true);
    }
  });
  for (const n of ["pointerup", "pointercancel", "lostpointercapture"]) el.addEventListener(n, end);
  el.addEventListener("contextmenu", (e) => e.preventDefault());
  return () => {
    if (!held.size) return;
    held.clear();
    el.classList.remove("held");
    change(false);
  };
}
var TouchWheel = class {
  constructor(el) {
    this.el = el;
    this.pointer = null;
    this.steer = 0;
    this.drive = 0;
    const move = (e) => {
      if (e.pointerId !== this.pointer) return;
      e.preventDefault();
      Object.assign(this, touchWheelInput(e.clientX, e.clientY, el.getBoundingClientRect()));
      this.show();
    };
    el.addEventListener("pointerdown", (e) => {
      if (this.pointer !== null || e.pointerType === "mouse" && e.button !== 0) return;
      e.preventDefault();
      e.stopPropagation();
      this.pointer = e.pointerId;
      try {
        el.setPointerCapture(e.pointerId);
      } catch {
      }
      move(e);
    });
    el.addEventListener("pointermove", move);
    for (const n of ["pointerup", "pointercancel", "lostpointercapture"]) {
      el.addEventListener(n, (e) => {
        if (e.pointerId === this.pointer) this.release();
      });
    }
    el.addEventListener("contextmenu", (e) => e.preventDefault());
  }
  get active() {
    return this.pointer !== null;
  }
  show() {
    this.el.style.setProperty("--steer-angle", `${this.steer * 90}deg`);
    this.el.dataset.drive = this.drive > 0 ? "forward" : this.drive < 0 ? "reverse" : "neutral";
    this.el.classList.toggle("held", this.active);
  }
  release() {
    this.pointer = null;
    this.steer = 0;
    this.drive = 0;
    this.show();
  }
};

// source/input/gamepad.js
var NAMES = ["a", "b", "x", "y", "lb", "rb", "lt", "rt", "back", "start", "l3", "r3", "up", "down", "left", "right"];
var Gamepad = class {
  constructor(deadzone) {
    this.deadzone = deadzone;
    this.was = {};
    this.index = null;
    this.onLost = null;
  }
  find() {
    let pads = [];
    try {
      pads = [...navigator.getGamepads ? navigator.getGamepads() : []].filter((p) => p && p.connected);
    } catch {
      return null;
    }
    return pads.find((p) => p.index === this.index) || pads.find((p) => p.mapping === "standard") || pads[0] || null;
  }
  /** The state now: held and newly pressed buttons, sticks, and whether the player touched it. */
  read() {
    const p = this.find();
    if (!p) {
      if (this.index !== null) {
        this.index = null;
        this.was = {};
        if (this.onLost) this.onLost();
      }
      return null;
    }
    const fresh = this.index !== p.index;
    this.index = p.index;
    const dz = this.deadzone();
    const value = (n) => p.buttons[n] ? p.buttons[n].value || (p.buttons[n].pressed ? 1 : 0) : 0;
    const axis = (n) => axisDeadzone(p.axes[n] || 0, dz);
    const held = {};
    const hit = {};
    const up = {};
    NAMES.forEach((n, k) => {
      held[n] = value(k) > 0.4;
      hit[n] = held[n] && !this.was[n] && !fresh;
      up[n] = !held[n] && !!this.was[n];
    });
    const out = { held, hit, up, x: axis(0), y: axis(1), rx: axis(2), ry: axis(3), lt: value(6), rt: value(7) };
    for (const [n, on] of [["sup", out.y < -0.5], ["sdown", out.y > 0.5], ["sleft", out.x < -0.5], ["sright", out.x > 0.5]]) {
      held[n] = on;
      hit[n] = on && !this.was[n] && !fresh;
    }
    this.was = { ...held };
    out.used = NAMES.some((n) => held[n]) || out.x !== 0 || out.y !== 0 || out.rx !== 0 || out.ry !== 0;
    return out;
  }
};

// source/settings.js
var KEY = "a2racer.settings";
var DEFAULTS = {
  language: "",
  resolution: "auto",
  renderScale: 100,
  msaa: 0,
  smooth: true,
  showFps: false,
  fullscreen: false,
  volume: 100,
  muted: false,
  touch: "auto",
  deadzone: 0.18,
  skipButton: true,
  overlay: true,
  developer: false
};
var SCALE_STOPS = Array.from({ length: 20 }, (_, k) => (k + 1) * 25);
var scaleStop = (v) => Number.isFinite(Number(v)) ? Math.min(500, Math.max(25, Math.round(Number(v) / 25) * 25)) : 100;
var scaleLabel = (pct) => `${(pct / 100).toLocaleString("nl-NL", { maximumFractionDigits: 2 })}\xD7`;
function useTouch(settings) {
  const choice = settings.get("touch");
  if (choice !== "auto") return choice === "on";
  return matchMedia("(pointer: coarse)").matches && navigator.maxTouchPoints > 0;
}
var fullscreenElement = () => document.fullscreenElement || document.webkitFullscreenElement || null;
var Settings = class {
  constructor() {
    this.values = { ...DEFAULTS };
    try {
      const saved = JSON.parse(localStorage.getItem(KEY) || "{}");
      for (const k of Object.keys(DEFAULTS)) if (typeof saved[k] === typeof DEFAULTS[k]) this.values[k] = saved[k];
    } catch {
    }
    this.values.renderScale = scaleStop(this.values.renderScale);
    if (!this.values.language) this.values.language = /^nl\b/i.test(navigator.language || "nl") ? "nl" : "en";
    this.listeners = /* @__PURE__ */ new Set();
  }
  get(k) {
    return this.values[k];
  }
  set(k, v) {
    this.values[k] = v;
    try {
      localStorage.setItem(KEY, JSON.stringify(this.values));
    } catch {
    }
    for (const l of this.listeners) l(k, v);
  }
  /** Size asked for the 3D picture in a window of w x h device pixels. */
  renderSize(w, h) {
    const res = this.values.resolution;
    const s = this.values.renderScale / 100;
    const base = res === "auto" ? 1 : Number(res) / Math.min(w, h);
    return { width: w * base * s, height: h * base * s, scale: s };
  }
};

// source/strings.js
var T = {
  nl: {
    loading: "Laden\u2026",
    start: "Klik, tik of druk op een toets om te beginnen",
    again: "Klik, tik of druk op een toets om opnieuw te beginnen",
    busy: "De server heeft het druk. Het laden gaat zo verder.",
    failed: "Laden mislukt. Klik of druk op een toets om het opnieuw te proberen.",
    crashed: "Er ging iets mis in het spel. Je bewaarde spelen zijn er nog. Klik of druk op een toets om verder te gaan.",
    noGpu: "Deze browser of computer heeft geen WebGL 2, en dat is nodig voor dit spel.",
    skip: "Overslaan",
    settings: "Instellingen",
    mute: "Geluid uit",
    unmute: "Geluid aan",
    pause: "Pauze",
    camera: "Camera",
    radar: "Radar",
    stop: "Stop",
    next: "Verder",
    gas: "Gas",
    brake: "Remmen",
    wheel: "Stuur: links en rechts sturen, omhoog gas geven, omlaag remmen en achteruitrijden",
    language: "Taal van dit venster",
    graphics: "Beeld",
    resolution: "Resolutie",
    auto: "Automatisch (scherm)",
    scale: "Renderschaal",
    msaa: "Anti-aliasing (MSAA)",
    off: "Uit",
    on: "Aan",
    smooth: "Vloeiende beweging",
    fps: "Beelden per seconde tonen",
    full: "Volledig scherm",
    sound: "Geluid",
    volume: "Volume",
    controls: "Besturing",
    touch: "Aanraakbesturing",
    autoTouch: "Automatisch",
    dead: "Dode zone gamepad",
    showSkip: "Knop Overslaan tonen",
    close: "Sluiten",
    dev: "Ontwikkelaarsgereedschap en onuitgebracht materiaal",
    hint: "F9 verbergt alle knoppen van deze versie of laat ze weer zien. Zonder toetsenbord: drie vingers tegelijk op het scherm, of beide sticks van de gamepad indrukken.",
    picture: "3D-beeld",
    limited: "Kleiner dan gevraagd ({w} \xD7 {h}): meer kan deze GPU niet aan.",
    noMsaa: "{n}\xD7 MSAA is er niet op deze GPU.",
    done: "Klaar",
    space: "spatie",
    devOn: "Ontwikkelaarsgereedschap tonen",
    devIntro: "Hiermee start je een losse race buiten je spel om. Je bewaarde spelen veranderen niet.",
    stage: "Etappe",
    devRace: "Losse race starten",
    devCamera: "Verborgen camera 4 (Z+O+Ctrl+F12)",
    devMode: "Beeldmodus",
    devBack: "Terug naar het gewone spel",
    devInfo: "Tijd per stap",
    reload: "Opnieuw proberen"
  },
  en: {
    loading: "Loading\u2026",
    start: "Click, tap or press a key to start",
    again: "Click, tap or press a key to start again",
    busy: "The server is busy. Loading will continue in a moment.",
    failed: "Loading failed. Click or press a key to try again.",
    crashed: "Something went wrong in the game. Your saved games are still there. Click or press a key to continue.",
    noGpu: "This browser or computer has no WebGL 2, which this game needs.",
    skip: "Skip",
    settings: "Settings",
    mute: "Sound off",
    unmute: "Sound on",
    pause: "Pause",
    camera: "Camera",
    radar: "Radar",
    stop: "Stop",
    next: "Continue",
    gas: "Gas",
    brake: "Brake",
    wheel: "Wheel: left and right steer, up is gas, down brakes and reverses",
    language: "Language of this window",
    graphics: "Picture",
    resolution: "Resolution",
    auto: "Automatic (screen)",
    scale: "Render scale",
    msaa: "Anti-aliasing (MSAA)",
    off: "Off",
    on: "On",
    smooth: "Smooth movement",
    fps: "Show FPS counter",
    full: "Full screen",
    sound: "Sound",
    volume: "Volume",
    controls: "Controls",
    touch: "Touch controls",
    autoTouch: "Automatic",
    dead: "Gamepad dead zone",
    showSkip: "Show skip button",
    close: "Close",
    dev: "Developer tools and unreleased content",
    hint: "F9 hides or shows every button this version adds. Without a keyboard: three fingers on the screen at once, or press both sticks of the gamepad.",
    picture: "3D picture",
    limited: "Smaller than asked ({w} \xD7 {h}): this GPU cannot do more.",
    noMsaa: "This GPU has no {n}\xD7 MSAA.",
    done: "Done",
    space: "space",
    devOn: "Show developer tools",
    devIntro: "This starts a single race outside your game. Your saved games do not change.",
    stage: "Stage",
    devRace: "Start single race",
    devCamera: "Hidden camera 4 (Z+O+Ctrl+F12)",
    devMode: "Display mode",
    devBack: "Back to the regular game",
    devInfo: "Time per step",
    reload: "Try again"
  }
};
var lang = "nl";
var LANGUAGES = [["nl", "Nederlands"], ["en", "English"]];
var setLanguage = (l) => {
  lang = T[l] ? l : "nl";
};
var t = (key, values = {}) => (T[lang][key] ?? key).replace(/\{(\w+)\}/g, (all, k) => values[k] ?? all);

// source/ui/settings-panel.js
var RESOLUTIONS = ["360", "480", "600", "720", "900", "1080", "1440", "2160"];
var MSAA = [0, 2, 4, 8];
var SettingsPanel = class {
  constructor(root, settings, actions) {
    this.root = root;
    this.settings = settings;
    this.actions = actions;
    root.addEventListener("keydown", (e) => {
      e.stopPropagation();
      if (e.code === "Escape") {
        e.preventDefault();
        this.close();
      } else if (e.code === "F9") {
        e.preventDefault();
        if (!e.repeat) actions.toggleOverlay();
      }
    });
    root.addEventListener("keyup", (e) => e.stopPropagation());
    for (const n of ["pointerdown", "pointerup", "click"]) root.addEventListener(n, (e) => e.stopPropagation());
    this.build();
  }
  build() {
    const s = this.settings;
    const row = (id, key, label, control) => `<label for="set-${id}"><span>${t(label)}</span>${control}</label>`;
    const select = (id, label, key, list) => row(id, key, label, `<select id="set-${id}" data-key="${key}">${list.map(([v, n]) => `<option value="${v}">${n}</option>`).join("")}</select>`);
    const range = (id, label, key, min, max, step) => row(id, key, label, `<input id="set-${id}" data-key="${key}" type="range" min="${min}" max="${max}" step="${step}"><output id="set-${id}-out"></output>`);
    const check = (id, label, key) => `<label class="check" for="set-${id}"><input id="set-${id}" data-key="${key}" type="checkbox"><span>${t(label)}</span></label>`;
    this.root.setAttribute("aria-label", t("settings"));
    this.root.innerHTML = `<h2>${t("settings")}</h2>
      ${select("language", "language", "language", LANGUAGES)}
      <h3>${t("graphics")}</h3>
      ${select("res", "resolution", "resolution", [["auto", t("auto")], ...RESOLUTIONS.map((r) => [r, r + "p"])])}
      ${range("scale", "scale", "renderScale", SCALE_STOPS[0], SCALE_STOPS.at(-1), 25)}
      ${select("msaa", "msaa", "msaa", MSAA.map((n) => [n, n ? n + "\xD7" : t("off")]))}
      <p id="set-effective"></p>
      ${check("smooth", "smooth", "smooth")}
      ${check("fps", "fps", "showFps")}
      ${check("full", "full", "fullscreen")}
      <h3>${t("sound")}</h3>
      ${range("volume", "volume", "volume", 0, 100, 5)}
      ${check("muted", "mute", "muted")}
      <h3>${t("controls")}</h3>
      ${select("touch", "touch", "touch", [["auto", t("autoTouch")], ["on", t("on")], ["off", t("off")]])}
      ${range("dead", "dead", "deadzone", 0, 0.5, 0.02)}
      ${check("skip", "showSkip", "skipButton")}
      <p class="hint">${t("hint")}</p>
      <h3>${t("dev")}</h3>
      ${check("dev", "devOn", "developer")}
      <div id="set-dev" hidden>
        <p>${t("devIntro")}</p>
        <label for="dev-stage"><span>${t("stage")}</span><select id="dev-stage">${[1, 2, 3, 4, 5, 6].map((n) => `<option value="${n - 1}">${n}</option>`).join("")}</select></label>
        <label for="dev-mode"><span>${t("devMode")}</span><select id="dev-mode"><option value="0">640 \xD7 480, 16 bit</option><option value="2">640 \xD7 480, 256</option><option value="1">320 \xD7 200, 256</option></select></label>
        <button type="button" id="dev-race">${t("devRace")}</button>
        <button type="button" id="dev-camera">${t("devCamera")}</button>
        <button type="button" id="dev-back">${t("devBack")}</button>
        <p id="dev-info"></p>
      </div>
      <button type="button" id="set-close">${t("close")}</button>`;
    const $2 = (id) => this.root.querySelector("#" + id);
    this.$ = $2;
    for (const el of this.root.querySelectorAll("[data-key]")) {
      el.addEventListener(el.type === "range" ? "input" : "change", () => {
        const { key } = el.dataset;
        const old = s.get(key);
        s.set(key, el.type === "checkbox" ? el.checked : typeof old === "number" ? Number(el.value) : el.value);
        if (key === "language") {
          this.build();
          $2("set-language").focus();
        }
        this.refresh();
      });
    }
    if (!document.documentElement.requestFullscreen && !document.documentElement.webkitRequestFullscreen) $2("set-full").parentElement.hidden = true;
    $2("set-close").addEventListener("click", () => this.close());
    for (const [id, name] of [["dev-race", "devRace"], ["dev-camera", "devCamera"], ["dev-back", "devBack"]]) {
      $2(id).addEventListener("click", () => {
        this.close();
        this.actions[name](Number($2("dev-stage").value), Number($2("dev-mode").value));
      });
    }
    this.refresh();
  }
  refresh() {
    const s = this.settings;
    const { $: $2 } = this;
    for (const el of this.root.querySelectorAll("[data-key]")) {
      const v = s.get(el.dataset.key);
      if (el.type === "checkbox") el.checked = el.dataset.key === "fullscreen" ? !!fullscreenElement() : v;
      else el.value = String(v);
    }
    $2("set-scale-out").textContent = scaleLabel(s.get("renderScale"));
    $2("set-volume-out").textContent = s.get("volume") + "%";
    $2("set-dead-out").textContent = Math.round(s.get("deadzone") * 100) + "%";
    $2("set-dev").hidden = !s.get("developer");
    const e = this.actions.effective();
    const lines = [`${t("picture")}: ${e.width} \xD7 ${e.height} \xB7 ${scaleLabel(e.scale * 100)} \xB7 MSAA ${e.samples ? e.samples + "\xD7" : t("off").toLowerCase()}`];
    if (e.limited) lines.push(t("limited", { w: Math.round(e.wantedWidth), h: Math.round(e.wantedHeight) }));
    if (s.get("msaa") > e.samples) lines.push(t("noMsaa", { n: s.get("msaa") }));
    $2("set-effective").textContent = lines.join("\n");
    $2("dev-info").textContent = this.actions.devInfo();
  }
  get isOpen() {
    return !this.root.hidden;
  }
  open() {
    if (this.isOpen) return;
    this.root.hidden = false;
    this.refresh();
    this.root.scrollTop = 0;
    this.$("set-res").focus({ preventScroll: true });
    this.actions.opened(true);
  }
  close() {
    if (!this.isOpen) return;
    this.root.hidden = true;
    this.actions.opened(false);
  }
  pad({ hit }) {
    const items = [...this.root.querySelectorAll("select, input, button")].filter((el) => el.offsetParent !== null);
    let at = items.indexOf(document.activeElement);
    if (hit.b || hit.y || hit.start) this.close();
    else if (hit.up || hit.down || hit.sup || hit.sdown) {
      at = at < 0 ? 0 : (at + (hit.down || hit.sdown ? 1 : -1) + items.length) % items.length;
      items[at].focus();
      items[at].scrollIntoView({ block: "nearest" });
    } else if (at >= 0 && (hit.left || hit.right || hit.sleft || hit.sright)) {
      const el = items[at];
      const d = hit.right || hit.sright ? 1 : -1;
      if (el.tagName === "SELECT") {
        el.selectedIndex = Math.min(el.options.length - 1, Math.max(0, el.selectedIndex + d));
        el.dispatchEvent(new Event("change", { bubbles: true }));
      } else if (el.type === "range") {
        el.value = String(Number(el.value) + d * Number(el.step));
        el.dispatchEvent(new Event("input", { bubbles: true }));
      }
    } else if (at >= 0 && hit.a) items[at].click();
  }
};

// source/ui/letters.js
var ROWS = ["1234567890", "QWERTYUIOP", "ASDFGHJKL-", "ZXCVBNM.'"];
var Letters = class {
  constructor(root, type) {
    this.root = root;
    this.type = type;
    this.at = 10;
    for (const n of ["pointerdown", "pointerup", "keydown", "keyup"]) root.addEventListener(n, (e) => e.stopPropagation());
  }
  get isOpen() {
    return !this.root.hidden;
  }
  show(on) {
    if (on === this.isOpen) return;
    if (on) this.build();
    this.root.hidden = !on;
  }
  build() {
    this.upper = true;
    const keys = [...ROWS.join("")].map((c) => ({ text: c, vk: c.charCodeAt(0), char: c }));
    keys.push({ text: "\u232B", vk: 8, char: "\b" }, { text: "aA", shift: true, w: 2 }, { text: t("space"), vk: 32, char: " ", w: 3 }, { text: "\u2190", vk: 37 }, { text: "\u2192", vk: 39 }, { text: t("done"), vk: 13, char: "\r", w: 3 });
    this.keys = keys;
    this.root.replaceChildren(...keys.map((k, n) => {
      const b = document.createElement("button");
      b.type = "button";
      b.tabIndex = -1;
      b.textContent = k.text;
      if (k.w) b.className = "w" + k.w;
      b.addEventListener("click", () => this.press(n));
      k.el = b;
      return b;
    }));
    this.mark(this.at);
  }
  press(n) {
    const k = this.keys[n];
    if (k.shift) {
      this.upper = !this.upper;
      for (const q of this.keys) if (/^[A-Za-z]$/.test(q.char || "")) q.el.textContent = this.upper ? q.char.toUpperCase() : q.char.toLowerCase();
      return;
    }
    const letter = /^[A-Z]$/.test(k.char || "");
    this.type(k.vk, letter && !this.upper ? k.char.toLowerCase() : k.char || "");
    if (letter && this.upper) this.press(this.keys.findIndex((q) => q.shift));
  }
  mark(n) {
    for (const [k, q] of this.keys.entries()) q.el.classList.toggle("at", k === n);
    this.at = n;
  }
  pad({ hit }) {
    if (hit.a) this.press(this.at);
    else if (hit.b) this.type(8, "\b");
    else if (hit.x) this.type(32, " ");
    else if (hit.start) this.type(13, "\r");
    else if (hit.back) this.type(27, "");
    const d = hit.left || hit.sleft ? [-1, 0] : hit.right || hit.sright ? [1, 0] : hit.up || hit.sup ? [0, -1] : hit.down || hit.sdown ? [0, 1] : null;
    if (!d) return;
    const mid = (el) => {
      const r = el.getBoundingClientRect();
      return [r.left + r.width / 2, r.top + r.height / 2];
    };
    const [x, y] = mid(this.keys[this.at].el);
    let best = null;
    this.keys.forEach((k, n) => {
      const [a, b] = mid(k.el);
      const along = (a - x) * d[0] + (b - y) * d[1];
      const aside = Math.abs((a - x) * d[1]) + Math.abs((b - y) * d[0]);
      if (along < 4 || d[0] && aside > 10) return;
      const cost = along * (d[1] ? 3 : 1) + aside;
      if (!best || cost < best.cost) best = { cost, n };
    });
    if (best) this.mark(best.n);
  }
};

// source/app.js
var STEP = 1 / 30;
var START_RACE = 40;
var RACE_STATE = 4557924;
var CONTROL_TYPE = 4552516;
var CAMERA_KEYS = [112, 113];
var FRAME_MS = 12;
var $ = (id) => document.getElementById(id);
var App = class {
  constructor() {
    this.settings = new Settings();
    this.mode = "load";
    this.program = null;
    this.acc = 0;
    this.last = 0;
    this.lastInput = "mouse";
    this.cameraAt = 0;
    this.sandbox = false;
    this.stats = { frames: 0, since: 0, steps: 0, stepMs: 0 };
    this.errors = [];
  }
  async start() {
    setLanguage(this.settings.get("language"));
    this.canvas = $("screen");
    this.input = new GameInput();
    this.pad = new Gamepad(() => this.settings.get("deadzone"));
    this.pad.onLost = () => this.padLost();
    this.text = new GameText();
    try {
      this.renderer = new Renderer(this.canvas, {});
    } catch (e) {
      console.error(e);
      this.showStart(t("noGpu"), 0, false);
      return;
    }
    this.renderer.settings = { size: (w, h) => this.settings.renderSize(w, h), samples: this.settings.get("msaa") };
    this.panel = new SettingsPanel($("settings"), this.settings, {
      opened: (on) => this.panelOpened(on),
      effective: () => ({ width: 0, height: 0, samples: 0, scale: this.settings.get("renderScale") / 100, ...this.renderer.info }),
      toggleOverlay: () => this.toggleOverlay(),
      devRace: (stage, mode) => this.devRace(stage, mode),
      devCamera: () => this.devCamera(),
      devBack: () => this.devBack(),
      devInfo: () => `${t("devInfo")}: ${this.stats.stepMs.toFixed(2)} ms`
    });
    this.letters = new Letters($("letters"), (vk, char) => this.input.tap(vk, char));
    this.bind();
    this.localize();
    onServerBusy((ms) => this.note(t("busy"), ms + 2e3));
    this.settings.listeners.add((k) => this.settingChanged(k));
    this.vfs = new Vfs();
    this.files = new GameFiles(this.vfs);
    this.persist = new Persist("a2racer");
    this.vfs.onWrite = (path, data) => {
      if (!this.sandbox) this.persist.save(path, data);
    };
    this.vfs.onRemove = (path) => {
      if (!this.sandbox) this.persist.remove(path);
    };
    await this.load();
    this.last = performance.now();
    requestAnimationFrame((now) => this.frame(now));
  }
  // --- loading and the launcher's order ---------------------------------------------------------------
  async load() {
    this.mode = "load";
    this.showStart(t("loading"), 0);
    try {
      const code = async (name) => {
        const [wasm, meta] = await Promise.all([fetchOk(`game/code/${name}.wasm`), fetchOk(`game/code/${name}.meta.json`)]);
        return { wasm: await WebAssembly.compile(await wasm.arrayBuffer()), meta: await meta.json() };
      };
      await this.files.open();
      this.files.onProgress = () => {
        if (this.mode === "load") this.showStart(t("loading"), this.files.progress("menu"));
      };
      const font = this.text.load(fileUrl("assets/fonts/ArchivoBlack.woff2")).catch((e) => console.warn("Font:", e));
      const [menu, spel] = await Promise.all([code("menu"), code("spel"), this.files.load("menu"), this.persist.open(), font]);
      this.code = { menu, spel };
      await this.persist.restoreInto(this.vfs);
      this.newPlayer();
      this.files.load("race").catch((e) => console.warn(e));
      this.wait(t("start"), () => this.begin());
    } catch (e) {
      console.error(e);
      this.wait(t("failed"), () => this.load());
    }
  }
  /**
   * The menu writes its options file at a first start with 320x200 for computers without a 3D card.
   * This port has one, so a new player starts with that choice, the sky and the dashboard on.
   */
  newPlayer() {
    if (this.vfs.exists("optie.a2r")) return;
    const values = new Uint16Array([1, 0, 1, 1, 1, 1, 0, 0, 3, 4]);
    this.vfs.add("OPTIE.A2R", new Uint8Array(values.buffer));
  }
  /** Waits for a click, tap, key or button, which browsers also want before they play sound. */
  wait(text, then) {
    this.mode = "wait";
    this.showStart(text, 1);
    this.onStart = then;
    this.refreshControls();
  }
  showStart(text, progress, clickable = true) {
    const s = $("start");
    s.hidden = false;
    s.style.cursor = clickable ? "pointer" : "default";
    $("start-text").textContent = text;
    $("bar").hidden = progress >= 1;
    $("bar").firstElementChild.style.width = Math.round(progress * 100) + "%";
  }
  async begin() {
    $("start").hidden = true;
    this.applyFullscreen();
    this.openAudio();
    this.first = true;
    await this.film("a2intro");
    await this.runMenu();
  }
  openAudio() {
    if (this.context) {
      this.context.resume();
      return;
    }
    const AC = globalThis.AudioContext || globalThis.webkitAudioContext;
    if (!AC) return;
    this.context = new AC();
    this.master = this.context.createGain();
    this.master.connect(this.context.destination);
    this.applyVolume();
    this.audio = new GameAudio(this.context, this.master);
    this.context.resume();
  }
  applyVolume() {
    const v = this.settings.get("muted") ? 0 : this.settings.get("volume") / 100;
    if (this.master) this.master.gain.value = v;
    const film = $("film");
    film.volume = v;
    film.muted = v === 0;
  }
  film(name) {
    return new Promise((resolve) => {
      const el = $("film");
      this.mode = "film";
      this.program = null;
      let over = false;
      const done = () => {
        if (over) return;
        over = true;
        this.endFilm = null;
        el.onended = null;
        el.onerror = null;
        el.pause();
        el.hidden = true;
        el.replaceChildren();
        el.removeAttribute("src");
        el.load();
        resolve();
      };
      this.endFilm = done;
      this.applyVolume();
      el.onended = done;
      const add = (ext, type) => {
        const s = document.createElement("source");
        s.src = fileUrl(`assets/films/${name}.${ext}`);
        s.type = type;
        el.append(s);
        return s;
      };
      add("webm", 'video/webm; codecs="vp9,opus"');
      add("mp4", 'video/mp4; codecs="avc1.64001e,mp4a.40.2"').onerror = done;
      el.hidden = false;
      el.load();
      const p = el.play();
      if (p) {
        p.catch((e) => {
          if (over) return;
          console.warn("Film:", e.name);
          el.muted = true;
          el.play().catch(done);
        });
      }
      this.refreshControls();
    });
  }
  async run(which, args) {
    const { wasm, meta } = this.code[which];
    if (this.audio) this.audio.stopAll();
    this.renderer.reset(true);
    const p = new Program(which === "menu" ? "A2MENU.DAT" : "A2SPEL.DAT", args, meta, {
      vfs: this.vfs,
      input: this.input,
      audio: this.audio || null,
      text: this.text,
      joystickPresent: which === "spel" || this.pad.find() !== null,
      onStdout() {
      },
      onMessageBox: (c, text) => this.fail(`${c}: ${text}`),
      onPrimaryDrawn: () => {
        this.dirty = true;
      },
      onClear: () => this.clearView(),
      onFlip: (surface, scene) => this.renderer.step(p.machine, surface, scene, p.palette, this.key(p)),
      onSurfaceFreed: (s) => this.renderer.surfaceFreed(s),
      onGeometryFreed: (g) => this.renderer.geometryFreed(g)
    });
    this.input.attach(p.clock);
    await p.start(wasm);
    if (this.audio) this.audio.attach(p.machine, p.clock, p.listener);
    this.program = p;
    this.acc = 0;
    this.mode = which === "menu" ? "menu" : "race";
    this.refreshControls();
    return p;
  }
  async runMenu() {
    try {
      await this.run("menu", this.first ? " FIRST" : "");
      this.first = false;
    } catch (e) {
      this.crash(e);
    }
  }
  async runRace() {
    this.program = null;
    this.mode = "load";
    try {
      this.files.onProgress = () => {
        if (this.mode === "load") this.showStart(t("loading"), this.files.progress("race"));
      };
      await this.files.load("race");
      $("start").hidden = true;
      this.cameraAt = 0;
      this.analog = null;
      await this.run("spel", "");
    } catch (e) {
      if (this.files.progress("race") < 1) {
        console.error(e);
        this.wait(t("failed"), () => this.runRace());
      } else this.crash(e);
    }
  }
  async programEnded(code) {
    const { mode } = this;
    this.program = null;
    this.mode = "between";
    if (this.audio) this.audio.stopAll();
    if (mode === "menu") {
      if (code === START_RACE) {
        await this.runRace();
        return;
      }
      await this.film("a2exit");
      if (globalThis.a2desktop) {
        globalThis.a2desktop.quit();
        return;
      }
      this.renderer.reset();
      this.wait(t("again"), () => this.begin());
      return;
    }
    if (this.sandbox) {
      this.devBack();
      return;
    }
    const ini = (key) => Number(this.vfs.iniGet("INFIO.INI", "GAME", key) || 0);
    if (ini("ETAPPE") === 5 && ini("RACE_KLAAR") !== 0 && ini("POSITIE") !== 0) await this.film("a2win");
    await this.runMenu();
  }
  crash(e) {
    console.error(e);
    this.errors.push(String(e && e.stack ? e.stack : e));
    this.program = null;
    if (this.audio) this.audio.stopAll();
    this.wait(t("crashed"), () => {
      $("start").hidden = true;
      this.runMenu();
    });
  }
  fail(text) {
    throw new Error("Game message: " + text);
  }
  // --- developer tools -------------------------------------------------------------------------------------
  /** A single race with the original race program. Files are put back afterwards. */
  async devRace(stage, display) {
    if (!this.code || this.mode === "film" || this.mode === "load") return;
    if (!this.sandbox) this.kept = new Map([...this.vfs.files].filter(([k]) => /\.(a2r|tmp)$|^infio/.test(k)).map(([k, f]) => [k, { ...f, data: f.data && f.data.slice() }]));
    this.sandbox = true;
    if (!this.context) this.openAudio();
    $("start").hidden = true;
    const ini = `[HELPDESK]\r
DEBUG=0\r
[GAME]\r
RACE_KLAAR=0\r
GELD=1000\r
ETAPPE=${stage}\r
POSITIE=6\r
RACER_1=1\r
RACER_2=2\r
RACER_3=3\r
RACER_4=4\r
RACER_5=5\r
[CONTROL]\r
BEDIENING=0\r
KEY_LINKS=37\r
KEY_RECHTS=39\r
KEY_GAS=38\r
KEY_REM=40\r
[OPTION]\r
GELUID=0\r
RESOLUTIE=1\r
VIEW=1\r
DISPLAY_MODE=${display}\r
HORIZON=1\r
DASHBORD=1\r
DETAIL=1\r
CAMERA=0\r
VMUZIEK=3\r
VEFFECT=4\r
`;
    this.vfs.add("INFIO.INI", encodeLatin1(ini));
    await this.runRace();
  }
  async devBack() {
    if (this.sandbox) {
      for (const k of this.vfs.list()) if (/\.(a2r|tmp)$|^infio/.test(k)) this.vfs.files.delete(k);
      for (const [k, f] of this.kept) this.vfs.files.set(k, f);
      this.vfs.ini.clear();
      this.sandbox = false;
    }
    if (this.mode === "menu" || this.mode === "film" || this.mode === "load") return;
    $("start").hidden = true;
    this.program = null;
    await this.runMenu();
  }
  devCamera() {
    if (this.mode !== "race") return;
    for (const vk of [90, 79, 17, 123]) this.input.tap(vk);
  }
  // --- pictures ----------------------------------------------------------------------------------------------
  /** The colour the game's sprites leave out: here, the hole the 3D view shows through. */
  key(p) {
    return p.screen.bits === 8 ? 255 : 47e3;
  }
  clearView() {
    const p = this.program || this.starting;
    const s = p && p.primary && p.primary.back;
    const vp = p && p.scene.viewport;
    if (s && vp) s.fillRect(vp.x, vp.y, vp.x + vp.width, vp.y + vp.height, this.key(p));
  }
  layout() {
    const dpr = globalThis.devicePixelRatio || 1;
    const w = Math.max(16, Math.round(this.canvas.clientWidth * dpr));
    const h = Math.max(16, Math.round(this.canvas.clientHeight * dpr));
    if (this.canvas.width !== w || this.canvas.height !== h) {
      this.canvas.width = w;
      this.canvas.height = h;
      this.redraw = true;
    }
    const css = getComputedStyle(document.documentElement);
    const inset = (n) => (parseFloat(css.getPropertyValue(n)) || 0) * dpr;
    const wheel = $("wheel");
    const shown = !wheel.hidden && this.settings.get("overlay");
    this.renderer.insets = {
      top: inset("--t"),
      left: inset("--l"),
      right: inset("--r"),
      bottom: shown ? (this.canvas.clientHeight - wheel.getBoundingClientRect().top + 8) * dpr : inset("--b")
    };
  }
  frame(now) {
    requestAnimationFrame((n) => this.frame(n));
    const dt = Math.min(0.25, Math.max(0, (now - this.last) / 1e3));
    this.last = now;
    this.pollPad(dt);
    this.layout();
    const { program } = this;
    if (program && !this.panel.isOpen && !document.hidden) {
      try {
        if (this.mode === "race") this.raceFrame(program, dt);
        else if (this.mode === "menu") this.menuFrame(program, dt);
      } catch (e) {
        this.crash(e);
      }
    } else if (this.redraw && this.renderer.picture) this.renderer.render(this.between);
    this.redraw = false;
    this.refreshControls();
    this.count(now);
  }
  menuFrame(p, dt) {
    p.clock.advance(dt);
    const until = performance.now() + FRAME_MS;
    for (let k = 0; k < 8; k++) {
      const why = p.run();
      if (why === "exit") {
        this.programEnded(p.exitCode);
        return;
      }
      if (why === "flip") this.dirty = true;
      if (why === "sleep" || performance.now() > until) break;
    }
    if (this.dirty && p.primary) this.renderer.step(p.machine, p.primary, null, p.palette, -1);
    if (this.dirty || this.redraw) this.renderer.render(1);
    this.dirty = false;
  }
  raceFrame(p, dt) {
    this.steer(p);
    this.acc = Math.min(this.acc + dt, STEP * 4);
    let waited = false;
    let budget = performance.now() + 60;
    while (this.acc >= STEP) {
      const t0 = performance.now();
      const why = this.raceStep(p);
      if (why === "exit") {
        this.programEnded(p.exitCode);
        return;
      }
      if (why !== "flip") {
        p.clock.advance(this.acc);
        this.acc = 0;
        waited = true;
        break;
      }
      this.acc -= STEP;
      this.stats.steps++;
      this.stats.stepMs += (performance.now() - t0 - this.stats.stepMs) * 0.05;
      if (performance.now() > budget) {
        this.acc = Math.min(this.acc, STEP);
        break;
      }
    }
    this.between = waited || !this.settings.get("smooth") ? 1 : this.acc / STEP;
    this.renderer.render(this.between);
  }
  /** One picture of the race program, which is one step of its simulation. */
  raceStep(p) {
    const until = performance.now() + 40;
    p.clock.advance(STEP);
    for (; ; ) {
      const why = p.run();
      if (why === "flip" || why === "exit") return why;
      if (this.raceState(p) === 9 || performance.now() > until) {
        p.clock.advance(-STEP);
        return why;
      }
    }
  }
  raceState(p = this.program) {
    return p && this.mode === "race" && p.machine ? p.machine.u32[RACE_STATE >> 2] : -1;
  }
  // --- input ------------------------------------------------------------------------------------------------------
  bind() {
    const go = (e) => {
      if (this.mode === "wait" && this.onStart && !this.panel.isOpen) {
        const f = this.onStart;
        this.onStart = null;
        f();
        return true;
      }
      if (this.context && this.context.state === "suspended" && !document.hidden) this.context.resume();
      return false;
    };
    this.go = go;
    addEventListener("keydown", (e) => {
      if (e.metaKey || e.code === "F11" || e.ctrlKey && (e.code === "KeyR" || e.shiftKey)) return;
      if (e.code === "F12" && !(this.input.keyDown(90) && this.input.keyDown(79))) return;
      if (e.code === "F9") {
        e.preventDefault();
        if (!e.repeat) this.toggleOverlay();
        return;
      }
      if (this.panel.isOpen) return;
      if (e.target instanceof HTMLButtonElement && (e.code === "Tab" || e.code === "Enter" || e.code === "Space")) return;
      e.preventDefault();
      if (e.repeat && this.mode !== "menu") return;
      this.used("keys");
      if (go(e)) return;
      if (this.mode === "film") {
        if (["KeyE", "Escape", "Enter", "Space"].includes(e.code)) this.skip();
        return;
      }
      if (this.mode === "race" || this.mode === "menu") this.input.press(vkOf(e.code), charOf(e));
    });
    addEventListener("keyup", (e) => this.input.release(vkOf(e.code)));
    $("start").addEventListener("click", go);
    addEventListener("pointerdown", (e) => this.used(e.pointerType === "touch" ? "touch" : "mouse"), true);
    const at = (e) => {
      const dpr = this.canvas.width / this.canvas.clientWidth;
      const l = this.renderer.layout;
      if (!l || this.mode !== "menu") return [this.input.mouseX, this.input.mouseY];
      const m = toMode(l, e.clientX * dpr, e.clientY * dpr);
      return [Math.max(0, Math.min(639, Math.round(m.x))), Math.max(0, Math.min(479, Math.round(m.y)))];
    };
    this.canvas.addEventListener("pointermove", (e) => {
      if (e.pointerType === "mouse" && (e.movementX || e.movementY)) this.used("mouse");
      [this.input.mouseX, this.input.mouseY] = at(e);
    });
    this.canvas.addEventListener("pointerdown", (e) => {
      if (go(e)) return;
      if (this.mode === "menu") {
        try {
          this.canvas.setPointerCapture(e.pointerId);
        } catch {
        }
        this.input.mouse(true, e.button, ...at(e));
      }
      this.fingers = (this.fingers || /* @__PURE__ */ new Set()).add(e.pointerId);
      if (e.pointerType === "touch" && this.fingers.size === 3) this.toggleOverlay();
    });
    for (const n of ["pointerup", "pointercancel"]) {
      this.canvas.addEventListener(n, (e) => {
        if (this.fingers) this.fingers.delete(e.pointerId);
        if (this.mode === "menu") this.input.mouse(false, Math.max(0, e.button), ...at(e));
      });
    }
    this.canvas.addEventListener("contextmenu", (e) => e.preventDefault());
    $("film").addEventListener("click", () => {
      if (this.lastInput === "touch") this.skip();
    });
    this.wheel = new TouchWheel($("wheel"));
    this.releases = [];
    const hold = (id, vk) => this.releases.push(bindPress($(id), (on) => on ? this.input.press(vk) : this.input.release(vk)));
    hold("b-pause", 80);
    hold("b-radar", 116);
    hold("b-stop", 27);
    hold("b-next", 32);
    this.releases.push(bindPress($("b-camera"), (on) => on && this.nextCamera()));
    $("b-skip").addEventListener("click", () => this.skip());
    $("b-gear").addEventListener("click", () => this.panel.open());
    $("b-mute").addEventListener("click", () => this.settings.set("muted", !this.settings.get("muted")));
    const away = () => {
      this.releaseAll();
      if (this.raceState() === 0) this.input.tap(80);
    };
    addEventListener("blur", away);
    document.addEventListener("visibilitychange", () => {
      if (document.hidden) away();
      if (this.context) {
        if (document.hidden) this.context.suspend();
        else if (!this.panel.isOpen) this.context.resume();
      }
      const film = $("film");
      if (this.mode === "film") {
        if (document.hidden) film.pause();
        else film.play().catch(() => {
        });
      }
    });
    addEventListener("resize", () => this.releaseAll());
    for (const n of ["fullscreenchange", "webkitfullscreenchange"]) {
      document.addEventListener(n, () => {
        const on = !!fullscreenElement();
        if (on !== this.settings.get("fullscreen")) this.settings.set("fullscreen", on);
        this.panel.refresh();
      });
    }
  }
  used(what) {
    if (this.lastInput === what) return;
    this.lastInput = what;
    this.refreshControls();
  }
  releaseAll() {
    this.input.clear();
    this.wheel.release();
    for (const r of this.releases) r();
  }
  skip() {
    if (this.endFilm) this.endFilm();
  }
  nextCamera() {
    this.cameraAt = (this.cameraAt + 1) % CAMERA_KEYS.length;
    this.input.tap(CAMERA_KEYS[this.cameraAt]);
  }
  /**
   * Steering. The original has a keyboard and a wheel control and asks in its menu which one to use. Here
   * the one in use counts: the wheel control while touch wheel or gamepad steers, else the keys.
   */
  steer(p) {
    const { input, wheel, padNow } = this;
    let x = 0;
    let y = 0;
    if (wheel.active) {
      x = wheel.steer;
      y = -Math.sign(wheel.drive);
      this.analog = true;
    } else if (padNow) {
      x = padNow.held.left ? -1 : padNow.held.right ? 1 : padNow.x;
      const gas = padNow.held.rt || padNow.held.a;
      const brake = padNow.held.lt || padNow.held.x;
      y = brake ? 1 : gas ? -1 : 0;
      if (x || y) this.analog = true;
    }
    if (this.lastInput === "keys" && !wheel.active && !x && !y) this.analog = false;
    input.joyX = x;
    input.joyY = y;
    const state = this.raceState(p);
    if (this.analog !== null && state >= 0 && state <= 3) {
      const at = CONTROL_TYPE >> 2;
      if (p.machine.u32[at]) p.machine.u32[at] = this.analog ? 3 : 1;
    }
  }
  pollPad(dt) {
    const p = this.pad.read();
    this.padNow = null;
    if (!p) return;
    if (p.used) this.used("pad");
    if (p.hit.l3 && p.held.r3 || p.hit.r3 && p.held.l3) {
      this.toggleOverlay();
      return;
    }
    if (this.panel.isOpen) {
      this.panel.pad(p);
      return;
    }
    if (this.mode === "wait") {
      if (p.hit.a || p.hit.start) this.go();
      else if (p.hit.y) this.panel.open();
    } else if (this.mode === "film") {
      if (p.hit.x || p.hit.a || p.hit.b || p.hit.start) this.skip();
    } else if (this.mode === "race") this.padRace(p);
    else if (this.mode === "menu") this.padMenu(p, dt);
  }
  padRace(p) {
    const s = this.raceState();
    this.padNow = p;
    if (p.hit.back) this.input.tap(27);
    if (s === 9) {
      if (p.hit.start || p.hit.a || p.hit.b) this.input.tap(32);
      else if (p.hit.y) this.panel.open();
    } else if (s > 2 && s < 8) {
      if (p.hit.a || p.hit.start) this.input.tap(32);
    } else {
      if (p.hit.start) this.input.tap(80);
      if (p.hit.y) this.nextCamera();
      if (p.hit.b) this.input.tap(116);
    }
  }
  padMenu(p, dt) {
    if (this.letters.isOpen) {
      this.letters.pad(p);
      return;
    }
    const { input } = this;
    if (p.rx || p.ry) {
      const speed = 420 * dt;
      input.mouseX = Math.max(0, Math.min(639, input.mouseX + p.rx * speed));
      input.mouseY = Math.max(0, Math.min(479, input.mouseY + p.ry * speed));
    }
    const { hit } = p;
    const dir = hit.left || hit.sleft ? [-1, 0] : hit.right || hit.sright ? [1, 0] : hit.up || hit.sup ? [0, -1] : hit.down || hit.sdown ? [0, 1] : null;
    if (dir) this.jump(...dir);
    const x = Math.round(input.mouseX);
    const y = Math.round(input.mouseY);
    if (hit.a) input.mouse(true, 0, x, y);
    if (p.up.a) input.mouse(false, 0, x, y);
    if (hit.b) input.tap(27);
    if (hit.start) input.tap(13);
    if (hit.y) this.panel.open();
  }
  /** The nearest button of the menu's current page in a direction. */
  jump(dx, dy) {
    const { input } = this;
    let best = null;
    for (const w of this.controls()) {
      const cx = w.x + w.w / 2;
      const cy = w.y + w.h / 2;
      const along = (cx - input.mouseX) * dx + (cy - input.mouseY) * dy;
      const aside = Math.abs((cx - input.mouseX) * dy) + Math.abs((cy - input.mouseY) * dx);
      if (along < 6) continue;
      const cost = along + aside * 2.5;
      if (!best || cost < best.cost) best = { cost, cx, cy };
    }
    if (best) {
      input.mouseX = best.cx;
      input.mouseY = best.cy;
    }
  }
  controls() {
    const w = this.program && this.program.windows;
    return w ? [...w.windows.values()].filter((v) => v.hwnd !== w.main && v.enabled && v.w > 0) : [];
  }
  padLost() {
    this.releaseAll();
    if (this.raceState() === 0) this.input.tap(80);
    this.used("mouse");
  }
  // --- the port's own buttons ---------------------------------------------------------------------------------------
  toggleOverlay() {
    this.settings.set("overlay", !this.settings.get("overlay"));
    this.refreshControls();
  }
  panelOpened(on) {
    this.releaseAll();
    if (this.context) {
      if (on) this.context.suspend();
      else this.context.resume();
    }
    const film = $("film");
    if (this.mode === "film") {
      if (on) film.pause();
      else film.play().catch(() => {
      });
    }
    this.redraw = true;
    if (!on) this.canvas.focus();
  }
  settingChanged(k) {
    if (k === "language") this.localize();
    else if (k === "volume" || k === "muted") this.applyVolume();
    else if (k === "fullscreen") this.applyFullscreen();
    this.renderer.settings.samples = this.settings.get("msaa");
    if (k === "renderScale" || k === "msaa" || k === "resolution") this.renderer.shrink = 0;
    this.redraw = true;
    this.refreshControls();
    if (this.panel.isOpen) {
      this.layout();
      if (this.renderer.picture) this.renderer.render(this.between);
      this.panel.refresh();
    }
  }
  applyFullscreen() {
    const page = document.documentElement;
    const want = this.settings.get("fullscreen");
    const have = !!fullscreenElement();
    if (want && !have) {
      const r = page.requestFullscreen ? page.requestFullscreen() : page.webkitRequestFullscreen && page.webkitRequestFullscreen();
      if (r && r.then) r.then(() => navigator.keyboard && navigator.keyboard.lock && navigator.keyboard.lock(["Escape"])).catch(() => {
      });
    } else if (!want && have) (document.exitFullscreen || document.webkitExitFullscreen).call(document);
  }
  localize() {
    setLanguage(this.settings.get("language"));
    document.documentElement.lang = this.settings.get("language");
    for (const [id, key] of [["b-camera", "camera"], ["b-radar", "radar"], ["b-pause", "pause"], ["b-stop", "stop"], ["b-next", "next"], ["b-skip", "skip"]]) $(id).textContent = t(key);
    const w = $("wheel");
    w.setAttribute("aria-label", t("wheel"));
    w.querySelector(".fwd b").textContent = t("gas");
    w.querySelector(".rev b").textContent = t("brake");
    $("b-gear").setAttribute("aria-label", t("settings"));
    $("b-gear").title = t("settings");
    this.controlsKey = "";
  }
  refreshControls() {
    if (!this.renderer) return;
    const s = this.settings;
    const on = s.get("overlay");
    const state = this.raceState();
    const touch = on && this.mode === "race" && useTouch(s);
    const drives = state >= 0 && state <= 2;
    const edit = this.mode === "menu" && this.program && this.program.windows && this.program.windows.windows.get(this.program.windows.focus)?.cls === "EDIT";
    const letters = !!edit && (this.lastInput === "pad" || this.lastInput === "touch");
    const pointer = this.mode === "menu" && this.lastInput === "pad" && !letters && !this.panel.isOpen;
    const key = [on, state, touch, this.mode, letters, pointer, s.get("showFps"), s.get("muted"), s.get("skipButton"), this.panel.isOpen, this.lastInput].join();
    if (key !== this.controlsKey) {
      this.controlsKey = key;
      $("wheel").hidden = !(touch && drives);
      $("race-buttons").hidden = !(touch && drives);
      $("b-next").hidden = !(touch && state >= 3 && state !== 8);
      $("b-skip").hidden = !(on && this.mode === "film" && s.get("skipButton"));
      $("corner").hidden = !on;
      $("b-mute").textContent = s.get("muted") ? "\u{1F507}" : "\u{1F50A}";
      $("b-mute").setAttribute("aria-label", t(s.get("muted") ? "unmute" : "mute"));
      $("b-mute").title = t(s.get("muted") ? "unmute" : "mute");
      $("fps").hidden = !(on && s.get("showFps"));
      $("pointer").hidden = !pointer;
      this.canvas.classList.toggle("no-pointer", this.mode === "race" || pointer);
      if (!touch) this.wheel.release();
      this.letters.show(letters);
    }
    if (pointer && this.renderer.layout) {
      const l = this.renderer.layout;
      const dpr = this.canvas.width / this.canvas.clientWidth;
      const q = l.parts[0];
      $("pointer").style.transform = `translate(${(q.dx + this.input.mouseX * l.sx) / dpr}px,${(q.dy + this.input.mouseY * l.sy) / dpr}px)`;
    }
  }
  note(text, ms) {
    const el = $("note");
    el.textContent = text;
    el.hidden = false;
    clearTimeout(this.noteTimer);
    this.noteTimer = setTimeout(() => {
      el.hidden = true;
    }, ms);
  }
  count(now) {
    const s = this.stats;
    s.frames++;
    if (now - s.since < 500) return;
    s.fps = s.frames * 1e3 / (now - s.since);
    s.frames = 0;
    s.since = now;
    if (!$("fps").hidden) $("fps").textContent = `${Math.round(s.fps)} FPS`;
  }
};
function charOf(e) {
  if (e.code === "Backspace") return "\b";
  if (e.code === "Enter") return "\r";
  if (e.code === "Tab") return "	";
  if (e.key.length !== 1 || e.ctrlKey || e.altKey) return "";
  return e.key.charCodeAt(0) < 256 ? e.key : "";
}

// source/main.js
loadFileMap();
var app = new App();
globalThis.a2racer = app;
app.start();
//# sourceMappingURL=main.js.map
