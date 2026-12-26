// USER32 and GDI32 as far as the two programs use them: one full-screen window with owner-drawn
// BUTTON and single-line EDIT child windows (the library's forms.cpp, buttons.cpp, editbox.cpp),
// a message queue, timers, focus, and text drawn into a DirectDraw surface.

const WM = {
  CREATE: 0x01, DESTROY: 0x02, SETFOCUS: 0x07, KILLFOCUS: 0x08, ENABLE: 0x0A, SETTEXT: 0x0C, GETTEXT: 0x0D, PAINT: 0x0F,
  CLOSE: 0x10, QUIT: 0x12, DRAWITEM: 0x2B, SETFONT: 0x30, EM_GETLINE: 0xC4, EM_LIMITTEXT: 0xC5, KEYDOWN: 0x100, KEYUP: 0x101,
  CHAR: 0x102, SYSKEYDOWN: 0x104, TIMER: 0x113, CTLCOLOREDIT: 0x133, LBUTTONDOWN: 0x201, LBUTTONUP: 0x202,
};
const ODS = { SELECTED: 1, DISABLED: 4, FOCUS: 16 };
const MAIN = 0x1000;

export function installWindows(m, host) {
  const { u8, u16, u32, i32 } = m;
  const { clock, input } = host;
  const U = 'USER32.DLL!';
  const G = 'GDI32.DLL!';
  const windows = new Map();
  const queue = [];
  const timers = new Map();
  const classes = new Map();
  let nextHwnd = MAIN;
  let nextTimer = 1;
  let focus = 0;
  let cursorCount = 0;
  const msNow = () => Math.floor(clock.seconds * 1000) >>> 0;
  const DEF_BUTTON = m.makeThunk('BUTTON window procedure', 16, (esp) => buttonProc(...args4(esp)));
  const DEF_EDIT = m.makeThunk('EDIT window procedure', 16, (esp) => editProc(...args4(esp)));
  const DEF_STATIC = m.makeThunk('STATIC window procedure', 16, () => 0);
  const args4 = (esp) => [windows.get(u32[(esp + 4) >> 2]), u32[(esp + 8) >> 2], u32[(esp + 12) >> 2], u32[(esp + 16) >> 2]];
  const drawItem = m.lowAlloc(48);
  const send = (hwnd, msg, w = 0, l = 0) => {
    const win = windows.get(hwnd);
    return win && win.proc ? m.call(win.proc, [hwnd, msg, w, l]) : 0;
  };
  const post = (hwnd, msg, w = 0, l = 0) => queue.push({ hwnd, msg, w, l });
  host.windows = { windows, send, post, main: MAIN, get focus() { return focus; }, get cursorVisible() { return cursorCount >= 0; } };

  // --- window classes and windows -------------------------------------------------------
  m.api(U + 'RegisterClassA', 1, (p) => {
    classes.set(m.cstr(u32[(p + 36) >> 2]).toUpperCase(), u32[(p + 4) >> 2]);
    return 0xC000;
  });
  m.api(U + 'CreateWindowExA', 12, (ex, pClass, pTitle, style, x, y, w, h, parent, id) => {
    const cls = m.cstr(pClass).toUpperCase();
    const hwnd = nextHwnd;
    nextHwnd += 4;
    const win = {
      hwnd, cls, style, x: x | 0, y: y | 0, w: w | 0, h: h | 0, parent, id, enabled: true, dirty: true,
      proc: cls === 'BUTTON' ? DEF_BUTTON : cls === 'EDIT' ? DEF_EDIT : classes.get(cls) || DEF_STATIC, text: '', caret: 0, font: 0, limit: 30000,
    };
    windows.set(hwnd, win);
    if (hwnd === MAIN) {
      send(hwnd, 0x81);
      send(hwnd, WM.CREATE);
      focus = hwnd;
    }
    return hwnd;
  });
  m.api(U + 'DestroyWindow', 1, (hwnd) => {
    const win = windows.get(hwnd);
    if (!win) return 0;
    send(hwnd, WM.DESTROY);
    windows.delete(hwnd);
    if (focus === hwnd) focus = MAIN;
    return 1;
  });
  m.api(U + 'ShowWindow', 2, () => 0);
  m.api(U + 'UpdateWindow', 1, () => 1);
  m.api(U + 'EnableWindow', 2, (hwnd, on) => {
    const win = windows.get(hwnd);
    if (!win) return 0;
    const was = win.enabled;
    win.enabled = on !== 0;
    if (was !== win.enabled) send(hwnd, WM.ENABLE, on ? 1 : 0);
    return was ? 0 : 1;
  });
  m.api(U + 'GetWindowLongA', 2, (hwnd, idx) => ((idx | 0) === -4 ? windows.get(hwnd).proc : 0));
  m.api(U + 'SetWindowLongA', 3, (hwnd, idx, v) => {
    const win = windows.get(hwnd);
    if ((idx | 0) !== -4) return 0;
    const old = win.proc;
    win.proc = v;
    return old;
  });
  m.api(U + 'CallWindowProcA', 5, (proc, hwnd, msg, w, l) => m.call(proc, [hwnd, msg, w, l]));
  m.api(U + 'InvalidateRect', 3, (hwnd) => {
    const win = windows.get(hwnd);
    if (win) win.dirty = true;
    return 1;
  });
  const setFocus = (hwnd) => {
    const win = windows.get(hwnd);
    if (!win || !win.enabled) return 0;
    const old = focus;
    if (old === hwnd) return old;
    focus = hwnd;
    if (windows.has(old)) send(old, WM.KILLFOCUS, hwnd);
    send(hwnd, WM.SETFOCUS, old);
    return old || MAIN;
  };
  m.api(U + 'SetFocus', 1, setFocus);
  m.api(U + 'GetFocus', 0, () => focus);
  m.api(U + 'GetActiveWindow', 0, () => MAIN);
  m.api(U + 'LoadIconA', 2, () => 0x2000);
  m.api(U + 'LoadCursorA', 2, () => 0x2001);
  m.api(U + 'SetCursor', 1, () => 0);
  m.api(U + 'ShowCursor', 1, (show) => (cursorCount += show ? 1 : -1));
  m.api(U + 'GetSystemMetrics', 1, (n) => (n === 0 ? host.screen.width : n === 1 ? host.screen.height : 0));
  m.api(U + 'SetRect', 5, (p, l, t, r, b) => {
    i32.set([l, t, r, b], p >> 2);
    return 1;
  });
  m.api(U + 'GetClientRect', 2, (h, p) => {
    i32.set([0, 0, host.screen.width, host.screen.height], p >> 2);
    return 1;
  });
  m.api(U + 'GetWindowRect', 2, (h, p) => {
    i32.set([0, 0, host.screen.width, host.screen.height], p >> 2);
    return 1;
  });
  m.api(U + 'ClientToScreen', 2, () => 1);
  m.api(U + 'GetCursorPos', 1, (p) => {
    host.poll();
    i32[p >> 2] = input.mouseX;
    i32[(p + 4) >> 2] = input.mouseY;
    return 1;
  });
  m.api(U + 'SetCursorPos', 2, (x, y) => {
    input.mouseX = x | 0;
    input.mouseY = y | 0;
    return 1;
  });
  m.api(U + 'GetAsyncKeyState', 1, (vk) => {
    host.poll();
    return input.keyDown(vk) ? 0xFFFF8000 : 0;
  });
  m.api(U + 'GetKeyState', 1, (vk) => {
    host.poll();
    return input.keyDown(vk) ? 0xFFFF8000 : 0;
  });

  // --- messages ----------------------------------------------------------------------------
  const fill = (p, e) => {
    u32.set([e.hwnd, e.msg, e.w, e.l, msNow(), 0, 0], p >> 2);
    return 1;
  };
  m.api(U + 'PeekMessageA', 5, (p, hwnd, lo, hi, flags) => {
    host.poll();
    if (input.takeEvents) for (const e of input.takeEvents()) queueInput(e);
    if (queue.length) return fill(p, flags & 1 ? queue.shift() : queue[0]);
    for (const win of windows.values()) {
      if (win.dirty && win.hwnd !== MAIN) {
        win.dirty = false;
        return fill(p, { hwnd: win.hwnd, msg: WM.PAINT, w: 0, l: 0 });
      }
    }
    for (const [id, t] of timers) {
      if (clock.seconds >= t.next) {
        t.next = clock.seconds + t.every;
        return fill(p, { hwnd: t.hwnd, msg: WM.TIMER, w: id, l: 0 });
      }
    }
    return 0;
  });
  /** Input from the page: { type: 'key', down, vk, char } or { type: 'mouse', down, button, x, y }. */
  const queueInput = (e) => {
    if (e.type === 'key') {
      const msg = e.down ? (input.keyDown(0x12) && e.vk !== 0x12 ? WM.SYSKEYDOWN : WM.KEYDOWN) : WM.KEYUP;
      post(focus || MAIN, msg, e.vk, 1);
      if (e.down && e.char) post(focus || MAIN, WM.CHAR, e.char.charCodeAt(0) & 0xFF, 1);
      return;
    }
    const over = [...windows.values()].reverse().find((w) => w.hwnd !== MAIN && w.enabled && e.x >= w.x && e.y >= w.y && e.x < w.x + w.w && e.y < w.y + w.h);
    const target = over || windows.get(MAIN);
    if (!target) return;
    const l = (((e.y - target.y) & 0xFFFF) << 16) | ((e.x - target.x) & 0xFFFF);
    post(target.hwnd, e.button === 2 ? (e.down ? 0x204 : 0x205) : e.down ? WM.LBUTTONDOWN : WM.LBUTTONUP, e.down ? 1 : 0, l);
  };
  m.api(U + 'TranslateMessage', 1, () => 0);
  m.api(U + 'DispatchMessageA', 1, (p) => send(u32[p >> 2], u32[(p + 4) >> 2], u32[(p + 8) >> 2], u32[(p + 12) >> 2]));
  m.api(U + 'PostMessageA', 4, (hwnd, msg, w, l) => {
    post(hwnd, msg, w, l);
    return 1;
  });
  m.api(U + 'SendMessageA', 4, send);
  m.api(U + 'PostQuitMessage', 1, (code) => {
    post(MAIN, WM.QUIT, code);
    return 0;
  });
  m.api(U + 'DefWindowProcA', 4, (hwnd, msg) => {
    if (msg === WM.CLOSE) {
      send(hwnd, WM.DESTROY);
      windows.delete(hwnd);
    }
    return msg === 0x81 ? 1 : 0;
  });
  m.api(U + 'BeginPaint', 2, () => dcOf(host.primary));
  m.api(U + 'EndPaint', 2, () => 1);
  m.api(U + 'SetTimer', 4, (hwnd, id, ms) => {
    const n = id || nextTimer++;
    timers.set(n, { hwnd, every: ms / 1000, next: clock.seconds + ms / 1000 });
    return n;
  });
  m.api(U + 'KillTimer', 2, (hwnd, id) => (timers.delete(id) ? 1 : 0));
  const box = (text, caption) => {
    host.onMessageBox(caption, text);
    return 1;
  };
  m.api(U + 'MessageBoxExA', 5, (h, text, caption) => box(m.cstr(text), caption ? m.cstr(caption) : ''));
  m.api(U + 'MessageBoxA', 4, (h, text, caption) => box(m.cstr(text), caption ? m.cstr(caption) : ''));

  // --- the two standard controls -----------------------------------------------------------
  const drawButton = (win, state) => {
    u32.set([4, win.id, 0, 3, state, win.hwnd, dcOf(host.primary), 0, 0, win.w, win.h, 0], drawItem >> 2);
    send(win.parent, WM.DRAWITEM, win.id, drawItem);
  };
  const buttonState = (win) => (win.enabled ? (focus === win.hwnd ? ODS.FOCUS : 0) : ODS.DISABLED);
  function buttonProc(win, msg) {
    if (!win) return 0;
    if (msg === WM.PAINT || msg === WM.SETFOCUS || msg === WM.KILLFOCUS || msg === WM.ENABLE) drawButton(win, buttonState(win));
    else if (msg === WM.LBUTTONDOWN) {
      setFocus(win.hwnd);
      drawButton(win, ODS.FOCUS | ODS.SELECTED);
    } else if (msg === WM.LBUTTONUP) drawButton(win, buttonState(win));
    return 0;
  }
  // A window's own device context knows only the 20 fixed colours of Windows in a 256-colour mode: the
  // first and last ten palette entries. The game puts its own colours there, so the red field it asks
  // for is dark grey on the screen (docs/evidence/original-screens/name.png).
  const FIXED = [[0, 0, 0], [128, 0, 0], [0, 128, 0], [128, 128, 0], [0, 0, 128], [128, 0, 128], [0, 128, 128], [192, 192, 192], [192, 220, 192], [166, 202, 240],
    [255, 251, 240], [160, 160, 164], [128, 128, 128], [255, 0, 0], [0, 255, 0], [255, 255, 0], [0, 0, 255], [255, 0, 255], [0, 255, 255], [255, 255, 255]];
  const fixedIndex = (s, color) => {
    if (s.format.bits !== 8) return s.nearest(color);
    const c = [color & 0xFF, (color >> 8) & 0xFF, (color >> 16) & 0xFF];
    const far = FIXED.map((f) => f.reduce((sum, v, k) => sum + (v - c[k]) ** 2, 0));
    const k = far.indexOf(Math.min(...far));
    return k < 10 ? k : 236 + k;
  };
  const paintEdit = (win) => {
    const s = host.primary;
    if (!s) return;
    const dc = dcOf(s);
    const state = dcs.get(dc);
    const brush = send(win.parent, WM.CTLCOLOREDIT, dc, win.hwnd);
    s.fillRect(win.x, win.y, win.x + win.w, win.y + win.h, fixedIndex(s, (objects.get(brush) || { color: 0 }).color));
    const font = objects.get(win.font) || SYSTEM_FONT;
    const saved = state.mode;
    state.mode = 1;
    drawText(s, win.x, win.y, win.text, font, state, win);
    if (focus === win.hwnd) {
      const cx = win.x + host.text.measure(font, win.text.slice(0, win.caret)).width;
      const ch = Math.min(win.h, host.text.measure(font, 'W').height);
      if (cx + 1 <= win.x + win.w) s.fillRect(cx, win.y, cx + 1, win.y + ch, s.nearest(state.color));
    }
    state.mode = saved;
    s.touched();
  };
  function editProc(win, msg, w, l) {
    if (!win) return 0;
    switch (msg) {
      case WM.PAINT: case WM.SETFOCUS: case WM.KILLFOCUS: case WM.ENABLE:
        paintEdit(win);
        return 0;
      case WM.SETFONT: win.font = w; return 0;
      case WM.SETTEXT:
        win.text = l ? m.cstr(l) : '';
        win.caret = win.text.length;
        win.dirty = true;
        return 1;
      case WM.GETTEXT: return m.writeCStr(l, win.text, w);
      case WM.EM_GETLINE: {
        const n = Math.min(m.view.getUint16(l, true), win.text.length);
        for (let k = 0; k < n; k++) u8[l + k] = win.text.charCodeAt(k) & 0xFF;
        if (n < m.view.getUint16(l, true)) u8[l + n] = 0;
        return n;
      }
      case WM.EM_LIMITTEXT: win.limit = w || 30000; return 0;
      case WM.LBUTTONDOWN: {
        const x = l & 0xFFFF;
        const font = objects.get(win.font) || SYSTEM_FONT;
        win.caret = 0;
        while (win.caret < win.text.length && host.text.measure(font, win.text.slice(0, win.caret + 1)).width <= x) win.caret++;
        setFocus(win.hwnd);
        paintEdit(win);
        return 0;
      }
      case WM.KEYDOWN:
        if (w === 0x25) win.caret = Math.max(0, win.caret - 1);
        else if (w === 0x27) win.caret = Math.min(win.text.length, win.caret + 1);
        else if (w === 0x24) win.caret = 0;
        else if (w === 0x23) win.caret = win.text.length;
        else if (w === 0x2E) win.text = win.text.slice(0, win.caret) + win.text.slice(win.caret + 1);
        else return 0;
        paintEdit(win);
        return 0;
      case WM.CHAR: {
        if (w === 8) {
          if (!win.caret) return 0;
          win.text = win.text.slice(0, win.caret - 1) + win.text.slice(win.caret);
          win.caret--;
        } else if (w >= 32) {
          const next = win.text.slice(0, win.caret) + String.fromCharCode(w) + win.text.slice(win.caret);
          // Without ES_AUTOHSCROLL the control takes no more text than fits.
          const font = objects.get(win.font) || SYSTEM_FONT;
          if (next.length > win.limit || host.text.measure(font, next).width >= win.w) return 0;
          win.text = next;
          win.caret++;
        } else return 0;
        paintEdit(win);
        return 0;
      }
      default: return 0;
    }
  }

  // --- GDI ------------------------------------------------------------------------------------
  const objects = new Map();
  let nextObject = 0x4000;
  const SYSTEM_FONT = { type: 'font', face: 'System', height: 16, weight: 700 };
  const add = (o) => {
    objects.set(nextObject, o);
    return nextObject++;
  };
  const dcs = new Map();
  function dcOf(surface) {
    if (!surface) return 0;
    if (!surface.dc) {
      surface.dc = 0x3000 + dcs.size;
      dcs.set(surface.dc, { surface, color: 0, back: 0xFFFFFF, mode: 2, font: SYSTEM_FONT });
    }
    return surface.dc;
  }
  host.dcOf = dcOf;
  m.api(G + 'CreateFontA', 14, (h, w, e, o, weight, italic, under, strike, cs, op, cp, q, pitch, face) => add({ type: 'font', height: Math.abs(h | 0), weight, italic: italic !== 0, face: m.cstr(face) }));
  m.api(G + 'CreateSolidBrush', 1, (color) => add({ type: 'brush', color }));
  m.api(G + 'DeleteObject', 1, (h) => (objects.delete(h) ? 1 : 0));
  m.api(G + 'SelectObject', 2, (dc, h) => {
    const d = dcs.get(dc);
    const o = objects.get(h);
    if (d && o && o.type === 'font') d.font = o;
    return 0x4000;
  });
  const setter = (key) => (dc, v) => {
    const d = dcs.get(dc);
    const old = d[key];
    d[key] = v;
    return old;
  };
  m.api(G + 'SetTextColor', 2, setter('color'));
  m.api(G + 'SetBkColor', 2, setter('back'));
  m.api(G + 'SetBkMode', 2, setter('mode'));
  function drawText(s, x, y, text, font, d, clip) {
    if (!text) return;
    const t = host.text.render(font, text);
    const color = s.nearest(d.color);
    if (d.mode === 2) s.fillRect(x, y, x + t.width, y + t.height, s.nearest(d.back));
    const right = clip ? clip.x + clip.w : s.width;
    const bottom = clip ? clip.y + clip.h : s.height;
    for (let j = 0; j < t.height; j++) {
      for (let k = 0; k < t.width; k++) {
        if (t.mask[j * t.width + k] && x + k >= 0 && x + k < right && y + j >= 0 && y + j < bottom) s.setPixel(x + k, y + j, color);
      }
    }
    s.touched();
  }
  const latin = (p, n) => {
    let s = '';
    for (let k = 0; k < n; k++) s += String.fromCharCode(u8[p + k]);
    return s;
  };
  m.api(G + 'TextOutA', 5, (dc, x, y, p, n) => {
    const d = dcs.get(dc);
    drawText(d.surface, x | 0, y | 0, latin(p, n), d.font, d);
    return 1;
  });
  m.api(G + 'ExtTextOutA', 8, (dc, x, y, opt, rect, p, n) => {
    const d = dcs.get(dc);
    drawText(d.surface, x | 0, y | 0, latin(p, n), d.font, d);
    return 1;
  });
  m.api(G + 'GetTextExtentPoint32A', 4, (dc, p, n, out) => {
    const r = host.text.measure(dcs.get(dc).font, latin(p, n));
    i32[out >> 2] = r.width;
    i32[(out + 4) >> 2] = r.height;
    return 1;
  });
  m.api(G + 'GetPixel', 3, (dc, x, y) => dcs.get(dc).surface.getColor(x | 0, y | 0));
  m.api(G + 'SetPixel', 4, (dc, x, y, color) => {
    const s = dcs.get(dc).surface;
    s.setPixel(x | 0, y | 0, s.nearest(color));
    s.touched();
    return color;
  });
  m.api(G + 'GetSystemPaletteEntries', 4, (dc, first, n, p) => {
    if (host.palette && p) u8.copyWithin(p, host.palette.ptr + first * 4, host.palette.ptr + (first + n) * 4);
    return n;
  });
  m.api(U + 'GetDC', 1, () => dcOf(host.primary));
  m.api(U + 'ReleaseDC', 2, () => 1);
}
