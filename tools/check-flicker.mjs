// Looks between the game's steps: every step is drawn at its start, halfway and at its end, and the
// halfway picture may only show what one of the ends has nearby. Also: the start of a step is the end
// of the one before it. Method of Dora: Journey to the Purple Planet and Grachten Racer (this family of ports).
//   quiet-audio node tools/check-flicker.mjs [1-6,...|horizon|low|pause|count] [--steps 300] [--browser NAME] [--dist] [--faulty]
// Bonus items vanish and hit cones tumble from one step to the next: such steps may start with a small jump.
// --faulty matches objects by drawing order, which has to fail. The worst pictures go to evidence/flicker/.
import { mkdirSync, writeFileSync } from 'node:fs';
import { join } from 'node:path';
import { Checks, EVIDENCE, launch, open, option, serve, sleep } from './lib/page.mjs';
import { addPilot } from './lib/pilot-page.mjs';

const only = process.argv[2] && !process.argv[2].startsWith('--') ? process.argv[2].split(',') : ['1', '2', '3', '4', '5', '6', 'horizon', 'low', 'pause', 'count'];
const steps = Number(option('steps', 300));
const engine = option('browser', 'chromium');
const faulty = process.argv.includes('--faulty');
// Mean difference of a block of 12 by 12 points, of 255. Cars right beside the camera and stripes under it
// give up to 56 in up to 2 of 300 steps; matching by drawing order gives 72 to 134 in 8 to 32 steps.
const FAILS = 45;
const NEVER = 62;
const out = join(EVIDENCE, 'flicker');
mkdirSync(out, { recursive: true });
const checks = new Checks(`flicker ${engine}${faulty ? ' (faulty)' : ''}`);
const server = await serve();
const browser = await launch(engine);

async function run(job) {
  const g = await open(browser, server.url, { size: '320x240' });
  const { page } = g;
  await page.keyboard.press('F9');
  await addPilot(page);
  await page.evaluate(([f, high]) => {
    a2racer.renderer.byOrder = f;
    if (!high) return;
    const add = a2racer.vfs.add.bind(a2racer.vfs);
    a2racer.vfs.add = (n, d, ...r) => add(n, /infio/i.test(n) ? new TextEncoder().encode(new TextDecoder().decode(d).replace('HORIZON=0', 'HORIZON=1').replace('DASHBORD=0', 'DASHBORD=1')) : d, ...r);
  }, [faulty, job === 'horizon']);
  const stage = Number(job) ? Number(job) - 1 : 0;
  await g.race(stage, job === 'low' ? 1 : 0, job === 'count' ? 1 : 0);
  await sleep(200);
  const result = await page.evaluate(async ([job, steps, only]) => {
    const app = a2racer;
    const p = app.program;
    const { u32 } = p.machine;
    const pilot = new Autopilot(p);
    app.program = null;
    app.renderer.drawFlat = () => {};      // the clock and the meters are not blended
    const [W, H, B, R] = [320, 240, 12, 14];
    const copy = new OffscreenCanvas(W, H).getContext('2d', { willReadFrequently: true });
    const take = (t) => {
      app.renderer.render(t);
      copy.drawImage(app.renderer.canvas, 0, 0, W, H);
      const { data } = copy.getImageData(0, 0, W, H);
      const grey = new Int16Array(W * H);
      for (let i = 0; i < grey.length; i++) grey[i] = (data[i * 4] * 77 + data[i * 4 + 1] * 151 + data[i * 4 + 2] * 28) >> 8;
      return { data, grey };
    };
    // The block of b most like this one nearby. wide: something right beside the car passes that fast.
    const least = (a, b, x, y, wide = 0) => {
      let best = Infinity;
      for (let dy = -R; dy <= R; dy++) {
        for (let dx = -R - wide; dx <= R + wide; dx++) {
          if (x + dx < 0 || y + dy < 0 || x + dx + B > W || y + dy + B > H) continue;
          let sum = 0;
          for (let j = 0; j < B && sum < best; j += 2) for (let i = 0; i < B; i += 2) sum += Math.abs(a[(y + j) * W + x + i] - b[(y + dy + j) * W + x + dx + i]);
          if (sum < best) best = sum;
        }
      }
      return best / ((B * B) / 4);
    };
    let waiting = 0;
    const step = () => {
      const state = u32[AT.state >> 2];
      if (state === 0 || state === 2) pilot.help();
      if (state <= 3 && u32[0x457744 >> 2]) u32[0x457744 >> 2] = 3;
      p.input.joyX = 0;
      p.input.joyY = 0;
      if (state === 0 && globalThis.lastScene) pilot.drive(globalThis.lastScene);
      if (state === 4) p.input.tap(0x20);
      const why = app.raceStep(p);
      if (why !== 'flip') { p.clock.advance(1 / 30); waiting++; }
      return why;
    };
    // From the lights on, except for the ride of the camera and the lights themselves.
    if (job !== 'count') for (let k = 0; k < 900 && !(k > 60 && u32[AT.state >> 2] === 0); k++) step();
    const bad = [];
    let seams = 0;
    let debris = 0;
    const alone = [];
    const jumps = [];
    const camera = (v) => [0, 1, 2].map((r) => -(v[12] * v[r * 4] + v[13] * v[r * 4 + 1] + v[14] * v[r * 4 + 2]));
    let end = null;
    let done = 0;
    for (; done < steps; done++) {
      if (job === 'pause' && done === 20) p.input.tap(0x50);
      const why = step();
      if (why === 'exit') break;
      const moving = why === 'flip';       // the paused game shows the last step's end, as app.js does
      const a = take(moving ? 0 : 1);
      const m = take(moving ? 0.5 : 1);
      const b = take(1);
      const note = (value, x, y, what, three = [a, m, b]) => {
        bad.push({ step: done, value: Math.round(value), x, y, what, pictures: three.map((q) => q.data) });
        bad.sort((q, r) => r.value - q.value);
        if (bad.length > 3) bad[3].pictures = null;
      };
      let worst = [0];
      let seam = [0];
      for (let y = 0; y + B <= H; y += B) {
        for (let x = 0; x + B <= W; x += B) {
          let same = 0;
          let near = 0;
          for (let j = 0; j < B; j += 3) {
            for (let i = 0; i < B; i += 3) {
              const q = (y + j) * W + x + i;
              same += Math.abs(m.grey[q] - a.grey[q]);
              if (end) near += Math.abs(end.grey[q] - a.grey[q]);
            }
          }
          if (same / 16 >= 13) {
            let value = Math.min(least(m.grey, a.grey, x, y), least(m.grey, b.grey, x, y));
            if (value > 40) value = Math.min(value, least(m.grey, a.grey, x, y, 22), least(m.grey, b.grey, x, y, 22));
            if (value > worst[0]) worst = [value, x, y];
          }
          if (near / 16 > seam[0] ) seam = [near / 16, x, y];
        }
      }
      // A cone that was hit flies past the camera, larger and faster than anything on the road.
      const eye = camera(lastScene.draws[0].view);
      if (lastScene.draws.some((d) => d.travel && Math.abs(d.travel[1]) > 0.5 && Math.hypot(...[0, 1, 2].map((r) => eye[r] - d.world[12 + r])) < 250)) {
        debris++;
        worst = [0];
      }
      if (worst[0] > 25 && !only) note(...worst, 'halfway');
      if (seam[0] > 25) {
        seams++;
        jumps.push([done, Math.round(seam[0]), seam[1], seam[2]]);
        if (seams < 3 || only) note(...seam, 'start is not the last end', [end, a, b]);
      }
      for (const d of lastScene.draws) {
        if (d.from || d.world[12] === 0) continue;
        const w = d.world;
        const near = Math.hypot(...[0, 1, 2].map((r) => camera(lastScene.draws[0].view)[r] - w[12 + r]));
        if (near < 400) alone.push([done, d.source.toString(16), Math.round(near)]);
      }
      end = b;
      if (done % 20 === 0) await new Promise((r) => { setTimeout(r, 0); });
    }
    let picture = null;
    const shown = bad.slice(0, 3).filter((o) => o.pictures);
    if (shown.length) {
      const sheet = new OffscreenCanvas(W * 3, H * shown.length);
      const c = sheet.getContext('2d');
      shown.forEach((one, row) => one.pictures.forEach((data, i) => {
        c.putImageData(new ImageData(new Uint8ClampedArray(data), W, H), i * W, row * H);
        c.strokeStyle = '#f0f';
        c.strokeRect(i * W + one.x - 2, row * H + one.y - 2, 16, 16);
      }));
      picture = [...new Uint8Array(await (await sheet.convertToBlob()).arrayBuffer())];
    }
    app.program = p;
    return { debris, alone, jumps, done, waiting, seams, state: u32[AT.state >> 2], chunk: u32[AT.chunk >> 2], picture, bad: bad.map((o) => [o.step, o.value, o.x, o.y, o.what]) };
  }, [job, steps, process.argv.includes('--seams')]);
  if (result.picture) writeFileSync(join(out, `${job}-${engine}${faulty ? '-faulty' : ''}.png`), Buffer.from(result.picture));
  if (process.argv.includes('--verbose')) console.log(job, 'without a step before:', result.alone.length, JSON.stringify(result.alone.slice(0, 40)), 'seams', JSON.stringify(result.jumps));
  const log = g.log.filter((l) => !/lazy initialization/.test(l));     // Firefox, about unused levels of a texture
  const over = result.bad.filter((o) => o[1] > FAILS && o[4] === 'halfway');
  checks.ok(`${job}: ${result.done} steps to chunk ${result.chunk}, ${over.length} with something of its own, ${result.seams} seams, ${result.debris} skipped for flying cones`, over.length <= Math.ceil(result.done / 100) && !over.some((o) => o[1] > NEVER) && result.seams <= Math.ceil(result.done / 8) && result.debris < result.done / 3 && !log.length, JSON.stringify(result.bad.slice(0, 4)) + log.slice(0, 2).join(' '));
  await g.context.close();
}
const queue = [...only];
await Promise.all(Array.from({ length: Math.min(5, queue.length) }, async () => { while (queue.length) await run(queue.shift()).catch((e) => checks.ok('run', false, String(e).slice(0, 300))); }));
await browser.close();
server.stop();
checks.end();
process.exit(process.exitCode);
