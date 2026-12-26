# Parity report

What was compared with the original A2 Racer (Davilex, 1997, with the 3dfx update of 1998), what differs, which bugs were found and what was tested. Full parity is not claimed.

## Speed

The race program makes one step for each picture and has no limiter, so in 1997 the speed of the game depended on the computer. The port makes 30 steps a second, whatever the screen does, and the race clock runs on that. The race clock runs on real time, so the number of steps decides whether a stage can be finished. The test driver finished stage 1 without help in 4,254 and 4,636 steps: about 142 and 155 seconds at 30 steps, 213 and 232 at 20. A player who stands still loses after about 180 seconds. At 20 steps the same drive only makes it with time bonuses, so 30 was chosen over the 20 of another project. This is a choice from the code and these runs, not a measurement on hardware of 1997.

Between the steps the port draws extra pictures ("Smooth movement", can be switched off). `tools/check-timing.mjs`: the same timed keys at 30, 60, 120 and 144 pictures a second and with dropped pictures give the same number of steps and the same place on the road after 20 seconds.

## Bugs of the original that are fixed

Each entry: what a player saw, the cause, the result now. Addresses are in A2SPEL.DAT unless noted. The patches with their bytes are in `tools/recomp/config/functions.json`.

| # | Original | Cause | Now | Check |
|---|---|---|---|---|
| B-1 | Two cars that touched at speed stood locked together until the end of the race | A move was refused whenever the cars overlapped, also one that takes them apart (0x409CFC) | They come free | `check-overlap.mjs`: 6 of 10 positions locked before, 0 now |
| B-2 | Traffic behaved oddly near the hard shoulder | Lane −1 or 11 read outside the table (0x40EFA0) | Stays in its table | 18 helped races |
| B-3 | A car in the fast lane ignored the car ahead in the slow lane | Looked in the list of cars behind, record −1 (0x40F286) | Looks ahead | 18 helped races |
| B-4 | The race stopped with "Invalid weg lane" | A car beside the lanes got lane −1 (0x411D3C) | Gets the nearest lane | 18 helped races |
| B-5 | A sound at distance 500 or more was at full volume | Row 500 of a table with 500 rows (0x4103C0) | Quietest row | code |
| B-6 | All police chased the player, and more at once than allowed | Target started at 0 = player, and the count compared the wrong number (0x40D28C, 0x40DB3F) | No target at first, right count | 18 helped races |
| B-7 | Police and traffic had the numbers of stage 1 in every stage | A2.INI was read before the stage was known | `POLICE<stage>`, `CIVIL<stage>` | `source/host/program.js` |
| B-8 | Places at the finish changed when others passed the stopped cars | Places were counted again (0x411C84) | A finished place stays, none is shared | 18 helped races |
| B-9 | Bonus items spun faster and slower | An angle was added to an angle (0x412F7C) | Even turn | flicker check |
| B-10 | The radar flickered while F5 was held | Switched at each step | One press, once | `source/input/game-input.js` |
| B-11 | The column "Geld" of the last standings was empty | A2MENU.DAT 0x40814C prints the stage only | Shows the money | screens final-* |
| B-12 | Ending the program other than with Einde lost the last result, options and best times | The menu wrote its files only when it closed (A2MENU.DAT 0x4016C9) | Saved while the main menu is open; a result counts once | `check-flow.mjs` |
| B-13 | The finish flag blinked | Two of its 16 pictures have a negative middle, read without its sign (0x42A7B8), so they were drawn far outside the screen | In every picture | `check-cards.mjs` |
| B-14 | A fine higher than the player's money: the card that says so and the officer's words were gone after one step (1/30 s), and the game was back in the menu | The ticket (0x412303) and the card for no money (0x412454) both close while Enter or Space is down, read with GetAsyncKeyState (0x42379C). The press that closes the ticket is still down at the next step. The card is meant to stay 12 seconds (0x40C6FE); its speech, `sp_p7.wav`, lasts 5. Read from the code and seen in the translated program, not photographed in the running original | A key that is down when a card appears counts only when it is pressed again, as the original itself does for the P of the pause (0x41250D). The same for the ticket, the finish and the pause | `check-fine.mjs` |
| B-15 | A car against the guard rail jumped along the road, up to 539 units in one step (a fast car makes 21). In 2 of 160 driven races of stage 2 the player's car left the map for good, once while it rolled out at a police ticket | 0x4131A8 (sides of the road) and 0x4133D1 (its start and end) multiply the whole movement by wanted / actual movement towards the edge. They only leave out exactly 0, so with hardly any movement sideways the factor had no limit. Shown in the translated program, not in the running original | It keeps its movement along the edge and moves away from it by the distance the game asks for, at most 1.4 units more in 28 races. Factors up to 1 are as before. 159 of the same 160 races finish; in the last one the check's own driver wedged itself and other controls free the car | `check-jump.mjs` |

Not changed, because they are rules of the game: money stops at 9999, and after stage 6 the player starts again.

## Bugs of the port that were found and fixed before the release

| # | Symptom | Cause | Check |
|---|---|---|---|
| P-1 | Scenery and number signs stood at a wrong place | A matrix handle at an odd address was read rounded down | `check-objects.mjs` |
| P-2 | A plain sky with the option Horizon off | The picture of the background material was not drawn | screens race-* |
| P-3 | A name with a P could pause the first race | Key releases kept the time of the menu's clock | `check-input.mjs`, `check-android.mjs` |
| P-4 | One picture between two steps showed an object at the wrong place when the camera changed | A jump of the camera was blended | `check-flicker.mjs` |
| P-5 | The game stopped after every race | A sound was used after the program had ended; and a jump table of the menu was translated wrongly | `check-flow.mjs` |
| P-6 | The first start of the Windows app under Wine showed "ERR_FAILED" | Not proven; seen in 1 of 4 fresh installs, before the page had loaded anything. The app now tries up to 8 times. Forced failures of the first two attempts recover | `check-wine.sh` |

## Bugs of the port found after version 1.0.0

Fixed in version 1.0.1. All checked by `check-cards.mjs`, which reads place and size of each picture from the game's memory and compares the window's pixels with the game's; `--faulty` must fail.

| # | Symptom | Cause | Now |
|---|---|---|---|
| P-7 | The top left of the police ticket stood beside it, under the money; the same with the card for no money | Everything in rows 0–76 left of column 232 moved to the edge of the window with the counters; the ticket begins at row 60 with the dashboard | `cardsOf` in `source/render/layout.js`: what the race puts over the middle (fn 0x40C814) is a part of its own |
| P-8 | The bottom of the pause card and the flag's pole stood at the gauges or the dashboard | The lines of the gauges and the steering wheel cross them, in 320×200, upright and without the dashboard | The same |
| P-9 | In 320×200 the P of "Positie" and the top row of the radar were cut off | Lines at column 250 and row 138; they begin at 247 and 137 | Lines at 245 and 135 |
| P-10 | Upright, a green band in the sky | The cloud picture was mirrored with the grass of its lower half | Above the game's own view only the upper half |
| P-11 | Upright with the dashboard, a red shape at the top | The number above the player's own car. The game hides the car behind the wheel but not the number, which its own low picture never reached | Hidden behind the wheel too |

## Deliberate differences

| Original | Port | Why |
|---|---|---|
| The dashboard is 640 pixels wide | In a wide window it goes on to both edges: the pad, the red panel, the left air vent, and on the right a round vent and a glove box that are not in the original | It stopped with the road visible beside it. The original's own columns are unchanged; the rest is drawn by `source/render/dashboard.js` with colours from the picture. It is the same picture in all six stages; 320×200 has none |
| Starts in 320×200 without a 3D card | Starts in the 3D mode with the 3dfx picture | The mode everyone wants now; the others are in Opties |
| Speed depends on the computer | 30 steps a second | See Speed |
| 640×480 | The 3D view fills the window, counters and gauges at its edges; menus stay 4:3 | Screens of today |
| Arial Black | Archivo Black | License. The widths differ a little |
| Asks at the start of the race for keyboard or wheel | The device in use counts | Works at once |
| Films by A2MOVIE.DAT | The same films as WebM and MP4, played by the browser | No Smacker in browsers |
| CD needed, registry, installation | None | |
| Hardware pointer | Drawn pointer when a controller moves it | |

## Screens

`node tools/screens.mjs check docs/screens.json --out evidence/screens`: 30 of 34 screens compared with photographs of the original in Windows 98, 0 problems. All 30 are marked as deliberately different because of the font, the moment or the pointer. Police, no fuel, no money and the finish were compared with the code only, since the original could not be brought to those moments. The three behavior cases (new player, results counted once, menu sounds) are the same.

## Results on version 1.0.0

| What | Where | Result |
|---|---|---|
| Player's route: name, stage 1 lost, retried, finished, results, page closed and opened, stage 2. The test driver steers, with fuel, money and time kept up | Chromium, Firefox, WebKit, release build | pass |
| Ending after stage 6 with film and full lists, from a prepared save | the same | pass |
| Settings: 20 scale stops, MSAA, 720p, FPS, skip button, F9, language, remembered | the same | pass. What MSAA really gives depends on the graphics driver of the browser: Firefox gave 2, 4 and 8 samples as asked. Chromium has only 4×: 8× became 4×, 2× became none, and the window says so. WebKit gave 4 samples for 2×, 4× and 8× |
| Only a controller (simulated): launch, name, options, race, pause, controller lost, results, relaunch, Einde | the same | pass |
| All six stages finished, three starts each, fuel, money and time kept up | Chromium | pass |
| Without that help | Chromium | Stage 1 finished in both different runs. In stages 2 and 3 the test driver ran out of fuel, which is a normal way to lose; that a player can finish them unaided was not shown |
| Flicker between steps: six stages 300 steps, stage 1 900 steps, horizon, 320×200, pause, countdown | Chromium; stage 1 and the modes in Firefox, stage 1 in WebKit | pass; fails with `--faulty` |
| Into the guard rail and out, five stages | Chromium | pass |
| Sound: film, menu, race, silence when muted, pause of the settings | Chromium, samples and a recording | pass. 0.2 % of samples clip in the loudest seconds, as in the original's mixing |
| Memory: four races | Chromium | pass, 172 to 177 MB in the menu, 103 MB in a race |
| Request limit: 6 requests in 4 seconds, 429 with and without Retry-After, 503 | Chromium | pass. A cold start makes 22 requests, a race 26 in total, 29 MB |
| Website answers and update from one build to the next | Nginx on the computer, Chromium | pass: gzip, 206, 404, 416, returning player, open tab, new visitor |
| Live website, 26 December 2026: types, gzip, ranges, 404 and 416 | https://games.nostalgiarealm.com/a2racer/ | pass |
| Live website: new player, film, race, page closed and opened, player and settings kept | Chromium, Firefox, WebKit | pass, no errors or failed requests |
| Card on [Ready to Play](https://www.nostalgiarealm.com/ready-to-play/), signed out: picture, texts in four languages, Play button | Chromium | pass |
| Android Chrome 158, Android 16 emulator, real touches: upright, sideways, reverse, pause, settings, relaunch | release build | pass, 60 FPS, also with the processor 4 times slower |
| Developer tools | Chromium | pass, saves unchanged |

## Results on version 1.0.1

Only what its changes touch; what each fix was checked with is under the bugs and problems above.

| What | Where | Result |
|---|---|---|
| Cards, dashboard, settings | Chromium, Firefox, WebKit, release build | pass |
| Request limit; update from one build to the next | Chromium, local servers | pass |
| Downloads cut off, once and three times | Chromium, Firefox, WebKit | pass |
| Live website: players made on 1.0.0, a tab left open during the switch, back on 1.0.1 | Chromium, Firefox, WebKit | pass: player and settings kept, races start, no errors or refused requests |
| Live website: types, gzip, ranges, 404 and 416 | https://games.nostalgiarealm.com/a2racer/ | pass |
| Linux package; Windows installer under Wine 11.23 in one fresh prefix | hidden displays | pass: played, started again, player kept. Under Wine black at 3 s of a cold start, first screen from 6 s |

Not run again since 1.0.0: Android, all six stages finished, memory. The macOS packages were built by GitHub's workflow and not started.

## Desktop

| Package | Tested | Result |
|---|---|---|
| Linux | New player, race with keys, out, restart, on a hidden display | pass |
| Windows installer, Wine 11.23, fresh prefixes | Pictures of the desktop at 3, 6, 10, 15 and 25 s before any input, cold and after a restart; the same play | pass in three fresh prefixes: black at 3 s of a cold start, first screen from 6 s; after a restart at 3 s. Player and settings kept. 60 FPS on a Radeon RX 6700 XT |
| macOS | Built by GitHub's workflow, contents verified | not started |

Two Wine-only measures are taken over from A2 Racer III. The installer looks for the running game with another method, because Wine's PowerShell always answers yes. If the graphics process fails three times, the app restarts once with software drawing.

## Not tested

A physical phone, tablet or controller. Native Windows. The macOS packages started. Safari on a Mac or iPhone. Any stage played by a person. The original's speed on hardware of 1997.

## Downloads that end early (26 December 2026)

- Symptom: A download that ended early (a 200 or 206 with too few bytes, or a broken connection) was not asked for again by itself. The port stopped with an error, asked the player or used the short data. Servers that limit requests cause this: Chromium joins a cached piece with a refused one and reports no error.
- Correction: Too few bytes now count as a refusal: all downloads wait 1, 2, 4, 8, 16 and 30 seconds (or as long as Retry-After asks) and the file is asked for again, past the browser's cache. The player is asked only after the last attempt. Synchronous reads add `retry=...` to the address, because they cannot pass the cache in every browser.
- Check: `node tools/check-short-answers.mjs [chromium|firefox|webkit]` runs the port's own download functions against a local server that cuts the first one or three answers. Passed in Playwright Chromium, Firefox and WebKit.
- In the game: `tools/check-rate-limit.mjs` with every fifth data answer also cut in half (32 answers, local server, Chromium): all four cases passed.
- Released in version 1.0.1.
