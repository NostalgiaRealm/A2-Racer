// A fine the player cannot pay: the card that says so must stay until it is closed itself. The original
// closed it with the same press that closed the ticket, one step later.
// Also: a key held down from before does not close the ticket or the finish; a fine that can be paid goes on with the race.
// Usage: quiet-audio node tools/check-fine.mjs [--browser firefox] [--dist] [--faulty: must fail]
import { Checks, launch, open, option, serve, sleep } from './lib/page.mjs';

const browserName = option('browser', 'chromium');
const c = new Checks(`fine, ${browserName}`);
const server = await serve();
const browser = await launch(browserName);
const TICKET = 4;
const BROKE = 6;

/** What closes a card: down and up, on each kind of input. */
const INPUTS = {
  Enter: { down: (p) => p.keyboard.down('Enter'), up: (p) => p.keyboard.up('Enter') },
  Space: { down: (p) => p.keyboard.down('Space'), up: (p) => p.keyboard.up('Space') },
  controller: {
    down: (p) => p.evaluate(() => { testPad.buttons[0] = { pressed: true, value: 1 }; }),
    up: (p) => p.evaluate(() => { testPad.buttons[0] = { pressed: false, value: 0 }; }),
  },
  touch: {
    down: (p) => p.evaluate(() => document.getElementById('b-next').dispatchEvent(new PointerEvent('pointerdown', { pointerId: 5, pointerType: 'touch', isPrimary: true, bubbles: true, cancelable: true }))),
    up: (p) => p.evaluate(() => document.getElementById('b-next').dispatchEvent(new PointerEvent('pointerup', { pointerId: 5, pointerType: 'touch', isPrimary: true, bubbles: true, cancelable: true }))),
  },
};

async function start(input) {
  const g = await open(browser, server.url, { size: '640x480', pad: input === 'controller', touch: input === 'touch' });
  await g.race(0, 0);
  await g.driving();
  await g.page.evaluate((faulty) => {
    if (faulty) a2racer.program.newCard = () => {};
    globalThis.steps = {};                      // pictures shown in each state
    globalThis.spoken = [];                     // seconds of each sound started on the card for no money
    const step = a2racer.renderer.step.bind(a2racer.renderer);
    a2racer.renderer.step = (...a) => { step(...a); const s = a2racer.raceState(); steps[s] = (steps[s] || 0) + 1; };
    const begin = AudioBufferSourceNode.prototype.start;
    AudioBufferSourceNode.prototype.start = function (...a) { if ([4, 6].includes(a2racer.raceState())) spoken.push([a2racer.raceState(), this.loop ? 0 : this.buffer.duration]); return begin.apply(this, a); };
  }, process.argv.includes('--faulty'));
  g.state = () => g.page.evaluate(() => a2racer.raceState());
  g.money = () => g.page.evaluate(() => a2racer.program.machine.u32[0x458C5C >> 2] | 0);
  /** A ticket as the police give it: fn 0x40c6fe with state 4. The first one costs 250. */
  g.fined = (money) => g.page.evaluate((n) => { const m = a2racer.program.machine; m.setU32(0x458C5C, n); m.call(0x40C6FE, [], 4); }, money);
  g.press = async (ms) => { await INPUTS[input].down(g.page); await sleep(ms); await INPUTS[input].up(g.page); };
  return g;
}

const close = async (g, name) => {
  c.ok(`${name}: no errors`, !g.log.length, g.log.slice(0, 2).join(' | '));
  await g.context.close();
};

const cases = [];
for (const [input, ms] of [['Enter', 100], ['Space', 700], ['controller', 150], ['touch', 150]]) {
  cases.push(async () => {
    const name = `${input}, ${ms} ms`;
    const g = await start(input);
    await g.fined(100);
    await sleep(700);
    c.ok(`${name}: the ticket waits`, await g.state() === TICKET);
    await g.press(ms);
    await sleep(1500);
    const seen = await g.page.evaluate(() => steps[6] || 0);
    if (!c.ok(`${name}: the card for no money stays after the ticket`, await g.state() === BROKE && seen > 30, `${seen} pictures`)) return close(g, name);
    c.ok(`${name}: no money left`, await g.money() === 0);
    await g.press(ms);
    await g.until(() => a2racer.mode === 'menu', null, 8000).catch(() => {});
    c.ok(`${name}: a new press leaves for the menu`, await g.page.evaluate(() => a2racer.mode) === 'menu');
    return close(g, name);
  });
}
cases.push(async () => {
  const name = 'nothing pressed on the card';
  const g = await start('Enter');
  await g.fined(100);
  await sleep(500);
  await g.press(100);
  const from = Date.now();
  await g.until(() => a2racer.mode === 'menu', null, 20000).catch(() => {});
  const took = (Date.now() - from) / 1000;
  const longest = await g.page.evaluate(() => Math.max(0, ...spoken.filter(([s]) => s === 6).map(([, d]) => d)));
  c.ok(`${name}: it leaves by itself after the original's 12 seconds`, took > 10.5 && took < 16, `${took.toFixed(1)} s`);
  c.ok(`${name}: the officer is heard to the end`, longest > 1 && longest < took, `${longest.toFixed(1)} s of speech`);
  return close(g, name);
});
cases.push(async () => {
  const name = 'key held from before';
  const g = await start('Space');
  await INPUTS.Space.down(g.page);
  await sleep(300);
  await g.fined(1000);
  await sleep(1200);
  c.ok(`${name}: the ticket stays`, await g.state() === TICKET);
  await INPUTS.Space.up(g.page);
  await sleep(200);
  await g.press(100);
  await sleep(400);
  c.ok(`${name}: a new press pays and the race goes on`, await g.state() === 0 && await g.money() === 750, `state ${await g.state()}, ${await g.money()} left`);
  await g.page.keyboard.press('p', { delay: 100 });
  await sleep(300);
  c.ok(`${name}: pause works`, await g.state() === 9);
  await g.press(100);
  await sleep(300);
  c.ok(`${name}: and ends with one press`, await g.state() === 0);
  await INPUTS.Space.down(g.page);
  await sleep(200);
  await g.page.evaluate(() => a2racer.program.machine.call(0x40C6FE, [], 3));
  await sleep(1000);
  c.ok(`${name}: the finish stays`, await g.state() === 3);
  await INPUTS.Space.up(g.page);
  return close(g, name);
});
await Promise.all(cases.map((f) => f()));
await browser.close();
server.stop();
c.end();
process.exit();
