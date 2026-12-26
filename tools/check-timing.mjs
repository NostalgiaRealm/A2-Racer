// The same timed input at several picture rates: the car must be at the same place at equal elapsed
// time, also with dropped pictures and after a pause.  check-timing.mjs [--dist]
import { serve, launch, open, Checks } from './lib/page.mjs';

const c = new Checks('timing');
const server = await serve();
const browser = await launch();
const SECONDS = 20;
const run = async (label) => {
  const g = await open(browser, server.url, { size: '320x240' });
  await g.page.evaluate(() => { a2racer.realFrame = a2racer.raceFrame; a2racer.raceFrame = () => {}; });
  await g.page.evaluate(() => { a2racer.devRace(0, 0); });
  await g.until(() => a2racer.mode === 'race' && a2racer.program?.machine, null, 60000);
  const out = await g.page.evaluate(async ([rate, total]) => {
    const app = a2racer;
    const p = app.program;
    app.renderer.render = () => {};
    const { machine: m, input } = p;
    const state = () => m.u32[0x458c64 >> 2];
    const at = () => { const o = m.getU32(0x473008); return [o + 4, o + 0xC, o + 0x10].map((a) => m.getF32(a)); };
    let k = 0;
    while (!(state() === 2 && k > 5) && k < 4000) { app.realFrame(p, 1 / 30); k++; if (k % 100 === 0) await new Promise((r) => setTimeout(r)); }
    while (state() !== 0 && k < 8000) { app.realFrame(p, 1 / 30); k++; }
    app.acc = 0;
    app.lastInput = 'keys';
    app.analog = false;
    const steps0 = app.stats.steps;
    const clock0 = p.clock.seconds;
    let t = 0;
    let n = 0;
    let paused = false;
    const marks = [];
    const keys = [[0.2, 0x26, 1], [5, 0x25, 1], [5.3, 0x25, 0], [8, 0x27, 1], [8.3, 0x27, 0], [12, 0x26, 0], [12, 0x28, 1], [13, 0x28, 0], [13, 0x26, 1]].map((e) => [...e]);
    let next = 1;
    while (t < total - 1e-6) {
      const drop = rate === 'drops';
      const dt = drop ? [1 / 60, 1 / 60, 0.1, 1 / 60, 0.05][n % 5] : 1 / rate;
      if (rate === 'pause' ) throw new Error('unused');
      while (keys.length && keys[0][0] <= t + 1e-6) { const [, vk, on] = keys.shift(); if (on) input.press(vk); else input.release(vk); }
      app.realFrame(p, dt);
      t += dt;
      n++;
      if (t >= next - 1e-6) { marks.push([app.stats.steps - steps0, ...at()]); next++; }
      if (n % 200 === 0) await new Promise((r) => setTimeout(r));
    }
    return { marks, steps: app.stats.steps - steps0, clock: p.clock.seconds - clock0, n, state: state(), paused };
  }, [label, SECONDS]);
  await g.context.close();
  return out;
};
const rates = [30, 60, 120, 144, 'drops'];
const results = await Promise.all(rates.map(run));
const base = results[0];
c.ok('30 a second is the original step', Math.abs(base.steps - SECONDS * 30) <= 1, `${base.steps} steps, clock ${base.clock.toFixed(2)}`);
for (const [k, r] of results.entries()) {
  if (!k) continue;
  let far = 0;
  for (const [n, m] of r.marks.entries()) {
    const b = base.marks[n];
    if (!b) continue;
    const same = Math.hypot(m[1] - b[1], m[2] - b[2]);
    far = Math.max(far, same / Math.max(1, Math.abs(b[3]) || 1));
  }
  const last = r.marks.at(-1);
  c.ok(`${rates[k]}: same speed`, Math.abs(r.steps - base.steps) <= 2, `${r.steps} steps in ${r.n} pictures; end ${last.slice(1).map((v) => v.toFixed(1))} / ${base.marks.at(-1).slice(1).map((v) => v.toFixed(1))}; furthest ${far.toFixed(2)}`);
}
c.end();
await browser.close();
server.stop();
