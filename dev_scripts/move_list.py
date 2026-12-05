#!/usr/bin/env python3
"""Writes MOVES.md: every move with its power, accuracy and effect.
Run from the project folder: python3 dev_scripts/move_list.py"""
import re

def read(p):
    return open(p, encoding="utf-8").read()

moves = {}
for m in re.finditer(r"\[MOVE_(\w+)\]\s*=\s*\{(.*?)\n\s*\},", read("src/data/battle_moves.h"), re.S):
    body = m.group(2)
    get = lambda k: (re.search(r"\.%s\s*=\s*([^,]+)," % k, body) or [None, ""])[1].strip()
    moves[m.group(1)] = (get("power"), get("accuracy"), get("secondaryEffectChance"))

names = dict(re.findall(r"\[MOVE_(\w+)\]\s*=\s*_\(\"(.*?)\"\)", read("src/data/text/move_names.h")))
desc_text = {k: "".join(re.findall(r'"(.*?)"', v)) for k, v in
             re.findall(r"const u8 (gMoveDescription_\w+)\[\]\s*=\s*_\((.*?)\);", read("src/move_descriptions.c"), re.S)}
desc = {k: desc_text.get(v, "") for k, v in re.findall(r"\[MOVE_(\w+)\s*-\s*1\]\s*=\s*(gMoveDescription_\w+)", read("src/move_descriptions.c"))}

def num(v):
    return "—" if v in ("", "0") else v

L = ["# MOVES.md — every move in the game", "",
     "Made by `python3 dev_scripts/move_list.py` from `src/data/battle_moves.h`, the move names and the in-game move descriptions; do not edit by hand. "
     "Power \"—\" means the move does no direct damage, and 1 means its damage is worked out another way (level, weight, HP…). "
     "Accuracy \"—\" means it never misses or does not check accuracy. Where a move has a side effect, its chance is added after the description.", "",
     "| Move | Power | Accuracy | Effect |", "|---|---|---|---|"]
for key, (power, acc, chance) in moves.items():
    if key == "NONE":
        continue
    effect = desc.get(key, "").replace("\\n", " ").replace("\\p", " ").replace("|", "/")
    effect = re.sub(r"\s+", " ", effect).strip()
    if chance not in ("", "0", "100"):
        effect += " (%s%% chance)" % chance
    L.append("| %s | %s | %s | %s |" % (names.get(key, key).replace("\\'", "'"), num(power), num(acc), effect))
open("MOVES.md", "w", encoding="utf-8").write("\n".join(L) + "\n")
print("MOVES.md: %d moves" % (len(L) - 6))
