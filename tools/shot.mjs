#!/usr/bin/env node
// Pictures for a look: node tools/shot.mjs [--stage 0-5] [--mode 0-2] [--drive SECONDS] [--menu] [--size WxH] [--touch] [--browser NAME] [--out NAME] [--eval JS]
import { launch, open, option, serve, sleep } from './lib/page.mjs';

const server = await serve();
const browser = await launch();
try {
  const { page, shot, log, toMenu, race } = await open(browser, server.url, { touch: process.argv.includes('--touch') });
  const out = option('out', 'shot');
  const go = async () => {
    if (process.argv.includes('--menu')) {
      await toMenu();
      await sleep(Number(option('wait', 5000)));
    } else {
      await race(Number(option('stage', 0)), Number(option('mode', 0)), Number(option('state', 0)));
      if (process.argv.includes('--touch')) await page.evaluate(() => a2racer.settings.set('touch', 'on'));
      await page.keyboard.down('ArrowUp');
      await sleep(1000 * Number(option('drive', 3)));
    }
  };
  await go().catch((e) => console.log(e.message.split('\n')[0]));
  await shot(out);
  if (option('eval', '')) console.log(JSON.stringify(await page.evaluate(option('eval', ''))));
  console.log(await page.evaluate(() => ({ mode: a2racer.mode, state: a2racer.raceState(), fps: a2racer.stats.fps, step: a2racer.stats.stepMs, steps: a2racer.stats.steps, info: a2racer.renderer.info, errors: a2racer.errors })));
  console.log(log.join('\n'));
} finally {
  await browser.close();
  server.stop();
}
