CeladonPark_Gatehouse_MapScripts::
# 9 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, CeladonPark_Gatehouse_MapScripts_MAP_SCRIPT_ON_TRANSITION
	.byte 0

CeladonPark_Gatehouse_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 10 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	setflag FLAG_TEMP_2
# 11 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	setflag FLAG_TEMP_3
# 12 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	compare VAR_JIRACHI_QUEST, 2
	goto_if_ge CeladonPark_Gatehouse_MapScripts_MAP_SCRIPT_ON_TRANSITION_2
	return

CeladonPark_Gatehouse_MapScripts_MAP_SCRIPT_ON_TRANSITION_1:
# 13 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	clearflag FLAG_TEMP_2
	return

CeladonPark_Gatehouse_MapScripts_MAP_SCRIPT_ON_TRANSITION_2:
# 12 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	goto_if_unset FLAG_JIRACHI_WISH_RIGHT, CeladonPark_Gatehouse_MapScripts_MAP_SCRIPT_ON_TRANSITION_1
	return


CeladonPark_Gatehouse_EventScript_Tory::
# 19 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	goto_if_questlog EventScript_ReleaseEnd
# 20 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	lockall
# 21 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 3, Common_Movement_FacePlayer
# 22 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 0
# 23 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	specialvar VAR_0x8009, CheckMonsForTory
# 24 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	goto_if_unset FLAG_TEMP_6, CeladonPark_Gatehouse_EventScript_Tory_2
# 27 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	compare VAR_0x8009, 0
	goto_if_eq CeladonPark_Gatehouse_EventScript_Tory_3
CeladonPark_Gatehouse_EventScript_Tory_1:
# 30 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	switch VAR_0x8009
# 31 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	case 1, CeladonPark_Gatehouse_EventScript_Tory_8
# 33 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	case 2, CeladonPark_Gatehouse_EventScript_Tory_9
# 35 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	case 3, CeladonPark_Gatehouse_EventScript_Tory_10
# 37 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	case 4, CeladonPark_Gatehouse_EventScript_Tory_11
CeladonPark_Gatehouse_EventScript_Tory_6:
# 42 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	closemessage
# 43 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 3, Common_Movement_WalkInPlaceFasterUp
# 44 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 0
# 45 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	releaseall
	end

CeladonPark_Gatehouse_EventScript_Tory_2:
# 25 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	setflag FLAG_TEMP_6
# 26 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_Tory_Text_0
	goto CeladonPark_Gatehouse_EventScript_Tory_1

CeladonPark_Gatehouse_EventScript_Tory_3:
# 28 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_Tory_Text_1
	goto CeladonPark_Gatehouse_EventScript_Tory_1

CeladonPark_Gatehouse_EventScript_Tory_8:
# 32 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_Tory_Text_2
	goto CeladonPark_Gatehouse_EventScript_Tory_6

CeladonPark_Gatehouse_EventScript_Tory_9:
# 34 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_Tory_Text_3
	goto CeladonPark_Gatehouse_EventScript_Tory_6

CeladonPark_Gatehouse_EventScript_Tory_10:
# 36 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	goto CeladonPark_Gatehouse_EventScript_ToryAsk
	goto CeladonPark_Gatehouse_EventScript_Tory_6

CeladonPark_Gatehouse_EventScript_Tory_11:
# 38 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	textcolor NPC_TEXT_COLOR_NEUTRAL
# 39 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_Tory_Text_4
# 40 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	textcolor NPC_TEXT_COLOR_DEFAULT
	goto CeladonPark_Gatehouse_EventScript_Tory_6


CeladonPark_Gatehouse_EventScript_ToryAsk::
# 50 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	textcolor NPC_TEXT_COLOR_NEUTRAL
# 51 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_ToryAsk_Text_0, MSGBOX_YESNO
# 52 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq CeladonPark_Gatehouse_EventScript_ToryAsk_2
CeladonPark_Gatehouse_EventScript_ToryAsk_1:
# 59 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	textcolor NPC_TEXT_COLOR_DEFAULT
# 60 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	closemessage
# 61 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 3, Common_Movement_WalkInPlaceFasterUp
# 62 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 0
# 63 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	releaseall
	end

CeladonPark_Gatehouse_EventScript_ToryAsk_2:
# 53 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	specialvar VAR_RESULT, GiveMonsToTory
# 54 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq CeladonPark_Gatehouse_EventScript_ToryAsk_5
CeladonPark_Gatehouse_EventScript_ToryAsk_4:
# 57 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_ToryAsk_Text_1
	goto CeladonPark_Gatehouse_EventScript_ToryAsk_1

CeladonPark_Gatehouse_EventScript_ToryAsk_5:
# 55 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	goto CeladonPark_Gatehouse_EventScript_ToryScene
	goto CeladonPark_Gatehouse_EventScript_ToryAsk_4


CeladonPark_Gatehouse_EventScript_ToryScene::
# 70 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	special QuestLog_CutRecording
# 71 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	setflag FLAG_JIRACHI_WISH_RIGHT
# 72 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	compare VAR_0x8005, 0
	goto_if_ne CeladonPark_Gatehouse_EventScript_ToryScene_2
CeladonPark_Gatehouse_EventScript_ToryScene_1:
# 75 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	closemessage
# 76 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	getplayerxy VAR_0x8006, VAR_0x8007
# 77 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	compare VAR_0x8007, 10
	goto_if_eq CeladonPark_Gatehouse_EventScript_ToryScene_5
# 79 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	compare VAR_0x8006, 9
	goto_if_eq CeladonPark_Gatehouse_EventScript_ToryScene_6
# 82 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, CeladonPark_Gatehouse_Movement_PlayerFromRight
CeladonPark_Gatehouse_EventScript_ToryScene_4:
# 84 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 0
# 85 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	delay 20
# 86 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	clearflag FLAG_TEMP_3
# 87 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	playse SE_BALL_OPEN
# 88 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	addobject 4
# 89 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	setvar VAR_0x8004, 4
# 90 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	special SpawnBallPuffAtObject
# 91 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	playmoncry SPECIES_PLUSLE, CRY_MODE_NORMAL
# 92 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmoncry
# 93 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	playse SE_BALL_OPEN
# 94 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	addobject 5
# 95 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	setvar VAR_0x8004, 5
# 96 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	special SpawnBallPuffAtObject
# 97 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	playmoncry SPECIES_MINUN, CRY_MODE_NORMAL
# 98 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmoncry
# 99 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 3, Common_Movement_WalkInPlaceFasterLeft
# 100 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 0
# 101 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	playse SE_PIN
# 102 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 3, Common_Movement_ExclamationMark
# 103 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 0
# 104 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 3, Common_Movement_Delay48
# 105 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 0
# 106 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 107 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_ToryScene_Text_1
# 108 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	closemessage
# 109 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 4, CeladonPark_Gatehouse_Movement_FriendComesCloser
# 110 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 5, CeladonPark_Gatehouse_Movement_FriendComesCloser
# 111 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	delay 8
# 112 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 3, CeladonPark_Gatehouse_Movement_ToryBacksAway
# 113 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 4
# 114 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 5
# 115 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 3
# 116 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_ToryScene_Text_2
# 117 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	closemessage
# 119 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 4, CeladonPark_Gatehouse_Movement_PlusleSad
# 120 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 5, CeladonPark_Gatehouse_Movement_MinunSad
# 121 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 4
# 122 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 5
# 123 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	playmoncry SPECIES_PLUSLE, CRY_MODE_NORMAL
# 124 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 4, CeladonPark_Gatehouse_Movement_Cheer
# 125 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 0
# 126 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmoncry
# 127 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	playmoncry SPECIES_MINUN, CRY_MODE_NORMAL
# 128 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 5, CeladonPark_Gatehouse_Movement_Cheer
# 129 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 0
# 130 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmoncry
# 131 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 4, CeladonPark_Gatehouse_Movement_Cheer
# 132 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 5, CeladonPark_Gatehouse_Movement_Cheer
# 133 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 4
# 134 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 5
# 135 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_ToryScene_Text_3
# 136 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	closemessage
# 137 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	delay 40
# 138 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 3, CeladonPark_Gatehouse_Movement_ToryStep
# 139 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 0
# 140 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_ToryScene_Text_4
# 141 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	closemessage
# 142 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	playse SE_LEDGE
# 143 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 4, CeladonPark_Gatehouse_Movement_PlusleLeaps
# 144 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 5, CeladonPark_Gatehouse_Movement_MinunLeaps
# 145 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 4
# 146 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 5
# 147 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	playmoncry SPECIES_PLUSLE, CRY_MODE_NORMAL
# 148 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 3, CeladonPark_Gatehouse_Movement_ToryLaughs
# 149 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 4, CeladonPark_Gatehouse_Movement_Cheer
# 150 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 5, CeladonPark_Gatehouse_Movement_CheerUp
# 151 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 3
# 152 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 4
# 153 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 5
# 154 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmoncry
# 155 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_ToryScene_Text_5
# 156 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	closemessage
# 157 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 3, Common_Movement_WalkInPlaceFasterDown
# 158 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 0
# 159 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_ToryScene_Text_6
# 160 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	closemessage
# 161 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 4, CeladonPark_Gatehouse_Movement_PlusleLeaves
# 162 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 5, CeladonPark_Gatehouse_Movement_MinunLeaves
# 163 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 3, CeladonPark_Gatehouse_Movement_ToryLeaves
# 164 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 4
# 165 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	playse SE_EXIT
# 166 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	removeobject 4
# 167 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 5
# 168 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	removeobject 5
# 169 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 3
# 170 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	removeobject 3
# 171 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	textcolor NPC_TEXT_COLOR_DEFAULT
# 172 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	releaseall
	end

CeladonPark_Gatehouse_EventScript_ToryScene_2:
# 73 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_ToryScene_Text_0
	goto CeladonPark_Gatehouse_EventScript_ToryScene_1

CeladonPark_Gatehouse_EventScript_ToryScene_5:
# 78 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, CeladonPark_Gatehouse_Movement_PlayerFromBelow
	goto CeladonPark_Gatehouse_EventScript_ToryScene_4

CeladonPark_Gatehouse_EventScript_ToryScene_6:
# 80 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, CeladonPark_Gatehouse_Movement_PlayerFromLeft
	goto CeladonPark_Gatehouse_EventScript_ToryScene_4


# 176 "data/maps/CeladonPark_Gatehouse/scripts.pory"
CeladonPark_Gatehouse_Movement_PlayerFromLeft:
# 176 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_down
# 176 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_down
# 176 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_in_place_faster_up
	step_end

# 177 "data/maps/CeladonPark_Gatehouse/scripts.pory"
CeladonPark_Gatehouse_Movement_PlayerFromRight:
# 177 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_down
# 177 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_down
# 177 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_left
# 177 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_left
# 177 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_in_place_faster_up
	step_end

# 178 "data/maps/CeladonPark_Gatehouse/scripts.pory"
CeladonPark_Gatehouse_Movement_PlayerFromBelow:
# 178 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_down
# 178 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_left
# 178 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_in_place_faster_up
	step_end

# 179 "data/maps/CeladonPark_Gatehouse/scripts.pory"
CeladonPark_Gatehouse_Movement_FriendComesCloser:
# 179 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_right
	step_end

# 180 "data/maps/CeladonPark_Gatehouse/scripts.pory"
CeladonPark_Gatehouse_Movement_ToryBacksAway:
# 180 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	lock_facing_direction
# 180 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_right
# 180 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_right
# 180 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	unlock_facing_direction
# 180 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	face_left
	step_end

# 181 "data/maps/CeladonPark_Gatehouse/scripts.pory"
CeladonPark_Gatehouse_Movement_PlusleSad:
# 181 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	delay_16
# 181 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	face_left
# 181 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	delay_16
# 181 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	delay_16
# 181 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	delay_16
# 181 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	face_down
# 181 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	delay_16
# 181 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	delay_16
# 181 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	face_right
	step_end

# 182 "data/maps/CeladonPark_Gatehouse/scripts.pory"
CeladonPark_Gatehouse_Movement_MinunSad:
# 182 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	delay_16
# 182 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	face_left
# 182 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	delay_16
# 182 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	delay_16
# 182 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	delay_16
# 182 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	face_up
# 182 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	delay_16
# 182 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	delay_16
# 182 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	face_right
	step_end

# 183 "data/maps/CeladonPark_Gatehouse/scripts.pory"
CeladonPark_Gatehouse_Movement_Cheer:
# 183 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	jump_in_place_right
# 183 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	jump_in_place_right
	step_end

# 184 "data/maps/CeladonPark_Gatehouse/scripts.pory"
CeladonPark_Gatehouse_Movement_CheerUp:
# 184 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	jump_in_place_up
# 184 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	jump_in_place_up
	step_end

# 185 "data/maps/CeladonPark_Gatehouse/scripts.pory"
CeladonPark_Gatehouse_Movement_ToryStep:
# 185 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_slow_left
# 185 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	delay_16
	step_end

# 186 "data/maps/CeladonPark_Gatehouse/scripts.pory"
CeladonPark_Gatehouse_Movement_PlusleLeaps:
# 186 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_right
	step_end

# 187 "data/maps/CeladonPark_Gatehouse/scripts.pory"
CeladonPark_Gatehouse_Movement_MinunLeaps:
# 187 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_right
# 187 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_right
# 187 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	face_up
	step_end

# 188 "data/maps/CeladonPark_Gatehouse/scripts.pory"
CeladonPark_Gatehouse_Movement_ToryLaughs:
# 188 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	jump_in_place_left
# 188 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	jump_in_place_down
	step_end

# 189 "data/maps/CeladonPark_Gatehouse/scripts.pory"
CeladonPark_Gatehouse_Movement_PlusleLeaves:
# 189 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_left
# 189 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_left
# 189 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_left
# 189 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
# 189 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
# 189 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
# 189 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
# 189 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
# 189 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
# 189 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
# 189 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
	step_end

# 190 "data/maps/CeladonPark_Gatehouse/scripts.pory"
CeladonPark_Gatehouse_Movement_MinunLeaves:
# 190 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	delay_16
# 190 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_left
# 190 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_left
# 190 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_left
# 190 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_left
# 190 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
# 190 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
# 190 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
# 190 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
# 190 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
# 190 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
# 190 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
# 190 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
# 190 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
	step_end

# 191 "data/maps/CeladonPark_Gatehouse/scripts.pory"
CeladonPark_Gatehouse_Movement_ToryLeaves:
# 191 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	delay_16
# 191 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	delay_16
# 191 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	delay_8
# 191 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_left
# 191 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_left
# 191 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_left
# 191 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_left
# 191 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
# 191 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
# 191 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
# 191 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
# 191 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
# 191 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
# 191 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
# 191 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
	step_end

CeladonPark_Gatehouse_EventScript_Attendant::
# 194 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	lock
# 195 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	faceplayer
# 196 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_Attendant_Text_0
# 197 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	release
	end


CeladonPark_Gatehouse_EventScript_OldMan::
# 202 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	lock
# 203 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	faceplayer
# 204 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_OldMan_Text_0
# 205 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	release
	end


CeladonPark_Gatehouse_EventScript_Tory_Text_0:
# 26 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "TORY: Oh! You're a TRAINER… Your\n"
	.string "POKéMON won't come out, will\l"
	.string "they?\p"
	.string "…Sorry. I like POKéMON. I really\n"
	.string "do.\p"
	.string "But when I was little, I got caught\n"
	.string "in a stampede. Now I freeze up\l"
	.string "whenever one gets close.\p"
	.string "Back home in HOENN, I had two\n"
	.string "friends who never gave up on me.\p"
	.string "One had red ears and one had blue,\n"
	.string "and sparks flew whenever they\l"
	.string "played.\p"
	.string "But we got separated…\p"
	.string "I wish I weren't so scared. Then\n"
	.string "maybe I could go and find them.$"

CeladonPark_Gatehouse_EventScript_Tory_Text_1:
# 28 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "TORY: One had red ears and one had\n"
	.string "blue…\p"
	.string "I hope they're still together.$"

CeladonPark_Gatehouse_EventScript_Tory_Text_2:
# 32 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "TORY: Those red ears… I know\n"
	.string "you!\p"
	.string "But where's your friend? You two\n"
	.string "were never apart.$"

CeladonPark_Gatehouse_EventScript_Tory_Text_3:
# 34 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "TORY: Those blue ears… I know\n"
	.string "you!\p"
	.string "But where's your friend? You two\n"
	.string "were never apart.$"

CeladonPark_Gatehouse_EventScript_Tory_Text_4:
# 39 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "PLUSLE and MINUN are looking at\n"
	.string "TORY.\p"
	.string "But you need another POKéMON that\n"
	.string "can battle before you give them\l"
	.string "away.$"

CeladonPark_Gatehouse_EventScript_ToryAsk_Text_0:
# 51 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "PLUSLE and MINUN are looking at\n"
	.string "TORY.\p"
	.string "Give them to TORY? They will stay\n"
	.string "with him for good.$"

CeladonPark_Gatehouse_EventScript_ToryAsk_Text_1:
# 57 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "One of them is holding something\n"
	.string "that can't be put in the BAG.$"

CeladonPark_Gatehouse_EventScript_ToryScene_Text_0:
# 73 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "What they were holding went back\n"
	.string "into the BAG.$"

CeladonPark_Gatehouse_EventScript_ToryScene_Text_1:
# 107 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "TORY: Huh? Those sparks… It's you!$"

CeladonPark_Gatehouse_EventScript_ToryScene_Text_2:
# 116 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "TORY: W-wait! Don't come any\n"
	.string "closer!$"

CeladonPark_Gatehouse_EventScript_ToryScene_Text_3:
# 135 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "TORY: …You're cheering? For me?\p"
	.string "You came all this way, and I'm\n"
	.string "still…$"

CeladonPark_Gatehouse_EventScript_ToryScene_Text_4:
# 140 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "TORY: No. I'm not running this time.$"

CeladonPark_Gatehouse_EventScript_ToryScene_Text_5:
# 155 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "TORY: Ha ha! Hey, that tickles!\p"
	.string "I'm not scared… I'm not scared\n"
	.string "anymore!$"

CeladonPark_Gatehouse_EventScript_ToryScene_Text_6:
# 159 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "TORY: Thank you, {PLAYER}!\p"
	.string "PLUSLE, MINUN, come on! Let's go\n"
	.string "and play in the park!$"

CeladonPark_Gatehouse_EventScript_Attendant_Text_0:
# 196 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "Welcome to CELADON PARK! We're\n"
	.string "open day and night, so please\l"
	.string "take your time.$"

CeladonPark_Gatehouse_EventScript_OldMan_Text_0:
# 204 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "I walk around the pond every single\n"
	.string "day. Then I sit down here for\l"
	.string "twice as long.$"
