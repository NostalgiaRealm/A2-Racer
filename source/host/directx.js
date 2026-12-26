// DirectDraw, Direct3D (the first interfaces, with execute buffers), DirectInput and DirectSound for
// A2SPEL.DAT and A2MENU.DAT. The method numbers in use: original-game-decompiled/scripts/com_calls.py.
// Surfaces live in the game's memory. 3D drawing is recorded by scene.js and drawn by the renderer.
import { installDirect3D } from './scene.js';

export const S_OK = 0;
const NOINTERFACE = 0x80004002 | 0;

export function slots(count, entries) {
  const out = new Array(count).fill(null);
  for (const [off, name, n, fn] of entries) out[off / 4] = [name, n, fn];
  return out;
}

export const PIXEL = {
  RGB565: { flags: 0x40, bits: 16, r: 0xF800, g: 0x07E0, b: 0x001F, a: 0 },
  PAL8: { flags: 0x60, bits: 8, r: 0, g: 0, b: 0, a: 0 },
  Z16: { flags: 0x400, bits: 16, r: 0, g: 0, b: 0, a: 0 },
};

export function installDirectX(m, host) {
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
  const base = [[0x04, 'AddRef', 0, addRef], [0x08, 'Release', 0, release]];

  // --- surfaces -------------------------------------------------------------------------------
  const writePixelFormat = (p, f) => u32.set([32, f.flags, 0, f.bits, f.r, f.g, f.b, f.a], p >> 2);
  const readPixelFormat = (p) => ({
    flags: u32[(p + 4) >> 2], bits: u32[(p + 12) >> 2],
    r: u32[(p + 16) >> 2], g: u32[(p + 20) >> 2], b: u32[(p + 24) >> 2], a: u32[(p + 28) >> 2],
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
        this.pitch = (this.width * (this.format.bits >> 3) + 3) & ~3;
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
      const r = color & 0xFF;
      const g = (color >> 8) & 0xFF;
      const b = (color >> 16) & 0xFF;
      if (this.format.bits === 16) return ((r >> 3) << 11) | ((g >> 2) << 5) | (b >> 3);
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
      else u16[(p + x * 2) >> 1] = v;
    }

    getColor(x, y) {
      if (x < 0 || y < 0 || x >= this.width || y >= this.height) return 0xFFFFFFFF;
      const p = this.memory() + y * this.pitch;
      if (this.format.bits === 8) return u32[(host.palette.ptr + u8[p + x] * 4) >> 2] & 0xFFFFFF;
      const v = u16[(p + x * 2) >> 1];
      return ((v >> 11) << 3) | (((v >> 5) & 63) << 10) | ((v & 31) << 19);
    }

    fillRect(l, t, r, b, v) {
      const p = this.memory();
      const x0 = Math.max(0, l);
      const x1 = Math.min(this.width, r);
      if (x1 <= x0) return;
      for (let y = Math.max(0, t); y < Math.min(this.height, b); y++) {
        if (this.format.bits === 8) u8.fill(v, p + y * this.pitch + x0, p + y * this.pitch + x1);
        else u16.fill(v, (p + y * this.pitch + x0 * 2) >> 1, (p + y * this.pitch + x1 * 2) >> 1);
      }
    }
  }

  const newSurface = (desc) => {
    const s = new Surface(desc);
    m.newObject('IDirectDrawSurface', s);
    s.onFree = () => {
      if (s.ptr) heap.release(s.ptr);
      s.ptr = 0;
      m.objects.delete(s.addr);
      host.onSurfaceFreed(s);
    };
    return s;
  };

  const createSurface = (dd, pDesc, pOut) => {
    const flags = u32[(pDesc + 4) >> 2];
    const caps = u32[(pDesc + 0x68) >> 2];
    const width = flags & 4 ? u32[(pDesc + 0xC) >> 2] : host.screen.width;
    const height = flags & 2 ? u32[(pDesc + 8) >> 2] : host.screen.height;
    const isZ = (caps & 0x20000) !== 0;
    let format = host.screen.bits === 8 ? PIXEL.PAL8 : PIXEL.RGB565;
    if (flags & 0x1000) format = readPixelFormat(pDesc + 0x48);
    if (isZ) format = PIXEL.Z16;
    const s = newSurface({ width, height, format, caps, isZ });
    if (caps & 0x200) {
      host.primary = s;
      if (flags & 0x20 && u32[(pDesc + 0x14) >> 2] > 0) {
        s.back = newSurface({ width, height, format, caps: 0x2004 });
        s.attached.push(s.back);
      }
    }
    u32[pOut >> 2] = s.addr;
    return S_OK;
  };

  const rectOf = (p, s) => (p ? [i32[p >> 2], i32[(p + 4) >> 2], i32[(p + 8) >> 2], i32[(p + 12) >> 2]] : [0, 0, s.width, s.height]);
  /** Copies with clipping; nearest stretch from pixel starts; key: source value left out. */
  const copy = (dst, [dl, dt, dr, db], src, [sl, st, sr, sb], key) => {
    const dw = dr - dl;
    const dh = db - dt;
    const sw = sr - sl;
    const sh = sb - st;
    if (dw <= 0 || dh <= 0 || sw <= 0 || sh <= 0) return;
    const dp = dst.memory();
    const sp = src.memory();
    const size = dst.format.bits >> 3;
    const same = dw === sw && dh === sh;
    for (let y = Math.max(0, -dt); y < dh && dt + y < dst.height; y++) {
      const sy = st + (same ? y : Math.floor((y * sh) / dh));
      if (sy < 0 || sy >= src.height) continue;
      const a = dp + (dt + y) * dst.pitch + dl * size;
      const b = sp + sy * src.pitch + sl * size;
      const x0 = Math.max(0, -dl);
      const x1 = Math.min(dw, dst.width - dl);
      if (same && key < 0) {
        if (x1 > x0) u8.copyWithin(a + x0 * size, b + x0 * size, b + x1 * size);
      } else if (size === 1) {
        for (let x = x0; x < x1; x++) {
          const c = u8[b + (same ? x : Math.floor((x * sw) / dw))];
          if (c !== key) u8[a + x] = c;
        }
      } else {
        for (let x = x0; x < x1; x++) {
          const c = u16[(b >> 1) + (same ? x : Math.floor((x * sw) / dw))];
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

  m.defineInterface('IDirectDrawSurface', slots(36, [
    [0x00, 'QueryInterface', 2, (self, riid, pOut) => {
      const id = m.view.getUint32(riid, true);
      if (id !== 0x2CDCD9E0) {   // not IID_IDirect3DTexture: the 3D device
        host.verbose?.('IDirectDrawSurface::QueryInterface ' + id.toString(16));
        host.renderTarget = self;
        return host.deviceFor(pOut);
      }
      if (!self.texture) {
        self.texture = { surface: self };
        m.newObject('IDirect3DTexture', self.texture);
      } else self.texture.refs++;
      u32[pOut >> 2] = self.texture.addr;
      return S_OK;
    }],
    ...base,
    [0x0C, 'AddAttachedSurface', 1, (self, a) => {
      self.attached.push(m.objects.get(a));
      return S_OK;
    }],
    [0x14, 'Blt', 5, (dst, pDst, srcAddr, pSrc, flags, pFx) => {
      const dr = rectOf(pDst, dst);
      if (srcAddr && dst !== host.primary && m.objects.get(srcAddr) === host.renderTarget) host.viewBlt = [rectOf(pSrc, host.renderTarget), dr];
      if (flags & 0x400) dst.fillRect(...dr, u32[(pFx + 0x50) >> 2]);
      else {
        const src = m.objects.get(srcAddr);
        copy(dst, dr, src, rectOf(pSrc, src), flags & 0x8000 ? src.colorKey : -1);
      }
      dst.touched();
      return S_OK;
    }],
    [0x1C, 'BltFast', 5, (dst, x, y, srcAddr, pSrc, flags) => {
      const src = m.objects.get(srcAddr);
      const sr = rectOf(pSrc, src);
      x |= 0;
      y |= 0;
      copy(dst, [x, y, x + sr[2] - sr[0], y + sr[3] - sr[1]], src, sr, flags & 1 ? src.colorKey : -1);
      if (dst === host.primary && !pSrc && src.width === dst.width) host.onFlip(src);
      else dst.touched();
      return S_OK;
    }],
    [0x2C, 'Flip', 2, (self) => {
      host.onFlip(self.back);
      swap(self, self.back);
      return S_OK;
    }],
    [0x30, 'GetAttachedSurface', 2, (self, pCaps, pOut) => {
      const a = self.attached.find((s) => (u32[pCaps >> 2] & 4 ? s === self.back : true));
      if (!a) return 0x887600FF | 0;
      a.refs++;
      u32[pOut >> 2] = a.addr;
      return S_OK;
    }],
    [0x44, 'GetDC', 1, (self, pDC) => {
      u32[pDC >> 2] = host.dcOf(self);
      return S_OK;
    }],
    [0x54, 'GetPixelFormat', 1, (self, p) => {
      writePixelFormat(p, self.format);
      return S_OK;
    }],
    [0x58, 'GetSurfaceDesc', 1, (self, p) => {
      describe(self, p);
      return S_OK;
    }],
    [0x60, 'IsLost', 0, noop],
    [0x64, 'Lock', 4, (self, rect, p) => {
      describe(self, p);
      if (rect) u32[(p + 0x24) >> 2] += i32[(rect + 4) >> 2] * self.pitch + i32[rect >> 2] * (self.format.bits >> 3);
      return S_OK;
    }],
    [0x68, 'ReleaseDC', 1, noop],
    [0x6C, 'Restore', 0, noop],
    [0x74, 'SetColorKey', 2, (self, flags, p) => {
      self.colorKey = p ? u32[p >> 2] & (self.format.bits === 8 ? 0xFF : 0xFFFF) : -1;
      return S_OK;
    }],
    [0x7C, 'SetPalette', 1, (self, a) => {
      self.palette = a ? m.objects.get(a) : null;
      if (self === host.primary) {
        host.palette = self.palette;
        self.touched();
      }
      return S_OK;
    }],
    [0x80, 'Unlock', 1, (self) => {
      self.touched();
      return S_OK;
    }],
  ]));
  const describe = (self, p) => {
    self.memory();
    u32[(p + 4) >> 2] = 0x100F;
    u32[(p + 8) >> 2] = self.height;
    u32[(p + 12) >> 2] = self.width;
    u32[(p + 16) >> 2] = self.pitch;
    u32[(p + 0x24) >> 2] = self.ptr;
    writePixelFormat(p + 0x48, self.format);
    u32[(p + 0x68) >> 2] = self.caps;
  };

  m.defineInterface('IDirectDrawPalette', slots(7, [
    ...base,
    [0x10, 'GetEntries', 4, (self, flags, first, n, p) => {
      u8.copyWithin(p, self.ptr + first * 4, self.ptr + (first + n) * 4);
      return S_OK;
    }],
    [0x18, 'SetEntries', 4, (self, flags, first, n, p) => {
      u8.copyWithin(self.ptr + first * 4, p, p + n * 4);
      if (host.primary && host.primary.palette === self) host.primary.touched();
      return S_OK;
    }],
  ]));

  // --- DirectDraw ------------------------------------------------------------------------------
  // Modes the original finds on a card of the period.
  const MODES = [[320, 240, 16], [640, 480, 8], [640, 480, 16], [800, 600, 16]];
  m.defineInterface('IDirectDraw', slots(23, [
    [0x00, 'QueryInterface', 2, (self, riid, pOut) => {
      const id = m.view.getUint32(riid, true);
      if (id !== 0x3BBA0080) {   // IID_IDirect3D
        host.verbose?.('IDirectDraw::QueryInterface ' + id.toString(16));
        return NOINTERFACE;
      }
      host.d3d.refs++;
      u32[pOut >> 2] = host.d3d.addr;
      return S_OK;
    }],
    ...base,
    [0x14, 'CreatePalette', 4, (self, flags, entries, pOut) => {
      const pal = { ptr: heap.alloc(1024, true) };
      u8.copyWithin(pal.ptr, entries, entries + 1024);
      m.newObject('IDirectDrawPalette', pal);
      u32[pOut >> 2] = pal.addr;
      return S_OK;
    }],
    [0x18, 'CreateSurface', 3, createSurface],
    [0x20, 'EnumDisplayModes', 4, (self, flags, pDesc, ctx, cb) => {
      const p = heap.alloc(0x6C, true);
      for (const [w, h, bits] of MODES) {
        u8.fill(0, p, p + 0x6C);
        u32.set([0x6C, 0x1007 | 0x40000, h, w, w * (bits >> 3)], p >> 2);
        writePixelFormat(p + 0x48, bits === 8 ? PIXEL.PAL8 : PIXEL.RGB565);
        if (!m.call(cb, [p, ctx])) break;
      }
      heap.release(p);
      return S_OK;
    }],
    [0x2C, 'GetCaps', 2, (self, a, b) => {
      for (const p of [a, b]) if (p) u8.fill(0, p + 4, p + u32[p >> 2]);
      return S_OK;
    }],
    [0x4C, 'RestoreDisplayMode', 0, noop],
    [0x50, 'SetCooperativeLevel', 2, noop],
    [0x54, 'SetDisplayMode', 3, (self, w, h, bits) => {
      host.screen.width = w;
      host.screen.height = h;
      host.screen.bits = bits;
      return S_OK;
    }],
  ]));
  host.dd = {};
  m.newObject('IDirectDraw', host.dd);
  m.api('DDRAW.DLL!DirectDrawEnumerateA', 2, (cb, ctx) => {
    const name = heap.alloc(64, true);
    m.writeCStr(name, 'display');
    m.call(cb, [0, name, name, ctx]);
    heap.release(name);
    return S_OK;
  });
  m.api('DDRAW.DLL!DirectDrawCreate', 3, (guid, pOut) => {
    host.dd.refs++;
    u32[pOut >> 2] = host.dd.addr;
    return S_OK;
  });

  installDirect3D(m, host, { base, noop });

  // --- DirectInput: the keyboard ------------------------------------------------------------------
  m.defineInterface('IDirectInputDeviceA', slots(18, [
    ...base,
    [0x1C, 'Acquire', 0, noop],
    [0x20, 'Unacquire', 0, noop],
    [0x24, 'GetDeviceState', 2, (self, size, p) => {
      host.poll();
      u8.fill(0, p, p + size);
      host.input.fillKeyboard(u8, p, size);
      return S_OK;
    }],
    [0x2C, 'SetDataFormat', 1, noop],
    [0x34, 'SetCooperativeLevel', 2, noop],
    [0x40, 'RunControlPanel', 2, noop],
  ]));
  m.defineInterface('IDirectInputA', slots(8, [
    ...base,
    [0x0C, 'CreateDevice', 3, (self, guid, pOut) => {
      const d = {};
      m.newObject('IDirectInputDeviceA', d);
      u32[pOut >> 2] = d.addr;
      return S_OK;
    }],
  ]));
  const dinput = {};
  m.newObject('IDirectInputA', dinput);
  m.api('DINPUT.DLL!DirectInputCreateA', 4, (hinst, ver, pOut) => {
    dinput.refs++;
    u32[pOut >> 2] = dinput.addr;
    return S_OK;
  });

  // --- DirectSound -----------------------------------------------------------------------------------
  const vec = (a) => [f32At(a[0]), f32At(a[1]), f32At(a[2])];
  const cvt = new DataView(new ArrayBuffer(4));
  const f32At = (bits) => {
    cvt.setUint32(0, bits);
    return cvt.getFloat32(0);
  };
  const setVec = (p, v) => {
    for (let k = 0; k < 3; k++) f32[(p + k * 4) >> 2] = v[k];
  };
  const change = (b, what) => {
    if (audio() && !b.primary) audio().changed(b, what);
  };
  const get32 = (key) => (self, p) => {
    u32[p >> 2] = self[key];
    return S_OK;
  };
  m.defineInterface('IDirectSoundBuffer', slots(21, [
    [0x00, 'QueryInterface', 2, (self, riid, pOut) => {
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
        m.newObject('IDirectSound3DBuffer', self.pos3d);
      } else self.pos3d.refs++;
      u32[pOut >> 2] = self.pos3d.addr;
      return S_OK;
    }],
    [0x04, 'AddRef', 0, addRef],
    [0x08, 'Release', 0, (self) => {
      const r = release(self);
      if (r === 0 && !self.primary) {
        if (audio()) audio().released(self);
        if (self.ptr && !self.source) heap.release(self.ptr);
        m.objects.delete(self.addr);
      }
      return r;
    }],
    [0x18, 'GetVolume', 1, get32('volume')],
    [0x1C, 'GetPan', 1, get32('pan')],
    [0x20, 'GetFrequency', 1, get32('frequency')],
    [0x24, 'GetStatus', 1, (self, p) => {
      host.poll();   // loops wait for a sound to end with nothing but this call
      const playing = audio() && !self.primary ? audio().playing(self) : false;
      u32[p >> 2] = playing ? (self.looping ? 5 : 1) : 0;
      return S_OK;
    }],
    [0x2C, 'Lock', 7, (self, off, size, p1, n1, p2, n2) => {
      if (!self.ptr) self.ptr = heap.alloc(self.size);
      u32[p1 >> 2] = self.ptr + off;
      u32[n1 >> 2] = size;
      if (p2) u32[p2 >> 2] = 0;
      if (n2) u32[n2 >> 2] = 0;
      return S_OK;
    }],
    [0x30, 'Play', 3, (self, r, pr, flags) => {
      self.looping = (flags & 1) !== 0;
      if (audio() && !self.primary) audio().play(self);
      return S_OK;
    }],
    [0x34, 'SetCurrentPosition', 1, (self, pos) => {
      if (audio() && !self.primary) audio().seek(self, pos);
      return S_OK;
    }],
    [0x38, 'SetFormat', 1, noop],
    [0x3C, 'SetVolume', 1, (self, v) => {
      self.volume = v | 0;
      change(self, 'volume');
      return S_OK;
    }],
    [0x40, 'SetPan', 1, (self, v) => {
      self.pan = v | 0;
      change(self, 'pan');
      return S_OK;
    }],
    [0x44, 'SetFrequency', 1, (self, v) => {
      self.frequency = v || self.baseFrequency;
      change(self, 'frequency');
      return S_OK;
    }],
    [0x48, 'Stop', 0, (self) => {
      if (audio() && !self.primary) audio().stop(self);
      return S_OK;
    }],
    [0x4C, 'Unlock', 4, (self) => {
      if (audio() && !self.primary) audio().filled(self);
      return S_OK;
    }],
    [0x50, 'Restore', 0, noop],
  ]));
  const f32Out = (key, own) => (self, p) => {
    f32[p >> 2] = (own ? self : self.buffer)[key];
    return S_OK;
  };
  const setOne = (key) => (self, v) => {
    self.buffer[key] = f32At(v);
    change(self.buffer, 'space');
    return S_OK;
  };
  const setVector = (key) => (self, x, y, z) => {
    self.buffer[key] = vec([x, y, z]);
    change(self.buffer, 'space');
    return S_OK;
  };
  m.defineInterface('IDirectSound3DBuffer', slots(21, [
    ...base,
    [0x1C, 'GetMaxDistance', 1, f32Out('maxDistance')],
    [0x20, 'GetMinDistance', 1, f32Out('minDistance')],
    [0x28, 'GetPosition', 1, (self, p) => {
      setVec(p, self.buffer.position);
      return S_OK;
    }],
    [0x2C, 'GetVelocity', 1, (self, p) => {
      setVec(p, self.buffer.velocity);
      return S_OK;
    }],
    [0x40, 'SetMaxDistance', 2, setOne('maxDistance')],
    [0x44, 'SetMinDistance', 2, setOne('minDistance')],
    [0x48, 'SetMode', 2, (self, v) => {
      self.buffer.mode = v;
      change(self.buffer, 'space');
      return S_OK;
    }],
    [0x4C, 'SetPosition', 4, setVector('position')],
    [0x50, 'SetVelocity', 4, setVector('velocity')],
  ]));
  const listener = { position: [0, 0, 0], velocity: [0, 0, 0], front: [0, 0, 1], top: [0, 1, 0], distanceFactor: 1, dopplerFactor: 1, rolloffFactor: 1 };
  host.listener = listener;
  const heard = () => {
    if (audio()) audio().listenerChanged();
    return S_OK;
  };
  m.defineInterface('IDirectSound3DListener', slots(18, [
    ...base,
    [0x1C, 'GetPosition', 1, (self, p) => {
      setVec(p, self.position);
      return S_OK;
    }],
    [0x24, 'GetVelocity', 1, (self, p) => {
      setVec(p, self.velocity);
      return S_OK;
    }],
    [0x2C, 'SetDistanceFactor', 2, (self, v) => {
      self.distanceFactor = f32At(v);
      return heard();
    }],
    [0x30, 'SetDopplerFactor', 2, (self, v) => {
      self.dopplerFactor = f32At(v);
      return heard();
    }],
    [0x34, 'SetOrientation', 7, (self, a, b, c, d, e, f) => {
      self.front = vec([a, b, c]);
      self.top = vec([d, e, f]);
      return heard();
    }],
    [0x38, 'SetPosition', 4, (self, x, y, z) => {
      self.position = vec([x, y, z]);
      return heard();
    }],
    [0x3C, 'SetRolloffFactor', 2, (self, v) => {
      self.rolloffFactor = f32At(v);
      return heard();
    }],
    [0x40, 'SetVelocity', 4, (self, x, y, z) => {
      self.velocity = vec([x, y, z]);
      return heard();
    }],
    [0x44, 'CommitDeferredSettings', 0, heard],
  ]));
  m.newObject('IDirectSound3DListener', listener);
  m.defineInterface('IDirectSound', slots(11, [
    ...base,
    [0x0C, 'CreateSoundBuffer', 3, (self, pDesc, pOut) => {
      const flags = u32[(pDesc + 4) >> 2];
      const b = { primary: (flags & 1) !== 0, flags, ptr: 0, volume: 0, pan: 0, frequency: 22050, looping: false };
      if (!b.primary) {
        b.size = u32[(pDesc + 8) >> 2];
        const fmt = u32[(pDesc + 16) >> 2];
        b.channels = m.view.getUint16(fmt + 2, true);
        b.baseFrequency = m.view.getUint32(fmt + 4, true);
        b.frequency = b.baseFrequency;
        b.bits = m.view.getUint16(fmt + 14, true);
      }
      m.newObject('IDirectSoundBuffer', b);
      u32[pOut >> 2] = b.addr;
      return S_OK;
    }],
    [0x10, 'GetCaps', 1, noop],
    [0x14, 'DuplicateSoundBuffer', 2, (self, src, pOut) => {
      const s = m.objects.get(src);
      const b = {
        primary: false, flags: s.flags, ptr: s.ptr, size: s.size, channels: s.channels, bits: s.bits, baseFrequency: s.baseFrequency,
        frequency: s.frequency, volume: s.volume, pan: s.pan, looping: false, source: s.source || s,
      };
      m.newObject('IDirectSoundBuffer', b);
      u32[pOut >> 2] = b.addr;
      return S_OK;
    }],
    [0x18, 'SetCooperativeLevel', 2, noop],
  ]));
  const dsound = {};
  m.newObject('IDirectSound', dsound);
  m.api('DSOUND.DLL!DirectSoundEnumerateA', 2, () => S_OK);
  m.api('DSOUND.DLL!DirectSoundCreate', 3, (guid, pOut) => {
    dsound.refs++;
    u32[pOut >> 2] = dsound.addr;
    return S_OK;
  });

  // --- Smacker: the films play outside the programs (films.js); the library code here never opens one ---
  for (const [name, n] of [['Close@4', 1], ['ColorRemap@16', 4], ['DoFrame@4', 1], ['NextFrame@4', 1], ['Open@12', 3], ['SoundUseDirectSound@4', 1], ['ToBuffer@28', 7], ['Wait@4', 1]]) {
    m.api('SMACKW32.DLL!_Smack' + name, n, () => {
      if (name === 'SoundUseDirectSound@4') return 1;
      if (name === 'Open@12') console.warn('SmackOpen in the game');
      return 0;
    });
  }
}
