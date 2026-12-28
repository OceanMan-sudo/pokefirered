# BRENDAN and MAY, then GROUDON, KYOGRE and RAYQUAZA (plan, 28 December 2026)

Status: **BRENDAN and MAY are built and tested by the owner (28 December: "everything looks good", trainers "solid"); BRENDAN's trigger and MAY's new spot, changed after that test, need no further test (owner). CELIO's "I'm not crying" is the original game's line and stays.** The legends are only planned: levels and battles are settled next.

## Owner's idea (28 December)
1. Return the RUBY and SAPPHIRE to CELIO. He then says BIRCH is looking for the player on Four Island.
2. BIRCH, in his lab, says BRENDAN and MAY are helping with research on Seven Island.
3. Beating them does two things: each gives a level 5 HOENN starter matching their own, and it unlocks the GROUDON and KYOGRE fights.
4. Open: where BRENDAN and MAY stand (other islands are fine; he suggested ALTERING CAVE, which is empty); where GROUDON and KYOGRE go (he suggested rooms opening deep in MT. EMBER and somewhere else); RAYQUAZA perhaps at SKY PILLAR, sailed to after catching GROUDON and KYOGRE, with parts rebuilt from Emerald's data.

## Claude's suggestions (not approved)
- **Places (approved by the owner, 28 December):** BRENDAN on the beach north of town (TRAINER TOWER map, about (51, 31), no SURF needed), MAY in SEVAULT CANYON to the south: opposite sides, any order.
- First idea, replaced: **MAY** in SEVAULT CANYON, **BRENDAN** at the TANOBY RUINS. Each opens one legend: BRENDAN GROUDON, MAY KYOGRE.
- **Starters:** BRENDAN has the one that beats the player's BIRCH starter, MAY the remaining one, so all three families are obtained (`VAR_BIRCH_STARTER`). BIRCH must give his starter before he sends the player to them.
- **GROUDON:** the altar room where the RUBY was (`MtEmber_RubyPath_B5F`); a way down opens to a new lava chamber in MT. EMBER's own tiles.
- **KYOGRE:** ALTERING CAVE; its raised, empty east platform (22-30, 9-14) gets a way down to a flooded chamber. Its changing wild HOENN POKeMON stay.
- **RAYQUAZA:** SKY PILLAR, by ferry once both are caught: island, one or two floors, summit.
- **Levels:** GROUDON and KYOGRE 65, RAYQUAZA 70 (the REGIS are 60, DEOXYS 70); boss fights that return after each Hall of Fame until caught, like the others.

## BRENDAN's and MAY's teams (species and levels: owner, 28 December; the rest: Claude's, approved)
Six each: the FIRE, WATER or GRASS one of the starter's own type stays home. BRENDAN's starter is the one strong against the player's, MAY's the one weak against it. "These guys can be challenging since this is postgame."

| BRENDAN | Item | Ability | Moves |
|---|---|---|---|
| SWELLOW 65 | FLAME ORB | GUTS | FACADE, BRAVE BIRD, STEEL WING, QUICK ATTACK |
| SLAKING 66 | LEFTOVERS | TRUANT | GIGA IMPACT, EARTHQUAKE, SHADOW CLAW, SLACK OFF |
| FLYGON 66 | LIFE ORB | LEVITATE | DRAGON CLAW, EARTHQUAKE, FIRE PUNCH, ROCK SLIDE |
| CAMERUPT 64 | QUICK CLAW | SOLID ROCK | ERUPTION, FLAMETHROWER, EARTH POWER, WILL-O-WISP |
| BRELOOM 64 | FOCUS SASH | TECHNICIAN | SWORDS DANCE, SEED BOMB, DRAIN PUNCH, MACH PUNCH |
| WAILORD 64 | MYSTIC WATER | WATER VEIL | WATER SPOUT, SURF, ICE BEAM, AMNESIA |

| MAY | Item | Ability | Moves |
|---|---|---|---|
| BEAUTIFLY 65 | FOCUS SASH | TINTED LENS | QUIVER DANCE, BUG BUZZ, GIGA DRAIN, PSYCHIC |
| SNORLAX 66 | LEFTOVERS | THICK FAT | BODY SLAM, EARTHQUAKE, CRUNCH, YAWN |
| ALTARIA 66 | LUM BERRY | NATURAL CURE | DRAGON DANCE, DRAGON CLAW, EARTHQUAKE, AERIAL ACE |
| ROSELIA 64 | LIFE ORB | POISON POINT | GIGA DRAIN, SLUDGE BOMB, SHADOW BALL, STUN SPORE |
| TORKOAL 64 | ROCKY HELMET | WHITE SMOKE | FLAMETHROWER, EARTH POWER, WILL-O-WISP, IRON DEFENSE |
| MILOTIC 64 | FLAME ORB | MARVEL SCALE | SURF, ICE BEAM, RECOVER, LIGHT SCREEN |

| Starter 67 | Item | Ability | Moves |
|---|---|---|---|
| SCEPTILE | SITRUS BERRY | OVERGROW | LEAF STORM, GIGA DRAIN, DRAGON PULSE, FOCUS BLAST |
| BLAZIKEN | SITRUS BERRY | SPEED BOOST | FLARE BLITZ, SKY UPPERCUT, ROCK SLIDE, SWORDS DANCE |
| SWAMPERT | SITRUS BERRY | TORRENT | WATERFALL, EARTHQUAKE, ICE PUNCH, ROCK SLIDE |

- All moves checked against the hack's own learnsets. No Bag items, like STEVEN (67-70). Levels raised by 2 from the first plan (owner, 28 December).
- **Teams, moves and items approved (owner, 28 December).** CAMERUPT and BRELOOM got SOLID ROCK and TECHNICIAN as second abilities the same day, for the player too.

## The event as built (28 December)
The dialogue is the owner's final text; it lives in the maps' own files (`FourIsland_PokemonDayCare/scripts.inc`, `SevenIsland_TrainerTower/text.inc`, `SevenIsland_SevaultCanyon/text.inc`).
- **CELIO:** once the SAPPHIRE is delivered, he sends the player to BIRCH every time, with or without a starter, until BIRCH has told him about the assistants. The delivery scene itself ends with it, after his "best of luck" lines (owner, 28 December), and every talk after that repeats it. Then his normal lines (BILL facts) are back.
- **BIRCH:** starter talk first if none was taken; right after the gift he goes on with "Oh, and there's one more thing!", the player walks over to him, and he tells him about the assistants. Asked again, he says where whoever is left is. After both are beaten he talks about their findings and HOENN's legend. To revisit once GROUDON and KYOGRE are caught (owner).
- **The balls** (owner, changed 28 December after his test): only the chosen one leaves at once. The other two go once the SAPPHIRE is delivered and a starter is taken, but only after the player has left the lab: BRENDAN and MAY give those.
- **BRENDAN** faces the sea from the beach's north shore (48, 26; owner: facing up along the coast); the scene starts at (46-49, 29), one step above the sign, so the "!" is on screen (owner). **MAY** is past all the canyon's trainers (owner, 28 December): she faces the left wall at (13, 70) on the ledge with the sign, whose grass is gone. The scene starts from the north stairs (13-14, 69) or from TANOBY RUINS (15-16, 73). Talking to them starts it too. Any order.
- "!", their Emerald theme, they walk over, talk, battle (`mus_rse_vs_rival`), gift, hint, and walk back. After a loss it runs again. Once beaten they can't be battled again (owner).
- With no room in the party and PC they keep the gift until the player talks to them again.
- **Hints:** BRENDAN points to ALTERING CAVE (KYOGRE), MAY to MT. EMBER (GROUDON). **Nothing is there yet.**

| BIRCH's starter | BRENDAN has and gives | MAY has and gives |
|---|---|---|
| TREECKO | BLAZIKEN / TORCHIC | SWAMPERT / MUDKIP |
| TORCHIC | SWAMPERT / MUDKIP | SCEPTILE / TREECKO |
| MUDKIP | SCEPTILE / TREECKO | BLAZIKEN / TORCHIC |

- **Claude's own lines, for the owner to check:** BIRCH's "one more thing", his reminders and his findings talk; MAY's "Aww! I really thought I had you!"; "Do you have room for this ... now?"; and BRENDAN's "Have you been to ALTERING CAVE yet? The tide's still acting up." and MAY's "The rocks are still warm. Have you been down into MT. EMBER?"
- **Drafts for after the catches (not in the game):** BRENDAN: "The sea's finally calm. / That was KYOGRE?! Back in HOENN, that's a story people tell their kids!" MAY: "The rocks have cooled off! / So it was GROUDON all along… I'm going to need a bigger notebook!"
- **Played in an emulator (28 December):** both scenes from both triggers, talking directly, winning, losing and trying again, the gift to the party and to the PC, BIRCH's and CELIO's lines. The battles themselves were ended by hand, so their difficulty is untested.

## Checked (28 December)
- CELIO's scene variable is 7 once the SAPPHIRE is delivered, so his new line also works on a save that is already past it.
- BRENDAN and MAY on the S.S. ANNE already say they are heading to the SEVII ISLANDS to help BIRCH.
- BRENDAN has Emerald's map sprite and, since 28 December, its battle picture. MAY has her Ruby/Sapphire sprite in its real colours (owner's choice; also on the S.S. ANNE) and Ruby/Sapphire battle picture.
- Emerald has map sprites for all three legends. 40 map sprite numbers are free here.
- **SKY PILLAR fits:** island, two floors and summit use 165 different tiles in all (384 fit in one tileset) and 6 palettes. Emerald's cracked-floor bike puzzle has no counterpart in FireRed, so it would be new code; Claude suggests leaving it out.
- `IsWeatherLockedBattle` (`src/battle_util.c`) needs GROUDON (sun) and KYOGRE (rain) added, or the player's weather moves could replace theirs.

## GROUDON: the owner's decisions (28 December, nothing built yet)
- The way in is in the RUBY's room (`MtEmber_RubyPath_B5F`) and opens only after MAY is beaten (`VAR_MAY_SCENE` >= 2). It leads to a new room with a ladder down to a new area, **MAGMA CAVERN**, which is also GROUDON's catch location.
- MAGMA CAVERN mirrors Emerald's TERRA CAVE as exactly as possible (tiles, script) and plays its music.
- Boss fight: **Lv 70**, double omniboost, permanent sun, LUM BERRY; SOLAR BEAM, EARTHQUAKE, ERUPTION, FISSURE. Emerald's GROUDON battle music if it has its own.

**Checked by Claude:**
- TERRA CAVE is two rooms: `TerraCave_Entrance` (20x20, an empty passage) and `TerraCave_End` (27x30, lava and GROUDON, `WEATHER_FOG_HORIZONTAL`). Together 55 metatiles, 109 tiles, 4 palettes, so they fit in one new secondary tileset. FireRed's own `gTileset_Cave` lacks the lava; the lava animation (`QueueAnimTiles_Cave_Lava`) must be ported too. The walk-out movement (`walk_down_affine`) and the fog already exist here.
- Emerald's rooms join by cave mouths, not ladders, so the arrival spot needs a ladder.
- Music: cave `mus_petalburg_woods`; battle `mus_vs_kyogre_groudon` (shared with KYOGRE). Neither is in the hack yet.
- `StartLegendaryBattle` gives every boss the DEOXYS theme, so GROUDON needs an exception; add GROUDON to `IsWeatherLockedBattle` with its own sun text.
- Wild bosses pick moves at random (`OpponentHandleChooseMove`). FISSURE hits about 30% plus the level difference, and never a higher-level target, a FLYING type, LEVITATE or STURDY.
- Flags: only 0x153 is free in the checked block; find the rest before building.

**Waiting on the owner:** FISSURE or ROCK SLIDE (Claude suggests ROCK SLIDE); both TERRA CAVE rooms or only the lava one (Claude suggests both); go-ahead to build.
