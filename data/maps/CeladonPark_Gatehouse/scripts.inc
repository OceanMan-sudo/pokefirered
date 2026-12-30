CeladonPark_Gatehouse_MapScripts::
# 10 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, CeladonPark_Gatehouse_MapScripts_MAP_SCRIPT_ON_TRANSITION
# 17 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, CeladonPark_Gatehouse_MapScripts_MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE
# 22 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, CeladonPark_Gatehouse_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE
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

CeladonPark_Gatehouse_MapScripts_MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE:
# 18 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	map_script_2 VAR_BUG_CONTEST_STATE, 2, CeladonPark_Gatehouse_MapScripts_MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE_0
	.2byte 0

CeladonPark_Gatehouse_MapScripts_MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE_0:
# 19 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	turnobject OBJ_EVENT_ID_PLAYER, DIR_EAST
	return

CeladonPark_Gatehouse_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE:
# 23 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	map_script_2 VAR_BUG_CONTEST_STATE, 2, CeladonPark_Gatehouse_EventScript_Judging
	.2byte 0


CeladonPark_Gatehouse_EventScript_Tory::
# 28 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	goto_if_questlog EventScript_ReleaseEnd
# 29 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	lockall
# 30 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 3, Common_Movement_FacePlayer
# 31 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 0
# 32 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	compare VAR_JIRACHI_QUEST, 2
	goto_if_lt CeladonPark_Gatehouse_EventScript_Tory_2
CeladonPark_Gatehouse_EventScript_Tory_1:
# 36 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	specialvar VAR_0x8009, CheckMonsForTory
# 37 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	goto_if_unset FLAG_TEMP_6, CeladonPark_Gatehouse_EventScript_Tory_5
# 41 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	compare VAR_0x8009, 0
	goto_if_eq CeladonPark_Gatehouse_EventScript_Tory_6
CeladonPark_Gatehouse_EventScript_Tory_4:
# 44 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	switch VAR_0x8009
# 45 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	case 1, CeladonPark_Gatehouse_EventScript_Tory_11
# 47 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	case 2, CeladonPark_Gatehouse_EventScript_Tory_12
# 49 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	case 3, CeladonPark_Gatehouse_EventScript_Tory_13
# 51 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	case 4, CeladonPark_Gatehouse_EventScript_Tory_14
CeladonPark_Gatehouse_EventScript_Tory_9:
# 56 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	goto CeladonPark_Gatehouse_EventScript_ToryEnd
	return

CeladonPark_Gatehouse_EventScript_Tory_2:
# 33 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_Text_ToryAfraid
# 34 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	goto CeladonPark_Gatehouse_EventScript_ToryEnd
	goto CeladonPark_Gatehouse_EventScript_Tory_1

CeladonPark_Gatehouse_EventScript_Tory_5:
# 38 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	setflag FLAG_TEMP_6
# 39 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_Text_ToryAfraid
# 40 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_Tory_Text_0
	goto CeladonPark_Gatehouse_EventScript_Tory_4

CeladonPark_Gatehouse_EventScript_Tory_6:
# 42 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_Tory_Text_1
	goto CeladonPark_Gatehouse_EventScript_Tory_4

CeladonPark_Gatehouse_EventScript_Tory_11:
# 46 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_Tory_Text_2
	goto CeladonPark_Gatehouse_EventScript_Tory_9

CeladonPark_Gatehouse_EventScript_Tory_12:
# 48 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_Tory_Text_3
	goto CeladonPark_Gatehouse_EventScript_Tory_9

CeladonPark_Gatehouse_EventScript_Tory_13:
# 50 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	goto CeladonPark_Gatehouse_EventScript_ToryAsk
	goto CeladonPark_Gatehouse_EventScript_Tory_9

CeladonPark_Gatehouse_EventScript_Tory_14:
# 52 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	textcolor NPC_TEXT_COLOR_NEUTRAL
# 53 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_Tory_Text_4
# 54 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	textcolor NPC_TEXT_COLOR_DEFAULT
	goto CeladonPark_Gatehouse_EventScript_Tory_9


CeladonPark_Gatehouse_EventScript_ToryEnd::
# 60 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	closemessage
# 61 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 3, Common_Movement_WalkInPlaceFasterUp
# 62 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 0
# 63 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	releaseall
	end


CeladonPark_Gatehouse_EventScript_ToryAsk::
# 70 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	textcolor NPC_TEXT_COLOR_NEUTRAL
# 71 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_ToryAsk_Text_0, MSGBOX_YESNO
# 72 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq CeladonPark_Gatehouse_EventScript_ToryAsk_2
CeladonPark_Gatehouse_EventScript_ToryAsk_1:
# 79 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	textcolor NPC_TEXT_COLOR_DEFAULT
# 80 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	closemessage
# 81 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 3, Common_Movement_WalkInPlaceFasterUp
# 82 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 0
# 83 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	releaseall
	end

CeladonPark_Gatehouse_EventScript_ToryAsk_2:
# 73 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	specialvar VAR_RESULT, GiveMonsToTory
# 74 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq CeladonPark_Gatehouse_EventScript_ToryAsk_5
CeladonPark_Gatehouse_EventScript_ToryAsk_4:
# 77 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_ToryAsk_Text_1
	goto CeladonPark_Gatehouse_EventScript_ToryAsk_1

CeladonPark_Gatehouse_EventScript_ToryAsk_5:
# 75 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	goto CeladonPark_Gatehouse_EventScript_ToryScene
	goto CeladonPark_Gatehouse_EventScript_ToryAsk_4


CeladonPark_Gatehouse_EventScript_ToryScene::
# 90 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	special QuestLog_CutRecording
# 91 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	setflag FLAG_JIRACHI_WISH_RIGHT
# 92 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	compare VAR_0x8005, 0
	goto_if_ne CeladonPark_Gatehouse_EventScript_ToryScene_2
CeladonPark_Gatehouse_EventScript_ToryScene_1:
# 95 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	closemessage
# 96 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	getplayerxy VAR_0x8006, VAR_0x8007
# 97 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	compare VAR_0x8007, 8
	goto_if_eq CeladonPark_Gatehouse_EventScript_ToryScene_5
# 99 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	compare VAR_0x8007, 10
	goto_if_eq CeladonPark_Gatehouse_EventScript_ToryScene_6
# 101 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	compare VAR_0x8006, 9
	goto_if_eq CeladonPark_Gatehouse_EventScript_ToryScene_7
# 104 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, CeladonPark_Gatehouse_Movement_PlayerFromRight
CeladonPark_Gatehouse_EventScript_ToryScene_4:
# 106 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 0
# 107 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	delay 20
# 108 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	clearflag FLAG_TEMP_3
# 109 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	playse SE_BALL_OPEN
# 110 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	addobject 4
# 111 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	setvar VAR_0x8004, 4
# 112 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	special SpawnBallPuffAtObject
# 113 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	playmoncry SPECIES_PLUSLE, CRY_MODE_NORMAL
# 114 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmoncry
# 115 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	playse SE_BALL_OPEN
# 116 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	addobject 5
# 117 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	setvar VAR_0x8004, 5
# 118 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	special SpawnBallPuffAtObject
# 119 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	playmoncry SPECIES_MINUN, CRY_MODE_NORMAL
# 120 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmoncry
# 121 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 3, Common_Movement_WalkInPlaceFasterLeft
# 122 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 0
# 123 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	playse SE_PIN
# 124 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 3, Common_Movement_ExclamationMark
# 125 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 0
# 126 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 3, Common_Movement_Delay48
# 127 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 0
# 128 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 129 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_ToryScene_Text_1
# 130 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	closemessage
# 131 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 4, CeladonPark_Gatehouse_Movement_FriendComesCloser
# 132 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 5, CeladonPark_Gatehouse_Movement_FriendComesCloser
# 133 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	delay 8
# 134 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 3, CeladonPark_Gatehouse_Movement_ToryBacksAway
# 135 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 4
# 136 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 5
# 137 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 3
# 138 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_ToryScene_Text_2
# 139 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	closemessage
# 141 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 4, CeladonPark_Gatehouse_Movement_PlusleSad
# 142 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 5, CeladonPark_Gatehouse_Movement_MinunSad
# 143 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 4
# 144 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 5
# 145 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	playmoncry SPECIES_PLUSLE, CRY_MODE_NORMAL
# 146 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 4, CeladonPark_Gatehouse_Movement_Cheer
# 147 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 0
# 148 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmoncry
# 149 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	playmoncry SPECIES_MINUN, CRY_MODE_NORMAL
# 150 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 5, CeladonPark_Gatehouse_Movement_Cheer
# 151 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 0
# 152 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmoncry
# 153 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 4, CeladonPark_Gatehouse_Movement_Cheer
# 154 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 5, CeladonPark_Gatehouse_Movement_Cheer
# 155 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 4
# 156 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 5
# 157 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_ToryScene_Text_3
# 158 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	closemessage
# 159 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	delay 40
# 160 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 3, CeladonPark_Gatehouse_Movement_ToryStep
# 161 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 0
# 162 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_ToryScene_Text_4
# 163 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	closemessage
# 164 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	playse SE_LEDGE
# 165 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 4, CeladonPark_Gatehouse_Movement_PlusleLeaps
# 166 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 5, CeladonPark_Gatehouse_Movement_MinunLeaps
# 167 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 4
# 168 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 5
# 169 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	playmoncry SPECIES_PLUSLE, CRY_MODE_NORMAL
# 170 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 3, CeladonPark_Gatehouse_Movement_ToryLaughs
# 171 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 4, CeladonPark_Gatehouse_Movement_Cheer
# 172 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 5, CeladonPark_Gatehouse_Movement_CheerUp
# 173 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 3
# 174 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 4
# 175 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 5
# 176 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmoncry
# 177 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_ToryScene_Text_5
# 178 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	closemessage
# 180 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	delay 20
# 181 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	playse SE_SHINY
# 182 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	setfieldeffectargument 0, 11
# 183 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	setfieldeffectargument 1, 7
# 184 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	setfieldeffectargument 2, 1
# 185 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	dofieldeffect FLDEFF_SPARKLE
# 186 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitfieldeffect FLDEFF_SPARKLE
# 187 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitse
# 188 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 3, Common_Movement_WalkInPlaceFasterDown
# 189 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 0
# 190 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_ToryScene_Text_6
# 191 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	closemessage
# 192 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 4, CeladonPark_Gatehouse_Movement_PlusleLeaves
# 193 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 5, CeladonPark_Gatehouse_Movement_MinunLeaves
# 194 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement 3, CeladonPark_Gatehouse_Movement_ToryLeaves
# 195 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 4
# 196 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	playse SE_EXIT
# 197 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	removeobject 4
# 198 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 5
# 199 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	removeobject 5
# 200 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmovement 3
# 201 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	removeobject 3
# 202 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	textcolor NPC_TEXT_COLOR_DEFAULT
# 203 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	releaseall
	end

CeladonPark_Gatehouse_EventScript_ToryScene_2:
# 93 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_ToryScene_Text_0
	goto CeladonPark_Gatehouse_EventScript_ToryScene_1

CeladonPark_Gatehouse_EventScript_ToryScene_5:
# 98 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, CeladonPark_Gatehouse_Movement_PlayerFromAbove
	goto CeladonPark_Gatehouse_EventScript_ToryScene_4

CeladonPark_Gatehouse_EventScript_ToryScene_6:
# 100 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, CeladonPark_Gatehouse_Movement_PlayerFromBelow
	goto CeladonPark_Gatehouse_EventScript_ToryScene_4

CeladonPark_Gatehouse_EventScript_ToryScene_7:
# 102 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, CeladonPark_Gatehouse_Movement_PlayerFromLeft
	goto CeladonPark_Gatehouse_EventScript_ToryScene_4


# 207 "data/maps/CeladonPark_Gatehouse/scripts.pory"
CeladonPark_Gatehouse_Movement_PlayerFromAbove:
# 207 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_left
# 207 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_down
# 207 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_down
# 207 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_down
# 207 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_in_place_faster_up
	step_end

# 208 "data/maps/CeladonPark_Gatehouse/scripts.pory"
CeladonPark_Gatehouse_Movement_PlayerFromLeft:
# 208 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_down
# 208 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_down
# 208 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_in_place_faster_up
	step_end

# 209 "data/maps/CeladonPark_Gatehouse/scripts.pory"
CeladonPark_Gatehouse_Movement_PlayerFromRight:
# 209 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_down
# 209 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_down
# 209 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_left
# 209 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_left
# 209 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_in_place_faster_up
	step_end

# 210 "data/maps/CeladonPark_Gatehouse/scripts.pory"
CeladonPark_Gatehouse_Movement_PlayerFromBelow:
# 210 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_down
# 210 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_left
# 210 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_in_place_faster_up
	step_end

# 211 "data/maps/CeladonPark_Gatehouse/scripts.pory"
CeladonPark_Gatehouse_Movement_FriendComesCloser:
# 211 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_right
	step_end

# 212 "data/maps/CeladonPark_Gatehouse/scripts.pory"
CeladonPark_Gatehouse_Movement_ToryBacksAway:
# 212 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	lock_facing_direction
# 212 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_right
# 212 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_right
# 212 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	unlock_facing_direction
# 212 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	face_left
	step_end

# 213 "data/maps/CeladonPark_Gatehouse/scripts.pory"
CeladonPark_Gatehouse_Movement_PlusleSad:
# 213 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	delay_16
# 213 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	face_left
# 213 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	delay_16
# 213 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	delay_16
# 213 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	delay_16
# 213 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	face_down
# 213 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	delay_16
# 213 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	delay_16
# 213 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	face_right
	step_end

# 214 "data/maps/CeladonPark_Gatehouse/scripts.pory"
CeladonPark_Gatehouse_Movement_MinunSad:
# 214 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	delay_16
# 214 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	face_left
# 214 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	delay_16
# 214 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	delay_16
# 214 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	delay_16
# 214 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	face_up
# 214 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	delay_16
# 214 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	delay_16
# 214 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	face_right
	step_end

# 215 "data/maps/CeladonPark_Gatehouse/scripts.pory"
CeladonPark_Gatehouse_Movement_Cheer:
# 215 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	jump_in_place_right
# 215 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	jump_in_place_right
	step_end

# 216 "data/maps/CeladonPark_Gatehouse/scripts.pory"
CeladonPark_Gatehouse_Movement_CheerUp:
# 216 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	jump_in_place_up
# 216 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	jump_in_place_up
	step_end

# 217 "data/maps/CeladonPark_Gatehouse/scripts.pory"
CeladonPark_Gatehouse_Movement_ToryStep:
# 217 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_slow_left
# 217 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	face_left
# 217 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	delay_16
	step_end

# 218 "data/maps/CeladonPark_Gatehouse/scripts.pory"
CeladonPark_Gatehouse_Movement_PlusleLeaps:
# 218 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_right
	step_end

# 219 "data/maps/CeladonPark_Gatehouse/scripts.pory"
CeladonPark_Gatehouse_Movement_MinunLeaps:
# 219 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_right
# 219 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_right
# 219 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	face_up
	step_end

# 220 "data/maps/CeladonPark_Gatehouse/scripts.pory"
CeladonPark_Gatehouse_Movement_ToryLaughs:
# 220 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	jump_in_place_left
# 220 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	jump_in_place_down
	step_end

# 221 "data/maps/CeladonPark_Gatehouse/scripts.pory"
CeladonPark_Gatehouse_Movement_PlusleLeaves:
# 221 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_left
# 221 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_left
# 221 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_left
# 221 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
# 221 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
# 221 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
# 221 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
# 221 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
# 221 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
# 221 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
# 221 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
	step_end

# 222 "data/maps/CeladonPark_Gatehouse/scripts.pory"
CeladonPark_Gatehouse_Movement_MinunLeaves:
# 222 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	delay_16
# 222 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_left
# 222 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_left
# 222 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_left
# 222 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_left
# 222 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
# 222 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
# 222 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
# 222 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
# 222 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
# 222 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
# 222 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
# 222 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
# 222 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
	step_end

# 223 "data/maps/CeladonPark_Gatehouse/scripts.pory"
CeladonPark_Gatehouse_Movement_ToryLeaves:
# 223 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	delay_16
# 223 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	delay_16
# 223 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	delay_8
# 223 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_left
# 223 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_left
# 223 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_left
# 223 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_left
# 223 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
# 223 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
# 223 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
# 223 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
# 223 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
# 223 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
# 223 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
# 223 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	walk_fast_up
	step_end

CeladonPark_Gatehouse_EventScript_Attendant::
# 228 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	goto_if_questlog EventScript_ReleaseEnd
# 229 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	lock
# 230 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	faceplayer
# 231 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	specialvar VAR_RESULT, BugContest_GetEntryBlocker
# 232 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq CeladonPark_Gatehouse_EventScript_Attendant_2
# 237 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	compare VAR_RESULT, 2
	goto_if_eq CeladonPark_Gatehouse_EventScript_Attendant_5
# 242 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_Attendant_Text_2
# 243 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_Attendant_Text_3, MSGBOX_YESNO
# 244 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq CeladonPark_Gatehouse_EventScript_Attendant_8
CeladonPark_Gatehouse_EventScript_Attendant_7:
# 247 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	specialvar VAR_RESULT, BugContest_GetEntryBlocker
# 248 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	compare VAR_RESULT, 3
	goto_if_eq CeladonPark_Gatehouse_EventScript_Attendant_11
# 253 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	compare VAR_RESULT, 4
	goto_if_eq CeladonPark_Gatehouse_EventScript_Attendant_14
# 258 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	goto CeladonPark_Gatehouse_EventScript_ContestChooseMon
	return

CeladonPark_Gatehouse_EventScript_Attendant_2:
# 233 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_Attendant_Text_0
# 234 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	release
	end

CeladonPark_Gatehouse_EventScript_Attendant_5:
# 238 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_Attendant_Text_1
# 239 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	release
	end

CeladonPark_Gatehouse_EventScript_Attendant_8:
# 245 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	goto CeladonPark_Gatehouse_EventScript_ContestNo
	goto CeladonPark_Gatehouse_EventScript_Attendant_7

CeladonPark_Gatehouse_EventScript_Attendant_11:
# 249 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_Attendant_Text_4
# 250 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	release
	end

CeladonPark_Gatehouse_EventScript_Attendant_14:
# 254 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_Attendant_Text_5
# 255 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	release
	end


CeladonPark_Gatehouse_EventScript_ContestChooseMon::
# 262 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_ContestChooseMon_Text_0
# 263 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	special ChoosePartyMon
# 264 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitstate
# 265 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	compare VAR_0x8004, PARTY_SIZE
	goto_if_ge CeladonPark_Gatehouse_EventScript_ContestChooseMon_2
CeladonPark_Gatehouse_EventScript_ContestChooseMon_1:
# 268 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	specialvar VAR_RESULT, BugContest_CheckChosenMon
# 269 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq CeladonPark_Gatehouse_EventScript_ContestChooseMon_5
CeladonPark_Gatehouse_EventScript_ContestChooseMon_4:
# 273 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	compare VAR_RESULT, 2
	goto_if_eq CeladonPark_Gatehouse_EventScript_ContestChooseMon_8
CeladonPark_Gatehouse_EventScript_ContestChooseMon_7:
# 277 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_ContestChooseMon_Text_3
# 278 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	closemessage
# 279 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	special QuestLog_CutRecording
# 280 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	special BugContest_Start
# 281 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	playse SE_EXIT
# 282 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	warp MAP_CELADON_PARK_CONTEST, 12, 48
# 283 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitstate
	end

CeladonPark_Gatehouse_EventScript_ContestChooseMon_2:
# 266 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	goto CeladonPark_Gatehouse_EventScript_ContestNo
	goto CeladonPark_Gatehouse_EventScript_ContestChooseMon_1

CeladonPark_Gatehouse_EventScript_ContestChooseMon_5:
# 270 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_ContestChooseMon_Text_1
# 271 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	goto CeladonPark_Gatehouse_EventScript_ContestChooseMon
	goto CeladonPark_Gatehouse_EventScript_ContestChooseMon_4

CeladonPark_Gatehouse_EventScript_ContestChooseMon_8:
# 274 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_ContestChooseMon_Text_2
# 275 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	goto CeladonPark_Gatehouse_EventScript_ContestChooseMon
	goto CeladonPark_Gatehouse_EventScript_ContestChooseMon_7


CeladonPark_Gatehouse_EventScript_ContestNo::
# 288 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_ContestNo_Text_0
# 289 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	release
	end


CeladonPark_Gatehouse_EventScript_Judging::
# 295 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	lockall
# 296 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 297 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_Judging_Text_0
# 298 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	special BugContest_Judge
# 299 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	copyvar VAR_TEMP_1, VAR_RESULT
# 300 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	setvar VAR_0x8004, 3
# 301 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	special BugContest_BufferPlace
# 302 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_Judging_Text_1
# 305 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	setvar VAR_0x8004, 2
# 306 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	special BugContest_BufferPlace
# 307 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_Judging_Text_2
# 310 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	setvar VAR_0x8004, 1
# 311 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	special BugContest_BufferPlace
# 312 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_Judging_Text_3
# 313 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq CeladonPark_Gatehouse_EventScript_Judging_2
# 320 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	playse SE_APPLAUSE
# 321 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_Text_Winner
CeladonPark_Gatehouse_EventScript_Judging_1:
# 323 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	specialvar VAR_0x8009, BugContest_BufferPlayersMon
# 324 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	switch VAR_TEMP_1
# 325 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	case 1, CeladonPark_Gatehouse_EventScript_Judging_7
# 328 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	case 2, CeladonPark_Gatehouse_EventScript_Judging_8
# 331 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	case 3, CeladonPark_Gatehouse_EventScript_Judging_9
# 335 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	compare VAR_0x8009, 0
	goto_if_eq CeladonPark_Gatehouse_EventScript_Judging_15
# 338 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_Judging_Text_8
CeladonPark_Gatehouse_EventScript_Judging_14:
# 340 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_Judging_Text_9
# 341 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	giveitem ITEM_ORAN_BERRY
CeladonPark_Gatehouse_EventScript_Judging_5:
# 343 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 344 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	specialvar VAR_0x8009, BugContest_BufferPlayersMon
# 345 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	compare VAR_0x8009, 0
	goto_if_ne CeladonPark_Gatehouse_EventScript_Judging_12
CeladonPark_Gatehouse_EventScript_Judging_11:
# 364 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	setvar VAR_BUG_CONTEST_STATE, 0
# 365 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_Judging_Text_13
# 366 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	textcolor NPC_TEXT_COLOR_DEFAULT
# 367 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	releaseall
	end

CeladonPark_Gatehouse_EventScript_Judging_2:
# 314 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	message CeladonPark_Gatehouse_Text_Winner
# 315 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitmessage
# 316 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	playfanfare MUS_OBTAIN_BADGE
# 317 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitfanfare
# 318 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitbuttonpress
	goto CeladonPark_Gatehouse_EventScript_Judging_1

CeladonPark_Gatehouse_EventScript_Judging_7:
# 326 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_Judging_Text_4
# 327 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	giveitem ITEM_BOTTLE_CAP
	goto CeladonPark_Gatehouse_EventScript_Judging_5

CeladonPark_Gatehouse_EventScript_Judging_8:
# 329 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_Judging_Text_5
# 330 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	giveitem ITEM_NUGGET
	goto CeladonPark_Gatehouse_EventScript_Judging_5

CeladonPark_Gatehouse_EventScript_Judging_9:
# 332 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_Judging_Text_6
# 333 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	giveitem ITEM_SITRUS_BERRY
	goto CeladonPark_Gatehouse_EventScript_Judging_5

CeladonPark_Gatehouse_EventScript_Judging_12:
# 346 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_Judging_Text_10
# 347 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	compare VAR_0x8009, 2
	goto_if_eq CeladonPark_Gatehouse_EventScript_Judging_19
CeladonPark_Gatehouse_EventScript_Judging_18:
# 350 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_Judging_Text_12, MSGBOX_YESNO
# 351 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq CeladonPark_Gatehouse_EventScript_Judging_21
	goto CeladonPark_Gatehouse_EventScript_Judging_11

CeladonPark_Gatehouse_EventScript_Judging_15:
# 336 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_Judging_Text_7
	goto CeladonPark_Gatehouse_EventScript_Judging_14

CeladonPark_Gatehouse_EventScript_Judging_19:
# 348 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_Judging_Text_11
	goto CeladonPark_Gatehouse_EventScript_Judging_18

CeladonPark_Gatehouse_EventScript_Judging_21:
# 352 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	closemessage
# 353 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	fadescreen FADE_TO_BLACK
# 354 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	compare VAR_0x8009, 2
	goto_if_eq CeladonPark_Gatehouse_EventScript_Judging_23
# 358 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	call EventScript_GetGiftMonPartySlot
# 359 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	special ChangePokemonNickname
# 360 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitstate
	goto CeladonPark_Gatehouse_EventScript_Judging_11

CeladonPark_Gatehouse_EventScript_Judging_23:
# 355 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	special ChangeBoxPokemonNickname
# 356 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	waitstate
	goto CeladonPark_Gatehouse_EventScript_Judging_11


CeladonPark_Gatehouse_EventScript_OldMan::
# 377 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	lock
# 378 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	faceplayer
# 379 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	msgbox CeladonPark_Gatehouse_EventScript_OldMan_Text_0
# 380 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	release
	end


CeladonPark_Gatehouse_EventScript_Tory_Text_0:
# 40 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "Back home in HOENN, I had two\n"
	.string "friends who never gave up on me.\p"
	.string "One had red ears and one had blue,\n"
	.string "and sparks flew whenever they\l"
	.string "played.\p"
	.string "But we got separated…\p"
	.string "I wish I weren't so scared. Then\n"
	.string "maybe I could go and find them.$"

CeladonPark_Gatehouse_EventScript_Tory_Text_1:
# 42 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "TORY: One had red ears and one had\n"
	.string "blue…\p"
	.string "I hope they're still together.$"

CeladonPark_Gatehouse_EventScript_Tory_Text_2:
# 46 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "TORY: Those red ears… I know\n"
	.string "you!\p"
	.string "But where's your friend? You two\n"
	.string "were never apart.$"

CeladonPark_Gatehouse_EventScript_Tory_Text_3:
# 48 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "TORY: Those blue ears… I know\n"
	.string "you!\p"
	.string "But where's your friend? You two\n"
	.string "were never apart.$"

CeladonPark_Gatehouse_EventScript_Tory_Text_4:
# 53 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "PLUSLE and MINUN are looking at\n"
	.string "TORY.\p"
	.string "But you need another POKéMON that\n"
	.string "can battle before you give them\l"
	.string "away.$"

CeladonPark_Gatehouse_EventScript_ToryAsk_Text_0:
# 71 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "PLUSLE and MINUN are looking at\n"
	.string "TORY.\p"
	.string "Give them to TORY? They will stay\n"
	.string "with him for good.$"

CeladonPark_Gatehouse_EventScript_ToryAsk_Text_1:
# 77 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "One of them is holding something\n"
	.string "that can't be put in the BAG.$"

CeladonPark_Gatehouse_EventScript_ToryScene_Text_0:
# 93 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "What they were holding went back\n"
	.string "into the BAG.$"

CeladonPark_Gatehouse_EventScript_ToryScene_Text_1:
# 129 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "TORY: Huh? Those sparks… It's you!$"

CeladonPark_Gatehouse_EventScript_ToryScene_Text_2:
# 138 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "TORY: W-wait! Don't come any\n"
	.string "closer!$"

CeladonPark_Gatehouse_EventScript_ToryScene_Text_3:
# 157 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "TORY: …You're cheering? For me?\p"
	.string "You came all this way, and I'm\n"
	.string "still…$"

CeladonPark_Gatehouse_EventScript_ToryScene_Text_4:
# 162 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "TORY: No. I'm not running this time.$"

CeladonPark_Gatehouse_EventScript_ToryScene_Text_5:
# 177 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "TORY: Ha ha! Hey, that tickles!\p"
	.string "I'm not scared… I'm not scared\n"
	.string "anymore!$"

CeladonPark_Gatehouse_EventScript_ToryScene_Text_6:
# 190 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "TORY: Thank you, {PLAYER}!\p"
	.string "PLUSLE, MINUN, come on! Let's go\n"
	.string "and play in the park!$"

CeladonPark_Gatehouse_EventScript_Attendant_Text_0:
# 233 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "Welcome to CELADON PARK! We're\n"
	.string "open day and night, so please\l"
	.string "take your time.\p"
	.string "Our BUG-CATCHING CONTEST is held\n"
	.string "once a day, while the sun is up.$"

CeladonPark_Gatehouse_EventScript_Attendant_Text_1:
# 238 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "Thank you for taking part in today's\n"
	.string "BUG-CATCHING CONTEST!\p"
	.string "Please come back tomorrow for the\n"
	.string "next one.$"

CeladonPark_Gatehouse_EventScript_Attendant_Text_2:
# 242 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "Welcome to CELADON PARK's\n"
	.string "BUG-CATCHING CONTEST!\p"
	.string "You get one POKéMON, 20 SAFARI\n"
	.string "BALLS and 10 minutes.\p"
	.string "Catch the best BUG POKéMON you can\n"
	.string "find!\p"
	.string "The healthier it is, the better it\n"
	.string "scores.$"

CeladonPark_Gatehouse_EventScript_Attendant_Text_3:
# 243 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "Would you like to enter?$"

CeladonPark_Gatehouse_EventScript_Attendant_Text_4:
# 249 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "Oh dear… Your party and your PC\n"
	.string "BOXES are full.\p"
	.string "Please make room for the POKéMON\n"
	.string "you catch, then come back.$"

CeladonPark_Gatehouse_EventScript_Attendant_Text_5:
# 254 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "Oh dear… Your BAG is full.\p"
	.string "Please make room for a prize, then\n"
	.string "come back.$"

CeladonPark_Gatehouse_EventScript_ContestChooseMon_Text_0:
# 262 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "Which POKéMON will you take with\n"
	.string "you?$"

CeladonPark_Gatehouse_EventScript_ContestChooseMon_Text_1:
# 270 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "An EGG can't catch any bugs, I'm\n"
	.string "afraid.$"

CeladonPark_Gatehouse_EventScript_ContestChooseMon_Text_2:
# 274 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "{STR_VAR_1} has fainted. It should\nrest first.$"

CeladonPark_Gatehouse_EventScript_ContestChooseMon_Text_3:
# 277 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "We'll look after your other POKéMON\n"
	.string "and your BAG until you're back.\p"
	.string "Here are your 20 SAFARI BALLS.\p"
	.string "Ready? Good luck!$"

CeladonPark_Gatehouse_EventScript_ContestNo_Text_0:
# 288 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "All right. Enjoy the park!$"

CeladonPark_Gatehouse_EventScript_Judging_Text_0:
# 297 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "Welcome back! Your POKéMON are all\n"
	.string "here and well.\p"
	.string "Now, the results of today's\n"
	.string "BUG-CATCHING CONTEST!$"

CeladonPark_Gatehouse_EventScript_Judging_Text_1:
# 302 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "In third place, with {STR_VAR_3} points…\p"
	.string "{STR_VAR_1} with\n"
	.string "{STR_VAR_2}!$"

CeladonPark_Gatehouse_EventScript_Judging_Text_2:
# 307 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "In second place, with {STR_VAR_3} points…\p"
	.string "{STR_VAR_1} with\n"
	.string "{STR_VAR_2}!$"

CeladonPark_Gatehouse_EventScript_Judging_Text_3:
# 312 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "And the winner, with {STR_VAR_3} points…$"

CeladonPark_Gatehouse_EventScript_Judging_Text_4:
# 326 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "Congratulations, {PLAYER}!\p"
	.string "First prize is a BOTTLE CAP!\p"
	.string "Use it to raise one of a POKéMON's\n"
	.string "IVs to 31.$"

CeladonPark_Gatehouse_EventScript_Judging_Text_5:
# 329 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "Well done, {PLAYER}! So close!\p"
	.string "Second prize is a NUGGET.$"

CeladonPark_Gatehouse_EventScript_Judging_Text_6:
# 332 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "Well done, {PLAYER}!\p"
	.string "Third prize is a SITRUS BERRY.$"

CeladonPark_Gatehouse_EventScript_Judging_Text_7:
# 336 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "You didn't bring back a bug? They\n"
	.string "can be hard to catch!$"

CeladonPark_Gatehouse_EventScript_Judging_Text_8:
# 338 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "Your {STR_VAR_1} scored {STR_VAR_2} points.\nBetter luck next time!$"

CeladonPark_Gatehouse_EventScript_Judging_Text_9:
# 340 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "Please take this ORAN BERRY as\n"
	.string "thanks for entering.$"

CeladonPark_Gatehouse_EventScript_Judging_Text_10:
# 346 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "The {STR_VAR_1} you caught is\nyours to keep.$"

CeladonPark_Gatehouse_EventScript_Judging_Text_11:
# 348 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "Your party is full, so we've sent it\n"
	.string "to your PC.$"

CeladonPark_Gatehouse_EventScript_Judging_Text_12:
# 350 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "Would you like to give it a nickname?$"

CeladonPark_Gatehouse_EventScript_Judging_Text_13:
# 365 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "Thank you for taking part. We hope\n"
	.string "to see you again!$"

CeladonPark_Gatehouse_EventScript_OldMan_Text_0:
# 379 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "I walk around the pond every single\n"
	.string "day. Then I sit down here for\l"
	.string "twice as long.$"

CeladonPark_Gatehouse_Text_ToryAfraid::
# 67 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "TORY: Oh! You're a TRAINER… Your\n"
	.string "POKéMON won't come out, will\l"
	.string "they?\p"
	.string "…Sorry. I like POKéMON. I really\n"
	.string "do.\p"
	.string "But when I was little, I got caught\n"
	.string "in a stampede. Now I freeze up\l"
	.string "whenever one gets close.$"

CeladonPark_Gatehouse_Text_Winner::
# 371 "data/maps/CeladonPark_Gatehouse/scripts.pory"
	.string "{STR_VAR_1} with\n"
	.string "{STR_VAR_2}!$"
