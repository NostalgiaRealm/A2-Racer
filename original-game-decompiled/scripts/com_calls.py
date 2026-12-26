#!/usr/bin/env python3
"""Lists the COM method calls (call [reg+offset] after a vtable load) of a program per function.
Usage: com_calls.py PROGRAM FUNCTIONS.csv NAMES.tsv"""
import csv, os, sys
sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..', 'tools', 'recomp'))
from recompile import Image
from capstone import Cs, CS_ARCH_X86, CS_MODE_32
from capstone.x86 import X86_OP_MEM
md = Cs(CS_ARCH_X86, CS_MODE_32); md.detail = True
im = Image(sys.argv[1])
for r in csv.DictReader(open(sys.argv[2])):
    out = []
    for g in r['body_ranges'].split(';'):
        lo, hi = (int(x, 16) for x in g.split('-'))
        push = 0
        for i in md.disasm(bytes(im.mem[lo - im.base:hi + 1 - im.base]), lo):
            if i.mnemonic == 'push':
                push += 1
            elif i.mnemonic == 'call':
                o = i.operands[0]
                if o.type == X86_OP_MEM and o.mem.base:
                    out.append('%x:+%02X(%d)' % (i.address, o.mem.disp, push))
                push = 0
    if out:
        print(r['address'], r['name'], ' '.join(out))
