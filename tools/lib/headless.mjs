// Runs the race or menu program without a page, on its own clock, for checks that need many steps.
import { readFileSync, readdirSync } from 'node:fs';
import { join } from 'node:path';
import { fileURLToPath } from 'node:url';
import { Program } from '../../source/host/program.js';
import { Vfs, encodeLatin1 } from '../../source/host/vfs.js';
import { GameInput } from '../../source/input/game-input.js';
import { camera, link } from '../../source/render/interpolate.js';

export const ROOT = fileURLToPath(new URL('../..', import.meta.url));
export const STEP = 1 / 30;
export const AT = { state: 0x458c64, chunk: 0x45773c, chunks: 0x47657c, track: 0x458c38, info: 0x458d58, control: 0x457744, fuel: 0x458c4c, time: 0x458c54, money: 0x458c5c };
const BONUS = 0x475ab8;        // address of the items on the road; their number follows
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

export const track = (n) => {
  const d = readFileSync(join(data, `etappe${n}.trk`));
  const out = [];
  for (let k = 0, o = 4; k < d.readInt32LE(0); k++) {
    out.push([d.readFloatLE(o), d.readFloatLE(o + 4)]);
    o += 20 + d.readUInt32LE(o + 16) * 8;
  }
  return out;
};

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

/** Steers along the road's middle line, in the lane it starts in, and round what drives there. */
export class Autopilot {
  constructor(p, { lane = null, speed = 99 } = {}) {
    this.p = p;
    this.lane = lane;
    this.speed = speed;
    this.points = null;
    this.until = 0;
  }

  own() { return this.p.machine.u32[(this.p.machine.u32[0x473008 >> 2] + 200) >> 2]; }

  offset(lane) { return this.p.machine.f32[(0x4578d4 >> 2) + lane]; }

  /** Takes the driving lane with the most room, from the game's own table of who drives where. */
  choose(at) {
    const { u32, i32 } = this.p.machine;
    const map = u32[0x4731f4 >> 2];
    const who = (chunk, lane) => (chunk < 0 || chunk >= this.points.length - 1 ? -1 : i32[(u32[(map >> 2) + chunk] >> 2) + lane]);
    if (this.target === undefined) this.target = this.own();
    const now = this.p.clock.seconds;
    const car = (i, field) => this.p.machine.f32[((u32[0x473008 >> 2] + i * 256) >> 2) + field];
    const mine = Math.max(car(0, 4), 6);
    // Seconds until the car ahead in a lane is reached.
    const time = (lane, from = 0) => {
      for (let k = from; k < 12; k++) {
        const w = who(at + k * this.dir, lane);
        if (w > 0) return k < 1 ? 0 : Math.min(9, ((k - 0.7) * 75) / 30 / Math.max(0.1, mine - car(w, 4)));
      }
      return 9;
    };
    // Fuel and time lie on the road: worth a lane change when they run low.
    const view = this.p.machine.view;
    const items = u32[BONUS >> 2];
    const wanted = (lane) => {
      let worth = 0;
      for (let k = 0; k < u32[(BONUS + 4) >> 2]; k++) {
        const o = items + k * 25;
        const ahead = (view.getInt32(o + 13, true) - at) * this.dir;
        if (ahead < 1 || ahead > 9 || view.getInt32(o + 17, true) !== lane) continue;
        const type = view.getUint8(o + 12);
        if (type === 2 && u32[AT.fuel >> 2] < 230) worth += 5;
        else if (type === 1) worth += u32[AT.time >> 2] < 60 ? 5 : 1.5;
      }
      return worth;
    };
    const lanes = this.dir === 1 ? [1, 2, 3] : [9, 8, 7];
    if (!lanes.includes(this.target)) this.target = lanes[1];
    this.gap = time(this.target);
    if (now > this.until) {
      let best = this.target;
      let value = Math.min(this.gap, 4) + 0.4 + wanted(this.target);
      for (const l of lanes) if (Math.abs(l - this.target) === 1) { const v = Math.min(time(l, -1), 4) + (time(l, -1) > 1 ? wanted(l) : 0); if (v > value) { best = l; value = v; } }
      if (best !== this.target) { this.target = best; this.until = now + 0.8; this.gap = time(best); }
    }
    // Pushing something: go back and round it.
    if (car(0, 4) > 3) this.moving = now;
    if (now - (this.moving ?? now) > 1.5) { this.back = now + 1.2; this.moving = now + 1.2; this.target = lanes[(lanes.indexOf(this.target) + 1) % 3]; }
    this.lane = this.offset(this.target) * this.dir;
  }

  drive(scene) {
    const { u32 } = this.p.machine;
    const { input } = this.p;
    const v = scene.draws[0].view;
    const pos = camera(v);
    const fwd = [v[2], v[10]];
    const t = u32[AT.track >> 2];
    if (!this.points) {
      this.dir = u32[(AT.info + t * 16) >> 2] === 1 ? 1 : -1;
      this.points = track([1, 2, 3, 3, 2, 1][t]);
    }
    const at = u32[AT.chunk >> 2];
    const P = (k) => this.points[Math.max(0, Math.min(this.points.length - 1, k))];
    const across = (k, x, z) => {
      const a = P(k);
      const b = P(k + this.dir);
      const l = Math.hypot(b[0] - a[0], b[1] - a[1]) || 1;
      return ((x - a[0]) * (b[1] - a[1]) - (z - a[1]) * (b[0] - a[0])) / l;   // + is right of the way
    };
    const here = across(at, pos[0], pos[2]);
    if (this.lane === null) this.lane = here;
    this.across = here;
    this.choose(at);
    const goal = P(at + 3 * this.dir);
    const next = P(at + 4 * this.dir);
    const l = Math.hypot(next[0] - goal[0], next[1] - goal[1]) || 1;
    const right = [(next[1] - goal[1]) / l, -(next[0] - goal[0]) / l];
    const want = [goal[0] + right[0] * this.lane - pos[0], goal[1] + right[1] * this.lane - pos[2]];
    const error = Math.atan2(want[0] * fwd[1] - want[1] * fwd[0], want[0] * fwd[0] + want[1] * fwd[1]);
    this.error = error;
    input.joyX = Math.max(-1, Math.min(1, error * 6));
    const v0 = this.p.machine.f32[((u32[0x473008 >> 2]) + 16) >> 2];
input.joyY = this.back > this.p.clock.seconds || (this.gap < 0.7 && v0 > 6) ? 1 : v0 > this.speed ? 0 : -1;
    u32[AT.control >> 2] = 3;
  }
}
export { camera, link };
