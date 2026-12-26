# Map of the race program A2SPEL.DAT

| Address | What |
|---|---|
| 0x4010D4 | Set-up, main loop, pause and race keys |
| 0x4034BB | Steering, gas and brake of the player |
| 0x4080BD | Default function of scenery, with a leftover object editor |
| 0x409CFC | Collision: shortens a car's move |
| 0x40C2F4 | Start values, stage from INFIO.INI |
| 0x40DB3F | Police: which racer to chase |
| 0x40EFA0, 0x40F286 | Traffic: change of lane, car ahead |
| 0x4103C0 | Volume by distance |
| 0x410688, 0x4109DA | Read and write INFIO.INI |
| 0x411C84 | Places |
| 0x411D3C | Lane of a car |
| 0x412F7C | Turning bonus items |
| 0x4146DC | Debug text |
| 0x41CB12 | Direct3D sample framework: device description |
| 0x42379C, 0x4237EB | Key pressed |

| Variable | What |
|---|---|
| 0x458C64 | State: 0 driving, 1 camera ride, 2 countdown, 3 finish, 4 police, 5 time up, 6 no money, 7 no fuel, 8 leaving, 9 paused |
| 0x458C38 | Stage 0–5 |
| 0x458C4C, 0x458C54, 0x458C5C | Fuel, time left, money |
| 0x457744 | Control: 1 keyboard, 3 wheel |
| 0x45773C, 0x47657C | Player's piece of road, number of pieces |
| 0x458D58 | Table of six stages, 16 bytes: direction, time, next, name |

There is no frame limiter: one pass of the main loop is one step and one picture, ended by a page flip.
