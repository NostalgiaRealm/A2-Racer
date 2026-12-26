// Drives straight into the guard rail in each stage and gets away again: with reverse, then gas and steering.
import { serve, launch, open, Checks } from './lib/page.mjs';
const c = new Checks('guard rail');
const server = await serve();
const browser = await launch();
await Promise.all([[0, 1], [0, -1], [1, 1], [2, -1], [3, 1], [5, -1]].map(async ([stage, side]) => {
  const g = await open(browser, server.url, { size: '320x240' });
  await g.page.evaluate((s) => a2racer.devRace(s, 0), stage);
  await g.driving();
  const r = await g.page.evaluate(async (dir) => {
    const app = a2racer; const p = app.program; app.program = null;
    const m = p.machine; const o = m.getU32(0x473008);
    const pos = () => [m.getF32(o + 4), m.getF32(o + 0xC)];
    const run = (n, x, y) => { const a = pos(); for (let k = 0; k < n; k++) { m.u32[0x457744 >> 2] = 3; p.input.joyX = x; p.input.joyY = y; m.u32[0x458c54 >> 2] = Math.max(m.u32[0x458c54 >> 2], 0); app.raceStep(p); } const b = pos(); return Math.hypot(b[0] - a[0], b[1] - a[1]); };
    run(25, 0, -1);
    run(120, dir, -1);
    const stuck = run(60, dir, -1);
    const back = run(75, 0, 1);
    const away = run(150, -dir, -1);
    return { stuck, back, away, state: app.raceState(p), type: m.u32[0x457744 >> 2] };
  }, side);
  c.ok(`stage ${stage + 1}, ${side > 0 ? 'right' : 'left'}`, r.back + r.away > 30, JSON.stringify(r, (k, v) => (typeof v === 'number' ? Math.round(v * 10) / 10 : v)));
  await g.context.close();
}));
c.end();
await browser.close();
server.stop();
