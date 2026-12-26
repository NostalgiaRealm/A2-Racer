#!/usr/bin/env python3
"""Names functions of another Watcom program by the library code it shares with A2MENU.DAT.

Usage: match_library_names.py PROGRAM OUT.tsv
Signature: the function's bytes with relocated addresses and call/jump displacements blanked. A
unique match names the function; the targets of its direct calls then name their counterparts
when their mnemonics agree. Output: address, name, evidence, module.
"""
import os
import re
import struct
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, os.path.join(HERE, '..', '..', 'tools', 'recomp'))
from recompile import Image  # noqa: E402
from capstone import Cs, CS_ARCH_X86, CS_MODE_32  # noqa: E402

md = Cs(CS_ARCH_X86, CS_MODE_32)
ROOT = os.path.join(HERE, '..')


def code(img, a, b):
    """Masked byte pattern, call targets in order, and mnemonics of [a, b)."""
    pat, calls, mns = [], [], []
    while a < b:
        ins = next(md.disasm(bytes(img.mem[a - img.base:a - img.base + 16]), a, 1), None)
        if ins is None:
            break
        raw, mask = bytearray(ins.bytes), bytearray(b'\1' * ins.size)
        for k in range(ins.size):
            if a + k in img.relocs:
                mask[k:k + 4] = b'\0' * 4
        if ins.bytes[0] in (0xE8, 0xE9):
            mask[1:5] = b'\0' * 4
            if ins.bytes[0] == 0xE8:
                calls.append(int(ins.op_str, 16))
        pat += [(raw[k] if mask[k] else None) for k in range(ins.size)]
        mns.append(ins.mnemonic)
        a += ins.size
    return pat, calls, mns


menu = Image(os.path.join(ROOT, 'original/disc/A2MENU.DAT'))
tgt = Image(sys.argv[1])
syms = [ln.rstrip('\n').split('\t') for ln in open(os.path.join(ROOT, 'docs/a2menu-symbols.tsv'))][1:]
funcs = sorted({int(s[0], 16): s for s in syms if s[2] == 'code'}.items())
text = bytes(tgt.mem[tgt.text_lo - tgt.base:tgt.text_hi - tgt.base])
found, ambiguous = {}, 0
info = {}
for k, (a, s) in enumerate(funcs):
    b = funcs[k + 1][0] if k + 1 < len(funcs) else menu.text_hi
    if a < menu.text_lo + 0x10 or b - a > 0x8000:
        continue
    pat, calls, mns = code(menu, a, b)
    while pat and pat[-1] in (0x90, 0xCC, 0x00):
        pat.pop()
    info[a] = (pat, calls, mns, s)
    if sum(p is not None for p in pat) < 12:
        continue
    rx = re.compile(b''.join(b'.' if p is None else re.escape(bytes([p])) for p in pat), re.S)
    hits = [m.start() + tgt.text_lo for m in rx.finditer(text)]
    if len(hits) == 1:
        found[hits[0]] = (s[1], 'signature', s[3], a)
    elif hits:
        ambiguous += 1
work = list(found.items())
while work:
    ta, (_, _, _, ma) = work.pop()
    pat, calls, mns, s = info[ma]
    _, tc, _ = code(tgt, ta, ta + len(pat))
    for m, t in zip(calls, tc):
        if t in found or m not in info:
            continue
        p2, _, mn2, s2 = info[m]
        if mn2 == code(tgt, t, t + len(p2))[2]:
            found[t] = (s2[1], 'called from ' + found[ta][0], s2[3], m)
            work.append((t, found[t]))
with open(sys.argv[2], 'w') as f:
    for a, (n, ev, mod, _) in sorted(found.items()):
        f.write('%08x\t%s\t%s\t%s\n' % (a, n, ev, mod))
print(os.path.basename(sys.argv[1]), 'named', len(found), 'ambiguous', ambiguous)
