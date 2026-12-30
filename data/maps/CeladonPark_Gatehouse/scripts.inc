CeladonPark_Gatehouse_MapScripts::
# 10 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, CeladonPark_Gatehouse_MapScripts_MAP_SCRIPT_ON_TRANSITION
	.byte 0

CeladonPark_Gatehouse_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 11 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	setflag FLAG_TEMP_2
# 12 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	setflag FLAG_TEMP_3
# 13 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	goto_if_unset FLAG_JIRACHI_WISH_RIGHT, CeladonPark_Gatehouse_MapScripts_MAP_SCRIPT_ON_TRANSITION_1
	return

CeladonPark_Gatehouse_MapScripts_MAP_SCRIPT_ON_TRANSITION_1:
# 14 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	clearflag FLAG_TEMP_2
	return


CeladonPark_Gatehouse_EventScript_Tory::
# 20 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	goto_if_questlog EventScript_ReleaseEnd
# 21 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	lockall
# 22 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 3, Common_Movement_FacePlayer
# 23 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 0
# 24 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	compare VAR_JIRACHI_QUEST, 2
	goto_if_lt CeladonPark_Gatehouse_EventScript_Tory_2
CeladonPark_Gatehouse_EventScript_Tory_1:
# 28 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	specialvar VAR_0x8009, CheckMonsForTory
# 29 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	goto_if_unset FLAG_TEMP_6, CeladonPark_Gatehouse_EventScript_Tory_5
# 33 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	compare VAR_0x8009, 0
	goto_if_eq CeladonPark_Gatehouse_EventScript_Tory_6
CeladonPark_Gatehouse_EventScript_Tory_4:
# 36 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	switch VAR_0x8009
# 37 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	case 1, CeladonPark_Gatehouse_EventScript_Tory_11
# 39 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	case 2, CeladonPark_Gatehouse_EventScript_Tory_12
# 41 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	case 3, CeladonPark_Gatehouse_EventScript_Tory_13
# 43 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	case 4, CeladonPark_Gatehouse_EventScript_Tory_14
CeladonPark_Gatehouse_EventScript_Tory_9:
# 48 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	goto CeladonPark_Gatehouse_EventScript_ToryEnd
	return

CeladonPark_Gatehouse_EventScript_Tory_2:
# 25 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_Text_ToryAfraid
# 26 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	goto CeladonPark_Gatehouse_EventScript_ToryEnd
	goto CeladonPark_Gatehouse_EventScript_Tory_1

CeladonPark_Gatehouse_EventScript_Tory_5:
# 30 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	setflag FLAG_TEMP_6
# 31 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_Text_ToryAfraid
# 32 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_Tory_Text_0
	goto CeladonPark_Gatehouse_EventScript_Tory_4

CeladonPark_Gatehouse_EventScript_Tory_6:
# 34 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_Tory_Text_1
	goto CeladonPark_Gatehouse_EventScript_Tory_4

CeladonPark_Gatehouse_EventScript_Tory_11:
# 38 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_Tory_Text_2
	goto CeladonPark_Gatehouse_EventScript_Tory_9

CeladonPark_Gatehouse_EventScript_Tory_12:
# 40 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_Tory_Text_3
	goto CeladonPark_Gatehouse_EventScript_Tory_9

CeladonPark_Gatehouse_EventScript_Tory_13:
# 42 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	goto CeladonPark_Gatehouse_EventScript_ToryAsk
	goto CeladonPark_Gatehouse_EventScript_Tory_9

CeladonPark_Gatehouse_EventScript_Tory_14:
# 44 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	textcolor NPC_TEXT_COLOR_NEUTRAL
# 45 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_Tory_Text_4
# 46 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	textcolor NPC_TEXT_COLOR_DEFAULT
	goto CeladonPark_Gatehouse_EventScript_Tory_9


CeladonPark_Gatehouse_EventScript_ToryEnd::
# 52 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	closemessage
# 53 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 3, Common_Movement_WalkInPlaceFasterUp
# 54 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 0
# 55 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	releaseall
	end


CeladonPark_Gatehouse_EventScript_ToryAsk::
# 62 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	textcolor NPC_TEXT_COLOR_NEUTRAL
# 63 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_ToryAsk_Text_0, MSGBOX_YESNO
# 64 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq CeladonPark_Gatehouse_EventScript_ToryAsk_2
CeladonPark_Gatehouse_EventScript_ToryAsk_1:
# 71 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	textcolor NPC_TEXT_COLOR_DEFAULT
# 72 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	closemessage
# 73 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 3, Common_Movement_WalkInPlaceFasterUp
# 74 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 0
# 75 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	releaseall
	end

CeladonPark_Gatehouse_EventScript_ToryAsk_2:
# 65 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	specialvar VAR_RESULT, GiveMonsToTory
# 66 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq CeladonPark_Gatehouse_EventScript_ToryAsk_5
CeladonPark_Gatehouse_EventScript_ToryAsk_4:
# 69 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_ToryAsk_Text_1
	goto CeladonPark_Gatehouse_EventScript_ToryAsk_1

CeladonPark_Gatehouse_EventScript_ToryAsk_5:
# 67 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	goto CeladonPark_Gatehouse_EventScript_ToryScene
	goto CeladonPark_Gatehouse_EventScript_ToryAsk_4


CeladonPark_Gatehouse_EventScript_ToryScene::
# 82 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	special QuestLog_CutRecording
# 83 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	setflag FLAG_JIRACHI_WISH_RIGHT
# 84 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	compare VAR_0x8005, 0
	goto_if_ne CeladonPark_Gatehouse_EventScript_ToryScene_2
CeladonPark_Gatehouse_EventScript_ToryScene_1:
# 87 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	closemessage
# 88 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	getplayerxy VAR_0x8006, VAR_0x8007
# 89 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	compare VAR_0x8007, 8
	goto_if_eq CeladonPark_Gatehouse_EventScript_ToryScene_5
# 91 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	compare VAR_0x8007, 10
	goto_if_eq CeladonPark_Gatehouse_EventScript_ToryScene_6
# 93 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	compare VAR_0x8006, 9
	goto_if_eq CeladonPark_Gatehouse_EventScript_ToryScene_7
# 96 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, CeladonPark_Gatehouse_Movement_PlayerFromRight
CeladonPark_Gatehouse_EventScript_ToryScene_4:
# 98 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 0
# 99 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	delay 20
# 100 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	clearflag FLAG_TEMP_3
# 101 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	playse SE_BALL_OPEN
# 102 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	addobject 4
# 103 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	setvar VAR_0x8004, 4
# 104 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	special SpawnBallPuffAtObject
# 105 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	playmoncry SPECIES_PLUSLE, CRY_MODE_NORMAL
# 106 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmoncry
# 107 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	playse SE_BALL_OPEN
# 108 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	addobject 5
# 109 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	setvar VAR_0x8004, 5
# 110 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	special SpawnBallPuffAtObject
# 111 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	playmoncry SPECIES_MINUN, CRY_MODE_NORMAL
# 112 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmoncry
# 113 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 3, Common_Movement_WalkInPlaceFasterLeft
# 114 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 0
# 115 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	playse SE_PIN
# 116 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 3, Common_Movement_ExclamationMark
# 117 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 0
# 118 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 3, Common_Movement_Delay48
# 119 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 0
# 120 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 121 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_ToryScene_Text_1
# 122 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	closemessage
# 123 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 4, CeladonPark_Gatehouse_Movement_FriendComesCloser
# 124 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 5, CeladonPark_Gatehouse_Movement_FriendComesCloser
# 125 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	delay 8
# 126 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 3, CeladonPark_Gatehouse_Movement_ToryBacksAway
# 127 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 4
# 128 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 5
# 129 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 3
# 130 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_ToryScene_Text_2
# 131 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	closemessage
# 133 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 4, CeladonPark_Gatehouse_Movement_PlusleSad
# 134 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 5, CeladonPark_Gatehouse_Movement_MinunSad
# 135 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 4
# 136 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 5
# 137 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	playmoncry SPECIES_PLUSLE, CRY_MODE_NORMAL
# 138 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 4, CeladonPark_Gatehouse_Movement_Cheer
# 139 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 0
# 140 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmoncry
# 141 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	playmoncry SPECIES_MINUN, CRY_MODE_NORMAL
# 142 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 5, CeladonPark_Gatehouse_Movement_Cheer
# 143 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 0
# 144 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmoncry
# 145 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 4, CeladonPark_Gatehouse_Movement_Cheer
# 146 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 5, CeladonPark_Gatehouse_Movement_Cheer
# 147 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 4
# 148 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 5
# 149 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_ToryScene_Text_3
# 150 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	closemessage
# 151 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	delay 40
# 152 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 3, CeladonPark_Gatehouse_Movement_ToryStep
# 153 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 0
# 154 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_ToryScene_Text_4
# 155 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	closemessage
# 156 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	playse SE_LEDGE
# 157 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 4, CeladonPark_Gatehouse_Movement_PlusleLeaps
# 158 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 5, CeladonPark_Gatehouse_Movement_MinunLeaps
# 159 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 4
# 160 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 5
# 161 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	playmoncry SPECIES_PLUSLE, CRY_MODE_NORMAL
# 162 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 3, CeladonPark_Gatehouse_Movement_ToryLaughs
# 163 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 4, CeladonPark_Gatehouse_Movement_Cheer
# 164 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 5, CeladonPark_Gatehouse_Movement_CheerUp
# 165 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 3
# 166 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 4
# 167 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 5
# 168 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmoncry
# 169 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_ToryScene_Text_5
# 170 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	closemessage
# 172 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	delay 20
# 173 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	playse SE_SHINY
# 174 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	setfieldeffectargument 0, 11
# 175 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	setfieldeffectargument 1, 7
# 176 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	setfieldeffectargument 2, 1
# 177 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	dofieldeffect FLDEFF_SPARKLE
# 178 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitfieldeffect FLDEFF_SPARKLE
# 179 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitse
# 180 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 3, Common_Movement_WalkInPlaceFasterDown
# 181 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 0
# 182 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_ToryScene_Text_6
# 183 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	closemessage
# 184 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 4, CeladonPark_Gatehouse_Movement_PlusleLeaves
# 185 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 5, CeladonPark_Gatehouse_Movement_MinunLeaves
# 186 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 3, CeladonPark_Gatehouse_Movement_ToryLeaves
# 187 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 4
# 188 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	playse SE_EXIT
# 189 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	removeobject 4
# 190 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 5
# 191 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	removeobject 5
# 192 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 3
# 193 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	removeobject 3
# 194 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	textcolor NPC_TEXT_COLOR_DEFAULT
# 195 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	releaseall
	end

CeladonPark_Gatehouse_EventScript_ToryScene_2:
# 85 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_ToryScene_Text_0
	goto CeladonPark_Gatehouse_EventScript_ToryScene_1

CeladonPark_Gatehouse_EventScript_ToryScene_5:
# 90 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, CeladonPark_Gatehouse_Movement_PlayerFromAbove
	goto CeladonPark_Gatehouse_EventScript_ToryScene_4

CeladonPark_Gatehouse_EventScript_ToryScene_6:
# 92 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, CeladonPark_Gatehouse_Movement_PlayerFromBelow
	goto CeladonPark_Gatehouse_EventScript_ToryScene_4

CeladonPark_Gatehouse_EventScript_ToryScene_7:
# 94 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, CeladonPark_Gatehouse_Movement_PlayerFromLeft
	goto CeladonPark_Gatehouse_EventScript_ToryScene_4


# 199 "data/maps/CeladonPark_Gatehouse/scripts.pory"
CeladonPark_Gatehouse_Movement_PlayerFromAbove:
# 199 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_left
# 199 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_down
# 199 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_down
# 199 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_down
# 199 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_in_place_faster_up
	step_end

# 200 "data/maps/CeladonPark_Gatehouse/scripts.pory"
CeladonPark_Gatehouse_Movement_PlayerFromLeft:
# 200 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_down
# 200 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_down
# 200 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_in_place_faster_up
	step_end

# 201 "data/maps/CeladonPark_Gatehouse/scripts.pory"
CeladonPark_Gatehouse_Movement_PlayerFromRight:
# 201 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_down
# 201 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_down
# 201 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_left
# 201 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_left
# 201 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_in_place_faster_up
	step_end

# 202 "data/maps/CeladonPark_Gatehouse/scripts.pory"
CeladonPark_Gatehouse_Movement_PlayerFromBelow:
# 202 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_down
# 202 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_left
# 202 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_in_place_faster_up
	step_end

# 203 "data/maps/CeladonPark_Gatehouse/scripts.pory"
CeladonPark_Gatehouse_Movement_FriendComesCloser:
# 203 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_right
	step_end

# 204 "data/maps/CeladonPark_Gatehouse/scripts.pory"
CeladonPark_Gatehouse_Movement_ToryBacksAway:
# 204 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	lock_facing_direction
# 204 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_right
# 204 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_right
# 204 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	unlock_facing_direction
# 204 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	face_left
	step_end

# 205 "data/maps/CeladonPark_Gatehouse/scripts.pory"
CeladonPark_Gatehouse_Movement_PlusleSad:
# 205 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	delay_16
# 205 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	face_left
# 205 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	delay_16
# 205 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	delay_16
# 205 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	delay_16
# 205 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	face_down
# 205 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	delay_16
# 205 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	delay_16
# 205 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	face_right
	step_end

# 206 "data/maps/CeladonPark_Gatehouse/scripts.pory"
CeladonPark_Gatehouse_Movement_MinunSad:
# 206 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	delay_16
# 206 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	face_left
# 206 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	delay_16
# 206 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	delay_16
# 206 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	delay_16
# 206 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	face_up
# 206 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	delay_16
# 206 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	delay_16
# 206 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	face_right
	step_end

# 207 "data/maps/CeladonPark_Gatehouse/scripts.pory"
CeladonPark_Gatehouse_Movement_Cheer:
# 207 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	jump_in_place_right
# 207 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	jump_in_place_right
	step_end

# 208 "data/maps/CeladonPark_Gatehouse/scripts.pory"
CeladonPark_Gatehouse_Movement_CheerUp:
# 208 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	jump_in_place_up
# 208 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	jump_in_place_up
	step_end

# 209 "data/maps/CeladonPark_Gatehouse/scripts.pory"
CeladonPark_Gatehouse_Movement_ToryStep:
# 209 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_slow_left
# 209 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	face_left
# 209 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	delay_16
	step_end

# 210 "data/maps/CeladonPark_Gatehouse/scripts.pory"
CeladonPark_Gatehouse_Movement_PlusleLeaps:
# 210 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_right
	step_end

# 211 "data/maps/CeladonPark_Gatehouse/scripts.pory"
CeladonPark_Gatehouse_Movement_MinunLeaps:
# 211 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_right
# 211 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_right
# 211 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	face_up
	step_end

# 212 "data/maps/CeladonPark_Gatehouse/scripts.pory"
CeladonPark_Gatehouse_Movement_ToryLaughs:
# 212 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	jump_in_place_left
# 212 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	jump_in_place_down
	step_end

# 213 "data/maps/CeladonPark_Gatehouse/scripts.pory"
CeladonPark_Gatehouse_Movement_PlusleLeaves:
# 213 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_left
# 213 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_left
# 213 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_left
# 213 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
# 213 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
# 213 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
# 213 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
# 213 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
# 213 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
# 213 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
# 213 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
	step_end

# 214 "data/maps/CeladonPark_Gatehouse/scripts.pory"
CeladonPark_Gatehouse_Movement_MinunLeaves:
# 214 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	delay_16
# 214 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_left
# 214 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_left
# 214 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_left
# 214 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_left
# 214 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
# 214 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
# 214 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
# 214 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
# 214 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
# 214 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
# 214 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
# 214 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
# 214 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
	step_end

# 215 "data/maps/CeladonPark_Gatehouse/scripts.pory"
CeladonPark_Gatehouse_Movement_ToryLeaves:
# 215 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	delay_16
# 215 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	delay_16
# 215 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	delay_8
# 215 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_left
# 215 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_left
# 215 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_left
# 215 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_left
# 215 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
# 215 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
# 215 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
# 215 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
# 215 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
# 215 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
# 215 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
# 215 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
	step_end

CeladonPark_Gatehouse_EventScript_Attendant::
# 218 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	lock
# 219 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	faceplayer
# 220 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_Attendant_Text_0
# 221 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	release
	end


CeladonPark_Gatehouse_EventScript_OldMan::
# 226 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	lock
# 227 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	faceplayer
# 228 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_OldMan_Text_0
# 229 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	release
	end


CeladonPark_Gatehouse_EventScript_Tory_Text_0:
# 32 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "Back home in HOENN, I had two\n"
	.string "friends who never gave up on me.\p"
	.string "One had red ears and one had blue,\n"
	.string "and sparks flew whenever they\l"
	.string "played.\p"
	.string "But we got separated…\p"
	.string "I wish I weren't so scared. Then\n"
	.string "maybe I could go and find them.$"

CeladonPark_Gatehouse_EventScript_Tory_Text_1:
# 34 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "TORY: One had red ears and one had\n"
	.string "blue…\p"
	.string "I hope they're still together.$"

CeladonPark_Gatehouse_EventScript_Tory_Text_2:
# 38 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "TORY: Those red ears… I know\n"
	.string "you!\p"
	.string "But where's your friend? You two\n"
	.string "were never apart.$"

CeladonPark_Gatehouse_EventScript_Tory_Text_3:
# 40 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "TORY: Those blue ears… I know\n"
	.string "you!\p"
	.string "But where's your friend? You two\n"
	.string "were never apart.$"

CeladonPark_Gatehouse_EventScript_Tory_Text_4:
# 45 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "PLUSLE and MINUN are looking at\n"
	.string "TORY.\p"
	.string "But you need another POKéMON that\n"
	.string "can battle before you give them\l"
	.string "away.$"

CeladonPark_Gatehouse_EventScript_ToryAsk_Text_0:
# 63 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "PLUSLE and MINUN are looking at\n"
	.string "TORY.\p"
	.string "Give them to TORY? They will stay\n"
	.string "with him for good.$"

CeladonPark_Gatehouse_EventScript_ToryAsk_Text_1:
# 69 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "One of them is holding something\n"
	.string "that can't be put in the BAG.$"

CeladonPark_Gatehouse_EventScript_ToryScene_Text_0:
# 85 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "What they were holding went back\n"
	.string "into the BAG.$"

CeladonPark_Gatehouse_EventScript_ToryScene_Text_1:
# 121 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "TORY: Huh? Those sparks… It's you!$"

CeladonPark_Gatehouse_EventScript_ToryScene_Text_2:
# 130 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "TORY: W-wait! Don't come any\n"
	.string "closer!$"

CeladonPark_Gatehouse_EventScript_ToryScene_Text_3:
# 149 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "TORY: …You're cheering? For me?\p"
	.string "You came all this way, and I'm\n"
	.string "still…$"

CeladonPark_Gatehouse_EventScript_ToryScene_Text_4:
# 154 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "TORY: No. I'm not running this time.$"

CeladonPark_Gatehouse_EventScript_ToryScene_Text_5:
# 169 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "TORY: Ha ha! Hey, that tickles!\p"
	.string "I'm not scared… I'm not scared\n"
	.string "anymore!$"

CeladonPark_Gatehouse_EventScript_ToryScene_Text_6:
# 182 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "TORY: Thank you, {PLAYER}!\p"
	.string "PLUSLE, MINUN, come on! Let's go\n"
	.string "and play in the park!$"

CeladonPark_Gatehouse_EventScript_Attendant_Text_0:
# 220 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "Welcome to CELADON PARK! We're\n"
	.string "open day and night, so please\l"
	.string "take your time.$"

CeladonPark_Gatehouse_EventScript_OldMan_Text_0:
# 228 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "I walk around the pond every single\n"
	.string "day. Then I sit down here for\l"
	.string "twice as long.$"

CeladonPark_Gatehouse_Text_ToryAfraid::
# 59 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "TORY: Oh! You're a TRAINER… Your\n"
	.string "POKéMON won't come out, will\l"
	.string "they?\p"
	.string "…Sorry. I like POKéMON. I really\n"
	.string "do.\p"
	.string "But when I was little, I got caught\n"
	.string "in a stampede. Now I freeze up\l"
	.string "whenever one gets close.$"
