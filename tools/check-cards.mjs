// What the race puts over the middle of the picture (ticket, no money, pause, flag, time up, no fuel) and
// its counters and gauges must stay in one piece, in every display mode and at every shape of the window.
// Also: the flag does not blink, no number over the player's own car behind the wheel and no grass in the sky of a tall window.
// And the dashboard goes on to both edges of a wide window, without the road beside it.
// The first release cut the top off the ticket, because it moved with the money to the window's edge.
// Reads each picture's place and size from the game's memory, not from source/render/layout.js.
// Usage: quiet-audio node tools/check-cards.mjs [--browser firefox] [--dist] [--shots] [--faulty: must fail]
import { mkdirSync } from 'node:fs';
import { join } from 'node:path';
import { Checks, EVIDENCE, launch, open, option, serve, sleep } from './lib/page.mjs';

const browserName = option('browser', 'chromium');
const c = new Checks(`cards, ${browserName}`);
const server = await serve();
const browser = await launch(browserName);
const SIZES = [[1280, 720], [640, 480], [390, 844], [844, 390]];
const WIDE = [[1100, 768], [1280, 720], [844, 390], [1720, 720], [2560, 720], [3840, 720]];
// Table entry of the picture, x, y without and with the dashboard, middle or corner: fn 0x40c814, 0x41166b.
const DRAWN = {
  640: { 3: [0xEC, 320, 200, 160, 'middle'], 4: [0x110, 160, 100, 60], 5: [0x188, 320, 240, 140, 'middle'], 6: [0x128, 160, 100, 60], 7: [0x1A0, 320, 240, 140, 'middle'], 9: [0x140, 160, 140, 100] },
  320: { 3: [0xF8, 160, 100, 100, 'middle'], 4: [0x104, 75, 30, 30], 5: [0x17C, 160, 100, 100, 'middle'], 6: [0x11C, 75, 30, 30], 7: [0x194, 160, 100, 100, 'middle'], 9: [0x134, 80, 50, 50] },
};
const NAMES = { 0: 'counters and gauges', 3: 'flag', 4: 'ticket', 5: 'time up', 6: 'no money', 7: 'no fuel', 9: 'pause' };

/** In the page: the pixels of one state's picture, or of the counters, and whether they stayed together. */
function look([state, drawn, dash]) {
  const r = a2racer.renderer;
  const p = r.picture;
  const m = a2racer.program.machine;
  const { width: w, height: h } = p;
  const wheel = dash ? 267 : h;      // from here the steering wheel is drawn too, left of column 260
  const places = (x, y) => r.layout.parts.filter((q) => x >= q.x && x < q.x + q.w && y >= q.y && y < q.y + q.h).map((q) => [q.dx + (x - q.x) * r.layout.sx, q.dy + (y - q.y) * r.layout.sy]);
  const offset = (x, y) => {
    const at = places(x, y);
    if (at.length !== 1) return `${at.length} times on the screen`;
    return `${Math.round((at[0][0] - x * r.layout.sx) * 4) / 4},${Math.round((at[0][1] - y * r.layout.sy) * 4) / 4}`;
  };
  if (!state) {
    const mark = new Uint8Array(w * h);
    for (let i = 0; i < w * wheel; i++) mark[i] = p.pixels[i] !== p.key ? 1 : 0;
    const cut = [];
    let n = 0;
    for (let i = 0; i < w * wheel; i++) {
      if (mark[i] !== 1) continue;
      n++;
      const found = new Set();
      const todo = [i];
      mark[i] = 2;
      while (todo.length) {
        const k = todo.pop();
        const x = k % w;
        const y = (k - x) / w;
        found.add(offset(x, y));
        for (let v = Math.max(0, y - 2); v <= Math.min(wheel - 1, y + 2); v++) for (let u = Math.max(0, x - 2); u <= Math.min(w - 1, x + 2); u++) if (mark[v * w + u] === 1) { mark[v * w + u] = 2; todo.push(v * w + u); }
      }
      if (found.size > 1) cut.push(`${i % w},${Math.floor(i / w)}`);
    }
    return { n, bad: cut.length ? 'cut at ' + cut.join(' ') : '' };
  }
  const [entry, px, y0, y1, middle] = drawn;
  const table = m.getU32(m.getU32(0x4770E8) + entry);
  const count = state === 3 ? 16 : 1;
  const box = [w, h, 0, 0];
  for (let k = 0; k < count; k++) {
    const q = m.getU32(0x4770F0) + m.getU32(table + 4 + k * 8) * 32;
    const [iw, ih, cx, cy] = [8, 12, 16, 20].map((o) => (m.getU32(q + o) << 16) >> 16);
    const x = px - (middle ? cx : 0);
    const y = (dash ? y1 : y0) - (middle ? cy : 0);
    box[0] = Math.min(box[0], x);
    box[1] = Math.min(box[1], y);
    box[2] = Math.max(box[2], x + iw);
    box[3] = Math.max(box[3], y + ih);
  }
  const found = new Map();
  let n = 0;
  let wrong = 0;
  let compared = 0;
  const gl = r.gl;
  const pixels = new Uint8Array(gl.drawingBufferWidth * gl.drawingBufferHeight * 4);
  r.render(1);
  gl.readPixels(0, 0, gl.drawingBufferWidth, gl.drawingBufferHeight, gl.RGBA, gl.UNSIGNED_BYTE, pixels);
  const first = {};
  for (let y = box[1]; y < box[3]; y++) {
    for (let x = box[0]; x < box[2]; x++) {
      const v = p.pixels[y * w + x];
      if (v === p.key || (y >= wheel && x < 260)) continue;
      n++;
      const o = offset(x, y);
      found.set(o, (found.get(o) || 0) + 1);
      first[o] ??= [x, y];
      // The colour in the window, where a pixel of the game is large enough to have one.
      if (r.layout.sx < 1.9 && r.layout.sx !== 1) continue;
      const [q] = places(x + 0.5, y + 0.5);
      if (!q) continue;
      const at = ((gl.drawingBufferHeight - 1 - Math.floor(q[1])) * gl.drawingBufferWidth + Math.floor(q[0])) * 4;
      const want = p.bits === 8 ? [...p.palette.subarray(v * 4, v * 4 + 3)] : [(v >> 11) * 255 / 31, ((v >> 5) & 63) * 255 / 63, (v & 31) * 255 / 31];
      compared++;
      if (want.some((a, k) => Math.abs(a - pixels[at + k]) > 9)) wrong++;
    }
  }
  const bad = [];
  if (n < 300) bad.push(`only ${n} pixels drawn, ${a2racer.mode} in state ${a2racer.raceState()}, key ${p.key}, picture ${w}x${h}, ${pictures} pictures`);
  if (found.size !== 1) bad.push('in pieces: ' + [...found].map(([o, k]) => `${k} pixels at ${o} from ${first[o]}`).join('; '));
  if (wrong > compared * 0.01) bad.push(`${wrong} of ${compared} pixels have another colour on the screen`);
  return { n, bad: bad.join(', '), box: box.join() };
}

/** In the page: beside the dashboard, how much changes when the road is taken away, and whether its layers meet at the seams. */
function beside() {
  const r = a2racer.renderer;
  const { gl, layout: l } = r;
  const [W, H] = [gl.drawingBufferWidth, gl.drawingBufferHeight];
  const read = () => {
    const b = new Uint8Array(W * H * 4);
    r.render(1);
    gl.readPixels(0, 0, W, H, gl.RGBA, gl.UNSIGNED_BYTE, b);
    return b;
  };
  const whole = read();
  // The same picture with an even colour in place of the road; an empty scene would change the layout.
  r.drawScene = (...a) => {
    Object.getPrototypeOf(r).drawScene.apply(r, a);
    gl.bindFramebuffer(gl.FRAMEBUFFER, road3d);
    gl.framebufferTexture2D(gl.FRAMEBUFFER, gl.COLOR_ATTACHMENT0, gl.TEXTURE_2D, r.target.texture, 0);
    gl.disable(gl.SCISSOR_TEST);
    gl.colorMask(true, true, true, true);
    gl.clearColor(1, 0, 1, 1);
    gl.clear(gl.COLOR_BUFFER_BIT);
  };
  const road3d = gl.createFramebuffer();
  const bare = read();
  delete r.drawScene;
  gl.deleteFramebuffer(road3d);
  r.render(1);
  const at = (b, x, row) => { const k = ((H - 1 - Math.floor((row + 0.5) * l.sy)) * W + Math.floor(x)) * 4; return [b[k], b[k + 1], b[k + 2]]; };
  const far = (a, b) => Math.max(...a.map((v, k) => Math.abs(v - b[k])));
  const [x0, x1] = [l.x3d, l.x3d + 640 * l.sx];
  let road = 0;
  let view = 0;
  for (let x = 0; x < W; x++) {
    if (x >= x0 && x < x1) continue;
    for (let row = 345; row < 480; row++) if (far(at(whole, x, row), at(bare, x, row)) > 6) road++;
    if (far(at(whole, x, 270), at(bare, x, 270)) > 6) view++;
  }
  const seams = [[x0 - 0.5 * l.sx, x0 + 0.5 * l.sx], [x1 - 0.5 * l.sx, x1 + 0.5 * l.sx]].map(([a, b]) => {
    let n = 0;
    for (let row = 290; row < 480; row++) if (far(at(whole, a, row), at(whole, b, row)) > 60) n++;
    return n;
  });
  return { road, view, seams };
}

await Promise.all([[0, 1], [0, 0], [1, 0]].map(async ([mode, dash]) => {
  const g = await open(browser, server.url, { size: '1280x720' });
  const { page } = g;
  const width = mode === 1 ? 320 : 640;
  const name = `${width} mode${mode === 1 ? '' : dash ? ' with dashboard' : ' without dashboard'}`;
  await page.evaluate(([d, faulty]) => {
    const add = a2racer.vfs.add.bind(a2racer.vfs);
    const option = (x) => new TextEncoder().encode(new TextDecoder().decode(x).replace(/DASHBORD=\d/, 'DASHBORD=' + d));
    a2racer.vfs.add = (n, x, ...r) => add(n, /infio/i.test(n) ? option(x) : x, ...r);
    const step = a2racer.renderer.step.bind(a2racer.renderer);
    globalThis.pictures = 0;
    globalThis.flag = [];               // of each picture at the finish: the pixels of the flag
    a2racer.renderer.step = (...a) => {
      pictures++;
      step(...(faulty ? a.slice(0, 5) : a));
      if (a2racer.raceState() !== 3) return;
      const { pixels, key, width, height } = a2racer.renderer.picture;
      let n = 0;
      for (let y = Math.floor(height * 0.23); y < height * 0.5; y++) for (let x = Math.floor(width * 0.36); x < width * 0.64; x++) if (pixels[y * width + x] !== key) n++;
      flag.push(n);
    };
    if (faulty) {
      a2racer.hideOwnNumber = () => {};
      a2racer.renderer.dashboard = () => false;
    }
  }, [dash, process.argv.includes('--faulty')]);
  const all = async (state) => {
    // Hold this picture and look at it in every window.
    await page.evaluate(() => { a2racer.raceFrame = () => a2racer.renderer.render(1); });
    for (const [w, h] of SIZES) {
      await page.setViewportSize({ width: w, height: h });
      await page.waitForFunction(([a, b]) => a2racer.canvas.width === a && a2racer.canvas.height === b, [w, h]);
      await sleep(80);
      const seen = await page.evaluate(look, [state, DRAWN[width][state], dash]);
      c.ok(`${name}, ${w}x${h}: ${NAMES[state]}`, !seen.bad, seen.bad || `${seen.n} ${state ? `pixels in ${seen.box}` : 'pieces'}`);
      if (!state && h > w) {
        const green = await page.evaluate(() => {
          const { gl, layout } = a2racer.renderer;
          const [W, H] = [gl.drawingBufferWidth, Math.floor(layout.y3d)];
          const b = new Uint8Array(W * H * 4);
          a2racer.renderer.render(1);
          gl.readPixels(0, gl.drawingBufferHeight - H, W, H, gl.RGBA, gl.UNSIGNED_BYTE, b);
          let n = 0;
          for (let k = 0; k < b.length; k += 4) if (b[k + 1] > b[k] + 60 && b[k + 1] > b[k + 2] + 60) n++;
          return n / (W * H);
        });
        c.ok(`${name}, ${w}x${h}: no grass in the sky`, green < 0.005, `${(green * 100).toFixed(1)}% green`);
      }
      if (process.argv.includes('--shots')) {
        mkdirSync(join(EVIDENCE, 'cards'), { recursive: true });
        await page.screenshot({ path: join(EVIDENCE, 'cards', `${browserName}-m${mode}d${dash}-s${state}-${w}.png`) });
      }
    }
    await page.setViewportSize({ width: 1280, height: 720 });
    await page.evaluate(() => { delete a2racer.raceFrame; });
  };
  await g.race(0, mode);
  await g.driving();
  await sleep(400);
  for (const state of [0, 4, 9, 5, 6, 7, 3]) {
    if (state === 0) {
      const own = () => page.evaluate(() => {
        const m = a2racer.program.machine;
        const car = m.getU32(0x473008);
        return a2racer.renderer.cur.draws.filter(({ world: w }) => w && Math.abs(w[12] - m.getF32(car + 4)) < 0.1 && Math.abs(w[14] - m.getF32(car + 12)) < 0.1 && w[13] > m.getF32(car + 8) + 5).length;
      });
      c.ok(`${name}: no number over the player's car behind the wheel`, await own() === 0);
      await page.keyboard.down('ArrowUp');
      await sleep(1500);
      c.ok(`${name}: nor while it drives`, await own() === 0);
      await page.keyboard.up('ArrowUp');
      await all(0);
      if (dash) {
        await page.evaluate(() => { a2racer.raceFrame = () => a2racer.renderer.render(1); });
        for (const [w, h] of WIDE) {
          await page.setViewportSize({ width: w, height: h });
          await page.waitForFunction(([a, b]) => a2racer.canvas.width === a && a2racer.canvas.height === b, [w, h]);
          await sleep(80);
          const { road, view, seams } = await page.evaluate(beside);
          c.ok(`${name}, ${w}x${h}: the dashboard reaches both edges`, road === 0 && view > 0 && Math.max(...seams) <= 6, `${road} pixels of road beside it, view above it ${view ? 'seen' : 'not seen'}, rows that do not meet: ${seams.join(' and ')}`);
        }
        await page.setViewportSize({ width: 1280, height: 720 });
        await page.evaluate(() => { delete a2racer.raceFrame; });
      }
      continue;
    }
    if (state === 9) {
      await page.evaluate(() => a2racer.program.machine.setU32(0x458C64, 0));      // the ticket is read
      await sleep(200);
      await page.keyboard.press('p', { delay: 90 });
    } else {
      await page.evaluate((s) => {
        const m = a2racer.program.machine;
        m.setU32(0x475AB4, 800);
        m.setU32(0x458C64, 0);         // from the last one straight back to driving
        m.call(0x40C6FE, [], s);
        pictures = 0;
      }, state);
    }
    await g.until((s) => a2racer.raceState() === s, state);
    if (state !== 9) await g.until((n) => pictures >= n, state === 3 ? 36 : 2);
    else await sleep(500);
    if (state === 3) {
      const seen = (await page.evaluate(() => flag)).slice(2);
      c.ok(`${name}: the flag is in every picture`, seen.length > 30 && Math.min(...seen) > 100, `${seen.length} pictures, ${seen.filter((n) => n <= 100).length} without it`);
    }
    await all(state);
    if (state === 9) {
      await page.keyboard.press('p', { delay: 90 });
      await g.until(() => a2racer.raceState() === 0);
    }
  }
  const log = g.log.filter((l) => !/GPU stall due to ReadPixels|After reporting 32, no further warnings|readPixels/i.test(l));      // this check's own reading
  c.ok(`${name}: no errors`, !log.length, log.slice(0, 2).join(' | '));
  await g.context.close();
}));
await browser.close();
server.stop();
c.end();
process.exit();
