import sys; sys.path.insert(0,'.'); sys.path.insert(0,'../worldgen')
from render import Renderer
from layouts import grid, L
from PIL import Image, ImageDraw
lid=sys.argv[1]; out=sys.argv[2]
l=L[lid]; w,h,g=grid(lid)
R=Renderer(l['primary_tileset'],l['secondary_tileset'],l.get('layout_version')=='frlg')
im=R.render(g).resize((w*24,h*24),Image.NEAREST); d=ImageDraw.Draw(im)
for x in range(0,w,5): d.line([(x*24,0),(x*24,h*24)],fill=(255,0,0)); d.text((x*24+2,2),str(x),fill=(255,255,0))
for y in range(0,h,5): d.line([(0,y*24),(w*24,y*24)],fill=(255,0,0)); d.text((2,y*24+2),str(y),fill=(255,255,0))
im.save(out)
