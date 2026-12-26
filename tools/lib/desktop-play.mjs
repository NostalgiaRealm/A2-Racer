// What a player does first in the desktop app, for Linux (check-desktop.mjs) and Wine (check-wine-play.mjs).
//   play:   film skipped with E, new player "Pim", Start, 5 s of gas, pause, stop, out through the menu
//   verify: the player and the setting are still there
import { sleep } from './page.mjs';

export async function desktopPlay(page, mode, png) {
  const out = { mode };
  const until = (fn, ms = 60000) => page.waitForFunction(fn, null, { timeout: ms, polling: 100 });
  const main = () => a2racer.mode === 'menu' && a2racer.controls().filter((w) => w.cls === 'BUTTON' && w.w === 218).length === 6;
  try {
    await until(() => globalThis.a2racer?.mode === 'wait', 120000);
    out.address = await page.evaluate(() => location.href);
    out.gl = await page.evaluate(() => { const g = document.createElement('canvas').getContext('webgl2'); const d = g?.getExtension('WEBGL_debug_renderer_info'); return d ? g.getParameter(d.UNMASKED_RENDERER_WEBGL) : null; });
    out.player = await page.evaluate(() => { const d = a2racer.vfs.read('slot.a2r'); return d ? String.fromCharCode(...d.slice(0x3A, 0x5A)).split('\0')[0] : ''; });
    if (mode === 'verify') {
      out.msaa = await page.evaluate(() => a2racer.settings.get('msaa'));
      out.pass = out.player === 'Pim' && out.msaa === 2;
      return out;
    }
    await page.keyboard.press('Enter');
    await until(() => a2racer.mode === 'film');
    await until(() => document.getElementById('film').currentTime > 1.5);
    out.film = await page.evaluate(() => document.getElementById('film').currentSrc.split('/').pop());
    await page.keyboard.press('e');
    await until(() => a2racer.mode === 'menu');
    await sleep(1500);
    await page.keyboard.press('Space');
    await until(() => a2racer.program.windows.windows.get(a2racer.program.windows.focus)?.cls === 'EDIT');
    for (let k = 0; k < 7; k++) await page.keyboard.press('Backspace');
    await page.keyboard.type('Pim', { delay: 80 });
    await page.keyboard.press('Enter');
    await until(main);
    await page.evaluate(() => a2racer.settings.set('msaa', 2));
    const click = async (x, y) => {
      const at = await page.evaluate(([mx, my]) => { const l = a2racer.renderer.layout; const d = a2racer.canvas.width / a2racer.canvas.clientWidth; const q = l.parts[0]; return [(q.dx + mx * l.sx) / d, (q.dy + my * l.sy) / d]; }, [x, y]);
      await page.mouse.move(...at);
      await sleep(150);
      await page.mouse.down();
      await sleep(150);
      await page.mouse.up();
    };
    await click(109, 146);
    await until(() => a2racer.mode === 'race');
    await until(() => a2racer.raceState() === 2);
    await until(() => a2racer.raceState() === 0);
    await page.keyboard.down('ArrowUp');
    out.top = 0;
    for (let k = 0; k < 10; k++) { await sleep(500); out.top = Math.max(out.top, await page.evaluate(() => { const m = a2racer.program.machine; return Math.abs(m.getF32(m.getU32(0x473008) + 0x10)); })); }
    await page.keyboard.up('ArrowUp');
    Object.assign(out, await page.evaluate(() => ({ fps: Math.round(a2racer.stats.fps), sound: a2racer.context.state, time: Math.round(a2racer.context.currentTime), errors: a2racer.errors })));
    await page.screenshot({ path: png }).catch(() => {});
    await page.keyboard.press('Escape');
    for (let k = 0; k < 30 && !(await page.evaluate(main)); k++) { await page.keyboard.press(k % 2 ? 'Enter' : 'Space'); await sleep(700); }
    out.pass = await page.evaluate(main) && out.top > 1 && out.sound === 'running' && !out.errors.length;
    await sleep(1200);
  } catch (e) {
    out.error = e.message.split('\n')[0];
    out.pass = false;
    await page.screenshot({ path: png }).catch(() => {});
  }
  return out;
}
