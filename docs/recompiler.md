# From A2SPEL.DAT and A2MENU.DAT to WebAssembly

The compiler comes from A2 Racer III (revision b16579e310c2adc71aa0fc6a198bb7017d225181) and was adapted to Watcom C. It runs once, on the developer's machine; the result is committed in `public/game/code/`, so building the port does not need it.

```bash
A2R_PYTHON=python3 WASM_OPT=/path/to/wasm-opt npm run recompile
```

Needs Python 3 with `capstone`, and Binaryen's `wasm-opt` (tested with the one of Emscripten). Without `WASM_OPT` the one of the npm package is used.

| Step | File | What |
|---|---|---|
| 1 | `tools/recomp/make_config.py` | Entry points, import thunks, callbacks and jump tables from the PE file and the decompilation |
| 2 | `tools/recomp/lift.py` | x86 to an intermediate form: flags, x87 stack, Watcom's register arguments (EAX, EDX, EBX, ECX) and callee cleanup |
| 3 | `tools/recomp/wasmgen.py` | One WebAssembly function for each original function, one memory laid out as the original process, calls through pointers with a table |
| 4 | `wasm-opt --asyncify` | Lets the program stop inside a call, for example at a page flip, and go on later |
| 5 | `tools/recomp/build.py` | Runs all of it and writes `*.wasm` and `*.meta.json` (addresses, imports, hooks, SHA-256 of the input) |

The programs keep their addresses, so an address in the decompilation is the same in the running port: `a2racer.program.machine.u32[0x458C64 >> 2]` is the state of the race.

`tools/recomp/config/functions.json` has the patches of the original's bugs with the original bytes and the reason. A patch stops the build when the bytes differ. Hooks are calls from the translated code into JavaScript (`source/host/program.js`): part_cars, hold_rail, edge_lane, place_racers, hiscore_money. They sit on small unused functions.

The host replaces Windows: `source/host/win32.js` (files, INI, memory, time, windows messages), `windows.js` (the menu's windows and edit box), `directx.js` and `scene.js` (DirectDraw surfaces, Direct3D execute buffers), `source/audio/` (DirectSound), `source/input/` (keys, joystick).

Two traces from input to picture, to find the way in the code:

- Steering: key → `GameInput` → `keyispressed` 0x42379C → 0x4034BB (steering, gas, brake) → opponent record of the player, heading at +0x24 → `update` → execute buffer → `scene.js` → `renderer.js`.
- Police: 0x40DB3F chooses a racer → chase → race state 0x458C64 becomes 4 → the ticket drawn on the surface → key → money at 0x458C5C less → state 0.
