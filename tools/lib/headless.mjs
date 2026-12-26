// Runs the race or menu program without a page, on its own clock, for checks that need many steps.
import { readFileSync, readdirSync } from 'node:fs';
import { join } from 'node:path';
import { fileURLToPath } from 'node:url';
import { Program } from '../../source/host/program.js';
import { Vfs, encodeLatin1 } from '../../source/host/vfs.js';
import { GameInput } from '../../source/input/game-input.js';
import { AT, Autopilot } from './autopilot.mjs';

export const ROOT = fileURLToPath(new URL('../..', import.meta.url));
export const STEP = 1 / 30;
const data = join(ROOT, 'public/game/files');

export function files() {
  const vfs = new Vfs();
  for (const n of readdirSync(data)) vfs.add(n, new Uint8Array(readFileSync(join(data, n))));
  vfs.add('a2intro.smk', new Uint8Array(1));
  return vfs;
}

export function infio(o = {}) {
  const v = { stage: 0, display: 0, dashboard: 1, money: 1000, view: 1, ...o };
  return encodeLatin1(`[HELPDESK]\r\nDEBUG=0\r\n[GAME]\r\nRACE_KLAAR=0\r\nGELD=${v.money}\r\nETAPPE=${v.stage}\r\nPOSITIE=6\r\nRACER_1=1\r\nRACER_2=2\r\nRACER_3=3\r\nRACER_4=4\r\nRACER_5=5\r\n[CONTROL]\r\nBEDIENING=0\r\nKEY_LINKS=37\r\nKEY_RECHTS=39\r\nKEY_GAS=38\r\nKEY_REM=40\r\n[OPTION]\r\nGELUID=0\r\nRESOLUTIE=1\r\nVIEW=${v.view}\r\nDISPLAY_MODE=${v.display}\r\nHORIZON=1\r\nDASHBORD=${v.dashboard}\r\nDETAIL=1\r\nCAMERA=0\r\nVMUZIEK=3\r\nVEFFECT=4\r\n`);
}

/** Sounds that last as long as their samples, so waits for them behave as with speakers. */
export function silentAudio(clock) {
  const on = new Map();
  const length = (b) => (b.size || 0) / ((b.bits >> 3) * b.channels) / b.frequency;
  return {
    played: [],
    playing: (b) => on.has(b) && (b.looping || clock().seconds - on.get(b) < length(b)),
    play(b) {
      on.set(b, clock().seconds);
      this.played.push([clock().seconds, b]);
    },
    stop: (b) => on.delete(b), released: (b) => on.delete(b), seek() {}, filled() {}, changed() {}, listenerChanged() {},
  };
}

export async function program(which, { vfs = files(), args = '', page = {} } = {}) {
  const input = new GameInput();
  let p = null;
  const text = {
    measure: (f, s) => ({ width: Math.round(s.length * f.height * 0.5), height: f.height }),
    render(f, s) {
      const { width, height } = this.measure(f, s);
      return { width, height, mask: new Uint8Array(width * height) };
    },
  };
  p = new Program(which === 'spel' ? 'A2SPEL.DAT' : 'A2MENU.DAT', args, JSON.parse(readFileSync(join(ROOT, `public/game/code/${which}.meta.json`))), {
    vfs, input, text, audio: silentAudio(() => p.clock), joystickPresent: true, onStdout() {},
    onMessageBox: (c, s) => { throw new Error(`message box: ${c}: ${s}`); }, ...page,
  });
  input.attach(p.clock);
  await p.start(readFileSync(join(ROOT, `public/game/code/${which}.wasm`)));
  return p;
}

/** One step of the race: runs to the next page flip. Returns the scene, 'exit', or null while it waits. */
export function racer(p) {
  let scene = null;
  p.onFlipSeen = (s) => { scene = s; };
  return {
    get state() { return p.machine.u32[AT.state >> 2]; },
    step() {
      p.clock.advance(STEP);
      for (let k = 0; k < 400; k++) {
        const why = p.run();
        if (why === 'flip') return scene;
        if (why === 'exit') return 'exit';
        if (this.state === 9) return null;
      }
      throw new Error('no picture in 400 pauses');
    },
  };
}

export { AT, Autopilot };
