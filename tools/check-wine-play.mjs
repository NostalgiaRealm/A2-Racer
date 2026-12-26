#!/usr/bin/env node
// Drives the Windows desktop app under Wine over CDP (started with --remote-debugging-port) for
// tools/check-wine.sh, only after the hands-off screenshots of the first screen.
//   node tools/check-wine-play.mjs PORT play|verify OUT_PNG
import { chromium } from 'playwright';
import { sleep } from './lib/page.mjs';
import { desktopPlay } from './lib/desktop-play.mjs';

const [port, mode, png] = process.argv.slice(2);
let browser;
for (let i = 0; i < 90 && !browser; i++) {
  try { browser = await chromium.connectOverCDP(`http://127.0.0.1:${port}`); } catch { await sleep(1000); }
}
if (!browser) { console.log('wine-play: no CDP connection'); process.exit(1); }
let page;
for (let i = 0; i < 60 && !page; i++) {
  page = browser.contexts().flatMap((c) => c.pages()).find((p) => p.url().startsWith('a2racer://'));
  if (!page) await sleep(1000);
}
const out = await desktopPlay(page, mode, png);
console.log(`wine-play ${mode}:`, JSON.stringify(out));
// A player's exit: close the window (the app quits when its last window closes).
await page.evaluate(() => window.close()).catch(() => {});
await sleep(3000);
await browser.close().catch(() => {});
process.exit(out.pass ? 0 : 1);
