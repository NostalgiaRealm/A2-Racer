# First look at A2 Racer (1997), 26 December 2026

Found before the research moved to its own chat. Nothing is built or ported yet. "Read" means taken from a project's own documentation, not measured. OPEN marks what is not settled.

## Local media (read-only): /mnt/Storage/Cloud/YouTube/Games/A2 Racer (1997, PC)/

- Both disc images hold the same disc: `... - Disc image - A2 Racer 1.7z` (ISO, 94,709,760 bytes) and `... - Disc image - Dutch CD, archive.org a2racercdrom.7z` (raw MODE2/2352 track.bin, SHA-256 a6710ba40ea107cd822d5622d0cb564d02540e16dadf43ecb68202a60e3279ab). Converted with raw2iso.py the second is byte-identical to the first: SHA-256 d6e9ea5e14c061613a2822ae66e845efeb93f1b4c567f2d462e2a78811a660d9. 666 files; the game itself is the loose files in the root.
- Programs, all 32-bit PE, April-May 1997, with relocation tables. The race contains the Watcom C/C++32 run-time text:
  - A2.EXE, launcher: bb2ed6f29964628771e48707bf8e938c2d2be3bb19d0745bd3e3f5734cec8f13
  - A2MENU.DAT, menus: 45b883ec76872622241beb75afb3966723d9bee806d76741c29c6642df6ff6e6 (still has debug info, read)
  - A2SPEL.DAT, race: 069d39e815fc631ef433550459e8105042cf740dfc311e4f9285d4cca148e726
  - A2MOVIE.DAT, Smacker player: 88b2f6f74d14dd883e96d2d78f190834ebce2cbce07a3824881e52d1c66fae4a
  - SMACKW32.DLL: a6dd2b992865c38c2da537129bdea2572bbcf7300c779e45ef8d2b0292ff8fb1
- Imports: DDRAW, DSOUND, DINPUT, WINMM joystick, GDI text, ADVAPI32 registry, smackw32.
- Data: RCS (222 members: .d3d models, PCX, WAV), GAMESPR, A2MRC and A2MRCS as .IND/.IMG pairs; ETAPPE1-3 .TRK/.OMP; A2INTRO, A2WIN and A2EXIT .SMK; A2.INI. Six stages use the three roads in the order 1,2,3,3,2,1 (read).
- LEESMIJ.DOC: pause key, Enter dismisses a fine, radar colours.
- Two official patches, both Wise installers for the Dutch edition, unpacked with wise-streams.py. **Settled on 26 December 2026** (an earlier note here had the two swapped):
  - a2rc3dfx, "dutch 3dfx update", installs A2SPEL.DAT: 395,264 bytes, SHA-256 682929715122692bc692831d1670a6da43fb069b16b2dffbf39c84fb93e3ac0f. It differs from the disc in two bytes at file offset 0x513c8 (address 0x4527c8): the driver name "DD3Dfx" becomes "mm3Dfx". All addresses stay the same.
  - a2rcmovf, "dutch movieplayer update", fixes "Smacker.cpp196" and installs A2MOVIE.DAT: 245,760 bytes, SHA-256 7870728af5c6df4dd4c63f67603d7e1545b66207b1a9f338c687c6c827f72a0b, rebuilt with Microsoft Visual C++ in 1998.

## Languages

- Only a Dutch edition was found so far. "Autobahn Raser" (1998) in the library is a different game: Microsoft Visual C++ run-time, 9 tracks, and only 2 of its 635 race resources equal one of the 222 here. "London Racer" in the library has files from 2000 to 2003. Dutch Wikipedia calls the foreign titles versions of the first game; the files contradict that for Autobahn Raser. **Settled:** a last search found no foreign edition, demo or budget release. The second pressing at https://archive.org/details/a2rcr1alt holds exactly the same 666 files (checked by comparing both unpacked discs).

## Existing projects for this game

| Project | What it is | License | State |
|---|---|---|---|
| https://github.com/xvilo/a2-racer-davilex-decomp | Ghidra C reconstruction of all four programs (functions: A2SPEL 1002, A2MENU 993, A2MOVIE 635, A2.EXE 203; not a matching build), split into the original source file names, plus a complete Rust port for desktop and **browser**: https://xvilo.github.io/a2-racer-davilex-decomp/ | **none found in the repository** | v0.3.0, HEAD d079530, 21 Oct 2026. Race at a fixed 30 steps/s (read) |
| https://github.com/bjorncm/OpenA2Racer | C++20 reimplementation from the decompiled original for macOS and Windows, original save formats. CHANGELOG.md lists deliberate differences and bugs of the original | GPL-3.0 | v1.1.0, HEAD 881f522, 12 Oct 2026. Race at 20 steps/s, adjustable 10-40 (read) |
| https://github.com/3dutchie/openA2Racer | C++20 reimplementation with its own reconstructed driving and AI. docs/RECONSTRUCTION.md documents track, scenery, HUD and lane data with addresses | MIT, bundled libsmacker LGPL-2.1 | 0.4.0, HEAD 6a9ad01, 22 Oct 2026 |
| https://github.com/bardesss/OpenA2RacerMini | Fork of 3dutchie's project for Miyoo Mini handhelds | MIT | plan, no release (read) |

Related tools: koen12344/a2ripper, GeoffreyWesthoff/A2RacerTool, MissingThePixel/Davilex_Toolkit, Gymnasiast/Davitools, Davilex-Reverse-Engineering/davilex-img-extractor and f3d-davilex, jaken525/Davilex-Model-Converter. Projects for the sequel A2 Racer II, other code: NL-Retro-Decomps/a2racer2 and several others.

Searched: GitHub, GitLab and the web. Refused: Codeberg (429), portclub (402), MobyGames and PCGamingWiki (403). Also seen: Snowbro007/a2-racers-revival-launcher, a launcher that uses the player's own files (read).

xvilo's browser port plays the whole game according to its README. It downloads the disc image from the Internet Archive or takes the player's own. The README mentions no touch controls, settings menu or higher render scales, and says joypad and wheel are untested on hardware. **Checked on 26 December 2026** in headless Chromium with the local ISO: the intro film plays. A race started directly with its --race option runs, with time, money, position, radar and dashboard. The menu stopped at the club logo in this test, so its menu was not checked. Text in Arial Black is missing without the player's own font file. On a phone-sized screen it shows a small 4:3 picture without touch controls. The two C++ projects were not built. The missing license matters: being public does not allow reuse, so tell Rick before publishing anything that contains its code.

## Suggested direction (not verified)

Translate the original A2SPEL.DAT and A2MENU.DAT with the A2 Racer 4 compiler in `/home/rick/Documents/Rebuilds/A2 Racer 4/tools/recomp/`, as with Rick's other Davilex racers. The port then contains nobody else's code: the projects above serve as reference and get credit, without a fork and without GPL. Check first: Watcom register calling conventions and Direct3D execute buffers (a text search found no use of them in the existing ports' host code).

The speed of the original depends on the PC: one race step per drawn picture (read, in two projects). Choose and justify a fixed step and draw in between.

## Running the original

- The first run under Wine stopped with "could not set display mode" and "program installation check failed" (wine-first-run-errors.png). Probably needed: a hidden display larger than 640x480 and the registry data that SETUP.EXE writes. The alternative is the temporary Windows 98 PC in `/home/rick/Documents/Work/Ports/references/original-screens/README.md`.
- **Keep it off Rick's screen.** Wine started from the distrobox goes through distrobox-host-exec, which replaces DISPLAY with Rick's real one and drops WINEPREFIX. A test window appeared full screen on Rick's display that way. hidden-wine.sh passes both explicitly (HD=87). Run it inside quiet-audio, first check `/proc/PID/environ` of a windowless `cmd /c`, and stop it with `hidden-wine.sh wineserver -k`. The scripts here still contain paths of an old scratch folder: change those first.
