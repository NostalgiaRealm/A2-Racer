# Hosting

The browser build is a static site. The game runs in the player's browser, and saves stay there under the address of the site.

## Your own copy

1. Build it ([building.md](building.md)): `npm ci && npm run build`.
2. Upload the whole `dist/` folder to any folder of a web server. All addresses are relative. Open it with the slash at the end (`…/a2racer/`) and redirect the bare name to that.
3. The server needs:

| Need | Why |
|---|---|
| HTTPS, or `http://localhost` | Controllers work only on a secure page |
| `application/wasm` for `.wasm`, `video/mp4` for `.mp4`, `video/webm` for `.webm`, `font/woff2` for `.woff2` | Code, films, font |
| Byte ranges (206) on the films | Skipping in a film; Safari refuses films without them |
| Files ending in `.gz` as plain bytes, best without `Content-Encoding` | They are copies of the game's archives that the page unpacks itself. A server that adds `Content-Encoding: gzip` works too |
| `Cache-Control: no-cache` for `index.html`; the rest under `v/` may be kept forever | An address under `v/` never changes its contents |
| A request limit of 30 or more for each visitor in 10 seconds | A cold start makes 22 requests, a race 4 more. Below that the page waits and goes on |

`tools/server/a2racer.conf` is the complete Nginx example this site uses. Without `security-headers.conf` remove those lines. Apache and static hosts work with their defaults when they know the types above.

Try a build before you upload it:

```bash
npm run preview
```

## Updates

Each file has the address `v/<first 16 characters of its SHA-256>/<path>`, and `index.html` holds the list. A page that is open keeps its own release whole, and unchanged files keep their address, so players download only what changed. Upload new files first and `index.html` last, and delete no older `v/` folder while a page of that release may be open.

## games.nostalgiarealm.com

| Item | Value |
|---|---|
| Address | <https://games.nostalgiarealm.com/a2racer/> |
| Folder | `/var/www/games.nostalgiarealm.com/a2racer`, written by the upload account |
| Nginx | `/etc/nginx/snippets/a2racer.conf`, from `tools/server/a2racer.conf`; put there once by `tools/server/setup.sh` as root |

`tools/deploy-website.sh` builds, refuses to change a file that is already there, uploads, switches `index.html` and compares the live files. After it: `node tools/check-website.mjs --live https://games.nostalgiarealm.com/a2racer/` for types, gzip, ranges, 404 and 416.
