import json, glob, os
from layouts import openings, comp_openings, openings_from, edge_cells, _walk_data, runs, L, ROOT
OPP={'up':'down','down':'up','left':'right','right':'left'}
def collect():
    towns=[];routes=[]
    for f in glob.glob(os.path.join(ROOT,'data/maps/*/map.json')):
        m=json.load(open(f))
        if m.get('map_type') not in ('MAP_TYPE_TOWN','MAP_TYPE_CITY','MAP_TYPE_ROUTE'): continue
        if m.get('region') not in ('REGION_HOENN','REGION_KANTO'): continue
        if m.get('region_map_section','') in ('MAPSEC_JOHTO','MAPSEC_SINNOH','MAPSEC_UNOVA','MAPSEC_KALOS','MAPSEC_ALOLA','MAPSEC_GALAR','MAPSEC_PALDEA'): continue  # 自己產生的地圖不當素材
        lid=m['layout']
        if lid not in L: continue
        conns=m.get('connections') or []
        sides=set(c['direction'] for c in conns if c['direction'] in OPP)
        try: w,h,lab,cop=comp_openings(lid)
        except Exception as e: continue
        warps=m.get('warp_events') or []
        pc=[i for i,wp in enumerate(warps) if 'POKEMON_CENTER_1F' in wp['dest_map']]
        mart=[i for i,wp in enumerate(warps) if wp['dest_map'].endswith('_MART')]
        pairs={}
        data=_walk_data(lid)
        if m['map_type']=='MAP_TYPE_ROUTE':
            # 道路：從一個出口出發，另一邊要走得到、也走得回來
            for s1 in sides:
                col=edge_cells(w,h,s1)
                ok1=[all(data[2][y][x] for x,y in cells) for cells in col]
                for q in sorted([q for q in runs(ok1) if q[1]-q[0]>=1],key=lambda q:q[0]-q[1])[:3]:
                    start=[col[(q[0]+q[1])//2][0]]
                    op=openings_from(lid,start,[s2 for s2 in sides if s2!=s1],data)
                    for s2,r in op.items():
                        k=frozenset((s1,s2))
                        if k not in pairs: pairs[k]={s1:q,s2:r}
            usable={}
            for p in pairs.values():
                for s2,r in p.items(): usable.setdefault(s2,r)
        else:
            # 城鎮：出口要和寶可夢中心門口互通（沒有中心就用地圖中央附近）
            if pc:
                wp=warps[pc[0]]; start=[(wp['x'],wp['y']+1)]
            else:
                cx,cy=w//2,h//2
                cells=sorted(((x,y) for y in range(h) for x in range(w) if data[2][y][x]),key=lambda c:abs(c[0]-cx)+abs(c[1]-cy))
                if not cells: continue
                start=[cells[0]]
            usable=openings_from(lid,start,sides,data)
        if not usable: continue
        e=dict(map=m['name'],layout=lid,w=w,h=h,open=usable,pairs=pairs,warps=warps,pc=pc,mart=mart,type=m['map_type'],region=m['region'])
        (routes if m['map_type']=='MAP_TYPE_ROUTE' else towns).append(e)
    return towns,routes
if __name__=='__main__':
    t,r=collect()
    for e in sorted(t,key=lambda e:e['map']): print('T',e['map'],e['layout'],sorted(e['open']),e['pc'],e['mart'])
    for e in sorted(r,key=lambda e:e['map']): print('R',e['map'],e['layout'],sorted(e['open']))
