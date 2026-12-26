// DirectSound buffers on Web Audio. A buffer's samples are read when the game unlocks it. Volume and
// pan follow DirectSound's hundredths of a decibel. Whether a sound still plays is read from the
// program's own clock, so the game sees the same at every frame rate.

const db = (v) => Math.pow(10, Math.max(-10000, Math.min(0, v)) / 2000);

export class GameAudio {
  constructor(context, output) {
    this.ctx = context;
    this.output = output;
    this.voices = new Set();
    this.missing = [];
  }

  /** One per program run: m holds the samples, clock the program's time. */
  attach(m, clock, listener) {
    this.m = m;
    this.clock = clock;
    this.listener = listener;
  }

  stopAll() {
    for (const b of [...this.voices]) this.stop(b);
  }

  filled(b) {
    const { u8, view } = this.m;
    const frame = (b.bits >> 3) * b.channels;
    const n = Math.floor(b.size / frame);
    if (!n || !this.ctx) return;
    const out = this.ctx.createBuffer(b.channels, n, Math.min(96000, Math.max(8000, b.baseFrequency)));
    for (let c = 0; c < b.channels; c++) {
      const d = out.getChannelData(c);
      if (b.bits === 8) for (let k = 0; k < n; k++) d[k] = (u8[b.ptr + k * b.channels + c] - 128) / 128;
      else for (let k = 0; k < n; k++) d[k] = view.getInt16(b.ptr + k * frame + c * 2, true) / 32768;
    }
    b.samples = out;
  }

  samplesOf(b) {
    return b.samples || (b.source && b.source.samples);
  }

  apply(b) {
    if (!b.gain) return;
    let volume = db(b.volume);
    let pan = b.pan / 10000;
    if (b.pos3d && b.mode !== 2) {
      const l = this.listener;
      const rel = b.mode === 1 ? b.position : b.position.map((v, k) => v - l.position[k]);
      const d = Math.hypot(...rel);
      if (d > b.minDistance) volume *= b.minDistance / (b.minDistance + (Math.min(d, b.maxDistance) - b.minDistance) * l.rolloffFactor);
      const right = [l.top[1] * l.front[2] - l.top[2] * l.front[1], l.top[2] * l.front[0] - l.top[0] * l.front[2], l.top[0] * l.front[1] - l.top[1] * l.front[0]];
      pan = d ? 0.8 * (rel[0] * right[0] + rel[1] * right[1] + rel[2] * right[2]) / d : 0;
    }
    const t = this.ctx.currentTime;
    b.gain.gain.setTargetAtTime(volume, t, 0.008);
    if (b.panner) b.panner.pan.setTargetAtTime(Math.max(-1, Math.min(1, pan)), t, 0.008);
  }

  play(b) {
    this.stop(b, true);
    const samples = this.samplesOf(b);
    if (!samples) return;
    const from = b.offset || 0;
    b.offset = 0;
    const s = this.ctx.createBufferSource();
    s.buffer = samples;
    s.loop = b.looping;
    s.playbackRate.value = b.frequency / b.baseFrequency;
    b.gain = this.ctx.createGain();
    b.gain.gain.value = 0;
    b.panner = null;
    if (b.pan || b.pos3d) {
      b.panner = this.ctx.createStereoPanner();
      s.connect(b.panner).connect(b.gain);
    } else s.connect(b.gain);
    b.gain.connect(this.output);
    this.apply(b);
    s.start(0, from);
    b.voice = s;
    b.at = this.clock.seconds;
    b.done = from;                // seconds of the sample heard until b.at
    this.voices.add(b);
    const { gain } = b;
    s.onended = () => {
      gain.disconnect();
      if (b.voice === s && !b.looping) this.voices.delete(b);
    };
  }

  heard(b) {
    return b.done + (this.clock.seconds - b.at) * (b.frequency / b.baseFrequency);
  }

  /** Copies share the samples of the first buffer, which the race frees before them: ask the voice. */
  playing(b) {
    return !!b.voice && (b.looping || this.heard(b) < b.voice.buffer.duration);
  }

  stop(b, restart = false) {
    if (!b.voice) return;
    if (!restart) b.offset = this.playing(b) ? this.heard(b) % b.voice.buffer.duration : 0;
    const { voice, gain } = b;
    b.voice = null;
    this.voices.delete(b);
    gain.gain.setTargetAtTime(0, this.ctx.currentTime, 0.004);   // no click
    try {
      voice.stop(this.ctx.currentTime + 0.03);
    } catch {
      // Already ended.
    }
  }

  seek(b, bytes) {
    const at = bytes / ((b.bits >> 3) * b.channels) / b.baseFrequency;
    const on = this.playing(b);
    b.offset = at;
    if (on) this.play(b);
  }

  released(b) {
    this.stop(b);
    b.samples = null;
  }

  changed(b, what) {
    if (what === 'frequency' && b.voice) {
      const { frequency } = b;
      const old = b.voice.playbackRate.value;
      b.done += (this.clock.seconds - b.at) * old;
      b.at = this.clock.seconds;
      b.voice.playbackRate.setTargetAtTime(frequency / b.baseFrequency, this.ctx.currentTime, 0.01);
    } else if (what === 'pan' && b.voice && !b.panner && b.pan) {
      b.panner = this.ctx.createStereoPanner();
      b.voice.disconnect();
      b.voice.connect(b.panner).connect(b.gain);
      this.apply(b);
    } else this.apply(b);
  }

  listenerChanged() {
    for (const b of this.voices) if (b.pos3d) this.apply(b);
  }
}
