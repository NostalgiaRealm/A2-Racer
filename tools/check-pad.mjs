// From launch to save and relaunch with only a (simulated) controller.  check-pad.mjs [--browser NAME] [--dist]
import { serve, launch, open, option, Checks, sleep } from './lib/page.mjs';
import { addPilot, ride } from './lib/pilot-page.mjs';

const name = option('browser', 'chromium');
const c = new Checks('controller ' + name);
const server = await serve();
const browser = await launch(name);
const context = await browser.newContext({ viewport: { width: 640, height: 480 } });
let g = await open(browser, server.url, { context, pad: true });
let { page } = g;
const B = { a: 0, b: 1, x: 2, y: 3, lt: 6, rt: 7, back: 8, start: 9, l3: 10, r3: 11, up: 12, down: 13, left: 14, right: 15 };
const hold = (n, on) => page.evaluate(([k, v]) => { testPad.buttons[k] = { pressed: v, value: v ? 1 : 0 }; }, [B[n], on]);
const press = async (n, ms = 130) => { await hold(n, true); await sleep(ms); await hold(n, false); await sleep(160); };
const stick = (axes) => page.evaluate((a) => { testPad.axes = a; }, axes);
const main = () => a2racer.mode === 'menu' && a2racer.controls().filter((w) => w.cls === 'BUTTON' && w.w === 218).length === 6;
const editing = () => !document.getElementById('letters').hidden;
/** Moves the game's pointer to a place of the menu with the right stick. */
const point = async (x, y) => {
  for (let k = 0; k < 160; k++) {
    const [mx, my] = await page.evaluate(() => [a2racer.input.mouseX, a2racer.input.mouseY]);
    const dx = x - mx;
    const dy = y - my;
    if (Math.abs(dx) < 14 && Math.abs(dy) < 7) break;
    const f = (d) => (Math.abs(d) < 6 ? 0 : Math.sign(d) * Math.min(1, 0.3 + Math.abs(d) / 160));
    await stick([0, 0, f(dx), f(dy)]);
    await sleep(35);
  }
  await stick([0, 0, 0, 0]);
  await sleep(80);
};

await sleep(300);
await press('y');
c.ok('Y opens the settings on the start screen', await page.evaluate(() => a2racer.panel.isOpen));
for (let k = 0; k < 2; k++) await press('down');
const was = await page.evaluate(() => a2racer.settings.get('msaa'));
await press('right');
c.ok('settings change with the D-pad', await page.evaluate(() => a2racer.settings.get('msaa')) !== was);
await press('left');
await press('b');
await press('a');
await g.until(() => a2racer.mode === 'film');
await sleep(500);
await press('x');
await g.until(() => a2racer.mode === 'menu');
c.ok('start and film', true);
await sleep(1200);
await press('x');
await g.until(editing);
c.ok('letters for the name', true);
for (let k = 0; k < 8; k++) await press('b', 60);
await press('a');
await press('right');
await press('a');
await g.shot(`pad-${name}-letters`);
await press('start');
await g.until(main);
const player = await page.evaluate(() => { const d = a2racer.vfs.read('slot.a2r'); return String.fromCharCode(...d.slice(0x3A, 0x5A)).split('\0')[0]; });
c.ok('name entered', player.length === 2, player);
await point(109, 198);          // Opties
await press('a');
await g.until(() => a2racer.controls().filter((w) => w.cls === 'BUTTON' && w.w === 218).length !== 6);
await sleep(500);
await g.shot(`pad-${name}-options`);
await press('b');
await g.until(main, null, 8000).then(() => c.ok('options and back with B', true), () => c.ok('options and back with B', false));
await sleep(300);
await point(109, 146);
await press('a');
await g.until(() => a2racer.mode === 'race', null, 60000);
c.ok('A on Start begins the race', true);
await g.driving();
await hold('rt', true);
await stick([0.3, 0, 0, 0]);
await sleep(2500);
const drove = await page.evaluate(() => { const v = a2racer.program.machine; return v.getF32(v.getU32(0x473008) + 0x10); });
c.ok('the trigger drives', Math.abs(drove) > 0, drove.toFixed(2));
await press('start');
await g.until(() => a2racer.raceState() === 9);
c.ok('Start pauses', true);
await stick([0, 0, 0, 0]);
await press('a');
await g.until(() => a2racer.raceState() !== 9);
await press('l3', 50);
await page.evaluate(() => { testPad.buttons[10] = testPad.buttons[11] = { pressed: true, value: 1 }; });
await sleep(200);
await page.evaluate(() => { testPad.buttons[10] = testPad.buttons[11] = { pressed: false, value: 0 }; });
c.ok('both sticks hide the overlay', await page.evaluate(() => !a2racer.settings.get('overlay')));
await page.evaluate(() => { testPad.connected = false; });
await g.until(() => a2racer.raceState() === 9, null, 5000).then(() => c.ok('losing the controller pauses', true), () => c.ok('losing the controller pauses', false));
c.ok('and lets go of the gas', await page.evaluate(() => a2racer.input.joyY === 0 || a2racer.padNow === null));
await hold('rt', false);
await page.evaluate(() => { testPad.connected = true; });
await sleep(200);
await press('a');
await g.until(() => a2racer.raceState() !== 9);
await addPilot(page);
const r = await ride(page, { until: 3 });
c.ok('the finish', r.why === 'state', JSON.stringify(r.states));
await sleep(600);
for (let k = 0; k < 20; k++) {
  if (await page.evaluate(() => a2racer.mode === 'menu')) break;
  await press('a');
  await sleep(1000);
}
for (let k = 0; k < 20 && !(await page.evaluate(main)); k++) {
  await press('start');
  await sleep(1200);
}
const stage = () => page.evaluate(() => { const d = a2racer.vfs.read('slot.a2r'); return new DataView(d.buffer, d.byteOffset, d.length).getInt16(0x5E, true); });
c.ok('results to the main menu', await page.evaluate(main) && await stage() === 1);
c.ok('no errors', !g.log.length, g.log.join(' | ').slice(0, 500));
await page.close();
g = await open(browser, server.url, { context, pad: true });
page = g.page;
await sleep(300);
await press('a');
await g.until(() => a2racer.mode === 'film');
await sleep(400);
await press('b');
await g.until(() => a2racer.mode === 'menu');
for (let k = 0; k < 12 && !(await page.evaluate(main)); k++) { await press('start'); await sleep(900); }
c.ok('after relaunch the player is there', await page.evaluate(main) && await stage() === 1);
await point(58, 47);            // Einde
await press('a');
await sleep(800);
await g.shot(`pad-${name}-exit`);
for (let k = 0; k < 6 && await page.evaluate(() => a2racer.mode === 'menu'); k++) { await press('start'); await sleep(900); }
c.ok('Einde leaves the game', await page.evaluate(() => a2racer.mode !== 'menu'), await page.evaluate(() => a2racer.mode));
c.end();
await browser.close();
server.stop();
