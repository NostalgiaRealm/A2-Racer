# A2 Racer (1997): decompilation

Static analysis of the Dutch CD of A2 Racer (Davilex, 1997) and its two updates of 1998, made with Ghidra 12.1.4. The browser port in the parent folder is translated from these programs. The code here is generated pseudocode, not the developers' source.

| Path | Content |
|---|---|
| `original/disc/` | Files of the CD, unchanged. `Helpdesk/` and `dxsetup/` (other companies' drivers) are left out of the repository |
| `original/updates/` | `A2SPEL.DAT` of the 3dfx update and `A2MOVIE.DAT` of the film player update |
| `decompiled/<program>/` | `decompiled.c`, one file for each function in `functions/`, `disassembly.asm` with addresses, and lists of functions, calls, strings, imports and references |
| `annotations/` | Names given to addresses and where each name comes from |
| `docs/` | [programs](docs/programs.md), [formats](docs/formats.md), [race-map](docs/race-map.md), menu symbols |
| `scripts/` | Everything that makes the above again |

| Program | What | SHA-256 | Functions |
|---|---|---|---|
| A2.EXE | Launcher | bb2ed6f2…cec8f13 | 242 |
| A2MENU.DAT | Menus | 45b883ec…6df6ff6e6 | 1,230 |
| A2SPEL.DAT | Race; the update differs in two bytes | disc 069d39e8…cca148e726, update 68292971…3e3ac0f | 1,326 |
| A2MOVIE.DAT | Film player; the update is a rebuild with Visual C++ | 88b2f6f7…66fae4a | 1,421 |

Start with [LLM_GUIDE.md](LLM_GUIDE.md) to find something, and [COVERAGE_REPORT.md](COVERAGE_REPORT.md) for what is and is not covered. Again from the start: `scripts/run_ghidra.sh`.
