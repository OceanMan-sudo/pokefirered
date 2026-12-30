MtMoon_Square_MapScripts::
# 13 "data/maps/MtMoon_Square/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, MtMoon_Square_MapScripts_MAP_SCRIPT_ON_TRANSITION
	.byte 0

MtMoon_Square_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 14 "data/maps/MtMoon_Square/scripts.pory"
	setflag FLAG_TEMP_2
# 15 "data/maps/MtMoon_Square/scripts.pory"
	setflag FLAG_TEMP_3
# 16 "data/maps/MtMoon_Square/scripts.pory"
	setflag FLAG_TEMP_4
# 17 "data/maps/MtMoon_Square/scripts.pory"
	setflag FLAG_TEMP_5
# 18 "data/maps/MtMoon_Square/scripts.pory"
	compare VAR_JIRACHI_QUEST, 2
	goto_if_ge MtMoon_Square_MapScripts_MAP_SCRIPT_ON_TRANSITION_1
	return

MtMoon_Square_MapScripts_MAP_SCRIPT_ON_TRANSITION_1:
# 19 "data/maps/MtMoon_Square/scripts.pory"
	specialvar VAR_RESULT, IsNightForEvents
# 20 "data/maps/MtMoon_Square/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq MtMoon_Square_MapScripts_MAP_SCRIPT_ON_TRANSITION_3
	return

MtMoon_Square_MapScripts_MAP_SCRIPT_ON_TRANSITION_3:
# 21 "data/maps/MtMoon_Square/scripts.pory"
	clearflag FLAG_TEMP_2
# 22 "data/maps/MtMoon_Square/scripts.pory"
	clearflag FLAG_TEMP_3
# 23 "data/maps/MtMoon_Square/scripts.pory"
	clearflag FLAG_TEMP_4
	return


MtMoon_Square_EventScript_Sign::
# 30 "data/maps/MtMoon_Square/scripts.pory"
	msgbox MtMoon_Square_EventScript_Sign_Text_0, MSGBOX_SIGN
	end


MtMoon_Square_EventScript_ReadyGate::
# 35 "data/maps/MtMoon_Square/scripts.pory"
	setvar VAR_TEMP_1, 0
# 36 "data/maps/MtMoon_Square/scripts.pory"
	compare VAR_JIRACHI_QUEST, 2
	goto_if_ge MtMoon_Square_EventScript_ReadyGate_2
# 39 "data/maps/MtMoon_Square/scripts.pory"
	specialvar VAR_RESULT, IsNightForEvents
# 40 "data/maps/MtMoon_Square/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq MtMoon_Square_EventScript_ReadyGate_5
# 43 "data/maps/MtMoon_Square/scripts.pory"
	setvar VAR_TEMP_1, 2
	end

MtMoon_Square_EventScript_ReadyGate_2:
	end

MtMoon_Square_EventScript_ReadyGate_5:
	end


MtMoon_Square_EventScript_Gate::
# 48 "data/maps/MtMoon_Square/scripts.pory"
	lockall
# 49 "data/maps/MtMoon_Square/scripts.pory"
	setvar VAR_TEMP_1, 0
# 50 "data/maps/MtMoon_Square/scripts.pory"
	special QuestLog_CutRecording
# 51 "data/maps/MtMoon_Square/scripts.pory"
	call MtMoon_Square_EventScript_StepInside
# 52 "data/maps/MtMoon_Square/scripts.pory"
	delay 30
# 53 "data/maps/MtMoon_Square/scripts.pory"
	special SpawnCameraObject
# 54 "data/maps/MtMoon_Square/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, MtMoon_Square_Movement_CameraToPond
# 55 "data/maps/MtMoon_Square/scripts.pory"
	waitmovement 0
# 56 "data/maps/MtMoon_Square/scripts.pory"
	delay 30
# 57 "data/maps/MtMoon_Square/scripts.pory"
	call MtMoon_Square_EventScript_JirachiComesDown
# 58 "data/maps/MtMoon_Square/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterUp
# 59 "data/maps/MtMoon_Square/scripts.pory"
	applymovement 4, MtMoon_Square_Movement_JirachiCircles
# 60 "data/maps/MtMoon_Square/scripts.pory"
	waitmovement 4
# 61 "data/maps/MtMoon_Square/scripts.pory"
	playmoncry SPECIES_JIRACHI, CRY_MODE_NORMAL
# 62 "data/maps/MtMoon_Square/scripts.pory"
	waitmoncry
# 63 "data/maps/MtMoon_Square/scripts.pory"
	delay 20
# 64 "data/maps/MtMoon_Square/scripts.pory"
	playse SE_M_MORNING_SUN
# 65 "data/maps/MtMoon_Square/scripts.pory"
	applymovement 4, MtMoon_Square_Movement_JirachiFliesOff
# 66 "data/maps/MtMoon_Square/scripts.pory"
	waitmovement 0
# 67 "data/maps/MtMoon_Square/scripts.pory"
	removeobject 4
# 68 "data/maps/MtMoon_Square/scripts.pory"
	setflag FLAG_TEMP_5
# 69 "data/maps/MtMoon_Square/scripts.pory"
	delay 30
# 70 "data/maps/MtMoon_Square/scripts.pory"
	msgbox MtMoon_Square_EventScript_Gate_Text_0
# 71 "data/maps/MtMoon_Square/scripts.pory"
	closemessage
# 72 "data/maps/MtMoon_Square/scripts.pory"
	delay 20
# 73 "data/maps/MtMoon_Square/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, MtMoon_Square_Movement_CameraToFlowers
# 74 "data/maps/MtMoon_Square/scripts.pory"
	waitmovement 0
# 75 "data/maps/MtMoon_Square/scripts.pory"
	delay 20
# 76 "data/maps/MtMoon_Square/scripts.pory"
	clearflag FLAG_TEMP_2
# 77 "data/maps/MtMoon_Square/scripts.pory"
	playse SE_LEDGE
# 78 "data/maps/MtMoon_Square/scripts.pory"
	addobject 1
# 79 "data/maps/MtMoon_Square/scripts.pory"
	applymovement 1, MtMoon_Square_Movement_ClefairyHop
# 80 "data/maps/MtMoon_Square/scripts.pory"
	waitmovement 0
# 81 "data/maps/MtMoon_Square/scripts.pory"
	clearflag FLAG_TEMP_3
# 82 "data/maps/MtMoon_Square/scripts.pory"
	playse SE_LEDGE
# 83 "data/maps/MtMoon_Square/scripts.pory"
	addobject 2
# 84 "data/maps/MtMoon_Square/scripts.pory"
	applymovement 2, MtMoon_Square_Movement_ClefairyHop
# 85 "data/maps/MtMoon_Square/scripts.pory"
	waitmovement 0
# 86 "data/maps/MtMoon_Square/scripts.pory"
	clearflag FLAG_TEMP_4
# 87 "data/maps/MtMoon_Square/scripts.pory"
	playse SE_LEDGE
# 88 "data/maps/MtMoon_Square/scripts.pory"
	addobject 3
# 89 "data/maps/MtMoon_Square/scripts.pory"
	applymovement 3, MtMoon_Square_Movement_ClefairyHop
# 90 "data/maps/MtMoon_Square/scripts.pory"
	waitmovement 0
# 91 "data/maps/MtMoon_Square/scripts.pory"
	playmoncry SPECIES_CLEFAIRY, CRY_MODE_NORMAL
# 92 "data/maps/MtMoon_Square/scripts.pory"
	waitmoncry
# 93 "data/maps/MtMoon_Square/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, MtMoon_Square_Movement_CameraFromFlowers
# 94 "data/maps/MtMoon_Square/scripts.pory"
	waitmovement 0
# 95 "data/maps/MtMoon_Square/scripts.pory"
	special RemoveCameraObject
# 96 "data/maps/MtMoon_Square/scripts.pory"
	setvar VAR_JIRACHI_QUEST, 2
# 97 "data/maps/MtMoon_Square/scripts.pory"
	msgbox MtMoon_Square_EventScript_Gate_Text_1
# 98 "data/maps/MtMoon_Square/scripts.pory"
	closemessage
# 99 "data/maps/MtMoon_Square/scripts.pory"
	releaseall
	end


MtMoon_Square_EventScript_StepInside::
# 105 "data/maps/MtMoon_Square/scripts.pory"
	getplayerxy VAR_0x8004, VAR_0x8005
# 106 "data/maps/MtMoon_Square/scripts.pory"
	switch VAR_0x8004
# 107 "data/maps/MtMoon_Square/scripts.pory"
	case 12, MtMoon_Square_EventScript_StepInside_3
# 108 "data/maps/MtMoon_Square/scripts.pory"
	case 13, MtMoon_Square_EventScript_StepInside_4
# 109 "data/maps/MtMoon_Square/scripts.pory"
	case 14, MtMoon_Square_EventScript_StepInside_5
MtMoon_Square_EventScript_StepInside_1:
# 111 "data/maps/MtMoon_Square/scripts.pory"
	waitmovement 0
	return

MtMoon_Square_EventScript_StepInside_3:
# 107 "data/maps/MtMoon_Square/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, MtMoon_Square_Movement_InFromLeft
	goto MtMoon_Square_EventScript_StepInside_1

MtMoon_Square_EventScript_StepInside_4:
# 108 "data/maps/MtMoon_Square/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, MtMoon_Square_Movement_In
	goto MtMoon_Square_EventScript_StepInside_1

MtMoon_Square_EventScript_StepInside_5:
# 109 "data/maps/MtMoon_Square/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, MtMoon_Square_Movement_InFromRight
	goto MtMoon_Square_EventScript_StepInside_1


MtMoon_Square_EventScript_JirachiComesDown::
# 117 "data/maps/MtMoon_Square/scripts.pory"
	call MtMoon_Square_EventScript_JirachiAppears
# 118 "data/maps/MtMoon_Square/scripts.pory"
	applymovement 4, MtMoon_Square_Movement_JirachiToPlayer
# 119 "data/maps/MtMoon_Square/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, MtMoon_Square_Movement_CameraFromPond
# 120 "data/maps/MtMoon_Square/scripts.pory"
	waitmovement OBJ_EVENT_ID_CAMERA
# 121 "data/maps/MtMoon_Square/scripts.pory"
	waitmovement 4
	return


MtMoon_Square_EventScript_JirachiAppears::
# 126 "data/maps/MtMoon_Square/scripts.pory"
	playse SE_M_MOONLIGHT
# 127 "data/maps/MtMoon_Square/scripts.pory"
	clearflag FLAG_TEMP_5
# 128 "data/maps/MtMoon_Square/scripts.pory"
	addobject 4
# 129 "data/maps/MtMoon_Square/scripts.pory"
	applymovement 4, MtMoon_Square_Movement_JirachiAppears
# 130 "data/maps/MtMoon_Square/scripts.pory"
	waitmovement 0
# 131 "data/maps/MtMoon_Square/scripts.pory"
	playmoncry SPECIES_JIRACHI, CRY_MODE_ENCOUNTER
# 132 "data/maps/MtMoon_Square/scripts.pory"
	waitmoncry
# 133 "data/maps/MtMoon_Square/scripts.pory"
	delay 20
	return


MtMoon_Square_EventScript_AfterFinishedNote::
# 140 "data/maps/MtMoon_Square/scripts.pory"
	call MtMoon_Square_EventScript_WishesToGo
# 141 "data/maps/MtMoon_Square/scripts.pory"
	goto_if_set FLAG_JIRACHI_TOLD_WISH_LEFT, MtMoon_Square_EventScript_AfterFinishedNote_4
MtMoon_Square_EventScript_AfterFinishedNote_1:
# 144 "data/maps/MtMoon_Square/scripts.pory"
	release
	end

MtMoon_Square_EventScript_AfterFinishedNote_2:
# 142 "data/maps/MtMoon_Square/scripts.pory"
	goto MtMoon_Square_EventScript_WishesCameTrue
	goto MtMoon_Square_EventScript_AfterFinishedNote_1

MtMoon_Square_EventScript_AfterFinishedNote_3:
# 141 "data/maps/MtMoon_Square/scripts.pory"
	goto_if_set FLAG_JIRACHI_TOLD_WISH_BOTTOM, MtMoon_Square_EventScript_AfterFinishedNote_2
	goto MtMoon_Square_EventScript_AfterFinishedNote_1

MtMoon_Square_EventScript_AfterFinishedNote_4:
# 141 "data/maps/MtMoon_Square/scripts.pory"
	goto_if_set FLAG_JIRACHI_TOLD_WISH_RIGHT, MtMoon_Square_EventScript_AfterFinishedNote_3
	goto MtMoon_Square_EventScript_AfterFinishedNote_1


MtMoon_Square_EventScript_WishesCameTrue::
# 149 "data/maps/MtMoon_Square/scripts.pory"
	lockall
# 150 "data/maps/MtMoon_Square/scripts.pory"
	specialvar VAR_RESULT, HasRoomForGiftMon
# 151 "data/maps/MtMoon_Square/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq MtMoon_Square_EventScript_WishesCameTrue_2
# 157 "data/maps/MtMoon_Square/scripts.pory"
	closemessage
# 158 "data/maps/MtMoon_Square/scripts.pory"
	special QuestLog_CutRecording
# 159 "data/maps/MtMoon_Square/scripts.pory"
	playmoncry SPECIES_CLEFAIRY, CRY_MODE_NORMAL
# 160 "data/maps/MtMoon_Square/scripts.pory"
	applymovement VAR_LAST_TALKED, MtMoon_Square_Movement_ClefairyDance
# 161 "data/maps/MtMoon_Square/scripts.pory"
	waitmovement 0
# 162 "data/maps/MtMoon_Square/scripts.pory"
	waitmoncry
# 163 "data/maps/MtMoon_Square/scripts.pory"
	getplayerxy VAR_0x8004, VAR_0x8005
# 164 "data/maps/MtMoon_Square/scripts.pory"
	compare VAR_LAST_TALKED, 1
	goto_if_eq MtMoon_Square_EventScript_WishesCameTrue_5
# 172 "data/maps/MtMoon_Square/scripts.pory"
	compare VAR_LAST_TALKED, 2
	goto_if_eq MtMoon_Square_EventScript_WishesCameTrue_6
# 181 "data/maps/MtMoon_Square/scripts.pory"
	compare VAR_0x8005, 15
	goto_if_eq MtMoon_Square_EventScript_WishesCameTrue_24
# 183 "data/maps/MtMoon_Square/scripts.pory"
	compare VAR_0x8004, 12
	goto_if_eq MtMoon_Square_EventScript_WishesCameTrue_25
# 185 "data/maps/MtMoon_Square/scripts.pory"
	compare VAR_0x8004, 14
	goto_if_eq MtMoon_Square_EventScript_WishesCameTrue_26
MtMoon_Square_EventScript_WishesCameTrue_4:
# 189 "data/maps/MtMoon_Square/scripts.pory"
	waitmovement 0
# 190 "data/maps/MtMoon_Square/scripts.pory"
	compare VAR_LAST_TALKED, 3
	goto_if_eq MtMoon_Square_EventScript_WishesCameTrue_11
# 194 "data/maps/MtMoon_Square/scripts.pory"
	applymovement VAR_LAST_TALKED, MtMoon_Square_Movement_ClefairyBack
MtMoon_Square_EventScript_WishesCameTrue_10:
# 196 "data/maps/MtMoon_Square/scripts.pory"
	waitmovement 0
# 197 "data/maps/MtMoon_Square/scripts.pory"
	special SpawnCameraObject
# 198 "data/maps/MtMoon_Square/scripts.pory"
	compare VAR_LAST_TALKED, 1
	goto_if_eq MtMoon_Square_EventScript_WishesCameTrue_31
# 200 "data/maps/MtMoon_Square/scripts.pory"
	compare VAR_LAST_TALKED, 2
	goto_if_eq MtMoon_Square_EventScript_WishesCameTrue_32
# 203 "data/maps/MtMoon_Square/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, MtMoon_Square_Movement_CameraToPond
MtMoon_Square_EventScript_WishesCameTrue_30:
# 205 "data/maps/MtMoon_Square/scripts.pory"
	waitmovement 0
# 206 "data/maps/MtMoon_Square/scripts.pory"
	delay 30
# 207 "data/maps/MtMoon_Square/scripts.pory"
	call MtMoon_Square_EventScript_JirachiAppears
# 208 "data/maps/MtMoon_Square/scripts.pory"
	compare VAR_LAST_TALKED, 1
	goto_if_eq MtMoon_Square_EventScript_WishesCameTrue_37
# 211 "data/maps/MtMoon_Square/scripts.pory"
	compare VAR_LAST_TALKED, 2
	goto_if_eq MtMoon_Square_EventScript_WishesCameTrue_38
# 215 "data/maps/MtMoon_Square/scripts.pory"
	applymovement 4, MtMoon_Square_Movement_JirachiToPlayer
# 216 "data/maps/MtMoon_Square/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, MtMoon_Square_Movement_CameraFromPond
MtMoon_Square_EventScript_WishesCameTrue_36:
# 218 "data/maps/MtMoon_Square/scripts.pory"
	waitmovement OBJ_EVENT_ID_CAMERA
# 219 "data/maps/MtMoon_Square/scripts.pory"
	waitmovement 4
# 220 "data/maps/MtMoon_Square/scripts.pory"
	special RemoveCameraObject
# 221 "data/maps/MtMoon_Square/scripts.pory"
	applymovement 4, MtMoon_Square_Movement_JirachiHop
# 222 "data/maps/MtMoon_Square/scripts.pory"
	waitmovement 0
# 223 "data/maps/MtMoon_Square/scripts.pory"
	playmoncry SPECIES_JIRACHI, CRY_MODE_NORMAL
# 224 "data/maps/MtMoon_Square/scripts.pory"
	msgbox MtMoon_Square_EventScript_WishesCameTrue_Text_1
# 225 "data/maps/MtMoon_Square/scripts.pory"
	waitmoncry
# 226 "data/maps/MtMoon_Square/scripts.pory"
	msgbox MtMoon_Square_EventScript_WishesCameTrue_Text_2
# 227 "data/maps/MtMoon_Square/scripts.pory"
	closemessage
# 228 "data/maps/MtMoon_Square/scripts.pory"
	setvar VAR_JIRACHI_QUEST, 3
# 229 "data/maps/MtMoon_Square/scripts.pory"
	applymovement 4, MtMoon_Square_Movement_JirachiHop
# 230 "data/maps/MtMoon_Square/scripts.pory"
	waitmovement 0
# 231 "data/maps/MtMoon_Square/scripts.pory"
	playse SE_BALL_OPEN
# 232 "data/maps/MtMoon_Square/scripts.pory"
	removeobject 4
# 233 "data/maps/MtMoon_Square/scripts.pory"
	setflag FLAG_TEMP_5
# 234 "data/maps/MtMoon_Square/scripts.pory"
	delay 20
# 235 "data/maps/MtMoon_Square/scripts.pory"
	givemon SPECIES_JIRACHI, 5
# 236 "data/maps/MtMoon_Square/scripts.pory"
	copyvar VAR_0x8009, VAR_RESULT
# 237 "data/maps/MtMoon_Square/scripts.pory"
	playfanfare MUS_OBTAIN_KEY_ITEM
# 238 "data/maps/MtMoon_Square/scripts.pory"
	message MtMoon_Square_Text_ReceivedJirachi
# 239 "data/maps/MtMoon_Square/scripts.pory"
	waitmessage
# 240 "data/maps/MtMoon_Square/scripts.pory"
	waitfanfare
# 241 "data/maps/MtMoon_Square/scripts.pory"
	bufferspeciesname STR_VAR_1, SPECIES_JIRACHI
# 242 "data/maps/MtMoon_Square/scripts.pory"
	msgbox Text_GiveNicknameToThisMon, MSGBOX_YESNO
# 243 "data/maps/MtMoon_Square/scripts.pory"
	copyvar VAR_0x800A, VAR_RESULT
# 244 "data/maps/MtMoon_Square/scripts.pory"
	closemessage
# 245 "data/maps/MtMoon_Square/scripts.pory"
	compare VAR_0x8009, 0
	goto_if_eq MtMoon_Square_EventScript_WishesCameTrue_43
# 251 "data/maps/MtMoon_Square/scripts.pory"
	compare VAR_0x800A, YES
	goto_if_eq MtMoon_Square_EventScript_WishesCameTrue_49
MtMoon_Square_EventScript_WishesCameTrue_48:
# 257 "data/maps/MtMoon_Square/scripts.pory"
	setvar VAR_TEMP_1, SPECIES_JIRACHI
# 258 "data/maps/MtMoon_Square/scripts.pory"
	call EventScript_TransferredToPC
# 259 "data/maps/MtMoon_Square/scripts.pory"
	setvar VAR_TEMP_1, 0
# 260 "data/maps/MtMoon_Square/scripts.pory"
	closemessage
MtMoon_Square_EventScript_WishesCameTrue_42:
# 262 "data/maps/MtMoon_Square/scripts.pory"
	releaseall
	end

MtMoon_Square_EventScript_WishesCameTrue_2:
# 152 "data/maps/MtMoon_Square/scripts.pory"
	msgbox MtMoon_Square_EventScript_WishesCameTrue_Text_0
# 153 "data/maps/MtMoon_Square/scripts.pory"
	closemessage
# 154 "data/maps/MtMoon_Square/scripts.pory"
	releaseall
	end

MtMoon_Square_EventScript_WishesCameTrue_5:
# 165 "data/maps/MtMoon_Square/scripts.pory"
	compare VAR_0x8005, 10
	goto_if_eq MtMoon_Square_EventScript_WishesCameTrue_14
# 167 "data/maps/MtMoon_Square/scripts.pory"
	compare VAR_0x8005, 11
	goto_if_eq MtMoon_Square_EventScript_WishesCameTrue_15
# 170 "data/maps/MtMoon_Square/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, MtMoon_Square_Movement_SideFromBelow
	goto MtMoon_Square_EventScript_WishesCameTrue_4

MtMoon_Square_EventScript_WishesCameTrue_6:
# 173 "data/maps/MtMoon_Square/scripts.pory"
	compare VAR_0x8005, 10
	goto_if_eq MtMoon_Square_EventScript_WishesCameTrue_19
# 175 "data/maps/MtMoon_Square/scripts.pory"
	compare VAR_0x8005, 11
	goto_if_eq MtMoon_Square_EventScript_WishesCameTrue_20
# 178 "data/maps/MtMoon_Square/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, MtMoon_Square_Movement_SideFromBelow
	goto MtMoon_Square_EventScript_WishesCameTrue_4

MtMoon_Square_EventScript_WishesCameTrue_11:
# 192 "data/maps/MtMoon_Square/scripts.pory"
	applymovement 3, MtMoon_Square_Movement_ClefairyAside
	goto MtMoon_Square_EventScript_WishesCameTrue_10

MtMoon_Square_EventScript_WishesCameTrue_14:
# 166 "data/maps/MtMoon_Square/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, MtMoon_Square_Movement_LeftFromAbove
	goto MtMoon_Square_EventScript_WishesCameTrue_4

MtMoon_Square_EventScript_WishesCameTrue_15:
# 168 "data/maps/MtMoon_Square/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, MtMoon_Square_Movement_LeftFromSide
	goto MtMoon_Square_EventScript_WishesCameTrue_4

MtMoon_Square_EventScript_WishesCameTrue_19:
# 174 "data/maps/MtMoon_Square/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, MtMoon_Square_Movement_RightFromAbove
	goto MtMoon_Square_EventScript_WishesCameTrue_4

MtMoon_Square_EventScript_WishesCameTrue_20:
# 176 "data/maps/MtMoon_Square/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, MtMoon_Square_Movement_RightFromSide
	goto MtMoon_Square_EventScript_WishesCameTrue_4

MtMoon_Square_EventScript_WishesCameTrue_24:
# 182 "data/maps/MtMoon_Square/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, MtMoon_Square_Movement_BottomFromAbove
	goto MtMoon_Square_EventScript_WishesCameTrue_4

MtMoon_Square_EventScript_WishesCameTrue_25:
# 184 "data/maps/MtMoon_Square/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, MtMoon_Square_Movement_BottomFromLeft
	goto MtMoon_Square_EventScript_WishesCameTrue_4

MtMoon_Square_EventScript_WishesCameTrue_26:
# 186 "data/maps/MtMoon_Square/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, MtMoon_Square_Movement_BottomFromRight
	goto MtMoon_Square_EventScript_WishesCameTrue_4

MtMoon_Square_EventScript_WishesCameTrue_31:
# 199 "data/maps/MtMoon_Square/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, MtMoon_Square_Movement_CameraLeftToPond
	goto MtMoon_Square_EventScript_WishesCameTrue_30

MtMoon_Square_EventScript_WishesCameTrue_32:
# 201 "data/maps/MtMoon_Square/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, MtMoon_Square_Movement_CameraRightToPond
	goto MtMoon_Square_EventScript_WishesCameTrue_30

MtMoon_Square_EventScript_WishesCameTrue_37:
# 209 "data/maps/MtMoon_Square/scripts.pory"
	applymovement 4, MtMoon_Square_Movement_JirachiToLeft
# 210 "data/maps/MtMoon_Square/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, MtMoon_Square_Movement_CameraLeftFromPond
	goto MtMoon_Square_EventScript_WishesCameTrue_36

MtMoon_Square_EventScript_WishesCameTrue_38:
# 212 "data/maps/MtMoon_Square/scripts.pory"
	applymovement 4, MtMoon_Square_Movement_JirachiToRight
# 213 "data/maps/MtMoon_Square/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, MtMoon_Square_Movement_CameraRightFromPond
	goto MtMoon_Square_EventScript_WishesCameTrue_36

MtMoon_Square_EventScript_WishesCameTrue_43:
# 246 "data/maps/MtMoon_Square/scripts.pory"
	compare VAR_0x800A, YES
	goto_if_eq MtMoon_Square_EventScript_WishesCameTrue_46
	goto MtMoon_Square_EventScript_WishesCameTrue_42

MtMoon_Square_EventScript_WishesCameTrue_46:
# 247 "data/maps/MtMoon_Square/scripts.pory"
	call EventScript_GetGiftMonPartySlot
# 248 "data/maps/MtMoon_Square/scripts.pory"
	call EventScript_ChangePokemonNickname
	goto MtMoon_Square_EventScript_WishesCameTrue_42

MtMoon_Square_EventScript_WishesCameTrue_49:
# 252 "data/maps/MtMoon_Square/scripts.pory"
	fadescreen FADE_TO_BLACK
# 253 "data/maps/MtMoon_Square/scripts.pory"
	special ChangeBoxPokemonNickname
# 254 "data/maps/MtMoon_Square/scripts.pory"
	waitstate
# 255 "data/maps/MtMoon_Square/scripts.pory"
	lockall
	goto MtMoon_Square_EventScript_WishesCameTrue_48


MtMoon_Square_EventScript_ClefairyLeft::
# 270 "data/maps/MtMoon_Square/scripts.pory"
	lock
# 271 "data/maps/MtMoon_Square/scripts.pory"
	faceplayer
# 272 "data/maps/MtMoon_Square/scripts.pory"
	call MtMoon_Square_EventScript_ClefairyNote
# 273 "data/maps/MtMoon_Square/scripts.pory"
	compare VAR_JIRACHI_QUEST, 3
	goto_if_eq MtMoon_Square_EventScript_ClefairyLeft_2
# 275 "data/maps/MtMoon_Square/scripts.pory"
	goto_if_set FLAG_JIRACHI_WISH_LEFT, MtMoon_Square_EventScript_ClefairyLeft_3
# 290 "data/maps/MtMoon_Square/scripts.pory"
	msgbox MtMoon_Square_EventScript_ClefairyLeft_Text_0
MtMoon_Square_EventScript_ClefairyLeft_1:
# 292 "data/maps/MtMoon_Square/scripts.pory"
	release
	end

MtMoon_Square_EventScript_ClefairyLeft_2:
# 274 "data/maps/MtMoon_Square/scripts.pory"
	msgbox MtMoon_Square_Text_HappyClefairy
	goto MtMoon_Square_EventScript_ClefairyLeft_1

MtMoon_Square_EventScript_ClefairyLeft_3:
# 276 "data/maps/MtMoon_Square/scripts.pory"
	goto_if_unset FLAG_JIRACHI_TOLD_WISH_LEFT, MtMoon_Square_EventScript_ClefairyLeft_8
# 285 "data/maps/MtMoon_Square/scripts.pory"
	msgbox MtMoon_Square_Text_StarOnNote
# 286 "data/maps/MtMoon_Square/scripts.pory"
	msgbox MtMoon_Square_Text_MollyWishGranted
MtMoon_Square_EventScript_ClefairyLeft_7:
# 288 "data/maps/MtMoon_Square/scripts.pory"
	goto MtMoon_Square_EventScript_AfterFinishedNote
	goto MtMoon_Square_EventScript_ClefairyLeft_1

MtMoon_Square_EventScript_ClefairyLeft_8:
# 277 "data/maps/MtMoon_Square/scripts.pory"
	setflag FLAG_JIRACHI_TOLD_WISH_LEFT
# 278 "data/maps/MtMoon_Square/scripts.pory"
	msgbox MtMoon_Square_Text_StarOnNote
# 279 "data/maps/MtMoon_Square/scripts.pory"
	playfanfare MUS_OBTAIN_KEY_ITEM
# 280 "data/maps/MtMoon_Square/scripts.pory"
	message MtMoon_Square_Text_MollyWishGranted
# 281 "data/maps/MtMoon_Square/scripts.pory"
	waitmessage
# 282 "data/maps/MtMoon_Square/scripts.pory"
	waitfanfare
# 283 "data/maps/MtMoon_Square/scripts.pory"
	waitbuttonpress
	goto MtMoon_Square_EventScript_ClefairyLeft_7


MtMoon_Square_EventScript_ClefairyRight::
# 297 "data/maps/MtMoon_Square/scripts.pory"
	lock
# 298 "data/maps/MtMoon_Square/scripts.pory"
	faceplayer
# 299 "data/maps/MtMoon_Square/scripts.pory"
	call MtMoon_Square_EventScript_ClefairyNote
# 300 "data/maps/MtMoon_Square/scripts.pory"
	compare VAR_JIRACHI_QUEST, 3
	goto_if_eq MtMoon_Square_EventScript_ClefairyRight_2
# 302 "data/maps/MtMoon_Square/scripts.pory"
	goto_if_set FLAG_JIRACHI_WISH_RIGHT, MtMoon_Square_EventScript_ClefairyRight_3
# 317 "data/maps/MtMoon_Square/scripts.pory"
	msgbox MtMoon_Square_EventScript_ClefairyRight_Text_0
MtMoon_Square_EventScript_ClefairyRight_1:
# 319 "data/maps/MtMoon_Square/scripts.pory"
	release
	end

MtMoon_Square_EventScript_ClefairyRight_2:
# 301 "data/maps/MtMoon_Square/scripts.pory"
	msgbox MtMoon_Square_Text_HappyClefairy
	goto MtMoon_Square_EventScript_ClefairyRight_1

MtMoon_Square_EventScript_ClefairyRight_3:
# 303 "data/maps/MtMoon_Square/scripts.pory"
	goto_if_unset FLAG_JIRACHI_TOLD_WISH_RIGHT, MtMoon_Square_EventScript_ClefairyRight_8
# 312 "data/maps/MtMoon_Square/scripts.pory"
	msgbox MtMoon_Square_Text_StarOnNote
# 313 "data/maps/MtMoon_Square/scripts.pory"
	msgbox MtMoon_Square_Text_ToryWishGranted
MtMoon_Square_EventScript_ClefairyRight_7:
# 315 "data/maps/MtMoon_Square/scripts.pory"
	goto MtMoon_Square_EventScript_AfterFinishedNote
	goto MtMoon_Square_EventScript_ClefairyRight_1

MtMoon_Square_EventScript_ClefairyRight_8:
# 304 "data/maps/MtMoon_Square/scripts.pory"
	setflag FLAG_JIRACHI_TOLD_WISH_RIGHT
# 305 "data/maps/MtMoon_Square/scripts.pory"
	msgbox MtMoon_Square_Text_StarOnNote
# 306 "data/maps/MtMoon_Square/scripts.pory"
	playfanfare MUS_OBTAIN_KEY_ITEM
# 307 "data/maps/MtMoon_Square/scripts.pory"
	message MtMoon_Square_Text_ToryWishGranted
# 308 "data/maps/MtMoon_Square/scripts.pory"
	waitmessage
# 309 "data/maps/MtMoon_Square/scripts.pory"
	waitfanfare
# 310 "data/maps/MtMoon_Square/scripts.pory"
	waitbuttonpress
	goto MtMoon_Square_EventScript_ClefairyRight_7


MtMoon_Square_EventScript_ClefairyBottom::
# 324 "data/maps/MtMoon_Square/scripts.pory"
	lock
# 325 "data/maps/MtMoon_Square/scripts.pory"
	faceplayer
# 326 "data/maps/MtMoon_Square/scripts.pory"
	call MtMoon_Square_EventScript_ClefairyNote
# 327 "data/maps/MtMoon_Square/scripts.pory"
	compare VAR_JIRACHI_QUEST, 3
	goto_if_eq MtMoon_Square_EventScript_ClefairyBottom_2
# 329 "data/maps/MtMoon_Square/scripts.pory"
	goto_if_set FLAG_JIRACHI_WISH_BOTTOM, MtMoon_Square_EventScript_ClefairyBottom_3
# 344 "data/maps/MtMoon_Square/scripts.pory"
	msgbox MtMoon_Square_EventScript_ClefairyBottom_Text_0
MtMoon_Square_EventScript_ClefairyBottom_1:
# 346 "data/maps/MtMoon_Square/scripts.pory"
	release
	end

MtMoon_Square_EventScript_ClefairyBottom_2:
# 328 "data/maps/MtMoon_Square/scripts.pory"
	msgbox MtMoon_Square_Text_HappyClefairy
	goto MtMoon_Square_EventScript_ClefairyBottom_1

MtMoon_Square_EventScript_ClefairyBottom_3:
# 330 "data/maps/MtMoon_Square/scripts.pory"
	goto_if_unset FLAG_JIRACHI_TOLD_WISH_BOTTOM, MtMoon_Square_EventScript_ClefairyBottom_8
# 339 "data/maps/MtMoon_Square/scripts.pory"
	msgbox MtMoon_Square_Text_StarOnNote
# 340 "data/maps/MtMoon_Square/scripts.pory"
	msgbox MtMoon_Square_Text_CliveWishGranted
MtMoon_Square_EventScript_ClefairyBottom_7:
# 342 "data/maps/MtMoon_Square/scripts.pory"
	goto MtMoon_Square_EventScript_AfterFinishedNote
	goto MtMoon_Square_EventScript_ClefairyBottom_1

MtMoon_Square_EventScript_ClefairyBottom_8:
# 331 "data/maps/MtMoon_Square/scripts.pory"
	setflag FLAG_JIRACHI_TOLD_WISH_BOTTOM
# 332 "data/maps/MtMoon_Square/scripts.pory"
	msgbox MtMoon_Square_Text_StarOnNote
# 333 "data/maps/MtMoon_Square/scripts.pory"
	playfanfare MUS_OBTAIN_KEY_ITEM
# 334 "data/maps/MtMoon_Square/scripts.pory"
	message MtMoon_Square_Text_CliveWishGranted
# 335 "data/maps/MtMoon_Square/scripts.pory"
	waitmessage
# 336 "data/maps/MtMoon_Square/scripts.pory"
	waitfanfare
# 337 "data/maps/MtMoon_Square/scripts.pory"
	waitbuttonpress
	goto MtMoon_Square_EventScript_ClefairyBottom_7


MtMoon_Square_EventScript_ClefairyNote::
# 351 "data/maps/MtMoon_Square/scripts.pory"
	playmoncry SPECIES_CLEFAIRY, CRY_MODE_NORMAL
# 352 "data/maps/MtMoon_Square/scripts.pory"
	msgbox MtMoon_Square_EventScript_ClefairyNote_Text_0
# 353 "data/maps/MtMoon_Square/scripts.pory"
	waitmoncry
# 354 "data/maps/MtMoon_Square/scripts.pory"
	compare VAR_JIRACHI_QUEST, 3
	goto_if_ne MtMoon_Square_EventScript_ClefairyNote_2
MtMoon_Square_EventScript_ClefairyNote_1:
	return

MtMoon_Square_EventScript_ClefairyNote_2:
# 355 "data/maps/MtMoon_Square/scripts.pory"
	msgbox MtMoon_Square_EventScript_ClefairyNote_Text_1
	goto MtMoon_Square_EventScript_ClefairyNote_1


MtMoon_Square_EventScript_WishesToGo::
# 362 "data/maps/MtMoon_Square/scripts.pory"
	setvar VAR_0x8008, 3
# 363 "data/maps/MtMoon_Square/scripts.pory"
	goto_if_set FLAG_JIRACHI_TOLD_WISH_LEFT, MtMoon_Square_EventScript_WishesToGo_2
MtMoon_Square_EventScript_WishesToGo_1:
# 366 "data/maps/MtMoon_Square/scripts.pory"
	goto_if_set FLAG_JIRACHI_TOLD_WISH_RIGHT, MtMoon_Square_EventScript_WishesToGo_5
MtMoon_Square_EventScript_WishesToGo_4:
# 369 "data/maps/MtMoon_Square/scripts.pory"
	goto_if_set FLAG_JIRACHI_TOLD_WISH_BOTTOM, MtMoon_Square_EventScript_WishesToGo_8
MtMoon_Square_EventScript_WishesToGo_7:
# 372 "data/maps/MtMoon_Square/scripts.pory"
	switch VAR_0x8008
# 373 "data/maps/MtMoon_Square/scripts.pory"
	case 0, MtMoon_Square_EventScript_WishesToGo_12
# 374 "data/maps/MtMoon_Square/scripts.pory"
	case 1, MtMoon_Square_EventScript_WishesToGo_13
# 375 "data/maps/MtMoon_Square/scripts.pory"
	case 2, MtMoon_Square_EventScript_WishesToGo_14
MtMoon_Square_EventScript_WishesToGo_10:
	return

MtMoon_Square_EventScript_WishesToGo_2:
# 364 "data/maps/MtMoon_Square/scripts.pory"
	subvar VAR_0x8008, 1
	goto MtMoon_Square_EventScript_WishesToGo_1

MtMoon_Square_EventScript_WishesToGo_5:
# 367 "data/maps/MtMoon_Square/scripts.pory"
	subvar VAR_0x8008, 1
	goto MtMoon_Square_EventScript_WishesToGo_4

MtMoon_Square_EventScript_WishesToGo_8:
# 370 "data/maps/MtMoon_Square/scripts.pory"
	subvar VAR_0x8008, 1
	goto MtMoon_Square_EventScript_WishesToGo_7

MtMoon_Square_EventScript_WishesToGo_12:
# 373 "data/maps/MtMoon_Square/scripts.pory"
	msgbox MtMoon_Square_EventScript_WishesToGo_Text_0
	goto MtMoon_Square_EventScript_WishesToGo_10

MtMoon_Square_EventScript_WishesToGo_13:
# 374 "data/maps/MtMoon_Square/scripts.pory"
	msgbox MtMoon_Square_EventScript_WishesToGo_Text_1
	goto MtMoon_Square_EventScript_WishesToGo_10

MtMoon_Square_EventScript_WishesToGo_14:
# 375 "data/maps/MtMoon_Square/scripts.pory"
	msgbox MtMoon_Square_EventScript_WishesToGo_Text_2
	goto MtMoon_Square_EventScript_WishesToGo_10


# 386 "data/maps/MtMoon_Square/scripts.pory"
MtMoon_Square_Movement_In:
# 386 "data/maps/MtMoon_Square/scripts.pory"
	walk_up
# 386 "data/maps/MtMoon_Square/scripts.pory"
	walk_in_place_faster_up
	step_end

# 387 "data/maps/MtMoon_Square/scripts.pory"
MtMoon_Square_Movement_InFromLeft:
# 387 "data/maps/MtMoon_Square/scripts.pory"
	walk_right
# 387 "data/maps/MtMoon_Square/scripts.pory"
	walk_up
# 387 "data/maps/MtMoon_Square/scripts.pory"
	walk_in_place_faster_up
	step_end

# 388 "data/maps/MtMoon_Square/scripts.pory"
MtMoon_Square_Movement_InFromRight:
# 388 "data/maps/MtMoon_Square/scripts.pory"
	walk_left
# 388 "data/maps/MtMoon_Square/scripts.pory"
	walk_up
# 388 "data/maps/MtMoon_Square/scripts.pory"
	walk_in_place_faster_up
	step_end

# 389 "data/maps/MtMoon_Square/scripts.pory"
MtMoon_Square_Movement_CameraToPond:
# 389 "data/maps/MtMoon_Square/scripts.pory"
	walk_up
# 389 "data/maps/MtMoon_Square/scripts.pory"
	walk_up
# 389 "data/maps/MtMoon_Square/scripts.pory"
	walk_up
# 389 "data/maps/MtMoon_Square/scripts.pory"
	walk_up
# 389 "data/maps/MtMoon_Square/scripts.pory"
	walk_up
	step_end

# 390 "data/maps/MtMoon_Square/scripts.pory"
MtMoon_Square_Movement_CameraFromPond:
# 390 "data/maps/MtMoon_Square/scripts.pory"
	walk_down
# 390 "data/maps/MtMoon_Square/scripts.pory"
	walk_down
# 390 "data/maps/MtMoon_Square/scripts.pory"
	walk_down
# 390 "data/maps/MtMoon_Square/scripts.pory"
	walk_down
# 390 "data/maps/MtMoon_Square/scripts.pory"
	walk_down
	step_end

# 391 "data/maps/MtMoon_Square/scripts.pory"
MtMoon_Square_Movement_CameraToFlowers:
# 391 "data/maps/MtMoon_Square/scripts.pory"
	walk_up
# 391 "data/maps/MtMoon_Square/scripts.pory"
	walk_up
# 391 "data/maps/MtMoon_Square/scripts.pory"
	walk_up
# 391 "data/maps/MtMoon_Square/scripts.pory"
	walk_up
	step_end

# 392 "data/maps/MtMoon_Square/scripts.pory"
MtMoon_Square_Movement_CameraFromFlowers:
# 392 "data/maps/MtMoon_Square/scripts.pory"
	walk_down
# 392 "data/maps/MtMoon_Square/scripts.pory"
	walk_down
# 392 "data/maps/MtMoon_Square/scripts.pory"
	walk_down
# 392 "data/maps/MtMoon_Square/scripts.pory"
	walk_down
	step_end

# 394 "data/maps/MtMoon_Square/scripts.pory"
MtMoon_Square_Movement_JirachiAppears:
# 395 "data/maps/MtMoon_Square/scripts.pory"
	set_invisible
# 395 "data/maps/MtMoon_Square/scripts.pory"
	delay_4
# 395 "data/maps/MtMoon_Square/scripts.pory"
	set_visible
# 395 "data/maps/MtMoon_Square/scripts.pory"
	delay_4
# 396 "data/maps/MtMoon_Square/scripts.pory"
	set_invisible
# 396 "data/maps/MtMoon_Square/scripts.pory"
	delay_4
# 396 "data/maps/MtMoon_Square/scripts.pory"
	set_visible
# 396 "data/maps/MtMoon_Square/scripts.pory"
	delay_4
# 397 "data/maps/MtMoon_Square/scripts.pory"
	set_invisible
# 397 "data/maps/MtMoon_Square/scripts.pory"
	delay_4
# 397 "data/maps/MtMoon_Square/scripts.pory"
	set_visible
# 397 "data/maps/MtMoon_Square/scripts.pory"
	delay_16
	step_end

# 400 "data/maps/MtMoon_Square/scripts.pory"
MtMoon_Square_Movement_JirachiToPlayer:
# 400 "data/maps/MtMoon_Square/scripts.pory"
	walk_down
# 400 "data/maps/MtMoon_Square/scripts.pory"
	walk_down
# 400 "data/maps/MtMoon_Square/scripts.pory"
	walk_down
# 400 "data/maps/MtMoon_Square/scripts.pory"
	walk_down
# 400 "data/maps/MtMoon_Square/scripts.pory"
	walk_down
	step_end

# 403 "data/maps/MtMoon_Square/scripts.pory"
MtMoon_Square_Movement_JirachiCircles:
# 404 "data/maps/MtMoon_Square/scripts.pory"
	walk_fast_right
# 404 "data/maps/MtMoon_Square/scripts.pory"
	walk_fast_down
# 404 "data/maps/MtMoon_Square/scripts.pory"
	walk_fast_down
# 404 "data/maps/MtMoon_Square/scripts.pory"
	walk_fast_left
# 404 "data/maps/MtMoon_Square/scripts.pory"
	walk_fast_left
# 404 "data/maps/MtMoon_Square/scripts.pory"
	walk_fast_up
# 404 "data/maps/MtMoon_Square/scripts.pory"
	walk_fast_up
# 404 "data/maps/MtMoon_Square/scripts.pory"
	walk_fast_right
# 405 "data/maps/MtMoon_Square/scripts.pory"
	walk_fast_right
# 405 "data/maps/MtMoon_Square/scripts.pory"
	walk_fast_down
# 405 "data/maps/MtMoon_Square/scripts.pory"
	walk_fast_down
# 405 "data/maps/MtMoon_Square/scripts.pory"
	walk_fast_left
# 405 "data/maps/MtMoon_Square/scripts.pory"
	walk_fast_left
# 405 "data/maps/MtMoon_Square/scripts.pory"
	walk_fast_up
# 405 "data/maps/MtMoon_Square/scripts.pory"
	walk_fast_up
# 405 "data/maps/MtMoon_Square/scripts.pory"
	walk_fast_right
# 406 "data/maps/MtMoon_Square/scripts.pory"
	face_down
# 406 "data/maps/MtMoon_Square/scripts.pory"
	delay_16
	step_end

# 409 "data/maps/MtMoon_Square/scripts.pory"
MtMoon_Square_Movement_JirachiFliesOff:
# 409 "data/maps/MtMoon_Square/scripts.pory"
	walk_fast_up
# 409 "data/maps/MtMoon_Square/scripts.pory"
	walk_faster_up
# 409 "data/maps/MtMoon_Square/scripts.pory"
	walk_faster_up
# 409 "data/maps/MtMoon_Square/scripts.pory"
	walk_faster_up
# 409 "data/maps/MtMoon_Square/scripts.pory"
	walk_faster_up
# 409 "data/maps/MtMoon_Square/scripts.pory"
	walk_faster_up
# 409 "data/maps/MtMoon_Square/scripts.pory"
	walk_faster_up
# 409 "data/maps/MtMoon_Square/scripts.pory"
	walk_faster_up
# 409 "data/maps/MtMoon_Square/scripts.pory"
	walk_faster_up
	step_end

# 410 "data/maps/MtMoon_Square/scripts.pory"
MtMoon_Square_Movement_JirachiHop:
# 410 "data/maps/MtMoon_Square/scripts.pory"
	jump_in_place_down
# 410 "data/maps/MtMoon_Square/scripts.pory"
	jump_in_place_down
	step_end

# 411 "data/maps/MtMoon_Square/scripts.pory"
MtMoon_Square_Movement_ClefairyHop:
# 411 "data/maps/MtMoon_Square/scripts.pory"
	jump_in_place_down
# 411 "data/maps/MtMoon_Square/scripts.pory"
	delay_8
	step_end

# 412 "data/maps/MtMoon_Square/scripts.pory"
MtMoon_Square_Movement_ClefairyDance:
# 412 "data/maps/MtMoon_Square/scripts.pory"
	jump_in_place_left
# 412 "data/maps/MtMoon_Square/scripts.pory"
	jump_in_place_right
# 412 "data/maps/MtMoon_Square/scripts.pory"
	jump_in_place_down
# 412 "data/maps/MtMoon_Square/scripts.pory"
	delay_8
	step_end

# 413 "data/maps/MtMoon_Square/scripts.pory"
MtMoon_Square_Movement_ClefairyAside:
# 413 "data/maps/MtMoon_Square/scripts.pory"
	walk_left
# 413 "data/maps/MtMoon_Square/scripts.pory"
	face_right
	step_end

# 415 "data/maps/MtMoon_Square/scripts.pory"
MtMoon_Square_Movement_ClefairyBack:
# 415 "data/maps/MtMoon_Square/scripts.pory"
	walk_up
# 415 "data/maps/MtMoon_Square/scripts.pory"
	walk_in_place_faster_down
	step_end

# 416 "data/maps/MtMoon_Square/scripts.pory"
MtMoon_Square_Movement_LeftFromAbove:
# 416 "data/maps/MtMoon_Square/scripts.pory"
	walk_left
# 416 "data/maps/MtMoon_Square/scripts.pory"
	walk_down
# 416 "data/maps/MtMoon_Square/scripts.pory"
	walk_down
# 416 "data/maps/MtMoon_Square/scripts.pory"
	walk_down
# 416 "data/maps/MtMoon_Square/scripts.pory"
	walk_right
# 416 "data/maps/MtMoon_Square/scripts.pory"
	walk_in_place_faster_up
	step_end

# 417 "data/maps/MtMoon_Square/scripts.pory"
MtMoon_Square_Movement_LeftFromSide:
# 417 "data/maps/MtMoon_Square/scripts.pory"
	walk_down
# 417 "data/maps/MtMoon_Square/scripts.pory"
	walk_down
# 417 "data/maps/MtMoon_Square/scripts.pory"
	walk_right
# 417 "data/maps/MtMoon_Square/scripts.pory"
	walk_in_place_faster_up
	step_end

# 418 "data/maps/MtMoon_Square/scripts.pory"
MtMoon_Square_Movement_RightFromAbove:
# 418 "data/maps/MtMoon_Square/scripts.pory"
	walk_right
# 418 "data/maps/MtMoon_Square/scripts.pory"
	walk_down
# 418 "data/maps/MtMoon_Square/scripts.pory"
	walk_down
# 418 "data/maps/MtMoon_Square/scripts.pory"
	walk_down
# 418 "data/maps/MtMoon_Square/scripts.pory"
	walk_left
# 418 "data/maps/MtMoon_Square/scripts.pory"
	walk_in_place_faster_up
	step_end

# 419 "data/maps/MtMoon_Square/scripts.pory"
MtMoon_Square_Movement_RightFromSide:
# 419 "data/maps/MtMoon_Square/scripts.pory"
	walk_down
# 419 "data/maps/MtMoon_Square/scripts.pory"
	walk_down
# 419 "data/maps/MtMoon_Square/scripts.pory"
	walk_left
# 419 "data/maps/MtMoon_Square/scripts.pory"
	walk_in_place_faster_up
	step_end

# 420 "data/maps/MtMoon_Square/scripts.pory"
MtMoon_Square_Movement_SideFromBelow:
# 420 "data/maps/MtMoon_Square/scripts.pory"
	walk_down
# 420 "data/maps/MtMoon_Square/scripts.pory"
	walk_in_place_faster_up
	step_end

# 421 "data/maps/MtMoon_Square/scripts.pory"
MtMoon_Square_Movement_BottomFromAbove:
# 421 "data/maps/MtMoon_Square/scripts.pory"
	walk_right
# 421 "data/maps/MtMoon_Square/scripts.pory"
	walk_down
# 421 "data/maps/MtMoon_Square/scripts.pory"
	walk_down
# 421 "data/maps/MtMoon_Square/scripts.pory"
	walk_left
# 421 "data/maps/MtMoon_Square/scripts.pory"
	walk_in_place_faster_up
	step_end

# 422 "data/maps/MtMoon_Square/scripts.pory"
MtMoon_Square_Movement_BottomFromLeft:
# 422 "data/maps/MtMoon_Square/scripts.pory"
	walk_down
# 422 "data/maps/MtMoon_Square/scripts.pory"
	walk_right
# 422 "data/maps/MtMoon_Square/scripts.pory"
	walk_in_place_faster_up
	step_end

# 423 "data/maps/MtMoon_Square/scripts.pory"
MtMoon_Square_Movement_BottomFromRight:
# 423 "data/maps/MtMoon_Square/scripts.pory"
	walk_down
# 423 "data/maps/MtMoon_Square/scripts.pory"
	walk_left
# 423 "data/maps/MtMoon_Square/scripts.pory"
	walk_in_place_faster_up
	step_end

# 424 "data/maps/MtMoon_Square/scripts.pory"
MtMoon_Square_Movement_CameraLeftToPond:
# 424 "data/maps/MtMoon_Square/scripts.pory"
	walk_right
# 424 "data/maps/MtMoon_Square/scripts.pory"
	walk_right
# 424 "data/maps/MtMoon_Square/scripts.pory"
	walk_right
# 424 "data/maps/MtMoon_Square/scripts.pory"
	walk_right
	step_end

# 425 "data/maps/MtMoon_Square/scripts.pory"
MtMoon_Square_Movement_CameraLeftFromPond:
# 425 "data/maps/MtMoon_Square/scripts.pory"
	walk_left
# 425 "data/maps/MtMoon_Square/scripts.pory"
	walk_left
# 425 "data/maps/MtMoon_Square/scripts.pory"
	walk_left
# 425 "data/maps/MtMoon_Square/scripts.pory"
	walk_left
	step_end

# 426 "data/maps/MtMoon_Square/scripts.pory"
MtMoon_Square_Movement_CameraRightToPond:
# 426 "data/maps/MtMoon_Square/scripts.pory"
	walk_left
# 426 "data/maps/MtMoon_Square/scripts.pory"
	walk_left
# 426 "data/maps/MtMoon_Square/scripts.pory"
	walk_left
# 426 "data/maps/MtMoon_Square/scripts.pory"
	walk_left
	step_end

# 427 "data/maps/MtMoon_Square/scripts.pory"
MtMoon_Square_Movement_CameraRightFromPond:
# 427 "data/maps/MtMoon_Square/scripts.pory"
	walk_right
# 427 "data/maps/MtMoon_Square/scripts.pory"
	walk_right
# 427 "data/maps/MtMoon_Square/scripts.pory"
	walk_right
# 427 "data/maps/MtMoon_Square/scripts.pory"
	walk_right
	step_end

# 428 "data/maps/MtMoon_Square/scripts.pory"
MtMoon_Square_Movement_JirachiToLeft:
# 428 "data/maps/MtMoon_Square/scripts.pory"
	walk_down
# 428 "data/maps/MtMoon_Square/scripts.pory"
	walk_left
# 428 "data/maps/MtMoon_Square/scripts.pory"
	walk_left
# 428 "data/maps/MtMoon_Square/scripts.pory"
	walk_left
# 428 "data/maps/MtMoon_Square/scripts.pory"
	walk_left
# 428 "data/maps/MtMoon_Square/scripts.pory"
	walk_left
# 428 "data/maps/MtMoon_Square/scripts.pory"
	face_down
	step_end

# 429 "data/maps/MtMoon_Square/scripts.pory"
MtMoon_Square_Movement_JirachiToRight:
# 429 "data/maps/MtMoon_Square/scripts.pory"
	walk_down
# 429 "data/maps/MtMoon_Square/scripts.pory"
	walk_right
# 429 "data/maps/MtMoon_Square/scripts.pory"
	walk_right
# 429 "data/maps/MtMoon_Square/scripts.pory"
	walk_right
# 429 "data/maps/MtMoon_Square/scripts.pory"
	walk_right
# 429 "data/maps/MtMoon_Square/scripts.pory"
	walk_right
# 429 "data/maps/MtMoon_Square/scripts.pory"
	face_down
	step_end

MtMoon_Square_EventScript_Sign_Text_0:
# 30 "data/maps/MtMoon_Square/scripts.pory"
	.string "MT. MOON SQUARE\p"
	.string "Please don't litter!$"

MtMoon_Square_EventScript_Gate_Text_0:
# 70 "data/maps/MtMoon_Square/scripts.pory"
	.string "It flew off into the night sky!$"

MtMoon_Square_EventScript_Gate_Text_1:
# 97 "data/maps/MtMoon_Square/scripts.pory"
	.string "Three CLEFAIRY hopped out of the\n"
	.string "flowers!\p"
	.string "Each of them is holding a note…$"

MtMoon_Square_EventScript_WishesCameTrue_Text_0:
# 152 "data/maps/MtMoon_Square/scripts.pory"
	.string "The pond is shimmering…\p"
	.string "You may need room for another\n"
	.string "POKéMON.$"

MtMoon_Square_EventScript_WishesCameTrue_Text_1:
# 224 "data/maps/MtMoon_Square/scripts.pory"
	.string "JIRACHI is smiling at you.$"

MtMoon_Square_EventScript_WishesCameTrue_Text_2:
# 226 "data/maps/MtMoon_Square/scripts.pory"
	.string "You've granted three wishes!\p"
	.string "Now JIRACHI, the WISHMAKER, has a\n"
	.string "wish of its own…\p"
	.string "It wishes to join you!$"

MtMoon_Square_EventScript_ClefairyLeft_Text_0:
# 290 "data/maps/MtMoon_Square/scripts.pory"
	.string "“Someone has made a wish!\p"
	.string "A girl named MOLLY has lost her\n"
	.string "parents. She waits for them in the\l"
	.string "TANOBY RUINS.\p"
	.string "Fulfill the wish, and save MOLLY's\n"
	.string "family from the spell of the\l"
	.string "UNOWN!”$"

MtMoon_Square_EventScript_ClefairyRight_Text_0:
# 317 "data/maps/MtMoon_Square/scripts.pory"
	.string "“Someone has made a wish!\p"
	.string "A boy named TORY, in the gatehouse\n"
	.string "of CELADON PARK, is afraid of\l"
	.string "POKéMON.\p"
	.string "Fulfill the wish, and help TORY find\n"
	.string "his courage!”$"

MtMoon_Square_EventScript_ClefairyBottom_Text_0:
# 344 "data/maps/MtMoon_Square/scripts.pory"
	.string "“Someone has made a wish!\p"
	.string "A man named CLIVE is grieving at a\n"
	.string "headstone in the POKéMON TOWER.\p"
	.string "Fulfill the wish, and help make\n"
	.string "CLIVE's pain a little easier to\l"
	.string "bear!”$"

MtMoon_Square_EventScript_ClefairyNote_Text_0:
# 352 "data/maps/MtMoon_Square/scripts.pory"
	.string "CLEFAIRY: Pippi!$"

MtMoon_Square_EventScript_ClefairyNote_Text_1:
# 355 "data/maps/MtMoon_Square/scripts.pory"
	.string "CLEFAIRY handed you a note.$"

MtMoon_Square_EventScript_WishesToGo_Text_0:
# 373 "data/maps/MtMoon_Square/scripts.pory"
	.string "All three wishes have come true!$"

MtMoon_Square_EventScript_WishesToGo_Text_1:
# 374 "data/maps/MtMoon_Square/scripts.pory"
	.string "There is one wish to go!$"

MtMoon_Square_EventScript_WishesToGo_Text_2:
# 375 "data/maps/MtMoon_Square/scripts.pory"
	.string "There are two wishes to go!$"

MtMoon_Square_Text_ReceivedJirachi::
# 266 "data/maps/MtMoon_Square/scripts.pory"
	.string "{PLAYER} received JIRACHI!$"

MtMoon_Square_Text_StarOnNote::
# 380 "data/maps/MtMoon_Square/scripts.pory"
	.string "A little star is drawn on the note.$"

MtMoon_Square_Text_MollyWishGranted::
# 381 "data/maps/MtMoon_Square/scripts.pory"
	.string "MOLLY's wish has come true!$"

MtMoon_Square_Text_ToryWishGranted::
# 382 "data/maps/MtMoon_Square/scripts.pory"
	.string "TORY's wish has come true!$"

MtMoon_Square_Text_CliveWishGranted::
# 383 "data/maps/MtMoon_Square/scripts.pory"
	.string "CLIVE's wish has come true!$"

MtMoon_Square_Text_HappyClefairy::
# 384 "data/maps/MtMoon_Square/scripts.pory"
	.string "CLEFAIRY looks very happy.$"
