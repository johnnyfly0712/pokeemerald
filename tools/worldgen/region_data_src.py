import math, random
from PIL import Image, ImageDraw, ImageFont, ImageFilter
F='/usr/share/fonts/truetype/wqy/wqy-zenhei.ttc'
fn=lambda s: ImageFont.truetype(F,s)
f_town,f_gtown,f_title,f_leg,f_small=fn(19),fn(21),fn(34),fn(19),fn(16)
RED=(220,40,40); BLUE=(40,110,200); DARK=(50,40,40); PURP=(120,40,150); GOLD=(225,170,0)
def icon(d,kind,x,y):
    r=12
    if kind=='air':
        d.ellipse((x-r,y-r,x+r,y+r),fill=(255,255,255),outline=RED,width=3)
        d.polygon([(x+8,y),(x-6,y-6),(x-3,y),(x-6,y+6)],fill=RED); d.line((x-1,y-8,x+2,y+8),fill=RED,width=3)
    elif kind=='port':
        d.ellipse((x-r,y-r,x+r,y+r),fill=(255,255,255),outline=BLUE,width=3)
        d.line((x,y-7,x,y+6),fill=BLUE,width=3); d.arc((x-7,y-3,x+7,y+8),20,160,fill=BLUE,width=3); d.line((x-4,y-4,x+4,y-4),fill=BLUE,width=2)
    elif kind=='train':
        d.rounded_rectangle((x-r,y-r,x+r,y+r),radius=4,fill=(255,255,255),outline=DARK,width=3)
        d.rectangle((x-6,y-6,x+6,y+3),fill=DARK); d.ellipse((x-6,y+3,x-2,y+7),fill=DARK); d.ellipse((x+2,y+3,x+6,y+7),fill=DARK)
    elif kind=='bad':
        d.ellipse((x-r,y-r,x+r,y+r),fill=PURP,outline=(255,255,255),width=2)
        d.text((x-8,y-10),'壞',font=fn(16),fill=(255,255,255))
    elif kind=='league':
        pts=[(x+(15 if i%2==0 else 7)*math.cos(-math.pi/2+i*math.pi/5),y+(15 if i%2==0 else 7)*math.sin(-math.pi/2+i*math.pi/5)) for i in range(10)]
        d.polygon(pts,fill=GOLD,outline=(255,255,255))
    elif kind=='start':
        d.ellipse((x-r,y-r,x+r,y+r),fill=(30,160,90),outline=(255,255,255),width=2)
        d.text((x-8,y-10),'起',font=fn(16),fill=(255,255,255))
    elif kind=='trial':
        d.ellipse((x-r,y-r,x+r,y+r),fill=(240,125,60),outline=(255,255,255),width=2)
        d.text((x-8,y-10),'試',font=fn(16),fill=(255,255,255))
def town(d,x,y,gym):
    if gym:
        d.ellipse((x-13,y-13,x+13,y+13),fill=(255,255,255),outline=(200,40,40),width=5)
        d.ellipse((x-5,y-5,x+5,y+5),fill=(200,40,40))
    else:
        d.ellipse((x-9,y-9,x+9,y+9),fill=(255,255,255),outline=(60,60,60),width=3)
def label(d,x,y,text,off,gym):
    fo=f_gtown if gym else f_town
    w=d.textlength(text,font=fo); ox,oy=off
    if ox=='r': tx=x+18
    elif ox=='l': tx=x-18-w
    else: tx=x-w/2
    ty={'u':y-42,'d':y+16,'m':y-12}[oy]
    d.text((tx,ty),text,font=fo,fill=(25,25,25),stroke_width=4,stroke_fill=(255,255,255))
def legend(img,y0,title,note,color):
    d=ImageDraw.Draw(img)
    d.rectangle((0,y0,img.width,img.height),fill=(250,247,240))
    d.rectangle((0,y0,14,img.height),fill=color)
    d.text((30,y0+12),title,font=f_title,fill=(30,30,30))
    x=30; y=y0+64
    items=[('gym','道館'),('town','城鎮'),('air','機場'),('port','港口'),('train','火車站'),('bad','壞人據點'),('league','聯盟'),('start','起點')]
    if 'alola' in note: items[0]=('trial','試煉')
    for k,t in items:
        if k=='gym': town(d,x+12,y+12,True)
        elif k=='town': town(d,x+12,y+12,False)
        else: icon(d,k,x+12,y+12)
        d.text((x+30,y+1),t,font=f_leg,fill=(40,40,40)); x+=30+d.textlength(t,font=f_leg)+28
    d.text((30,y+40),note.replace('alola',''),font=f_small,fill=(80,80,80))
def place_icons(d,x,y,kinds):
    for i,k in enumerate(kinds):
        icon(d,k,x-22-i*27,y-20)
# ---------- real-map regions (Hoenn, Kanto)
def real_map(base_png,towns,title,note,color,out):
    S=4
    base=Image.open(base_png).crop((0,0,256,160)).resize((256*S,160*S),Image.NEAREST)
    LEG=150
    img=Image.new('RGB',(base.width,base.height+LEG)); img.paste(base,(0,0))
    d=ImageDraw.Draw(img)
    for name,(x,y,w,h),gym,off,ic in towns:
        px=((x+1)*8+w*4)*S; py=((y+2)*8+h*4)*S
        town(d,px,py,gym); place_icons(d,px,py,ic)
    for name,(x,y,w,h),gym,off,ic in towns:
        px=((x+1)*8+w*4)*S; py=((y+2)*8+h*4)*S
        label(d,px,py,name,off,gym)
    legend(img,base.height,title,note,color)
    img.save(out)
# ---------- schematic regions
def blob(cx,cy,R,seed,sx=1,sy=1,n=160):
    rnd=random.Random(seed); ks=[(k,rnd.uniform(0.04,0.12)/k**0.3,rnd.uniform(0,6.28)) for k in range(2,8)]
    return [(cx+R*sx*(1+sum(a*math.sin(k*2*math.pi*i/n+p) for k,a,p in ks))*math.cos(2*math.pi*i/n),
             cy+R*sy*(1+sum(a*math.sin(k*2*math.pi*i/n+p) for k,a,p in ks))*math.sin(2*math.pi*i/n)) for i in range(n)]
def schematic(lands,towns,routes,title,note,color,out,extra_labels=()):
    W,H=1024,680; LEG=150
    img=Image.new('RGB',(W,H+LEG),(90,160,210)); d=ImageDraw.Draw(img,'RGBA')
    for y in range(H): d.line((0,y,W,y),fill=(int(80+25*y/H),int(150+20*y/H),int(210-15*y/H)))
    sh=Image.new('RGBA',(W,H+LEG),(0,0,0,0)); sd=ImageDraw.Draw(sh)
    polys=[blob(cx*W,cy*H,R*min(W,H),seed,sx,sy) for cx,cy,R,seed,sx,sy in lands]
    for p in polys: sd.polygon([(x+7,y+9) for x,y in p],fill=(0,0,0,80))
    sh=sh.filter(ImageFilter.GaussianBlur(7)); img.paste(sh,(0,0),sh); d=ImageDraw.Draw(img,'RGBA')
    for p in polys:
        d.polygon(p,fill=(150,200,110)); d.line(p+[p[0]],fill=(240,230,180),width=6)
    for a,b,kind in routes:
        A=towns[a][0]; B=towns[b][0]; A=(A[0]*W,A[1]*H); B=(B[0]*W,B[1]*H)
        if kind=='sea':
            L=math.dist(A,B); n=int(L/16)
            for i in range(n+1):
                t=i/max(n,1); x=A[0]+(B[0]-A[0])*t; y=A[1]+(B[1]-A[1])*t; d.ellipse((x-3,y-3,x+3,y+3),fill=(255,255,255,220))
        else:
            d.line([A,B],fill=(235,190,90),width=14); d.line([A,B],fill=(250,220,140),width=8)
    for name,((x,y),gym,off,ic) in towns.items():
        X,Y=x*W,y*H; town(d,X,Y,gym); place_icons(d,X,Y,ic)
    for name,((x,y),gym,off,ic) in towns.items():
        label(d,x*W,y*H,name,off,gym)
    for (x,y),t in extra_labels:
        d.text((x*W,y*H),t,font=f_small,fill=(60,60,60),stroke_width=3,stroke_fill=(255,255,255))
    legend(img,H,title,note,color)
    img.save(out)
O='/tmp/mapgen/regions/'
# Hoenn (real)
real_map('/tmp/hoenn_full.png',[
 ('未白鎮',(4,11,1,1),False,('r','m'),['start']),('古玫鎮',(4,9,1,1),False,('r','m'),[]),
 ('橙華市',(1,9,1,1),True,('r','d'),[]),('卡那茲市',(0,5,1,2),True,('r','m'),[]),
 ('武鬥鎮',(2,14,1,1),True,('r','m'),[]),('凱那市',(8,10,1,2),False,('r','m'),['port']),
 ('紫堇市',(8,6,2,1),True,('c','d'),[]),('綠茵鎮',(4,6,1,1),False,('r','d'),[]),
 ('釜炎鎮',(5,3,1,1),True,('r','m'),['bad']),('秋葉鎮',(3,0,1,1),False,('r','m'),[]),
 ('茵郁市',(12,0,1,1),True,('r','m'),[]),('水靜市',(18,3,2,1),False,('c','u'),['air','bad']),
 ('綠嶺市',(24,5,2,1),True,('c','u'),[]),('琉璃市',(21,7,1,1),True,('c','d'),[]),
 ('暮水鎮',(17,10,1,1),False,('c','d'),[]),('彩悠市',(27,8,1,2),False,('l','m'),['league'])],
 '豐緣地區（遊戲裡現有的地圖）','起點。港口在凱那市（往城都、阿羅拉），機場在水靜市。熔岩隊據點在煙突山一帶，海洋隊據點在水靜市。',(40,155,95),O+'1-hoenn.png')
# Kanto (real)
real_map('/tmp/kanto_full.png',[
 ('真新鎮',(4,11,1,1),False,('r','m'),[]),('常青市',(4,8,1,1),True,('r','m'),[]),
 ('深灰市',(4,4,1,1),True,('r','d'),[]),('華藍市',(14,3,1,1),True,('c','u'),[]),
 ('紫苑鎮',(18,6,1,1),False,('r','m'),[]),('枯葉市',(14,9,1,1),True,('r','d'),['port']),
 ('玉虹市',(11,6,1,1),True,('l','d'),['bad']),('淺紅市',(12,12,1,1),True,('c','d'),[]),
 ('紅蓮鎮',(4,14,1,1),True,('r','m'),[]),('石英高原',(2,3,1,1),False,('c','u'),['league']),
 ('金黃市',(14,6,1,1),True,('r','u'),['air','train'])],
 '關都地區（遊戲裡已有火紅葉綠的地圖）','磁浮列車在金黃市（往城都），機場也在金黃市，港口在枯葉市（往神奧）。火箭隊據點在玉虹市遊戲城地下。',(215,70,70),O+'2-kanto.png')
# ---------- Johto
T={
 '若葉鎮':((0.80,0.70),False,('r','m'),['start']),
 '吉花市':((0.64,0.74),False,('c','d'),[]),
 '桔梗市':((0.64,0.46),True,('r','m'),[]),
 '檜皮鎮':((0.52,0.86),True,('r','m'),[]),
 '滿金市':((0.38,0.66),True,('l','m'),['air','train']),
 '緣朱市':((0.40,0.34),True,('c','u'),[]),
 '淺蔥市':((0.22,0.48),True,('c','u'),['port']),
 '湛藍市':((0.08,0.68),True,('c','d'),[]),
 '卡吉鎮':((0.64,0.24),True,('c','u'),['bad']),
 '煙墨市':((0.84,0.22),True,('c','u'),[]),
 '聯盟':((0.94,0.48),False,('c','d'),['league']),
}
R=[('若葉鎮','吉花市',''),('吉花市','桔梗市',''),('桔梗市','檜皮鎮',''),('檜皮鎮','滿金市',''),('滿金市','緣朱市',''),('桔梗市','緣朱市',''),
   ('緣朱市','淺蔥市',''),('淺蔥市','湛藍市','sea'),('緣朱市','卡吉鎮',''),('卡吉鎮','煙墨市',''),('煙墨市','若葉鎮',''),('若葉鎮','聯盟','')]
schematic([(0.48,0.52,0.50,1,1.0,0.78),(0.08,0.68,0.07,5,1,1)],T,R,'城都地區（概念圖，要新做）',
 '滿金市有磁浮列車（往關都）和機場，港口在淺蔥市（往豐緣）。火箭隊殘黨在卡吉鎮。東邊接關都，聯盟在兩地交界。',(225,150,40),O+'3-johto.png')
# ---------- Sinnoh
T={
 '雙葉鎮':((0.40,0.92),False,('l','m'),['start']),
 '真砂鎮':((0.48,0.84),False,('r','m'),[]),
 '祝慶市':((0.42,0.70),False,('l','m'),['air']),
 '黑金市':((0.56,0.68),True,('r','m'),[]),
 '水脈市':((0.18,0.66),True,('c','d'),['port']),
 '花苑鎮':((0.40,0.55),False,('l','m'),[]),
 '百代市':((0.42,0.38),True,('l','m'),[]),
 '家緣市':((0.64,0.56),True,('c','d'),[]),
 '隨意鎮':((0.75,0.56),False,('c','u'),[]),
 '帷幕市':((0.86,0.46),True,('c','u'),['bad']),
 '野原市':((0.78,0.78),True,('c','d'),[]),
 '神和鎮':((0.62,0.36),False,('c','u'),[]),
 '雪峰市':((0.46,0.10),True,('r','m'),[]),
 '濱海市':((0.92,0.74),True,('c','d'),['port']),
 '聯盟':((0.93,0.58),False,('l','m'),['league']),
}
R=[('雙葉鎮','真砂鎮',''),('真砂鎮','祝慶市',''),('祝慶市','黑金市',''),('祝慶市','水脈市',''),('祝慶市','花苑鎮',''),('花苑鎮','百代市',''),
   ('百代市','神和鎮',''),('神和鎮','帷幕市',''),('黑金市','家緣市',''),('家緣市','隨意鎮',''),('隨意鎮','帷幕市',''),('帷幕市','野原市',''),
   ('家緣市','野原市',''),('野原市','濱海市',''),('濱海市','聯盟','sea'),('百代市','雪峰市','')]
schematic([(0.55,0.55,0.48,11,0.95,0.95),(0.48,0.10,0.10,12,1.2,0.7)],T,R,'神奧地區（概念圖，要新做）',
 '機場在祝慶市，港口在濱海市（往關都）和水脈市。銀河隊總部在帷幕市，天冠山在地圖正中央。',(80,110,200),O+'4-sinnoh.png',
 [((0.50,0.46),'天冠山')])
# ---------- Unova
T={
 '鹿子鎮':((0.22,0.88),False,('r','m'),['start']),
 '唐草鎮':((0.24,0.74),False,('r','m'),[]),
 '三曜市':((0.30,0.62),True,('l','m'),[]),
 '七寶市':((0.42,0.64),True,('c','d'),[]),
 '飛雲市':((0.56,0.84),True,('r','m'),['port']),
 '雷文市':((0.56,0.52),True,('r','m'),[]),
 '帆巴市':((0.40,0.44),True,('l','m'),[]),
 '吹寄市':((0.30,0.32),True,('l','m'),['air']),
 '雪花市':((0.30,0.14),True,('c','u'),[]),
 '雙龍市':((0.62,0.16),True,('c','u'),[]),
 '籠目鎮':((0.76,0.24),False,('c','u'),[]),
 '漣漪鎮':((0.86,0.42),False,('l','m'),[]),
 '黑色市':((0.70,0.36),False,('c','d'),[]),
 '聯盟':((0.47,0.06),False,('r','m'),['league','bad']),
}
R=[('鹿子鎮','唐草鎮',''),('唐草鎮','三曜市',''),('三曜市','七寶市',''),('七寶市','飛雲市',''),('飛雲市','雷文市',''),('雷文市','帆巴市',''),
   ('帆巴市','吹寄市',''),('吹寄市','雪花市',''),('雪花市','雙龍市',''),('雙龍市','聯盟',''),('雙龍市','籠目鎮',''),('籠目鎮','漣漪鎮',''),('雷文市','黑色市',''),('黑色市','漣漪鎮','')]
schematic([(0.52,0.50,0.50,21,0.95,0.92)],T,R,'合眾地區（概念圖，要新做）',
 '機場在吹寄市（原作就有貨運機場），港口在飛雲市。等離子隊的決戰在聯盟後方的城堡。',(70,70,70),O+'5-unova.png')
# ---------- Kalos
T={
 '朝香鎮':((0.56,0.92),False,('r','m'),['start']),
 '名水鎮':((0.56,0.82),False,('r','m'),[]),
 '白檀市':((0.53,0.70),True,('r','m'),[]),
 '密阿雷市':((0.50,0.50),True,('c','d'),['air','train','bad']),
 '古木鎮':((0.34,0.48),False,('c','d'),[]),
 '古香鎮':((0.24,0.44),False,('c','d'),[]),
 '遙香市':((0.16,0.30),True,('r','m'),['port']),
 '石香鎮':((0.24,0.18),False,('r','m'),[]),
 '娑羅市':((0.38,0.10),True,('c','u'),[]),
 '比翼市':((0.64,0.12),True,('c','u'),[]),
 '香薰市':((0.78,0.28),True,('r','m'),[]),
 '風絮鎮':((0.80,0.46),False,('r','m'),[]),
 '百刻市':((0.88,0.62),True,('c','u'),[]),
 '連理鎮':((0.76,0.66),False,('c','d'),[]),
 '映雪市':((0.70,0.82),True,('c','d'),[]),
 '聯盟':((0.88,0.86),False,('c','d'),['league']),
}
R=[('朝香鎮','名水鎮',''),('名水鎮','白檀市',''),('白檀市','密阿雷市',''),('密阿雷市','古木鎮',''),('古木鎮','古香鎮',''),('古香鎮','遙香市',''),
   ('遙香市','石香鎮',''),('石香鎮','娑羅市',''),('娑羅市','比翼市',''),('比翼市','密阿雷市',''),('比翼市','香薰市',''),('香薰市','風絮鎮',''),
   ('風絮鎮','百刻市',''),('百刻市','連理鎮',''),('連理鎮','映雪市',''),('映雪市','聯盟','')]
schematic([(0.52,0.52,0.50,31,1.0,0.95)],T,R,'卡洛斯地區（概念圖，要新做）',
 '密阿雷市是交通中心：機場、往伽勒爾的海底隧道列車、往帕底亞的高速列車都在這裡，閃焰隊也在這裡。港口在遙香市。',(40,130,190),O+'6-kalos.png')
# ---------- Alola
T={
 '好奧樂市':((0.20,0.40),False,('r','m'),['start']),
 '利利小鎮':((0.14,0.26),False,('r','m'),['trial']),
 '慷待市':((0.40,0.56),False,('l','m'),['air','port']),
 '歐哈納鎮':((0.48,0.66),False,('r','m'),['trial']),
 '可霓可市':((0.46,0.80),False,('r','m'),[]),
 '馬利埃靜市':((0.70,0.38),False,('l','m'),['trial']),
 '魄鎮':((0.84,0.40),False,('r','m'),['bad']),
 '海洋居民之村':((0.72,0.80),False,('r','m'),['trial']),
 '聯盟':((0.78,0.18),False,('r','m'),['league']),
}
R=[('好奧樂市','利利小鎮',''),('慷待市','歐哈納鎮',''),('歐哈納鎮','可霓可市',''),('馬利埃靜市','魄鎮',''),('馬利埃靜市','聯盟',''),
   ('好奧樂市','慷待市','sea'),('慷待市','馬利埃靜市','sea'),('可霓可市','海洋居民之村','sea')]
schematic([(0.18,0.34,0.15,41,1.1,0.9),(0.46,0.66,0.18,42,0.9,1.0),(0.76,0.32,0.17,43,1.1,1.0),(0.74,0.82,0.13,44,1.2,0.9)],T,R,'阿羅拉地區（概念圖，要新做）',
 'alola4 座島：美樂美樂島、阿卡拉島、烏拉烏拉島、波尼島。用「島巡試煉」代替道館。機場和港口在慷待市，骷髏隊據點在魄鎮。',(240,125,60),O+'7-alola.png',
 [((0.08,0.50),'美樂美樂島'),((0.30,0.84),'阿卡拉島'),((0.62,0.52),'烏拉烏拉島'),((0.62,0.94),'波尼島')])
# ---------- Galar
T={
 '化朗鎮':((0.46,0.93),False,('r','m'),['start']),
 '木杆鎮':((0.50,0.84),False,('r','m'),['train']),
 '機擎市':((0.50,0.70),True,('r','m'),['train']),
 '草路鎮':((0.28,0.64),True,('l','m'),[]),
 '水舟鎮':((0.72,0.64),True,('r','m'),['port']),
 '拳關市':((0.50,0.46),True,('r','m'),['train']),
 '溯傳鎮':((0.32,0.38),True,('l','m'),[]),
 '舞姿鎮':((0.18,0.50),True,('c','d'),[]),
 '戰競鎮':((0.64,0.30),True,('r','m'),[]),
 '尖釘鎮':((0.80,0.20),True,('r','m'),[]),
 '宮門市':((0.50,0.14),False,('r','m'),['air','train','league','bad']),
}
R=[('化朗鎮','木杆鎮',''),('木杆鎮','機擎市',''),('機擎市','草路鎮',''),('機擎市','水舟鎮',''),('機擎市','拳關市',''),('拳關市','溯傳鎮',''),
   ('溯傳鎮','舞姿鎮',''),('拳關市','戰競鎮',''),('戰競鎮','尖釘鎮',''),('尖釘鎮','宮門市',''),('拳關市','宮門市','')]
schematic([(0.50,0.53,0.45,51,0.66,1.0)],T,R,'伽勒爾地區（概念圖，要新做）',
 '世界冠軍戰會場在宮門市，機場和往卡洛斯的海底隧道列車也在那裡。原作就有火車貫穿南北。曠野地帶在機擎市和拳關市之間。',(150,90,170),O+'8-galar.png',
 [((0.36,0.55),'曠野地帶')])
# ---------- Paldea
T={
 '小匙鎮':((0.12,0.84),False,('r','m'),['start']),
 '平碟鎮':((0.26,0.74),False,('r','m'),[]),
 '桌台市':((0.50,0.70),False,('r','m'),['air','bad']),
 '圓模鎮':((0.26,0.56),True,('l','m'),[]),
 '深缽鎮':((0.64,0.76),True,('r','m'),[]),
 '釀光市':((0.86,0.56),True,('c','d'),[]),
 '玻瓶市':((0.28,0.38),True,('l','m'),[]),
 '錦匯鎮':((0.56,0.30),True,('r','m'),[]),
 '冰櫃鎮':((0.70,0.12),True,('r','m'),[]),
 '焙固鎮':((0.46,0.90),True,('r','m'),[]),
 '漬沁鎮':((0.86,0.32),False,('l','m'),['port']),
 '穴扎鎮':((0.22,0.18),False,('r','m'),['train']),
 '聯盟':((0.50,0.60),False,('l','m'),['league']),
}
R=[('小匙鎮','平碟鎮',''),('平碟鎮','桌台市',''),('平碟鎮','圓模鎮',''),('圓模鎮','玻瓶市',''),('玻瓶市','穴扎鎮',''),('桌台市','深缽鎮',''),
   ('深缽鎮','釀光市',''),('釀光市','漬沁鎮',''),('漬沁鎮','冰櫃鎮',''),('冰櫃鎮','錦匯鎮',''),('錦匯鎮','玻瓶市',''),('桌台市','焙固鎮',''),('桌台市','聯盟','')]
schematic([(0.50,0.50,0.50,61,1.05,0.95)],T,R,'帕底亞地區（概念圖，要新做）',
 '中央是帕底亞大坑。機場在桌台市（學院所在地，天星隊也在這裡），港口在漬沁鎮，往卡洛斯的高速列車在穴扎鎮。',(205,70,120),O+'9-paldea.png',
 [((0.40,0.44),'帕底亞大坑')])
