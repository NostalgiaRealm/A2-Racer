# Hidden and unused content

What the original has but a player never sees or hears. "Shown" means it is available in the port under the cogwheel, "Developer tools and unreleased content", which is off by default. Until a player opens it, nothing in the game changes. Single races started there run outside the player's game: the saves are put back afterwards (`tools/check-developer.mjs`).

| Find | Where | In the port |
|---|---|---|
| Fourth camera, Z + O + Ctrl + F12 | A2SPEL.DAT, race keys | Shown: "Hidden camera 4". The key combination works too, as in the original |
| `DEBUG=1` in A2.INI | A2SPEL.DAT 0x4146DC, called from 140 places: a line for each step of loading, traffic and police, to debug.txt | Shown: single races write it, "Save the log of the game" downloads it. In memory only, up to 64 MB |
| 17 sounds in RCS.IMG that no code plays | start, mstart, truck05, toet01, toet03, toet05, toet06, autos1, sp_p2, sp_p3, sp_p4, sp_r1, sp_r2, bonusb, bonusg, bonust (named in the sound table, never played) and motor4 (not named) | Shown: "Unused sound". Not put into the race: where they belonged is unknown |
| Object editor: G, Ctrl, N, H, M and Alt choose an object beside the road; Z, C, S and X move it; P prints | A2SPEL.DAT 0x4080BD (update of static objects) | Not shown. The keys are read in every race, but they only act on objects 22 to 31, and in all six stages those are cars and other moving things that use another function |
| F6 and F7 change drawing values | A2SPEL.DAT, race keys | Work as in the original |
| Stage choice | A2SPEL.DAT takes any stage from INFIO.INI | Shown: "Stage" for a single race |
| The software picture modes, 640×480 and 320×200 in 256 colors | Options menu of the original | In the game's own Opties, and for single races |
| Textures in RCS.IMG that no race loads: asfalt, bord2, bord50, bronze, camar2, fire, grass, lamp, molb, pion, tilew, wiek, vracht, porche, merceds2, bmw (.pcx) and the object werkweg.d3d | `tools/check-files.mjs` compares the 222 names with what six stages load | Not shown: pictures without a place in the game, unfinished |
| Menu sound mo_05.wav | A2MRCS.IMG, not named by the menu program | Not shown |
| Hardware information | Text "HARDWARE CAPABILITIES" in A2SPEL.DAT 0x41CB66, part of the Direct3D sample framework it is linked with | Not shown: it describes the graphics card of the original |

Nothing found: level editor, extra stages, other tracks, unreleased cars that can be driven, speech for other languages, printing.
