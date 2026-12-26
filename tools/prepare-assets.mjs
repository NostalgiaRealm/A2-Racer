#!/usr/bin/env node
// Copies the original data the browser needs from original-game-decompiled/original/disc into
// public/game/files, and the port's own art, font and films from source/assets into public/assets.
import { copyFileSync, cpSync, mkdirSync, readdirSync, readFileSync, statSync, writeFileSync } from 'node:fs';
import { join } from 'node:path';
import { fileURLToPath } from 'node:url';

const ROOT = fileURLToPath(new URL('..', import.meta.url));
const from = join(ROOT, 'original-game-decompiled/original/disc');
const to = join(ROOT, 'public/game/files');
mkdirSync(to, { recursive: true });
const sizes = {};
for (const f of readdirSync(from).sort()) {
  if (!/^(A2\.INI|(A2MRC|A2MRCS|RCS|GAMESPR)\.(IMG|IND)|ETAPPE\d\.(TRK|OMP))$/.test(f)) continue;
  const name = f.toLowerCase();
  copyFileSync(join(from, f), join(to, name));
  sizes[name] = statSync(join(from, f)).size;
}
writeFileSync(join(ROOT, 'public/game/files.json'), JSON.stringify(sizes, null, 1) + '\n');
cpSync(join(ROOT, 'source/assets'), join(ROOT, 'public/assets'), { recursive: true });
console.log(`${Object.keys(sizes).length} game files, ${(Object.values(sizes).reduce((a, b) => a + b) / 1048576).toFixed(1)} MB`);
