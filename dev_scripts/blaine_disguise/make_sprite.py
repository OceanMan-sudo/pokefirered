"""BLAINE's disguise (31 December 2026): halves the owner's sheet (docs/owner_notes/blaine_disguise_source.png, drawn at double size:
4 columns of 16x24, rows down, left, right, up) into FireRed's nine 16x32 frames, and writes its palette. Run from the project folder."""
from PIL import Image
src = Image.open('docs/owner_notes/blaine_disguise_source.png').convert('RGBA').resize((64, 96), 0)
# standing down, up, left; then the two steps of down, up, left (row, column)
FRAMES = [(0, 0), (3, 0), (1, 0), (0, 1), (0, 3), (3, 1), (3, 3), (1, 1), (1, 3)]
sheet = Image.new('RGBA', (144, 32))
for i, (r, c) in enumerate(FRAMES):
    sheet.paste(src.crop((c * 16, r * 24, c * 16 + 16, r * 24 + 24)), (i * 16, 8))
colours = [(115, 197, 164)] + sorted({p[:3] for p in (sheet.getpixel((x, y)) for x in range(144) for y in range(32)) if p[3]}, key=sum)
assert len(colours) <= 16, len(colours)
out = Image.new('P', (144, 32))
out.putpalette([v for c in colours + [(0, 0, 0)] * (16 - len(colours)) for v in c])
for x in range(144):
    for y in range(32):
        p = sheet.getpixel((x, y))
        out.putpixel((x, y), colours.index(p[:3], 1) if p[3] else 0)
out.save('graphics/object_events/pics/people/blaine_disguise.png', bits=4)
with open('graphics/object_events/palettes/blaine_disguise.pal', 'w', newline='') as f:
    f.write('JASC-PAL\r\n0100\r\n16\r\n' + ''.join('%d %d %d\r\n' % c for c in colours + [(0, 0, 0)] * (16 - len(colours))))
