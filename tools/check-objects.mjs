// Every object of the race is drawn with its own matrix, at its own place. The program keeps 75-byte
// records, so most of its pointers are not a multiple of four; a host function that rounds one down
// gives three of four objects the matrix of another (no start gantry, no numbers above the cars).
import { AT, files, infio, program, racer } from './lib/headless.mjs';

let failed = 0;
await Promise.all([0, 1, 2, 3, 4, 5].map(async (stage) => {
  const vfs = files();
  vfs.add('INFIO.INI', infio({ stage }));
  const p = await program('spel', { vfs, page: { onFlip(s, scene) { p.onFlipSeen(scene); } } });
  const r = racer(p);
  let scene;
  for (let k = 0; k < 700 && !(k > 250 && r.state === 0); k++) scene = r.step();
  const m = p.machine;
  const list = m.u32[0x476774 >> 2];
  const count = m.u32[0x476778 >> 2];
  let used = 0;
  let wrong = 0;
  let drawn = 0;
  for (let i = 0; i < count; i++) {
    const o = list + i * 75;
    if (!m.u8[o + 0x34]) continue;
    used++;
    if (!m.u8[o + 0x35] || m.view.getUint32(o + 0x20, true) !== 0x4080BD) continue;   // scenery that stands still
    for (const d of scene.draws.filter((x) => x.source === m.view.getUint32(o + 0x30, true)).slice(0, 1)) {
      drawn++;
      if (Math.abs(d.world[12] - m.view.getFloat32(o + 8, true)) > 1 || Math.abs(d.world[14] - m.view.getFloat32(o + 16, true)) > 1) wrong++;
    }
  }
  const ok = wrong === 0 && drawn > 0;
  if (!ok) failed++;
  console.log(`${ok ? 'ok  ' : 'FAIL'} stage ${stage + 1}: ${used} objects, ${drawn} pieces of scenery in the picture, ${wrong} at the wrong place, chunk ${m.i32[AT.chunk >> 2]}`);
}));
process.exitCode = failed ? 1 : 0;
