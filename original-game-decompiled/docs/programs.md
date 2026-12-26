# Programs and how they work together

`A2.EXE` starts `A2MOVIE.DAT A2INTRO.SMK`, then `A2MENU.DAT`. When the menu ends with "start", it runs `A2SPEL.DAT` and then the menu again, which shows the results. After stage 6 comes A2WIN.SMK, and on leaving A2EXIT.SMK. The programs share nothing in memory; they pass everything through files:

| File | Written by | Read by | Content |
|---|---|---|---|
| INFIO.INI | menu, race | both | Stage, money, options and keys; back: RACE_KLAAR, POSITIE, TIJD, GELD and the racers |
| SLOT.A2R | menu | menu | 10 players |
| SCORE.A2R | menu | menu | 7 lists of 10 best times |
| OPTIE.A2R, BEDIEN.A2R | menu | menu | Options, keys |
| A2.INI | — | race | Tuning: police, traffic, bonuses, DEBUG |

All four are 32-bit Windows programs by Watcom C/C++ (code section BEGTEXT, base 0x400000). They use DirectDraw, Direct3D execute buffers, DirectSound, the joystick functions of Windows, GDI for text and smackw32.dll for films. None imports a printing function.
