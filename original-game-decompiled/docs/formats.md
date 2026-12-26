# File formats

Little-endian. Confirmed by reading the code and by the port loading them, unless marked.

**RCS.IND**: u16 count, then 24 bytes for each: name (20, zero-terminated, rest rubbish), u32 offset in RCS.IMG. A file ends where the next begins. 222 files: .d3d objects, .pcx textures, .wav sounds. A2MRCS (60 sounds of the menu) is the same. A2MRC (329) and GAMESPR (332) hold pictures without names: u16 count, then only a u32 offset for each.

**SLOT.A2R**: 10 × 0x13C bytes. +0 used, +1 order, +0x3A name, +0x5E stage (i16), +0x60 times of six stages (i32), +0x78 money (i32), +0x7C places (i16 × 6), +0x88 times of the other racers, +0x100 their names.

**SCORE.A2R**: 7 × 10 × 44 bytes; name first, money at +0x28.

**OPTIE.A2R**: 10 × i16: view, resolution, sound, display mode (0 = 3D card 640×480×16, 1 = 320×200×8, 2 = 640×480×8), horizon, dashboard, detail, camera, music, effects.

**ETAPPE1–3.TRK, .OMP**: the road in pieces with lanes and scenery, and the map. The port does not read them itself; the original code does. Inferred layout: not written down.

**In memory, race**: opponent records of 256 bytes at pointer 0x473008: +0 object, +4 x, +8 y, +0xC z, +0x10 speed, +0x24 heading (0–1023), +0x54 radius, +0xC4 piece of road, +0xC8 lane, +0xE4 kind (1 player, 2 traffic, 3 racer), +0xE8 active, +0xF4 and +0xF8 move this step. Objects of 75 bytes at pointer 0x476774, count 0x476778: +0x20 function, +0x24 matrix, +0x37 opponent.
