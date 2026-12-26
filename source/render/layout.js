// Where the picture goes. The game draws in its own mode (640x480 or 320x200 on a 4:3 tube). The 3D
// view fills the whole window; the flat parts (texts, gauges, dashboard) keep their size and move to
// the edges. Menus and the loading picture stay 4:3 in the middle.

import { ROWS, SIDE, SIDE_TOP } from './dashboard.js';

const RATIO = 4 / 3;

/**
 * What the race draws over the middle of the picture, in mode pixels: [x, y, width, height] without and
 * with the dashboard, from fn 0x40c814 and the sizes of its pictures. They cross the lines between the
 * parts below, so each stays in one piece. The dashboard of the 320 mode does not exist.
 */
const TICKET = [[160, 100, 320, 194], [160, 60, 320, 194]];
const CARDS = {
  640: {
    3: [[[234, 86, 173, 225]], [[234, 46, 173, 221], [300, 267, 107, 4]]],  // the flag; its pole ends beside the steering wheel
    4: TICKET.map((c) => [c]),                                               // the ticket
    6: TICKET.map((c) => [c]),                                               // no money for the ticket
    9: [[[160, 140, 320, 194]], [[160, 100, 320, 194]]],                     // the pause
  },
  320: {
    3: [[[116, 45, 87, 112]]],
    4: [[[75, 30, 160, 98]]],
    6: [[[75, 30, 160, 98]]],
    9: [[[80, 50, 160, 98]]],
  },
};

/** The pieces that stay whole in this state of the race (0x458c64). */
export function cardsOf(state, width, dashboard) {
  const c = (CARDS[width] || {})[state];
  return c ? c[dashboard && c[1] ? 1 : 0] : null;
}

/** A part without the rectangle c, as up to four parts. */
function without(p, [x, y, w, h], sx, sy) {
  const x0 = Math.max(p.x, x);
  const x1 = Math.min(p.x + p.w, x + w);
  const y0 = Math.max(p.y, y);
  const y1 = Math.min(p.y + p.h, y + h);
  if (x0 >= x1 || y0 >= y1) return [p];
  const piece = (a, b, c, d) => ({ ...p, x: a, y: b, w: c - a, h: d - b, dx: p.dx + (a - p.x) * sx, dy: p.dy + (b - p.y) * sy });
  return [
    piece(p.x, p.y, p.x + p.w, y0), piece(p.x, y1, p.x + p.w, p.y + p.h), piece(p.x, y0, x0, y1), piece(x1, y0, p.x + p.w, y1),
  ].filter((q) => q.w > 0 && q.h > 0);
}

/**
 * width, height: the window in device pixels; mode: { width, height }; viewport: the 3D part of the
 * mode, or null for a flat picture; insets: device pixels kept free (notch, touch controls); cards: what
 * cardsOf gives for this picture.
 * Returns { sx, sy: size of a mode pixel, x3d, y3d: window place of mode pixel 0,0 for the 3D view,
 * parts: [{ x, y, w, h (mode pixels), dx, dy (window pixels) }], sides: the same for the picture that
 * goes on with the dashboard (dashboard.js), or null }.
 */
export function layoutOf(width, height, mode, viewport, insets = {}, cards = null) {
  const { top = 0, bottom = 0, left = 0, right = 0 } = insets;
  const wide = width / height >= RATIO;
  const freeH = height - top - (viewport && !wide ? bottom : 0);
  let sy = wide ? height / mode.height : (width / mode.width / RATIO) * (mode.width / mode.height);
  let sx = (sy * RATIO * mode.height) / mode.width;
  const w = mode.width * sx;
  const h = mode.height * sy;
  const cx = Math.round((width - w) / 2);
  if (!viewport) {
    const y = Math.round((height - h) / 2);
    return { sx, sy, x3d: cx, y3d: y, parts: [{ x: 0, y: 0, w: mode.width, h: mode.height, dx: cx, dy: y }] };
  }
  const m = mode.width / 640;          // the 320 mode's texts are half as large
  const strip = Math.round(76 * m);    // the counters at the top
  const textL = Math.round(232 * m);   // time and money end before this column, the place starts after
  const textR = Math.round(490 * m);   // the other; signs and the finish flag between them stay in the view
  const vh = viewport.y + viewport.height;
  const dash = mode.height - vh;
  const cut = dash > 0 ? vh - Math.round(mode.height * 0.075) : vh;   // the steering wheel reaches 36 rows into the view
  const gauges = Math.round((325 * mode.height) / 480);               // the radar and the gauges start here
  const parts = [];
  let y3d;
  let sides = null;
  if (wide) {
    y3d = 0;
    parts.push({ x: textL, y: 0, w: textR - textL, h: strip, dx: cx + textL * sx, dy: 0 });
    parts.push({ x: 0, y: 0, w: textL, h: strip, dx: left, dy: top });
    parts.push({ x: textR, y: 0, w: mode.width - textR, h: strip, dx: width - right - (mode.width - textR) * sx, dy: top });
    // Without the dashboard the radar and the gauges go to the edges too, or beside the touch controls.
    const { touch } = insets;
    const low = dash > 0 ? vh : gauges;
    parts.push({ x: 0, y: strip, w: mode.width, h: low - strip, dx: cx, dy: strip * sy });
    if (low < vh) {
      const half = mode.width / 2;
      parts.push({ x: 0, y: low, w: half, h: vh - low, dx: touch ? touch.left : left, dy: low * sy });
      parts.push({ x: half, y: low, w: half, h: vh - low, dx: (touch ? touch.right : width - right) - half * sx, dy: low * sy });
    }
    if (dash > 0) parts.push({ x: 0, y: vh, w: mode.width, h: dash, dx: cx, dy: vh * sy, opaque: true });
    if (dash > 0 && cx > 0 && mode.width === 640) {
      const n = Math.ceil((width - w) / 2 / sx) + 1;        // beyond the last column that one goes on
      const side = { y: 0, w: n, h: ROWS, dy: SIDE_TOP * sy };
      sides = [
        { ...side, x: SIDE - n, dx: cx - n * sx, bounds: [0, 0, SIDE, ROWS] },
        { ...side, x: SIDE, dx: cx + w, bounds: [SIDE, 0, 2 * SIDE, ROWS] },
      ];
    }
  } else {
    // Portrait: the full original width, the car a little below the middle, sky above it; the
    // counters at the top edge, the dashboard just above the touch controls.
    const floor = height - bottom;
    const dashTop = floor - (mode.height - cut) * sy;
    const centre = dash > 0 ? Math.min(dashTop - (viewport.height / 2) * sy, top + freeH * 0.5) : top + freeH * 0.52;
    y3d = Math.round(centre - (viewport.y + viewport.height / 2) * sy);
    parts.push({ x: textL, y: 0, w: textR - textL, h: strip, dx: textL * sx, dy: y3d });
    parts.push({ x: 0, y: 0, w: textL, h: strip, dx: 0, dy: top });
    parts.push({ x: textR, y: 0, w: mode.width - textR, h: strip, dx: textR * sx, dy: top });
    if (dash > 0) {
      parts.push({ x: 0, y: strip, w: mode.width, h: cut - strip, dx: 0, dy: y3d + strip * sy });
      parts.push({ x: 0, y: cut, w: mode.width, h: vh - cut, dx: 0, dy: dashTop });
      parts.push({ x: 0, y: vh, w: mode.width, h: dash, dx: 0, dy: dashTop + (vh - cut) * sy, opaque: true });
    } else {
      parts.push({ x: 0, y: strip, w: mode.width, h: gauges - strip, dx: 0, dy: y3d + strip * sy });
      parts.push({ x: 0, y: gauges, w: mode.width, h: mode.height - gauges, dx: 0, dy: floor - (mode.height - gauges) * sy });
    }
  }
  if (!cards) return { sx, sy, x3d: cx, y3d, parts, sides };
  let rest = parts;
  for (const c of cards) rest = rest.flatMap((p) => without(p, c, sx, sy));
  return { sx, sy, x3d: cx, y3d, sides, parts: [...rest, ...cards.map(([x, y, w, h]) => ({ x, y, w, h, dx: cx + x * sx, dy: y3d + y * sy }))] };
}

/** The mode pixel under a window point, for the menu's mouse. */
export function toMode(l, x, y) {
  const p = l.parts[0];
  return { x: (x - p.dx) / l.sx + p.x, y: (y - p.dy) / l.sy + p.y };
}
