// Writes save files in special states, for the original on a test PC and for the port's checks.
// Usage: node tools/make-test-saves.mjs OUT   (makes OUT/{result,final,full}/*, from docs/evidence/original-saves)
import { mkdirSync, readFileSync, writeFileSync } from 'node:fs';
import { join } from 'node:path';
import { fileURLToPath } from 'node:url';

const FROM = fileURLToPath(new URL('../docs/evidence/original-saves/', import.meta.url));
const SLOT = 0x13C;
const latin = (s) => Buffer.from(s, 'latin1');

/** states: name -> { file name: bytes }. A slot: +0 used, +1 save order, +0x3A name, +0x5E stage, +0x60 times, +0x78 money, +0x7C places. */
export function testSaves() {
  const base = Object.fromEntries(['SLOT.A2R', 'SCORE.A2R', 'OPTIE.A2R', 'BEDIEN.A2R', 'INFIO.INI'].map((n) => [n, readFileSync(join(FROM, n))]));
  const ini = (o) => latin(base['INFIO.INI'].toString('latin1').replace(/^(\w+)=.*$/gm, (l, k) => (k in o ? `${k}=${o[k]}` : l)));
  const state = (edit, o) => {
    const slot = Buffer.from(base['SLOT.A2R']);
    edit(slot);
    return { ...base, 'SLOT.A2R': slot, 'INFIO.INI': ini(o) };
  };
  const stages = (s, at, n) => {
    s.writeInt16LE(n, at + 0x5E);
    for (let k = 0; k < n; k++) {
      s.writeInt32LE(150 + k * 60, at + 0x60 + k * 4);
      s.writeInt16LE(2, at + 0x7C + k * 2);
      for (let r = 0; r < 5; r++) {
        s.writeInt32LE(140 + k * 60 + r * 5, at + 0x88 + r * 24 + k * 4);
        s.writeInt16LE(r < 1 ? 1 : r + 2, at + 0x100 + r * 12 + k * 2);
      }
    }
  };
  const done = { RACE_KLAAR: 1, POSITIE: 2, TIJD: 150, GELD: 2250, RACER_1: 1, RACER_2: 3, RACER_3: 4, RACER_4: 5, RACER_5: 6, TIJD_1: 140, TIJD_2: 155, TIJD_3: 160, TIJD_4: 165, TIJD_5: 170 };
  return {
    result: state(() => {}, { ...done, ETAPPE: 0 }),
    final: state((s) => stages(s, 0, 5), { ...done, ETAPPE: 5, GELD: 9999, TIJD: 450, TIJD_1: 440, TIJD_2: 455, TIJD_3: 460, TIJD_4: 465, TIJD_5: 470, FINALE: 0 }),
    full: state((s) => {
      for (let k = 0; k < 10; k++) {
        if (k) s.copy(s, k * SLOT, 0, SLOT);
        s.fill(0, k * SLOT + 0x3A, k * SLOT + 0x5A);
        latin(k % 2 ? 'WWWWWWWWWWWWWWWWWWW' : 'Speler met lange naam').copy(s, k * SLOT + 0x3A, 0, 31);
        s[k * SLOT + 1] = k + 1;
        s.writeInt32LE(9999, k * SLOT + 0x78);
        stages(s, k * SLOT, k % 6);
      }
    }, { ACTIVE_SLOT: 9, GELD: 9999, ETAPPE: 3 }),
  };
}

if (process.argv[1] === fileURLToPath(import.meta.url)) {
  const out = process.argv[2];
  for (const [name, files] of Object.entries(testSaves())) {
    mkdirSync(join(out, name), { recursive: true });
    for (const [f, d] of Object.entries(files)) writeFileSync(join(out, name, f), d);
  }
}
