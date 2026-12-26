# A2 Racer (1997) in the browser

A port of the first A2 Racer by Davilex (1997) to desktop and mobile browsers, and to Linux, Windows and macOS as a desktop app. The original race program `A2SPEL.DAT` and menu program `A2MENU.DAT` are translated from x86 to WebAssembly at build time, and the browser runs that code live while you play. Handling, traffic, opponents, police, fuel, money, times, menus and results are the original's. All artwork, music, speech and text are the Dutch originals.

**Play it: <https://games.nostalgiarealm.com/a2racer/>**

Version 1.0.1. [Changelog](CHANGELOG.md), [release notes](docs/releases/1.0.1.md). Downloads: [GitHub](https://github.com/NostalgiaRealm/A2-Racer/releases/latest), [GitLab](https://gitlab.com/Nostalgia_Realm/A2-Racer/-/releases).

## Credits

This port is translated from the original programs and is not a fork. No code or assets were taken from the projects below. They were used as a reference to compare names, formats and known bugs with, and each fact was checked in the original code. Thank you:

| Project | By | Used for | License |
|---|---|---|---|
| [a2-racer-davilex-decomp](https://github.com/xvilo/a2-racer-davilex-decomp) | xvilo | Names of functions and variables, file formats | none stated, so nothing copied |
| [OpenA2Racer](https://github.com/bjorncm/OpenA2Racer) | bjorncm | Its list of bugs of the original | GPL-3.0, nothing copied |
| [openA2Racer](https://github.com/3dutchie/openA2Racer) | 3dutchie | Its reconstruction notes | MIT, nothing copied |
| [OpenA2RacerMini](https://github.com/bardesss/OpenA2RacerMini) | bardesss | Comparison | MIT, nothing copied |

Shipped with the game: the font Archivo Black (SIL Open Font License 1.1) in place of Arial Black, and the wheel drawing from [Car Controls](https://opengameart.org/content/car-controls) by looneybits (CC0). Full texts: `LICENSES.txt` in every build, `source/assets/`.

## What was tested

On version 1.0.0, in the reduced scope this project uses:

- Played by a test driver with the real programs, with fuel, money and time kept up: a new player, stage 1 lost on time, retried and finished, results, closing the page, coming back, stage 2. The ending and the closing film after stage 6 from a prepared save. In Chromium, Firefox and WebKit.
- All six stages finished three times each by the test driver, also with fuel, money and time kept up. Without that help it finished stage 1 and ran out of fuel in stages 2 and 3.
- The whole route with only a (simulated) controller, in the same three browsers.
- Every screen compared with photographs of the original: 30 of 34; the other 4 (police, no fuel, no money, finish) were compared with the code only.
- Android Chrome on an emulator with real touches, upright and sideways.
- The Linux package, and the Windows installer under Wine.

For version 1.0.1, only what its changes touch: the cards of the race and the wider dashboard in all display modes and up to six window shapes, fines, cut-off downloads and the route of a new player in Chromium, Firefox and WebKit; the guard rail in 14 repeatable races over all six stages; controller, timing, sound and the ending in Chromium. Android was not run again.

Not tested: a physical phone, a physical controller, native Windows, the macOS package started, any stage played by a person. Full parity with the original is not claimed. Details: [docs/functional-parity.md](docs/functional-parity.md).

## Controls

| Action | Keyboard | Controller (Xbox / PlayStation) | Touch |
|---|---|---|---|
| Steer | left, right | left stick or D-pad | wheel |
| Gas, brake and reverse | up, down | RT or A / R2 or Cross; LT or X / L2 or Square | wheel up, down |
| Camera | F1, F2 | Y / Triangle | Camera |
| Radar | F5 | B / Circle | Radar |
| Pause | P | Start / Options | Pause |
| Stop the race | Escape | Back / Share | Stop |
| Skip a film or spoken help | E, Space, Escape | X, A, B or Start | one tap, or Skip |
| Menu | mouse | right stick and A; left stick or D-pad jumps between buttons; B back | tap |
| Name | keyboard | letters on the screen | letters on the screen |
| Settings of the port | the cogwheel | Y / Triangle in the menu or while paused | the cogwheel |
| Hide or show all buttons of the port | F9 | both sticks pressed | three fingers |

The driving keys can be changed in the game's own menu Bediening. There is no vibration: neither the original nor any known console version has it.

The cogwheel has the resolution, a render scale from 0.25× to 5×, MSAA, smooth movement between the original's 30 steps a second, an FPS counter, volume, touch controls and, switched off by default, developer tools and unreleased content ([docs/hidden-content.md](docs/hidden-content.md)).

## Build it yourself

Node.js 24. No CD, account or key is needed.

```bash
npm ci && npm start
```

[docs/building.md](docs/building.md) has the browser build and the desktop packages, [docs/hosting.md](docs/hosting.md) how to host your own copy.

## Documents

| Document | Content |
|---|---|
| [AGENTS.md](AGENTS.md) | Layout, commands and checks, for contributors and AI assistants |
| [docs/recompiler.md](docs/recompiler.md) | How the programs become WebAssembly, and the patches |
| [docs/functional-parity.md](docs/functional-parity.md) | Every difference and bug found, fixes, test results |
| [docs/hidden-content.md](docs/hidden-content.md) | Unused and hidden content |
| [docs/table-limits.md](docs/table-limits.md) | Fixed tables of the original and their limits |
| [docs/building.md](docs/building.md), [docs/hosting.md](docs/hosting.md), [docs/releasing.md](docs/releasing.md) | Building, hosting, releasing |
| [original-game-decompiled/README.md](original-game-decompiled/README.md) | The full decompilation |
| [docs/request.txt](docs/request.txt) | The brief |

## Rights

The game, its code, media and fonts retain their owners' rights. This project is not affiliated with Davilex and claims no ownership of or redistribution license for them. The code in `original-game-decompiled/decompiled/` is generated pseudocode, not the developers' source.
