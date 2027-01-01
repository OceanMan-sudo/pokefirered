"""PHOEBE's overworld sprite: Emerald's elite_four/phoebe.png recoloured to match her battle picture (31 December 2026).
Emerald draws her with npc_1.pal (olive hair, pale skin); only colours change here. Then run build.py for the walking frames.
Run from the repository root with the pokeemerald folder: python3 dev_scripts/leader_steps/phoebe.py ../emerald"""
import sys
from PIL import Image
im = Image.open(sys.argv[1] + '/graphics/object_events/pics/people/elite_four/phoebe.png')
pal = [(115,197,164),(255,213,180),(238,180,148),(197,139,106),(115,74,65),(255,156,197),(255,82,156),(172,41,90),(164,205,255),(57,131,255),(41,49,123),(148,131,139),(115,98,106),(74,57,65),(255,255,255),(0,0,0)]
im.putpalette([v for c in pal for v in c])
im.save('graphics/object_events/pics/people/phoebe.png', bits=4)
with open('graphics/object_events/palettes/phoebe.pal', 'w', newline='\r\n') as f:
    f.write('JASC-PAL\n0100\n16\n' + ''.join('%d %d %d\n' % c for c in pal))
