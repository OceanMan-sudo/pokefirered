# RAIKOU, ENTEI and SUICUNE

29 December 2026, owner: the beasts are next, in a new chat; "I think this will be particularly difficult".

## What he has said before
- 28 November: the beasts stop roaming and get proper encounters.
- 3 December: a SURF route west of Vermilion to a small beach with a cave holding RAIKOU ([Vermilion notes](2026-12-03_vermilion.md)). An idea for after 1.0.
- 28 December: they never roam, at any point. One already roaming in a save is removed on loading.

## What the game has today (checked 29 December)
- No way to catch any of them. They and CELEBI and JIRACHI are the last POKéMON one save can't get.
- Overworld sprites for all three are there (`OBJ_EVENT_GFX_ENTEI`, `_SUICUNE`, `_RAIKOU`, 141-143), already in the POKéDEX "seen" list.
- Patterns to reuse: boss battles (ZAPDOS, GROUDON, RAYQUAZA), ordinary battle with a scene (MEW), roaming (LATIAS, LATIOS), new areas from Emerald ([SYSTEMS](../../SYSTEMS.md)).
- Limits: only 3 key item places left (57 of 60 used); free flag 0x07F plus the unused ones in [FLAGS](../../FLAGS.md); variables from 0x40B0.
- Testing: `dev_scripts/emulator/emu.py` plays the built game from Python.

## The owner's plan (29 December)
- One beast at a time, RAIKOU first. Show a picture of each new area before building it.
- **RAIKOU:** west of Vermilion. **ENTEI:** a new volcano west of Cinnabar, hinted at by an NPC there. **SUICUNE:** a forest with water, maybe near Viridian.
- Suggested by Claude, not settled: a climb to a crater for ENTEI, a misty forest off Viridian's eastern lake for SUICUNE.

## VERMILION SEAPATH (finished and tested 29 December)
- He approved the picture, then asked for: a BATTLE GIRL who talks about training, no gap in the rocks at the join, and its own name sign.
- 37x29 (three more columns west, three rows north and two south since the water rework). SAILOR (17, 17), TUBER (19, 18), BATTLE GIRL (10, 18). The Vermilion dock SAILOR keeps his original S.S. ANNE line. Lines are Claude's drafts.
- **Water (owner, 29 December): dark and light water must look like the other sea routes.** Their rule: rocks stand in light water on both sides, and dark water lies further out in patches whose outer corners are the rounded tiles 464 (NW), 466 (NE), 480 (SW), 482 (SE), never against a rock. `dark_water` in the build script does it; use the same for ENTEI's and SUICUNE's water.
- Claude's choices: Vermilion's water table (nearby places share one), the sea routes' music, ordinary day and night.
- Checked in an emulator: closed before the badge (all four rows), open after it, the name sign, every line, night, the Town Map.

## SEASIDE CAVERN and RAIKOU (finished and tested 29 December)
- **Tested by the owner: "tested and works".** He fixed the cave's edges himself in Porymap (29 December): never rerun `dev_scripts/thunder_cavern/build.py`.
- His idea: a simple cave where RAIKOU appears and runs off deeper; an entrance room, then a second room that isn't just a hallway; NAVEL ROCK's tileset; a few wild POKeMON; a **boss battle** (Lv 50, raised to **55** the same day after his test) with CALM MIND, THUNDERBOLT, EXTREMESPEED and SHADOW BALL. He approved the picture and may make the rooms bigger himself in Porymap.
- **The lock (owner, 29 December):** three ROCK SMASH rocks in front of the cave, like STRANGE CAVE; the beach itself is open to anyone with SURF. This replaced sea rocks that vanished with a badge, and the dock SAILOR's lightning line. HM06 comes from the Ember Spa, so in practice the cave opens after BLAINE (level cap 52).
- The front room's scene (owner, 29 December): RAIKOU doesn't walk through the door; there are a few thunder cracks first, and it vanishes in the last one, then "It disappeared further into the cave!"
- **Wild POKeMON in both rooms** (owner's species and chances, 29 December evening; levels by Claude, CINNABAR VOLCANO's range): SLOWPOKE 30% (36-38), ELECTABUZZ 20% (39-41), PIKACHU 20% (37-39), VOLTORB 20% (36-38), MAGNETON 10% (41-43). None on RAIKOU's platform. **They are also the way out for a player who releases every ROCK SMASH and FLY POKeMON with the PORTABLE PC inside the rock ring** (black out or catch one), so never empty this table again without another way out.
- **Name and Town Map (owner, 29 December):** SEASIDE CAVERN (Claude had first called it THUNDER CAVERN; the files and constants still say `ThunderCavern`). The beach and cave have their own square one step west of VERMILION on the Town Map, showing VERMILION SEAPATH with SEASIDE CAVERN under it; the cave's guide page (A) opens once the cave has been entered, like other dungeons (fixed 29 December: it needed RAIKOU's scene at first).
- Claude's choices: LUM BERRY, a RARE CANDY in the back room's top-left corner (a THUNDER STONE since 29 December, owner: for flavour), no weather of its own.
- Checked in an emulator: the scene, wild battles, the safe platform, the boss caught, let go, run from, its return after a Hall of Fame, the item, the exits and the Town Map.
- **RAIKOU's overworld sprite** (29 December): from the owner's Johto sheet (project file `26795.png`), 32x32 with running frames. ENTEI and SUICUNE are on the same sheet, so use those for their areas.
- RAIKOU stays at Lv 55, above the level cap of 52 that applies between BLAINE and GIOVANNI ("55 is fine", owner, 29 December).

## CINNABAR BEACH, CINNABAR VOLCANO and ENTEI (built and played 29 December; second round waits for his look)
- **His idea:** a nice beach west or south of Cinnabar (whichever suits the Town Map) with people relaxing and a house like Cinnabar's; a big MT. MOON-like volcano running off the left edge, closed by ROCK SMASH rocks; inside, a climb to the top with MAGMA CAVERN's tiles and flowing lava. West it is: Cinnabar is on the Town Map's bottom row.
- **He approved the pictures** ([beach](cinnabar_beach.png), [volcano](volcano_inside.png)) and chose: the name CINNABAR VOLCANO; ENTEI faces down in its scene; Lv 55 boss with FLAMETHROWER, EXTREMESPEED, CRUNCH, CALM MIND and a LUM BERRY; FIRE STONE and CHARCOAL as the items.
- **The house is empty on purpose:** he wants to see the area before deciding who lives there. Its room is a copy of Cinnabar's left house (`CinnabarBeach_House`, own layout, free to edit in Porymap).
- **ENTEI's scene:** on coming up the first stairs (the only way to the ladder) the ground shakes, the camera pans up, ENTEI appears in a burst of fire, roars, turns and leaps up the wall. "It leapt up toward the crater!"
- **Claude's choices, open to change:** all the beach lines are drafts; Cinnabar's music and water table on the beach; MT. EMBER's cave music inside and its picture on the Town Map guide page; one loose rock moved out of the SURF passage since the picture.
- CHARCOAL can also be had from the Pewter AIDE (free) and in the Celadon Game Corner prize room (1,000 COINS, no limit).
- Not done, to ask: the NPC on Cinnabar who hints at the volcano (part of his first plan).
- Checked in an emulator: SURF from Cinnabar, the rocks, the house, both signs' map, the scene, the climb, both items, the boss caught, let go and run from, its return after a Hall of Fame, evening and night, the Town Map.
- **Never rerun** `dev_scripts/cinnabar_beach/build.py` or `cinnabar_volcano/build.py` once he has edited the maps in Porymap.
- Save space used: `VAR_ENTEI` (0x40B1), flags 0x200 to 0x202. SUICUNE: 0x40B2 and flag 0x203 on; its sprite is at cell (650, 1425).

### After his first test (29 December)
- **Cinnabar's southern water (29 December):** he fixed the collision himself, then asked for a clean-up without widening anything. The rocks along the bottom are now one unbroken row (y 24-25, x 2-23). Beyond a map's edge the game always draws dark water; it looks right against a rock, whose own water is dark, and wrong against plain light water. So at a map's open edge use rocks or dark water, never light water.
- ENTEI's scene is "jaw-dropping good"; he likes all the beach dialogue. He moved the beach people in Porymap and took some out; only the TUBER girl was an accident, so she is back.
- **Edges redone** after his screenshots, following Emerald's TERRA CAVE (rules at the top of `dev_scripts/cinnabar_volcano/build.py`): rounded pool corners one square in from the rim, ENTEI's island with rounded cliffs over lava (Emerald's cliffs made for water), brown ledges only against straight purple wall.
- **Lava falls removed** (he didn't love them): plain MAGMA CAVERN lava.
- **Wild POKeMON** in the first two rooms, his species and chances, levels by Claude (MT. EMBER's range): SLUGMA 30% (36-38), MAGMAR 20% (39-41), HOUNDOUR 20% (37-39), RHYHORN 20% (38-40), MAGCARGO 10% (41-43). None in the crater.
- **Drink stall** with Two Island's awning (his idea): FRESH WATER, CASTELIACONE, RAWST BERRY, ¥200 each. The CASTELIACONE (UNOVA's ice cream, his idea in place of LAVA COOKIE) is a new item that cures any status problem. Drawn by `dev_scripts/cinnabar_beach/stall.py`; the vendor's last line is the owner's.
- Cinnabar's SWIMMER already hinted at the volcano; her last line is gone (you can get there now).
- **CHARCOAL, MYSTIC WATER and MIRACLE SEED:** don't count the Game Corner as a source of any item (owner: it is a failsafe). Besides OAK's AIDE they are not to be had, so they are good items for new areas. CHARCOAL stays in the volcano; MYSTIC WATER and MIRACLE SEED suggested for SUICUNE's forest (not answered).
- **Finished for now** ("this is incredible", 29 December). The house stays empty as a place to come back to.
- **Idea for later, undecided (owner):** a quest after ENTEI is defeated in which you stop the volcano from erupting, a nod to the eruption in Gold and Silver. Don't build it until he brings it up.
- **Next: SUICUNE.** His first idea: a forest with water, maybe near Viridian. Ask for his plan, then mockups before building.

## SERENE WOODS, CRYSTALMERE and SUICUNE (built 29 December, waits for the owner's test)
- **His plan:** SURF across the pond he added in Viridian to a bit of land on its north side, then an entrance like Green Path's into PATTERN BUSH. A winding, misty, eerie forest with water to cross; a shrine in its own secluded spot; SUICUNE stands on the water along the path and leaves; then the lake, CRYSTALMERE (his name). He approved the pictures ([Viridian](viridian_entrance.png), [woods](serene_woods.png), [lake](crystalmere.png)): "way better, let's go for it".
- **No lock but SURF (owner):** SUICUNE may be fought early, "they gotta fight for it".
- **Viridian:** land at (48-57, 14-17), the gap at (52-53, 13), a sign (50, 15). The trees right of the HOUSE OF NUZLOCKE now reach the pond (owner); their tops use Green Path's own pieces. The OLD ROD FISHERMAN stood there, so he moved two squares left, (56, 23).
- **Scene:** coming to the second water, the camera glides over it, the mist thins, SUICUNE looks round, cries, and runs off over the water leaving ripples ([in the game](serene_woods_scene_game.png)). "It vanished toward the lake!"
- **Boss:** Lv 55, LUM BERRY, CALM MIND, SURF, EXTREMESPEED, ICE BEAM; MIST stays up the whole battle. ENTEI's rules otherwise (caught, let go, back after a Hall of Fame).
- **Wild (SURF only, SERENE WOODS only; none on the lake, owner, so nothing interrupts SUICUNE; rods still work there):** POLIWAG 40% (30-33), POLIWHIRL 20% (34-37), MISDREAVUS 20% (34-37), SKIPLOOM 15% (33-36), MURKROW 5% (35-38); species his, levels and chances Claude's. Rods share Viridian's table.
- **Items:** WATER STONE (woods, 10, 12), MYSTIC WATER (lake, 21, 5, moved by him).
- **The shrine** (original art) is only scenery, kept for CELEBI later (owner's idea).
- **Claude's choices, open to change:** the sign's and the shrine's lines; Viridian Forest's music in both; a thinner mist than the game's usual fog, to match the picture; day and night on ([night](serene_woods_night_game.png)); VIRIDIAN FOREST's picture on CRYSTALMERE's Town Map guide page; square (5, 8) on the Town Map; trees added at the edges so the map's border never shows.
- **Checked in an emulator:** the entrance both ways, the scene by day and night, walking between the maps, SURF, the battle (MIST through seven turns, exhausted, let go, caught, the player fainting), its return after a Hall of Fame, the three item balls (MAGNET too), the Town Map, evening and night. Not played: a wild battle (the table was read from the built game), fishing, the debug menu entry.
- **After his first look (29 December), all in and checked in an emulator:**
  - The player now goes behind the treetops. They have a palette of their own that is mixed with the mist's colour (`MixFogIntoTreetops`), because the fog can't cover anything drawn over the player.
  - The shrine stands in the middle of its glade. One tile to the right would only have put it off centre the other way, so it became three tiles wide with the picture in the middle.
  - The scene starts two steps later (column 18), the camera moves 5 squares instead of 8, and the run's sound is WATERFALL's instead of BUBBLE's.
  - FLY and TELEPORT work in SERENE WOODS and CRYSTALMERE, as in the original game's forests (owner, 29 December: blocked for an hour, then taken back). DIG and ESCAPE ROPE lead back to the land north of the pond. SEASIDE CAVERN and CINNABAR VOLCANO have cave rules.
  - **Music (owner's picks from LibertyTwins' pack, on trial: "see how we like it"):** DPPt Eterna Forest in SERENE WOODS and CRYSTALMERE, HGSS Burned Tower in every room of SEASIDE CAVERN and CINNABAR VOLCANO. The two beaches keep theirs. Instruments chosen by Claude in `dev_scripts/music/arrange.py`; Emerald's MT. PYRE song stays in the game unused. Eterna Forest's opening was "harsh", a loud dragging note (owner, same day): the opening notes are now the game's real piano, quieter. Electric piano was tried first and sounded weird to him: never play that sample three octaves up. The piano version is approved ("really good", owner, 29 December); he is testing the whole area now.
  - **RAIKOU, ENTEI and SUICUNE's battle song:** Crystal's beast battle in the GBA version that lies unused in Emerald. He was also told that HGSS has a separate theme for each beast; he would send the MIDIs.
- `dev_scripts/serene_woods/build.py` now writes only the tileset; with the word `maps` it also rewrites the maps, **which would lose his Porymap edits**. In Porymap, keep the step triggers (column 18) across the whole way to the second water.
- Save space used: `VAR_SUICUNE` (0x40B2), flags 0x204 to 0x206. Next free: variable 0x40B3, flag 0x208.

## Second round after his test (29 December, all in and checked in an emulator)
- "Music sounds great in all areas" (owner): Eterna Forest, Burned Tower and the beasts' battle song stay.
- **Running from RAIKOU, ENTEI or SUICUNE** (owner): exactly as the three birds. Run before it is worn down: it leaves with its usual line and is back on the next visit. Worn down and let go: it comes back after the next Hall of Fame. Losing the battle leaves it in place.
- **Cinnabar's SWIMMER popped in** when coming back from the beach: solved with clones, not by moving the border. The beach shows a copy of her (Cinnabar's object 8), Cinnabar a copy of the beach's man in the water (the beach's object 10). If objects before them are ever removed, fix `target_local_id`.
- **ZAPDOS, ARTICUNO and MOLTRES** have new overworld sprites from his Kanto sheet (project file `26794.png`), with all directions.
- VERMILION SEAPATH: new lines for the SAILOR, a CHERI BERRY behind the mountain (14, 6). Vermilion's ROCKER (14, 10, placed by him) has the owner's line about the SEAPATH.

### MAGNET (owner, 29 December; built, not tested by him)
- MAGNET is now also in SEASIDE CAVERN's back room, top right (18, 3), opposite the THUNDER STONE. Its old Power Plant ball (40, 22) is a PARALYZE HEAL. A save that already took the Power Plant's ball keeps that MAGNET and can find a second one.

## Full review (29 December, asked for by the owner after "I think we're good")
- **Fixed:** the POKeDEX's AREA screen didn't know the five new places. They now have their own markers, beside their cities on their Town Map squares (`sDexAreas_Kanto` in `src/wild_pokemon_area.c`, `sAreaMarkers` in `src/pokedex_area_markers.c`; owner, 29 December), and SEASIDE CAVERN too. STRANGE CAVE has one too (owner, 29 December). SEAFOAM RESORT and SKY PILLAR stay off the screen on purpose (owner: skip them).
- **CINNABAR BEACH's rock at (31, 6) is back** (owner, 29 December), closing the way from the cove to the map's top edge. He had removed the first one because it cut the shoreline: this one is a new metatile (752, end of the `cinnabar_island` tileset), GENERAL's rock drawn over its shore tile. Rerunning `cinnabar_houses/build.py` or `cinnabar_beach/stall.py` would cut it off.
- **Checked by script:** warps, connections, objects, flags, variables; no scene can be walked or SURFed round; no person can wall off a way; caves closed without ROCK SMASH.
- **Played in an emulator:** each scene from every trigger square (SUICUNE's on the bike too), no replay in states 1-3; every beast there in state 1 and gone in 2 and 3; SUICUNE's battle with no balls, with every box full, and lost while surfing (all boss flags cleared, field free); cave doors, escape warp, rock rings; save and continue in the woods and the cavern; wild battles in the woods, rods and SWEET SCENT on the lake, DEXNAV, the stall.
- **Getting out of the rock rings:** ROCK SMASH, FLY or the PORTABLE PC (works outdoors on foot, not in caves or on water). Forgetting the move is no trap: the HM and a POKeMON that can learn it are enough. Releasing them all (the PC only protects SURF) leaves the wild POKeMON inside as the way out, as in CINNABAR VOLCANO and STRANGE CAVE.
- **Not played:** a complete League run (its reset script was run by hand).
