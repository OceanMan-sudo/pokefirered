# HOENN SAFARI ZONE and every POKéMON in one playthrough

**The HOENN SAFARI, the LATIAS contest, the LATIOS final challenge and the SAFARI hi-score are built, tested by the owner and working (28 December: "everything works").** Still open: the POKéMON a single save can't get (table below).

## As built (28 December)
- **Clerk:** with the RAINBOW PASS (`VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F` >= 5) he asks SAFARI ZONE, HOENN SAFARI or EXIT after you agree to play; no other condition (owner). Only the wild POKéMON change: same maps, item balls, ¥500, 30 balls and 600 steps.
- **Nephew (Safari office):** nothing until the GIRAFARIG is donated. The first challenge's lines come first, then the HOENN ones; neither needs the other. `VAR_HOENN_SAFARI_CHALLENGE`: 1 given, 2 LATIAS is out, 3 told him it is caught, 4 LATIOS is out, 5 told him it is caught, 6 got the SOUL DEW.
- **LATIAS:** starts roaming KANTO's routes once all 40 are caught and he is told. Level 50, ordinary encounter that flees on its first turn, Emerald's song for it (which is Emerald's ordinary wild battle song). Beaten: back after the next Hall of Fame (owner), keeps its HP while roaming.
- **LATIOS (owner, 28 December):** telling him about LATIAS leads straight to his final challenge: LATIOS roams KANTO, same rules, level and song. Only one roams at a time. Telling him LATIOS is caught earns a SOUL DEW (owner); with a full Bag he keeps it for the next talk.
- **Tracking (owner chose all three, 28 December):** the nephew shows a picture of each, which marks it as seen, so the POKéDEX's AREA page works at once; while one roams, the DEXNAV's last row shows where it is on every map, with HERE! on its route; its cry plays once, about a second and a half after you arrive on its route. Checked in an emulator.
- **RAIKOU, ENTEI and SUICUNE never roam** (owner); one already roaming in a save is removed on loading. No save can catch one until they get encounters of their own.
- **Office bookshelf** asks which record to read; the DEXNAV shows the visit's SAFARI.
- **Debug menu:** PROGRESS > HOENN SAFARI DONE; BATTLE > legendaries > LATIAS (THIS ROUTE) and LATIOS (THIS ROUTE).
- KECLEON, ABSOL, TROPIUS and CASTFORM flee 25% of the time each turn (like TAUROS and CHANSEY), the rest 10%.
- The original game's bug that wiped most of a roaming POKéMON's IVs is fixed.

### Tables (40 species, owner: cut from 53, no FEEBAS; Claude chose which)
| Where | POKéMON |
|---|---|
| Center | AZURILL 20% (35-37), SKITTY 20% (35-38), SPOINK 20% (38-40), PLUSLE 10% (38-40), MINUN 10% (38-40), GRUMPIG 10% (42-44), MANECTRIC 5% (47), KECLEON 5% (50) |
| East | POOCHYENA 20% (35-38), TRAPINCH 20% (36-39), MAKUHITA 20% (38-40), CACNEA 10% (38-40), MIGHTYENA 10% (42-44), HARIYAMA 10% (42-44), ZANGOOSE 5% (47), ABSOL 5% (50) |
| North | SHROOMISH 20% (35-38), SEEDOT 20% (35-38), SLAKOTH 20% (36-39), VOLBEAT 10% (39-41), ILLUMISE 10% (39-41), BRELOOM 10% (42-44), VIGOROTH 5% (47), TROPIUS 5% (50) |
| West | GULPIN 20% (35-38), RALTS 20% (35-38), SWABLU 20% (38-40), WYNAUT 10% (35-37), MEDITITE 10% (38-40), KIRLIA 10% (42-44), BAGON 5% (47), CASTFORM 5% (50) |
| Surfing (all areas) | LOTAD 35% (35-38), SURSKIT 35% (35-38), LOMBRE 15% (42-44), MASQUERAIN 15% (42-44) |
| OLD ROD | BARBOACH 100% (35-37) |
| GOOD ROD | BARBOACH 50% (35-38), CORPHISH 50% (36-39) |
| SUPER ROD | WHISCASH 50% (42-44), CRAWDAUNT 50% (42-44) |

### Owner's decisions (28 December)
- Levels 35-50, rarer ones higher; TROPIUS and ABSOL rare; AZURILL catchable; about 40 species, no FEEBAS.
- Prize: the contest for a roaming LATIAS, with the music it has in Emerald. The beasts don't roam at any point.
- The clerk offers the HOENN SAFARI from the RAINBOW PASS on; the challenge needs the GIRAFARIG quest too.
- The owner rewrote the clerk's first-time line and the nephew's opening; the rest is Claude's draft, which he approved, except the LATIOS lines (new, he hasn't commented yet).

### Owner's test, first round (28 December): works up to LATIAS knocked out; cry and DEXNAV liked
Built from his notes; tested by him the same night, everything works:
- **Nephew:** one matter per talk (SHINY CHARM, then the HOENN opening or prize on the next talk) and one "more POKéMON to catch" line for both challenges, no numbers, pointing at the left bookshelf.
- **Hi-score:** right bookshelf (4-5, 1) shows the most caught in one game, normal or HOENN (`VAR_SAFARI_HI_SCORE`; `CountSafariCatch`, `src/safari_zone.c`). The WORKER by the right wall gives a shiny DRATINI, level 20, once (`FLAG_GOT_SAFARI_DRATINI`), before or after the Champion.
- **Goal: 18 in one game (owner, 28 December)**, down from his first idea of 30: with 30 SAFARI BALLS and at most a 50% chance per ball, 30 is practically impossible. Simulated, playing well: 18 in about 1 game in 15 (best area of the normal SAFARI 1 in 13, HOENN West 1 in 6 or 7). One number to change: `SAFARI_GOAL` in the office's `scripts.pory` (and the debug option's 18).
- **MAN (10, 8)** greets the Champion; before that he keeps the SECRET HOUSE hint. The WORKER's old line about the WARDEN's speech is gone.
- **Debug > PROGRESS:** SAFARI HI-SCORE 18 and ENTER HALL OF FAME (the real scene, saves the game). Played through the credits and the save reloaded: LATIAS roams again.

### Review of the whole chain (owner asked, 28 December)
Code read again and played in an emulator. No way found to break or block the chain. **Fixed:**
- The cry turned the music down and could have left it quiet if a menu was opened meanwhile; it no longer touches the music.
- The cry could have played after LATIAS or LATIOS had already been met and fled; it checks again first.
- With a full Bag the nephew said nothing after "I want you to have this" (SOUL DEW, SHINY CHARM); he now says the BAG is full and keeps the prize.
- Guard: a roaming POKéMON with no HP left always stops roaming.

**Played:** clerk's three choices; grass, surfing and SUPER ROD; last ball thrown on a HOENN visit, running out of steps, then a normal visit; every nephew scene; both roamers met on foot and LATIAS while surfing; fleeing, trapping (SHADOW TAG, MEAN LOOK), knocked out, losing to it, caught; the script that runs after a League win in every state; saving, resetting and continuing (LATIOS unchanged; an old save's SUICUNE removed); POKéDEX AREA, DEXNAV and bookshelf; full Bag; a build from a fresh copy. **Not played:** a real League run, real hardware, LeafGreen.

**Trapping them:** WOBBUFFET has IMMUNITY in this hack, so it can't. WYNAUT (SHADOW TAG, wild in this SAFARI's West area) or a fast MEAN LOOK user such as CROBAT can. ARENA TRAP doesn't work (LEVITATE).

## What a single save can't get today
Read from `pokedex/`, every gift, item and trade script and the wonder trade pool on 28 December; not played.

| Missing | Why |
|---|---|
| JIRACHI | MT. MOON SQUARE, once three wishes are granted (scenes built 29 December, the wish quests to come): [notes](2026-12-29_jirachi.md) (CELEBI: [event](2026-12-29_celebi.md), built 29 December; MEW: [FARAWAY ISLAND](2026-12-28_mew_faraway_island.md), built 28 December) |
| ~~One of the three KANTO starter lines~~ | Solved 28 December: the rival gives the third in PALLET ([notes](2026-12-28_elite_four_quest.md)) |
| RAIKOU, ENTEI and SUICUNE | No longer roam (28 December); encounters still to be made |

- **Both Mt. Moon fossils** can be had (owner's correction, 28 December): the HIKER in the Cinnabar Lab entrance gives the one you didn't pick for a DELIBIRD (Seafoam B4F grass, or 500 COINS), and either lab revives it.
- **One of a kind but fine:** KECLEON, CASTFORM, BELDUM, LILEEP and ANORITH are gifts and can be bred. FEEBAS is rare (SUPER ROD, 1-5%).
- **With tickets, all obtainable:** LUGIA and HO-OH (MYSTIC TICKET, Route 5 card shop), DEOXYS (AURORATICKET, STEVEN).
- **All three JOHTO starters** come in one save (owner's correction, 28 December): the Celadon Hotel (your starter's type), Silph Co. 4F (strong against it) and the ROOST CAFE's aide for a hatched TOGEPI (weak to it).
- **All three HOENN starters** come from BIRCH, BRENDAN and MAY; the HOENN weather trio and the REGIS are in.

The beasts and the mythicals each need their own answer.

## What he has said before
- 13 December: the Safari challenge's nephew (Fuchsia office) hints at more Safari additions, meaning the HOENN SAFARI ([notes](2026-12-13_fuchsia_plan.md)).
- 20 December: a HOENN area reached from Saffron; the Safari "may belong here" ([TODO](../../TODO.md#expansions-new-areas)).
- 25 December: MEW at FARAWAY ISLAND, by a ticket from OAK for catching the first 150. That needs the third KANTO starter line settled first.
- 28 November: the beasts stop roaming and get proper encounters; RAIKOU on a beach west of Vermilion.
- 27 December: the postgame is full of HOENN POKéMON; KECLEON, TROPIUS and ABSOL were kept for the Safari (KECLEON has since become the PAINTERS' gift).

## Still open
- How should JIRACHI come? (The beasts and CELEBI are done, 29 December; MEW: [FARAWAY ISLAND](2026-12-28_mew_faraway_island.md).)
- Free save flags are few: 0x078 and 0x07F ([FLAGS](../../FLAGS.md)); variables from 0x40A5.
