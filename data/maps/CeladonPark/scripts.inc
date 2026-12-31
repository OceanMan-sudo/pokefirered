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
# 16 "data/maps/CeladonPark/scripts.pory"
	call GymChallenge_EventScript_TryShowErika
	return

CeladonPark_MapScripts_MAP_SCRIPT_ON_TRANSITION_2:
# 14 "data/maps/CeladonPark/scripts.pory"
	clearflag FLAG_TEMP_2
	goto CeladonPark_MapScripts_MAP_SCRIPT_ON_TRANSITION_1


CeladonPark_EventScript_Tory::
# 21 "data/maps/CeladonPark/scripts.pory"
	goto_if_questlog EventScript_ReleaseEnd
# 22 "data/maps/CeladonPark/scripts.pory"
	lockall
# 23 "data/maps/CeladonPark/scripts.pory"
	setvar VAR_0x8005, SPECIES_DEOXYS
# 24 "data/maps/CeladonPark/scripts.pory"
	specialvar VAR_0x8009, PartyHasSpecies
# 25 "data/maps/CeladonPark/scripts.pory"
	compare VAR_0x8009, TRUE
	goto_if_eq CeladonPark_EventScript_Tory_2
CeladonPark_EventScript_Tory_1:
# 28 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_Tory_Text_0
# 29 "data/maps/CeladonPark/scripts.pory"
	closemessage
# 30 "data/maps/CeladonPark/scripts.pory"
	applymovement 4, Common_Movement_FacePlayer
# 31 "data/maps/CeladonPark/scripts.pory"
	waitmovement 0
# 32 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_Tory_Text_1
# 33 "data/maps/CeladonPark/scripts.pory"
	closemessage
# 34 "data/maps/CeladonPark/scripts.pory"
	applymovement 4, Common_Movement_FaceDown
# 35 "data/maps/CeladonPark/scripts.pory"
	waitmovement 0
# 36 "data/maps/CeladonPark/scripts.pory"
	releaseall
	end

CeladonPark_EventScript_Tory_2:
# 26 "data/maps/CeladonPark/scripts.pory"
	goto CeladonPark_EventScript_ToryAndDeoxys
	goto CeladonPark_EventScript_Tory_1


CeladonPark_EventScript_ToryAndDeoxys::
# 42 "data/maps/CeladonPark/scripts.pory"
	special QuestLog_CutRecording
# 43 "data/maps/CeladonPark/scripts.pory"
	applymovement 4, Common_Movement_FacePlayer
# 44 "data/maps/CeladonPark/scripts.pory"
	waitmovement 0
# 45 "data/maps/CeladonPark/scripts.pory"
	getplayerxy VAR_0x8006, VAR_0x8007
# 46 "data/maps/CeladonPark/scripts.pory"
	compare VAR_0x8006, 19
	goto_if_eq CeladonPark_EventScript_ToryAndDeoxys_2
# 49 "data/maps/CeladonPark/scripts.pory"
	setobjectxyperm 7, 19, 45
CeladonPark_EventScript_ToryAndDeoxys_1:
# 51 "data/maps/CeladonPark/scripts.pory"
	goto_if_unset FLAG_TORY_MET_DEOXYS, CeladonPark_EventScript_ToryAndDeoxys_6
CeladonPark_EventScript_ToryAndDeoxys_5:
# 62 "data/maps/CeladonPark/scripts.pory"
	clearflag FLAG_TEMP_3
# 63 "data/maps/CeladonPark/scripts.pory"
	playse SE_BALL_OPEN
# 64 "data/maps/CeladonPark/scripts.pory"
	addobject 7
# 65 "data/maps/CeladonPark/scripts.pory"
	setvar VAR_0x8004, 7
# 66 "data/maps/CeladonPark/scripts.pory"
	special SpawnBallPuffAtObject
# 67 "data/maps/CeladonPark/scripts.pory"
	compare VAR_0x8006, 19
	goto_if_eq CeladonPark_EventScript_ToryAndDeoxys_9
# 71 "data/maps/CeladonPark/scripts.pory"
	turnobject 7, DIR_WEST
# 72 "data/maps/CeladonPark/scripts.pory"
	applymovement 4, Common_Movement_WalkInPlaceFasterRight
CeladonPark_EventScript_ToryAndDeoxys_8:
# 74 "data/maps/CeladonPark/scripts.pory"
	playmoncry SPECIES_DEOXYS, CRY_MODE_NORMAL
# 75 "data/maps/CeladonPark/scripts.pory"
	waitmovement 0
# 76 "data/maps/CeladonPark/scripts.pory"
	waitmoncry
# 77 "data/maps/CeladonPark/scripts.pory"
	goto_if_unset FLAG_TORY_MET_DEOXYS, CeladonPark_EventScript_ToryAndDeoxys_13
# 81 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_ToryAndDeoxys_Text_3
CeladonPark_EventScript_ToryAndDeoxys_12:
# 83 "data/maps/CeladonPark/scripts.pory"
	closemessage
# 84 "data/maps/CeladonPark/scripts.pory"
	compare VAR_0x8006, 19
	goto_if_eq CeladonPark_EventScript_ToryAndDeoxys_17
# 87 "data/maps/CeladonPark/scripts.pory"
	applymovement 7, CeladonPark_Movement_HopLeft
CeladonPark_EventScript_ToryAndDeoxys_16:
# 89 "data/maps/CeladonPark/scripts.pory"
	playmoncry SPECIES_DEOXYS, CRY_MODE_NORMAL
# 90 "data/maps/CeladonPark/scripts.pory"
	waitmovement 0
# 91 "data/maps/CeladonPark/scripts.pory"
	textcolor NPC_TEXT_COLOR_NEUTRAL
# 92 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_ToryAndDeoxys_Text_4
# 93 "data/maps/CeladonPark/scripts.pory"
	closemessage
# 94 "data/maps/CeladonPark/scripts.pory"
	waitmoncry
# 95 "data/maps/CeladonPark/scripts.pory"
	playmoncry SPECIES_PLUSLE, CRY_MODE_NORMAL
# 96 "data/maps/CeladonPark/scripts.pory"
	applymovement 5, CeladonPark_Movement_HopUp
# 97 "data/maps/CeladonPark/scripts.pory"
	waitmovement 0
# 98 "data/maps/CeladonPark/scripts.pory"
	waitmoncry
# 99 "data/maps/CeladonPark/scripts.pory"
	playmoncry SPECIES_MINUN, CRY_MODE_NORMAL
# 100 "data/maps/CeladonPark/scripts.pory"
	applymovement 6, CeladonPark_Movement_HopUp
# 101 "data/maps/CeladonPark/scripts.pory"
	waitmovement 0
# 102 "data/maps/CeladonPark/scripts.pory"
	waitmoncry
# 103 "data/maps/CeladonPark/scripts.pory"
	applymovement 4, CeladonPark_Movement_HopUp
# 104 "data/maps/CeladonPark/scripts.pory"
	waitmovement 0
# 105 "data/maps/CeladonPark/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 106 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_ToryAndDeoxys_Text_5
# 107 "data/maps/CeladonPark/scripts.pory"
	closemessage
# 108 "data/maps/CeladonPark/scripts.pory"
	playse SE_BALL_OPEN
# 109 "data/maps/CeladonPark/scripts.pory"
	setvar VAR_0x8004, 7
# 110 "data/maps/CeladonPark/scripts.pory"
	special SpawnBallPuffAtObject
# 111 "data/maps/CeladonPark/scripts.pory"
	removeobject 7
# 112 "data/maps/CeladonPark/scripts.pory"
	setflag FLAG_TEMP_3
# 113 "data/maps/CeladonPark/scripts.pory"
	delay 20
# 114 "data/maps/CeladonPark/scripts.pory"
	applymovement 4, Common_Movement_FacePlayer
# 115 "data/maps/CeladonPark/scripts.pory"
	waitmovement 0
# 116 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_ToryAndDeoxys_Text_6
# 117 "data/maps/CeladonPark/scripts.pory"
	closemessage
# 118 "data/maps/CeladonPark/scripts.pory"
	applymovement 4, Common_Movement_FaceDown
# 119 "data/maps/CeladonPark/scripts.pory"
	waitmovement 0
# 120 "data/maps/CeladonPark/scripts.pory"
	textcolor NPC_TEXT_COLOR_DEFAULT
# 121 "data/maps/CeladonPark/scripts.pory"
	releaseall
	end

CeladonPark_EventScript_ToryAndDeoxys_2:
# 47 "data/maps/CeladonPark/scripts.pory"
	setobjectxyperm 7, 17, 45
	goto CeladonPark_EventScript_ToryAndDeoxys_1

CeladonPark_EventScript_ToryAndDeoxys_6:
# 52 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_ToryAndDeoxys_Text_0
# 53 "data/maps/CeladonPark/scripts.pory"
	closemessage
# 54 "data/maps/CeladonPark/scripts.pory"
	playse SE_PIN
# 55 "data/maps/CeladonPark/scripts.pory"
	applymovement 4, Common_Movement_ExclamationMark
# 56 "data/maps/CeladonPark/scripts.pory"
	waitmovement 0
# 57 "data/maps/CeladonPark/scripts.pory"
	applymovement 4, Common_Movement_Delay48
# 58 "data/maps/CeladonPark/scripts.pory"
	waitmovement 0
# 59 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_ToryAndDeoxys_Text_1
# 60 "data/maps/CeladonPark/scripts.pory"
	closemessage
	goto CeladonPark_EventScript_ToryAndDeoxys_5

CeladonPark_EventScript_ToryAndDeoxys_9:
# 68 "data/maps/CeladonPark/scripts.pory"
	turnobject 7, DIR_EAST
# 69 "data/maps/CeladonPark/scripts.pory"
	applymovement 4, Common_Movement_WalkInPlaceFasterLeft
	goto CeladonPark_EventScript_ToryAndDeoxys_8

CeladonPark_EventScript_ToryAndDeoxys_13:
# 78 "data/maps/CeladonPark/scripts.pory"
	setflag FLAG_TORY_MET_DEOXYS
# 79 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_ToryAndDeoxys_Text_2
	goto CeladonPark_EventScript_ToryAndDeoxys_12

CeladonPark_EventScript_ToryAndDeoxys_17:
# 85 "data/maps/CeladonPark/scripts.pory"
	applymovement 7, CeladonPark_Movement_HopRight
	goto CeladonPark_EventScript_ToryAndDeoxys_16


CeladonPark_EventScript_Plusle::
# 126 "data/maps/CeladonPark/scripts.pory"
	lock
# 127 "data/maps/CeladonPark/scripts.pory"
	faceplayer
# 128 "data/maps/CeladonPark/scripts.pory"
	playmoncry SPECIES_PLUSLE, CRY_MODE_NORMAL
# 129 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_Plusle_Text_0
# 130 "data/maps/CeladonPark/scripts.pory"
	waitmoncry
# 131 "data/maps/CeladonPark/scripts.pory"
	release
	end


CeladonPark_EventScript_Minun::
# 136 "data/maps/CeladonPark/scripts.pory"
	lock
# 137 "data/maps/CeladonPark/scripts.pory"
	faceplayer
# 138 "data/maps/CeladonPark/scripts.pory"
	playmoncry SPECIES_MINUN, CRY_MODE_NORMAL
# 139 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_Minun_Text_0
# 140 "data/maps/CeladonPark/scripts.pory"
	waitmoncry
# 141 "data/maps/CeladonPark/scripts.pory"
	release
	end


# 145 "data/maps/CeladonPark/scripts.pory"
CeladonPark_Movement_HopLeft:
# 145 "data/maps/CeladonPark/scripts.pory"
	jump_in_place_left
	step_end

# 146 "data/maps/CeladonPark/scripts.pory"
CeladonPark_Movement_HopRight:
# 146 "data/maps/CeladonPark/scripts.pory"
	jump_in_place_right
	step_end

# 147 "data/maps/CeladonPark/scripts.pory"
CeladonPark_Movement_HopUp:
# 147 "data/maps/CeladonPark/scripts.pory"
	jump_in_place_up
# 147 "data/maps/CeladonPark/scripts.pory"
	jump_in_place_up
	step_end

CeladonPark_EventScript_ParkSign::
# 150 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_ParkSign_Text_0, MSGBOX_SIGN
	end


CeladonPark_EventScript_GrassSign::
# 155 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_GrassSign_Text_0, MSGBOX_SIGN
	end


CeladonPark_EventScript_TrainerTips::
# 160 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_TrainerTips_Text_0, MSGBOX_SIGN
	end


CeladonPark_EventScript_RoseCourtSign::
# 165 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_RoseCourtSign_Text_0, MSGBOX_SIGN
	end


CeladonPark_EventScript_PavilionDoor::
# 172 "data/maps/CeladonPark/scripts.pory"
	goto_if_unset FLAG_SYS_GAME_CLEAR, CeladonPark_EventScript_PavilionDoor_2
CeladonPark_EventScript_PavilionDoor_1:
	end

CeladonPark_EventScript_PavilionDoor_2:
# 173 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_PavilionDoor_Text_0, MSGBOX_SIGN
	goto CeladonPark_EventScript_PavilionDoor_1


CeladonPark_EventScript_BerryHouseSign::
# 179 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_BerryHouseSign_Text_0, MSGBOX_SIGN
	end


CeladonPark_EventScript_OldMan::
# 185 "data/maps/CeladonPark/scripts.pory"
	lock
# 186 "data/maps/CeladonPark/scripts.pory"
	faceplayer
# 187 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_OldMan_Text_0
# 188 "data/maps/CeladonPark/scripts.pory"
	release
	end


CeladonPark_EventScript_Rocker::
# 193 "data/maps/CeladonPark/scripts.pory"
	lock
# 194 "data/maps/CeladonPark/scripts.pory"
	faceplayer
# 195 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_Rocker_Text_0
# 196 "data/maps/CeladonPark/scripts.pory"
	release
	end


CeladonPark_EventScript_Lass::
# 201 "data/maps/CeladonPark/scripts.pory"
	lock
# 202 "data/maps/CeladonPark/scripts.pory"
	faceplayer
# 203 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_Lass_Text_0
# 204 "data/maps/CeladonPark/scripts.pory"
	release
	end


CeladonPark_EventScript_BugCatcher::
# 209 "data/maps/CeladonPark/scripts.pory"
	lock
# 210 "data/maps/CeladonPark/scripts.pory"
	faceplayer
# 211 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_BugCatcher_Text_0
# 212 "data/maps/CeladonPark/scripts.pory"
	release
	end


CeladonPark_EventScript_Beauty::
# 217 "data/maps/CeladonPark/scripts.pory"
	lock
# 218 "data/maps/CeladonPark/scripts.pory"
	faceplayer
# 219 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_Beauty_Text_0
# 220 "data/maps/CeladonPark/scripts.pory"
	release
	end


CeladonPark_EventScript_CooltrainerF::
# 225 "data/maps/CeladonPark/scripts.pory"
	lock
# 226 "data/maps/CeladonPark/scripts.pory"
	faceplayer
# 227 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_CooltrainerF_Text_0
# 228 "data/maps/CeladonPark/scripts.pory"
	release
	end


CeladonPark_EventScript_Mother::
# 233 "data/maps/CeladonPark/scripts.pory"
	lock
# 234 "data/maps/CeladonPark/scripts.pory"
	faceplayer
# 235 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_Mother_Text_0
# 236 "data/maps/CeladonPark/scripts.pory"
	release
	end


CeladonPark_EventScript_Youngster::
# 241 "data/maps/CeladonPark/scripts.pory"
	lock
# 242 "data/maps/CeladonPark/scripts.pory"
	faceplayer
# 243 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_Youngster_Text_0
# 244 "data/maps/CeladonPark/scripts.pory"
	release
	end


CeladonPark_EventScript_Scientist::
# 249 "data/maps/CeladonPark/scripts.pory"
	lock
# 250 "data/maps/CeladonPark/scripts.pory"
	faceplayer
# 251 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_Scientist_Text_0
# 252 "data/maps/CeladonPark/scripts.pory"
	release
	end


CeladonPark_EventScript_Tory_Text_0:
# 28 "data/maps/CeladonPark/scripts.pory"
	.string "TORY: PLUSLE! MINUN! Over here!$"

CeladonPark_EventScript_Tory_Text_1:
# 32 "data/maps/CeladonPark/scripts.pory"
	.string "TORY: …Oh, {PLAYER}!\p"
	.string "We come here every day now. You\n"
	.string "should play with us, too!$"

CeladonPark_EventScript_ToryAndDeoxys_Text_0:
# 52 "data/maps/CeladonPark/scripts.pory"
	.string "TORY: Oh, {PLAYER}! We come here\n"
	.string "every day now. You should…$"

CeladonPark_EventScript_ToryAndDeoxys_Text_1:
# 59 "data/maps/CeladonPark/scripts.pory"
	.string "TORY: Wait… That light… I know that\n"
	.string "light!$"

CeladonPark_EventScript_ToryAndDeoxys_Text_2:
# 79 "data/maps/CeladonPark/scripts.pory"
	.string "TORY: DEOXYS! It really is you!\p"
	.string "When I was too scared to play with\n"
	.string "anybody, a little green light kept\l"
	.string "me company.\p"
	.string "I never knew it was a POKéMON. I\n"
	.string "just knew it was my friend.$"

CeladonPark_EventScript_ToryAndDeoxys_Text_3:
# 81 "data/maps/CeladonPark/scripts.pory"
	.string "TORY: DEOXYS! You came back!$"

CeladonPark_EventScript_ToryAndDeoxys_Text_4:
# 92 "data/maps/CeladonPark/scripts.pory"
	.string "DEOXYS's crystal is glowing softly.$"

CeladonPark_EventScript_ToryAndDeoxys_Text_5:
# 106 "data/maps/CeladonPark/scripts.pory"
	.string "TORY: Ha ha! Now everybody's here!$"

CeladonPark_EventScript_ToryAndDeoxys_Text_6:
# 116 "data/maps/CeladonPark/scripts.pory"
	.string "TORY: Thank you, {PLAYER}. Bring\n"
	.string "DEOXYS again sometime, okay?$"

CeladonPark_EventScript_Plusle_Text_0:
# 129 "data/maps/CeladonPark/scripts.pory"
	.string "PLUSLE: Plaa plaah!$"

CeladonPark_EventScript_Minun_Text_0:
# 139 "data/maps/CeladonPark/scripts.pory"
	.string "MINUN: Mai maaai!\p"
	.string "It keeps glancing at the trash can.$"

CeladonPark_EventScript_ParkSign_Text_0:
# 150 "data/maps/CeladonPark/scripts.pory"
	.string "CELADON PARK\p"
	.string "A place to walk, rest and meet\n"
	.string "POKéMON. Please use the trash cans!$"

CeladonPark_EventScript_GrassSign_Text_0:
# 155 "data/maps/CeladonPark/scripts.pory"
	.string "CAUTION!\p"
	.string "Wild POKéMON make their homes in\n"
	.string "the tall grass.$"

CeladonPark_EventScript_TrainerTips_Text_0:
# 160 "data/maps/CeladonPark/scripts.pory"
	.string "TRAINER TIPS\p"
	.string "The grass north of the pond grows\n"
	.string "taller than a person. Don't get\l"
	.string "lost in it!$"

CeladonPark_EventScript_RoseCourtSign_Text_0:
# 165 "data/maps/CeladonPark/scripts.pory"
	.string "CELADON BATTLE PAVILION\nWhere powerful TRAINERS gather!$"

CeladonPark_EventScript_PavilionDoor_Text_0:
# 173 "data/maps/CeladonPark/scripts.pory"
	.string "There's a note on the door…\p"
	.string "“Closed for renovations. Please\n"
	.string "come back later!”$"

CeladonPark_EventScript_BerryHouseSign_Text_0:
# 179 "data/maps/CeladonPark/scripts.pory"
	.string "CELADON CITY BERRY HOUSE$"

CeladonPark_EventScript_OldMan_Text_0:
# 187 "data/maps/CeladonPark/scripts.pory"
	.string "The evening's the best part of the\n"
	.string "day. You've done your day's work.\l"
	.string "Now you can put your feet up and\l"
	.string "enjoy it. That's how I look at it.$"

CeladonPark_EventScript_Rocker_Text_0:
# 195 "data/maps/CeladonPark/scripts.pory"
	.string "Time's a goon, right? Isn't that the\n"
	.string "expression? It'll make fools of us\l"
	.string "all.$"

CeladonPark_EventScript_Lass_Text_0:
# 203 "data/maps/CeladonPark/scripts.pory"
	.string "If you're thinking this place looks\n"
	.string "familiar, you'd be correct.\p"
	.string "It's almost a one-for-one of the\n"
	.string "NATIONAL PARK near GOLDENROD\l"
	.string "CITY. It has such a lovely\l"
	.string "design, why change it?$"

CeladonPark_EventScript_BugCatcher_Text_0:
# 211 "data/maps/CeladonPark/scripts.pory"
	.string "Funny, most of the BUG POKéMON\n"
	.string "only show up during the\l"
	.string "BUG-CATCHING CONTEST. How do\l"
	.string "they do it?$"

CeladonPark_EventScript_Beauty_Text_0:
# 219 "data/maps/CeladonPark/scripts.pory"
	.string "I come here whenever I need a\n"
	.string "break from the city. It's so\l"
	.string "peaceful among all these lovely\l"
	.string "flowers!$"

CeladonPark_EventScript_CooltrainerF_Text_0:
# 227 "data/maps/CeladonPark/scripts.pory"
	.string "I thought I'd find rarer POKéMON in\n"
	.string "the taller grass, but the same\l"
	.string "ones seem to appear in either\l"
	.string "patch.$"

CeladonPark_EventScript_Mother_Text_0:
# 235 "data/maps/CeladonPark/scripts.pory"
	.string "My son and I come here quite often.\n"
	.string "A little fresh air does us both\l"
	.string "some good!$"

CeladonPark_EventScript_Youngster_Text_0:
# 243 "data/maps/CeladonPark/scripts.pory"
	.string "Mom says you used to be able to\n"
	.string "print pictures of your POKéMON\l"
	.string "here with something called a GAME\l"
	.string "BOY PRINTER. What's that?$"

CeladonPark_EventScript_Scientist_Text_0:
# 251 "data/maps/CeladonPark/scripts.pory"
	.string "I genuinely can't believe we got\n"
	.string "this park up and running. We even\l"
	.string "got the BUG-CATCHING CONTEST\l"
	.string "here now!\p"
	.string "This whole thing started with me\n"
	.string "wanting to get my stinking GOLBAT\l"
	.string "to evolve in the vanilla version.\l"
	.string "Talk about hitting our stretch\l"
	.string "goals!$"
