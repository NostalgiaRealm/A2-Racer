// The cogwheel's window: picture, sound, controls and developer tools. The game stands still while it
// is open. On a gamepad: up and down between rows, left and right change a value, A presses, B closes.
import { SCALE_STOPS, scaleLabel, fullscreenElement } from '../settings.js';
import { LANGUAGES, t } from '../strings.js';

export const RESOLUTIONS = ['360', '480', '600', '720', '900', '1080', '1440', '2160'];
export const MSAA = [0, 2, 4, 8];

/** In RCS.IMG, but no code of the race plays them: docs/hidden-content.md. */
export const UNUSED_SOUNDS = ['start', 'mstart', 'autos1', 'toet01', 'toet03', 'toet05', 'toet06', 'truck05', 'motor4', 'sp_p2', 'sp_p3', 'sp_p4', 'sp_r1', 'sp_r2', 'bonusb', 'bonusg', 'bonust'];

export class SettingsPanel {
  constructor(root, settings, actions) {
    this.root = root;
    this.settings = settings;
    this.actions = actions;
    root.addEventListener('keydown', (e) => {
      e.stopPropagation();
      if (e.code === 'Escape') {
        e.preventDefault();
        this.close();
      } else if (e.code === 'F9') {
        e.preventDefault();
        if (!e.repeat) actions.toggleOverlay();
      }
    });
    root.addEventListener('keyup', (e) => e.stopPropagation());
    for (const n of ['pointerdown', 'pointerup', 'click']) root.addEventListener(n, (e) => e.stopPropagation());
    this.build();
  }

  build() {
    const s = this.settings;
    const row = (id, key, label, control) => `<label for="set-${id}"><span>${t(label)}</span>${control}</label>`;
    const select = (id, label, key, list) => row(id, key, label, `<select id="set-${id}" data-key="${key}">${list.map(([v, n]) => `<option value="${v}">${n}</option>`).join('')}</select>`);
    const range = (id, label, key, min, max, step) => row(id, key, label, `<input id="set-${id}" data-key="${key}" type="range" min="${min}" max="${max}" step="${step}"><output id="set-${id}-out"></output>`);
    const check = (id, label, key) => `<label class="check" for="set-${id}"><input id="set-${id}" data-key="${key}" type="checkbox"><span>${t(label)}</span></label>`;
    this.root.setAttribute('aria-label', t('settings'));
    this.root.innerHTML = `<h2>${t('settings')}</h2>
      ${select('language', 'language', 'language', LANGUAGES)}
      <h3>${t('graphics')}</h3>
      ${select('res', 'resolution', 'resolution', [['auto', t('auto')], ...RESOLUTIONS.map((r) => [r, r + 'p'])])}
      ${range('scale', 'scale', 'renderScale', SCALE_STOPS[0], SCALE_STOPS.at(-1), 25)}
      ${select('msaa', 'msaa', 'msaa', MSAA.map((n) => [n, n ? n + '×' : t('off')]))}
      <p id="set-effective"></p>
      ${check('smooth', 'smooth', 'smooth')}
      ${check('fps', 'fps', 'showFps')}
      ${check('full', 'full', 'fullscreen')}
      <h3>${t('sound')}</h3>
      ${range('volume', 'volume', 'volume', 0, 100, 5)}
      ${check('muted', 'mute', 'muted')}
      <h3>${t('controls')}</h3>
      ${select('touch', 'touch', 'touch', [['auto', t('autoTouch')], ['on', t('on')], ['off', t('off')]])}
      ${range('dead', 'dead', 'deadzone', 0, 0.5, 0.02)}
      ${range('cursor', 'cursor', 'cursorSpeed', 25, 200, 25)}
      ${check('skip', 'showSkip', 'skipButton')}
      <p class="hint">${t('hint')}</p>
      <h3>${t('dev')}</h3>
      ${check('developer', 'devOn', 'developer')}
      <div id="set-dev" hidden>
        <p>${t('devIntro')}</p>
        <label for="dev-stage"><span>${t('stage')}</span><select id="dev-stage">${[1, 2, 3, 4, 5, 6].map((n) => `<option value="${n - 1}">${n}</option>`).join('')}</select></label>
        <label for="dev-mode"><span>${t('devMode')}</span><select id="dev-mode"><option value="0">640 × 480, 16 bit</option><option value="2">640 × 480, 256</option><option value="1">320 × 200, 256</option></select></label>
        <button type="button" id="dev-race">${t('devRace')}</button>
        <button type="button" id="dev-camera">${t('devCamera')}</button>
        <button type="button" id="dev-log">${t('devLog')}</button>
        <label for="dev-sound"><span>${t('devSound')}</span><select id="dev-sound">${UNUSED_SOUNDS.map((n) => `<option>${n}</option>`).join('')}</select></label>
        <button type="button" id="dev-play">${t('devPlay')}</button>
        <button type="button" id="dev-back">${t('devBack')}</button>
        <p id="dev-info"></p>
      </div>
      <button type="button" id="set-close">${t('close')}</button>`;
    const $ = (id) => this.root.querySelector('#' + id);
    this.$ = $;
    for (const el of this.root.querySelectorAll('[data-key]')) {
      el.addEventListener(el.type === 'range' ? 'input' : 'change', () => {
        const { key } = el.dataset;
        const old = s.get(key);
        s.set(key, el.type === 'checkbox' ? el.checked : typeof old === 'number' ? Number(el.value) : el.value);
        if (key === 'language') {
          this.build();
          $('set-language').focus();
        }
        this.refresh();
      });
    }
    if (!document.documentElement.requestFullscreen && !document.documentElement.webkitRequestFullscreen) $('set-full').parentElement.hidden = true;
    $('set-close').addEventListener('click', () => this.close());
    for (const [id, name] of [['dev-race', 'devRace'], ['dev-camera', 'devCamera'], ['dev-back', 'devBack']]) {
      $(id).addEventListener('click', () => {
        this.close();
        this.actions[name](Number($('dev-stage').value), Number($('dev-mode').value));
      });
    }
    $('dev-play').addEventListener('click', () => this.actions.devSound($('dev-sound').value));
    $('dev-log').addEventListener('click', () => this.actions.devLog());
    this.refresh();
  }

  refresh() {
    const s = this.settings;
    const { $ } = this;
    for (const el of this.root.querySelectorAll('[data-key]')) {
      const v = s.get(el.dataset.key);
      if (el.type === 'checkbox') el.checked = el.dataset.key === 'fullscreen' ? !!fullscreenElement() : v;
      else el.value = String(v);
    }
    $('set-scale-out').textContent = scaleLabel(s.get('renderScale'));
    $('set-volume-out').textContent = s.get('volume') + '%';
    $('set-dead-out').textContent = Math.round(s.get('deadzone') * 100) + '%';
    $('set-cursor-out').textContent = s.get('cursorSpeed') + '%';
    $('set-dev').hidden = !s.get('developer');
    const e = this.actions.effective();
    if (e.sampleList) for (const o of $('set-msaa').options) o.textContent = Number(o.value) ? `${o.value}×${e.sampleList.includes(Number(o.value)) ? '' : ` (${t('unavailable')})`}` : t('off');
    const lines = [`${t('picture')}: ${e.width} × ${e.height} · ${scaleLabel(e.scale * 100)} · MSAA ${e.samples ? e.samples + '×' : t('off').toLowerCase()}`];
    if (e.limited) lines.push(t('limited', { w: Math.round(e.wantedWidth), h: Math.round(e.wantedHeight) }));
    if (s.get('msaa') > e.samples) lines.push(t('noMsaa', { n: s.get('msaa') }));
    $('set-effective').textContent = lines.join('\n');
    $('dev-info').textContent = this.actions.devInfo();
    $('dev-log').hidden = !this.actions.hasLog();
  }

  get isOpen() {
    return !this.root.hidden;
  }

  open() {
    if (this.isOpen) return;
    this.root.hidden = false;
    this.refresh();
    this.root.scrollTop = 0;
    this.$('set-res').focus({ preventScroll: true });
    this.actions.opened(true);
  }

  close() {
    if (!this.isOpen) return;
    this.root.hidden = true;
    this.actions.opened(false);
  }

  pad({ hit }) {
    const items = [...this.root.querySelectorAll('select, input, button')].filter((el) => el.offsetParent !== null);
    let at = items.indexOf(document.activeElement);
    if (hit.b || hit.y || hit.start) this.close();
    else if (hit.up || hit.down || hit.sup || hit.sdown) {
      at = at < 0 ? 0 : (at + (hit.down || hit.sdown ? 1 : -1) + items.length) % items.length;
      items[at].focus();
      items[at].scrollIntoView({ block: 'nearest' });
    } else if (at >= 0 && (hit.left || hit.right || hit.sleft || hit.sright)) {
      const el = items[at];
      const d = hit.right || hit.sright ? 1 : -1;
      if (el.tagName === 'SELECT') {
        el.selectedIndex = Math.min(el.options.length - 1, Math.max(0, el.selectedIndex + d));
        el.dispatchEvent(new Event('change', { bubbles: true }));
      } else if (el.type === 'range') {
        el.value = String(Number(el.value) + d * Number(el.step));
        el.dispatchEvent(new Event('input', { bubbles: true }));
      }
    } else if (at >= 0 && hit.a) items[at].click();
  }
}
