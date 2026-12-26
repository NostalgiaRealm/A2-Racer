// Takes the port's pictures for docs/screens.json (docs/screens/port/*.png) with the same steps,
// names and saves as the pictures of the original, and records the behaviour values.
// Usage: quiet-audio node tools/shoot-screens.mjs [--dist]
import { mkdirSync, readFileSync, writeFileSync } from 'node:fs';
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

/** Name of a menu sound by the number of its bytes. */
const soundNames = (() => {
  const files = join(ROOT, 'public/game/files/');
  const ind = readFileSync(files + 'a2mrcs.ind');
  const img = readFileSync(files + 'a2mrcs.img');
  const names = {};
  for (let k = 0; k < ind.readUInt16LE(0); k++) {
    const name = ind.toString('latin1', 2 + k * 24, 15 + k * 24).split('\0')[0].toLowerCase();
    if (name.endsWith('.wav')) names[img.readUInt32LE(img.indexOf('data', ind.readUInt32LE(22 + k * 24)) + 4)] ??= name;
  }
  return names;
})();
const behavior = (name, value) => {
  mkdirSync(join(ROOT, 'docs/behavior/port'), { recursive: true });
  writeFileSync(join(ROOT, `docs/behavior/port/${name}.json`), JSON.stringify(value, null, 1) + '\n');
};
/** The stored first player and INFIO.INI. */
const stored = (g) => g.page.evaluate(() => {
  const d = a2racer.vfs.read('SLOT.A2R');
  const v = new DataView(d.buffer, d.byteOffset);
  const ini = (s, k) => Number(a2racer.vfs.iniGet('INFIO.INI', s, k));
  const list = (at, n, f) => Array.from({ length: n }, (_, k) => f(at + k));
  return {
    used: d[0], order: d[1], name: String.fromCharCode(...d.subarray(0x3A, 0x5A)).split('\0')[0], stage: v.getInt16(0x5E, true),
    times: list(0, 6, (k) => v.getInt32(0x60 + k * 4, true)), money: v.getInt32(0x78, true), places: list(0, 6, (k) => v.getInt16(0x7C + k * 2, true)),
    ini: Object.fromEntries(['RACE_KLAAR', 'TIJD', 'ACTIVE_SLOT', 'GELD', 'ETAPPE', 'EINDE_DOOR', 'POSITIE', 'FINALE'].map((k) => [k, ini('GAME', k)])),
    keys: ['BEDIENING', 'KEY_LINKS', 'KEY_RECHTS', 'KEY_GAS', 'KEY_REM', 'KEY_ACTIE1', 'KEY_ACTIE2'].map((k) => ini('CONTROL', k)),
  };
});

const parts = {
  async sounds() {
    const g = await start();
    await g.page.evaluate(() => {
      globalThis.heard = [];
      const wait = setInterval(() => {
        if (!a2racer.audio) return;
        clearInterval(wait);
        const { play } = a2racer.audio;
        a2racer.audio.play = function log(b) { const s = this.samplesOf(b); heard.push([b.looping, s ? s.length * b.channels * (b.bits >> 3) : 0]); return play.call(this, b); };
      }, 5);
    });
    await g.toMenu(); await sleep(800);
    await g.key('Space', 1500);
    await g.until(() => a2racer.program.windows.windows.get(a2racer.program.windows.focus)?.cls === 'EDIT'); await sleep(800);
    await g.page.keyboard.type('HenkSpeler', { delay: 60 });
    await g.key('Enter', 4000);
    behavior('menu-sounds', (await g.page.evaluate(() => heard)).map(([loop, n]) => `${soundNames[n] ?? soundNames[n + 1] ?? n}${loop ? ' (loop)' : ''}`));
    await g.context.close();
  },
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
    behavior('new-player', await stored(g));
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
    // With Horizon and Dashboard on, as the picture of the original.
    await g.page.evaluate(() => {
      const add = a2racer.vfs.add.bind(a2racer.vfs);
      a2racer.vfs.add = (n, d, ...r) => add(n, /infio/i.test(n) ? new TextEncoder().encode(new TextDecoder().decode(d).replace('HORIZON=0', 'HORIZON=1').replace('DASHBORD=0', 'DASHBORD=1')) : d, ...r);
    });
    await g.race(0, 0);
    await g.until(() => { const m = a2racer.program.machine; return a2racer.raceState() === 0 && m.i32[0x458c54 >> 2] < 180 && m.i32[0x458c54 >> 2] > 100; });
    await sleep(6000);
    await g.pic('race-start');
    await g.key('p', 700);
    await g.pic('race-pause');
    await g.key('p', 500);
    await g.page.evaluate(() => { const m = a2racer.program.machine; m.i32[0x458c54 >> 2] = Math.min(m.i32[0x458c54 >> 2], 1); });
    await g.until(() => a2racer.raceState() === 5); await sleep(300);
    await g.pic('race-time');
    await g.context.close();
  },
  async racePlain() {
    const g = await start();
    await g.race(0, 0); await sleep(14000);
    await g.pic('race-start-plain');
    await g.context.close();
  },
  async race320() {
    const g = await start();
    await g.race(0, 1); await sleep(14000);
    await g.pic('race-320');
    await g.key('p', 700);
    await g.pic('race-320-pause');
    await g.context.close();
  },
  async race640() {
    const g = await start();
    await g.race(0, 2); await sleep(14000);
    await g.pic('race-640');
    await g.context.close();
  },
  async result() {
    const g = await start(saves.result);
    await g.toMenu(); await sleep(2500);
    for (const n of ['result-stage', 'result-standings', 'result-score', 'main-stage2']) { await g.pic(n); if (n !== 'main-stage2') await g.key('Enter'); }
    const seen = async () => { const { stage, money, times } = await stored(g); return { stage: stage + 1, money, time: times[0] }; };
    const first = await seen();
    await g.page.reload();
    await g.until(() => globalThis.a2racer && a2racer.mode === 'wait', null, 60000);
    await g.toMenu(); await sleep(2500);
    behavior('result-once', { afterResults: first, afterRestart: await seen() });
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
