#!/usr/bin/env python3
"""Function list of a Watcom program by recursive descent, for the recompiler (functions.csv).

Usage: list_functions.py PROGRAM NAMES.tsv OUT.csv
Entries: the PE entry point, names from debug info or signatures, direct call targets, and
relocated words that point at code which starts like a function (never inside a jump table).
Repeats until no new entry appears. Same columns as the Ghidra export where the compiler reads them.
"""
import csv
import os
import struct
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, os.path.join(HERE, '..', '..', 'tools', 'recomp'))
from recompile import Image, JCC, Insn  # noqa: E402
from capstone import Cs, CS_ARCH_X86, CS_MODE_32  # noqa: E402
from capstone.x86 import X86_OP_IMM, X86_OP_MEM  # noqa: E402

md = Cs(CS_ARCH_X86, CS_MODE_32)
md.detail = True
img = Image(sys.argv[1])
lo, hi = img.text_lo, img.text_hi
code_seen, tables, cache = set(), {}, {}


def dec(a):
    if a not in cache:
        x = next(md.disasm(bytes(img.mem[a - img.base:a - img.base + 16]), a, 1), None)
        cache[a] = Insn(x) if x else None
    return cache[a]


def walk(entry):
    """Instructions reachable from entry and the direct call targets."""
    body, calls, bad = {}, set(), False
    work = [entry]
    while work:
        a = work.pop()
        while a not in body and lo <= a < hi:
            i = dec(a)
            if i is None:
                bad = True
                break
            body[a] = i.size
            if i.mn in ('ret', 'retf', 'int3', 'hlt'):
                break
            if i.mn == 'jmp':
                o = i.ops[0]
                if o.type == X86_OP_IMM:
                    work.append(o.imm & 0xFFFFFFFF)
                elif o.type == X86_OP_MEM and o.index and not o.base:
                    t = o.disp & 0xFFFFFFFF
                    k = t
                    while k in img.relocs and lo <= img.u32(k) < hi and (k == t or k not in tables):
                        work.append(img.u32(k))
                        k += 4
                    if k > t:
                        tables[t] = k
                break
            if i.mn in JCC or i.mn == 'jecxz':
                work.append(i.ops[0].imm & 0xFFFFFFFF)
            elif i.mn == 'call' and i.ops[0].type == X86_OP_IMM:
                calls.add(i.ops[0].imm & 0xFFFFFFFF)
            a = i.next
    return body, calls, bad


names = {}
for ln in open(sys.argv[2]):
    c = ln.rstrip('\n').split('\t')
    if len(c[0]) == 8 and c[0] != 'address' and lo <= int(c[0], 16) < hi:
        names[int(c[0], 16)] = c[1]
names = {a: n for a, n in names.items() if n != '___begtext'}
funcs, pending, covered = {}, [img.entry] + sorted(names), set()
while pending:
    while pending:
        e = pending.pop()
        if e in funcs or not lo <= e < hi:
            continue
        body, calls, bad = walk(e)
        if bad:
            print('undecodable path from %08x' % e, names.get(e, ''))
            continue
        funcs[e] = body
        for a, n in body.items():
            covered.update(range(a, a + n))
        pending += [c for c in calls if c not in funcs]
    in_table = set()
    for t, k in tables.items():
        in_table.update(range(t, k, 4))
    for r in sorted(img.relocs):
        v = img.u32(r)
        if lo <= v < hi and v not in funcs and v not in covered and r not in in_table and not any(t <= v < k for t, k in tables.items()):
            i = dec(v)
            if i and (r < lo or r >= hi or dec(r - 1) or True):
                body, calls, bad = walk(v)
                if not bad and body and not any(a in covered for a in body if a == v):
                    pending.append(v)
with open(sys.argv[3], 'w', newline='') as f:
    w = csv.writer(f)
    w.writerow(['address', 'name', 'body_ranges'])
    for e, body in sorted(funcs.items()):
        rng = []
        for a in sorted(body):
            if rng and rng[-1][1] + 1 == a:
                rng[-1][1] = a + body[a] - 1
            else:
                rng.append([a, a + body[a] - 1])
        w.writerow(['%08x' % e, names.get(e, 'FUN_%08x' % e), ';'.join('%08x-%08x' % tuple(r) for r in rng)])
print(os.path.basename(sys.argv[1]), len(funcs), 'functions', len(tables), 'jump tables; code covered', len(covered), 'of', hi - lo)
gap, a = [], lo
while a < hi:
    if a not in covered:
        b = a
        while b < hi and b not in covered:
            b += 1
        if b - a > 24:
            gap.append((b - a, a))
        a = b
    a += 1
gap.sort(reverse=True)
print('largest gaps', [('%08x' % a, n) for n, a in gap[:25]])
