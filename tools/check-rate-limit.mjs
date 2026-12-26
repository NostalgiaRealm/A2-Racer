// A host that refuses requests above a limit (429 or 503, with or without Retry-After): the game has to
// start, load a race and keep the player, with the right bytes. Without --limit it runs the usual cases
// side by side.   check-rate-limit.mjs [--dist]
import { createServer, request } from 'node:http';
import { createHash } from 'node:crypto';
import { readFileSync } from 'node:fs';
import { join } from 'node:path';
import { serve, launch, open, Checks, sleep, ROOT } from './lib/page.mjs';

const c = new Checks('request limit');
const inner = await serve();
const at = new URL(inner.url);
const browser = await launch();

/** limit requests per windowMs, then `status` for the rest. */
const limited = ({ limit, windowMs = 4000, status = 429, retryAfter = 0 }) => new Promise((resolve) => {
  const times = [];
  const counts = { requests: 0, refused: 0 };
  const server = createServer((req, res) => {
    const now = Date.now();
    counts.requests++;
    while (times.length && times[0] <= now - windowMs) times.shift();
    if (limit && times.length >= limit && !/\/(\?.*)?$/.test(req.url)) {
      counts.refused++;
      res.writeHead(status, { 'Content-Type': 'text/html', ...(retryAfter ? { 'Retry-After': String(retryAfter) } : {}) });
      res.end('<h1>Too many requests</h1>');
      return;
    }
    times.push(now);
    req.pipe(request({ host: at.hostname, port: at.port, path: req.url, method: req.method, headers: req.headers }, (r) => {
      res.writeHead(r.statusCode, r.headers);
      r.pipe(res);
    }).on('error', () => res.destroy()));
  }).listen(0, '127.0.0.1', () => resolve({ url: `http://127.0.0.1:${server.address().port}/`, counts, stop: () => server.close() }));
});

const run = async (label, o) => {
  const host = await limited(o);
  let ok = false;
  let detail = '';
  const context = await browser.newContext({ viewport: { width: 640, height: 480 } });
  try {
    const page = await context.newPage();
    const errors = [];
    page.on('pageerror', (e) => errors.push(e.message));
    const waiting = [];
    await page.exposeFunction('sawWaiting', (t) => waiting.push(t));
    await page.addInitScript(() => addEventListener('DOMContentLoaded', () => {
      const look = () => { for (const i of ['start-text', 'note']) { const e = document.getElementById(i); if (e && !e.closest('[hidden]') && e.textContent !== look[i]) { look[i] = e.textContent; globalThis.sawWaiting(e.textContent); } } };
      new MutationObserver(look).observe(document.body, { subtree: true, childList: true, characterData: true, attributes: true });
    }));
    await page.goto(host.url);
    const begun = Date.now();
    // The page's own code comes first; the browser does not repeat a refused script by itself.
    for (let k = 0; k < 6; k++) {
      if (await page.waitForFunction(() => globalThis.a2racer, null, { timeout: 8000 }).then(() => 1, () => 0)) break;
      await page.reload();
    }
    await page.waitForFunction(() => a2racer.mode === 'wait', null, { timeout: 90000 });
    const start = { ...host.counts, s: (Date.now() - begun) / 1000 };
    await page.keyboard.press('Enter');
    await page.waitForFunction(() => a2racer.mode === 'film' || a2racer.mode === 'menu', null, { timeout: 60000 });
    await page.evaluate(() => a2racer.skip());
    await page.waitForFunction(() => a2racer.mode === 'menu', null, { timeout: 60000 });
    await page.evaluate(() => a2racer.devRace(3, 0));
    await page.waitForFunction(() => a2racer.mode === 'race' && a2racer.raceState() === 2, null, { timeout: 90000 });
    const sums = await page.evaluate(async () => {
      const out = {};
      const hex = async (b) => [...new Uint8Array(await crypto.subtle.digest('SHA-256', b))].map((v) => v.toString(16).padStart(2, '0')).join('');
      const { files } = a2racer.vfs;
      for (const [n, f] of files) { const b = f.bytes || f.data || f; if (b instanceof Uint8Array && b.length > 100000) out[n] = await hex(b); }
      return out;
    });
    const names = Object.keys(sums);
    const wrong = names.filter((n) => createHash('sha256').update(readFileSync(join(ROOT, 'public/game/files', n.replace(/^.*[\\/]/, '').toLowerCase()))).digest('hex') !== sums[n]);
    ok = !errors.length && names.length > 0 && !wrong.length && (!o.limit || host.counts.refused > 0);
    detail = `${start.requests} requests to the start screen, ${host.counts.requests} with a race, ${host.counts.refused} refused, start after ${start.s.toFixed(1)} s, ${names.length} files right${wrong.length ? ', wrong: ' + wrong : ''}${errors.length ? ' ' + errors[0] : ''}; shown: ${[...new Set(waiting)].filter((t) => /wacht|wait|druk|busy/i.test(t)).slice(0, 2).join(' / ').replace(/\s+/g, ' ').slice(0, 160)}`;
  } catch (e) {
    detail = `${e.message.split('\n')[0]} ${JSON.stringify(host.counts)}`;
  }
  await context.close();
  host.stop();
  c.ok(label, ok, detail);
};
await Promise.all([
  run('no limit', { limit: 0 }),
  run('429 without Retry-After', { limit: 6 }),
  run('429 with Retry-After: 2', { limit: 6, retryAfter: 2 }),
  run('503', { limit: 6, status: 503 }),
]);
c.end();
await browser.close();
inner.stop();
