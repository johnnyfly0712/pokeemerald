import json, struct, os
ROOT=os.path.join(os.path.dirname(__file__),'..','..')
L={l['id']:l for l in json.load(open(os.path.join(ROOT,'data/layouts/layouts.json')))['layouts'] if 'id' in l}
def grid(lid):
    l=L[lid]; w,h=l['width'],l['height']
    raw=open(os.path.join(ROOT,l['blockdata_filepath']),'rb').read()
    v=struct.unpack('<%dH'%(w*h),raw[:w*h*2])
    return w,h,[[v[y*w+x] for x in range(w)] for y in range(h)]
def passable(t): return ((t>>10)&3)==0 and (t>>12) not in (1,)
def runs(cells):
    out=[];s=None
    for i,c in enumerate(cells+[False]):
        if c and s is None: s=i
        if not c and s is not None: out.append((s,i-1)); s=None
    return out
def openings(lid,depth=2):
    w,h,g=grid(lid)
    def ok(x,y): return passable(g[y][x])
    sides={
     'up':[all(ok(x,y) for y in range(depth)) for x in range(w)],
     'down':[all(ok(x,h-1-y) for y in range(depth)) for x in range(w)],
     'left':[all(ok(x,y) for x in range(depth)) for y in range(h)],
     'right':[all(ok(w-1-x,y) for x in range(depth)) for y in range(h)]}
    res={}
    for k,c in sides.items():
        r=[q for q in runs(c) if q[1]-q[0]+1>=2]
        if r: res[k]=max(r,key=lambda q:q[1]-q[0])
    return w,h,res
if __name__=='__main__':
    import sys
    for lid in sys.argv[1:]:
        print(lid,openings(lid))

# ---------- 可走路線檢查（考慮懸崖、高度、水） ----------
import re
_TS = None
def _tileset_attrs():
    global _TS
    if _TS is None:
        hdr = open(os.path.join(ROOT, 'src/data/tilesets/headers.h')).read()
        mt = open(os.path.join(ROOT, 'src/data/tilesets/metatiles.h')).read()
        attr = dict(re.findall(r'(gMetatileAttributes_\w+)\[\] = INCBIN_U16\("([^"]+)"\)', mt))
        _TS = {}
        for name, body in re.findall(r'const struct Tileset (gTileset_\w+) =\s*\{(.*?)\};', hdr, re.S):
            m = re.search(r'\.metatileAttributes = (\w+)', body)
            if m and m.group(1) in attr:
                raw = open(os.path.join(ROOT, attr[m.group(1)]), 'rb').read()
                _TS[name] = struct.unpack('<%dH' % (len(raw) // 2), raw)
    return _TS
_MB = None
def _mb():
    global _MB
    if _MB is None:
        txt = open(os.path.join(ROOT, 'include/constants/metatile_behaviors.h')).read()
        body = txt[txt.index('enum'):]
        names = re.findall(r'^\s+(MB_\w+)', body, re.M)
        _MB = {n: i for i, n in enumerate(names)}
    return _MB
def behaviors(lid):
    l = L[lid]; w, h, g = grid(lid)
    ts = _tileset_attrs(); npri = 640 if l.get('layout_version') == 'frlg' else 512
    pa = ts.get(l['primary_tileset'], ()); sa = ts.get(l['secondary_tileset'], ())
    frlg = l.get('layout_version') == 'frlg'
    if frlg:   # FRLG 圖塊屬性是 32 位元，行為在 0-8 位元
        pa = [pa[i] | (pa[i+1] << 16) for i in range(0, len(pa) - 1, 2)]
        sa = [sa[i] | (sa[i+1] << 16) for i in range(0, len(sa) - 1, 2)]
    mask = 0x1ff if frlg else 0xff
    def b(t):
        m = t & 0x3ff
        if m < npri: a = pa[m] if m < len(pa) else 0
        else: a = sa[m - npri] if m - npri < len(sa) else 0
        return a & mask
    return [[b(g[y][x]) for x in range(w)] for y in range(h)]
def components(lid):
    """把能雙向走通的格子分群。懸崖、水、牆、不同高度都不算通。"""
    w, h, g = grid(lid); bh = behaviors(lid); mb = _mb()
    bad = set(v for k, v in mb.items() if k.startswith('MB_JUMP') or 'WATER' in k or 'WATERFALL' in k
              or k in ('MB_DEEP_WATER', 'MB_OCEAN_WATER', 'MB_POND_WATER', 'MB_SOOTOPOLIS_DEEP_WATER'))
    def ok(x, y):
        t = g[y][x]
        return ((t >> 10) & 3) == 0 and (t >> 12) != 1 and bh[y][x] not in bad
    def elev(x, y): return g[y][x] >> 12
    lab = [[-1] * w for _ in range(h)]; n = 0
    for sy in range(h):
        for sx in range(w):
            if lab[sy][sx] >= 0 or not ok(sx, sy): continue
            st = [(sx, sy)]; lab[sy][sx] = n
            while st:
                x, y = st.pop()
                for dx, dy in ((1, 0), (-1, 0), (0, 1), (0, -1)):
                    X, Y = x + dx, y + dy
                    if 0 <= X < w and 0 <= Y < h and lab[Y][X] < 0 and ok(X, Y):
                        e1, e2 = elev(x, y), elev(X, Y)
                        if e1 == e2 or e1 in (0, 15) or e2 in (0, 15):
                            lab[Y][X] = n; st.append((X, Y))
            n += 1
    return w, h, lab
def comp_openings(lid, depth=2):
    """每一群各自在四邊的最大出口：{群: {方向: (起, 迄)}}"""
    w, h, lab = components(lid)
    out = {}
    for c in set(v for row in lab for v in row if v >= 0):
        sides = {
         'up': [all(lab[y][x] == c for y in range(depth)) for x in range(w)],
         'down': [all(lab[h-1-y][x] == c for y in range(depth)) for x in range(w)],
         'left': [all(lab[y][x] == c for x in range(depth)) for y in range(h)],
         'right': [all(lab[y][w-1-x] == c for x in range(depth)) for y in range(h)]}
        res = {}
        for k, v in sides.items():
            r = [q for q in runs(v) if q[1] - q[0] + 1 >= 2]
            if r: res[k] = max(r, key=lambda q: q[1] - q[0])
        if res: out[c] = res
    return w, h, lab, out

# ---------- 依照遊戲規則（記住目前高度）的可達性 ----------
def _walk_data(lid):
    w, h, g = grid(lid); bh = behaviors(lid); mb = _mb()
    bad = set(v for k, v in mb.items() if k.startswith('MB_JUMP') or 'WATER' in k)
    ok = [[((g[y][x] >> 10) & 3) == 0 and (g[y][x] >> 12) != 1 and bh[y][x] not in bad for x in range(w)] for y in range(h)]
    el = [[g[y][x] >> 12 for x in range(w)] for y in range(h)]
    return w, h, ok, el
def reach(lid, starts, data=None):
    """starts: [(x,y)]，回傳可以走到的格子集合。"""
    w, h, ok, el = data or _walk_data(lid)
    seen = set(); st = []
    for x, y in starts:
        if ok[y][x]:
            s = (x, y, el[y][x] if el[y][x] != 15 else 3); seen.add(s); st.append(s)
    while st:
        x, y, cur = st.pop()
        for dx, dy in ((1, 0), (-1, 0), (0, 1), (0, -1)):
            X, Y = x + dx, y + dy
            if not (0 <= X < w and 0 <= Y < h) or not ok[Y][X]: continue
            t = el[Y][X]
            if cur != 0 and t not in (0, 15) and t != cur: continue
            n = (X, Y, cur if t == 15 else t)
            if n not in seen: seen.add(n); st.append(n)
    return set((x, y) for x, y, _ in seen)
def edge_cells(w, h, side, depth=2):
    if side == 'up': return [[(x, y) for y in range(depth)] for x in range(w)]
    if side == 'down': return [[(x, h-1-y) for y in range(depth)] for x in range(w)]
    if side == 'left': return [[(x, y) for x in range(depth)] for y in range(h)]
    return [[(w-1-x, y) for x in range(depth)] for y in range(h)]
def openings_from(lid, start, sides, data=None):
    """從 start 出發、而且走得回 start 的各邊最大出口。"""
    data = data or _walk_data(lid); w, h = data[0], data[1]
    fwd = reach(lid, start, data)
    res = {}
    for s in sides:
        col = edge_cells(w, h, s)
        good = []
        for cells in col:
            g = all(c in fwd for c in cells)
            good.append(g)
        r = [q for q in runs(good) if q[1] - q[0] + 1 >= 2]
        # 反方向：從出口走得回起點
        r2 = []
        for q in sorted(r, key=lambda q: q[0] - q[1]):
            back = reach(lid, [col[(q[0] + q[1]) // 2][0]], data)
            if all(c in back for c in start): r2.append(q); break
        if r2: res[s] = r2[0]
    return res
