// The original data files, fetched whole and kept in memory for the programs' synchronous reads.
import { fetchOk } from '../fetch-retry.js';

const MENU = /^(a2\.ini|a2mrcs?\.(img|ind))$/;

export class GameFiles {
  constructor(vfs) {
    this.vfs = vfs;
    this.jobs = new Map();
    this.done = 0;
    this.total = 0;
    this.onProgress = null;
  }

  async open() {
    this.sizes = await (await fetchOk('game/files.json')).json();
    // Both programs look for the CD by this file's name; the films themselves are played by the page.
    this.vfs.add('a2intro.smk', new Uint8Array(1));
  }

  names(part) {
    return Object.keys(this.sizes).filter((n) => MENU.test(n) === (part === 'menu'));
  }

  /** Loads what the menu or the race needs. A failed file is asked for again by the next call. */
  load(part) {
    return Promise.all(this.names(part).map((n) => this.file(n)));
  }

  file(name) {
    let job = this.jobs.get(name);
    if (!job) {
      job = this.fetch(name).catch((e) => {
        this.jobs.delete(name);
        throw e;
      });
      this.jobs.set(name, job);
    }
    return job;
  }

  async fetch(name) {
    const size = this.sizes[name];
    const r = await fetchOk('game/files/' + name);
    const out = new Uint8Array(size);
    let at = 0;
    this.total += size;
    const reader = r.body.getReader();
    for (;;) {
      const { done, value } = await reader.read();
      if (done) break;
      if (at + value.length > size) throw new Error(`${name}: more than ${size} bytes`);
      out.set(value, at);
      at += value.length;
      this.done += value.length;
      if (this.onProgress) this.onProgress();
    }
    if (at !== size) throw new Error(`${name}: ${at} of ${size} bytes`);
    this.vfs.add(name, out);
  }

  progress(part) {
    let have = 0;
    let all = 0;
    for (const n of this.names(part)) {
      all += this.sizes[n];
      if (this.vfs.exists(n)) have += this.sizes[n];
    }
    return all ? have / all : 1;
  }
}
