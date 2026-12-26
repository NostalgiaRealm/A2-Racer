// The port in Chrome on an Android device or emulator, with real taps and swipes from `adb shell input`:
// film skipped with one tap, the menu, a name on the screen letters, a race on the touch wheel upright and
// sideways, the cogwheel, three fingers aside, and the player kept after Chrome was closed.
//   ANDROID_SERIAL=emulator-5590 node tools/check-android.mjs [--dist] [--throttle 4]
import { execFileSync, spawn } from 'node:child_process';
import { mkdirSync, writeFileSync } from 'node:fs';
import { homedir } from 'node:os';
import { join } from 'node:path';
import { _android } from 'playwright';
import { serve, Checks, sleep, EVIDENCE, option } from './lib/page.mjs';

const ADB = process.env.ADB || join(homedir(), 'Android/Sdk/platform-tools/adb');
const serial = process.env.ANDROID_SERIAL;
if (!serial) throw new Error('ANDROID_SERIAL is missing: say which device is yours');
const out = join(EVIDENCE, 'android');
mkdirSync(out, { recursive: true });
const adb = (...a) => execFileSync(ADB, ['-s', serial, ...a], { encoding: 'utf8' }).trim();
const sh = (cmd) => adb('shell', cmd);
const c = new Checks('android');
const server = await serve();
const { port } = new URL(server.url);
adb('reverse', `tcp:${port}`, `tcp:${port}`);
const url = `http://127.0.0.1:${port}/`;
const device = (await _android.devices()).find((d) => d.serial() === serial);
console.log(device.model(), 'Android', sh('getprop ro.build.version.release'), sh('dumpsys package com.android.chrome | grep versionName').split('\n')[0].trim());
const rotate = async (r) => { sh('settings put system accelerometer_rotation 0'); sh(`settings put system user_rotation ${r}`); await sleep(2500); };
await rotate(0);
await device.shell('am force-stop com.android.chrome');
let context = await device.launchBrowser();
const problems = [];
const watch = (p) => { p.on('pageerror', (e) => problems.push(e.message)); p.on('console', (m) => { if (m.type() === 'error') problems.push(m.text().slice(0, 200)); }); return p; };
let page = watch(await context.newPage());
let at;
const until = (fn, ms = 60000) => page.waitForFunction(fn, null, { timeout: ms, polling: 100 });
const picture = (name) => writeFileSync(join(out, name + '.png'), execFileSync(ADB, ['-s', serial, 'exec-out', 'screencap', '-p'], { maxBuffer: 5e7 }));

/** Where the page lies on the screen, from one real tap on it. */
async function place(x, y) {
  for (let k = 0; k < 5; k++) {
    await page.evaluate(() => { window.tapped = null; addEventListener('pointerdown', (e) => { window.tapped = [e.clientX, e.clientY, devicePixelRatio]; e.stopImmediatePropagation(); }, { once: true, capture: true }); });
    sh(`input tap ${x} ${y}`);
    await sleep(700);
    const t = await page.evaluate(() => window.tapped);
    if (t) return { dpr: t[2], x: x - t[0] * t[2], y: y - t[1] * t[2] };
    const ui = sh('uiautomator dump /data/local/tmp/ui.xml > /dev/null 2>&1; cat /data/local/tmp/ui.xml; rm -f /data/local/tmp/ui.xml');
    const no = /text="(?:No thanks|Got it|Use without an account|Close)"[^>]*bounds="\[(\d+),(\d+)\]\[(\d+),(\d+)\]"/.exec(ui);
    if (no) { sh(`input tap ${(+no[1] + +no[3]) >> 1} ${(+no[2] + +no[4]) >> 1}`); await sleep(1500); }
  }
  picture('no-tap');
  throw new Error('no tap reached the page');
}
const px = (x, y) => [Math.round(at.x + x * at.dpr), Math.round(at.y + y * at.dpr)];
async function on(selector, fx = 0.5, fy = 0.5) {
  const b = await page.locator(selector).boundingBox();
  return px(b.x + b.width * fx, b.y + b.height * fy);
}
const tap = async (selector) => { sh(`input tap ${(await on(selector)).join(' ')}`); await sleep(500); };
/** A place of the 640x480 menu. */
const menuTap = async (x, y) => {
  const p = await page.evaluate(([mx, my]) => { const l = a2racer.renderer.layout; const d = a2racer.canvas.width / a2racer.canvas.clientWidth; const q = l.parts[0]; return [(q.dx + mx * l.sx) / d, (q.dy + my * l.sy) / d]; }, [x, y]);
  sh(`input swipe ${[...px(...p), ...px(...p), 130].join(' ')}`);
  await sleep(500);
};
const main = () => a2racer.mode === 'menu' && a2racer.controls().filter((w) => w.cls === 'BUTTON' && w.w === 218).length === 6;
const where = () => page.evaluate(() => { const m = a2racer.program.machine; const o = m.getU32(0x473008); return [m.getF32(o + 4), m.getF32(o + 0xC), m.getF32(o + 0x10)]; });

async function drive(name, fy = 0.06) {
  const from = await where();
  const [x, y] = await on('#wheel', 0.5, fy);
  const finger = spawn(ADB, ['-s', serial, 'shell', 'input', 'swipe', x, y, x, y, 5000].map(String));
  const gone = new Promise((done) => { finger.on('exit', done); });
  await sleep(3500);
  picture(name);
  const to = await where();
  const s = await page.evaluate(() => ({ fps: a2racer.stats.fps, ms: a2racer.stats.stepMs, sound: a2racer.context?.state, steps: a2racer.stats.steps, state: a2racer.raceState(), analog: a2racer.analog, joy: a2racer.input.joyY, type: a2racer.program.machine.u32[0x457744 >> 2], clock: a2racer.program.clock.seconds }));
  await gone;
  await sleep(300);
  const joy = await page.evaluate(() => a2racer.input.joyY);
  c.ok(`${name}: the wheel drives`, Math.hypot(to[0] - from[0], to[1] - from[1]) > 10 && to[2] !== 0 && joy === 0, `${Math.hypot(to[0] - from[0], to[1] - from[1]).toFixed(0)} units, ${s.fps.toFixed(0)} FPS, ${s.ms.toFixed(1)} ms a step, sound ${s.sound}`);
  return s.fps;
}
try {
  await page.setContent('<meta name="viewport" content="width=device-width, initial-scale=1"><body style="margin:0;height:100vh;background:#123"></body>');
  at = await place(540, 1250);
  await page.goto(url);
  await page.evaluate(() => 1);
  await until(() => globalThis.a2racer?.mode === 'wait').catch(async (e) => { console.log(problems, await page.evaluate(() => [globalThis.a2racer?.mode, document.body.innerText.slice(0, 200), location.href])); picture('stuck'); throw e; });
  sh('input tap 540 1250');
  await until(() => a2racer.mode === 'film');
  await sleep(1500);
  picture('film');
  sh('input tap 540 1200');
  await until(() => a2racer.mode === 'menu');
  c.ok('one tap skips the film', true);
  await sleep(1500);
  await until(() => a2racer.canSkip() || !document.getElementById('letters').hidden);
  if (await page.evaluate(() => a2racer.canSkip())) sh('input tap 540 1200');
  await until(() => !document.getElementById('letters').hidden);
  picture('name');
  for (let k = 0; k < 7; k++) await tap('#letters button >> text=⌫');
  for (const l of ['T', 'A', 'P']) await page.locator('#letters button').filter({ hasText: new RegExp(`^${l}$`, 'i') }).first().boundingBox().then((b) => sh(`input tap ${px(b.x + b.width / 2, b.y + b.height / 2).join(' ')}`)).then(() => sleep(400));
  await page.locator('#letters button').last().boundingBox().then((b) => sh(`input tap ${px(b.x + b.width / 2, b.y + b.height / 2).join(' ')}`));
  await until(main);
  const name = () => page.evaluate(() => { const d = a2racer.vfs.read('slot.a2r'); return String.fromCharCode(...d.slice(0x3A, 0x5A)).split('\0')[0]; });
  c.ok('name on the screen letters', /^tap$/i.test(await name()), await name());
  picture('menu');
  await menuTap(109, 146);
  await until(() => a2racer.mode === 'race');
  c.ok('a tap on Start begins the race', true);
  await until(() => a2racer.raceState() === 2);
  await until(() => a2racer.raceState() === 0);
  const fps = [await drive('portrait')];
  await rotate(1);
  at = await place(1150, 760);
  await page.evaluate(() => { if (a2racer.raceState() === 9) a2racer.input.tap(0x20); });
  await until(() => a2racer.raceState() === 0);
  fps.push(await drive('landscape, reverse', 0.94));
  const size = await page.evaluate(() => [innerWidth / innerHeight, a2racer.canvas.width / a2racer.canvas.height]);
  c.ok('the picture follows the screen', Math.abs(size[0] - size[1]) < 0.03, size.map((v) => v.toFixed(2)).join(' '));
  await tap('#b-pause');
  await sleep(500);
  picture('paused');
  c.ok('Pause', await page.evaluate(() => a2racer.raceState()) === 9);
  await tap('#b-gear');
  picture('settings');
  c.ok('the cogwheel', await page.evaluate(() => a2racer.panel.isOpen));
  await page.evaluate(() => document.getElementById('set-fps').scrollIntoView({ block: 'center' }));
  await tap('#set-fps');
  await page.evaluate(() => document.getElementById('set-close').scrollIntoView({ block: 'center' }));
  await tap('#set-close');
  c.ok('FPS switch and close with taps', await page.evaluate(() => !a2racer.panel.isOpen && a2racer.settings.get('showFps')));
  await tap('#b-next');
  await sleep(500);
  c.ok('Verder ends the pause', await page.evaluate(() => a2racer.raceState()) !== 9);
  c.ok('at least 30 FPS', Math.min(...fps) >= 30, fps.map((v) => v.toFixed(0)).join(' '));
  const throttle = Number(option('throttle', 4));
  const cdp = await page.context().newCDPSession(page);
  await cdp.send('Emulation.setCPUThrottlingRate', { rate: throttle });
  await sleep(4000);
  const slow = await page.evaluate(() => ({ fps: a2racer.stats.fps, ms: a2racer.stats.stepMs, mb: a2racer.program.machine.u8.length / 1048576 }));
  await cdp.send('Emulation.setCPUThrottlingRate', { rate: 1 });
  c.ok(`processor ${throttle} times slower`, slow.fps >= 25, `${slow.fps.toFixed(0)} FPS, ${slow.ms.toFixed(1)} ms a step, program memory ${slow.mb.toFixed(0)} MB`);
  sh('input keyevent KEYCODE_HOME');
  await sleep(2500);
  await context.close();
  await rotate(0);
  await device.shell('am force-stop com.android.chrome');
  context = await device.launchBrowser();
  page = watch(await context.newPage());
  await page.goto(url);
  await until(() => globalThis.a2racer?.mode === 'wait');
  c.ok('player and settings kept after Chrome closed', /^tap$/i.test(await name()) && await page.evaluate(() => a2racer.settings.get('showFps')), await name());
  c.ok('no errors', !problems.length, problems.slice(0, 3).join(' | '));
} finally {
  await context.close().catch(() => {});
  try { adb('reverse', '--remove', `tcp:${port}`); } catch { /* gone */ }
  await device.close();
  server.stop();
}
c.end();
process.exit();
