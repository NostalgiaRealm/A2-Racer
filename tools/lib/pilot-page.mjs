// Puts the autopilot into a page and runs the race program faster than real time, without its pictures.
import { readFileSync } from 'node:fs';

const code = readFileSync(new URL('./autopilot.mjs', import.meta.url), 'utf8').replace(/^export /gm, '');

export async function addPilot(page) {
  await page.evaluate(`(() => { ${code}; globalThis.Autopilot = Autopilot; globalThis.AT = AT;
    const r = a2racer.renderer; const step = r.step.bind(r);
    r.step = (m, s, scene, ...rest) => { if (scene) globalThis.lastScene = scene; return step(m, s, scene, ...rest); };
  })()`);
}

/** Drives until the race has the given state or ends, at most `steps`. help: keep fuel, money and time up. */
export const ride = (page, { until = 3, steps = 12000, help = true, drive = true } = {}) => page.evaluate(async (o) => {
  const app = globalThis.a2racer;
  const p = app.program;
  const pilot = new globalThis.Autopilot(p);
  const { u32 } = p.machine;
  const A = globalThis.AT;
  app.program = null;                      // the page's own loop waits
  let n = 0;
  let why = '';
  const states = [];
  let ready = u32[A.state >> 2] !== 0 || p.clock.seconds > 3;     // the state is 0 too before the program has set itself up
  for (; n < o.steps; n++) {
    const state = u32[A.state >> 2];
    if (states.at(-1) !== state) states.push(state);
    if (state === o.until) { why = 'state'; break; }
    if (state === 1) ready = true;
    if (o.help && ready) pilot.help();
    if (state <= 3 && u32[0x457744 >> 2]) u32[0x457744 >> 2] = 3;      // the wheel control, as with a gamepad
    p.input.joyX = 0;
    p.input.joyY = 0;
    if (state === 0 && ready && o.drive && globalThis.lastScene) pilot.drive(globalThis.lastScene);
    if (app.raceStep(p) === 'exit') { why = 'exit'; break; }
    if (n % 300 === 299) await new Promise((r) => { setTimeout(r, 0); });
  }
  app.program = p;
  app.last = performance.now();
  if (why === 'exit') app.programEnded(p.exitCode);
  return { why, n, states, chunk: u32[A.chunk >> 2], seconds: p.clock.seconds };
}, { until, steps, help, drive });
