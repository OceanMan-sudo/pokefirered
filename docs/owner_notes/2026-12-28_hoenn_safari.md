# HOENN SAFARI ZONE and every POKéMON in one playthrough (starts in the next chat)

**Owner, 28 December: this is next.** The HOENN SAFARI ZONE is meant to help make every POKéMON available in one playthrough. Nothing is designed or built yet: **ask for his idea first, then plan, and change nothing until he approves.**

## What a single save can't get today
Read from `pokedex/`, every gift, item and trade script and the wonder trade pool on 28 December; not played.

| Missing | Why |
|---|---|
| MEW, CELEBI, JIRACHI, LATIAS, LATIOS | No source at all |
| One of the three KANTO starter lines | You get your own and OAK's last one; the rival has the third |
| Two of RAIKOU, ENTEI and SUICUNE | Only one roams, by your starter |
| TROPIUS, ABSOL | Only by luck from the Silph Co. wonder trade (after the Champion) |

- **Both Mt. Moon fossils** can be had (owner's correction, 28 December): the HIKER in the Cinnabar Lab entrance gives the one you didn't pick for a DELIBIRD (Seafoam B4F grass, or 500 COINS), and either lab revives it.
- **One of a kind but fine:** KECLEON, CASTFORM, BELDUM, LILEEP and ANORITH are gifts and can be bred. FEEBAS is rare (SUPER ROD, 1-5%).
- **With tickets, all obtainable:** LUGIA and HO-OH (MYSTIC TICKET, Route 5 card shop), DEOXYS (AURORATICKET, STEVEN).
- **All three JOHTO starters** come in one save (owner's correction, 28 December): the Celadon Hotel (your starter's type), Silph Co. 4F (strong against it) and the ROOST CAFE's aide for a hatched TOGEPI (weak to it).
- **All three HOENN starters** come from BIRCH, BRENDAN and MAY; the HOENN weather trio and the REGIS are in.

So a Safari with only HOENN grass POKéMON closes TROPIUS and ABSOL. The starters, the beasts and the five mythicals and LATIS each need their own answer.

## What he has said before
- 13 December: the Safari challenge's nephew (Fuchsia office) hints at more Safari additions, meaning the HOENN SAFARI ([notes](2026-12-13_fuchsia_plan.md)).
- 20 December: a HOENN area reached from Saffron; the Safari "may belong here" ([TODO](../../TODO.md#expansions-new-areas)).
- 25 December: MEW at FARAWAY ISLAND, by a ticket from OAK for catching the first 150. That needs the third KANTO starter line settled first.
- 28 November: the beasts stop roaming and get proper encounters; RAIKOU on a beach west of Vermilion.
- 27 December: the postgame is full of HOENN POKéMON; KECLEON, TROPIUS and ABSOL were kept for the Safari (KECLEON has since become the PAINTERS' gift).

## Useful to know
- Emerald's Safari Zone (`SafariZone_South`, `_Southwest`, `_North`, `_Northwest`, and the later `_Southeast`, `_Northeast`, plus a rest house) is in pret/pokeemerald and can be copied as SKY PILLAR was (`dev_scripts/sky_pillar/build.py` is the pattern). Its own wild POKéMON are KANTO and JOHTO ones, so the tables would be new.
- FireRed's Safari rules (30 balls, 600 steps) are tied to its own maps; Safari surfing and fishing come from `src/data/safari_water_encounters.h`.
- HOENN POKéMON found in only one place on land: most of them (PATTERN BUSH, WATER PATH, ALTERING CAVE, SEVAULT CANYON). Overlap is therefore fine.
- Free save flags are few: 0x077, 0x078 and 0x07F ([FLAGS](../../FLAGS.md)); find more before planning anything that needs several.

## Questions for him
1. Where is the way in: a new part of Fuchsia's Safari, Saffron, or somewhere else?
2. Safari rules (balls, bait, steps) or ordinary battles?
3. Emerald's maps, or new ones?
4. Which levels?
5. How should the starters, the beasts, LATIAS and LATIOS, CELEBI and JIRACHI come: in the Safari, or by quests of their own?
