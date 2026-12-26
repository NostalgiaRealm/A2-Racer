#!/bin/bash
# host wine with the hidden display and own prefix passed explicitly; never on :0
S=/home/rick/.cache/claude-tmp/claude-1000/s/024922001220/scratchpad/a2
[ "$HD" ] && [ "$HD" != 0 ] || { echo "no hidden display"; exit 9; }
exec distrobox-host-exec env WAYLAND_DISPLAY=/nonexistent DISPLAY=:$HD WINEPREFIX=$S/wp WINEDEBUG=-all WINEDLLOVERRIDES="mscoree,mshtml=;winemenubuilder.exe=d" "$@"
