#!/usr/bin/env python3
"""Reads the Watcom debug information that A2MENU.DAT still carries: modules and global symbols.

Usage: watcom_symbols.py PROGRAM OUT.tsv   (address, name, kind, module, raw name)
Format: the 14-byte master header at the end of the file, then languages, segment list and one
section with module, global and address tables (Watcom debugger format, exe version 3).
"""
import re
import struct
import sys

d = open(sys.argv[1], 'rb').read()
sig, major, minor, omaj, omin, lang, segs, size = struct.unpack('<HBBBBHHI', d[-14:])
assert sig == 0x8386, 'no Watcom debug header'
base = len(d) - size
p = base + lang + segs
mod_off, gbl_off, adr_off, sec_size, sec_id = struct.unpack_from('<IIIIH', d, p)
pe = struct.unpack_from('<I', d, 60)[0]
image = struct.unpack_from('<I', d, pe + 52)[0]
seg = {k + 1: image + struct.unpack_from('<I', d, pe + 248 + k * 40 + 12)[0] for k in range(struct.unpack_from('<H', d, pe + 6)[0])}
mods, q = [], p + mod_off
while q < p + gbl_off:
    n = d[q + 20]
    mods.append(d[q + 21:q + 21 + n].decode('latin1'))
    q += 21 + n


def demangle(n):
    """W?name$:class$n(args)ret -> class__name. Constructors and operators keep a readable tag."""
    m = re.match(r'W\?(.+)$', n)
    if not m:
        return n
    s = m.group(1)
    ops = {'$ct': 'ctor', '$dt': 'dtor', '$nw': 'new', '$dl': 'delete', '$aa': 'assign', '$ls': 'shl', '$rs': 'shr'}
    tag = next((v for k, v in ops.items() if s.startswith(k)), None)
    name = tag or re.match(r'\$?[\w]*', s).group(0)
    rest = s[3:] if tag else s[len(name):]
    c = re.match(r':(\w+)\$', rest)
    return (c.group(1) + '__' if c else '') + name


out, q, used = [], p + gbl_off, {}
while q < p + adr_off:
    off, sg, mod, kind, n = struct.unpack_from('<IHHBB', d, q)
    raw = d[q + 10:q + 10 + n].decode('latin1')
    q += 10 + n
    out.append((seg[sg] + off, demangle(raw), {1: 's', 2: 'data', 4: 'code'}.get(kind & 6, str(kind)), mods[mod], raw))
with open(sys.argv[2], 'w') as f:
    f.write('address\tname\tkind\tmodule\traw\n')
    for a, n, k, m, r in sorted(out):
        used[n] = used.get(n, 0) + 1
        f.write('%08x\t%s\t%s\t%s\t%s\n' % (a, n if used[n] == 1 else '%s_%d' % (n, used[n]), k, m, r))
print(len(mods), 'modules', len(out), 'symbols', {k: sum(1 for o in out if o[2] == k) for k in {o[2] for o in out}})
