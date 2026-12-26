// A key typed in the menu may not still be down in the race, whose clock starts again at 0.
import { GameInput } from '../source/input/game-input.js';
const menu = { seconds: 35 };
const input = new GameInput(menu);
input.tap(0x50, 'P');
const race = { seconds: 0 };
input.attach(race);
const late = input.keyDown(0x50) || input.takeEvents().length > 0;
race.seconds = 5;
input.tap(0x50);
const now = input.keyDown(0x50);
console.log(!late && now ? 'input: all passed' : 'input: FAILED: a key of the menu is still down in the race');
process.exit(!late && now ? 0 : 1);
