# Ability changer's house, Saffron City (16 December 2026)

**Tested and working (owner, 16 December).** Door at (18, 14) and sign at (20, 15): owner's Porymap edits. This is the ability changer's real home (it replaces the idea of reusing the Celadon Poké Ball shop).

![Both rooms](2026-12-16_ability_changer_house.png)

| Where | Who |
|---|---|
| 1F (6, 5), at the table | OLD MAN 2, the ability changer |
| 1F (2, 3) | YOUNGSTER, his son |
| 2F, on the rug | WOMAN 2, LEGENDARY BEASTS rumour |

- **Cost: 1,000 GAME CORNER COINS** (owner). Any party POKéMON whose species has two ABILITIES; it can be switched back for another 1,000.
- **Dialogue:** the opening, the YOUNGSTER, the WOMAN and the sign are the owner's lines, lightly edited. Claude wrote the rest: no COIN CASE, too few COINS, choosing, EGG, only one ABILITY, confirming, paying, done and declining.
- Nothing is charged until the player accepts the final "Do we have a deal?".
- **Downstairs TV (3, 1):** two bounty hunters on a spaceship, sci-fi anime (owner's line, 16 December); no TV or game console upstairs (owner).
- **Rooms:** own layouts, made by `python3 dev_scripts/ability_house/build.py` (running it again overwrites Porymap edits to them). It also adds the bed on the light floor to `generic_building_1` (9 metatiles, 6 tiles; the tile count is in `tileset_rules.mk`); older tiles are unchanged.
