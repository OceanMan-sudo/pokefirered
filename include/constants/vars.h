#ifndef GUARD_CONSTANTS_VARS_H
#define GUARD_CONSTANTS_VARS_H

#define VARS_START 0x4000

// Temporary variables. Temp vars are cleared every time a map is loaded.
#define TEMP_VARS_START            0x4000
#define VAR_TEMP_0                 (TEMP_VARS_START + 0x0)
#define VAR_TEMP_1                 (TEMP_VARS_START + 0x1)
#define VAR_TEMP_2                 (TEMP_VARS_START + 0x2)
#define VAR_TEMP_3                 (TEMP_VARS_START + 0x3)
#define VAR_TEMP_4                 (TEMP_VARS_START + 0x4)
#define VAR_TEMP_5                 (TEMP_VARS_START + 0x5)
#define VAR_TEMP_6                 (TEMP_VARS_START + 0x6)
#define VAR_TEMP_7                 (TEMP_VARS_START + 0x7)
#define VAR_TEMP_8                 (TEMP_VARS_START + 0x8)
#define VAR_TEMP_9                 (TEMP_VARS_START + 0x9)
#define VAR_TEMP_A                 (TEMP_VARS_START + 0xA)
#define VAR_TEMP_B                 (TEMP_VARS_START + 0xB)
#define VAR_TEMP_C                 (TEMP_VARS_START + 0xC)
#define VAR_TEMP_D                 (TEMP_VARS_START + 0xD)
#define VAR_TEMP_E                 (TEMP_VARS_START + 0xE)
#define VAR_TEMP_F                 (TEMP_VARS_START + 0xF)
#define TEMP_VARS_END              VAR_TEMP_F

#define VAR_FARAWAY_ISLAND_STEP_COUNTER VAR_TEMP_F // MEW's hiding place, reset on entering (src/faraway_island.c)

// Object event graphics IDs which can be changed by
// script commands.
#define VAR_OBJ_GFX_ID_0                    0x4010
#define VAR_OBJ_GFX_ID_1                    0x4011
#define VAR_OBJ_GFX_ID_2                    0x4012
#define VAR_OBJ_GFX_ID_3                    0x4013
#define VAR_OBJ_GFX_ID_4                    0x4014
#define VAR_OBJ_GFX_ID_5                    0x4015
#define VAR_OBJ_GFX_ID_6                    0x4016
#define VAR_OBJ_GFX_ID_7                    0x4017
#define VAR_OBJ_GFX_ID_8                    0x4018
#define VAR_OBJ_GFX_ID_9                    0x4019
#define VAR_OBJ_GFX_ID_A                    0x401A
#define VAR_OBJ_GFX_ID_B                    0x401B
#define VAR_OBJ_GFX_ID_C                    0x401C
#define VAR_OBJ_GFX_ID_D                    0x401D
#define VAR_OBJ_GFX_ID_E                    0x401E
#define VAR_OBJ_GFX_ID_F                    0x401F

// If nonzero, counts down by one every step.
// When it hits zero, repel's effect wears off.
#define VAR_REPEL_STEP_COUNT                0x4020

// Counts up every step. Wraps around at 128.
// When wraparound occurs, the friendship of
// every party poke gets a slight boost.
#define VAR_HAPPINESS_STEP_COUNTER          0x4021

// Counts up every step while a party Pokemon is
// poisoned. Wraps around at 5. When wraparound
// occurs, every party Pokemon with the PSN status
// takes 1 point of damage.
// This is a deviation from the typical rate in
// the series, which is 1 damage every 4 steps.
#define VAR_POISON_STEP_COUNTER             0x4022

// Step counter. Caps at 1500. If you enter a map with
// renewable hidden items and this counter is capped,
// the counter resets to 0 and all renewable hidden
// item flags are resampled.
#define VAR_RENEWABLE_ITEM_STEP_COUNTER     0x4023

// Determines which wild encounter set to use in the
// Altering Cave. Incremented by Mystery Event.
// Wraps around at 10.
#define VAR_ALTERING_CAVE_WILD_SET          0x4024

// Step counter set to 500 at game start. When you get
// a massage from Daisy, it resets to 0. Caps at 500.
#define VAR_MASSAGE_COOLDOWN_STEP_COUNTER   0x4025

// Step counter. Wraps around at 100. Used to
// determine whether the player has reached the
// triangle in time.
#define VAR_DEOXYS_INTERACTION_STEP_COUNTER 0x4026

// Bits 0-11 are the number of mons in all boxes
// with the species sanity bit set.
// Bits 12-15 are the same for the player's party.
// Used by Quest Log.
#define VAR_QUEST_LOG_MON_COUNTS           0x4027
#define VAR_WONDER_NEWS_STEP_COUNTER       0x4028
#define VAR_0x4029                         0x4029
#define VAR_0x402A                         0x402A
#define VAR_0x402B                         0x402B
#define VAR_0x402C                         0x402C
#define VAR_0x402D                         0x402D
#define VAR_0x402E                         0x402E

#define VAR_0x402F                         0x402F

#define VAR_ICE_STEP_COUNT                 0x4030
#define VAR_STARTER_MON                    0x4031 // 0: Bulbasaur, 1: Squirtle, 2: Charmander
#define VAR_RESET_RTC_ENABLE               0x4032
#define VAR_ENIGMA_BERRY_AVAILABLE         0x4033

#define VAR_0x4034                         0x4034
#define VAR_RESORT_GOREGEOUS_STEP_COUNTER  0x4035
#define VAR_RESORT_GORGEOUS_REQUESTED_MON  0x4036
#define VAR_PC_BOX_TO_SEND_MON             0x4037
#define VAR_FANCLUB_FAN_COUNTER            0x4038
#define VAR_FANCLUB_LOSE_FAN_TIMER         0x4039
#define VAR_ELEVATOR_FLOOR                 0x403A
#define VAR_RESORT_GORGEOUS_REWARD         0x403B
#define VAR_0x403C                         0x403C // Set to 0x0302, never read
#define VAR_HERACROSS_SIZE_RECORD          0x403D
#define VAR_DEOXYS_INTERACTION_NUM         0x403E
#define VAR_0x403F                         0x403F
#define VAR_MAGIKARP_SIZE_RECORD           0x4040
#define VAR_0x4041                         0x4041
#define VAR_TRAINER_CARD_MON_ICON_TINT_IDX 0x4042
#define VAR_TRAINER_CARD_MON_ICON_1        0x4043
#define VAR_TRAINER_CARD_MON_ICON_2        0x4044
#define VAR_TRAINER_CARD_MON_ICON_3        0x4045
#define VAR_TRAINER_CARD_MON_ICON_4        0x4046
#define VAR_TRAINER_CARD_MON_ICON_5        0x4047
#define VAR_TRAINER_CARD_MON_ICON_6        0x4048
#define VAR_HOF_BRAG_STATE                 0x4049
#define VAR_EGG_BRAG_STATE                 0x404A
#define VAR_LINK_WIN_BRAG_STATE            0x404B
#define VAR_POKELOT_RND2                   0x404C
#define VAR_QL_ENTRANCE                    0x404D
#define VAR_NATIONAL_DEX                   0x404E
#define VAR_LOTAD_SIZE_RECORD              0x404F

// Map Scene
#define VAR_MAP_SCENE_PALLET_TOWN_OAK                                          0x4050
#define VAR_MAP_SCENE_VIRIDIAN_CITY_OLD_MAN                                    0x4051
#define VAR_MAP_SCENE_CERULEAN_CITY_RIVAL                                      0x4052
#define VAR_VERMILION_CITY_TICKET_CHECK_TRIGGER                                0x4053
#define VAR_MAP_SCENE_ROUTE22                                                  0x4054
#define VAR_MAP_SCENE_PALLET_TOWN_PROFESSOR_OAKS_LAB                           0x4055
#define VAR_MAP_SCENE_PALLET_TOWN_PLAYERS_HOUSE_2F                             0x4056
#define VAR_MAP_SCENE_VIRIDIAN_CITY_MART                                       0x4057
#define VAR_MAP_SCENE_PALLET_TOWN_RIVALS_HOUSE                                 0x4058
#define VAR_MAP_SCENE_POKEMON_TOWER_6F                                         0x4059
#define VAR_MAP_SCENE_VIRIDIAN_CITY_GYM_DOOR                                   0x405A
#define VAR_MAP_SCENE_S_S_ANNE_2F_CORRIDOR                                     0x405B
#define VAR_MAP_SCENE_SILPH_CO_7F                                              0x405C
#define VAR_MAP_SCENE_POKEMON_TOWER_2F                                         0x405D
#define VAR_MAP_SCENE_ROUTE16                                                  0x405E
#define VAR_MAP_SCENE_ROUTE23                                                  0x405F
#define VAR_MAP_SCENE_SILPH_CO_11F                                             0x4060
#define VAR_MAP_SCENE_PEWTER_CITY_MUSEUM_1F                                    0x4061
#define VAR_MAP_SCENE_ROUTE5_ROUTE6_ROUTE7_ROUTE8_GATES                        0x4062
#define VAR_MAP_SCENE_SEAFOAM_ISLANDS_B4F                                      0x4063
#define VAR_MAP_SCENE_VICTORY_ROAD_1F                                          0x4064
#define VAR_MAP_SCENE_VICTORY_ROAD_2F_BOULDER1                                 0x4065
#define VAR_MAP_SCENE_VICTORY_ROAD_2F_BOULDER2                                 0x4066
#define VAR_MAP_SCENE_VICTORY_ROAD_3F                                          0x4067
#define VAR_MAP_SCENE_POKEMON_LEAGUE                                           0x4068
#define VAR_MAP_SCENE_CINNABAR_ISLAND_POKEMON_LAB_EXPERIMENT_ROOM_WHICH_FOSSIL 0x4069
#define VAR_MAP_SCENE_CINNABAR_ISLAND_POKEMON_LAB_EXPERIMENT_ROOM_REVIVE_STATE 0x406A
#define VAR_MAP_SCENE_ROUTE24                                                  0x406B
#define VAR_MAP_SCENE_PEWTER_CITY                                              0x406C
#define VAR_0x406D                                                             0x406D
#define VAR_MAP_SCENE_FUCHSIA_CITY_SAFARI_ZONE_ENTRANCE                        0x406E
#define VAR_CABLE_CLUB_STATE                                                   0x406F
#define VAR_MAP_SCENE_PALLET_TOWN_SIGN_LADY                                    0x4070
#define VAR_MAP_SCENE_CINNABAR_ISLAND                                          0x4071
#define VAR_0x4072                                                             0x4072
#define VAR_MAP_SCENE_SAFFRON_CITY_POKEMON_TRAINER_FAN_CLUB                    0x4073
#define VAR_MAP_SCENE_SEVEN_ISLAND_HOUSE_ROOM1                                 0x4074 // PROF. IVY: 1 met, 2 after the first swap
#define VAR_MAP_SCENE_ONE_ISLAND_HARBOR                                        0x4075
#define VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F                             0x4076
#define VAR_0x4077                                                             0x4077
#define VAR_MAP_SCENE_TWO_ISLAND                                               0x4078
#define VAR_MAP_SCENE_TWO_ISLAND_JOYFUL_GAME_CORNER                            0x4079
#define VAR_0x407A                                                             0x407A
#define VAR_MAP_SCENE_THREE_ISLAND                                             0x407B
#define VAR_MAP_SCENE_POKEMON_CENTER_TEALA                                     0x407C
#define VAR_MAP_SCENE_CERULEAN_CITY_ROCKET                                     0x407D
#define VAR_MAP_SCENE_VERMILION_CITY                                           0x407E
#define VAR_MAP_SCENE_MT_EMBER_EXTERIOR                                        0x407F
#define VAR_MAP_SCENE_ICEFALL_CAVE_BACK                                        0x4080
#define VAR_MAP_SCENE_SAFFRON_CITY_DOJO                                        0x4081
#define VAR_MAP_SCENE_TRAINER_TOWER                                            0x4082
#define VAR_MAP_SCENE_FIVE_ISLAND_LOST_CAVE_ROOM10                             0x4083
#define VAR_MAP_SCENE_FIVE_ISLAND_RESORT_GORGEOUS                              0x4084
#define VAR_MAP_SCENE_INDIGO_PLATEAU_EXTERIOR                                  0x4085
#define VAR_MAP_SCENE_FOUR_ISLAND                                              0x4086
#define VAR_0x4087                                                             0x4087
#define VAR_MAP_SCENE_ROCKET_WAREHOUSE                                         0x4088
#define VAR_MAP_SCENE_SIX_ISLAND_POKEMON_CENTER_1F                             0x4089
#define VAR_MAP_SCENE_CINNABAR_ISLAND_2                                        0x408A
#define VAR_MAP_SCENE_MT_MOON_B2F                                              0x408B


#define VAR_LAST_REPEL_USED        0x408C // item id, for the "use another?" prompt
#define VAR_LAST_BALL_THROWN       0x408D // item id, offered by R in wild battles
#define VAR_CARD_SHOP_QUEST        0x408E // was VAR_0x408E: Route 5 card shop quest (0 not started, 1 has the RATTATA CARD, 2 got the MYSTIC TICKET)
#define VAR_VERMILION_GYM_SWITCH2  0x408F // was VAR_0x408F: Vermilion Gym trash cans: 0 until the first switch is found, then the number of the can hiding the second
#define VAR_BIKE_PARTS_QUEST       0x4090 // was VAR_0x4090: Cycling Road bike parts (0 not started, 1 BUTCH & CASSIDY fled the Route 16 gate, 2 beaten on Route 18 and got the parts, 3 parts returned: bike gears)
#define VAR_TIME_TRIAL_STATE       0x4091 // was VAR_0x4091: Cycling Road time trial (0 idle, 1 starting, 2 running, 3 finished, time not handed in)
#define VAR_TIME_TRIAL_TIME        0x4092 // was VAR_0x4092: time of the current or finished run, in frames
#define VAR_TIME_TRIAL_BEST        0x4093 // was VAR_0x4093: best handed-in time, in frames (0 = none yet)
#define VAR_WONDER_TRADE_STEPS     0x4094 // was VAR_0x4094: Silph Co. 7F wonder trade, steps left before it can trade again (0 = ready)
#define VAR_WONDER_TRADE_SEED      0x4095 // was VAR_0x4095: Silph Co. 7F wonder trade, decides the next result (changes only after a trade)
#define VAR_WONDER_TRADE_TIER      0x4096 // was VAR_0x4096: Silph Co. 7F wonder trade, highest tier already announced
#define VAR_POWER_PLANT_THUNDER    0x4097  // Power Plant roof thunderclaps done (0-3)
#define VAR_SEAFOAM_ARTICUNO_COLD  0x4098  // Seafoam B4F: the freezing-air message on reaching ARTICUNO's platform has played (0-1)
#define VAR_MT_EMBER_MOLTRES_HEAT  0x4099  // was VAR_0x4099: Mt. Ember summit, the scorching-air scene on reaching MOLTRES has played (0-1)
#define VAR_DEOXYS_FORM            0x409A // was VAR_0x409A: DEOXYS_FORM_* of every DEOXYS in this save (STEVEN changes it)
#define VAR_BIRCH_STARTER          0x409B // was VAR_0x409B: 0 not offered, 1 offered, 2 TREECKO, 3 TORCHIC, 4 MUDKIP (sets BRENDAN and MAY's teams later)
#define VAR_BRENDAN_SCENE          0x409C // was VAR_0x409C: BRENDAN on Seven Island: 0 not there, 1 waiting (sent by BIRCH), 2 beaten, 3 gave his gift
#define VAR_MAY_SCENE              0x409D // was VAR_0x409D: MAY on Seven Island, same values
#define VAR_MAGMA_CAVERN_OPEN      0x409E // was VAR_0x409E: 1 once the wall in the RUBY's room has opened (after MAY)
#define VAR_MARINE_CAVERN_OPEN     0x409F // was VAR_0x409F: 1 once the hole in ALTERING CAVE has opened (after BRENDAN)
#define VAR_RAYQUAZA_QUEST         0x40A0 // was VAR_0x40A0: 1 once BIRCH gave the SKY PASS, 2 once he gave the MASTER BALL
#define VAR_HOENN_SAFARI_VISIT     0x40A1 // was VAR_0x40A1: which SAFARI the last visit was for (0 the clerk has not mentioned the HOENN SAFARI yet, 1 normal, 2 HOENN: SAFARI_SET_*)
#define VAR_HOENN_SAFARI_CHALLENGE 0x40A2 // was VAR_0x40A2: Safari nephew: 1 HOENN SAFARI challenge given, 2 LATIAS roams KANTO, 3 told him LATIAS is caught, 4 LATIOS roams KANTO, 5 told him LATIOS is caught, 6 got the SOUL DEW
#define VAR_SAFARI_CATCHES         0x40A3 // was VAR_0x40A3: POKeMON caught in the current or last SAFARI game
#define VAR_SAFARI_HI_SCORE        0x40A4 // was VAR_0x40A4: the most caught in one SAFARI game
#define VAR_LORELEI_QUEST          0x40A5 // was VAR_0x40A5: LORELEI: 1 thanked the player after the ROCKET WAREHOUSE (found), 2 beaten at the League since
#define VAR_AGATHA_QUEST           0x40A6 // was VAR_0x40A6: AGATHA: 1 talked to in the VIRIDIAN GYM (found)
#define VAR_RIVAL_QUEST            0x40A7 // was VAR_0x40A7: rival in PALLET: 1 gave his starter (found)
#define VAR_CLAIR_DRACO_METEOR     0x40A8 // was VAR_0x40A8: CLAIR: 1 taught DRACO METEOR; unlocks it at the Game Corner prize room
#define VAR_LEAGUE_REOPENED        0x40A9 // was VAR_0x40A9: Indigo Plateau door guard: 1 said the ELITE FOUR are back

#define VAR_QLBAK_TRAINER_REMATCHES 0x40AA // array of 4
#define VAR_QLBAK_MAP_LAYOUT        0x40AE

#define VAR_MEW_QUEST              0x40AF // was VAR_0x40AF: 1 OAK gave the OLD SEA MAP, 2 VERMILION sailor saw it, 3 MEW caught, 4 OAK was told
#define VAR_RAIKOU                 0x40B0 // was VAR_0x40B0: 1 it ran into the back room, 2 beaten and gone, 3 caught (29 December 2026)
#define VAR_ENTEI                  0x40B1 // was VAR_0x40B1: 1 it leapt up to the crater, 2 beaten and gone, 3 caught (29 December 2026)
#define VAR_SUICUNE                0x40B2 // was VAR_0x40B2: 1 it ran to CRYSTALMERE, 2 beaten and gone, 3 caught (29 December 2026)
#define VAR_CELEBI_QUEST           0x40B3 // was VAR_0x40B3: 1 OAK gave the GS BALL, 2-4 during the event only (2 going to the past, 3 there, 4 coming back), 5 got CELEBI, 6 OAK saw it
#define VAR_PORTHOLE               0x40B4
#define VAR_EVENT_PICHU_SLOT       0x40B5
#define VAR_MYSTERY_GIFT_1         0x40B6
#define VAR_MYSTERY_GIFT_2         0x40B7
#define VAR_MYSTERY_GIFT_3         0x40B8
#define VAR_MYSTERY_GIFT_4         0x40B9
#define VAR_MYSTERY_GIFT_5         0x40BA
#define VAR_MYSTERY_GIFT_6         0x40BB
#define VAR_MYSTERY_GIFT_7         0x40BC
#define VAR_JIRACHI_QUEST          0x40BD // was VAR_0x40BD: 1 a CLEFAIRY went out of Mt. Moon, 2 JIRACHI was seen and the wishes are open, 3 the player has JIRACHI (29 December 2026)
#define VAR_BUG_CONTEST_STATE      0x40BE // was VAR_0x40BE: CELADON PARK bug-catching contest: 0 none, 1 running, 2 judging in the park, 3 back at the counter (only 0 is ever saved) (30 December 2026)
#define VAR_BUG_CONTEST_TIME       0x40BF // was VAR_0x40BF: when the contest began (seconds of play time, low 16 bits), then the score (30 December 2026)
#define VAR_BUG_CONTEST_DATA       0x40C0 // was VAR_0x40C0: during: party slot of the POKeMON that entered, +8 if a bug is kept, then a bit for each rival; afterwards the bug's species, +0x8000 if it is in the PC (30 December 2026)
#define VAR_BUG_CONTEST_DAY        0x40C1 // was VAR_0x40C1: last day a contest was entered: play time hours / 2 + 1 (30 December 2026)
#define VAR_BLAINE_QUEST           0x40C2 // was VAR_0x40C2: 1 "BLAKE" waits in the crater, 2 the volcano is calm and BLAINE is on the beach, 3 he waits in the crater for the battle (31 December 2026)
#define VAR_PAVILION_CHALLENGE     0x40C3
#define VAR_PAVILION_VISITOR_WINS  0x40C4 // a bit for each visitor's special challenge won, in the phone's order (bit 0 JANINE)
#define VAR_PAVILION_PRIZES_OWED   0x40C5 // a bit for each challenge whose prize did not fit in the Bag (bit 0 BROCK, 7 JANINE)
#define VAR_VICTOR                 0x40C6 // CINNABAR BEACH house: 1 met, 2 has seen a PIKACHU that knows SURF
#define VAR_SURF_HIGH_SCORE        0x40C7 // best total in the surfing PIKACHU game, 0 for none
#define VAR_TITLE_DEFENSES         0x40C8 // was VAR_0x40C8: LEAGUE wins as the CHAMPION since the rematches were reworked (2 January 2027): 0 full lines, 1 or more short ones
#define VAR_0x40C9                 0x40C9
#define VAR_0x40CA                 0x40CA
#define VAR_0x40CB                 0x40CB
#define VAR_0x40CC                 0x40CC
#define VAR_0x40CD                 0x40CD
#define VAR_0x40CE                 0x40CE
#define VAR_FRONTIER_FACILITY      0x40CF
#define VAR_0x40D0                 0x40D0
#define VAR_0x40D1                 0x40D1
#define VAR_0x40D2                 0x40D2
#define VAR_0x40D3                 0x40D3
#define VAR_0x40D4                 0x40D4
#define VAR_0x40D5                 0x40D5
#define VAR_0x40D6                 0x40D6
#define VAR_0x40D7                 0x40D7
#define VAR_0x40D8                 0x40D8
#define VAR_0x40D9                 0x40D9
#define VAR_0x40DA                 0x40DA
#define VAR_0x40DB                 0x40DB
#define VAR_0x40DC                 0x40DC
#define VAR_0x40DD                 0x40DD
#define VAR_0x40DE                 0x40DE
#define VAR_0x40DF                 0x40DF
#define VAR_0x40E0                 0x40E0
#define VAR_0x40E1                 0x40E1
#define VAR_0x40E2                 0x40E2
#define VAR_0x40E3                 0x40E3
#define VAR_0x40E4                 0x40E4
#define VAR_0x40E5                 0x40E5
#define VAR_DAILY_SLOTS            0x40E6
#define VAR_DAILY_WILDS            0x40E7
#define VAR_DAILY_BLENDER          0x40E8
#define VAR_DAILY_PLANTED_BERRIES  0x40E9
#define VAR_DAILY_PICKED_BERRIES   0x40EA
#define VAR_DAILY_ROULETTE         0x40EB
#define VAR_0x40EC                 0x40EC
#define VAR_0x40ED                 0x40ED
#define VAR_0x40EE                 0x40EE
#define VAR_0x40EF                 0x40EF
#define VAR_0x40F0                 0x40F0
#define VAR_DAILY_BP               0x40F1
#define VAR_0x40F2                 0x40F2
#define VAR_0x40F3                 0x40F3
#define VAR_0x40F4                 0x40F4
#define VAR_0x40F5                 0x40F5
#define VAR_0x40F6                 0x40F6
#define VAR_0x40F7                 0x40F7
#define VAR_0x40F8                 0x40F8
#define VAR_0x40F9                 0x40F9
#define VAR_0x40FA                 0x40FA
#define VAR_0x40FB                 0x40FB
#define VAR_0x40FC                 0x40FC
#define VAR_0x40FD                 0x40FD
#define VAR_0x40FE                 0x40FE
#define VAR_0x40FF                 0x40FF

#define VARS_END                   0x40FF
#define VARS_COUNT                 (VARS_END - VARS_START + 1)

#define SPECIAL_VARS_START         0x8000

#define VAR_0x8000                 0x8000
#define VAR_0x8001                 0x8001
#define VAR_0x8002                 0x8002
#define VAR_0x8003                 0x8003
#define VAR_0x8004                 0x8004
#define VAR_0x8005                 0x8005
#define VAR_0x8006                 0x8006
#define VAR_0x8007                 0x8007
#define VAR_0x8008                 0x8008
#define VAR_0x8009                 0x8009
#define VAR_0x800A                 0x800A
#define VAR_0x800B                 0x800B
#define VAR_FACING                 0x800C
#define VAR_RESULT                 0x800D
#define VAR_ITEM_ID                0x800E
#define VAR_LAST_TALKED            0x800F
#define VAR_MON_BOX_ID             0x8010
#define VAR_MON_BOX_POS            0x8011
#define VAR_TEXT_COLOR             0x8012
#define VAR_PREV_TEXT_COLOR        0x8013
#define VAR_0x8014                 0x8014 // Unknown/unused

#define SPECIAL_VARS_END           0x8014

// Text color ids for VAR_TEXT_COLOR / VAR_PREV_TEXT_COLOR
#define NPC_TEXT_COLOR_MALE      0 // Blue, for male NPCs
#define NPC_TEXT_COLOR_FEMALE    1 // Red, for female NPCs
#define NPC_TEXT_COLOR_MON       2 // Black, for Pokémon
#define NPC_TEXT_COLOR_NEUTRAL   3 // Black, for inanimate objects and messages from the game
#define NPC_TEXT_COLOR_DEFAULT 255 // If an NPC is selected, use the color specified by GetColorFromTextColorTable, otherwise use Neutral.

#endif // GUARD_CONSTANTS_VARS_H
