// Direct3D 2 (IDirect3D, IDirect3DDevice with execute buffers), as d3dlib.cpp and exec.cpp of
// A2SPEL.DAT use it. Execute() walks the instruction list, does the matrix arithmetic, and records
// what is drawn: which triangles of which buffer, with which texture, states and matrices. The
// renderer draws that list, also between two game steps (render/renderer.js).
import { S_OK, slots, PIXEL } from './directx.js';

const OP = { TRIANGLE: 3, MATRIXLOAD: 4, MATRIXMULTIPLY: 5, STATETRANSFORM: 6, STATELIGHT: 7, STATERENDER: 8, PROCESSVERTICES: 9, TEXTURELOAD: 10, EXIT: 11, SETSTATUS: 14 };
const IDENTITY = new Float32Array([1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1]);

/** Row-vector product a·b, as Direct3D multiplies. */
export function multiply(a, b, out = new Float32Array(16)) {
  for (let r = 0; r < 4; r++) {
    for (let c = 0; c < 4; c++) {
      let s = 0;
      for (let k = 0; k < 4; k++) s += a[r * 4 + k] * b[k * 4 + c];
      out[r * 4 + c] = s;
    }
  }
  return out;
}

export function installDirect3D(m, host, { base, noop }) {
  const { u8, u32, f32 } = m;
  const heap = host.heap;
  const textures = new Map();
  const materials = new Map();
  const matrices = new Map();
  let nextHandle = 1;
  let nextGeometry = 1;
  const states = { 7: 1, 9: 2, 14: 1, 19: 2, 20: 1, 21: 2, 22: 3, 23: 4, 27: 0, 41: 0 };   // D3D defaults that matter
  let stateKey = null;
  const light = { material: null, ambient: 0 };
  const current = { world: 0, view: 0, proj: 0 };   // matrix handles: a later SetMatrix on them counts too
  const lights = [];
  let background = [0, 0, 0, 1];
  const scene = { draws: [], cleared: false, background, viewport: null };
  host.scene = scene;
  host.d3dStates = states;
  /** The list so far, and a new empty one: called at every page flip. */
  host.takeScene = () => {
    if (!scene.cleared && !scene.draws.length) return null;
    const out = { ...scene };
    scene.draws = [];
    scene.cleared = false;
    return out;
  };

  m.defineInterface('IDirect3DTexture', slots(8, [
    ...base,
    [0x10, 'GetHandle', 2, (self, dev, pOut) => {
      if (!self.surface.handle) {
        self.surface.handle = nextHandle++;
        textures.set(self.surface.handle, self.surface);
      }
      u32[pOut >> 2] = self.surface.handle;
      return S_OK;
    }],
    [0x18, 'Load', 1, (self, src) => {
      const s = m.objects.get(src).surface;
      const d = self.surface;
      d.memory();
      s.memory();
      if (d.format.bits === s.format.bits && d.pitch === s.pitch) u8.copyWithin(d.ptr, s.ptr, s.ptr + s.pitch * s.height);
      else throw new Error('texture load between formats');
      if (s.palette) d.palette = s.palette;
      if (d.colorKey < 0) d.colorKey = s.colorKey;
      d.touched();
      return S_OK;
    }],
  ]));

  m.defineInterface('IDirect3DMaterial', slots(9, [
    ...base,
    [0x10, 'SetMaterial', 1, (self, p) => {
      self.raw = u8.slice(p, p + 80);
      self.diffuse = Array.from(f32.subarray((p + 4) >> 2, (p + 20) >> 2));
      self.ambient = Array.from(f32.subarray((p + 20) >> 2, (p + 36) >> 2));
      self.emissive = Array.from(f32.subarray((p + 52) >> 2, (p + 68) >> 2));
      self.texture = u32[(p + 72) >> 2];
      stateKey = null;
      return S_OK;
    }],
    [0x14, 'GetMaterial', 1, (self, p) => {
      if (self.raw) u8.set(self.raw, p);
      return S_OK;
    }],
    [0x18, 'GetHandle', 2, (self, dev, pOut) => {
      if (!self.handle) {
        self.handle = nextHandle++;
        materials.set(self.handle, self);
      }
      u32[pOut >> 2] = self.handle;
      return S_OK;
    }],
  ]));

  m.defineInterface('IDirect3DLight', slots(6, [
    ...base,
    [0x10, 'SetLight', 1, (self, p) => {
      self.type = u32[(p + 4) >> 2];
      self.color = Array.from(f32.subarray((p + 8) >> 2, (p + 24) >> 2));
      self.position = Array.from(f32.subarray((p + 24) >> 2, (p + 36) >> 2));
      self.direction = Array.from(f32.subarray((p + 36) >> 2, (p + 48) >> 2));
      return S_OK;
    }],
  ]));

  m.defineInterface('IDirect3DViewport', slots(16, [
    ...base,
    [0x14, 'SetViewport', 1, (self, p) => {
      const q = p >> 2;
      self.vp = {
        x: u32[q + 1], y: u32[q + 2], width: u32[q + 3], height: u32[q + 4],
        scaleX: f32[q + 5], scaleY: f32[q + 6], maxX: f32[q + 7], maxY: f32[q + 8], minZ: f32[q + 9], maxZ: f32[q + 10],
      };
      scene.viewport = self.vp;
      return S_OK;
    }],
    [0x20, 'SetBackground', 1, (self, handle) => {
      const mat = materials.get(handle);
      if (mat && mat.diffuse) background = mat.diffuse;
      scene.background = background;
      return S_OK;
    }],
    [0x30, 'Clear', 3, (self, n, rects, flags) => {
      if (flags & 1) {
        scene.cleared = true;
        scene.background = background;
        host.onClear();
      }
      return S_OK;
    }],
    [0x34, 'AddLight', 1, (self, a) => {
      lights.push(m.objects.get(a));
      return S_OK;
    }],
  ]));

  // --- execute buffers -----------------------------------------------------------------------------
  /** The buffer's vertices and the instructions as a list, read once per change. */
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
          const t = body + k * size;
          indices.push(m.view.getUint16(t, true), m.view.getUint16(t + 2, true), m.view.getUint16(t + 4, true));
        }
        if (count) program.push([op, first, count * 3]);
      } else if (op === OP.PROCESSVERTICES) {
        for (let k = 0; k < count; k++) program.push([op, u32[(body + k * size) >> 2] & 3, m.view.getUint16(body + k * size + 4, true), m.view.getUint32(body + k * size + 8, true)]);
      } else if (op === OP.MATRIXMULTIPLY || op === OP.MATRIXLOAD || op === OP.TEXTURELOAD) {
        for (let k = 0; k < count; k++) {
          const e = body + k * size;
          program.push([op, m.view.getUint32(e, true), m.view.getUint32(e + 4, true), size > 8 ? m.view.getUint32(e + 8, true) : 0]);
        }
      } else if (op === OP.STATETRANSFORM || op === OP.STATELIGHT || op === OP.STATERENDER) {
        for (let k = 0; k < count; k++) program.push([op, m.view.getUint32(body + k * size, true), m.view.getUint32(body + k * size + 4, true)]);
      } else if (op !== OP.SETSTATUS && count) throw new Error('execute buffer instruction ' + op); // an empty one: init_lights counts one state too few
      at = body + count * size;
    }
    const v = self.ptr + d.vertexOffset;
    self.program = program;
    self.geometry = {
      id: nextGeometry++,
      vertexCount: d.vertexCount,
      vertices: u8.slice(v, v + d.vertexCount * 32),
      indices: new Uint16Array(indices),
    };
    self.dirty = false;
  };
  const drop = (self) => {
    if (self.geometry) host.onGeometryFreed(self.geometry);
    self.geometry = null;
    self.dirty = true;
  };
  m.defineInterface('IDirect3DExecuteBuffer', slots(10, [
    [0x04, 'AddRef', 0, (self) => ++self.refs],
    [0x08, 'Release', 0, (self) => {
      if (--self.refs <= 0) {
        drop(self);
        heap.release(self.ptr);
        m.objects.delete(self.addr);
      }
      return Math.max(0, self.refs);
    }],
    [0x10, 'Lock', 1, (self, p) => {
      u32.set([1 | 2 | 4, 0, self.size, self.ptr], (p + 4) >> 2);
      drop(self);
      return S_OK;
    }],
    [0x14, 'Unlock', 0, noop],
    [0x18, 'SetExecuteData', 1, (self, p) => {
      const q = p >> 2;
      self.data = { vertexOffset: u32[q + 1], vertexCount: u32[q + 2], instructionOffset: u32[q + 3], instructionLength: u32[q + 4] };
      drop(self);
      return S_OK;
    }],
  ]));

  const matrixOf = (h) => matrices.get(h) || IDENTITY;
  const snapshot = () => {
    if (!stateKey) {
      stateKey = {
        zEnable: states[7] !== 0, zWrite: states[14] !== 0, zFunc: states[23], cull: states[22], shade: states[9],
        blend: states[27] !== 0, src: states[19], dst: states[20], mapBlend: states[21], address: states[3] || 1,
        colorKey: states[41] !== 0, mag: states[17] || 1, min: states[18] || 1, fog: states[28] || 0, fogColor: states[34] || 0,
        fill: states[8] || 3, alphaTest: states[15] || 0,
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
        case OP.STATETRANSFORM: current[ins[1] === 1 ? 'world' : ins[1] === 2 ? 'view' : 'proj'] = ins[2]; break;
        case OP.STATELIGHT:
          if (ins[1] === 1) light.material = materials.get(ins[2]) || null;
          else if (ins[1] === 2) light.ambient = ins[2];
          break;
        case OP.MATRIXMULTIPLY: matrices.set(ins[1], multiply(matrixOf(ins[2]), matrixOf(ins[3]))); break;
        case OP.MATRIXLOAD: matrices.set(ins[1], matrixOf(ins[2]).slice()); break;
        case OP.PROCESSVERTICES: mode = ins[1]; break;
        case OP.TRIANGLE:
          scene.draws.push({
            source: self.addr, part: occurrence++, geometry: self.geometry, first: ins[1], count: ins[2],
            world: matrixOf(current.world), view: matrixOf(current.view), proj: matrixOf(current.proj), lit: mode === 0, screen: mode === 2,
            material: light.material, ambient: light.ambient,
            texture: textures.get(states[1]) || null, state: snapshot(), viewport: scene.viewport,
          });
          break;
        default: throw new Error('execute buffer instruction ' + ins[0]);
      }
    }
  };

  // --- device ---------------------------------------------------------------------------------------
  const hardware = (p) => {
    // D3DDEVICEDESC of a 3dfx-class card: RGB colour, z-buffer 16 bits, 16 bit render depth, textures
    // up to 256, perspective correction, colour key and all blend modes.
    const size = u32[p >> 2] || 0xAC;
    u8.fill(0, p + 4, p + size);
    u32.set([0x7FF, 2, 0x7FF], (p + 4) >> 2);
    u32.set([20, 1], (p + 0x10) >> 2);
    u32[(p + 0x18) >> 2] = 1;
    for (const caps of [p + 0x2C, p + 0x64]) {
      u32.set([56, 0x7F, 0x1FF, 0xFF, 0x1FFF, 0x1FFF, 0xFF, 0x3FFFF, 0xFF, 0x3F, 0xFF, 0x1F, 0, 0], caps >> 2);
    }
    u32.set([0x400, 0x400], (p + 0x9C) >> 2);
    u32.set([0, 0], (p + 0xA4) >> 2);
  };
  const device = {};
  m.defineInterface('IDirect3DDevice', slots(22, [
    ...base,
    [0x10, 'GetCaps', 2, (self, a, b) => {
      hardware(a);
      hardware(b);
      return S_OK;
    }],
    [0x18, 'CreateExecuteBuffer', 3, (self, pDesc, pOut) => {
      const size = u32[(pDesc + 12) >> 2];
      const b = { size, ptr: heap.alloc(size, true), data: null, dirty: true, geometry: null };
      m.newObject('IDirect3DExecuteBuffer', b);
      u32[pOut >> 2] = b.addr;
      return S_OK;
    }],
    [0x20, 'Execute', 3, (self, buf) => {
      execute(m.objects.get(buf));
      return S_OK;
    }],
    [0x24, 'AddViewport', 1, noop],
    [0x38, 'EnumTextureFormats', 2, (self, cb, ctx) => {
      const p = heap.alloc(0x6C, true);
      for (const f of [PIXEL.PAL8, PIXEL.RGB565]) {
        u8.fill(0, p, p + 0x6C);
        u32.set([0x6C, 0x1001], p >> 2);
        u32[(p + 0x68) >> 2] = 0x1000;
        host.writePixelFormat(p + 0x48, f);
        if (!m.call(cb, [p, ctx])) break;
      }
      heap.release(p);
      return S_OK;
    }],
    [0x3C, 'CreateMatrix', 1, (self, pOut) => {
      matrices.set(nextHandle, IDENTITY);
      u32[pOut >> 2] = nextHandle++;
      return S_OK;
    }],
    [0x40, 'SetMatrix', 2, (self, h, p) => {
      matrices.set(h, f32.slice(p >> 2, (p >> 2) + 16));   // a new array: recorded draws keep theirs
      return S_OK;
    }],
    [0x44, 'GetMatrix', 2, (self, h, p) => {
      f32.set(matrixOf(h), p >> 2);
      return S_OK;
    }],
    [0x4C, 'BeginScene', 0, noop],
    [0x50, 'EndScene', 0, noop],
  ]));

  m.defineInterface('IDirect3D', slots(9, [
    ...base,
    [0x10, 'EnumDevices', 2, (self, cb, ctx) => {
      const p = heap.alloc(0x200, true);
      m.writeCStr(p + 0x20, 'Direct3D HAL');
      u32.set([0x84E63DE0, 0x11CF46AA, 0x00006F81, 0x6E1520C0], p >> 2);   // IID_IDirect3DHALDevice
      u32[(p + 0x40) >> 2] = 0xAC;
      u32[(p + 0x100) >> 2] = 0xAC;
      hardware(p + 0x40);
      m.call(cb, [p, p + 0x20, p + 0x20, p + 0x40, p + 0x100, ctx]);
      heap.release(p);
      return S_OK;
    }],
    [0x14, 'CreateLight', 2, (self, pOut) => create('IDirect3DLight', {}, pOut)],
    [0x18, 'CreateMaterial', 2, (self, pOut) => create('IDirect3DMaterial', {}, pOut)],
    [0x1C, 'CreateViewport', 2, (self, pOut) => create('IDirect3DViewport', {}, pOut)],
    [0x20, 'FindDevice', 2, (self, pSearch, pResult) => {
      u32.set([0x84E63DE0, 0x11CF46AA, 0x00006F81, 0x6E1520C0], (pResult + 4) >> 2);
      u32[(pResult + 20) >> 2] = 0xAC;
      hardware(pResult + 20);
      return S_OK;
    }],
  ]));
  const create = (iface, self, pOut) => {
    m.newObject(iface, self);
    u32[pOut >> 2] = self.addr;
    return S_OK;
  };
  host.d3d = {};
  m.newObject('IDirect3D', host.d3d);
  // The device comes from QueryInterface on the screen surface it draws into.
  host.deviceFor = (pOut) => {
    if (!device.addr) m.newObject('IDirect3DDevice', device);
    else device.refs++;
    u32[pOut >> 2] = device.addr;
    return S_OK;
  };
}
