// Opens the port in a hidden browser with its own web server, for the checks in tools/.
// Run them through /home/rick/Documents/Work/Ports/references/quiet-audio/quiet-audio (or muted).
import { spawn } from 'node:child_process';
import { mkdirSync } from 'node:fs';
import { join } from 'node:path';
import { fileURLToPath } from 'node:url';
import * as playwright from 'playwright';

export const ROOT = fileURLToPath(new URL('../..', import.meta.url));
export const EVIDENCE = join(ROOT, 'evidence');
export const sleep = (ms) => new Promise((r) => { setTimeout(r, ms); });
export const option = (name, def) => {
  const k = process.argv.indexOf('--' + name);
  return k < 0 ? def : process.argv[k + 1];
};

export async function serve(extra = []) {
  const child = spawn(process.execPath, [join(ROOT, 'tools/serve.mjs'), ...(process.argv.includes('--dist') ? ['--dist'] : []), ...extra], { env: { ...process.env, PORT: '0' }, stdio: ['ignore', 'pipe', 'inherit'] });
  const url = await new Promise((resolve, reject) => {
    child.stdout.once('data', (d) => resolve(String(d).trim()));
    child.once('exit', () => reject(new Error('no server')));
  });
  process.once('exit', () => child.kill());
  return { url, stop: () => child.kill() };
}

process.once('uncaughtException', (e) => { console.error(e); process.exit(1); });

export async function launch(name = option('browser', 'chromium'), extra = {}) {
  const args = name === 'chromium' ? ['--autoplay-policy=no-user-gesture-required', '--use-angle=swiftshader', '--enable-unsafe-swiftshader', '--ignore-gpu-blocklist'] : [];
  return playwright[name].launch({ headless: true, args, ...extra });
}

export async function open(browser, url, { size = option('size', '1280x720'), touch = false, context: given = null, pad = false, query = '' } = {}) {
  const [width, height] = size.split('x').map(Number);
  const mobile = touch && browser.browserType().name() !== 'firefox';
  const context = given || await browser.newContext({ viewport: { width, height }, hasTouch: touch, ...(mobile ? { isMobile: true } : {}) });
  if (pad) await context.addInitScript(padScript);
  const page = await context.newPage();
  const log = [];
  page.on('console', (m) => { if ((m.type() === 'error' || m.type() === 'warning') && !/is incurring lazy initialization/.test(m.text())) log.push(`${m.type()}: ${m.text().slice(0, 600)}`); });
  page.on('pageerror', (e) => log.push('pageerror: ' + (e.stack || e.message).slice(0, 1500)));
  await page.goto(url + query);
  await page.waitForFunction(() => globalThis.a2racer && ['wait'].includes(a2racer.mode), null, { timeout: 60000 });
  const shot = async (n) => {
    mkdirSync(EVIDENCE, { recursive: true });
    await page.screenshot({ path: join(EVIDENCE, n + '.png') });
  };
  const until = (fn, arg, ms = 30000) => page.waitForFunction(fn, arg, { timeout: ms, polling: 50 });
  /** From the start screen past the film to the menu's first page. */
  const toMenu = async () => {
    await page.keyboard.press('Enter');
    await until(() => a2racer.mode === 'film' || a2racer.mode === 'menu');
    await page.evaluate(() => a2racer.skip());
    await until(() => a2racer.mode === 'menu');
  };
  /** A single race of the developer tools: nothing is stored. */
  const race = async (stage = 0, mode = 0, state = 0) => {
    await page.evaluate(([s, m]) => a2racer.devRace(s, m), [stage, mode]);
    await until((w) => a2racer.mode === 'race' && a2racer.raceState() === w, state, 60000);
  };
  /** Waits for the start signal: the state is 0 before the camera ride and the countdown too. */
  const driving = async () => {
    await until(() => a2racer.mode === 'race' && a2racer.raceState() === 2, null, 45000);
    await until(() => a2racer.raceState() === 0, null, 60000);
  };
  return { context, page, log, shot, until, toMenu, race, driving };
}

/** A gamepad the test controls: window.pad.buttons / axes. */
function padScript() {
  const pad = { id: 'test', index: 0, connected: true, mapping: 'standard', timestamp: 0, axes: [0, 0, 0, 0], buttons: Array.from({ length: 17 }, () => ({ pressed: false, value: 0 })) };
  globalThis.testPad = pad;
  navigator.getGamepads = () => [pad.connected ? pad : null, null, null, null];
}

export class Checks {
  constructor(name) {
    this.began = Date.now();
    this.name = name;
    this.failed = 0;
  }

  ok(what, good, detail = '') {
    if (!good) this.failed++;
    console.log(`${good ? 'ok  ' : 'FAIL'} ${((Date.now() - this.began) / 1000).toFixed(0).padStart(3)}s ${what}${detail === '' ? '' : ' — ' + detail}`);
    return good;
  }

  end() {
    console.log(`${this.name}: ${this.failed ? this.failed + ' failed' : 'all passed'}`);
    process.exitCode = this.failed ? 1 : 0;
  }
}
