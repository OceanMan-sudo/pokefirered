# HOENN SAFARI ZONE and every POKéMON in one playthrough (starts in the next chat)

**Owner, 28 December: this is next.** The HOENN SAFARI ZONE is meant to help make every POKéMON available in one playthrough. Nothing is designed or built yet: **ask for his idea first, then plan, and change nothing until he approves.**

## The owner's idea (28 December): nothing built, waiting for his answers
- Opens with the RAINBOW PASS. The nephew in Fuchsia's Safari office mentions the new HOENN SAFARI and challenges the player to catch every POKéMON in it.
- From then on the entrance clerk asks: normal or HOENN Safari. HOENN only swaps the wild tables; maps, balls, steps and the rest stay the same unless something seriously conflicts.

**Claude's check (code read, not played): doable, no serious conflict.** This answers questions 1-3 below. To handle when building:
- One saved variable for the kind of visit (0x40A1 is free) and one for the challenge (0x40A2). RAINBOW PASS check: `VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F` >= 5.
- Second set of grass tables for the four areas, picked in `GetCurrentMapWildMonHeaderId`; second set of surfing and fishing lists beside `safari_water_encounters.h`.
- `CountUncaughtSafariSpecies`, `GetSafariZoneSpeciesList` (bookshelf) and the debug SAFARI DEX DONE read every table on the Safari maps, so they must tell the two sets apart or the SHINY CHARM challenge would suddenly need the HOENN ones too.
- DEXNAV counts only the first table of a map it isn't standing on (`DexNav_BuildArea`): its ALL AREAS view must use the visit's set.
- The nephew sends anyone without the GIRAFARIG donation to his uncle; the HOENN lines must come before that check, or be gated by it (his choice).
- Every HOENN species has a Safari flee rate of 0, which the game treats as 10% a turn (TAUROS and CHANSEY 25%, KANGASKHAN and SCYTHER 45%). Rare ones need rates of their own to feel like Safari catches.
- The areas' item balls are shared, so a HOENN visit has no new items.

### Owner's answers (28 December, second round)
- Levels 35-50: weaker POKéMON lower, rarer ones higher.
- Claude drafts the tables. TROPIUS and ABSOL in the rare slots, Claude's call for the other two; AZURILL must be catchable.
- **Prize: LATIAS.** After every HOENN Safari POKéMON is caught, the nephew challenges the player to the ultimate catching contest: catch the roaming LATIAS (level 50, ordinary catchable encounter, HOENN legend music), available only from then on.
- **The legendary beasts no longer roam at any point.** They need encounters of their own.
- Nephew: nothing before the GIRAFARIG quest. The HOENN challenge doesn't need the first one finished, but the first comes first in his dialogue (all caught and RAINBOW PASS in hand: SHINY CHARM scene, then the HOENN opening).

### Claude's draft tables (waiting for his approval)
| Where | POKéMON |
|---|---|
| Center | AZURILL 20% (Lv 35-37), SKITTY 20% (Lv 35-38), PLUSLE 10% (Lv 38-40), MINUN 10% (Lv 38-40), ROSELIA 10% (Lv 39-41), SPOINK 10% (Lv 38-40), GRUMPIG 5% (Lv 44-45), DELCATTY 5% (Lv 44-45), MANECTRIC 5% (Lv 47), KECLEON 5% (Lv 50) |
| East | POOCHYENA 20% (Lv 35-38), TRAPINCH 20% (Lv 36-39), CACNEA 10% (Lv 38-40), ELECTRIKE 10% (Lv 38-40), SPINDA 10% (Lv 38-40), MAKUHITA 10% (Lv 38-40), MIGHTYENA 5% (Lv 44-45), HARIYAMA 5% (Lv 44-45), ZANGOOSE 5% (Lv 47), ABSOL 5% (Lv 50) |
| North | SHROOMISH 20% (Lv 35-38), SEEDOT 20% (Lv 35-38), SLAKOTH 10% (Lv 37-39), TAILLOW 10% (Lv 37-39), VOLBEAT 10% (Lv 39-41), ILLUMISE 10% (Lv 39-41), NUZLEAF 5% (Lv 44-45), BRELOOM 5% (Lv 44-45), VIGOROTH 5% (Lv 47), TROPIUS 5% (Lv 50) |
| West | GULPIN 20% (Lv 35-38), RALTS 20% (Lv 35-38), WYNAUT 10% (Lv 35-37), SWABLU 10% (Lv 38-40), MEDITITE 10% (Lv 38-40), CHIMECHO 10% (Lv 41-43), KIRLIA 5% (Lv 44-45), SEVIPER 5% (Lv 44-45), BAGON 5% (Lv 47), CASTFORM 5% (Lv 50) |
| Surfing | LOTAD 25% (Lv 35-38), SURSKIT 25% (Lv 35-38), WINGULL 20% (Lv 35-38), LOMBRE 10% (Lv 42-44), MASQUERAIN 10% (Lv 42-44), PELIPPER 10% (Lv 42-44) |
| OLD ROD | BARBOACH 100% (Lv 35-37) |
| GOOD ROD | BARBOACH 40% (Lv 35-38), CORPHISH 30% (Lv 36-39), CARVANHA 30% (Lv 36-39) |
| SUPER ROD | WHISCASH 35% (Lv 42-44), CRAWDAUNT 35% (Lv 42-44), SHARPEDO 20% (Lv 45-47), FEEBAS 10% (Lv 40) |

53 species (the first challenge has 43); water is the same in all four areas. Not wild anywhere else today: ABSOL, AZURILL, CASTFORM, GRUMPIG, HARIYAMA, KECLEON, KIRLIA, MIGHTYENA, TROPIUS, WYNAUT. Safari flee rates: 75 (25% a turn, like TAUROS and CHANSEY) for KECLEON, ABSOL, TROPIUS and CASTFORM, the rest stay at 10%.

### LATIAS: found in the code
- The one roamer slot (`gSaveBlock1Ptr->roamer`) can hold LATIAS with no save change. CELIO's scene (`InitRoamer`, One Island POKéMON CENTER) starts the beast today; the owner's save may have SUICUNE roaming, so a beast in that slot must be switched off on load.
- The original game's bugs are live here (`BUGFIX` is only set for modern builds): a roamer keeps only its HP IV and part of its Attack IV, the rest become 0 (`SetBoxMonData`, `MON_DATA_IVS`). Fix for LATIAS.
- A roamer that faints is gone for good. Claude suggests it returns after the next Hall of Fame until caught, like RAYQUAZA.
- `GetRoamerPokedexAreaMarkers` (`src/wild_pokemon_area.c`) is keyed to beast and starter; change to LATIAS. Music: `StartRoamerBattle` uses `MUS_VS_LEGEND`; change to `MUS_RSE_VS_KYOGRE_GROUDON`.
- Until the beasts get encounters, no save can catch one. LATIOS still has no source.

**Asked:** approve the tables; LATIAS returning if beaten; the clerk offering HOENN only once the nephew has announced it.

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
