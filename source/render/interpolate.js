// Pictures between two game steps. The game gives every object a world matrix and the camera a view
// matrix per step; this blends both. An object is found again in the previous step by the execute
// buffer it is drawn from (its model and texture) plus the nearest expected place, never by its
// place in the drawing order: the game sorts by distance, so equal cars trade places in that order.

const FAR = 90;          // game units an object can be off its expected place and still be the same one
const CAMERA_JUMP = 60;  // more than this beyond the last step's travel is a cut: the fastest car does 16
const TURN = 0.5;        // cosine: a turn of more than 60 degrees in a step is not blended
const CAMERA_TURN = 0.97; // the same for the camera: 14 degrees, a cut (the end of the ride at the start)

export const camera = (v) => {
  const p = [0, 0, 0];
  for (let r = 0; r < 3; r++) p[r] = -(v[12] * v[r * 4] + v[13] * v[r * 4 + 1] + v[14] * v[r * 4 + 2]);
  return p;
};

/** Blends the 3x3 parts (rows), keeping each row's length and right angles between rows. */
function blendRotation(a, b, t, out, limit = TURN) {
  let turned = 0;
  for (let r = 0; r < 3; r++) {
    const i = r * 4;
    const la = Math.hypot(a[i], a[i + 1], a[i + 2]);
    const lb = Math.hypot(b[i], b[i + 1], b[i + 2]);
    if (!la || !lb) return false;
    if ((a[i] * b[i] + a[i + 1] * b[i + 1] + a[i + 2] * b[i + 2]) / (la * lb) < limit) return false;
    let l = 0;
    for (let k = 0; k < 3; k++) {
      out[i + k] = a[i + k] * (1 - t) + b[i + k] * t;
      l += out[i + k] ** 2;
    }
    const s = (la * (1 - t) + lb * t) / Math.sqrt(l);
    for (let k = 0; k < 3; k++) out[i + k] *= s;
    turned++;
  }
  return turned === 3;
}

export function blendWorld(a, b, t, out) {
  out.set(b);
  if (!blendRotation(a, b, t, out)) for (let r = 0; r < 3; r++) for (let k = 0; k < 3; k++) out[r * 4 + k] = b[r * 4 + k];
  for (let k = 12; k < 15; k++) out[k] = a[k] * (1 - t) + b[k] * t;
  return out;
}

export function blendView(a, b, t, out) {
  const ca = camera(a);
  const cb = camera(b);
  // The view's columns are the camera's axes; blending its rows is the same small turn.
  out.set(b);
  if (!blendRotation(a, b, t, out, CAMERA_TURN)) {
    out.set(b);
    return out;
  }
  const c = ca.map((v, k) => v * (1 - t) + cb[k] * t);
  for (let k = 0; k < 3; k++) out[12 + k] = -(c[0] * out[k] + c[1] * out[4 + k] + c[2] * out[8 + k]);
  return out;
}

const sameMatrix = (a, b) => {
  if (a === b) return true;
  for (let k = 0; k < 16; k++) if (a[k] !== b[k]) return false;
  return true;
};

const sameViewport = (a, b) => a === b || (a && b && a.x === b.x && a.y === b.y && a.width === b.width && a.height === b.height && a.scaleX === b.scaleX && a.scaleY === b.scaleY);

/**
 * Links the draws of a step to those of the step before: draw.from is the previous world matrix, or
 * null when there is none to blend with. Returns whether the camera can be blended.
 * byOrder matches by drawing order alone: wrong, for the proof of tools/check-flicker.mjs only.
 */
export function link(prev, cur, byOrder = false) {
  for (const d of cur.draws) {
    d.from = null;
    d.travel = null;
  }
  if (!prev || !prev.draws.length || !cur.draws.length) return false;
  const a = prev.draws[0];
  const b = cur.draws[0];
  if (!sameViewport(a.viewport, b.viewport) || !sameMatrix(a.proj, b.proj)) return false;
  const pa = camera(a.view);
  const pb = camera(b.view);
  cur.cameraStep = Math.hypot(pb[0] - pa[0], pb[1] - pa[1], pb[2] - pa[2]);
  if (cur.cameraStep > CAMERA_JUMP + (prev.cameraStep || 0)) {
    cur.cameraStep = 0;
    return false;
  }
  if (byOrder) {
    cur.draws.forEach((d, k) => { d.from = prev.draws[k] ? prev.draws[k].world : null; });
    return true;
  }
  const bySource = new Map();
  for (const d of prev.draws) {
    const key = d.source * 8 + (d.part & 7);
    if (!bySource.has(key)) bySource.set(key, []);
    bySource.get(key).push(d);
  }
  const groups = new Map();
  for (const d of cur.draws) {
    const key = d.source * 8 + (d.part & 7);
    if (!bySource.has(key)) continue;
    if (!groups.has(key)) groups.set(key, []);
    groups.get(key).push(d);
  }
  for (const [key, now] of groups) {
    const before = bySource.get(key);
    // All pairs by distance from the expected place: the closest pair is linked first.
    const pairs = [];
    for (const d of now) {
      for (const p of before) {
        if (p.geometry !== d.geometry) continue;
        const e = p.travel || [0, 0, 0];
        const off = Math.hypot(d.world[12] - p.world[12] - e[0], d.world[13] - p.world[13] - e[1], d.world[14] - p.world[14] - e[2]);
        const still = Math.hypot(d.world[12] - p.world[12], d.world[13] - p.world[13], d.world[14] - p.world[14]);
        const cost = Math.min(off, still);
        if (cost < FAR) pairs.push([cost, d, p]);
      }
    }
    pairs.sort((x, y) => x[0] - y[0]);
    const used = new Set();
    for (const [, d, p] of pairs) {
      if (d.from || used.has(p)) continue;
      used.add(p);
      d.from = p.world;
      d.travel = [12, 13, 14].map((k) => d.world[k] - p.world[k]);
    }
  }
  return true;
}
