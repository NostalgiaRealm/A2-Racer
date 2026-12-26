// Draws what the programs produce with WebGL 2: the recorded 3D scene (host/scene.js) at any size,
// with multisampling and pictures between the game's steps, and the flat screen surface over it.
import { link, blendWorld, blendView } from './interpolate.js';
import { ROWS, SIDE, dashboardColours, dashboardSides } from './dashboard.js';
import { layoutOf } from './layout.js';

const VS = `#version 300 es
precision highp float;
uniform mat4 uTransform;
layout(location=0) in vec3 aPosition;
layout(location=1) in vec4 aColor;
layout(location=2) in vec2 aUV;
out vec2 vUV; out vec4 vColor;
void main() { vUV = aUV; vColor = aColor.bgra; gl_Position = uTransform * vec4(aPosition, 1.0); }`;
const FS = `#version 300 es
precision highp float;
uniform sampler2D uMap; uniform float uTextured, uTint, uKeyed;
in vec2 vUV; in vec4 vColor; out vec4 color;
void main() {
  vec4 t = uTextured > 0.5 ? texture(uMap, vUV) : vec4(1.0);
  if (uKeyed > 0.5) { if (t.a < 0.5) discard; t.rgb /= t.a; }
  color = vec4(uTint > 0.5 ? t.rgb * vColor.rgb : t.rgb, 1.0);
}`;
const FLAT_VS = `#version 300 es
precision highp float;
uniform vec4 uFrom, uTo; out vec2 vAt;
void main() { vec2 p = vec2(gl_VertexID & 1, gl_VertexID >> 1); vAt = uFrom.xy + p * uFrom.zw; gl_Position = vec4(uTo.xy + p * uTo.zw, 0.0, 1.0); }`;
// The surface as the game wrote it: 16-bit colour or 8-bit palette numbers. Each of the four nearest
// pixels is looked up and tested against the see-through value by itself, then blended over the width
// of one window pixel only: square, even game pixels at every window size.
const FLAT_FS = `#version 300 es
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
const COPY_FS = `#version 300 es
precision highp float; uniform sampler2D uMap; in vec2 vAt; out vec4 color;
void main() { color = vec4(texture(uMap, vAt).rgb, 1.0); }`;

// Largest 3D picture with its samples, in pixels: above this a browser tab runs out of memory.
const SAMPLE_BUDGET = 160e6;

export class Renderer {
  constructor(canvas, { onLost } = {}) {
    this.canvas = canvas;
    this.memory = null;
    this.cur = null;
    this.prev = null;
    this.blend = false;
    this.insets = {};
    this.settings = { size: () => ({ width: canvas.width, height: canvas.height }), samples: 0 };
    this.info = {};
    const gl = canvas.getContext('webgl2', { alpha: false, antialias: false, depth: false, stencil: false, powerPreference: 'high-performance' });
    if (!gl) throw new Error('WebGL 2');
    this.gl = gl;
    canvas.addEventListener('webglcontextlost', (e) => {
      e.preventDefault();
      this.lost = true;
      if (onLost) onLost();
    });
    canvas.addEventListener('webglcontextrestored', () => {
      this.lost = false;
      this.setup();
    });
    this.setup();
  }

  setup() {
    const gl = this.gl;
    this.buffers = new Map();
    this.textures = new Map();
    this.target = null;
    this.flat = { surface: null, width: 0, height: 0, bits: 0 };
    this.sides = { surface: null, bits: 0, colours: '' };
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
    this.anisotropy = gl.getExtension('EXT_texture_filter_anisotropic');
    this.palette = gl.createTexture();
    gl.bindTexture(gl.TEXTURE_2D, this.palette);
    this.nearest();
    gl.texStorage2D(gl.TEXTURE_2D, 1, gl.RGBA8, 256, 1);
    this.maxSize = Math.min(gl.getParameter(gl.MAX_RENDERBUFFER_SIZE), gl.getParameter(gl.MAX_TEXTURE_SIZE), 16384);
    this.sampleList = [...(gl.getInternalformatParameter(gl.RENDERBUFFER, gl.RGBA8, gl.SAMPLES) || [])].filter((n) => n > 1).sort((a, b) => a - b);
    if (this.picture) this.picture.fresh = true;
  }

  nearest() {
    const gl = this.gl;
    for (const [k, v] of [[gl.TEXTURE_MIN_FILTER, gl.NEAREST], [gl.TEXTURE_MAG_FILTER, gl.NEAREST], [gl.TEXTURE_WRAP_S, gl.CLAMP_TO_EDGE], [gl.TEXTURE_WRAP_T, gl.CLAMP_TO_EDGE]]) gl.texParameteri(gl.TEXTURE_2D, k, v);
  }

  // --- what the program hands over --------------------------------------------------------------
  /**
   * A finished picture: the surface at a page flip, with the scene drawn into it. The surface's
   * pixels are copied, because the game goes on writing. key: the value that lets the 3D view through;
   * cards: what the race has put over the middle of it (layout.js).
   */
  step(machine, surface, scene, palette, key, cards = null) {
    const { u8, u16 } = machine;
    const { width, height, format } = surface;
    const at = surface.memory();
    const bits = format.bits;
    const p = this.picture && this.picture.width === width && this.picture.height === height && this.picture.bits === bits ? this.picture
      : { width, height, bits, pixels: bits === 8 ? new Uint8Array(width * height) : new Uint16Array(width * height), palette: new Uint8Array(1024) };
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
    p.cards = cards;
    p.fresh = true;
    this.picture = p;
    this.prev = scene ? this.cur : null;
    this.cur = scene;
    this.blend = scene ? link(this.prev, scene, this.byOrder) : false;
    if (scene) for (const d of scene.draws) if (d.texture) this.texture(d.texture, machine);
    if (scene && scene.sky) this.texture(scene.sky, machine);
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
    for (const t of this.textures.values()) gl.deleteTexture(t.texture);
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
    const t = this.textures.get(surface);
    if (t) this.gl.deleteTexture(t.texture);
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
    let t = this.textures.get(s);
    if (t && (!s.ptr || (t.generation === s.generation && t.key === s.colorKey))) return t;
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
          v = u16[(s.ptr + y * pitch + x * 2) >> 1];
          out[o] = ((v >> 11) * 527 + 23) >> 6;
          out[o + 1] = (((v >> 5) & 63) * 259 + 33) >> 6;
          out[o + 2] = ((v & 31) * 527 + 23) >> 6;
        }
        if (v === s.colorKey) {
          out[o] = out[o + 1] = out[o + 2] = out[o + 3] = 0;   // premultiplied: no key colour at the edges
          holes++;
        } else out[o + 3] = 255;
      }
    }
    if (t) gl.deleteTexture(t.texture);
    t = { texture: gl.createTexture(), generation: s.generation, key: s.colorKey, keyed: holes > 0, top: null };
    let r = 0;
    let g = 0;
    let b = 0;
    for (let x = 0; x < w; x++) {
      r += out[x * 4];
      g += out[x * 4 + 1];
      b += out[x * 4 + 2];
    }
    t.top = [r / w / 255, g / w / 255, b / w / 255];
    gl.bindTexture(gl.TEXTURE_2D, t.texture);
    gl.texImage2D(gl.TEXTURE_2D, 0, gl.RGBA8, w, h, 0, gl.RGBA, gl.UNSIGNED_BYTE, out);
    gl.texParameteri(gl.TEXTURE_2D, gl.TEXTURE_MAG_FILTER, gl.LINEAR);
    gl.texParameteri(gl.TEXTURE_2D, gl.TEXTURE_MIN_FILTER, t.keyed ? gl.LINEAR : gl.LINEAR_MIPMAP_LINEAR);
    if (!t.keyed) {
      gl.generateMipmap(gl.TEXTURE_2D);
      if (this.anisotropy) gl.texParameterf(gl.TEXTURE_2D, this.anisotropy.TEXTURE_MAX_ANISOTROPY_EXT, Math.min(8, gl.getParameter(this.anisotropy.MAX_TEXTURE_MAX_ANISOTROPY_EXT)));
    }
    this.textures.set(s, t);
    return t;
  }

  /** The 3D picture's own target: colour texture with its smaller copies, and multisampled buffers. */
  targetOf(width, height, samples) {
    const gl = this.gl;
    const t = this.target;
    if (t && t.width === width && t.height === height && t.samples === samples) return t;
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
    const t = this.target;
    if (!t) return;
    const gl = this.gl;
    gl.deleteFramebuffer(t.framebuffer);
    if (t.resolve) gl.deleteFramebuffer(t.resolve);
    gl.deleteTexture(t.texture);
    gl.deleteRenderbuffer(t.depth);
    if (t.color) gl.deleteRenderbuffer(t.color);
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
    const l = layoutOf(W, H, p, viewport, this.insets, p.cards);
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
    const draw = (q) => {
      gl.uniform1i(u.uKey, q.opaque ? -1 : p.key);
      gl.uniform4f(u.uBounds, ...(q.bounds || [q.x, q.y, q.x + q.w, q.y + q.h]));
      gl.uniform4f(u.uFrom, q.x, q.y, q.w, q.h);
      gl.uniform4f(u.uTo, (q.dx / W) * 2 - 1, 1 - (q.dy / H) * 2, ((q.w * l.sx) / W) * 2, ((-q.h * l.sy) / H) * 2);
      gl.drawArrays(gl.TRIANGLE_STRIP, 0, 4);
    };
    if (l.sides && this.dashboard(p)) {
      gl.bindTexture(gl.TEXTURE_2D, this.sides.surface);
      l.sides.forEach(draw);
      gl.bindTexture(gl.TEXTURE_2D, f.surface);
    }
    l.parts.forEach(draw);
    gl.disable(gl.BLEND);
  }

  /** The picture beside the dashboard, made again only when the dashboard has other colours. False: none. */
  dashboard(p) {
    const s = this.sides;
    const colours = dashboardColours(p.pixels, p.key);
    if (!colours) return false;
    if (s.surface && s.bits === p.bits && s.colours === colours) return true;
    const gl = this.gl;
    if (s.surface) gl.deleteTexture(s.surface);
    Object.assign(s, { surface: gl.createTexture(), bits: p.bits, colours });
    gl.bindTexture(gl.TEXTURE_2D, s.surface);
    this.nearest();
    gl.pixelStorei(gl.UNPACK_ALIGNMENT, 1);
    gl.texStorage2D(gl.TEXTURE_2D, 1, p.bits === 8 ? gl.R8UI : gl.R16UI, 2 * SIDE, ROWS);
    gl.texSubImage2D(gl.TEXTURE_2D, 0, 0, 0, 2 * SIDE, ROWS, gl.RED_INTEGER, p.bits === 8 ? gl.UNSIGNED_BYTE : gl.UNSIGNED_SHORT, dashboardSides(p.pixels, p.key));
    gl.pixelStorei(gl.UNPACK_ALIGNMENT, 4);
    return true;
  }

  sizeFor(W, H) {
    const want = this.settings.size(W, H);
    let samples = 0;
    // A level the device does not have becomes the nearest lower one, or none; the settings show it.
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
    for (let k = 0; !target.ok && k < 6; k++) {     // the GPU has no room for it: smaller until it fits
      this.shrink = (this.shrink || 1) * 0.7;
      this.dropTarget();
      size = this.sizeFor(W, H);
      target = this.targetOf(size.width, size.height, size.samples);
    }
    this.info = { ...size, sampleList: this.sampleList, maxSize: this.maxSize };
    gl.bindFramebuffer(gl.FRAMEBUFFER, target.framebuffer);
    gl.viewport(0, 0, target.width, target.height);
    const sky = scene.sky && this.textures.get(scene.sky);
    const c = sky ? sky.top : scene.background;
    gl.clearColor(c[0], c[1], c[2], 1);
    gl.depthMask(true);
    gl.clearDepth(1);
    gl.clear(gl.COLOR_BUFFER_BIT | gl.DEPTH_BUFFER_BIT);
    // The clouds: once over the game's own view, mirrored in the room a larger window adds.
    if (sky) {
      const x = l.x3d + vp.x * l.sx;
      const y = l.y3d + vp.y * l.sy;
      const w = vp.width * l.sx;
      const h = vp.height * l.sy;
      gl.disable(gl.DEPTH_TEST);
      gl.disable(gl.CULL_FACE);
      gl.depthMask(false);
      gl.useProgram(this.copy.p);
      gl.activeTexture(gl.TEXTURE0);
      gl.bindTexture(gl.TEXTURE_2D, sky.texture);
      gl.uniform1i(this.copy.u.uMap, 0);
      for (const k of [gl.TEXTURE_WRAP_S, gl.TEXTURE_WRAP_T]) gl.texParameteri(gl.TEXTURE_2D, k, gl.MIRRORED_REPEAT);
      gl.bindVertexArray(this.emptyVao);
      const band = (above, below, from, to) => {      // rows of the window; rows of the picture, 0 to 1
        gl.uniform4f(this.copy.u.uFrom, -x / w, from, W / w, to - from);
        gl.uniform4f(this.copy.u.uTo, -1, 1 - (above / H) * 2, 2, ((above - below) / H) * 2);
        gl.drawArrays(gl.TRIANGLE_STRIP, 0, 4);
      };
      band(y, H, 0, (H - y) / h);
      // Above it only the upper half, to and fro: the lower half has the grass at the horizon.
      for (let k = 0, at = y; at > 0; k++, at -= h / 2) band(at - h / 2, at, k % 2 ? 0 : 0.5, k % 2 ? 0.5 : 0);
      for (const k of [gl.TEXTURE_WRAP_S, gl.TEXTURE_WRAP_T]) gl.texParameteri(gl.TEXTURE_2D, k, gl.REPEAT);
      gl.depthMask(true);
    }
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
    // Mode pixels to the window: the viewport's middle and scale, as Direct3D places them.
    const ax = (vp.scaleX * l.sx * 2) / W;
    const ay = (vp.scaleY * l.sy * 2) / H;
    const bx = ((l.x3d + (vp.x + vp.width / 2) * l.sx) / W) * 2 - 1;
    const by = 1 - ((l.y3d + (vp.y + vp.height / 2) * l.sy) / H) * 2;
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
      const t = d.texture ? this.textures.get(d.texture) : null;
      gl.uniform1f(u.uTextured, t ? 1 : 0);
      gl.uniform1f(u.uKeyed, t && t.keyed ? 1 : 0);
      gl.uniform1f(u.uTint, st.mapBlend === 7 || st.mapBlend === 1 ? (t ? 0 : 1) : 1);
      if (t) gl.bindTexture(gl.TEXTURE_2D, t.texture);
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
}
