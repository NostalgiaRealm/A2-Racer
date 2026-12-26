# Fixed tables and their limits

The two updates add no content, so no ID exceeds the counts of the first release. These are the numbers a player or data can select, with the table each one indexes. Addresses are A2SPEL.DAT unless marked M (A2MENU.DAT).

| Number | Range | Table | Rows | Bounds check | Result |
|---|---|---|---|---|---|
| Stage | 0–5 | 0x458D58, 16 bytes: direction, time limit, next, road name | 6; text lies behind it | reading INFIO.INI: outside 0–5 becomes 0 | right |
| Stage in the menu | 0–5, 6 = finished | M slot +0x60 times, +0x7C places | 6 each | the stage after 6 ends the game and clears the slot | right; `tools/check-ending.mjs` |
| `POLICE<n>`, `CIVIL<n>` in A2.INI | 0–5 | the file | 6 keys each | none needed | fixed: always 0 before, now the stage |
| Road | 1–3 | ETAPPE1–3.TRK/.OMP | 3 | from the stage table | right |
| Racer | 0–5 | 256-byte records at pointer 0x473008 | allocated for the count of the race | none | police wrote target 0 = the player; fixed |
| Lane | 0–10 | lane table of a piece of road | 11 | none in two places | read lane −1 and 11: fixed at 0x40EFA0; "Invalid weg lane": fixed at 0x411D3C |
| Car ahead or behind | −1 = none | record table | — | missing in 0x40F286 | read record −1: fixed |
| Distance of a sound | 0–500 | volume table at 0x4751F8, 4 bytes | 500 | wrong at exactly 500 | read row 500: fixed at 0x4103C0 |
| Player slot | 0–9 | M 0x43725C, 0x13C bytes | 10 | the list ends at 10 | right; full list photographed and compared |
| Name | 32 bytes in a slot | M slot +0x3A | 36 to the next field | the edit box stops earlier | right; longest name compared |
| High score | list 0–6, row 0–9 | M 0x432194, 44 bytes | 7 lists of 10, 3,080 bytes as in SCORE.A2R | the list ends there | right; full list compared |
| Archive member | 0–221 | RCS.IND, 24 bytes | 222 | search by name, error message when missing | right |
| Money | 0–9999 | M slot +0x78 | — | 9999 is the original's maximum | kept |

Regression checks: `tools/check-objects.mjs` and `tools/check-overlap.mjs` (cars and objects), `tools/check-ending.mjs` (stage 6 and the full lists), 18 helped races over all stages (no stop, no message). The first two fail on the build before their fix.

The overflow test for added IDs has no subject: there are none.
