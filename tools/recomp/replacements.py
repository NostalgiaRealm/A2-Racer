"""Functions the recompiler does not lift from x86.

Each entry maps an original address to one of:
- 'inline': emits wasm at each call site (compiler helpers with odd conventions)
- 'hook':   calls a JavaScript implementation through a host thunk; 'pop' is the
            number of argument bytes the callee removes
- 'body':   a hand-written wasm function with the standard signature

Optional 'clob' and 'uses' name registers (local indices) that a replacement changes or reads
through the register globals. Every entry needs a reason. Addresses come from
config/<module>.json (A2R_MODULE, which build.py sets from --module). build.py checks that the
program and functions.csv still have the recorded hashes.
"""
import json
import os

MODULE = os.environ.get('A2R_MODULE', 'spel')
CONFIG_PATH = os.path.join(os.path.dirname(os.path.abspath(__file__)), 'config', MODULE + '.json')
with open(CONFIG_PATH) as _f:
    CONFIG = json.load(_f)

from recompile import L_ESP, L_EAX, L_ECX, L_EDX, L_EBX, L_EBP, L_ESI, L_EDI, L_T2, G_EDX, G_ST0, G_ST1, TIB_BASE  # noqa: E402
from wasmgen import *  # noqa: F403,E402


def F(name):
    return int(CONFIG['functions'][name]['addr'], 16)


def _unary_math(name):
    """_CI* helpers: argument and result in ST(0), which the call convention passes in G_ST0."""
    def emit(lift, i, block, index):
        c = lift.c
        c.gget(G_ST0)
        c.call(lift.ctx.rt[name])
        c.gset(G_ST0)
    return emit


def _binary_math(name):
    """_CIpow style: x in ST(1), y in ST(0). G_ST0 holds ST(0), G_ST1 holds ST(1)."""
    def emit(lift, i, block, index):
        c = lift.c
        c.gget(G_ST1)
        c.gget(G_ST0)
        c.call(lift.ctx.rt[name])
        c.gset(G_ST0)
    return emit


def lift_il(lift):
    from recompile import L_IA
    return L_IA


def _chp_inline(lift, i, block, index):
    # __CHP: rounds ST(0) toward zero (frndint with RC=3), result in ST(0).
    c = lift.c
    c.gget(G_ST0)
    c.op(F64_TRUNC)
    c.gset(G_ST0)


def _sqrt_inline(lift, i, block, index):
    c = lift.c
    c.gget(G_ST0)
    c.op(F64_SQRT)
    c.gset(G_ST0)


def _atan2_inline(lift, i, block, index):
    # fxch; fpatan: atan(ST0/ST1).
    c = lift.c
    c.gget(G_ST0)
    c.gget(G_ST1)
    c.call(lift.ctx.rt['atan2'])
    c.gset(G_ST0)


def _fdiv_mem(size, reverse):
    """__fdiv_m32/m64(r): Watcom's guarded division for Pentiums with the FDIV bug. A plain divide
    of ST(0) by the float pushed on the stack; the callee pops it."""
    def emit(lift, i, block, index):
        c = lift.c

        def mem():
            c.get(L_ESP)
            c.mem(F64_LOAD if size == 8 else F32_LOAD)
            if size == 4:
                c.op(F64_PROMOTE_F32)
        if reverse:
            mem()
            c.gget(G_ST0)
        else:
            c.gget(G_ST0)
            mem()
        c.op(F64_DIV)
        c.gset(G_ST0)
        c.get(L_ESP)
        c.i32(size)
        c.op(I32_ADD)
        c.set(L_ESP)
    return emit


def _log2_inline(lift, i, block, index):
    c = lift.c
    c.gget(G_ST0)
    c.call(lift.ctx.rt['log2'])
    c.gset(G_ST0)


def _text_table_inline(lift, i, block, index):
    # __CmpBigInt's table of powers of ten sits behind a call that pops its return address into edi.
    lift.c.i32((i.ops[0].imm & 0xFFFFFFFF) + 5)
    lift.c.set(L_EDI)


KINDS = {
    'text_table': {'inline': _text_table_inline, 'clob': (L_EDI,)},
    'chp': {'inline': _chp_inline, 'fpu': (1, 1)},
    'sqrt': {'inline': _sqrt_inline, 'fpu': (1, 1)},
    'log2': {'inline': _log2_inline, 'fpu': (1, 1)},
    'atan2': {'inline': _atan2_inline, 'fpu': (2, 1)},
    'fdiv_m32': {'inline': _fdiv_mem(4, False), 'fpu': (1, 1)},
    'fdiv_m64': {'inline': _fdiv_mem(8, False), 'fpu': (1, 1)},
    'fdiv_m32r': {'inline': _fdiv_mem(4, True), 'fpu': (1, 1)},
    'fdiv_m64r': {'inline': _fdiv_mem(8, True), 'fpu': (1, 1)},
    'noreturn': {},
}
for _n in ('sin', 'cos', 'tan', 'atan', 'exp', 'log', 'log10', 'acos', 'asin'):
    KINDS[_n] = {'inline': _unary_math(_n), 'fpu': (1, 1)}

REPLACEMENTS = {}
EXTRA_NORETURN = set()
for _name, _f in CONFIG['functions'].items():
    _a = int(_f['addr'], 16)
    if _f.get('noreturn'):
        EXTRA_NORETURN.add(_a)
    if _f.get('kind') in KINDS and _f['kind'] != 'noreturn':
        REPLACEMENTS[_a] = dict(KINDS[_f['kind']], name=_name)
    elif _f.get('kind') == 'hook':
        REPLACEMENTS[_a] = {'hook': _name, 'pop': _f.get('pop', 0), 'name': _name, 'fpu': tuple(_f.get('fpu', (0, 0)))}

RESUME_ENTRIES = set()
EXTRA_ROOTS = [int(r['addr'], 16) for r in CONFIG.get('extra_roots', [])]

PATCHES = [(int(p['addr'], 16), bytes.fromhex(p['original']), bytes.fromhex(p['replacement'])) for p in CONFIG['patches']]


def apply_patches(img):
    """Byte patches applied to the image before lifting (config 'patches', each with its reason)."""
    for va, old, new in PATCHES:
        off = va - img.base
        if bytes(img.mem[off:off + len(old)]) != old:
            raise SystemExit('patch mismatch at %08x' % va)
        img.mem[off:off + len(new)] = new
    return []
