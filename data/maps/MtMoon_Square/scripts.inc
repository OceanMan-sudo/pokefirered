MtMoon_Square_MapScripts::
# 12 "data/maps/MtMoon_Square/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, MtMoon_Square_MapScripts_MAP_SCRIPT_ON_TRANSITION
	.byte 0

MtMoon_Square_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 13 "data/maps/MtMoon_Square/scripts.pory"
	setflag FLAG_TEMP_2
# 14 "data/maps/MtMoon_Square/scripts.pory"
	setflag FLAG_TEMP_3
# 15 "data/maps/MtMoon_Square/scripts.pory"
	setflag FLAG_TEMP_4
# 16 "data/maps/MtMoon_Square/scripts.pory"
	setflag FLAG_TEMP_5
# 17 "data/maps/MtMoon_Square/scripts.pory"
	compare VAR_JIRACHI_QUEST, 2
	goto_if_ge MtMoon_Square_MapScripts_MAP_SCRIPT_ON_TRANSITION_1
	return

MtMoon_Square_MapScripts_MAP_SCRIPT_ON_TRANSITION_1:
# 18 "data/maps/MtMoon_Square/scripts.pory"
	specialvar VAR_RESULT, IsNightForEvents
# 19 "data/maps/MtMoon_Square/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq MtMoon_Square_MapScripts_MAP_SCRIPT_ON_TRANSITION_3
	return

MtMoon_Square_MapScripts_MAP_SCRIPT_ON_TRANSITION_3:
# 20 "data/maps/MtMoon_Square/scripts.pory"
	clearflag FLAG_TEMP_2
# 21 "data/maps/MtMoon_Square/scripts.pory"
	clearflag FLAG_TEMP_3
# 22 "data/maps/MtMoon_Square/scripts.pory"
	clearflag FLAG_TEMP_4
	return


MtMoon_Square_EventScript_Sign::
# 29 "data/maps/MtMoon_Square/scripts.pory"
	msgbox MtMoon_Square_EventScript_Sign_Text_0, MSGBOX_SIGN
	end


MtMoon_Square_EventScript_ReadyGate::
# 34 "data/maps/MtMoon_Square/scripts.pory"
	setvar VAR_TEMP_1, 0
# 35 "data/maps/MtMoon_Square/scripts.pory"
	compare VAR_JIRACHI_QUEST, 3
	goto_if_eq MtMoon_Square_EventScript_ReadyGate_2
# 38 "data/maps/MtMoon_Square/scripts.pory"
	compare VAR_JIRACHI_QUEST, 2
	goto_if_eq MtMoon_Square_EventScript_ReadyGate_6
MtMoon_Square_EventScript_ReadyGate_4:
# 41 "data/maps/MtMoon_Square/scripts.pory"
	specialvar VAR_RESULT, IsNightForEvents
# 42 "data/maps/MtMoon_Square/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq MtMoon_Square_EventScript_ReadyGate_14
# 45 "data/maps/MtMoon_Square/scripts.pory"
	goto_if_set FLAG_TEMP_6, MtMoon_Square_EventScript_ReadyGate_17
MtMoon_Square_EventScript_ReadyGate_16:
# 51 "data/maps/MtMoon_Square/scripts.pory"
	setvar VAR_TEMP_1, 2
	end

MtMoon_Square_EventScript_ReadyGate_2:
	end

MtMoon_Square_EventScript_ReadyGate_5:
	end

MtMoon_Square_EventScript_ReadyGate_6:
# 38 "data/maps/MtMoon_Square/scripts.pory"
	goto_if_unset FLAG_JIRACHI_WISH_LEFT, MtMoon_Square_EventScript_ReadyGate_5
# 38 "data/maps/MtMoon_Square/scripts.pory"
	goto_if_unset FLAG_JIRACHI_WISH_RIGHT, MtMoon_Square_EventScript_ReadyGate_5
# 38 "data/maps/MtMoon_Square/scripts.pory"
	goto_if_unset FLAG_JIRACHI_WISH_BOTTOM, MtMoon_Square_EventScript_ReadyGate_5
	goto MtMoon_Square_EventScript_ReadyGate_4

MtMoon_Square_EventScript_ReadyGate_14:
	end

MtMoon_Square_EventScript_ReadyGate_17:
# 46 "data/maps/MtMoon_Square/scripts.pory"
	specialvar VAR_RESULT, HasRoomForGiftMon
# 47 "data/maps/MtMoon_Square/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq MtMoon_Square_EventScript_ReadyGate_19
	goto MtMoon_Square_EventScript_ReadyGate_16

MtMoon_Square_EventScript_ReadyGate_19:
	end


MtMoon_Square_EventScript_Gate::
# 56 "data/maps/MtMoon_Square/scripts.pory"
	compare VAR_JIRACHI_QUEST, 2
	goto_if_eq MtMoon_Square_EventScript_Gate_2
MtMoon_Square_EventScript_Gate_1:
# 59 "data/maps/MtMoon_Square/scripts.pory"
	lockall
# 60 "data/maps/MtMoon_Square/scripts.pory"
	setvar VAR_TEMP_1, 0
# 61 "data/maps/MtMoon_Square/scripts.pory"
	special QuestLog_CutRecording
# 62 "data/maps/MtMoon_Square/scripts.pory"
	call MtMoon_Square_EventScript_StepInside
# 63 "data/maps/MtMoon_Square/scripts.pory"
	delay 30
# 64 "data/maps/MtMoon_Square/scripts.pory"
	special SpawnCameraObject
# 65 "data/maps/MtMoon_Square/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, MtMoon_Square_Movement_CameraToPond
# 66 "data/maps/MtMoon_Square/scripts.pory"
	waitmovement 0
# 67 "data/maps/MtMoon_Square/scripts.pory"
	delay 30
# 68 "data/maps/MtMoon_Square/scripts.pory"
	call MtMoon_Square_EventScript_JirachiComesDown
# 69 "data/maps/MtMoon_Square/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterUp
# 70 "data/maps/MtMoon_Square/scripts.pory"
	applymovement 4, MtMoon_Square_Movement_JirachiCircles
# 71 "data/maps/MtMoon_Square/scripts.pory"
	waitmovement 4
# 72 "data/maps/MtMoon_Square/scripts.pory"
	playmoncry SPECIES_JIRACHI, CRY_MODE_NORMAL
# 73 "data/maps/MtMoon_Square/scripts.pory"
	waitmoncry
# 74 "data/maps/MtMoon_Square/scripts.pory"
	delay 20
# 75 "data/maps/MtMoon_Square/scripts.pory"
	playse SE_M_MORNING_SUN
# 76 "data/maps/MtMoon_Square/scripts.pory"
	applymovement 4, MtMoon_Square_Movement_JirachiFliesOff
# 77 "data/maps/MtMoon_Square/scripts.pory"
	waitmovement 0
# 78 "data/maps/MtMoon_Square/scripts.pory"
	removeobject 4
# 79 "data/maps/MtMoon_Square/scripts.pory"
	setflag FLAG_TEMP_5
# 80 "data/maps/MtMoon_Square/scripts.pory"
	delay 30
# 81 "data/maps/MtMoon_Square/scripts.pory"
	msgbox MtMoon_Square_EventScript_Gate_Text_0
# 82 "data/maps/MtMoon_Square/scripts.pory"
	closemessage
# 83 "data/maps/MtMoon_Square/scripts.pory"
	delay 20
# 84 "data/maps/MtMoon_Square/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, MtMoon_Square_Movement_CameraToFlowers
# 85 "data/maps/MtMoon_Square/scripts.pory"
	waitmovement 0
# 86 "data/maps/MtMoon_Square/scripts.pory"
	delay 20
# 87 "data/maps/MtMoon_Square/scripts.pory"
	clearflag FLAG_TEMP_2
# 88 "data/maps/MtMoon_Square/scripts.pory"
	playse SE_LEDGE
# 89 "data/maps/MtMoon_Square/scripts.pory"
	addobject 1
# 90 "data/maps/MtMoon_Square/scripts.pory"
	applymovement 1, MtMoon_Square_Movement_ClefairyHop
# 91 "data/maps/MtMoon_Square/scripts.pory"
	waitmovement 0
# 92 "data/maps/MtMoon_Square/scripts.pory"
	clearflag FLAG_TEMP_3
# 93 "data/maps/MtMoon_Square/scripts.pory"
	playse SE_LEDGE
# 94 "data/maps/MtMoon_Square/scripts.pory"
	addobject 2
# 95 "data/maps/MtMoon_Square/scripts.pory"
	applymovement 2, MtMoon_Square_Movement_ClefairyHop
# 96 "data/maps/MtMoon_Square/scripts.pory"
	waitmovement 0
# 97 "data/maps/MtMoon_Square/scripts.pory"
	clearflag FLAG_TEMP_4
# 98 "data/maps/MtMoon_Square/scripts.pory"
	playse SE_LEDGE
# 99 "data/maps/MtMoon_Square/scripts.pory"
	addobject 3
# 100 "data/maps/MtMoon_Square/scripts.pory"
	applymovement 3, MtMoon_Square_Movement_ClefairyHop
# 101 "data/maps/MtMoon_Square/scripts.pory"
	waitmovement 0
# 102 "data/maps/MtMoon_Square/scripts.pory"
	playmoncry SPECIES_CLEFAIRY, CRY_MODE_NORMAL
# 103 "data/maps/MtMoon_Square/scripts.pory"
	waitmoncry
# 104 "data/maps/MtMoon_Square/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, MtMoon_Square_Movement_CameraFromFlowers
# 105 "data/maps/MtMoon_Square/scripts.pory"
	waitmovement 0
# 106 "data/maps/MtMoon_Square/scripts.pory"
	special RemoveCameraObject
# 107 "data/maps/MtMoon_Square/scripts.pory"
	setvar VAR_JIRACHI_QUEST, 2
# 108 "data/maps/MtMoon_Square/scripts.pory"
	msgbox MtMoon_Square_EventScript_Gate_Text_1
# 109 "data/maps/MtMoon_Square/scripts.pory"
	closemessage
# 110 "data/maps/MtMoon_Square/scripts.pory"
	releaseall
	end

MtMoon_Square_EventScript_Gate_2:
# 57 "data/maps/MtMoon_Square/scripts.pory"
	goto MtMoon_Square_EventScript_WishesCameTrue
	goto MtMoon_Square_EventScript_Gate_1


MtMoon_Square_EventScript_StepInside::
# 116 "data/maps/MtMoon_Square/scripts.pory"
	getplayerxy VAR_0x8004, VAR_0x8005
# 117 "data/maps/MtMoon_Square/scripts.pory"
	switch VAR_0x8004
# 118 "data/maps/MtMoon_Square/scripts.pory"
	case 12, MtMoon_Square_EventScript_StepInside_3
# 119 "data/maps/MtMoon_Square/scripts.pory"
	case 13, MtMoon_Square_EventScript_StepInside_4
# 120 "data/maps/MtMoon_Square/scripts.pory"
	case 14, MtMoon_Square_EventScript_StepInside_5
MtMoon_Square_EventScript_StepInside_1:
# 122 "data/maps/MtMoon_Square/scripts.pory"
	waitmovement 0
	return

MtMoon_Square_EventScript_StepInside_3:
# 118 "data/maps/MtMoon_Square/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, MtMoon_Square_Movement_InFromLeft
	goto MtMoon_Square_EventScript_StepInside_1

MtMoon_Square_EventScript_StepInside_4:
# 119 "data/maps/MtMoon_Square/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, MtMoon_Square_Movement_In
	goto MtMoon_Square_EventScript_StepInside_1

MtMoon_Square_EventScript_StepInside_5:
# 120 "data/maps/MtMoon_Square/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, MtMoon_Square_Movement_InFromRight
	goto MtMoon_Square_EventScript_StepInside_1


MtMoon_Square_EventScript_JirachiComesDown::
# 128 "data/maps/MtMoon_Square/scripts.pory"
	playse SE_M_MOONLIGHT
# 129 "data/maps/MtMoon_Square/scripts.pory"
	clearflag FLAG_TEMP_5
# 130 "data/maps/MtMoon_Square/scripts.pory"
	addobject 4
# 131 "data/maps/MtMoon_Square/scripts.pory"
	applymovement 4, MtMoon_Square_Movement_JirachiAppears
# 132 "data/maps/MtMoon_Square/scripts.pory"
	waitmovement 0
# 133 "data/maps/MtMoon_Square/scripts.pory"
	playmoncry SPECIES_JIRACHI, CRY_MODE_ENCOUNTER
# 134 "data/maps/MtMoon_Square/scripts.pory"
	waitmoncry
# 135 "data/maps/MtMoon_Square/scripts.pory"
	delay 20
# 136 "data/maps/MtMoon_Square/scripts.pory"
	applymovement 4, MtMoon_Square_Movement_JirachiToPlayer
# 137 "data/maps/MtMoon_Square/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, MtMoon_Square_Movement_CameraFromPond
# 138 "data/maps/MtMoon_Square/scripts.pory"
	waitmovement OBJ_EVENT_ID_CAMERA
# 139 "data/maps/MtMoon_Square/scripts.pory"
	waitmovement 4
	return


MtMoon_Square_EventScript_WishesCameTrue::
# 144 "data/maps/MtMoon_Square/scripts.pory"
	lockall
# 145 "data/maps/MtMoon_Square/scripts.pory"
	setvar VAR_TEMP_1, 0
# 146 "data/maps/MtMoon_Square/scripts.pory"
	specialvar VAR_RESULT, HasRoomForGiftMon
# 147 "data/maps/MtMoon_Square/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq MtMoon_Square_EventScript_WishesCameTrue_2
# 154 "data/maps/MtMoon_Square/scripts.pory"
	special QuestLog_CutRecording
# 155 "data/maps/MtMoon_Square/scripts.pory"
	call MtMoon_Square_EventScript_StepInside
# 157 "data/maps/MtMoon_Square/scripts.pory"
	goto_if_set FLAG_TEMP_4, MtMoon_Square_EventScript_WishesCameTrue_5
MtMoon_Square_EventScript_WishesCameTrue_4:
# 166 "data/maps/MtMoon_Square/scripts.pory"
	playmoncry SPECIES_CLEFAIRY, CRY_MODE_NORMAL
# 167 "data/maps/MtMoon_Square/scripts.pory"
	applymovement 3, MtMoon_Square_Movement_ClefairyDance
# 168 "data/maps/MtMoon_Square/scripts.pory"
	waitmovement 0
# 169 "data/maps/MtMoon_Square/scripts.pory"
	waitmoncry
# 170 "data/maps/MtMoon_Square/scripts.pory"
	msgbox MtMoon_Square_EventScript_WishesCameTrue_Text_1
# 171 "data/maps/MtMoon_Square/scripts.pory"
	closemessage
# 173 "data/maps/MtMoon_Square/scripts.pory"
	applymovement 3, MtMoon_Square_Movement_ClefairyAside
# 174 "data/maps/MtMoon_Square/scripts.pory"
	waitmovement 0
# 175 "data/maps/MtMoon_Square/scripts.pory"
	special SpawnCameraObject
# 176 "data/maps/MtMoon_Square/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, MtMoon_Square_Movement_CameraToPond
# 177 "data/maps/MtMoon_Square/scripts.pory"
	waitmovement 0
# 178 "data/maps/MtMoon_Square/scripts.pory"
	delay 30
# 179 "data/maps/MtMoon_Square/scripts.pory"
	call MtMoon_Square_EventScript_JirachiComesDown
# 180 "data/maps/MtMoon_Square/scripts.pory"
	special RemoveCameraObject
# 181 "data/maps/MtMoon_Square/scripts.pory"
	applymovement 4, MtMoon_Square_Movement_JirachiHop
# 182 "data/maps/MtMoon_Square/scripts.pory"
	waitmovement 0
# 183 "data/maps/MtMoon_Square/scripts.pory"
	playmoncry SPECIES_JIRACHI, CRY_MODE_NORMAL
# 184 "data/maps/MtMoon_Square/scripts.pory"
	msgbox MtMoon_Square_EventScript_WishesCameTrue_Text_2
# 185 "data/maps/MtMoon_Square/scripts.pory"
	waitmoncry
# 186 "data/maps/MtMoon_Square/scripts.pory"
	msgbox MtMoon_Square_EventScript_WishesCameTrue_Text_3
# 187 "data/maps/MtMoon_Square/scripts.pory"
	closemessage
# 188 "data/maps/MtMoon_Square/scripts.pory"
	setvar VAR_JIRACHI_QUEST, 3
# 189 "data/maps/MtMoon_Square/scripts.pory"
	applymovement 4, MtMoon_Square_Movement_JirachiHop
# 190 "data/maps/MtMoon_Square/scripts.pory"
	waitmovement 0
# 191 "data/maps/MtMoon_Square/scripts.pory"
	playse SE_BALL_OPEN
# 192 "data/maps/MtMoon_Square/scripts.pory"
	removeobject 4
# 193 "data/maps/MtMoon_Square/scripts.pory"
	setflag FLAG_TEMP_5
# 194 "data/maps/MtMoon_Square/scripts.pory"
	delay 20
# 195 "data/maps/MtMoon_Square/scripts.pory"
	givemon SPECIES_JIRACHI, 5
# 196 "data/maps/MtMoon_Square/scripts.pory"
	copyvar VAR_0x8009, VAR_RESULT
# 197 "data/maps/MtMoon_Square/scripts.pory"
	playfanfare MUS_OBTAIN_KEY_ITEM
# 198 "data/maps/MtMoon_Square/scripts.pory"
	message MtMoon_Square_Text_ReceivedJirachi
# 199 "data/maps/MtMoon_Square/scripts.pory"
	waitmessage
# 200 "data/maps/MtMoon_Square/scripts.pory"
	waitfanfare
# 201 "data/maps/MtMoon_Square/scripts.pory"
	bufferspeciesname STR_VAR_1, SPECIES_JIRACHI
# 202 "data/maps/MtMoon_Square/scripts.pory"
	msgbox Text_GiveNicknameToThisMon, MSGBOX_YESNO
# 203 "data/maps/MtMoon_Square/scripts.pory"
	copyvar VAR_0x800A, VAR_RESULT
# 204 "data/maps/MtMoon_Square/scripts.pory"
	closemessage
# 205 "data/maps/MtMoon_Square/scripts.pory"
	compare VAR_0x8009, 0
	goto_if_eq MtMoon_Square_EventScript_WishesCameTrue_8
# 211 "data/maps/MtMoon_Square/scripts.pory"
	compare VAR_0x800A, YES
	goto_if_eq MtMoon_Square_EventScript_WishesCameTrue_14
MtMoon_Square_EventScript_WishesCameTrue_13:
# 217 "data/maps/MtMoon_Square/scripts.pory"
	setvar VAR_TEMP_1, SPECIES_JIRACHI
# 218 "data/maps/MtMoon_Square/scripts.pory"
	call EventScript_TransferredToPC
# 219 "data/maps/MtMoon_Square/scripts.pory"
	setvar VAR_TEMP_1, 0
# 220 "data/maps/MtMoon_Square/scripts.pory"
	closemessage
MtMoon_Square_EventScript_WishesCameTrue_7:
# 222 "data/maps/MtMoon_Square/scripts.pory"
	releaseall
	end

MtMoon_Square_EventScript_WishesCameTrue_2:
# 148 "data/maps/MtMoon_Square/scripts.pory"
	setflag FLAG_TEMP_6
# 149 "data/maps/MtMoon_Square/scripts.pory"
	msgbox MtMoon_Square_EventScript_WishesCameTrue_Text_0
# 150 "data/maps/MtMoon_Square/scripts.pory"
	closemessage
# 151 "data/maps/MtMoon_Square/scripts.pory"
	releaseall
	end

MtMoon_Square_EventScript_WishesCameTrue_5:
# 158 "data/maps/MtMoon_Square/scripts.pory"
	clearflag FLAG_TEMP_2
# 159 "data/maps/MtMoon_Square/scripts.pory"
	clearflag FLAG_TEMP_3
# 160 "data/maps/MtMoon_Square/scripts.pory"
	clearflag FLAG_TEMP_4
# 161 "data/maps/MtMoon_Square/scripts.pory"
	playse SE_LEDGE
# 162 "data/maps/MtMoon_Square/scripts.pory"
	addobject 3
# 163 "data/maps/MtMoon_Square/scripts.pory"
	applymovement 3, MtMoon_Square_Movement_ClefairyHop
# 164 "data/maps/MtMoon_Square/scripts.pory"
	waitmovement 0
	goto MtMoon_Square_EventScript_WishesCameTrue_4

MtMoon_Square_EventScript_WishesCameTrue_8:
# 206 "data/maps/MtMoon_Square/scripts.pory"
	compare VAR_0x800A, YES
	goto_if_eq MtMoon_Square_EventScript_WishesCameTrue_11
	goto MtMoon_Square_EventScript_WishesCameTrue_7

MtMoon_Square_EventScript_WishesCameTrue_11:
# 207 "data/maps/MtMoon_Square/scripts.pory"
	call EventScript_GetGiftMonPartySlot
# 208 "data/maps/MtMoon_Square/scripts.pory"
	call EventScript_ChangePokemonNickname
	goto MtMoon_Square_EventScript_WishesCameTrue_7

MtMoon_Square_EventScript_WishesCameTrue_14:
# 212 "data/maps/MtMoon_Square/scripts.pory"
	fadescreen FADE_TO_BLACK
# 213 "data/maps/MtMoon_Square/scripts.pory"
	special ChangeBoxPokemonNickname
# 214 "data/maps/MtMoon_Square/scripts.pory"
	waitstate
# 215 "data/maps/MtMoon_Square/scripts.pory"
	lockall
	goto MtMoon_Square_EventScript_WishesCameTrue_13


MtMoon_Square_EventScript_ClefairyLeft::
# 230 "data/maps/MtMoon_Square/scripts.pory"
	lock
# 231 "data/maps/MtMoon_Square/scripts.pory"
	faceplayer
# 232 "data/maps/MtMoon_Square/scripts.pory"
	call MtMoon_Square_EventScript_ClefairyNote
# 233 "data/maps/MtMoon_Square/scripts.pory"
	compare VAR_JIRACHI_QUEST, 3
	goto_if_eq MtMoon_Square_EventScript_ClefairyLeft_2
# 235 "data/maps/MtMoon_Square/scripts.pory"
	goto_if_set FLAG_JIRACHI_WISH_LEFT, MtMoon_Square_EventScript_ClefairyLeft_3
# 250 "data/maps/MtMoon_Square/scripts.pory"
	msgbox MtMoon_Square_EventScript_ClefairyLeft_Text_0
MtMoon_Square_EventScript_ClefairyLeft_1:
# 252 "data/maps/MtMoon_Square/scripts.pory"
	release
	end

MtMoon_Square_EventScript_ClefairyLeft_2:
# 234 "data/maps/MtMoon_Square/scripts.pory"
	msgbox MtMoon_Square_Text_HappyClefairy
	goto MtMoon_Square_EventScript_ClefairyLeft_1

MtMoon_Square_EventScript_ClefairyLeft_3:
# 236 "data/maps/MtMoon_Square/scripts.pory"
	goto_if_unset FLAG_JIRACHI_TOLD_WISH_LEFT, MtMoon_Square_EventScript_ClefairyLeft_8
# 245 "data/maps/MtMoon_Square/scripts.pory"
	msgbox MtMoon_Square_Text_StarOnNote
# 246 "data/maps/MtMoon_Square/scripts.pory"
	msgbox MtMoon_Square_Text_MollyWishGranted
MtMoon_Square_EventScript_ClefairyLeft_7:
# 248 "data/maps/MtMoon_Square/scripts.pory"
	call MtMoon_Square_EventScript_WishesToGo
	goto MtMoon_Square_EventScript_ClefairyLeft_1

MtMoon_Square_EventScript_ClefairyLeft_8:
# 237 "data/maps/MtMoon_Square/scripts.pory"
	setflag FLAG_JIRACHI_TOLD_WISH_LEFT
# 238 "data/maps/MtMoon_Square/scripts.pory"
	msgbox MtMoon_Square_Text_StarOnNote
# 239 "data/maps/MtMoon_Square/scripts.pory"
	playfanfare MUS_OBTAIN_KEY_ITEM
# 240 "data/maps/MtMoon_Square/scripts.pory"
	message MtMoon_Square_Text_MollyWishGranted
# 241 "data/maps/MtMoon_Square/scripts.pory"
	waitmessage
# 242 "data/maps/MtMoon_Square/scripts.pory"
	waitfanfare
# 243 "data/maps/MtMoon_Square/scripts.pory"
	waitbuttonpress
	goto MtMoon_Square_EventScript_ClefairyLeft_7


MtMoon_Square_EventScript_ClefairyRight::
# 257 "data/maps/MtMoon_Square/scripts.pory"
	lock
# 258 "data/maps/MtMoon_Square/scripts.pory"
	faceplayer
# 259 "data/maps/MtMoon_Square/scripts.pory"
	call MtMoon_Square_EventScript_ClefairyNote
# 260 "data/maps/MtMoon_Square/scripts.pory"
	compare VAR_JIRACHI_QUEST, 3
	goto_if_eq MtMoon_Square_EventScript_ClefairyRight_2
# 262 "data/maps/MtMoon_Square/scripts.pory"
	goto_if_set FLAG_JIRACHI_WISH_RIGHT, MtMoon_Square_EventScript_ClefairyRight_3
# 277 "data/maps/MtMoon_Square/scripts.pory"
	msgbox MtMoon_Square_EventScript_ClefairyRight_Text_0
MtMoon_Square_EventScript_ClefairyRight_1:
# 279 "data/maps/MtMoon_Square/scripts.pory"
	release
	end

MtMoon_Square_EventScript_ClefairyRight_2:
# 261 "data/maps/MtMoon_Square/scripts.pory"
	msgbox MtMoon_Square_Text_HappyClefairy
	goto MtMoon_Square_EventScript_ClefairyRight_1

MtMoon_Square_EventScript_ClefairyRight_3:
# 263 "data/maps/MtMoon_Square/scripts.pory"
	goto_if_unset FLAG_JIRACHI_TOLD_WISH_RIGHT, MtMoon_Square_EventScript_ClefairyRight_8
# 272 "data/maps/MtMoon_Square/scripts.pory"
	msgbox MtMoon_Square_Text_StarOnNote
# 273 "data/maps/MtMoon_Square/scripts.pory"
	msgbox MtMoon_Square_Text_ToryWishGranted
MtMoon_Square_EventScript_ClefairyRight_7:
# 275 "data/maps/MtMoon_Square/scripts.pory"
	call MtMoon_Square_EventScript_WishesToGo
	goto MtMoon_Square_EventScript_ClefairyRight_1

MtMoon_Square_EventScript_ClefairyRight_8:
# 264 "data/maps/MtMoon_Square/scripts.pory"
	setflag FLAG_JIRACHI_TOLD_WISH_RIGHT
# 265 "data/maps/MtMoon_Square/scripts.pory"
	msgbox MtMoon_Square_Text_StarOnNote
# 266 "data/maps/MtMoon_Square/scripts.pory"
	playfanfare MUS_OBTAIN_KEY_ITEM
# 267 "data/maps/MtMoon_Square/scripts.pory"
	message MtMoon_Square_Text_ToryWishGranted
# 268 "data/maps/MtMoon_Square/scripts.pory"
	waitmessage
# 269 "data/maps/MtMoon_Square/scripts.pory"
	waitfanfare
# 270 "data/maps/MtMoon_Square/scripts.pory"
	waitbuttonpress
	goto MtMoon_Square_EventScript_ClefairyRight_7


MtMoon_Square_EventScript_ClefairyBottom::
# 284 "data/maps/MtMoon_Square/scripts.pory"
	lock
# 285 "data/maps/MtMoon_Square/scripts.pory"
	faceplayer
# 286 "data/maps/MtMoon_Square/scripts.pory"
	call MtMoon_Square_EventScript_ClefairyNote
# 287 "data/maps/MtMoon_Square/scripts.pory"
	compare VAR_JIRACHI_QUEST, 3
	goto_if_eq MtMoon_Square_EventScript_ClefairyBottom_2
# 289 "data/maps/MtMoon_Square/scripts.pory"
	goto_if_set FLAG_JIRACHI_WISH_BOTTOM, MtMoon_Square_EventScript_ClefairyBottom_3
# 304 "data/maps/MtMoon_Square/scripts.pory"
	msgbox MtMoon_Square_EventScript_ClefairyBottom_Text_0
MtMoon_Square_EventScript_ClefairyBottom_1:
# 306 "data/maps/MtMoon_Square/scripts.pory"
	release
	end

MtMoon_Square_EventScript_ClefairyBottom_2:
# 288 "data/maps/MtMoon_Square/scripts.pory"
	msgbox MtMoon_Square_Text_HappyClefairy
	goto MtMoon_Square_EventScript_ClefairyBottom_1

MtMoon_Square_EventScript_ClefairyBottom_3:
# 290 "data/maps/MtMoon_Square/scripts.pory"
	goto_if_unset FLAG_JIRACHI_TOLD_WISH_BOTTOM, MtMoon_Square_EventScript_ClefairyBottom_8
# 299 "data/maps/MtMoon_Square/scripts.pory"
	msgbox MtMoon_Square_Text_StarOnNote
# 300 "data/maps/MtMoon_Square/scripts.pory"
	msgbox MtMoon_Square_Text_CliveWishGranted
MtMoon_Square_EventScript_ClefairyBottom_7:
# 302 "data/maps/MtMoon_Square/scripts.pory"
	call MtMoon_Square_EventScript_WishesToGo
	goto MtMoon_Square_EventScript_ClefairyBottom_1

MtMoon_Square_EventScript_ClefairyBottom_8:
# 291 "data/maps/MtMoon_Square/scripts.pory"
	setflag FLAG_JIRACHI_TOLD_WISH_BOTTOM
# 292 "data/maps/MtMoon_Square/scripts.pory"
	msgbox MtMoon_Square_Text_StarOnNote
# 293 "data/maps/MtMoon_Square/scripts.pory"
	playfanfare MUS_OBTAIN_KEY_ITEM
# 294 "data/maps/MtMoon_Square/scripts.pory"
	message MtMoon_Square_Text_CliveWishGranted
# 295 "data/maps/MtMoon_Square/scripts.pory"
	waitmessage
# 296 "data/maps/MtMoon_Square/scripts.pory"
	waitfanfare
# 297 "data/maps/MtMoon_Square/scripts.pory"
	waitbuttonpress
	goto MtMoon_Square_EventScript_ClefairyBottom_7


MtMoon_Square_EventScript_ClefairyNote::
# 311 "data/maps/MtMoon_Square/scripts.pory"
	playmoncry SPECIES_CLEFAIRY, CRY_MODE_NORMAL
# 312 "data/maps/MtMoon_Square/scripts.pory"
	msgbox MtMoon_Square_EventScript_ClefairyNote_Text_0
# 313 "data/maps/MtMoon_Square/scripts.pory"
	waitmoncry
# 314 "data/maps/MtMoon_Square/scripts.pory"
	compare VAR_JIRACHI_QUEST, 3
	goto_if_ne MtMoon_Square_EventScript_ClefairyNote_2
MtMoon_Square_EventScript_ClefairyNote_1:
	return

MtMoon_Square_EventScript_ClefairyNote_2:
# 315 "data/maps/MtMoon_Square/scripts.pory"
	msgbox MtMoon_Square_EventScript_ClefairyNote_Text_1
	goto MtMoon_Square_EventScript_ClefairyNote_1


MtMoon_Square_EventScript_WishesToGo::
# 322 "data/maps/MtMoon_Square/scripts.pory"
	setvar VAR_0x8008, 3
# 323 "data/maps/MtMoon_Square/scripts.pory"
	goto_if_set FLAG_JIRACHI_WISH_LEFT, MtMoon_Square_EventScript_WishesToGo_2
MtMoon_Square_EventScript_WishesToGo_1:
# 326 "data/maps/MtMoon_Square/scripts.pory"
	goto_if_set FLAG_JIRACHI_WISH_RIGHT, MtMoon_Square_EventScript_WishesToGo_5
MtMoon_Square_EventScript_WishesToGo_4:
# 329 "data/maps/MtMoon_Square/scripts.pory"
	goto_if_set FLAG_JIRACHI_WISH_BOTTOM, MtMoon_Square_EventScript_WishesToGo_8
MtMoon_Square_EventScript_WishesToGo_7:
# 332 "data/maps/MtMoon_Square/scripts.pory"
	switch VAR_0x8008
# 333 "data/maps/MtMoon_Square/scripts.pory"
	case 0, MtMoon_Square_EventScript_WishesToGo_12
# 334 "data/maps/MtMoon_Square/scripts.pory"
	case 1, MtMoon_Square_EventScript_WishesToGo_13
# 335 "data/maps/MtMoon_Square/scripts.pory"
	case 2, MtMoon_Square_EventScript_WishesToGo_14
MtMoon_Square_EventScript_WishesToGo_10:
	return

MtMoon_Square_EventScript_WishesToGo_2:
# 324 "data/maps/MtMoon_Square/scripts.pory"
	subvar VAR_0x8008, 1
	goto MtMoon_Square_EventScript_WishesToGo_1

MtMoon_Square_EventScript_WishesToGo_5:
# 327 "data/maps/MtMoon_Square/scripts.pory"
	subvar VAR_0x8008, 1
	goto MtMoon_Square_EventScript_WishesToGo_4

MtMoon_Square_EventScript_WishesToGo_8:
# 330 "data/maps/MtMoon_Square/scripts.pory"
	subvar VAR_0x8008, 1
	goto MtMoon_Square_EventScript_WishesToGo_7

MtMoon_Square_EventScript_WishesToGo_12:
# 333 "data/maps/MtMoon_Square/scripts.pory"
	msgbox MtMoon_Square_EventScript_WishesCameTrue_Text_1
	goto MtMoon_Square_EventScript_WishesToGo_10

MtMoon_Square_EventScript_WishesToGo_13:
# 334 "data/maps/MtMoon_Square/scripts.pory"
	msgbox MtMoon_Square_EventScript_WishesToGo_Text_0
	goto MtMoon_Square_EventScript_WishesToGo_10

MtMoon_Square_EventScript_WishesToGo_14:
# 335 "data/maps/MtMoon_Square/scripts.pory"
	msgbox MtMoon_Square_EventScript_WishesToGo_Text_1
	goto MtMoon_Square_EventScript_WishesToGo_10


# 346 "data/maps/MtMoon_Square/scripts.pory"
MtMoon_Square_Movement_In:
# 346 "data/maps/MtMoon_Square/scripts.pory"
	walk_up
# 346 "data/maps/MtMoon_Square/scripts.pory"
	walk_in_place_faster_up
	step_end

# 347 "data/maps/MtMoon_Square/scripts.pory"
MtMoon_Square_Movement_InFromLeft:
# 347 "data/maps/MtMoon_Square/scripts.pory"
	walk_right
# 347 "data/maps/MtMoon_Square/scripts.pory"
	walk_up
# 347 "data/maps/MtMoon_Square/scripts.pory"
	walk_in_place_faster_up
	step_end

# 348 "data/maps/MtMoon_Square/scripts.pory"
MtMoon_Square_Movement_InFromRight:
# 348 "data/maps/MtMoon_Square/scripts.pory"
	walk_left
# 348 "data/maps/MtMoon_Square/scripts.pory"
	walk_up
# 348 "data/maps/MtMoon_Square/scripts.pory"
	walk_in_place_faster_up
	step_end

# 349 "data/maps/MtMoon_Square/scripts.pory"
MtMoon_Square_Movement_CameraToPond:
# 349 "data/maps/MtMoon_Square/scripts.pory"
	walk_up
# 349 "data/maps/MtMoon_Square/scripts.pory"
	walk_up
# 349 "data/maps/MtMoon_Square/scripts.pory"
	walk_up
# 349 "data/maps/MtMoon_Square/scripts.pory"
	walk_up
# 349 "data/maps/MtMoon_Square/scripts.pory"
	walk_up
	step_end

# 350 "data/maps/MtMoon_Square/scripts.pory"
MtMoon_Square_Movement_CameraFromPond:
# 350 "data/maps/MtMoon_Square/scripts.pory"
	walk_down
# 350 "data/maps/MtMoon_Square/scripts.pory"
	walk_down
# 350 "data/maps/MtMoon_Square/scripts.pory"
	walk_down
# 350 "data/maps/MtMoon_Square/scripts.pory"
	walk_down
# 350 "data/maps/MtMoon_Square/scripts.pory"
	walk_down
	step_end

# 351 "data/maps/MtMoon_Square/scripts.pory"
MtMoon_Square_Movement_CameraToFlowers:
# 351 "data/maps/MtMoon_Square/scripts.pory"
	walk_up
# 351 "data/maps/MtMoon_Square/scripts.pory"
	walk_up
# 351 "data/maps/MtMoon_Square/scripts.pory"
	walk_up
# 351 "data/maps/MtMoon_Square/scripts.pory"
	walk_up
	step_end

# 352 "data/maps/MtMoon_Square/scripts.pory"
MtMoon_Square_Movement_CameraFromFlowers:
# 352 "data/maps/MtMoon_Square/scripts.pory"
	walk_down
# 352 "data/maps/MtMoon_Square/scripts.pory"
	walk_down
# 352 "data/maps/MtMoon_Square/scripts.pory"
	walk_down
# 352 "data/maps/MtMoon_Square/scripts.pory"
	walk_down
	step_end

# 354 "data/maps/MtMoon_Square/scripts.pory"
MtMoon_Square_Movement_JirachiAppears:
# 355 "data/maps/MtMoon_Square/scripts.pory"
	set_invisible
# 355 "data/maps/MtMoon_Square/scripts.pory"
	delay_4
# 355 "data/maps/MtMoon_Square/scripts.pory"
	set_visible
# 355 "data/maps/MtMoon_Square/scripts.pory"
	delay_4
# 356 "data/maps/MtMoon_Square/scripts.pory"
	set_invisible
# 356 "data/maps/MtMoon_Square/scripts.pory"
	delay_4
# 356 "data/maps/MtMoon_Square/scripts.pory"
	set_visible
# 356 "data/maps/MtMoon_Square/scripts.pory"
	delay_4
# 357 "data/maps/MtMoon_Square/scripts.pory"
	set_invisible
# 357 "data/maps/MtMoon_Square/scripts.pory"
	delay_4
# 357 "data/maps/MtMoon_Square/scripts.pory"
	set_visible
# 357 "data/maps/MtMoon_Square/scripts.pory"
	delay_16
	step_end

# 360 "data/maps/MtMoon_Square/scripts.pory"
MtMoon_Square_Movement_JirachiToPlayer:
# 360 "data/maps/MtMoon_Square/scripts.pory"
	walk_down
# 360 "data/maps/MtMoon_Square/scripts.pory"
	walk_down
# 360 "data/maps/MtMoon_Square/scripts.pory"
	walk_down
# 360 "data/maps/MtMoon_Square/scripts.pory"
	walk_down
# 360 "data/maps/MtMoon_Square/scripts.pory"
	walk_down
	step_end

# 363 "data/maps/MtMoon_Square/scripts.pory"
MtMoon_Square_Movement_JirachiCircles:
# 364 "data/maps/MtMoon_Square/scripts.pory"
	walk_fast_right
# 364 "data/maps/MtMoon_Square/scripts.pory"
	walk_fast_down
# 364 "data/maps/MtMoon_Square/scripts.pory"
	walk_fast_down
# 364 "data/maps/MtMoon_Square/scripts.pory"
	walk_fast_left
# 364 "data/maps/MtMoon_Square/scripts.pory"
	walk_fast_left
# 364 "data/maps/MtMoon_Square/scripts.pory"
	walk_fast_up
# 364 "data/maps/MtMoon_Square/scripts.pory"
	walk_fast_up
# 364 "data/maps/MtMoon_Square/scripts.pory"
	walk_fast_right
# 365 "data/maps/MtMoon_Square/scripts.pory"
	walk_fast_right
# 365 "data/maps/MtMoon_Square/scripts.pory"
	walk_fast_down
# 365 "data/maps/MtMoon_Square/scripts.pory"
	walk_fast_down
# 365 "data/maps/MtMoon_Square/scripts.pory"
	walk_fast_left
# 365 "data/maps/MtMoon_Square/scripts.pory"
	walk_fast_left
# 365 "data/maps/MtMoon_Square/scripts.pory"
	walk_fast_up
# 365 "data/maps/MtMoon_Square/scripts.pory"
	walk_fast_up
# 365 "data/maps/MtMoon_Square/scripts.pory"
	walk_fast_right
# 366 "data/maps/MtMoon_Square/scripts.pory"
	face_down
# 366 "data/maps/MtMoon_Square/scripts.pory"
	delay_16
	step_end

# 369 "data/maps/MtMoon_Square/scripts.pory"
MtMoon_Square_Movement_JirachiFliesOff:
# 369 "data/maps/MtMoon_Square/scripts.pory"
	walk_fast_up
# 369 "data/maps/MtMoon_Square/scripts.pory"
	walk_faster_up
# 369 "data/maps/MtMoon_Square/scripts.pory"
	walk_faster_up
# 369 "data/maps/MtMoon_Square/scripts.pory"
	walk_faster_up
# 369 "data/maps/MtMoon_Square/scripts.pory"
	walk_faster_up
# 369 "data/maps/MtMoon_Square/scripts.pory"
	walk_faster_up
# 369 "data/maps/MtMoon_Square/scripts.pory"
	walk_faster_up
# 369 "data/maps/MtMoon_Square/scripts.pory"
	walk_faster_up
# 369 "data/maps/MtMoon_Square/scripts.pory"
	walk_faster_up
	step_end

# 370 "data/maps/MtMoon_Square/scripts.pory"
MtMoon_Square_Movement_JirachiHop:
# 370 "data/maps/MtMoon_Square/scripts.pory"
	jump_in_place_down
# 370 "data/maps/MtMoon_Square/scripts.pory"
	jump_in_place_down
	step_end

# 371 "data/maps/MtMoon_Square/scripts.pory"
MtMoon_Square_Movement_ClefairyHop:
# 371 "data/maps/MtMoon_Square/scripts.pory"
	jump_in_place_down
# 371 "data/maps/MtMoon_Square/scripts.pory"
	delay_8
	step_end

# 372 "data/maps/MtMoon_Square/scripts.pory"
MtMoon_Square_Movement_ClefairyDance:
# 372 "data/maps/MtMoon_Square/scripts.pory"
	jump_in_place_left
# 372 "data/maps/MtMoon_Square/scripts.pory"
	jump_in_place_right
# 372 "data/maps/MtMoon_Square/scripts.pory"
	jump_in_place_down
# 372 "data/maps/MtMoon_Square/scripts.pory"
	delay_8
	step_end

# 373 "data/maps/MtMoon_Square/scripts.pory"
MtMoon_Square_Movement_ClefairyAside:
# 373 "data/maps/MtMoon_Square/scripts.pory"
	walk_left
# 373 "data/maps/MtMoon_Square/scripts.pory"
	face_right
	step_end

MtMoon_Square_EventScript_Sign_Text_0:
# 29 "data/maps/MtMoon_Square/scripts.pory"
	.string "MT. MOON SQUARE\p"
	.string "Please don't litter!$"

MtMoon_Square_EventScript_Gate_Text_0:
# 81 "data/maps/MtMoon_Square/scripts.pory"
	.string "It flew off into the night sky!$"

MtMoon_Square_EventScript_Gate_Text_1:
# 108 "data/maps/MtMoon_Square/scripts.pory"
	.string "Three CLEFAIRY hopped out of the\n"
	.string "flowers!\p"
	.string "Each of them is holding a note…$"

MtMoon_Square_EventScript_WishesCameTrue_Text_0:
# 149 "data/maps/MtMoon_Square/scripts.pory"
	.string "The pond is shimmering…\p"
	.string "You may need room for another\n"
	.string "POKéMON.$"

MtMoon_Square_EventScript_WishesCameTrue_Text_1:
# 170 "data/maps/MtMoon_Square/scripts.pory"
	.string "All three wishes have come true!$"

MtMoon_Square_EventScript_WishesCameTrue_Text_2:
# 184 "data/maps/MtMoon_Square/scripts.pory"
	.string "JIRACHI is smiling at you.$"

MtMoon_Square_EventScript_WishesCameTrue_Text_3:
# 186 "data/maps/MtMoon_Square/scripts.pory"
	.string "JIRACHI wants to go with you!$"

MtMoon_Square_EventScript_ClefairyLeft_Text_0:
# 250 "data/maps/MtMoon_Square/scripts.pory"
	.string "“Someone has made a wish!\p"
	.string "A girl named MOLLY has lost her\n"
	.string "parents. She waits for them in the\l"
	.string "TANOBY RUINS.\p"
	.string "Fulfill the wish, and save MOLLY's\n"
	.string "family from the spell of the\l"
	.string "UNOWN!”$"

MtMoon_Square_EventScript_ClefairyRight_Text_0:
# 277 "data/maps/MtMoon_Square/scripts.pory"
	.string "“Someone has made a wish!\p"
	.string "A boy named TORY, in the gatehouse\n"
	.string "of CELADON PARK, is afraid of\l"
	.string "POKéMON.\p"
	.string "Fulfill the wish, and help TORY find\n"
	.string "his courage!”$"

MtMoon_Square_EventScript_ClefairyBottom_Text_0:
# 304 "data/maps/MtMoon_Square/scripts.pory"
	.string "“Someone has made a wish!\p"
	.string "A man named CLIVE is grieving at a\n"
	.string "headstone in the POKéMON TOWER.\p"
	.string "Fulfill the wish, and help make\n"
	.string "CLIVE's pain a little easier to\l"
	.string "bear!”$"

MtMoon_Square_EventScript_ClefairyNote_Text_0:
# 312 "data/maps/MtMoon_Square/scripts.pory"
	.string "CLEFAIRY: Pippi!$"

MtMoon_Square_EventScript_ClefairyNote_Text_1:
# 315 "data/maps/MtMoon_Square/scripts.pory"
	.string "CLEFAIRY handed you a note.$"

MtMoon_Square_EventScript_WishesToGo_Text_0:
# 334 "data/maps/MtMoon_Square/scripts.pory"
	.string "There is one wish to go!$"

MtMoon_Square_EventScript_WishesToGo_Text_1:
# 335 "data/maps/MtMoon_Square/scripts.pory"
	.string "There are two wishes to go!$"

MtMoon_Square_Text_ReceivedJirachi::
# 226 "data/maps/MtMoon_Square/scripts.pory"
	.string "{PLAYER} received JIRACHI!$"

MtMoon_Square_Text_StarOnNote::
# 340 "data/maps/MtMoon_Square/scripts.pory"
	.string "A little star is drawn on the note.$"

MtMoon_Square_Text_MollyWishGranted::
# 341 "data/maps/MtMoon_Square/scripts.pory"
	.string "MOLLY's wish has come true!$"

MtMoon_Square_Text_ToryWishGranted::
# 342 "data/maps/MtMoon_Square/scripts.pory"
	.string "TORY's wish has come true!$"

MtMoon_Square_Text_CliveWishGranted::
# 343 "data/maps/MtMoon_Square/scripts.pory"
	.string "CLIVE's wish has come true!$"

MtMoon_Square_Text_HappyClefairy::
# 344 "data/maps/MtMoon_Square/scripts.pory"
	.string "CLEFAIRY looks very happy.$"
