// The port's settings, in localStorage. The original's own settings stay in its files.
const KEY = 'a2racer.settings';
const DEFAULTS = {
  language: '', resolution: 'auto', renderScale: 100, msaa: 0, smooth: true, showFps: false, fullscreen: false, volume: 100, muted: false,
  touch: 'auto', deadzone: 0.18, cursorSpeed: 100, skipButton: true, overlay: true, developer: false,
};

/** Render scale in percent: 20 stops, 0.25x to 5x in steps of 0.25x. */
export const SCALE_STOPS = Array.from({ length: 20 }, (_, k) => (k + 1) * 25);
export const scaleStop = (v) => (Number.isFinite(Number(v)) ? Math.min(500, Math.max(25, Math.round(Number(v) / 25) * 25)) : 100);
export const scaleLabel = (pct) => `${(pct / 100).toLocaleString('nl-NL', { maximumFractionDigits: 2 })}×`;

/** On-screen controls: the player's choice, or by default a touch screen as the main pointer. */
export function useTouch(settings) {
  const choice = settings.get('touch');
  if (choice !== 'auto') return choice === 'on';
  return matchMedia('(pointer: coarse)').matches && navigator.maxTouchPoints > 0;
}

export const fullscreenElement = () => document.fullscreenElement || document.webkitFullscreenElement || null;

export class Settings {
  constructor() {
    this.values = { ...DEFAULTS };
    try {
      const saved = JSON.parse(localStorage.getItem(KEY) || '{}');
      for (const k of Object.keys(DEFAULTS)) if (typeof saved[k] === typeof DEFAULTS[k]) this.values[k] = saved[k];
    } catch {
      // Storage blocked: the defaults, for this session.
    }
    this.values.renderScale = scaleStop(this.values.renderScale);
    if (!this.values.language) this.values.language = /^nl\b/i.test(navigator.language || 'nl') ? 'nl' : 'en';
    this.listeners = new Set();
  }

  get(k) {
    return this.values[k];
  }

  set(k, v) {
    this.values[k] = v;
    try {
      localStorage.setItem(KEY, JSON.stringify(this.values));
    } catch {
      // As above.
    }
    for (const l of this.listeners) l(k, v);
  }

  /** Size asked for the 3D picture in a window of w x h device pixels. */
  renderSize(w, h) {
    const res = this.values.resolution;
    const s = this.values.renderScale / 100;
    const base = res === 'auto' ? 1 : Number(res) / Math.min(w, h);
    return { width: w * base * s, height: h * base * s, scale: s };
  }
}
