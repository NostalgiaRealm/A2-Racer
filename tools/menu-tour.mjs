#!/usr/bin/env node
// Walks the menu with real keys and clicks and saves a picture of each stop (evidence/menu-*.png).
//   node tools/menu-tour.mjs "wait:3000 shot:a key:Space type:Rick click:320,240 state shot:b"
import { launch, open, serve, sleep, option } from './lib/page.mjs';
const server = await serve();
const browser = await launch();
const { page, shot, log, toMenu, context } = await open(browser, server.url, { size: option('size', '640x480') });
try {
  if (!process.argv.includes('--notour')) await toMenu();
  for (const s of process.argv[2].split(' ')) {
    const [c, a = ''] = s.split(/:(.*)/);
    if (c === 'wait') await sleep(Number(a));
    else if (c === 'shot') await shot('menu-' + a);
    else if (c === 'key') await page.keyboard.press(a, { delay: 90 });
    else if (c === 'type') await page.keyboard.type(a, { delay: 90 });
    else if (c === 'click') {
      const [x, y] = a.split(',').map(Number);
      await page.mouse.move(x, y);
      await page.mouse.down();
      await sleep(100);
      await page.mouse.up();
    } else if (c === 'state') console.log(JSON.stringify(await page.evaluate(() => ({ mode: a2racer.mode, race: a2racer.raceState(), skip: a2racer.canSkip(), errors: a2racer.errors, controls: a2racer.controls().map((w) => [w.cls[0], w.id, w.x, w.y, w.w, w.h, w.text].join(',')), files: a2racer.vfs.list().filter((f) => /a2r|infio|tmp/.test(f)) }))));
    else if (c === 'until') await page.waitForFunction((m) => a2racer.mode === m, a, { timeout: 60000 });
  }
} finally {
  console.log(log.join('\n'));
  await browser.close();
  server.stop();
}
