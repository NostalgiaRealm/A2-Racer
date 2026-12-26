// Which files of the archives does the port load? Races every stage and lists what stays unread, and the
// names the programs never mention. docs/hidden-content.md explains each of them.
import { readFileSync } from 'node:fs';
import { join } from 'node:path';
import { AT, Autopilot, ROOT, files, infio, program, racer } from './lib/headless.mjs';

const index = (name) => {
  const d = readFileSync(join(ROOT, `public/game/files/${name}.ind`));
  return Array.from({ length: d.readUInt16LE(0) }, (_, k) => {
    const at = 2 + k * 24;
    return { name: d.toString('latin1', at, at + 13).split('\0')[0].toLowerCase(), at: d.readUInt32LE(at + 20) };
  }).sort((a, b) => a.at - b.at);
};
const rcs = index('rcs');
const read = new Set();
const watch = (vfs) => {
  const st = vfs.stat('rcs.img');
  const data = vfs.read('rcs.img');
  st.rangeRead = (pos, n, u8, dst) => {
    for (let k = 0; k < rcs.length; k++) if (rcs[k].at < pos + n && (rcs[k + 1]?.at ?? data.length) > pos) read.add(rcs[k].name);
    u8.set(data.subarray(pos, pos + n), dst);
  };
};
const seen = new Set();
await Promise.all([0, 1, 2, 3, 4, 5].flatMap((stage) => [0, 1, 2].map((display) => [stage, display])).map(async ([stage, display]) => {
  const vfs = files();
  watch(vfs);
  vfs.add('INFIO.INI', infio({ stage, display }));
  const p = await program('spel', { vfs, page: { onFlip(s, scene) { p.onFlipSeen(scene); } } });
  const r = racer(p);
  const pilot = new Autopilot(p);
  for (let k = 0; k < (display ? 400 : 6000); k++) {
    const s = r.step();
    seen.add(r.state);
    if (s === 'exit') break;
    if (display === 0) {
      pilot.help();
      if (r.state === 0 && s) pilot.drive(s);
    }
    if (r.state === 4 && k % 20 === 0) p.input.tap(0x20);
  }
  void AT;
}));
const exe = Buffer.concat(['A2MENU.DAT', 'A2SPEL.DAT'].map((n) => readFileSync(join(ROOT, 'original-game-decompiled/original/disc', n)))).toString('latin1').toLowerCase();
const never = rcs.map((e) => e.name).filter((n) => !read.has(n));
console.log('race states seen', [...seen].sort().join());
console.log(`rcs: ${rcs.length} files, ${read.size} loaded. Not loaded:`);
for (const n of never) console.log('  ' + n + (exe.includes(n) ? '' : '  (no program names it)'));
console.log('a2mrcs, not named by a program:', index('a2mrcs').map((e) => e.name).filter((n) => !exe.includes(n)).join(' ') || 'none');
