CeladonPark_MapScripts::
# 10 "data/maps/CeladonPark/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, CeladonPark_MapScripts_MAP_SCRIPT_ON_TRANSITION
	.byte 0

CeladonPark_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 11 "data/maps/CeladonPark/scripts.pory"
	setflag FLAG_TEMP_2
# 12 "data/maps/CeladonPark/scripts.pory"
	setflag FLAG_TEMP_3
# 13 "data/maps/CeladonPark/scripts.pory"
	goto_if_set FLAG_JIRACHI_WISH_RIGHT, CeladonPark_MapScripts_MAP_SCRIPT_ON_TRANSITION_2
CeladonPark_MapScripts_MAP_SCRIPT_ON_TRANSITION_1:
# 17 "data/maps/CeladonPark/scripts.pory"
	goto_if_set FLAG_SYS_GAME_CLEAR, CeladonPark_MapScripts_MAP_SCRIPT_ON_TRANSITION_4
	return

CeladonPark_MapScripts_MAP_SCRIPT_ON_TRANSITION_2:
# 14 "data/maps/CeladonPark/scripts.pory"
	clearflag FLAG_TEMP_2
	goto CeladonPark_MapScripts_MAP_SCRIPT_ON_TRANSITION_1

CeladonPark_MapScripts_MAP_SCRIPT_ON_TRANSITION_4:
# 18 "data/maps/CeladonPark/scripts.pory"
	setflag FLAG_TEMP_4
	return


CeladonPark_EventScript_Tory::
# 24 "data/maps/CeladonPark/scripts.pory"
	goto_if_questlog EventScript_ReleaseEnd
# 25 "data/maps/CeladonPark/scripts.pory"
	lockall
# 26 "data/maps/CeladonPark/scripts.pory"
	setvar VAR_0x8005, SPECIES_DEOXYS
# 27 "data/maps/CeladonPark/scripts.pory"
	specialvar VAR_0x8009, PartyHasSpecies
# 28 "data/maps/CeladonPark/scripts.pory"
	compare VAR_0x8009, TRUE
	goto_if_eq CeladonPark_EventScript_Tory_2
CeladonPark_EventScript_Tory_1:
# 31 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_Tory_Text_0
# 32 "data/maps/CeladonPark/scripts.pory"
	closemessage
# 33 "data/maps/CeladonPark/scripts.pory"
	applymovement 4, Common_Movement_FacePlayer
# 34 "data/maps/CeladonPark/scripts.pory"
	waitmovement 0
# 35 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_Tory_Text_1
# 36 "data/maps/CeladonPark/scripts.pory"
	closemessage
# 37 "data/maps/CeladonPark/scripts.pory"
	applymovement 4, Common_Movement_FaceDown
# 38 "data/maps/CeladonPark/scripts.pory"
	waitmovement 0
# 39 "data/maps/CeladonPark/scripts.pory"
	releaseall
	end

CeladonPark_EventScript_Tory_2:
# 29 "data/maps/CeladonPark/scripts.pory"
	goto CeladonPark_EventScript_ToryAndDeoxys
	goto CeladonPark_EventScript_Tory_1


CeladonPark_EventScript_ToryAndDeoxys::
# 45 "data/maps/CeladonPark/scripts.pory"
	special QuestLog_CutRecording
# 46 "data/maps/CeladonPark/scripts.pory"
	applymovement 4, Common_Movement_FacePlayer
# 47 "data/maps/CeladonPark/scripts.pory"
	waitmovement 0
# 48 "data/maps/CeladonPark/scripts.pory"
	getplayerxy VAR_0x8006, VAR_0x8007
# 49 "data/maps/CeladonPark/scripts.pory"
	compare VAR_0x8006, 19
	goto_if_eq CeladonPark_EventScript_ToryAndDeoxys_2
# 52 "data/maps/CeladonPark/scripts.pory"
	setobjectxyperm 7, 19, 45
CeladonPark_EventScript_ToryAndDeoxys_1:
# 54 "data/maps/CeladonPark/scripts.pory"
	goto_if_unset FLAG_TORY_MET_DEOXYS, CeladonPark_EventScript_ToryAndDeoxys_6
CeladonPark_EventScript_ToryAndDeoxys_5:
# 65 "data/maps/CeladonPark/scripts.pory"
	clearflag FLAG_TEMP_3
# 66 "data/maps/CeladonPark/scripts.pory"
	playse SE_BALL_OPEN
# 67 "data/maps/CeladonPark/scripts.pory"
	addobject 7
# 68 "data/maps/CeladonPark/scripts.pory"
	setvar VAR_0x8004, 7
# 69 "data/maps/CeladonPark/scripts.pory"
	special SpawnBallPuffAtObject
# 70 "data/maps/CeladonPark/scripts.pory"
	compare VAR_0x8006, 19
	goto_if_eq CeladonPark_EventScript_ToryAndDeoxys_9
# 74 "data/maps/CeladonPark/scripts.pory"
	turnobject 7, DIR_WEST
# 75 "data/maps/CeladonPark/scripts.pory"
	applymovement 4, Common_Movement_WalkInPlaceFasterRight
CeladonPark_EventScript_ToryAndDeoxys_8:
# 77 "data/maps/CeladonPark/scripts.pory"
	playmoncry SPECIES_DEOXYS, CRY_MODE_NORMAL
# 78 "data/maps/CeladonPark/scripts.pory"
	waitmovement 0
# 79 "data/maps/CeladonPark/scripts.pory"
	waitmoncry
# 80 "data/maps/CeladonPark/scripts.pory"
	goto_if_unset FLAG_TORY_MET_DEOXYS, CeladonPark_EventScript_ToryAndDeoxys_13
# 84 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_ToryAndDeoxys_Text_3
CeladonPark_EventScript_ToryAndDeoxys_12:
# 86 "data/maps/CeladonPark/scripts.pory"
	closemessage
# 87 "data/maps/CeladonPark/scripts.pory"
	compare VAR_0x8006, 19
	goto_if_eq CeladonPark_EventScript_ToryAndDeoxys_17
# 90 "data/maps/CeladonPark/scripts.pory"
	applymovement 7, CeladonPark_Movement_HopLeft
CeladonPark_EventScript_ToryAndDeoxys_16:
# 92 "data/maps/CeladonPark/scripts.pory"
	playmoncry SPECIES_DEOXYS, CRY_MODE_NORMAL
# 93 "data/maps/CeladonPark/scripts.pory"
	waitmovement 0
# 94 "data/maps/CeladonPark/scripts.pory"
	textcolor NPC_TEXT_COLOR_NEUTRAL
# 95 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_ToryAndDeoxys_Text_4
# 96 "data/maps/CeladonPark/scripts.pory"
	closemessage
# 97 "data/maps/CeladonPark/scripts.pory"
	waitmoncry
# 98 "data/maps/CeladonPark/scripts.pory"
	playmoncry SPECIES_PLUSLE, CRY_MODE_NORMAL
# 99 "data/maps/CeladonPark/scripts.pory"
	applymovement 5, CeladonPark_Movement_HopUp
# 100 "data/maps/CeladonPark/scripts.pory"
	waitmovement 0
# 101 "data/maps/CeladonPark/scripts.pory"
	waitmoncry
# 102 "data/maps/CeladonPark/scripts.pory"
	playmoncry SPECIES_MINUN, CRY_MODE_NORMAL
# 103 "data/maps/CeladonPark/scripts.pory"
	applymovement 6, CeladonPark_Movement_HopUp
# 104 "data/maps/CeladonPark/scripts.pory"
	waitmovement 0
# 105 "data/maps/CeladonPark/scripts.pory"
	waitmoncry
# 106 "data/maps/CeladonPark/scripts.pory"
	applymovement 4, CeladonPark_Movement_HopUp
# 107 "data/maps/CeladonPark/scripts.pory"
	waitmovement 0
# 108 "data/maps/CeladonPark/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 109 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_ToryAndDeoxys_Text_5
# 110 "data/maps/CeladonPark/scripts.pory"
	closemessage
# 111 "data/maps/CeladonPark/scripts.pory"
	playse SE_BALL_OPEN
# 112 "data/maps/CeladonPark/scripts.pory"
	setvar VAR_0x8004, 7
# 113 "data/maps/CeladonPark/scripts.pory"
	special SpawnBallPuffAtObject
# 114 "data/maps/CeladonPark/scripts.pory"
	removeobject 7
# 115 "data/maps/CeladonPark/scripts.pory"
	setflag FLAG_TEMP_3
# 116 "data/maps/CeladonPark/scripts.pory"
	delay 20
# 117 "data/maps/CeladonPark/scripts.pory"
	applymovement 4, Common_Movement_FacePlayer
# 118 "data/maps/CeladonPark/scripts.pory"
	waitmovement 0
# 119 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_ToryAndDeoxys_Text_6
# 120 "data/maps/CeladonPark/scripts.pory"
	closemessage
# 121 "data/maps/CeladonPark/scripts.pory"
	applymovement 4, Common_Movement_FaceDown
# 122 "data/maps/CeladonPark/scripts.pory"
	waitmovement 0
# 123 "data/maps/CeladonPark/scripts.pory"
	textcolor NPC_TEXT_COLOR_DEFAULT
# 124 "data/maps/CeladonPark/scripts.pory"
	releaseall
	end

CeladonPark_EventScript_ToryAndDeoxys_2:
# 50 "data/maps/CeladonPark/scripts.pory"
	setobjectxyperm 7, 17, 45
	goto CeladonPark_EventScript_ToryAndDeoxys_1

CeladonPark_EventScript_ToryAndDeoxys_6:
# 55 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_ToryAndDeoxys_Text_0
# 56 "data/maps/CeladonPark/scripts.pory"
	closemessage
# 57 "data/maps/CeladonPark/scripts.pory"
	playse SE_PIN
# 58 "data/maps/CeladonPark/scripts.pory"
	applymovement 4, Common_Movement_ExclamationMark
# 59 "data/maps/CeladonPark/scripts.pory"
	waitmovement 0
# 60 "data/maps/CeladonPark/scripts.pory"
	applymovement 4, Common_Movement_Delay48
# 61 "data/maps/CeladonPark/scripts.pory"
	waitmovement 0
# 62 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_ToryAndDeoxys_Text_1
# 63 "data/maps/CeladonPark/scripts.pory"
	closemessage
	goto CeladonPark_EventScript_ToryAndDeoxys_5

CeladonPark_EventScript_ToryAndDeoxys_9:
# 71 "data/maps/CeladonPark/scripts.pory"
	turnobject 7, DIR_EAST
# 72 "data/maps/CeladonPark/scripts.pory"
	applymovement 4, Common_Movement_WalkInPlaceFasterLeft
	goto CeladonPark_EventScript_ToryAndDeoxys_8

CeladonPark_EventScript_ToryAndDeoxys_13:
# 81 "data/maps/CeladonPark/scripts.pory"
	setflag FLAG_TORY_MET_DEOXYS
# 82 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_ToryAndDeoxys_Text_2
	goto CeladonPark_EventScript_ToryAndDeoxys_12

CeladonPark_EventScript_ToryAndDeoxys_17:
# 88 "data/maps/CeladonPark/scripts.pory"
	applymovement 7, CeladonPark_Movement_HopRight
	goto CeladonPark_EventScript_ToryAndDeoxys_16


CeladonPark_EventScript_Plusle::
# 129 "data/maps/CeladonPark/scripts.pory"
	lock
# 130 "data/maps/CeladonPark/scripts.pory"
	faceplayer
# 131 "data/maps/CeladonPark/scripts.pory"
	playmoncry SPECIES_PLUSLE, CRY_MODE_NORMAL
# 132 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_Plusle_Text_0
# 133 "data/maps/CeladonPark/scripts.pory"
	waitmoncry
# 134 "data/maps/CeladonPark/scripts.pory"
	release
	end


CeladonPark_EventScript_Minun::
# 139 "data/maps/CeladonPark/scripts.pory"
	lock
# 140 "data/maps/CeladonPark/scripts.pory"
	faceplayer
# 141 "data/maps/CeladonPark/scripts.pory"
	playmoncry SPECIES_MINUN, CRY_MODE_NORMAL
# 142 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_Minun_Text_0
# 143 "data/maps/CeladonPark/scripts.pory"
	waitmoncry
# 144 "data/maps/CeladonPark/scripts.pory"
	release
	end


# 148 "data/maps/CeladonPark/scripts.pory"
CeladonPark_Movement_HopLeft:
# 148 "data/maps/CeladonPark/scripts.pory"
	jump_in_place_left
	step_end

# 149 "data/maps/CeladonPark/scripts.pory"
CeladonPark_Movement_HopRight:
# 149 "data/maps/CeladonPark/scripts.pory"
	jump_in_place_right
	step_end

# 150 "data/maps/CeladonPark/scripts.pory"
CeladonPark_Movement_HopUp:
# 150 "data/maps/CeladonPark/scripts.pory"
	jump_in_place_up
# 150 "data/maps/CeladonPark/scripts.pory"
	jump_in_place_up
	step_end

CeladonPark_EventScript_ParkSign::
# 153 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_ParkSign_Text_0, MSGBOX_SIGN
	end


CeladonPark_EventScript_GrassSign::
# 158 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_GrassSign_Text_0, MSGBOX_SIGN
	end


CeladonPark_EventScript_TrainerTips::
# 163 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_TrainerTips_Text_0, MSGBOX_SIGN
	end


CeladonPark_EventScript_RoseCourtSign::
# 168 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_RoseCourtSign_Text_0, MSGBOX_SIGN
	end


CeladonPark_EventScript_GymGuy::
# 173 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_GymGuy_Text_0, MSGBOX_NPC
	end


CeladonPark_EventScript_BerryHouseSign::
# 178 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_BerryHouseSign_Text_0, MSGBOX_SIGN
	end


CeladonPark_EventScript_OldMan::
# 184 "data/maps/CeladonPark/scripts.pory"
	lock
# 185 "data/maps/CeladonPark/scripts.pory"
	faceplayer
# 186 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_OldMan_Text_0
# 187 "data/maps/CeladonPark/scripts.pory"
	release
	end


CeladonPark_EventScript_Rocker::
# 192 "data/maps/CeladonPark/scripts.pory"
	lock
# 193 "data/maps/CeladonPark/scripts.pory"
	faceplayer
# 194 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_Rocker_Text_0
# 195 "data/maps/CeladonPark/scripts.pory"
	release
	end


CeladonPark_EventScript_Lass::
# 200 "data/maps/CeladonPark/scripts.pory"
	lock
# 201 "data/maps/CeladonPark/scripts.pory"
	faceplayer
# 202 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_Lass_Text_0
# 203 "data/maps/CeladonPark/scripts.pory"
	release
	end


CeladonPark_EventScript_BugCatcher::
# 208 "data/maps/CeladonPark/scripts.pory"
	lock
# 209 "data/maps/CeladonPark/scripts.pory"
	faceplayer
# 210 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_BugCatcher_Text_0
# 211 "data/maps/CeladonPark/scripts.pory"
	release
	end


CeladonPark_EventScript_Beauty::
# 216 "data/maps/CeladonPark/scripts.pory"
	lock
# 217 "data/maps/CeladonPark/scripts.pory"
	faceplayer
# 218 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_Beauty_Text_0
# 219 "data/maps/CeladonPark/scripts.pory"
	release
	end


CeladonPark_EventScript_CooltrainerF::
# 224 "data/maps/CeladonPark/scripts.pory"
	lock
# 225 "data/maps/CeladonPark/scripts.pory"
	faceplayer
# 226 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_CooltrainerF_Text_0
# 227 "data/maps/CeladonPark/scripts.pory"
	release
	end


CeladonPark_EventScript_Mother::
# 232 "data/maps/CeladonPark/scripts.pory"
	lock
# 233 "data/maps/CeladonPark/scripts.pory"
	faceplayer
# 234 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_Mother_Text_0
# 235 "data/maps/CeladonPark/scripts.pory"
	release
	end


CeladonPark_EventScript_Youngster::
# 240 "data/maps/CeladonPark/scripts.pory"
	lock
# 241 "data/maps/CeladonPark/scripts.pory"
	faceplayer
# 242 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_Youngster_Text_0
# 243 "data/maps/CeladonPark/scripts.pory"
	release
	end


CeladonPark_EventScript_Scientist::
# 248 "data/maps/CeladonPark/scripts.pory"
	lock
# 249 "data/maps/CeladonPark/scripts.pory"
	faceplayer
# 250 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_Scientist_Text_0
# 251 "data/maps/CeladonPark/scripts.pory"
	release
	end


CeladonPark_EventScript_Tory_Text_0:
# 31 "data/maps/CeladonPark/scripts.pory"
	.string "TORY: PLUSLE! MINUN! Over here!$"

CeladonPark_EventScript_Tory_Text_1:
# 35 "data/maps/CeladonPark/scripts.pory"
	.string "TORY: …Oh, {PLAYER}!\p"
	.string "We come here every day now. You\n"
	.string "should play with us, too!$"

CeladonPark_EventScript_ToryAndDeoxys_Text_0:
# 55 "data/maps/CeladonPark/scripts.pory"
	.string "TORY: Oh, {PLAYER}! We come here\n"
	.string "every day now. You should…$"

CeladonPark_EventScript_ToryAndDeoxys_Text_1:
# 62 "data/maps/CeladonPark/scripts.pory"
	.string "TORY: Wait… That light… I know that\n"
	.string "light!$"

CeladonPark_EventScript_ToryAndDeoxys_Text_2:
# 82 "data/maps/CeladonPark/scripts.pory"
	.string "TORY: DEOXYS! It really is you!\p"
	.string "When I was too scared to play with\n"
	.string "anybody, a little green light kept\l"
	.string "me company.\p"
	.string "I never knew it was a POKéMON. I\n"
	.string "just knew it was my friend.$"

CeladonPark_EventScript_ToryAndDeoxys_Text_3:
# 84 "data/maps/CeladonPark/scripts.pory"
	.string "TORY: DEOXYS! You came back!$"

CeladonPark_EventScript_ToryAndDeoxys_Text_4:
# 95 "data/maps/CeladonPark/scripts.pory"
	.string "DEOXYS's crystal is glowing softly.$"

CeladonPark_EventScript_ToryAndDeoxys_Text_5:
# 109 "data/maps/CeladonPark/scripts.pory"
	.string "TORY: Ha ha! Now everybody's here!$"

CeladonPark_EventScript_ToryAndDeoxys_Text_6:
# 119 "data/maps/CeladonPark/scripts.pory"
	.string "TORY: Thank you, {PLAYER}. Bring\n"
	.string "DEOXYS again sometime, okay?$"

CeladonPark_EventScript_Plusle_Text_0:
# 132 "data/maps/CeladonPark/scripts.pory"
	.string "PLUSLE: Plaa plaah!$"

CeladonPark_EventScript_Minun_Text_0:
# 142 "data/maps/CeladonPark/scripts.pory"
	.string "MINUN: Mai maaai!\p"
	.string "It keeps glancing at the trash can.$"

CeladonPark_EventScript_ParkSign_Text_0:
# 153 "data/maps/CeladonPark/scripts.pory"
	.string "CELADON PARK\p"
	.string "A place to walk, rest and meet\n"
	.string "POKéMON. Please use the trash cans!$"

CeladonPark_EventScript_GrassSign_Text_0:
# 158 "data/maps/CeladonPark/scripts.pory"
	.string "CAUTION!\p"
	.string "Wild POKéMON make their homes in\n"
	.string "the tall grass.$"

CeladonPark_EventScript_TrainerTips_Text_0:
# 163 "data/maps/CeladonPark/scripts.pory"
	.string "TRAINER TIPS\p"
	.string "The grass north of the pond grows\n"
	.string "taller than a person. Don't get\l"
	.string "lost in it!$"

CeladonPark_EventScript_RoseCourtSign_Text_0:
# 168 "data/maps/CeladonPark/scripts.pory"
	.string "CELADON BATTLE PAVILION\nWhere GYM LEADERS come to play!$"

CeladonPark_EventScript_GymGuy_Text_0:
# 173 "data/maps/CeladonPark/scripts.pory"
	.string "Yo, champ in the making!\p"
	.string "This is the CELADON BATTLE\n"
	.string "PAVILION, where only the best of\l"
	.string "the best get to battle.\p"
	.string "Sorry, but nobody gets in until\n"
	.string "they've beaten the ELITE FOUR and\l"
	.string "become the CHAMPION.\p"
	.string "I know you've got it in you! Come\n"
	.string "see me when you make it to the\l"
	.string "top!$"

CeladonPark_EventScript_BerryHouseSign_Text_0:
# 178 "data/maps/CeladonPark/scripts.pory"
	.string "CELADON CITY BERRY HOUSE$"

CeladonPark_EventScript_OldMan_Text_0:
# 186 "data/maps/CeladonPark/scripts.pory"
	.string "The evening's the best part of the\n"
	.string "day. You've done your day's work.\l"
	.string "Now you can put your feet up and\l"
	.string "enjoy it. That's how I look at it.$"

CeladonPark_EventScript_Rocker_Text_0:
# 194 "data/maps/CeladonPark/scripts.pory"
	.string "Time's a goon, right? Isn't that the\n"
	.string "expression? It'll make fools of us\l"
	.string "all.$"

CeladonPark_EventScript_Lass_Text_0:
# 202 "data/maps/CeladonPark/scripts.pory"
	.string "If you're thinking this place looks\n"
	.string "familiar, you'd be correct.\p"
	.string "It's almost a one-for-one of the\n"
	.string "NATIONAL PARK near GOLDENROD\l"
	.string "CITY. It has such a lovely\l"
	.string "design, why change it?$"

CeladonPark_EventScript_BugCatcher_Text_0:
# 210 "data/maps/CeladonPark/scripts.pory"
	.string "Funny, most of the BUG POKéMON\n"
	.string "only show up during the\l"
	.string "BUG-CATCHING CONTEST. How do\l"
	.string "they do it?$"

CeladonPark_EventScript_Beauty_Text_0:
# 218 "data/maps/CeladonPark/scripts.pory"
	.string "I come here whenever I need a\n"
	.string "break from the city. It's so\l"
	.string "peaceful among all these lovely\l"
	.string "flowers!$"

CeladonPark_EventScript_CooltrainerF_Text_0:
# 226 "data/maps/CeladonPark/scripts.pory"
	.string "I thought I'd find rarer POKéMON in\n"
	.string "the taller grass, but the same\l"
	.string "ones seem to appear in either\l"
	.string "patch.$"

CeladonPark_EventScript_Mother_Text_0:
# 234 "data/maps/CeladonPark/scripts.pory"
	.string "My son and I come here quite often.\n"
	.string "A little fresh air does us both\l"
	.string "some good!$"

CeladonPark_EventScript_Youngster_Text_0:
# 242 "data/maps/CeladonPark/scripts.pory"
	.string "Mom says you used to be able to\n"
	.string "print pictures of your POKéMON\l"
	.string "here with something called a GAME\l"
	.string "BOY PRINTER. What's that?$"

CeladonPark_EventScript_Scientist_Text_0:
# 250 "data/maps/CeladonPark/scripts.pory"
	.string "I genuinely can't believe we got\n"
	.string "this park up and running. We even\l"
	.string "got the BUG-CATCHING CONTEST\l"
	.string "here now!\p"
	.string "This whole thing started with me\n"
	.string "wanting to get my stinking GOLBAT\l"
	.string "to evolve in the vanilla version.\l"
	.string "Talk about hitting our stretch\l"
	.string "goals!$"
