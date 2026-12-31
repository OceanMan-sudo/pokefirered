CeladonPark_RoseCottage_MapScripts::
# 16 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION
# 22 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE
	.byte 0

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 17 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setflag FLAG_TEMP_2
# 18 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_unset FLAG_BATTLE_PAVILION_WELCOMED, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_1
	return

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_1:
# 19 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_TEMP_2, 1
	return

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE:
# 23 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	map_script_2 VAR_TEMP_2, 1, RoseCourt_EventScript_Welcome
	.2byte 0


RoseCourt_EventScript_Welcome::
# 31 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	lockall
# 32 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_TEMP_2, 0
# 33 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setflag FLAG_BATTLE_PAVILION_WELCOMED
# 34 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 20
# 35 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	special SpawnCameraObject
# 36 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, RoseCourt_Movement_CameraUp
# 37 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 38 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 10
# 39 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	playse SE_PIN
# 40 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 1, Common_Movement_ExclamationMark
# 41 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 42 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 1, Common_Movement_Delay48
# 43 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 44 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 45 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Welcome_Text_0
# 46 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 47 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, RoseCourt_Movement_PlayerUp
# 48 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 49 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	special RemoveCameraObject
# 50 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, RoseCourt_Movement_PlayerToCounter
# 51 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 52 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Welcome_Text_1
# 53 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 54 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_DEFAULT
# 55 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	releaseall
	end


# 59 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_CameraUp:
# 60 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 60 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 60 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 60 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
	step_end

# 63 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_PlayerUp:
# 64 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 64 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 64 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 64 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
	step_end

# 67 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_PlayerToCounter:
# 68 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_right
# 68 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_right
# 69 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_in_place_faster_up
	step_end

RoseCourt_EventScript_GymGuy::
# 73 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	lock
# 74 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	faceplayer
# 75 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_BROCK
	goto_if 0, RoseCourt_EventScript_GymGuy_5
RoseCourt_EventScript_GymGuy_3:
# 78 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_GymGuy_Text_1
RoseCourt_EventScript_GymGuy_1:
# 80 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_GymGuy_Text_2, MSGBOX_YESNO
# 81 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq RoseCourt_EventScript_GymGuy_16
# 86 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_GymGuy_Text_4
RoseCourt_EventScript_GymGuy_15:
# 88 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	release
	end

RoseCourt_EventScript_GymGuy_2:
# 76 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_GymGuy_Text_0
	goto RoseCourt_EventScript_GymGuy_1

RoseCourt_EventScript_GymGuy_4:
# 75 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_LT_SURGE
	goto_if 0, RoseCourt_EventScript_GymGuy_9
	goto RoseCourt_EventScript_GymGuy_3

RoseCourt_EventScript_GymGuy_5:
# 75 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_MISTY
	goto_if 0, RoseCourt_EventScript_GymGuy_4
	goto RoseCourt_EventScript_GymGuy_3

RoseCourt_EventScript_GymGuy_8:
# 75 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_KOGA
	goto_if 0, RoseCourt_EventScript_GymGuy_12
	goto RoseCourt_EventScript_GymGuy_3

RoseCourt_EventScript_GymGuy_9:
# 75 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_ERIKA
	goto_if 0, RoseCourt_EventScript_GymGuy_8
	goto RoseCourt_EventScript_GymGuy_3

RoseCourt_EventScript_GymGuy_12:
# 75 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_SABRINA
	goto_if 0, RoseCourt_EventScript_GymGuy_2
	goto RoseCourt_EventScript_GymGuy_3

RoseCourt_EventScript_GymGuy_16:
# 82 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 83 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call EventScript_OutOfCenterPartyHeal
# 84 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_GymGuy_Text_3
	goto RoseCourt_EventScript_GymGuy_15


RoseCourt_EventScript_PayPhone::
# 94 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_questlog EventScript_ReleaseEnd
# 95 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	special QuestLog_CutRecording
# 96 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	lockall
# 97 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_NEUTRAL
# 98 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_BROCK
	goto_if 0, RoseCourt_EventScript_PayPhone_4
RoseCourt_EventScript_PayPhone_1:
# 102 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	showmoneybox 0, 0
# 103 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	message RoseCourt_Text_PayPhone
# 104 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmessage
# 105 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PhoneNumbers
# 106 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	copyvar VAR_TEMP_1, VAR_RESULT
# 107 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_1, 100
	goto_if_ge RoseCourt_EventScript_PayPhone_15
RoseCourt_EventScript_PayPhone_14:
# 110 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checkmoney 50
# 111 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq RoseCourt_EventScript_PayPhone_18
RoseCourt_EventScript_PayPhone_17:
# 115 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	playse SE_SHOP
# 116 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	removemoney 50
# 117 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	updatemoneybox
# 118 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitse
# 119 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 20
# 120 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 121 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	hidemoneybox
# 122 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call CeladonCity_DepartmentStore_1F_EventScript_PhoneRing
# 123 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	switch VAR_TEMP_1
# 124 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 0, RoseCourt_EventScript_PayPhone_22
# 126 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 1, RoseCourt_EventScript_PayPhone_23
# 128 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 2, RoseCourt_EventScript_PayPhone_24
# 130 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 3, RoseCourt_EventScript_PayPhone_25
# 132 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 4, RoseCourt_EventScript_PayPhone_26
# 134 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 5, RoseCourt_EventScript_PayPhone_27
RoseCourt_EventScript_PayPhone_20:
# 137 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneExit
	return

RoseCourt_EventScript_PayPhone_2:
# 99 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_PayPhone_Text_0
# 100 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneExit
	goto RoseCourt_EventScript_PayPhone_1

RoseCourt_EventScript_PayPhone_3:
# 98 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_LT_SURGE
	goto_if 0, RoseCourt_EventScript_PayPhone_8
	goto RoseCourt_EventScript_PayPhone_1

RoseCourt_EventScript_PayPhone_4:
# 98 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_MISTY
	goto_if 0, RoseCourt_EventScript_PayPhone_3
	goto RoseCourt_EventScript_PayPhone_1

RoseCourt_EventScript_PayPhone_7:
# 98 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_KOGA
	goto_if 0, RoseCourt_EventScript_PayPhone_11
	goto RoseCourt_EventScript_PayPhone_1

RoseCourt_EventScript_PayPhone_8:
# 98 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_ERIKA
	goto_if 0, RoseCourt_EventScript_PayPhone_7
	goto RoseCourt_EventScript_PayPhone_1

RoseCourt_EventScript_PayPhone_11:
# 98 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_SABRINA
	goto_if 0, RoseCourt_EventScript_PayPhone_2
	goto RoseCourt_EventScript_PayPhone_1

RoseCourt_EventScript_PayPhone_15:
# 108 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneExit
	goto RoseCourt_EventScript_PayPhone_14

RoseCourt_EventScript_PayPhone_18:
# 112 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox CeladonCity_DepartmentStore_1F_Text_PhoneNoMoney
# 113 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneExit
	goto RoseCourt_EventScript_PayPhone_17

RoseCourt_EventScript_PayPhone_22:
# 125 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Brock
	goto RoseCourt_EventScript_PayPhone_20

RoseCourt_EventScript_PayPhone_23:
# 127 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Misty
	goto RoseCourt_EventScript_PayPhone_20

RoseCourt_EventScript_PayPhone_24:
# 129 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LtSurge
	goto RoseCourt_EventScript_PayPhone_20

RoseCourt_EventScript_PayPhone_25:
# 131 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Erika
	goto RoseCourt_EventScript_PayPhone_20

RoseCourt_EventScript_PayPhone_26:
# 133 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Koga
	goto RoseCourt_EventScript_PayPhone_20

RoseCourt_EventScript_PayPhone_27:
# 135 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Sabrina
	goto RoseCourt_EventScript_PayPhone_20


RoseCourt_EventScript_PhoneExit::
# 145 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 146 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	hidemoneybox
# 147 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_DEFAULT
# 148 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	releaseall
	end


# 153 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 154 "data/maps/CeladonPark_RoseCottage/scripts.pory"
@ the same numbers as the constants above
# 155 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_BROCK, 0
# 156 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_MISTY, 1
# 157 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_LT_SURGE, 2
# 158 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_ERIKA, 3
# 159 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_KOGA, 4
# 160 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_SABRINA, 5
# 161 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_HANG_UP, 100
# 162 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 163 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PhoneNumbers::
# 164 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_GYM_CHALLENGE_BROCK, RoseCourt_EventScript_PushBrock
# 165 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_GYM_CHALLENGE_MISTY, RoseCourt_EventScript_PushMisty
# 166 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_GYM_CHALLENGE_LT_SURGE, RoseCourt_EventScript_PushLtSurge
# 167 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_GYM_CHALLENGE_ERIKA, RoseCourt_EventScript_PushErika
# 168 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_GYM_CHALLENGE_KOGA, RoseCourt_EventScript_PushKoga
# 169 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_GYM_CHALLENGE_SABRINA, RoseCourt_EventScript_PushSabrina
# 170 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush CeladonCity_DepartmentStore_1F_Text_PhoneHangUp, ROSE_COURT_HANG_UP
# 171 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultistack 28, 0, FALSE, 6, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 172 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 173 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 174 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushBrock::
# 175 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneBrock, ROSE_COURT_BROCK
# 176 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 177 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 178 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushMisty::
# 179 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneMisty, ROSE_COURT_MISTY
# 180 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 181 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 182 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushLtSurge::
# 183 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneLtSurge, ROSE_COURT_LT_SURGE
# 184 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 185 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 186 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushErika::
# 187 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneErika, ROSE_COURT_ERIKA
# 188 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 189 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 190 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushKoga::
# 191 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneKoga, ROSE_COURT_KOGA
# 192 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 193 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 194 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushSabrina::
# 195 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneSabrina, ROSE_COURT_SABRINA
# 196 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return

RoseCourt_EventScript_Brock::
# 226 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 227 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Brock_Text_0
# 228 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_BROCK
# 229 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 230 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 231 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Brock_Text_1
# 232 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 233 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 234 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_GYM_CHALLENGE_BROCK, 2, RoseCourt_Text_BrockDefeat
# 235 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 236 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Brock_Text_2
# 237 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_Misty::
# 247 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 248 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Misty_Text_0
# 249 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_MISTY
# 250 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 251 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 252 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Misty_Text_1
# 253 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 254 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 255 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_GYM_CHALLENGE_MISTY, 2, RoseCourt_Text_MistyDefeat
# 256 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 257 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Misty_Text_2
# 258 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_LtSurge::
# 268 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 269 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_LtSurge_Text_0
# 270 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_LT_SURGE
# 271 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 272 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 273 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_LtSurge_Text_1
# 274 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 275 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 276 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_GYM_CHALLENGE_LT_SURGE, 2, RoseCourt_Text_LtSurgeDefeat
# 277 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 278 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_LtSurge_Text_2
# 279 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_Erika::
# 289 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 290 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Erika_Text_0
# 291 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_ERIKA
# 292 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 293 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 294 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Erika_Text_1
# 295 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 296 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 297 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_GYM_CHALLENGE_ERIKA, 2, RoseCourt_Text_ErikaDefeat
# 298 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 299 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Erika_Text_2
# 300 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_Koga::
# 310 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 311 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Koga_Text_0
# 312 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_KOGA
# 313 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 314 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 315 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Koga_Text_1
# 316 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 317 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 318 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_GYM_CHALLENGE_KOGA, 2, RoseCourt_Text_KogaDefeat
# 319 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 320 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Koga_Text_2
# 321 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_Sabrina::
# 331 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 332 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Sabrina_Text_0
# 333 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_SABRINA
# 334 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 335 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 336 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Sabrina_Text_1
# 337 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 338 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 339 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_GYM_CHALLENGE_SABRINA, 2, RoseCourt_Text_SabrinaDefeat
# 340 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 341 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Sabrina_Text_2
# 342 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_LeaderArrives::
# 354 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 355 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	playse SE_CLICK
# 356 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitse
# 357 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	fadescreen FADE_TO_BLACK
# 358 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, RoseCourt_Movement_PlayerToCourt
# 359 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_NEUTRAL
# 360 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_LeaderArrives_Text_0
# 361 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 362 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 364 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	special SpawnCameraObject
# 365 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, RoseCourt_Movement_CameraToCourt
# 366 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement OBJ_EVENT_ID_CAMERA
# 367 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 20
# 368 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	fadescreen FADE_FROM_BLACK
# 369 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 30
# 370 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	clearflag FLAG_TEMP_2
# 371 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	playse SE_EXIT
# 372 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	addobject 2
# 373 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 2, RoseCourt_Movement_LeaderIn
# 374 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 375 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 15
	return


RoseCourt_EventScript_StepUp::
# 380 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	special Overworld_FadeOutMapMusic
# 381 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 20
# 382 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, RoseCourt_Movement_StepUp
# 383 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 2, RoseCourt_Movement_StepDown
# 385 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, RoseCourt_Movement_StepDown
# 386 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 387 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 2
# 388 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement OBJ_EVENT_ID_CAMERA
# 389 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	special RemoveCameraObject
# 390 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 20
	return


RoseCourt_EventScript_LeaderLeaves::
# 395 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 396 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 2, RoseCourt_Movement_LeaderOut
# 397 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 398 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	playse SE_EXIT
# 399 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	removeobject 2
# 400 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 20
# 401 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_DEFAULT
# 402 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	releaseall
	end


# 406 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_PlayerToCourt:
# 407 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_down
# 407 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_down
# 407 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_down
# 407 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_down
# 407 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_down
# 407 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_down
# 408 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_left
# 408 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_left
# 408 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_left
# 408 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_left
# 408 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_left
# 409 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	face_up
	step_end

# 412 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_LeaderIn:
# 413 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay_16
# 414 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 415 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_left
# 415 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_left
# 415 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_left
# 416 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 416 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 416 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 416 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 416 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 417 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_left
# 417 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_left
# 417 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_left
# 417 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_left
# 418 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_in_place_faster_down
	step_end

# 421 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_CameraToCourt:
# 422 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_up
# 422 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_up
	step_end

# 425 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_StepUp:
# 426 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
	step_end

# 429 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_StepDown:
# 430 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_down
	step_end

# 434 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_LeaderOut:
# 435 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_right
# 435 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_right
# 435 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_right
# 435 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_right
# 436 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_down
# 436 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_down
# 436 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_down
# 436 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_down
# 437 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_right
# 437 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_right
# 437 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_right
# 438 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_down
# 439 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay_8
	step_end

RoseCourt_EventScript_Welcome_Text_0:
# 45 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Yo, champ!$"

RoseCourt_EventScript_Welcome_Text_1:
# 52 "data/maps/CeladonPark_RoseCottage/scripts.pory"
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
# 76 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Yo, CHAMPION! No numbers to call\n"
	.string "yet?\p"
	.string "There are powerful TRAINERS out\n"
	.string "there all over KANTO. Beat one,\l"
	.string "and you'll get their number!$"

RoseCourt_EventScript_GymGuy_Text_1:
# 78 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Yo, CHAMPION! Welcome back to the\n"
	.string "BATTLE PAVILION!\p"
	.string "Feel like a rematch? Just pick up\n"
	.string "that pay phone and call someone!$"

RoseCourt_EventScript_GymGuy_Text_2:
# 80 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Want me to patch up your POKéMON\n"
	.string "first? It's on the house!$"

RoseCourt_EventScript_GymGuy_Text_3:
# 84 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "There! Good as new!\p"
	.string "Now get out there and show them\n"
	.string "what a CHAMPION can do!$"

RoseCourt_EventScript_GymGuy_Text_4:
# 86 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "All right! I'll be right here if you\n"
	.string "need me.$"

RoseCourt_EventScript_PayPhone_Text_0:
# 99 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "It's a pay phone. A call costs\n"
	.string "¥50.\p"
	.string "But you don't have anyone's number\n"
	.string "yet…$"

RoseCourt_EventScript_Brock_Text_0:
# 227 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hello, {PLAYER}! Up for another\n"
	.string "battle?\p"
	.string "I'll meet you at the BATTLE\n"
	.string "PAVILION!$"

RoseCourt_EventScript_Brock_Text_1:
# 231 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "{PLAYER}! I've been looking\n"
	.string "forward to this!\p"
	.string "You may have earned my BADGE, but\n"
	.string "my POKéMON and I haven't been\l"
	.string "resting on our laurels!\p"
	.string "Allow me to demonstrate the true\n"
	.string "strength of ROCK-type POKéMON!$"

RoseCourt_EventScript_Brock_Text_2:
# 236 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "No matter how strong you become,\n"
	.string "there's always room for\l"
	.string "improvement.\p"
	.string "That's as true for a CHAMPION as it\n"
	.string "is for a TRAINER just starting\l"
	.string "out.\p"
	.string "Let's both keep working to become\n"
	.string "stronger, {PLAYER}!$"

RoseCourt_EventScript_Misty_Text_0:
# 248 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hey, {PLAYER}! I've been itching\n"
	.string "for a battle!\p"
	.string "See you at the BATTLE PAVILION!$"

RoseCourt_EventScript_Misty_Text_1:
# 252 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hey, {PLAYER}! Ready for another\n"
	.string "battle?\p"
	.string "You haven't forgotten my policy as\n"
	.string "a TRAINER, have you?\p"
	.string "An all-out offensive with\n"
	.string "WATER-type POKéMON!\p"
	.string "Here we go!$"

RoseCourt_EventScript_Misty_Text_2:
# 257 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "You're a tough one to figure out,\n"
	.string "{PLAYER}!\p"
	.string "I'll have to come up with some new\n"
	.string "strategies for our next battle.\p"
	.string "Don't keep me waiting too long,\n"
	.string "okay?$"

RoseCourt_EventScript_LtSurge_Text_0:
# 269 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hey, kid! Ready for another\n"
	.string "round?\p"
	.string "Report to the BATTLE PAVILION!$"

RoseCourt_EventScript_LtSurge_Text_1:
# 273 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hey, kid! Ready for some shock\n"
	.string "therapy?\p"
	.string "My electric POKéMON have been\n"
	.string "through some rigorous training!\p"
	.string "Let's see if you can withstand their\n"
	.string "full firepower!$"

RoseCourt_EventScript_LtSurge_Text_2:
# 278 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hahaha! You're one tough customer,\n"
	.string "{PLAYER}!\p"
	.string "But a good soldier never gives up\n"
	.string "after a defeat!\p"
	.string "My POKéMON and I will be ready for\n"
	.string "you next time!$"

RoseCourt_EventScript_Erika_Text_0:
# 290 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Oh, hello, {PLAYER}!\p"
	.string "A POKéMON battle? Why, I'd be\n"
	.string "delighted!\p"
	.string "I'll meet you at the BATTLE\n"
	.string "PAVILION.$"

RoseCourt_EventScript_Erika_Text_1:
# 294 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Ah, {PLAYER}! How lovely to see\n"
	.string "you.\p"
	.string "My POKéMON have been flourishing\n"
	.string "since our last encounter.\p"
	.string "I do hope you'll find their growth\n"
	.string "impressive.\p"
	.string "Shall we begin?$"

RoseCourt_EventScript_Erika_Text_2:
# 299 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "What a lovely battle that was.\p"
	.string "There is always something to be\n"
	.string "learned from watching another\l"
	.string "TRAINER and their POKéMON.\p"
	.string "Thank you for a most enjoyable\n"
	.string "meeting, {PLAYER}.$"

RoseCourt_EventScript_Koga_Text_0:
# 311 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Ah, {PLAYER}. You wish to\n"
	.string "challenge me again?\p"
	.string "Very well. I shall meet you at the\n"
	.string "BATTLE PAVILION.$"

RoseCourt_EventScript_Koga_Text_1:
# 315 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Fwahahaha!\p"
	.string "Strength alone is not enough to\n"
	.string "overcome a master of ninja\l"
	.string "techniques!\p"
	.string "Poison! Confusion! Sleep!\p"
	.string "Let us see how you contend with my\n"
	.string "arsenal of tricks!$"

RoseCourt_EventScript_Koga_Text_2:
# 320 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Even the most refined techniques\n"
	.string "can be overcome.\p"
	.string "A ninja must constantly adapt, lest\n"
	.string "his opponents learn to anticipate\l"
	.string "his every move.\p"
	.string "I shall bear that in mind for our\n"
	.string "next encounter, {PLAYER}.$"

RoseCourt_EventScript_Sabrina_Text_0:
# 332 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hello, {PLAYER}.\p"
	.string "I had a feeling you might call.\p"
	.string "I'll meet you at the BATTLE\n"
	.string "PAVILION.$"

RoseCourt_EventScript_Sabrina_Text_1:
# 336 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "The bond between a TRAINER and\n"
	.string "their POKéMON is a curious thing.\p"
	.string "Even with my psychic abilities, I\n"
	.string "cannot fully comprehend its power.\p"
	.string "Perhaps our battle will bring me a\n"
	.string "little closer to understanding it.$"

RoseCourt_EventScript_Sabrina_Text_2:
# 341 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "I've possessed psychic powers since\n"
	.string "I was a little girl.\p"
	.string "For all that they have taught me,\n"
	.string "there is still much that I do not\l"
	.string "understand.\p"
	.string "Battling you is a pleasant reminder\n"
	.string "of that, {PLAYER}.$"

RoseCourt_EventScript_LeaderArrives_Text_0:
# 360 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "…a short while later.$"

RoseCourt_Text_PayPhone::
# 140 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "It's a pay phone. A call costs\n"
	.string "¥50.\p"
	.string "Who would you like to call?$"

RoseCourt_Text_PhoneBrock::
# 199 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "BROCK$"

RoseCourt_Text_PhoneMisty::
# 203 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "MISTY$"

RoseCourt_Text_PhoneLtSurge::
# 207 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "LT. SURGE$"

RoseCourt_Text_PhoneErika::
# 211 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "ERIKA$"

RoseCourt_Text_PhoneKoga::
# 215 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "KOGA$"

RoseCourt_Text_PhoneSabrina::
# 219 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "SABRINA$"

RoseCourt_Text_BrockDefeat::
# 240 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Gah! I've still got some training to\n"
	.string "do!$"

RoseCourt_Text_MistyDefeat::
# 261 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Ugh! I really thought I had you\n"
	.string "this time!$"

RoseCourt_Text_LtSurgeDefeat::
# 282 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "ARGH! My defenses have been\n"
	.string "breached!$"

RoseCourt_Text_ErikaDefeat::
# 303 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Oh, dear… You've quite overwhelmed\n"
	.string "me!$"

RoseCourt_Text_KogaDefeat::
# 324 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Magnificent! You've seen through my\n"
	.string "techniques!$"

RoseCourt_Text_SabrinaDefeat::
# 345 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Remarkable… I could not foresee\n"
	.string "that outcome.$"
