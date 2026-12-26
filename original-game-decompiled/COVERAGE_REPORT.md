# Coverage

| Program | Functions | Decompiled | Failed | Instructions | Code bytes | Without instructions |
|---|---|---|---|---|---|---|
| A2.EXE | 242 | 242 | 0 | 4,830 | 14,848 | 1,716 |
| A2MENU.DAT | 1,230 | 1,230 | 0 | 43,260 | 145,408 | 7,997 |
| A2MOVIE.DAT | 1,421 | 1,421 | 0 | 48,148 | 160,768 | 23,940 |
| A2SPEL.DAT (update) | 1,326 | 1,326 | 0 | 68,162 | 260,096 | 36,654 |

The numbers come from `decompiled/*/summary.json`. "Without instructions" is padding, tables and text inside the code section, and some code that Ghidra did not reach (`code_gaps.csv`). In A2MENU.DAT Ghidra stops after calls it takes for "does not return"; that code is listed in `unreachable_after_noreturn.csv` and is in the disassembly. The port's translator follows the code from its own entry points and does not depend on this.

Decompiled does not mean understood: most functions keep a generated name. Understood in detail are the parts in [docs/race-map.md](docs/race-map.md), the menu's pages and saves.

Not decompiled: SETUP.EXE (installer), SMACKW32.DLL (RAD's film library), the DirectX files, the Helpdesk folder, and the Visual C++ rebuild of the film player in `original/updates/`, because the port plays the films itself. SMACKW32.DLL is a component of another company.

Static coverage says nothing about what runs. The port ran all six stages, all menu pages and the ending.
