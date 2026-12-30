"""python3 dev_scripts/celadon_park/move_lamp_tiles.py (run once, 30 December 2026; harmless again)
An opening door is drawn into tiles 1016-1023, where Heart & Soul keeps the lamps: they turned into bits of door. This moves
the lamps' four tiles (1020-1023) to 1000-1003. Nothing in this tileset may use 1016-1023."""
import struct
from PIL import Image
T = "data/tilesets/secondary/celadon_park/"
v = open(T + "metatiles.bin", "rb").read(); m = list(struct.unpack(f"<{len(v) // 2}H", v))
used = {e & 1023 for e in m}
if used & set(range(1016, 1024)):
    assert not used & set(range(1000, 1004)) and not used & set(range(1016, 1020))
    im = Image.open(T + "tiles.png")
    for k in range(4):
        a, b = 380 + k, 360 + k
        im.paste(im.crop((a % 16 * 8, a // 16 * 8, a % 16 * 8 + 8, a // 16 * 8 + 8)), (b % 16 * 8, b // 16 * 8))
        im.paste(0, (a % 16 * 8, a // 16 * 8, a % 16 * 8 + 8, a // 16 * 8 + 8))
    im.save(T + "tiles.png")
    m = [e - 20 if e & 1023 >= 1020 else e for e in m]
    open(T + "metatiles.bin", "wb").write(struct.pack(f"<{len(m)}H", *m))
