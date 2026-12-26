// Gamepad: every action of menu, race, films and settings. Standard layout: A0 B1 X2 Y3 LB4 RB5 LT6
// RT7 Back8 Start9 L3 10 R3 11, D-pad 12 to 15.
import { axisDeadzone } from './touch.js';

const NAMES = ['a', 'b', 'x', 'y', 'lb', 'rb', 'lt', 'rt', 'back', 'start', 'l3', 'r3', 'up', 'down', 'left', 'right'];

export class Gamepad {
  constructor(deadzone) {
    this.deadzone = deadzone;
    this.was = {};
    this.index = null;
    this.onLost = null;
  }

  find() {
    let pads = [];
    try {
      pads = [...(navigator.getGamepads ? navigator.getGamepads() : [])].filter((p) => p && p.connected);
    } catch {
      return null;
    }
    return pads.find((p) => p.index === this.index) || pads.find((p) => p.mapping === 'standard') || pads[0] || null;
  }

  /** The state now: held and newly pressed buttons, sticks, and whether the player touched it. */
  read() {
    const p = this.find();
    if (!p) {
      if (this.index !== null) {
        this.index = null;
        this.was = {};
        if (this.onLost) this.onLost();
      }
      return null;
    }
    const fresh = this.index !== p.index;
    this.index = p.index;
    const dz = this.deadzone();
    const value = (n) => (p.buttons[n] ? p.buttons[n].value || (p.buttons[n].pressed ? 1 : 0) : 0);
    const axis = (n) => axisDeadzone(p.axes[n] || 0, dz);
    const held = {};
    const hit = {};
    const up = {};
    NAMES.forEach((n, k) => {
      held[n] = value(k) > 0.4;
      hit[n] = held[n] && !this.was[n] && !fresh;
      up[n] = !held[n] && !!this.was[n];
    });
    const out = { held, hit, up, x: axis(0), y: axis(1), rx: axis(2), ry: axis(3), lt: value(6), rt: value(7) };
    // The left stick also counts as a D-pad press where one step per push is wanted.
    for (const [n, on] of [['sup', out.y < -0.5], ['sdown', out.y > 0.5], ['sleft', out.x < -0.5], ['sright', out.x > 0.5]]) {
      held[n] = on;
      hit[n] = on && !this.was[n] && !fresh;
    }
    this.was = { ...held };
    out.used = NAMES.some((n) => held[n]) || out.x !== 0 || out.y !== 0 || out.rx !== 0 || out.ry !== 0;
    return out;
  }
}
