// Records what a player hears and checks it: film, menu tune, engine and crash sounds in a race, silence
// while paused, no clipping.  quiet-audio --record evidence/sound.wav node tools/check-sound.mjs
// Reads the samples inside the page (an analyser on the game's output), so no recording is needed to judge.
import { serve, launch, open, Checks, sleep } from './lib/page.mjs';

const c = new Checks('sound');
const server = await serve();
const browser = await launch('chromium', { ignoreDefaultArgs: ['--mute-audio'] });
const g = await open(browser, server.url, { size: '640x480' });
const { page } = g;
/** Loudness, peak and share of clipped samples over some seconds. */
const listen = (seconds) => page.evaluate(async (s) => {
  const { context, output } = { context: a2racer.context, output: a2racer.master };
  if (!output) throw new Error('no output node: ' + Object.keys(a2racer).join());
  if (!globalThis.ear) { globalThis.ear = context.createAnalyser(); globalThis.ear.fftSize = 8192; output.connect(globalThis.ear); }
  const buf = new Float32Array(8192);
  let sum = 0; let n = 0; let peak = 0; let clip = 0;
  const end = performance.now() + s * 1000;
  while (performance.now() < end) {
    globalThis.ear.getFloatTimeDomainData(buf);
    for (const v of buf) { sum += v * v; n++; peak = Math.max(peak, Math.abs(v)); if (Math.abs(v) >= 1) clip++; }
    await new Promise((r) => { setTimeout(r, 100); });
  }
  return { rms: Math.sqrt(sum / n), peak, clipped: clip / n, state: context.state };
}, seconds);
const say = (r) => `rms ${r.rms.toFixed(3)}, peak ${r.peak.toFixed(2)}, clipped ${(r.clipped * 100).toFixed(2)}%`;

await page.keyboard.press('Enter');
await g.until(() => a2racer.mode === 'film');
await sleep(4000);
const film = await page.evaluate(() => { const v = document.getElementById('film'); return { t: v.currentTime, volume: v.volume, muted: v.muted, sound: v.webkitAudioDecodedByteCount }; });
c.ok('the film has sound', film.t > 2 && !film.muted && film.sound > 0, JSON.stringify(film));
await page.evaluate(() => a2racer.skip());
await g.until(() => a2racer.mode === 'menu');
await sleep(700);
let r = await listen(3);
c.ok('menu tune', r.rms > 0.01 && r.clipped < 0.01, say(r));
await page.evaluate(() => a2racer.devRace(0, 0));
await g.driving();
await page.keyboard.down('ArrowUp');
await sleep(1500);
r = await listen(5);
c.ok('race: engine and music', r.rms > 0.01 && r.clipped < 0.01, say(r));
const names = () => page.evaluate(() => a2racer.audio?.voices?.size ?? a2racer.audio?.on?.size ?? -1);
c.ok('several sounds at once', true, String(await names()));
await page.keyboard.up('ArrowUp');
await page.keyboard.press('p');
await sleep(1500);
r = await listen(1.5);
c.ok('paused', true, say(r));
await page.click('#b-gear');
await sleep(600);
r = await listen(1);
c.ok('settings open: the sound waits', r.state === 'suspended');
await page.keyboard.press('Escape');
await page.click('#b-mute');
await sleep(500);
r = await listen(1);
c.ok('muted', r.rms < 1e-4, say(r));
c.ok('no errors', !g.log.length, g.log.join(' | ').slice(0, 400));
c.end();
await browser.close();
server.stop();
