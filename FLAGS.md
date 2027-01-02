# FLAGS.md — save flags this hack uses

A running list of every flag the hack uses beyond the original game. **Before taking a "spare" flag**, search all of `data/` (maps' `scripts.pory`, `scripts.inc`, `map.json`, and `data/scripts/`) and `src/` for its name and number, then add it here in the same commit and give it a real name in `include/constants/flags.h`.

Free and checked (14 December 2026): nothing left in this block (0x153 taken 28 December by GROUDON; 0x021 and 0x022 by KYOGRE, 0x023 to 0x027 by RAYQUAZA's quest; 0x07F taken 29 December by SEASIDE CAVERN; 0x078 taken 28 December by MEW; 0x14F to 0x152 taken 28 December, 0x135 to 0x14E 27 December; 0x12A to 0x130 taken 26 December, 0x131 to 0x134 on 27 December) (0x125–0x129 taken 25 December, 0x10A–0x10E taken 19 December, 0x10F–0x122 on 21 December, 0x123 and 0x124 on 22 December) (check before using them); `VAR_0x40A0` and up (0x409F is `VAR_MARINE_CAVERN_OPEN` and 0x409E `VAR_MAGMA_CAVERN_OPEN` since 28 December; 0x409B is `VAR_BIRCH_STARTER` since 27 December, 0x409C `VAR_BRENDAN_SCENE` and 0x409D `VAR_MAY_SCENE` since 28 December). 0x110 is free again (0x10F taken 29 December by SEASIDE CAVERN's Town Map entry) but both were set in the owner's save during the LIN KUEI playtest, so a reuse must not depend on them starting clear. The temporary flags (`FLAG_TEMP_*`) are cleared on every map change and must not be used for anything that needs remembering.

**Plenty left (checked 1 January 2027):** nothing in `data/`, `src/` or `include/` uses 0x300 to 0x3D7 (216 flags) or 0x4BD to 0x4FF (67). They are already part of the save, so taking them changes nothing in its layout. 0x22F is taken, so go on there, after the usual search for the name and number.

## Added during the Claude-assisted work

| Number | Name | Used by |
|---|---|---|
| 0x21A, 0x21B | `FLAG_PAVILION_CHALLENGE_SCENE`, `FLAG_PAVILION_CHALLENGE_OFFERED` | BATTLE PAVILION: the scene for all seven numbers has played; the challenge man has explained the challenges (31 December) |
| 0x21C to 0x222 | `FLAG_BEAT_PAVILION_CHALLENGE_BROCK` to `_BLAINE` | That leader's special challenge is won: a POKe BALL on the phone. Keep the seven together and in this order (31 December) |
| 0x223, 0x224 | `FLAG_PAVILION_SHOP_OPEN`, `FLAG_PAVILION_SHOP_MET` | BATTLE PAVILION: the shopkeeper has come (either set won); she has introduced herself (31 December) |
| 0x225 | `FLAG_HIDE_CELADON_ROOF_FAIRY_FEATHER` (was `FLAG_0x225`) | Celadon Condominiums roof item ball (1 January 2027) |
| 0x226, 0x227 | `FLAG_PAVILION_VISITORS_OFFERED`, `FLAG_PAVILION_VISITORS_FIRST` | BATTLE PAVILION: the man has offered the visitors' challenges; the visitors' set was won before the leaders' (1 January 2027). |
| 0x228, 0x229 | `FLAG_PAVILION_GYM_GUY_ON_PORYGON`, `FLAG_PAVILION_PORYGON_MET` | BATTLE PAVILION: the GYM GUY's one-time line about PORYGON; PORYGON has introduced itself (1 January 2027). |
| 0x22A to 0x22F | `FLAG_ITEM_VICTORY_ROAD_2F_MUSCLE_BAND` and five more `FLAG_ITEM_` names | Item balls whose filler became an item sold only in Celadon (1 January 2027). Next free flag: see the rows below |
| 0x300 | `FLAG_MEWTWO_FLEW_AWAY` (was `FLAG_0x300`) | MEWTWO worn down but not caught; cleared by the Hall of Fame (1 January 2027) |
| 0x301, 0x302 | `FLAG_ITEM_CERULEAN_CAVE_1F_WIDE_LENS`, `FLAG_ITEM_CERULEAN_CAVE_2F_GOLD_CAP` | CERULEAN CAVE item balls (1 January 2027). **Next free flag: 0x303** |
| 0x40C3 | `VAR_PAVILION_CHALLENGE` (a variable) | 0 none, 1 to 7 on the way to that leader, 8 to 16 that visitor, 101 to 116 won, 201 to 216 lost, 90 during the scene (renumbered 1 January 2027) |
| 0x40C4 | `VAR_PAVILION_VISITOR_WINS` (a variable) | A bit for each visitor's challenge won, JANINE bit 0 to KAREN bit 8 (1 January 2027) |
| 0x40C5 | `VAR_PAVILION_PRIZES_OWED` (a variable) | A bit for each prize the man is keeping, BROCK bit 0 to KAREN bit 15 (1 January 2027). |
| 0x40C6 | `VAR_VICTOR` (a variable) | VICTOR on CINNABAR BEACH: 1 met, 2 has seen a PIKACHU that knows SURF (1 January 2027). |
| 0x40C7 | `VAR_SURF_HIGH_SCORE` (a variable) | Best total in the surfing PIKACHU game, 0 for none (1 January 2027). |
| 0x40C8 | `VAR_TITLE_DEFENSES` (was `VAR_0x40C8`, a variable) | LEAGUE wins as the CHAMPION since the rematch rework (2 January 2027); earlier wins are not counted. 0: full lines, 1 or more: short ones. To open MT. SILVER at 1. **Next free variable: 0x40C9** |
| 0x40B1 | `VAR_ENTEI` (was `VAR_0x40B1`, a variable) | ENTEI: 0 not seen, 1 waits in the crater, 2 beaten and gone until the next Hall of Fame, 3 caught (29 December). Next free variable: 0x40BD (check first) |
| 0x40BD | `VAR_JIRACHI_QUEST` (was `VAR_0x40BD`, a variable) | JIRACHI quest: 1 the CLEFAIRY left Mt. Moon, 2 the wishes are open, 3 has JIRACHI (29 December) |
| 0x40B3 | `VAR_CELEBI_QUEST` (was `VAR_0x40B3`, a variable) | CELEBI event: 1 OAK gave the GS BALL, 2-4 during the event, 5 has CELEBI, 6 OAK saw it (29 December) |
| 0x40B2 | `VAR_SUICUNE` (was `VAR_0x40B2`, a variable) | SUICUNE: 0 not seen, 1 waits on the lake, 2 beaten and gone until the next Hall of Fame, 3 caught (29 December) |
| 0x204 | `FLAG_VISITED_CRYSTALMERE` (was `FLAG_0x204`) | Town Map: set on entering (29 December) |
| 0x205 | `FLAG_HIDE_SERENE_WOODS_WATER_STONE` (was `FLAG_0x205`) | SERENE WOODS item ball (29 December) |
| 0x206 | `FLAG_HIDE_CRYSTALMERE_MYSTIC_WATER` (was `FLAG_0x206`) | CRYSTALMERE item ball (29 December) |
| 0x208, 0x209, 0x20A | `FLAG_JIRACHI_WISH_LEFT`, `_RIGHT`, `_BOTTOM` (were `FLAG_0x208` to `FLAG_0x20A`) | That CLEFAIRY's wish at MT. MOON SQUARE came true (29 December; set by MOLLY's, TORY's and CLIVE's quests) |
| 0x20B | `FLAG_JIRACHI_TOLD_WISH_LEFT` (was `FLAG_0x20B`) | The left CLEFAIRY has played its chime for the finished wish (29 December). |
| 0x20C, 0x20D | `FLAG_HIDE_CELADON_PARK_NET_BALL`, `FLAG_HIDE_CELADON_PARK_MIRACLE_SEED` (were `FLAG_0x20C`, `FLAG_0x20D`) | CELADON PARK item balls (29 December). |
| 0x20E | `FLAG_JIRACHI_TOLD_WISH_RIGHT` (was `FLAG_0x20E`) | The right CLEFAIRY has played its chime for the finished wish (TORY's, 30 December) |
| 0x20F | `FLAG_TORY_MET_DEOXYS` (was `FLAG_0x20F`) | CELADON PARK: TORY has met DEOXYS again (30 December) |
| 0x217 to 0x219 | `FLAG_SMASHED_VERMILION_SEAPATH_ROCK_1` to `_3` (were `FLAG_0x217` to `_0x219`) | The same for the three rocks before SEASIDE CAVERN (31 December). |
| 0x214 to 0x216 | `FLAG_SMASHED_CINNABAR_BEACH_ROCK_1` to `_3` (were `FLAG_0x214` to `_0x216`) | The three ROCK SMASH rocks before CINNABAR VOLCANO: gone for good once smashed (31 December).  |
| 0x213 | `FLAG_TUTOR_HEAT_WAVE` (was `FLAG_0x213`) | BLAINE has taught HEAT WAVE; unlocks it at the prize room (31 December). |
| 0x40C2 | `VAR_BLAINE_QUEST` (was `VAR_0x40C2`, a variable) | 0 not met, 1 "BLAKE" waits in the crater, 2 volcano calm, on the beach, 3 in the crater for the battle, until it is won (31 December). |
| 0x212 | `FLAG_BATTLE_PAVILION_WELCOMED` (was `FLAG_0x212`) | The GYM GUY has explained the BATTLE PAVILION on the first visit (30 December) |
| 0x211 | `FLAG_0x211` (was `FLAG_GYM_CHALLENGE_LEVEL_UP`, 30-31 December) | Free again, but may already be set in the owner's save: clear it before reusing it |
| 0x210 | `FLAG_JIRACHI_TOLD_WISH_BOTTOM` (was `FLAG_0x210`) | The bottom CLEFAIRY has played its chime for the finished wish (CLIVE's, 30 December) |
| 0x207 | `FLAG_HIDE_VERMILION_SEAPATH_CHERI_BERRY` (was `FLAG_0x207`) | VERMILION SEAPATH item ball (29 December) |
| 0x200 | `FLAG_HIDE_CINNABAR_VOLCANO_FIRE_STONE` (was `FLAG_0x200`) | CINNABAR VOLCANO, first room's item ball (29 December). |
| 0x201 | `FLAG_HIDE_CINNABAR_VOLCANO_CHARCOAL` (was `FLAG_0x201`) | CINNABAR VOLCANO, second room's item ball (29 December) |
| 0x202 | `FLAG_VISITED_CINNABAR_VOLCANO` (was `FLAG_0x202`) | Town Map: set on entering (29 December) |
| 0x203 | `FLAG_HIDE_THUNDER_CAVERN_MAGNET` (was `FLAG_0x203`) | SEASIDE CAVERN, second item ball: MAGNET (29 December) |
| 0x40B0 | `VAR_RAIKOU` (was `VAR_0x40B0`, a variable) | RAIKOU: 0 not seen, 1 waits in the back room, 2 beaten and gone until the next Hall of Fame, 3 caught (29 December) |
| 0x07F | `FLAG_HIDE_THUNDER_CAVERN_THUNDER_STONE` (was `FLAG_0x07F`) | SEASIDE CAVERN item ball (29 December) |
| 0x023 | `FLAG_MET_GROUDON` (was `FLAG_0x023`) | GROUDON was met, however the battle ended; MAY goes back to BIRCH's lab. Never cleared (28 December) |
| 0x024 | `FLAG_MET_KYOGRE` (was `FLAG_0x024`) | KYOGRE was met, however the battle ended; BRENDAN goes back to BIRCH's lab. Never cleared (28 December) |
| 0x025 | `FLAG_MET_RAYQUAZA` (was `FLAG_0x025`) | RAYQUAZA was met, however the battle ended; BIRCH's reward. Never cleared (28 December) |
| 0x026 | `FLAG_FOUGHT_RAYQUAZA` (was `FLAG_0x026`) | RAYQUAZA was caught or worn down and left (28 December). It is hidden with a temporary flag, no saved one |
| 0x027 | `FLAG_CAUGHT_RAYQUAZA` (was `FLAG_0x027`) | RAYQUAZA was caught (until then it comes back after each Hall of Fame) (28 December) |
| 0x40A0 | `VAR_RAYQUAZA_QUEST` (was `VAR_0x40A0`, a variable) | 0 before, 1 BIRCH gave the SKY PASS, 2 BIRCH gave the MASTER BALL (28 December). Next free variable: see the top row (0x40AF taken 28 December by MEW, 0x40A5 to 0x40A9 taken 28 December by the Elite Four quest, 0x40AA to 0x40AE are the quest log's) |
| 0x40AF | `VAR_MEW_QUEST` (was `VAR_0x40AF`, a variable) | 1 OAK gave the OLD SEA MAP, 2 the VERMILION sailor saw it, 3 MEW caught, 4 OAK was told (28 December) |
| 0x078 | `FLAG_FOUGHT_MEW` (was `FLAG_0x078`) | MEW knocked out at FARAWAY ISLAND; cleared by the Hall of Fame (28 December) |
| 0x40A5 | `VAR_LORELEI_QUEST` (was `VAR_0x40A5`, a variable) | LORELEI at home: 1 thanked the player after the ROCKET WAREHOUSE (found), 2 beaten at the League since (28 December) |
| 0x40A6 | `VAR_AGATHA_QUEST` (was `VAR_0x40A6`, a variable) | 1 AGATHA was talked to in the VIRIDIAN GYM (found) (28 December) |
| 0x40A7 | `VAR_RIVAL_QUEST` (was `VAR_0x40A7`, a variable) | 1 the rival gave his starter in PALLET (found) (28 December) |
| 0x40A8 | `VAR_CLAIR_DRACO_METEOR` (was `VAR_0x40A8`, a variable) | 1 CLAIR taught DRACO METEOR; unlocks it at the Game Corner prize room (28 December) |
| 0x40A9 | `VAR_LEAGUE_REOPENED` (was `VAR_0x40A9`, a variable) | 1 the Indigo Plateau door guard said the ELITE FOUR are back; opens the door (28 December) |
| trainer flags 26, 78, 79 | `TRAINER_ELITE_FOUR_PHOEBE`, `TRAINER_LEADER_BUGSY` (was `TRAINER_AQUA_ADMIN_MATT`), `TRAINER_ELITE_FOUR_KAREN` (was `TRAINER_AQUA_ADMIN_SHELLY`) | Beaten in their own place; will put them on the BATTLE PAVILION's phone (1 January 2027) |
| trainer flags 28, 29 | `TRAINER_LEADER_BRAWLY`, `TRAINER_LANCE_AND_CLAIR` (was `TRAINER_LEADER_TATE_LIZA`) | Beaten = BRUNO found, LANCE found (28 December) |
| 0x40A3 | `VAR_SAFARI_CATCHES` (was `VAR_0x40A3`, a variable) | POKéMON caught in the current or last SAFARI game (28 December) |
| 0x40A4 | `VAR_SAFARI_HI_SCORE` (was `VAR_0x40A4`, a variable) | Most caught in one SAFARI game (28 December) |
| 0x077 | `FLAG_GOT_SAFARI_DRATINI` (was `FLAG_0x077`) | Safari office WORKER gave the shiny DRATINI (28 December) |
| 0x40A1 | `VAR_HOENN_SAFARI_VISIT` (was `VAR_0x40A1`, a variable) | Which SAFARI the last visit was for: 0 the clerk has not mentioned the HOENN SAFARI, 1 normal, 2 HOENN (28 December) |
| 0x40A2 | `VAR_HOENN_SAFARI_CHALLENGE` (was `VAR_0x40A2`, a variable) | Safari nephew: 1 HOENN challenge given, 2 LATIAS roams, 3 told him it is caught, 4 LATIOS roams, 5 told him it is caught, 6 got the SOUL DEW (28 December) |
| 0x021 | `FLAG_CAUGHT_KYOGRE` (was `FLAG_0x021`) | KYOGRE was caught (until then it comes back after each Hall of Fame) (28 December) |
| 0x022 | `FLAG_FOUGHT_KYOGRE` (was `FLAG_0x022`) | KYOGRE was caught or worn down and left (28 December). It is hidden with `FLAG_TEMP_2`, no saved flag |
| 0x020 | `FLAG_CAUGHT_GROUDON` (was `FLAG_0x020`) | GROUDON was caught (until then it comes back after each Hall of Fame) (28 December) |
| 0x153 | `FLAG_FOUGHT_GROUDON` (was `FLAG_0x153`) | GROUDON was caught or worn down and left (28 December). It is hidden with `FLAG_TEMP_2`, no saved flag |
| 0x152 | `FLAG_TUTOR_SUPERPOWER` (was `FLAG_0x152`) | the Seven Island man has taught SUPERPOWER; unlocks it at the Game Corner prize room (28 December) |
| 0x14B | `FLAG_HIDE_REGIROCK` (was `FLAG_0x14B`) | DOTTED HOLE: the REGIROCK object (27 December) |
| 0x14C | `FLAG_FOUGHT_REGIROCK` (was `FLAG_0x14C`) | REGIROCK caught or defeated; cleared by the Hall of Fame until it is caught (27 December) |
| 0x14D | `FLAG_CAUGHT_REGIROCK` (was `FLAG_0x14D`) | REGIROCK caught (27 December) |
| 0x14E | `FLAG_GOT_LIFE_ORB_FROM_WATER_PATH_HOUSE_1` (was `FLAG_0x14E`) | HERACROSS lady gave the LIFE ORB (27 December) |
| 0x14F | `FLAG_HIDE_REGISTEEL` (was `FLAG_0x14F`) | the REGISTEEL object under the ROCKET WAREHOUSE (28 December) |
| 0x150 | `FLAG_FOUGHT_REGISTEEL` (was `FLAG_0x150`) | REGISTEEL was caught or defeated (28 December) |
| 0x151 | `FLAG_CAUGHT_REGISTEEL` (was `FLAG_0x151`) | REGISTEEL was caught (until then it comes back after each Hall of Fame) (28 December) |
| 0x14A | `FLAG_CHANNELER_LET_YOU_KEEP_EVIOLITE` (was `FLAG_0x14A`) | the CHANNELER in Five Island's POKeMON CENTER said to keep her EVIOLITE (27 December) |
| 0x13A | `FLAG_TUTOR_EARTH_POWER` (was `FLAG_0x13A`) | the Memorial Pillar man has taught EARTH POWER; unlocks it at the Game Corner prize room (27 December) |
| 0x13B | `FLAG_FOUND_LOST_POCKET_WATCH` (was `FLAG_0x13B`) | LOST CAVE Room 11: the pocket watch was picked up (hides it) (27 December) |
| 0x13C | `FLAG_FOUND_LOST_BUG_NET` (was `FLAG_0x13C`) | LOST CAVE Room 12: the bug net was picked up (hides it) (27 December) |
| 0x13D | `FLAG_FOUND_LOST_PHOTO` (was `FLAG_0x13D`) | LOST CAVE Room 13: the old photo was picked up (hides it) (27 December) |
| 0x13E | `FLAG_FOUND_LOST_RECIPE_BOOK` (was `FLAG_0x13E`) | LOST CAVE Room 14: the recipe book was picked up (hides it) (27 December) |
| 0x13F | `FLAG_RETURNED_LOST_POCKET_WATCH` (was `FLAG_0x13F`) | Five Island OLD WOMAN has the pocket watch back (27 December) |
| 0x140 | `FLAG_RETURNED_LOST_BUG_NET` (was `FLAG_0x140`) | Five Island LITTLE BOY has the bug net back (27 December) |
| 0x141 | `FLAG_RETURNED_LOST_PHOTO` (was `FLAG_0x141`) | RESORT GORGEOUS BALDING MAN has the old photo back (27 December) |
| 0x142 | `FLAG_RETURNED_LOST_RECIPE_BOOK` (was `FLAG_0x142`) | Five Island POKeMON CENTER assistant has the recipe book back (27 December) |
| 0x143 | `FLAG_HIDE_LOST_CAVE_DUSCLOPS` (was `FLAG_0x143`) | LOST CAVE Room 15 DUSCLOPS was beaten, caught or run from (27 December) |
| 0x144 | `FLAG_EVIOLITE_LEFT_IN_LOST_CAVE` (was `FLAG_0x144`) | the EVIOLITE did not fit in the Bag and lies in LOST CAVE Room 15 (27 December) |
| 0x145 | `FLAG_GOT_BIRD_BROTHERS_STICK` (was `FLAG_0x145`) | the BIRD BROTHERS gave the STICK (27 December) |
| 0x146 | `FLAG_PAINTER_DAISY_SAW_RED` (was `FLAG_0x146`) | PAINTER DAISY was shown a red POKeMON (27 December) |
| 0x147 | `FLAG_PAINTER_CELINA_SAW_WHITE` (was `FLAG_0x147`) | PAINTER CELINA was shown a white POKeMON (27 December) |
| 0x148 | `FLAG_PAINTER_RAYNA_SAW_BLUE` (was `FLAG_0x148`) | PAINTER RAYNA was shown a blue POKeMON (27 December) |
| 0x149 | `FLAG_GOT_PAINTERS_KECLEON` (was `FLAG_0x149`) | the PAINTERS gave the KECLEON (27 December) |
| 0x126 | `FLAG_MET_STEVEN` (was `FLAG_0x126`) | Pewter Museum 2F STEVEN has introduced himself (25 December) |
| 0x127 | `FLAG_SHOWED_STEVEN_DEOXYS` (was `FLAG_0x127`) | STEVEN has seen DEOXYS; he changes its FORME from then on (25 December) |
| 0x128 | `FLAG_GOT_BELDUM_FROM_STEVEN` (was `FLAG_0x128`) | STEVEN gave the BELDUM (25 December) |
| 0x409A | `VAR_DEOXYS_FORM` (was `VAR_0x409A`, a variable) | FORME of every DEOXYS of the player's: 0 NORMAL, 1 ATTACK, 2 DEFENSE, 3 SPEED (25 December) |
| 0x2A7 | `FLAG_RECEIVED_AURORA_TICKET` (original flag) | STEVEN gave the AURORATICKET; `FLAG_ENABLE_SHIP_BIRTH_ISLAND` is set with it (25 December) |
| 0x129 | `FLAG_MET_ROCKET_TRIO_MT_MOON` (was `FLAG_0x129`) | JESSIE, JAMES and MEOWTH have stopped the player at Mt. Moon's entrance; they block it until beaten (25 December) |
| 0x12F | `FLAG_MET_ROCKET_TRIO_SS_ANNE` (was `FLAG_0x12F`) | JESSIE, JAMES and MEOWTH have stopped the player in the S.S. ANNE's entrance hall; they block it until beaten (26 December) |
| 0x130 | `FLAG_GOT_SILPH_CO_STARTER` (was `FLAG_0x130`) | Silph Co. 4F WORKER gave the third Johto starter for saving the building (26 December) |
| 0x131 | `FLAG_HIDE_MT_EMBER_RUBY_PATH_1F_MAX_ELIXIR` (was `FLAG_0x131`) | Mt. Ember Ruby Path 1F item ball (25, 9), MAX ELIXIR (27 December) |
| 0x132 | `FLAG_HIDE_MT_EMBER_RUBY_PATH_B2F_LAVA_COOKIE` (was `FLAG_0x132`) | Mt. Ember Ruby Path B2F item ball (13, 1), LAVA COOKIE (27 December) |
| 0x133 | `FLAG_HIDE_MT_EMBER_RUBY_PATH_B3F_MAX_REVIVE` (was `FLAG_0x133`) | Mt. Ember Ruby Path B3F item ball (17, 2), MAX REVIVE (27 December) |
| 0x134 | `FLAG_HIDE_MT_EMBER_RUBY_PATH_B3F_PP_MAX` (was `FLAG_0x134`) | Mt. Ember Ruby Path B3F item ball (3, 18), PP MAX (27 December) |
| 0x135 | `FLAG_TUTOR_IRON_HEAD` (was `FLAG_0x135`) | Four Island House 1 FAT MAN taught IRON HEAD; unlocks it at the Game Corner prize room (27 December) |
| 0x136 | `FLAG_SHOWED_FAT_MEN_WALREIN` (was `FLAG_0x136`) | Four Island House 1: the FAT MEN have seen a WALREIN, so the offer stays open and the friend talks about his diet (27 December) |
| 0x137 | `FLAG_HIDE_REGICE` (was `FLAG_0x137`) | ICEFALL CAVE: the REGICE object (27 December) |
| 0x138 | `FLAG_FOUGHT_REGICE` (was `FLAG_0x138`) | REGICE caught or defeated; cleared by the Hall of Fame until it is caught (27 December) |
| 0x139 | `FLAG_CAUGHT_REGICE` (was `FLAG_0x139`) | REGICE caught (27 December) |
| 0x113 | `FLAG_MET_LEGENDS_COLLECTOR` (was `FLAG_0x113`) | Cinnabar legends house collector: introduction heard (21 December) |
| 0x114 | `FLAG_GOT_TM24_FROM_LEGENDS_COLLECTOR` (was `FLAG_0x114`) | Cinnabar legends house collector: gave THUNDERBOLT for ZAPDOS (21 December) |
| 0x115 | `FLAG_GOT_TM13_FROM_LEGENDS_COLLECTOR` (was `FLAG_0x115`) | Cinnabar legends house collector: gave ICE BEAM for ARTICUNO (21 December) |
| 0x116 | `FLAG_GOT_TM35_FROM_LEGENDS_COLLECTOR` (was `FLAG_0x116`) | Cinnabar legends house collector: gave FLAMETHROWER for MOLTRES (21 December) |
| 0x117 | `FLAG_TRADED_MEWTWO_CARD` (was `FLAG_0x117`) | Cinnabar legends house collector: traded the CHARIZARD CARD for the MEWTWO CARD (21 December) |
| 0x118 | `FLAG_MET_FUJI_IN_MANSION` (was `FLAG_0x118`) | MR. FUJI has asked about his diaries in the Pokémon Mansion (either answer); he waits at (6, 30) from then on (21 December) |
| 0x119 | `FLAG_FUJI_DIARIES_QUEST` (was `FLAG_0x119`) | agreed to find MR. FUJI's diaries; they can be collected from then on (21 December) |
| 0x11A | `FLAG_COLLECTED_DIARY_JULY_5` (was `FLAG_0x11A`) | Pokémon Mansion 2F (25, 4) diary collected (21 December) |
| 0x11B | `FLAG_COLLECTED_DIARY_JULY_10` (was `FLAG_0x11B`) | Pokémon Mansion 2F (6, 31) diary collected (21 December) |
| 0x11C | `FLAG_COLLECTED_DIARY_FEB_6` (was `FLAG_0x11C`) | Pokémon Mansion 3F (8, 16) diary collected (21 December) |
| 0x11D | `FLAG_COLLECTED_DIARY_SEPT_1` (was `FLAG_0x11D`) | Pokémon Mansion B1F (21, 27) diary collected (21 December) |
| 0x11E | `FLAG_FUJI_DIARIES_DONE` (was `FLAG_0x11E`) | MR. FUJI has his diaries back and gave TM30 SHADOW BALL; he is home in Lavender (21 December) |
| 0x11F | `FLAG_GOT_CHOICE_BAND_FROM_OAKS_AIDE` (was `FLAG_0x11F`) | Route 15 gatehouse aide gave the CHOICE BAND (50 species) (21 December) |
| 0x123 | `FLAG_GOT_CINNABAR_RARE_CANDY` (was `FLAG_0x123`) | Cinnabar OLD WOMAN on the east shore gave her RARE CANDY (22 December) |
| 0x121 | `FLAG_MET_CINNABAR_LAB_HIKER` (was `FLAG_0x121`) | Cinnabar POKéMON LAB entrance HIKER has asked for a DELIBIRD (21 December) |
| 0x122 | `FLAG_GAVE_CINNABAR_LAB_DELIBIRD` (was `FLAG_0x122`) | The HIKER got his DELIBIRD and gave the other Mt. Moon fossil; shows DELIBIRD beside him (21 December) |
| 0x120 | `FLAG_0x120` | **Free again** since 23 December (was Route 2's TM17 ball, removed). It may still be set in the owner's save, so clear it first if it is reused |
| 0x26C | `FLAG_POKEMON_MANSION_SWITCH_STATE` | **Unused since 21 December** (Mansion doors always open); may be set in an old save |
| 0x112 | `FLAG_GOT_CINNABAR_BATTLE_HOUSE_PRIZE` (was `FLAG_0x112`) | Cinnabar Battle House prize given; opens rematches there (21 December) |
| 0x10F | `FLAG_VISITED_SEASIDE_CAVERN` (was `FLAG_SEAFOAM_SUB_ZERO_INTRO`) | SEASIDE CAVERN entered: its name turns green on the Town Map and its guide page opens (29 December). May be set already in a save from the 21 December Seafoam playtest, which only shows the cave as visited |
| 0x110 | `FLAG_GOT_TM14_FROM_SUB_ZERO` (was `FLAG_0x110`) | **Unused since 21 December** (Seafoam LIN KUEI dropped; free to reuse) |
| 0x111 | `FLAG_CAUGHT_ARTICUNO` (was `FLAG_0x111`) | Caught the Seafoam B4F ARTICUNO boss; until then `EventScript_RespawnArticuno` clears `FLAG_FOUGHT_ARTICUNO` after every Hall of Fame (21 December) |
| 0x4098 | `VAR_SEAFOAM_ARTICUNO_COLD` (was `VAR_0x4098`, a variable) | Seafoam B4F: 1 once the freezing-air message on reaching ARTICUNO's platform has played (21 December) |
| 0x124 | `FLAG_CAUGHT_MOLTRES` (was `FLAG_0x124`) | Caught the Mt. Ember summit MOLTRES boss; until then `EventScript_RespawnMoltres` clears `FLAG_FOUGHT_MOLTRES` after every Hall of Fame (22 December) |
| 0x4099 | `VAR_MT_EMBER_MOLTRES_HEAT` (was `VAR_0x4099`, a variable) | Mt. Ember summit: 1 once the scorching-air scene has played (22 December) |
| 0x125 | `FLAG_OAK_OFFERED_LAST_STARTER` (was `FLAG_0x125`) | OAK has offered the starter left on his desk (after the Champion, 60 or more species caught); its ball can then be taken. The ball's own hide flag (0x028–0x02A) marks it taken (25 December) |
| 0x10A | `FLAG_STRANGE_CAVE_HIKER_RESCUED` (was `FLAG_0x10A`) | Carried the HIKER out of Strange Cave B4F; hides him there (19 December) |
| 0x10B | `FLAG_STRANGE_CAVE_HIKER_THANKED` (was `FLAG_0x10B`) | His thanks on Route 21 South are done; shows him at the Cinnabar POKéMON CENTER |
| 0x10C | `FLAG_TUTOR_POWER_GEM` (was `FLAG_0x10C`) | The Strange Cave HIKER taught POWER GEM; unlocks it at the Game Corner prize room |
| 0x10D | `FLAG_TUTOR_SCORCH_SAND` (was `FLAG_0x10D`) | The Route 19 beach SWIMMER taught SCORCH SAND; unlocks it at the Game Corner prize room |
| 0x10E | `FLAG_ROUTE19_SCORCH_SAND_INTRO` (was `FLAG_0x10E`) | The Route 19 SCORCH SAND tutor's first speech has been heard (later talks before the route is cleared get the short line) |
| 0x106 | `FLAG_BOSS_BATTLE` (was `FLAG_0x106`) | Set by a map script just before a boss battle (Power Plant roof ZAPDOS); cleared after every battle in `FreeResetData_ReturnToOvOrDoEvolutions` |
| 0x107 | `FLAG_BOSS_EXHAUSTED` (was `FLAG_0x107`) | The boss was worn down to 1 HP in the last boss battle (the map script reads it afterwards, then clears it) |
| 0x108 | `FLAG_CAUGHT_ZAPDOS` (was `FLAG_0x108`) | Caught the Power Plant roof ZAPDOS; until then `EventScript_RespawnZapdos` clears `FLAG_FOUGHT_ZAPDOS` after every Hall of Fame |
| 0x109 | `FLAG_HIDE_POWER_PLANT_ROOF_TM25` (was `FLAG_0x109`) | Power Plant roof item ball (2, 6), TM25 THUNDER (19 December) |
| 0x19C | `FLAG_HIDE_POWER_PLANT_FULL_RESTORE` (was `FLAG_HIDE_POWER_PLANT_TM25`) | Power Plant item ball (46, 37), now a FULL RESTORE (was TM25, 19 December) |
| 0x0B9 | `FLAG_GOT_NUZLOCKE_LOCKE` | Mr. NUZLOCKE gave LOCKE the NUZLEAF (Viridian, House of Nuzlocke) |
| 0x0BA | `FLAG_GOT_SCHOOL_PRIZE` | Viridian Trainer school teacher gave the prize (SOOTHE BELL since 3 December; was the QUICK CLAW) |
| 0x0BB | `FLAG_GOT_MUSEUM_CLAW_FOSSIL` (was `FLAG_0x0BB`) | Pewter Museum 1F Hoenn scientist: CLAW FOSSIL for showing a KABUTOPS |
| 0x0BC | `FLAG_GOT_MUSEUM_ROOT_FOSSIL` (was `FLAG_0x0BC`) | Pewter Museum 1F Hoenn scientist: ROOT FOSSIL for showing an OMASTAR |
| 0x4A7 | `FLAG_ROUTE25_REWARD_ICY_WIND` | Route 25 reward tutor |
| 0x4A8 | `FLAG_ROUTE8_REWARD_WILD_CHARGE` | Route 8 OFFICER JENNY taught WILD CHARGE (was the Shadow Claw reward tutor until 6 December) |
| 0x4A9 | `FLAG_ROUTE13_REWARD_SEED_BOMB` | No longer set (SEED BOMB moved to Celadon 6 December; Route 13's reward uses 0x4AA since 9 December). The prize room still checks it for SEED BOMB (harmless); free to reuse after removing that check |
| 0x4AA | `FLAG_ROUTE13_REWARD_FOCUS_BLAST` (was `FLAG_DOJO_REWARD_FOCUS_BLAST`) | Route 13 maze BLACK BELT has taught Focus Blast (moved from the Saffron Dojo, 9 December); also unlocks it in the prize room |
| 0x3EF | `FLAG_HIDDEN_ITEM_ROUTE22_PECHA_BERRY` (was `FLAG_HIDDEN_ITEM_UNUSED_0x07`, then `_ROUTE22_POKE_BALL`) | Route 22 hidden PECHA BERRY |
| 0x0EA | `FLAG_ITEM_ROUTE14_SHARP_BEAK` (was `FLAG_0x0EA`) | Route 14 item ball (20, 32), SHARP BEAK |
| 0x4AC | `FLAG_GOT_VIRIDIAN_FOREST_SILVER_POWDER` (was `FLAG_UNUSED_0x4AC`) | Viridian Forest north gatehouse Bug Catcher leader |
| 0x4AD | `FLAG_MUSEUM_PIKACHU_AGREED` (was `FLAG_UNUSED_0x4AD`) | Pewter Museum 2F: agreed to catch a PIKACHU for the girl |
| 0x4AE | `FLAG_MUSEUM_PIKACHU_GIVEN` (was `FLAG_UNUSED_0x4AE`) | Pewter Museum 2F: gave the PIKACHU, got the LIGHT BALL |
| 0x4AF | `FLAG_HIDE_MUSEUM_PIKACHU` (was `FLAG_UNUSED_0x4AF`) | Pewter Museum 2F: hides the girl's PIKACHU; set or cleared on entering from `FLAG_MUSEUM_PIKACHU_GIVEN` |
| 0x0BD | `FLAG_GOT_SUN_STONE_ROUTE25` (was `FLAG_0x0BD`) | Route 25 SCIENTIST gave the SUN STONE |
| 0x0B6 | `FLAG_CUT_TREE_CERULEAN` (was `FLAG_0x0B6`) | Cerulean City Cut tree stays cut once cut |
| 0x4AB | `FLAG_GOT_CHERI_BERRY_PALLET` | Pallet Town berry kid (it used `FLAG_0x900`, the save's last flag, before) |
| 0x0BF | `FLAG_HIDE_CERULEAN_CITY_TM11` (was `FLAG_0x0BF`) | Cerulean City TM11 item ball in the southwest grass |
| 0x0C0 | `FLAG_GOT_ROUTE5_QUICK_BALLS` (was `FLAG_0x0C0`) | Route 5 little boy gave 5 QUICK BALLs |
| 0x0C1 | `FLAG_GOT_ROUTE5_WIDE_LENS` (was `FLAG_0x0C1`) | Card shop scientist gave the WIDE LENS for catching every Route 5 POKéMON |
| 0x0C2 | `FLAG_GOT_ROUTE6_TM44` (was `FLAG_0x0C2`) | Route 6 napping FAT MAN gave TM44 for beating every Route 6 trainer |
| 0x0C3 | `FLAG_ROUTE6_FAT_MAN_ASKED` (was `FLAG_0x0C3`) | The FAT MAN has asked the player to quiet the trainers (changes his lines) |
| 0x0C4 | `FLAG_GOT_LUCKY_EGG` (was `FLAG_0x0C4`) | Has the LUCKY EGG: from the Route 11 gatehouse AIDE (30 species caught) since 26 December, before that from the Route 11 survey |
| 0x12C | `FLAG_GOT_CELADON_CASTFORM` (was `FLAG_0x12C`) | Celadon Condominiums roof room: took the CASTFORM (after the Champion) |
| 0x12E | `FLAG_DID_SWINUB_TRADE` (was `FLAG_0x12E`) | Route 11 gatehouse 2F: TURNER traded his SLUGMA for a MAGBY. `FLAG_DID_NINA_TRADE` (his old NIDORINA trade) is no longer used |
| 0x12D | `FLAG_HIDE_DIGLETTS_CAVE_SOFT_SAND` (was `FLAG_0x12D`) | DIGLETT's CAVE SOFT SAND ball taken |
| 0x12B | `FLAG_GOT_ROUTE11_SMEARGLE` (was `FLAG_0x12B`) | Route 11 PAINTER gave her SMEARGLE for catching every Route 11 grass POKéMON |
| 0x0C5 | `FLAG_GOT_DIGLETTS_CAVE_SMOKE_BALL` (was `FLAG_0x0C5`) | Diglett's Cave (Vermilion side) OLD MAN gave the SMOKE BALL |
| 0x0C6 | `FLAG_GOT_FAN_CLUB_TM27` (was `FLAG_0x0C6`) | Vermilion fan club BEAUTY gave TM27 for a fully friendly POKéMON |
| 0x0C7 | `FLAG_CUT_TREE_VERMILION` (was `FLAG_0x0C7`) | Vermilion City Cut tree by the GYM stays cut once cut |
| 0x0C8 | `FLAG_TRADED_RATTATA_CARD` (was `FLAG_0x0C8`) | Route 11 YOUNGSTER traded his STARMIE CARD for the RATTATA CARD |
| 0x0C9 | `FLAG_HIDE_ROCK_TUNNEL_1F_TM23` (was `FLAG_0x0C9`) | Rock Tunnel 1F TM23 item ball at (1, 28) |
| 0x0CA | `FLAG_CUT_TREE_ROUTE9` (was `FLAG_0x0CA`) | Route 9 Cut tree at (2, 8) stays cut once cut (Cerulean's clone of it too) |
| 0x0EB | `FLAG_GOT_ROOST_CAFE_EGG` (was `FLAG_0x0EB`) | ROOST CAFE (Route 14) SCIENTIST gave the TOGEPI EGG |
| 0x0F9 | `FLAG_SAFARI_RELEARNER_UNLOCKED` (was `FLAG_0x0F9`) | Safari office FAT MAN saw a caught TAUROS: free move relearning |
| 0x0FA | `FLAG_ZOO_GIRAFARIG_DONATED` (was `FLAG_0x0FA`) | Fuchsia zoo GENTLEMAN (37, 17) was given a GIRAFARIG (10 LUXURY BALLS) |
| 0x0FB | `FLAG_HIDE_ZOO_GIRAFARIG` (was `FLAG_0x0FB`) | Fuchsia zoo pen GIRAFARIG, hidden until donated (set on entering) |
| 0x0FC | `FLAG_HIDE_SAFARI_NEPHEW` (was `FLAG_0x0FC`) | **Unused** since 13 December 2026 (the nephew is always there); free to reuse, but saves that reached the office before then may have it set |
| 0x0FD | `FLAG_GOT_SHINY_CHARM` (was `FLAG_0x0FD`) | Safari office nephew gave the SHINY CHARM (every Safari POKeMON caught) |
| 0x0FF | `FLAG_SAFARI_CHALLENGE_GIVEN` (was `FLAG_0x0FF`) | Safari office nephew explained the Safari challenge |
| 0x100 | `FLAG_GOT_SAFARI_FOCUS_SASH` (was `FLAG_0x100`) | Safari Zone East rest house BALDING MAN gave the FOCUS SASH |
| 0x0FE | `FLAG_GOT_FEEBAS_DIVE_BALLS` (was `FLAG_0x0FE`) | Fuchsia fishing house guru gave 10 DIVE BALLS for a caught FEEBAS |
| 0x0EC | `FLAG_GOT_ROOST_CAFE_STARTER` (was `FLAG_0x0EC`) | ROOST CAFE SCIENTIST gave the Johto starter for showing a TOGEPI or TOGETIC |
| 0x0ED | `FLAG_TRADED_GYARADOS_CARD` (was `FLAG_0x0ED`) | ROOST CAFE ROCKER traded his HITMONCHAN CARD for the GYARADOS CARD |
| 0x0EE | `FLAG_TUTOR_TAILWIND` (was `FLAG_0x0EE`) | ROOST CAFE YOUNGSTER has taught TAILWIND |
| 0x0EF | `FLAG_GOT_ROUTE15_TM48` (was `FLAG_0x0EF`) | Route 15 BUG CATCHER (20, 6) gave TM48 X SCISSOR for catching every Route 15 grass POKéMON |
| 0x0F0 | `FLAG_ROUTE15_GATE_QUEST` (was `FLAG_0x0F0`) | Route 15 gatehouse 2F COOLTRAINER has explained his beat-every-trainer challenge |
| 0x0F1 | `FLAG_GOT_ASSAULT_VEST` (was `FLAG_0x0F1`) | Route 15 gatehouse 2F COOLTRAINER gave the ASSAULT VEST |
| 0x0F2 | `FLAG_BIKE_FAST_GEAR` (was `FLAG_0x0F2`) | The BICYCLE is in its fast gear (only used once `VAR_BIKE_PARTS_QUEST` is 3) |
| 0x4090 | `VAR_BIKE_PARTS_QUEST` (was `VAR_0x4090`, a variable) | BUTCH & CASSIDY bike parts: 0 not started, 1 fled the Route 16 gatehouse, 2 beaten on Route 18, 3 parts returned (gears) |
| 0x0F3 | `FLAG_GOT_TIME_TRIAL_PRIZE_HELMET` (was `FLAG_0x0F3`, then `_PRIZE_1`) | Cycling Road time trial: the Route 18 gatehouse clerk gave the ROCKY HELMET (best time under 0:25.00 since the six tiers, 12 December) |
| 0x0F4 | `FLAG_GOT_TIME_TRIAL_PRIZE_SLUGMA` (was `FLAG_0x0F4`, `_PRIZE_2`, then `_NINJASK`) | Cycling Road time trial: gave the level 30 SLUGMA (under 0:23.00; NINJASK until 26 December) |
| 0x0F5 | `FLAG_GOT_TIME_TRIAL_PRIZE_SCARF` (was `FLAG_0x0F5`, then `_PRIZE_3`) | Cycling Road time trial: gave the CHOICE SCARF (under 0:21.00) |
| 0x0F6 | `FLAG_GOT_TIME_TRIAL_PRIZE_SALAC` (was `FLAG_0x0F6`) | Cycling Road time trial: gave the SALAC BERRY (under 0:40.00) |
| 0x0F7 | `FLAG_GOT_TIME_TRIAL_PRIZE_QUICK_BALLS` (was `FLAG_0x0F7`) | Cycling Road time trial: gave the 10 QUICK BALLS (under 0:28.00) |
| 0x0F8 | `FLAG_GOT_TIME_TRIAL_PRIZE_PONYTA` (was `FLAG_0x0F8`, then `_MASTER_BALL`) | Cycling Road time trial: gave the shiny level 30 PONYTA (under 0:19.00; MASTER BALL until 26 December) |
| 0x4091 | `VAR_TIME_TRIAL_STATE` (was `VAR_0x4091`, a variable) | Cycling Road time trial: 0 idle, 1 starting (countdown), 2 running, 3 finished (time not handed in) |
| 0x4092 | `VAR_TIME_TRIAL_TIME` (was `VAR_0x4092`, a variable) | Cycling Road time trial: the current or finished run's time in frames |
| 0x4093 | `VAR_TIME_TRIAL_BEST` (was `VAR_0x4093`, a variable) | Cycling Road time trial: best handed-in time in frames (0 = none) |
| 0x40BE | `VAR_BUG_CONTEST_STATE` (was `VAR_0x40BE`, a variable) | CELADON PARK bug-catching contest: 0 none, 1 running, 2 judging in the park, 3 back at the counter |
| 0x40BF | `VAR_BUG_CONTEST_TIME` (was `VAR_0x40BF`, a variable) | CELADON PARK bug-catching contest: when it began, then the score |
| 0x40C0 | `VAR_BUG_CONTEST_DATA` (was `VAR_0x40C0`, a variable) | CELADON PARK bug-catching contest: who entered, whether a bug is kept and which rivals came, then the bug |
| 0x40C1 | `VAR_BUG_CONTEST_DAY` (was `VAR_0x40C1`, a variable) | CELADON PARK bug-catching contest: the last day a contest was entered |
| 0x4094 | `VAR_WONDER_TRADE_STEPS` (was `VAR_0x4094`, a variable) | Silph Co. 7F wonder trade: steps left before it can trade again (0 = ready; set to 1,000 after a trade) |
| 0x4095 | `VAR_WONDER_TRADE_SEED` (was `VAR_0x4095`, a variable) | Silph Co. 7F wonder trade: decides the next result; changes only after a trade, so reloading doesn't reroll it |
| 0x4097 | `VAR_POWER_PLANT_THUNDER` (was `VAR_0x4097`, a variable) | Power Plant roof thunderclaps: how many of the three have happened (0-3); each happens once ever |
| 0x4096 | `VAR_WONDER_TRADE_TIER` (was `VAR_0x4096`, a variable) | Silph Co. 7F wonder trade: highest tier the machine has announced (its tier 2 and 3 lines play once) |
| 0x180 | `FLAG_HIDE_ROUTE12_TM18` (was `FLAG_HIDE_ROUTE15_TM18`) | Route 12 item ball (18, 36), now TM18 RAIN DANCE (moved from Route 15, 12 December). The old Route 12 TM48 flag 0x17E is unused (left so a save that took TM48 still sees this ball) |
| 0x256 | `FLAG_GOT_TM30_FROM_OAKS_AIDE` (was `FLAG_GOT_EXP_SHARE_FROM_OAKS_AIDE`) | **No longer used since 21 December** (the AIDE gives the CHOICE BAND now, flag 0x11F). Was: Route 15 gatehouse 2F AIDE gave TM30 SHADOW BALL (was the EXP. SHARE until 12 December) |
| 0x0CB | `FLAG_ROUTE8_MILTANK_CURED` (was `FLAG_0x0CB`) | Route 8 MOO MOO MEADOWS: the NURSE was given a SITRUS BERRY; the sick MILTANK is cured, the BEAUTY sells MOOMOO MILK |
| 0x0D4 | `FLAG_BOUGHT_PRIZE_CLEFAIRY` (was `FLAG_0x0D4`) | Celadon Game Corner prize room: CLEFAIRY bought (one of the five prize POKéMON; all five set = sold out, checked by the coming Celadon reward NPC) |
| 0x0D5 | `FLAG_BOUGHT_PRIZE_DELIBIRD` (was `FLAG_0x0D5`) | Celadon Game Corner prize room: DELIBIRD bought |
| 0x0D6 | `FLAG_BOUGHT_PRIZE_SHUCKLE` (was `FLAG_0x0D6`) | Celadon Game Corner prize room: SHUCKLE bought |
| 0x0D7 | `FLAG_BOUGHT_PRIZE_WOBBUFFET` (was `FLAG_0x0D7`) | Celadon Game Corner prize room: WOBBUFFET bought |
| 0x0D8 | `FLAG_BOUGHT_PRIZE_PORYGON` (was `FLAG_0x0D8`) | Celadon Game Corner prize room: PORYGON bought |
| 0x0D9 | `FLAG_TUTOR_SHADOW_CLAW` (was `FLAG_0x0D9`) | Set by the Shadow Claw tutor (Pokémon Tower 1F CHANNELER, 19 December); unlocks Shadow Claw at the Game Corner prize room tutor |
| 0x0DA | `FLAG_JACKPOT_CARD_MATCH` (was `FLAG_0x0DA`) | Celadon Game Corner: CARD MATCH jackpot hit (gambler quest) |
| 0x0DB | `FLAG_JACKPOT_HIGHER_OR_LOWER` (was `FLAG_0x0DB`) | Celadon Game Corner: HIGHER OR LOWER jackpot hit (gambler quest) |
| 0x0DC | `FLAG_JACKPOT_LUCKY_NINE` (was `FLAG_0x0DC`) | Celadon Game Corner: LUCKY NINE jackpot hit (gambler quest) |
| 0x0DD | `FLAG_JACKPOT_POKEMON_DERBY` (was `FLAG_0x0DD`) | Celadon Game Corner: POKéMON DERBY jackpot hit (gambler quest) |
| 0x0DE | `FLAG_GOT_GAMBLER_SNORLAX` (was `FLAG_0x0DE`) | Celadon Game Corner: the legendary gambler gave the shiny SNORLAX |
| 0x0DF | `FLAG_HEARD_GAMBLER_CHALLENGE` (was `FLAG_0x0DF`) | Celadon Game Corner: the legendary gambler has given his challenge (later talks show how many JACKPOTS are left) |
| 0x0E0 | `FLAG_HEARD_PRIZE_RESCUE` (was `FLAG_0x0E0`) | Celadon Hotel WOMAN (15, 8) has asked the player to rescue the prize POKéMON (later talks count the ones left) |
| 0x0E1 | `FLAG_GOT_PRIZE_RESCUE_STARTER` (was `FLAG_0x0E1`) | Celadon Hotel WOMAN gave the level 5 Johto starter for buying all five prize POKéMON |
| 0x0E2 | `FLAG_GOT_ACTOR_KINGS_ROCK` (was `FLAG_0x0E2`) | Celadon City actor (MAN) at (55, 9) gave the KING'S ROCK for hearing his rehearsal |
| 0x0D3 | `FLAG_GOT_RESTAURANT_TWISTEDSPOON` (was `FLAG_0x0D3`) | Celadon Restaurant BEAUTY at (9, 6) gave the TWISTEDSPOON |
| 0x0D2 | `FLAG_GOT_HOTEL_PP_MAX` (was `FLAG_0x0D2`) | Celadon Hotel ROCKER at (12, 3) gave the PP MAX |
| 0x0CC | `FLAG_GOT_FARMHOUSE_TM42` (was `FLAG_0x0CC`) | Route 8 farmhouse old man gave TM42 FACADE |
| 0x0CD | `FLAG_TRADED_TAUROS_CARD` (was `FLAG_0x0CD`) | Route 8 farmhouse boy traded his GYARADOS CARD for the TAUROS CARD |
| 0x0CE | `FLAG_HIDE_ROUTE8_SILK_SCARF` (was `FLAG_0x0CE`) | Route 8 farmhouse SILK SCARF item ball at (1, 4) (was on Route 8 at (22, 13)) |
| 0x0E6 | `FLAG_GOT_ROUTE12_EXPERT_BELT` (was `FLAG_0x0E6`) | Route 12 BATTLE GIRL at (17, 85) gave the EXPERT BELT for beating the five FISHERMEN |
| 0x0E7 | `FLAG_GOT_CLAIR_DRAGON_SCALE` (was `FLAG_0x0E7`) | Route 12 north gatehouse 2F: CLAIR at (9, 2) gave the DRAGON SCALE |
| 0x25B | `FLAG_GOT_ROUTE12_LAVA_COOKIE` (was `FLAG_GOT_TM27`; same flag, renamed) | Route 12 north gatehouse 2F LASS gave a LAVA COOKIE (she gave TM27 in FireRed; the Vermilion fan club gives TM27 now) |
| 0x0E8 | `FLAG_TRADED_STARMIE_CARD` (was `FLAG_0x0E8`) | Route 12 SWIMMER at (19, 49) traded her TAUROS CARD for the STARMIE CARD |
| 0x0E9 | `FLAG_MET_LAVENDER_NATURE_CHANGER` (was `FLAG_0x0E9`) | Lavender's nature changer (OLD WOMAN, `LavenderTown_House2`) has given her first speech |
| 0x0E3 | `FLAG_TOWER_DOPPELGANGER_DONE` (was `FLAG_0x0E3`) | Pokémon Tower 7F: the doppelganger event has happened (no copy, no trigger) |
| 0x0E4 | `FLAG_HIDE_TOWER_DOPPELGANGER` (was `FLAG_0x0E4`) | Pokémon Tower 7F: hides the player's copy at (11, 4); set or cleared on entering |
| 0x0E5 | `FLAG_HIDE_TOWER_LIFE_ORB` (was `FLAG_0x0E5`) | Pokémon Tower 7F LIFE ORB item ball at (11, 4): set on entering until the event, cleared by it, set again when picked up |
| 0x0D0 | `FLAG_ROUTE8_JENNY_ASKED` (was `FLAG_0x0D0`) | Route 8 OFFICER JENNY has given her request once (she gives it on the first talk even if officers are already beaten) |
| 0x0CF | `FLAG_ROUTE8_NURSE_MET` (was `FLAG_0x0CF`) | Route 8 farm NURSE has given her first explanation (afterwards she asks for the SITRUS BERRY straight away) |
| 0x0D1 | `FLAG_GOT_DEPT_STORE_TM17` (was `FLAG_0x0D1`) | Celadon Dept. Store 2F: the former TM clerk gave TM17 PROTECT (TM01 FOCUS PUNCH until 23 December) |
| 0x2C7 | `FLAG_TUTOR_SOFT_BOILED` (original name kept) | Celadon City old man behind the pond taught SEED BOMB (6 December; Soft-Boiled is no longer a tutor move) |
| 0x2CB | `FLAG_TUTOR_COUNTER` (original name kept) | Celadon Dept. Store 3F tutor taught BODY SLAM (6 December; COUNTER is no longer a tutor move). Four Island's Body Slam tutor still uses `FLAG_TUTOR_BODY_SLAM` until it gets a new role |

Variables (also saved):

| Number | Name | Used by |
|---|---|---|
| 0x408C | `VAR_LAST_REPEL_USED` | Repel reuse prompt |
| 0x408D | `VAR_LAST_BALL_THROWN` (was `VAR_0x408D`) | The ball the R button's ball menu opens on in wild battles; set in `Cmd_handleballthrow` |
| 0x408E | `VAR_CARD_SHOP_QUEST` (was `VAR_0x408E`) | Route 5 card shop quest: 0 not started, 1 got the RATTATA CARD, 2 got the MYSTIC TICKET |
| 0x408F | `VAR_VERMILION_GYM_SWITCH2` (was `VAR_0x408F`) | Vermilion Gym trash cans: 0 until the first switch is found, then the can hiding the second (keeps the first lock open) |

Changed meaning, same name: `FLAG_GOT_TM42_AT_MEMORIAL_PILLAR` now only means the LEMONADE was placed at the Five Island Memorial Pillar (the man no longer gives TM42; 6 December), and `FLAG_NO_ROOM_FOR_TM42_AT_MEMORIAL_PILLAR` is no longer set.

Renamed, same number: 0x1C3 `FLAG_HIDE_ROCK_TUNNEL_1F_REPEL` is now `FLAG_HIDE_ROCK_TUNNEL_1F_TM37` (5 December); Victory Road's `FLAG_HIDE_VICTORY_ROAD_2F_GUARD_SPEC`, `_2F_TM37` and `_3F_TM50` are now `_2F_THICK_CLUB`, `_2F_PP_MAX` and `_3F_NUGGET` (23 December); `FLAG_HIDE_VICTORY_ROAD_2F_TM07` is now `_2F_TM01` and `FLAG_HIDE_SEAFOAM_ISLANDS_B1F_WATER_STONE` is `_B1F_TM07` (23 December).

## The owner's own flags

| Number | Name | Used by |
|---|---|---|
| 0x0AF | `FLAG_GOT_NUZLOCKE_RARE_CANDIES` (renamed from `FLAG_0x0AF`) | Rare Candy man, House of Nuzlocke |
| 0x0B0 | `FLAG_GOT_NUZLOCKE_TM10` (renamed from `FLAG_0x0B0`) | Mr. NUZLOCKE's TM10 |
| 0x0B1 | `FLAG_GOT_NUZLOCKE_FOCUS_BAND` (renamed from `FLAG_0x0B1`) | Mr. NUZLOCKE's FOCUS BAND |
| 0x0B2 | `FLAG_0x0B2` | Celadon Vitamin House (Macho Brace) |
| 0x0B3 | `FLAG_GOT_SAFFRON_BATTLE_HOUSE_PRIZE` (was `FLAG_0x0B3`) | Saffron Battle House prize given; opens rematches there |
| 0x0B4 | `FLAG_GOT_CERULEAN_BATTLE_HOUSE_PRIZE` (was `FLAG_0x0B4`) | Cerulean Battle House prize given; opens rematches there |
| 0x0B5 | `FLAG_0x0B5` | Fuchsia City |
| 0x0B7 | `FLAG_0x0B7` | **Unused since 22 December** (was the Cinnabar OLD WOMAN's ENIGMA BERRY; may be set in the owner's save) |
| 0x0B8 | `FLAG_0x0B8` | **Unused since 21 December** (was the Cinnabar Battle House; may be set in the owner's save) |
| 0x101 | `FLAG_MET_ROCKET_TRIO_SILPH` (was `FLAG_0x101`) | Silph Co. 11F: JESSIE, JAMES and MEOWTH have done their motto and stand on row 11 until beaten |
| 0x102 | `FLAG_SILPH_CO_PEACEFUL_MUSIC` (was `FLAG_0x102`) | Set on entering Saffron City once GIOVANNI is beaten at Silph Co.; the building then plays the city's music |
| 0x103 | `FLAG_HIDE_DOJO_HITMONTOP_BALL` (was `FLAG_0x103`) | Saffron Fighting Dojo: the HITMONTOP prize ball at (6, 3) was taken |
| 0x0BE | `FLAG_GOT_DEXNAV` | BILL gave the DEXNAV on entering Vermilion from the north (scene plays once) |
| 0x104 | `FLAG_TRADED_HITMONCHAN_CARD` (was `FLAG_0x104`) | Silph Co. 3F SUPER_NERD (14, 13) traded his MEWTWO CARD for the HITMONCHAN CARD |
| 0x12A | `FLAG_GOT_PORTABLE_PC` (was `FLAG_0x12A`) | BILL gave the PORTABLE PC at the Sea Cottage (after the Champion) |
| 0x105 | `FLAG_GAVE_SILPH_CO_DITTO` (was `FLAG_0x105`) | Silph Co. 6F WOMAN (9, 8) got a DITTO and gave the CHOICE SPECS; DITTO stands beside her |

Rename these when we reach each place in the Kanto pass. Renaming changes nothing in saves.
