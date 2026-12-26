// On-screen race controls. The steering wheel (art and behaviour: position inside it steers and drives,
// dead zone, pointer capture) comes from RedCat SuperKarts by way of A2 Racer III. It drives the
// original's own wheel control through joystick 1.

export function axisDeadzone(value, deadzone = 0.18) {
  if (!Number.isFinite(value)) return 0;
  const magnitude = Math.min(1, Math.abs(value));
  const limit = Math.min(0.99, Math.max(0, deadzone));
  return magnitude <= limit ? 0 : (Math.sign(value) * (magnitude - limit)) / (1 - limit);
}

export function touchWheelInput(clientX, clientY, { left, top, width, height }) {
  if (!(width > 0 && height > 0)) return { steer: 0, drive: 0 };
  const factor = (value, sensitivity) => Math.max(-1, Math.min(1, axisDeadzone(value, 0.1) / (1 - sensitivity)));
  return {
    steer: factor(((clientX - left) / width) * 2 - 1, 0.2),
    drive: factor(1 - ((clientY - top) / height) * 2, 0.65),
  };
}

/** Calls change(true) at the first pointer on el and change(false) when the last one ends. */
export function bindPress(el, change) {
  const held = new Set();
  const end = (e) => {
    if (!held.delete(e.pointerId)) return;
    if (!held.size) {
      el.classList.remove('held');
      change(false);
    }
  };
  el.addEventListener('pointerdown', (e) => {
    if (e.pointerType === 'mouse' && e.button !== 0) return;
    e.preventDefault();
    e.stopPropagation();
    held.add(e.pointerId);
    try {
      el.setPointerCapture(e.pointerId);
    } catch {
      // A pointer that is already gone.
    }
    if (held.size === 1) {
      el.classList.add('held');
      change(true);
    }
  });
  for (const n of ['pointerup', 'pointercancel', 'lostpointercapture']) el.addEventListener(n, end);
  el.addEventListener('contextmenu', (e) => e.preventDefault());
  return () => {
    if (!held.size) return;
    held.clear();
    el.classList.remove('held');
    change(false);
  };
}

export class TouchWheel {
  constructor(el) {
    this.el = el;
    this.pointer = null;
    this.steer = 0;
    this.drive = 0;
    const move = (e) => {
      if (e.pointerId !== this.pointer) return;
      e.preventDefault();
      Object.assign(this, touchWheelInput(e.clientX, e.clientY, el.getBoundingClientRect()));
      this.show();
    };
    el.addEventListener('pointerdown', (e) => {
      if (this.pointer !== null || (e.pointerType === 'mouse' && e.button !== 0)) return;
      e.preventDefault();
      e.stopPropagation();
      this.pointer = e.pointerId;
      try {
        el.setPointerCapture(e.pointerId);
      } catch {
        // As above.
      }
      move(e);
    });
    el.addEventListener('pointermove', move);
    for (const n of ['pointerup', 'pointercancel', 'lostpointercapture']) {
      el.addEventListener(n, (e) => {
        if (e.pointerId === this.pointer) this.release();
      });
    }
    el.addEventListener('contextmenu', (e) => e.preventDefault());
  }

  get active() {
    return this.pointer !== null;
  }

  show() {
    this.el.style.setProperty('--steer-angle', `${this.steer * 90}deg`);
    this.el.dataset.drive = this.drive > 0 ? 'forward' : this.drive < 0 ? 'reverse' : 'neutral';
    this.el.classList.toggle('held', this.active);
  }

  release() {
    this.pointer = null;
    this.steer = 0;
    this.drive = 0;
    this.show();
  }
}
