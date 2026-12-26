// The website part of a release, on a local Nginx with the server's own snippet (tools/server/a2racer.conf)
// and its shared error handlers: gzip, ranges, 404 and 416, and an update from one build to the next with
// a returning player and a tab that stayed open.   check-website.mjs   (makes its own two builds; needs nginx)
// With --live URL only the answers of that address are checked.
import { spawn, execFileSync } from 'node:child_process';
import { cpSync, mkdirSync, rmSync, writeFileSync, readFileSync, readdirSync, existsSync } from 'node:fs';
import { gunzipSync } from 'node:zlib';
import { request as http } from 'node:http';
import { request as https } from 'node:https';
import { join } from 'node:path';
import * as playwright from 'playwright';
import { ROOT, EVIDENCE, Checks, sleep, option } from './lib/page.mjs';

const c = new Checks('website');
const live = option('live', '');
const work = join(EVIDENCE, 'website');
let base = live;
let nginx = null;
const web = join(work, 'www/a2racer');

/** The addresses of a build's files: index.html has them as JSON. */
const mapOf = (html) => JSON.parse(/id="file-map">([^<]*)</.exec(html)[1]);

/** Puts a build into the web folder the way tools/deploy-website.sh does: new files first, index.html last. */
const deploy = (from) => {
  for (const rel of readdirSync(from, { recursive: true, withFileTypes: true })) {
    if (!rel.isFile()) continue;
    const path = join(rel.parentPath, rel.name).slice(from.length + 1);
    const to = join(web, path);
    if (path !== 'index.html' && (!existsSync(to) || !path.startsWith('v/'))) { mkdirSync(join(to, '..'), { recursive: true }); cpSync(join(from, path), to); }
  }
  cpSync(join(from, 'index.html'), join(web, 'index.html'));
};

if (!live) {
  rmSync(work, { recursive: true, force: true });
  mkdirSync(web, { recursive: true });
  mkdirSync(join(work, 'tmp'), { recursive: true });
  execFileSync(process.execPath, [join(ROOT, 'tools/build.mjs')]);
  cpSync(join(ROOT, 'dist'), join(work, 'new'), { recursive: true });
  // The "previous release": the same game with another script and stylesheet, thus other addresses.
  cpSync(join(ROOT, 'dist'), join(work, 'old'), { recursive: true });
  let index = readFileSync(join(work, 'old/index.html'), 'utf8');
  for (const name of ['src/main.js', 'src/style.css', 'game/files/rcs.img.gz', 'game/code/spel.wasm']) {
    const hash = mapOf(index)[name];
    if (!hash) throw new Error(`${name} is not in index.html`);
    const other = [...hash].reverse().join('');
    const from = join(work, 'old/v', hash, name);
    mkdirSync(join(work, 'old/v', other, name, '..'), { recursive: true });
    cpSync(from, join(work, 'old/v', other, name));
    if (/js$|css$/.test(name)) writeFileSync(join(work, 'old/v', other, name), readFileSync(from, 'utf8') + '\n/* previous build */\n');
    rmSync(from);
    index = index.replaceAll(`v/${hash}/${name}`, `v/${other}/${name}`).replace(`"${name}":"${hash}"`, `"${name}":"${other}"`);
  }
  writeFileSync(join(work, 'old/index.html'), index);
  const port = 20000 + (process.pid % 20000);
  const site = readFileSync(join(ROOT, 'tools/server/a2racer.conf'), 'utf8').replaceAll('/var/www/games.nostalgiarealm.com', join(work, 'www'))
    .replaceAll('include /etc/nginx/snippets/security-headers.conf;', '').replaceAll(/^.*nr_a2racer_no_preview.*$/gm, '');
  writeFileSync(join(work, 'nginx.conf'), `daemon off; worker_processes 1; pid "${work}/nginx.pid"; error_log "${work}/error.log";
events { worker_connections 256; }
http { access_log "${work}/access.log"; client_body_temp_path "${work}/tmp/a"; proxy_temp_path "${work}/tmp/b"; fastcgi_temp_path "${work}/tmp/c"; uwsgi_temp_path "${work}/tmp/d"; scgi_temp_path "${work}/tmp/e";
server { listen 127.0.0.1:${port}; error_page 404 = @missing; error_page 416 = @range;
location @missing { add_header Cache-Control "no-store" always; return 404; }
location @range { add_header Cache-Control "no-store" always; return 416; }
${site.replaceAll('root ' + join(work, 'www'), `root "${join(work, 'www')}"`)}
location / { return 404; } } }`);
  nginx = spawn('/usr/sbin/nginx', ['-e', join(work, 'error.log'), '-c', join(work, 'nginx.conf')], { stdio: 'inherit' });
  process.once('exit', () => nginx.kill());
  base = `http://127.0.0.1:${port}/a2racer/`;
  deploy(join(work, 'old'));
  await sleep(700);
}

const get = (path, headers = {}) => new Promise((resolve, reject) => {
  (base.startsWith('https') ? https : http)(new URL(path, base), { headers }, (r) => {
    const parts = [];
    r.on('data', (d) => parts.push(d));
    r.on('end', () => resolve({ status: r.statusCode, h: r.headers, body: Buffer.concat(parts) }));
  }).on('error', reject).end();
});
const root = live ? join(ROOT, 'dist') : join(work, 'old');
const answers = async (label) => {
  const page = readFileSync(join(root, 'index.html'), 'utf8');
  const addr = (name) => `v/${mapOf(page)[name]}/${name}`;
  const first = await get('');
  c.ok(`${label}: page`, first.status === 200 && /no-cache/.test(first.h['cache-control']) && first.body.equals(readFileSync(join(root, 'index.html'))), `${first.status} ${first.h['content-type']} ${first.h['cache-control']}`);
  for (const [name, type] of [['src/main.js', 'text/javascript'], ['src/style.css', 'text/css'], ['game/code/spel.wasm', 'application/wasm'], ['game/files.json', 'application/json'], ['game/files/rcs.img.gz', 'application/octet-stream'], ['assets/films/a2intro.mp4', 'video/mp4'], ['assets/fonts/ArchivoBlack.woff2', 'font/woff2']]) {
    const path = addr(name);
    const file = readFileSync(join(root, path));
    const plain = await get(path, { 'Accept-Encoding': 'identity' });
    const zip = await get(path, { 'Accept-Encoding': 'gzip' });
    const zipped = zip.h['content-encoding'] === 'gzip';
    const same = plain.body.equals(file) && (zipped ? gunzipSync(zip.body) : zip.body).equals(file);
    const text = /js$|css$|wasm$/.test(name);
    const part = await get(path, { Range: 'bytes=100-299', 'Accept-Encoding': 'identity' });
    const ranged = part.status === 206 && part.body.equals(file.subarray(100, 300)) && part.h['content-range'] === `bytes 100-299/${file.length}`;
    const over = await get(path, { Range: 'bytes=999999999-', 'Accept-Encoding': 'identity' });
    const overOk = over.status === 416 && over.h['content-range'] === `bytes */${file.length}` && (live ? over.h['cache-control'] === 'no-store' : /no-store$/.test(over.h['cache-control']))   // the server clears the first value with headers-more
      && !over.h.expires;
    c.ok(`${label}: ${name}`, plain.status === 200 && same && plain.h['content-type'].startsWith(type) && /immutable/.test(plain.h['cache-control']) && zipped === text && (!zipped || /Accept-Encoding/i.test(zip.h.vary)) && (ranged || name === 'game/files.json') && overOk,
      `${file.length} B${zipped ? `, gzip ${zip.body.length}` : ''}, range ${part.status}, 416 ${overOk ? 'ok' : JSON.stringify([over.status, over.h])}, ${plain.h['content-type']}`);
    for (const enc of ['identity', 'gzip']) {
      const miss = await get(path.replace(/[^/]+$/, 'missing.' + name.split('.').pop()), { 'Accept-Encoding': enc });
      if (!(miss.status === 404 && miss.h['cache-control'] === 'no-store' && !miss.h.expires && (miss.h['content-encoding'] !== 'gzip' || gunzipSync(miss.body)))) c.ok(`${label}: missing file beside ${name}, ${enc}`, false, JSON.stringify([miss.status, miss.h]));
    }
  }
  const lic = await get('LICENSES.txt');
  c.ok(`${label}: licenses`, lic.status === 200 && /Open Font License/i.test(lic.body.toString()));
};
await answers(live ? 'live' : 'local');

if (!live) {
  const args = ['--autoplay-policy=no-user-gesture-required', '--use-angle=swiftshader', '--enable-unsafe-swiftshader', '--ignore-gpu-blocklist'];
  const profile = async (dir) => {
    const context = await playwright.chromium.launchPersistentContext(join(work, dir), { headless: true, viewport: { width: 640, height: 480 }, args });
    const page = context.pages()[0];
    const log = [];
    const got = [];
    page.on('pageerror', (e) => log.push(e.message));
    page.on('response', async (r) => got.push([r.url().replace(base, ''), r.status(), await r.request().sizes().then((s) => s.responseBodySize, () => 0)]));
    const wait = (fn, ms = 60000) => page.waitForFunction(fn, null, { timeout: ms, polling: 50 });
    const start = async () => { await page.goto(base); await wait(() => globalThis.a2racer?.mode === 'wait'); };
    const build = () => page.evaluate(() => [...document.scripts].map((s) => s.src).find((s) => /main\.js/.test(s)).split('/').at(-3));
    const menu = async () => { await page.keyboard.press('Enter'); await wait(() => a2racer.mode === 'film' || a2racer.mode === 'menu'); await page.evaluate(() => a2racer.skip()); await wait(() => a2racer.mode === 'menu'); await sleep(900); };
    const player = async (name) => {
      await page.keyboard.press('Space');
      await wait(() => a2racer.program.windows.windows.get(a2racer.program.windows.focus)?.cls === 'EDIT');
      for (let k = 0; k < 7; k++) await page.keyboard.press('Backspace');
      await page.keyboard.type(name, { delay: 40 });
      await page.keyboard.press('Enter');
      await wait(() => a2racer.controls().filter((w) => w.cls === 'BUTTON' && w.w === 218).length === 6);
      await sleep(900);
    };
    const race = async (stage) => { await page.evaluate((s) => { a2racer.devRace(s, 0); }, stage); await wait(() => a2racer.mode === 'race' && a2racer.raceState() === 2, 40000); };
    const name = () => page.evaluate(() => { const d = a2racer.vfs.read('slot.a2r'); return d ? String.fromCharCode(...d.slice(0x3A, 0x5A)).split('\0')[0] : ''; });
    return { context, page, log, got, wait, start, build, menu, player, race, name };
  };
  let back = await profile('returning');
  await back.start();
  const oldBuild = await back.build();
  await back.menu();
  await back.player('Terug');
  await back.page.evaluate(() => a2racer.settings.set('msaa', 4));
  await back.race(0);
  await sleep(1500);
  await back.context.close();
  const tab = await profile('tab');
  await tab.start();
  await tab.menu();
  await tab.player('Tab');

  deploy(join(work, 'new'));
  await tab.race(2);
  c.ok('an open tab of the previous build starts a race', !tab.log.length && await tab.build() === oldBuild, tab.log.join());
  await tab.page.evaluate(() => a2racer.devBack());
  await tab.wait(() => a2racer.mode === 'menu');
  tab.page.evaluate(() => { a2racer.film('a2win'); });
  await tab.wait(() => document.getElementById('film').currentTime > 1);
  c.ok('and reads a film it never asked for before', true);
  await tab.page.evaluate(() => a2racer.skip());
  await sleep(500);
  await tab.start();
  c.ok('after a reload it has the new build and its player', await tab.build() !== oldBuild && await tab.name() === 'Tab', await tab.name());
  await tab.context.close();

  back = await profile('returning');
  await back.start();
  c.ok('a returning player gets the new build', await back.build() !== oldBuild);
  c.ok('with player and settings', await back.name() === 'Terug' && await back.page.evaluate(() => a2racer.settings.get('msaa')) === 4, await back.name());
  await back.menu();
  await back.race(4);
  c.ok('and starts another race', !back.log.length, back.log.join());
  const again = back.got.filter(([u, , n]) => /^v\//.test(u) && n > 0);
  c.ok('only changed files came again', again.every(([u]) => /main\.js|style\.css|rcs\.img|spel\.wasm|films/.test(u)), again.map(([u, , n]) => `${u.split('/').pop()} ${n}`).join(', '));
  const odd = [...back.got, ...tab.got].filter(([, s]) => s >= 400);
  c.ok('no failed requests', !odd.length, JSON.stringify(odd.slice(0, 4)));
  await back.context.close();
  const clean = await profile('clean');
  await clean.start();
  await clean.menu();
  await clean.player('Nieuw');
  c.ok('a new visitor', !clean.log.length && await clean.name() === 'Nieuw', `${clean.got.length} requests, ${(clean.got.reduce((n, [, , b]) => n + b, 0) / 1e6).toFixed(1)} MB`);
  await clean.context.close();
  nginx.kill();
}
c.end();
process.exit();
