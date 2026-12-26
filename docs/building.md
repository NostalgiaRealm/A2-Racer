# Building your own copy

The public repository has everything the released port is made of: source, the original game files the port reads (`public/game/files/`), the translated programs (`public/game/code/`), films, the lockfile and the packaging settings. You need no CD, account, signing key or earlier release. GitHub and GitLab hold the same tree.

| Tool | For |
|---|---|
| git | the clone |
| Node.js 24 with npm | everything |
| Wine, 64-bit, on the path | the Windows installer, when built on Linux |
| A Mac, or the GitHub workflow | the macOS disk images |

```bash
git clone --branch v1.0.0 https://github.com/NostalgiaRealm/A2-Racer.git
```

```bash
cd A2-Racer && npm ci
```

From GitLab: `https://gitlab.com/Nostalgia_Realm/A2-Racer.git`. `npm ci` takes the locked packages from npm; electron-builder downloads Electron 44.9.2 from GitHub when it packs.

| Build | Command | Output |
|---|---|---|
| Browser | `npm run build` | `dist/`, about 79 MB. Try it with `npm run preview` |
| Linux, x86-64 | `npm run desktop:linux` | `release/A2-Racer-<version>-linux-x86_64.AppImage` and `-linux-x64.tar.gz` |
| Windows, x64 | `npm run desktop:win` | `release/A2-Racer-<version>-win-x64.exe` |
| macOS, on a Mac | `npm run desktop:prepare && npx --no-install electron-builder --mac --arm64 --publish never` (or `--x64`) | `release/A2-Racer-<version>-mac-arm64.dmg` |

`dist/` does not run from `file://`; put it on a server: [hosting.md](hosting.md). During packing, `tools/verify-desktop-package.mjs` compares the packed game with `dist/` byte for byte and writes `integrity-*.json`.

Your packages have other checksums than the official ones (times inside the archives) and the same contents. Neither is signed with a paid certificate, so Windows SmartScreen and macOS ask once.

Repeating the research is separate and not needed: translating the programs is in [recompiler.md](recompiler.md), converting the films and copying the game files from the disc folder is `npm run prepare:assets` (needs ffmpeg).
