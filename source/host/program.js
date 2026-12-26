// One run of an original program: machine, Windows layer, clock and the events the page listens to.
import { Machine, GameExit } from './machine.js';
import { installWin32, VirtualClock } from './win32.js';
import { installWindows } from './windows.js';
import { installDirectX } from './directx.js';

const POLLS_BEFORE_PAUSE = 24;

export class Program {
  /**
   * name: 'A2SPEL.DAT' or 'A2MENU.DAT'; page: { vfs, input, audio, text, onFlip(screen, scene), onDraw(), ... }.
   */
  constructor(name, args, meta, page) {
    this.program = name;
    this.args = args;
    this.meta = meta;
    Object.assign(this, { onMessageBox: (c, t) => console.error('Message:', c, t), onSurfaceFreed() {}, onGeometryFreed() {}, onClear() {}, onPrimaryDrawn() {}, onFlip() {} }, page);
    this.clock = new VirtualClock();
    this.screen = { width: 640, height: 480, bits: 8 };
    this.primary = null;
    this.palette = null;
    this.polls = 0;
    this.sleepUntil = 0;
    this.exitCode = null;
  }

  async start(wasm) {
    const m = new Machine(this.meta);
    this.machine = m;
    await m.instantiate(wasm);
    installWin32(m, this);
    installWindows(m, this);
    installDirectX(m, this);
    const flip = this.onFlip;
    this.onFlip = (surface) => {
      this.polls = 0;
      flip.call(this, surface, this.placed(this.takeScene()));
      m.pause('flip');
    };
    return this;
  }

  /** The 256-colour modes stretch a small 3D picture over the screen: its viewport in screen pixels. */
  placed(scene) {
    if (!scene || !this.viewBlt || this.renderTarget === (this.primary && this.primary.back)) return scene;
    const [[sl, st, sr, sb], [dl, dt, dr, db]] = this.viewBlt;
    const fx = (dr - dl) / (sr - sl);
    const fy = (db - dt) / (sb - st);
    if (fx === 1 && fy === 1 && sl === dl && st === dt) return scene;
    const map = (v) => v && { ...v, x: dl + (v.x - sl) * fx, y: dt + (v.y - st) * fy, width: v.width * fx, height: v.height * fy, scaleX: v.scaleX * fx, scaleY: v.scaleY * fy };
    const { viewport } = scene;
    const one = map(viewport);
    scene.viewport = one;
    for (const d of scene.draws) d.viewport = d.viewport === viewport ? one : map(d.viewport);
    return scene;
  }

  /** Called by host functions that waiting loops poll: lets the page run after a while. */
  poll() {
    if (++this.polls >= POLLS_BEFORE_PAUSE) {
      this.polls = 0;
      this.machine.pause('poll');
    }
  }

  /** Runs until the next pause. Returns 'flip', 'poll', 'sleep', or 'exit' (exitCode is set). */
  run() {
    try {
      return this.machine.resume();
    } catch (e) {
      if (!(e instanceof GameExit)) throw e;
      this.exitCode = e.code;
      return 'exit';
    }
  }
}
