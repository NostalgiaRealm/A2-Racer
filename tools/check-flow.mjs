// The whole route of a player: name, menu, a lost race, the same stage again, the finish, the results,
// and the saved game after closing and reopening. Usage: check-flow.mjs [--browser firefox] [--dist]
import { serve, launch, open, option, Checks, sleep } from './lib/page.mjs';
import { addPilot, ride } from './lib/pilot-page.mjs';

const name = option('browser', 'chromium');
const c = new Checks('flow ' + name);
const server = await serve();
const browser = await launch(name);
const context = await browser.newContext({ viewport: { width: 1280, height: 720 } });
let g = await open(browser, server.url, { context });
let { page } = g;
const shot = (n) => g.shot(`flow-${name}-${n}`);
const click = async (x, y) => {
  const at = await page.evaluate(([mx, my]) => {
    const l = a2racer.renderer.layout;
    const d = a2racer.canvas.width / a2racer.canvas.clientWidth;
    const q = l.parts[0];
    return [(q.dx + mx * l.sx) / d, (q.dy + my * l.sy) / d];
  }, [x, y]);
  await page.mouse.move(...at);
  await sleep(150);
  await page.mouse.down();
  await sleep(120);
  await page.mouse.up();
};
const buttons = () => page.evaluate(() => a2racer.controls().filter((w) => w.cls === 'BUTTON').length);
const mainMenu = () => g.until(() => a2racer.mode === 'menu' && a2racer.controls().filter((w) => w.cls === 'BUTTON' && w.w === 218).length === 6, null, 40000);
/** Results, class and score pages after a race: shows each and goes on. */
const pages = async (label) => {
  const seen = [];
  for (let k = 0; k < 14; k++) {
    if (await page.evaluate(() => a2racer.mode === 'menu' && a2racer.controls().filter((w) => w.cls === 'BUTTON' && w.w === 218).length === 6)) break;
    await sleep(1800);
    if (await page.evaluate(() => a2racer.errors.length)) { console.log(await page.evaluate(() => a2racer.errors[0])); process.exit(1); }
    const n = await buttons();
    seen.push(n);
    await shot(`${label}-${k}`);
    await page.keyboard.press(k % 2 ? 'Enter' : 'Space');
  }
  return seen;
};
/** What the save file says of the first player: name, stage (0-5), money. */
const slot = () => page.evaluate(() => { const d = a2racer.vfs.read('slot.a2r'); const v = new DataView(d.buffer, d.byteOffset, d.length);
  return { size: d.length, name: String.fromCharCode(...d.slice(0x3A, 0x5A)).split('\0')[0], money: v.getInt32(0x78, true), stage: v.getInt16(0x5E, true) }; });

await g.toMenu();
await sleep(600);
await page.keyboard.press('Space');
await g.until(() => a2racer.program.windows.windows.get(a2racer.program.windows.focus)?.cls === 'EDIT');
for (let k = 0; k < 6; k++) await page.keyboard.press('Backspace');
await page.keyboard.type('Pippo', { delay: 40 });
await page.keyboard.press('Enter');
await mainMenu();
c.ok('a new player reaches the main menu', true, JSON.stringify(await slot()));

await click(109, 146);
await g.until(() => a2racer.mode === 'race', null, 60000);
c.ok('Start begins the race', true);
await addPilot(page);
let r = await ride(page, { until: 5, drive: false, help: false });
c.ok('standing still loses on time', r.why === 'state' && r.states.join() === '0,1,2,0,5', JSON.stringify(r));
await sleep(700);
await shot('lost');
await page.keyboard.press('Space');
await g.until(() => a2racer.mode === 'menu', null, 40000);
c.ok('after losing', true, 'pages ' + (await pages('after-loss')).join());
await mainMenu();
await shot('main-again');

await click(109, 146);
await g.until(() => a2racer.mode === 'race', null, 60000);
r = await ride(page, { until: 3 });
c.ok('the retry reaches the finish', r.why === 'state', JSON.stringify(r));
await sleep(900);
await shot('finish');
r = await page.evaluate(() => a2racer.raceState());
await g.until(() => a2racer.mode !== 'race', null, 40000).catch(async () => { console.log('state', await page.evaluate(() => [a2racer.mode, a2racer.raceState(), a2racer.program?.clock.seconds, a2racer.errors, a2racer.stats])); });
await g.until(() => a2racer.mode === 'menu', null, 9000).catch(async () => { console.log(await page.evaluate(() => [a2racer.mode, document.getElementById('start-text').textContent, a2racer.errors]), g.log); await shot('stuck'); process.exit(1); });
const ini = await page.evaluate(() => ['ETAPPE', 'RACE_KLAAR', 'POSITIE', 'TIJD', 'GELD'].map((k) => k + '=' + a2racer.vfs.iniGet('INFIO.INI', 'GAME', k)).join(' '));
c.ok('the race reports its result', /RACE_KLAAR=1/.test(ini), ini);
c.ok('result pages', true, 'pages ' + (await pages('after-win')).join());
await mainMenu();
await sleep(500);
await shot('main-stage2');
const before = await slot();
c.ok('no errors', g.log.length === 0, g.log.join(' | ').slice(0, 800));
await page.close();

g = await open(browser, server.url, { context });
page = g.page;
await g.toMenu();
await sleep(2500);
await shot('reopened');
const after = await slot();
c.ok('the result is still there after closing the page in the menu', after.stage === 1 && JSON.stringify(after) === JSON.stringify(before), JSON.stringify(after));
await page.keyboard.press('Enter');
await mainMenu();
await sleep(400);
await shot('reopened-main');
// The page closed on the results: they come back once, and count once.
await click(109, 146);
await g.until(() => a2racer.mode === 'race', null, 60000);
await addPilot(page);
r = await ride(page, { until: 3, steps: 16000 });
c.ok('stage 2 reaches the finish', r.why === 'state', JSON.stringify(r));
await g.until(() => a2racer.mode === 'menu', null, 40000);
await sleep(1500);
await page.close();
g = await open(browser, server.url, { context });
page = g.page;
await g.toMenu();
c.ok('results after closing the page on them', true, 'pages ' + (await pages('again')).join());
await mainMenu();
await sleep(700);
c.ok('stage 2 counted once', (await slot()).stage === 2, JSON.stringify(await slot()));
await shot('stage3');
c.ok('no errors after reopening', g.log.length === 0, g.log.join(' | ').slice(0, 800));
c.end();
await browser.close();
server.stop();
