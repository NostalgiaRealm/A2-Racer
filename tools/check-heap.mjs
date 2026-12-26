// Memory over menu, race, results and back, several times in one page: it must not keep growing.
import { serve, launch, open, Checks, sleep } from './lib/page.mjs';
import { addPilot, ride } from './lib/pilot-page.mjs';
const c = new Checks('memory');
const server = await serve();
const browser = await launch();
const g = await open(browser, server.url, { size: '640x480' });
const { page } = g;
const cdp = await page.context().newCDPSession(page);
const main = () => a2racer.mode === 'menu' && a2racer.controls().filter((w) => w.cls === 'BUTTON' && w.w === 218).length === 6;
const measure = async () => {
  await sleep(300);
  await cdp.send('HeapProfiler.collectGarbage');
  await cdp.send('HeapProfiler.collectGarbage');
  const { usedSize, backingStorageSize } = await cdp.send('Runtime.getHeapUsage');
  const gpu = await page.evaluate(() => a2racer.renderer.textures?.size ?? 0);
  return { mb: (usedSize + (backingStorageSize || 0)) / 1048576, gpu };
};
await g.toMenu();
await sleep(800);
await page.keyboard.press('Space');
await g.until(() => a2racer.program.windows.windows.get(a2racer.program.windows.focus)?.cls === 'EDIT');
await page.keyboard.press('Enter');
await g.until(main);
const all = [];
let peak = 0;
for (let k = 0; k < 4; k++) {
  await page.evaluate(() => a2racer.input.tap(0x0D));
  await page.evaluate(() => { const b = a2racer.controls().filter((w) => w.cls === 'BUTTON' && w.w === 218).sort((p, q) => p.y - q.y)[0]; const x = b.x + 60; const y = b.y + 8; a2racer.input.mouse(true, 0, x, y); setTimeout(() => a2racer.input.mouse(false, 0, x, y), 150); });
  await g.until(() => a2racer.mode === 'race', null, 40000);
  await g.driving();
  peak = Math.max(peak, (await measure()).mb);
  await addPilot(page);
  await ride(page, { until: 3 });
  await g.until(() => a2racer.mode === 'menu', null, 40000);
  for (let n = 0; n < 24 && !(await page.evaluate(main)); n++) { await page.keyboard.press(n % 2 ? 'Enter' : 'Space'); await sleep(500); }
  all.push(await measure());
}
const grew = all.at(-1).mb - all[1].mb;
c.ok('no growth from the second race on', grew < 6, `menu ${all.map((m) => m.mb.toFixed(1)).join(', ')} MB; race ${peak.toFixed(1)} MB; textures ${all.map((m) => m.gpu).join(', ')}`);
c.ok('a race stays under 350 MB', peak < 350);
c.ok('no errors', !g.log.length, g.log.join(' | ').slice(0, 300));
c.end();
await browser.close();
server.stop();
