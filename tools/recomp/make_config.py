#!/usr/bin/env python3
"""Writes config/<module>.json: input hashes, runtime replacements (functions.json) and patches."""
import hashlib, json, os
H = os.path.dirname(os.path.abspath(__file__)); R = os.path.dirname(os.path.dirname(H))
sha = lambda p: hashlib.sha256(open(os.path.join(R, p), 'rb').read()).hexdigest()
D = 'original-game-decompiled/'
for mod, prog, base in (('spel', 'original/updates/A2SPEL.DAT', 'A2SPEL.DAT'), ('menu', 'original/disc/A2MENU.DAT', 'A2MENU.DAT')):
    spec = json.load(open(os.path.join(H, 'config', 'functions.json')))[mod]
    csvp = D + 'annotations/%s.functions.csv' % base
    json.dump({'module': mod, 'build': base + (' with the 3dfx update of 1998' if mod == 'spel' else ' (1997)'),
               'inputs': {'program': D + prog, 'program_sha256': sha(D + prog), 'functions_csv': csvp, 'functions_csv_sha256': sha(csvp)},
               'functions': spec['functions'], 'extra_roots': spec.get('extra_roots', []), 'patches': spec.get('patches', [])},
              open(os.path.join(H, 'config', mod + '.json'), 'w'), indent=1)
