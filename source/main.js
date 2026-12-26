import { App } from './app.js';
import { loadFileMap } from './files.js';

loadFileMap();
const app = new App();
globalThis.a2racer = app;     // read by the checks in tools/
app.start();
