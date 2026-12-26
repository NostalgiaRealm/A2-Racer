// KERNEL32, ADVAPI32 and WINMM as far as A2SPEL.DAT and A2MENU.DAT use them. Windows, messages and
// GDI are in windows.js, DirectX in directx.js.
import { GameExit } from './machine.js';
import { normalizePath } from './vfs.js';

const INVALID_HANDLE = 0xFFFFFFFF;
const GAME_DIR = 'C:\\A2RACER';
const CD_DRIVE = 'D';

export class Heap {
  constructor(m, base, limit) {
    this.m = m;
    this.bump = base;
    this.limit = limit;
    this.free = new Map();
    this.pageBump = limit;   // VirtualAlloc grows down from the limit
    this.bytesInUse = 0;
    this.peakInUse = 0;      // largest live total (16-byte rounded), for the heap checks
    this.allocs = 0;
    this.base = base;
  }

  /** Numbers for docs/validation.md: the region, its high-water marks and what is live. */
  stats() {
    let freeBytes = 0;
    for (const [n, list] of this.free) freeBytes += n * list.length;
    return {
      regionBytes: this.limit - this.base, bumpBytes: this.bump - this.base, pageBytes: this.limit - this.pageBump,
      liveBytes: this.bytesInUse, peakLiveBytes: this.peakInUse, freeListBytes: freeBytes, allocs: this.allocs,
    };
  }

  alloc(size, zero = false) {
    const n = Math.max(16, (size + 15) & ~15);
    const list = this.free.get(n);
    let p;
    if (list && list.length) {
      p = list.pop();
      if (zero) this.m.u8.fill(0, p, p + n);
    } else {
      p = this.bump + 16;
      this.bump = p + n;
      if (this.bump >= this.pageBump) throw new Error('out of game memory');
    }
    this.m.setU32(p - 16, n);
    this.m.setU32(p - 12, size);
    this.bytesInUse += n;
    this.allocs++;
    if (this.bytesInUse > this.peakInUse) this.peakInUse = this.bytesInUse;
    return p;
  }

  sizeOf(p) {
    return this.m.getU32(p - 12);
  }

  release(p) {
    if (!p) return;
    const n = this.m.getU32(p - 16);
    let list = this.free.get(n);
    if (!list) {
      list = [];
      this.free.set(n, list);
    }
    list.push(p);
    this.bytesInUse -= n;
  }

  realloc(p, size, zero = false) {
    const old = this.m.getU32(p - 16);
    const oldSize = this.m.getU32(p - 12);
    const n = Math.max(16, (size + 15) & ~15);
    if (n <= old) {
      this.m.setU32(p - 12, size);
      if (zero && size > oldSize) this.m.u8.fill(0, p + oldSize, p + size);
      return p;
    }
    const q = this.alloc(size, zero);
    this.m.u8.copyWithin(q, p, p + Math.min(oldSize, size));
    this.release(p);
    return q;
  }

  /** Page-aligned block for VirtualAlloc, zero on first use. */
  pages(size) {
    const n = (size + 0xFFFF) & ~0xFFFF;
    this.pageBump -= n;
    if (this.pageBump <= this.bump) throw new Error('out of game memory (pages)');
    return this.pageBump;
  }
}

/** The game's clock: only advances when the host says so. See race.js. */
export class VirtualClock {
  constructor() {
    this.seconds = 0;
    this.queries = 0;
    this.freq = 1193182;
  }

  advance(dt) {
    this.seconds += dt;
    this.queries = 0;
  }

  /** Code that spins on the clock inside one tick must still see time pass. */
  query() {
    if (++this.queries > 2000) this.seconds += 0.0005;
    return this.seconds;
  }
}

export function installWin32(m, host) {
  const { vfs, clock } = host;
  const { u8, u16, u32, i32 } = m;
  const heap = new Heap(m, m.layout.HEAP_BASE, m.layout.MEM_PAGES * 65536);
  host.heap = heap;
  let lastError = 0;
  const handles = new Map();
  let nextHandle = 0x100;
  const cmdLine = m.lowAlloc(32);
  m.writeCStr(cmdLine, host.program + (host.args ? ' ' + host.args : ''));
  const envBlock = m.lowAlloc(8);
  const K = 'KERNEL32.DLL!';
  const U = 'USER32.DLL!';
  const G = 'GDI32.DLL!';
  const W = 'WINMM.DLL!';

  // --- process and CRT start-up ---------------------------------------------
  m.api(K + 'GetVersion', 0, () => 0xC0000A04 | 0);    // Windows 98
  m.api(K + 'GetVersionExA', 1, (p) => {
    m.setU32(p + 4, 4);
    m.setU32(p + 8, 10);
    m.setU32(p + 12, 0x040A08AE);
    m.setU32(p + 16, 1);   // VER_PLATFORM_WIN32_WINDOWS
    u8[p + 20] = 0;
    return 1;
  });
  m.api(K + 'GetCommandLineA', 0, () => cmdLine);
  m.api(K + 'GetStartupInfoA', 1, (p) => {
    u8.fill(0, p, p + 68);
    m.setU32(p, 68);
    return 0;
  });
  m.api(K + 'GetModuleHandleA', 1, (p) => (p ? 0 : 0x00400000));
  m.api(K + 'GetModuleFileNameA', 3, (h, p, n) => m.writeCStr(p, GAME_DIR + '\\' + host.program, n));
  m.api(K + 'LoadLibraryA', 1, () => 0);
  m.api(K + 'GetProcAddress', 2, () => 0);
  m.api(K + 'ExitProcess', 1, (code) => {
    throw new GameExit(code);
  });
  m.api(K + 'TerminateProcess', 2, (h, code) => {
    throw new GameExit(code);
  });
  m.api(K + 'GetCurrentProcess', 0, () => 0xFFFFFFFF);
  m.api(K + 'GetLastError', 0, () => lastError);
  m.api(K + 'SetUnhandledExceptionFilter', 1, () => 0);
  m.api(K + 'UnhandledExceptionFilter', 1, () => 0);
  m.api(K + 'RaiseException', 4, (code) => {
    throw new Error('RaiseException ' + code.toString(16));
  });
  m.api(K + 'RtlUnwind', 4, () => 0);
  m.api(K + 'OutputDebugStringA', 1, () => 0);
  m.api(K + 'IsBadWritePtr', 2, () => 0);
  m.api(K + 'IsBadReadPtr', 2, () => 0);
  m.api(K + 'IsBadCodePtr', 1, () => 0);
  m.api(K + 'SetHandleCount', 1, (n) => n);
  m.api(K + 'GetStdHandle', 1, (n) => 0x10 + (n & 7));
  m.api(K + 'SetStdHandle', 2, () => 1);
  m.api(K + 'GetEnvironmentStrings', 0, () => envBlock);
  m.api(K + 'GetEnvironmentStringsW', 0, () => envBlock);
  m.api(K + 'FreeEnvironmentStringsA', 1, () => 1);
  m.api(K + 'FreeEnvironmentStringsW', 1, () => 1);
  m.api(K + 'SetEnvironmentVariableA', 2, () => 1);
  m.api(K + 'GetComputerNameA', 2, (p, sz) => {
    const n = m.writeCStr(p, 'A2RACER');
    m.setU32(sz, n);
    return 1;
  });
  m.api('ADVAPI32.DLL!GetUserNameA', 2, (p, sz) => {
    const n = m.writeCStr(p, 'Speler');
    m.setU32(sz, n + 1);
    return 1;
  });
  m.api(K + 'GetSystemInfo', 1, (p) => {
    u8.fill(0, p, p + 36);
    m.setU32(p + 4, 4096);
    m.setU32(p + 8, 0x00010000);
    m.setU32(p + 12, 0x7FFEFFFF);
    m.setU32(p + 16, 1);
    m.setU32(p + 20, 1);
    m.setU32(p + 24, 586);
    m.setU32(p + 28, 65536);
    return 0;
  });
  m.api(K + 'GlobalMemoryStatus', 1, (p) => {
    m.setU32(p, 32);
    m.setU32(p + 4, 50);
    m.setU32(p + 8, 256 << 20);
    m.setU32(p + 12, 128 << 20);
    m.setU32(p + 16, 512 << 20);
    m.setU32(p + 20, 256 << 20);
    m.setU32(p + 24, 2047 << 20);
    m.setU32(p + 28, 1024 << 20);
    return 0;
  });

  // --- heap -------------------------------------------------------------------
  m.api(K + 'HeapCreate', 3, () => 1);
  m.api(K + 'HeapDestroy', 1, () => 1);
  m.api(K + 'HeapAlloc', 3, (h, flags, size) => heap.alloc(size, (flags & 8) !== 0));
  m.api(K + 'HeapFree', 3, (h, flags, p) => {
    heap.release(p);
    return 1;
  });
  m.api(K + 'HeapReAlloc', 4, (h, flags, p, size) => heap.realloc(p, size, (flags & 8) !== 0));
  m.api(K + 'HeapSize', 3, (h, flags, p) => heap.sizeOf(p));
  m.api(K + 'LocalAlloc', 2, (flags, size) => heap.alloc(size, (flags & 0x40) !== 0));
  m.api(K + 'LocalFree', 1, (p) => {
    heap.release(p);
    return 0;
  });
  m.api(K + 'LocalReAlloc', 3, (p, size, flags) => heap.realloc(p, size, (flags & 0x40) !== 0));
  m.api(K + 'VirtualAlloc', 4, (addr, size) => (addr || heap.pages(size)));
  m.api(K + 'VirtualFree', 3, (addr, size, type) => {
    if (type & 0x4000 && size) u8.fill(0, addr, addr + size);
    return 1;
  });

  // --- time ---------------------------------------------------------------------
  m.api(K + 'QueryPerformanceFrequency', 1, (p) => {
    m.setU32(p, clock.freq);
    m.setU32(p + 4, 0);
    return 1;
  });
  m.api(K + 'QueryPerformanceCounter', 1, (p) => {
    const ticks = Math.floor(clock.query() * clock.freq);
    m.setU32(p, ticks % 4294967296);
    m.setU32(p + 4, Math.floor(ticks / 4294967296));
    return 1;
  });
  const msNow = () => {
    host.poll();
    return Math.floor(clock.query() * 1000) >>> 0;
  };
  m.api(K + 'GetTickCount', 0, msNow);
  m.api(W + 'timeGetTime', 0, msNow);
  const writeSystemTime = (p, d) => {
    m.setU16(p, d.getUTCFullYear());
    m.setU16(p + 2, d.getUTCMonth() + 1);
    m.setU16(p + 4, d.getUTCDay());
    m.setU16(p + 6, d.getUTCDate());
    m.setU16(p + 8, d.getUTCHours());
    m.setU16(p + 10, d.getUTCMinutes());
    m.setU16(p + 12, d.getUTCSeconds());
    m.setU16(p + 14, d.getUTCMilliseconds());
  };
  // host.fixedDate makes runs repeatable: the C runtime's time() seeds rand from this.
  const started = host.fixedDate ? new Date(host.fixedDate).getTime() : Date.now();
  // The race times itself with the time of day, so that follows the program's own clock.
  const nowDate = () => new Date(started + host.clock.seconds * 1000);
  m.api(K + 'GetSystemTime', 1, (p) => {
    writeSystemTime(p, nowDate());
    return 0;
  });
  m.api(K + 'GetLocalTime', 1, (p) => {
    const d = nowDate();
    writeSystemTime(p, new Date(d.getTime() - d.getTimezoneOffset() * 60000));
    return 0;
  });
  const writeFileTime = (p, ms) => {
    const t = BigInt(Math.floor(ms)) * 10000n + 116444736000000000n;
    m.setU32(p, Number(t & 0xFFFFFFFFn));
    m.setU32(p + 4, Number(t >> 32n));
  };
  m.api(K + 'GetSystemTimeAsFileTime', 1, (p) => {
    writeFileTime(p, nowDate().getTime());
    return 0;
  });
  m.api(K + 'FileTimeToLocalFileTime', 2, (a, b) => {
    m.setU32(b, m.getU32(a));
    m.setU32(b + 4, m.getU32(a + 4));
    return 1;
  });
  m.api(K + 'FileTimeToSystemTime', 2, (a, b) => {
    const t = (BigInt(m.getU32(a + 4)) << 32n) | BigInt(m.getU32(a));
    writeSystemTime(b, new Date(Number((t - 116444736000000000n) / 10000n)));
    return 1;
  });
  m.api(K + 'GetTimeZoneInformation', 1, (p) => {
    u8.fill(0, p, p + 172);
    return 0;
  });

  // --- locale -------------------------------------------------------------------
  m.api(K + 'GetACP', 0, () => 1252);
  m.api(K + 'GetOEMCP', 0, () => 437);
  m.api(K + 'GetCPInfo', 2, (cp, p) => {
    u8.fill(0, p, p + 18);
    m.setU32(p, 1);
    u8[p + 4] = 0x3F;
    return 1;
  });
  m.api(K + 'IsValidCodePage', 1, () => 1);
  m.api(K + 'IsValidLocale', 2, () => 1);
  m.api(K + 'EnumSystemLocalesA', 2, () => 1);
  m.api(K + 'GetUserDefaultLCID', 0, () => 0x0413);
  m.api(K + 'GetLocaleInfoA', 4, (lc, t, p, n) => {
    if (n) m.writeCStr(p, '', n);
    return 1;
  });
  m.api(K + 'GetLocaleInfoW', 4, (lc, t, p, n) => {
    if (n) m.setU16(p, 0);
    return 1;
  });
  m.api(K + 'MultiByteToWideChar', 6, (cp, fl, src, cb, dst, cw) => {
    let n = cb;
    if (n === 0xFFFFFFFF) {
      n = 0;
      while (u8[src + n]) n++;
      n++;
    }
    if (!cw) return n;
    n = Math.min(n, cw);
    for (let k = 0; k < n; k++) m.view.setUint16(dst + k * 2, u8[src + k], true);
    return n;
  });
  m.api(K + 'WideCharToMultiByte', 8, (cp, fl, src, cw, dst, cb) => {
    let n = cw;
    if (n === 0xFFFFFFFF) {
      n = 0;
      while (m.view.getUint16(src + n * 2, true)) n++;
      n++;
    }
    if (!cb) return n;
    n = Math.min(n, cb);
    for (let k = 0; k < n; k++) {
      const c = m.view.getUint16(src + k * 2, true);
      u8[dst + k] = c < 256 ? c : 0x3F;
    }
    return n;
  });
  const ctype1 = (c) => {
    let f = 0;
    if (c >= 0x41 && c <= 0x5A) f |= 0x81 | 0x100;
    if (c >= 0x61 && c <= 0x7A) f |= 0x82 | 0x100;
    if (c >= 0x30 && c <= 0x39) f |= 0x84;
    if (c === 0x20 || (c >= 9 && c <= 13)) f |= 0x08;
    if (c === 0x20) f |= 0x40;
    if (c < 0x20 || c === 0x7F) f |= 0x20;
    if ((c >= 0x21 && c <= 0x2F) || (c >= 0x3A && c <= 0x40) || (c >= 0x5B && c <= 0x60) || (c >= 0x7B && c <= 0x7E)) f |= 0x10;
    if ((c >= 0x41 && c <= 0x46) || (c >= 0x61 && c <= 0x66)) f |= 0x80;
    return f;
  };
  m.api(K + 'GetStringTypeA', 5, (lc, t, src, n, out) => {
    if (n === 0xFFFFFFFF) n = 0x7FFFFFFF;
    for (let k = 0; k < n; k++) {
      const c = u8[src + k];
      m.view.setUint16(out + k * 2, ctype1(c), true);
      if (!c && n === 0x7FFFFFFF) break;
    }
    return 1;
  });
  m.api(K + 'GetStringTypeW', 4, (t, src, n, out) => {
    if (n === 0xFFFFFFFF) n = 0x7FFFFFFF;
    for (let k = 0; k < n; k++) {
      const c = m.view.getUint16(src + k * 2, true);
      m.view.setUint16(out + k * 2, ctype1(c), true);
      if (!c && n === 0x7FFFFFFF) break;
    }
    return 1;
  });
  const lcmapChar = (c, fl) => {
    if (fl & 0x200 && c >= 0x61 && c <= 0x7A) return c - 32;
    if (fl & 0x100 && c >= 0x41 && c <= 0x5A) return c + 32;
    return c;
  };
  m.api(K + 'LCMapStringA', 6, (lc, fl, src, n, dst, cb) => {
    if (n === 0xFFFFFFFF) {
      n = 0;
      while (u8[src + n]) n++;
      n++;
    }
    if (!cb) return n;
    n = Math.min(n, cb);
    for (let k = 0; k < n; k++) u8[dst + k] = lcmapChar(u8[src + k], fl);
    return n;
  });
  m.api(K + 'LCMapStringW', 6, (lc, fl, src, n, dst, cb) => {
    if (n === 0xFFFFFFFF) {
      n = 0;
      while (m.view.getUint16(src + n * 2, true)) n++;
      n++;
    }
    if (!cb) return n;
    n = Math.min(n, cb);
    for (let k = 0; k < n; k++) m.view.setUint16(dst + k * 2, lcmapChar(m.view.getUint16(src + k * 2, true), fl), true);
    return n;
  });
  m.api(K + 'CompareStringA', 6, (lc, fl, a, na, b, nb) => {
    const sa = na === 0xFFFFFFFF ? m.cstr(a) : latin1At(a, na);
    const sb = nb === 0xFFFFFFFF ? m.cstr(b) : latin1At(b, nb);
    const x = fl & 1 ? sa.toLowerCase() : sa;
    const y = fl & 1 ? sb.toLowerCase() : sb;
    return x < y ? 1 : x > y ? 3 : 2;
  });
  m.api(K + 'CompareStringW', 6, () => 2);
  function latin1At(p, n) {
    let s = '';
    for (let k = 0; k < n; k++) s += String.fromCharCode(u8[p + k]);
    return s;
  }

  // --- files --------------------------------------------------------------------
  m.api(K + 'CreateFileA', 7, (pName, access, share, sec, disp) => {
    const path = m.cstr(pName);
    const write = (access & 0x40000000) !== 0;
    const stat = vfs.stat(path);
    if (!stat && (disp === 3 || disp === 5)) {
      // A last-resort fetch may still find it.
      if (!vfs.read(path)) {
        lastError = 2;
        return INVALID_HANDLE;
      }
    }
    if (stat && disp === 1) {
      lastError = 80;
      return INVALID_HANDLE;
    }
    const h = nextHandle++;
    const f = { path, pos: 0, write, data: null, size: 0, stat: vfs.stat(path) };
    if (disp === 2 || disp === 5 || (!stat && (disp === 1 || disp === 4))) {
      f.data = new Uint8Array(0);
      f.size = 0;
      f.dirty = true;
      if (write && disp !== 4) vfs.add(path, f.data);
    } else {
      const st = vfs.stat(path);
      f.size = st.size;
      f.rangeRead = st.rangeRead || null;
      f.data = f.rangeRead ? null : vfs.read(path);
      if (write) f.data = f.data.slice();
    }
    // debug.txt (DEBUG=1) is opened and closed for every line: one buffer that stays, up to 64 MB.
    if (write && /debug\.txt$/i.test(path)) {
      vfs.log ??= { path, data: new Uint8Array(1 << 16), size: 0, log: true };
      vfs.log.pos = 0;
      handles.set(h, vfs.log);
    } else handles.set(h, f);
    lastError = 0;
    return h;
  });
  const readAt = (f, pos, n, dst) => {
    if (f.rangeRead) f.rangeRead(pos, n, u8, dst);
    else u8.set(f.data.subarray(pos, pos + n), dst);
  };
  m.api(K + 'ReadFile', 5, (h, buf, n, pRead) => {
    const f = handles.get(h);
    if (!f) {
      if (pRead) m.setU32(pRead, 0);
      return h >= 0x10 && h < 0x18 ? 1 : 0;
    }
    const k = Math.max(0, Math.min(n, f.size - f.pos));
    if (k) readAt(f, f.pos, k, buf);
    f.pos += k;
    if (pRead) m.setU32(pRead, k);
    return 1;
  });
  m.api(K + 'WriteFile', 5, (h, buf, n, pDone) => {
    const f = handles.get(h);
    if (pDone) m.setU32(pDone, n);
    if (!f) {
      if (host.onStdout && h >= 0x10 && h < 0x18) {
        let s = '';
        for (let k = 0; k < n; k++) s += String.fromCharCode(u8[buf + k]);
        host.onStdout(s);
      }
      return 1;
    }
    const end = f.pos + n;
    if (f.log && end > 64e6) return 1;
    if (end > f.data.length) {
      const grown = new Uint8Array(Math.max(end, f.data.length * 2, 256));
      grown.set(f.data.subarray(0, f.size));
      f.data = grown;
    }
    f.data.set(u8.subarray(buf, buf + n), f.pos);
    f.pos = end;
    f.size = Math.max(f.size, end);
    f.dirty = true;
    return 1;
  });
  m.api(K + 'SetFilePointer', 4, (h, lo, pHi, method) => {
    const f = handles.get(h);
    if (!f) return INVALID_HANDLE;
    const d = m.getI32(m.esp + 8);
    const base = method === 0 ? 0 : method === 1 ? f.pos : f.size;
    f.pos = base + d;
    if (pHi) m.setU32(pHi, 0);
    return f.pos;
  });
  m.api(K + 'SetEndOfFile', 1, (h) => {
    const f = handles.get(h);
    if (f) {
      f.size = f.pos;
      f.dirty = true;
    }
    return 1;
  });
  m.api(K + 'FlushFileBuffers', 1, () => 1);
  m.api(K + 'GetFileType', 1, (h) => (handles.has(h) ? 1 : 2));
  m.api(K + 'CloseHandle', 1, (h) => {
    const f = handles.get(h);
    if (f) {
      if (f.dirty && !f.log) vfs.write(f.path, f.data.slice(0, f.size));
      handles.delete(h);
    }
    return 1;
  });
  // Files are read-only on the CD in the original; the port keeps saves elsewhere (persist.js).
  m.api(K + 'GetFileAttributesA', 1, (p) => {
    const name = m.cstr(p);
    if (vfs.exists(name)) return 0x80;
    if (vfs.isDirectory(name)) return 0x10;
    lastError = 2;
    return INVALID_HANDLE;
  });
  m.api(K + 'GetCurrentDirectoryA', 2, (n, p) => m.writeCStr(p, GAME_DIR, n));
  m.api(K + 'GetFullPathNameA', 4, (pName, n, p, pFile) => {
    const name = m.cstr(pName);
    const full = /^[a-zA-Z]:/.test(name) ? name : GAME_DIR + '\\' + name.replace(/^\.\\/, '');
    const len = m.writeCStr(p, full, n);
    if (pFile) m.setU32(pFile, p + full.lastIndexOf('\\') + 1);
    return len;
  });
  // The programs look for a2intro.smk on the first CD-ROM drive. C: is the game folder, D: the disc:
  // both are the same files here.
  m.api(K + 'GetDriveTypeA', 1, (p) => {
    const s = (p ? m.cstr(p) : 'C:\\').toUpperCase();
    return s[0] === 'C' ? 3 : s[0] === CD_DRIVE ? 5 : 1;
  });
  const finds = new Map();
  const writeFind = (p, name, size) => {
    u8.fill(0, p, p + 320);
    m.setU32(p, 0x80);
    m.setU32(p + 32, size);
    m.writeCStr(p + 44, name, 260);
  };
  m.api(K + 'FindFirstFileA', 2, (pName, p) => {
    const pat = normalizePath(m.cstr(pName));
    const re = new RegExp('^' + pat.replace(/[.+^${}()|[\]\\]/g, '\\$&').replace(/\*/g, '.*').replace(/\?/g, '.') + '$');
    const list = vfs.list().filter((x) => re.test(x));
    if (!list.length) {
      lastError = 2;
      return INVALID_HANDLE;
    }
    const h = nextHandle++;
    finds.set(h, { list, at: 1 });
    writeFind(p, list[0], vfs.stat(list[0]).size);
    return h;
  });
  m.api(K + 'FindClose', 1, (h) => {
    finds.delete(h);
    return 1;
  });

  // --- INI ------------------------------------------------------------------------
  // Windows looks in its own folder for a bare file name. The game passes names it
  // builds itself, and they all live in the game folder here.
  m.api(K + 'GetPrivateProfileIntA', 4, (s, k, d, f) => {
    const v = vfs.iniGet(m.cstr(f), m.cstr(s), m.cstr(k));
    if (v === null || v === '') return d;
    const n = parseInt(v, 10);
    return Number.isNaN(n) ? 0 : n;
  });
  m.api(K + 'GetPrivateProfileStringA', 6, (s, k, d, p, n, f) => {
    const file = m.cstr(f);
    if (!s || !k) {
      const ini = vfs.parsedIni(file);
      const items = !s ? ini.sections() : ini.keys(m.cstr(s));
      let at = p;
      const end = p + n - 1;
      for (const it of items) {
        if (at + it.length + 1 >= end) break;
        at += m.writeCStr(at, it) + 1;
      }
      u8[at] = 0;
      return at - p;
    }
    let v = vfs.iniGet(file, m.cstr(s), m.cstr(k));
    if (v === null) v = d ? m.cstr(d) : '';
    else if (v.length >= 2 && ((v[0] === '"' && v[v.length - 1] === '"') || (v[0] === "'" && v[v.length - 1] === "'"))) v = v.slice(1, -1);
    if (!n) return 0;
    return m.writeCStr(p, v, n);
  });
  m.api(K + 'WritePrivateProfileStringA', 4, (s, k, v, f) => {
    vfs.iniSet(m.cstr(f), m.cstr(s), k ? m.cstr(k) : null, v ? m.cstr(v) : null);
    return 1;
  });

  const format = (fmt, ap) => fmt.replace(/%(-?0?\d*)(l?)([sdxXuc%])/g, (all, w, l, t) => {
    if (t === '%') return '%';
    const v = m.getU32(ap);
    ap += 4;
    let r;
    if (t === 's') r = m.cstr(v);
    else if (t === 'd') r = String(v | 0);
    else if (t === 'u') r = String(v);
    else if (t === 'x') r = v.toString(16);
    else if (t === 'X') r = v.toString(16).toUpperCase();
    else r = String.fromCharCode(v & 0xFF);
    const wn = parseInt(w, 10);
    if (wn) r = w[0] === '-' ? r.padEnd(-wn) : r.padStart(wn, w[0] === '0' ? '0' : ' ');
    return r;
  });
  m.bindRaw(U + 'wsprintfA', 0, (esp) => m.writeCStr(m.getU32(esp + 4), format(m.cstr(m.getU32(esp + 8)), esp + 12)));
  m.api(U + 'wvsprintfA', 3, (dst, f, ap) => m.writeCStr(dst, format(m.cstr(f), ap)));
  m.api(K + 'lstrlenA', 1, (p) => (p ? m.cstr(p).length : 0));
  m.api(K + 'lstrcpyA', 2, (d, p) => {
    m.writeCStr(d, m.cstr(p));
    return d;
  });
  m.api(K + 'lstrcpynA', 3, (d, p, n) => {
    m.writeCStr(d, m.cstr(p), n);
    return d;
  });
  m.api(K + 'lstrcatA', 2, (d, p) => {
    m.writeCStr(d + m.cstr(d).length, m.cstr(p));
    return d;
  });
  m.api(K + 'lstrcmpA', 2, (a, b) => {
    const x = m.cstr(a);
    const y = m.cstr(b);
    return x < y ? -1 : x > y ? 1 : 0;
  });

  // --- registry: nothing there --------------------------------------------------------
  m.api('ADVAPI32.DLL!RegOpenKeyExA', 5, () => 2);
  m.api('ADVAPI32.DLL!RegQueryValueExA', 6, () => 2);
  m.api('ADVAPI32.DLL!RegCloseKey', 1, () => 0);

  // --- one thread, one console: the Watcom runtime asks for these at start-up -----------
  const tls = [];
  m.api(K + 'TlsAlloc', 0, () => tls.push(0) - 1);
  m.api(K + 'TlsFree', 1, () => 1);
  m.api(K + 'TlsGetValue', 1, (i) => tls[i]);
  m.api(K + 'TlsSetValue', 2, (i, v) => {
    tls[i] = v;
    return 1;
  });
  m.api(K + 'GetCurrentThreadId', 0, () => 1);
  m.api(K + 'GetCurrentThread', 0, () => 0xFFFFFFFE);
  m.api(K + 'GetCurrentProcessId', 0, () => 1);
  m.api(K + 'CreateMutexA', 3, () => 0x20);
  m.api(K + 'CreateEventA', 4, () => 0x21);
  m.api(K + 'SetEvent', 1, () => 1);
  m.api(K + 'ReleaseMutex', 1, () => 1);
  m.api(K + 'WaitForSingleObject', 2, () => 0);
  m.api(K + 'SetConsoleCtrlHandler', 2, () => 1);
  m.api(K + 'GetConsoleMode', 2, () => 0);
  m.api(K + 'SetConsoleMode', 2, () => 0);
  m.api(K + 'WriteConsoleA', 5, (h, p, n, done) => {
    m.setU32(done, n);
    return 1;
  });
  m.api(K + 'DeleteFileA', 1, (p) => {
    const name = m.cstr(p);
    if (!vfs.exists(name)) {
      lastError = 2;
      return 0;
    }
    vfs.remove(name);
    return 1;
  });
  m.api(K + 'Sleep', 1, (ms) => {
    host.sleepUntil = clock.seconds + ms / 1000;
    m.pause('sleep');
    return 0;
  });

  // --- joystick 0: gamepads and the touch wheel. input.joyX/joyY are -1..1 (Y -1 = up = gas).
  const JOYERR_UNPLUGGED = 167;
  const AXIS_MAX = 0xffff;
  const present = (id) => id === 0 && host.joystickPresent;
  m.api(W + 'joyGetDevCapsA', 3, (id, p) => {
    if (!present(id)) return JOYERR_UNPLUGGED;
    m.u8.fill(0, p, p + 0x194);
    m.setU16(p, 0x045e);
    m.writeCStr(p + 4, 'Virtual wheel', 32);
    for (const [off, v] of [[36, 0], [40, AXIS_MAX], [44, 0], [48, AXIS_MAX], [52, 0], [56, AXIS_MAX], [60, 4], [64, 10], [68, 1000], [88, 2], [92, 4], [96, 2]]) m.setU32(p + off, v);
    return 0;
  });
  m.api(W + 'joyGetNumDevs', 0, () => (host.joystickPresent ? 1 : 0));
  m.api(W + 'joyGetPosEx', 2, (id, p) => {
    if (!present(id)) return JOYERR_UNPLUGGED;
    const i = host.input;
    const axis = (v) => Math.max(0, Math.min(AXIS_MAX, Math.round(((v || 0) + 1) * (AXIS_MAX / 2))));
    m.setU32(p + 8, axis(i && i.joyX));
    m.setU32(p + 12, axis(i && i.joyY));
    m.setU32(p + 32, (i && i.joyButtons) || 0);
    return 0;
  });

  return { heap, handles };
}
