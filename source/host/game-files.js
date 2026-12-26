// The original data files, fetched whole and kept in memory for the programs' synchronous reads.
import { fetchJson, fetchWith, SHORT } from '../fetch-retry.js';
import { hasFile } from '../files.js';

const MENU = /^(a2\.ini|a2mrcs?\.(img|ind))$/;

/** The stream without gzip, whether it still has it or not. */
async function unpacked(stream) {
  const reader = stream.getReader();
  let head = new Uint8Array(0);
  while (head.length < 2) {
    const { done, value } = await reader.read();
    if (done) break;
    const all = new Uint8Array(head.length + value.length);
    all.set(head);
    all.set(value, head.length);
    head = all;
  }
  const whole = new ReadableStream({
    start(c) { c.enqueue(head); },
    async pull(c) {
      const { done, value } = await reader.read();
      if (done) c.close();
      else c.enqueue(value);
    },
    cancel(why) { return reader.cancel(why); },
  });
  return head[0] === 0x1F && head[1] === 0x8B ? whole.pipeThrough(new DecompressionStream('gzip')) : whole;
}

export class GameFiles {
  constructor(vfs) {
    this.vfs = vfs;
    this.jobs = new Map();
    this.done = 0;
    this.total = 0;
    this.onProgress = null;
  }

  async open() {
    this.sizes = await fetchJson('game/files.json');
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
    // The release has gzip copies of files that shrink; a server may have unpacked one already.
    const path = 'game/files/' + name;
    const packed = typeof DecompressionStream === 'function' && hasFile(path + '.gz');
    const out = new Uint8Array(size);
    let at = 0;
    this.total += size;
    await fetchWith(packed ? path + '.gz' : path, undefined, async (r) => {
      this.done -= at; // what an earlier try had
      at = 0;
      const reader = (packed ? await unpacked(r.body) : r.body).getReader();
      for (;;) {
        const { done, value } = await reader.read();
        if (done) break;
        if (at + value.length > size) throw new Error(`${name}: more than ${size} bytes`);
        out.set(value, at);
        at += value.length;
        this.done += value.length;
        if (this.onProgress) this.onProgress();
      }
      return at < size ? SHORT : out;
    });
    this.vfs.add(name, out);
  }

  /** One file out of an archive: X.IND has a count and 24 bytes for each (name, offset), X.IMG the data. */
  async member(archive, name) {
    await Promise.all([this.file(archive + '.ind'), this.file(archive + '.img')]);
    const ind = this.vfs.read(archive + '.ind');
    const img = this.vfs.read(archive + '.img');
    const v = new DataView(ind.buffer, ind.byteOffset, ind.length);
    const count = v.getUint16(0, true);
    for (let k = 0; k < count; k++) {
      const at = 2 + k * 24;
      const n = String.fromCharCode(...ind.subarray(at, at + 20)).split('\0')[0].toLowerCase();
      if (n === name) return img.slice(v.getUint32(at + 20, true), k + 1 < count ? v.getUint32(at + 44, true) : img.length);
    }
    throw new Error(`${name} is not in ${archive}.img`);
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
