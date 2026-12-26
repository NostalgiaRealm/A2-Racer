# Releasing

Only when a release is asked for. A published version is never changed: make a new one. Repositories: [GitHub](https://github.com/NostalgiaRealm/A2-Racer) (`origin`) and [GitLab](https://gitlab.com/Nostalgia_Realm/A2-Racer) (`gitlab`), with the same commits and tags.

1. Version in `package.json` and `package-lock.json`, section in `CHANGELOG.md`, `docs/releases/<version>.md`, version line in `README.md`. Commit.
2. Checks for what changed, on the release build: [AGENTS.md](../AGENTS.md).
3. Tag `v<version>`, push branch and tag to both.
4. From that commit: `npm ci`, `npm run desktop:linux`, `npm run desktop:win`, `npm run release:archives` (with `-- --decompile` when `original-game-decompiled/` changed). Put the files in `release/<version>/`.
5. `tools/check-desktop.mjs` on the Linux package, `tools/check-wine.sh` on the installer.
6. Draft release on GitHub, workflow "macOS release packages" on the tag.
7. `tools/publish-release.sh <version>`: checksums, uploads to GitHub, publishes, does GitLab and compares every file there.
8. `tools/deploy-website.sh`, then the live checks of [hosting.md](hosting.md).

Left out of the repository: the disc image, `original/disc/Helpdesk/` and `original/disc/dxsetup/` (other companies' drivers and DirectX), Ghidra's project files, and `evidence/`.
