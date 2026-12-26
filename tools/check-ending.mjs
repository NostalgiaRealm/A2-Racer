// The end of the game with a prepared save: last film, results of stage 6, final standings, best
// players, and a new player afterwards. Then full lists with the longest names. Usage: [--browser firefox]
import { serve, launch, open, option, Checks, sleep } from './lib/page.mjs';
import { testSaves } from './make-test-saves.mjs';

const name = option('browser', 'chromium');
const c = new Checks('ending ' + name);
const server = await serve();
const browser = await launch(name);
const saves = testSaves();

/** A page whose storage holds the files of a state. */
async function withSave(state) {
  const context = await browser.newContext({ viewport: { width: 1280, height: 720 } });
  let g = await open(browser, server.url, { context });
  await g.page.evaluate((files) => { for (const [n, d] of files) a2racer.vfs.write(n, new Uint8Array(d)); }, Object.entries(saves[state]).map(([n, d]) => [n, [...d]]));
  await sleep(300);
  await g.page.close();
  g = await open(browser, server.url, { context });
  return g;
}
const buttons = (g) => g.page.evaluate(() => a2racer.controls().filter((w) => w.cls === 'BUTTON').length);

let g = await withSave('final');
await g.page.keyboard.press('Enter');
await g.until(() => a2racer.mode === 'film');
await g.page.evaluate(() => a2racer.skip());
await sleep(300);
await g.until(() => a2racer.mode === 'film' && document.getElementById('film').innerHTML.includes('a2win'), null, 10000);
c.ok('the last film plays', true);
await sleep(2500);
await g.shot(`ending-${name}-film`);
await g.page.evaluate(() => a2racer.skip());
await g.until(() => a2racer.mode === 'menu');
for (const n of ['stage', 'standings', 'levelscore', 'score', 'player']) {
  await sleep(2200);
  await g.shot(`ending-${name}-${n}`);
  if (n !== 'player') await g.page.keyboard.press('Enter');
}
c.ok('a new player can start', await buttons(g) >= 2, String(await buttons(g)));
c.ok('no errors', g.log.length === 0, g.log.join(' | ').slice(0, 600));
await g.context.close();

g = await withSave('full');
await g.toMenu();
await sleep(1500);
await g.shot(`full-${name}-players`);
await g.page.keyboard.press('Enter');
await sleep(2500);
await g.shot(`full-${name}-main`);
c.ok('no errors with full lists', g.log.length === 0, g.log.join(' | ').slice(0, 600));
c.end();
await browser.close();
server.stop();
