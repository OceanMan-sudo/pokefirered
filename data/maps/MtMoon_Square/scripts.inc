MtMoon_Square_MapScripts::
# 10 "data/maps/MtMoon_Square/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, MtMoon_Square_MapScripts_MAP_SCRIPT_ON_TRANSITION
	.byte 0

MtMoon_Square_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 11 "data/maps/MtMoon_Square/scripts.pory"
	setflag FLAG_TEMP_2
# 12 "data/maps/MtMoon_Square/scripts.pory"
	setflag FLAG_TEMP_3
# 13 "data/maps/MtMoon_Square/scripts.pory"
	setflag FLAG_TEMP_4
# 14 "data/maps/MtMoon_Square/scripts.pory"
	setflag FLAG_TEMP_5
# 15 "data/maps/MtMoon_Square/scripts.pory"
	compare VAR_JIRACHI_QUEST, 2
	goto_if_ge MtMoon_Square_MapScripts_MAP_SCRIPT_ON_TRANSITION_1
	return

MtMoon_Square_MapScripts_MAP_SCRIPT_ON_TRANSITION_1:
# 16 "data/maps/MtMoon_Square/scripts.pory"
	specialvar VAR_RESULT, IsNightForEvents
# 17 "data/maps/MtMoon_Square/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq MtMoon_Square_MapScripts_MAP_SCRIPT_ON_TRANSITION_4
MtMoon_Square_MapScripts_MAP_SCRIPT_ON_TRANSITION_3:
# 22 "data/maps/MtMoon_Square/scripts.pory"
	compare VAR_JIRACHI_QUEST, 3
	goto_if_eq MtMoon_Square_MapScripts_MAP_SCRIPT_ON_TRANSITION_6
# 22 "data/maps/MtMoon_Square/scripts.pory"
	goto_if_unset FLAG_JIRACHI_WISH_LEFT, MtMoon_Square_MapScripts_MAP_SCRIPT_ON_TRANSITION_6
# 22 "data/maps/MtMoon_Square/scripts.pory"
	goto_if_unset FLAG_JIRACHI_WISH_RIGHT, MtMoon_Square_MapScripts_MAP_SCRIPT_ON_TRANSITION_6
# 22 "data/maps/MtMoon_Square/scripts.pory"
	goto_if_unset FLAG_JIRACHI_WISH_BOTTOM, MtMoon_Square_MapScripts_MAP_SCRIPT_ON_TRANSITION_6
	return

MtMoon_Square_MapScripts_MAP_SCRIPT_ON_TRANSITION_4:
# 18 "data/maps/MtMoon_Square/scripts.pory"
	clearflag FLAG_TEMP_2
# 19 "data/maps/MtMoon_Square/scripts.pory"
	clearflag FLAG_TEMP_3
# 20 "data/maps/MtMoon_Square/scripts.pory"
	clearflag FLAG_TEMP_4
	goto MtMoon_Square_MapScripts_MAP_SCRIPT_ON_TRANSITION_3

MtMoon_Square_MapScripts_MAP_SCRIPT_ON_TRANSITION_6:
# 23 "data/maps/MtMoon_Square/scripts.pory"
	setvar VAR_TEMP_1, 1
	return


MtMoon_Square_EventScript_Sign::
# 30 "data/maps/MtMoon_Square/scripts.pory"
	msgbox MtMoon_Square_EventScript_Sign_Text_0, MSGBOX_SIGN
	end


MtMoon_Square_EventScript_Gate::
# 35 "data/maps/MtMoon_Square/scripts.pory"
	specialvar VAR_RESULT, IsNightForEvents
# 36 "data/maps/MtMoon_Square/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq MtMoon_Square_EventScript_Gate_2
# 39 "data/maps/MtMoon_Square/scripts.pory"
	compare VAR_JIRACHI_QUEST, 2
	goto_if_eq MtMoon_Square_EventScript_Gate_5
MtMoon_Square_EventScript_Gate_4:
# 42 "data/maps/MtMoon_Square/scripts.pory"
	lockall
# 43 "data/maps/MtMoon_Square/scripts.pory"
	setvar VAR_TEMP_1, 1
# 44 "data/maps/MtMoon_Square/scripts.pory"
	special QuestLog_CutRecording
# 45 "data/maps/MtMoon_Square/scripts.pory"
	call MtMoon_Square_EventScript_StepInside
# 46 "data/maps/MtMoon_Square/scripts.pory"
	delay 30
# 47 "data/maps/MtMoon_Square/scripts.pory"
	special SpawnCameraObject
# 48 "data/maps/MtMoon_Square/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, MtMoon_Square_Movement_CameraToPond
# 49 "data/maps/MtMoon_Square/scripts.pory"
	waitmovement 0
# 50 "data/maps/MtMoon_Square/scripts.pory"
	delay 30
# 51 "data/maps/MtMoon_Square/scripts.pory"
	call MtMoon_Square_EventScript_JirachiComesDown
# 52 "data/maps/MtMoon_Square/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterUp
# 53 "data/maps/MtMoon_Square/scripts.pory"
	applymovement 4, MtMoon_Square_Movement_JirachiCircles
# 54 "data/maps/MtMoon_Square/scripts.pory"
	waitmovement 4
# 55 "data/maps/MtMoon_Square/scripts.pory"
	playmoncry SPECIES_JIRACHI, CRY_MODE_NORMAL
# 56 "data/maps/MtMoon_Square/scripts.pory"
	waitmoncry
# 57 "data/maps/MtMoon_Square/scripts.pory"
	delay 20
# 58 "data/maps/MtMoon_Square/scripts.pory"
	playse SE_M_MORNING_SUN
# 59 "data/maps/MtMoon_Square/scripts.pory"
	applymovement 4, MtMoon_Square_Movement_JirachiFliesOff
# 60 "data/maps/MtMoon_Square/scripts.pory"
	waitmovement 0
# 61 "data/maps/MtMoon_Square/scripts.pory"
	removeobject 4
# 62 "data/maps/MtMoon_Square/scripts.pory"
	setflag FLAG_TEMP_5
# 63 "data/maps/MtMoon_Square/scripts.pory"
	delay 30
# 64 "data/maps/MtMoon_Square/scripts.pory"
	msgbox MtMoon_Square_EventScript_Gate_Text_0
# 65 "data/maps/MtMoon_Square/scripts.pory"
	closemessage
# 66 "data/maps/MtMoon_Square/scripts.pory"
	delay 20
# 67 "data/maps/MtMoon_Square/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, MtMoon_Square_Movement_CameraToFlowers
# 68 "data/maps/MtMoon_Square/scripts.pory"
	waitmovement 0
# 69 "data/maps/MtMoon_Square/scripts.pory"
	delay 20
# 70 "data/maps/MtMoon_Square/scripts.pory"
	clearflag FLAG_TEMP_2
# 71 "data/maps/MtMoon_Square/scripts.pory"
	playse SE_LEDGE
# 72 "data/maps/MtMoon_Square/scripts.pory"
	addobject 1
# 73 "data/maps/MtMoon_Square/scripts.pory"
	applymovement 1, MtMoon_Square_Movement_ClefairyHop
# 74 "data/maps/MtMoon_Square/scripts.pory"
	waitmovement 0
# 75 "data/maps/MtMoon_Square/scripts.pory"
	clearflag FLAG_TEMP_3
# 76 "data/maps/MtMoon_Square/scripts.pory"
	playse SE_LEDGE
# 77 "data/maps/MtMoon_Square/scripts.pory"
	addobject 2
# 78 "data/maps/MtMoon_Square/scripts.pory"
	applymovement 2, MtMoon_Square_Movement_ClefairyHop
# 79 "data/maps/MtMoon_Square/scripts.pory"
	waitmovement 0
# 80 "data/maps/MtMoon_Square/scripts.pory"
	clearflag FLAG_TEMP_4
# 81 "data/maps/MtMoon_Square/scripts.pory"
	playse SE_LEDGE
# 82 "data/maps/MtMoon_Square/scripts.pory"
	addobject 3
# 83 "data/maps/MtMoon_Square/scripts.pory"
	applymovement 3, MtMoon_Square_Movement_ClefairyHop
# 84 "data/maps/MtMoon_Square/scripts.pory"
	waitmovement 0
# 85 "data/maps/MtMoon_Square/scripts.pory"
	playmoncry SPECIES_CLEFAIRY, CRY_MODE_NORMAL
# 86 "data/maps/MtMoon_Square/scripts.pory"
	waitmoncry
# 87 "data/maps/MtMoon_Square/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, MtMoon_Square_Movement_CameraFromFlowers
# 88 "data/maps/MtMoon_Square/scripts.pory"
	waitmovement 0
# 89 "data/maps/MtMoon_Square/scripts.pory"
	special RemoveCameraObject
# 90 "data/maps/MtMoon_Square/scripts.pory"
	setvar VAR_JIRACHI_QUEST, 2
# 91 "data/maps/MtMoon_Square/scripts.pory"
	msgbox MtMoon_Square_EventScript_Gate_Text_1
# 92 "data/maps/MtMoon_Square/scripts.pory"
	closemessage
# 93 "data/maps/MtMoon_Square/scripts.pory"
	releaseall
	end

MtMoon_Square_EventScript_Gate_2:
	end

MtMoon_Square_EventScript_Gate_5:
# 40 "data/maps/MtMoon_Square/scripts.pory"
	goto MtMoon_Square_EventScript_WishesCameTrue
	goto MtMoon_Square_EventScript_Gate_4


MtMoon_Square_EventScript_StepInside::
# 99 "data/maps/MtMoon_Square/scripts.pory"
	getplayerxy VAR_0x8004, VAR_0x8005
# 100 "data/maps/MtMoon_Square/scripts.pory"
	switch VAR_0x8004
# 101 "data/maps/MtMoon_Square/scripts.pory"
	case 12, MtMoon_Square_EventScript_StepInside_3
# 102 "data/maps/MtMoon_Square/scripts.pory"
	case 13, MtMoon_Square_EventScript_StepInside_4
# 103 "data/maps/MtMoon_Square/scripts.pory"
	case 14, MtMoon_Square_EventScript_StepInside_5
MtMoon_Square_EventScript_StepInside_1:
# 105 "data/maps/MtMoon_Square/scripts.pory"
	waitmovement 0
	return

MtMoon_Square_EventScript_StepInside_3:
# 101 "data/maps/MtMoon_Square/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, MtMoon_Square_Movement_InFromLeft
	goto MtMoon_Square_EventScript_StepInside_1

MtMoon_Square_EventScript_StepInside_4:
# 102 "data/maps/MtMoon_Square/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, MtMoon_Square_Movement_In
	goto MtMoon_Square_EventScript_StepInside_1

MtMoon_Square_EventScript_StepInside_5:
# 103 "data/maps/MtMoon_Square/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, MtMoon_Square_Movement_InFromRight
	goto MtMoon_Square_EventScript_StepInside_1


MtMoon_Square_EventScript_JirachiComesDown::
# 111 "data/maps/MtMoon_Square/scripts.pory"
	playse SE_M_MOONLIGHT
# 112 "data/maps/MtMoon_Square/scripts.pory"
	clearflag FLAG_TEMP_5
# 113 "data/maps/MtMoon_Square/scripts.pory"
	addobject 4
# 114 "data/maps/MtMoon_Square/scripts.pory"
	applymovement 4, MtMoon_Square_Movement_JirachiAppears
# 115 "data/maps/MtMoon_Square/scripts.pory"
	waitmovement 0
# 116 "data/maps/MtMoon_Square/scripts.pory"
	playmoncry SPECIES_JIRACHI, CRY_MODE_ENCOUNTER
# 117 "data/maps/MtMoon_Square/scripts.pory"
	waitmoncry
# 118 "data/maps/MtMoon_Square/scripts.pory"
	delay 20
# 119 "data/maps/MtMoon_Square/scripts.pory"
	applymovement 4, MtMoon_Square_Movement_JirachiToPlayer
# 120 "data/maps/MtMoon_Square/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, MtMoon_Square_Movement_CameraFromPond
# 121 "data/maps/MtMoon_Square/scripts.pory"
	waitmovement OBJ_EVENT_ID_CAMERA
# 122 "data/maps/MtMoon_Square/scripts.pory"
	waitmovement 4
	return


MtMoon_Square_EventScript_WishesCameTrue::
# 127 "data/maps/MtMoon_Square/scripts.pory"
	lockall
# 128 "data/maps/MtMoon_Square/scripts.pory"
	specialvar VAR_RESULT, HasRoomForGiftMon
# 129 "data/maps/MtMoon_Square/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq MtMoon_Square_EventScript_WishesCameTrue_2
# 138 "data/maps/MtMoon_Square/scripts.pory"
	setvar VAR_TEMP_1, 1
# 139 "data/maps/MtMoon_Square/scripts.pory"
	special QuestLog_CutRecording
# 140 "data/maps/MtMoon_Square/scripts.pory"
	call MtMoon_Square_EventScript_StepInside
# 142 "data/maps/MtMoon_Square/scripts.pory"
	goto_if_set FLAG_TEMP_4, MtMoon_Square_EventScript_WishesCameTrue_5
MtMoon_Square_EventScript_WishesCameTrue_4:
# 151 "data/maps/MtMoon_Square/scripts.pory"
	playmoncry SPECIES_CLEFAIRY, CRY_MODE_NORMAL
# 152 "data/maps/MtMoon_Square/scripts.pory"
	applymovement 3, MtMoon_Square_Movement_ClefairyDance
# 153 "data/maps/MtMoon_Square/scripts.pory"
	waitmovement 0
# 154 "data/maps/MtMoon_Square/scripts.pory"
	waitmoncry
# 155 "data/maps/MtMoon_Square/scripts.pory"
	msgbox MtMoon_Square_EventScript_WishesCameTrue_Text_1
# 156 "data/maps/MtMoon_Square/scripts.pory"
	closemessage
# 158 "data/maps/MtMoon_Square/scripts.pory"
	applymovement 3, MtMoon_Square_Movement_ClefairyAside
# 159 "data/maps/MtMoon_Square/scripts.pory"
	waitmovement 0
# 160 "data/maps/MtMoon_Square/scripts.pory"
	special SpawnCameraObject
# 161 "data/maps/MtMoon_Square/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, MtMoon_Square_Movement_CameraToPond
# 162 "data/maps/MtMoon_Square/scripts.pory"
	waitmovement 0
# 163 "data/maps/MtMoon_Square/scripts.pory"
	delay 30
# 164 "data/maps/MtMoon_Square/scripts.pory"
	call MtMoon_Square_EventScript_JirachiComesDown
# 165 "data/maps/MtMoon_Square/scripts.pory"
	special RemoveCameraObject
# 166 "data/maps/MtMoon_Square/scripts.pory"
	applymovement 4, MtMoon_Square_Movement_JirachiHop
# 167 "data/maps/MtMoon_Square/scripts.pory"
	waitmovement 0
# 168 "data/maps/MtMoon_Square/scripts.pory"
	playmoncry SPECIES_JIRACHI, CRY_MODE_NORMAL
# 169 "data/maps/MtMoon_Square/scripts.pory"
	msgbox MtMoon_Square_EventScript_WishesCameTrue_Text_2
# 170 "data/maps/MtMoon_Square/scripts.pory"
	waitmoncry
# 171 "data/maps/MtMoon_Square/scripts.pory"
	msgbox MtMoon_Square_EventScript_WishesCameTrue_Text_3
# 172 "data/maps/MtMoon_Square/scripts.pory"
	closemessage
# 173 "data/maps/MtMoon_Square/scripts.pory"
	setvar VAR_JIRACHI_QUEST, 3
# 174 "data/maps/MtMoon_Square/scripts.pory"
	applymovement 4, MtMoon_Square_Movement_JirachiHop
# 175 "data/maps/MtMoon_Square/scripts.pory"
	waitmovement 0
# 176 "data/maps/MtMoon_Square/scripts.pory"
	playse SE_BALL_OPEN
# 177 "data/maps/MtMoon_Square/scripts.pory"
	removeobject 4
# 178 "data/maps/MtMoon_Square/scripts.pory"
	setflag FLAG_TEMP_5
# 179 "data/maps/MtMoon_Square/scripts.pory"
	delay 20
# 180 "data/maps/MtMoon_Square/scripts.pory"
	givemon SPECIES_JIRACHI, 5
# 181 "data/maps/MtMoon_Square/scripts.pory"
	copyvar VAR_0x8009, VAR_RESULT
# 182 "data/maps/MtMoon_Square/scripts.pory"
	playfanfare MUS_OBTAIN_KEY_ITEM
# 183 "data/maps/MtMoon_Square/scripts.pory"
	message MtMoon_Square_Text_ReceivedJirachi
# 184 "data/maps/MtMoon_Square/scripts.pory"
	waitmessage
# 185 "data/maps/MtMoon_Square/scripts.pory"
	waitfanfare
# 186 "data/maps/MtMoon_Square/scripts.pory"
	bufferspeciesname STR_VAR_1, SPECIES_JIRACHI
# 187 "data/maps/MtMoon_Square/scripts.pory"
	msgbox Text_GiveNicknameToThisMon, MSGBOX_YESNO
# 188 "data/maps/MtMoon_Square/scripts.pory"
	copyvar VAR_0x800A, VAR_RESULT
# 189 "data/maps/MtMoon_Square/scripts.pory"
	closemessage
# 190 "data/maps/MtMoon_Square/scripts.pory"
	compare VAR_0x8009, 0
	goto_if_eq MtMoon_Square_EventScript_WishesCameTrue_11
# 196 "data/maps/MtMoon_Square/scripts.pory"
	compare VAR_0x800A, YES
	goto_if_eq MtMoon_Square_EventScript_WishesCameTrue_17
MtMoon_Square_EventScript_WishesCameTrue_16:
# 202 "data/maps/MtMoon_Square/scripts.pory"
	setvar VAR_TEMP_2, SPECIES_JIRACHI
# 203 "data/maps/MtMoon_Square/scripts.pory"
	copyvar VAR_TEMP_1, VAR_TEMP_2
# 204 "data/maps/MtMoon_Square/scripts.pory"
	call EventScript_TransferredToPC
# 205 "data/maps/MtMoon_Square/scripts.pory"
	closemessage
MtMoon_Square_EventScript_WishesCameTrue_10:
# 207 "data/maps/MtMoon_Square/scripts.pory"
	releaseall
	end

MtMoon_Square_EventScript_WishesCameTrue_2:
# 130 "data/maps/MtMoon_Square/scripts.pory"
	goto_if_unset FLAG_TEMP_6, MtMoon_Square_EventScript_WishesCameTrue_8
MtMoon_Square_EventScript_WishesCameTrue_7:
# 135 "data/maps/MtMoon_Square/scripts.pory"
	releaseall
	end

MtMoon_Square_EventScript_WishesCameTrue_5:
# 143 "data/maps/MtMoon_Square/scripts.pory"
	clearflag FLAG_TEMP_2
# 144 "data/maps/MtMoon_Square/scripts.pory"
	clearflag FLAG_TEMP_3
# 145 "data/maps/MtMoon_Square/scripts.pory"
	clearflag FLAG_TEMP_4
# 146 "data/maps/MtMoon_Square/scripts.pory"
	playse SE_LEDGE
# 147 "data/maps/MtMoon_Square/scripts.pory"
	addobject 3
# 148 "data/maps/MtMoon_Square/scripts.pory"
	applymovement 3, MtMoon_Square_Movement_ClefairyHop
# 149 "data/maps/MtMoon_Square/scripts.pory"
	waitmovement 0
	goto MtMoon_Square_EventScript_WishesCameTrue_4

MtMoon_Square_EventScript_WishesCameTrue_8:
# 131 "data/maps/MtMoon_Square/scripts.pory"
	setflag FLAG_TEMP_6
# 132 "data/maps/MtMoon_Square/scripts.pory"
	msgbox MtMoon_Square_EventScript_WishesCameTrue_Text_0
# 133 "data/maps/MtMoon_Square/scripts.pory"
	closemessage
	goto MtMoon_Square_EventScript_WishesCameTrue_7

MtMoon_Square_EventScript_WishesCameTrue_11:
# 191 "data/maps/MtMoon_Square/scripts.pory"
	compare VAR_0x800A, YES
	goto_if_eq MtMoon_Square_EventScript_WishesCameTrue_14
	goto MtMoon_Square_EventScript_WishesCameTrue_10

MtMoon_Square_EventScript_WishesCameTrue_14:
# 192 "data/maps/MtMoon_Square/scripts.pory"
	call EventScript_GetGiftMonPartySlot
# 193 "data/maps/MtMoon_Square/scripts.pory"
	call EventScript_ChangePokemonNickname
	goto MtMoon_Square_EventScript_WishesCameTrue_10

MtMoon_Square_EventScript_WishesCameTrue_17:
# 197 "data/maps/MtMoon_Square/scripts.pory"
	fadescreen FADE_TO_BLACK
# 198 "data/maps/MtMoon_Square/scripts.pory"
	special ChangeBoxPokemonNickname
# 199 "data/maps/MtMoon_Square/scripts.pory"
	waitstate
# 200 "data/maps/MtMoon_Square/scripts.pory"
	lockall
	goto MtMoon_Square_EventScript_WishesCameTrue_16


MtMoon_Square_EventScript_ClefairyLeft::
# 215 "data/maps/MtMoon_Square/scripts.pory"
	lock
# 216 "data/maps/MtMoon_Square/scripts.pory"
	faceplayer
# 217 "data/maps/MtMoon_Square/scripts.pory"
	call MtMoon_Square_EventScript_ClefairyNote
# 218 "data/maps/MtMoon_Square/scripts.pory"
	compare VAR_JIRACHI_QUEST, 3
	goto_if_eq MtMoon_Square_EventScript_ClefairyLeft_2
# 220 "data/maps/MtMoon_Square/scripts.pory"
	goto_if_set FLAG_JIRACHI_WISH_LEFT, MtMoon_Square_EventScript_ClefairyLeft_3
# 223 "data/maps/MtMoon_Square/scripts.pory"
	msgbox MtMoon_Square_EventScript_ClefairyLeft_Text_0
MtMoon_Square_EventScript_ClefairyLeft_1:
# 225 "data/maps/MtMoon_Square/scripts.pory"
	release
	end

MtMoon_Square_EventScript_ClefairyLeft_2:
# 219 "data/maps/MtMoon_Square/scripts.pory"
	msgbox MtMoon_Square_Text_HappyClefairy
	goto MtMoon_Square_EventScript_ClefairyLeft_1

MtMoon_Square_EventScript_ClefairyLeft_3:
# 221 "data/maps/MtMoon_Square/scripts.pory"
	msgbox MtMoon_Square_Text_WishGranted
	goto MtMoon_Square_EventScript_ClefairyLeft_1


MtMoon_Square_EventScript_ClefairyRight::
# 230 "data/maps/MtMoon_Square/scripts.pory"
	lock
# 231 "data/maps/MtMoon_Square/scripts.pory"
	faceplayer
# 232 "data/maps/MtMoon_Square/scripts.pory"
	call MtMoon_Square_EventScript_ClefairyNote
# 233 "data/maps/MtMoon_Square/scripts.pory"
	compare VAR_JIRACHI_QUEST, 3
	goto_if_eq MtMoon_Square_EventScript_ClefairyRight_2
# 235 "data/maps/MtMoon_Square/scripts.pory"
	goto_if_set FLAG_JIRACHI_WISH_RIGHT, MtMoon_Square_EventScript_ClefairyRight_3
# 238 "data/maps/MtMoon_Square/scripts.pory"
	msgbox MtMoon_Square_EventScript_ClefairyLeft_Text_0
MtMoon_Square_EventScript_ClefairyRight_1:
# 240 "data/maps/MtMoon_Square/scripts.pory"
	release
	end

MtMoon_Square_EventScript_ClefairyRight_2:
# 234 "data/maps/MtMoon_Square/scripts.pory"
	msgbox MtMoon_Square_Text_HappyClefairy
	goto MtMoon_Square_EventScript_ClefairyRight_1

MtMoon_Square_EventScript_ClefairyRight_3:
# 236 "data/maps/MtMoon_Square/scripts.pory"
	msgbox MtMoon_Square_Text_WishGranted
	goto MtMoon_Square_EventScript_ClefairyRight_1


MtMoon_Square_EventScript_ClefairyBottom::
# 245 "data/maps/MtMoon_Square/scripts.pory"
	lock
# 246 "data/maps/MtMoon_Square/scripts.pory"
	faceplayer
# 247 "data/maps/MtMoon_Square/scripts.pory"
	call MtMoon_Square_EventScript_ClefairyNote
# 248 "data/maps/MtMoon_Square/scripts.pory"
	compare VAR_JIRACHI_QUEST, 3
	goto_if_eq MtMoon_Square_EventScript_ClefairyBottom_2
# 250 "data/maps/MtMoon_Square/scripts.pory"
	goto_if_set FLAG_JIRACHI_WISH_BOTTOM, MtMoon_Square_EventScript_ClefairyBottom_3
# 253 "data/maps/MtMoon_Square/scripts.pory"
	msgbox MtMoon_Square_EventScript_ClefairyLeft_Text_0
MtMoon_Square_EventScript_ClefairyBottom_1:
# 255 "data/maps/MtMoon_Square/scripts.pory"
	release
	end

MtMoon_Square_EventScript_ClefairyBottom_2:
# 249 "data/maps/MtMoon_Square/scripts.pory"
	msgbox MtMoon_Square_Text_HappyClefairy
	goto MtMoon_Square_EventScript_ClefairyBottom_1

MtMoon_Square_EventScript_ClefairyBottom_3:
# 251 "data/maps/MtMoon_Square/scripts.pory"
	msgbox MtMoon_Square_Text_WishGranted
	goto MtMoon_Square_EventScript_ClefairyBottom_1


MtMoon_Square_EventScript_ClefairyNote::
# 260 "data/maps/MtMoon_Square/scripts.pory"
	playmoncry SPECIES_CLEFAIRY, CRY_MODE_NORMAL
# 261 "data/maps/MtMoon_Square/scripts.pory"
	msgbox MtMoon_Square_EventScript_ClefairyNote_Text_0
# 262 "data/maps/MtMoon_Square/scripts.pory"
	waitmoncry
# 263 "data/maps/MtMoon_Square/scripts.pory"
	compare VAR_JIRACHI_QUEST, 3
	goto_if_ne MtMoon_Square_EventScript_ClefairyNote_2
MtMoon_Square_EventScript_ClefairyNote_1:
	return

MtMoon_Square_EventScript_ClefairyNote_2:
# 264 "data/maps/MtMoon_Square/scripts.pory"
	msgbox MtMoon_Square_EventScript_ClefairyNote_Text_1
	goto MtMoon_Square_EventScript_ClefairyNote_1


# 272 "data/maps/MtMoon_Square/scripts.pory"
MtMoon_Square_Movement_In:
# 272 "data/maps/MtMoon_Square/scripts.pory"
	walk_up
# 272 "data/maps/MtMoon_Square/scripts.pory"
	walk_in_place_faster_up
	step_end

# 273 "data/maps/MtMoon_Square/scripts.pory"
MtMoon_Square_Movement_InFromLeft:
# 273 "data/maps/MtMoon_Square/scripts.pory"
	walk_right
# 273 "data/maps/MtMoon_Square/scripts.pory"
	walk_up
# 273 "data/maps/MtMoon_Square/scripts.pory"
	walk_in_place_faster_up
	step_end

# 274 "data/maps/MtMoon_Square/scripts.pory"
MtMoon_Square_Movement_InFromRight:
# 274 "data/maps/MtMoon_Square/scripts.pory"
	walk_left
# 274 "data/maps/MtMoon_Square/scripts.pory"
	walk_up
# 274 "data/maps/MtMoon_Square/scripts.pory"
	walk_in_place_faster_up
	step_end

# 275 "data/maps/MtMoon_Square/scripts.pory"
MtMoon_Square_Movement_CameraToPond:
# 275 "data/maps/MtMoon_Square/scripts.pory"
	walk_up
# 275 "data/maps/MtMoon_Square/scripts.pory"
	walk_up
# 275 "data/maps/MtMoon_Square/scripts.pory"
	walk_up
# 275 "data/maps/MtMoon_Square/scripts.pory"
	walk_up
# 275 "data/maps/MtMoon_Square/scripts.pory"
	walk_up
	step_end

# 276 "data/maps/MtMoon_Square/scripts.pory"
MtMoon_Square_Movement_CameraFromPond:
# 276 "data/maps/MtMoon_Square/scripts.pory"
	walk_down
# 276 "data/maps/MtMoon_Square/scripts.pory"
	walk_down
# 276 "data/maps/MtMoon_Square/scripts.pory"
	walk_down
# 276 "data/maps/MtMoon_Square/scripts.pory"
	walk_down
# 276 "data/maps/MtMoon_Square/scripts.pory"
	walk_down
	step_end

# 277 "data/maps/MtMoon_Square/scripts.pory"
MtMoon_Square_Movement_CameraToFlowers:
# 277 "data/maps/MtMoon_Square/scripts.pory"
	walk_up
# 277 "data/maps/MtMoon_Square/scripts.pory"
	walk_up
# 277 "data/maps/MtMoon_Square/scripts.pory"
	walk_up
# 277 "data/maps/MtMoon_Square/scripts.pory"
	walk_up
	step_end

# 278 "data/maps/MtMoon_Square/scripts.pory"
MtMoon_Square_Movement_CameraFromFlowers:
# 278 "data/maps/MtMoon_Square/scripts.pory"
	walk_down
# 278 "data/maps/MtMoon_Square/scripts.pory"
	walk_down
# 278 "data/maps/MtMoon_Square/scripts.pory"
	walk_down
# 278 "data/maps/MtMoon_Square/scripts.pory"
	walk_down
	step_end

# 280 "data/maps/MtMoon_Square/scripts.pory"
MtMoon_Square_Movement_JirachiAppears:
# 281 "data/maps/MtMoon_Square/scripts.pory"
	set_invisible
# 281 "data/maps/MtMoon_Square/scripts.pory"
	delay_4
# 281 "data/maps/MtMoon_Square/scripts.pory"
	set_visible
# 281 "data/maps/MtMoon_Square/scripts.pory"
	delay_4
# 282 "data/maps/MtMoon_Square/scripts.pory"
	set_invisible
# 282 "data/maps/MtMoon_Square/scripts.pory"
	delay_4
# 282 "data/maps/MtMoon_Square/scripts.pory"
	set_visible
# 282 "data/maps/MtMoon_Square/scripts.pory"
	delay_4
# 283 "data/maps/MtMoon_Square/scripts.pory"
	set_invisible
# 283 "data/maps/MtMoon_Square/scripts.pory"
	delay_4
# 283 "data/maps/MtMoon_Square/scripts.pory"
	set_visible
# 283 "data/maps/MtMoon_Square/scripts.pory"
	delay_16
	step_end

# 286 "data/maps/MtMoon_Square/scripts.pory"
MtMoon_Square_Movement_JirachiToPlayer:
# 286 "data/maps/MtMoon_Square/scripts.pory"
	walk_down
# 286 "data/maps/MtMoon_Square/scripts.pory"
	walk_down
# 286 "data/maps/MtMoon_Square/scripts.pory"
	walk_down
# 286 "data/maps/MtMoon_Square/scripts.pory"
	walk_down
# 286 "data/maps/MtMoon_Square/scripts.pory"
	walk_down
	step_end

# 289 "data/maps/MtMoon_Square/scripts.pory"
MtMoon_Square_Movement_JirachiCircles:
# 290 "data/maps/MtMoon_Square/scripts.pory"
	walk_fast_right
# 290 "data/maps/MtMoon_Square/scripts.pory"
	walk_fast_down
# 290 "data/maps/MtMoon_Square/scripts.pory"
	walk_fast_down
# 290 "data/maps/MtMoon_Square/scripts.pory"
	walk_fast_left
# 290 "data/maps/MtMoon_Square/scripts.pory"
	walk_fast_left
# 290 "data/maps/MtMoon_Square/scripts.pory"
	walk_fast_up
# 290 "data/maps/MtMoon_Square/scripts.pory"
	walk_fast_up
# 290 "data/maps/MtMoon_Square/scripts.pory"
	walk_fast_right
# 291 "data/maps/MtMoon_Square/scripts.pory"
	walk_fast_right
# 291 "data/maps/MtMoon_Square/scripts.pory"
	walk_fast_down
# 291 "data/maps/MtMoon_Square/scripts.pory"
	walk_fast_down
# 291 "data/maps/MtMoon_Square/scripts.pory"
	walk_fast_left
# 291 "data/maps/MtMoon_Square/scripts.pory"
	walk_fast_left
# 291 "data/maps/MtMoon_Square/scripts.pory"
	walk_fast_up
# 291 "data/maps/MtMoon_Square/scripts.pory"
	walk_fast_up
# 291 "data/maps/MtMoon_Square/scripts.pory"
	walk_fast_right
# 292 "data/maps/MtMoon_Square/scripts.pory"
	face_down
# 292 "data/maps/MtMoon_Square/scripts.pory"
	delay_16
	step_end

# 295 "data/maps/MtMoon_Square/scripts.pory"
MtMoon_Square_Movement_JirachiFliesOff:
# 295 "data/maps/MtMoon_Square/scripts.pory"
	walk_fast_up
# 295 "data/maps/MtMoon_Square/scripts.pory"
	walk_faster_up
# 295 "data/maps/MtMoon_Square/scripts.pory"
	walk_faster_up
# 295 "data/maps/MtMoon_Square/scripts.pory"
	walk_faster_up
# 295 "data/maps/MtMoon_Square/scripts.pory"
	walk_faster_up
# 295 "data/maps/MtMoon_Square/scripts.pory"
	walk_faster_up
# 295 "data/maps/MtMoon_Square/scripts.pory"
	walk_faster_up
# 295 "data/maps/MtMoon_Square/scripts.pory"
	walk_faster_up
# 295 "data/maps/MtMoon_Square/scripts.pory"
	walk_faster_up
	step_end

# 296 "data/maps/MtMoon_Square/scripts.pory"
MtMoon_Square_Movement_JirachiHop:
# 296 "data/maps/MtMoon_Square/scripts.pory"
	jump_in_place_down
# 296 "data/maps/MtMoon_Square/scripts.pory"
	jump_in_place_down
	step_end

# 297 "data/maps/MtMoon_Square/scripts.pory"
MtMoon_Square_Movement_ClefairyHop:
# 297 "data/maps/MtMoon_Square/scripts.pory"
	jump_in_place_down
# 297 "data/maps/MtMoon_Square/scripts.pory"
	delay_8
	step_end

# 298 "data/maps/MtMoon_Square/scripts.pory"
MtMoon_Square_Movement_ClefairyDance:
# 298 "data/maps/MtMoon_Square/scripts.pory"
	jump_in_place_left
# 298 "data/maps/MtMoon_Square/scripts.pory"
	jump_in_place_right
# 298 "data/maps/MtMoon_Square/scripts.pory"
	jump_in_place_down
# 298 "data/maps/MtMoon_Square/scripts.pory"
	delay_8
	step_end

# 299 "data/maps/MtMoon_Square/scripts.pory"
MtMoon_Square_Movement_ClefairyAside:
# 299 "data/maps/MtMoon_Square/scripts.pory"
	walk_left
# 299 "data/maps/MtMoon_Square/scripts.pory"
	face_right
	step_end

MtMoon_Square_EventScript_Sign_Text_0:
# 30 "data/maps/MtMoon_Square/scripts.pory"
	.string "MT. MOON SQUARE\p"
	.string "Please don't litter!$"

MtMoon_Square_EventScript_Gate_Text_0:
# 64 "data/maps/MtMoon_Square/scripts.pory"
	.string "It flew off into the night sky!$"

MtMoon_Square_EventScript_Gate_Text_1:
# 91 "data/maps/MtMoon_Square/scripts.pory"
	.string "Three CLEFAIRY hopped out of the\n"
	.string "flowers!\p"
	.string "Each of them is holding a note…$"

MtMoon_Square_EventScript_WishesCameTrue_Text_0:
# 132 "data/maps/MtMoon_Square/scripts.pory"
	.string "The pond is shimmering…\p"
	.string "You may need room for another\n"
	.string "POKéMON.$"

MtMoon_Square_EventScript_WishesCameTrue_Text_1:
# 155 "data/maps/MtMoon_Square/scripts.pory"
	.string "All three wishes have come true!$"

MtMoon_Square_EventScript_WishesCameTrue_Text_2:
# 169 "data/maps/MtMoon_Square/scripts.pory"
	.string "JIRACHI is smiling at you.$"

MtMoon_Square_EventScript_WishesCameTrue_Text_3:
# 171 "data/maps/MtMoon_Square/scripts.pory"
	.string "JIRACHI wants to go with you!$"

MtMoon_Square_EventScript_ClefairyLeft_Text_0:
# 223 "data/maps/MtMoon_Square/scripts.pory"
	.string "“testing”$"

MtMoon_Square_EventScript_ClefairyNote_Text_0:
# 261 "data/maps/MtMoon_Square/scripts.pory"
	.string "CLEFAIRY: Pippi!$"

MtMoon_Square_EventScript_ClefairyNote_Text_1:
# 264 "data/maps/MtMoon_Square/scripts.pory"
	.string "CLEFAIRY handed you a note.$"

MtMoon_Square_Text_ReceivedJirachi::
# 211 "data/maps/MtMoon_Square/scripts.pory"
	.string "{PLAYER} received JIRACHI!$"

MtMoon_Square_Text_WishGranted::
# 269 "data/maps/MtMoon_Square/scripts.pory"
	.string "“testing”\p"
	.string "A little star is drawn on the note.\n"
	.string "This wish has come true!$"

MtMoon_Square_Text_HappyClefairy::
# 270 "data/maps/MtMoon_Square/scripts.pory"
	.string "CLEFAIRY looks very happy.$"
