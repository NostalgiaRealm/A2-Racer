// The page: loads the data, plays the films, and runs the original menu and race programs in turn, as
// the launcher A2.EXE did (WinMain 0x401167): film, then menu; code 0x28 from the menu starts the
// race, any other code ends with the closing film.
import { Program } from './host/program.js';
import { Vfs, encodeLatin1 } from './host/vfs.js';
import { Persist } from './host/persist.js';
import { GameFiles } from './host/game-files.js';
import { Renderer } from './render/renderer.js';
import { cardsOf, toMode } from './render/layout.js';
import { GameText } from './text.js';
import { GameAudio } from './audio/game-audio.js';
import { GameInput, vkOf } from './input/game-input.js';
import { Gamepad } from './input/gamepad.js';
import { TouchWheel, bindPress } from './input/touch.js';
import { SettingsPanel } from './ui/settings-panel.js';
import { Letters } from './ui/letters.js';
import { Settings, useTouch, fullscreenElement } from './settings.js';
import { fetchOk, onServerBusy } from './fetch-retry.js';
import { fileUrl } from './files.js';
import { setLanguage, t } from './strings.js';

// The race has no limiter of its own: it moved the cars once per picture. 30 steps a second is what its
// speedometer and car sizes give (docs/functional-parity.md, "Speed of the simulation").
export const STEP = 1 / 30;
const START_RACE = 0x28;
const RACE_STATE = 0x458c64;      // 0 driving, 1 camera ride, 2 countdown, 3 finish, 4-6 stopped, 8 leaving, 9 pause
const CONTROL_TYPE = 0x457744;    // 1 keyboard, 2 joystick, 3 wheel
const CAMERA = 0x457728;          // 1 behind the car, 2 behind the wheel, 3, 4 (developer tools)
const PLAYERS = 0x473008;         // the cars, 256 bytes each; the player's is the first
const CAMERA_KEYS = [0x70, 0x71];
const FRAME_MS = 12;              // of each picture's time for the programs, at most

const $ = (id) => document.getElementById(id);

export class App {
  constructor() {
    this.settings = new Settings();
    this.mode = 'load';           // load, wait, film, menu, race
    this.program = null;
    this.acc = 0;
    this.last = 0;
    this.lastInput = 'mouse';
    this.cameraAt = 0;
    this.sandbox = false;         // developer tools: nothing is stored
    this.stats = { frames: 0, since: 0, steps: 0, stepMs: 0 };
    this.errors = [];
  }

  async start() {
    setLanguage(this.settings.get('language'));
    this.canvas = $('screen');
    this.input = new GameInput();
    this.pad = new Gamepad(() => this.settings.get('deadzone'));
    this.pad.onLost = () => this.padLost();
    this.text = new GameText();
    try {
      this.renderer = new Renderer(this.canvas, {});
    } catch (e) {
      console.error(e);
      this.showStart(t('noGpu'), 0, false);
      return;
    }
    this.renderer.settings = { size: (w, h) => this.settings.renderSize(w, h), samples: this.settings.get('msaa') };
    this.panel = new SettingsPanel($('settings'), this.settings, {
      opened: (on) => this.panelOpened(on),
      effective: () => ({ sampleList: this.renderer.sampleList, width: 0, height: 0, samples: 0, scale: this.settings.get('renderScale') / 100, ...this.renderer.info }),
      toggleOverlay: () => this.toggleOverlay(),
      devRace: (stage, mode) => this.devRace(stage, mode),
      devCamera: () => this.devCamera(),
      devBack: () => this.devBack(),
      devSound: (n) => this.devSound(n),
      devLog: () => this.devLog(),
      hasLog: () => !!(this.sandbox && this.vfs && this.vfs.log),
      devInfo: () => `${t('devInfo')}: ${this.stats.stepMs.toFixed(2)} ms`,
    });
    this.letters = new Letters($('letters'), (vk, char) => this.input.tap(vk, char));
    this.bind();
    this.localize();
    onServerBusy((ms) => this.note(t('busy'), ms + 2000));
    this.settings.listeners.add((k) => this.settingChanged(k));
    this.vfs = new Vfs();
    this.files = new GameFiles(this.vfs);
    this.persist = new Persist('a2racer');
    this.vfs.onWrite = (path, data) => {
      if (!this.sandbox) this.persist.save(path, data);
    };
    this.vfs.onRemove = (path) => {
      if (!this.sandbox) this.persist.remove(path);
    };
    await this.load();
    this.last = performance.now();
    requestAnimationFrame((now) => this.frame(now));
  }

  // --- loading and the launcher's order ---------------------------------------------------------------
  async load() {
    this.mode = 'load';
    this.showStart(t('loading'), 0);
    try {
      const code = async (name) => {
        const [wasm, meta] = await Promise.all([fetchOk(`game/code/${name}.wasm`), fetchOk(`game/code/${name}.meta.json`)]);
        return { wasm: await WebAssembly.compile(await wasm.arrayBuffer()), meta: await meta.json() };
      };
      await this.files.open();
      this.files.onProgress = () => {
        if (this.mode === 'load') this.showStart(t('loading'), this.files.progress('menu'));
      };
      const font = this.text.load(fileUrl('assets/fonts/ArchivoBlack.woff2')).catch((e) => console.warn('Font:', e));
      const [menu, spel] = await Promise.all([code('menu'), code('spel'), this.files.load('menu'), this.persist.open(), font]);
      this.code = { menu, spel };
      await this.persist.restoreInto(this.vfs);
      this.newPlayer();
      this.files.load('race').catch((e) => console.warn(e));
      this.wait(t('start'), () => this.begin());
    } catch (e) {
      console.error(e);
      this.wait(t('failed'), () => this.load());
    }
  }

  /**
   * The menu writes its options file at a first start with 320x200 for computers without a 3D card.
   * This port has one, so a new player starts with that choice; the rest is what the original writes.
   */
  newPlayer() {
    if (this.vfs.exists('optie.a2r')) return;
    // view, resolution, sound, display mode, horizon, dashboard, detail, camera, music, effects
    // (the file is the structure at 0x437220 as init_optie 0x401afe fills it)
    const values = new Uint16Array([1, 1, 0, 0, 0, 0, 1, 0, 3, 4]);
    this.vfs.add('OPTIE.A2R', new Uint8Array(values.buffer));
  }

  /** Waits for a click, tap, key or button, which browsers also want before they play sound. */
  wait(text, then) {
    this.mode = 'wait';
    this.showStart(text, 1);
    this.onStart = then;
    this.refreshControls();
  }

  showStart(text, progress, clickable = true) {
    const s = $('start');
    s.hidden = false;
    s.style.cursor = clickable ? 'pointer' : 'default';
    $('start-text').textContent = text;
    $('bar').hidden = progress >= 1;
    $('bar').firstElementChild.style.width = Math.round(progress * 100) + '%';
  }

  async begin() {
    $('start').hidden = true;
    this.applyFullscreen();
    this.openAudio();
    this.first = true;
    await this.film('a2intro');
    await this.afterRace();
  }

  openAudio() {
    if (this.context) {
      this.context.resume();
      return;
    }
    const AC = globalThis.AudioContext || globalThis.webkitAudioContext;
    if (!AC) return;
    this.context = new AC();
    this.master = this.context.createGain();
    this.master.connect(this.context.destination);
    this.applyVolume();
    this.audio = new GameAudio(this.context, this.master);
    this.context.resume();
  }

  applyVolume() {
    const v = this.settings.get('muted') ? 0 : this.settings.get('volume') / 100;
    if (this.master) this.master.gain.value = v;
    const film = $('film');
    film.volume = v;
    film.muted = v === 0;
  }

  film(name) {
    return new Promise((resolve) => {
      const el = $('film');
      this.mode = 'film';
      this.program = null;
      let over = false;
      const done = () => {
        if (over) return;
        over = true;
        this.endFilm = null;
        el.onended = null;
        el.onerror = null;
        el.pause();
        el.hidden = true;
        el.replaceChildren();
        el.removeAttribute('src');
        el.load();
        resolve();
      };
      this.endFilm = done;
      this.applyVolume();
      el.onended = done;
      const add = (ext, type) => {
        const s = document.createElement('source');
        s.src = fileUrl(`assets/films/${name}.${ext}`);
        s.type = type;
        el.append(s);
        return s;
      };
      add('webm', 'video/webm; codecs="vp9,opus"');
      add('mp4', 'video/mp4; codecs="avc1.64001e,mp4a.40.2"').onerror = done;   // neither kind works: go on without it
      el.hidden = false;
      el.load();
      const p = el.play();
      if (p) {
        p.catch((e) => {
          if (over) return;
          console.warn('Film:', e.name);
          // Without permission for sound it may still play silently.
          el.muted = true;
          el.play().catch(done);
        });
      }
      this.refreshControls();
    });
  }

  async run(which, args) {
    const { wasm, meta } = this.code[which];
    if (this.audio) this.audio.stopAll();
    this.renderer.reset(true);
    const p = new Program(which === 'menu' ? 'A2MENU.DAT' : 'A2SPEL.DAT', args, meta, {
      vfs: this.vfs, input: this.input, audio: this.audio || null, text: this.text,
      joystickPresent: which === 'spel' || this.pad.find() !== null,
      onStdout() {},
      onMessageBox: (c, text) => this.fail(`${c}: ${text}`),
      onPrimaryDrawn: () => { this.dirty = true; },
      onClear: () => this.clearView(p),
      onFlip: (surface, scene) => this.flip(p, surface, scene),
      onSurfaceFreed: (s) => this.renderer.surfaceFreed(s),
      onGeometryFreed: (g) => this.renderer.geometryFreed(g),
    });
    this.input.attach(p.clock);
    await p.start(wasm);
    if (this.audio) this.audio.attach(p.machine, p.clock, p.listener);
    this.program = p;
    this.acc = 0;
    this.mode = which === 'menu' ? 'menu' : 'race';
    this.refreshControls();
    return p;
  }

  async runMenu() {
    try {
      await this.run('menu', this.first ? ' FIRST' : '');
      this.first = false;
    } catch (e) {
      this.crash(e);
    }
  }

  async runRace() {
    this.program = null;
    this.mode = 'load';
    try {
      this.files.onProgress = () => {
        if (this.mode === 'load') this.showStart(t('loading'), this.files.progress('race'));
      };
      await this.files.load('race');
      $('start').hidden = true;
      this.cameraAt = 0;
      this.analog = null;
      await this.run('spel', '');
    } catch (e) {
      if (this.files.progress('race') < 1) {
        console.error(e);
        this.wait(t('failed'), () => this.runRace());
      } else this.crash(e);
    }
  }

  async programEnded(code) {
    const { mode } = this;
    this.program = null;
    this.mode = 'between';
    if (this.audio) this.audio.stopAll();
    if (mode === 'menu') {
      if (code === START_RACE) {
        await this.runRace();
        return;
      }
      await this.film('a2exit');
      if (location.protocol === 'a2racer:') {      // the desktop app: Einde closes it
        window.close();
        return;
      }
      this.renderer.reset();
      this.wait(t('again'), () => this.begin());
      return;
    }
    if (this.sandbox) {
      this.devBack();
      return;
    }
    await this.afterRace();
  }

  /** The menu, with the last film before it after the last stage. Also at a start after the page was closed there. */
  async afterRace() {
    const ini = (key) => Number(this.vfs.iniGet('INFIO.INI', 'GAME', key) || 0);
    if (ini('RACE_KLAAR') !== 0) {
      this.first = false;         // ' FIRST' would pass over the results
      if (ini('ETAPPE') === 5 && ini('POSITIE') !== 0) await this.film('a2win');
    }
    await this.runMenu();
  }

  crash(e) {
    console.error(e);
    this.errors.push(String(e && e.stack ? e.stack : e));
    this.program = null;
    if (this.audio) this.audio.stopAll();
    this.wait(t('crashed'), () => {
      $('start').hidden = true;
      this.runMenu();
    });
  }

  fail(text) {
    throw new Error('Game message: ' + text);
  }

  // --- developer tools -------------------------------------------------------------------------------------
  /** A single race with the original race program. Files are put back afterwards. */
  async devRace(stage, display) {
    if (!this.code || this.mode === 'film' || this.mode === 'load') return;
    if (!this.sandbox) this.kept = new Map([...this.vfs.files].filter(([k]) => /\.(a2r|tmp)$|^infio/.test(k)).map(([k, f]) => [k, { ...f, data: f.data && f.data.slice() }]));
    this.sandbox = true;
    if (!this.context) this.openAudio();
    $('start').hidden = true;
    const ini = `[HELPDESK]\r\nDEBUG=0\r\n[GAME]\r\nRACE_KLAAR=0\r\nGELD=1000\r\nETAPPE=${stage}\r\nPOSITIE=6\r\nRACER_1=1\r\nRACER_2=2\r\nRACER_3=3\r\nRACER_4=4\r\nRACER_5=5\r\n[CONTROL]\r\nBEDIENING=0\r\nKEY_LINKS=37\r\nKEY_RECHTS=39\r\nKEY_GAS=38\r\nKEY_REM=40\r\n[OPTION]\r\nGELUID=0\r\nRESOLUTIE=1\r\nVIEW=1\r\nDISPLAY_MODE=${display}\r\nHORIZON=0\r\nDASHBORD=0\r\nDETAIL=1\r\nCAMERA=0\r\nVMUZIEK=3\r\nVEFFECT=4\r\n`;
    this.vfs.add('INFIO.INI', encodeLatin1(ini));
    this.vfs.iniSet('A2.INI', 'HELPDESK', 'DEBUG', '1');
    this.vfs.log = null;
    await this.runRace();
  }

  async devBack() {
    if (this.sandbox) {
      for (const k of this.vfs.list()) if (/\.(a2r|tmp)$|^infio/.test(k)) this.vfs.files.delete(k);
      for (const [k, f] of this.kept) this.vfs.files.set(k, f);
      this.vfs.iniSet('A2.INI', 'HELPDESK', 'DEBUG', '0');
      this.vfs.log = null;
      this.vfs.ini.clear();
      this.sandbox = false;
    }
    if (this.mode === 'menu' || this.mode === 'film' || this.mode === 'load') return;
    $('start').hidden = true;
    this.program = null;
    await this.runMenu();
  }

  /** Plays a sound of RCS.IMG that the game itself never plays. */
  async devSound(name) {
    const wav = await this.files.member('rcs', name + '.wav');
    if (this.devAudio) this.devAudio.pause();
    this.devAudio = new Audio(URL.createObjectURL(new Blob([wav], { type: 'audio/wav' })));
    this.devAudio.volume = this.settings.get('muted') ? 0 : this.settings.get('volume') / 100;
    this.devAudio.onended = () => URL.revokeObjectURL(this.devAudio.src);
    await this.devAudio.play().catch(() => {});
  }

  /** debug.txt, which the race program writes with DEBUG=1 in A2.INI. */
  devLog() {
    const a = document.createElement('a');
    a.href = URL.createObjectURL(new Blob([this.vfs.log.data.subarray(0, this.vfs.log.size)], { type: 'text/plain' }));
    a.download = 'debug.txt';
    a.click();
    setTimeout(() => URL.revokeObjectURL(a.href), 1000);
  }

  devCamera() {
    if (this.mode !== 'race') return;
    for (const vk of [0x5A, 0x4F, 0x11, 0x7B]) this.input.tap(vk);
  }

  // --- pictures ----------------------------------------------------------------------------------------------
  /** The colour the game's sprites leave out: here, the hole the 3D view shows through. */
  key(p) {
    return p.screen.bits === 8 ? 255 : 0xB798;
  }

  /** A finished picture. A card may be in it although the race has left its state in the same step. */
  flip(p, surface, scene) {
    let cards = null;
    if (scene && this.mode === 'race') {
      const view = scene.viewport || (scene.draws[0] && scene.draws[0].viewport);
      const dashboard = !!view && view.y + view.height < surface.height;
      const state = this.raceState(p);
      cards = cardsOf(state, surface.width, dashboard) || cardsOf(this.stateBefore, surface.width, dashboard);
      this.stateBefore = state;
      this.hideOwnNumber(p, scene);
    }
    this.renderer.step(p.machine, surface, scene, p.palette, this.key(p), cards);
  }

  /**
   * Behind the wheel the game hides the player's car but not the number above it, which was outside its
   * own low picture. A tall window shows more, so the number goes too.
   */
  hideOwnNumber(p, scene) {
    const m = p.machine;
    if (m.u32[CAMERA >> 2] !== 2) return;
    const car = m.getU32(PLAYERS);
    const [x, y, z] = [4, 8, 12].map((o) => m.getF32(car + o));
    scene.draws = scene.draws.filter(({ world: w }) => !(w && Math.abs(w[12] - x) < 0.1 && Math.abs(w[14] - z) < 0.1 && w[13] > y + 5));
  }

  clearView(p) {
    const s = p.renderTarget;
    const vp = p.scene.viewport;
    if (s && vp) s.fillRect(vp.x, vp.y, vp.x + vp.width, vp.y + vp.height, this.key(p));
  }

  layout() {
    const dpr = globalThis.devicePixelRatio || 1;
    const w = Math.max(16, Math.round(this.canvas.clientWidth * dpr));
    const h = Math.max(16, Math.round(this.canvas.clientHeight * dpr));
    if (this.canvas.width !== w || this.canvas.height !== h) {
      this.canvas.width = w;
      this.canvas.height = h;
      this.redraw = true;
    }
    const css = getComputedStyle(document.documentElement);
    const inset = (n) => (parseFloat(css.getPropertyValue(n)) || 0) * dpr;
    const wheel = $('wheel');
    const shown = !wheel.hidden && this.settings.get('overlay');
    this.renderer.insets = {
      touch: shown ? { left: wheel.getBoundingClientRect().right * dpr, right: $('race-buttons').getBoundingClientRect().left * dpr } : null,
      top: inset('--t'), left: inset('--l'), right: inset('--r'),
      bottom: shown ? (this.canvas.clientHeight - wheel.getBoundingClientRect().top + 8) * dpr : inset('--b'),
    };
  }

  frame(now) {
    requestAnimationFrame((n) => this.frame(n));
    const dt = Math.min(0.25, Math.max(0, (now - this.last) / 1000));
    this.last = now;
    this.pollPad(dt);
    this.layout();
    const { program } = this;
    if (program && !this.panel.isOpen && !document.hidden) {
      try {
        if (this.mode === 'race') this.raceFrame(program, dt);
        else if (this.mode === 'menu') this.menuFrame(program, dt);
      } catch (e) {
        this.crash(e);
      }
    } else if (this.redraw && this.renderer.picture) this.renderer.render(this.between);
    this.redraw = false;
    this.refreshControls();
    this.count(now);
  }

  menuFrame(p, dt) {
    p.clock.advance(dt);
    if (p.clock.seconds > (p.savedAt || 0) + 0.5) {
      p.savedAt = p.clock.seconds;
      p.saveMenu();
    }
    const until = performance.now() + FRAME_MS;
    for (let k = 0; k < 8; k++) {
      const why = p.run();
      if (why === 'exit') {
        this.programEnded(p.exitCode);
        return;
      }
      if (why === 'flip') this.dirty = true;
      if (why === 'sleep' || performance.now() > until) break;
    }
    if (this.dirty && p.primary) this.renderer.step(p.machine, p.primary, null, p.palette, -1);
    if (this.dirty || this.redraw) this.renderer.render(1);
    this.dirty = false;
  }

  raceFrame(p, dt) {
    this.steer(p);
    this.acc = Math.min(this.acc + dt, STEP * 4);
    let waited = false;
    let budget = performance.now() + 60;
    while (this.acc >= STEP) {
      const t0 = performance.now();
      const why = this.raceStep(p);
      if (why === 'exit') {
        this.programEnded(p.exitCode);
        return;
      }
      if (why !== 'flip') {       // pause and loading loops: they wait for real time to pass
        p.clock.advance(this.acc);
        this.acc = 0;
        waited = true;
        break;
      }
      this.acc -= STEP;
      this.stats.steps++;
      this.stats.stepMs += (performance.now() - t0 - this.stats.stepMs) * 0.05;
      if (performance.now() > budget) {
        this.acc = Math.min(this.acc, STEP);
        break;
      }
    }
    this.between = waited || !this.settings.get('smooth') ? 1 : this.acc / STEP;
    this.renderer.render(this.between);
  }

  /** One picture of the race program, which is one step of its simulation. */
  raceStep(p) {
    const until = performance.now() + 40;
    p.clock.advance(STEP);
    for (;;) {
      const why = p.run();
      if (why === 'flip' || why === 'exit') return why;
      if (this.raceState(p) === 9 || performance.now() > until) {
        p.clock.advance(-STEP);
        return why;
      }
    }
  }

  raceState(p = this.program) {
    return p && this.mode === 'race' && p.machine ? p.machine.u32[RACE_STATE >> 2] : -1;
  }

  // --- input ------------------------------------------------------------------------------------------------------
  bind() {
    const go = (e) => {
      if (this.mode === 'wait' && this.onStart && !this.panel.isOpen) {
        const f = this.onStart;
        this.onStart = null;
        f();
        return true;
      }
      if (this.context && this.context.state === 'suspended' && !document.hidden) this.context.resume();
      return false;
    };
    this.go = go;
    addEventListener('keydown', (e) => {
      if (e.metaKey || e.code === 'F11' || (e.ctrlKey && (e.code === 'KeyR' || e.shiftKey))) return;
      if (e.code === 'F12' && !(this.input.keyDown(0x5A) && this.input.keyDown(0x4F))) return;
      if (e.code === 'F9') {
        e.preventDefault();
        if (!e.repeat) this.toggleOverlay();
        return;
      }
      if (this.panel.isOpen) return;
      if (e.target instanceof HTMLButtonElement && (e.code === 'Tab' || e.code === 'Enter' || e.code === 'Space')) return;
      e.preventDefault();
      if (e.repeat && this.mode !== 'menu') return;
      this.used('keys');
      if (go(e)) return;
      if (this.mode === 'film') {
        if (['KeyE', 'Escape', 'Enter', 'Space'].includes(e.code)) this.skip();
        return;
      }
      if (e.code === 'KeyE' && this.canSkip()) {
        this.skip();
        return;
      }
      if (this.mode === 'race' || this.mode === 'menu') this.input.press(vkOf(e.code), charOf(e));
    });
    addEventListener('keyup', (e) => this.input.release(vkOf(e.code)));
    $('start').addEventListener('click', go);
    addEventListener('pointerdown', (e) => this.used(e.pointerType === 'touch' ? 'touch' : 'mouse'), true);
    const at = (e) => {
      const dpr = this.canvas.width / this.canvas.clientWidth;
      const l = this.renderer.layout;
      if (!l || this.mode !== 'menu') return [this.input.mouseX, this.input.mouseY];
      const m = toMode(l, e.clientX * dpr, e.clientY * dpr);
      return [Math.max(0, Math.min(639, Math.round(m.x))), Math.max(0, Math.min(479, Math.round(m.y)))];
    };
    this.canvas.addEventListener('pointermove', (e) => {
      if (e.pointerType === 'mouse' && (e.movementX || e.movementY)) this.used('mouse');
      [this.input.mouseX, this.input.mouseY] = at(e);
    });
    this.canvas.addEventListener('pointerdown', (e) => {
      if (go(e)) return;
      if (e.pointerType === 'touch' && this.canSkip()) {
        this.skip();
        return;
      }
      if (this.mode === 'menu') {
        try {
          this.canvas.setPointerCapture(e.pointerId);
        } catch {
          // The pointer is already gone.
        }
        this.input.mouse(true, e.button, ...at(e));
      }
      this.fingers = (this.fingers || new Set()).add(e.pointerId);
      if (e.pointerType === 'touch' && this.fingers.size === 3) this.toggleOverlay();
    });
    for (const n of ['pointerup', 'pointercancel']) {
      this.canvas.addEventListener(n, (e) => {
        if (this.fingers) this.fingers.delete(e.pointerId);
        if (this.mode === 'menu') this.input.mouse(false, Math.max(0, e.button), ...at(e));
      });
    }
    this.canvas.addEventListener('contextmenu', (e) => e.preventDefault());
    $('film').addEventListener('click', () => {
      if (this.lastInput === 'touch') this.skip();
    });
    this.wheel = new TouchWheel($('wheel'));
    this.releases = [];
    const hold = (id, vk) => this.releases.push(bindPress($(id), (on) => (on ? this.input.press(vk) : this.input.release(vk))));
    hold('b-pause', 0x50);
    hold('b-radar', 0x74);
    hold('b-stop', 0x1B);
    hold('b-next', 0x20);
    this.releases.push(bindPress($('b-camera'), (on) => on && this.nextCamera()));
    $('b-skip').addEventListener('click', () => this.skip());
    $('b-gear').addEventListener('click', () => this.panel.open());
    $('b-mute').addEventListener('click', () => this.settings.set('muted', !this.settings.get('muted')));
    const away = () => {
      this.releaseAll();
      if (this.raceState() === 0) this.input.tap(0x50);
    };
    addEventListener('blur', away);
    document.addEventListener('visibilitychange', () => {
      if (document.hidden) away();
      if (this.context) {
        if (document.hidden) this.context.suspend();
        else if (!this.panel.isOpen) this.context.resume();
      }
      const film = $('film');
      if (this.mode === 'film') {
        if (document.hidden) film.pause();
        else film.play().catch(() => {});
      }
    });
    addEventListener('resize', () => this.releaseAll());
    for (const n of ['fullscreenchange', 'webkitfullscreenchange']) {
      document.addEventListener(n, () => {
        const on = !!fullscreenElement();
        if (on !== this.settings.get('fullscreen')) this.settings.set('fullscreen', on);
        this.panel.refresh();
      });
    }
  }

  used(what) {
    if (this.lastInput === what) return;
    this.lastInput = what;
    this.refreshControls();
  }

  releaseAll() {
    this.input.clear();
    this.wheel.release();
    for (const r of this.releases) r();
  }

  /** Skippable parts of the menu (jingle, spoken help) wait for Space or Esc without reading a form's Alt key. */
  canSkip() {
    if (this.mode === 'film') return true;
    return this.mode === 'menu' && this.input.waitsFor(0x20) && !this.input.waitsFor(0x12) && !this.input.waitsFor(0x41);
  }

  skip() {
    if (this.endFilm) this.endFilm();
    else if (this.canSkip()) this.input.tap(0x20);
  }

  nextCamera() {
    this.cameraAt = (this.cameraAt + 1) % CAMERA_KEYS.length;
    this.input.tap(CAMERA_KEYS[this.cameraAt]);
  }

  /**
   * Steering. The original has a keyboard and a wheel control and asks in its menu which one to use. Here
   * the one in use counts: the wheel control while touch wheel or gamepad steers, else the keys.
   */
  steer(p) {
    const { input, wheel, padNow } = this;
    let x = 0;
    let y = 0;
    if (wheel.active) {
      x = wheel.steer;
      y = -Math.sign(wheel.drive);
      this.analog = true;
    } else if (padNow) {
      x = padNow.held.left ? -1 : padNow.held.right ? 1 : padNow.x;
      const gas = padNow.held.rt || padNow.held.a;
      const brake = padNow.held.lt || padNow.held.x;
      y = brake ? 1 : gas ? -1 : 0;
      if (x || y) this.analog = true;
    }
    if (this.lastInput === 'keys' && !wheel.active && !x && !y) this.analog = false;
    input.joyX = x;
    input.joyY = y;
    const state = this.raceState(p);
    if (this.analog !== null && state >= 0 && state <= 3) {
      const at = CONTROL_TYPE >> 2;
      if (p.machine.u32[at]) p.machine.u32[at] = this.analog ? 3 : 1;
    }
  }

  pollPad(dt) {
    const p = this.pad.read();
    this.padNow = null;
    if (!p) return;
    if (p.used) this.used('pad');
    if ((p.hit.l3 && p.held.r3) || (p.hit.r3 && p.held.l3)) {
      this.toggleOverlay();
      return;
    }
    if (this.panel.isOpen) {
      this.panel.pad(p);
      return;
    }
    if (this.mode === 'wait') {
      if (p.hit.a || p.hit.start) this.go();
      else if (p.hit.y) this.panel.open();
    } else if (this.mode === 'film') {
      if (p.hit.x || p.hit.a || p.hit.b || p.hit.start) this.skip();
    } else if (this.mode === 'race') this.padRace(p);
    else if (this.mode === 'menu') this.padMenu(p, dt);
  }

  padRace(p) {
    const s = this.raceState();
    this.padNow = p;
    if (p.hit.back) this.input.tap(0x1B);
    if (s === 9) {
      if (p.hit.start || p.hit.a || p.hit.b) this.input.tap(0x20);
      else if (p.hit.y) this.panel.open();
    } else if (s > 2 && s < 8) {
      if (p.hit.a || p.hit.start) this.input.tap(0x20);
    } else {
      if (p.hit.start) this.input.tap(0x50);
      if (p.hit.y) this.nextCamera();
      if (p.hit.b) this.input.tap(0x74);
    }
  }

  padMenu(p, dt) {
    if (this.letters.isOpen) {
      this.letters.pad(p);
      return;
    }
    const { input } = this;
    if (this.canSkip()) {
      if (p.hit.x || p.hit.a || p.hit.b || p.hit.start) this.skip();
      return;
    }
    if (p.rx || p.ry) {
      const speed = 4.2 * this.settings.get('cursorSpeed') * dt;
      input.mouseX = Math.max(0, Math.min(639, input.mouseX + p.rx * speed));
      input.mouseY = Math.max(0, Math.min(479, input.mouseY + p.ry * speed));
    }
    const { hit } = p;
    const dir = hit.left || hit.sleft ? [-1, 0] : hit.right || hit.sright ? [1, 0] : hit.up || hit.sup ? [0, -1] : hit.down || hit.sdown ? [0, 1] : null;
    if (dir) this.jump(...dir);
    const x = Math.round(input.mouseX);
    const y = Math.round(input.mouseY);
    if (hit.a) input.mouse(true, 0, x, y);
    if (p.up.a) input.mouse(false, 0, x, y);
    if (hit.b) input.tap(0x1B);
    if (hit.start) input.tap(0x0D);
    if (hit.y) this.panel.open();
  }

  /** The nearest button of the menu's current page in a direction. */
  jump(dx, dy) {
    const { input } = this;
    let best = null;
    for (const w of this.controls()) {
      const cx = w.x + w.w / 2;
      const cy = w.y + w.h / 2;
      const along = (cx - input.mouseX) * dx + (cy - input.mouseY) * dy;
      const aside = Math.abs((cx - input.mouseX) * dy) + Math.abs((cy - input.mouseY) * dx);
      if (along < 6) continue;
      const cost = along + aside * 2.5;
      if (!best || cost < best.cost) best = { cost, cx, cy };
    }
    if (best) {
      input.mouseX = best.cx;
      input.mouseY = best.cy;
    }
  }

  controls() {
    const w = this.program && this.program.windows;
    return w ? [...w.windows.values()].filter((v) => v.hwnd !== w.main && v.enabled && v.w > 0) : [];
  }

  padLost() {
    this.releaseAll();
    if (this.raceState() === 0) this.input.tap(0x50);
    this.used('mouse');
  }

  // --- the port's own buttons ---------------------------------------------------------------------------------------
  toggleOverlay() {
    this.settings.set('overlay', !this.settings.get('overlay'));
    this.refreshControls();
  }

  panelOpened(on) {
    this.releaseAll();
    if (this.context) {
      if (on) this.context.suspend();
      else this.context.resume();
    }
    const film = $('film');
    if (this.mode === 'film') {
      if (on) film.pause();
      else film.play().catch(() => {});
    }
    this.redraw = true;
    if (!on) this.canvas.focus();
  }

  settingChanged(k) {
    if (k === 'language') this.localize();
    else if (k === 'volume' || k === 'muted') this.applyVolume();
    else if (k === 'fullscreen') this.applyFullscreen();
    this.renderer.settings.samples = this.settings.get('msaa');
    if (k === 'renderScale' || k === 'msaa' || k === 'resolution') this.renderer.shrink = 0;
    this.redraw = true;
    this.refreshControls();
    if (this.panel.isOpen) {
      this.layout();
      if (this.renderer.picture) this.renderer.render(this.between);
      this.panel.refresh();
    }
  }

  applyFullscreen() {
    const page = document.documentElement;
    const want = this.settings.get('fullscreen');
    const have = !!fullscreenElement();
    if (want && !have) {
      const r = page.requestFullscreen ? page.requestFullscreen() : page.webkitRequestFullscreen && page.webkitRequestFullscreen();
      // Esc belongs to the game; browsers that allow it leave full screen when Esc is held.
      if (r && r.then) r.then(() => navigator.keyboard && navigator.keyboard.lock && navigator.keyboard.lock(['Escape'])).catch(() => {});
    } else if (!want && have) (document.exitFullscreen || document.webkitExitFullscreen).call(document);
  }

  localize() {
    setLanguage(this.settings.get('language'));
    document.documentElement.lang = this.settings.get('language');
    for (const [id, key] of [['b-camera', 'camera'], ['b-radar', 'radar'], ['b-pause', 'pause'], ['b-stop', 'stop'], ['b-next', 'next'], ['b-skip', 'skip']]) $(id).textContent = t(key);
    const w = $('wheel');
    w.setAttribute('aria-label', t('wheel'));
    w.querySelector('.fwd b').textContent = t('gas');
    w.querySelector('.rev b').textContent = t('brake');
    $('b-gear').setAttribute('aria-label', t('settings'));
    $('b-gear').title = t('settings');
    this.controlsKey = '';
  }

  refreshControls() {
    if (!this.renderer) return;
    const s = this.settings;
    const on = s.get('overlay');
    const state = this.raceState();
    const touch = on && this.mode === 'race' && useTouch(s);
    const drives = state >= 0 && state <= 2;
    const edit = this.mode === 'menu' && this.program && this.program.windows && this.program.windows.windows.get(this.program.windows.focus)?.cls === 'EDIT';
    const letters = !!edit && (this.lastInput === 'pad' || this.lastInput === 'touch');
    const pointer = this.mode === 'menu' && this.lastInput === 'pad' && !letters && !this.panel.isOpen;
    const skip = this.canSkip();
    document.body.dataset.mode = this.mode;
    const key = [skip, on, state, touch, this.mode, letters, pointer, s.get('showFps'), s.get('muted'), s.get('skipButton'), this.panel.isOpen, this.lastInput].join();
    if (key !== this.controlsKey) {
      this.controlsKey = key;
      $('wheel').hidden = !(touch && drives);
      $('race-buttons').hidden = !(touch && drives);
      $('b-next').hidden = !(touch && state >= 3 && state !== 8);
      $('b-skip').hidden = !(on && skip && s.get('skipButton'));
      $('corner').hidden = !on;
      $('b-mute').classList.toggle('muted', s.get('muted'));
      $('b-mute').setAttribute('aria-label', t(s.get('muted') ? 'unmute' : 'mute'));
      $('b-mute').title = t(s.get('muted') ? 'unmute' : 'mute');
      $('fps').hidden = !(on && s.get('showFps'));
      $('pointer').hidden = !pointer;
      this.canvas.classList.toggle('no-pointer', this.mode === 'race' || pointer);
      if (!touch) this.wheel.release();
      this.letters.show(letters);
    }
    if (pointer && this.renderer.layout) {
      const l = this.renderer.layout;
      const dpr = this.canvas.width / this.canvas.clientWidth;
      const q = l.parts[0];
      $('pointer').style.transform = `translate(${(q.dx + this.input.mouseX * l.sx) / dpr}px,${(q.dy + this.input.mouseY * l.sy) / dpr}px)`;
    }
  }

  note(text, ms) {
    const el = $('note');
    el.textContent = text;
    el.hidden = false;
    clearTimeout(this.noteTimer);
    this.noteTimer = setTimeout(() => { el.hidden = true; }, ms);
  }

  count(now) {
    const s = this.stats;
    s.frames++;
    if (now - s.since < 500) return;
    s.fps = (s.frames * 1000) / (now - s.since);
    s.frames = 0;
    s.since = now;
    if (!$('fps').hidden) $('fps').textContent = `${Math.round(s.fps)} FPS`;
  }
}

/** The character a key types, in the Windows character set of the game; '' for none. */
function charOf(e) {
  if (e.code === 'Backspace') return '\b';
  if (e.code === 'Enter') return '\r';
  if (e.code === 'Tab') return '\t';
  if (e.key.length !== 1 || e.ctrlKey || e.altKey) return '';
  return e.key.charCodeAt(0) < 256 ? e.key : '';
}
