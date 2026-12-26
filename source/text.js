// The menu's texts. The original asks Windows for "Arial Black", which may not be passed on; Archivo
// Black (SIL Open Font License) has the same letter widths. Letters are placed on whole pixels, without
// smoothing, as Windows 95 drew them into the 8-bit screen.
const CELL = 2888 / 2048;          // Arial Black: ascent 2254 + descent 634 per 2048 of the letter size
const ASCENT = 2254 / 2888;
const SIZE_FIX = 716 / 688;        // its capitals are 716/1000 high, Archivo Black's 688/1000
const decoder = new TextDecoder('windows-1252');
const unicode = (s) => decoder.decode(Uint8Array.from(s, (c) => c.charCodeAt(0) & 0xFF));

export class GameText {
  constructor() {
    this.canvas = document.createElement('canvas');
    this.ctx = this.canvas.getContext('2d', { willReadFrequently: true });
    this.cache = new Map();
  }

  async load(url) {
    const face = new FontFace('GameText', `url(${url})`);
    document.fonts.add(await face.load());
  }

  /** Whole-pixel advance widths at the size Windows would pick for a cell height. */
  widths(font, text) {
    const em = font.height / CELL;
    this.ctx.font = '1000px GameText, "Arial Black", sans-serif';
    return Array.from(text, (c) => Math.round((this.ctx.measureText(c).width * em) / 1000));
  }

  measure(font, raw) {
    return { width: this.widths(font, unicode(raw)).reduce((a, b) => a + b, 0), height: font.height };
  }

  render(font, raw) {
    const key = font.height + '|' + raw;
    let r = this.cache.get(key);
    if (r) return r;
    const text = unicode(raw);
    const widths = this.widths(font, text);
    const width = widths.reduce((a, b) => a + b, 0);
    const { height } = font;
    const { canvas, ctx } = this;
    canvas.width = Math.max(1, width);
    canvas.height = height;
    ctx.font = `${((height / CELL) * SIZE_FIX).toFixed(3)}px GameText, "Arial Black", sans-serif`;
    ctx.textBaseline = 'alphabetic';
    ctx.fillStyle = '#fff';
    let x = 0;
    const base = Math.round(height * ASCENT);
    Array.from(text).forEach((c, k) => {
      ctx.fillText(c, x, base);
      x += widths[k];
    });
    const px = ctx.getImageData(0, 0, canvas.width, height).data;
    const mask = new Uint8Array(width * height);
    for (let k = 0; k < mask.length; k++) mask[k] = px[k * 4 + 3] > 110 ? 1 : 0;
    r = { width, height, mask };
    if (this.cache.size > 400) this.cache.clear();
    this.cache.set(key, r);
    return r;
  }
}
