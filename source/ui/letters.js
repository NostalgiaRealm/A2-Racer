// Letters on the screen for a name, for players with only touch or a gamepad.
import { t } from '../strings.js';

const ROWS = ['1234567890', 'QWERTYUIOP', 'ASDFGHJKL-', 'ZXCVBNM.\''];

export class Letters {
  constructor(root, type) {
    this.root = root;
    this.type = type;
    this.at = 10;
    for (const n of ['pointerdown', 'pointerup', 'keydown', 'keyup']) root.addEventListener(n, (e) => e.stopPropagation());
  }

  get isOpen() {
    return !this.root.hidden;
  }

  show(on) {
    if (on === this.isOpen) return;
    if (on) this.build();
    this.root.hidden = !on;
  }

  build() {
    this.upper = true;
    const keys = [...ROWS.join('')].map((c) => ({ text: c, vk: c.charCodeAt(0), char: c }));
    keys.push({ text: '⌫', vk: 8, char: '\b' }, { text: 'aA', shift: true, w: 2 }, { text: t('space'), vk: 32, char: ' ', w: 3 }, { text: '←', vk: 0x25 }, { text: '→', vk: 0x27 }, { text: t('done'), vk: 13, char: '\r', w: 3 });
    this.keys = keys;
    this.root.replaceChildren(...keys.map((k, n) => {
      const b = document.createElement('button');
      b.type = 'button';
      b.tabIndex = -1;
      b.textContent = k.text;
      if (k.w) b.className = 'w' + k.w;
      b.addEventListener('click', () => this.press(n));
      k.el = b;
      return b;
    }));
    this.mark(this.at);
  }

  press(n) {
    const k = this.keys[n];
    if (k.shift) {
      this.upper = !this.upper;
      for (const q of this.keys) if (/^[A-Za-z]$/.test(q.char || '')) q.el.textContent = this.upper ? q.char.toUpperCase() : q.char.toLowerCase();
      return;
    }
    const letter = /^[A-Z]$/.test(k.char || '');
    this.type(k.vk, letter && !this.upper ? k.char.toLowerCase() : k.char || '');
    if (letter && this.upper) this.press(this.keys.findIndex((q) => q.shift));   // one capital, then small letters
  }

  mark(n) {
    for (const [k, q] of this.keys.entries()) q.el.classList.toggle('at', k === n);
    this.at = n;
  }

  pad({ hit }) {
    if (hit.a) this.press(this.at);
    else if (hit.b) this.type(8, '\b');
    else if (hit.x) this.type(32, ' ');
    else if (hit.start) this.type(13, '\r');
    else if (hit.back) this.type(0x1B, '');
    const d = hit.left || hit.sleft ? [-1, 0] : hit.right || hit.sright ? [1, 0] : hit.up || hit.sup ? [0, -1] : hit.down || hit.sdown ? [0, 1] : null;
    if (!d) return;
    const mid = (el) => {
      const r = el.getBoundingClientRect();
      return [r.left + r.width / 2, r.top + r.height / 2];
    };
    const [x, y] = mid(this.keys[this.at].el);
    let best = null;
    this.keys.forEach((k, n) => {
      const [a, b] = mid(k.el);
      const along = (a - x) * d[0] + (b - y) * d[1];
      const aside = Math.abs((a - x) * d[1]) + Math.abs((b - y) * d[0]);
      if (along < 4 || (d[0] && aside > 10)) return;
      const cost = along * (d[1] ? 3 : 1) + aside;
      if (!best || cost < best.cost) best = { cost, n };
    });
    if (best) this.mark(best.n);
  }
}
