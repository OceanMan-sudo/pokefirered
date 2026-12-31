CeladonPark_RoseCottage_MapScripts::
# 11 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION
# 17 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE
	.byte 0

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 12 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setflag FLAG_TEMP_2
# 13 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_unset FLAG_BATTLE_PAVILION_WELCOMED, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_1
	return

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_1:
# 14 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_TEMP_2, 1
	return

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE:
# 18 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	map_script_2 VAR_TEMP_2, 1, RoseCourt_EventScript_Welcome
	.2byte 0


RoseCourt_EventScript_Welcome::
# 26 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	lockall
# 27 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_TEMP_2, 0
# 28 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setflag FLAG_BATTLE_PAVILION_WELCOMED
# 29 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 20
# 30 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	special SpawnCameraObject
# 31 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, RoseCourt_Movement_CameraUp
# 32 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 33 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 10
# 34 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	playse SE_PIN
# 35 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 1, Common_Movement_ExclamationMark
# 36 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 37 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 1, Common_Movement_Delay48
# 38 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 39 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 40 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Welcome_Text_0
# 41 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 42 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, RoseCourt_Movement_PlayerUp
# 43 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 44 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	special RemoveCameraObject
# 45 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, RoseCourt_Movement_PlayerToCounter
# 46 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 47 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Welcome_Text_1
# 48 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 49 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_DEFAULT
# 50 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	releaseall
	end


# 54 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_CameraUp:
# 55 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 55 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 55 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 55 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
	step_end

# 58 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_PlayerUp:
# 59 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 59 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 59 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 59 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
	step_end

# 62 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_PlayerToCounter:
# 63 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_right
# 63 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_right
# 64 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_in_place_faster_up
	step_end

RoseCourt_EventScript_GymGuy::
# 68 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	lock
# 69 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	faceplayer
# 70 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_BROCK
	goto_if 0, RoseCourt_EventScript_GymGuy_2
# 73 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_GymGuy_Text_1
RoseCourt_EventScript_GymGuy_1:
# 75 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_GymGuy_Text_2, MSGBOX_YESNO
# 76 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq RoseCourt_EventScript_GymGuy_6
# 81 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_GymGuy_Text_4
RoseCourt_EventScript_GymGuy_5:
# 83 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	release
	end

RoseCourt_EventScript_GymGuy_2:
# 71 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_GymGuy_Text_0
	goto RoseCourt_EventScript_GymGuy_1

RoseCourt_EventScript_GymGuy_6:
# 77 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 78 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call EventScript_OutOfCenterPartyHeal
# 79 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_GymGuy_Text_3
	goto RoseCourt_EventScript_GymGuy_5


RoseCourt_EventScript_PayPhone::
# 89 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_questlog EventScript_ReleaseEnd
# 90 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	special QuestLog_CutRecording
# 91 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	lockall
# 92 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_NEUTRAL
# 93 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_BROCK
	goto_if 0, RoseCourt_EventScript_PayPhone_2
RoseCourt_EventScript_PayPhone_1:
# 97 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	showmoneybox 0, 0
# 98 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	message RoseCourt_Text_PayPhone
# 99 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmessage
# 100 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PhoneNumbers
# 101 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	copyvar VAR_TEMP_1, VAR_RESULT
# 102 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_1, 100
	goto_if_ge RoseCourt_EventScript_PayPhone_5
RoseCourt_EventScript_PayPhone_4:
# 105 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checkmoney 50
# 106 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq RoseCourt_EventScript_PayPhone_8
RoseCourt_EventScript_PayPhone_7:
# 110 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	playse SE_SHOP
# 111 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	removemoney 50
# 112 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	updatemoneybox
# 113 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitse
# 114 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 20
# 115 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 116 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	hidemoneybox
# 117 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call CeladonCity_DepartmentStore_1F_EventScript_PhoneRing
# 118 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	switch VAR_TEMP_1
# 119 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 0, RoseCourt_EventScript_PayPhone_12
RoseCourt_EventScript_PayPhone_10:
# 122 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneExit
	return

RoseCourt_EventScript_PayPhone_2:
# 94 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_PayPhone_Text_0
# 95 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneExit
	goto RoseCourt_EventScript_PayPhone_1

RoseCourt_EventScript_PayPhone_5:
# 103 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneExit
	goto RoseCourt_EventScript_PayPhone_4

RoseCourt_EventScript_PayPhone_8:
# 107 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox CeladonCity_DepartmentStore_1F_Text_PhoneNoMoney
# 108 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneExit
	goto RoseCourt_EventScript_PayPhone_7

RoseCourt_EventScript_PayPhone_12:
# 120 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Brock
	goto RoseCourt_EventScript_PayPhone_10


RoseCourt_EventScript_PhoneExit::
# 130 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 131 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	hidemoneybox
# 132 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_DEFAULT
# 133 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	releaseall
	end


# 138 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 139 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_BROCK, 0 @ the same numbers as the constants above
# 140 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_HANG_UP, 100
# 141 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 142 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PhoneNumbers::
# 143 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_GYM_CHALLENGE_BROCK, RoseCourt_EventScript_PushBrock
# 144 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush CeladonCity_DepartmentStore_1F_Text_PhoneHangUp, ROSE_COURT_HANG_UP
# 145 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultistack 28, 0, FALSE, 6, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 146 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 147 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 148 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushBrock::
# 149 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneBrock, ROSE_COURT_BROCK
# 150 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return

RoseCourt_EventScript_Brock::
# 160 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 161 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Brock_Text_0
# 162 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_BROCK
# 163 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 164 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 165 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Brock_Text_1
# 166 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 167 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 168 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_GYM_CHALLENGE_BROCK, 2, RoseCourt_Text_BrockDefeat
# 169 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 170 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Brock_Text_2
# 171 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_LeaderArrives::
# 183 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 184 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	playse SE_CLICK
# 185 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitse
# 186 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	fadescreen FADE_TO_BLACK
# 187 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, RoseCourt_Movement_PlayerToCourt
# 188 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_NEUTRAL
# 189 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_LeaderArrives_Text_0
# 190 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 191 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 192 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 20
# 193 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	fadescreen FADE_FROM_BLACK
# 194 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 30
# 195 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	clearflag FLAG_TEMP_2
# 196 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	playse SE_EXIT
# 197 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	addobject 2
# 198 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 2, RoseCourt_Movement_LeaderIn
# 199 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 200 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 15
	return


RoseCourt_EventScript_StepUp::
# 205 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	special Overworld_FadeOutMapMusic
# 206 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 20
# 207 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, RoseCourt_Movement_StepUp
# 208 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 2, RoseCourt_Movement_StepDown
# 209 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 210 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 2
# 211 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 20
	return


RoseCourt_EventScript_LeaderLeaves::
# 216 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 217 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 2, RoseCourt_Movement_LeaderOut
# 218 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 219 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	playse SE_EXIT
# 220 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	removeobject 2
# 221 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 20
# 222 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_DEFAULT
# 223 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	releaseall
	end


# 227 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_PlayerToCourt:
# 228 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_down
# 228 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_down
# 228 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_down
# 228 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_down
# 228 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_down
# 228 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_down
# 229 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_left
# 229 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_left
# 229 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_left
# 229 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_left
# 229 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_left
# 230 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	face_up
	step_end

# 233 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_LeaderIn:
# 234 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay_16
# 235 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 236 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_left
# 236 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_left
# 236 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_left
# 237 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 237 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 237 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 237 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 237 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 238 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_left
# 238 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_left
# 238 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_left
# 238 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_left
# 239 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_in_place_faster_down
	step_end

# 242 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_StepUp:
# 243 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
	step_end

# 246 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_StepDown:
# 247 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_down
	step_end

# 251 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_LeaderOut:
# 252 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_right
# 252 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_right
# 252 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_right
# 252 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_right
# 253 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_down
# 253 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_down
# 253 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_down
# 253 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_down
# 254 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_right
# 254 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_right
# 254 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_right
# 255 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_down
# 256 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay_8
	step_end

RoseCourt_EventScript_Welcome_Text_0:
# 40 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Yo, champ!$"

RoseCourt_EventScript_Welcome_Text_1:
# 47 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Welcome to the CELADON BATTLE\n"
	.string "PAVILION! We've been waiting for\l"
	.string "you!\p"
	.string "This is where powerful TRAINERS\n"
	.string "come to battle just for the fun\l"
	.string "of it. No BADGES on the line, just\l"
	.string "pride!\p"
	.string "Most of them are out seeing KANTO\n"
	.string "these days. Track them down and\l"
	.string "beat them, and they'll give you\l"
	.string "their number.\p"
	.string "Then ring them up on that pay\n"
	.string "phone, and they'll come running!\p"
	.string "Talk to me anytime you want your\n"
	.string "POKéMON patched up. It's on the\l"
	.string "house!$"

RoseCourt_EventScript_GymGuy_Text_0:
# 71 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Yo, CHAMPION! No numbers to call\n"
	.string "yet?\p"
	.string "There are powerful TRAINERS out\n"
	.string "there all over KANTO. Beat one,\l"
	.string "and you'll get their number!$"

RoseCourt_EventScript_GymGuy_Text_1:
# 73 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Yo, CHAMPION! Welcome back to the\n"
	.string "BATTLE PAVILION!\p"
	.string "Feel like a rematch? Just pick up\n"
	.string "that pay phone and call someone!$"

RoseCourt_EventScript_GymGuy_Text_2:
# 75 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Want me to patch up your POKéMON\n"
	.string "first? It's on the house!$"

RoseCourt_EventScript_GymGuy_Text_3:
# 79 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "There! Good as new!\p"
	.string "Now get out there and show them\n"
	.string "what a CHAMPION can do!$"

RoseCourt_EventScript_GymGuy_Text_4:
# 81 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "All right! I'll be right here if you\n"
	.string "need me.$"

RoseCourt_EventScript_PayPhone_Text_0:
# 94 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "It's a pay phone. A call costs\n"
	.string "¥50.\p"
	.string "But you don't have anyone's number\n"
	.string "yet…$"

RoseCourt_EventScript_Brock_Text_0:
# 161 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "BROCK: Hello, this is BROCK.\p"
	.string "…{PLAYER}! I was hoping you'd\n"
	.string "call. A rematch at the BATTLE\l"
	.string "PAVILION?\p"
	.string "My POKéMON are ready and raring to\n"
	.string "go. Give me a moment, and I'll be\l"
	.string "right there!$"

RoseCourt_EventScript_Brock_Text_1:
# 165 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "BROCK: Thanks for waiting,\n"
	.string "{PLAYER}!\p"
	.string "I've been training from the ground\n"
	.string "up since our last battle. Let's\l"
	.string "see you crack my defense this time!$"

RoseCourt_EventScript_Brock_Text_2:
# 170 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "BROCK: Even solid rock wears down\n"
	.string "in the end. You really are\l"
	.string "something, {PLAYER}.\p"
	.string "Call me anytime. I'll always be up\n"
	.string "for another round!$"

RoseCourt_EventScript_LeaderArrives_Text_0:
# 189 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "…a short while later.$"

RoseCourt_Text_PayPhone::
# 125 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "It's a pay phone. A call costs\n"
	.string "¥50.\p"
	.string "Who would you like to call?$"

RoseCourt_Text_PhoneBrock::
# 153 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "BROCK$"

RoseCourt_Text_BrockDefeat::
# 174 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "My rock-hard defense, broken again!$"
