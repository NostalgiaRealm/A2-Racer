// What the programs see of keyboard, mouse, gamepad and touch: Windows virtual keys, window messages
// and joystick 1. Presses last at least two looks of the game, so a short tap is never lost.
const HOLD = 0.07;   // seconds of the program's clock

const CODES = {
  Escape: 0x1B, Enter: 0x0D, NumpadEnter: 0x0D, Space: 0x20, Tab: 0x09, Backspace: 0x08, ShiftLeft: 0x10, ShiftRight: 0x10,
  ControlLeft: 0x11, ControlRight: 0x11, AltLeft: 0x12, AltRight: 0x12, ArrowLeft: 0x25, ArrowUp: 0x26, ArrowRight: 0x27,
  ArrowDown: 0x28, PageUp: 0x21, PageDown: 0x22, End: 0x23, Home: 0x24, Insert: 0x2D, Delete: 0x2E,
  NumpadMultiply: 0x6A, NumpadAdd: 0x6B, NumpadSubtract: 0x6D, NumpadDecimal: 0x6E, NumpadDivide: 0x6F,
  Minus: 0xBD, Equal: 0xBB, Comma: 0xBC, Period: 0xBE, Slash: 0xBF, Semicolon: 0xBA, Quote: 0xDE,
  BracketLeft: 0xDB, BracketRight: 0xDD, Backslash: 0xDC, Backquote: 0xC0, CapsLock: 0x14,
};

export function vkOf(code) {
  if (code.startsWith('Key')) return code.charCodeAt(3);
  if (code.startsWith('Digit')) return code.charCodeAt(5);
  if (code.startsWith('Numpad') && code.length === 7) return 0x60 + Number(code[6]);
  const fn = /^F(\d+)$/.exec(code);
  return fn ? 0x6F + Number(fn[1]) : CODES[code] || 0;
}

/** Keys the race switches something with at every look: one press counts once (the original flickered). */
const ONCE = new Set([0x74]);

export class GameInput {
  constructor(clock = { seconds: 0 }) {
    this.clock = clock;
    this.held = new Map();      // vk -> number of holders
    this.until = new Map();     // vk -> released, but still seen until this time
    this.seen = new Set();      // ONCE keys already reported for this press
    this.old = new Set();       // still down from before, for something else: see pressAgain
    this.events = [];
    this.polled = new Map();    // vk -> when the program last looked at it
    this.mouseX = 320;
    this.mouseY = 240;
    this.joyX = 0;
    this.joyY = 0;
    this.joyButtons = 0;
  }

  attach(clock) {
    this.clock = clock;
    this.polled.clear();
    this.clear();
    // Times of the previous program's clock mean nothing here: a P typed in a name paused the race.
    this.until.clear();
    this.seen.clear();
    this.old.clear();
    this.events = [];
  }

  press(vk, char = '') {
    if (!vk) return;
    if (!this.held.has(vk)) {
      this.seen.delete(vk);
      this.old.delete(vk);
    }
    this.held.set(vk, this.clock.seconds);
    this.until.delete(vk);
    this.events.push({ type: 'key', down: true, vk, char });
  }

  release(vk) {
    const since = this.held.get(vk);
    if (since === undefined) return;
    this.held.delete(vk);
    this.until.set(vk, since + HOLD);
    this.events.push({ type: 'key', down: false, vk, char: '' });
  }

  tap(vk, char = '') {
    this.press(vk, char);
    this.release(vk);
  }

  mouse(down, button, x, y) {
    this.mouseX = x;
    this.mouseY = y;
    const vk = button === 2 ? 2 : 1;
    if (down) {
      this.held.set(vk, this.clock.seconds);
      this.until.delete(vk);
    } else if (this.held.has(vk)) {
      this.until.set(vk, this.held.get(vk) + HOLD);
      this.held.delete(vk);
    }
    this.events.push({ type: 'mouse', down, button, x, y });
  }

  /** Whether the program is watching a key at the moment. */
  waitsFor(vk) {
    return this.clock.seconds - (this.polled.get(vk) ?? -9) < 0.12;
  }

  /** Those of these keys that are down now count only after they are pressed again. An empty list ends it. */
  pressAgain(vks) {
    this.old = new Set(vks.filter((vk) => this.held.has(vk) || this.until.has(vk)));
  }

  keyDown(vk) {
    this.polled.set(vk, this.clock.seconds);
    if (this.old.has(vk)) return false;
    let on = this.held.has(vk);
    if (!on && this.until.has(vk)) {
      if (this.clock.seconds < this.until.get(vk)) on = true;
      else this.until.delete(vk);
    }
    if (!on || !ONCE.has(vk)) return on;
    if (this.seen.has(vk)) return false;
    this.seen.add(vk);
    return true;
  }

  fillKeyboard(u8, p, size) {
    u8.fill(0, p, p + size);
  }

  takeEvents() {
    const e = this.events;
    this.events = [];
    return e;
  }

  clear() {
    for (const vk of [...this.held.keys()]) if (vk > 2) this.release(vk);
    this.held.clear();
    this.joyX = 0;
    this.joyY = 0;
  }
}
