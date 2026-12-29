"""BRAWLY's overworld sprite: Emerald's gym_leaders/brawly.png recoloured to match his battle picture.
Run from the repository root with the pokeemerald folder: python3 dev_scripts/elite_four_quest/brawly.py ../emerald
Emerald draws him with npc_3.pal; only the hair and shirt colours change."""
import sys
from PIL import Image
im = Image.open(sys.argv[1] + '/graphics/object_events/pics/people/gym_leaders/brawly.png')
pal = [(115,197,164),(255,213,180),(255,197,148),(222,148,115),(123,65,65),(123,180,230),(82,131,197),(41,74,131),(246,148,49),(98,57,49),(57,32,32),(246,148,49),(197,98,32),(82,41,16),(255,255,255),(0,0,0)]
im.putpalette([v for c in pal for v in c])
im.save('dev_scripts/elite_four_quest/brawly.png', bits=4)
with open('dev_scripts/elite_four_quest/brawly.pal', 'w', newline='\r\n') as f:
    f.write('JASC-PAL\n0100\n16\n' + ''.join('%d %d %d\n' % c for c in pal))
