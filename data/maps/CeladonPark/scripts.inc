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
	goto_if_set FLAG_JIRACHI_WISH_RIGHT, CeladonPark_MapScripts_MAP_SCRIPT_ON_TRANSITION_1
	return

CeladonPark_MapScripts_MAP_SCRIPT_ON_TRANSITION_1:
# 14 "data/maps/CeladonPark/scripts.pory"
	clearflag FLAG_TEMP_2
	return


CeladonPark_EventScript_Tory::
# 20 "data/maps/CeladonPark/scripts.pory"
	goto_if_questlog EventScript_ReleaseEnd
# 21 "data/maps/CeladonPark/scripts.pory"
	lockall
# 22 "data/maps/CeladonPark/scripts.pory"
	setvar VAR_0x8005, SPECIES_DEOXYS
# 23 "data/maps/CeladonPark/scripts.pory"
	specialvar VAR_0x8009, PartyHasSpecies
# 24 "data/maps/CeladonPark/scripts.pory"
	compare VAR_0x8009, TRUE
	goto_if_eq CeladonPark_EventScript_Tory_2
CeladonPark_EventScript_Tory_1:
# 27 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_Tory_Text_0
# 28 "data/maps/CeladonPark/scripts.pory"
	closemessage
# 29 "data/maps/CeladonPark/scripts.pory"
	applymovement 4, Common_Movement_FacePlayer
# 30 "data/maps/CeladonPark/scripts.pory"
	waitmovement 0
# 31 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_Tory_Text_1
# 32 "data/maps/CeladonPark/scripts.pory"
	closemessage
# 33 "data/maps/CeladonPark/scripts.pory"
	applymovement 4, Common_Movement_FaceDown
# 34 "data/maps/CeladonPark/scripts.pory"
	waitmovement 0
# 35 "data/maps/CeladonPark/scripts.pory"
	releaseall
	end

CeladonPark_EventScript_Tory_2:
# 25 "data/maps/CeladonPark/scripts.pory"
	goto CeladonPark_EventScript_ToryAndDeoxys
	goto CeladonPark_EventScript_Tory_1


CeladonPark_EventScript_ToryAndDeoxys::
# 41 "data/maps/CeladonPark/scripts.pory"
	special QuestLog_CutRecording
# 42 "data/maps/CeladonPark/scripts.pory"
	applymovement 4, Common_Movement_FacePlayer
# 43 "data/maps/CeladonPark/scripts.pory"
	waitmovement 0
# 44 "data/maps/CeladonPark/scripts.pory"
	getplayerxy VAR_0x8006, VAR_0x8007
# 45 "data/maps/CeladonPark/scripts.pory"
	compare VAR_0x8006, 19
	goto_if_eq CeladonPark_EventScript_ToryAndDeoxys_2
# 48 "data/maps/CeladonPark/scripts.pory"
	setobjectxyperm 7, 19, 45
CeladonPark_EventScript_ToryAndDeoxys_1:
# 50 "data/maps/CeladonPark/scripts.pory"
	goto_if_unset FLAG_TORY_MET_DEOXYS, CeladonPark_EventScript_ToryAndDeoxys_6
CeladonPark_EventScript_ToryAndDeoxys_5:
# 61 "data/maps/CeladonPark/scripts.pory"
	clearflag FLAG_TEMP_3
# 62 "data/maps/CeladonPark/scripts.pory"
	playse SE_BALL_OPEN
# 63 "data/maps/CeladonPark/scripts.pory"
	addobject 7
# 64 "data/maps/CeladonPark/scripts.pory"
	setvar VAR_0x8004, 7
# 65 "data/maps/CeladonPark/scripts.pory"
	special SpawnBallPuffAtObject
# 66 "data/maps/CeladonPark/scripts.pory"
	compare VAR_0x8006, 19
	goto_if_eq CeladonPark_EventScript_ToryAndDeoxys_9
# 70 "data/maps/CeladonPark/scripts.pory"
	turnobject 7, DIR_WEST
# 71 "data/maps/CeladonPark/scripts.pory"
	applymovement 4, Common_Movement_WalkInPlaceFasterRight
CeladonPark_EventScript_ToryAndDeoxys_8:
# 73 "data/maps/CeladonPark/scripts.pory"
	playmoncry SPECIES_DEOXYS, CRY_MODE_NORMAL
# 74 "data/maps/CeladonPark/scripts.pory"
	waitmovement 0
# 75 "data/maps/CeladonPark/scripts.pory"
	waitmoncry
# 76 "data/maps/CeladonPark/scripts.pory"
	goto_if_unset FLAG_TORY_MET_DEOXYS, CeladonPark_EventScript_ToryAndDeoxys_13
# 80 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_ToryAndDeoxys_Text_3
CeladonPark_EventScript_ToryAndDeoxys_12:
# 82 "data/maps/CeladonPark/scripts.pory"
	closemessage
# 83 "data/maps/CeladonPark/scripts.pory"
	compare VAR_0x8006, 19
	goto_if_eq CeladonPark_EventScript_ToryAndDeoxys_17
# 86 "data/maps/CeladonPark/scripts.pory"
	applymovement 7, CeladonPark_Movement_HopLeft
CeladonPark_EventScript_ToryAndDeoxys_16:
# 88 "data/maps/CeladonPark/scripts.pory"
	playmoncry SPECIES_DEOXYS, CRY_MODE_NORMAL
# 89 "data/maps/CeladonPark/scripts.pory"
	waitmovement 0
# 90 "data/maps/CeladonPark/scripts.pory"
	textcolor NPC_TEXT_COLOR_NEUTRAL
# 91 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_ToryAndDeoxys_Text_4
# 92 "data/maps/CeladonPark/scripts.pory"
	closemessage
# 93 "data/maps/CeladonPark/scripts.pory"
	waitmoncry
# 94 "data/maps/CeladonPark/scripts.pory"
	playmoncry SPECIES_PLUSLE, CRY_MODE_NORMAL
# 95 "data/maps/CeladonPark/scripts.pory"
	applymovement 5, CeladonPark_Movement_HopUp
# 96 "data/maps/CeladonPark/scripts.pory"
	waitmovement 0
# 97 "data/maps/CeladonPark/scripts.pory"
	waitmoncry
# 98 "data/maps/CeladonPark/scripts.pory"
	playmoncry SPECIES_MINUN, CRY_MODE_NORMAL
# 99 "data/maps/CeladonPark/scripts.pory"
	applymovement 6, CeladonPark_Movement_HopUp
# 100 "data/maps/CeladonPark/scripts.pory"
	waitmovement 0
# 101 "data/maps/CeladonPark/scripts.pory"
	waitmoncry
# 102 "data/maps/CeladonPark/scripts.pory"
	applymovement 4, CeladonPark_Movement_HopUp
# 103 "data/maps/CeladonPark/scripts.pory"
	waitmovement 0
# 104 "data/maps/CeladonPark/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 105 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_ToryAndDeoxys_Text_5
# 106 "data/maps/CeladonPark/scripts.pory"
	closemessage
# 107 "data/maps/CeladonPark/scripts.pory"
	playse SE_BALL_OPEN
# 108 "data/maps/CeladonPark/scripts.pory"
	setvar VAR_0x8004, 7
# 109 "data/maps/CeladonPark/scripts.pory"
	special SpawnBallPuffAtObject
# 110 "data/maps/CeladonPark/scripts.pory"
	removeobject 7
# 111 "data/maps/CeladonPark/scripts.pory"
	setflag FLAG_TEMP_3
# 112 "data/maps/CeladonPark/scripts.pory"
	delay 20
# 113 "data/maps/CeladonPark/scripts.pory"
	applymovement 4, Common_Movement_FacePlayer
# 114 "data/maps/CeladonPark/scripts.pory"
	waitmovement 0
# 115 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_ToryAndDeoxys_Text_6
# 116 "data/maps/CeladonPark/scripts.pory"
	closemessage
# 117 "data/maps/CeladonPark/scripts.pory"
	applymovement 4, Common_Movement_FaceDown
# 118 "data/maps/CeladonPark/scripts.pory"
	waitmovement 0
# 119 "data/maps/CeladonPark/scripts.pory"
	textcolor NPC_TEXT_COLOR_DEFAULT
# 120 "data/maps/CeladonPark/scripts.pory"
	releaseall
	end

CeladonPark_EventScript_ToryAndDeoxys_2:
# 46 "data/maps/CeladonPark/scripts.pory"
	setobjectxyperm 7, 17, 45
	goto CeladonPark_EventScript_ToryAndDeoxys_1

CeladonPark_EventScript_ToryAndDeoxys_6:
# 51 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_ToryAndDeoxys_Text_0
# 52 "data/maps/CeladonPark/scripts.pory"
	closemessage
# 53 "data/maps/CeladonPark/scripts.pory"
	playse SE_PIN
# 54 "data/maps/CeladonPark/scripts.pory"
	applymovement 4, Common_Movement_ExclamationMark
# 55 "data/maps/CeladonPark/scripts.pory"
	waitmovement 0
# 56 "data/maps/CeladonPark/scripts.pory"
	applymovement 4, Common_Movement_Delay48
# 57 "data/maps/CeladonPark/scripts.pory"
	waitmovement 0
# 58 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_ToryAndDeoxys_Text_1
# 59 "data/maps/CeladonPark/scripts.pory"
	closemessage
	goto CeladonPark_EventScript_ToryAndDeoxys_5

CeladonPark_EventScript_ToryAndDeoxys_9:
# 67 "data/maps/CeladonPark/scripts.pory"
	turnobject 7, DIR_EAST
# 68 "data/maps/CeladonPark/scripts.pory"
	applymovement 4, Common_Movement_WalkInPlaceFasterLeft
	goto CeladonPark_EventScript_ToryAndDeoxys_8

CeladonPark_EventScript_ToryAndDeoxys_13:
# 77 "data/maps/CeladonPark/scripts.pory"
	setflag FLAG_TORY_MET_DEOXYS
# 78 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_ToryAndDeoxys_Text_2
	goto CeladonPark_EventScript_ToryAndDeoxys_12

CeladonPark_EventScript_ToryAndDeoxys_17:
# 84 "data/maps/CeladonPark/scripts.pory"
	applymovement 7, CeladonPark_Movement_HopRight
	goto CeladonPark_EventScript_ToryAndDeoxys_16


CeladonPark_EventScript_Plusle::
# 125 "data/maps/CeladonPark/scripts.pory"
	lock
# 126 "data/maps/CeladonPark/scripts.pory"
	faceplayer
# 127 "data/maps/CeladonPark/scripts.pory"
	playmoncry SPECIES_PLUSLE, CRY_MODE_NORMAL
# 128 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_Plusle_Text_0
# 129 "data/maps/CeladonPark/scripts.pory"
	waitmoncry
# 130 "data/maps/CeladonPark/scripts.pory"
	release
	end


CeladonPark_EventScript_Minun::
# 135 "data/maps/CeladonPark/scripts.pory"
	lock
# 136 "data/maps/CeladonPark/scripts.pory"
	faceplayer
# 137 "data/maps/CeladonPark/scripts.pory"
	playmoncry SPECIES_MINUN, CRY_MODE_NORMAL
# 138 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_Minun_Text_0
# 139 "data/maps/CeladonPark/scripts.pory"
	waitmoncry
# 140 "data/maps/CeladonPark/scripts.pory"
	release
	end


# 144 "data/maps/CeladonPark/scripts.pory"
CeladonPark_Movement_HopLeft:
# 144 "data/maps/CeladonPark/scripts.pory"
	jump_in_place_left
	step_end

# 145 "data/maps/CeladonPark/scripts.pory"
CeladonPark_Movement_HopRight:
# 145 "data/maps/CeladonPark/scripts.pory"
	jump_in_place_right
	step_end

# 146 "data/maps/CeladonPark/scripts.pory"
CeladonPark_Movement_HopUp:
# 146 "data/maps/CeladonPark/scripts.pory"
	jump_in_place_up
# 146 "data/maps/CeladonPark/scripts.pory"
	jump_in_place_up
	step_end

CeladonPark_EventScript_ParkSign::
# 149 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_ParkSign_Text_0, MSGBOX_SIGN
	end


CeladonPark_EventScript_GrassSign::
# 154 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_GrassSign_Text_0, MSGBOX_SIGN
	end


CeladonPark_EventScript_TrainerTips::
# 159 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_TrainerTips_Text_0, MSGBOX_SIGN
	end


CeladonPark_EventScript_RoseCourtSign::
# 164 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_RoseCourtSign_Text_0, MSGBOX_SIGN
	end


CeladonPark_EventScript_PavilionDoor::
# 171 "data/maps/CeladonPark/scripts.pory"
	goto_if_unset FLAG_SYS_GAME_CLEAR, CeladonPark_EventScript_PavilionDoor_2
CeladonPark_EventScript_PavilionDoor_1:
	end

CeladonPark_EventScript_PavilionDoor_2:
# 172 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_PavilionDoor_Text_0, MSGBOX_SIGN
	goto CeladonPark_EventScript_PavilionDoor_1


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
# 27 "data/maps/CeladonPark/scripts.pory"
	.string "TORY: PLUSLE! MINUN! Over here!$"

CeladonPark_EventScript_Tory_Text_1:
# 31 "data/maps/CeladonPark/scripts.pory"
	.string "TORY: …Oh, {PLAYER}!\p"
	.string "We come here every day now. You\n"
	.string "should play with us, too!$"

CeladonPark_EventScript_ToryAndDeoxys_Text_0:
# 51 "data/maps/CeladonPark/scripts.pory"
	.string "TORY: Oh, {PLAYER}! We come here\n"
	.string "every day now. You should…$"

CeladonPark_EventScript_ToryAndDeoxys_Text_1:
# 58 "data/maps/CeladonPark/scripts.pory"
	.string "TORY: Wait… That light… I know that\n"
	.string "light!$"

CeladonPark_EventScript_ToryAndDeoxys_Text_2:
# 78 "data/maps/CeladonPark/scripts.pory"
	.string "TORY: DEOXYS! It really is you!\p"
	.string "When I was too scared to play with\n"
	.string "anybody, a little green light kept\l"
	.string "me company.\p"
	.string "I never knew it was a POKéMON. I\n"
	.string "just knew it was my friend.$"

CeladonPark_EventScript_ToryAndDeoxys_Text_3:
# 80 "data/maps/CeladonPark/scripts.pory"
	.string "TORY: DEOXYS! You came back!$"

CeladonPark_EventScript_ToryAndDeoxys_Text_4:
# 91 "data/maps/CeladonPark/scripts.pory"
	.string "DEOXYS's crystal is glowing softly.$"

CeladonPark_EventScript_ToryAndDeoxys_Text_5:
# 105 "data/maps/CeladonPark/scripts.pory"
	.string "TORY: Ha ha! Now everybody's here!$"

CeladonPark_EventScript_ToryAndDeoxys_Text_6:
# 115 "data/maps/CeladonPark/scripts.pory"
	.string "TORY: Thank you, {PLAYER}. Bring\n"
	.string "DEOXYS again sometime, okay?$"

CeladonPark_EventScript_Plusle_Text_0:
# 128 "data/maps/CeladonPark/scripts.pory"
	.string "PLUSLE: Plaa plaah!$"

CeladonPark_EventScript_Minun_Text_0:
# 138 "data/maps/CeladonPark/scripts.pory"
	.string "MINUN: Mai maaai!\p"
	.string "It keeps glancing at the trash can.$"

CeladonPark_EventScript_ParkSign_Text_0:
# 149 "data/maps/CeladonPark/scripts.pory"
	.string "CELADON PARK\p"
	.string "A place to walk, rest and meet\n"
	.string "POKéMON. Please use the trash cans!$"

CeladonPark_EventScript_GrassSign_Text_0:
# 154 "data/maps/CeladonPark/scripts.pory"
	.string "CAUTION!\p"
	.string "Wild POKéMON make their homes in\n"
	.string "the tall grass.$"

CeladonPark_EventScript_TrainerTips_Text_0:
# 159 "data/maps/CeladonPark/scripts.pory"
	.string "TRAINER TIPS\p"
	.string "The grass north of the pond grows\n"
	.string "taller than a person. Don't get\l"
	.string "lost in it!$"

CeladonPark_EventScript_RoseCourtSign_Text_0:
# 164 "data/maps/CeladonPark/scripts.pory"
	.string "CELADON BATTLE PAVILION\nWhere powerful TRAINERS gather!$"

CeladonPark_EventScript_PavilionDoor_Text_0:
# 172 "data/maps/CeladonPark/scripts.pory"
	.string "There's a note on the door…\p"
	.string "“Closed for renovations. Please\n"
	.string "come back later!”$"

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
