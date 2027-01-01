# BRENDAN and MAY, then GROUDON, KYOGRE and RAYQUAZA (plan, 28 December 2026)

Status: **BRENDAN and MAY are built and tested by the owner (28 December: "everything looks good", trainers "solid"); BRENDAN's trigger and MAY's new spot, changed after that test, need no further test (owner). CELIO's "I'm not crying" is the original game's line and stays.** GROUDON is built and tested, KYOGRE is built (28 December, last two sections); RAYQUAZA is only planned.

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
- **Hints:** BRENDAN points to ALTERING CAVE (KYOGRE), MAY to MT. EMBER (GROUDON). Both are there (28 December).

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

## GROUDON and MAGMA CAVERN (built and tested, 28 December)
**Tested by the owner (28 December): "worked extremely well", before and after BIRCH and MAY. CHARIZARD can solo GROUDON and that stays: it is strong enough to deserve a counter.** Two touch-ups after his test, played in an emulator, not yet seen by him: the door in the middle (tablet gone, below), and a screen shake with every step GROUDON takes, then "GROUDON approaches!" with its cry.

**The owner's decisions:** MAGMA CAVERN is Emerald's TERRA CAVE, only its lava room (the empty first room is left out); Lv 70, double omniboost, permanent sun, LUM BERRY; SOLAR BEAM, EARTHQUAKE, ERUPTION, FISSURE (kept to see how it plays; Claude had suggested ROCK SLIDE, since a FLYING type is immune to two of the four).

- **The way in:** the RUBY's room (`MtEmber_RubyPath_B5F`), wall at (7, 1-2), the middle, where the braille tablet was. The tablets of the RUBY's and SAPPHIRE's rooms are gone from the game (owner: they offered nothing), and REGIROCK's opening in the SAPPHIRE's room is in the middle too (was 9). Once MAY is beaten (`VAR_MAY_SCENE` >= 2) the next visit plays a rumble with the camera on the wall, and it opens for good (`VAR_MAGMA_CAVERN_OPEN`).
- **Ladder room:** `MtEmber_MagmaCavernEntrance` (9x9, Mt. Ember's rock, MT. EMBER on the name sign).
- **`MagmaCavern`** (27x30, own map name `MAPSEC_MAGMA_CAVERN`, so it is the catch location): made with the ladder room by `python3 dev_scripts/magma_cavern/build.py <pokeemerald folder>`, tileset `gTileset_MagmaCavern` with the moving lava. Compared with Emerald in an emulator: the same picture, fog included. Only change: a ladder up at (5, 4) in place of the cave mouth. The fog is as thick as Emerald's; `"weather"` in its `map.json` is the place to change it if the owner wants it clearer.
- **Scene:** Emerald's with the owner's shaking and text, from the step at (17, 26): GROUDON walks out of the lava, cry, battle.
- **Battle:** boss rules as for ZAPDOS, ARTICUNO and MOLTRES. Emerald's KYOGRE and GROUDON song instead of the DEOXYS one (`StartLegendaryBattle`). KYOGRE can use the same song.
- **Claude's own lines, for the owner to check:** "The ground trembles... GROUDON has summoned a blazing sun!" and, when it leaves, "GROUDON sank back into the lava!"
- Wild bosses pick moves at random. FISSURE hits about 30% plus the level difference, never a higher-level target, a FLYING type, LEVITATE or STURDY.
- Debug menu: LEGENDARY > GROUDON.
- **Played in an emulator (28 December):** wall closed before MAY, opening, ladders both ways, scene, battle start, caught (met at MAGMA CAVERN), said no to the ball, ran, lost, back on the next visit or after the respawn.

## KYOGRE and MARINE CAVERN (built 28 December, waiting for the owner's test)
**The owner's decisions (28 December):** Emerald's MARINE CAVE, KYOGRE's room only, named MARINE CAVERN; the same boss setup as GROUDON (Lv 70, double omniboost, LUM BERRY, permanent rain, the same song); SHEER COLD, THUNDER, ICE BEAM and HYDRO PUMP (after his first look he replaced WATER SPOUT: "nuts"); a rumble, then a hole with a ladder, in ALTERING CAVE after BRENDAN.

- **The way in:** `SixIsland_AlteringCave`, the raised floor on the east side, (26, 11). Once BRENDAN is beaten (`VAR_BRENDAN_SCENE` >= 2) the next visit plays a rumble with the camera there (straight up, then straight right, owner), and the hole opens for good (`VAR_MARINE_CAVERN_OPEN`). The cave's changing wild HOENN POKeMON are untouched. No ladder room in between.
- **`MarineCavern`** (27x30, own map name `MAPSEC_MARINE_CAVERN`, so it is the catch location): made by `python3 dev_scripts/marine_cavern/build.py <pokeemerald folder>`, tileset `gTileset_MarineCavern` with Emerald's moving water. Only change: a ladder up at (20, 2) in place of the cave mouth at (20, 4). The water can't be surfed on, as in Emerald. Same fog as MAGMA CAVERN.
- **Scene:** Emerald's, with the shaking and text of the owner's GROUDON scene, from the step at (9, 26).
- **Claude's own lines, for the owner to check:** "The sea begins to roar... KYOGRE has summoned a torrential downpour!" and, when it leaves, "KYOGRE dived back into the depths!"
- THUNDER never misses in rain. SHEER COLD hits about 30% plus the level difference, never a higher-level target or STURDY. LANTURN is the natural counter.
- Debug menu: LEGENDARY > KYOGRE.
- **Played in an emulator (28 December):** hole closed before BRENDAN, opening, ladder both ways, scene, battle start (moves, level, item, boosts, rain, song), caught (met at MARINE CAVERN), said no to the ball, ran, lost, back on the next visit or after the respawn, debug entry. The difficulty itself is untested.
- **Next:** the owner's test; BIRCH's, BRENDAN's and MAY's lines after both catches (drafts above), then RAYQUAZA.
- **How the emulator tests were done:** `apt-get install binutils-arm-none-eabi gcc-arm-none-eabi libpng-dev libmgba-dev`, agbcc into `tools/agbcc`, then a small C library around libmgba driven from Python: press buttons, call game functions (`FlagSet`, `VarSet`, `CreateMon`) by their address in `pokefirered.elf`, warp with a short script, and save screenshots.

## RAYQUAZA and SKY PILLAR (built and tested, 28 December)
**The owner (28 December): "an awesome boss battle"; he is too weak to beat it for now and that is fine. "This works like a charm."** After his test the sea there can't be surfed any more: FireRed's fast water, "The current is much too fast!", as at Four Island.
Built to his plan and answers (next section), with his edited dialogue.

- **BRENDAN and MAY** go back to BIRCH's lab separately (`FLAG_MET_KYOGRE`, `FLAG_MET_GROUDON`, set just before each battle; an older save's caught or worn-down legend counts, one only run from does not and must be met once more). Whoever still holds the starter gift stays on Seven Island. In the lab: BRENDAN (4, 5), MAY (8, 6).
- **SKY PASS:** from BIRCH once both are back. Every ferry then lists SKY PILLAR.
- **MASTER BALL:** BIRCH's thanks once RAYQUAZA has been met and he is told (owner offered "second MASTER BALL or something simpler"; Claude chose the MASTER BALL). With a full BAG he keeps it.
- **SKY PILLAR:** Emerald's island, five floors and summit. Left out: the small cave between the beach and the tower (its two mouths lead straight to each other), all cracked floors, and one rock on 4F, (1, 4). The tower door is always open. The sailor (16, 22) sails anywhere.
- **Wild POKeMON (1F, 3F and 5F only, as in Emerald):** SABLEYE 50-51 (30%), GOLBAT 51 (30%), CLAYDOL 52-54 (25%; 19% on 5F), BANETTE 53-54 (15%), ALTARIA 54 (6%, 5F only).
- **RAYQUAZA:** Lv 75 (80 until 1 January 2027, owner), DRAGON FANG, +2 in every stat, MIST and SAFEGUARD never wear off. OUTRAGE, EXTREMESPEED, FLAMETHROWER, SURF. OUTRAGE's confusion still works on it. FAIRY types are immune to OUTRAGE, ICE hits it four times as hard, HAZE clears its boosts.
- **Claude's own lines, for the owner to check:** "RAYQUAZA has awakened!", "RAYQUAZA flew back into the sky!", "SAFEGUARD and MIST protect RAYQUAZA!", BIRCH's MASTER BALL lines, and the drafts the owner left as they were.
- **NAVEL ROCK and BIRTH ISLAND** are now in VERMILION's one list, for whoever could already go (before, a separate first menu).
- Debug menu: LEGENDARY > RAYQUAZA (the summit).
- **Played in an emulator (28 December):** who stands where at each stage and their lines, the pass and the reward, the ferry list and sailing, the whole climb, FLY and TELEPORT blocked, ESCAPE ROPE from 1F and the summit, wild POKeMON on 1F, 3F and 5F and none on 2F and 4F, the scene, the battle's setup, MIST and SAFEGUARD after nine turns, caught (met at SKY PILLAR), said no to the ball, ran, lost, back after running or the Hall of Fame. Also with no balls, with a full party (goes to the PC), and with party and PC full ("The BOX is full."; answer No and it flies off); BIRCH's MASTER BALL after losing, running, wearing it down and catching it.

## RAYQUAZA and SKY PILLAR: the owner's plan and answers (28 December)
**What he asked for:**
- After KYOGRE and/or GROUDON are met, BRENDAN and MAY leave Seven Island for BIRCH's lab on Four Island (outside if it causes no graphical problems), with lines for each stage: one legend met and the other assistant still needing help; both met, BIRCH is looking for the player; a fearsome encounter at SKY PILLAR; RAYQUAZA met, before BIRCH is told; and after the quest.
- After both are met in any way (ran, worn down, caught), BIRCH gives a ticket to SKY PILLAR, usable at every ferry. The ferry menu becomes one scrolling list instead of "MORE". The sailor waits outside SKY PILLAR and sails anywhere.
- SKY PILLAR near one to one, without cracked floors or anything that needs the bike; Emerald's wild table at the low 50s; no FLY or TELEPORT anywhere there, DIG and ESCAPE ROPE work.
- RAYQUAZA: Lv 80, omniboost, SAFEGUARD and MIST all battle, DRAGON FANG; OUTRAGE, EXTREMESPEED, FLAMETHROWER, SURF. Overtuned on purpose, a "secret boss".
- FLY to more SEVII places: Claude lists, he says yes or no.

**Checked by Claude:**
- Running from GROUDON or KYOGRE is not saved today (`FLAG_FOUGHT_*` is only set when worn down or caught, and the Hall of Fame clears it), so each needs a new lasting "met" flag. Already caught or worn down should count.
- BRENDAN and MAY may still hold their gift (`VAR_*_SCENE` 2, no room); it must move to Four Island with them.
- Outside the lab every sprite colour slot is taken: BRENDAN shares ZIGZAGOON's, MAY the pink one of the OLD WOMAN and LITTLE GIRL, and the white one is the item ball's and rock's. In the lab BRENDAN clashes with BIRCH (special slot) and needs a copy in another slot; MAY is fine. Suggested: the lab.
- Emerald's `_CLEAN` floors have no bike puzzle, except 4F: a few cracked tiles drop you to 3F to reach the middle stairs. Those go, and the rocks need a gap to the last stairs.
- SKY PILLAR's outside map has no dock, and its door to the south leads to a small cave to the sea (`SkyPillar_Entrance`).
- OUTRAGE's confusion ignores SAFEGUARD (`ENDTURN_THRASH`). FAIRY is immune to OUTRAGE. HAZE clears any boss's boosts. RAYQUAZA has AIR LOCK.
- Room for the ticket: 57 of 60 key item places used.
- The map holds 25 FLY icons (`flyIcons`), 20 used. More needs a bigger list.

**The owner's answers (28 December):**
- BRENDAN goes back after KYOGRE is met, MAY after GROUDON, separately. Anyone who still holds the starter gift stays on Seven Island, and BIRCH's ticket (so the RAYQUAZA event) waits until both are back.
- In the lab, as long as BRENDAN doesn't look different: he won't, the copy keeps his picture and colours and only uses another colour slot.
- OUTRAGE still confuses RAYQUAZA. The summit scene is approved: coiled asleep, wakes, roars with the screen shaking as in Emerald, then attacks instead of flying off. It returns after each Hall of Fame until caught.
- DIG and ESCAPE ROPE lead to the sailor, from the summit too. The ticket is called SKY PASS.
- More FLY spots are skipped: the icons are limited and he may need them later.
