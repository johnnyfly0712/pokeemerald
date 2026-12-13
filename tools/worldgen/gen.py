#!/usr/bin/env python3
"""世界地圖版 v14：依企劃地圖產生城都～帕底亞 7 個地區的可走地圖骨架。
借用豐緣與關都的圖塊配置（layout），只新增地圖標頭、事件與腳本，幾乎不佔卡帶空間。"""
import json, os, re, math, random, itertools
from layouts import openings, grid, passable, L, ROOT
from candidates import collect, OPP

# ---------- 讀企劃地圖資料（regions.py 的城鎮座標與道路） ----------
REG_DATA = {}
def _schematic(lands, towns, routes, title, note, color, out, extra_labels=()):
    REG_DATA[os.path.basename(out)] = (towns, routes)
src = open(os.path.join(os.path.dirname(__file__), 'region_data_src.py'), encoding='utf-8').read()
head, data = src.split("O='/tmp/mapgen/regions/'")
data = data.split('# ---------- Johto')[1]
env = {'schematic': _schematic, 'O': ''}
exec('# Johto' + data, env)

REGIONS = [
 # key, 中文, 機場城鎮, 世代範圍, 地圖檔, 道路號碼, 音樂(城鎮, 道路)
 ('JOHTO',  '城都', '滿金市', (152, 251), '3-johto.png', ['29','30','32','34','35','36','38','40','42','44','46','26'], ('MUS_RG_CELADON','MUS_RG_ROUTE24')),
 ('SINNOH', '神奧', '祝慶市', (387, 493), '4-sinnoh.png', ['201','202','203','218','204','205','211','215','207','209','210','214','212','222','223','216'], ('MUS_LILYCOVE','MUS_ROUTE110')),
 ('UNOVA',  '合眾', '吹寄市', (494, 649), '5-unova.png', ['1','2','3','4B','4','5','6','7','8','10','11','13','16','15'], ('MUS_FORTREE','MUS_ROUTE119')),
 ('KALOS',  '卡洛斯', '密阿雷市', (650, 721), '6-kalos.png', ['1','2','4','5','7','8','10','11','12','13','14','15','16','17','18','19'], ('MUS_RUSTBORO','MUS_ROUTE104')),
 ('ALOLA',  '阿羅拉', '慷待市', (722, 809), '7-alola.png', ['1','4','6','15','10','S1','S2','S3'], ('MUS_DEWFORD','MUS_ROUTE101')),
 ('GALAR',  '伽勒爾', '宮門市', (810, 905), '8-galar.png', ['1','2','3','5','W','6','G','7','9','T','10'], ('MUS_VERDANTURF','MUS_ROUTE113')),
 ('PALDEA', '帕底亞', '桌台市', (1289, 1434), '9-paldea.png', ['S1','S3','S2','W1','N1','S4','E1','E3','N3','N2','W2','S5','C'], ('MUS_SLATEPORT','MUS_ROUTE120')),
]
NOREPEAT = {'JOHTO', 'SINNOH'}       # 道路號碼不和其他地區重複，只寫號碼
ROUTE_LABEL = {'4B': '4號道路北橋', 'W': '曠野地帶', 'G': '幽森', 'T': '9號隧道', 'C': '中央區',
               'S1': '南1區', 'S2': '南2區', 'S3': '南3區', 'S4': '南4區', 'S5': '南5區', 'E1': '東1區', 'E3': '東3區',
               'W1': '西1區', 'W2': '西2區', 'N1': '北1區', 'N2': '北2區', 'N3': '北3區'}

LEGEND = set('''RAIKOU ENTEI SUICUNE LUGIA HO_OH CELEBI UXIE MESPRIT AZELF DIALGA PALKIA HEATRAN REGIGIGAS GIRATINA CRESSELIA PHIONE
MANAPHY DARKRAI SHAYMIN ARCEUS VICTINI COBALION TERRAKION VIRIZION TORNADUS THUNDURUS RESHIRAM ZEKROM LANDORUS KYUREM KELDEO MELOETTA
GENESECT XERNEAS YVELTAL ZYGARDE DIANCIE HOOPA VOLCANION TYPE_NULL SILVALLY TAPU_KOKO TAPU_LELE TAPU_BULU TAPU_FINI COSMOG COSMOEM
SOLGALEO LUNALA NIHILEGO BUZZWOLE PHEROMOSA XURKITREE CELESTEELA KARTANA GUZZLORD NECROZMA MAGEARNA MARSHADOW POIPOLE NAGANADEL
STAKATAKA BLACEPHALON ZERAORA MELTAN MELMETAL ZACIAN ZAMAZENTA ETERNATUS KUBFU URSHIFU ZARUDE REGIELEKI REGIDRAGO GLASTRIER
SPECTRIER CALYREX ENAMORUS WO_CHIEN CHIEN_PAO TING_LU CHI_YU KORAIDON MIRAIDON WALKING_WAKE IRON_LEAVES OKIDOGI MUNKIDORI
FEZANDIPITI OGERPON TERAPAGOS PECHARUNT GREAT_TUSK SCREAM_TAIL BRUTE_BONNET FLUTTER_MANE SLITHER_WING SANDY_SHOCKS IRON_TREADS
IRON_BUNDLE IRON_HANDS IRON_JUGULIS IRON_MOTH IRON_THORNS ROARING_MOON IRON_VALIANT GOUGING_FIRE RAGING_BOLT IRON_BOULDER IRON_CROWN
UNOWN DEOXYS'''.split())
def species_for(lo, hi):
    out = []
    for line in open(os.path.join(ROOT, 'include/constants/species.h'), encoding='utf-8'):
        m = re.match(r'\s*SPECIES_(\w+) = (\d+),', line)
        if not m: continue
        n, v = m.group(1), int(m.group(2))
        if not (lo <= v <= hi): continue
        if any(n == x or n.startswith(x + '_') for x in LEGEND): continue
        if re.search(r'_(MEGA|GMAX|ALOLA|GALAR|HISUI|PALDEA|TOTEM|PARTNER|ORIGIN|PRIMAL)', n): continue
        if '_' in n and n not in ('MR_RIME', 'MIME_JR', 'PORYGON_Z', 'JANGMO_O', 'HAKAMO_O', 'KOMMO_O', 'SIRFETCHD', 'MR_MIME'):
            # 有多種型態的寶可夢，只取第一種
            base = n.split('_')[0]
            if any(o == base for o in out): continue
            n2 = n
        out.append(n)
    return out

def side_of(a, b):
    dx, dy = b[0] - a[0], b[1] - a[1]
    prim = ('right' if dx > 0 else 'left') if abs(dx) >= abs(dy) else ('down' if dy > 0 else 'up')
    sec = ('down' if dy > 0 else 'up') if abs(dx) >= abs(dy) else ('right' if dx > 0 else 'left')
    return prim, sec

TOWNS, ROUTES = collect()
TOWN_SIDESETS = {}
for t in TOWNS:
    TOWN_SIDESETS.setdefault(frozenset(t['open']), []).append(t)
ROUTE_PAIRS = {}
for r in ROUTES:
    for k, op in r['pairs'].items():
        r2 = dict(r); r2['open'] = op
        ROUTE_PAIRS.setdefault(k, []).append(r2)

def town_fits(sides):
    return [t for t in TOWNS if set(sides) <= set(t['open'])]

def solve(towns, land_edges):
    """每條陸路兩端各選一個方向（主要或次要），條件：同一城鎮的方向不重複、城鎮有對應出口的圖、道路有對應兩側出口的圖。"""
    opts = []
    for a, b in land_edges:
        pa = side_of(towns[a][0], towns[b][0]); pb = side_of(towns[b][0], towns[a][0])
        opts.append([(sa, sb) for sa in pa for sb in pb])
    best = None
    def rec(i, used, choice):
        nonlocal best
        if best: return
        if i == len(land_edges):
            if all(town_fits(s) for s in used.values()): best = list(choice)
            return
        a, b = land_edges[i]
        for sa, sb in opts[i]:
            if sa in used.get(a, set()) or sb in used.get(b, set()): continue
            ra, rb = OPP[sa], OPP[sb]
            if ra == rb or frozenset((ra, rb)) not in ROUTE_PAIRS: continue
            ua = used.get(a, set()) | {sa}; ub = used.get(b, set()) | {sb}
            if not town_fits(ua) or not town_fits(ub): continue
            used2 = dict(used); used2[a] = ua; used2[b] = ub
            rec(i + 1, used2, choice + [(sa, sb)])
    rec(0, {}, [])
    return best

def mid(run): return (run[0] + run[1]) // 2

def walkable_spot(lid, near, avoid):
    w, h, g = grid(lid)
    cx, cy = near
    best = None
    for r in range(1, 8):
        for dx in range(-r, r + 1):
            for dy in range(-r, r + 1):
                x, y = cx + dx, cy + dy
                if not (1 <= x < w - 1 and 1 <= y < h - 1): continue
                if (x, y) in avoid or not passable(g[y][x]): continue
                if abs(dx) + abs(dy) < 2: continue
                return (x, y)
    return (cx, cy + 2)

def obj(gfx, x, y, script, move='MOVEMENT_TYPE_FACE_DOWN', local=None):
    o = {"graphics_id": gfx, "x": x, "y": y, "elevation": 3, "movement_type": move, "movement_range_x": 0,
         "movement_range_y": 0, "trainer_type": "TRAINER_TYPE_NONE", "trainer_sight_or_berry_tree_id": "0",
         "script": script, "flag": "0"}
    if local: o = {"local_id": local, **o}
    return o

def mapjson(mid_, name, layout, music, mapsec, mtype, conns, objs, warps, show=True, indoor=False):
    return {"id": mid_, "name": name, "layout": layout, "music": music, "region": "REGION_HOENN",
            "region_map_section": mapsec, "requires_flash": False,
            "weather": "WEATHER_NONE" if indoor else "WEATHER_SUNNY", "map_type": mtype,
            "allow_cycling": not indoor, "allow_escaping": False, "allow_running": not indoor,
            "show_map_name": show, "battle_scene": "MAP_BATTLE_SCENE_NORMAL",
            "connections": conns or None, "object_events": objs, "warp_events": warps,
            "coord_events": [], "bg_events": []}

PC_EXITS = json.load(open(os.path.join(ROOT, 'data/maps/OldaleTown_PokemonCenter_1F/map.json')))['warp_events'][:2]
MART_EXITS = json.load(open(os.path.join(ROOT, 'data/maps/OldaleTown_Mart/map.json')))['warp_events']

def esc(s): return s.replace('"', '\\"')

def build():
    REGIONS_ENC.clear(); TOWN_ARRIVE.clear()
    maps_out = {}      # name -> json
    scripts = []       # asm lines
    names_c = []       # (MAP const, 顯示名稱)
    groups = {}
    arrivals = {}
    heal = []
    report = []
    for ri, (key, zh, airport, (lo, hi), png, nums, (mus_town, mus_route)) in enumerate(REGIONS):
        towns, routes = REG_DATA[png]
        tnames = list(towns.keys())
        tid = {n: i for i, n in enumerate(tnames)}
        land = []; sea = []
        for i, r in enumerate(routes):
            a, b, kind = r[:3]
            (sea if kind == 'sea' else land).append((i, a, b))
        land_edges = [(tid[a], tid[b]) for _, a, b in land]
        tpos = {tid[n]: v for n, v in towns.items()}
        tpos2 = {i: towns[n][0] for n, i in tid.items()}
        sol = solve({i: (towns[n][0],) for n, i in tid.items()}, land_edges)
        if sol is None:
            raise SystemExit('無法安排地區 %s 的出口方向' % zh)
        Reg = key.capitalize()
        mapsec = 'MAPSEC_' + key
        gname = 'gMapGroup_World' + Reg
        group = []
        # --- 城鎮：決定每個城鎮用到的方向，挑圖
        used = {i: {} for i in range(len(tnames))}   # town -> side -> route map name
        rmaps = []
        for (ei, a, b), (sa, sb) in zip(land, sol):
            num = nums[ei]
            label = ROUTE_LABEL.get(num, '%s號道路' % num)
            disp = label if (key in NOREPEAT or num in ROUTE_LABEL and not num.isdigit()) else '%s %s' % (zh, label)
            if num in ROUTE_LABEL and num.startswith(('S', 'E', 'W', 'N', 'C')) and key == 'PALDEA': disp = label
            rname = '%s_Route%s' % (Reg, re.sub(r'\W', '', num))
            while rname in [m[0] for m in rmaps]: rname += 'B'
            rmaps.append((rname, tid[a], tid[b], sa, sb, disp))
            used[tid[a]][sa] = rname; used[tid[b]][sb] = rname
        rng = random.Random(key)
        town_layout = {}
        layout_use = {}
        for i, n in enumerate(tnames):
            need = set(used[i])
            cands = town_fits(need)
            if n == airport or any(c['pc'] for c in cands):
                c2 = [c for c in cands if c['pc'] and c['mart']] or [c for c in cands if c['pc']] or cands
            else:
                c2 = cands
            # 盡量讓同一地區用不同的城鎮外觀，出口數接近的優先
            c2.sort(key=lambda c: (layout_use.get(c['layout'], 0), len(c['open']) - len(need), c['map']))
            town_layout[i] = c2[0]; layout_use[c2[0]['layout']] = layout_use.get(c2[0]['layout'], 0) + 1
        route_layout = {}
        for rname, a, b, sa, sb, disp in rmaps:
            pair = frozenset((OPP[sa], OPP[sb]))
            cands = sorted(ROUTE_PAIRS[pair], key=lambda c: (layout_use.get(c['layout'], 0), c['map']))
            route_layout[rname] = cands[0]; layout_use[cands[0]['layout']] = layout_use.get(cands[0]['layout'], 0) + 1
        # --- 產生城鎮地圖
        tmap = {}
        for i, n in enumerate(tnames):
            tmap[i] = ('%s_Town%02d' % (Reg, i + 1), 'MAP_WORLD_%s_TOWN%02d' % (key, i + 1))
        conns_of = {}
        def add_conn(src, dst, direction, offset):
            conns_of.setdefault(src, []).append({"map": dst, "offset": offset, "direction": direction})
        for rname, a, b, sa, sb, disp in rmaps:
            R = route_layout[rname]; A = town_layout[a]; B = town_layout[b]
            rconst = 'MAP_WORLD_' + rname.upper().replace(Reg.upper() + '_', key + '_')
            for t, s, T in ((a, sa, A), (b, sb, B)):
                rs = OPP[s]                       # 道路上面對這個城鎮的那一側
                off = mid(T['open'][s]) - mid(R['open'][rs])
                add_conn(tmap[t][0], rconst, s, off)
                add_conn(rname, tmap[t][1], rs, -off)
        # --- 每個城鎮的事件
        for i, n in enumerate(tnames):
            name, const = tmap[i]
            T = town_layout[i]
            warps = []; objs = []
            avoid = set((w['x'], w['y']) for w in T['warps'])
            pcw = T['warps'][T['pc'][0]] if T['pc'] else None
            mw = T['warps'][T['mart'][0]] if T['mart'] else None
            if pcw:
                warps.append({"x": pcw['x'], "y": pcw['y'], "elevation": pcw['elevation'],
                              "dest_map": 'MAP_WORLD_%s_TOWN%02d_PC' % (key, i + 1), "dest_warp_id": "0"})
            if mw:
                warps.append({"x": mw['x'], "y": mw['y'], "elevation": mw['elevation'],
                              "dest_map": 'MAP_WORLD_%s_TOWN%02d_MART' % (key, i + 1), "dest_warp_id": "0"})
            base = (pcw['x'], pcw['y'] + 1) if pcw else (T['w'] // 2, T['h'] // 2)
            spot = walkable_spot(T['layout'], base, avoid); avoid.add(spot)
            objs.append(obj('OBJ_EVENT_GFX_MAN_3', spot[0], spot[1], '%s_EventScript_Sign' % name))
            scripts.append('%s_EventScript_Sign::\n\tmsgbox %s_Text_Sign, MSGBOX_NPC\n\tend\n' % (name, name))
            extra = ''
            if n == airport:
                extra = '這裡有寶可夢國際機場，\n要搭飛機可以找我旁邊的櫃台人員。'
            scripts.append('%s_Text_Sign:\n\t.string "這裡是%s的%s。\\p"\n\t.string "%s$"\n' %
                           (name, zh, n, extra.replace('\n', '\\n') if extra else '歡迎來到%s！' % n))
            if n == airport:
                s2 = walkable_spot(T['layout'], (base[0] + 3, base[1]), avoid); avoid.add(s2)
                objs.append(obj('OBJ_EVENT_GFX_WOMAN_2', s2[0], s2[1], '%s_EventScript_Airport' % Reg))
                scripts.append('%s_EventScript_Airport::\n\tsetvar VAR_0x8004, %d\n\tgoto Airport_EventScript_Counter\n' % (Reg, ri + 2))
                arrivals[ri + 2] = (const, base[0], base[1])
                heal.append({"id": "HEAL_LOCATION_WORLD_%s" % key, "map": const, "x": base[0], "y": base[1]})
            # 搭船（海路）
            boats = [(a2, b2) for _, a2, b2 in sea if tid[a2] == i or tid[b2] == i]
            for bi, (a2, b2) in enumerate(boats):
                other = tid[b2] if tid[a2] == i else tid[a2]
                s3 = walkable_spot(T['layout'], (base[0] - 3 - bi * 2, base[1] + 1), avoid); avoid.add(s3)
                label = '%s_EventScript_Boat%d' % (name, bi)
                objs.append(obj('OBJ_EVENT_GFX_SAILOR', s3[0], s3[1], label))
                # 船到對面城鎮的寶可夢中心門口
                scripts.append(('%s::\n\tlock\n\tfaceplayer\n\tmsgbox %s_Text, MSGBOX_YESNO\n\tgoto_if_eq VAR_RESULT, NO, %s_No\n'
                                '\tclosemessage\n\tplayse SE_SHIP\n\twarp %s, %%s\n\twaitstate\n\trelease\n\tend\n%s_No:\n\trelease\n\tend\n'
                                '%s_Text:\n\t.string "要搭船去%s嗎？$"\n') % (label, label, label, '{BOAT_%s_%d}' % (key, other), label, label, tnames[other]))
            # 城鎮名稱
            names_c.append((const, '%s・%s' % (zh, n)))
            mtype = 'MAP_TYPE_CITY' if '市' in n else 'MAP_TYPE_TOWN'
            maps_out[name] = mapjson(const, name, T['layout'], mus_town, mapsec, mtype, conns_of.get(name, []), objs, warps)
            group.append(name)
            report.append('%s %s → %s (%s)' % (zh, n, T['map'], ','.join(sorted(used[i]))))
            # 室內：寶可夢中心、商店
            if pcw:
                pname = name + '_PC'
                ex = [{"x": w['x'], "y": w['y'], "elevation": w['elevation'], "dest_map": const, "dest_warp_id": "0"} for w in PC_EXITS]
                maps_out[pname] = mapjson('MAP_WORLD_%s_TOWN%02d_PC' % (key, i + 1), pname, 'LAYOUT_POKEMON_CENTER_1F',
                    'MUS_POKE_CENTER', mapsec, 'MAP_TYPE_INDOOR', [], [obj('OBJ_EVENT_GFX_NURSE', 7, 2, pname + '_EventScript_Nurse')], ex, show=False, indoor=True)
                scripts.append('%s_EventScript_Nurse::\n\tsetrespawn HEAL_LOCATION_WORLD_%s\n\tsetvar VAR_0x800B, 1\n'
                               '\tcall Common_EventScript_PkmnCenterNurse\n\twaitmessage\n\twaitbuttonpress\n\trelease\n\tend\n' % (pname, key))
                group.append(pname)
            if mw:
                mname = name + '_Mart'
                wi = 1 if pcw else 0
                ex = [{"x": w['x'], "y": w['y'], "elevation": w['elevation'], "dest_map": const, "dest_warp_id": str(wi)} for w in MART_EXITS]
                maps_out[mname] = mapjson('MAP_WORLD_%s_TOWN%02d_MART' % (key, i + 1), mname, 'LAYOUT_MART',
                    'MUS_POKE_MART', mapsec, 'MAP_TYPE_INDOOR', [], [obj('OBJ_EVENT_GFX_MART_EMPLOYEE', 1, 3, 'World_EventScript_MartClerk', 'MOVEMENT_TYPE_FACE_RIGHT')], ex, show=False, indoor=True)
                group.append(mname)
            TOWN_ARRIVE[(key, i)] = '%s, %d, %d' % (const, base[0], base[1])
        # --- 道路地圖
        species = species_for(lo, hi)
        enc = []
        for rname, a, b, sa, sb, disp in rmaps:
            R = route_layout[rname]
            rconst = 'MAP_WORLD_' + rname.upper().replace(Reg.upper() + '_', key + '_')
            maps_out[rname] = mapjson(rconst, rname, R['layout'], mus_route, mapsec, 'MAP_TYPE_ROUTE', conns_of.get(rname, []), [], [])
            group.append(rname)
            names_c.append((rconst, disp))
            report.append('%s %s → %s' % (zh, disp, R['map']))
            r2 = random.Random(rname)
            picks = r2.sample(species, min(8, len(species)))
            mons = []
            for k in range(12):
                lv = 18 + r2.randint(0, 14)
                mons.append({"min_level": lv, "max_level": lv + 2, "species": 'SPECIES_' + picks[k % len(picks)]})
            enc.append({"map": rconst, "base_label": 'gWorld' + re.sub(r'\W', '', rname), "land_mons": {"encounter_rate": 20, "mons": mons}})
        groups[gname] = group
        REGIONS_ENC.extend(enc)
    # 船的目的地：對面城鎮寶可夢中心門口（沒有中心就在城鎮中央）
    scripts = [re.sub(r'\{BOAT_(\w+)_(\d+)\}, %s', lambda m: TOWN_ARRIVE[(m.group(1), int(m.group(2)))], x) for x in scripts]
    return maps_out, scripts, names_c, groups, arrivals, heal, report

REGIONS_ENC = []
TOWN_ARRIVE = {}

if __name__ == '__main__' and not os.environ.get('WRITE'):
    maps_out, scripts, names_c, groups, arrivals, heal, report = build()
    print('\n'.join(report)); print(len(maps_out), 'maps')

def write_all():
    maps_out, scripts, names_c, groups, arrivals, heal, report = build()
    md = os.path.join(ROOT, 'data/maps')
    inc = ['@ 世界地圖版 v14：城都～帕底亞的地圖腳本（tools/worldgen/gen.py 產生，請勿手動修改）\n']
    for name, j in maps_out.items():
        d = os.path.join(md, name); os.makedirs(d, exist_ok=True)
        json.dump(j, open(os.path.join(d, 'map.json'), 'w', encoding='utf-8'), ensure_ascii=False, indent=2)
        open(os.path.join(d, 'scripts.inc'), 'w', encoding='utf-8').write('%s_MapScripts::\n\t.byte 0\n' % name)
        inc.append('\t.include "data/maps/%s/scripts.inc"\n' % name)
    inc.append('''
World_EventScript_MartClerk::
\tlock
\tfaceplayer
\tmessage gText_HowMayIServeYou
\twaitmessage
\tpokemart World_Pokemart
\tmsgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
\trelease
\tend

\t.align 2
World_Pokemart:
\t.2byte ITEM_POKE_BALL
\t.2byte ITEM_GREAT_BALL
\t.2byte ITEM_ULTRA_BALL
\t.2byte ITEM_POTION
\t.2byte ITEM_SUPER_POTION
\t.2byte ITEM_HYPER_POTION
\t.2byte ITEM_REVIVE
\t.2byte ITEM_FULL_HEAL
\t.2byte ITEM_ESCAPE_ROPE
\t.2byte ITEM_REPEL
\t.2byte ITEM_SUPER_REPEL
\tpokemartlistend

@ 機場：飛往 2＝城都 … 8＝帕底亞
Airport_EventScript_FlyToWorldRegion::
''')
    for k in sorted(k for k in arrivals if isinstance(k, int)):
        inc.append('\tgoto_if_eq VAR_0x8005, %d, Airport_EventScript_FlyTo%d\n' % (k, k))
    inc.append('\trelease\n\tend\n')
    for k in sorted(k for k in arrivals if isinstance(k, int)):
        c, x, y = arrivals[k]
        inc.append('Airport_EventScript_FlyTo%d:\n\twarp %s, %d, %d\n\twaitstate\n\trelease\n\tend\n' % (k, c, x, y))
    inc.append('\n')
    inc.extend(x + '\n' for x in scripts)
    open(os.path.join(ROOT, 'data/scripts/world_regions.inc'), 'w', encoding='utf-8').write(''.join(inc))
    # 地圖群組
    gp = os.path.join(md, 'map_groups.json')
    G = json.load(open(gp, encoding='utf-8'))
    for g, lst in groups.items():
        if g not in G['group_order']: G['group_order'].append(g)
        G[g] = lst
    json.dump(G, open(gp, 'w', encoding='utf-8'), ensure_ascii=False, indent=2)
    # 地區名稱（地圖區塊）
    sp = os.path.join(ROOT, 'src/data/region_map/region_map_sections.json')
    S = json.load(open(sp, encoding='utf-8'))
    have = {e['id'] for e in S['map_sections']}
    for key, zh, *_ in REGIONS:
        if 'MAPSEC_' + key not in have:
            S["map_sections"].append({"id": "MAPSEC_" + key, "name": zh + "地區", "x": 0, "y": 0, "width": 1, "height": 1})
    json.dump(S, open(sp, 'w', encoding='utf-8'), ensure_ascii=False, indent=2)
    # 回復地點
    hp = os.path.join(ROOT, 'src/data/heal_locations.json')
    H = json.load(open(hp, encoding='utf-8'))
    H['heal_locations'] = [h for h in H['heal_locations'] if not h['id'].startswith('HEAL_LOCATION_WORLD_')] + heal
    json.dump(H, open(hp, 'w', encoding='utf-8'), ensure_ascii=False, indent=2)
    # 野生寶可夢
    wp = os.path.join(ROOT, 'src/data/wild_encounters.json')
    W = json.load(open(wp, encoding='utf-8'))
    g0 = W['wild_encounter_groups'][0]
    g0['encounters'] = [e for e in g0['encounters'] if not e['map'].startswith('MAP_WORLD_')] + REGIONS_ENC
    json.dump(W, open(wp, 'w', encoding='utf-8'), ensure_ascii=False, indent=2)
    # 地名（進入地圖時顯示）
    out = ['// 世界地圖版 v14：新地區的地名（tools/worldgen/gen.py 產生）\n',
           'static const struct { u16 map; const u8 *name; } sWorldRegionMapNames[] = {\n']
    for c, n in names_c:
        out.append('    { %s, COMPOUND_STRING("%s") },\n' % (c, esc(n)))
    out.append('};\n')
    open(os.path.join(ROOT, 'src/data/world_region_names.h'), 'w', encoding='utf-8').write(''.join(out))
    open(os.path.join(os.path.dirname(__file__), 'report.txt'), 'w', encoding='utf-8').write('\n'.join(report) + '\n')
    print(len(maps_out), 'maps written')

if __name__ == '__main__' and os.environ.get('WRITE'):
    write_all()
