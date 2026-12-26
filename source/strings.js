// The port's own texts. The game itself is Dutch only.
const T = {
  nl: {
    loading: 'Laden…', start: 'Klik, tik of druk op een toets om te beginnen', again: 'Klik, tik of druk op een toets om opnieuw te beginnen',
    busy: 'De server heeft het druk. Het laden gaat zo verder.', failed: 'Laden mislukt. Klik of druk op een toets om het opnieuw te proberen.',
    crashed: 'Er ging iets mis in het spel. Je bewaarde spelen zijn er nog. Klik of druk op een toets om verder te gaan.',
    noGpu: 'Deze browser of computer heeft geen WebGL 2, en dat is nodig voor dit spel.',
    skip: 'Overslaan', settings: 'Instellingen', mute: 'Geluid uit', unmute: 'Geluid aan', pause: 'Pauze', camera: 'Camera', radar: 'Radar', stop: 'Stop', next: 'Verder',
    gas: 'Gas', brake: 'Remmen', wheel: 'Stuur: links en rechts sturen, omhoog gas geven, omlaag remmen en achteruitrijden',
    language: 'Taal van dit venster', graphics: 'Beeld', resolution: 'Resolutie', auto: 'Automatisch (scherm)', scale: 'Renderschaal', msaa: 'Anti-aliasing (MSAA)', off: 'Uit', on: 'Aan',
    smooth: 'Vloeiende beweging', fps: 'Beelden per seconde tonen', full: 'Volledig scherm', sound: 'Geluid', volume: 'Volume', controls: 'Besturing', touch: 'Aanraakbesturing', autoTouch: 'Automatisch',
    dead: 'Dode zone gamepad', showSkip: 'Knop Overslaan tonen', close: 'Sluiten', dev: 'Ontwikkelaarsgereedschap en onuitgebracht materiaal',
    hint: 'F9 verbergt alle knoppen van deze versie of laat ze weer zien. Zonder toetsenbord: drie vingers tegelijk op het scherm, of beide sticks van de gamepad indrukken.',
    picture: '3D-beeld', limited: 'Kleiner dan gevraagd ({w} × {h}): meer kan deze GPU niet aan.', noMsaa: '{n}× MSAA is er niet op deze GPU.', unavailable: 'niet beschikbaar', cursor: 'Snelheid gamepad-aanwijzer', devSound: 'Ongebruikt geluid', devPlay: 'Geluid afspelen', devLog: 'Logboek van het spel (DEBUG=1) opslaan', done: 'Klaar', space: 'spatie',
    devOn: 'Ontwikkelaarsgereedschap tonen', devIntro: 'Hiermee start je een losse race buiten je spel om. Je bewaarde spelen veranderen niet.', stage: 'Etappe', devRace: 'Losse race starten', devCamera: 'Verborgen camera 4 (Z+O+Ctrl+F12)', devMode: 'Beeldmodus', devBack: 'Terug naar het gewone spel', devInfo: 'Tijd per stap', reload: 'Opnieuw proberen',
  },
  en: {
    loading: 'Loading…', start: 'Click, tap or press a key to start', again: 'Click, tap or press a key to start again',
    busy: 'The server is busy. Loading will continue in a moment.', failed: 'Loading failed. Click or press a key to try again.',
    crashed: 'Something went wrong in the game. Your saved games are still there. Click or press a key to continue.',
    noGpu: 'This browser or computer has no WebGL 2, which this game needs.',
    skip: 'Skip', settings: 'Settings', mute: 'Sound off', unmute: 'Sound on', pause: 'Pause', camera: 'Camera', radar: 'Radar', stop: 'Stop', next: 'Continue',
    gas: 'Gas', brake: 'Brake', wheel: 'Wheel: left and right steer, up is gas, down brakes and reverses',
    language: 'Language of this window', graphics: 'Picture', resolution: 'Resolution', auto: 'Automatic (screen)', scale: 'Render scale', msaa: 'Anti-aliasing (MSAA)', off: 'Off', on: 'On',
    smooth: 'Smooth movement', fps: 'Show FPS counter', full: 'Full screen', sound: 'Sound', volume: 'Volume', controls: 'Controls', touch: 'Touch controls', autoTouch: 'Automatic',
    dead: 'Gamepad dead zone', showSkip: 'Show skip button', close: 'Close', dev: 'Developer tools and unreleased content',
    hint: 'F9 hides or shows every button this version adds. Without a keyboard: three fingers on the screen at once, or press both sticks of the gamepad.',
    picture: '3D picture', limited: 'Smaller than asked ({w} × {h}): this GPU cannot do more.', noMsaa: 'This GPU has no {n}× MSAA.', unavailable: 'not available', cursor: 'Gamepad pointer speed', devSound: 'Unused sound', devPlay: 'Play sound', devLog: 'Save the log of the game (DEBUG=1)', done: 'Done', space: 'space',
    devOn: 'Show developer tools', devIntro: 'This starts a single race outside your game. Your saved games do not change.', stage: 'Stage', devRace: 'Start single race', devCamera: 'Hidden camera 4 (Z+O+Ctrl+F12)', devMode: 'Display mode', devBack: 'Back to the regular game', devInfo: 'Time per step', reload: 'Try again',
  },
};
let lang = 'nl';
export const LANGUAGES = [['nl', 'Nederlands'], ['en', 'English']];
export const setLanguage = (l) => { lang = T[l] ? l : 'nl'; };
export const t = (key, values = {}) => (T[lang][key] ?? key).replace(/\{(\w+)\}/g, (all, k) => values[k] ?? all);
