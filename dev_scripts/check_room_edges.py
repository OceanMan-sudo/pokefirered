"""Finds squares inside buildings where the player can walk off the floor onto black (owner, 30 December 2026: the Vitamin House's
bottom row). python3 dev_scripts/check_room_edges.py
Run it after adding a row under a door mat. The Champion's room (FireRed's own steps in the dark) is fine as it is."""
import json, glob, struct, sys, os, subprocess
L = {l["id"]: l for l in json.load(open("data/layouts/layouts.json"))["layouts"] if "id" in l}
src = open("dev_scripts/render_map.py").read().split("img = Image.new")[0]
seen = {}
for p in sorted(glob.glob("data/maps/*/map.json")):
    m = json.load(open(p))
    if m["map_type"] != "MAP_TYPE_INDOOR" or not m.get("warp_events") or m["layout"] not in L: continue
    l = L[m["layout"]]; f = l["blockdata_filepath"]; w, h = l["width"], l["height"]
    b = list(struct.unpack(f"<{w * h}H", open(f, "rb").read()[:w * h * 2]))
    st = [(e["x"], e["y"]) for e in m["warp_events"] if 0 <= e["x"] < w and 0 <= e["y"] < h]; vis = set(st)
    while st:
        x, y = st.pop()
        for a, c in ((x + 1, y), (x - 1, y), (x, y + 1), (x, y - 1)):
            if 0 <= a < w and 0 <= c < h and (a, c) not in vis and not b[c * w + a] >> 10 & 3: vis.add((a, c)); st.append((a, c))
    if m["layout"] not in seen:
        g = {}; sys.argv = ["x", ".", m["layout"], "o"]
        try: exec(src, g)
        except SystemExit: continue
        seen[m["layout"]] = g
    g = seen[m["layout"]]
    def dark(mid):
        n = 0; ms = g["M"][mid] if mid < 640 else g["M2"][mid - 640]
        for k in range(4):
            for q in range(64):
                col = (0, 0, 0)
                for la in (0, 1):
                    e = ms[la * 4 + k]; i = e & 1023
                    t = g["T"][i] if i < 640 else (g["T2"][i - 640] if i - 640 < len(g["T2"]) else None)
                    if t and e >> 12 < len(g["pals"]):
                        c = t[(7 - q // 8) if e >> 11 & 1 else q // 8][(7 - q % 8) if e >> 10 & 1 else q % 8]
                        if c: col = g["pals"][e >> 12][c]
                n += sum(col) < 60
        return n > 150
    warps = {(e["x"], e["y"]) for e in m["warp_events"]}
    bad = sorted((x, y) for x, y in vis if (x, y) not in warps and dark(b[y * w + x] & 1023))
    if bad:
        print(m["name"], l["id"], f"{w}x{h}", bad)
