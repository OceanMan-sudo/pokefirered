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


CeladonBerryHouse::
# 126 "data/maps/CeladonCity/scripts.pory"
	msgbox CeladonBerryHouse_Text_0, MSGBOX_SIGN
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

CeladonBerryHouse_Text_0:
# 126 "data/maps/CeladonCity/scripts.pory"
	.string "CELADON CITY BERRY HOUSE$"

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
	.string "HOUSE!\p"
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
