#!/usr/bin/env node
// Runs a program without a page: node tools/run-headless.mjs [spel|menu] [--steps N] [--png DIR] [--verbose]
import { writeSync, readFileSync, readdirSync, mkdirSync, writeFileSync } from 'node:fs';
import { join } from 'node:path';
import { fileURLToPath } from 'node:url';
import { deflateSync, crc32 } from 'node:zlib';
import { Program } from '../source/host/program.js';
import { Vfs } from '../source/host/vfs.js';

const ROOT = fileURLToPath(new URL('..', import.meta.url));
const argv = process.argv.slice(2);
const flag = (n, d) => (argv.includes('--' + n) ? argv[argv.indexOf('--' + n) + 1] : d);
const module = argv[0] && !argv[0].startsWith('--') ? argv[0] : 'spel';
const steps = Number(flag('steps', 60));
const pngDir = flag('png', null);
const files = join(ROOT, flag('files', 'original-game-decompiled/original/disc'));

export function png(width, height, rgb) {
  const raw = Buffer.alloc((width * 3 + 1) * height);
  for (let y = 0; y < height; y++) rgb.copy(raw, y * (width * 3 + 1) + 1, y * width * 3, (y + 1) * width * 3);
  const chunk = (type, data) => {
    const b = Buffer.alloc(12 + data.length);
    b.writeUInt32BE(data.length);
    b.write(type, 4, 'latin1');
    data.copy(b, 8);
    b.writeUInt32BE(crc32(b.subarray(4, 8 + data.length)), 8 + data.length);
    return b;
  };
  const head = Buffer.alloc(13);
  head.writeUInt32BE(width);
  head.writeUInt32BE(height, 4);
  head.set([8, 2, 0, 0, 0], 8);
  return Buffer.concat([Buffer.from([137, 80, 78, 71, 13, 10, 26, 10]), chunk('IHDR', head), chunk('IDAT', deflateSync(raw)), chunk('IEND', Buffer.alloc(0))]);
}

const vfs = new Vfs();
for (const f of readdirSync(files, { withFileTypes: true })) if (f.isFile()) vfs.add(f.name, readFileSync(join(files, f.name)));
const extra = flag('save', null);
if (extra) for (const f of readdirSync(extra)) vfs.add(f, readFileSync(join(extra, f)));
const input = { mouseX: 320, mouseY: 240, keys: new Set(), keyDown(vk) { return this.keys.has(vk); }, pressAgain() {}, fillKeyboard() {} };
const text = {
  measure: (f, s) => ({ width: Math.round(s.length * f.height * 0.6), height: f.height }),
  render(f, s) {
    const { width, height } = this.measure(f, s);
    return { width, height, mask: new Uint8Array(width * height).fill(1) };
  },
};
const meta = JSON.parse(readFileSync(join(ROOT, `public/game/code/${module}.meta.json`)));
let flips = 0;
let last = null;
const p = new Program(module === 'spel' ? 'A2SPEL.DAT' : 'A2MENU.DAT', flag('args', ''), meta, {
  vfs, input, audio: null, text,
  verbose: argv.includes('--verbose') ? (s) => console.log(s) : undefined,
  onStdout: (s) => process.stdout.write(s),
  onMessageBox: (c, t) => console.log('MESSAGE BOX', c, '|', t),
  onFlip(surface, scene) {
    flips++;
    last = { surface, scene };
  },
});
await p.start(readFileSync(join(ROOT, `public/game/code/${module}.wasm`)));
// --calls N: the last N host calls when it stops; a program that spins without pausing is stopped after 20 s.
const recent = [];
// --watch HEXPTR+OFF: report the host call after which the dword at [ptr]+off changed
const watch = flag('watch', '') && flag('watch', '').split('+').map((x) => parseInt(x, 16));
let watched = null;
const keep = Number(flag('calls', 0));
const limit = performance.now() + 1000 * Number(flag('seconds', 20));
let total = 0;
p.machine.thunks = p.machine.thunks.map((fn, id) => (...a) => {
  if ((++total & 1023) === 0 && performance.now() > limit) throw new Error('time limit, in ' + p.machine.thunkNames[id]);
  const r = fn(...a);
  if (watch) {
    const u = p.machine.u32;
    const base = u[watch[0] >> 2];
    const v = base ? u[(base + watch[1]) >> 2] : null;
    if (v !== watched) writeSync(1, `WATCH ${base.toString(16)}+${watch[1].toString(16)}: ${watched} -> ${v} at ${p.machine.thunkNames[id]} from ${u[a[0] >> 2].toString(16)}\n`);
    watched = v;
  }
  if (keep) {
    const u = p.machine.u32;
    recent.push(`${p.machine.thunkNames[id]}(${[4, 8, 12, 16].map((o) => u[(a[0] + o) >> 2].toString(16)).join(', ')}) = ${(r >>> 0).toString(16)} from ${u[a[0] >> 2].toString(16)}`);
    if (argv.includes('--live')) writeSync(1, recent.at(-1) + '\n');
    if (recent.length > keep) recent.shift();
  }
  return r;
});
const dump = (name, s) => {
  const { u8, u16 } = p.machine;
  const rgb = Buffer.alloc(s.width * s.height * 3);
  for (let y = 0, o = 0; y < s.height; y++) {
    for (let x = 0; x < s.width; x++, o += 3) {
      if (s.format.bits === 8) {
        const q = p.palette ? p.palette.ptr + u8[s.memory() + y * s.pitch + x] * 4 : 0;
        rgb[o] = u8[q];
        rgb[o + 1] = u8[q + 1];
        rgb[o + 2] = u8[q + 2];
      } else {
        const v = u16[(s.memory() + y * s.pitch + x * 2) >> 1];
        rgb[o] = (v >> 11) << 3;
        rgb[o + 1] = ((v >> 5) & 63) << 2;
        rgb[o + 2] = (v & 31) << 3;
      }
    }
  }
  mkdirSync(pngDir, { recursive: true });
  writeFileSync(join(pngDir, name + '.png'), png(s.width, s.height, rgb));
};
const counts = {};
const t0 = performance.now();
try {
  for (let k = 0; k < steps; k++) {
    const r = p.run();
    counts[r] = (counts[r] || 0) + 1;
    if (r === 'exit') {
      console.log('exit code', p.exitCode);
      break;
    }
    p.clock.advance(0.04);
  }
} catch (e) {
  console.log(String(e.stack).split('\n').slice(0, 24).join('\n'));
}
if (keep) console.log(recent.join('\n'));
// --peek HEX[*],N …: N bytes at an address (or at the pointer stored there) when it stops
for (const q of flag('peek', '').split(' ').filter(Boolean)) {
  const [a, n] = q.split(',');
  let at = parseInt(a, 16);
  if (a.includes('*')) at = p.machine.u32[at >> 2];
  const b = Buffer.from(p.machine.u8.slice(at, at + Number(n || 64)));
  console.log(at.toString(16), b.toString('hex').replace(/(.{8})/g, '$1 '), JSON.stringify(b.toString('latin1').replace(/[^ -~]/g, '.')));
}
console.log('host calls', total);
console.log('pauses', counts, 'flips', flips, `${((performance.now() - t0) / steps).toFixed(2)} ms per pause`, 'screen', p.screen, 'heap', p.heap.stats());
if (last?.scene) {
  const d = last.scene.draws;
  console.log('draws', d.length, 'triangles', d.reduce((a, x) => a + x.count / 3, 0), 'viewport', last.scene.viewport, 'background', last.scene.background);
  if (d[0]) console.log(d[0]);
}
if (pngDir && p.primary) {
  dump(module + '-screen', p.primary);
  if (p.primary.back) dump(module + '-back', p.primary.back);
}
