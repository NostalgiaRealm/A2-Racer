// Where the picture goes. The game draws in its own mode (640x480 or 320x200 on a 4:3 tube). The 3D
// view fills the whole window; the flat parts (texts, gauges, dashboard) keep their size and move to
// the edges. Menus and the loading picture stay 4:3 in the middle.

const RATIO = 4 / 3;

/**
 * width, height: the window in device pixels; mode: { width, height }; viewport: the 3D part of the
 * mode, or null for a flat picture; insets: device pixels kept free (notch, touch controls).
 * Returns { sx, sy: size of a mode pixel, x3d, y3d: window place of mode pixel 0,0 for the 3D view,
 * parts: [{ x, y, w, h (mode pixels), dx, dy (window pixels) }] }.
 */
export function layoutOf(width, height, mode, viewport, insets = {}) {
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
  const textR = Math.round(500 * m);   // the other; signs and the finish flag between them stay in the view
  const vh = viewport.y + viewport.height;
  const dash = mode.height - vh;
  const cut = dash > 0 ? vh - Math.round(mode.height * 0.075) : vh;   // the steering wheel reaches 36 rows into the view
  const gauges = Math.round((330 * mode.height) / 480);               // the radar and the gauges start here
  const parts = [];
  let y3d;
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
  return { sx, sy, x3d: cx, y3d, parts };
}

/** The mode pixel under a window point, for the menu's mouse. */
export function toMode(l, x, y) {
  const p = l.parts[0];
  return { x: (x - p.dx) / l.sx + p.x, y: (y - p.dy) / l.sy + p.y };
}
