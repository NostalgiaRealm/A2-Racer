// Takes the port's pictures for docs/screens.json (docs/screens/port/*.png) with the same steps,
// names and saves as the pictures of the original, and records the behaviour values.
// Usage: quiet-audio node tools/shoot-screens.mjs [--dist]
import { mkdirSync, writeFileSync } from 'node:fs';
import { join } from 'node:path';
import { serve, launch, open, sleep, ROOT } from './lib/page.mjs';
import { testSaves } from './make-test-saves.mjs';

const OUT = join(ROOT, 'docs/screens/port');
mkdirSync(OUT, { recursive: true });
const server = await serve();
const browser = await launch();
const saves = testSaves();

async function start(state) {
  const context = await browser.newContext({ viewport: { width: 640, height: 480 } });
  if (state) {
    const g = await open(browser, server.url, { context });
    await g.page.evaluate((files) => { for (const [n, d] of files) a2racer.vfs.write(n, new Uint8Array(d)); }, Object.entries(state).map(([n, d]) => [n, [...d]]));
    await sleep(300);
    await g.page.close();
  }
  const g = await open(browser, server.url, { context });
  const { page } = g;
  await page.keyboard.press('F9');
  g.pic = async (n) => { await page.mouse.move(639, 479); await sleep(150); await page.screenshot({ path: join(OUT, n + '.png') }); };
  g.key = async (k, ms = 2300) => { await page.keyboard.press(k, { delay: 90 }); await sleep(ms); };
  g.click = async (x, y, ms = 2300) => { await page.mouse.move(x, y); await sleep(60); await page.mouse.down(); await sleep(100); await page.mouse.up(); await sleep(ms); };
  g.film = async () => { await page.evaluate(() => a2racer.skip()); await sleep(400); };
  return g;
}

const parts = {
  async newPlayer() {
    const g = await start();
    await g.toMenu(); await sleep(800);
    await g.key('Space', 2300);
    await g.pic('players-empty');
    await g.until(() => a2racer.program.windows.windows.get(a2racer.program.windows.focus)?.cls === 'EDIT'); await sleep(800);
    for (let k = 0; k < 6; k++) await g.page.keyboard.press('Backspace');
    await g.page.keyboard.type('HenkSpeler', { delay: 60 }); await sleep(300);
    await g.pic('name');
    await g.key('Enter', 3500);
    await g.click(150, 197);
    await g.pic('controls');
    await g.click(465, 405, 1500);
    await g.pic('controls-define');
    for (const k of ['ArrowLeft', 'ArrowRight', 'ArrowDown', 'ArrowUp']) await g.key(k, 1200);
    await sleep(2500);
    await g.key('Escape');
    await g.click(150, 249);
    await g.click(210, 130, 800);
    await g.pic('options-3d');
    await g.click(410, 130, 800);
    await g.pic('options-320');
    await g.click(480, 130, 800);
    await g.pic('options-640');
    await g.key('Escape');
    await g.click(150, 301);
    await g.pic('score');
    await g.context.close();
  },
  /** The race pictures of a new player: standing at the start, the pause and the end of the time. */
  async race() {
    const g = await start();
    await g.race(0, 0);
    await sleep(3500);
    await g.pic('race-start');
    await g.key('p', 700);
    await g.pic('race-pause');
    await g.key('p', 500);
    await g.page.evaluate(() => { const m = a2racer.program.machine; m.i32[0x458c54 >> 2] = Math.min(m.i32[0x458c54 >> 2], 1); });
    await g.until(() => a2racer.raceState() === 5); await sleep(300);
    await g.pic('race-time');
    await g.context.close();
  },
  async result() {
    const g = await start(saves.result);
    await g.toMenu(); await sleep(2500);
    for (const n of ['result-stage', 'result-standings', 'result-score', 'main-stage2']) { await g.pic(n); if (n !== 'main-stage2') await g.key('Enter'); }
    await g.context.close();
  },
  async final() {
    const g = await start(saves.final);
    await g.page.keyboard.press('Enter');
    await g.until(() => a2racer.mode === 'film'); await g.film();
    await g.until(() => a2racer.mode === 'film', null, 10000); await sleep(1500); await g.film();
    await g.until(() => a2racer.mode === 'menu'); await sleep(2500);
    for (const n of ['final-stage', 'final-standings', 'final-score', 'final-best', 'final-new']) { await g.pic(n); if (n !== 'final-new') await g.key('Enter'); }
    await g.context.close();
  },
  async full() {
    const g = await start(saves.full);
    await g.toMenu(); await sleep(2500);
    await g.pic('players-full');
    await g.click(455, 430);
    await g.pic('delete');
    await g.key('Escape');
    await g.click(177, 430, 3000);
    await g.pic('main-full');
    await g.click(150, 405);
    await g.pic('switch-player');
    await g.key('Enter');
    await g.pic('players-cancel');
    await g.click(490, 430);
    await g.click(150, 353);
    await g.pic('restart');
    await g.context.close();
  },
};
const only = process.argv[2] && !process.argv[2].startsWith("--") ? process.argv[2] : "";
const done = await Promise.allSettled(Object.entries(parts).filter(([n]) => !only || n === only).map(async ([n, f]) => { try { await f(); console.log('done', n); } catch (e) { console.log('FAIL', n, String(e).slice(0, 300)); throw e; } }));
await browser.close();
server.stop();
process.exit(done.some((d) => d.status === 'rejected') ? 1 : 0);
