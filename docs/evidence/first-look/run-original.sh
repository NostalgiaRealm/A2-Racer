#!/bin/bash
# run2.sh NAME PROGRAM timeline...   (items: s=seconds, k=key, c=x,y click, p=picture name)
S=/home/rick/.cache/claude-tmp/claude-1000/s/024922001220/scratchpad/a2; export HD=${HD:-87}; N=$1; EXE=$2; shift 2
Xvfb :$HD -screen 0 640x480x24 -nolisten tcp >/dev/null 2>&1 & XP=$!; sleep 1; mkdir -p $S/shots
( cd $S/wp/drive_c/A2; $S/bin/hw wine explorer /desktop=$N,640x480 "$EXE" ) >$S/wine.log 2>&1 &
sleep 2
if distrobox-host-exec bash -c 'for p in $(pgrep -u rick -f "\.exe|\.EXE|\.DAT|\.dat"); do if tr "\0" "\n" < /proc/$p/environ 2>/dev/null | grep -q "WINEPREFIX=.*scratchpad/a2/wp$"; then tr "\0" "\n" < /proc/$p/environ | grep -E "^DISPLAY=" ; fi; done' | grep -v "DISPLAY=:$HD"; then echo "WRONG DISPLAY, stopping"; $S/bin/hw wineserver -k; kill $XP; exit 1; fi
export DISPLAY=:$HD
for a in "$@"; do v=${a#*=}; case $a in
 s=*) sleep $v;; k=*) xdotool key $v;; d=*) xdotool keydown $v;; u=*) xdotool keyup $v;; t=*) xdotool type "$v";;
 c=*) xdotool mousemove ${v/,/ }; sleep .3; xdotool click 1;; p=*) import -window root $S/shots/$N-$v.png;; esac; done
distrobox-host-exec pactl list sink-inputs | grep -E 'process.binary'
$S/bin/hw wineserver -k; kill $XP
