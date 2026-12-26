# Changelog

## 1.0.1 – 26 December 2026

- In a wide window the dashboard goes on to both edges, instead of stopping with the road visible beside it.
- The police ticket, the card for a player without money, the pause card and the finish flag stay in one piece. In wide and upright windows parts of them were moved to the edge of the window, and a wide window cut the top left off the ticket.
- In 320×200 the P of "Positie" and the top of the radar are no longer cut off.
- The finish flag no longer blinks while it waves (a bug of the original).
- In an upright window: no green band in the sky, and no red number above your own car behind the wheel.
- After a fine you cannot pay, the card that says so stays until you press again, or 12 seconds. In the original the press that closed the ticket closed it too, one step later. A key that is still down no longer closes a ticket, the finish or the pause either.
- A car against the guard rail is no longer thrown along the road (a bug of the original). In rare cases it left the map and the race could not be finished, also while you stood still at a police ticket.
- A download that ends early is asked for again, instead of the game stopping or waiting for ever.

## 1.0.0 – 26 December 2026

First release: A2 Racer (Davilex, 1997) for browsers, Windows, Linux and macOS.

- The original race and menu programs, translated to WebAssembly and run live, with the 3dfx update of 1998. All six stages, all menus, the spoken help and the three films.
- Smooth movement at any screen rate. The simulation keeps 30 steps a second.
- The 3D picture fills the window, from ultrawide to an upright phone. Render scale 0.25× to 5×, MSAA, FPS counter.
- Keyboard, mouse, controller and touch, each for the whole game. Letters on the screen for names.
- Progress and settings are kept in the browser or in the app's own folder.
- Bugs of the original fixed, among them: cars that locked together until the end of the race, traffic reading outside its tables, the race stopping with "Invalid weg lane", wrong places at the finish, police that all chased the player, police and traffic numbers of stage 1 in every stage, a radar that flickered while its key was held, bonus items that spun irregularly, and an empty money column in the last standings.
- Off by default, in the settings: developer tools with single races, the hidden fourth camera, the game's own log and 17 sounds the original never plays.
