# 1 "data/maps/CeladonCity/scripts.pory"
.set LOCALID_FAT_MAN,   2
# 2 "data/maps/CeladonCity/scripts.pory"
.set LOCALID_POLIWRATH, 3
# 3 "data/maps/CeladonCity/scripts.pory"

# 4 "data/maps/CeladonCity/scripts.pory"
CeladonCity_MapScripts::
# 5 "data/maps/CeladonCity/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, CeladonCity_OnTransition
# 6 "data/maps/CeladonCity/scripts.pory"
	.byte 0
# 7 "data/maps/CeladonCity/scripts.pory"

# 8 "data/maps/CeladonCity/scripts.pory"
CeladonCity_OnTransition::
# 9 "data/maps/CeladonCity/scripts.pory"
	setworldmapflag FLAG_WORLD_MAP_CELADON_CITY
# 10 "data/maps/CeladonCity/scripts.pory"
	end
# 11 "data/maps/CeladonCity/scripts.pory"

# 12 "data/maps/CeladonCity/scripts.pory"
CeladonCity_EventScript_LittleGirl::
# 13 "data/maps/CeladonCity/scripts.pory"
	msgbox CeladonCity_Text_GotMyKoffingInCinnabar, MSGBOX_NPC
# 14 "data/maps/CeladonCity/scripts.pory"
	end
# 15 "data/maps/CeladonCity/scripts.pory"

# 16 "data/maps/CeladonCity/scripts.pory"
CeladonCity_EventScript_OldMan1::
# 17 "data/maps/CeladonCity/scripts.pory"
	lock
# 18 "data/maps/CeladonCity/scripts.pory"
	msgbox CeladonCity_Text_GymIsGreatFullOfWomen
# 19 "data/maps/CeladonCity/scripts.pory"
	release
# 20 "data/maps/CeladonCity/scripts.pory"
	end
# 21 "data/maps/CeladonCity/scripts.pory"

# 22 "data/maps/CeladonCity/scripts.pory"
CeladonCity_EventScript_Woman::
# 23 "data/maps/CeladonCity/scripts.pory"
	msgbox CeladonCity_Text_GameCornerIsBadForCitysImage, MSGBOX_NPC
# 24 "data/maps/CeladonCity/scripts.pory"
	end
# 25 "data/maps/CeladonCity/scripts.pory"

# 26 "data/maps/CeladonCity/scripts.pory"
CeladonCity_EventScript_OldMan2::
# 27 "data/maps/CeladonCity/scripts.pory"
	msgbox CeladonCity_Text_BlewItAllAtSlots, MSGBOX_NPC
# 28 "data/maps/CeladonCity/scripts.pory"
	end
# 29 "data/maps/CeladonCity/scripts.pory"

# 30 "data/maps/CeladonCity/scripts.pory"
CeladonCity_EventScript_FatMan::
# 31 "data/maps/CeladonCity/scripts.pory"
	lock
# 32 "data/maps/CeladonCity/scripts.pory"
	faceplayer
# 33 "data/maps/CeladonCity/scripts.pory"
	msgbox CeladonCity_Text_MyTrustedPalPoliwrath
# 34 "data/maps/CeladonCity/scripts.pory"
	closemessage
# 35 "data/maps/CeladonCity/scripts.pory"
	applymovement LOCALID_FAT_MAN, Common_Movement_FaceOriginalDirection
# 36 "data/maps/CeladonCity/scripts.pory"
	waitmovement 0
# 37 "data/maps/CeladonCity/scripts.pory"
	release
# 38 "data/maps/CeladonCity/scripts.pory"
	end
# 39 "data/maps/CeladonCity/scripts.pory"

# 40 "data/maps/CeladonCity/scripts.pory"
CeladonCity_EventScript_Poliwrath::
# 41 "data/maps/CeladonCity/scripts.pory"
	lock
# 42 "data/maps/CeladonCity/scripts.pory"
	faceplayer
# 43 "data/maps/CeladonCity/scripts.pory"
	waitse
# 44 "data/maps/CeladonCity/scripts.pory"
	playmoncry SPECIES_POLIWRATH, CRY_MODE_NORMAL
# 45 "data/maps/CeladonCity/scripts.pory"
	msgbox CeladonCity_Text_Poliwrath
# 46 "data/maps/CeladonCity/scripts.pory"
	closemessage
# 47 "data/maps/CeladonCity/scripts.pory"
	waitmoncry
# 48 "data/maps/CeladonCity/scripts.pory"
	applymovement LOCALID_POLIWRATH, Common_Movement_FaceOriginalDirection
# 49 "data/maps/CeladonCity/scripts.pory"
	waitmovement 0
# 50 "data/maps/CeladonCity/scripts.pory"
	release
# 51 "data/maps/CeladonCity/scripts.pory"
	end
# 52 "data/maps/CeladonCity/scripts.pory"

# 53 "data/maps/CeladonCity/scripts.pory"
CeladonCity_EventScript_RocketGrunt1::
# 54 "data/maps/CeladonCity/scripts.pory"
	msgbox CeladonCity_Text_KeepOutOfTeamRocketsWay, MSGBOX_NPC
# 55 "data/maps/CeladonCity/scripts.pory"
	end
# 56 "data/maps/CeladonCity/scripts.pory"

# 57 "data/maps/CeladonCity/scripts.pory"
CeladonCity_EventScript_RocketGrunt2::
# 58 "data/maps/CeladonCity/scripts.pory"
	msgbox CeladonCity_Text_GetLostOrIllPunchYou, MSGBOX_NPC
# 59 "data/maps/CeladonCity/scripts.pory"
	end
# 60 "data/maps/CeladonCity/scripts.pory"

# 61 "data/maps/CeladonCity/scripts.pory"
CeladonCity_EventScript_Boy::
# 62 "data/maps/CeladonCity/scripts.pory"
	msgbox CeladonCity_Text_ScaldedTongueOnTea, MSGBOX_NPC
# 63 "data/maps/CeladonCity/scripts.pory"
	end
# 64 "data/maps/CeladonCity/scripts.pory"

# 65 "data/maps/CeladonCity/scripts.pory"
CeladonCity_EventScript_SilphCoScientist::
# 66 "data/maps/CeladonCity/scripts.pory"
	msgbox CeladonCity_Text_SomeoneStoleSilphScope, MSGBOX_NPC
# 67 "data/maps/CeladonCity/scripts.pory"
	end
# 68 "data/maps/CeladonCity/scripts.pory"

# 69 "data/maps/CeladonCity/scripts.pory"
CeladonCity_EventScript_CitySign::
# 70 "data/maps/CeladonCity/scripts.pory"
	msgbox CeladonCity_Text_CitySign, MSGBOX_SIGN
# 71 "data/maps/CeladonCity/scripts.pory"
	end
# 72 "data/maps/CeladonCity/scripts.pory"

# 73 "data/maps/CeladonCity/scripts.pory"
CeladonCity_EventScript_GymSign::
# 74 "data/maps/CeladonCity/scripts.pory"
	lockall
# 75 "data/maps/CeladonCity/scripts.pory"
	famechecker FAMECHECKER_ERIKA, 0
# 76 "data/maps/CeladonCity/scripts.pory"
	msgbox CeladonCity_Text_GymSign
# 77 "data/maps/CeladonCity/scripts.pory"
	releaseall
# 78 "data/maps/CeladonCity/scripts.pory"
	end
# 79 "data/maps/CeladonCity/scripts.pory"

# 80 "data/maps/CeladonCity/scripts.pory"
CeladonCity_EventScript_MansionSign::
# 81 "data/maps/CeladonCity/scripts.pory"
	msgbox CeladonCity_Text_MansionSign, MSGBOX_SIGN
# 82 "data/maps/CeladonCity/scripts.pory"
	end
# 83 "data/maps/CeladonCity/scripts.pory"

# 84 "data/maps/CeladonCity/scripts.pory"
CeladonCity_EventScript_DeptStoreSign::
# 85 "data/maps/CeladonCity/scripts.pory"
	msgbox CeladonCity_Text_DeptStoreSign, MSGBOX_SIGN
# 86 "data/maps/CeladonCity/scripts.pory"
	end
# 87 "data/maps/CeladonCity/scripts.pory"

# 88 "data/maps/CeladonCity/scripts.pory"
CeladonCity_EventScript_PrizeExchangeSign::
# 89 "data/maps/CeladonCity/scripts.pory"
	msgbox CeladonCity_Text_PrizeExchangeSign, MSGBOX_SIGN
# 90 "data/maps/CeladonCity/scripts.pory"
	end
# 91 "data/maps/CeladonCity/scripts.pory"

# 92 "data/maps/CeladonCity/scripts.pory"
CeladonCity_EventScript_GameCornerSign::
# 93 "data/maps/CeladonCity/scripts.pory"
	msgbox CeladonCity_Text_GameCornerSign, MSGBOX_SIGN
# 94 "data/maps/CeladonCity/scripts.pory"
	end

VitaminHouseSign::
# 98 "data/maps/CeladonCity/scripts.pory"
	msgbox VitaminHouseSign_Text_0, MSGBOX_SIGN
	end


AxMan::
# 103 "data/maps/CeladonCity/scripts.pory"
	lock
# 104 "data/maps/CeladonCity/scripts.pory"
	faceplayer
# 105 "data/maps/CeladonCity/scripts.pory"
	msgbox AxMan_Text_0
# 106 "data/maps/CeladonCity/scripts.pory"
	release
	end


VitaminFan::
# 110 "data/maps/CeladonCity/scripts.pory"
	lock
# 111 "data/maps/CeladonCity/scripts.pory"
	faceplayer
# 112 "data/maps/CeladonCity/scripts.pory"
	msgbox VitaminFan_Text_0
# 113 "data/maps/CeladonCity/scripts.pory"
	release
	end


DragonQuestFan::
# 118 "data/maps/CeladonCity/scripts.pory"
	lock
# 119 "data/maps/CeladonCity/scripts.pory"
	faceplayer
# 120 "data/maps/CeladonCity/scripts.pory"
	msgbox DragonQuestFan_Text_0
# 121 "data/maps/CeladonCity/scripts.pory"
	release
	end


CeladonCity_EventScript_ParkSign::
# 126 "data/maps/CeladonCity/scripts.pory"
	msgbox CeladonCity_EventScript_ParkSign_Text_0, MSGBOX_SIGN
	end


YeOlde::
# 131 "data/maps/CeladonCity/scripts.pory"
	msgbox YeOlde_Text_0, MSGBOX_SIGN
	end


CeladonCity_EventScript_TrainerTips1::
# 136 "data/maps/CeladonCity/scripts.pory"
	msgbox CeladonCity_EventScript_TrainerTips1_Text_0, MSGBOX_SIGN
	end


CeladonCity_EventScript_TrainerTips2::
# 141 "data/maps/CeladonCity/scripts.pory"
	msgbox CeladonCity_EventScript_TrainerTips2_Text_0, MSGBOX_SIGN
	end


CeladonCity_EventScript_SeedBombTutor::
# 147 "data/maps/CeladonCity/scripts.pory"
	lock
# 148 "data/maps/CeladonCity/scripts.pory"
	faceplayer
# 149 "data/maps/CeladonCity/scripts.pory"
	goto_if_set FLAG_TUTOR_SOFT_BOILED, CeladonCity_EventScript_SeedBombTutor_2
CeladonCity_EventScript_SeedBombTutor_1:
# 152 "data/maps/CeladonCity/scripts.pory"
	msgbox CeladonCity_EventScript_SeedBombTutor_Text_0, MSGBOX_YESNO
# 153 "data/maps/CeladonCity/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq CeladonCity_EventScript_SeedBombTutor_5
CeladonCity_EventScript_SeedBombTutor_4:
# 156 "data/maps/CeladonCity/scripts.pory"
	call EventScript_CanOnlyBeLearnedOnce
# 157 "data/maps/CeladonCity/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq CeladonCity_EventScript_SeedBombTutor_8
CeladonCity_EventScript_SeedBombTutor_7:
# 160 "data/maps/CeladonCity/scripts.pory"
	msgbox CeladonCity_EventScript_SeedBombTutor_Text_1
# 161 "data/maps/CeladonCity/scripts.pory"
	setvar VAR_0x8005, MOVETUTOR_SEED_BOMB
# 162 "data/maps/CeladonCity/scripts.pory"
	call EventScript_ChooseMoveTutorMon
# 163 "data/maps/CeladonCity/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq CeladonCity_EventScript_SeedBombTutor_11
CeladonCity_EventScript_SeedBombTutor_10:
# 166 "data/maps/CeladonCity/scripts.pory"
	setflag FLAG_TUTOR_SOFT_BOILED
# 167 "data/maps/CeladonCity/scripts.pory"
	goto CeladonCity_EventScript_SeedBombTaught
	end

CeladonCity_EventScript_SeedBombTutor_2:
# 150 "data/maps/CeladonCity/scripts.pory"
	goto CeladonCity_EventScript_SeedBombTaught
	goto CeladonCity_EventScript_SeedBombTutor_1

CeladonCity_EventScript_SeedBombTutor_5:
# 154 "data/maps/CeladonCity/scripts.pory"
	goto CeladonCity_EventScript_SeedBombDeclined
	goto CeladonCity_EventScript_SeedBombTutor_4

CeladonCity_EventScript_SeedBombTutor_8:
# 158 "data/maps/CeladonCity/scripts.pory"
	goto CeladonCity_EventScript_SeedBombDeclined
	goto CeladonCity_EventScript_SeedBombTutor_7

CeladonCity_EventScript_SeedBombTutor_11:
# 164 "data/maps/CeladonCity/scripts.pory"
	goto CeladonCity_EventScript_SeedBombDeclined
	goto CeladonCity_EventScript_SeedBombTutor_10


CeladonCity_EventScript_SeedBombDeclined::
# 172 "data/maps/CeladonCity/scripts.pory"
	msgbox CeladonCity_EventScript_SeedBombDeclined_Text_0
# 173 "data/maps/CeladonCity/scripts.pory"
	release
	end


CeladonCity_EventScript_SeedBombTaught::
# 178 "data/maps/CeladonCity/scripts.pory"
	msgbox CeladonCity_EventScript_SeedBombTaught_Text_0
# 179 "data/maps/CeladonCity/scripts.pory"
	release
	end


CeladonCity_EventScript_Exeggcute::
# 184 "data/maps/CeladonCity/scripts.pory"
	lock
# 185 "data/maps/CeladonCity/scripts.pory"
	faceplayer
# 186 "data/maps/CeladonCity/scripts.pory"
	playmoncry SPECIES_EXEGGCUTE, CRY_MODE_NORMAL
# 187 "data/maps/CeladonCity/scripts.pory"
	msgbox CeladonCity_EventScript_Exeggcute_Text_0
# 188 "data/maps/CeladonCity/scripts.pory"
	waitmoncry
# 189 "data/maps/CeladonCity/scripts.pory"
	release
	end


CeladonCity_EventScript_Koffing::
# 196 "data/maps/CeladonCity/scripts.pory"
	lock
# 197 "data/maps/CeladonCity/scripts.pory"
	faceplayer
# 198 "data/maps/CeladonCity/scripts.pory"
	playmoncry SPECIES_KOFFING, CRY_MODE_NORMAL
# 199 "data/maps/CeladonCity/scripts.pory"
	msgbox CeladonCity_EventScript_Koffing_Text_0
# 200 "data/maps/CeladonCity/scripts.pory"
	waitmoncry
# 201 "data/maps/CeladonCity/scripts.pory"
	release
	end


CeladonCity_EventScript_ChangesBeauty::
# 208 "data/maps/CeladonCity/scripts.pory"
	lock
# 209 "data/maps/CeladonCity/scripts.pory"
	faceplayer
# 210 "data/maps/CeladonCity/scripts.pory"
	msgbox CeladonCity_EventScript_ChangesBeauty_Text_0, MSGBOX_YESNO
# 211 "data/maps/CeladonCity/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq CeladonCity_EventScript_ChangesBeauty_2
CeladonCity_EventScript_ChangesBeauty_1:
# 214 "data/maps/CeladonCity/scripts.pory"
	message CeladonCity_EventScript_ChangesBeauty_Text_1
# 215 "data/maps/CeladonCity/scripts.pory"
	waitmessage
# 216 "data/maps/CeladonCity/scripts.pory"
	goto CeladonCity_EventScript_ChangesBeautyMenu
	end

CeladonCity_EventScript_ChangesBeauty_2:
# 212 "data/maps/CeladonCity/scripts.pory"
	goto CeladonCity_EventScript_ChangesBeautyBye
	goto CeladonCity_EventScript_ChangesBeauty_1


CeladonCity_EventScript_ChangesBeautyMenu::
# 222 "data/maps/CeladonCity/scripts.pory"
	dynmultichoice 28, 0, FALSE, 6, 0, DYN_MULTICHOICE_CB_NONE, CeladonCity_Text_ChangesMenuNutrition, CeladonCity_Text_ChangesMenuBerryHouse, CeladonCity_Text_ChangesMenuGameCorner, CeladonCity_Text_ChangesMenuDeptStore, CeladonCity_Text_ChangesMenuPark, CeladonCity_Text_ChangesMenuExit
# 223 "data/maps/CeladonCity/scripts.pory"
	switch VAR_RESULT
# 224 "data/maps/CeladonCity/scripts.pory"
	case 0, CeladonCity_EventScript_ChangesBeautyMenu_3
# 226 "data/maps/CeladonCity/scripts.pory"
	case 1, CeladonCity_EventScript_ChangesBeautyMenu_4
# 228 "data/maps/CeladonCity/scripts.pory"
	case 2, CeladonCity_EventScript_ChangesBeautyMenu_5
# 230 "data/maps/CeladonCity/scripts.pory"
	case 3, CeladonCity_EventScript_ChangesBeautyMenu_6
# 232 "data/maps/CeladonCity/scripts.pory"
	case 4, CeladonCity_EventScript_ChangesBeautyMenu_7
# 238 "data/maps/CeladonCity/scripts.pory"
	goto CeladonCity_EventScript_ChangesBeautyBye
CeladonCity_EventScript_ChangesBeautyMenu_1:
# 240 "data/maps/CeladonCity/scripts.pory"
	message CeladonCity_EventScript_ChangesBeautyMenu_Text_6
# 241 "data/maps/CeladonCity/scripts.pory"
	waitmessage
# 242 "data/maps/CeladonCity/scripts.pory"
	goto CeladonCity_EventScript_ChangesBeautyMenu
	end

CeladonCity_EventScript_ChangesBeautyMenu_3:
# 225 "data/maps/CeladonCity/scripts.pory"
	msgbox CeladonCity_EventScript_ChangesBeautyMenu_Text_0
	goto CeladonCity_EventScript_ChangesBeautyMenu_1

CeladonCity_EventScript_ChangesBeautyMenu_4:
# 227 "data/maps/CeladonCity/scripts.pory"
	msgbox CeladonCity_EventScript_ChangesBeautyMenu_Text_1
	goto CeladonCity_EventScript_ChangesBeautyMenu_1

CeladonCity_EventScript_ChangesBeautyMenu_5:
# 229 "data/maps/CeladonCity/scripts.pory"
	msgbox CeladonCity_EventScript_ChangesBeautyMenu_Text_2
	goto CeladonCity_EventScript_ChangesBeautyMenu_1

CeladonCity_EventScript_ChangesBeautyMenu_6:
# 231 "data/maps/CeladonCity/scripts.pory"
	msgbox CeladonCity_EventScript_ChangesBeautyMenu_Text_3
	goto CeladonCity_EventScript_ChangesBeautyMenu_1

CeladonCity_EventScript_ChangesBeautyMenu_7:
# 233 "data/maps/CeladonCity/scripts.pory"
	msgbox CeladonCity_EventScript_ChangesBeautyMenu_Text_4
# 234 "data/maps/CeladonCity/scripts.pory"
	goto_if_set FLAG_SYS_GAME_CLEAR, CeladonCity_EventScript_ChangesBeautyMenu_9
	goto CeladonCity_EventScript_ChangesBeautyMenu_1

CeladonCity_EventScript_ChangesBeautyMenu_9:
# 235 "data/maps/CeladonCity/scripts.pory"
	msgbox CeladonCity_EventScript_ChangesBeautyMenu_Text_5
	goto CeladonCity_EventScript_ChangesBeautyMenu_1


CeladonCity_EventScript_ChangesBeautyBye::
# 247 "data/maps/CeladonCity/scripts.pory"
	msgbox CeladonCity_EventScript_ChangesBeautyBye_Text_0
# 248 "data/maps/CeladonCity/scripts.pory"
	release
	end


CeladonCity_EventScript_Actor::
# 262 "data/maps/CeladonCity/scripts.pory"
	lock
# 263 "data/maps/CeladonCity/scripts.pory"
	faceplayer
# 264 "data/maps/CeladonCity/scripts.pory"
	goto_if_set FLAG_GOT_ACTOR_KINGS_ROCK, CeladonCity_EventScript_Actor_2
# 269 "data/maps/CeladonCity/scripts.pory"
	msgbox CeladonCity_EventScript_Actor_Text_1, MSGBOX_YESNO
# 270 "data/maps/CeladonCity/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq CeladonCity_EventScript_Actor_5
# 275 "data/maps/CeladonCity/scripts.pory"
	msgbox CeladonCity_EventScript_Actor_Text_3
# 276 "data/maps/CeladonCity/scripts.pory"
	msgbox CeladonCity_EventScript_Actor_Text_4
# 295 "data/maps/CeladonCity/scripts.pory"
	msgbox CeladonCity_EventScript_Actor_Text_5
# 296 "data/maps/CeladonCity/scripts.pory"
	giveitem ITEM_KINGS_ROCK
# 297 "data/maps/CeladonCity/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq CeladonCity_EventScript_Actor_8
CeladonCity_EventScript_Actor_7:
# 300 "data/maps/CeladonCity/scripts.pory"
	setflag FLAG_GOT_ACTOR_KINGS_ROCK
# 301 "data/maps/CeladonCity/scripts.pory"
	msgbox CeladonCity_EventScript_Actor_Text_6
# 302 "data/maps/CeladonCity/scripts.pory"
	release
	end

CeladonCity_EventScript_Actor_2:
# 265 "data/maps/CeladonCity/scripts.pory"
	msgbox CeladonCity_EventScript_Actor_Text_0
# 266 "data/maps/CeladonCity/scripts.pory"
	release
	end

CeladonCity_EventScript_Actor_5:
# 271 "data/maps/CeladonCity/scripts.pory"
	msgbox CeladonCity_EventScript_Actor_Text_2
# 272 "data/maps/CeladonCity/scripts.pory"
	release
	end

CeladonCity_EventScript_Actor_8:
# 298 "data/maps/CeladonCity/scripts.pory"
	goto EventScript_BagIsFull
	goto CeladonCity_EventScript_Actor_7


VitaminHouseSign_Text_0:
# 98 "data/maps/CeladonCity/scripts.pory"
	.string "CELADON NUTRITION\n"
	.string "Your one-stop shop for all your\l"
	.string "POKéMON's nutritional needs!$"

AxMan_Text_0:
# 105 "data/maps/CeladonCity/scripts.pory"
	.string "There used to be trees blocking the\n"
	.string "path to the GYM, but I hacked them\l"
	.string "all down! You used to need the HM\l"
	.string "move CUT just to reach the GYM.\l"
	.string "Absolute nonsense!$"

VitaminFan_Text_0:
# 112 "data/maps/CeladonCity/scripts.pory"
	.string "CELADON now has a shop called\n"
	.string "CELADON NUTRITION that sells\l"
	.string "vitamins. The DEPT. STORE used to\l"
	.string "sell them too, but it couldn't\l"
	.string "compete with the shop's lower prices.$"

DragonQuestFan_Text_0:
# 120 "data/maps/CeladonCity/scripts.pory"
	.string "The POKéMON series, especially RED\n"
	.string "and GREEN, took a lot of inspiration\l"
	.string "from the DRAGON QUEST games: the\l"
	.string "RPG elements, the monster catching,\l"
	.string "the dungeon designs.\p"
	.string "We even have a GAME CORNER inspired\n"
	.string "by DRAGON QUEST's casinos! You can\l"
	.string "thank YUJI HORII for that one.$"

CeladonCity_EventScript_ParkSign_Text_0:
# 126 "data/maps/CeladonCity/scripts.pory"
	.string "CELADON PARK\nStraight ahead!$"

YeOlde_Text_0:
# 131 "data/maps/CeladonCity/scripts.pory"
	.string "CELADON CITY POKé BALL SHOP$"

CeladonCity_EventScript_TrainerTips1_Text_0:
# 136 "data/maps/CeladonCity/scripts.pory"
	.string "TRAINER TIPS\p"
	.string "CELADON has grown! New shops have\n"
	.string "opened all over the city, and the\l"
	.string "DEPT. STORE has all-new stock.\p"
	.string "Take a look around!$"

CeladonCity_EventScript_TrainerTips2_Text_0:
# 141 "data/maps/CeladonCity/scripts.pory"
	.string "TRAINER TIPS\p"
	.string "Need BERRIES or vitamins? Visit\n"
	.string "CELADON NUTRITION and the BERRY\l"
	.string "HOUSE in CELADON PARK!\p"
	.string "Looking for special POKé BALLS? Try\n"
	.string "the new POKé BALL SHOP!$"

CeladonCity_EventScript_SeedBombTutor_Text_0:
# 152 "data/maps/CeladonCity/scripts.pory"
	.string "Oh! You found my hiding spot! My\n"
	.string "POKéMON and I like to spit seeds at\l"
	.string "people from here. We can even hit\l"
	.string "folks on the other side of the\l"
	.string "pond!\p"
	.string "Hehehe! Want to give it a try? I can\n"
	.string "teach one of your POKéMON SEED\l"
	.string "BOMB!$"

CeladonCity_EventScript_SeedBombTutor_Text_1:
# 160 "data/maps/CeladonCity/scripts.pory"
	.string "Which POKéMON should learn SEED\n"
	.string "BOMB?$"

CeladonCity_EventScript_SeedBombDeclined_Text_0:
# 172 "data/maps/CeladonCity/scripts.pory"
	.string "Aww, no fun. Come back if you change\n"
	.string "your mind!$"

CeladonCity_EventScript_SeedBombTaught_Text_0:
# 178 "data/maps/CeladonCity/scripts.pory"
	.string "Hehehe! Just don't tell anyone who\n"
	.string "taught you that!$"

CeladonCity_EventScript_Exeggcute_Text_0:
# 187 "data/maps/CeladonCity/scripts.pory"
	.string "EXEGGCUTE: Ex-egg-cute!\p"
	.string "This EXEGGCUTE has a dastardly look.$"

CeladonCity_EventScript_Koffing_Text_0:
# 199 "data/maps/CeladonCity/scripts.pory"
	.string "KOFFING: Koffing!\p"
	.string "It's chasing the little girl around\n"
	.string "the fountain!$"

CeladonCity_EventScript_ChangesBeauty_Text_0:
# 210 "data/maps/CeladonCity/scripts.pory"
	.string "CELADON CITY has grown quite a bit.\n"
	.string "Want to learn more about the\l"
	.string "changes?$"

CeladonCity_EventScript_ChangesBeauty_Text_1:
# 214 "data/maps/CeladonCity/scripts.pory"
	.string "What would you like to hear about?$"

CeladonCity_EventScript_ChangesBeautyMenu_Text_0:
# 225 "data/maps/CeladonCity/scripts.pory"
	.string "CELADON NUTRITION sells berries and\n"
	.string "vitamins that shape how your\l"
	.string "POKéMON grow. They even stock rare\l"
	.string "berries!$"

CeladonCity_EventScript_ChangesBeautyMenu_Text_1:
# 227 "data/maps/CeladonCity/scripts.pory"
	.string "The BERRY HOUSE in CELADON PARK\n"
	.string "sells berries that kick in when a\l"
	.string "POKéMON's HP gets low. Perfect for\l"
	.string "a tough battle!$"

CeladonCity_EventScript_ChangesBeautyMenu_Text_2:
# 229 "data/maps/CeladonCity/scripts.pory"
	.string "The GAME CORNER has four brand-new\n"
	.string "games! Win enough COINS and you\l"
	.string "can trade them for rare POKéMON\l"
	.string "and items.$"

CeladonCity_EventScript_ChangesBeautyMenu_Text_3:
# 231 "data/maps/CeladonCity/scripts.pory"
	.string "Every floor of the DEPT. STORE has\n"
	.string "changed. There's even a RETRO\l"
	.string "GAMES floor on 3F now!$"

CeladonCity_EventScript_ChangesBeautyMenu_Text_4:
# 233 "data/maps/CeladonCity/scripts.pory"
	.string "CELADON PARK is just past the\n"
	.string "gatehouse at the north end of the\l"
	.string "city. It has a big pond, and it's\l"
	.string "lovely at night, too!\p"
	.string "They hold a BUG-CATCHING CONTEST\n"
	.string "there every day while the sun is\l"
	.string "up. You can sign up in the\l"
	.string "gatehouse!$"

CeladonCity_EventScript_ChangesBeautyMenu_Text_5:
# 235 "data/maps/CeladonCity/scripts.pory"
	.string "Oh, and the BATTLE PAVILION in the\n"
	.string "park has finally opened! I hear\l"
	.string "powerful TRAINERS from all over\l"
	.string "KANTO gather there to battle.$"

CeladonCity_EventScript_ChangesBeautyMenu_Text_6:
# 240 "data/maps/CeladonCity/scripts.pory"
	.string "Anything else you'd like to hear\n"
	.string "about?$"

CeladonCity_EventScript_ChangesBeautyBye_Text_0:
# 247 "data/maps/CeladonCity/scripts.pory"
	.string "Enjoy your stay in CELADON!$"

CeladonCity_EventScript_Actor_Text_0:
# 265 "data/maps/CeladonCity/scripts.pory"
	.string "Today, CELADON CITY! Tomorrow,\n"
	.string "POKéSTAR STUDIOS! The stage awaits!$"

CeladonCity_EventScript_Actor_Text_1:
# 269 "data/maps/CeladonCity/scripts.pory"
	.string "Oh, I'm so nervous… I'm auditioning\n"
	.string "for a play, but I'm worried I'll\l"
	.string "flub my lines!\p"
	.string "Say, would you mind listening to me\n"
	.string "rehearse my soliloquy?$"

CeladonCity_EventScript_Actor_Text_2:
# 271 "data/maps/CeladonCity/scripts.pory"
	.string "Ah, well, just let me know if you\n"
	.string "change your mind!$"

CeladonCity_EventScript_Actor_Text_3:
# 275 "data/maps/CeladonCity/scripts.pory"
	.string "You will? Thanks! Okay, hrhmm, here\n"
	.string "we go!\p"
	.string "…$"

CeladonCity_EventScript_Actor_Text_4:
# 277 "data/maps/CeladonCity/scripts.pory"
	.string "I'll make my heaven to dream upon\n"
	.string "the crown,\p"
	.string "And yet I know not how to get the\n"
	.string "crown,\p"
	.string "For many lives stand between me and\n"
	.string "home:\p"
	.string "And I, like one lost in a thorny\n"
	.string "wood,\p"
	.string "That rends the thorns and is rent\n"
	.string "with the thorns,\p"
	.string "Seeking a way and straying from the\n"
	.string "way;\p"
	.string "Not knowing how to find the open\n"
	.string "air,\p"
	.string "But toiling desperately to find it\n"
	.string "out,\p"
	.string "Torment myself to catch the English\n"
	.string "crown:\p"
	.string "And from that torment I will free\n"
	.string "myself,\p"
	.string "Or hew my way out with a bloody\n"
	.string "axe.\p"
	.string "Why, I can smile, and murder whiles I\n"
	.string "smile,\p"
	.string "I can add colours to the\n"
	.string "chameleon,\p"
	.string "Change shapes with Proteus for\n"
	.string "advantages,\p"
	.string "And set the murderous MACHIAVEL to\n"
	.string "school.\p"
	.string "Can I do this, and cannot get a\n"
	.string "crown?\p"
	.string "Tut, were it farther off, I'll pluck\n"
	.string "it down.\p"
	.string "…$"

CeladonCity_EventScript_Actor_Text_5:
# 295 "data/maps/CeladonCity/scripts.pory"
	.string "Phew! Well, what did you think? Was\n"
	.string "my performance moving? Stirring?\p"
	.string "…Are you SNORING?!\p"
	.string "Oh, never mind. Thank you for lending\n"
	.string "me your ears, even if I lost you\l"
	.string "somewhere along the way.\p"
	.string "Here, you can have this little prop\n"
	.string "as a token of my appreciation!$"

CeladonCity_EventScript_Actor_Text_6:
# 301 "data/maps/CeladonCity/scripts.pory"
	.string "Who needs a crown when you've got a\n"
	.string "promising acting career? Next stop,\l"
	.string "POKéSTAR STUDIOS!$"

CeladonCity_Text_ChangesMenuNutrition::
# 252 "data/maps/CeladonCity/scripts.pory"
	.string "NUTRITION$"

CeladonCity_Text_ChangesMenuBerryHouse::
# 253 "data/maps/CeladonCity/scripts.pory"
	.string "BERRY HOUSE$"

CeladonCity_Text_ChangesMenuGameCorner::
# 254 "data/maps/CeladonCity/scripts.pory"
	.string "GAME CORNER$"

CeladonCity_Text_ChangesMenuDeptStore::
# 255 "data/maps/CeladonCity/scripts.pory"
	.string "DEPT. STORE$"

CeladonCity_Text_ChangesMenuPark::
# 256 "data/maps/CeladonCity/scripts.pory"
	.string "CELADON PARK$"

CeladonCity_Text_ChangesMenuExit::
# 257 "data/maps/CeladonCity/scripts.pory"
	.string "EXIT$"
