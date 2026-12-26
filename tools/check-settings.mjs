// The cogwheel during a race: every scale stop, each MSAA level, resolutions, FPS counter, skip button,
// F9, muting, and that all of it is remembered. Usage: check-settings.mjs [--browser NAME] [--dist]
import { serve, launch, open, option, Checks, sleep } from './lib/page.mjs';

const name = option('browser', 'chromium');
const c = new Checks('settings ' + name);
const server = await serve();
const browser = await launch(name);
const context = await browser.newContext({ viewport: { width: 640, height: 400 } });
let g = await open(browser, server.url, { context });
let { page } = g;
const shown = (id) => page.evaluate((i) => { const e = document.getElementById(i); return !e.hidden && e.getBoundingClientRect().width > 0 && getComputedStyle(e).visibility !== 'hidden'; }, id);
const set = (id, v) => page.evaluate(([i, value]) => {
  const e = document.getElementById(i);
  if (e.type === 'checkbox') { if (e.checked !== value) e.click(); } else { e.value = String(value); e.dispatchEvent(new Event(e.type === 'range' ? 'input' : 'change', { bubbles: true })); }
}, [id, v]);

// The film: skip button, hidden button still skips, F9.
await page.keyboard.press('Enter');
await g.until(() => a2racer.mode === 'film');
await sleep(400);
c.ok('skip button on the film', await shown('b-skip'));
await page.evaluate(() => a2racer.settings.set('skipButton', false));
c.ok('switch hides the skip button', !(await shown('b-skip')) && await shown('b-gear'));
await page.keyboard.press('F9');
c.ok('F9 hides everything the port added', !(await shown('corner')) && !(await shown('b-skip')));
await page.evaluate(() => a2racer.settings.set('skipButton', true));
c.ok('the skip button stays away under F9', !(await shown('b-skip')));
await page.keyboard.press('F9');
c.ok('F9 again brings it back', await shown('b-skip') && await shown('corner'));
await page.evaluate(() => a2racer.settings.set('skipButton', false));
await page.keyboard.press('e');
await g.until(() => a2racer.mode === 'menu');
c.ok('E skips without the button', true);

await page.evaluate(() => a2racer.devRace(0, 0));
await g.driving();
await page.click('#b-gear');
c.ok('the cogwheel opens the settings', await shown('settings'));
const held = await page.evaluate(() => a2racer.stats.steps);
await sleep(700);
c.ok('the race waits meanwhile', await page.evaluate(() => a2racer.stats.steps) === held);
c.ok('20 stops', await page.evaluate(() => { const e = document.getElementById('set-scale'); return e.min === '25' && e.max === '500' && e.step === '25'; }));
const wrong = [];
let limited = 0;
for (let v = 25; v <= 500; v += 25) {
  await set('set-scale', v);
  const e = await page.evaluate(() => ({ ...a2racer.renderer.effective?.() ?? a2racer.panel.actions.effective(), text: document.getElementById('set-effective').textContent, set: a2racer.settings.get('renderScale'), w: a2racer.canvas.width, h: a2racer.canvas.height }));
  if (e.limited) limited++;
  else if (e.set !== v || Math.abs(e.width - e.w * v / 100) > 2 || Math.abs(e.height - e.h * v / 100) > 2) wrong.push(`${v}: ${e.width}x${e.height}`);
}
c.ok('each stop scales both sides', !wrong.length && limited < 20, `${20 - limited} exact, ${limited} limited ${wrong.join()}`);
for (const [scale, msaa] of [[25, 0], [75, 2], [100, 4], [200, 8], [100, 0]]) {
  await set('set-scale', scale);
  await set('set-msaa', msaa);
  const e = await page.evaluate(() => a2racer.panel.actions.effective());
  const lit = await page.evaluate(() => {
    a2racer.renderer.render(1);
    const gl = a2racer.canvas.getContext('webgl2');
    const px = new Uint8Array(4 * 64 * 64);
    gl.readPixels(a2racer.canvas.width / 2 - 32, a2racer.canvas.height / 3, 64, 64, gl.RGBA, gl.UNSIGNED_BYTE, px);
    return new Set(new Uint32Array(px.buffer)).size;
  });
  c.ok(`${scale / 100}x with MSAA ${msaa}`, lit > 8 && e.samples === Math.max(0, ...e.sampleList.filter((n) => n <= msaa)), `${e.width}x${e.height}, ${e.samples} samples, ${lit} colours`);
}
await set('set-res', '720');
const r = await page.evaluate(() => a2racer.panel.actions.effective());
c.ok('720p', Math.min(r.width, r.height) === 720, `${r.width}x${r.height}`);
await set('set-res', 'auto');
await set('set-scale', 75);
await set('set-msaa', 2);
await set('set-fps', true);
await set('set-language', 'en');
c.ok('English', (await page.textContent('#set-close')).trim() === 'Close');
await page.keyboard.press('Escape');
await sleep(1500);
c.ok('FPS counter', await shown('fps') && /^\d+ FPS/.test(await page.textContent('#fps')), await page.textContent('#fps'));
c.ok('the race goes on after closing', await page.evaluate(() => a2racer.stats.steps) > held);
await page.click('#b-mute');
c.ok('mute', await page.evaluate(() => a2racer.settings.get('muted')));
await g.shot(`settings-${name}`);
await page.close();
g = await open(browser, server.url, { context });
page = g.page;
const kept = await page.evaluate(() => ['language', 'renderScale', 'msaa', 'showFps', 'skipButton', 'muted'].map((k) => a2racer.settings.get(k)).join());
c.ok('all remembered', kept === 'en,75,2,true,false,true', kept);
c.ok('no errors', !g.log.length, g.log.join(' | ').slice(0, 600));
c.end();
await browser.close();
server.stop();
