#!/bin/bash
# Puts pictures of evidence/ side by side: tools/sheet.sh OUT WIDTH a b c d (names without .png), three per row
cd "$(dirname "$0")/../evidence" || exit 1
out=$1; w=$2; shift 2; in=(); f=''; n=0; for p in "$@"; do in+=(-i "$p.png"); f+="[$n]scale=$w:$((w*3/4)):force_original_aspect_ratio=decrease,pad=$w:$((w*3/4)):(ow-iw)/2[p$n];"; n=$((n+1)); done
l=''; pads=''; for ((k=0;k<n;k++)); do pads+="[p$k]"; l+="${l:+|}$((k%3*w))_$((k/3*w*3/4))"; done
ff=(ffmpeg); command -v ffmpeg >/dev/null || ff=(distrobox-host-exec ffmpeg)
if ((n>1)); then f+="${pads}xstack=inputs=$n:layout=$l:fill=black"; else f="scale=$w:-2"; fi
exec "${ff[@]}" -hide_banner -loglevel error -y "${in[@]}" -filter_complex "$f" "$PWD/$out.png"
