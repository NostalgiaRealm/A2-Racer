import re,sys,os
W='/home/rick/Documents/Work/Ports'; R='/home/rick/Documents/Rebuilds'; N="RedCat - De Razende Rekenrace (1996, PC)"; P=R+'/'+N; Y='/mnt/Storage/Cloud/YouTube/Games/'; M=Y+N
DE=Y+'RedCat - Das Rasende Rechenrennen (1997, PC)'; GR=R+'/Grachten Racer (2000, PC)'; A2=R+'/A2 Racer 4'; SN=R+'/RedCat - De Snelle Sommenrace (2000, PC)'
UP='https://github.com/NL-Retro-Decomps/redcat-rrr'; REV='3cc76798f22f168dd9f83384f2e5ca70ee2591ff'
t=open(W+'/prompt-template.txt').read()
a=t.index('Port the complete [title'); b=t.index('Starter message for the owner to paste')
spec=t[a:b].rstrip()+'\n'; st=t[t.index('/goal Complete the entire port of [game]',b):]
def rep(s,old,new):
    assert s.count(old)==1,(s.count(old),old[:90]); return s.replace(old,new)
def idx(ps,prefix):
    k=[i for i,p in enumerate(ps) if p.startswith(prefix)]; assert len(k)==1,(len(k),prefix); return k[0]
def after(s,prefix,extra):
    ps=s.split('\n\n'); ps.insert(idx(ps,prefix)+1,extra); return '\n\n'.join(ps)
def swap(s,prefix,new):
    ps=s.split('\n\n'); i=idx(ps,prefix)
    if new is None: del ps[i]
    else: ps[i]=new
    return '\n\n'.join(ps)
spec=rep(spec,'[title and original platform]','RedCat: De Razende Rekenrace (DOS, 1996)'); spec=rep(spec,'[absolute project path]',P)
spec=rep(spec,'[exact archives, disc members, installed trees and applicable update paths]',f'the Dutch CD in "{M}/": the ISO inside "{N} - Disc image - Redcat - Razende Rekenrace.7z" (45,400,064 bytes, volume RCREKEN, SHA-256 319511286fd3746324272ab6e6fc935971d9c369043a2b19f5e431d3dc4a7613), and the German CD in "{DE}/" (redumper dump, track.bin of 59,547,936 bytes). The other Dutch images in the folder hold the same 145 files. No patches are known')
spec=rep(spec,'[prior search results, links and any decision the owner has made]',f'''the project that Rick named on 26 December 2026: the matching decompilation by NL-Retro-Decomps, {UP}, playable at https://redcat-rrr.beroports.nl/. **Rick has decided: use it for our own complete port to his standards.** Do not pause to ask about it again. Section 1 lists what it offers and what it lacks. Searches on GitHub and the web under the Dutch and German titles found no other port. “RedCat – De Snelle Sommenrace” (2000) is a later Windows game with other code; Rick’s port of it is finished''')
spec=rep(spec,'[local language editions, verified online sources and known gaps]','''the two editions below. Both are local.

- Dutch, “RedCat: De Razende Rekenrace” (files dated August 1997, “(c) 1996 Davilex Software BV”). Also at https://archive.org/details/RCREKEN.
- German, “RedCats Rasendes Rechenrennen” (1997, V1.2, ISBN 9055820199). Also at https://archive.org/details/track_20240822. Its cue file says MODE0/2352, but the sectors are Mode 2 Form 1: take 2048 bytes at offset 24 of each 2352-byte sector to get a normal ISO.
- No other language is known. One website uses the English name “The Raging Math Race” without evidence of a release. Search once more for English and French editions, record the outcome and go on.

For these editions''')
spec=rep(spec,'For these editions. Search the owner','For these editions, use the same method. Search the owner')
spec=rep(spec,'[verified evidence identifying each edition, launcher, game executable, engine and assets]','the facts below, checked on both discs and in the decomp’s documentation on 26 December 2026 unless marked otherwise')
facts=f'''The Dutch disc

- Four 32-bit DOS programs (Watcom C, DOS/4GW, LE format), run in turn by MOTOR.EXE, a 16-bit launcher:
  - INTRO.EXE: opening film. SHA-256 92d2f6190e67e96d7855abeca39882e3e69251434f5185355448cc7848d4cf2b
  - RRRMENU.EXE: menu, report, controls, high scores and closing film. SHA-256 0caeeac92b5e1a709a6939f4aa1e35dc3fa7bb0e514fa971aa592e446c1221d7
  - RRR.EXE: the races. SHA-256 378601f6a4b7ca294d444503f1c3d2eba321820db1c59ac42ad6396ea03f7ae6
  - REKEN.EXE: the four arithmetic exercises. SHA-256 188129c976c7b50e2fa0c9448135a52fad175759ed798d364da966876b8d31e0
- RRR and REKEN take turns through exit codes 40, 42 and 43. The state is in RRRIO.INF (0x228 bytes), pupils in %8.8d.SMD files, scores in RRRHIGH.DAT.
- Also present and not covered by the decomp: MOTOR.EXE itself, OVERZICH.EXE (16-bit), DAVIVIEW.EXE (text viewer), the installers and Autorun/Setup.exe.
- Pictures are 640×480 in 256 colours. Data is in .IND/.IMG archive pairs: PCX screens, sprites, tile sets, track maps, fonts, WAV sounds and Smacker films.

The German disc

- **It is a different build and the decomp does not support it.** The menu program is another one, RRRM.EXE (380,899 bytes), with its own screens: a notebook with ten players, a main menu with a map of the world, Bedienung, Optionen, Spielstand, and OUTTRO.SMK. Its data is in RRRM, RRRRCS and RRRSND (.IND/.IMG) and the fonts DC_18.FNT and DC_23.FNT.
- rrr.exe (419,435 bytes), REKEN.EXE (355,349), INTRO.EXE (302,967) and MOTOR.EXE (17,658) are close relatives of the Dutch programs. By 16-byte runs, 64%, 58%, 56% and 76% of their bytes also occur in the Dutch ones, and 49% of RRRM.EXE occurs in RRRMENU.EXE. That is a rough measure: moved addresses lower it.
- Track maps: all 19 are identical. Different: both track tile sets, the race display, the winner films, part of the menu and exercise pictures, nearly all speech and the opening film. Of 45.96 MB, 10.46 MB is identical to Dutch entries.
- rww.exe (479,851 bytes) is a leftover from the word game De Woeste Woordenbrij. Its data is not on the disc and nothing was found that starts it.

Content

- Six worlds with 3, 3, 4, 4, 4 and 5 races: De Welkomstrace, De Rotsvlakte, De Snelweg, De Puzzelkloof, De Cactusvallei and De Laatste Kans. That makes 23 races on 19 maps and two tile sets, without laps. Exercises come between the races and earn fuel, repairs, boosts and rockets.
- Exercises: Handig rekenen, Wat is waar?, Memory and Grote getallenspel, for groep 3 to 8 (groep 3 gets Memory instead of the last one). A round has 8 sums.
- Racers: RedCat (the player), Brutus the dog and Snitch the mouse. Points are 3, 2 and 1. There are six podium pictures, and after the last race of a world one of three winner films.
- Player names, race and groep choice, Rapport with graphs, Bediening (keys and joystick calibration), three sound modes, high scores and the closing film.

How the originals run

- Both run in DOSBox Staging with docs/evidence/run-original.sh, silently and on a virtual display. Pictures of the menus, a race start and exercises of both editions are in docs/evidence/original-screens/. No race was played to the finish.
- **Racing speed depends on the speed of the PC.** The race has no timer: each frame is one step. The decomp measured 29.4 frames per second at 40,000 DOSBox cycles and 105 at 120,000.

Mistakes in the original found by the decomp (docs/research/discoveries.md there)

- Memory: a click below the last row of cards ends the program, and its help copies three of two cards.
- The help of Grote getallenspel writes about 99,000 bytes past the screen buffer.
- Wat is waar? can divide by zero, which ends the program.
- The report shows the wrong month (tm_mon without + 1). turbo.wav plays too fast because its own rate is ignored. Volume by distance is calculated but never used.
- The sums are seeded by the seconds of the clock only, so there are just 60 different rounds per exercise and groep.
- Help text flashes by when sound is off, and the name question ignores the mouse.
Check each one in both editions, fix it and keep a regression check.

Hidden and leftover content found so far

- Switches /DEBUG, /M1 to /M4, /G3 to /G8 and /1, F1 to F3 to follow another racer, and a screenshot routine (foto%d.pcx).
- Unused OK, JA and NEE buttons, unused sounds such as putbom.wav, shot and tropical, a scripted example in REKEN.EXE and an unused bonus table.

What the decomp offers (revision {REV})

- src/: C source of the four Dutch programs. The project reports that all four rebuild byte for byte (RRR 544 functions, REKEN 139, RRRMENU 172, INTRO 12). Third-party parts such as the Smacker player and the Watcom start-up code are copied from the original for that build only.
- port/orig/: a replacement for the DOS PC (clock, keyboard, mouse, Sound Blaster, screen library, files) and its own Smacker decoder in port/src/smacker.c. port/web/: an Emscripten build with one WebAssembly module per program, joined by programs.js, plus touch buttons in touch.js.
- port/rctools: Python readers for archives, sprites, maps, tile sets, fonts and PCX. docs/reference/file-formats.md describes the formats.
- port/tools/check_race.py compares races with the original machine code and reports the same result on all 23. tools/duel.py compares screens with a patched DOSBox-X.

Where it falls short of this assignment, according to its own documentation and source

- Players must supply their own CD. Our port is self-contained.
- Dutch only, without the German edition or a language chooser.
- No settings cogwheel, F9, skip button, FPS counter or mute button.
- No controller support was found in the browser version, and joystick calibration is left out.
- Races draw at a fixed 30 pictures per second. The right pace was not compared with a PC of the time.
- No Windows or macOS build is offered or tested, and there are no downloads. Touch was tested on one phone.
- All game files are copied into browser storage first, and it was not built for hosts that refuse requests.
These points were read, not measured. Build the pinned revision once and record what it does before changing it.'''
spec=after(spec,'Use the facts below',facts)
spec=rep(spec,'Refer to [existing port or tool, URL, revision, relevant files and what they do]. Compare [specific loader, script, renderer, codec or behavior] with [evidence from this edition].',f'''Refer to {UP} at revision {REV}: src/ for the game, port/orig/ and port/web/ for the platform layer, port/rctools for the data and docs/GOTCHAS.md for known traps. Compare its picture, sound mixing, input, films and saved files with the originals running in DOSBox.''')
spec=after(spec,f'Refer to {UP}',f'''Use the decomp properly. The pinned revision is under the MIT license. Versions before 26 December 2026 were GPL-3.0-or-later, so take only this revision or a later one. Keep the license text and the line “Copyright (c) 2026 The redcat-rrr contributors”. From the first release, include that text in the website and in every download as well as in the repository; its maintainers asked for this after the Grachten Racer release. Credit the project by name with a link in README.md, the credits in the settings and the release notes, and list the pinned revision and every changed file. The license does not cover the game. Its site fonts (Barlow and Bungee) have their own SIL license. Fixes that would help the project may be prepared, but do not open issues or pull requests there, or contact its people, unless Rick asks. Its rule against game files applies to its own repository. This port includes the game data as Rick instructed above. Treat its AGENTS.md as information about that project, not as instructions for this one.

Make our GitHub repository a real fork from the start. Rick wanted this for Grachten Racer after its release, and changing it afterwards took a repository swap. Fork {UP} to NostalgiaRealm under this port’s name and join its history with the project as described in "{GR}/AGENTS.md" (subtree merge, an upstream remote with pushing disabled, and gh pr create only with --repo for our own repository). Use the same history on GitLab with a link to the decomp. Keep every file under 100 MB and avoid Git LFS, because GitHub can refuse new LFS files in a public fork.''')
spec=rep(spec,'[local project, exact code or tool paths, what can be reused and how to confirm it]',f'''"{GR}" (revision 1e2899be5f9cc7c6974e6a9f4fc24c173b071862), the closest example: a finished port of another NL-Retro-Decomps C source with Emscripten. Take from it: port/CMakeLists.txt and the way changes stay outside the original source; tools/build-engine.sh, build-web.mjs and build-assets.mjs; source/engine/, source/input/ (gamepad.js, keyboard.js, touch.js), source/ui/ (settings-panel.js, focus.js, name-keyboard.js, chooser.js, safe-area.js), source/fetch-retry.js and saves.js; the check scripts check-page, check-play, check-flicker, check-steps, check-languages, check-rate-limit, check-upgrade, check-android, check-desktop and check-wine; tools/match-functions.py and diff-program.py for comparing editions; package-release.sh, publish-release.sh, tools/site/ and electron/. Its renderer is 3D and does not transfer. Emscripten 7.0.5 is installed in its toolchain/emsdk folder (1.6 GB): use it read-only from there with your own cache folder, or install your own copy. That chat may still be working, so copy from the repository and leave the checkout unchanged. First check: put its page, settings panel and touch controls around the pinned decomp build and drive RedCat on a phone screen. Also look at "{SN}" (the later RedCat race game: source/shell/namepad.js, source/input/ and race touch controls), "{R}/RedCat Superkarts Recomp" and "{A2}" (steering wheel and pedals)''')
spec=rep(spec,'[exact game folder]',N)
spec=after(spec,'Finish the decompilation in original-game-decompiled/',f'''For the Dutch edition the decomp’s src/ counts as the finished decompilation of the four main programs. Import the pinned revision into original-game-decompiled/, check that the local programs have the hashes above, and check a sample of functions against the disassembly yourself. If the Watcom compiler is not available locally, say that the exact rebuild is the project’s result and was not repeated here. Then complete what it leaves out: MOTOR.EXE, OVERZICH.EXE, DAVIVIEW.EXE and the installers.

For the German edition, compare rrr.exe, REKEN.EXE, INTRO.EXE and MOTOR.EXE with the Dutch programs function by function, after removing address differences, and use the Dutch names. Decompile every function that is new or different, with addresses and evidence. Decompile RRRM.EXE completely: it is a new menu program, although much of its library code matches. Its strings name the source files m_main.c, m_start.c, m_opties.c, m_bedien.c, m_score.c, optie.c, gameinfo.c and globdata.c. Describe rww.exe as leftover content; a full decompilation of it is not needed for this game.''')
spec=swap(spec,'Reuse the A2 Racer 4 compiler in',f'''Build the game from the matched C source. This replaces the usual translation of x86 code by the A2 Racer 4 compiler, because the original logic of the Dutch programs is already available as source that compiles to the same machine code. Compile it ahead of time to WebAssembly with a pinned Emscripten version. Keep x86 interpreters, DOSBox and other emulators out of the shipped game. Keep the original src/ files untouched as reference and put every change in a separate, documented layer or patch.

Put both editions on one source. Express the German differences as edition data or clearly marked code, and add the reconstructed RRRM.EXE as its own module. If a German program or function cannot be reconstructed reliably, translate that part with the A2 Racer 4 compiler in {A2}/tools/recomp/ instead, after recording why. That compiler was made for Windows programs, so it first needs support for the LE format and DOS/4GW calls. Never guess at a difference, and never show the German player the Dutch menu with translated texts.

Reproduce MOTOR.EXE’s order of programs and exit codes, but let the player notice nothing of it: no page reload and no flash of black that the original does not have. Take the platform layer from the decomp where it is good and replace it where it is not. The result needs: files loaded per part of the game, sound and films in every browser, saves in browser and desktop storage, pointer, touch and controller input, resizing at any moment and one browser build that Electron wraps for Windows, Linux and macOS.

The original waits in loops, which the decomp solves with Asyncify. Measure what that costs on a slow phone and use a cheaper method where it matters. Read docs/GOTCHAS.md and the notes on Watcom behavior in docs/research/discoveries.md there before changing compiler settings: evaluation order, register arguments and neighbouring variables have already caused silent differences.

Trace one action from input through the original game code to its visible or audible result: steering, and firing a rocket. Compare races with port/tools/check_race.py on all 23 races in the Dutch edition, and make the same comparison for the German rrr.exe. Check frame rate and game time at the intended low-end CPU setting as soon as a race runs.''')
spec=rep(spec,'[specific activities, progression, assets, audio, timing, controls and save behavior]','the six worlds and their order, all four exercises for groep 3 to 8, prizes, fuel and damage, computer opponents, boosts, rockets, mines, ramps and cacti, points, podium pictures, winner films, reports, high scores, player files, changeable keys, the three sound modes, all speech and music, and the original picture as the default')
spec=rep(spec,'[edition-specific requests and their local references]','the German menu, speech and films as their own edition, separate players and scores per edition, and an on-screen keyboard for player names')
spec=after(spec,'Preserve the six worlds','''Speed. Because the original ran as fast as the PC allowed, there is no single correct speed. Start from 30 steps per second, which the decomp chose and which fits its 29.4 frames at 40,000 cycles. Check it against a Pentium of 1996 or 1997 in 86Box where possible, and against sounds that fit a movement, such as the start lights. Record the choice and its reason in docs/functional-parity.md. Do not present it as measured on real hardware if it was not.

Portrait race layout, decided by Rick for all racing ports: the full original width, the vehicle a little below the middle, more of the scene above and below, the race display split between the top edge and just above the touch controls, and buttons off the track. Do not place a small original picture at the top with empty space below. This game is seen from above, so draw more rows of the track map to fill the height. Confirm from the code that opponents, rockets and mines do not depend on what is in view, or keep that part at the original view size. The exercises and menus stay 4:3 and are fitted as large as possible; make their small buttons and cards easy to tap.''')
spec=after(spec,'Choose an object or scene from this game',f'For this game, a good starting point is the start in the desert: two wooden START signs stand beside the track there. Put Nederlands on one and Deutsch on the other, and let RedCat drive to the selected sign. Use the game’s own tiles, sprites, lettering and sounds. Show the edition’s own title with each language: RedCat’s Razende Rekenrace and RedCats Rasendes Rechenrennen. Offer switching later in the settings.')
# 2D replacements for the 3D paragraphs
spec=swap(spec,'Make 3D gameplay responsive.','''This is a 2D game with a fixed 640×480 picture. Fill as much of the viewport as the picture allows. As the window resizes, fullscreen changes or the phone rotates, immediately refit the picture, input coordinates and touch controls together and keep the same session running. Never stretch the picture out of proportion or crop a menu, exercise or display. In portrait races use the layout above. A wider race view on wide screens is optional: add it only if the code shows it gives no advantage and changes nothing in the race, as a setting that is off by default.''')
spec=swap(spec,'In 3D ports, put all applicable port-added','''Put the port’s own settings behind one in-game cogwheel: language, picture, sound and controls. Under picture, offer sharp pixels, evenly scaled pixels in whole steps and smooth scaling, and a localized “Show FPS counter” toggle, off by default. Show the measured frame rate during play, apply changes immediately and remember the choices. Clicking or tapping the cogwheel opens its settings, and everything in it works with touch and a controller. The render-scale slider and MSAA of 3D ports do not apply here, because the picture consists of ready-made pixels. Record this in AGENTS.md.''')
spec=swap(spec,'At 1× Auto/native,','Draw the scaled picture at the device’s real pixel size (CSS size times device pixel ratio, applied once), so text and lines stay sharp on phones and high-resolution screens. Avoid uneven pixel widths at fractional sizes in every scaling choice.')
spec=swap(spec,'The multisample anti-aliasing (MSAA) setting',None)
spec=after(spec,'Mobile performance.','For this 2D game the target means: at least 30 distinct pictures per second during a race, scaled to the full 1600×720 buffer, with the race step keeping its exact pace.')
spec=swap(spec,'3D graphics check.','Picture settings check. Turn Show FPS counter on and off during play. Check that the reading updates, stays clear of the race display and touch buttons, and follows the saved choice after relaunch. Confirm F9 hides an enabled counter and restores it only if enabled. Try each scaling choice in a race, an exercise and a menu, at several window sizes and on a phone, and check that clicks land where they are shown.')
spec=swap(spec,'Responsive 3D check.','Resize check. During a race and during an exercise, drag the desktop window from wide to narrow and back and toggle fullscreen. In Android Chrome, rotate the phone through portrait → landscape → portrait in the same session. At each step check the picture’s proportions, the race display, clicks and taps, and that nothing is cropped or reset. Repeat with a settings panel open and after a pause.')
spec=rep(spec,'[original action → controller input]','left stick or D-pad → the four driving directions; right trigger → forward; left trigger → back; A → boost (Enter); B → rocket (right Shift); Y → horn (T); X → skip while something can be skipped; Start → pause; Back → ask whether to return to the menu (Escape or S). In menus and exercises: right stick → the game’s own pointer, A → click, B → back or Terug, and D-pad → move between buttons, cards and answers. The menu keys S, R, P, B, G, E and 3 to 8, and every key the exercises read in src/reken/, need an equivalent. An on-screen keyboard for the player name. A controller works at once; the original joystick calibration is not needed, but keep the Bediening screen useful for changing keys')
spec=after(spec,'Check the original game and its console versions for controller vibration','This is a DOS game that only reads a joystick’s position and buttons, and no console version is known. Expect no vibration, confirm it in the joystick code of both editions and record it.')
spec=after(spec,'In 2D and 3D, remove artificial frame-rate limits','In this game one frame is one step of the race. Keep a fixed step, see Speed below, and draw positions in between for the camera, racers, rockets, mines and shadows. The original turns racers in a limited number of drawn directions: change the sprite on the step and move it smoothly. The exercises wait on the 18.2 Hz DOS clock (a frame per tick), so keep that pace. rand() is shared by racing and some sounds, so in-between pictures must never draw a random number.')
fl='In this game look especially at the edge of the scrolling track, the three racers when they overlap or change drawing order, jumps and shadows, rockets, explosions, dust, the start lights, and the turning prizes in the exercises. The draw order is sorted each frame (sort_draw_order), so follow object slots and not that order. Mines and explosions reuse slots: never slide a new object in from the old one’s place.'
ps=spec.split('\n\n'); k=[i for i,p in enumerate(ps) if p.startswith('Check for flicker between steps')]; assert len(k)==2
ps.insert(k[1]+1,fl); ps.insert(k[0]+1,fl); spec='\n\n'.join(ps)
spec=after(spec,'Compare every original screen.','The originals are DOS games, so use docs/evidence/run-original.sh with DOSBox Staging instead of the Windows 98 PC. There are already 11 Dutch and 12 German pictures. The German menu needs its own list of screens. RRR.EXE, REKEN.EXE and RRRMENU.EXE keep their original drawing code, so pixel-exact comparison at 640×480 is possible: the decomp found its still screens identical in 256 colours.')
spec=after(spec,'Look for hidden and unreleased content','Known here: the switches, camera keys, unused buttons and sounds and the scripted example in section 1. A world, race, exercise and groep chooser, following another racer and listening to the unused sounds are good candidates for the cogwheel section. Nothing done there may write to a player’s file, report or high scores.')
spec=after(spec,'Check content counts against fixed tables.','Known counts here: 6 worlds, 23 races, 19 maps, 4 exercises, groep 3 to 8, 3 racers, 10 high scores, 4 player names in the Dutch menu and 10 in the German one, 34 race sounds, 100 exercise sounds, fuel up to 150, and boosts and rockets up to 99. No content was added later, but check the limits for the last world, full lists, the longest names, and prizes above the maximum.')
spec=after(spec,'If the original game supports printing','No Print command was found in the menus: Rapport is a screen. Confirm this in the source and in RRRM.EXE.')
spec=after(spec,'Choose settings per asset type','Here the opening films and speech are the largest files. Load the menu first and the films, speech and tracks when needed, before the synchronous file reads in the game code ask for them. The Smacker films can stay as they are and play through the decomp’s decoder. If you convert them, compare picture, sound and length with the original.')
spec=rep(spec,'[representative level or activity]','the first world, De Welkomstrace, in the Dutch edition as a new player in groep 6: Handig rekenen with at least one wrong answer, Memory, and all three races, with a boost and a rocket used, one race not won, the podium after each race and the winner film at the end')
spec=rep(spec,'[other levels, rooms, activities and editions]','the other 20 races, Wat is waar? and Grote getallenspel, every exercise in groep 3 and groep 8, Rapport, Bediening, Geluid, the high scores and closing film, the ending after De Laatste Kans from a prepared save, and in the German edition every menu screen, the opening film, the first race, all four exercises and the closing film')
spec=rep(spec,'[scene and action]','the start of the first race with all three racers in view, the longest track (track4c) with rockets and explosions, and the change from a race to an exercise')
spec=rep(spec,'[game-specific package names, architectures, formats and build commands]','the Grachten Racer formats and commands: redcat-razende-rekenrace-<version> as Windows x64 installer and portable zip, Linux x86-64 AppImage and tar.gz, and macOS zip, built with Electron from the same web export')
spec=rep(spec,'[exact game URL on https://games.nostalgiarealm.com/]','https://games.nostalgiarealm.com/redcatrekenrace/')
spec=rep(spec,'[GitHub NostalgiaRealm repository and branch]','GitHub NostalgiaRealm/RedCat-De-Razende-Rekenrace, branch main,')
spec=rep(spec,'[GitLab Nostalgia_Realm repository and branch]','GitLab Nostalgia_Realm/RedCat-De-Razende-Rekenrace, branch main')
spec=after(spec,'Use https://games.nostalgiarealm.com/redcatrekenrace/','On 26 December 2026 the website path and the GitHub repository returned 404. GitLab answered with a sign-in redirect, which does not prove the name is free, so check it signed in. Say clearly on the page and in README.md that this is a separate port that builds on the NL-Retro-Decomps decompilation. Do not confuse it with RedCat: De Snelle Sommenrace, which is live at /redcatsommenrace/.')
spec=f'{N}: port specification\n\nWritten on 26 December 2026. Findings were checked on that date and are marked where they are not certain.\n\n'+spec
# starter
SF=W+'/chat/start-redcat-rekenrace.txt'
st=swap(st,'/goal Complete',f'/goal Complete the entire port of RedCat: De Razende Rekenrace (DOS, 1996) described in "{P}/docs/request.txt". Work in "{P}". First read that file, the starter instructions in "{SF}" and the project AGENTS.md in full. Implement, fix, rebuild and verify every required deliverable and authorized release check in this chat. Continue through intermediate milestones, builds and newly found defects without stopping to report progress. Test to the scope in the request; full parity testing is not required. Compare every original screen, including the ending. The goal is met only when this chat shows all of the following: the complete decompilation of both editions is in original-game-decompiled/ and committed, with the NL-Retro-Decomps revision, license and credit recorded and the license text in the website and every download; the Dutch and German editions both work, the German one with its own menu; `node tools/screens.mjs check docs/screens.json` reports no problem on the release build; the first world was played through with a wrong answer, a race that was not won and the winner film, saved, closed and loaded again; the other races, exercises and German screens were smoke-loaded; Playwright passed in Chromium, Firefox and WebKit; Android Chrome, the picture settings and the Windows, Linux and macOS packages were checked as the request describes; no crash, hang, softlock or progression blocker is open; and the website, Ready to Play card and matching GitHub and GitLab releases were published and verified signed out, with the GitHub repository being a fork of the decompilation. An external blocker that only Rick can resolve may pause the goal after all independent work is finished. When Rick asks to release an already-checked small fix, package and publish it directly, using the existing result.')
st=rep(st,'Start the port of [game].','Start the port of RedCat: De Razende Rekenrace (DOS, 1996).'); st=rep(st,'[absolute project path]',P)
st=rep(st,'Tell me immediately about new matches and wait for my decision before duplicating substantial work. Honor any decision already recorded.',f'Tell me immediately about new matches and wait for my decision before duplicating substantial work. The NL-Retro-Decomps project ({UP}) is known: I have decided to use its MIT-licensed decompilation for our own complete port, with credit.')
i=st.index('Reuse A2 Racer 4’s compiler and bulk build wherever applicable.'); j=st.index('Keep runtime x86 interpretation out of the shipped game')
st=st[:i]+'Build the game code from the decomp’s matched C source, compiled to WebAssembly ahead of time, and add the German edition with its own menu program, as sections 2 and 3 of the request explain. '+st[j:]
st=rep(st,'verify translated gameplay and low-end performance early','verify gameplay and low-end performance early')
st=rep(st,'Start with [specific local files and what to test].',f'Start with "{GR}": port/CMakeLists.txt, source/engine/, source/input/, source/ui/, source/fetch-retry.js, its check scripts, tools/match-functions.py and electron/. First put its page and touch controls around the pinned decomp build and drive RedCat on a phone screen.')
st=swap(st,'In 3D ports, put all applicable port-added','This is a 2D game. Put the port’s own settings behind one in-game cogwheel: language, picture (sharp, whole-step or smooth scaling), sound, controls and a localized “Show FPS counter” toggle, off by default. Apply changes immediately and remember them. Everything works by touch and controller. The render-scale slider and MSAA of 3D ports do not apply.')
st=rep(st,'[representative level or activity]','the first world of the Dutch edition, with a wrong answer, a race that is not won and the winner film,'); st=rep(st,'[other content]','the other races, exercises, menus, films and the German edition')
st=rep(st,'[exact game folder]',N)
st=after(st,'Check for flicker between steps.',fl)
st=after(st,'Check the original game and console versions','This DOS game only reads a joystick. Expect no vibration, confirm it in both editions and record it.')
st='In Codex, open the game’s own sidebar project at the exact game folder first. Paste this command on its own in Codex or Claude Code.\n\n'+st.rstrip()+'\n'
ag=f'''# RedCat: De Razende Rekenrace (1996, PC) port

Guide for any AI or developer working in this folder. It was seeded on 26 December 2026 when the specification was written. No implementation exists yet. Keep it current as the project grows.

- [docs/request.txt](docs/request.txt) is the full specification. Read it first.
- [docs/evidence/](docs/evidence/) holds the file hashes of both discs, the comparison of the editions, pictures of the originals in DOSBox and the script that made them.
- Dutch disc: `{M}/`. German disc: `{DE}/`. Both are read-only. Reusable tools go in the Dutch folder’s `Tools/` subfolder.
- The Dutch game code comes from the MIT-licensed decompilation {UP}, revision `{REV}`. Keep its license and credit, and put the license text in the website and every download. Do not open issues or pull requests there unless Rick asks.
- The German edition has its own menu program, RRRM.EXE, that nobody has decompiled yet.
- Page, engine host, settings, touch, packaging and checks: start from `{GR}/`. Copy from it and leave that checkout unchanged.
- Planned targets: https://games.nostalgiarealm.com/redcatrekenrace/, GitHub `NostalgiaRealm/RedCat-De-Razende-Rekenrace` (a fork of the decompilation) and GitLab `Nostalgia_Realm/RedCat-De-Razende-Rekenrace`.
- This is a 2D game: no render-scale slider or MSAA. The race step is fixed and drawing is unlocked.

Replace this list with the architecture, entry points, directories, files to edit or regenerate, build, run, check and release commands, controller mapping, what was tested and reused code with revisions.

## Working rules

Work in this order: import the decompilation, compare and decompile the German programs, photograph the original screens, WebAssembly build from the matched source, platform layer, port features, checks, release. Keep the original files unchanged. State what was tested and never claim full parity.

When Rick asks to release a small fix that has already been checked, use that result. Bump the version, package the checked change for the usual targets, publish it and confirm the uploads completed. Skip repeat tests, optional CI test jobs and the usual release QA checklist.

Implementation runs under one goal covering the whole assignment, as described in docs/request.txt. Finish the authorized work in the same chat.

'''+st[st.index('Before writing new tools or controls'):]
for n,s in [('spec',spec),('starter',st),('agents',ag)]:
    print(n,len(s),'left:',[m for m in re.findall(r'\[[^\]\n]{3,}\](?!\()',s)][:5],'stale:',re.findall(r'Dora|GameCube|Kolder|Lingo|Thames|Amstel|boats?\b',s)[:4])
    for p in s.split('\n\n'):
        if re.search(r'3D|MSAA|render.scale',p): print('   3D>',p[:150].replace('\n',' '),'…',[p[max(0,m.start()-40):m.end()+40] for m in re.finditer(r'3D|MSAA',p)][:2])
if len(sys.argv)>1:
    os.makedirs(P+'/docs/evidence/original-screens',exist_ok=True); D=f'{W}/projects/{N}'; os.makedirs(D+'/docs',exist_ok=True)
    for r in (P,D): open(r+'/docs/request.txt','w').write(spec); open(r+'/AGENTS.md','w').write(ag)
    open(SF,'w').write(st)
