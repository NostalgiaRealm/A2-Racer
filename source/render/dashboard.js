// The dashboard beyond its own picture. The game's is 640 pixels wide (rows 293-479 at its edges) and a
// wider window showed the road beside it. This goes on with it to both sides, in pixels of the same size
// and with colours taken from the picture itself, so it works in every display mode. Nothing in the
// game's own columns changes. The layers begin at the rows they have at the picture's edges.

export const SIDE = 540;          // columns on each side, enough for 32:9
export const SIDE_TOP = 290;      // the first row
export const ROWS = 480 - SIDE_TOP;
const BAYER = [0, 8, 2, 10, 12, 4, 14, 6, 3, 11, 1, 9, 15, 7, 13, 5];

/** Where the picture has each colour: [x, y]. */
const FROM = {
  black: [0, 414], ink: [0, 412], dark: [0, 465], slat: [0, 446], pad: [0, 318], light: [0, 304], shade: [639, 318],
  edge: [639, 295], shine: [639, 299], redLeft: [0, 375], redDark: [0, 354], red: [639, 370], redEnd: [0, 398],
  panel: [639, 392], panelLow: [639, 410], deep: [639, 420],
};

/** The picture's values at those places, to see whether it has changed; null while there is no dashboard. */
export function dashboardColours(pixels, key) {
  const list = Object.values(FROM).map(([x, y]) => pixels[y * 640 + x]);
  return list.includes(key) ? null : list.join();
}

/** Runs from 0 at the edge towards most, with the given slope at the edge. */
const bend = (u, slope, most) => most * (1 - Math.exp((-u * slope) / most));

/**
 * pixels: the picture, 640 wide, as colours or numbers of colours; key: the value that lets the road through.
 * Returns the same kind of array, 2 * SIDE wide and ROWS high: the left side, then the right side.
 */
export function dashboardSides(pixels, key) {
  const c = Object.fromEntries(Object.entries(FROM).map(([n, [x, y]]) => [n, pixels[y * 640 + x]]));
  const out = new pixels.constructor(2 * SIDE * ROWS).fill(key);
  // Two colours mixed in the pattern of the picture; t: how much of the second.
  const mix = (a, b, t, x, y) => (t * 16 > BAYER[(y & 3) * 4 + (x & 3)] + 0.5 ? b : a);
  for (let u = 0; u < SIDE; u++) {
    const left = SIDE - 1 - u;
    const right = SIDE + u;
    column(left, leftSide(u));
    column(right, rightSide(u));
  }
  return out;

  function column(x, colour) {
    for (let y = SIDE_TOP; y < 480; y++) {
      const v = colour(y, x);
      if (v !== null) out[(y - SIDE_TOP) * 2 * SIDE + x] = v;
    }
  }

  // The driver's door side: the lip under the pad keeps falling, so the red panel ends in a narrow strip.
  function leftSide(u) {
    const top = Math.round(300 + 34 * (1 - Math.exp(-((u / 230) ** 2))));
    const lip = Math.round(343 + bend(u, 0.37, 44));
    const red = lip + 10;
    const redEnd = Math.round(398 + bend(u, 0.1, 7));
    const down = redEnd - 398;
    const vent = 34 - down;                                  // it ends here
    return (y, x) => {
      if (y < top) return null;
      if (y < top + 2) return c.ink;
      if (y === top + 2) return c.dark;
      if (y < lip && u < 18 && y < top + 30) return mix(c.pad, c.light, (1 - u / 18) * 0.35, x, y);
      if (y < lip) return mix(c.pad, c.shade, Math.min(1, Math.max(0, u - 12) / 170) * 0.95, x, y);
      if (y < red) return y === lip && u % 7 < 5 ? c.dark : c.ink;
      if (y < redEnd) return mix(c.redLeft, c.redDark, Math.max(Math.min(0.75, u / 210), 1 - (y - red) / 8), x, y);
      if (y === redEnd) return c.redEnd;
      const v = y - down;
      if (v < 415) return c.ink;
      if (v < 462) {
        if (u > vent + 3) return c.ink;
        if (u > vent) return u === vent + 2 ? c.slat : c.dark;
        return pixels[v * 640 + (u % 24 < 12 ? u % 12 : 11 - (u % 12))];
      }
      return v < 464 && u <= vent + 3 ? c.ink : c.dark;
    };
  }

  // The passenger's side: pad, lip and red panel go on; under them a round air vent, whose first three
  // columns are in the picture, and the glove box.
  function rightSide(u) {
    const top = Math.round(293 + bend(u + 4, 0.085, 46));
    const lip = Math.round(345 + bend(u, 0.03, 9));
    const redEnd = Math.round(388 + bend(u, 0.02, 6));
    return (y, x) => {
      if (y < top) return null;
      if (y === top) return c.dark;
      if (y < top + 5) return c.edge;
      if (y < top + 8) return c.shine;
      if (y < lip) return mix(c.shade, c.deep, Math.max(0, (y - top) / (lip - top) - 0.55) * 0.4 * Math.min(1, u / 60), x, y);
      if (y < lip + 6) return y === lip + 2 ? c.ink : c.dark;
      if (y < redEnd) return y === lip + 6 ? c.redLeft : mix(c.red, c.redLeft, Math.min(0.6, u / 420), x, y);
      if (y === redEnd) return c.ink;
      const dx = u + 1 - 13;                                 // the vent's middle: column 652, row 428
      const d = Math.hypot(dx, y - 428);
      if (d < 15.5) {
        if (d > 14) return c.dark;
        if (d > 11.5) return dx + (y - 428) > 6 ? c.slat : c.ink;
        return (y - 428 + 30) % 5 === 0 ? c.slat : (y - 428 + 30) % 5 === 1 ? c.dark : c.black;
      }
      const box = glove(u, y);
      if (box) return box;
      if (y < redEnd + 6) return c.panel;
      return mix(c.panelLow, c.shade, Math.max(0, (y - redEnd - 48) / 36), x, y);
    };
  }

  /** The lid of the glove box: a dark line round it, light below and right of the line, and a handle. */
  function glove(u, y) {
    const [x0, x1, y0, y1] = [44, 236, 403, 473];
    if (u < x0 || u > x1 || y < y0 || y > y1) return null;
    const corner = Math.max(0, 5 - Math.min(u - x0, x1 - u)) + Math.max(0, 5 - Math.min(y - y0, y1 - y));
    if (corner > 6) return null;
    if (corner === 6 || u === x0 || u === x1 || y === y0 || y === y1) return c.ink;
    if (y === y0 + 1 || u === x0 + 1) return c.panel;
    const hx = Math.abs(u - (x0 + x1) / 2);
    if (hx <= 17 && y >= 413 && y <= 421) {
      if (hx > 15 || y === 413 || y === 421) return c.ink;
      return y < 416 ? c.black : y === 416 ? c.shine : c.dark;
    }
    return null;
  }
}
