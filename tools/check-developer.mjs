// The developer section: off by default, single races, camera 4, unused sounds, the game's own log, and
// the player's saves untouched afterwards.  check-developer.mjs [--browser NAME] [--dist]
import { serve, launch, open, option, Checks, sleep } from './lib/page.mjs';

const c = new Checks('developer tools ' + option('browser', 'chromium'));
const server = await serve();
const browser = await launch();
const g = await open(browser, server.url, { size: '640x480' });
const { page } = g;
const files = () => page.evaluate(() => JSON.stringify(a2racer.vfs.list().filter((k) => /a2r$|ini$|txt$/.test(k)).sort().map((k) => { let h = 0; for (const b of a2racer.vfs.read(k)) h = (h * 31 + b) | 0; return [k, h]; })));
await g.toMenu();
await sleep(1500);
await page.click('#b-gear');
c.ok('off by default', await page.isHidden('#dev-race'));
await page.check('[data-key=developer]');
c.ok('on when asked', await page.isVisible('#dev-race'));
const before = await files();
const played = await page.evaluate(async () => {
  const out = [];
  for (const o of document.getElementById('dev-sound').options) {
    await a2racer.devSound(o.value);
    const a = a2racer.devAudio;
    if (!(a.duration > 0)) await new Promise((r) => { a.onloadedmetadata = r; a.onerror = r; setTimeout(r, 3000); });
    out.push([o.value, a.duration]);
  }
  return out;
});
c.ok('unused sounds play', played.every(([, d]) => d > 0.1), played.map(([n, d]) => `${n} ${d.toFixed(1)}`).join(', '));
await page.selectOption('#dev-stage', '4');
await page.click('#dev-race');
console.log('racing');
await g.driving().catch(async (e) => { console.log(await page.evaluate(() => [a2racer.mode, a2racer.raceState(), a2racer.stats, a2racer.errors]), g.log); throw e; });
await sleep(500);
const eye = () => page.evaluate(() => a2racer.program.machine.u32[0x458c64 >> 2]);
await g.shot('dev-camera-before');
await page.evaluate(() => a2racer.devCamera());
await sleep(900);
await g.shot('dev-camera-4');
c.ok('the race goes on in camera 4', await eye() === 0);
await page.click('#b-gear');
c.ok('the log of the game', await page.isVisible('#dev-log'), await page.evaluate(() => { const d = a2racer.vfs.log; return d && `${d.size} bytes: ${new TextDecoder('latin1').decode(d.data.slice(0, 160)).replace(/\s+/g, ' ')}`; }));
await page.click('#dev-back');
await g.until(() => a2racer.mode === 'menu');
await sleep(1500);
c.ok('saves as before', await files() === before);
c.ok('no errors', !g.log.length, g.log.join(' | ').slice(0, 500));
c.end();
await browser.close();
server.stop();
