# Finding your way

- An address is the same everywhere: in `disassembly.asm`, in the file name of a function, in `annotations/`, and in the running port (`a2racer.program.machine`).
- `grep -l "DAT_00458c64" decompiled/A2SPEL.DAT/functions/*.c` finds every user of a variable; `calls.csv` has callers, `data_refs.csv` reads and writes, `strings.csv` texts with the functions that use them.
- Watcom passes arguments in EAX, EDX, EBX and ECX and then on the stack, and keeps all other registers. Ghidra shows this as `__watcall`, but often adds arguments (`extraout_EDX`) that do not exist. When in doubt read the disassembly.
- Records of 75 bytes (objects) and packed structures give odd addresses. That is normal here.
- Trust in this order: the bytes and the running program, the disassembly, the pseudocode, names. Names marked `signature` come from error texts with the source file's name, so those are the developers' own. Names from other projects were checked against the code.
- Start points: race `0x4010D4` (set-up and main loop), menu `WinMain` in A2MENU.DAT, see [docs/race-map.md](docs/race-map.md).
