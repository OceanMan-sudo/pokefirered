# CHANGELOG — known modifications

Compared with the original decompilation at commit `539ed3616` (29 August 2024). Changes made by the original project after that date are not counted.

- **Your work** is on `master`: 163 commits, including 2 from RavePossum.
- **Claude-assisted work** is on `claude-edits`: 222 commits (some are temporary test setups and their removal).

Tables were generated from the game files, so they show the **net difference** from the original. **Confirmed** means present in the code. **Tested** is used only where you reported that something worked in game.

## Reference files
- **BATTLE PAVILION and BROCK (30 December, owner, [notes](docs/owner_notes/2026-12-30_gym_leader_rematches.md)):** after the Champion BROCK leaves his gym for Mt. Moon; beaten there, he can be called to CELADON PARK's rose cottage from its pay phone ($50) for rematches, with the Elite Four's splash and HGSS's Kanto gym song. Leaders gain 3 levels once the player enters the League again. The GYM GUY guards the door until the Champion, then is the clerk. JANINE can be battled only once. *Tested by the owner the same day.* Then, *not yet seen by him*: PCs in the BATTLE PAVILION and the park's gatehouse, a step closer to the phone, and walking frames for all seven Kanto leaders. Renamed from ROSE COURT to the (CELADON) BATTLE PAVILION, with a first-visit scene where the GYM GUY explains it.
- **Celadon house and a park scientist (30 December, owner, [notes](docs/owner_notes/2026-12-29_celadon_park.md#the-old-berry-house-and-a-scientist-30-december)):** the old BERRY HOUSE by the GYM is a standard Celadon home with a LASS and a BEAUTY; a scientist in CELADON PARK. Checked in an emulator. *Not yet tested by the owner.*
- **Night light fixes and CELADON PARK's last touches (30 December, owner, [notes](docs/owner_notes/2026-12-29_celadon_park.md#last-fixes-30-december)):** no white circles before a battle, long grass lit properly by lamps, no specks on the cottage doors, the TRAINER TIPS sign opens by walking up to it, two text changes. Checked in an emulator. *Not yet tested by the owner.*
- **CELADON PARK's people, wild POKéMON and BERRY HOUSE (30 December, owner, [notes](docs/owner_notes/2026-12-29_celadon_park.md#people-wild-pokemon-and-the-berry-house-30-december)):** eight people in the park and a BUG CATCHER in the gatehouse with the owner's dialogue; a grass table (18-24); the Celadon BERRY HOUSE moved into the green cottage, with a sign, and its old house left of the GYM is an empty home. Checked in an emulator. *Not yet tested by the owner.*
- **Lights after loading a save at night (30 December, owner, [notes](docs/owner_notes/2026-12-23_day_night.md)):** windows and lamps are lit from the first picture of the place you saved in, instead of fading up over 2 seconds. Checked in an emulator. *Not yet tested by the owner.*
- **Bug-catching contest (30 December, owner, [notes](docs/owner_notes/2026-12-30_bug_contest.md)):** CELADON PARK's attendant holds one each daytime, with HeartGold's scoring and rivals: one POKéMON, 20 of the new PARK BALLS, 10 minutes. First prize is the new BOTTLE CAP, which raises an IV to 31. New song. *Tested by the owner the same day, the second round too (rivals in the park, judging by the pond, two receptionists, a little harder, silver cap); he is happy with it. Last touch, not yet tested: a note on both cottage doors during the contest.*
- **CLIVE's wish (30 December, owner, [notes](docs/owner_notes/2026-12-30_jirachi_clive.md)):** the bottom CLEFAIRY's wish, the last of JIRACHI's three. CLIVE grieves for his GROWLITHE on POKéMON TOWER 2F from the start of the game; with DROWZEE in the party he tries to give his memories away, and stops himself. The 1F mourner's GROWLITHE is a VULPIX now. *Tested by the owner the same day.*
- **Wish quests, five fixes (30 December, owner, [list](docs/owner_notes/2026-12-29_jirachi.md#the-owners-five-notes-after-all-three-wishes-30-december)):** TORY's scene no longer puts the player on MINUN's square; CELADON PARK's lamp posts are lit evenly; the third CLEFAIRY's note is read before JIRACHI comes, from any side of any of them; TORY is in the gatehouse from the start of the game; the star twinkles for TORY and MOLLY too. Checked in an emulator. *Not yet tested by the owner.*
- **Wish quests, touches (30 December, owner):** ENTEI, PLUSLE, MINUN and DEOXYS get a little puff when they come out of or go into their balls; the CLEFAIRY's chime plays when the wish comes true, not on the star; MOLLY's father is a SCIENTIST, who can walk. Checked in an emulator. *Not yet tested by the owner.*
- **TORY's wish (30 December, owner, [notes](docs/owner_notes/2026-12-29_jirachi_lonely_kid.md)):** the right CLEFAIRY's wish. TORY, in the CELADON PARK gatehouse, is afraid of POKéMON; give him PLUSLE and MINUN and he plays with them in the park from then on. With DEOXYS in the party, it comes out to see him. Also fixed: scenes froze if a wandering character was stopped in the middle of a step ([BUG-30](BUGS.md)). Checked in an emulator. *Tested by the owner the same day.*
- **CELADON PARK, second round (30 December, owner, [notes](docs/owner_notes/2026-12-29_celadon_park.md)):** you can walk behind the lamps by the paths and the cottages' roofs, and the lamps still shine; the Vitamin House's bottom row is closed (every other building checked). Checked in an emulator. *Not yet tested by the owner.*
- **CELADON PARK cottages (30 December, owner, [notes](docs/owner_notes/2026-12-29_celadon_park.md)):** a rose one by the entrance and a green one on the quiet lawn, both empty inside; NET BALL and MIRACLE SEED in his item balls. Checked in an emulator. *Not yet tested by the owner.*
- **CELADON PARK (29 December, owner, [notes](docs/owner_notes/2026-12-29_celadon_park.md)):** Celadon City is 4 rows taller, with a full-size gatehouse at its north end leading to CELADON PARK, Heart & Soul's National Park with a quiet lawn in place of its east gatehouse. Open the whole game; no wild POKéMON yet. Tested by the owner the same day; then the lamps' light made to fall on everything around them and the pond's rock removed (*to look at*).
- **MT. MOON SQUARE and JIRACHI, first part (29 December, owner, [notes](docs/owner_notes/2026-12-29_jirachi.md)):** once Champion, Mt. Moon 1F has an opening to the square, guarded by a SCIENTIST before that (one for one with Heart & Soul in FireRed's tiles, with a lamp that lights up at night and a gift shop). At night JIRACHI appears, then three CLEFAIRY with notes; three granted wishes bring JIRACHI, level 5. The notes say "testing" until the wish quests are made. *Tested by the owner 29 December.*
- **POKeDEX AREA screen (29 December):** wild POKeMON of VERMILION SEAPATH, CINNABAR BEACH, CINNABAR VOLCANO, SEASIDE CAVERN, SERENE WOODS, CRYSTALMERE and STRANGE CAVE now show on the map, each with its own marker.
- **SEASIDE CAVERN (29 December):** wild SLOWPOKE, ELECTABUZZ, PIKACHU, VOLTORB and MAGNETON, levels 36-43.
- **MOVES.md (20 December, owner):** the move table now shows each move's type, and the end of the file lists every move changed from FireRed (65 changed, 55 in a different physical/special category, 47 new). Made by `dev_scripts/move_list.py`, which now compares with commit `539ed3616` and stops without writing if that commit isn't in the local history.

## Still to test
Claude-assisted changes you have not yet reported as working.
- **MOLLY's wish (29 December, owner, [notes](docs/owner_notes/2026-12-29_jirachi_molly.md)):** in LIPTOO CHAMBER (its middle cleared by the owner), ENTEI frees MOLLY's parents from the UNOWN; afterwards she pets it on every visit. The left CLEFAIRY's note is real, with a chime and a count of the wishes left.
- **SERENE WOODS, CRYSTALMERE and SUICUNE (29 December, owner, [notes](docs/owner_notes/2026-12-29_legendary_beasts.md)):** new land north of Viridian's pond leads into a misty forest and a silent lake. SUICUNE is seen in the woods and is a boss on the lake (Lv 55, CALM MIND, SURF, EXTREMESPEED, ICE BEAM, LUM BERRY, MIST all battle). WATER STONE, MYSTIC WATER, a shrine, wild POKéMON when surfing. The MAGNET moved from the Power Plant (now a PARALYZE HEAL) to SEASIDE CAVERN. After his first look (29 December): behind the treetops, shrine centred, closer scene, no wild POKéMON on the lake, DPPt Eterna Forest's song (HGSS Burned Tower's in SEASIDE CAVERN and CINNABAR VOLCANO), and Crystal's beast battle song for RAIKOU, ENTEI and SUICUNE. *Waits for the owner's second look.*
- **Beasts and birds (29 December, owner):** running from RAIKOU, ENTEI or SUICUNE makes it leave until the next visit, as the birds do; new overworld sprites for ZAPDOS, ARTICUNO and MOLTRES; Cinnabar's SWIMMER no longer pops in; VERMILION SEAPATH gets a CHERI BERRY and new SAILOR lines, Vermilion a ROCKER.
- **Cinnabar's southern water (29 December, owner):** the uneven rocks south of the island are one straight, unbroken row, with no hard line between light and dark water.
- **CINNABAR BEACH, CINNABAR VOLCANO and ENTEI (29 December, owner, [notes](docs/owner_notes/2026-12-29_legendary_beasts.md)):** a new beach west of Cinnabar Island, reached by SURF, with people relaxing, a house (empty for now) and a big volcano whose cave is closed by three ROCK SMASH rocks. Inside is a climb of three rooms in MAGMA CAVERN's tiles (FIRE STONE, CHARCOAL; wild SLUGMA, MAGMAR, HOUNDOUR, RHYHORN and MAGCARGO, 36-43), and on the beach a drink stall that sells the new CASTELIACONE. ENTEI appears in a burst of fire, leaps up to the crater, and is a boss battle there (Lv 55, FLAMETHROWER, EXTREMESPEED, CRUNCH, CALM MIND, LUM BERRY). Own names and square on the Town Map; ENTEI's new 32x32 overworld sprite. To test.
- **SEASIDE CAVERN and RAIKOU (29 December, owner, [notes](docs/owner_notes/2026-12-29_legendary_beasts.md)):** RAIKOU's cave on the VERMILION SEAPATH, in NAVEL ROCK's tiles. In the front room it appears in a flash of lightning and is gone in a second one; in the cavern behind it is a boss battle (Lv 55, CALM MIND, THUNDERBOLT, EXTREMESPEED, SHADOW BALL, LUM BERRY). A THUNDER STONE in the back; no wild POKéMON (owner, after his test). RAIKOU has a new 32x32 overworld sprite with running frames. Played in an emulator. *Finished and tested by the owner, 29 December.*
- **VERMILION SEAPATH (29 December, owner, [notes](docs/owner_notes/2026-12-29_legendary_beasts.md)):** a new area west of Vermilion City, reached by SURF, with no badge lock: a beach with RAIKOU's cave behind three ROCK SMASH rocks (like STRANGE CAVE; owner, in place of sea rocks that vanished with a badge), a SAILOR, a TUBER and a BATTLE GIRL. Vermilion's water table. Played in an emulator. *Finished and tested by the owner, 29 December.*
- **CELEBI (29 December, owner, [notes](docs/owner_notes/2026-12-29_celebi.md)):** with the three beasts caught, OAK gives the GS BALL; SERENE WOODS' shrine leads to the past and young SAMMY at CRYSTALMERE, and CELEBI (Lv 30) joins. OAK now handles one matter per talk and keeps you in the lab until you take the last starter. Tested by the owner.
- **MEW at FARAWAY ISLAND (28 December, owner, [notes](docs/owner_notes/2026-12-28_mew_faraway_island.md)):** with the first 150 caught, OAK gives the OLD SEA MAP; the VERMILION sailor then sails to FARAWAY ISLAND, Emerald's own, where MEW (Lv 30) plays hide and seek in the long grass. Emerald's MEW battle and island songs. Played in an emulator. *Tested by the owner 29 December; after it, OAK handles one matter per talk: the last starter first, then MEW, then his POKéDEX ratings.*
- **Elite Four quest (28 December, owner, [notes](docs/owner_notes/2026-12-28_elite_four_quest.md)):** after the first win the League stays closed until LORELEI, BRUNO, AGATHA, LANCE and the rival are found and CELIO's machine works; the door guard says who is missing. New battles: BRAWLY (61-63, TANOBY RUINS) and LANCE & CLAIR (64-66, double, two pictures side by side). CLAIR teaches DRACO METEOR (14 learners, then the prize room for 5,000 COINS), the rival gives his Lv 5 starter, LORELEI stays home, and the VIRIDIAN GYM's hidden MACHO BRACE is gone. *Tested and working (owner, 28 December).* After his test: CLAIR and LANCE turn together and face down once beaten; AGATHA and GENGAR swapped, one step down; BRUNO and BRAWLY at the top of the island, and once BRAWLY is beaten and the player has left, at the TANOBY RUINS' entrance just before the water, same lines; new lines for Viridian's old man and the gym guide; the rival's starter can't be turned down. Played in an emulator, with a whole League rematch. *(follow-ups not yet tested)*
- **HOENN SAFARI and LATIAS (28 December, owner, [notes](docs/owner_notes/2026-12-28_hoenn_safari.md)):** with the RAINBOW PASS the Safari clerk offers a HOENN visit (40 HOENN species, Lv 35-50, same areas and rules); the nephew's second challenge ends in a contest for LATIAS, Lv 50, which then roams KANTO with its Emerald music and returns after a Hall of Fame if beaten; catching it leads to his final challenge, LATIOS, which roams the same way and earns a SOUL DEW. The POKéDEX and a row in the DEXNAV track them, and their cry plays on reaching their route. The whole chain was reviewed and replayed the same day (three small fixes, listed in the notes). After the owner's first test: the nephew handles one thing per talk, the office keeps a SAFARI hi-score with a shiny DRATINI for 18 in one game, and the debug menu can enter the HALL OF FAME. RAIKOU, ENTEI and SUICUNE no longer roam. Roaming POKéMON keep their real IVs (original game's bug). Checked in an emulator. **Tested by the owner 28 December: everything works.**
- **NPCs (28 December, owner):** the old DAY CARE couple stands outside BIRCH's lab, (14, 14) and (15, 14) on Four Island, same lines; a ROCKER in Six Island's POKéMON CENTER says the islands are boring until your quest is done (owner's line). Seen in an emulator. *Not yet tested by the owner.*
- **Six Island trainers (28 December, owner):** raised from 51–54 to 57–59, Seven Island's range; rematches 61–63. *Not yet tested.*
- **SKY PILLAR's sea (28 December, owner):** SURF is refused with "The current is much too fast!". Checked in an emulator. *Not yet tested by the owner.*
- **MAY's line after her gift (28 December, owner):** "My SWAMPERT (SCEPTILE, BLAZIKEN) and I have been through so much together!", in place of "We've been through so much together!" before it.
- **Map freeze (28 December, owner):** the map opens again in MAGMA CAVERN, MARINE CAVERN and STRANGE CAVE ([BUG-29](BUGS.md)). *Not yet tested by the owner.*
- **Two Seven Island teams (28 December, owner):** PKMN RANGER MADELINE has RELICANTH (59) instead of MILOTIC, TAMER EVAN has DONPHAN (58) instead of ABSOL; rematches too (63 and 62). *Not yet tested.*
- **CELIO's RUBY quest (28 December):** waits until BILL's trip is finished, also for a player who beats the Champion first ([BUG-28](BUGS.md)). Checked in an emulator. *Not yet tested by the owner.*
- **RAYQUAZA at SKY PILLAR (28 December, owner, [notes](docs/owner_notes/2026-12-28_hoenn_legends_plan.md)):** BRENDAN goes back to BIRCH's lab once KYOGRE is met and MAY once GROUDON is met; with both back BIRCH gives the SKY PASS, and every ferry sails to SKY PILLAR, Emerald's tower without the cracked floors (wild Lv 50–54 on 1F, 3F and 5F). RAYQUAZA Lv 80 is a boss battle with MIST and SAFEGUARD all battle long. BIRCH then gives a MASTER BALL. Played in an emulator. *Tested and working (owner, 28 December).*
- **Ferry menu (28 December, owner):** one scrolling list at every harbour instead of "OTHER" pages; in VERMILION it also holds NAVEL ROCK and BIRTH ISLAND, which had their own menu. *Not yet tested by the owner.*
- **KYOGRE in MARINE CAVERN (28 December, owner, [notes](docs/owner_notes/2026-12-28_hoenn_legends_plan.md)):** after BRENDAN, a hole with a ladder opens with a rumble on ALTERING CAVE's raised floor; it leads to MARINE CAVERN, a copy of KYOGRE's room in Emerald's MARINE CAVE with its tiles, moving water, fog, song and scene. KYOGRE Lv 70 is a boss battle (double omniboost, locked rain, LUM BERRY; SHEER COLD, THUNDER, ICE BEAM, HYDRO PUMP) with Emerald's battle song. Played in an emulator. *Not yet tested by the owner.*
- **GROUDON in MAGMA CAVERN (28 December, owner, [notes](docs/owner_notes/2026-12-28_hoenn_legends_plan.md)):** after MAY, the wall in the RUBY's room opens with a rumble; a ladder leads down to MAGMA CAVERN, a copy of Emerald's TERRA CAVE lava room with its tiles, moving lava, fog, song and scene. GROUDON Lv 70 is a boss battle (double omniboost, locked sun, LUM BERRY; SOLAR BEAM, EARTHQUAKE, ERUPTION, FISSURE) with Emerald's own battle song. *Tested and working (owner, 28 December).* After his test: the braille tablets in the RUBY's and SAPPHIRE's rooms are gone and both openings are in the middle; the screen shakes with GROUDON's steps, then "GROUDON approaches!" *(touch-ups not yet tested)*.
- **BRENDAN and MAY on Seven Island (28 December, owner, [notes](docs/owner_notes/2026-12-28_hoenn_legends_plan.md)):** once CELIO has the SAPPHIRE he sends the player to BIRCH, who sends him to BRENDAN (beach north of town) and MAY (SEVAULT CANYON). Six Pokémon each (64-67, own items, moves and abilities), the owner's dialogue, Emerald's themes and rival battle song, and a level 5 TREECKO, TORCHIC or MUDKIP from each, so all three can be had. The other two balls leave BIRCH's lab once the SAPPHIRE is delivered, a starter is taken and the player has left the lab. MAY has her Ruby map sprite (also on the S.S. ANNE), BRENDAN his Emerald battle picture. Event played in an emulator; battles to test.
- **HOENN second abilities (28 December, owner):** 37 HOENN POKéMON that had only one ability got their official second one from the newer games, where this game has it (table under "Pokémon abilities"). **MEGANIUM is GRASS/FAIRY** and learns TM15 FAE VOICE, TM41 DAZZLE GLEAM, and DAZZLE GLEAM at 36 and MOONBLAST at 48 by level; TROPIUS (already GRASS/DRAGON) learns TM02 DRAGON CLAW. Full game built; not played.
- **Seven Island, first round (28 December, owner, [notes](docs/owner_notes/2026-12-28_seven_island.md)):** HOENN teams (57-59, raised from 52-54 the same day) and rematches 4 levels higher for 14 trainers, four outside the canyon removed; HOENN grass, ROCK SMASH, surfing and fishing tables (UNOWN unchanged); the old SWORDS DANCE tutor teaches SUPERPOWER (61 learners, also in the prize room afterwards).
- **ROCKET WAREHOUSE (28 December, owner, [notes](docs/owner_notes/2026-12-28_rocket_warehouse.md)):** Emerald's Aqua and Magma hideout music, then Five Island's once the Rockets leave; HOENN teams (57-61) for the three grunts, both ADMINS and GIDEON; a PEARL became a MAX REVIVE. Afterwards OFFICER JENNY and three officers take over, and stairs in ADMIN 2's room lead to REGISTEEL Lv 60 behind a spin tile puzzle. Scene, stairs, puzzle and REGISTEEL played in an emulator. *Tested and working (owner, 28 December).*
- **SEVII ISLANDS BERRY HOUSE (28 December, owner, [notes](docs/owner_notes/2026-12-27_six_island.md)):** in Six Island's town (moved there from the WATER PATH after his test), selling the 18 type damage reduction berries, with ROSELIA beside the lady and two customers; the old man and the 67-inch man share the WATER PATH house. Played in an emulator. *Tested and working (owner, 28 December).*
- **Six Island rival (27 December, owner, [notes](docs/owner_notes/2026-12-27_six_island.md)):** new lines about HOENN and going home to PALLET. *Tested and working (owner, 28 December).*
- **Six Island water and ALTERING CAVE (27 December, owner, [notes](docs/owner_notes/2026-12-27_six_island.md)):** HOENN surfing and fishing tables (RELICANTH 5% on the SUPER ROD); ALTERING CAVE holds a different HOENN POKéMON each visit. Cave checked in an emulator. *Tested and working (owner, 28 December).*
- **Six Island trainers (27 December, owner, [notes](docs/owner_notes/2026-12-27_six_island.md)):** 17 of the 29 removed; the 12 left have HOENN teams (51-54) and rematches 4 levels higher. Read back from the built game. *Tested and working (owner, 28 December).*
- **Six Island, first round (27 December, owner, [notes](docs/owner_notes/2026-12-27_six_island.md)):** HOENN grass tables (46-51) in PATTERN BUSH, RUIN VALLEY and WATER PATH; REGIROCK Lv 60 in a new DOTTED HOLE room with a STRENGTH puzzle, opened when the thief leaves with the SAPPHIRE; the HERACROSS lady gives a PP MAX, then a LIFE ORB for one of 65 inches or more; the POKéMON CENTER old man's evolution hint is true again. Scene, puzzle, battle (caught, beaten, run from) and prizes played in an emulator. *Tested and working (owner, 28 December).*
- **Five Island trainers, encounters and items (27 December, owner, [notes](docs/owner_notes/2026-12-27_five_island.md)):** 14 trainers with HOENN teams (51-54) and rematches 4 levels higher, HOENN wild tables (45-51) and one shared water table, FULL RESTORE in the MEADOW and PP MAX in LOST CAVE. *Tested and working (owner, 27 December).*
- **Five Island MEADOW (27 December, owner, [notes](docs/owner_notes/2026-12-27_five_island.md)):** the three ROCKETS outside the WAREHOUSE became BUG CATCHER WENDELL (the WURMPLE family, 50-52) and EXPERT MASAO (SHELGON, METANG, SLAKING, 54-56). *Tested and working (owner, 27 December).*
- **Five Island CHANNELER and PAINTERS (27 December, owner, [notes](docs/owner_notes/2026-12-27_five_island.md)):** a CHANNELER in the POKéMON CENTER lost the EVIOLITE that DUSCLOPS guards and lets you keep it; the PAINTERS and the player now face each other after battle. *Tested and working (owner, 27 December).*
- **Five Island quests (27 December, owner, [notes](docs/owner_notes/2026-12-27_five_island.md)):** TECTONIX's EARTH POWER tutor; LOST CAVE's four lost belongings, a hidden room, DUSCLOPS Lv 55 and the new item EVIOLITE; SEBASTIAN asks for help and battles; SELPHY can give BIG MUSHROOMS and, 1% of the time, a MASTER BALL; the BIRD BROTHERS' STICK; the PAINTERS' KECLEON; a WYNAUT EGG instead of TOGEPI; new lines after the Rockets leave. *Tested and working (owner, 27 December); EVIOLITE tested move by move in an emulator by Claude.* Since then: the PAINTERS ask right after their battles.
- **Ball menu and B button in battle (27 December, owner):** in wild battles R opens a small box above the dialogue box to pick a ball (sprite, name, how many are left) and A throws it, replacing "Throw a GREAT BALL?"; B on the battle menu no longer jumps to RUN (holding B at the start still offers the escape). Played in an emulator. *Tested and working (owner, 27 December).*
- **REGICE's room and ICEFALL CAVE music (27 December, owner):** the room is symmetrical with whole pillars and a three-slide ice puzzle; the cave plays Emerald's Mt. Pyre / Shoal Cave song and the room the Regi caves' song. Puzzle and music checked in an emulator. *Tested and working (owner, 27 December).*
- **REGICE in ICEFALL CAVE (27 December, owner, [notes](docs/owner_notes/2026-12-27_icefall_cave.md#regice)):** a door above the waterfall, blocked by a ROCKET until LORELEI's scene, leads to a new ice room; REGICE Lv 60, ordinary catch, gone until the next Hall of Fame if you run or it faints, Emerald's Regi battle song. Emulator: guard, door, slide, battle, catch and running work. *Tested and working (owner, 27 December).*
- **Four Island (27 December, owner):** surfing in town is now LOTAD, LOMBRE and SPHEAL; the FAT MEN say "Crack!". *Tested and working (owner, 27 December).*
- **Four Island's FAT MEN (27 December, owner, [notes](docs/owner_notes/2026-12-27_four_island_fat_men.md)):** show them a WALREIN and one teaches IRON HEAD, once (67 POKéMON can learn it); then also 2,000 COINS at the Game Corner prize room. Quest played through in an emulator. *Tested and working (owner, 27 December).*
- **Four Island and ICEFALL CAVE wild POKéMON (27 December, owner's tables, [notes](docs/owner_notes/2026-12-27_icefall_cave.md)):** SNORUNT, SPHEAL, SWINUB, SEALEO and PILOSWINE at 45-50 in the whole cave, LAPRAS 5% when surfing there, WINGULL and PELIPPER around the town. *Tested and working (owner, 27 December).*
- **BIRCH's lab music (27 December, owner):** Emerald's own lab theme (`MUS_RSE_BIRCH_LAB`). Played and recorded in an emulator. *Tested and working (owner, 27 December).*
- **ICEFALL CAVE Rocket (27 December, owner's team):** PILOSWINE 55 and GLALIE 55 in place of two ZUBAT and a GOLBAT. *Tested and working (owner, 27 December).*
- **STRENGTH stays on in every dungeon (27 December, owner):** use it once and it lasts from floor to floor until you leave: Mt. Ember (outside, summit and Ruby Path), Victory Road and Seafoam. *Not yet tested.*
- **Celadon Dept. Store 3F poster (27 December, owner):** now reads "POKéMON RED and GREEN. Where it all began!" *Not yet tested.*
- **Overworld POKéMON seen in the POKéDEX (27 December, owner's report):** LOTAD, ZIGZAGOON and SKITTY (Four Island) and Celadon's KOFFING were missing from the list; talking to them now counts. *Tested and working (owner, 27 December).*
- **Four Island, BIRCH's yard (27 December, [notes](docs/owner_notes/2026-12-27_four_island_birch.md)):** LOTAD, ZIGZAGOON and SKITTY replace the Kanto POKéMON, a dirt patch, a lab sign, the DAY-CARE MAN gone and the gate open, and the rival's new lines about PROF. BIRCH. Inside, BIRCH gives a level 5 TREECKO, TORCHIC or MUDKIP, and the Day Care couple helps him. Checked in an emulator (rival's scene, yard, choosing TORCHIC, leaving and coming back). *Tested and working (owner, 27 December).*
- **Time trial box past the Route 18 gatehouse (27 December, owner's report):** a finished time that wasn't handed in stayed on screen on the Fuchsia side; now it shows only up to the gatehouse. The time is still kept for the clerk. Checked in an emulator. *Not yet tested.*
- **Joyful GAME CORNER for one player (26 December, owner's request, [notes](docs/owner_notes/2026-12-26_joyful_game_corner.md)):** POKéMON JUMP and DODRIO BERRY-PICKING start straight from LOSTELLE's daddy, alone. All 18 type berries fall in DODRIO BERRY-PICKING and are prizes in both games; JUMP's bonus is for timing. Played in an emulator. Tested by the owner 27 December.
- **Type damage reduction berries (26 December, owner approved, [notes](docs/owner_notes/2026-12-26_resist_berries.md)):** 18 berries, one per type, each halving one super-effective hit (CHILAN: any NORMAL hit). They replace the 14 berries with no use and WIKI, MAGO, AGUAV and IAPAPA; the Vermilion Berry House no longer sells those four. Tested by the owner 27 December.
- **Champion lines in four towns (26 December, owner approved):** the Cerulean YOUNGSTER at (34, 22), the Saffron POKéMON CENTER YOUNGSTER, and the Fuchsia and Cinnabar POKéMON CENTER COOLTRAINERS♀ have a new line after the Champion. Played in an emulator. Tested by the owner 27 December.
- **TOXIC ORB in the Safari Zone (26 December, owner's request):** the item ball in the West area at (16, 27) holds it instead of a MAX POTION. A save that already picked up that ball can't get it. The owner trusts item spots without a test.
- **BUTCH & CASSIDY rematch (26 December, owner's request, [notes](docs/owner_notes/2026-12-12_butch_cassidy.md#rematch-after-the-champion-owner-26-december-2026)):** after the Champion they are on the Route 18 gatehouse's second floor, plotting to rob the prize counter: double battle, six POKéMON at 57–59, again each time you leave and come back. Played in an emulator. Tested by the owner 27 December.
- **Route 20 PKMN RANGERS (26 December, owner's request):** PICNICKERS MISSY and IRENE are PKMN RANGERS (same trainer numbers 472, 473, 684 and 685, teams, levels and overworld sprite, which all female RANGERS use), rematches included. IRENE is on patrol instead of on vacation (first battle and rematch lines); MISSY's lines are unchanged. The class battles smarter (`AI_LEVEL_BOSS`, was simple) and pays more. Played in an emulator. Tested by the owner 27 December.
- **Celadon Dept. Store pay phones and rooftop clerk (26 December, owner approved, [notes](docs/owner_notes/2026-12-26_pay_phones.md)):** both 1F phones call MOM, PROF. OAK (POKéDEX check), DAISY or the rival for ¥50, with different lines after the Champion; a CLERK on his day off stands at the roof's railing. Played in an emulator. Tested by the owner 27 December.
- **Celadon, Saffron and Cycling Road pass (26 December, owner approved, [notes](docs/owner_notes/2026-12-26_celadon_saffron.md)):** Celadon Gym's TINA and LISA are AROMA LADIES; the POKé BALL shop's FAT MAN sits on the couch, which can't be walked on; Saffron Gym's CHANNELERS are female PSYCHICS (AMANDA SMOOCHUM and JYNX 39, STACY VENOMOTH 40, TASHA WOBBUFFET 40); KARATE MASTER KOICHI can be fought again after the Champion (55, then 60) for the other two prizes at level 50; Silph Co. 4F gives the third Johto starter; time trial prizes SLUGMA 30 (was NINJASK) and shiny PONYTA 30 (was MASTER BALL); TURNER trades a SWINUB (was SLUGMA). Run `touch data/layouts/layouts.json` before `make`. Played in an emulator. Tested by the owner 27 December.
- **Pokémon Tower 7F doppelganger only at night (26 December, owner):** it is there only if it's night when you come up to 7F, then plays once and is gone, as before. With DAY AND NIGHT off it plays at any time, so the LIFE ORB can't be missed. The Route 12 gatehouse BLACK BELT already hints at it ("one night…"). Played in an emulator by day, by night and with the option off. Tested by the owner 26 December.
- **Fan Club CHAIRMAN's Champion line (26 December, owner approved):** after the Champion and the BIKE VOUCHER. Tested by the owner 27 December.
- **LADY ELEANOR and BRENDAN's colours on the S.S. ANNE (26 December, owner approved, [notes](docs/owner_notes/2026-12-03_ss_anne.md#lady-and-rich-boy-owner-26-december-2026)):** GENTLEMAN LAMAR (2F Room 4) is LADY ELEANOR with VULPIX 18 and CHANSEY 20 (was FEAROW), same lines, ¥4,000; BRENDAN (2F Room 6) wears his Emerald colours. Played in an emulator. Tested by the owner 26 December.
- **LADY ANN and RICH BOY TYLER on the S.S. ANNE (26 December, owner approved, [notes](docs/owner_notes/2026-12-03_ss_anne.md#lady-and-rich-boy-owner-26-december-2026)):** LASS ANN and YOUNGSTER TYLER (1F Room 2) change class, pictures and sprites (BEAUTY, BOY); same teams (after the test TYLER's CHARMANDER became YANMA 19, owner); TYLER has new lines; each pays ¥3,800 (was ¥304). Played in an emulator. Tested by the owner 26 December.
- **JESSIE & JAMES on the S.S. ANNE (26 December, owner approved, [notes](docs/owner_notes/2026-12-26_ss_anne_jessie_james.md)):** their second fight, in the hall just inside the ship: EKANS 20, KOFFING 20, MEOWTH 12, MAGIKARP 5 (only SPLASH), then they run out of the door. JESSIE at the Rocket Hideout now says "the same twerp three times!" Played in an emulator. Tested by the owner 26 December.
- **Route 11 PAINTERS (26 December, owner approved, [notes](docs/owner_notes/2026-12-02_route6_route11.md)):** a PAINTER gives a SMEARGLE (Lv 15) for catching every grass POKéMON, replacing the survey scientist; MONA and GEORGIA replace EDDIE and BERNIE; the gatehouse AIDE gives the LUCKY EGG for 30 species. Tested by the owner 26 December.
- **Card shop owner and the RAINBOW PASS (26 December, owner approved):** if you get the MYSTIC TICKET before the RAINBOW PASS, he warns that the ferry won't take you to NAVEL ROCK yet and hints at the SEVII ISLANDS; his later line changes too. Played in an emulator.
- **After his Route 11 test (26 December, owner):** the SMEARGLE painter and YOUNGSTER DILLON swapped spots; the Route 11 gatehouse trade is SLUGMA "CINDER" for a MAGBY; the Power Plant's ENGINEERS use the same overworld sprite as the others. Played in an emulator.
- **Fishermen's Champion lines (26 December, owner's lines):** after the Champion, the OLD ROD fisherman in Viridian and the GOOD ROD fisherman in Vermilion greet you as champ (only once they've given their rod). The CASTFORM note no longer mentions the CHAMPION, only that there might be one waiting later (owner). Tested by the owner 26 December.
- **CASTFORM, SOFT SAND, GAMERS (26 December, owner, [notes](docs/owner_notes/2026-12-02_route6_route11.md)):** Celadon Condominiums' roof room gives a CASTFORM (Lv 25) after the Champion instead of a SMEARGLE, with a note there before; SOFT SAND in the middle of DIGLETT's CAVE (45, 40); GAMERS DIRK (AIPOM ×2) and DARIAN (MACHOP, TOGETIC) use only METRONOME. Tested by the owner 26 December.
- **Route 24 teams (26 December, owner):** LASS RELI adds NIDORAN♂ 14 and NIDORAN♀ 14 before NIDORINO and NIDORINA 16 (rematches add NIDORINO and NIDORINA 22, then 38); YOUNGSTER TIMMY has TOTODILE 14 and TEDDIURSA 14 for SANDSHREW and EKANS (rematches CROCONAW 23, TEDDIURSA 23, FURRET 24; FERALIGATR 39, URSARING 39, FURRET 40; FERALIGATR, URSARING, FURRET 52). The owner trusts these without a test.
- **Route 9 (26 December, owner approved, [notes](docs/owner_notes/2026-12-04_route9.md)):** DAISY runs up after the Cut tree with the ITEMFINDER and a note from Mom; YOUNGSTER A.J. (SANDSHREW 25, from Yellow) replaces CAMPER CHRIS at (28, 7), rematches 28, 43 and 56; CAMPER DREW has PHANPY 23 and QUAGSIRE 23 (was FURRET ×2). The Route 11 gatehouse AIDE no longer gives the ITEMFINDER (only talks about hidden items until his rework), and OAK's 30-39 rating no longer mentions it. Tested by the owner 26 December. HIKER ALAN's line after the battle is now about the ledge beside him and Twitch Plays Pokémon (owner's idea, Claude's wording; checked in an emulator).
- **NATURE CHANGER's own house (26 December, owner):** the OLD WOMAN moved from MR. FUJI's house to the NAME RATER's old one (`LavenderTown_House2`, (4, 4)), still hidden until MR. FUJI is rescued (`FLAG_HIDE_POKEHOUSE_FUJI`), same script and ¥9,800 fee; two lines now say the donation goes to MR. FUJI's house instead of "here". The house plays the Lavender music. New sign at (13, 16): "SECOND NATURE / A gentle home for stubborn POKéMON" (Claude's wording; the owner tested it and kept it). Run `touch data/layouts/layouts.json` before `make`. Tested by the owner 26 December.
- **NAME RATER moved to Cerulean (26 December, owner):** he is in `CeruleanCity_House1` (top left house) in the badge man's spot, same script; the house, its back door and its music (already the same tune as his old house) are unchanged. New sign outside at (14, 12): "NAME RATER'S HOUSE". The man who explains the BADGES stands in the Cerulean Battle House at (9, 2), facing down, same script. The Route 11 gate guard now says CERULEAN CITY. The NATURE CHANGER took over his old house the same day. Run `touch data/layouts/layouts.json` before `make`. Tested by the owner 26 December.
- **BILL's everyday line and the L badge (26 December, owner):** after the PORTABLE PC, BILL no longer sends you to his own PC; he asks about the PORTABLE PC until the RUBY and SAPPHIRE quest is done (`FLAG_SYS_CAN_LINK_WITH_RS`), then thanks you for visiting and talks about technology. The Bag's L mark is now a badge like the SELECT one (`graphics/interface/l_button.png`). Tested by the owner 26 December.
- **BILL's PORTABLE PC (26 December, owner approved, [notes](docs/owner_notes/2026-12-26_portable_pc.md)):** key item (`ITEM_PORTABLE_PC`, was GO-GOGGLES) that opens the POKéMON boxes, from the Bag or a registered button. BILL gives it at the Sea Cottage after the Champion, once he is home from the first Sevii trip. Not in caves, while surfing or in the POKéMON LEAGUE; on Route 20 it won't close while the only POKéMON that can SURF are boxed. New icon. Tested by the owner 26 December.
- **CASSIDY at the Cerulean dig house (26 December, owner's request):** replaces the ROCKET (same trainer number, 355, now `TRAINER_CERULEAN_CASSIDY`): own sprite and picture, new lines, HOUNDOUR 20 (Ember, Bite, Smog, Leer) and RATICATE 20 (Hyper Fang, Quick Attack, Bite, Tail Whip); still gives TM28 back and vanishes. Saves that beat the old ROCKET don't see her. Tested by the owner 26 December, who had her last line changed the same day ("This isn't over, twerp!…").
- **BUTCH on Nugget Bridge (26 December, owner approved):** replaces the ROCKET (same trainer number, 356, now `TRAINER_NUGGET_BRIDGE_BUTCH`): own sprite and picture, new lines, TYROGUE 17 (Fake Out, Double Kick, Karate Chop, Tackle) and SHELLDER 18 (Icicle Spear, Clamp, Supersonic, Protect). After losing he runs off north and is gone; saves that beat the old ROCKET don't see him. Tested by the owner 26 December.
- **AROMA LADIES on Route 25 (25 December, owner approved):** BREEDER HALEY is AROMA LADY HALEY (SUNFLORA 18, TANGELA 18) and HIKER WAYNE is AROMA LADY IVY (CHIKORITA 17, EXEGGCUTE 17; WOMAN_2 sprite), both with new lines; same trainer numbers (125, 184), so a save that beat the old ones counts these as beaten. VS SEEKER rematches use the same teams, as before. Tested by the owner 26 December.
- **JESSIE & JAMES at Mt. Moon (25 December, owner approved, [notes](docs/owner_notes/2026-12-25_mt_moon_jessie_james.md)):** their first fight. JESSIE, JAMES and MEOWTH stop you just inside Mt. Moon with the motto and a double battle (EKANS 12, KOFFING 12, MEOWTH 10; 2 levels lower since his test), then run out of the entrance. It doesn't play on saves that have reached CERULEAN CITY. *Tested by the owner 25 December.*
- **Route 3 and Mt. Moon trainers (25 December, owner):** LASS JANICE has NIDORAN♀ 12 in place of VULPIX (rematches: NIDORINA 23 and NIDOQUEEN 40 in place of VULPIX and NINETALES); LASS IRIS has TEDDIURSA 12 before her CLEFAIRY 14. Tested by the owner 26 December.
- **Debug menu: PROGRESS > RAINBOW PASS (25 December, owner's request):** gives the RAINBOW PASS as if CELIO had been given the RUBY (skips that quest), so STEVEN and all seven Sevii Islands can be tested. *Tested by the owner 25 December.* Goes with the debug menu before 1.0.
- **STEVEN STONE, DEOXYS and its FORMES (25 December, owner approved, [notes](docs/owner_notes/2026-12-25_steven_stone.md)):** after the RAINBOW PASS, STEVEN is on Pewter Museum 2F. Beating his team (67–70) gives the AURORATICKET; BIRTH ISLAND's DEOXYS is a level 70 boss battle in NORMAL FORME; showing it to him gives a level 5 BELDUM, and from then on he changes DEOXYS between NORMAL, ATTACK, DEFENSE and SPEED FORME (stats, pictures and icon). Before, a DEOXYS was always ATTACK FORME. *Tested by the owner 25 December.* Then DEOXYS's WHITE HERB became a LUM BERRY at his request.
- **Berry Houses (25 December, owner approved from a mockup):** the Pewter, Vermilion and Celadon Berry Houses are Emerald's Pretty Petal Flower Shop room (15x9, own tileset `gTileset_BerryHouse`, two-square door mat at the bottom left). The BERRY SISTER is behind the counter with HOPPIP, SKIPLOOM or JUMPLUFF right below her, both facing right and talked to across the counter; everyone else has a new place. Lines, stock and prices unchanged. Checked in an emulator: both counter spots in all three shops, buying, and leaving by both mat squares. **Tested by the owner 25 December.** Then, at his request, the counter square below the POKéMON (0, 5) became talkable from (0, 6) too, and at his request it keeps facing the way you talked to it: down from below, right from across the counter; right again on re-entering (checked in an emulator in all three shops; Tested by the owner 26 December).
- **Gym guy's Champion line (25 December, owner approved):** after the Champion he says the same thing (`data/scripts/gym_guy.inc`) at the Pewter, Cerulean, Vermilion, Fuchsia, Saffron and Cinnabar gyms and the Indigo Plateau POKéMON CENTER. The Viridian Gym and Celadon Game Corner keep their own lines. Checked at every place in an emulator; Tested by the owner 26 December.
- **Champion line, Viridian City (25 December, owner approved):** after the Champion, the old man who teaches catching takes the credit, in place of his TEACHY TV question. Tested by the owner 26 December.
- **Viridian City POKéMON CENTER (25 December, owner's line):** the woman the owner placed at (14, 7) talks about finally watching the sun rise and set in KANTO. Checked in an emulator; Tested by the owner 26 December.
- **Ruby Path and CELIO (27 December, owner approved, [notes](docs/owner_notes/2026-12-27_one_island_postgame.md)):** HOENN wild tables (45-50, walking and ROCK SMASH) on all six floors that have wild POKéMON; four item balls (MAX ELIXIR, LAVA COOKIE, MAX REVIVE, PP MAX); CELIO jokes about his far-away trades when he asks for the gem and after the SAPPHIRE. Builds; to test.
- **Mt. Ember's two Ruby Path Rockets (27 December, owner's teams):** MAROWAK and SANDSLASH; SNEASEL and MURKROW; all 49 (were 35-37).
- **OAK points to CELIO and BILL (27 December, owner approved, [notes](docs/owner_notes/2026-12-27_oak_champion_scene.md)):** at the end of his one-time scene outside your house he says CELIO called and that BILL may have something for you (the PORTABLE PC); the version for a player who hasn't been to ONE ISLAND now says CHAMPION. Builds; to test.
- **OAK clean-up (25 December, owner approved):** removed his lab scene at 60 species caught (the rival walks in, POKéMON "never seen in KANTO", the POKéDEX upgrade that did nothing here); after the Champion he goes straight to the starter offer or his rating. Lab variable values 7 to 9 are no longer used; saves already on 8 or 9 work. His scene outside the player's house now starts after a Hall of Fame (`hall_of_fame.inc`, only while `VAR_MAP_SCENE_PALLET_TOWN_OAK` is 1, so once): the original skipped it because this hack gives the full POKéDEX at the start. With 60 or more caught he invites you to the lab, unless the last starter is already taken. Checked in an emulator: the Hall of Fame script, under 60, 60 or more with the starter there and taken, no repeat afterwards, and the lab talk on old values 6, 8 and 9. Tested by the owner 26 December.
- **OAK and his AIDES count the whole POKéDEX (25 December, owner approved):** `GetPokedexCount` (`src/prof_pc.c`) always counts every species caught, for OAK's lab, his scene outside your house, his PC rating, the rare POKéMON scene (60) and all five AIDES (numbers unchanged). OAK reads one count, with new ratings at 140, 200 and 300; "complete" now means the full POKéDEX without the event POKéMON (`HasAllMons`), not 150 KANTO species. His AIDE hints fixed: AMULET COIN at 20, CHOICE BAND at 50. `GetKantoPokedexCount` removed; `HasAllKantoMons` stays (Celadon diploma, trainer card star, the later MEW idea). Checked in an emulator: ratings at 25, 45, 55, 145, 200, 320 and 386, the Route 15 AIDE with 50 JOHTO and HOENN species only, and OAK's scene at 60. Tested by the owner 26 December.
- **OAK's last starter (25 December, owner approved):** after the Champion, with 60 or more species caught (any, not only Kanto's), OAK offers the starter ball left on his desk (`FLAG_OAK_OFFERED_LAST_STARTER`). Checking the ball shows the POKéMON and asks YES/NO; level 5, nickname, PC if the party is full. Until it's taken OAK mentions it before his usual POKéDEX talk. Checked in an emulator with BULBASAUR: offer at 60 and not at 59, YES with a party of one and of six, NO, before the offer, and OAK afterwards. Tested by the owner 26 December.
- **Champion lines, Pallet Town (25 December, owner approved):** after the Champion (`FLAG_SYS_GAME_CLEAR`), MOM, the Cheri Berry kid (once his berry is taken), the sign lady, the DEVELOPER'S OFFICE head scientist and the town sign acknowledge you. OAK's one-time scene outside your house opens by calling you CHAMPION (the scene never started in the hack until the OAK clean-up above). Builds; Tested by the owner 26 December.
- **Six new TV shows (25 December, owner's text, tidied by Claude):** Viridian SPEARY house (pro wrestling), Vermilion PIDGEY letter house (medieval fantasy), Lavender CUBONE house (horror), name rater's (found-footage horror), MR. FUJI's (science fiction horror) and Route 16 FLY house (animated fantasy). Each is a sign event at (5, 1). Tested by the owner 26 December.
- **Uniform TV lines (25 December, owner approved):** 16 of the custom TVs in Pallet, Pewter, Cerulean, Vermilion, Fuchsia and Saffron now open on the scene and end with "…It's a X!" in lower case. Format and exceptions: [TODO.md](TODO.md#owners-reminders-before-10-20-december). Tested by the owner 26 December.
- **Time of day in battles (25 December, owner's choice, [notes](docs/owner_notes/2026-12-25_battle_time_of_day.md)):** outdoors, the battle backdrop and platforms take the map's evening, night or sunrise colours; POKéMON, trainers, HP boxes and text don't change. The evolution scene's backdrop matches too. Off with DAY AND NIGHT: OFF. *Tested by the owner 25 December.*
- **Debug menu: WARP > ISLANDS (25 December, owner's request):** warps to all seven Sevii Islands, RESORT GORGEOUS and TRAINER TOWER (ONE ISLAND moved there from TOWNS). *Tested by the owner 25 December.* Goes with the debug menu before 1.0.
- **Lit windows, round 5: Sevii Islands (25 December, owner approved, [notes](docs/owner_notes/2026-12-23_day_night.md#round-5-sevii-islands-25-december)):** at night the island houses, One Island's POKéMON CENTER, the JOYFUL GAME CORNER's door, the Day Care, the RESORT GORGEOUS house and TRAINER TOWER are lit. *Tested by the owner 25 December.*
- **Upstairs gatehouses at night (25 December, owner approved, [notes](docs/owner_notes/2026-12-23_day_night.md#upstairs-gatehouses-25-december)):** the upstairs rooms on Routes 11, 12, 15, 16 and 18 dim with the time of day; at night the windows are dark and no daylight falls on the floor. *Tested by the owner 25 December.*
- **Lamp lights on Cycling Road (25 December, owner's request, [notes](docs/owner_notes/2026-12-25_lamp_lights.md)):** at night Route 17's lamps cast a pool of light on the ground and their bulbs glow. Lit windows and lamps no longer blink when walking onto a connected map. *Tested by the owner 25 December.*
- **Route 8 farmhouse (25 December, owner's request):** you can walk behind the top of its roof, as with FireRed's own houses. Checked in an emulator. *Tested by the owner 25 December.*
- **Lit windows, round 4 (25 December, owner approved, [notes](docs/owner_notes/2026-12-23_day_night.md#round-4-25-december)):** at night the windows of the Safari Zone buildings, Cinnabar's LAB and two houses, and Indigo Plateau are lit, with the panes in Fuchsia's doors; SILPH CO.'s windows are lit in full. Fixed after his first test: half-lit Safari Zone windows, and the LAB's door is dark again. Checked in an emulator. *Tested by the owner 25 December.*
- **Lit windows, round 3 (25 December, owner approved, [notes](docs/owner_notes/2026-12-23_day_night.md#round-3-25-december)):** at night the windows of Vermilion, Lavender (not POKéMON TOWER), Saffron with SILPH CO., the ROOST CAFE, the POWER PLANT and Route 8's farmhouse are lit. Soft lines across the glass of double doors (Game Corner, prize room, gyms, Dept. Store, League gate). Checked in an emulator. *Tested and working (owner, 25 December).*
- **Lit doors (25 December, owner's request, [notes](docs/owner_notes/2026-12-23_day_night.md#round-2-24-december)):** at night the glass doors of POKéMON CENTERS, POKé MARTS, gyms and Celadon's Game Corner and Dept. Store, and the panes in Pallet's and Pewter's doors, are lit, also while they open and close. Yellow specks in Celadon's fountain at night fixed. *Tested and working (owner, 25 December).*
- **Lit windows, round 2 (24 December, owner approved, [notes](docs/owner_notes/2026-12-23_day_night.md#round-2-24-december)):** at night the windows of OAK's lab, Pewter's museum and houses, Cerulean's Bike Shop, BILL's cottage, the card shop and Route 22's League gate are lit. Checked in an emulator. *Tested and working (owner, 25 December).*
- **Day and night everywhere, round 1 (24 December, owner approved, [notes](docs/owner_notes/2026-12-23_day_night.md#round-1-24-december)):** the colours are on in every town and route, the Safari Zone, the S.S. ANNE's dock and deck and the Celadon roofs; not in VIRIDIAN FOREST, BERRY FOREST, BIRTH ISLAND or the boss summits. New OPTIONS setting DAY AND NIGHT (on by default). *Tested and working (owner, 24 December).* One-frame daylight flash when leaving caves fixed afterwards; checked in an emulator.
- **Day/night prototype (23 December, owner approved, branch `day-night` only, [notes](docs/owner_notes/2026-12-23_day_night.md)):** Celadon and Routes 7, 10 and 16 go through day (65 minutes), evening (15) and night (40, with lit windows and a sunrise in the last 3), by the play time. Look only. Debug menu: TIME OF DAY. Checked in an emulator. *Prototype tested (owner, 23 December).*
- **Water encounters, Cerulean region (24 December, owner, [notes](docs/owner_notes/2026-12-24_water_encounters.md)):** Cerulean City and Routes 4, 6, 24 and 25 share one surfing, OLD, GOOD and SUPER ROD table (STARYU from the GOOD ROD; Lv 10–40).
- **Water encounters, Vermilion region (24 December, owner, [notes](docs/owner_notes/2026-12-24_water_encounters.md)):** Vermilion City, the S.S. Anne exterior and Route 11 share one surfing, OLD, GOOD and SUPER ROD table (CHINCHOU, KRABBY and HORSEA families; Lv 12–40).
- **Water encounters, East coast (24 December, owner, [notes](docs/owner_notes/2026-12-24_water_encounters.md)):** Routes 10, 12 and 13 share one surfing, OLD, GOOD and SUPER ROD table (WOOPER, SLOWPOKE, SHELLDER, QWILFISH and a 1% level 50 GYARADOS; Lv 10–50).
- **Water encounters, South sea (24 December, owner, [notes](docs/owner_notes/2026-12-24_water_encounters.md)):** Cinnabar and Routes 19–21 share one OLD, GOOD and SUPER ROD table (MAGIKARP, MANTINE, DRATINI, a 1% DRAGONAIR; Lv 15–45), and Cinnabar surfs like Route 21.
- **Water encounters, Celadon's pond (24 December, owner, [notes](docs/owner_notes/2026-12-24_water_encounters.md)):** new surfing, OLD, GOOD and SUPER ROD tables (GOLDEEN and GRIMER families, HOPPIP, SKIPLOOM, KOFFING; Lv 15–40).
- **Water encounters, Route 23 rods and Viridian's OLD ROD (24 December, owner, [notes](docs/owner_notes/2026-12-24_water_encounters.md)):** new OLD, GOOD and SUPER ROD tables on Route 23 (Lv 10–44); Pallet, Viridian City and Route 22 share one OLD ROD table (POLIWAG, GOLDEEN 5–10).
- **Water encounters, Islands 1–3 (24 December, owner, [notes](docs/owner_notes/2026-12-24_water_encounters.md)):** One Island, Kindle Road, Treasure Beach and Bond Bridge share one OLD, GOOD and SUPER ROD table (Lv 15–50); MANTINE replaces LANTURN in the ocean surfing tables.
- **Water encounters, Berry Forest (24 December, owner, [notes](docs/owner_notes/2026-12-24_water_encounters.md)):** new surfing (YANMA, PSYDUCK 20–30), OLD, GOOD and SUPER ROD tables (PSYDUCK and PINECO families; Lv 15–45).
- **Water encounters, Cape Brink (24 December, [notes](docs/owner_notes/2026-12-24_water_encounters.md)):** its own freshwater OLD, GOOD and SUPER ROD table (POLIWAG, GOLDEEN and PSYDUCK families, GYARADOS; Lv 15–45).
- **Water encounters, Viridian region (24 December, owner, [notes](docs/owner_notes/2026-12-24_water_encounters.md)):** Pallet Town, Viridian City and Route 22 share one surfing, GOOD ROD and SUPER ROD table (POLIWAG and MARILL families, REMORAID, OCTILLERY, SEAKING; Lv 18–40).
- **Indigo Plateau Pokémon Center NPCs (24 December, owner):** he placed a COOLTRAINER (0, 11), YOUNGSTER (19, 15) and LASS (2, 12); all with his lines. The BLACK BELT, COOLTRAINER and LANCE's POKéMON JOURNAL (bookcase) are there from the start instead of after the Champion (FireRed hides them only because they fill in the FAME CHECKER). The other nine clue spots like them are open from the start too: Saffron BATTLE GIRL and Fan Club journal, Celadon Dept. Store 2F WOMAN, Lavender BALDING MAN, Ember Spa BLACK BELT, and the Cerulean, Cinnabar, Five and Seven Island journals. `FLAG_HIDE_POSTGAME_GOSSIPERS` no longer hides anything.
- **Champion and League level cap (23 December, owner, [notes](docs/owner_notes/2026-12-23_elite_four.md)):** his Route 22 six at 57–60 with items and new moves, for all three starters; the level cap with 8 badges is 60 (was 63). *Tested (owner, 24 December).*
- **Elite Four (23 December, owner, [notes](docs/owner_notes/2026-12-23_elite_four.md)):** new teams of five for LORELEI, BRUNO, AGATHA and LANCE (Lv 51–58), with items, abilities and moves. *Tested (owner, 24 December).*
- **New ability NO GUARD (23 December, owner):** every move used by or on its holder hits, also during DIG, FLY and DIVE. Second ability of the PIDGEY and MACHOP families (MACHAMP's IRON FIST is gone). SLOWPOKE and SLOWBRO have REGENERATOR in place of OBLIVIOUS. Full game built; not played.
- **Post-Champion rematches, JOY & MEG, TM swap (23 December, owner):** SHEA, HUGH, AMIRA, FINN and JOY & MEG's post-Champion teams match their new ones, and CHAD stays a {PKMN} BREEDER. JOY & MEG have four CHANSEY beside the BLISSEYS (48; 55 after the Champion). TMs: FOCUS PUNCH to Victory Road 2F, HAIL to Seafoam B1F (was a WATER STONE), PROTECT to the Celadon Dept. Store 2F clerk, Route 2's PROTECT ball removed.
- **Prize room coin box (23 December, owner's screenshots):** the move tutor's menu was two tiles too wide and wiped the right side of the COINS box; prices now sit closer to the move names, like the POKéMON prize menu.
- **Second Route 22 rival fight (23 December, owner, [notes](docs/owner_notes/2026-12-23_route22_rival.md)):** his Silph Co. team grown to 49–52 plus HERACROSS, with held items, and new lines.
- **Victory Road trainers (23 December, owner, [notes](docs/owner_notes/2026-12-23_route23_victory_road.md)):** new teams for all 12 (Lv 49–53). EXPERTS DAWSON and VINCENT, PSYCHIC CHRIS (double battle) and RANGER NANCY replace four trainers on 2F; COREY, FERGUS and NEESHA replace three on 3F, all with new lines.
- **Victory Road items (23 December, owner, [notes](docs/owner_notes/2026-12-23_route23_victory_road.md)):** 2F GUARD SPEC. is now a THICK CLUB (its first place in the game), 2F TM37 SANDSTORM a PP MAX, 3F TM50 OVERHEAT a NUGGET.
- **Route 23 and Victory Road wild tables (23 December, owner, [notes](docs/owner_notes/2026-12-23_route23_victory_road.md)):** new grass and surf tables for Route 23 (Lv 42–48) and new tables for Victory Road 1F–3F (Lv 45–50); BAGON and SHELGON are gone. Rods unchanged.
- **JANINE's and CLAIR's side views (23 December, owner):** their eyes are one pixel higher in the standing and walking side frames (JANINE: `janine_side_eye` in `dev_scripts/fuchsia/make_gfx.py`; CLAIR: end of `dev_scripts/clair/make_gfx.py`). *Not yet tested.*
- **Beaten trainers' position and Viridian's old man (23 December, owner):** JESSIE & JAMES, BUTCH & CASSIDY, JANINE and the unused LIN KUEI and SUB-ZERO pictures now slide back in to FireRed's usual spot (32 px right) like every other trainer, instead of being centred. The old man by the Viridian Gym has the owner's new line once GIOVANNI is beaten. Checked in an emulator. *Not yet tested.*
- **Viridian Gym door, ROCKETs leaving, bosses switching (23 December, owner):** the gym can be entered with seven badges again (BUG-25, caused by the 17 December elevator doors); the gym's ROCKETs vanish with GIOVANNI after the win; bosses switch out when no attack would do 20% of your HP, as intended (BUG-24, was about 5%). Door and ROCKETs checked in an emulator. *Tested and working (owner, 23 December).*
- **New ability SOLID ROCK (23 December, owner):** super effective hits on it do 3/4 damage. RHYHORN and RHYDON have it in place of RECKLESS (ROCK HEAD stays their second ability), GIOVANNI's gym RHYDON included. Measured in an emulator: 36 damage became 27; normal and resisted hits unchanged. *Tested and working (owner, 23 December).*
- **Viridian Gym (23 December, owner, [notes](docs/owner_notes/2026-12-23_viridian_gym.md)):** its eight trainers are now ROCKETs (Lv 45–48) with new teams and lines, including BUTCH and CASSIDY as solo fights with their own battle pictures; they leave once GIOVANNI is beaten. GIOVANNI has a new team (Lv 48–52, held items); 7-badge cap 52 (was 55). The gym guide jokes about the "mystery" leader. Checked in an emulator. *Tested and working (owner, 23 December).*
- **Move info box and SELECT party swap (23 December, owner):** START in the FIGHT menu shows the move's power, accuracy and description (was: a switch between type/PP and power/accuracy). SELECT on the party screen picks up a POKéMON, and SELECT on another swaps them. Checked in an emulator, single and double battles. **Tested (owner, 23 December).**
- **Five more songs (23 December, owner, [notes](docs/owner_notes/2026-12-23_custom_music.md)):** battles: MEWTWO, LUGIA and HO-OH (Second Dark Matter Battle; were MEWTWO's FireRed theme and the birds' original theme), JANINE (HGSS Johto gym leader, was the trainer theme). Places: Seafoam Islands (Mt. Freeze), Victory Road (Ruby/Sapphire/Emerald), the three Battle Houses (Pokeathlon, room music only). *Tested and working (owner, 23 December), except LUGIA and HO-OH, which had a Black/White song he didn't like.*
- **Debug menu: BATTLE > LEGENDARY (23 December, owner):** drops you in front of ZAPDOS, ARTICUNO, MOLTRES, MEWTWO, LUGIA, HO-OH or DEOXYS and brings it back, even if caught or beaten, so the real scene and battle play. Temporary, goes with the debug menu. *Tested and working (owner, 23 December).*
- **Team Rocket battle music (23 December, owner, [notes](docs/owner_notes/2026-12-23_custom_music.md)):** Rocket grunts, JESSIE & JAMES, BUTCH & CASSIDY and GIOVANNI's Rocket battles play the HeartGold/SoulSilver Team Rocket theme (was the normal trainer theme). GIOVANNI's gym battle keeps the gym leader theme. *Tested and working (owner, 23 December).*
- **Party icons in the TM Case (23 December, owner's reference picture):** the case and disc are replaced by your party, two rows of three, updating as you scroll: bouncing = can learn it, solid but still = already knows it, see-through = can't (eggs too). The panel is 4 tiles wider and the list moved right. The TEACHY TV keeps the original look. *Tested and working (owner, 23 December).*
- **BATTLE INTRO option (23 December, owner):** Options page 2, NORMAL or FAST, FAST by default (old saves too). FAST plays the battle slide-in at 2x in wild, trainer, boss and Safari battles. The first page's bottom line now says "DOWN: MORE OPTIONS" (was "DOWN: GAME RULES"). Checked in an emulator on five backdrops, singles, doubles and Safari. *Tested and working (owner, 23 December).*
- **Sevii Islands music (23 December, owner, [notes](docs/owner_notes/2026-12-22_sevii_islands.md)):** One to Three Island play Sevii 45, Four and Five play Sevii 67, and the first three islands' routes play the Sevii route theme, instead of Kanto songs. *Tested and working (owner, 23 December).*
- **Three Island test fixes (23 December):** the rival walks fully off screen and his music no longer restarts; the three bookcase poems play the Lavender Town theme; FULL RESTORE man no longer repeats forever (BUG-23); BIKER GOONS and PAXTON one level lower (46–47); the two locals leave after the FULL RESTORE; prospector's first-meeting line. *Tested and working (owner, 23 December).*
- **Three Island houses (23 December, owner, [notes](docs/owner_notes/2026-12-22_sevii_islands.md)):** a CHANNELER and her DROWZEE (new sprite) in house 5, a faded poem in three bookcases (owner's lines), and the two locals no longer vanish after LOSTELLE's rescue. *Tested and working (owner, 23 December).*
- **Rival on Three Island (23 December, owner, [notes](docs/owner_notes/2026-12-22_sevii_islands.md)):** after PAXTON he meets you on the way to Bond Bridge, talks about his SEVII detour, hints at the forest and gives a REVIVE; no battle. Also PAXTON's KOFFING (no EXPLOSION, SELF-DESTRUCT or DESTINY BOND) and JOY & MEG's BLISSEY have set moves. *Tested and working (owner, 23 December).*
- **Three Island (23 December, owner, [notes](docs/owner_notes/2026-12-22_sevii_islands.md)):** ten new teams at Lv 47–48 (were 34–39); Generation 1–2 wild tables on Bond Bridge, in Berry Forest and in the DUNSPARCE patch, whose encounter rate is 21 (was 1); LOSTELLE's HYPNO is Lv 50 with HEADBUTT, PSYCHIC, HYPNOSIS, DREAM EATER (was 30). *Tested and working (owner, 23 December).*
- **Kindle Road FISHERMAN and GIOVANNI's level (22 December, owner):** the FISHERMAN is back on his islet at (15, 25) as someone to talk to, not a trainer. GIOVANNI's ace RHYHORN is 55 (was 50) and the 7-badge cap 55, for testing until his gym is redone. CRUSH GIRL SHARON's speech no longer says "a long time ago" twice. *Not yet tested.*
- **Cape Brink's ultimate moves (22 December, owner):** the OLD WOMAN teaches FRENZY PLANT, BLAST BURN and HYDRO CANNON any number of times (max friendship still needed), and all three are power 200 (were 150). *Tested and working (owner, 22 December).*
- **Two Island (22 December, owner approved, [notes](docs/owner_notes/2026-12-22_sevii_islands.md)):** the MOVE MANIAC is now the EGG MOVE MANIAC and teaches egg moves for mushrooms; Cape Brink's grass is Generation 1–2 at Lv 37–42, and surfing keeps PSYDUCK and GOLDUCK at Lv 37–42. *Tested and working (owner, 22 December).*
- **New One Island NPCs (22 December, owner's lines):** BEAUTY and SLOWPOKE in the EMBER SPA, and a MAN on Kindle Road (16, 88). *Tested and working (owner, 22 December).*
- **TM50 OVERHEAT on Mt. Ember (22 December, owner):** replaces the DIRE HIT ball at (48, 20). Victory Road 3F's copy stays until we get there. *Tested and working (owner, 22 December).*
- **MOLTRES boss battle (22 December, owner approved, [notes](docs/owner_notes/2026-12-22_sevii_islands.md)):** level 50, LUM BERRY, FLAMETHROWER, AIR SLASH, SOLAR BEAM, WILL-O-WISP, boosted stats and a blazing sun that nothing can change; a once-ever summit scene (rumble, red flash, falling ash). *Tested and working (owner, 22 December).*
- **One Island and Mt. Ember trainers (22 December, owner's teams, [notes](docs/owner_notes/2026-12-22_sevii_islands.md)):** 15 new teams at Lv 46–48, FISHERMAN TOMMY removed, a new line for CRUSH GIRL SHARON. *Tested and working (owner, 22 December).*
- **One Island and Mt. Ember wild Pokémon (22 December, owner approved, [notes](docs/owner_notes/2026-12-22_sevii_islands.md)):** Generation 1–2 only, Lv 37–42: grass, caves, surfing and Rock Smash. CELIO's story now says the PCs always worked and the Network Machine needed linking to KANTO for trades (seven lines). *Tested and working (owner, 22 December), except the lines after LOSTELLE's rescue.*
- **BILL and One Island (22 December, owner, [notes](docs/owner_notes/2026-12-22_sevii_islands.md)):** BILL is away from his Route 25 cottage from BLAINE's defeat until he returns from the first Sevii trip; the owner's new One Island YOUNGSTER has his lines and stands at (10, 12); PC boxes are no longer turned off during the trip. *Tested and working (owner, 22 December), except BILL's return to the cottage.*
- **Cinnabar Gym touch-ups (22 December, owner, after testing, [notes](docs/owner_notes/2026-12-22_cinnabar_gym.md)):** QUINN is now FREDDY and RAMON is SASUKE; DEREK and SASUKE swapped rooms; quiz question 5 is FireRed's TM28/TOMBSTONY again; DEREK's story reworded; BLAINE's MAGMAR 48 (was 49) and ARCANINE 49 (was 50); level cap with 6 badges 49 (was 50). *Tested and working (owner, 22 December).*
- **RUIN MANIAC LENNY (22 December, owner):** Rock Tunnel 1F, now OMANYTE 25 and KABUTO 25 (was SANDSHREW 24, GLIGAR 24, UNOWN 29), with a new defeat line. No trainer uses UNOWN now, on purpose. *Not yet tested.*
- **Two SCIENTIST swaps (22 December, owner):** Pokémon Mansion 1F TED has an OMASTAR 43 (was JYNX), Silph Co. 2F JERRY a KABUTOPS 39 (was MAGNETON). *Not yet tested.*
- **KINDLER AI (22 December, owner):** every KINDLER now goes for knockouts (level 2, was the simplest level): QUINN, RAMON and DUSTY in the Cinnabar Gym, KEVIN in the Cerulean Battle House, TILL and JESSE in Rock Tunnel B1F. *Not yet tested.*
- **Cinnabar Gym and BLAINE (22 December, owner, [notes](docs/owner_notes/2026-12-22_cinnabar_gym.md)):** BURGLARs are now KINDLERs and SUPER NERDs are SCIENTISTs, with new teams at 43–47 (were 34–41) and new lines for QUINN, RAMON, DUSTY and ZAC; BLAINE at 47–50 with an EXPERT BELT MAGMAR and a SITRUS BERRY ARCANINE (level cap stays 50); six new quiz questions, one with no right answer. The Trainer Tower KINDLER uses the FAT MAN sprite like the others. *Tested and working (owner, 22 December).*
- **RARE CANDY can't be sold (22 December, owner):** its price is 0 (was ¥4,800, selling for ¥2,400), because the House of Nuzlocke refills 99 for free. No shop sells it. *Tested and working (owner, 22 December).*
- **Cinnabar lab trade (22 December, owner):** GARETT trades STEELIX "THUMPER" for a SKARMORY, with his own lines (was SEEL "SEELOR" for a PONYTA). *Tested and working (owner, 22 December).*
- **Cinnabar OLD WOMAN and follow-ups (22 December, owner, [notes](docs/owner_notes/2026-12-21_cinnabar.md#answered-by-the-owner-22-december-to-test)):** new lines and a RARE CANDY instead of the ENIGMA BERRY; the MT. MOON SUPER NERD gave his FOSSIL to the FUCHSIA zoo; the VERMILION lab worker's line matches the new revival levels; Cerulean's Battle House sign is a real sign. *Cinnabar parts tested (owner, 22 December).*
- **Cinnabar clean-up (21 December, owner, [notes](docs/owner_notes/2026-12-21_cinnabar.md#clean-up-round-owners-lines-built-21-december-to-test)):** the lab HIKER trades the other Mt. Moon fossil for a DELIBIRD (new overworld sprite); the lab revives fossils at level 40 (was 5) and goes by the fossils in the BAG; five new people with the owner's lines (JIM in Mansion B1F, three in the lab, a SWIMMER outside); the Battle House sign is a real sign; PSYDUCK and its trainer tidied. *Tested and working (owner, 22 December).* A stray grey line in DELIBIRD's side frames was removed the same day.
- **Pokémon Mansion touch-ups (21 December, owner, after testing):** SCIENTIST IVAN has an ABRA 45 before his PORYGON2; the B1F BURGLAR is renamed MIKEY (was LEWIS) and only walks left and right, so he can't block the diary (owner's move); collecting a diary plays a soft flick (`SE_CARD_FLIP`) instead of the key item tune; a table whose diary is gone no longer reacts to the A button. *Tested and working (owner, 22 December).*
- **Cinnabar collector (21 December, owner):** he gives each TM only when that bird is in the party (was: marked as caught in the POKéDEX), and has the owner's new lines for the birds, for having all three, for the card trade and after it. *Tested and working (owner, 22 December).*
- **HARD STONE, MAGNET and TM17 PROTECT (21 December, owner):** Rock Tunnel B1F's ball at (9, 2) is now a HARD STONE (was a MAX ETHER); the Power Plant's ball at (40, 22) is now a MAGNET (was TM17 PROTECT); TM17 PROTECT is a new ball on Route 2 at (17, 4), behind DIGLETT's CAVE. The two swapped balls keep their flags, so one already picked up stays gone. HARD STONE and MAGNET are still Game Corner prizes too. *Not yet tested.*
- **Pokémon Mansion B1F item (21 December, owner):** the ball at (23, 4) is now METAL POWDER (was an ULTRA BALL, first TM14 BLIZZARD). Same flag, so a ball already picked up stays gone. *Not yet tested.*
- **Pokémon Mansion trainers (21 December, owner's teams and lines, [notes](docs/owner_notes/2026-12-21_pokemon_mansion.md#trainers)):** all seven have new teams at 42–45 (were 29–38), and TED, ARNIE, SIMON, BRAYDON, LEWIS and IVAN have new lines. *Tested and working (owner, 21 December).*
- **Pokémon Mansion wild Pokémon (21 December, owner's tables):** 1F to 3F: SLUGMA, GRIMER, KOFFING, RATICATE 20% each (35–40), MUK and WEEZING 10% each (41–42). B1F: the same four at 20% each, MAGMAR 10% (35), WOBBUFFET 5% (35–41), DITTO 5% (35–38). MAGCARGO and CASTFORM no longer appear here. *Not yet tested.*
- **MR. FUJI's diaries (21 December, owner's design and dialogue, [notes](docs/owner_notes/2026-12-21_pokemon_mansion.md)):** MR. FUJI meets the player at the Pokémon Mansion's front door and asks for the four diaries (new texts by the owner). Collecting all four earns TM30 SHADOW BALL; he goes home to Lavender, where the bookcase holds the diaries. PROF. OAK's AIDE on Route 15 gives the CHOICE BAND for 50 species instead of TM30. *Tested and working (owner, 21 December).*
- **Pokémon Mansion doors (21 December, owner, [notes](docs/owner_notes/2026-12-21_pokemon_mansion.md)):** the switch puzzle is gone: every door is permanently open and the statues only say they are peculiar and appear to be out of order. *Tested and working (owner, 21 December).*
- **Cinnabar legends quest (21 December, owner, [notes](docs/owner_notes/2026-12-21_cinnabar.md)):** the collector in the left house gives TM24 THUNDERBOLT, TM13 ICE BEAM and TM35 FLAMETHROWER for ZAPDOS, ARTICUNO and MOLTRES, then trades the CHARIZARD CARD for the MEWTWO CARD, which completes the card quest. New overworld sprite from the owner. *Tested and working (owner, 21 December).*
- **New held items FLAME ORB and TOXIC ORB (21 December, owner):** they burn or badly poison their own holder at the end of the turn. The FLAME ORB will be the Cinnabar Battle House prize; the TOXIC ORB has no home yet. The Cinnabar clerk no longer gives the free CHOICE BAND (BUG-03). *Tested and working (owner, 21 December).*
- **Cinnabar Battle House (21 December, owner, [notes](docs/owner_notes/2026-12-15_battle_houses.md)):** four double battles at 42–43 (BEAUTY CORAL, BUG CATCHER SILAS, HIKER CLIFF, COOLTRAINER RAINA), the ¥100 cashier, FLAME ORB prize, MOOMOO MILK for rematches, and a YOUNGSTER with his RATTATA. *Tested and working (owner, 21 December).*
- **FACADE (21 December, owner):** a burn no longer halves its damage. *Tested and working (owner, 22 December).*
- **Cinnabar's two houses (21 December, owner chose the look, [notes](docs/owner_notes/2026-12-21_cinnabar.md)):** the plain blue houses are now a brick-red Sevii-style house (left) and an ash-roofed Battle House in the shape of the Vermilion Fan Club (right), both with door animations. The left door leads to a new empty house instead of the Gym (BUG-09). *Tested and working (owner, 22 December).*
- **ARTICUNO's platform scene, more flair (21 December, owner):** the first time you step onto the platform: ICY WIND with a white flash and a shaking screen, snow starts falling, "Brrr… The air has suddenly turned freezing cold!", ARTICUNO's cry, a little hop, then "ARTICUNO let out a piercing cry!"; you can't move until it's all over. From then on it snows on B4F (FireRed's unused snow weather) whenever ARTICUNO is there, including after it respawns. *Tested and working (owner, 21 December).*
- **ARTICUNO touch-ups (21 December, owner, after testing):** running from ARTICUNO before wearing it down now shows "ARTICUNO vanished into the swirling snow!" (was the generic "flew away" line; it still comes back on your next visit); the freezing-air message on its platform plays ICY WIND only once, before the message. *Tested and working (owner, 21 December).*
- **Seafoam trainers (21 December, owner placed them, Claude wired them up):** 1F NINJA BOY THOMAS (SCIZOR 45), B1F COOLTRAINER LARRY (DEWGONG, PILOSWINE 44), B2F COOLTRAINER FROST (JYNX, DELIBIRD 44), B3F COOLTRAINER HAN (CROBAT, SNEASEL 44), with the owner's lines (POKéMON spelled the game's way). New trainers 753–756. Their map objects were set to real trainers (they were placed as plain people with no script) and given their floor's elevation; THOMAS and FROST face down (were "none"). Sight ranges kept as placed (THOMAS 2 down, LARRY 4 down and left, FROST 2 down, HAN 3 looking around); every square they watch is open floor. *Tested and working (owner, 21 December).*
- **ZAPDOS boss: thunderstorm locked (21 December, owner):** the battle now opens with "Thunder rumbles overhead… ZAPDOS has summoned a thunderstorm!" (in place of the roof's own rain message), and the rain can't be changed for the whole battle (SUNNY DAY, HAIL, SANDSTORM and weather abilities fail), like ARTICUNO's hail. *Tested and working (owner, 21 December).*
- **ARTICUNO boss battle (21 December, owner):** Seafoam B4F's ARTICUNO is now a boss battle like the Power Plant ZAPDOS: level 50 holding a LUM BERRY with BLIZZARD, AIR SLASH, MIST, AGILITY; the battle opens with "The air turns bitter cold… ARTICUNO has summoned a blizzard!", then hail for the whole battle that nothing can change, then the usual +2 boosts; Deoxys music, no balls until it is worn down to 1 HP, then the throw-a-ball prompt (NO or no balls: it vanishes into the swirling snow); comes back after every Hall of Fame until caught. The first time you step off the water onto its platform (stairs at 10–11, 3–4): ICY WIND sound, "Brrr… The air has suddenly turned freezing cold!", ICY WIND again. The game builds. *Tested and working (owner, 21 December).*
- **Seafoam and Pokémon Mansion items (21 December, owner):** Seafoam B4F's item ball (22, 19) is now TM14 BLIZZARD (was an ULTRA BALL); the Pokémon Mansion B1F ball that held TM14 is now an ULTRA BALL; Seafoam B1F's REVIVE at (24, 14) is now a DIVE BALL. Same flags as before, so a ball already picked up in a save stays gone. *Tested and working (owner, 21 December).*
- **Seafoam Islands wild Pokémon (21 December, owner's tables):** 1F to B3F land (same table): SWINUB 30% (30–34), ZUBAT 20% (28–32), GOLBAT 20% (34–38), JYNX 10% (34–38), SNEASEL 10% (34–38), PILOSWINE 10% (36–38). B4F land: FireRed's species and chances kept, all now 34–38 (DELIBIRD 50%, SNEASEL 30%, JYNX 20%). B3F and B4F surfing: SEEL 40% (30–37), SHELLDER 20% (30–37), GOLBAT 20% (34–38), DEWGONG 15% (35–39), LAPRAS 5% (38–42). B3F and B4F fishing: OLD ROD SLOWPOKE 70%, PSYDUCK 30% (5–20); GOOD ROD SEEL 60%, HORSEA 20%, SHELLDER 20% (20–25); SUPER ROD SHELLDER 40%, HORSEA 40% (25–40), SEADRA 15% (45), DRATINI 4% (25–35), DRAGONAIR 1% (50). *Tested and working (owner, 21 December).*
- **Debug menu: WILD ENCOUNTERS ON/OFF (21 December, owner):** stops wild POKéMON in grass, caves and water until you switch it back or reset (fishing and Rock Smash still work).
- **Seafoam back to FireRed's original (21 December, owner):** the LIN KUEI version is dropped: no LIN KUEI or SUB-ZERO in Seafoam, their overworld sprites removed, ARTICUNO back on B4F, ARTICUNO's extra room (B5F) removed, every Seafoam map and script as in FireRed. Kept: STRENGTH stays on between Seafoam floors once used; the LIN KUEI and SUB-ZERO battle pictures, classes and trainers stay in the game unused, for later. The entries below describe the dropped versions.
- **Seafoam reworked again (21 December morning, owner, after playing it):** FireRed's own Strength puzzle is back unchanged (your STRENGTH pushes the boulders, they fall to the floor below and stop the B3F and B4F currents, Route 20 resets them). The LIN KUEI are ordinary trainers that vanish in smoke when beaten and stay gone; the owner places them in Porymap. SUB-ZERO pauses after his ! and his ? in the opening scene. New LIN KUEI and SUB-ZERO sprites: overworld ones at FireRed's size with proper eyes, side frames facing the right way; white specks gone from both battle pictures. After a playthrough (owner): STRENGTH stays on from floor to floor inside Seafoam; beaten LIN KUEI and SUB-ZERO slide back in centred; SUB-ZERO's B4F scene works with him at (11, 2) where the owner moved him; SUB-ZERO's overworld sprite redrawn by hand (wider, symmetrical). The entry below describes the version this replaces.
- **Seafoam Islands LIN KUEI (21 December, owner, [plan](docs/owner_notes/2026-12-20_seafoam_lin_kuei.md)):** four LIN KUEI WARRIORs (1F CROBAT 45; B1F SCIZOR 45; B2F DEWGONG and JYNX 44; B3F HITMONCHAN and HITMONLEE 44) stand beside each floor's boulders, which now sit right next to the holes; beaten, a warrior shoves both boulders in and vanishes in smoke. Your STRENGTH can't move Seafoam's boulders ("frozen solid"). GRANDMASTER SUB-ZERO's opening scene plays on your first entry by either door; on B4F he waits on ARTICUNO's old platform and battles you when you step off the stairs (CLOYSTER 46, DELIBIRD 45, PILOSWINE 46, DEWGONG 46, SNEASEL 47) in hail that lasts the whole battle and can't be changed; he gives TM14 BLIZZARD, then freezes and fades. New sprites, classes LIN KUEI and GRANDMASTER. Route 20 no longer resets the boulders.
- **Seafoam Islands (21 December, owner, [plan](docs/owner_notes/2026-12-20_seafoam_lin_kuei.md)):** the rebuilt ice rooms are gone; 1F-B4F are FireRed's original rooms again (boulders, currents and items as in the original for now). ARTICUNO moved from B4F to a new room below it (`SeafoamIslands_B5F`: taller pool, ARTICUNO on the raised platform), reached by a ladder at (8, 2) on B4F's platform. A placeholder figure stands where SUB-ZERO will be (9, 2). To check: the ladder works both ways, before and after the B4F current stops, and ARTICUNO still battles (original battle for now).
- **Rematch intro lines (20 December, owner):** new VS SEEKER rematch lines for GAMER HUGO (Route 11), FISHERMAN WADE (Route 21) and BUG CATCHER ELIJAH (Route 6) to match their new first-battle lines; CUE BALL LUKE (Route 16) keeps his. *Not yet tested.*
- **Post-Champion VS SEEKER rematches brought in line with the new teams (20 December, owner):** YOUNGSTER TIMMY SANDSLASH, ARBOK, FURRET 52; BREEDER CHAD RAICHU, CLEFABLE, WIGGLYTUFF, HITMONTOP 48; PICNICKER KELSEY JUMPLUFF, VILEPLUME, JUMPLUFF 49; CAMPER RICKY BLASTOISE 55; PICNICKER ISABELLE NOCTOWL 47, XATU 47, PIDGEOT 50; CAMPER JEFF FURRET, GRANBULL, URSARING 54 (all had the original game's teams). *Not yet tested.*
- **S.S. ANNE YOUNGSTER TYLER (20 December, owner):** PHANPY, CHARMANDER 19 (was MARILL). Replaced 26 December (YANMA for CHARMANDER).
- **Trainer variety pass (20 December, owner, after the trainer review):** fewer MACHOKE and RATICATE. Route 8 GAMER STAN: ABRA, KADABRA, GRAVELER 26, all with only METRONOME (was KADABRA, MACHOKE, GRAVELER). Power Plant POLICEMAN LEX: STANTLER, NOCTOWL 40 (was MACHOKE); POLICEMAN ADAMUS (the mudcrab one): KRABBY, HOUNDOOM 40 (was NOCTOWL). Route 17 CUE BALL ZEEK: PRIMEAPE, QWILFISH 32 (was MACHOKE). Route 15 HIKER ALEX: SUDOWOODO 32, PUPITAR 34, GOLEM 34 (was MACHOKE). Route 14 BIRD KEEPER CARTER: MURKROW, DODUO, FEAROW 33 (was DELIBIRD); BIRD KEEPER DONALD: DODUO 32, FARFETCH'D 35 (was FARFETCH'D alone). Rock Tunnel KINDLER TILL: SLUGMA, FLAREON 24 (was MAGBY). Route 3 LASS SALLY: NIDORAN♂ 11, NIDORAN♀ 11, PIDGEY 10 (added; her rematch is the same team). Route 3 YOUNGSTER BEN: RATTATA 11, EKANS 12, PIDGEY 11 (added); rematches add PIDGEOTTO 22, PIDGEOT 40 and post-game PIDGEOT 48. Silph Co. 4F ROCKET GRUNT (`TRAINER_TEAM_ROCKET_GRUNT_26`): PUPITAR, FORRETRESS 38 (was POLIWHIRL, POLITOED). Route 6 CAMPER JEFF: SENTRET, SNUBBULL, TEDDIURSA 18 (was RATICATE); his VS SEEKER rematches have URSARING in place of RATICATE (25, 40 and post-game 54). Route 3 LASS JANICE: VULPIX, TEDDIURSA 12 (was VULPIX 13); VS SEEKER rematches VULPIX, TEDDIURSA 23 (was VULPIX ×2) and NINETALES, URSARING 40 (was NINETALES ×2). *Not yet tested.*
- **Route 4 LASS CRISSY (20 December, owner):** PARAS, PARAS, PARASECT raised from 31 to 40 (she can only be reached after Surf). Her VS SEEKER rematch uses the same team. *Not yet tested.*

- **TRICK and TAILWIND in the Game Corner prize room (20 December, owner):** the right cashier lists TRICK (once the Silph Co. 2F tutor has taught it, `FLAG_TUTOR_TRICK`) and TAILWIND (once the ROOST CAFE YOUNGSTER has, `FLAG_TUTOR_TAILWIND`) for 1,000 COINS each, after SHADOW CLAW. Standing rule from now on: every new tutor move goes in the prize room too. *Not yet tested.*
- **Strange Cave touch-ups (19 December, owner):** POWER GEM also for SLOWBRO, STARYU, GROUDON, CORSOLA and LUNATONE (owner: count Legends Z-A as well as Generation 9 and Champions, never regional forms), 26 Pokémon in all. No more clapping, since mimes are silent: the HIKER now says one MR. MIME was always standing a little closer whenever he opened his eyes; the clapping MR. MIME now mimes a hiker screaming; at Cinnabar the HIKER's lines end after "…walking the coast again in no time." (owner cut the rest). The HIKER's lines after the rescue are blue like other men's (a map script has no NPC to take the colour from), and the cave's text is wrapped a little narrower: a line that ended right at the edge ran into the ▼ arrow (owner's screenshot). *Not yet tested.*
- **Strange Cave ladders fixed (19 December, owner found it):** the B1F ladder down led to Silph Co. 8F. Strange Cave B2F was map number 127 in its group, which the game reads as "return to the last saved spot" (`MAP_DYNAMIC`). The five cave maps moved to the end of `gMapGroup_SpecialArea` (numbers 60–64). *Not yet tested.*
- **Strange Cave moved to a hidden lagoon (19 December, owner):** Route 21 South widened from 24 to 38 columns to the east. The new space is open water with one lagoon (26–35, 20–33) walled in by sea rocks (the walls run 24–37, 18–35); the route's own east barrier already stops you surfing east, so the water outside the lagoon can't be reached (owner, 19 December: only the rocks that enclose the space). The only way in is a 2-square gap in the route's east rock barrier at (21–22, 26–27), about halfway down. The owner's cave island moved there unchanged (door now (32, 26), Rock Smash rocks (31, 27), (33, 27), (32, 28), HIKER's thanks at (29–30, 24)); the original island is back to its vanilla tiles. The darker water along the old east edge became normal water. Route 21 North, Cinnabar and Pallet are unchanged (the maps line up on their left edges). *Lagoon and surfing tested and working (19 December).*
- **Strange Cave (19 December, owner's idea and dialogue, [notes](docs/owner_notes/2026-12-19_route21.md#mr-mime-cave)):** the owner's cave on the Route 21 South sand island now works: its rock is solid, the new bottom shore (8–10, 27) is at land height, and its three Rock Smash rocks break (the stacked fourth was removed). Inside, five new maps: 1F to B3F are ladder rooms (no wild Pokémon), B3F switches to the Pokémon Tower music, and B4F is dark (Flash) with nine MR. MIME that turn to keep watching you (new movement type), wild MR. MIME 38–43 (rate 7, like Rock Tunnel) and a HIKER in the corner. With a POKéMON that can use STRENGTH you carry him out to the sand left of the cave, where he thanks you and teaches POWER GEM once (new tutor move: the 21 Pokémon of numbers 1–386 that learn it in Generation 9 or Pokémon Champions); he then rests at the Cinnabar POKéMON CENTER (and still offers POWER GEM there if it wasn't taught). POWER GEM joins the Game Corner prize room (2,000 COINS) once taught. New map section STRANGE CAVE. Flags 0x10A–0x10C. Claude wrote the MR. MIME lines, the HIKER's line if you turn down the lesson, and his Cinnabar lines. *Not yet tested.*
- **Route 21 trainers (19 December, owner's teams, [notes](docs/owner_notes/2026-12-19_route21.md)):** RONALD REMORAID 38 ×3, GOLDEEN 38; WADE MAGIKARP 30 ×6 with new lines; SPENCER SEADRA, DEWGONG 40; LIL & IAN CLOYSTER, STARMIE 40; NOLAN SEAKING 41; JEROME LANTURN, CORSOLA 40, GOLDUCK 43 (the route's toughest); ROLAND POLIWAG, POLIWRATH, POLITOED 40. FISHERMAN CLAUDE and SWIMMER JACK removed (map objects and VS SEEKER entries; scripts, text and parties stay unused). Post-game rematches: LIL & IAN CLOYSTER, STARMIE 50 and 55 (were SEADRA, STARMIE); WADE's MAGIKARP 47 ×6 unchanged. *Tested and working (19 December).*
- **DIVE BALL (19 December, owner):** 3x on POKéMON met while surfing (any battle that starts while you're on the water, fishing from it included); new description; the Celadon Poké Ball shop man's line now explains it. *Not yet tested.*
- **Fast surf (19 December, owner):** new Options page 2 setting AUTO FAST SURF, on by default (old saves too). On: surf at bicycle speed, hold B for the old surf speed; off: the other way round. `optionsAutoSurfOff` uses the last spare bit of the options bitfield. *Not yet tested.*
- **Fuchsia pond surfing (19 December, owner):** FEEBAS taken out of the surf table (its slot is now GOLDEEN 35–40), so FEEBAS is only fished up (SUPER ROD, 1%) for the fishing-house quest. *Not yet tested.*
- **Surfing chances for the whole game (19 December, owner chose this):** the five surfing slots are now 40/20/20/15/5 % (were 60/30/5/4/1), so every map's surf table shifts toward its later slots. Rock Smash keeps 60/30/5/4/1 (it now has its own chances in `src/wild_encounter.c`). Biggest shifts: Seafoam Islands B3F/B4F DEWGONG 10→40%; Seafoam Resort MANTINE 10→40%; Celadon KOFFING 1→5%; Icefall Cave LAPRAS 1→5%; Sevii TENTACRUEL 5→20% and GOLDUCK 5→20%. *Not yet tested.*
- **Route 21 surfing (19 December, owner's table, fitted to the new chances; North and South the same):** TENTACOOL 25–40 (40%), TENTACRUEL 37–40 (20%), REMORAID 34–38 (20%), QWILFISH 34–38 (15%), MANTINE 37–40 (5%). CORSOLA from the owner's list didn't fit the five slots. Surf encounter rate stays 2 (owner). *Tested and working (19 December).*
- **Route 21 grass (19 December, owner's table):** Route 21 North's grass is now POLIWAG 31–34 (30%), POLIWHIRL 34–37 (20%), TANGELA 34–37 (20%), SKIPLOOM 34–37 (20%), FURRET 34–37 (10%); was TANGELA, PIDGEOTTO, POLIWHIRL, KANGASKHAN and DUNSPARCE 22–29. Grass rate stays 14. Route 21 South's grass table (TANGELA 17–28) was removed: the South map has no grass, so it was never used. *Tested and working (19 December).*
- **Shadow Claw tutor (19 December, owner's idea):** after MR. FUJI is rescued, a CHANNELER freed from the ghosts' possession stands against the back wall of Pokémon Tower 1F (12, 2) and teaches SHADOW CLAW once as a thank you (`FLAG_TUTOR_SHADOW_CLAW`, which also unlocks it at the Game Corner prize room). Hidden before that with `FLAG_TEMP_1`. *Not yet tested.*
- **Power Plant wild levels (19 December, owner):** grass VOLTORB, MAGNEMITE and PIKACHU 32–34; MAGNETON, MUK and ELECTABUZZ 36–38 (were 22–35); same species and chances. The two ELECTRODE disguised as items are level 40 (were 34). **Tested (owner, 19 December).**
- **Power Plant people and items (19 December, owner's NPCs and lines, [notes](docs/owner_notes/2026-12-17_power_plant_zapdos.md#19-december-electricians-officers-and-items)):** five new trainers in the Power Plant (the owner placed them in Porymap): ENGINEER VIRGIL (3, 31) AMPHAROS/VOLTORB/MAGNETON 39; POLICEMAN LEX (9, 16) STANTLER/MACHOKE 40; POLICEMAN ADAMUS (25, 8) NOCTOWL/HOUNDOOM 40; POLICEMAN ULRICH (46, 20) GROWLITHE ×2/ARCANINE 39; ENGINEER RICHIE (32, 4, sees 8 squares down) RAICHU 42. The officers' lines are Oblivion guard quotes. OFFICER JENNY outside on Route 10 (10, 41) explains the maintenance. Route 10 now has rain (owner), which also means rain in every battle there. The TM25 THUNDER ball in the Power Plant (46, 37) is now a FULL RESTORE, and TM25 moved to a new ball in the roof's top-left corner (2, 6). New trainer numbers 743–747, flag `FLAG_HIDE_POWER_PLANT_ROOF_TM25`. **Tested (owner, 19 December).**
- **Boss battle music (18 December, changed 19 December):** the ZAPDOS boss battle plays the Deoxys battle theme, and it keeps playing when ZAPDOS is worn down (the fade to silence was tested and removed at the owner's request, 19 December). Deoxys theme and fade **tested (owner, 19 December)**; the no-fade change **Tested (owner, 19 December).**
- **ZAPDOS boss battle (17 December, reworked 18 December, [notes](docs/owner_notes/2026-12-17_power_plant_zapdos.md#18-december-boss-battle-changes-owners-test)):** +2 to its five stats at the start, no balls until it's worn down to 1 HP. Then the battle only asks "Throw a POKé BALL at ZAPDOS?": YES opens the Bag locked to POKé BALLS and any ball catches it; NO (or no balls) and it flies off, EXP given. Comes back after every Hall of Fame until caught. Moves THUNDER, DRILL PECK, DETECT, CHARGE, holding a LUM BERRY. New flags `FLAG_BOSS_BATTLE`, `FLAG_BOSS_EXHAUSTED`, `FLAG_CAUGHT_ZAPDOS`. First version tested 17 December (beaten first try). **Tested (owner, 18 December):** a tense win with a weaker team in the low 40s; both throwing a ball and saying no work, with EXP both ways.
- **Power Plant stairs, elevator room and roof (17 December, [plan](docs/owner_notes/2026-12-17_power_plant_zapdos.md)):** ZAPDOS moved from its corner to a new rainy roof (thunderstorm weather). Steel-blue stairs in the top-left corner of the room north of ZAPDOS's old corner lead up to a new elevator room; walking into its elevator plays the door and walk-in, then asks about the roof (No: walk back out. Yes: shake, chime, roof). The roof is one wide open area: elevator at the top right, ZAPDOS at the far left between the lightning rods, three columns of thunderclaps on the way. The battle itself is still the original one; the boss battle comes next. Made by `dev_scripts/power_plant/build.py`. First version tested 17 December (roof scripts worked); stairs, elevator and roof redone the same night, then (second test) the elevator room's corners and vents, the stuck lightning, thunderclaps once ever (`VAR_POWER_PLANT_THUNDER`) and the roof elevator asking before going down. **Tested (owner, 17 December).**
- **BLAINE's ARCANINE 46 → 50 (17 December, owner, temporary until Cinnabar):** the level cap with 6 badges is now 50, so it rises after SABRINA. *Not yet tested.*
- **RICH BOY overworld sprite (17 December, owner):** the four RICH BOY people (trainers DAN, CHESTER and JUSTIN, and the Route 18 east gatehouse rich boy) now use the BOY sprite. **Tested (owner, 19 December).**
- **Silph Co. staff and visitors (18 December, owner's request, [notes](docs/owner_notes/2026-12-16_silph_co_after_rockets.md#more-people-18-december)):** after the rescue, 22 more people across the floors (four in the lobby, a 7F receptionist at the DEVELOPMENT counter, a worker relieved the lobby music is cheerful again, a WONDER TRADE fan and a worker worried about its sparks, an 11F worker fed up with the SMASH BROS. on the roof), a WOMAN outside the door pointing people inside, and the 1F guide's 7F entry now presents the WONDER TRADE MACHINE (replacing the MASTER BALL joke). 6F DITTO's spot follows the owner's move of the DITTO woman. **Tested (owner, 19 December).**
- **Silph Co. 7F wonder trade (17 December, owner's plan and lines, [notes](docs/owner_notes/2026-12-17_wonder_trade.md)):** after the rescue, a janky robot at (2, 11) trades a party POKéMON for a random one (same level, stage by level evolutions, OT WONDER, held item back to the BAG), then needs 1,000 steps; pools open at Silph Co. (Generations 1–2), the Champion (adds Generation 3, TOGEPI) and the Sevii Ruby/Sapphire mission (better odds, DRATINI, LARVITAR, BAGON, BELDUM, FEEBAS). SCIENTIST beside it. Two new debug PROGRESS options. **Tested by the owner 17 December** (normal trades checked too)
- **Silph Co. 6F DITTO woman (17 December, owner, [notes](docs/owner_notes/2026-12-16_silph_co_after_rockets.md)):** after GIOVANNI, she gives the CHOICE SPECS (no source before) for a DITTO, which then stays beside her; new DITTO overworld sprite. **Tested by the owner 17 December.**
- **Silph Co. after the Rockets (16 December, owner, [notes](docs/owner_notes/2026-12-16_silph_co_after_rockets.md)):** 3F SUPER_NERD trades the MEWTWO CARD for the HITMONCHAN CARD once GIOVANNI is beaten; 1F has a NURSE, a PC and a floor guide; the staff have new lines about being back at work; the 9F woman keeps healing. **Tested by the owner 17 December.**
- **Saffron Gym ghosts (16 December, owner, [notes](docs/owner_notes/2026-12-15_saffron_gym.md)):** AMANDA's GASTLY and HAUNTER and STACY's HAUNTER know HYPNOSIS (replacing CONFUSE RAY / MEAN LOOK) to go with DREAM EATER. **Tested by the owner 16 December.**
- **Ability changer's house in Saffron (16 December, owner's plan, [notes](docs/owner_notes/2026-12-16_ability_changer.md)):** new two-floor house at (18, 14) with its own rooms; an OLD MAN switches a POKéMON to its other ABILITY for 1,000 COINS; sign outside. **Tested by the owner 16 December.**
- **Saffron TVs (16 December, owner's text, [notes](docs/owner_notes/2026-12-16_saffron_house2.md)):** the five readable TVs each have their own show or movie. **Tested by the owner 16 December.**
- **Saffron two-floor house and Battle House Lass (16 December, owner's plan, [notes](docs/owner_notes/2026-12-16_saffron_house2.md)):** new house at (36, 38) with an OLD MAN, BEAUTY and MAN downstairs and a LITTLE BOY upstairs (red and green words in his line); a LASS in the Battle House talks about BRIGHTPOWDER. **Tested by the owner 16 December.**
- **Saffron Battle House trainers and repeat prizes (16 December, owner's plan, [notes](docs/owner_notes/2026-12-15_battle_houses.md)):** COOLTRAINERS AARON and LINDSAY, NINJA BOY MIKEY and VETERAN THOMAS (new class) replace BRENDAN, MAY, DUKE and SYLVIA, all double battles at Lv 34–35; after the main prize, beating everyone again in a visit gives a FRESH WATER (Saffron) or SITRUS BERRY (Cerulean). **Tested by the owner 16 December.**
- **Battle Houses (15 December, owner's plan, [notes](docs/owner_notes/2026-12-15_battle_houses.md)):** new room in all three (museum tiles, battle court, L-shaped counter); in Cerulean and Saffron a cashier asks ¥100 on every visit, a prize giver stands behind the counter, and the trainers can be battled again on each visit once the prize is won; new line for the Cerulean SUPER NERD. **Tested by the owner 16 December.**
- **Fighting Dojo (15 December, owner's plan, [notes](docs/owner_notes/2026-12-15_fighting_dojo.md)):** new teams (Lv 34–37, all with BLACK BELT); KOICHI has HITMONTOP as a third POKéMON and custom moves; HITMONTOP is a third prize (still choose one); the prizes are Lv 30 (was 25) and hold a BLACK BELT; the flower vase is gone; new fighting-game lines for the first four BLACK BELTS. **Tested by the owner 15 December.**
- **Saffron Gym (15 December, owner's teams, [notes](docs/owner_notes/2026-12-15_saffron_gym.md)):** all seven gym trainers have new teams (Lv 38–40, were 31–38); SABRINA Lv 42–46 (was 37–44), ALAKAZAM holds TWISTEDSPOON and has DAZZLE GLEAM, GIRAFARIG HYPER VOICE, MR. MIME PSYCHIC; level cap with 5 badges 44 → 46. **Tested by the owner 15 December.**
- **Silph Co. (15 December, owner's plan, [notes](docs/owner_notes/2026-12-15_silph_co.md)):** new teams (Lv 36–40) and lines on every floor, TAMERS RODNEY, BEAU, BILL and TRAVIS, TAYLOR no longer battles, JOSHUA and two grunts removed, GIOVANNI Lv 41–44 with held items, JESSIE & JAMES double battle on the way to GIOVANNI's door, TRICK tutor on 2F (was THUNDER WAVE), LAPRAS Lv 35, 6F X SPECIAL → SCOPE LENS, 5F TM01 → FULL RESTORE, 7F rival Lv 40–43 with an Eeveelution and items. **Tested by the owner 15 December**; the last tweaks (rival one level down, Saffron music after GIOVANNI, {HE_SHE} text code, 3F and 5F lines) **tested 17 December**.
- **WOBBUFFET has IMMUNITY instead of SHADOW TAG (15 December, owner):** the whole species, so wild ones and the ROOST CAFE's too; WYNAUT keeps SHADOW TAG. **Not yet tested.**
- **VS SEEKER rematches, Fuchsia tier (14 December, owner, [notes](docs/owner_notes/2026-12-14_rematches_after_koga.md)):** the 30 trainers on Routes 3–18, 24 and 25 with a team in this tier follow their new teams at Lv 39–43 (JACOB 42, was 47); CHAD is a {PKMN} BREEDER there; trainers use the newest unlocked rematch team without beating the older ones first; new rematch lines for EDDIE, DILLON, JASPER, DIRK, DARIAN, TIMMY and HIDEO. **Not yet tested.**
- **OMINOUS WIND animation (14 December, owner):** purple wind streaks blow across the whole screen over the ghost background (was a WING ATTACK copy with two gusts). ***Tested (owner, 19 December).***
- **New move AIR SLASH (14 December, owner, [list](LEARNSETS.md#air-slash-14-december-2026)):** Flying, special, 75 power, 95 accuracy, 15 PP, 30% flinch, own animation; replaces RAZOR WIND on 13 POKéMON and added to 14 official learners. ***Tested (owner, 19 December).***
- **Bag SORT menu (14 December, owner, [notes](docs/owner_notes/2026-12-14_bag_space.md)):** START in the Bag sorts the open pocket by NAME, TYPE or AMOUNT (Key Items: NAME or TYPE). MEDICINE opens the Key Items flap of the Bag picture. **Tested by the owner 14 December.**
- **MEDICINE pocket and bigger Bag (14 December, owner, [notes](docs/owner_notes/2026-12-14_bag_space.md)):** fourth Bag pocket for medicine, vitamins and RARE CANDY (50 slots); Items 42 → 115, Key Items 30 → 60; every kind of item now fits. Old saves are converted when loaded. The PC's DEPOSIT ITEM can switch to MEDICINE. **Tested by the owner 14 December.**
- **DEXNAV footer (14 December, owner):** outdoors (the Safari Zone) SELECT now says ALL AREAS / THIS AREA; caves and buildings still say FLOORS / FLOOR. ***Assumed passed** (owner's playthroughs; notes review 19 December)*
- **Safari Zone rest houses (14 December, owner's dialogue, [notes](docs/owner_notes/2026-12-14_safari_zone.md#rest-houses-owners-dialogue-tested-14-december)):** new lines in all four; the east BALDING MAN gives a FOCUS SASH once. **Tested by the owner 14 December.**
- **Safari Zone encounters (14 December, owner's plan, [notes](docs/owner_notes/2026-12-14_safari_zone.md)):** new FireRed grass in all four areas (Lv 22–35, GIRAFARIG in the north); surfing and fishing use the Safari Zone's own lists (`src/data/safari_water_encounters.h`), the same in all areas; CHANSEY and TAUROS flee less, HERACROSS more (25% a turn). The DEXNAV, POKéDEX area page and Safari challenge (now 43 species) follow; the POKéDEX area page no longer reads past the end of fishing tables (a bug of the original game). **Tested by the owner 14 December.**
- **Fuchsia Gym (13 December, owner's teams):** KOGA now ARIADOS 39 (BRIGHTPOWDER), MUK 40 (LEFTOVERS), VENOMOTH 42 (SALAC BERRY since the evening of 13 December; was SMOKE BALL), WEEZING 40 (SITRUS BERRY), CROBAT 43 (POISON BARB), same moves as before; level cap stays 43. Gym trainers: PHIL KOFFING, ARBOK 38; EDGAR ARIADOS, SANDSLASH, ARIADOS 37; KIRK DROWZEE, HYPNO 38; SHAWN SCYTHER 39; KAYDEN QWILFISH 38 (its usual moves written out: Water Gun, Pin Missile, Revenge, Take Down), FORRETRESS 38 (Revenge, Iron Head, Spikes, Poison Jab); NATE HAUNTER, TENTACRUEL 38. PHIL, EDGAR and SHAWN are now NINJA BOYs (RS battle picture, Emerald overworld sprite recoloured, "suspicious" encounter music, AI level KNOCKOUT like the TAMERs and JUGGLERs). Gym guy after the win: "You're going to be the next CHAMPION. Believe it!" **Tested by the owner 13 December.** Follow-ups (13 December, night): SHAWN and NATE swapped places (SHAWN now at (2, 16), NATE at (2, 9); each spot keeps its facing and sight), so the NINJA BOYs aren't all at the top; NINJA BOYs use the JUGGLERs' encounter music (the "hiker" one) instead of "suspicious"; PHIL, EDGAR and SHAWN's lines rewritten to sound like kids, same messages. **Tested by the owner 13 December.** KOGA's VENOMOTH now holds a SALAC BERRY (not yet tested).
- **Fuchsia TVs (13 December, owner's text):** the TVs at (5, 1) in BILL's family's house (House 1) and the MOVE DELETER's house (House 3) now have messages (they had none): a SHONEN ANIME ("SHINRA TENSEI!") and a VIDEO GAME CUTSCENE ("Ninja!" / LIN KUEI). Opening lines "There's a show on TV." and "There's something on TV." chosen by Claude. ***Tested (owner, 13 December).***
- **Fuchsia round 2 (13 December, owner's plan, [notes](docs/owner_notes/2026-12-13_fuchsia_plan.md)):** move relearner moved from House 3 to the SAFARI ZONE office FAT MAN (free and unlimited after catching a TAUROS); zoo GENTLEMAN quest (donate a GIRAFARIG: it walks the old pen, 10 LUXURY BALLS); his nephew in the SAFARI ZONE office with the catch-every-Safari-POKéMON challenge and the new SHINY CHARM key item; shiny odds 1/4096 (charm about 3/4096, every new POKéMON the player meets or gets); eggs hatch at level 1; fishing guru's new lines and 10 DIVE BALLS for a FEEBAS; Fuchsia water 99% GOLDEEN (Lv 5–40) and 1% FEEBAS (Lv 20; surfing and SUPER ROD only, since the OLD and GOOD ROD slots can't be 1%); new PICNICKER line, ROCKER line without "funnier"; JANINE overworld sprite for the postgame LASS; new GIRAFARIG and nephew sprites; new ability ARMOR TAIL for GIRAFARIG (in place of INNER FOCUS); FEEBAS evolves by high friendship; debug PROGRESS > SAFARI DEX DONE. Then (13 December, owner's dialogue doc): new wording for the ROCKER, zoo GENTLEMAN, fishing guru, move relearner (plus a line for later visits) and nephew; GIRAFARIG sign at (38, 16) with its picture after the donation; the pen GIRAFARIG can be talked to through the front fence; JANINE there from the start and, after the Champion, KUNOICHI JANINE battles (ARIADOS 58, VENOMOTH 58, CROBAT 60, all with BRIGHTPOWDER and set natures), again after leaving and coming back. Debug PROGRESS > SWAP MT. MOON FOSSIL. **Tested by the owner 13 December.** Fixes after testing: JANINE moved to (40, 5); her battle picture shrunk to 85%; the Safari office relearner asks his own YES/NO after the TAUROS lines instead of playing the shared relearner introduction; JANINE centred after being beaten; the nephew is in the office from the start and points to his uncle until the GIRAFARIG is donated; the office's left bookshelf lists every Safari POKéMON with a POKé BALL beside the caught ones. **All tested by the owner 13 December.**
- **Fuchsia City first pass (12 December, owner's map edits checked by Claude):** SLOWPOKE pen moved to (18–24, 17–21) with ERIK below it and its sign at (23, 21); the old pen at (33–41, 12–16) is left empty for a planned quest (GENTLEMAN at (37, 17), no script yet); LAPRAS sign at (14, 22); hedges, fences and the bottom-right pond fence removed. New NPCs: ROCKER at (30, 35) on the ledge, SCIENTIST at (6, 11) by the fossil display, NEST BALL item at (2, 5) (`FLAG_0x0B5`), now a normal item ball (stays on the map if the bag is full). The new lines use the game's "…" character. The SCIENTIST now says "LORD HELIX! …" without turning when the display holds OMANYTE (you took the DOME FOSSIL); the KABUTO line is unchanged.
- **Route 18 (12 December, tested by the owner 12 December, owner's plan, [notes](docs/owner_notes/2026-12-12_route18.md)):** BIRD KEEPERS JACOB (Murkrow, Fearow 35), RAMIRO (Dodrio 37) and WILTON (Noctowl, Xatu, Dodrio 35) with new "SCRAW" lines and rematch intros; JACOB 2 and 3 rematch teams (Murkrow, Fearow 47 / 53); new FireRed grass (Doduo 30%, Raticate 25%, Koffing 20%, Fearow 10%, Ariados 10%, Dodrio 5%; Lv 24–30; no Weezing); gatehouse 2F trade is now HADEN's DUNSPARCE "DRILLER" for a GRANBULL (was LICKITUNG for GOLDUCK); new RICH BOY, LASS and YOUNGSTER lines upstairs.

- **Timer box fix (12 December, late):** the box is made again only once you have control (and during the countdown), so it no longer covers the reopened start menu after the POKéMON screen or shows cut off right after loading a save.
- **Time trial six tiers and CYCLIST CHAD (12 December, evening):** prizes SALAC BERRY (under 0:40), 10 QUICK BALLS (0:28), ROCKY HELMET (0:25), NINJASK (0:23), CHOICE SCARF (0:21), MASTER BALL (0:19); TIMER BALL for a handed-in run with no new prize; prize list as a small paper note drawn on the Route 18 gatehouse counter (2, 9) (the gatehouse has its own copy of the room for it); debug TRIAL BEST is now 0:18. New Route 17 trainer CYCLIST CHAD at (19, 26) (PONYTA, DODRIO, DONPHAN 32; sight 6; looks around), using RAUL's old trainer number.
- **Cycling Road time trial (12 December, tested by the owner the same evening apart from save and reload):** the Route 16 gatehouse CLERK offers it after the gears; walk-out and 3-2-1-GO on Route 16; timer box top right, paused whenever you can't move; finish on Route 17's last row; new Route 18 gatehouse clerk takes the time and gives ROCKY HELMET (under 0:40), a level 30 NINJASK (under 0:28) and CHOICE SCARF (under 0:21); leaving Routes 16–17 mid-run cancels it ([notes](docs/owner_notes/2026-12-12_time_trial.md)).
- **Route 13 BIKER JARED (11 December, tested):** after battle: "That's right! My favorite POKéMON is TANGELA!"
- **Route 14 last bits (10 December, tested):** the ROOST sign at (7, 26) is now a real sign (route-sign tile plus a sign event, like other signs) instead of a sign sprite; PICNICKER at (11, 25) talks about the cafe's MILKSHAKES; the cafe PIDGEY's line says "This PIDGEY".
- **ROOST CAFE follow-ups (10 December, tested):** a select beep between the ROCKETS' lines; the SCIENTIST says "it hatched into a TOGEPI"; the defeated JESSIE & JAMES stand where they started instead of at the screen edge (`OpponentHandleTrainerSlide`); debug menu PROGRESS > CLEARED SILPH CO.
- **JAMES's colours in the ROOST CAFE (10 December, tested):** he showed in JESSIE's palette (both used the one special palette slot); JESSIE now uses the pink slot.
- **Debug menu PC (10 December, tested):** a PC option that opens the usual PC menu (boxes, your item PC, PROF. OAK's rating, Hall of Fame) anywhere.
- **ROOST CAFE people (10 December, tested 10 December):** everyone's dialogue; PIDGEOT's shop with the new ACAI BOWL (Full Heal, ¥800), SMOOTHIE (Max Ether, ¥800) and COLD BREW (Max Elixir, ¥1800); ¥200 MILKSHAKE heal; GYARADOS → HITMONCHAN card trade; TAILWIND tutor (new tutor move, 41 species from Gen 9 and Pokémon Champions); TOGEPI EGG and Johto starter reward; JESSIE, JAMES and MEOWTH scenes and their double battles ([notes](docs/owner_notes/2026-12-09_route14_cafe.md)).
- **DEXNAV opening flash** fixed, **Route 14 sign** reads on walk-in, **LUKAS's BLASTOISE** moveset (10 December).
- **Route 14 trainers and grass (10 December, tested):** new bird-cult teams and lines, RIPLEY, JANICE and LUKAS, three trainers removed, SHARP BEAK ball, cafe sign, bird-only grass ([notes](docs/owner_notes/2026-12-10_route14.md)).
- **Route 14 cafe (outside and empty room):** own Route 14 tileset, cafe at (7–11, 19–23), grass patch removed, ZINC moved ([notes](docs/owner_notes/2026-12-09_route14_cafe.md)).
- **Level-up rebuild:** most rebuilt families beyond the spot checks (starters, Butterfree, Beedrill, Meganium).
- **Fae Voice for every Fairy type:** Mr. Mime, Togepi, Togetic, Snubbull, Granbull, Azurill and Mawile, plus the Whismur line, can now use TM15.
- **Quick escape:** no box when it should not appear.
- **Fairy move special cases:** Drain Kiss against Liquid Ooze, Fae Voice against Soundproof, and opponents using the spread moves.
- **Multi-hit moves:** the new odds and accuracy.
- **Reworked animations:** Bulldoze (dirt mound under the user removed after your test), Wild Charge and the Shell Smash shell break.
- **Four support moves:** Quiver Dance, Shell Smash, Aurora Veil and Tailwind.
- **Five-turn weather abilities:** Drizzle, Drought, Sand Stream and Snow Warning.
- **Ability fixes:** Solar Power's HP cost, hail immunity for Ice Body and Snow Cloak, the second-ability setting for trainers, and Seel's type.
- **Brock's Geodude** having Sturdy, and caught Slugma showing Magma Armor.
- **Other AI fixes:** healing when hurt, Soundproof, immunities and the new weather abilities. The Physical/Special and Facade decisions were not checked one by one.
- **Double battle switching fix (BUG-19):** too rare to check reliably in game.

Step-by-step checks are in [TODO.md](TODO.md#waiting-to-be-tested).

## Timeline

| When | Main work (from commit messages) |
|---|---|
| May–Aug 2024 | RavePossum's dynamic multichoice (merged September 2024) |
| 5–10 Sep 2024 | Evolution methods, Pallet Town expansion, Poryscript, Physical/Special split and icons, EXP on catching, Rare Candy man, new Pallet homes |
| 11–17 Sep 2024 | National Dex checks changed and Dex enabled from the start, Viridian expansion, House of Nuzlocke, Pewter berry house and shop, first new moves, Nugget Bridge double battles, B-to-Run |
| 22 Sep 2024 | Vermilion changes, fossil revival |
| 22–25 Feb 2025 | Berry houses, rain, Milotic evolution, Pokémon Tower basement, Celadon shops, Route 2 trainer, Saffron and Cerulean battle houses, Fuchsia item ball |
| 3–5 Mar 2025 | More new moves, Pokémon type changes |
| 9–15 Jul 2025 | Learnsets, new abilities, move relearner, Cinnabar expansion, elemental punch tutors, Route 5 revamp |
| 16–29 Jul 2025 | Seafoam Resort, wild encounters, Boomburst, Night Slash, Snow Cloak, Johto learnsets |
| 28 May 2026 | Encounters, collision fixes, gym leader updates (Koga, Erika, Surge "UNTESTED") |
| 26 Nov 2026 | Trainer, learnset and TM edits ("cant remember") |
| 26–27 Nov 2026 | Claude-assisted changes (below) |

## Your changes (`master`)

### Battle and mechanics
- Physical/Special split, with category icon.
- Eight new abilities: Solar Power, Super Luck, Technician, Ice Body, Iron Fist, Reckless, Snow Warning (including permanent hail), Snow Cloak.
- Damage formula edits: type items, Thick Fat, weather and Flash Fire (see [DESIGN.md](DESIGN.md#battle-mechanics)).
- Removed Sky Attack's high critical-hit rate.
- EXP when catching; display fix for the Pokédex page after a catch.
- B moves the cursor to RUN in wild battles (removed 27 December, owner).
- Victory music condition changed (was faulty; fixed on `claude-edits`, BUG-06).
- EV limit per stat 255 → 252; vitamin limit 100 → 252.
- TMs made reusable.

### Progression
- National Dex enabled on receiving the Pokédex; former National Dex gates now check game clear.
- National Dex evolution block removed from the evolution scene.
- No trade evolutions; many level changes; six items now usable for evolution.
- New game PC now contains Potion, 99 Rare Candy, 99 Master Ball, TM03, Dragon Scale, 99 Nugget and 99 Max Repel (testing items; removed on `claude-edits`).

### Content
- 25 of the 46 new moves, and changes to 62 original moves.
- All of the species, learnset and TM compatibility changes below (level-up lists were later reset on `claude-edits`).
- 18 new maps, expanded towns, new characters, shops and gifts (see [DESIGN.md](DESIGN.md#world)).
- Trainer changes and new trainers.
- Wild encounters in 67 FireRed areas, plus tables for Pewter City, Pokémon Tower B1F and Seafoam Resort. LeafGreen tables unchanged.
- Test characters in Pallet Town: Giovanni (grants the Fuchsia gym flags) and a chef (gives Leftovers and marks the game cleared). Pallet Town also has doors to the other towns (test shortcuts). The characters and doors are removed on `claude-edits`.

### Code, tools and project files
- Poryscript added (`tools/poryscript/`, Makefile rule, 32 `.pory` map scripts).
- Dynamic multichoice script commands (RavePossum).
- Move tutor compatibility widened to fit new tutors.
- New map section "Seafoam Resort"; new flag `FLAG_0x900`; flags `0x0AF`–`0x0B8` put to use.
- Hoenn leader and Elite Four trainer pictures commented out; trainer numbers 83–88 reused.
- Screenshots and save states committed to the repository root.

## Claude-assisted changes (`claude-edits`)

- **Route 20 trainers and map (19 December, owner):** DARRIN REMORAID 39, MANTINE 41; SHIRLEY KINGDRA 41; IRENE VILEPLUME, NIDOQUEEN 40; NORA CLOYSTER, BLASTOISE 40; PICNICKER MISSY TOGETIC, TANGELA, AIPOM, WIGGLYTUFF 39; MELISSA SEAKING, STARMIE, SEADRA 40; TIFFANY SEAKING 41 (raised from 35 after testing, 20 December). SWIMMERS BARRY and DEAN and BIRD KEEPER ROGER removed (map objects and VS SEEKER entries; scripts, text and parties stay unused). Rematches now match the new teams (owner): DARRIN OCTILLERY 50, MANTINE 52 (was SEADRA 52 ×4; REMORAID evolved for the rematch); MELISSA SEAKING, STARMIE, SEADRA 49 (was POLIWHIRL, SEAKING); MISSY the same four at 49 and 54 (were SEAKING ×2). Dialogue unchanged. The owner's SEAGALLOP boat at (72, 2) is gone and the four sea-rock tiles above it (70–73, 0–1) are back to vanilla; the owner's opening in the rocks west and south of the west Seafoam island stays, so you can skip Seafoam Islands and surf on to Cinnabar (owner). Tested by the owner 20 December.
- **Route 20 surfing (19 December, owner's table):** REMORAID 25–40 (40%), TENTACOOL 30–40 (20%), SEEL 30–40 (20%), HORSEA 31–34 (15%), DRATINI 31–34 (5%); was TENTACOOL 5–40 in every slot. Surf rate stays 2; fishing waits for the water pass. Tested by the owner 20 December.
- **SCORCH SAND animation (19 December, owner remembered something off):** the sand is tinted orange-hot, and the flames now start while the sand lands, with the target shaking sideways and flashing orange; before, plain brown Sand Attack dirt finished, then the flames played separately with no reaction from the target (it read as two moves). Tested by the owner 20 December.
- **SCORCH SAND tutor (19 December, owner's idea, placement and lines):** the owner's beach SWIMMER on Route 19 (9, 12) teaches SCORCH SAND once, after all seven Route 19 trainers are beaten (`CountUnbeatenTrainersOnMap`, as on Route 25). First talk gives her full speech, later talks the short "still SWIMMERS" line (`FLAG_ROUTE19_SCORCH_SAND_INTRO`); taught sets `FLAG_TUTOR_SCORCH_SAND`. Claude wrote the "Which POKéMON should learn SCORCH SAND?" prompt. New tutor slot 25 (the Two Island starter moves moved to 26–28). Learners (owner's rule: Gen 9, Champions and Legends Z-A, no regional forms), 29: CHARIZARD, SANDSHREW, SANDSLASH, NINETALES, DIGLETT, DUGTRIO, ARCANINE, RHYHORN, RHYDON, MAGMAR, FLAREON, MOLTRES, MEW, TYPHLOSION, MAGCARGO, ENTEI, HO-OH, BLAZIKEN, NUMEL, CAMERUPT, TORKOAL, TRAPINCH, VIBRAVA, FLYGON, GROUDON, STEELIX, HOUNDOOM, CUBONE, MAROWAK. Once taught, it is also in the Celadon Game Corner prize room for 2,000 COINS (owner, 19 December). Tested by the owner 20 December.
- **Route 19 trainers (19 December, owner's teams):** RICHARD TENTACOOL, SHELLDER 33; REECE POLITOED 35; DAVID GOLDEEN, CLOYSTER, SEAKING 38; MATTHEW CROCONAW, FERALIGATR 40; LIA & LUC GOLDUCK, KINGLER 40; ANYA SEAKING, OCTILLERY 40; CONNIE WARTORTLE, VAPOREON 40. SWIMMERS TONY, DOUGLAS, AXLE and ALICE removed (map objects and VS SEEKER entries; scripts, text and parties stay unused). Dialogue unchanged. MATTHEW's post-game rematch is now FERALIGATR, FERALIGATR 49 (was POLIWHIRL, POLIWRATH; his CROCONAW evolved for the rematch); the other six have no later team. Tested by the owner 20 December.
- **Route 19 surfing (19 December, owner's table):** TENTACOOL 25–40 (40%), SHELLDER 34–38 (20%), STARYU 34–38 (20%), HORSEA 31–35 (15%), SEADRA 41–43 (5%); was TENTACOOL 5–40 in every slot. Surf encounter rate stays 2. Fishing is left for the later water pass (owner). Tested by the owner 20 December.
- **BUTCH & CASSIDY tweaks (12 December, tested by the owner 12 December):** CASSIDY says "BOSS" in capitals; in the gatehouse the ROCKETS face left as they go out of the west door; the gatehouse guard and his no-bike triggers moved two squares left (guard at (4, 16)).
- **BUTCH & CASSIDY fixes (12 December, tested):** in the Route 16 gatehouse the player now walks to the centre of the carpet facing up before the scene, and the ROCKETS leave along row 10; the Route 18 battle no longer breaks the player's movement afterwards (BUG-22). The Route 18 scene also starts when coming up from the Route 18 side (row 6), with its own escape route east.
- **Cycling Road follow-ups (12 December evening, tested):** gatehouse rearranged (CLERK behind the upper counter, guard behind the lower one, ROCKETS across from the CLERK; scene from either side, they always leave by the west door); Route 18 lines ("that kid who keeps wrecking our plans!", "Get lost!"), they leave down then east; BUTCH & CASSIDY picture centred on the defeat slide-in; cycling theme on Cycling Road only. Speed unchanged (already Emerald's MACH BIKE top speed).
- **BUTCH & CASSIDY and bike gears (12 December, tested, owner's plan, [notes](docs/owner_notes/2026-12-12_butch_cassidy.md)):** they steal the BIKE PARTS from a new CLERK in the Route 16 gatehouse; double battle on Route 18 (Raticate, Hitmontop, Cloyster, Tentacruel 34, combined battle picture); returning the parts gives the BICYCLE two gears (B switches; fast gear = downhill speed; not on the slope). New overworld sprites BUTCH and CASSIDY, class "BUTCH &", debug PROGRESS > BIKE QUEST DONE (was BIKE GEARS; also gives the BICYCLE).
- **Cycling Road fixes (12 December, tested by the owner 12 December):** Celadon's copy of Route 16's Cut tree pointed at object 7, which became JED when LAO and KOJI were removed (a stray JED stood at the tree and started the couple's battle); now object 5. The Cycling Road gates check for the BICYCLE in the bag instead of the BIKE SHOP flag; `ForcePlayerOntoBike` mounts from any on-foot state (running included). Riding sideways on the slope is as fast as riding down (`BikeTransition_Uphill`, `src/bike.c`). Debug menu: PROGRESS > BEAT RTE 16-17 TRAINERS; the debug BICYCLE sets `FLAG_GOT_BICYCLE`.
- **Route 17 trainers and grass (12 December, tested by the owner 12 December, owner's plan, [notes](docs/owner_notes/2026-12-12_route17.md)):** VIRGIL is CYCLIST VIRGINIA, BILLY is CYCLIST BIANCA, ISAIAH and NIKOLAS CYCLISTS, WILLIAM is CYCLIST NIKKI, with new teams and lines; JAMAL, ZEEK, JAXON and WILLIAM new teams (ZEEK and WILLIAM new lines); RAUL and COREY removed; ISAIAH 2 and JAXON 2 rematch teams; new grass (Doduo, Ponyta, Raticate, Fearow, Koffing, 20% each).
- **Route 17 obstacle course (12 December, tested by the owner 12 December, [draft](docs/owner_notes/2026-12-12_route17_course_draft.png)):** rows 30–122 of Cycling Road rebuilt: fence slalom, pond chicane, tall-grass vs fence-weave fork, dead-end pocket with the hidden RARE CANDY; signs and three hidden items moved.
- **RICH BOY sprite (12 December, not yet tested):** Emerald's RICH BOY overworld (`OBJ_EVENT_GFX_RICH_BOY`, shared white palette) replaces the YOUNGSTER sprite for DAN (Route 25), JUSTIN (Route 12) and CHESTER (Route 15).
- **CYCLIST sprites (12 December, tested by the owner 12 December):** new overworld sprites `OBJ_EVENT_GFX_CYCLIST_M` (gold helmet, shared blue palette) and `_F` (shared pink palette) from Pokémon Emerald, for use in Porymap; trainer class TRIATHLETE renamed CYCLIST, with the RS cycling triathlete battle pictures.
- **Route 16 (12 December, tested by the owner 12 December, owner's plan, [notes](docs/owner_notes/2026-12-12_route16.md)):** new teams and lines for LUKE (Muk 33), RUBEN (Shellder, Cloyster 32), HIDEO (five Grimer/Koffing/Weezing 31) and CAMRON (Sneasel, Magneton 32); LAO and KOJI removed; rematches RUBEN 2 and CAMRON 2 updated; new FireRed grass (Pidgey, Meowth, Pidgeotto, Snubbull, Persian, Granbull, Eevee; no Doduo, Ponyta or Pinsir); gatehouse AIDE gives the AMULET COIN for 20 species (was 40).
- **Route 15 (12 December, tested by the owner 12 December, owner's plan, [notes](docs/owner_notes/2026-12-12_route15.md)):** new teams for all eight trainers left (Lv 32–36); CHESTER now a RICH BOY, ALEX a HIKER, CELIA is CAMPER JOE, GRACE a double battle; EDWIN, KINDRA and ERNEST removed; new FireRed grass (Gligar, Pidgeotto, Venonat, Venomoth, Scyther, Pinsir, Ditto; Mr. Mime no longer wild); Route 7 Scyther → Aipom; Route 12 gets Scyther 10% (Poliwhirl 20% → 10%); TM18 ball moved to Route 12 in TM48's place; BUG CATCHER gives TM48 for catching every Route 15 grass POKéMON; HOUSE OF ELEMENTS text and door fixed; gatehouse COOLTRAINER gives the ASSAULT VEST for beating every trainer on Routes 12–15; gatehouse PICNICKER and binoculars change once ARTICUNO is caught (`IsSpeciesCaught`); the AIDE gives TM30 SHADOW BALL instead of the EXP. SHARE. Later the same day: HOUSE OF ELEMENTS sign made a normal map sign, HIKER ALEX and PICNICKER BECKY lines (BIKER gang gone), nature changer confirmation reworded ("Its nature will be ADAMANT", not "a ADAMANT").

### Trainer AI
| Change | In-game status |
|---|---|
| Trainer AI in three levels by trainer class; 364 trainer entries moved up, none down | Tested |
| Opponents send out the best matchup (Levels 2 and 3) or go in team order (Level 1) | Tested |
| Level 3 trainers save the last Pokémon in their team for last | Tested |
| Trainer AI uses the Physical/Special split; Facade and sandstorm/hail stalling mistakes corrected | Battles tested with nothing odd; these decisions not checked one by one |
| Faster bosses use healing moves when hurt; Sp. Atk-lowering logic checks Sp. Atk | Partly tested (Misty's Starmie uses Recover) |
| Trainer AI accounts for Soundproof against Boomburst and Hyper Voice, immunities against Overheat-type moves, and new weather abilities | Not yet tested |
| Level 3 trainers switch out when nothing they have can affect your Pokémon and a teammate can | Tested |
| Double battle enemy switching slip fixed (BUG-19) | Not yet tested |
| Trainer AI no longer uses Dragon Rage on Pokémon immune to it | Tested |
| Trainer AI recognises Snow Warning's hail | Not yet tested |
| Level 3 trainers also favor Sunny Day with Chlorophyll when slower, and Hail when it opens up Aurora Veil | Not yet tested |

### Battle
| Change | In-game status |
|---|---|
| Evolution after catching | Tested |
| Sandstorm and hail defence boosts; Solar Power respects Cloud Nine and Air Lock; only Blizzard never misses in hail | Tested |
| Drizzle, Drought, Sand Stream and Snow Warning set five turns of weather instead of lasting the whole battle | Not yet tested |
| Solar Power costs 1/8 of max HP at the end of each turn in sun | Not yet tested |
| Ice Body and Snow Cloak holders take no hail damage (BUG-17) | Partly tested (Snow Cloak) |
| Trainer Pokémon can be given their second ability. Brock's Geodude uses it for Sturdy | Not yet tested |
| Seel is a pure Water type again | Not yet tested |
| Eleven abilities added: Adaptability, Skill Link, Sniper, Tinted Lens, Sand Rush, Download, Sap Sipper, Moxie, Sheer Force, Multiscale and Regenerator. No Pokémon had them when they were added. Trainer AI updated to allow for them | Tested; trainer AI decisions not checked one by one |
| Sturdy also leaves its Pokémon with 1 HP after a hit that would knock it out from full HP. Trainer AI updated to match | Tested; trainer AI decisions not checked one by one |
| Magma Armor also takes in Water moves and heals from them, like Water Absorb. Trainer AI updated to match, and now allows for Water Absorb when choosing its next Pokémon | Tested; trainer AI decisions not checked one by one |
| Treecko, Torchic and Mudkip families rebuilt; Cubone and Marowak have Battle Armor in place of Lightning Rod | Tested (owner, 19 December) |
| Poochyena, Zigzagoon and Wurmple families rebuilt; Mightyena can have Moxie and Beautifly Tinted Lens | Tested (owner, 19 December) |
| All remaining Generation 3 lists rebuilt (Lotad through Deoxys). Full lists for Ludicolo, Shiftry and Delcatty; Azurill's list extended; Ninjask gets Aerial Ace and X-Scissor; Breloom Seed Bomb and Drain Punch; Bagon line gets Dragon Rage and earlier Dragon Breath; Aron line Rock Tomb; new evolution moves for Pelipper, Masquerain, Claydol, Milotic, Vibrava, Flygon, Camerupt, Altaria, Dusclops, Slaking, Swalot, Exploud, Gardevoir, Shelgon, Salamence, Glalie, Ninjask and Breloom. No ability changes | Tested (owner, 19 December) |
| Lightning Rod works as in the newer games: Electric moves aimed at the holder do nothing and raise its Sp. Atk. It still draws Electric moves in double battles. Trainer AI updated to match | Tested |
| Slugma and Magcargo no longer have Water Absorb; Magma Armor is their only ability. A species with one ability now always shows it, including Pokémon caught when it had two | Not yet tested |
| Quick escape: hold B as a wild Pokémon slides in to be asked about escaping | Partly tested (all but the no-box cases) |
| Generation 9 rules (4 December): ELECTRIC types can't be paralysed (THUNDER WAVE, GLARE and the like say it doesn't affect them; BODY SLAM, STATIC and similar simply don't paralyse); GRASS types are immune to POISONPOWDER, STUN SPORE, SLEEP POWDER, SPORE and COTTON SPORE. The AI avoids both | Not yet tested |
| MEGA KICK 110 power, 85 accuracy (was 120, 90) (4 December) | Not yet tested |
| TM15 FAE VOICE for the Human-Like egg group (4 December): ABRA line, MACHOP line, DROWZEE, HYPNO, HITMONLEE, HITMONCHAN, HITMONTOP, JYNX, ELECTABUZZ, MAGMAR, SPINDA, SABLEYE, MAKUHITA, HARIYAMA, CACNEA, CACTURNE, MEDITITE, MEDICHAM, VOLBEAT, and the babies SMOOCHUM, ELEKID, MAGBY, TYROGUE (MR. MIME and ILLUMISE already had it) | Not yet tested |

### Fairy type
| Change | In-game status |
|---|---|
| Fairy type with the Generation 6 matchups; Steel no longer resists Ghost or Dark | Tested |
| 18 Pokémon become Fairy; Charm, Sweet Kiss and Moonlight are Fairy moves | Tested |
| Fairy label and TM disc color; Fairy added to the Pokédex type order and the trade board; Hidden Power cannot be Fairy | Partly tested (trade board and Hidden Power not checked) |
| Clefable: Defense and Sp. Def set to Generation 6 (90→73, 95→90) | Tested |
| Noctowl Speed 70 (your `master` value was 60; the original is 70) | Tested |
| One Pokédex: the Kanto-only list is gone, NUMERICAL MODE lists every Pokémon, the counts are just SEEN and OWNED, and Oak and the rival no longer say "NATIONAL" | Assumed passed (19 December review) |
| Pokédex has two more pages after the area page: level-up moves and the evolution family (unseen Pokémon shown as ?????) | Assumed passed (19 December review) |
| Pokédex BASE STATS page, between the area page and the level-up moves: HP, ATTACK, DEFENSE, SP. ATK, SP. DEF and SPEED with bars (red below 50, orange 50–79, lime 80–109, green 110 and up), the TOTAL, and the Pokémon's abilities. Any Pokémon you've seen | Tested |
| Pokédex entry pages (entry, area, BASE STATS, moves, evolution): START closes the entry and goes back to the list; SELECT plays the cry (it was START); the footer shows START EXIT and SELECT CRY | Assumed passed (19 December review) |
| Pewter Museum 2F PIKACHU request: the balding man asks you to catch a PIKACHU for his daughter (VIRIDIAN FOREST). Give him one from your party (not your only Pokémon; a held item goes back to the Bag) for a LIGHT BALL, the game's only one; the PIKACHU then stands beside the girl, and both have new lines. Specials `PartyHasSpecies` and `GiveAwayPartyMon` | Tested |
| Pewter Museum 1F: the owner's new scientist (by the KABUTOPS fossil) is a fossil researcher from HOENN. Show him a KABUTOPS for a CLAW FOSSIL, an OMASTAR for a ROOT FOSSIL (each once; it only has to be in your party). These were the game's missing sources for both fossils | Tested |
| Pewter Museum 2F: girl faces her PIKACHU | Tested |
| Lileep and Anorith evolve at level 28 (were 40), matching Omanyte and Kabuto | Tested |
| PC: MOVE POKéMON is now the first choice (order: MOVE POKéMON, WITHDRAW, DEPOSIT, MOVE ITEMS, SEE YA!) | Tested |
| Rapid Spin raises the user's Speed by one stage after hitting (Generation 8); description updated | Tested |
| Pewter City: the owner's new picnicker (by the museum) says people walk past the museum but there may be new things inside | Tested |
| Pewter Museum 2F old man: longer moon-landing speech (Aldrin, Armstrong, Collins, Nixon, Watergate, "Think NIXON had a GRIMER or something?"), owner's text with caps and line breaks fixed | Tested |
| New overworld sprites HOPPIP, SKIPLOOM and JUMPLUFF (from the Johto overworld sheet by Dragoon, TSR), left of the berry shop lady in the Pewter, Vermilion and Celadon Berry Houses, bobbing in place (walking on the spot, facing down; the owner tried standing still first); talking plays the cry | Tested |
| HOPPIP, SKIPLOOM and JUMPLUFF moved to the right of the berry shop ladies (tile 5,2) | Assumed passed (19 December review) |
| Route 2 wild Pokémon one level higher: PIDGEY 4/5, RATTATA 4/5, VULPIX 4, HOOTHOOT 5, HOPPIP 6, MANKEY 5–6 | Assumed passed (19 December review) |
| Pewter City hiker: MT. MOON has "POKéMON like PARAS and CLEFAIRY" (ONIX no longer lives there) | Assumed passed (19 December review) |
| Mt. Moon (1 December): wild levels up on 1F (ZUBAT 8–10, GEODUDE 8–10, TEDDIURSA 11, PHANPY 11, PARAS 8–10, CLEFFA 10, CLEFAIRY 15 at 1%) and B2F (ZUBAT 9 and 11, TEDDIURSA and PHANPY 11; the rest unchanged); B1F unchanged. Youngster JOSH and Bug Catcher ROBBY replaced by Ruin Maniacs MOONY and REMUS (same trainer numbers and beaten flags, FireRed Ruin Maniac picture, HIKER overworld sprite and encounter music, new moon and dig-site lines); new teams for all 12 trainers except Lass IRIS and the first Rocket Grunt | Tested (Dunsparce's Rollout then swapped for Rage) |
| Cerulean City (1 December): Battle House trainers replaced by SCHOOL KID SHELLY, KINDLER KEVIN and GUITARIST GALE, now double battles (same trainer numbers and beaten flags; Little Girl, Fat Man and Rocker overworld sprites); Battle House scripts tidied (clerk text kept) | Tested 1 December |
| Cerulean City: the Berry Powder man (House 5) now sells ENERGY POWDER, ENERGY ROOT, HEAL POWDER and REVIVAL HERB at their usual prices instead of the Powder Jar and Berry Crush exchange; a woman there warns the herbs are bitter (they do lower friendship); the Berry Crush rankings board now says Berry Crushing was discontinued; a boy outside points to the shop | Tested 1 December |
| Cerulean City: a Picnicker beside the Cut tree complains about the city planning; the city's Cut tree now stays cut (`FLAG_CUT_TREE_CERULEAN`, was `FLAG_0x0B6`); the policeman is now OFFICER JENNY with her own sprite (`OBJ_EVENT_GFX_OFFICER_JENNY`, shrunk from the owner's sheet) | Tested 1 December |
| Misty: Corsola 21, Psyduck 20, Starmie 23 with an ORAN BERRY (new moves); Swimmer LUIS: Horsea 18, Seel 18 | LUIS tested; Misty not yet tested |
| Rival: Route 22 (first fight) Pidgey 9 and starter 9 with their normal moves; Cerulean Pidgeotto 18 (SHELL BELL), Abra 15 (Teleport only), Eevee 17, starter 18 (ORAN BERRY), normal moves; his line after the Cerulean fight now says BILL gave him a rare POKéMON | Tested 1 December |
| Cerulean City House 3: the old woman LOLA now trades IGGLYBUFF "MELEE" (OT LOLA, DONTAE's old ID kept, no FAB MAIL) for a SMOOCHUM instead of DONTAE's JYNX for POLIWHIRL, with her own baby-loving lines; her husband's line points to her (`INGAME_TRADE_IGGLYBUFF`, `FLAG_DID_MELEE_TRADE`, renamed from the Jynx ones) | Tested 1 December |
| Cerulean "Always Been Here" house: move relearner removed; a woman now sits across the table from the HIKER ("sometimes a house is just a house"). The only relearner left is in Fuchsia | Tested 1 December |
| Cerulean City follow-ups (1 December): the Picnicker faces up; the Battle House clerk says every battle there is a double battle and needs two POKéMON; a SUPER NERD in its lower left says the room's design looks familiar; a COOLTRAINER in the POKéMON CENTER (above and left of the GENTLEMAN) tells you to hold B when talking to the nurse; LOLA's husband thanks you after the trade; the herb shop's woman is now an old woman sitting on the chair by the lower table | Assumed passed (19 December review) |
| SHELLDER is Water/Ice (was Water) | Not yet tested |
| Route 24 (1 December): Nugget Bridge back to single battles with new teams; SHANE now a double battle; the item ball gives TM15 FAE VOICE instead of TM45 WILL-O-WISP (both still sold in Celadon); new wild table (Snubbull, Mareep, Bellsprout, Oddish 20% each; Abra, Houndour 10%) | Tested 1 December |
| Route 25: FRANKLIN removed; new teams for every trainer; YOUNGSTER DAN is now RICH BOY DAN (`TRAINER_RICH_BOY_DAN`), YOUNGSTER CHAD and LASS HALEY are {PKMN} BREEDERS (`TRAINER_PKMN_BREEDER_CHAD`, `_HALEY`; MAN and WOMAN sprites) with new lines; FLINT a double battle; new wild table (Snubbull, Houndour, Bellsprout, Oddish 20% each; Abra 10%, Mareep 9%, Flaaffy 1%); a SCIENTIST at (60, 10) gives a SUN STONE once (`FLAG_GOT_SUN_STONE_ROUTE25`), with an OCTILLERY beside him (new overworld sprite `OBJ_EVENT_GFX_OCTILLERY`, cut from the owner's Johto sheet by Dragoon) | Tested 1 December |
| BILL mentions the portable PC he is working on when you return after the S.S. Ticket | Tested 1 December |
| Talking to an overworld POKéMON marks it as seen once you have the POKéDEX (dolls excluded); Pallet's Beauty and POLIWRATH appear only after the POKéDEX | Tested 1 December |
| Cerulean City House 4: the TV shows a steamed hams sitcom (its own sign, so other TVs are unchanged) | Tested 1 December |
| Routes 24 and 25, the Sun Stone scientist and OCTILLERY, BILL's portable PC line, seen-on-talk and the steamed hams TV | Tested 1 December |
| The battle move menu shows HIDDEN POWER's real type and power (was Normal and ---); new `GetHiddenPowerPower` in `src/battle_script_commands.c` | Assumed passed (19 December review) |
| Cerulean's city-planning Picnicker no longer mentions the 90's; Rocket Grunt 5 (the dig house's back yard) has Machop and Drowzee at 20 (were 17) | Assumed passed (19 December review) |
| TM15 FAE VOICE: now learnable by the whole Fairy egg group (added Hoppip, Skiploom, Jumpluff, Shroomish, Breloom, Roselia, Plusle, Minun, Snorunt, Glalie, Castform) | Not yet tested |
| DEXNAV, step 1 (1 December): new key item (text version, no icons yet) showing the current map's wild POKéMON by method with levels, chances and OWN/SEEN; opened from the BAG or with R. R no longer switches auto run (use OPTIONS); the notice in the player's room no longer mentions R. Get it from the debug menu (ITEMS, BICYCLE + DEXNAV) until BILL's Vermilion event exists | Tested 1 December (caves, routes, indoors, cities) |
| DEXNAV colours: title text now white with a dark shadow; footer text drawn on grey (no white boxes) | Assumed passed (19 December review) |
| DEXNAV: floor or part in the title for split places, and SELECT for an ALL FLOORS view (best chance "UP TO X%", whole-place CAUGHT count) | Tested 2 December |
| DEXNAV step 2 (2 December): POKéMON icons on every row (? for unseen), six rows; one-line bottom bar in white on dark grey (the hint line and B: EXIT were dropped to make room) | Tested 2 December; tall icons on the last row (ONIX) went over the bottom bar, so the list moved to its own background behind the bar (tested 2 December) |
| DEXNAV step 3 (2 December): BILL catches up with you at Vermilion's north entrance and gives the DEXNAV (owner's dialogue); flag `FLAG_GOT_DEXNAV` (0x0BE); skipped if you already have it | Tested 2 December |
| New-game controls guide (2 December): B also says "Hold it to run"; L and R now describe the second registered item and the DEXNAV instead of the removed help menu | Tested 2 December |
| Route 5 local card shop room (2 December): new secondary tileset `card_shop` (`gTileset_CardShop`, was the owner's empty `test` tileset) converted from Team Aqua's Alternative Pokecenter tileset, recoloured to wood and green, with new card-shop pieces (play tables with cards, binder shelf, poster, cards in the display case; the register and booster display on the counter were removed at the owner's request); the room is 13x11 on its own brighter copy of the wood floor (the shared indoor floor is unchanged). Built by `dev_scripts/card_shop/export.py`. Credits in [CREDITS.md](CREDITS.md) | Tested 2 December |
| Cerulean City: TM11 SUNNY DAY item ball in the bottom-right corner of the southwest grass (14, 34); the Safari Zone East ball that held TM11 now holds TM36 SLUDGE BOMB (owner, 2 December). Route 5 grass (FireRed): MEOWTH 12–15 30%, PIDGEY 15 20%, FARFETCH'D 15–16 20%, PSYDUCK 15–16 20%, LICKITUNG 16 10%. Route 25 breeder CHAD's after-battle line points to breeding at the Route 5 DAY CARE | Tested 2 December |
| Route 5 people (owner's lines): the PICNICKER at (20, 9) talks about the new CARD SHOP, the BEAUTY near the bottom about the DAY CARE taking two POKéMON and EGGS; a fidgety LITTLE BOY walking left and right at (18, 27) gives 5 QUICK BALLs once (`FLAG_GOT_ROUTE5_QUICK_BALLS`) and has another line afterwards. Route 5 now has `scripts.pory` | Tested 2 December |
| Route 5 DAY CARE breeds (owner, 2 December): the DAY-CARE MAN inside takes two POKéMON (the Four Island day care's script and storage, his own first line), and a DAY-CARE LADY (WOMAN_3) at (21, 26) outside hands over EGGS. A POKéMON left with the old one-POKéMON day care is still handed back the old way. Scripts in `data/scripts/day_care.inc` and Route 5's `scripts.pory` | Tested 2 December |
| Five Island Rocket Warehouse: the ball that held a second TM36 now holds a PP UP (owner, 2 December). Route 5 signs: "TRADING CARD SHOP" at (26, 11) and "POKéMON DAY CARE / Let us raise your POKéMON." at (26, 25) | Signs tested 2 December; the PP UP is checked at Five Island |
| Underground Path north entrance (Route 5 side): SAIGE now trades her SEEL "PIER" (same OT, SAIGE 63184; holds a TINY MUSHROOM like the old trade) for your MARILL, in both versions (was MS. NIDO for a NIDORAN♂). `INGAME_TRADE_PIER` (was `INGAME_TRADE_NIDORAN`); the flag is still `FLAG_DID_MS_NIDO_TRADE` | Tested 2 December |
| Route 6 (owner's plan, 2 December, [notes](docs/owner_notes/2026-12-02_route6_route11.md)): new grass table (FireRed): MEOWTH 13–15 20%, NATU 13–15 20%, EKANS 14–15 20%, SANDSHREW 14–15 20%, PSYDUCK 14–16 19%, GOLDUCK 19 1% (water and fishing unchanged). New teams: KEIGO LEDYBA, LEDIAN 18; RICKY WARTORTLE 20; NANCY PIKACHU, FLAAFFY 18; ELIJAH BUTTERFREE 20; ISABELLE HOOTHOOT, NATU, PIDGEOTTO 18; JEFF SENTRET, SNUBBULL, RATICATE 18. New lines for KEIGO and ELIJAH. A napping FAT MAN at (3, 5) gives TM44 REST once all six trainers are beaten (`FLAG_GOT_ROUTE6_TM44`, `FLAG_ROUTE6_FAT_MAN_ASKED`); the S.S. Anne B1F ball that held TM44 now holds a PP UP. ELIJAH's BUTTERFREE stands above him at (20, 24) (new overworld sprite from the Kanto sheet; cries when talked to, counts as seen). Route 6 now has `scripts.pory`. Rematch teams not changed yet (planned with the VS SEEKER at Vermilion) | Tested 2 December |
| Route 11 (owner's plan, 2 December): new grass table (FireRed): FARFETCH'D 15–16 20%, NATU 14–16 20%, GROWLITHE 14–16 20%, DROWZEE 14–16 20%, MAGNEMITE 14–16 15%, HERACROSS 16 5% (MAGNETON removed). YOUNGSTERS DAVE and YASU removed (8 trainers left; also out of the VS SEEKER list); GAMER DIRK stands in YASU's old spot (50, 14). New teams: HUGO DROWZEE, CLEFAIRY 19, SNUBBULL 20 and JASPER JIGGLYPUFF, TOGEPI, DROWZEE 20 (METRONOME only); EDDIE GROWLITHE, MARILL 19, FURRET 20; DILLON DIGLETT 19, 19, 20; BERNIE MAGNEMITE, MAGNETON 19; BRAXTON CHINCHOU, VOLTORB 21; DARIAN FARFETCH'D, MURKROW 20; DIRK AIPOM 19, 19. New lines for HUGO, EDDIE, DILLON, JASPER, DARIAN and DIRK. Item balls: X DEFEND → SUPER POTION, AWAKENING → QUICK BALL. A POKéMON CENTER nurse at (12, 7) gives the LUCKY EGG once every Route 11 grass POKéMON is caught (new special `CountUncaughtGrassSpecies`; `FLAG_GOT_LUCKY_EGG`). Route 11 now has `scripts.pory` | Tested 2 December |
| Earlier areas for the Vermilion plan (3 December, [notes](docs/owner_notes/2026-12-03_vermilion.md)): the Viridian school teacher's prize is a SOOTHE BELL (new explanation); Pokémon Tower 7F hidden SOOTHE BELL removed. Diglett's Cave back to the original table (DIGLETT 15–22, DUGTRIO 29/31); its Vermilion-side OLD MAN gives a SMOKE BALL once (`FLAG_GOT_DIGLETTS_CAVE_SMOKE_BALL`). Route 2: REYLEY trades SUDOWOODO "CHUCK" (male, ADAMANT) for a SUNKERN (`INGAME_TRADE_SUDOWOODO`, was MR. MIME for ABRA) with new lines; his MR. MIME "MIMIEN" stands in the house (new sprite, cries, counts as seen); the east building ROCKER says FLASH needn't be taught; ETHER → MOON STONE and PARLYZ HEAL → NET BALL | Tested 4 December (playthrough to LT. SURGE) |
| Vermilion City (3 December): after the S.S. ANNE leaves, the pier past the ticket gate is open (4 December: the gangway's arrow warps lead to the harbour again so the truck can be reached; the harbour's warp onto the ship becomes plain pier once it has sailed. Tiles 0x328–0x32A of `vermilion_city` are now unused; no pass: walk straight through; with a pass the SEAGALLOP is offered as before and CANCEL lets you through). GOOD ROD guru rewritten (bag-full check; mentions CHINCHOU). ELYSSA trades SNEASEL "FEINT" holding a QUICK CLAW for a FARFETCH'D (`INGAME_TRADE_SNEASEL`, now marked female) with the owner's lines. Hype house: a man gives SURGE tips; the truck woman says it's hard to reach. Fan club: a BEAUTY rates the first POKéMON's friendship and gives TM27 once for the highest (`FLAG_GOT_FAN_CLUB_TM27`), with a TEDDIURSA (new sprite). Fossil scientist rewritten as one path (no fall-through when there's no room; "received" message; nickname and PC transfer messages like the original game). Typos fixed in the owner's NPCs | Tested 4 December (playthrough to LT. SURGE); the 4 December dock change tested too |
| Vermilion Gym (3 December): the Cut tree outside stays cut (`FLAG_CUT_TREE_VERMILION`); trash cans: a found switch stays found, even after leaving (`VAR_VERMILION_GYM_SWITCH2`), and a wrong can no longer resets anything. New Gym Guy lines, DWAYNE and BAILY lines. Teams: DWAYNE CHINCHOU 22 ×2; BAILY PIKACHU, MAGNEMITE 22; TUCKER MAREEP, FLAAFFY 23; LT. SURGE (raised 4 December) LANTURN 24 (VOLT ABSORB), VOLTORB 25 (STATIC, FOCUS BAND), ELEKID 24 (FOCUS BAND), RAICHU 27 (SITRUS BERRY); the 2-badge level cap follows him to 27 | Tested 4 December (playthrough to LT. SURGE); the 4 December change is not yet tested |
| VS SEEKER first rematches (3 December): BEN RATICATE, ARBOK 22; JANICE VULPIX 23; TIMMY SANDSLASH, ARBOK 23, FURRET 24; RELI NIDORINO, NIDORINA 24; CHAD PIKACHU, CLEFAIRY, JIGGLYPUFF 23, HITMONTOP 24 (and his rematch is a {PKMN} BREEDER again); KELSEY SKIPLOOM, GLOOM 24, SKIPLOOM 25; RICKY WARTORTLE 25; JEFF FURRET, GRANBULL 24, RATICATE 25; ISABELLE NOCTOWL, NATU 24, PIDGEOTTO 25. Rematch entries of the removed COLTON, GREG and FRANKLIN deleted. Later tiers (Celadon, Fuchsia, after the Champion) are still the original teams | Tested 4 December (playthrough to LT. SURGE) |
| Follow-ups (3 December): JANICE's first rematch is VULPIX 23 ×2; owner's BATTLE GIRL in Vermilion (YOKOHAMA / GUNDAM line); TV shows in ELYSSA's house (masked duck cartoon), the hype house `NewMap1` (robot anime) and REYLEY's house (mime safety announcement); the fan club BEAUTY no longer hints at a reward; TEDDIURSA says "It's a TEDDIURSA. It loves its TRAINER!" | Tested 4 December (playthrough to LT. SURGE) |
| S.S. ANNE (3 December, [notes](docs/owner_notes/2026-12-03_ss_anne.md)): new teams for ANN, TYLER, THOMAS, PHILLIP, BARNY, HUEY, DYLAN, DALE, BROOKS, LAMAR and EDMOND; ARTHUR, LEONARD, DUNCAN, DAWN and TREVOR no longer battle (new lines); DYLAN, the MACHOKE boy, chef 5 and the 2F old man have new lines; BRENDAN and MAY in 2F room 6 talk; items: TM31 → PP UP, PP UP → WATER STONE, ETHER → FIRE STONE, SUPER POTION → PROTEIN, X ATTACK → THUNDER STONE. Rival: PIDGEOTTO 21 (SHELL BELL), KADABRA 19, EEVEE 20 (replaces RATICATE), starter 24 (SITRUS BERRY), all with set moves | Tested 3 December |
| S.S. ANNE follow-ups (3 December, after testing): TREVOR on the deck just says "Ahoy there. Are ye seasick?"; the rival's EEVEE is level 23 (was 20); Route 11's GREAT BALL item ball is now TM31 BRICK BREAK (flag name unchanged) | Tested 4 December (playthrough to LT. SURGE) |
| Route 11 (4 December, [notes](docs/owner_notes/2026-12-02_route6_route11.md)): the LUCKY EGG nurse is now a survey scientist (same quest); the owner's YOUNGSTER at (39, 2) trades his STARMIE CARD for the RATTATA CARD (`FLAG_TRADED_RATTATA_CARD`, 0x0C8), with his RATTATA beside him (new overworld sprite from the Kanto sheet; cries, counts as seen) | Assumed passed (19 December review) |
| Route 9 (4 December, [notes](docs/owner_notes/2026-12-04_route9.md)): owner's trainer positions; new grass table (FireRed): MARILL, WOOPER 16–18, VENONAT, TANGELA, SLOWPOKE 17–20, 20% each. New teams: ALICIA GLOOM, WEEPINBELL 23; JEREMY LARVITAR, MACHOP, RHYHORN 22; CHRIS MANKEY, QUAGSIRE 23; BRENT VENONAT 22, BEEDRILL 25; DREW FURRET 23 ×2; BRICE GEODUDE, SKARMORY 22; CAITLIN JIGGLYPUFF 22, WIGGLYTUFF 23; ALAN GEODUDE, ONIX 23 (same moves). Rematches of ALICIA, CHRIS and JEREMY follow the new teams. BUG CATCHER CONNER removed (and his VS SEEKER entry); his object is now BRENT's BEEDRILL at (25, 1) (new overworld sprite from the Kanto sheet; cries, counts as seen). New lines for BRENT | Tested 5 December |
| Route 10 (4 December, [notes](docs/owner_notes/2026-12-04_route10.md)): new grass table (FireRed): WOOPER 16–18 25%, VOLTORB 16–18 20%, VENONAT 18–20 20%, YANMA 17–20 10%, SLOWPOKE 17–20 20%, QUAGSIRE 24 5%; surf and fishing unchanged. New teams: HEIDI PIKACHU, CLEFAIRY 23; MARK RHYHORN, LICKITUNG 31; CAROL VENONAT, AZUMARILL 23; CLARK WOOPER, SUDOWOODO 23 (normal moves); HERMAN CUBONE, SLOWPOKE 23. Rematches: MARK Fuchsia 35, HERMAN Fuchsia 32 (post-game unchanged). HIKER TRENT removed (map and VS SEEKER) | Tested 5 December |
| Rock Tunnel (5 December, [notes](docs/owner_notes/2026-12-05_rock_tunnel.md)): new 1F and B1F floor tables (FireRed; SNEASEL gone, WOOPER, SLOWPOKE, RHYHORN and LARVITAR added; Lv 14–22); new teams for all 12 trainers left (Lv 23–28); HIKER LENNY and ALLEN now RUIN MANIACs, PICNICKER MARTHA and SOFIA now KINDLERs KENNY and CHRIS (same trainer numbers, new lines); GRAVELER uses Defense Curl in place of Self-Destruct; HIKERs OLIVER and DUDLEY and POKéMANIAC STEVE removed; 1F REPEL became TM37 and a new TM23 ball at (1, 28). TM_OVERVIEW.md added (written by `item_locations.py`, which now also counts Game Corner prizes and the roof drink gifts) | Tested 5 December |
| Routes 9 and 10 and Rock Tunnel follow-ups (5 December, after testing): Rock Tunnel wild and trainer levels +1 (floor Lv 15–23, trainers Lv 24–29); KINDLER KENNY renamed JESSE, KINDLER CHRIS renamed TILL, HIKER LUCAS renamed ROCK; BRENT says "drill" instead of "needle"; Route 9 Cut tree at (2, 8) stays cut (`FLAG_CUT_TREE_ROUTE9`). Charmander line: Fire Punch replaces Dragon Breath (Charmander 26, Charmeleon and Charizard 28); trainers' Charmander-line Pokémon with normal moves get it too | Assumed passed (19 December review) |
| Celadon Dept. Store (6 December, Celadon overhaul part 1): **1F** directory: 3F RETRO GAMES, 5F GENERAL GOODS. **2F** item clerk sells POKé BALL, GREAT BALL, ULTRA BALL, SUPER POTION, HYPER POTION, REVIVE, ANTIDOTE, PARALYZE HEAL, AWAKENING, BURN HEAL, ICE HEAL, SUPER REPEL; the TM clerk sells nothing and gives TM01 FOCUS PUNCH once (`FLAG_GOT_DEPT_STORE_TM01`, 0x0D1), with new lines before and after (TM05, TM15, TM28, TM31, TM43, TM45 no longer sold). **3F** floor sign RETRO GAMES; the four TVs show SUPER METROID, DONKEY KONG COUNTRY, SUPER MARIO WORLD and KIRBY SUPER STAR; the GBA kid at (4, 9) got a HAUNTER that now evolves by level; the little girl at (9, 14) talks about SUPER METROID; the COUNTER tutor teaches BODY SLAM (same one-use flag `FLAG_TUTOR_COUNTER`; Counter is no longer a tutor move). **4F** clerk 1: POKé DOLL and the six evolution stones (RETRO MAIL moved to 5F); clerk 2 is out of stock until the 8th badge, then sells KING'S ROCK, METAL COAT, DRAGON SCALE, UP-GRADE, DEEPSEATOOTH, DEEPSEASCALE. **5F** floor sign GENERAL GOODS; the X-item clerk no longer sells and explains why; the other clerk sells MENTAL HERB, WHITE HERB, MUSCLE BAND, WISE GLASSES, FOCUS BAND, SHELL BELL, RETRO MAIL (MAGNET, CHARCOAL, MIRACLE SEED, MYSTIC WATER, SMOKE BALL gone); new SAILOR line; new OLD MAN at (9, 12) about the FOCUS BAND. **Prices:** MOON STONE ¥2100 (was ¥0); KING'S ROCK, METAL COAT, DRAGON SCALE, UP-GRADE, DEEPSEATOOTH, DEEPSEASCALE, MUSCLE BAND, WISE GLASSES, FOCUS BAND ¥5000; MENTAL HERB and WHITE HERB ¥4000; SHELL BELL ¥3000 (selling back gives half). SUPER REPEL already ¥20 (double REPEL's ¥10). Rooftop drinks unchanged (FRESH WATER TM16 LIGHT SCREEN, SODA POP TM20 THUNDER WAVE, LEMONADE TM33 REFLECT) | Tested 6 December |
| Celadon City cleanup (6 December): the tall grass in the north-east corner (54–55, 5–9) is plain grass and the FireRed land table is gone (water and fishing unchanged); the Vitamin House, Berry House and Poké Ball shop signs are real sign tiles (the sign sprites are gone), so they read when walked into, with the sign box ("CELADON CITY POKé BALL SHOP"); the Vermilion Berry House sign uses the sign box too. Text: AX MAN (HIKER), the BLACKBELT (shop now CELADON NUTRITION) and the GBA kid (YUJI HORII); both TRAINER TIPS signs now talk about the new shops (the X items they mentioned are no longer sold). The old man behind the pond (26, 19) teaches SEED BOMB once (`FLAG_TUTOR_SOFT_BOILED` reused; Soft-Boiled is no longer a tutor move) with a new EXEGGCUTE beside him (25, 19; new overworld sprite 169, no water reflection since its reflection in the pond showed glitched). Route 13's reward NPC no longer teaches SEED BOMB and says a prize is coming | Tested 6 December (EXEGGCUTE reflection fix too) |
| Celadon Game Corner CARD MATCH (7 December): the left-wall machines (0, 7), (0, 9) and (0, 10) play a new card memory game (bet 10–500 coins; four pairs; 3 mistakes allowed; pays 5×, 3×, 1× or nothing). New screen `src/card_match.c`, art from the owner ([notes](docs/owner_notes/2026-12-07_card_match.md)). Follow-ups after testing: no garbled flash on opening, card colours closer to the art, bet always up to 500, ding/buzzer after a short pause | Tested 7 December, follow-ups too; the machines at (0, 7) and (0, 9) not yet tested |
| Celadon Game Corner HIGHER OR LOWER (7 December): the slot machines at (5, 6), (5, 9) and (5, 10) play a new card guessing game: bet 10–500 coins, guess whether the face-down POKéMON's base stat total is higher or lower than the face-up one's; cash out after a right guess or carry on; a wrong guess loses the bet; 5 right guesses end the game. Pays 1×, 1×, 2×, 3×, 5× for 1–5 right guesses. Ten POKéMON from WEEDLE (195) to DRAGONITE (600), BSTs read from the species data. Yellow scrolling felt. CARD MATCH's bet, coin, banner, card and screen code moved into the shared `src/game_corner_minigame.c` (CARD MATCH plays the same). New `src/higher_or_lower.c`, art from the owner ([notes](docs/owner_notes/2026-12-07_higher_or_lower.md)) Follow-up after the first test: the HIGHER/LOWER/CASH OUT menu, the BST plates and the PAYOUT plate didn't show (their windows were never placed on the screen); fixed | Tested 7 December after the menu fix; CARD MATCH retested and works |
| Celadon Game Corner LUCKY NINE (8 December, [notes](docs/owner_notes/2026-12-08_lucky_nine.md)): the slot machines at (6, 6), (6, 7) and (6, 9) play a new card game: bet 10–500 coins, turn over cards in a 3×3 grid (4 WOBBUFFET +0×, KOFFING +1×, ARBOK +2×, MEOWTH +3×, 2 VOLTORB); the values add up and CASH OUT pays them once at 1× or more; a VOLTORB (SELF-DESTRUCT sound) loses everything; all seven safe cards is a 10× JACKPOT. Black Rocket card backs, red felt. New `src/lucky_nine.c`; the shared PERFECT! banner is now the gold JACKPOT! banner in CARD MATCH and HIGHER OR LOWER too | Tested 8 December |
| HIGHER OR LOWER felt purple (8 December, owner; was yellow): `graphics/higher_or_lower/felt_purple.png` | Tested 8 December |
| HIGHER OR LOWER marquee boxes (8 December): the BST boxes, the menu and the PAYOUT box use LUCKY NINE's style (black, gold frame, blinking bulbs; gold labels, white numbers, text centred evenly); boxes a little larger. Bulb blinking and colours moved into the shared minigame code ([notes](docs/owner_notes/2026-12-07_higher_or_lower.md#marquee-text-boxes-8-december)) | Tested 8 December |
| LUCKY NINE marquee side panel (8 December, after testing): black panel with a gold frame and blinking light bulbs, detached from the top bar, PAYOUT inside it; a red CASH OUT button with a gold outline and diamonds when selected, grey until 1×; text centred evenly ([notes](docs/owner_notes/2026-12-08_lucky_nine.md#side-panel-restyle-8-december-after-testing)) | Tested 8 December |
| LUCKY NINE machine text (8 December, after testing): "LUCKY NINE! Watch out for VOLTORB! Want to play?" (was "A lucky card game!…") | Tested 8 December |
| Celadon Game Corner POKéMON DERBY (8 December, [notes](docs/owner_notes/2026-12-08_pokemon_derby.md)): the slot machines at (11, 6), (11, 7) and (11, 8) play a racing game: bet 10–500 coins, pick RAPIDASH (40%, 3×), DODRIO (30%, 4×), TAUROS (20%, 6×) or SLOWPOKE (10%, 13×, JACKPOT!), and the four race square by square across a 7×4 board to a checkered finish. Winner drawn with exactly those odds; random moves with lead changes and close finishes. Orange felt, marquee panel, the owner's icons as pieces (30×30 on 32×32 squares after the owner found the first 26×22 pieces crunchy) | Tested 8 December |
| Game Corner felts swapped (8 December, owner): HIGHER OR LOWER orange (was purple), POKéMON DERBY purple (was orange; briefly green); CARD MATCH green as before (briefly purple); LUCKY NINE still red | Assumed passed (19 December review) |
| Celadon Game Corner prize room reworked (8 December, owner): left cashier sells all 18 type-boosting held items at 1,000 COINS each, including the new FAIRY FEATHER (`ITEM_FAIRY_FEATHER`, item 82, was `ITEM_052`; +10% to FAIRY moves via `HOLD_EFFECT_FAIRY_POWER`; owner's sprite); SMOKE BALL and YELLOW FLUTE no longer prizes. Center cashier: CLEFAIRY 180, DELIBIRD 500, SHUCKLE 1,200, WOBBUFFET 5,500, PORYGON 9,999, all level 30, one of each (`FLAG_BOUGHT_PRIZE_*`, 0x0D4–0x0D8); with all five bought she has none left. Right cashier is now a move tutor for COINS: teaches a tutor move only after its own tutor (or route reward) has taught it, sorted by cost (300 Metronome, Mimic, Seismic Toss; 500 Mega Punch, Substitute; 1,000 Body Slam, Focus Blast, Icy Wind, Seed Bomb, Shadow Claw; 2,000 Double-Edge, Mega Kick, Rock Slide, Swords Dance, Wild Charge; 5,000 Explosion). Shadow Claw waits on `FLAG_TUTOR_SHADOW_CLAW` (0x0D9) for its future tutor. TM13, TM24, TM30 and TM35 are no longer prizes and have no home yet | **Tested 8 December** |
| Celadon Game Corner review (8 December, owner): every machine in column 11 plays POKéMON DERBY ((11, 9) added, (11, 10) was slot machine 13); CARD MATCH jackpot (no mistakes) pays 15× (was 5×); INFO CLERK asks about the four new games and explains each from a menu; new lines for the WOMAN at (1, 8), WOMAN at (7, 8), OLD MAN at (10, 9), and new people HIKER (4, 9), BALDING MAN (10, 7), FAT MAN (16, 7); each new game sets a flag on its first JACKPOT (`FLAG_JACKPOT_*`, 0x0DA–0x0DD); the legendary gambler (OLD MAN, 8, 4) gives a level 35 shiny SNORLAX for all four (`FLAG_GOT_GAMBLER_SNORLAX` 0x0DE, `FLAG_HEARD_GAMBLER_CHALLENGE` 0x0DF, special `GiveShinyGiftMon`); JAMES replaces the ROCKET GRUNT at the poster (own overworld sprite and battle picture from the owner, KOFFING 28; trainer 357 renamed `TRAINER_ROCKET_JAMES_GAME_CORNER`), same hidden-switch event. Randomness checked ([notes](docs/owner_notes/2026-12-08_game_corner_review.md)) | **Tested 8 December** |
| Game Corner review follow-ups (8 December, owner): JACKPOT and COINS in capitals in every Game Corner line (WOMAN (1, 8), WOMAN (7, 8), FAT MAN, the four "need at least 10 COINS" lines and the minigames' win/lose messages); the gambler's challenge reworded; JAMES says "JESSIE isn't here to screw it up this time!" and his opening lines now come before the battle, so the encounter music starts with "Prepare for trouble!" (with a "!" over his head when he turns); debug menu PROGRESS > ALL JACKPOTS sets the four `FLAG_JACKPOT_*` | **Tested 8 December** except the PC message fix: with a full party the SNORLAX message said "???????? was sent to…" (the PC transfer message reads the species from `VAR_TEMP_1`, which held the jackpot count); fixed, **tested 8 December** |
| Celadon prize rescue (8 December, owner): the WOMAN at (15, 8) in the Celadon Hotel (placed by the owner) asks the player to rescue the Game Corner prize POKéMON, then counts how many are left; with all five bought she gives a level 5 CHIKORITA, CYNDAQUIL or TOTODILE matching the starter (`FLAG_HEARD_PRIZE_RESCUE` 0x0E0, `FLAG_GOT_PRIZE_RESCUE_STARTER` 0x0E1). `make_pokedex.py` now lists her gifts and the gambler's SNORLAX | **Tested 8 December** |
| Celadon City (8 December, owner's testing): a KOFFING (overworld sprite 172, cut from the Kanto sheet, on EXEGGCUTE's palette) chases the LITTLE GIRL round the fountain, starting at (11, 22) and walking the same square one side behind her; "MACHIAVEL" in capitals in the actor's speech. The owner moved the actor (he appeared on screen late) | **Tested 9 December** |
| Berries work as soon as HP drops (8 December, owner): ORAN, SITRUS, the five FIGY-type berries and the seven pinch berries are now also checked right after each move, not only at the end of the turn ([DESIGN.md](DESIGN.md#battle-conveniences), [SYSTEMS.md](SYSTEMS.md)). Celadon what's-new BEAUTY's menu moved to the right edge so it doesn't cover the player | **Tested 9 December** (berries: pinch berries; Substitute, fainting, confusion and poison cases not yet tried) |
| Rocket Hideout rework (8 December, owner; [notes](docs/owner_notes/2026-12-08_rocket_hideout.md)): new teams and lines for every grunt (Lv 21–27), GIOVANNI with held items, set moves and Technician PERSIAN (RHYHORN 29); items: B1F POISON BARB (was HYPER POTION), B2F WISE GLASSES (was X SPEED) and HYPER POTION (was SUPER POTION); B1F GRUNT 10 uses the female battle picture; the two B4F gate grunts replaced by **JESSIE** (own overworld sprite `OBJ_EVENT_GFX_JESSIE` 171 and battle picture `TRAINER_PIC_JESSIE` 150 from the owner; trainer 367 renamed `TRAINER_ROCKET_JESSIE_HIDEOUT`; LICKITUNG 28, ARBOK 29), who walks up behind you at the gate and opens it when beaten | **Tested 8 December** |
| JESSIE and JAMES teams (8 December, owner, before testing): JESSIE's EKANS 29 is now ARBOK 29 holding a SITRUS BERRY (same moves); Game Corner JAMES's KOFFING 28 is now WEEZING 28 holding a SITRUS BERRY (Sludge, Smokescreen, Dark Pulse, Poison Gas) | JESSIE's ARBOK **tested 8 December**; JAMES not yet tested |
| Last Celadon city edits (8 December, owner): new BEAUTY at (45, 12) explains what's new from a menu (NUTRITION, BERRY HOUSE, GAME CORNER, DEPT. STORE, EXIT; add CELADON PARK when it exists); new actor (MAN) at (55, 9) asks you to hear his rehearsal (Richard's soliloquy from HENRY VI Part 3) and gives a KING'S ROCK once (`FLAG_GOT_ACTOR_KINGS_ROCK` 0x0E2); Condominiums: the TEA lady adds the 8oz. line, the roof-room gift is a SMEARGLE 25 (was EEVEE 25; EEVEE is still on Route 1), the BLACK BELT jokes about trading with the vanilla game, and the chalkboard just reads "I WILL NOT WASTE CHALK" (Wireless Adapter lecture removed) | Assumed passed (19 December review) |
| Celadon Gym (8 December, owner): trainers use their level-up moves (COOLTRAINER MARY no longer has set moves): LASS KAY CHIKORITA 28, BAYLEEF 28; BEAUTY BRIDGET GLOOM 28, WEEPINBELL 28; PICNICKER TINA BULBASAUR 28, IVYSAUR 28; BEAUTY TAMIA SKIPLOOM 28, SUNFLORA 28; COOLTRAINER MARY BELLSPROUT, ODDISH, WEEPINBELL, GLOOM, IVYSAUR all 26; BEAUTY LORI EXEGGCUTE 30; LASS LISA PARAS 28, BAYLEEF 28 (the mix of unevolved forms is on purpose). **ERIKA:** JUMPLUFF 33 (STARF BERRY; Sunny Day, Air Cutter, Giga Drain, Sleep Powder), VICTREEBEL 33 (APICOT BERRY; Poison Powder, Giga Drain, Poison Jab, Sunny Day), TANGELA 32 (Regenerator, SALAC BERRY; Sleep Powder, Giga Drain, Sunny Day, Shock Wave), VILEPLUME 34 (PETAYA BERRY; Giga Drain, Dazzle Gleam, Sunny Day, Sleep Powder); was VICTREEBEL 33, SUNFLORA 32, TANGELA 32, VILEPLUME 34. Level cap before ERIKA stays 34. TANGELA's second ability is now Regenerator (was none) | Assumed passed (19 December review) |
| Saffron gate guards (8 December, owner): at all four gates (Routes 5, 6, 7, 8) the TEA scene has new lines ("Whoa, boy! I'm parched!…", "…I'll share this 8oz. cup of TEA with every other guard in the KANTO region… Road closure? What? Oh, I made that up. Go ahead."), and after the TEA the guards say "Hi! Thanks for that very small cup of TEA I had to share with, like, three other dudes!…" (before the TEA still "Hi, how's it going?") | Assumed passed (19 December review) |
| Rocket Hideout follow-ups (8 December, after testing): B1F GRUNT 11 lines now "TEAM ROCKET's rockin'!!" / "Double trouble!" / "Walking trouble! Talking trouble! Double trouble!"; JESSIE's scene starts with a "!" and its sound over the player, who turns south before she walks in; her lines are in the female (red) text colour | **Tested 8 December** (the "?" was then dropped from the first line) |
| Type-boosting held items 10% → 20% (8 December, owner): all 18 (SILK SCARF … FAIRY FEATHER; `holdEffectParam` in `items.json`). SEA INCENSE unchanged at 5% | Tested (owner, 19 December) |
| Route 8 MOO MOO MEADOWS (6 December, [notes](docs/owner_notes/2026-12-06_route8.md)): MILTANK quest (give the NURSE a SITRUS BERRY to cure the sick MILTANK; flag `FLAG_ROUTE8_MILTANK_CURED`); afterwards the BEAUTY sells MOOMOO MILK (¥500, or ¥5000 for 12) and the farmhouse old man gives TM42 FACADE (moved from the Five Island Memorial Pillar, whose man now only thanks you for the LEMONADE). New lines for the farm LASS, NURSE, BEAUTY, sick MILTANK, two LASSES at (27, 4–5), the farmhouse OLD WOMAN and the boy (GYARADOS CARD for TAUROS CARD, `FLAG_TRADED_TAUROS_CARD`); GROWLITHE now asks "Pet the dog?"; farm sign at (43, 12); SILK SCARF item ball at (22, 13). Route 8 now has `scripts.pory` | Tested 6 December |
| Route 8 MOO MOO MEADOWS follow-ups (6 December): GROWLITHE's line; the NURSE explains on the first visit even with a SITRUS BERRY in the BAG (`FLAG_ROUTE8_NURSE_MET`, 0x0CF) and says "Thank you for your assistance!" after the cure; dynamic multichoice menus (`src/script_menu.c`, `MultichoiceDynamic_MoveCursor`) no longer play the cursor sound when they open (the MOOMOO MILK menu and the Viridian school blackboard); LASS JULIA restored at (53, 6) after a merge dropped her | Assumed passed (19 December review) |
| Route 8 OFFICER JENNY and GROWLITHE (6 December): JENNY always gives her request the first time she is spoken to, even if some or all POLICEMEN are already beaten, then says how many are left or offers WILD CHARGE (`FLAG_ROUTE8_JENNY_ASKED`, 0x0D0); petting GROWLITHE shows "PAT. PAT." while the POKéMON CENTER healing tune plays, then it cries and "GROWLITHE is a good boy!" | Assumed passed (19 December review) |
| Route 8 SILK SCARF (6 December): the item ball moved from Route 8 (22, 13) into the farmhouse at (1, 4), below the fridge. On Route 8 it showed in TAUROS's colours, because item balls use the white palette slot that TAUROS takes there | Assumed passed (19 December review) |
| Route 8 farm animals (6 December): MILTANK (44, 17) and TAUROS (43, 17) stand by the farmhouse flower bed, facing down; talking to one plays its cry, shows a line ("MILTANK: Mooo!", "TAUROS: Brrrmooo!") and counts it as seen. New overworld sprites `OBJ_EVENT_GFX_MILTANK` (167, from the Johto sheet, shared pink palette) and `OBJ_EVENT_GFX_TAUROS` (168, from the Kanto sheet, shared white palette) Follow-up: both now show their exact sheet colours (own palettes loaded into the shared green and white slots, which nothing else on Route 8 uses; new `PatchOwnPaletteIntoSharedSlot`). The owner moved them and added a second MILTANK, a LASS, a BEAUTY and a NURSE by the farm | Assumed passed (19 December review) |
| Route 7 grass table (6 December, FireRed): ODDISH 18–20 20%, BELLSPROUT 18–20 20%, HOPPIP 18–20 20%, GLOOM 21–24 10%, WEEPINBELL 21–24 10%, SKIPLOOM 21–24 10%, SCYTHER 23 10% (AIPOM, TEDDIURSA and SUDOWOODO gone) | Tested 6 December |
| Route 8 grass table (6 December, FireRed): GROWLITHE 19–22 20%, MURKROW 20–22 20%, PONYTA 20–22 20%, MISDREAVUS 20–22 20%, AIPOM 18–21 10%, MILTANK 19–20 10% (TEDDIURSA, PIDGEOTTO and SMEARGLE gone) | Assumed passed (19 December review) |
| Route 8 trainers (6 December, [notes](docs/owner_notes/2026-12-06_route8.md)): new teams for JULIA, RICH, ELI & ANNE and STAN (STAN now a double battle; RICH and STAN only know METRONOME). SUPER NERDs GLENN, LESLIE, AIDAN and BIKERs JAREN, RICARDO are now POLICEMEN ED, FRANK, NORDBERG, HOCKEN and LIAM (same trainer numbers and beaten flags), with the owner's lines. New trainer class POLICEMAN (`TRAINER_CLASS_POLICEMAN` 107, `TRAINER_PIC_POLICEMAN` 148, AI Knockout, prize ×6, cool encounter music), picture from the owner's DP sprite shrunk to 64×64. Rematches of ED, HOCKEN, RICH and ELI & ANNE follow the new teams (Lv 30–31). LASSES PAIGE, ANDREA and MEGAN removed (map and VS SEEKER). The Shadow Claw reward tutor is replaced by OFFICER JENNY, who teaches WILD CHARGE once her five POLICEMEN are beaten (new tutor slot 22, `MOVETUTOR_WILD_CHARGE`; starter tutors now 23–25), with her GROWLITHE at (66, 8) (new overworld sprite from the Kanto sheet on the shared blue palette). WILD CHARGE power 90 → 110; tutor compatibility is every Pokémon that learns it in Scarlet/Violet, minus the Geodude line, plus Electrike and Manectric (owner, 40 species). Follow-ups after testing: LIAM's last line is "I chose the wrong week to stop sniffing ETHER."; the POLICEMAN overworld sprite got a 10th frame (raised hand) and now jumps for the VS SEEKER like other trainers (before, the VS SEEKER showed the next sprite in memory, a little boy, above him) | Tested 6 December |
| Lavender first changes (5 December): the rival's Pokémon Tower team is Pidgeotto 28, Element 1 27, Eevee 28, Kadabra 26, starter 29 (Element 1 by the player's starter: Bulbasaur → Krabby, Charmander → Exeggcute, Squirtle → Growlithe), with the owner's movesets, a Shell Bell on Pidgeotto and a Sitrus Berry on the starter (movesets under Trainers). The owner's Pokémon Tower basement (B1F) is removed: its map, layout, wild table and DexNav entry, the 1F stairs (tiles back to the original floor), its warp and the CHANNELER who pointed to it. Layouts after it moved down by one | Tested 5 December |
| Pokémon Tower (9 December, owner's plan): **1F** new GENTLEMAN (10, 3) and OLD MAN (3, 10) with the owner's lines; **2F** new OLD MAN lying down (10, 15) and DELIVERYMAN (12, 15) (Monty Python lines; the old man no longer turns to face you), away from the rival's triggers and exit path. **Channelers:** 3F PATRICIA GASTLY 28; CARLY GASTLY 28, NOCTOWL 28 (new last line); HOPE removed. 4F PAULA MISDREAVUS 29; LAUREL MISDREAVUS 27, MURKROW 27; JODY GASTLY 28 ×2 (all three new lines). 5F RUTH HOOTHOOT 28, HYPNO 28; TAMMY HAUNTER 28; KARINA PARASECT 30 (new lines); JANAE removed. 6F ANGELICA renamed SONNY, NINETALES 29; EMILIA HAUNTER 29, GOLBAT 29 (new lines); JENNIFER removed (the three removed trainers' numbers stay, unused). **7F GRUNTs:** GRIMER, DROWZEE, GOLBAT 29; MACHOKE, SANDSLASH 29; HOUNDOOM 32 (DARK PULSE, FLAME WHEEL, DESTINY BOND, TAUNT). **MAROWAK ghost** 35 (was 30) with WILL-O-WISP, SHADOW PUNCH, BONEMERANG, FACADE (`StartMarowakBattle`, `src/battle_setup.c`). **Items:** 4F AWAKENING ball → TM45 WILL-O-WISP; 6F X ACCURACY ball → SPELL TAG (same flags). **FireRed grass:** 3F GASTLY 18–25 80%, ZUBAT 15–20 20%; 4F and 5F GASTLY 20–25 40%, MISDREAVUS 20–25 20%, CUBONE 18–22 20%, NOCTOWL 26 10%, VULPIX 20–24 10%; 6F GASTLY 20–26 40%, MISDREAVUS 22–27 30%, CUBONE 20–22 20%, HAUNTER 26–28 10%; 7F GASTLY 20–26 40%, MISDREAVUS 22–27 30%, HAUNTER 22–26 30% (encounter rates unchanged) | Tested 9 December (the old man facing and HOUNDOOM's moves fixed after testing; count as tested) |
| Pokémon Tower 7F doppelganger (9 December, owner's plan; **tested 9 December**): after MR. FUJI is rescued, a copy of the player (RED or LEAF by gender) stands at (11, 4) facing up. Stepping on row 10 (x 9–13) takes control: "You feel strange…", the player is walked slowly (about a step a second) to (11, 5); it turns and says the owner's lines, naming PALLET TOWN and the player's starter. Three white flashes, each with Mega Kick's impact sound: it turns ghostly grey-purple and flickers, it vanishes, a LIFE ORB ball appears at (11, 4) (the LIFE ORB's first place in the game). Flags 0x0E3–0x0E5, new special `GlitchObjectEventPalette` | Tested 9 December |
| Pokémon Tower 7F follow-ups (owner, 9 December): 7F plays Lavender Town's music once MR. FUJI is rescued (`savebgm` in its on-entry script; before that, and on the other floors, the tower music); the player shows the standing frame while being walked and during the doppelganger's lines (`face_*` after each step) | Tested 9 December |
| MAROWAK can learn TM45 WILL-O-WISP (owner, 9 December; CUBONE unchanged) | Tested 9 December |
| Catch EXP move-learning fix (BUG-21, 9 December): after a catch, coming back from the move-replace screen no longer shows the caught POKéMON (the spot stays empty, as the ball has faded) | Tested 9 December |
| Route 12 (9 December, [notes](docs/owner_notes/2026-12-09_route12.md)): new teams for all eight trainers (Lv 25–31) and new lines (CHIP, ELLIOT and LUCA keep their FireRed lines; the owner's were song lyrics); HANK's KINGLER 28; CAMPER JUSTIN is a RICH BOY in a double battle; rematches of ELLIOT, LUCA and GIA & JES follow the new teams; new grass table (FireRed): POLIWAG 22–26 20%, POLIWHIRL 24–28 20%, MARILL 22–26 20%, GOLDUCK 26–30 20%, YANMA 25–29 10%, PINSIR 29–33 10%; IRON ball at (9, 101) is a DRAGON FANG; new BATTLE GIRL (17, 85) gives the EXPERT BELT for beating the five FISHERMEN (`FLAG_GOT_ROUTE12_EXPERT_BELT`) | Tested 9 December |
| Route 12 north gatehouse (9 December, owner's lines): 1F guard mentions the downpour spoiling the view; new guard at (9, 5); 2F LASS has new lines and gives a LAVA COOKIE instead of TM27 (`FLAG_GOT_TM27` renamed `FLAG_GOT_ROUTE12_LAVA_COOKIE`); BLACKBELT (2, 5) and BATTLE GIRL (2, 6) talk about the tower; new NPC CLAIR (new sprite 173) at (9, 2) gives the DRAGON SCALE (`FLAG_GOT_CLAIR_DRAGON_SCALE`) | Tested 9 December |
| Route 12 follow-ups (owner, 9 December): "worm" and "lobster" in lower case; ELLIOT LANTURN 28 + SEAKING 28 (rematch adds SEAKING 33); GIA & JES Lv 30; LUCA ELECTABUZZ 32 + JYNX 32 (rematch ELECTABUZZ 35 in place of RHYDON); RICH BOY JUSTIN Lv 32; VS SEEKER rematch intros for NED, HANK and ANDREW in their new style; SWIMMER at (19, 49) trades her TAUROS CARD for the STARMIE CARD (card quest) | Tested 11 December |
| Mr. Fuji's house nature changer (owner, 9 December): OLD WOMAN at (7, 4), appears after MR. FUJI is rescued, changes a NATURE for a ¥9,800 donation (was ¥1,000 until 16 December) | Tested 16 December |
| Route 13 (owner, 9 December): new teams and lines for all ten trainers (Lv 32–34), new classes (BREEDERS, PSYCHIC, BATTLE GIRL), VALERIE renamed VICTOR, three double battles, new VS SEEKER rematch teams and intros; the reward is now a BLACK BELT who teaches FOCUS BLAST for beating the nine maze trainers (two on Route 14). FOCUS BLAST is now 120 power, 70% accuracy. The Saffron Dojo FOCUS BLAST tutor is removed (`FLAG_DOJO_REWARD_FOCUS_BLAST` renamed `FLAG_ROUTE13_REWARD_FOCUS_BLAST`) | Tested 9 December |
| Route 13 grass (owner, 9 December): STANTLER 26–29 30%, YANMA 25–29 20%, GOLDUCK 24–28 20%, TANGELA 25–30 20%, PINSIR 29–33 10% | Assumed passed (19 December review) |
| PSYDUCK evolves at level 24 (was 33; owner, 9 December); GOLDUCK's evolution move AQUA JET placed at 24 | Tested (owner, 19 December) |
| Debug menu, Battle: new RIVAL option (5 December) after GYM LEADERS: pick one of his seven fights, then YOU CHOSE BULBASAUR / CHARMANDER / SQUIRTLE; like the other debug battles, a win does not count | Tested 5 December |
| Playthrough to LT. SURGE (4 December, [notes](docs/owner_notes/2026-12-04_playthrough_to_surge.md)): AUTO RUN on for new games, room notice says so. TV shows: player's house (bar show, both genders), new two-floor house 1F (anchorman), rival's house (card duel), Pewter old-man house (western) and NIDORAN house (kung fu), Cerulean IGGLYBUFF trade house (horror) and hiker house (happy trees), Vermilion GOOD ROD house (sponge cartoon). NINTENDO in capitals; Pallet's BEAUTY and POLIWRATH always there (FLAG_TEMP_3 hiding removed) with a new line. Viridian school: TIMMY is a little boy; left notebook explains PHYSICAL/SPECIAL. Viridian Forest: the owner's ROCKER at (25, 23) looks for a rare PIDGEOTTO. Forest exit Bug Catcher: the one-left line also explains the challenge. Pewter fat man says "jabronis". Mt. Moon MIGUEL's PORYGON 14. FireRed grass +2 levels on Routes 4, 24 and 25. Cerulean BATTLE HOUSE prize is now the EXP. SHARE (GBA kid explains it; Route 15 still gives one; SHELL BELL now has no home). Cerulean Mart: an OLD MAN hints at the PREMIER BALL bonus. One-left lines fixed for the Route 5 card shop, Route 11 scientist and Route 6 fat man. Vermilion BERRY HOUSE sells CHERI BERRIES; sailor's line split. Rival on the S.S. ANNE: PIDGEOTTO 22, KADABRA 22 | Assumed passed (19 December review) |
| Route 5 card shop people (owner's lines and places, 2 December): YOUNGSTER, WOMAN 2 with her FLAREON (new overworld sprite on the shared blue NPC palette; cries when talked to, counts as seen), COOLTRAINER F and M, LASS, SUPER NERD, BALDING MAN and FAT MAN; signs on the display case and the binders. The shop owner (the owner's own sprite, `OBJ_EVENT_GFX_CARD_SHOP_OWNER`) stands behind the counter at (8, 3) and starts the card trading quest: he gives the RATTATA CARD, and for the BASE SET CHARIZARD card he gives the MYSTIC TICKET (Navel Rock; the CHARIZARD card is kept). `VAR_CARD_SHOP_QUEST`. The SCIENTIST gives the WIDE LENS once every POKéMON on Route 5 is caught (new special `CountUncaughtWildSpecies`, usable for any area); until then he says how many are left. Every table now has four stools, all solid (two of the owner's were walkable) | Tested 2 December |
| Seven card key items (RATTATA, STARMIE, TAUROS, GYARADOS, HITMONCHAN, MEWTWO, CHARIZARD) in place of unused Hoenn key items (CONTEST PASS, WAILMER PAIL, DEVON GOODS, SOOT SACK, BASEMENT KEY, POKéBLOCK CASE, LETTER); icons drawn from each species' sprite on a card. Names hold 13 letters, so two are "HITMONCHAN CD" and "CHARIZARD CD" | Tested 2 December (RATTATA and CHARIZARD cards) |
| Route 5 door at (23, 11) leads into the card shop and the mat at (6, 9) leads back out (owner's Porymap edit; was BUG-09, a door that dropped you elsewhere on Route 5); the exit mat keeps its exit arrow; two more stools at the right-hand table (owner); the binder shelf redrawn with its top showing, like the display case beside it (owner: the perspective looked off), top left bare | Tested 2 December |
| Pallet Town text fixes: typos (different, microtransactions, POKéMON) and stray spaces at line starts; the berry kid now uses a normal flag (`FLAG_GOT_CHERI_BERRY_PALLET`) instead of the save's last flag, so an old save gets the berry once more | Assumed passed (19 December review) |
| New lines for Pallet Town's Picnicker ("…a testing ground of sorts for the region.") and New Home 1's woman ("New developments can be seen in many cities and routes…") | Assumed passed (19 December review) |
| Pallet Town 6 rows taller (48x26): a surfable pond in the south-east (the light lawn there now ends below the two houses), and a Developer's Office below Oak's lab fence with a mailbox sign and a scientist blocking the door until you have the POKéDEX (`FLAG_SYS_POKEDEX_GET` hides him). Route 21's copy of the Fat Man moved to match | Assumed passed (19 December review) |
| Pallet Town: the south-east pond now uses the clear pond water from Viridian City (still surfable and fishable) instead of sea water | Tested |
| Developer's Office: CLAUDE the PORYGON, a new overworld sprite (from Dragoon's Kanto overworld sheet for TSR, supplied by the owner). Talking to it plays PORYGON's cry, shows "PORYY!" and marks PORYGON as seen in the POKéDEX. A scientist beside it introduces CLAUDE as the artificial assistant that helped develop the game | Tested |
| Viridian Forest: new Bug Catcher teams (Rick Caterpie/Weedle 7, Doug Spinarak/Ledyba 7, Anthony Pineco/Ledyba 8, Charlie Weedle 7, Caterpie 7, Metapod 10, Kakuna 10; Sammy, the last before the exit, a lone Pinsir 7); no trainer Pineco knows Self-Destruct (owner, 30 November); wild Spinarak and Ledyba now level 4–5 (were 3); a Bug Catcher leader in the north gatehouse gives a SILVER POWDER once all five are beaten (`FLAG_GOT_VIRIDIAN_FOREST_SILVER_POWDER`) | Tested |
| Viridian Forest north gatehouse: the SILVER POWDER giver now talks about beating every TRAINER in VIRIDIAN FOREST instead of calling the Bug Catchers his crew | Tested |
| Pewter City text fixes: POKéMON spelling (old woman, HIKER), SUNKERN and "GRASS- and FIRE-type" (Pokémon Center), VERMILION and "give away his OLD AMBER" (Super Nerd), "want to be poisoned", BERRIES and BERRY SISTERS (Berry House), MUSEUM and HIKERS in capitals; the BERRY HOUSE sign now reads like a sign; two leftover lines after the Berry House shop list removed | Tested |
| Pewter City: the city sign moved from the north road to the south entrance (beside the path from Route 2); its old spot is grass again | Tested |
| Pewter City grass: POLIWAG removed; its 15% spread over the others: RATTATA 34%, HOOTHOOT 24%, SUNKERN 22%, VULPIX 20% (levels unchanged, 3–6) | Tested |
| BERRY prices (were all 20): CHERI, CHESTO, PECHA, RAWST, ASPEAR, PERSIM 200; ORAN 150; LEPPA 500; FIGY, WIKI, MAGO, AGUAV, IAPAPA 300; SITRUS 500; LUM 800 (berries no shop sells stay at 20 for now). ENIGMA BERRY removed from the Celadon BERRY HOUSE | Tested |
| OLD ROD in Viridian City and Pallet Town (FireRed): POLIWAG 70%, GOLDEEN 30% (REMORAID stays everywhere else); the Viridian fisherman now mentions POLIWAG in VIRIDIAN CITY and PALLET TOWN | Tested |
| Pewter City grass 3 levels higher than before (owner asked for one more level after testing +2): RATTATA 6–7, HOOTHOOT 7, SUNKERN 6–8, VULPIX 7–9 | Assumed passed (19 December review) |
| Route 3: Bug Catchers COLTON and GREG removed from the map (GREG could be walked around; JAMES stays as the one fight you can't skip in the middle); grass 2 levels higher: Spearow 8–10, Pidgey 8, Nidoran♂ 8–9, Teddiursa 9, Mankey 9, Phanpy 9, Jigglypuff 5–9, Nidoran♀ 8; new teams for BEN, JANICE, SALLY, JAMES and ROBIN | Tested |
| All th| Route 3: the owner moved Youngster CALVIN from x 29, y 10 (facing left) to x 23, y 6 (facing up) | Tested |
| Viridian City: the Trainer school teacher stands outside the school door (x 25, y 19) until you have the POKéDEX, saying class is on break and to stop by later; hidden by `FLAG_SYS_POKEDEX_GET` like the Developer's Office scientist | Assumed passed (19 December review) |
| Owner playthrough to Mt. Moon (30 November) changes: |  |
| Player's room notice: explains holding B to run, AUTO RUN in OPTIONS and the R Button switch (it used to say press L or R for HELP, which those buttons no longer do) | Assumed passed (19 December review) |
| Bulbasaur: SWEET SCENT at 3 (was 22), LEECH SEED at 9 (was 3), POISON POWDER at 12 with SLEEP POWDER (was 9), so the first rival fight isn't decided by LEECH SEED; level 22 left empty. Ivysaur learns SLUDGE at 22 (was 23). Venusaur unchanged | Tested (owner, 19 December) |
| Route 1 (FireRed): every wild Pokémon at level 2–3 again (PIDGEY 2–3, PICHU 2, RATTATA, SENTRET and EEVEE 3) | Assumed passed (19 December review) |
| Viridian City: a gentleman stands outside the HOUSE OF NUZLOCKE door until you have the POKéDEX (hidden by `FLAG_SYS_POKEDEX_GET`); he says the house is closed to visitors but will re-open very soon | Assumed passed (19 December review) |
| Summary screen: HIDDEN POWER shows its real type (from the Pokémon's IVs) instead of NORMAL (`GetMonHiddenPowerType` in `src/pokemon_summary_screen.c`) | Assumed passed (19 December review) |
| Route 22 hidden item is now a PECHA BERRY instead of a POKé BALL, so no Pokémon can be caught before the POKéDEX; flag renamed `FLAG_HIDDEN_ITEM_ROUTE22_PECHA_BERRY` (same number) | Assumed passed (19 December review) |
| Brock's ONIX always has STURDY, like his GEODUDE | Assumed passed (19 December review) |
| Pokémon Center: after healing, the player turns to face the exit so mashing A doesn't start the nurse's talk again (normal and quick healing) | Assumed passed (19 December review) |
| 10 new held items (1 December): LIFE ORB, CHOICE SPECS, CHOICE SCARF, FOCUS SASH, EXPERT BELT, MUSCLE BAND, WISE GLASSES, WIDE LENS, ROCKY HELMET, ASSAULT VEST (effects and prices in [DESIGN.md](DESIGN.md)); item numbers 52–61; placeholder icons; not given out anywhere yet | Tested |
| Real icons for 8 of the new held items (LIFE ORB, CHOICE SPECS, CHOICE SCARF, EXPERT BELT, MUSCLE BAND, WISE GLASSES, WIDE LENS, ROCKY HELMET), cut from the owner-supplied Gen IV item sheet (ripped by redblueyellow, no credit needed). FOCUS SASH and ASSAULT VEST keep placeholders (not on the sheet / not found) | Tested |
| ASSAULT VEST icon: the owner's own image, shrunk from 160x160 to 24x24 (15 colours). FOCUS SASH still uses Focus Band's icon | Tested |
| FOCUS SASH icon: cell 386 of the owner's Gen IV sheet, so all 10 new held items now have real icons | Tested |
| EV-lowering berries: POMEG (HP), KELPSY (ATTACK), QUALOT (DEFENSE), HONDEW (SP. ATK), GREPA (SP. DEF), TAMATO (SPEED) now lower that EV by 10 (not below 0) and raise friendship (+10/+5/+2), used from the BERRY POUCH like ORAN; message says the stat was lowered. Not sold anywhere yet (to be placed at Celadon) | Tested (owner, 19 December) |
| Celadon Vitamin House (6 December): the second seller (BLACKBELT at 11, 6) now sells the six EV-lowering berries at 300 each instead of MOOMOO MILK, LAVA COOKIE and BERRY JUICE; the six vitamins and PP UP cost 4800 (originally 9800) and PP MAX 9900 (originally 9800) everywhere | Assumed passed (19 December review) |
| Celadon Vitamin House people (6 December): new HIKER (3, 7), YOUNGSTER (1, 6) and MACHOKE (2, 6) with lines; every line checked: EFFORT VALUES / INDIVIDUAL VALUES / ATTACK / SP. ATK in capitals, "it's"/"its" and "out of it" fixed, curly apostrophes made plain, the camper now praises the BERRIES (the drinks are gone), the scientist no longer says vitamins have no limit, PIDGEOT says "PIDGEOT: Pidgeo-o!" like other POKéMON | Assumed passed (19 December review) |
| Celadon Poké Ball shop (6 December): sells the QUICK BALL (1000) after the ULTRA BALL; LUXURY BALL now 3000 (price on the item, so everywhere) and last in the list; new COOLTRAINER♀ line (`BallShopCooltrainer`) about the DEPT. STORE; lines tidied: "POKé BALL SHOP" / "POKé BALLS", "BUG-type", "the look of it", CLEFAIRY says "CLEFAIRY: Clef-fairy!" | Tested |
| Celadon Restaurant (6 December): new BEAUTY at (9, 6) gives the TWISTEDSPOON once (`FLAG_GOT_RESTAURANT_TWISTEDSPOON`), then asks the "waiter" where her silverware is | Assumed passed (19 December review) |
| Celadon Hotel (6 December): new ROCKER at (12, 3) gives a PP MAX once (`FLAG_GOT_HOTEL_PP_MAX`), then says "Nothing beats a good night's sleep!" | Assumed passed (19 December review) |
| Celadon Berry House (6 December): the shop adds LIECHI, GANLON, SALAC, PETAYA, APICOT, LANSAT and STARF BERRY at 2000 each (the price is on the items, so it applies everywhere); the woman at (11, 4), now a SWIMMER♀, talks about the pinch berries instead of the sold-out ENIGMA BERRY (script `PinchBerryFan`). Notes said the shop sold ENIGMA BERRY; it never did in the files | Assumed passed (19 December review) |
| Celadon City: the Vitamin House sign (24, 34) now reads "CELADON NUTRITION / Your one-stop shop for all your POKéMON's nutritional needs!" (was "CELADON CITY NUTRITION CAFE"); also uses the normal sign box. The owner's new COOLTRAINER♀ line (GEODUDE raises DEFENSE, MACHOP raises ATTACK) checked against the EV yields | Assumed passed (19 December review) |
| EV-lowering berry descriptions shortened to two lines and no longer mention EVs: "Makes a POKéMON friendlier but / lowers its DEFENSE." | Assumed passed (19 December review) |
| Shops: one free PREMIER BALL for every 10 balls of any kind bought at once (20 gives 2). Uses the original game's unused Japanese line `gText_ThrowInPremierBall`, now in English | Assumed passed (19 December review) |
| QUICK BALL (item 62): 5x catch rate on the first turn, normal after; 1000. Stored as ball number 13 in the caught Pokémon's data (`POKEBALL_STORED_QUICK`). Placeholder Bag icon and battle sprite (both Poké Ball's) until the owner finds real ones. Not sold anywhere yet | Tested |
| QUICK BALL art: Bag icon from cell 390 of the owner's Gen IV item sheet; battle throw sprite (closed and open frames) shrunk automatically from 24 to 16 pixels from the owner's ball sheet (Quick Ball column, rows 0 and 10) | Tested |
| QUICK BALL throw sprite shrunk to the same size and position as the other balls (12x12 closed, 12x13 open, inside the 16x16 frame); it was filling the whole frame | Tested |
| QUICK BALL throw sprite redrawn in FireRed's style to match the owner's FireRed ball sheet: the Poké Ball's shape, outline and button, coloured like a real QUICK BALL: the Gen IV sprite's pattern: blue caps top and bottom that dip to a point at the centre, blue triangles at the sides by the band, and yellow wedges (an X through the button) shaded darker below | Tested |
| R button on the battle menu (wild battles only): "Throw a GREAT BALL? You have 5 left." with YES/NO. Offers the last ball thrown (remembered after saving); if none are left or none was thrown yet, the first of POKé, GREAT, ULTRA, PREMIER, QUICK, REPEAT, TIMER, NET, DIVE, NEST, LUXURY BALL you have (never a MASTER BALL unless it was the last one thrown). Says so if you have no balls or no room for more Pokémon | Assumed passed (19 December review) |
ree BERRY HOUSES (Pewter, Vermilion, Celadon): the door mat now has the row beneath it that other buildings have (Pewter and Vermilion are one row taller), so it no longer looks cut off | Tested |
| Celadon BERRY HOUSE: the ENIGMA fan now says the ENIGMA BERRIES are sold out | Tested |
| Developer's Office inside: an office with desks and computers (Celadon Condominiums tiles), where five staff talk about the Fairy type and new type chart, the Repel prompt and reusing items, the Physical/Special split, Sunflora's change, the many smaller adjustments, and enjoying the journey | Assumed passed (19 December review) |
| Viridian City: a sign on the right of the Trainer school reads VIRIDIAN CITY TRAINER SCHOOL | Assumed passed (19 December review) |
| Trainer school changes after review: the top-right map is now a second window strip (a symmetrical try with the bookshelf moved was undone); students are level 5, talk about their lesson and ask before battling; the four desk notebooks have one tip each: running (girl's desk), registering items, move POWER/ACCURACY, and holding B to flee (teacher's desk); the Pokémon Center and OPTIONS tips are gone; new TYPE CHART lesson (STEEL no longer resists GHOST or DARK); the gentleman talks about natures and wonders if there's a way to change one | Assumed passed (19 December review) |
| Fix: LOCKE the NUZLEAF arrived as a Bad Egg (his trainer ID was changed after he was created, which scrambles a Pokémon's data). He is now created with his own ID and given without it being overwritten. Mr. NUZLOCKE's first speech has no dashes, and his CHAMPION line no longer has "…" after KANTO | Tested |
| Fix: the LOCKE and school-prize flags had taken 0x0B2 and 0x0B3, which the Celadon Macho Brace and Saffron Battle House scripts already use, so the game didn't build. They now use the free 0x0B9 and 0x0BA | Fixed |
| Viridian City Trainer school rebuilt: a 14x13 classroom with three student desks; the blackboard teaches the five STATUS problems plus the FAIRY type, PHYSICAL/SPECIAL, natures, abilities, the level cap, and IVs/EVs; the notebook has five pages of control tips; three SCHOOL KID battles (SALLY's ODDISH, TIMMY's SNUBBULL, OLIVER's NIDORAN♂, all level 5; owner confirmed 20 December that 5 is right), and the teacher gives a QUICK CLAW once all are beaten; a gentleman explains natures and is the nature changer | Assumed passed (19 December review) |
| Viridian City's napping Fat Man teaches SWORDS DANCE (once, free) instead of DREAM EATER, with new lines about dreaming of a dancing SCYTHER. DREAM EATER is no longer taught by anyone; the Seven Island SWORDS DANCE tutor shares the same flag until he gets a new role | Tested |
| Mr. NUZLOCKE gives LOCKE the NUZLEAF once you are CHAMPION (level 30, male, Brave, MEMENTO, original trainer NUZLOCK; goes to the PC if the party is full), with a new CHAMPION line afterwards. His gifts now come in order even if you skipped a visit, and his old post-game line no longer leaves him frozen | Tested |
| Old Rod (FireRed and shared tables): its two slots are now GOLDEEN (70%) and REMORAID (30%) everywhere, instead of MAGIKARP | Assumed passed (19 December review) |
| Viridian City: two-tree border on the east edge below the pond; text fixes for the fisherman, Nuzlocke girl, policeman, HOUSE OF NUZLOCKE sign and the people inside (typos, capitals, lines filled to the box); Nuzlocke flags named `FLAG_GOT_NUZLOCKE_RARE_CANDIES`, `_TM10`, `_FOCUS_BAND` (same numbers, saves unaffected) | Assumed passed (19 December review) |
| Route 1 (FireRed): Pidgey levels back to the original 2–5 (it was 2–3) | Assumed passed (19 December review) |
| Pallet Town: an old man by the south-east pond (placed by the owner) talks about time passing and how PALLET TOWN brings him back to his childhood | Assumed passed (19 December review) |
| Route 22: a hidden POKé BALL in the grass patch above the ledges at the top east (x 34, y 2), flag `FLAG_HIDDEN_ITEM_ROUTE22_POKE_BALL` (the original's unused hidden-item slot 7) | Tested |
| Route 2: Picnicker SALLY sees 3 tiles instead of 1; her defeat line is split over two lines ("One trainer down, / many more to go!") | Tested |
| Oak's lab: the right-hand aide's line before you're Champion now points out the POKéDEX's new pages (learnset and evolution methods); his post-game Daisy hint is unchanged | Assumed passed (19 December review) |
| Pallet Town: a flower bed in the south-west (left of the Developer's Office), two rows of five flowers in a shaded patch | Assumed passed (19 December review) |
| Pallet Town text pass: ROUTE 1 and PALLET TOWN in capitals, every added line re-wrapped to use the full width of the box (Fat Man, berry kid, Beauty, both New Home 1 floors), Fat Man's POKÉMON now POKéMON | Assumed passed (19 December review) |
| Pallet Town was made 10 rows taller and filled in, then put back to 48x20 at your request (30 November); `dev_scripts/render_map.py` (draws a map as a picture) kept | Undone |
| First new overworld sprite: Cynthia (from an Essentials sheet, halved to FRLG size, own palette), kept for later use (a test NPC in Pallet Town and a test trainer battle worked, then were removed) | Tested |
| Summary moves page shows a physical, special or status icon beside the selected move's power and accuracy | Tested |
| L uses a second registered item (REGISTER asks SELECT or L), R toggles auto run silently; the help menu is gone and BUTTON MODE is NORMAL or L=A | Tested |
| Items used from the Bag keep the party screen open while you have more ("That was your last …" after the last one) | Tested |
| QoL: nature colours on the stats page; Instant text speed; battle message pauses halved; START in the move menu shows power and accuracy; low-HP beeping stops after three beeps; no overwrite question when saving; holding B while talking to a Pokémon Center nurse skips her talk (changed after testing; first version sped up the machine) | Tested |
| Ability changer, nature changer (raise one stat, lower one) and egg move tutor NPCs, (test copies in Pallet Town, removed after testing; homes still to choose). The nature changer keeps gender, shininess and ability; confusion berries (Figy and others) follow the new nature | Tested |
| New `pokedex/` folder: a page for each of the 386 Pokémon (type, abilities, stats, evolution, FireRed locations and gifts, every way to learn moves, and what changed from FireRed), generated from the game files | Documentation |
| More route rewards: a Channeler on Route 8 (east end, near Lavender) teaches Shadow Claw, a Beauty on Route 13 (east end, where Route 12 comes down) teaches Seed Bomb, and a Black Belt in the Saffron Fighting Dojo (by the door) teaches Focus Blast, each once after every trainer there is beaten. Dialogue is a placeholder until each area's pass | Tested |
| Pichu, Pikachu and Raichu can have Lightning Rod | Tested |
| Route rewards: a new Cooltrainer on Route 25 (west end, beside the bottom bush by the hedge) teaches Icy Wind once every trainer on the route is beaten (165 Pokémon can learn it); new tutor slot for Icy Wind | Tested |
| Stat rebalancing, round 1. Official Gen 6/7 updates not yet applied: Arbok, Dugtrio, Dodrio, Electrode, Exeggutor, Ariados, Qwilfish, Magcargo, Corsola, Mantine, Beautifly, Swellow, Pelipper, Masquerain, Delcatty, Exploud, Volbeat, Illumise, Lunatone, Solrock, Chimecho. Toward their later evolutions: Magneton (HP 60, SpD 80), Lickitung (HP 100, Atk 75, Def 85), Gligar (HP 75, Atk 90, Def 115), Primeape (HP 75, Atk 115), Girafarig (HP 90, SpA 100), Dunsparce (HP 110, Atk 80, Def 80), Stantler (HP 83, Atk 105), Qwilfish (Atk 105). Weak final forms: Delibird (HP 55, Spe 90, SpA 85), Parasect (HP 70, Atk 105), Furret (Atk 86), Raticate (Atk 91) | Tested |

### Moves and animations
| Change | In-game status |
|---|---|
| Soundproof blocks Boomburst; Draco Meteor and Leaf Storm non-contact; Psycho Power loses priority | Tested |
| New move: Aura Sphere with animation | Tested |
| New moves: Moonblast and Play Rough with animations | Tested |
| New moves: Fairy Wind, Drain Kiss, Dazzle Gleam and Fae Voice with animations; new drain effect that heals three quarters; Fae Voice blocked by Soundproof | Tested |
| Fire, Ice and Thunder Punch back to 75 power; Superpower back to its original form | Tested |
| Sky Attack: special, 140 power, 90 accuracy, 5 PP, lowers the user's Sp. Atk by two stages; no longer boosted by Reckless | Tested |
| Rock Slide flinch chance 30%→20%; Double Slap is Fairy | Tested |
| Multi-hit moves use modern odds for 2, 3, 4 and 5 hits (35/35/15/15%); Pin Missile accuracy 95, Bone Rush and Rock Blast 90; Bullet Seed 25 power | Not yet tested (odds checked outside the game) |
| New moves: Close Combat, Brave Bird, Wild Charge, Icicle Crash, Iron Head, Bug Buzz, Power Gem, Energy Ball, Bulldoze and Snarl with animations; new effects for Close Combat and Bulldoze; Bug Buzz and Snarl blocked by Soundproof | Tested, except the reworked Wild Charge animation and Bulldoze's latest change |
| Bulldoze animation: no dirt mound under the user | Tested (owner, 19 December) |
| New moves: Quiver Dance, Shell Smash, Aurora Veil and Tailwind with animations and trainer AI; four new effects; Brick Break removes Aurora Veil | Quiver Dance and Tailwind tested (owner, 19 December); Shell Smash and Aurora Veil not yet tested |
| Animations fixed or redrawn: Earth Power, X-Scissor, Poison Jab, Seed Bomb, Aqua Jet, Roost, Psycho Power, Dragon Pulse, Dark Pulse, Flash Cannon, Focus Blast, Shadow Claw, Shadow Sneak | Tested (Psycho Power and Shadow Claw after a second pass) |

### Items, TMs and field moves
| Change | In-game status |
|---|---|
| TMs unique, unsellable, unholdable, no quantity; owned TMs hidden from shops | Tested |
| Pickup: TM10 replaced by Leftovers | Tested |
| HM field moves without teaching; HMs forgettable | Tested |
| Release protection for the last Surf user | Tested |
| Rock Tunnel dark again | Tested |
| Prompt to use another Repel; prices 350/500/700 → 10/20/30 | Tested |
| Pewter City aide gives a starter type booster from Mom instead of the Running Shoes | Tested |
| TM21 is POISON JAB instead of FRUSTRATION (3 December): 71 Pokémon can use it (Gen 1–9 rule); new punch-style animation (purple tint, fist, poison bubbles, no Mega Punch swoosh) | Tested 3 December |
| TM moves swapped: TM15 Fae Voice, TM20 Thunder Wave, TM41 Dazzle Gleam, TM43 Bulldoze, TM45 Will-O-Wisp, TM48 X-Scissor, TM49 Dark Pulse (new Bug and Fairy TM icon colors) | Tested |
| TM and HM compatibility rebuilt from Generation 1–9 data (see below) | Tested (spot checks) |
| Egg moves updated from the same games; up to 32 per Pokémon (was 10) | Tested |
| Level-up learnsets reset to the original FireRed lists, ahead of a rebuild | Tested |
| Starter families (9 Pokémon) rebuilt from your old lists; Blastoise gains Aura Sphere at level 1 | Tested |
| Caterpie, Weedle and Pidgey families rebuilt from your old lists | Tested (owner, 19 December) |
| Evolution moves added (Butterfree: Confusion, Beedrill: Leech Life) | Tested |
| Butterfree can have Tinted Lens and Beedrill Adaptability | Tested |
| Rattata, Spearow and Ekans families rebuilt; Fearow gets Brave Bird and Sniper | Tested (owner, 19 December) |
| Pikachu, Sandshrew and Nidoran♀ families rebuilt; Sandshrew family can have Sand Rush; Nidoqueen has Sheer Force | Tested (owner, 19 December) |
| Nidoran♂, Clefairy and Vulpix families rebuilt; Nidoking has Sheer Force | Tested (owner, 19 December) |
| Jigglypuff, Zubat and Oddish families rebuilt | Tested (owner, 19 December) |
| Paras, Venonat and Diglett families rebuilt; Venonat family can have Tinted Lens | Tested (owner, 19 December) |
| Meowth, Psyduck and Mankey families rebuilt; Primeape can have Moxie | Tested (owner, 19 December) |
| Growlithe, Poliwag and Abra families rebuilt | Tested (owner, 19 December) |
| Machop, Bellsprout and Tentacool families rebuilt; Machamp can have Iron Fist | Tested (owner, 19 December) |
| Geodude, Ponyta and Slowpoke families rebuilt | Tested (owner, 19 December) |
| Magnemite, Farfetch'd and Doduo families rebuilt, with five new TM users | Tested (owner, 19 December) |
| Seel, Grimer and Shellder families rebuilt; Grimer and Muk can have Poison Point, Cloyster Skill Link | Tested (owner, 19 December) |
| Gastly, Onix and Drowzee families rebuilt | Tested (owner, 19 December) |
| Krabby, Voltorb and Exeggcute families rebuilt | Tested (owner, 19 December) |
| Cubone, Tyrogue and Lickitung families rebuilt | Tested (owner, 19 December) |
| Koffing, Rhyhorn and Chansey lines rebuilt | Tested (owner, 19 December) |
| Tangela, Kangaskhan and Horsea families rebuilt; the Horsea line can have Sniper | Tested (owner, 19 December) |
| Goldeen, Staryu and Mr. Mime families rebuilt | Tested (owner, 19 December) |
| Scyther, Jynx and Electabuzz families rebuilt | Tested (owner, 19 December) |
| Magmar, Pinsir and Tauros families rebuilt; Pinsir can have Moxie and Tauros Sheer Force | Tested (owner, 19 December) |
| Magikarp, Lapras and Eevee families rebuilt; Eevee can have Adaptability | Tested (owner, 19 December) |
| Porygon, Omanyte and Kabuto families rebuilt; the Porygon line can have Download | Tested (owner, 19 December) |
| Aerodactyl, Snorlax and the legendary birds rebuilt | Tested (owner, 19 December) |
| Dratini family, Mewtwo and Mew rebuilt; Dragonite can have Multiscale | Tested (owner, 19 December) |
| Gap fixes for Electrode, Tentacruel, Golbat, Graveler, Golem, Exeggutor and Slowking | Tested (owner, 19 December) |
| Shellder and Cloyster learn Clamp at 11 and Shell Smash at 43 | Tested (owner, 19 December) |
| Pinsir learns Fury Cutter at 15, X-Scissor at 32 and Submission at 35 | Tested (owner, 19 December) |
| Gastly learns Dark Pulse at 45 (Haunter and Gengar at 49); Venonat line Poison Fang at 19; Rhyhorn line Bulldoze at 15 | Tested (owner, 19 December) |
| Slowking has Regenerator in place of Oblivious | Not yet tested |
| Chikorita, Cyndaquil and Totodile families rebuilt; Meganium learns Petal Dance on evolving | Partly tested (Meganium's Petal Dance) |
| Sentret, Hoothoot and Ledyba families rebuilt; Furret learns Agility and Noctowl Night Shade on evolving | Tested (owner, 19 December) |
| No Pokémon learns moves one level apart: 17 small level shifts across the rebuilt lists | Tested (owner, 19 December) |
| Spinarak, Chinchou and Togepi families rebuilt; Ariados learns Swords Dance and Togetic Air Cutter on evolving | Tested (owner, 19 December) |
| Level-up lists can hold 25 moves (was 20), and the move relearner shows all of them | Not yet tested |
| Natu, Mareep and Marill families rebuilt; Marill and Azumarill learn Play Rough at 25 | Tested (owner, 19 December) |
| Sudowoodo, Hoppip family and Aipom rebuilt; the Hoppip family learns Tailwind at 30 | Tested (owner, 19 December) |
| Sunkern, Yanma and Wooper families rebuilt; Sunflora learns Ember on evolving | Tested (owner, 19 December) |
| Murkrow, Misdreavus and Wobbuffet families rebuilt; Murkrow can have Moxie | Tested (owner, 19 December) |
| Girafarig, Pineco and Dunsparce families rebuilt; Girafarig can have Sap Sipper; Forretress learns Iron Head on evolving | Tested (owner, 19 December) |
| Gligar, Snubbull and Qwilfish families rebuilt; Snubbull and Granbull learn Play Rough at 36; Granbull can have Sheer Force | Tested (owner, 19 December) |
| Shuckle, Heracross and Sneasel rebuilt; Heracross has Moxie in place of Swarm; Sneasel learns Icicle Crash at 47 | Tested (owner, 19 December) |
| Teddiursa, Slugma and Swinub families rebuilt; Piloswine learns Bulldoze on evolving | Tested (owner, 19 December) |
| Corsola, Remoraid and Delibird families rebuilt; Remoraid and Octillery have Sniper; Delibird has a full list with Aurora Veil; Lapras learns Aurora Veil at 40 | Tested (owner, 19 December) |
| Mantine, Skarmory and Houndour families rebuilt; Skarmory learns Brave Bird in place of Sky Attack; Butterfree learns Quiver Dance in place of Tail Glow | Tested (owner, 19 December) |
| Venomoth learns Quiver Dance at 47 and Bellossom at 42 | Tested (owner, 19 December) |
| Magcargo learns Scorch Sand on evolving | Tested (owner, 19 December) |
| Phanpy, Stantler and Smeargle rebuilt; Phanpy can have Cute Charm, Donphan Sand Veil and Stantler Sap Sipper | Partly tested (Stantler's Sap Sipper) |
| Miltank and the legendary beasts rebuilt; Miltank can have Sap Sipper; each beast knows its main attack of its own type when met at 50 | Tested (owner, 19 December) |
| Larvitar family, Lugia, Ho-Oh and Celebi rebuilt (Generation 2 complete) | Tested (owner, 19 December) |

### Rules, options and screens
| Change | In-game status |
|---|---|
| IV/EV view with SELECT on the summary screen | Tested |
| Running from the start and on every map and tile | Tested |
| Cycling theme removed | Tested |
| Enemy trainers never use items | Tested |
| Level cap by badge count: no EXP or Rare Candies at the cap, EVs still earned, Day Care stops at the cap, lifts after the Champion | Tested |
| New games start in Set battle style (was Shift) | Tested |
| Your Bag cannot be used in trainer battles unless switched on | Tested |
| Auto run, off by default | Tested |
| Options menu: second page with Level Cap, Items vs Trainers and Auto Run | Tested |

### Bug fixes
| Change | In-game status |
|---|---|
| Magneton level-up list put in order (BUG-02; later replaced by the learnset reset) | Tested |
| Route 15 punch tutor compatibility: 89 Fire, 104 Ice, 109 Thunder (BUG-04) | Tested |
| Self-hit damage uses its own move; Technician no longer boosts it (BUG-05) | Tested |
| Victory music plays after knocking out a wild Pokémon (BUG-06) | Tested |
| Upper limit restored on items usable on Pokémon (BUG-12) | Tested |
| Removed the added Pallet Town grass encounters (BUG-01) | Tested |

### Test tools and clean-up
| Change | In-game status |
|---|---|
| Temporary Pallet Town test characters (Aura Sphere giver, two move tutors) | Removed 27 November 2026 |
| Temporary level 10 Stantler in the Pallet Town grass, used to test Sap Sipper | Removed 28 November 2026 after your test |
| Temporary debug menu for testing (warp, Pokémon, items, progress, heal) | Tested |
| Debug menu additions: wild battle of your choice, Gym Leader / Elite Four / Champion / Giovanni battles that do not count, walk through walls | Tested |
| Debug menu: Teach Move option | Tested |
| Debug menu: Ability option, to give a party Pokémon any ability | Tested |
| Pallet Town clean-up: removed the Giovanni and chef who set story flags, and the nine warp doors | Tested |
| New game PC back to the original single Potion | Tested |
| Removed the unused `Tester` script from Route 2 | Not needed (nothing used it) |

Apart from the TM/HM compatibility and egg move updates, the Claude-assisted changes made few edits to Pokémon data and none to trainer teams (other than Brock's Geodude ability). Species data edits include the 18 Fairy retypes, Clefable's two stats and Seel's type. The only wild encounter edit is the Pallet Town grass. Level-up learnsets were reset to the original at your request, and the only tutor compatibility edit is the three punches, approved by you.

## Data changes in detail

### Pokémon types
38 Pokémon.

| Pokémon | Original | Now |
|---|---|---|
| Ekans | Poison | Poison/Dark |
| Arbok | Poison | Poison/Dark |
| Sandslash | Ground | Ground/Steel |
| Clefairy | Normal | Fairy |
| Clefable | Normal | Fairy |
| Jigglypuff | Normal | Normal/Fairy |
| Wigglytuff | Normal | Normal/Fairy |
| Parasect | Bug/Grass | Bug/Ghost |
| Venomoth | Bug/Poison | Bug/Psychic |
| Meowth | Normal | Normal/Dark |
| Persian | Normal | Normal/Dark |
| Farfetch'd | Normal/Flying | Fighting/Flying |
| Doduo | Normal/Flying | Ground/Flying |
| Dodrio | Normal/Flying | Ground/Flying |
| Drowzee | Psychic | Psychic/Dark |
| Hypno | Psychic | Psychic/Dark |
| Kingler | Water | Water/Steel |
| Marowak | Ground | Ground/Ghost |
| Mr. Mime | Psychic | Psychic/Fairy |
| Aerodactyl | Rock/Flying | Rock/Dragon |
| Noctowl | Normal/Flying | Ghost/Flying |
| Cleffa | Normal | Fairy |
| Igglybuff | Normal | Normal/Fairy |
| Togepi | Normal | Fairy |
| Togetic | Normal/Flying | Fairy/Flying |
| Marill | Water | Water/Fairy |
| Azumarill | Water | Water/Fairy |
| Sunflora | Grass | Grass/Fire |
| Snubbull | Normal | Fairy |
| Granbull | Normal | Fairy |
| Octillery | Water | Water/Fire |
| Sceptile | Grass | Grass/Dragon |
| Ralts | Psychic | Psychic/Fairy |
| Kirlia | Psychic | Psychic/Fairy |
| Meganium | Grass | Grass/Fairy (28 December) |
| Gardevoir | Psychic | Psychic/Fairy |
| Azurill | Normal | Normal/Fairy |
| Mawile | Steel | Steel/Fairy |
| Tropius | Grass/Flying | Grass/Dragon |

### Pokémon abilities
175 Pokémon. Cascoon, Masquerain, Shroomish, Clamperl, Gorebyss, Shelgon, Caterpie, Weedle, Metapod, Kakuna, Mankey, Shellder, Dratini and Dragonair also have their one ability entered in both slots (nothing changes for them), so that a wild one can evolve into either of Butterfree's, Beedrill's, Primeape's, Machamp's, Cloyster's or Dragonite's abilities.

| Pokémon | Original | Now |
|---|---|---|
| Wobbuffet | Shadow Tag | Immunity (15 December) |
| Bulbasaur | Overgrow | Overgrow/Chlorophyll |
| Ivysaur | Overgrow | Overgrow/Chlorophyll |
| Venusaur | Overgrow | Overgrow/Chlorophyll |
| Charmander | Blaze | Blaze/Solar Power |
| Charmeleon | Blaze | Blaze/Solar Power |
| Charizard | Blaze | Blaze/Solar Power |
| Squirtle | Torrent | Torrent/Rain Dish |
| Wartortle | Torrent | Torrent/Rain Dish |
| Blastoise | Torrent | Torrent/Rain Dish |
| Butterfree | Compound Eyes | Compound Eyes/Tinted Lens |
| Beedrill | Swarm | Swarm/Adaptability |
| Spearow | Keen Eye | Keen Eye/Super Luck |
| Fearow | Keen Eye | Sniper/Super Luck |
| Sandshrew | Sand Veil | Sand Veil/Sand Rush |
| Sandslash | Sand Veil | Sand Veil/Sand Rush |
| Nidoran♀ | Poison Point | Poison Point/Hustle |
| Nidorina | Poison Point | Poison Point/Hustle |
| Nidoqueen | Poison Point | Poison Point/Sheer Force |
| Nidoran♂ | Poison Point | Poison Point/Hustle |
| Nidorino | Poison Point | Poison Point/Hustle |
| Nidoking | Poison Point | Poison Point/Sheer Force |
| Vulpix | Flash Fire | Flash Fire/Drought |
| Ninetales | Flash Fire | Flash Fire/Drought |
| Oddish | Chlorophyll | Chlorophyll/Run Away |
| Gloom | Chlorophyll | Chlorophyll/Effect Spore |
| Vileplume | Chlorophyll | Chlorophyll/Effect Spore |
| Venonat | Compound Eyes | Compound Eyes/Tinted Lens |
| Venomoth | Shield Dust | Shield Dust/Tinted Lens |
| Meowth | Pickup | Pickup/Technician |
| Persian | Limber | Limber/Technician |
| Primeape | Vital Spirit | Vital Spirit/Moxie |
| Poliwrath | Water Absorb/Damp | Water Absorb/Swift Swim |
| Pidgey, Pidgeotto, Pidgeot | Keen Eye | Keen Eye/No Guard (23 December) |
| Machop, Machoke, Machamp | Guts | Guts/No Guard (23 December) |
| Slowpoke, Slowbro | Oblivious/Own Tempo | Regenerator/Own Tempo (23 December) |
| Rapidash | Run Away/Flash Fire | Speed Boost/Flash Fire |
| Farfetch'd | Keen Eye/Inner Focus | Guts/Super Luck |
| Dodrio | Run Away/Early Bird | Guts/Early Bird |
| Seel | Thick Fat | Thick Fat/Ice Body |
| Dewgong | Thick Fat | Thick Fat/Ice Body |
| Grimer | Stench/Sticky Hold | Poison Point/Sticky Hold |
| Muk | Stench/Sticky Hold | Poison Point/Sticky Hold |
| Cloyster | Shell Armor | Shell Armor/Skill Link |
| Drowzee | Insomnia | Insomnia/Inner Focus |
| Hypno | Insomnia | Insomnia/Inner Focus |
| Cubone | Rock Head/Lightning Rod | Rock Head/Battle Armor |
| Marowak | Rock Head/Lightning Rod | Rock Head/Battle Armor |
| Hitmonlee | Limber | Limber/Reckless |
| Hitmonchan | Keen Eye | Iron Fist/Inner Focus |
| Lickitung | Own Tempo/Oblivious | Own Tempo/Thick Fat |
| Rhyhorn | Lightning Rod/Rock Head | Solid Rock/Rock Head |
| Rhydon | Lightning Rod/Rock Head | Solid Rock/Rock Head |
| Kangaskhan | Early Bird | Iron Fist/Inner Focus |
| Horsea | Swift Swim | Swift Swim/Sniper |
| Seadra | Poison Point | Poison Point/Sniper |
| Staryu | Illuminate/Natural Cure | Rain Dish/Natural Cure |
| Starmie | Illuminate/Natural Cure | Rain Dish/Natural Cure |
| Mr. Mime | Soundproof | Soundproof/Technician |
| Scyther | Swarm | Swarm/Technician |
| Jynx | Oblivious | Oblivious/Snow Warning |
| Electabuzz | Static | Static/Vital Spirit |
| Magmar | Flame Body | Flame Body/Vital Spirit |
| Pinsir | Hyper Cutter | Hyper Cutter/Moxie |
| Tauros | Intimidate | Intimidate/Sheer Force |
| Eevee | Run Away | Run Away/Adaptability |
| Porygon | Trace | Trace/Download |
| Aerodactyl | Rock Head/Pressure | Rock Head/Levitate |
| Articuno | Pressure | Snow Cloak |
| Zapdos | Pressure | Static |
| Moltres | Pressure | Flame Body |
| Dragonite | Inner Focus | Inner Focus/Multiscale |
| Mewtwo | Pressure | Intimidate |
| Chikorita | Overgrow | Overgrow/Marvel Scale |
| Bayleef | Overgrow | Overgrow/Marvel Scale |
| Meganium | Overgrow | Overgrow/Marvel Scale |
| Cyndaquil | Blaze | Blaze/Flash Fire |
| Quilava | Blaze | Blaze/Flash Fire |
| Typhlosion | Blaze | Blaze/Flash Fire |
| Totodile | Torrent | Torrent/Intimidate |
| Croconaw | Torrent | Torrent/Intimidate |
| Feraligatr | Torrent | Torrent/Intimidate |
| Sentret | Run Away/Keen Eye | Pickup/Keen Eye |
| Furret | Run Away/Keen Eye | Pickup/Technician |
| Noctowl | Insomnia/Keen Eye | Insomnia/Compound Eyes |
| Ledyba | Swarm/Early Bird | Swarm |
| Ledian | Swarm/Early Bird | Iron Fist |
| Spinarak | Swarm/Insomnia | Swarm/Super Luck |
| Ariados | Swarm/Insomnia | Swarm/Super Luck |
| Chinchou | Volt Absorb/Illuminate | Volt Absorb/Water Absorb |
| Lanturn | Volt Absorb/Illuminate | Volt Absorb/Water Absorb |
| Natu | Synchronize/Early Bird | Synchronize/Trace |
| Xatu | Synchronize/Early Bird | Synchronize/Trace |
| Politoed | Water Absorb/Damp | Water Absorb/Drizzle |
| Aipom | Run Away/Pickup | Technician/Pickup |
| Sunkern | Chlorophyll | Chlorophyll/Solar Power |
| Sunflora | Chlorophyll | Chlorophyll/Solar Power |
| Murkrow | Insomnia | Super Luck/Moxie |
| Slowking | Oblivious/Own Tempo | Regenerator/Own Tempo |
| Girafarig | Inner Focus/Early Bird | Inner Focus/Sap Sipper |
| Gligar | Hyper Cutter/Sand Veil | Sand Stream/Sand Veil |
| Granbull | Intimidate | Intimidate/Sheer Force |
| Scizor | Swarm | Swarm/Technician |
| Heracross | Swarm/Guts | Moxie/Guts |
| Sneasel | Inner Focus/Keen Eye | Inner Focus/Snow Cloak |
| Slugma | Magma Armor/Flame Body | Magma Armor |
| Magcargo | Magma Armor/Flame Body | Magma Armor |
| Swinub | Oblivious | Thick Fat/Snow Cloak |
| Piloswine | Oblivious | Thick Fat/Snow Cloak |
| Remoraid | Hustle | Hustle/Sniper |
| Octillery | Suction Cups | Suction Cups/Sniper |
| Delibird | Vital Spirit/Hustle | Vital Spirit/Snow Warning |
| Houndoom | Early Bird/Flash Fire | Solar Power/Flash Fire |
| Kingdra | Swift Swim | Swift Swim/Sniper |
| Phanpy | Pickup | Pickup/Cute Charm |
| Donphan | Sturdy | Sturdy/Sand Veil |
| Porygon2 | Trace | Trace/Download |
| Stantler | Intimidate | Intimidate/Sap Sipper |
| Smeargle | Own Tempo | Own Tempo/Technician |
| Tyrogue | Guts | Guts/Vital Spirit |
| Hitmontop | Intimidate | Intimidate/Technician |
| Smoochum | Oblivious | Oblivious/Cute Charm |
| Elekid | Static | Static/Vital Spirit |
| Magby | Flame Body | Flame Body/Vital Spirit |
| Miltank | Thick Fat | Thick Fat/Sap Sipper |
| Raikou | Pressure | Volt Absorb |
| Entei | Pressure | Flash Fire |
| Suicune | Pressure | Water Absorb |
| Sceptile | Overgrow | Overgrow/Lightning Rod |
| Blaziken | Blaze | Blaze/Speed Boost |
| Swampert | Torrent | Torrent/Damp |
| Mightyena | Intimidate | Intimidate/Moxie |
| Beautifly | Swarm | Swarm/Tinted Lens |
| Dustox | Shield Dust | Shield Dust/Compound Eyes |
| Torchic | Blaze | Blaze/Speed Boost |
| Combusken | Blaze | Blaze/Speed Boost |
| Mudkip | Torrent | Torrent/Damp |
| Marshtomp | Torrent | Torrent/Damp |
| Wingull | Keen Eye | Keen Eye/Rain Dish |
| Pelipper | Keen Eye | Keen Eye/Drizzle |
| Surskit | Swift Swim | Swift Swim/Rain Dish |
| Breloom | Effect Spore | Effect Spore/Technician |
| Plusle | Plus | Plus/Lightning Rod |
| Minun | Minus | Minus/Volt Absorb |
| Illumise | Oblivious | Oblivious/Tinted Lens |
| Carvanha | Rough Skin | Rough Skin/Speed Boost |
| Sharpedo | Rough Skin | Rough Skin/Speed Boost |
| Numel | Oblivious | Oblivious/Own Tempo |
| Camerupt | Magma Armor | Magma Armor/Solid Rock |
| Torkoal | White Smoke | White Smoke/Drought |
| Cacnea | Sand Veil | Sand Veil/Water Absorb |
| Cacturne | Sand Veil | Sand Veil/Water Absorb |
| Swablu | Natural Cure | Natural Cure/Cloud Nine |
| Altaria | Natural Cure | Natural Cure/Cloud Nine |
| Anorith | Battle Armor | Battle Armor/Swift Swim |
| Armaldo | Battle Armor | Battle Armor/Swift Swim |
| Feebas | Swift Swim | Swift Swim/Oblivious |
| Milotic | Marvel Scale | Marvel Scale/Cute Charm |
| Tropius | Chlorophyll | Chlorophyll/Solar Power |
| Absol | Pressure | Pressure/Super Luck |
| Snorunt | Inner Focus | Inner Focus/Ice Body |
| Glalie | Inner Focus | Inner Focus/Ice Body |
| Spheal | Thick Fat | Thick Fat/Ice Body |
| Sealeo | Thick Fat | Thick Fat/Ice Body |
| Walrein | Thick Fat | Thick Fat/Ice Body |
| Huntail | Swift Swim | Swift Swim/Water Veil |
| Bagon | Rock Head | Rock Head/Sheer Force |
| Salamence | Intimidate | Intimidate/Moxie |
| Regirock | Clear Body | Clear Body/Sturdy |
| Regice | Clear Body | Clear Body/Ice Body |

### Pokémon base stats
41 Pokémon.

| Pokémon | Base stat changes |
|---|---|
| Butterfree | SpA 80→90 |
| Beedrill | Atk 80→90 |
| Pidgey | Atk 45→35, SpA 35→45 |
| Pidgeotto | Atk 60→50, SpA 50→60 |
| Pidgeot | Atk 80→70, SpA 70→90, Spe 91→101 |
| Pikachu | Def 30→40, SpD 40→50 |
| Raichu | Spe 100→110 |
| Nidoqueen | Atk 82→92 |
| Nidoking | Atk 92→102 |
| Clefable | SpA 85→95 |
| Wigglytuff | SpA 75→85 |
| Vileplume | SpA 100→110 |
| Poliwrath | Atk 85→95 |
| Alakazam | SpD 85→95 |
| Victreebel | SpD 60→70 |
| Golem | Atk 110→120 |
| Rapidash | Spe 105→115 |
| Farfetch'd | HP 52→60, Atk 65→95, Def 55→65, Spe 60→85 |
| Dewgong | SpA 70→80 |
| Onix | Atk 45→70 |
| Marowak | SpA 50→80 |
| Rhydon | SpD 45→55 |
| Tangela | HP 65→80, SpA 100→110, SpD 40→50 |
| Electabuzz | Def 57→80, SpD 85→90 |
| Magmar | Def 57→80, SpD 85→90 |
| Lapras | Atk 85→75, Def 80→90, SpA 85→90, SpD 95→105 |
| Noctowl | SpA 76→86, Spe 70→60 |
| Ledian | Atk 35→80, SpA 55→30, SpD 110→100, Spe 85→80 |
| Togetic | Def 85→95, SpD 105→115, Spe 40→80 |
| Ampharos | Def 75→85 |
| Bellossom | Def 85→95 |
| Azumarill | SpA 50→60 |
| Jumpluff | SpD 85→95 |
| Aipom | Spe 85→100 |
| Sunflora | Spe 30→55 |
| Yanma | Def 45→65, SpA 75→100 |
| Murkrow | HP 60→80, Atk 85→95, SpA 85→75 |
| Misdreavus | SpA 85→95, SpD 85→95, Spe 85→95 |
| Steelix | HP 75→95 |
| Sneasel | HP 55→65, Atk 95→105 |
| Piloswine | HP 100→110, Atk 100→110 |

### Other Pokémon data
| Pokémon | Field | Original | Now |
|---|---|---|---|
| Nidoqueen | Egg groups | Undiscovered | Monster/Field |
| Horsea | Rare held item | None | Dragon Scale |
| Seadra | Rare held item | None | Dragon Scale |
| Goldeen | Rare held item | None | Mystic Water |
| Lapras | Rare held item | None | Mystic Water |
| Sentret | Common held item | None | Oran Berry |
| Sunkern | Growth rate | Medium Slow | Medium Fast |
| Sunflora | Growth rate | Medium Slow | Medium Fast |

### TM/HM compatibility
**Rebuild (`claude-edits`).** Each Pokémon can use a TM or HM if any main-series game from Generation 1 to 9 (including Brilliant Diamond/Shining Pearl and Legends: Arceus, but **not** Let's Go or Legends: Z-A, at your request) lets it learn that move by TM, HM, TR, move tutor or level-up. Egg moves, event-only moves and regional forms do not count. Source: [Pokémon Showdown](https://github.com/smogon/pokemon-showdown) learnset data, commit `c4ada66`.

- On the 51 unchanged slots, nothing was removed (your additions below are kept) and 239 Pokémon gained 435 entries. The biggest gains: Reflect 82, Thief 38, Light Screen 36, Rock Tomb 34. 68 of the 435 come only from Generations 1–2, 62 of them Reflect.
- The seven swapped TMs have new lists:

| TM | Move | Pokémon that can learn it |
|---|---|---|
| 15 | Fae Voice | 39 |
| 20 | Thunder Wave | 111 |
| 41 | Dazzle Gleam | 63 |
| 43 | Bulldoze | 148 |
| 45 | Will-O-Wisp | 50 |
| 48 | X-Scissor | 36 |
| 21 | Poison Jab (3 December) | 71 |
| 49 | Dark Pulse | 51 |

**Hand-picked additions** for Pokémon whose type you changed: Farfetch'd can use Bulk Up and Brick Break; Doduo and Dodrio can use Earthquake, Dig and Bulldoze (included in the Bulldoze count above). Every Fairy type can use TM15 Fae Voice; seven of them (Mr. Mime, Togepi, Togetic, Snubbull, Granbull, Azurill, Mawile) were added by hand, as were Whismur, Loudred and Exploud, which get it as an egg move in newer games (included in the count above). Ledian can use TM48 X-Scissor, at your request (it has no physical Bug attack by level-up).

**Your earlier additions (`master`).** 23 Pokémon gained moves. None lost any.

| Pokémon | Added TM/HM |
|---|---|
| Charizard | TM22 Solar Beam |
| Spearow | HM01 Cut |
| Fearow | HM01 Cut |
| Pikachu | HM02 Fly, HM03 Surf |
| Raichu | HM03 Surf |
| Vulpix | TM22 Solar Beam |
| Ninetales | TM22 Solar Beam |
| Parasect | TM30 Shadow Ball |
| Venomoth | TM04 Calm Mind, TM16 Light Screen, TM33 Reflect |
| Arcanine | TM22 Solar Beam |
| Magmar | TM22 Solar Beam, TM36 Sludge Bomb |
| Lapras | TM04 Calm Mind |
| Flareon | TM22 Solar Beam |
| Moltres | TM22 Solar Beam |
| Mewtwo | HM01 Cut, HM02 Fly, HM03 Surf |
| Typhlosion | TM22 Solar Beam |
| Sunflora | TM35 Flamethrower, TM38 Fire Blast, TM50 Overheat |
| Steelix | HM07 Waterfall |
| Magcargo | TM22 Solar Beam |
| Octillery | TM50 Overheat |
| Blaziken | TM22 Solar Beam |
| Torkoal | TM22 Solar Beam |
| Camerupt | TM22 Solar Beam |

### Egg moves
**Updated (`claude-edits`)** from the same games and source as the TM/HM rebuild. A move was added if any of them lists it as an egg move. Original egg moves were all kept; regional forms and moves this game does not have were left out, as was this game's own Psycho Power.

- 973 → 1855 entries. All 165 existing lists gained moves, and Magnemite, Voltorb and Tauros got lists.
- Pokémon whose newer-game egg is a baby this game lacks get the baby's egg moves: Snorlax (Munchlax), Roselia (Budew), Mr. Mime (Mime Jr.), Sudowoodo (Bonsly), Chansey (Happiny), Mantine (Mantyke), Chimecho (Chingling). Marill and Azurill share both lists.
- The longest list is Marill's (21). The game read only 10 per Pokémon, so the limit is now 32.
- As before, only the **father** passes egg moves down.
- Since the level-up reset and the starter rebuild, 228 entries (223 of them new) have no parent able to learn the move, not counting Smeargle's Sketch.

### Level-up learnsets
**Reset (`claude-edits`), 27 November 2026.** All level-up lists were returned to the original FireRed ones, ahead of a rebuild.

**Rebuild, in groups.** Each group starts from your old lists and fixes only inconsistencies: moves learned before an evolution share a level across the family, later moves keep your levels, duplicates are removed and no family loses a move.

| Group | State |
|---|---|
| Bulbasaur, Charmander and Squirtle families | Done. Charmeleon learns Dragon Rage before Dragon Breath, like the others (Dragon Breath later became Fire Punch, owner, 5 December); Blastoise also gets Aura Sphere; the Squirtle line learns Bubble at 6 instead of 7 |
| Caterpie, Weedle and Pidgey families | Done. Butterfree gets Bug Buzz in place of Signal Beam; Kakuna no longer lists Tackle; Butterfree's Confusion and Beedrill's Leech Life are now evolution moves |
| Rattata, Spearow and Ekans families | Done. Raticate's Scary Face is an evolution move; Fearow learns Brave Bird instead of Sky Attack; Arbok's second Screech is removed |
| Pikachu, Sandshrew and Nidoran♀ families | Done. Sandslash gains Sand Tomb, and Metal Claw is its evolution move; the Nidoran♀ family learns Poison Jab at 29 |
| Nidoran♂, Clefairy and Vulpix families | Done. The Nidoran♂ family learns Poison Jab at 29, and Nidorino and Nidoking learn Crunch at 38; Clefairy and Clefable learn Drain Kiss at 15 and Moonblast at 43 |
| Jigglypuff, Zubat and Oddish families | Done. Jigglypuff and Wigglytuff learn Drain Kiss at 15 and Moonblast at 43; the Zubat family learns Poison Fang at 19, Zubat learns Confuse Ray at 20, and Screech is Golbat's evolution move |
| Paras, Venonat and Diglett families | Done. Evolution moves: Parasect Shadow Claw (Nightmare moves to 42), Venomoth Gust, Dugtrio Sand Tomb. Venomoth learns Psychic at 41 and Signal Beam at 33; Dugtrio gains Astonish |
| Meowth, Psyduck and Mankey families | Done. Evolution moves: Persian Night Slash (Dark Pulse moves to 50), Golduck Aqua Jet. Golduck learns Psych Up at 31 |
| Growlithe, Poliwag and Abra families | Done. Evolution moves: Arcanine Crunch, Poliwhirl Bubble Beam, Poliwrath Drain Punch, Politoed Hyper Voice, Kadabra Confusion, Alakazam Calm Mind. Arcanine has Close Combat and Wild Charge at level 1 and no longer learns Superpower; neither learns Heat Wave; Growlithe learns Flamethrower at 37; both learn Snarl (Growlithe 21, Arcanine 23); the Poliwag family learns Mud Shot instead of Mud Slap; Kadabra and Alakazam learn Focus Blast instead of Psycho Power |
| Machop, Bellsprout and Tentacool families | Done. Evolution moves: Machoke Vital Throw, Weepinbell Razor Leaf, Victreebel Seed Bomb, Tentacruel Sludge Bomb. Machoke and Machamp learn Close Combat at 61 instead of Superpower; their other moves from before each evolution now match the earlier stage |
| Geodude, Ponyta and Slowpoke families | Done. Evolution moves: Graveler Rock Blast, Rapidash Horn Attack, Slowbro Extrasensory (added), Slowking Nasty Plot. Ponyta and Rapidash learn Flare Blitz at 46 and Fire Blast at 52; Graveler's and Golem's moves from before level 18 now match Geodude's |
| Magnemite, Farfetch'd and Doduo families | Done. Evolution move: Dodrio Drill Peck. Magnemite and Magneton learn Swift at 30; Magneton learns Tri Attack at 38 and Flash Cannon at 44. Farfetch'd gains Leaf Blade and learns Brave Bird instead of Sky Attack. Doduo and Dodrio gain Bulldoze; Dodrio gains Earthquake |
| Seel, Grimer and Shellder families | Done. Evolution move: Cloyster Rock Blast. Seel and Dewgong gain Bubble Beam at 18 and learn Encore at 13, Ice Shard at 16 and Aurora Beam at 22 |
| Gastly, Onix and Drowzee families | Done. Evolution moves: Haunter Shadow Punch, Steelix Iron Head (added). Steelix's early moves now match Onix's. Drowzee and Hypno learn Knock Off at 20 and Meditate at 22; Hypno's moves from before level 26 now match Drowzee's and it learns Swagger at 46 |
| Krabby, Voltorb and Exeggcute families | Done. Evolution move: Exeggutor Stomp. Kingler gains Iron Head at 32. Voltorb and Electrode gain Shock Wave at 24; Electrode's second Rollout and Swift are removed |
| Cubone, Tyrogue and Lickitung families | Done. Evolution moves: Marowak Shadow Punch, Hitmonlee Brick Break, Hitmonchan Mach Punch, Hitmontop Triple Kick. Tyrogue gains Double Kick at 7 and Karate Chop at 13. Hitmontop learns Revenge again at 51 instead of 35, and Close Combat at 56 instead of Superpower at 51 |
| Koffing, Rhyhorn and Chansey lines | Done. Chansey and Blissey now learn every move at the same levels (Blissey's earlier ones) and both gain Seismic Toss at 15 and Chansey also gets Aromatherapy. Rhyhorn learns Curse at 33 and Double-Edge at 43 instead of a second Take Down. Koffing and Weezing keep your list |
| Tangela, Kangaskhan and Horsea families | Done. Evolution move: Seadra Twister. Tangela and Kangaskhan keep your list |
| Goldeen, Staryu and Mr. Mime families | Done. Evolution move: Starmie Psybeam. Starmie's later levels now match Staryu's |
| Scyther, Jynx and Electabuzz families | Done. Evolution move: Scizor Bullet Punch. Scizor also gains Iron Head at 44 |
| Magmar, Pinsir and Tauros families | Done. Pinsir learns Close Combat instead of Superpower. Magmar and Electabuzz gain Psycho Power at 36, with Sunny Day or Screech at 31 |
| Magikarp, Lapras and Eevee families | Done. Evolution moves: Gyarados Bite, Vaporeon Water Gun, Jolteon Thunder Shock, Flareon Ember, Espeon Confusion, Umbreon Pursuit |
| Porygon, Omanyte and Kabuto families | Done. Evolution move: Kabutops Slash. The Omanyte line gains Power Gem at 49 and learns Rock Blast at 1 |
| Aerodactyl, Snorlax and the legendary birds | Done. Aerodactyl gains Rock Blast at 7 and the birds gain Roost at 43. Zapdos learns Thunderbolt at 55, Light Screen at 61 and Zap Cannon at 65, and has Charge at 1 in place of Heat Wave. Snorlax keeps your list |
| Dratini family, Mewtwo and Mew | Done. Evolution move: Dragonite Wing Attack. Dragonite gains Dragon Claw at 58, Mewtwo gains Aura Sphere at 70 and swaps Recover with Swift. Mew keeps your list |
| Gap fixes after the first-generation review | Electrode: Thunderbolt 34, Explosion 48, Mirror Coat 54. Tentacruel: Muddy Water 44. Golbat: Haze 38. Graveler and Golem: Bulldoze 31. Exeggutor: Giga Drain 29. Slowking: Amnesia 39 |
| Shellder and Cloyster follow-up | Clamp moves from 43 to 11 and Shell Smash is added at 43 |
| Pinsir follow-up | Fury Cutter replaces Revenge at 15, X-Scissor moves to 32 and Submission to 35 |
| Gastly, Venonat and Rhyhorn follow-up | Gastly learns Dark Pulse at 45; Haunter and Gengar learn it at 49 instead of level 1. Venonat and Venomoth learn Poison Fang at 19. Rhyhorn and Rhydon learn Bulldoze at 15 |
| Chikorita, Cyndaquil and Totodile families | Done. Evolution move: Meganium Petal Dance (was 53). Meganium learns Giga Drain at 40, Safeguard at 45 instead of a second Reflect, and Solar Beam at 53. Totodile learns Aqua Jet at 20, Slash at 25 and Crunch at 29, like Croconaw. The Cyndaquil family keeps your list |
| Sentret, Hoothoot and Ledyba families | Done. Evolution moves: Furret Agility, Noctowl Night Shade (was 20). Furret learns Rollout at 15 like Sentret; Noctowl learns Take Down at 23 and Air Cutter at 27 in place of Wing Attack. Ledian keeps your list and can use TM48 X-Scissor |
| Spinarak, Chinchou and Togepi families | Done. Evolution moves: Ariados Swords Dance (in place of Signal Beam at 1), Togetic Air Cutter. Chinchou and Lanturn learn Shock Wave at 19 in place of Charge. Togepi and Togetic learn Fairy Wind at 7 and Drain Kiss at 15; Togetic loses its repeated Metronome and Sweet Kiss at 1 and learns Moonblast at 50. Ariados keeps all 21 of your moves now that the limit is 25 |
| Natu, Mareep and Marill families | Done. Natu and Xatu learn Psybeam at 28, and Xatu Psycho Power at 58. Mareep, Flaaffy and Ampharos learn Shock Wave at 20. Marill and Azumarill learn Play Rough at 25. Azurill keeps your list |
| Sudowoodo, Hoppip and Aipom families | Done. Sudowoodo learns Rock Slide at 37 and Slam at 41 (swapped). Hoppip, Skiploom and Jumpluff learn Tailwind at 30. Aipom learns Fake Out at 13 and Double-Edge at 44 |
| Sunkern, Yanma and Wooper families | Done. Evolution move: Sunflora Ember. Sunflora learns Petal Dance at 40. Yanma learns Silver Wind at 25 and Bug Buzz at 53. Quagsire learns Waterfall at 30. Sunkern and Wooper keep your lists |
| Murkrow, Misdreavus and Wobbuffet families | Done. Murkrow learns Tailwind at 1, Drill Peck at 39 and Brave Bird at 59 in place of Sky Attack. Misdreavus learns Ominous Wind at 22 and Power Gem at 49. Wynaut, Wobbuffet and Unown keep their lists |
| Girafarig, Pineco and Dunsparce families | Done. Evolution move: Forretress Iron Head (Revenge moves to 33). Girafarig learns Nasty Plot at 28 and Psych Up at 52 (swapped) and Hyper Voice at 40. Dunsparce learns Headbutt at 18 and Body Slam at 41 in place of Take Down. Pineco keeps your list |
| Gligar, Snubbull and Qwilfish families | Done. Snubbull and Granbull learn Play Rough at 36. Qwilfish learns Waterfall at 43. Gligar keeps your list (Bulldoze stays a TM) |
| Shuckle, Heracross and Sneasel | Done. Heracross learns Close Combat at 46 in place of Superpower and Rock Blast at 52 in place of Night Slash. Sneasel learns Icicle Crash at 47. Shuckle keeps your list |
| Teddiursa, Slugma and Swinub families | Done. Evolution move: Piloswine Bulldoze. Ursaring's moves before 30 match Teddiursa's, and its repeated Lick and Fury Swipes at 1 are removed. Slugma and Magcargo learn Flamethrower at 31 and Ancient Power at 36/37 (swapped), and Power Gem in place of Rock Slide (42/44). Piloswine learns Icicle Crash at 44 and Blizzard at 47 (was 46). Teddiursa and Swinub keep your lists |
| Corsola, Remoraid and Delibird families | Done. Evolution move: Octillery Octazooka (was at 1 and 25). Corsola learns Power Gem at 41. Octillery learns Flamethrower at 39 and Bullet Seed at 43. Delibird, which had only Present, learns Powder Snow 5, Ice Shard 10, Icy Wind 15, Aerial Ace 20, Aurora Beam 25, Drill Peck 30, Hail 35, Aurora Veil 40, Blizzard 45 and Brave Bird 50. Remoraid keeps your list |
| Lapras follow-up | Aurora Veil at 40 |
| Mantine, Skarmory and Houndour families | Done. Mantine learns Water Pulse at 27. Skarmory learns Metal Claw at 20 and Brave Bird at 55 in place of Sky Attack. Houndour and Houndoom learn Snarl at 22 |
| Butterfree follow-up | Quiver Dance at 36 in place of Tail Glow |
| Venomoth and Bellossom follow-up | Quiver Dance: Venomoth at 47, Bellossom at 42 |
| Magcargo follow-up | Evolution move: Scorch Sand |
| Phanpy, Stantler and Smeargle families | Done. Evolution move: Donphan Magnitude (it was also at 1). Phanpy and Donphan learn Slam at 18 (was 19) and Bulldoze at 21. Donphan learns Spikes at 1, Giga Impact at 58 (was 64) and Fissure at 66 (was 68). Stantler learns Extrasensory at 30. Smeargle keeps its Sketch list |
| Miltank and the legendary beasts | Done. Miltank learns Charm at 42 (was 40). Raikou learns Thunderbolt at 47 and Entei Flamethrower at 47 (both were 51); Entei learns Sacred Fire at 61 and Fire Blast at 71 (swapped). Suicune learns Surf at 47 |
| Larvitar family, Lugia, Ho-Oh and Celebi | Done. Pupitar and Tyranitar lose their repeated Sandstorm and Screech at 1; Tyranitar learns Earthquake at 56 (was 61). Lugia learns Aeroblast at 66 and Ho-Oh Sacred Fire at 66, each swapped with Swift (now 77), and both learn Sky Attack at 99 in place of Future Sight. Celebi learns Magical Leaf 15, Energy Ball 35, Psychic 45 and Leaf Storm 60. Larvitar keeps your list |
| Treecko, Torchic and Mudkip families | Done (from the original FireRed lists). Evolution moves: Grovyle Fury Cutter, Combusken Double Kick, Blaziken Blaze Kick, Marshtomp Mud Shot. Repeated level 1 moves removed; Grovyle Pursuit 16, Combusken Ember 10 and Peck 16, the Mudkip family Bide 13. Sceptile learns Dragon Pulse 39 and Leaf Storm 55; Combusken and Blaziken Flame Wheel 25; Blaziken Flare Blitz 54; Swampert Waterfall 43 |
| Poochyena, Zigzagoon and Wurmple families | Done (from the original lists). Evolution moves: Silcoon and Cascoon Harden, Beautifly and Dustox Gust. Repeated level 1 moves removed. Poochyena learns Faint Attack 23 and Mightyena 25; Linoone Extreme Speed 44; Beautifly Silver Wind 22 (was 34), Bug Buzz 41, Quiver Dance 45; Dustox Sludge 22, Sludge Bomb 41, Quiver Dance 45 |
| One level apart, fixed | Bulbasaur family Razor Leaf 15→14; Squirtle family Tail Whip 3→1 and Bite 15→14; Sandshrew family Swift 21→20; Nidoran♀ and Nidoran♂ Flatter 32→31; Nidorina, Nidoqueen, Nidorino and Nidoking Toxic 30→31; Jigglypuff Hyper Voice 44→45; Zubat family Poison Fang 19→18; Paras family Spore 23→22; Venomoth Sludge Bomb 42→43; Psyduck family Psybeam 34→35; Bellsprout family Poison Powder 14→15 and Acid 20→19; Doduo family Uproar 30→29; Exeggcute family Poison Powder 22→23 and Sleep Powder 23→25; Cubone family False Swipe 27→26 |
| All others | Still original |

**Evolution moves** (Butterfree: Confusion, Beedrill: Leech Life, Raticate: Scary Face, Sandslash: Metal Claw, Golbat: Screech, Parasect: Shadow Claw, Venomoth: Gust, Dugtrio: Sand Tomb, Persian: Night Slash, Golduck: Aqua Jet, Arcanine: Crunch, Poliwhirl: Bubble Beam, Poliwrath: Drain Punch, Politoed: Hyper Voice, Kadabra: Confusion, Alakazam: Calm Mind, Machoke: Vital Throw, Weepinbell: Razor Leaf, Victreebel: Seed Bomb, Tentacruel: Sludge Bomb, Graveler: Rock Blast, Rapidash: Horn Attack, Slowbro: Extrasensory, Slowking: Nasty Plot, Dodrio: Drill Peck, Cloyster: Rock Blast, Haunter: Shadow Punch, Steelix: Iron Head, Exeggutor: Stomp, Marowak: Shadow Punch, Hitmonlee: Brick Break, Hitmonchan: Mach Punch, Hitmontop: Triple Kick, Seadra: Twister, Starmie: Psybeam, Scizor: Bullet Punch, Gyarados: Bite, Vaporeon: Water Gun, Jolteon: Thunder Shock, Flareon: Ember, Espeon: Confusion, Umbreon: Pursuit, Kabutops: Slash, Dragonite: Wing Attack, Meganium: Petal Dance, Furret: Agility, Noctowl: Night Shade, Ariados: Swords Dance, Togetic: Air Cutter, Sunflora: Ember, Forretress: Iron Head, Piloswine: Bulldoze, Octillery: Octazooka, Magcargo: Scorch Sand, Donphan: Magnitude, Grovyle: Fury Cutter, Combusken: Double Kick, Blaziken: Blaze Kick, Marshtomp: Mud Shot, Silcoon and Cascoon: Harden, Beautifly and Dustox: Gust). New: a Pokémon learns them on evolving, at whatever level that happens, and the move relearner offers them at any level. Before, a Metapod or Kakuna that evolved later than level 10 missed the move.

Your earlier lists (230 Pokémon changed) are still in the history. To read them: `git diff 539ed3616 master -- src/data/pokemon/level_up_learnsets.h`.

Bulbasaur, Ivysaur, Venusaur, Charmander, Charmeleon, Charizard, Squirtle, Wartortle, Blastoise, Metapod, Butterfree, Kakuna, Beedrill, Pidgey, Pidgeotto, Pidgeot, Rattata, Raticate, Spearow, Fearow, Ekans, Arbok, Pikachu, Raichu, Sandshrew, Sandslash, Nidoran♀, Nidorina, Nidoqueen, Nidoran♂, Nidorino, Nidoking, Clefable, Vulpix, Ninetales, Jigglypuff, Wigglytuff, Zubat, Golbat, Oddish, Gloom, Vileplume, Paras, Parasect, Venonat, Venomoth, Diglett, Dugtrio, Meowth, Persian, Psyduck, Golduck, Mankey, Primeape, Growlithe, Arcanine, Poliwag, Poliwhirl, Poliwrath, Kadabra, Alakazam, Machop, Machoke, Machamp, Bellsprout, Weepinbell, Victreebel, Tentacool, Tentacruel, Geodude, Graveler, Golem, Ponyta, Rapidash, Slowpoke, Slowbro, Magneton, Farfetch'd, Doduo, Dodrio, Seel, Dewgong, Grimer, Muk, Shellder, Cloyster, Haunter, Gengar, Onix, Drowzee, Hypno, Krabby, Kingler, Voltorb, Electrode, Exeggcute, Exeggutor, Cubone, Marowak, Hitmonlee, Hitmonchan, Lickitung, Koffing, Weezing, Rhyhorn, Rhydon, Chansey, Tangela, Kangaskhan, Horsea, Seadra, Goldeen, Seaking, Staryu, Starmie, Scyther, Jynx, Electabuzz, Magmar, Pinsir, Tauros, Magikarp, Gyarados, Lapras, Eevee, Vaporeon, Jolteon, Flareon, Porygon, Omanyte, Omastar, Kabuto, Kabutops, Aerodactyl, Snorlax, Articuno, Zapdos, Moltres, Dratini, Dragonair, Dragonite, Mewtwo, Chikorita, Bayleef, Meganium, Cyndaquil, Quilava, Typhlosion, Totodile, Croconaw, Feraligatr, Sentret, Furret, Hoothoot, Noctowl, Ledyba, Ledian, Spinarak, Ariados, Crobat, Chinchou, Lanturn, Pichu, Togetic, Natu, Xatu, Mareep, Flaaffy, Ampharos, Bellossom, Marill, Azumarill, Sudowoodo, Politoed, Hoppip, Skiploom, Jumpluff, Aipom, Sunkern, Sunflora, Yanma, Wooper, Quagsire, Espeon, Umbreon, Murkrow, Slowking, Misdreavus, Girafarig, Pineco, Forretress, Dunsparce, Gligar, Steelix, Snubbull, Granbull, Qwilfish, Scizor, Shuckle, Heracross, Sneasel, Teddiursa, Ursaring, Slugma, Magcargo, Swinub, Piloswine, Corsola, Remoraid, Octillery, Mantine, Skarmory, Houndour, Houndoom, Kingdra, Phanpy, Donphan, Porygon2, Stantler, Tyrogue, Hitmontop, Smoochum, Elekid, Magby, Miltank, Blissey, Raikou, Entei, Suicune, Tyranitar

### Changes to original moves
64 moves (category additions not counted).

| Move | Change (original → now) |
|---|---|
| Double Slap | type Normal→Fairy |
| Comet Punch | power 18→15; type Normal→Fighting |
| Razor Wind | type Normal→Flying; accuracy 100→95; PP 10→15; effect Razor Wind→High Critical; effect chance 0→20; target both→selected |
| Cut | power 50→60; type Normal→Bug; accuracy 95→100; PP 30→25 |
| Fly | power 70→100; accuracy 95→100 |
| Mega Kick | accuracy 75→90; PP 5→10 |
| Rolling Kick | accuracy 85→100; PP 15→25 |
| Thrash | power 90→120 |
| Poison Sting | power 15→25 |
| Twineedle | power 25→40 |
| Pin Missile | power 14→25; accuracy 85→95 |
| Hydro Pump | PP 5→10 |
| Ice Beam | PP 10→15 |
| Blizzard | accuracy 70→75 |
| Strength | power 80→75; type Normal→Rock |
| Absorb | power 20→35; PP 20→35 |
| Mega Drain | power 40→60; PP 10→25 |
| Growth | effect Special Attack Up→Special Attack Up 2 |
| Petal Dance | power 70→120 |
| Thunder | accuracy 70→75 |
| Rock Throw | accuracy 90→95 |
| Psychic | PP 10→15 |
| Night Shade | power 1→40; PP 15→30; effect Level Damage→Hit |
| Recover | PP 20→5 |
| Egg Bomb | type Normal→Grass; accuracy 75→100; PP 10→15 |
| Fire Blast | PP 5→10 |
| Spike Cannon | type Normal→Steel |
| Kinesis | flags edited (Magic Coat flag removed) |
| Soft-Boiled | PP 10→5 |
| Hi Jump Kick | power 85→130; PP 20→10 |
| Glare | accuracy 75→85 |
| Dream Eater | type Psychic→Dark; accuracy 100→120 |
| Poison Gas | accuracy 55→90 |
| Leech Life | power 20→40 |
| Sky Attack | effect Sky Attack→Overheat; effect chance 30→100; now special (originally physical) |
| Transform | priority 0→1 |
| Bubble | power 20→30 |
| Crabhammer | power 90→100; accuracy 85→95 |
| Rest | PP 10→5 |
| Rock Slide | power 75→90; PP 10→15; effect chance 30→20 |
| Triple Kick | PP 10→20 |
| Curse | type Mystery→Ghost |
| Sweet Kiss | type Normal→Fairy |
| Octazooka | accuracy 85→100 |
| Bone Rush | accuracy 80→90 |
| Outrage | power 90→120 |
| Giga Drain | power 60→75; PP 5→15 |
| Charm | type Normal→Fairy |
| False Swipe | power 40→60 |
| Steel Wing | power 70→75; accuracy 90→100 |
| Iron Tail | accuracy 75→85; effect chance 30→10 |
| Metal Claw | accuracy 95→100 |
| Moonlight | type Normal→Fairy |
| Extreme Speed | priority 1→2 |
| Future Sight | power 80→120; accuracy 90→100 |
| Nature Power | accuracy 0→95 |
| Snatch | now copyable by Mirror Move |
| Blaze Kick | power 85→95; accuracy 90→100 |
| Meteor Mash | accuracy 85→90 |
| Sky Uppercut | accuracy 90→95 |
| Bullet Seed | power 10→25 |
| Icicle Spear | power 10→30 |
| Leaf Blade | power 70→90 |
| Rock Blast | accuracy 80→90 |

### New moves
See [DESIGN.md](DESIGN.md#46-new-moves).

### Trainers
32 trainers added or changed. Numbers after each Pokémon are levels.

| Trainer | Change | Original team | Current team |
|---|---|---|---|
| HIKER_JONES | new trainer | — | Poliwag 15<br>Remoraid 15<br>Koffing 15 |
| BLACK_BELT_ROGAN | new trainer | — | Shroomish 15 (holds Black Belt)<br>Mankey 15 (holds Black Belt)<br>Slakoth 15 (holds Black Belt) |
| YOUNGSTER_JAMIE | new trainer | — | Whismur 15<br>Whismur 16 |
| COOLTRAINER_LINDSAY | new trainer (Saffron Battle House, double battle, 16 December; was COOLTRAINER_SYLVIA) | — | Ninetales 35 (Charcoal) [Flamethrower, Confuse Ray, Faint Attack, Extrasensory]<br>Sunflora 35 (Miracle Seed) [SolarBeam, Flamethrower, Dazzle Gleam, Earth Power] |
| PICNICKER_SALLY | new trainer | — | Sentret 5<br>Hoothoot 5 |
| BUG_CATCHER_RICK | team changed (Viridian Forest, 30 November) | Weedle 6<br>Caterpie 6 | Caterpie 7<br>Weedle 7 |
| BUG_CATCHER_DOUG | team changed (Viridian Forest, 30 November) | Weedle 7<br>Kakuna 7<br>Weedle 7 | Spinarak 7<br>Ledyba 7 |
| BUG_CATCHER_ANTHONY | team changed (Viridian Forest, 30 November) | Caterpie 7<br>Caterpie 8 | Pineco 8 [Tackle, Protect]<br>Ledyba 8 [Tackle, Supersonic, Comet Punch] |
| BUG_CATCHER_CHARLIE | team changed (Viridian Forest, 30 November) | Metapod 7<br>Caterpie 7<br>Metapod 7 | Weedle 7<br>Caterpie 7<br>Metapod 10<br>Kakuna 10 |
| BUG_CATCHER_SAMMY | team changed (Viridian Forest, 30 November) | Weedle 9 | Pinsir 7 [Vice Grip, Bind, Focus Energy, Harden] |
| YOUNGSTER_BEN | team changed (Route 3, 30 November) | Rattata 11<br>Ekans 11 | Rattata 11<br>Ekans 12 |
| LASS_JANICE | team changed (Route 3, 30 November) | Pidgey 9<br>Pidgey 9 | Vulpix 13 |
| LASS_SALLY | team changed (Route 3, 30 November) | Rattata 10<br>Nidoran♀ 10 | Nidoran♂ 11<br>Nidoran♀ 11 |
| BUG_CATCHER_JAMES | team changed (Route 3, 30 November) | Caterpie 11<br>Metapod 11 | Butterfree 10<br>Beedrill 10 |
| LASS_ROBIN | team changed (Route 3, 30 November) | Jigglypuff 14 | Igglybuff 10<br>Jigglypuff 14 |
| RUIN_MANIAC_MOONY | replaces YOUNGSTER_JOSH (Mt. Moon 1F, 1 December) | Rattata 10<br>Rattata 10<br>Zubat 10 | Diglett 12<br>Sandshrew 12<br>Geodude 12 |
| HIKER_MARCOS | team changed (Mt. Moon 1F, 1 December) | Geodude 10<br>Geodude 10<br>Onix 10 | Onix 11<br>Larvitar 13 |
| RUIN_MANIAC_REMUS | replaces BUG_CATCHER_ROBBY (Mt. Moon 1F, 1 December) | Caterpie 10<br>Metapod 10<br>Caterpie 10 | Phanpy 12<br>Rhyhorn 12 |
| BUG_CATCHER_KENT | team changed (Mt. Moon 1F, 1 December) | Weedle 11<br>Kakuna 11 | Ledyba 12<br>Paras 13 |
| LASS_MIRIAM | team changed (Mt. Moon 1F, 1 December) | Oddish 11<br>Bellsprout 11 | Hoppip 12<br>Sunkern 12 |
| SUPER_NERD_JOVAN | team changed (Mt. Moon 1F, 1 December) | Magnemite 11<br>Voltorb 11 | Dunsparce 14 [Defense Curl, Rage, Glare, Yawn] |
| TEAM_ROCKET_GRUNT_2 | team changed (Mt. Moon B2F, 1 December) | Sandshrew 11<br>Rattata 11<br>Zubat 11 | Houndour 11<br>Sentret 11<br>Hoothoot 11 |
| TEAM_ROCKET_GRUNT_3 | team changed (Mt. Moon B2F, 1 December) | Zubat 11<br>Ekans 11 | Ekans 14 |
| TEAM_ROCKET_GRUNT_4 | team changed (Mt. Moon B2F, 1 December) | Rattata 13<br>Sandshrew 13 | Paras 13<br>Sandshrew 13 |
| SUPER_NERD_MIGUEL | team changed (Mt. Moon B2F, 1 December) | Grimer 12<br>Voltorb 12<br>Koffing 12 | Grimer 12<br>Porygon 13 |
| SCHOOL_KID_SHELLY | replaces HIKER_JONES (Cerulean Battle House, double battle, 1 December) | Poliwag 15<br>Remoraid 15<br>Koffing 15 | Shellder 15 [Withdraw, Icicle Spear, Clamp, Supersonic]<br>Smoochum 16 [Helping Hand, Powder Snow, Lovely Kiss, Double Slap] |
| KINDLER_KEVIN | replaces BLACK_BELT_ROGAN (Cerulean Battle House, double battle, 1 December) | Shroomish 15<br>Mankey 15<br>Slakoth 15 (all with Black Belt) | Houndour 15 [Ember, Howl, Smog, Roar]<br>Magby 16 [Ember, Smog, Helping Hand, Fire Spin] |
| GUITARIST_GALE | replaces YOUNGSTER_JAMIE (Cerulean Battle House, double battle, 1 December) | Whismur 15<br>Whismur 16 | Pikachu 15 [Thunder Shock, Quick Attack, Thunder Wave, Double Team]<br>Elekid 16 [Helping Hand, Thunder Shock, Low Kick, Swift] |
| SWIMMER_MALE_LUIS | team changed (Cerulean Gym, 1 December) | Horsea 16<br>Shellder 16 | Horsea 18<br>Seel 18 |
| RIVAL_ROUTE22_EARLY_* | moves changed (1 December) | Pidgey 9 [Tackle, Sand Attack]<br>starter 9 [two moves] | Pidgey 9<br>starter 9 (normal moves) |
| RIVAL_POKEMON_TOWER_* | team changed (5 December); Element 1 by player's starter: Bulbasaur → Krabby, Charmander → Exeggcute, Squirtle → Growlithe | Pidgeotto 25<br>two of Growlithe/Exeggcute/Gyarados 23 and 22<br>Kadabra 20<br>starter 25 | Pidgeotto 28 @ Shell Bell [Aerial Ace, Quick Attack, Mud-Slap, Steel Wing]<br>Element 1 27: Krabby [Crabhammer, Harden, Mud Shot, Vice Grip] / Exeggcute [Mega Drain, Confusion, Leech Seed, Stun Spore] / Growlithe [Flame Wheel, Snarl, Roar, Will-O-Wisp]<br>Eevee 28 [Shadow Ball, Quick Attack, Swift, Dig]<br>Kadabra 26 [Psybeam, Reflect, Shock Wave, Disable]<br>starter 29 @ Sitrus Berry: Charmeleon [Fire Punch, Dragon Rage, Fire Spin, Slash] / Wartortle [Water Pulse, Bite, Withdraw, Mega Punch] / Ivysaur [Magical Leaf, Sludge, Leech Seed, Sleep Powder] |
| RIVAL_CERULEAN_* | team changed (1 December) | Pidgeotto 17<br>Abra 16<br>Rattata 15<br>starter 18 | Pidgeotto 18 @ Shell Bell<br>Abra 15<br>Eevee 17<br>starter 18 @ Oran Berry (normal moves) |
| YOUNGSTER_TIMMY | now a double battle | (same team) | Sandshrew 14<br>Ekans 14 |
| BUG_CATCHER_CALE | team changed, now a double battle | Caterpie 10<br>Weedle 10<br>Metapod 10<br>Kakuna 10 | Metapod 10<br>Kakuna 10<br>Pineco 10<br>Yanma 10 |
| LASS_RELI | team changed, now a double battle | Nidoran♂ 16<br>Nidoran♀ 16 | Nidorino 16<br>Nidorina 16 |
| LASS_ALI | team changed, now a double battle | Pidgey 12<br>Oddish 12<br>Bellsprout 12 | Oddish 14<br>Bellsprout 14 |
| CAMPER_ETHAN | team changed, now a double battle | Mankey 18 | Mankey 17<br>Mankey 17 |
| BOSS_GIOVANNI | team changed (Rocket Hideout, 8 December) | Onix 25<br>Rhyhorn 24<br>Kangaskhan 29 | Persian 30 (holds Scope Lens, Technician) [Slash, Faint Attack, Screech, Fake Out]<br>Rhyhorn 29 [Bulldoze, Rock Blast, Scary Face, Fire Blast]<br>Kangaskhan 30 (holds Silk Scarf) [Fake Out, Mega Punch, Ice Punch, Fire Punch] |
| TEAM_ROCKET_GRUNT_6 | team changed, renamed | Ekans 15<br>Zubat 15 | Gligar 16<br>Delibird 16 |
| COOLTRAINER_AARON | new trainer (Saffron Battle House, double battle, 16 December; was COOLTRAINER_DUKE) | — | Furret 35 (Rocky Helmet) [Follow Me, Helping Hand, Body Slam, Shadow Ball]<br>Poliwrath 35 (Salac Berry) [Belly Drum, Dive, DynamicPunch, Mega Punch] |
| LEADER_BROCK | team changed | Geodude 12 [Tackle, Defense Curl]<br>Onix 14 [Tackle, Bind, Rock Tomb] | Geodude 13 (Sturdy) [Tackle, Defense Curl, Rock Tomb]<br>Zubat 12 [Supersonic, Astonish, Leech Life]<br>Onix 14 [Dragon Breath, Bind, Rock Tomb, Torment] |
| LEADER_MISTY | team changed | Staryu 18 [Tackle, Harden, Recover, Water Pulse]<br>Starmie 21 [Swift, Recover, Rapid Spin, Water Pulse] | Corsola 21 [Harden, Water Pulse, Tackle, Ancient Power]<br>Psyduck 20 [Confusion, Water Pulse, Fury Swipes, Amnesia]<br>Starmie 23 @ Oran Berry [Water Pulse, Confusion, Rapid Spin, Recover] (1 December) |
| LEADER_LT_SURGE | team changed | Voltorb 21 [Sonic Boom, Tackle, Screech, Shock Wave]<br>Pikachu 18 [Quick Attack, Thunder Wave, Double Team, Shock Wave]<br>Raichu 24 [Quick Attack, Thunder Wave, Double Team, Shock Wave] | Lanturn 23 [Bubble Beam, Charge, Confuse Ray, Shock Wave]<br>Voltorb 21 [Sonic Boom, Tackle, Screech, Shock Wave]<br>Elekid 22 [Low Kick, Light Screen, Thunder Wave, Shock Wave]<br>Raichu 26 [Quick Attack, Thunder Wave, Double Team, Shock Wave] |
| LEADER_ERIKA | team changed | Victreebel 29 [Stun Spore, Acid, Poison Powder, Giga Drain]<br>Tangela 24 [Poison Powder, Constrict, Ingrain, Giga Drain]<br>Vileplume 29 [Sleep Powder, Acid, Stun Spore, Giga Drain] | Victreebel 33 [Stun Spore, Acid, Knock Off, Giga Drain]<br>Sunflora 32 [Synthesis, Earth Power, Sunny Day, Giga Drain]<br>Tangela 32 [Sleep Powder, Growth, Confusion, Giga Drain]<br>Vileplume 34 [Sleep Powder, Drain Punch, Solar Beam, Giga Drain] |
| LEADER_KOGA | team changed | Koffing 37 [Self-Destruct, Sludge, Smokescreen, Toxic]<br>Muk 39 [Minimize, Sludge, Acid Armor, Toxic]<br>Koffing 37 [Self-Destruct, Sludge, Smokescreen, Toxic]<br>Weezing 43 [Tackle, Sludge, Smokescreen, Toxic] | Crobat 39 [Poison Fang, Confuse Ray, Aerial Ace, Toxic]<br>Ariados 38 [Night Slash, Twineedle, Pain Split, Toxic]<br>Muk 41 [Protect, Sludge Bomb, Acid Armor, Toxic]<br>Venomoth 38 [Signal Beam, Psychic, Double Team, Toxic]<br>Weezing 43 [Double Team, Sludge Bomb, Flamethrower, Toxic] |
| LEADER_BLAINE | team changed | Growlithe 42 [Bite, Roar, Take Down, Fire Blast]<br>Ponyta 40 [Stomp, Bounce, Fire Spin, Fire Blast]<br>Rapidash 42 [Stomp, Bounce, Fire Spin, Fire Blast]<br>Arcanine 47 [Bite, Roar, Take Down, Fire Blast] | Magcargo 43 [Fire Blast, Yawn, Ancient Power, Amnesia]<br>Rapidash 44 [Fire Spin, Bounce, Quick Attack, Fire Blast]<br>Magmar 45 [Cross Chop, Thunder Punch, Sludge Bomb, Fire Blast]<br>Octillery 44 [Bullet Seed, Ice Beam, Octazooka, Fire Blast]<br>Arcanine 50 [Morning Sun, Extreme Speed, Outrage, Fire Blast] |
| LEADER_SABRINA | team changed | Kadabra 38 [Psybeam, Reflect, Future Sight, Calm Mind]<br>Mr. Mime 37 [Barrier, Psybeam, Baton Pass, Calm Mind]<br>Venomoth 38 [Psybeam, Gust, Leech Life, Supersonic]<br>Alakazam 43 [Psychic, Recover, Future Sight, Calm Mind] | Mr. Mime 39 [Psybeam, Reflect, Magical Leaf, Calm Mind]<br>Espeon 41 [Psybeam, Signal Beam, Shadow Ball, Calm Mind]<br>Haunter 37 [Destiny Bond, Perish Song, Mean Look, Shadow Punch]<br>Girafarig 37 [Psybeam, Wish, Nasty Plot, Take Down]<br>Alakazam 44 [Psychic, Recover, Safeguard, Calm Mind] |
| NINJA_BOY_MIKEY | new trainer (Saffron Battle House, double battle, 16 December; was PLAYER_BRENDAN) | — | Gligar 34 (Sitrus Berry) [Aerial Ace, Slash, X-Scissor, Tailwind]<br>Sandslash 34 (BrightPowder) [Slash, Dig, Metal Claw, Rollout]<br>Sudowoodo 34 (Hard Stone) [Rock Slide, Flail, Seismic Toss, Substitute] |
| VETERAN_THOMAS | new trainer (Saffron Battle House, double battle, 16 December; was PLAYER_MAY) | — | Gyarados 35 (Muscle Band) [Crunch, Dragon Rage, Dragon Dance, Waterfall]<br>Dewgong 35 (Leftovers) [Encore, Fake Out, Aqua Jet, Sing] |
