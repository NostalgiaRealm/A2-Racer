#!/usr/bin/env node
// Launch check of a Linux desktop build: a new player, a race with keys, out, and the player after a
// restart. It does not play a race through and says nothing about Windows or macOS.
//   quiet-audio xvfb-run node tools/check-desktop.mjs --exe release/linux-unpacked/a2racer [--out DIR]
import { mkdirSync, mkdtempSync, rmSync, writeFileSync } from 'node:fs';
import { tmpdir } from 'node:os';
import { join, resolve } from 'node:path';
import { _electron as electron } from 'playwright';
import { option } from './lib/page.mjs';
import { desktopPlay } from './lib/desktop-play.mjs';

const exe = option('exe');
const out = option('out', 'evidence/desktop/linux');
mkdirSync(out, { recursive: true });
const profile = mkdtempSync(join(tmpdir(), 'a2r-desktop-'));
const report = { exe, errors: [], http: [], runs: [] };
for (const mode of ['play', 'verify']) {
  const env = { ...process.env, A2R_USER_DATA: profile };
  delete env.ELECTRON_RUN_AS_NODE;
  delete env.WAYLAND_DISPLAY;
  const args = ['--no-sandbox', '--ozone-platform=x11', '--disable-dev-shm-usage', '--use-angle=swiftshader', '--enable-unsafe-swiftshader', '--ignore-gpu-blocklist'];
  const app = await electron.launch({ executablePath: resolve(exe), args, env, timeout: 60000 });
  const page = await app.firstWindow({ timeout: 60000 });
  page.on('pageerror', (e) => report.errors.push(e.message));
  page.on('console', (m) => { if (m.type() === 'error') report.errors.push(m.text().slice(0, 300)); });
  page.on('response', (r) => { if (r.status() >= 400) report.http.push(`${r.status()} ${r.url()}`); });
  Object.assign(report, await app.evaluate(({ app: a }) => ({ packaged: a.isPackaged, version: a.getVersion(), electron: process.versions.electron })));
  report.runs.push(await desktopPlay(page, mode, join(out, mode + '.png')));
  await page.screenshot({ path: join(out, mode + '-end.png') }).catch(() => {});
  await app.close();
}
rmSync(profile, { recursive: true, force: true });
report.pass = !report.errors.length && !report.http.length && report.runs.every((r) => r.pass);
writeFileSync(join(out, 'summary.json'), JSON.stringify(report, null, 2) + '\n');
console.log(JSON.stringify(report, null, 1));
process.exit(report.pass ? 0 : 1);
