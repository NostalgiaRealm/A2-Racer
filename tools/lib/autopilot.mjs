// Drives the player's car through the wheel control of the race program, for the checks. It knows the road
// from the game's track file and the traffic from the game's own tables. It runs in Node and in a page.
export const AT = { state: 0x458c64, chunk: 0x45773c, chunks: 0x47657c, track: 0x458c38, info: 0x458d58, control: 0x457744, fuel: 0x458c4c, time: 0x458c54, money: 0x458c5c };
const BONUS = 0x475ab8;        // address of the items on the road; their number follows

export function track(d) {
  const v = new DataView(d.buffer, d.byteOffset, d.byteLength);
  const out = [];
  for (let k = 0, o = 4; k < v.getInt32(0, true); k++) {
    out.push([v.getFloat32(o, true), v.getFloat32(o + 4, true)]);
    o += 20 + v.getUint32(o + 16, true) * 8;
  }
  return out;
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
    if (car(0, 4) > 3 || !(now - this.seen < 0.5)) this.moving = now;    // also after the countdown or a stop
    this.seen = now;
    if (now - (this.moving ?? now) > 2.5) { if (Math.abs(at - (this.stuckAt ?? -99)) > 4) this.tries = 0;
      this.stuckAt = at;
      this.back = now + 1 + 0.7 * (this.tries++ % 6);
      this.moving = this.back;
      this.target = lanes[(lanes.indexOf(this.target) + 1) % 3]; }
    this.lane = this.offset(this.target) * this.dir;
  }

  /** For checks that only need the finish: keeps fuel, money and time up and lets a jam ahead drive on. */
  help() {
    const { u32, i32, f32 } = this.p.machine;
    u32[AT.fuel >> 2] = 290;
    u32[AT.money >> 2] = Math.max(3000, u32[AT.money >> 2]);
    u32[AT.time >> 2] = Math.max(60, u32[AT.time >> 2]);
    if (!(this.tries > 1)) return;
    const cars = u32[0x473008 >> 2] >> 2;
    const at = u32[AT.chunk >> 2];
    const drivers = u32[0x47513c >> 2] >> 2;
    for (let n = 0; n < i32[0x47514c >> 2]; n++) {
      if (!i32[drivers + n * 7]) continue;                // the player
      const o = cars + i32[drivers + n * 7] * 64;
      const ahead = (i32[o + 49] - at) * this.dir;
      if (ahead >= 0 && ahead < 6 && i32[o + 57] >= 2) f32[o + 4] = 14;
    }
  }

  drive(scene) {
    const { u32 } = this.p.machine;
    const { input } = this.p;
    const v = scene.draws[0].view;
    const pos = [0, 1, 2].map((k) => -(v[12] * v[k * 4] + v[13] * v[k * 4 + 1] + v[14] * v[k * 4 + 2]));
    const fwd = [v[2], v[10]];
    const t = u32[AT.track >> 2];
    if (!this.points) {
      this.dir = u32[(AT.info + t * 16) >> 2] === 1 ? 1 : -1;
      this.points = track(this.p.vfs.read(`etappe${[1, 2, 3, 3, 2, 1][t]}.trk`));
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
