// A car against the edge of the road must stay there. The original multiplied its movement by wanted /
// actual movement sideways: with hardly any it was thrown along the road, up to 539 units in one step, or
// to infinity, and that race could not be finished (seeds 134 and 150 of stage 2).
// Drives repeatable races, some steering into the rail now and then, and measures every step of every car.
// Usage: node tools/check-jump.mjs [--faulty: must fail]
import { spawn } from 'node:child_process';
import { availableParallelism } from 'node:os';
import { fileURLToPath } from 'node:url';
import { AT, Autopilot, files, infio, program, racer } from './lib/headless.mjs';

const faulty = process.argv.includes('--faulty');
const MOST = 25;          // units in one step; the fastest cars make about 21
const RACES = [[134, 1, 0], [150, 1, 0], ...[0, 1, 2, 3, 4, 5].flatMap((stage) => [[stage + 6, stage, 1], [stage + 12, stage, 1]])];

async function race(seed, stage, swerve) {
  const vfs = files();
  vfs.add('INFIO.INI', infio({ stage }));
  const p = await program('spel', { vfs, page: { fixedDate: new Date(1.7e12 + seed * 86413777).toISOString(), onFlip(s, scene) { p.onFlipSeen(scene); } } });
  const m = p.machine;
  const { u32, view } = m;
  const f = (a) => view.getFloat32(a, true);
  let held = 0;
  let most = 0;
  const id = m.thunkId('hook!hold_rail');
  const repaired = m.thunks[id];
  m.thunks[id] = (esp, ecx, edx, eax) => {
    const end = u32[esp >> 2] === 0x407439;
    const a = u32[0x473008 >> 2] + (end ? 0 : eax * 256);
    const hit = faulty ? m.call(end ? 0x4133D1 : 0x4131A8, [], eax, edx, 0, ecx) : repaired(esp, ecx, edx, eax);
    if (hit) {
      held++;
      const d = Math.hypot(f(a + 0xF4), f(a + 0xF8));
      most = Number.isFinite(d) ? Math.max(most, d) : Infinity;
    }
    return hit;
  };
  const r = racer(p);
  const pilot = new Autopilot(p);
  let ready = false;
  let scene = null;
  let n = 0;
  let lost = false;
  for (; n < 9000 && !lost; n++) {
    const s = u32[AT.state >> 2];
    if (s === 1) ready = true;
    if (s === 3) break;
    if (ready) pilot.help();
    if (s <= 3 && u32[0x457744 >> 2]) u32[0x457744 >> 2] = 3;
    p.input.joyX = 0;
    p.input.joyY = 0;
    if (s === 0 && ready && scene) pilot.drive(scene);
    if (swerve && n % 400 > 340) p.input.joyX = n % 800 > 400 ? 1 : -1;
    const o = r.step();
    if (o === 'exit') break;
    if (o) scene = o;
    lost = !(Math.abs(f(u32[0x473008 >> 2] + 4)) < 1e6);
  }
  const good = most <= MOST && !lost && held > 0;
  console.log(`${good ? 'ok  ' : 'FAIL'} race ${seed}, stage ${stage + 1}: held at the edge ${held} times, at most ${most.toFixed(1)} units in a step${lost ? `; the player's car left the map at step ${n}` : ''}`);
  process.exit(good ? 0 : 1);
}

const one = process.argv.indexOf('--race');
if (one > 0) await race(...process.argv.slice(one + 1, one + 4).map(Number));
else {
  const todo = [...RACES];
  let failed = 0;
  const worker = async () => {
    for (let x = todo.shift(); x; x = todo.shift()) {
      const code = await new Promise((resolve) => { spawn(process.execPath, [fileURLToPath(import.meta.url), '--race', ...x.map(String), ...(faulty ? ['--faulty'] : [])], { stdio: 'inherit' }).once('exit', resolve); });
      if (code) failed++;
    }
  };
  await Promise.all(Array.from({ length: Math.min(8, availableParallelism()) }, worker));
  console.log(failed ? `jump: ${failed} of ${RACES.length} races failed` : 'jump: all passed');
  process.exitCode = failed ? 1 : 0;
}
