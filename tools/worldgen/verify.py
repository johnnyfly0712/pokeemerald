# 檢查所有產生的地圖：每個連接的接縫兩邊都有走得通的格子
import json, glob, os, sys
from layouts import _walk_data, reach, ROOT
REG = ('Johto', 'Sinnoh', 'Unova', 'Kalos', 'Alola', 'Galar', 'Paldea')
maps = {}
for f in glob.glob(os.path.join(ROOT, 'data/maps/*/map.json')):
    m = json.load(open(f))
    if m['name'].split('_')[0] in REG: maps[m['id']] = m
data = {}
def D(lid):
    if lid not in data: data[lid] = _walk_data(lid)
    return data[lid]
bad = 0; n = 0
for mid, m in maps.items():
    for c in m.get('connections') or []:
        o = maps[c['map']]; d = c['direction']; off = c['offset']
        wa, ha, oka, _ = D(m['layout']); wb, hb, okb, _ = D(o['layout'])
        good = 0
        if d in ('up', 'down'):
            ya = 0 if d == 'up' else ha - 1; yb = hb - 1 if d == 'up' else 0
            for x in range(wa):
                xb = x - off
                if 0 <= xb < wb and oka[ya][x] and okb[yb][xb]: good += 1
        else:
            xa = 0 if d == 'left' else wa - 1; xb = wb - 1 if d == 'left' else 0
            for y in range(ha):
                yb = y - off
                if 0 <= yb < hb and oka[y][xa] and okb[yb][xb]: good += 1
        n += 1
        if good < 2: bad += 1; print('BAD', m['name'], d, o['name'], off, good)
print(n, 'connections,', bad, 'bad')
