// One run of an original program: machine, Windows layer, clock and the events the page listens to.
import { Machine, GameExit } from './machine.js';
import { installWin32, VirtualClock } from './win32.js';
import { installWindows } from './windows.js';
import { installDirectX } from './directx.js';

const POLLS_BEFORE_PAUSE = 24;
const CARDS = [3, 4, 5, 6, 7, 9];     // states of the race with a card: finish, ticket, time up, no money, no fuel, pause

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
    this.card = 0;
  }

  async start(wasm) {
    const m = new Machine(this.meta);
    this.machine = m;
    await m.instantiate(wasm);
    installWin32(m, this);
    installWindows(m, this);
    installDirectX(m, this);
    if (this.program === 'A2SPEL.DAT') this.repairRace(m);
    else this.repairMenu(m);
    const flip = this.onFlip;
    this.onFlip = (surface) => {
      this.polls = 0;
      if (this.program === 'A2SPEL.DAT') this.repairOffsets(m);
      this.newCard();
      flip.call(this, surface, this.placed(this.takeScene()));
      m.pause('flip');
    };
    return this;
  }

  /**
   * use_mem_images 0x42a7b8 reads the middle of a picture as 16 bits without their sign. Two of the 16
   * pictures of the finish flag have a middle left of their edge, so they were drawn far outside the
   * screen and the flag blinked. init_mem_images 0x42ac26 has the sign.
   */
  repairOffsets(m) {
    const pictures = m.u32[0x4770f0 >> 2];
    if (!pictures || m.u32[0x458c64 >> 2] !== 3) return;
    for (let k = 0; k < m.u32[0x45978c >> 2]; k++) {
      for (const at of [16, 20]) {
        const p = pictures + k * 32 + at;
        const v = m.getU32(p);
        if (v > 0x7fff && v <= 0xffff) m.setU32(p, v - 0x10000);
      }
    }
  }

  /**
   * The cards of the race close while Enter or Space is down (0x4118de, 0x412303, 0x412454, 0x4124f6). The
   * press that closed the ticket was still down one step later and closed the card for no money too, before
   * anyone could read it. A key that is down when a card comes has to be pressed again. The original waits
   * for the P of the pause itself (0x41250d).
   */
  newCard() {
    if (this.program !== 'A2SPEL.DAT') return;
    const state = this.machine.u32[0x458c64 >> 2];
    if (state === this.card) return;
    this.card = state;
    this.input.pressAgain(CARDS.includes(state) ? [0x0D, 0x20] : []);
  }

  /** Faults of the original race that need more than the patches in tools/recomp/config/functions.json. */
  repairRace(m) {
    // The program reads POLICE<stage> and CIVIL<stage> from A2.INI before it reads the stage, so every
    // stage had the numbers of the first one.
    const stage = Number(this.vfs.iniGet('INFIO.INI', 'GAME', 'ETAPPE'));
    if (stage >= 0 && stage < 6) m.u32[0x458c38 >> 2] = stage;
    // Places: racers who crossed the line keep the order in which they did, the rest follow by distance.
    const PLACES = 0x475a38;
    const TIMES = 0x475a5c;     // time, place, start time of the next one
    const finished = [];
    m.bindRaw('hook!place_racers', 0, () => {
      const { u32 } = m;
      const byDistance = [0, 1, 2, 3, 4, 5].sort((a, b) => u32[(PLACES >> 2) + a] - u32[(PLACES >> 2) + b] || a - b);
      for (const r of byDistance) if (u32[(TIMES >> 2) + r * 3] && !finished.includes(r)) finished.push(r);
      const order = [...finished, ...byDistance.filter((r) => !finished.includes(r))];
      order.forEach((r, k) => { u32[(PLACES >> 2) + r] = k + 1; });
      return PLACES;
    });
    // resolve_collision(object, other) shortens the move of a car until it touches nothing. Cars that
    // overlap already could not move at all any more; a move that takes them apart is allowed now.
    m.bindRaw('hook!part_cars', 0, (esp, ecx, other, object) => {
      const { view } = m;
      const f = (a) => view.getFloat32(a, true);
      const car = (o) => m.u32[0x473008 >> 2] + view.getInt32(m.u32[0x476774 >> 2] + o * 75 + 0x37, true) * 256;
      const a = car(object);
      const b = car(other);
      const speed = f(a + 0x10);
      const move = [f(a + 0xF4), f(a + 0xF8)];
      m.call(0x409CFC, [], object, other);
      if (Math.hypot(f(a + 0xF4), f(a + 0xF8)) > 0.001 || Math.hypot(...move) < 0.001) return 0;
      const x = f(a + 4) - f(b + 4);
      const z = f(a + 12) - f(b + 12);
      if (Math.hypot(x + move[0], z + move[1]) > Math.hypot(x, z)) {
        view.setFloat32(a + 0xF4, move[0], true);
        view.setFloat32(a + 0xF8, move[1], true);
        view.setFloat32(a + 0x10, speed, true);
      }
      return 0;
    });
    // A car that would cross the side of its road (0x4131a8), or the player the start or end of the road
    // (0x4133d1), gets its whole movement times wanted / actual movement towards that edge. That
    // is right while it moves towards the edge. When it hardly does and only a corner turned over the edge,
    // it was thrown along the road or to infinity, and the race could not be finished. Such a car keeps its
    // movement along the edge and moves away from it by the distance the game asks for.
    const LEAST = 1e-4;
    m.bindRaw('hook!hold_rail', 0, (esp, ecx, edx, eax) => {
      const { view, u32, f32 } = m;
      const f = (a) => view.getFloat32(a, true);
      const end = u32[esp >> 2] === 0x407439;
      const a = u32[0x473008 >> 2] + (end ? 0 : eax * 256);
      const angle = view.getUint32(u32[0x476560 >> 2] + view.getInt32(a + 0xC4, true) * 0x54 + 0x40, true) & 0x3FF;
      const cos = f32[(u32[0x4765a0 >> 2] >> 2) + angle];
      const sin = f32[(u32[0x47659c >> 2] >> 2) + angle];
      const [nx, nz] = end ? [cos, sin] : [-sin, cos];          // towards the edge
      let x = f(a + 0xF4);
      let z = f(a + 0xF8);
      let side = x * nx + z * nz;
      if (side && Math.abs(side) < LEAST) {
        const more = Math.sign(side) * LEAST - side;
        view.setFloat32(a + 0xF4, x += nx * more, true);
        view.setFloat32(a + 0xF8, z += nz * more, true);
        side += more;
      }
      const held = m.call(end ? 0x4133D1 : 0x4131A8, [], eax, edx, 0, ecx);
      if (!held || !side) return held;
      const wanted = f(a + 0xF4) * nx + f(a + 0xF8) * nz;
      if (Math.abs(wanted) > Math.abs(side)) {
        view.setFloat32(a + 0xF4, x + nx * (wanted - side), true);
        view.setFloat32(a + 0xF8, z + nz * (wanted - side), true);
      }
      return held;
    });
    // The position across the road of a car beside every lane is in the caller's frame.
    m.bindRaw('hook!edge_lane', 0, (esp) => (m.f32[(esp + 0x14) >> 2] >= 0 ? 10 : 0));
  }

  /** Faults of the original menu that need more than the patches in tools/recomp/config/functions.json. */
  repairMenu(m) {
    // win_print_xy(screen, x, y, format, stage name) of the standings after the last stage, whose
    // column "Geld" stayed empty: the money as mds_print_score 0x407f60 prints it, under its heading.
    m.bindRaw('hook!hiscore_money', 0, (esp) => {
      const a = [1, 2, 3, 4, 5].map((k) => m.i32[(esp >> 2) + k]);
      m.call(0x412443, a);
      const row = Math.floor((a[2] - 0x9B) / 25);
      if (row >= 0 && row < 10) m.call(0x40AC58, [a[0], a[1] + 127, a[2], 0x96, 0x4285A4, m.i32[(0x432194 + row * 0x2C + 0x28) >> 2]]);
      return 0;
    });
  }

  /**
   * The menu wrote its files when it closed, so closing the page lost the last result, new options and
   * best times. This writes the same files as win_close_menu 0x4016c9 while the main menu is on the
   * screen. Until then RACE_KLAAR stays 1 in INFIO.INI and the next start shows the results again.
   */
  saveMenu() {
    if (this.program !== 'A2MENU.DAT' || !this.windows) return false;
    let buttons = 0;
    for (const w of this.windows.windows.values()) {
      if (w.cls === 'EDIT') return false;
      if (w.cls === 'BUTTON' && w.w === 218) buttons++;     // the six choices of the main menu
    }
    if (buttons !== 6) return false;
    const { u8 } = this.machine;
    for (const [name, at, size] of [['OPTIE.A2R', 0x437220, 0x14], ['BEDIEN.A2R', 0x437238, 0x24], ['SLOT.A2R', 0x43725C, 0xC58], ['SCORE.A2R', 0x432194, 0xC08]]) {
      const old = this.vfs.read(name);
      let same = !!old && old.length === size;
      for (let k = 0; same && k < size; k++) same = old[k] === u8[at + k];
      if (!same) this.vfs.write(name, u8.slice(at, at + size));
    }
    if (Number(this.vfs.iniGet('INFIO.INI', 'GAME', 'RACE_KLAAR') || 0)) this.vfs.iniSet('INFIO.INI', 'GAME', 'RACE_KLAAR', '0');
    return true;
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
