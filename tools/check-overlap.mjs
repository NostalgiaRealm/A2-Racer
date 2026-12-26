// Two cars that overlap must come apart. In the original resolve_collision 0x409cfc cut every movement
// of overlapping cars to nothing, also one that takes them apart: the player could not drive, turn or
// go back any more and could only wait for the time to run out.
import { AT, files, infio, program, racer } from './lib/headless.mjs';

let failed = 0;
const cases = [[6, 0], [-6, 0], [0, 14], [0, -14], [5, 10]].flatMap((d) => [-1, 1].map((pedal) => [...d, pedal]));
await Promise.all(cases.map(async ([side, ahead, pedal]) => {
  const vfs = files();
  vfs.add('INFIO.INI', infio({ stage: 5 }));
  const p = await program('spel', { vfs, page: { onFlip(s, scene) { p.onFlipSeen(scene); } } });
  const r = racer(p);
  for (let k = 0; k < 900 && !(k > 300 && r.state === 0); k++) r.step();
  const m = p.machine;
  const f = (a) => m.view.getFloat32(a, true);
  const cars = m.u32[0x473008 >> 2];
  const heading = (m.i32[(cars + 0x24) >> 2] & 0x3FF) * Math.PI / 512;
  for (let k = 0; k < 60; k++) r.step();
  // A civil car, standing across the player's car.
  let car = 1;
  while (m.i32[(cars + car * 256 + 0xE4) >> 2] !== 2) car++;
  const o = cars + car * 256;
  const put = (at, v) => m.view.setFloat32(at, v, true);
  const at = (a) => [f(a + 4), f(a + 12)];
  put(o + 4, f(cars + 4) + side * Math.cos(heading) + ahead * Math.sin(heading));
  put(o + 12, f(cars + 12) - side * Math.sin(heading) + ahead * Math.cos(heading));
  m.u32[(o + 196) >> 2] = m.u32[(cars + 196) >> 2];
  m.i32[(o + 0x24) >> 2] = m.i32[(cars + 0x24) >> 2] + 60;
  put(o + 16, 0);
  const from = at(cars);
  p.input.joyY = pedal;
  m.u32[AT.control >> 2] = 3;
  for (let k = 0; k < 240; k++) { m.u32[AT.control >> 2] = 3; r.step(); }
  const to = at(cars);
  const way = Math.hypot(to[0] - from[0], to[1] - from[1]);
  const apart = Math.hypot(to[0] - at(o)[0], to[1] - at(o)[1]);
  const ok = way > 30 || apart > 60;
  if (!ok) failed++;
  console.log(`${ok ? 'ok  ' : 'FAIL'} car ${car} at ${side}, ${ahead}, ${pedal < 0 ? 'forward' : 'back'}: moved ${way.toFixed(0)}, now ${apart.toFixed(0)} apart, speed ${f(cars + 16).toFixed(1)}`);
}));
process.exitCode = failed ? 1 : 0;
