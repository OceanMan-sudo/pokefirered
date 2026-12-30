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
	compare VAR_0x8006, 19
	goto_if_eq CeladonPark_EventScript_ToryAndDeoxys_9
# 68 "data/maps/CeladonPark/scripts.pory"
	turnobject 7, DIR_WEST
# 69 "data/maps/CeladonPark/scripts.pory"
	applymovement 4, Common_Movement_WalkInPlaceFasterRight
CeladonPark_EventScript_ToryAndDeoxys_8:
# 71 "data/maps/CeladonPark/scripts.pory"
	playmoncry SPECIES_DEOXYS, CRY_MODE_NORMAL
# 72 "data/maps/CeladonPark/scripts.pory"
	waitmovement 0
# 73 "data/maps/CeladonPark/scripts.pory"
	waitmoncry
# 74 "data/maps/CeladonPark/scripts.pory"
	goto_if_unset FLAG_TORY_MET_DEOXYS, CeladonPark_EventScript_ToryAndDeoxys_13
# 78 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_ToryAndDeoxys_Text_3
CeladonPark_EventScript_ToryAndDeoxys_12:
# 80 "data/maps/CeladonPark/scripts.pory"
	closemessage
# 81 "data/maps/CeladonPark/scripts.pory"
	compare VAR_0x8006, 19
	goto_if_eq CeladonPark_EventScript_ToryAndDeoxys_17
# 84 "data/maps/CeladonPark/scripts.pory"
	applymovement 7, CeladonPark_Movement_HopLeft
CeladonPark_EventScript_ToryAndDeoxys_16:
# 86 "data/maps/CeladonPark/scripts.pory"
	playmoncry SPECIES_DEOXYS, CRY_MODE_NORMAL
# 87 "data/maps/CeladonPark/scripts.pory"
	waitmovement 0
# 88 "data/maps/CeladonPark/scripts.pory"
	textcolor NPC_TEXT_COLOR_NEUTRAL
# 89 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_ToryAndDeoxys_Text_4
# 90 "data/maps/CeladonPark/scripts.pory"
	closemessage
# 91 "data/maps/CeladonPark/scripts.pory"
	waitmoncry
# 92 "data/maps/CeladonPark/scripts.pory"
	playmoncry SPECIES_PLUSLE, CRY_MODE_NORMAL
# 93 "data/maps/CeladonPark/scripts.pory"
	applymovement 5, CeladonPark_Movement_HopUp
# 94 "data/maps/CeladonPark/scripts.pory"
	waitmovement 0
# 95 "data/maps/CeladonPark/scripts.pory"
	waitmoncry
# 96 "data/maps/CeladonPark/scripts.pory"
	playmoncry SPECIES_MINUN, CRY_MODE_NORMAL
# 97 "data/maps/CeladonPark/scripts.pory"
	applymovement 6, CeladonPark_Movement_HopUp
# 98 "data/maps/CeladonPark/scripts.pory"
	waitmovement 0
# 99 "data/maps/CeladonPark/scripts.pory"
	waitmoncry
# 100 "data/maps/CeladonPark/scripts.pory"
	applymovement 4, CeladonPark_Movement_HopUp
# 101 "data/maps/CeladonPark/scripts.pory"
	waitmovement 0
# 102 "data/maps/CeladonPark/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 103 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_ToryAndDeoxys_Text_5
# 104 "data/maps/CeladonPark/scripts.pory"
	closemessage
# 105 "data/maps/CeladonPark/scripts.pory"
	playse SE_BALL_OPEN
# 106 "data/maps/CeladonPark/scripts.pory"
	removeobject 7
# 107 "data/maps/CeladonPark/scripts.pory"
	setflag FLAG_TEMP_3
# 108 "data/maps/CeladonPark/scripts.pory"
	delay 20
# 109 "data/maps/CeladonPark/scripts.pory"
	applymovement 4, Common_Movement_FacePlayer
# 110 "data/maps/CeladonPark/scripts.pory"
	waitmovement 0
# 111 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_ToryAndDeoxys_Text_6
# 112 "data/maps/CeladonPark/scripts.pory"
	closemessage
# 113 "data/maps/CeladonPark/scripts.pory"
	applymovement 4, Common_Movement_FaceDown
# 114 "data/maps/CeladonPark/scripts.pory"
	waitmovement 0
# 115 "data/maps/CeladonPark/scripts.pory"
	textcolor NPC_TEXT_COLOR_DEFAULT
# 116 "data/maps/CeladonPark/scripts.pory"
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
# 65 "data/maps/CeladonPark/scripts.pory"
	turnobject 7, DIR_EAST
# 66 "data/maps/CeladonPark/scripts.pory"
	applymovement 4, Common_Movement_WalkInPlaceFasterLeft
	goto CeladonPark_EventScript_ToryAndDeoxys_8

CeladonPark_EventScript_ToryAndDeoxys_13:
# 75 "data/maps/CeladonPark/scripts.pory"
	setflag FLAG_TORY_MET_DEOXYS
# 76 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_ToryAndDeoxys_Text_2
	goto CeladonPark_EventScript_ToryAndDeoxys_12

CeladonPark_EventScript_ToryAndDeoxys_17:
# 82 "data/maps/CeladonPark/scripts.pory"
	applymovement 7, CeladonPark_Movement_HopRight
	goto CeladonPark_EventScript_ToryAndDeoxys_16


CeladonPark_EventScript_Plusle::
# 121 "data/maps/CeladonPark/scripts.pory"
	lock
# 122 "data/maps/CeladonPark/scripts.pory"
	faceplayer
# 123 "data/maps/CeladonPark/scripts.pory"
	playmoncry SPECIES_PLUSLE, CRY_MODE_NORMAL
# 124 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_Plusle_Text_0
# 125 "data/maps/CeladonPark/scripts.pory"
	waitmoncry
# 126 "data/maps/CeladonPark/scripts.pory"
	release
	end


CeladonPark_EventScript_Minun::
# 131 "data/maps/CeladonPark/scripts.pory"
	lock
# 132 "data/maps/CeladonPark/scripts.pory"
	faceplayer
# 133 "data/maps/CeladonPark/scripts.pory"
	playmoncry SPECIES_MINUN, CRY_MODE_NORMAL
# 134 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_Minun_Text_0
# 135 "data/maps/CeladonPark/scripts.pory"
	waitmoncry
# 136 "data/maps/CeladonPark/scripts.pory"
	release
	end


# 140 "data/maps/CeladonPark/scripts.pory"
CeladonPark_Movement_HopLeft:
# 140 "data/maps/CeladonPark/scripts.pory"
	jump_in_place_left
	step_end

# 141 "data/maps/CeladonPark/scripts.pory"
CeladonPark_Movement_HopRight:
# 141 "data/maps/CeladonPark/scripts.pory"
	jump_in_place_right
	step_end

# 142 "data/maps/CeladonPark/scripts.pory"
CeladonPark_Movement_HopUp:
# 142 "data/maps/CeladonPark/scripts.pory"
	jump_in_place_up
# 142 "data/maps/CeladonPark/scripts.pory"
	jump_in_place_up
	step_end

CeladonPark_EventScript_ParkSign::
# 145 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_ParkSign_Text_0, MSGBOX_SIGN
	end


CeladonPark_EventScript_GrassSign::
# 150 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_GrassSign_Text_0, MSGBOX_SIGN
	end


CeladonPark_EventScript_TrainerTips::
# 155 "data/maps/CeladonPark/scripts.pory"
	msgbox CeladonPark_EventScript_TrainerTips_Text_0, MSGBOX_SIGN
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
# 76 "data/maps/CeladonPark/scripts.pory"
	.string "TORY: DEOXYS! It really is you!\p"
	.string "When I was too scared to play with\n"
	.string "anybody, a little green light kept\l"
	.string "me company.\p"
	.string "I never knew it was a POKéMON. I\n"
	.string "just knew it was my friend.$"

CeladonPark_EventScript_ToryAndDeoxys_Text_3:
# 78 "data/maps/CeladonPark/scripts.pory"
	.string "TORY: DEOXYS! You came back!$"

CeladonPark_EventScript_ToryAndDeoxys_Text_4:
# 89 "data/maps/CeladonPark/scripts.pory"
	.string "DEOXYS's crystal is glowing softly.$"

CeladonPark_EventScript_ToryAndDeoxys_Text_5:
# 103 "data/maps/CeladonPark/scripts.pory"
	.string "TORY: Ha ha! Now everybody's here!$"

CeladonPark_EventScript_ToryAndDeoxys_Text_6:
# 111 "data/maps/CeladonPark/scripts.pory"
	.string "TORY: Thank you, {PLAYER}. Bring\n"
	.string "DEOXYS again sometime, okay?$"

CeladonPark_EventScript_Plusle_Text_0:
# 124 "data/maps/CeladonPark/scripts.pory"
	.string "PLUSLE: Plaa plaah!$"

CeladonPark_EventScript_Minun_Text_0:
# 134 "data/maps/CeladonPark/scripts.pory"
	.string "MINUN: Mai maaai!\p"
	.string "It keeps glancing at the trash can.$"

CeladonPark_EventScript_ParkSign_Text_0:
# 145 "data/maps/CeladonPark/scripts.pory"
	.string "CELADON PARK\p"
	.string "A place to walk, rest and meet\n"
	.string "POKéMON. Please use the trash cans!$"

CeladonPark_EventScript_GrassSign_Text_0:
# 150 "data/maps/CeladonPark/scripts.pory"
	.string "CAUTION!\p"
	.string "Wild POKéMON make their homes in\n"
	.string "the tall grass.$"

CeladonPark_EventScript_TrainerTips_Text_0:
# 155 "data/maps/CeladonPark/scripts.pory"
	.string "TRAINER TIPS\p"
	.string "The grass north of the pond grows\n"
	.string "taller than a person. Listen for a\l"
	.string "rustle!$"
