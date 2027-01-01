CeladonPark_RoseCottage_MapScripts::
# 45 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION
# 79 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE
# 84 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE
	.byte 0

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 46 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setflag FLAG_TEMP_2
# 47 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setflag FLAG_TEMP_3
# 48 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setflag FLAG_TEMP_4
# 50 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_BROCK
	goto_if 1, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_4
CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_1:
# 53 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_set FLAG_PAVILION_SHOP_OPEN, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_17
CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_16:
# 56 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_PAVILION_CHALLENGE, 100
	goto_if_gt CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_20
# 58 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_unset FLAG_PAVILION_CHALLENGE_SCENE, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_29
CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_27:
# 64 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_unset FLAG_BATTLE_PAVILION_WELCOMED, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_22
# 66 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_set FLAG_PAVILION_CHALLENGE_OFFERED, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_24
CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_19:
# 74 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	special GetQuestLogState
# 75 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_RESULT, 2
	goto_if_eq CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_44
	return

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_2:
# 51 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	clearflag FLAG_TEMP_3
	goto CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_1

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_3:
# 50 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_LT_SURGE
	goto_if 1, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_8
	goto CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_1

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_4:
# 50 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_MISTY
	goto_if 1, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_3
	goto CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_1

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_7:
# 50 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_KOGA
	goto_if 1, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_12
	goto CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_1

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_8:
# 50 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_ERIKA
	goto_if 1, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_7
	goto CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_1

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_11:
# 50 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_BLAINE
	goto_if 1, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_2
	goto CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_1

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_12:
# 50 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_SABRINA
	goto_if 1, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_11
	goto CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_1

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_17:
# 54 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	clearflag FLAG_TEMP_4
	goto CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_16

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_20:
# 57 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_TEMP_2, 4
	goto CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_19

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_21:
# 59 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_set FLAG_BATTLE_PAVILION_WELCOMED, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_46
# 62 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_TEMP_2, 3
	goto CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_19

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_22:
# 65 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_TEMP_2, 1
	goto CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_19

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_23:
# 68 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	specialvar VAR_RESULT, PavilionChallenge_AreAllVisitorsBeaten
# 69 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_49
	goto CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_19

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_24:
# 66 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_unset FLAG_PAVILION_VISITORS_OFFERED, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_23
	goto CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_19

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_28:
# 58 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_MISTY
	goto_if 1, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_33
	goto CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_27

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_29:
# 58 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_BROCK
	goto_if 1, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_28
	goto CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_27

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_32:
# 58 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_ERIKA
	goto_if 1, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_37
	goto CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_27

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_33:
# 58 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_LT_SURGE
	goto_if 1, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_32
	goto CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_27

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_36:
# 58 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_SABRINA
	goto_if 1, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_40
	goto CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_27

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_37:
# 58 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_KOGA
	goto_if 1, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_36
	goto CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_27

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_40:
# 58 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_BLAINE
	goto_if 1, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_21
	goto CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_27

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_44:
# 76 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_TEMP_2, 0
	return

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_46:
# 60 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_TEMP_2, 2
	goto CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_19

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_49:
# 70 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_TEMP_2, 5
	goto CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_19

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE:
# 80 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	map_script_2 VAR_TEMP_2, 4, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE_0
	.2byte 0

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE_0:
# 81 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	turnobject OBJ_EVENT_ID_PLAYER, DIR_EAST
	return

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE:
# 85 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	map_script_2 VAR_TEMP_2, 1, RoseCourt_EventScript_Welcome
# 86 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	map_script_2 VAR_TEMP_2, 2, RoseCourt_EventScript_AllNumbers
# 87 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	map_script_2 VAR_TEMP_2, 3, RoseCourt_EventScript_WelcomeAllNumbers
# 88 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	map_script_2 VAR_TEMP_2, 4, RoseCourt_EventScript_ChallengeOver
# 89 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	map_script_2 VAR_TEMP_2, 5, RoseCourt_EventScript_VisitorsJoin
	.2byte 0


RoseCourt_EventScript_Welcome::
# 97 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	lockall
# 98 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_TEMP_2, 0
# 99 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setflag FLAG_BATTLE_PAVILION_WELCOMED
# 100 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_GymGuyNotices
# 101 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Welcome_Text_0
# 102 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_WalkToCounter
# 103 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Welcome_Text_1
# 104 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_SceneEnd
	return


RoseCourt_EventScript_GymGuyNotices::
# 109 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 20
# 110 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	special SpawnCameraObject
# 111 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, RoseCourt_Movement_CameraUp
# 112 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 113 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 10
# 114 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	playse SE_PIN
# 115 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 1, Common_Movement_ExclamationMark
# 116 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 117 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 1, Common_Movement_Delay48
# 118 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 119 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
	return


RoseCourt_EventScript_WalkToCounter::
# 124 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 125 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, RoseCourt_Movement_PlayerUp
# 126 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 127 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	special RemoveCameraObject
# 128 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, RoseCourt_Movement_PlayerToCounter
# 129 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
	return


RoseCourt_EventScript_SceneEnd::
# 134 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 135 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_DEFAULT
# 136 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	releaseall
	end


RoseCourt_EventScript_AllNumbers::
# 144 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	lockall
# 145 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_TEMP_2, 0
# 146 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setflag FLAG_PAVILION_CHALLENGE_SCENE
# 147 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_GymGuyNotices
# 148 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_AllNumbers_Text_0
# 149 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_WalkToCounter
# 150 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_AllNumbers_Text_1
# 151 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	specialvar VAR_RESULT, PavilionChallenge_AreAllVisitorsBeaten
# 152 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq RoseCourt_EventScript_AllNumbers_2
RoseCourt_EventScript_AllNumbers_1:
# 155 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_AllNumbers_Text_3
# 156 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_NewReceptionist
	return

RoseCourt_EventScript_AllNumbers_2:
# 153 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_AllNumbers_Text_2
	goto RoseCourt_EventScript_AllNumbers_1


RoseCourt_EventScript_WelcomeAllNumbers::
# 161 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	lockall
# 162 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_TEMP_2, 0
# 163 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setflag FLAG_BATTLE_PAVILION_WELCOMED
# 164 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setflag FLAG_PAVILION_CHALLENGE_SCENE
# 165 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_GymGuyNotices
# 166 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Welcome_Text_0
# 167 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_WalkToCounter
# 168 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_WelcomeAllNumbers_Text_0
# 169 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 170 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	playse SE_PIN
# 171 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 1, Common_Movement_ExclamationMark
# 172 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 173 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 1, Common_Movement_Delay48
# 174 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 175 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_WelcomeAllNumbers_Text_1
# 176 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	specialvar VAR_RESULT, PavilionChallenge_AreAllVisitorsBeaten
# 177 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq RoseCourt_EventScript_WelcomeAllNumbers_2
# 180 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_WelcomeAllNumbers_Text_2
RoseCourt_EventScript_WelcomeAllNumbers_1:
# 182 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_WelcomeAllNumbers_Text_3
# 183 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_NewReceptionist
	return

RoseCourt_EventScript_WelcomeAllNumbers_2:
# 178 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_AllNumbers_Text_2
	goto RoseCourt_EventScript_WelcomeAllNumbers_1


RoseCourt_EventScript_NewReceptionist::
# 187 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 188 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 1, Common_Movement_WalkInPlaceFasterUp
# 189 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 190 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 50
# 191 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 1, Common_Movement_WalkInPlaceFasterDown
# 192 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 193 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 20
# 194 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_NewReceptionist_Text_0
# 195 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 196 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 30
# 197 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_NewReceptionist_Text_1
# 198 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 199 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	playse SE_PIN
# 200 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 1, Common_Movement_ExclamationMark
# 201 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 202 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 1, RoseCourt_Movement_GymGuyJumps
# 203 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 204 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 20
# 205 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_NewReceptionist_Text_2
# 206 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_SceneEnd
	return


# 209 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_GymGuyJumps:
# 210 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	jump_in_place_down
# 210 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	jump_in_place_down
	step_end

RoseCourt_EventScript_VisitorsJoin::
# 216 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	lockall
# 217 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_TEMP_2, 0
# 218 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setflag FLAG_PAVILION_VISITORS_OFFERED
# 219 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 20
# 220 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	special SpawnCameraObject
# 221 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, RoseCourt_Movement_CameraUp4
# 222 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 223 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 10
# 224 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	playse SE_PIN
# 225 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 3, Common_Movement_ExclamationMark
# 226 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 227 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 3, Common_Movement_Delay48
# 228 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 229 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 230 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_VisitorsJoin_Text_0
# 231 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 232 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, RoseCourt_Movement_CameraLeft1
# 233 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, RoseCourt_Movement_PlayerUnderCamera
# 234 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 235 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	special RemoveCameraObject
# 236 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, RoseCourt_Movement_PlayerToMan
# 237 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 238 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 10
# 239 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_Text_VisitorsJoin
# 240 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_SceneEnd
	return


# 243 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_CameraUp4:
# 243 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 243 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 243 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 243 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
	step_end

# 244 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_CameraLeft1:
# 244 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_left
	step_end

# 245 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_PlayerUnderCamera:
# 246 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_left
# 247 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 247 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 247 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 247 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
	step_end

# 249 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_PlayerToMan:
# 250 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 250 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 250 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 251 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_in_place_faster_right
	step_end

RoseCourt_EventScript_Challenger::
# 259 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	lock
# 260 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	faceplayer
# 261 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_unset FLAG_PAVILION_CHALLENGE_OFFERED, RoseCourt_EventScript_Challenger_2
# 273 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	specialvar VAR_RESULT, PavilionChallenge_FindKeptPrize
# 274 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq RoseCourt_EventScript_Challenger_5
RoseCourt_EventScript_Challenger_4:
# 277 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_WhichSetsWon
# 278 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_unset FLAG_PAVILION_VISITORS_OFFERED, RoseCourt_EventScript_Challenger_12
# 284 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_3, TRUE
	goto_if_eq RoseCourt_EventScript_Challenger_19
RoseCourt_EventScript_Challenger_18:
# 286 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_3, TRUE
	goto_if_eq RoseCourt_EventScript_Challenger_14
# 288 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_4, TRUE
	goto_if_eq RoseCourt_EventScript_Challenger_15
# 291 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Challenger_Text_7
RoseCourt_EventScript_Challenger_11:
# 293 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	release
	end

RoseCourt_EventScript_Challenger_2:
# 262 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setflag FLAG_PAVILION_CHALLENGE_OFFERED
# 263 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	specialvar VAR_RESULT, PavilionChallenge_AreAllVisitorsBeaten
# 264 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq RoseCourt_EventScript_Challenger_8
# 268 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Challenger_Text_1
RoseCourt_EventScript_Challenger_7:
# 270 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	release
	end

RoseCourt_EventScript_Challenger_5:
# 275 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_KeptPrize
	goto RoseCourt_EventScript_Challenger_4

RoseCourt_EventScript_Challenger_8:
# 265 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setflag FLAG_PAVILION_VISITORS_OFFERED
# 266 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Challenger_Text_0
	goto RoseCourt_EventScript_Challenger_7

RoseCourt_EventScript_Challenger_12:
# 279 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_3, TRUE
	goto_if_eq RoseCourt_EventScript_Challenger_23
# 282 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Challenger_Text_3
	goto RoseCourt_EventScript_Challenger_11

RoseCourt_EventScript_Challenger_13:
# 285 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Challenger_Text_4
	goto RoseCourt_EventScript_Challenger_11

RoseCourt_EventScript_Challenger_14:
# 287 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Challenger_Text_5
	goto RoseCourt_EventScript_Challenger_11

RoseCourt_EventScript_Challenger_15:
# 289 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Challenger_Text_6
	goto RoseCourt_EventScript_Challenger_11

RoseCourt_EventScript_Challenger_19:
# 284 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_4, TRUE
	goto_if_eq RoseCourt_EventScript_Challenger_13
	goto RoseCourt_EventScript_Challenger_18

RoseCourt_EventScript_Challenger_23:
# 280 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Challenger_Text_2
	goto RoseCourt_EventScript_Challenger_11


RoseCourt_EventScript_WhichSetsWon::
# 299 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_0x8004, 0
# 300 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	specialvar VAR_TEMP_3, PavilionChallenge_IsSetWon
# 301 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_0x8004, 1
# 302 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	specialvar VAR_TEMP_4, PavilionChallenge_IsSetWon
	return


RoseCourt_EventScript_KeptPrize::
# 308 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	copyvar VAR_TEMP_1, VAR_0x8004
# 309 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	specialvar VAR_TEMP_5, PavilionChallenge_GetPrize
# 310 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checkitemspace VAR_TEMP_5, 1
# 311 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq RoseCourt_EventScript_KeptPrize_2
# 316 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_KeptPrize_Text_1
# 317 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_KeptPrizeGive
# 318 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_KeptPrize_Text_2
# 319 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	release
	end

RoseCourt_EventScript_KeptPrize_2:
# 312 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_KeptPrize_Text_0
# 313 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	release
	end


RoseCourt_EventScript_KeptPrizeGive::
# 325 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	giveitem VAR_TEMP_5
# 326 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	copyvar VAR_0x8004, VAR_TEMP_1
# 327 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	special PavilionChallenge_HandOverPrize
# 328 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 329 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	specialvar VAR_RESULT, PavilionChallenge_FindKeptPrize
# 330 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq RoseCourt_EventScript_KeptPrizeGive_2
# 333 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	copyvar VAR_TEMP_1, VAR_0x8004
# 334 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	specialvar VAR_TEMP_5, PavilionChallenge_GetPrize
# 335 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checkitemspace VAR_TEMP_5, 1
# 336 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq RoseCourt_EventScript_KeptPrizeGive_5
# 339 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_KeptPrizeGive
	return

RoseCourt_EventScript_KeptPrizeGive_2:
	return

RoseCourt_EventScript_KeptPrizeGive_5:
	return


RoseCourt_EventScript_ChallengeOver::
# 344 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	lockall
# 345 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_TEMP_2, 0
# 346 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	copyvar VAR_TEMP_1, VAR_PAVILION_CHALLENGE
# 347 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_PAVILION_CHALLENGE, 0
# 348 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	special HealPlayerParty
# 349 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 30
# 350 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 351 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_1, 200
	goto_if_gt RoseCourt_EventScript_ChallengeOver_2
RoseCourt_EventScript_ChallengeOver_1:
# 355 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	subvar VAR_TEMP_1, 101
# 356 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	copyvar VAR_0x8004, VAR_TEMP_1
# 357 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	specialvar VAR_RESULT, PavilionChallenge_IsBeaten
# 358 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq RoseCourt_EventScript_ChallengeOver_5
RoseCourt_EventScript_ChallengeOver_4:
# 362 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	special PavilionChallenge_SetBeaten
# 363 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	specialvar VAR_TEMP_5, PavilionChallenge_GetPrize
# 364 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_ChallengeOver_Text_2
# 365 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checkitemspace VAR_TEMP_5, 1
# 366 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq RoseCourt_EventScript_ChallengeOver_8
# 371 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	giveitem VAR_TEMP_5
# 372 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 373 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_1, 6
	goto_if_le RoseCourt_EventScript_ChallengeOver_16
# 376 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_ChallengeOver_Text_5
RoseCourt_EventScript_ChallengeOver_7:
# 380 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_WhichSetsWon
# 381 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_1, 6
	goto_if_le RoseCourt_EventScript_ChallengeOver_13
RoseCourt_EventScript_ChallengeOver_11:
# 390 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_1, 6
	goto_if_gt RoseCourt_EventScript_ChallengeOver_21
RoseCourt_EventScript_ChallengeOver_19:
# 400 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_SceneEnd
	return

RoseCourt_EventScript_ChallengeOver_2:
# 352 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_ChallengeOver_Text_0
# 353 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_SceneEnd
	goto RoseCourt_EventScript_ChallengeOver_1

RoseCourt_EventScript_ChallengeOver_5:
# 359 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_ChallengeOver_Text_1
# 360 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_SceneEnd
	goto RoseCourt_EventScript_ChallengeOver_4

RoseCourt_EventScript_ChallengeOver_8:
# 367 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	copyvar VAR_0x8004, VAR_TEMP_1
# 368 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	special PavilionChallenge_KeepPrize
# 369 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_ChallengeOver_Text_3
	goto RoseCourt_EventScript_ChallengeOver_7

RoseCourt_EventScript_ChallengeOver_12:
# 382 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_ManIsThrilled
# 383 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_4, TRUE
	goto_if_eq RoseCourt_EventScript_ChallengeOver_25
RoseCourt_EventScript_ChallengeOver_24:
# 387 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_ChallengeOver_Text_7
# 388 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_ShopkeeperComes
	goto RoseCourt_EventScript_ChallengeOver_11

RoseCourt_EventScript_ChallengeOver_13:
# 381 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_3, TRUE
	goto_if_eq RoseCourt_EventScript_ChallengeOver_12
	goto RoseCourt_EventScript_ChallengeOver_11

RoseCourt_EventScript_ChallengeOver_16:
# 374 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_ChallengeOver_Text_4
	goto RoseCourt_EventScript_ChallengeOver_7

RoseCourt_EventScript_ChallengeOver_20:
# 391 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_ManIsThrilled
# 392 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_3, TRUE
	goto_if_eq RoseCourt_EventScript_ChallengeOver_28
RoseCourt_EventScript_ChallengeOver_27:
# 396 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setflag FLAG_PAVILION_VISITORS_FIRST
# 397 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_ChallengeOver_Text_9
# 398 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_ShopkeeperComes
	goto RoseCourt_EventScript_ChallengeOver_19

RoseCourt_EventScript_ChallengeOver_21:
# 390 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_4, TRUE
	goto_if_eq RoseCourt_EventScript_ChallengeOver_20
	goto RoseCourt_EventScript_ChallengeOver_19

RoseCourt_EventScript_ChallengeOver_25:
# 384 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_ChallengeOver_Text_6
# 385 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_SceneEnd
	goto RoseCourt_EventScript_ChallengeOver_24

RoseCourt_EventScript_ChallengeOver_28:
# 393 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_ChallengeOver_Text_8
# 394 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_SceneEnd
	goto RoseCourt_EventScript_ChallengeOver_27


RoseCourt_EventScript_ManIsThrilled::
# 404 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 405 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	playse SE_PIN
# 406 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 3, Common_Movement_ExclamationMark
# 407 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 408 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 3, Common_Movement_Delay48
# 409 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
	return


RoseCourt_EventScript_ShopkeeperComes::
# 415 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_ShopkeeperComes_Text_0
# 416 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_set FLAG_PAVILION_VISITORS_FIRST, RoseCourt_EventScript_ShopkeeperComes_2
RoseCourt_EventScript_ShopkeeperComes_1:
# 419 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 421 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	fadescreen FADE_TO_BLACK
# 422 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setflag FLAG_PAVILION_SHOP_OPEN
# 423 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	clearflag FLAG_TEMP_4
# 424 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	addobject 4
# 425 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	playse SE_EXIT
# 426 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitse
# 427 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 40
# 428 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	fadescreen FADE_FROM_BLACK
# 429 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_SceneEnd
	return

RoseCourt_EventScript_ShopkeeperComes_2:
# 417 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_ShopkeeperComes_Text_1
	goto RoseCourt_EventScript_ShopkeeperComes_1


RoseCourt_EventScript_Shopkeeper::
# 433 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_questlog EventScript_ReleaseEnd
# 434 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	lock
# 435 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	faceplayer
# 436 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_set FLAG_PAVILION_SHOP_MET, RoseCourt_EventScript_Shopkeeper_2
# 439 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setflag FLAG_PAVILION_SHOP_MET
# 440 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Shopkeeper_Text_0
# 441 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	message RoseCourt_Text_ShopFirstTime
RoseCourt_EventScript_Shopkeeper_1:
# 443 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmessage
# 444 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_WhichSetsWon
# 445 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_4, TRUE
	goto_if_eq RoseCourt_EventScript_Shopkeeper_6
# 448 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	pokemart RoseCourt_PavilionShop
RoseCourt_EventScript_Shopkeeper_5:
# 450 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Shopkeeper_Text_1
# 451 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	release
	end

RoseCourt_EventScript_Shopkeeper_2:
# 437 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	message RoseCourt_Text_ShopWelcomeBack
	goto RoseCourt_EventScript_Shopkeeper_1

RoseCourt_EventScript_Shopkeeper_6:
# 446 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	pokemart RoseCourt_PavilionShopWithPrizes
	goto RoseCourt_EventScript_Shopkeeper_5


	.align 2
# 458 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_PavilionShop:
# 459 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_CHOICE_BAND
# 460 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_CHOICE_SPECS
# 461 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_CHOICE_SCARF
# 462 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_LIFE_ORB
# 463 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_ASSAULT_VEST
# 464 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_ROCKY_HELMET
# 465 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_BOTTLE_CAP
# 466 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_GOLD_CAP
	.2byte ITEM_NONE

	.align 2
# 470 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_PavilionShopWithPrizes:
# 471 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_CHOICE_BAND
# 472 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_CHOICE_SPECS
# 473 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_CHOICE_SCARF
# 474 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_LIFE_ORB
# 475 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_ASSAULT_VEST
# 476 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_ROCKY_HELMET
# 477 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_BOTTLE_CAP
# 478 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_GOLD_CAP
# 479 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_FOCUS_SASH
# 480 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_EXPERT_BELT
# 481 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_SCOPE_LENS
# 482 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_LEFTOVERS
# 483 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_EVIOLITE
# 484 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_FLAME_ORB
# 485 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_TOXIC_ORB
# 486 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_BRIGHT_POWDER
# 487 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_LUCKY_EGG
	.2byte ITEM_NONE

# 490 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_CameraUp:
# 491 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 491 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 491 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
	step_end

# 494 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_PlayerUp:
# 495 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 495 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 495 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
	step_end

# 498 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_PlayerToCounter:
# 499 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_right
# 499 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_right
# 500 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_in_place_faster_up
	step_end

RoseCourt_EventScript_GymGuy::
# 504 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	lock
# 505 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	faceplayer
# 506 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_BROCK
	goto_if 0, RoseCourt_EventScript_GymGuy_7
RoseCourt_EventScript_GymGuy_5:
# 508 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_set FLAG_PAVILION_CHALLENGE_SCENE, RoseCourt_EventScript_GymGuy_3
# 524 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_GymGuy_Text_7
RoseCourt_EventScript_GymGuy_1:
# 526 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_GymGuy_Text_8, MSGBOX_YESNO
# 527 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq RoseCourt_EventScript_GymGuy_20
# 532 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_GymGuy_Text_10
RoseCourt_EventScript_GymGuy_19:
# 534 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	release
	end

RoseCourt_EventScript_GymGuy_2:
# 507 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_GymGuy_Text_0
	goto RoseCourt_EventScript_GymGuy_1

RoseCourt_EventScript_GymGuy_3:
# 509 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_WhichSetsWon
# 510 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_unset FLAG_PAVILION_CHALLENGE_OFFERED, RoseCourt_EventScript_GymGuy_23
# 512 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_3, TRUE
	goto_if_eq RoseCourt_EventScript_GymGuy_32
RoseCourt_EventScript_GymGuy_31:
# 514 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_3, TRUE
	goto_if_eq RoseCourt_EventScript_GymGuy_25
# 516 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_4, TRUE
	goto_if_eq RoseCourt_EventScript_GymGuy_26
# 518 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_set FLAG_PAVILION_VISITORS_OFFERED, RoseCourt_EventScript_GymGuy_27
# 521 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_GymGuy_Text_6
	goto RoseCourt_EventScript_GymGuy_1

RoseCourt_EventScript_GymGuy_6:
# 506 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_LT_SURGE
	goto_if 0, RoseCourt_EventScript_GymGuy_11
	goto RoseCourt_EventScript_GymGuy_5

RoseCourt_EventScript_GymGuy_7:
# 506 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_MISTY
	goto_if 0, RoseCourt_EventScript_GymGuy_6
	goto RoseCourt_EventScript_GymGuy_5

RoseCourt_EventScript_GymGuy_10:
# 506 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_KOGA
	goto_if 0, RoseCourt_EventScript_GymGuy_15
	goto RoseCourt_EventScript_GymGuy_5

RoseCourt_EventScript_GymGuy_11:
# 506 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_ERIKA
	goto_if 0, RoseCourt_EventScript_GymGuy_10
	goto RoseCourt_EventScript_GymGuy_5

RoseCourt_EventScript_GymGuy_14:
# 506 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_BLAINE
	goto_if 0, RoseCourt_EventScript_GymGuy_2
	goto RoseCourt_EventScript_GymGuy_5

RoseCourt_EventScript_GymGuy_15:
# 506 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_SABRINA
	goto_if 0, RoseCourt_EventScript_GymGuy_14
	goto RoseCourt_EventScript_GymGuy_5

RoseCourt_EventScript_GymGuy_20:
# 528 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 529 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call EventScript_OutOfCenterPartyHeal
# 530 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_GymGuy_Text_9
	goto RoseCourt_EventScript_GymGuy_19

RoseCourt_EventScript_GymGuy_23:
# 511 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_GymGuy_Text_1
	goto RoseCourt_EventScript_GymGuy_1

RoseCourt_EventScript_GymGuy_24:
# 513 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_GymGuy_Text_2
	goto RoseCourt_EventScript_GymGuy_1

RoseCourt_EventScript_GymGuy_25:
# 515 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_GymGuy_Text_3
	goto RoseCourt_EventScript_GymGuy_1

RoseCourt_EventScript_GymGuy_26:
# 517 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_GymGuy_Text_4
	goto RoseCourt_EventScript_GymGuy_1

RoseCourt_EventScript_GymGuy_27:
# 519 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_GymGuy_Text_5
	goto RoseCourt_EventScript_GymGuy_1

RoseCourt_EventScript_GymGuy_32:
# 512 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_4, TRUE
	goto_if_eq RoseCourt_EventScript_GymGuy_24
	goto RoseCourt_EventScript_GymGuy_31


RoseCourt_EventScript_PayPhone::
# 540 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_questlog EventScript_ReleaseEnd
# 541 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	special QuestLog_CutRecording
# 542 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	lockall
# 543 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_NEUTRAL
# 544 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_BROCK
	goto_if 0, RoseCourt_EventScript_PayPhone_4
RoseCourt_EventScript_PayPhone_1:
# 548 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	showmoneybox 0, 0
# 549 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	message RoseCourt_Text_PayPhone
# 550 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmessage
# 551 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneMenu
	return

RoseCourt_EventScript_PayPhone_2:
# 545 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_PayPhone_Text_0
# 546 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneExit
	goto RoseCourt_EventScript_PayPhone_1

RoseCourt_EventScript_PayPhone_3:
# 544 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_LT_SURGE
	goto_if 0, RoseCourt_EventScript_PayPhone_8
	goto RoseCourt_EventScript_PayPhone_1

RoseCourt_EventScript_PayPhone_4:
# 544 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_MISTY
	goto_if 0, RoseCourt_EventScript_PayPhone_3
	goto RoseCourt_EventScript_PayPhone_1

RoseCourt_EventScript_PayPhone_7:
# 544 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_KOGA
	goto_if 0, RoseCourt_EventScript_PayPhone_12
	goto RoseCourt_EventScript_PayPhone_1

RoseCourt_EventScript_PayPhone_8:
# 544 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_ERIKA
	goto_if 0, RoseCourt_EventScript_PayPhone_7
	goto RoseCourt_EventScript_PayPhone_1

RoseCourt_EventScript_PayPhone_11:
# 544 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_BLAINE
	goto_if 0, RoseCourt_EventScript_PayPhone_2
	goto RoseCourt_EventScript_PayPhone_1

RoseCourt_EventScript_PayPhone_12:
# 544 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_SABRINA
	goto_if 0, RoseCourt_EventScript_PayPhone_11
	goto RoseCourt_EventScript_PayPhone_1


RoseCourt_EventScript_PhoneMenu::
# 556 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PhoneMenuList
# 557 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	switch VAR_RESULT
# 558 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 0, RoseCourt_EventScript_PhoneMenu_3
# 560 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 2, RoseCourt_EventScript_PhoneMenu_4
# 562 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 1, RoseCourt_EventScript_PhoneMenu_5
RoseCourt_EventScript_PhoneMenu_1:
# 565 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneExit
	return

RoseCourt_EventScript_PhoneMenu_3:
# 559 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneLeaders
	goto RoseCourt_EventScript_PhoneMenu_1

RoseCourt_EventScript_PhoneMenu_4:
# 561 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneVisitors
	goto RoseCourt_EventScript_PhoneMenu_1

RoseCourt_EventScript_PhoneMenu_5:
# 563 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneChallenge
	goto RoseCourt_EventScript_PhoneMenu_1


RoseCourt_EventScript_PhoneChallenge::
# 570 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_unset FLAG_PAVILION_VISITORS_OFFERED, RoseCourt_EventScript_PhoneChallenge_2
RoseCourt_EventScript_PhoneChallenge_1:
# 579 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_ChallengeSetList
# 580 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_RESULT, 100
	goto_if_ge RoseCourt_EventScript_PhoneChallenge_5
RoseCourt_EventScript_PhoneChallenge_4:
# 583 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq RoseCourt_EventScript_PhoneChallenge_11
# 586 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_VisitorChallengeList
RoseCourt_EventScript_PhoneChallenge_10:
# 588 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	copyvar VAR_TEMP_1, VAR_RESULT
# 589 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_1, 100
	goto_if_ge RoseCourt_EventScript_PhoneChallenge_15
RoseCourt_EventScript_PhoneChallenge_14:
# 592 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneChallengeCall
	return

RoseCourt_EventScript_PhoneChallenge_2:
# 571 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_ChallengeList
# 572 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	copyvar VAR_TEMP_1, VAR_RESULT
# 573 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_1, 100
	goto_if_ge RoseCourt_EventScript_PhoneChallenge_8
RoseCourt_EventScript_PhoneChallenge_7:
# 576 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneChallengeCall
	goto RoseCourt_EventScript_PhoneChallenge_1

RoseCourt_EventScript_PhoneChallenge_5:
# 581 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneMenu
	goto RoseCourt_EventScript_PhoneChallenge_4

RoseCourt_EventScript_PhoneChallenge_8:
# 574 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneMenu
	goto RoseCourt_EventScript_PhoneChallenge_7

RoseCourt_EventScript_PhoneChallenge_11:
# 584 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_ChallengeList
	goto RoseCourt_EventScript_PhoneChallenge_10

RoseCourt_EventScript_PhoneChallenge_15:
# 590 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneChallenge
	goto RoseCourt_EventScript_PhoneChallenge_14


RoseCourt_EventScript_PhoneChallengeCall::
# 596 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checkmoney 50
# 597 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq RoseCourt_EventScript_PhoneChallengeCall_2
RoseCourt_EventScript_PhoneChallengeCall_1:
# 601 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	playse SE_SHOP
# 602 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	removemoney 50
# 603 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	updatemoneybox
# 604 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitse
# 605 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 20
# 606 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 607 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	hidemoneybox
# 608 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call CeladonCity_DepartmentStore_1F_EventScript_PhoneRing
# 609 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	switch VAR_TEMP_1
# 610 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 0, RoseCourt_EventScript_PhoneChallengeCall_6
# 616 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 1, RoseCourt_EventScript_PhoneChallengeCall_7
# 622 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 2, RoseCourt_EventScript_PhoneChallengeCall_8
# 628 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 3, RoseCourt_EventScript_PhoneChallengeCall_9
# 634 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 4, RoseCourt_EventScript_PhoneChallengeCall_10
# 640 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 5, RoseCourt_EventScript_PhoneChallengeCall_11
# 646 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 6, RoseCourt_EventScript_PhoneChallengeCall_12
# 652 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 7, RoseCourt_EventScript_PhoneChallengeCall_13
# 658 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 8, RoseCourt_EventScript_PhoneChallengeCall_14
# 664 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 9, RoseCourt_EventScript_PhoneChallengeCall_15
# 670 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 10, RoseCourt_EventScript_PhoneChallengeCall_16
# 676 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 11, RoseCourt_EventScript_PhoneChallengeCall_17
# 682 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 12, RoseCourt_EventScript_PhoneChallengeCall_18
# 688 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 13, RoseCourt_EventScript_PhoneChallengeCall_19
# 694 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 14, RoseCourt_EventScript_PhoneChallengeCall_20
# 700 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 15, RoseCourt_EventScript_PhoneChallengeCall_21
RoseCourt_EventScript_PhoneChallengeCall_4:
# 707 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitstate
# 708 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	releaseall
	end

RoseCourt_EventScript_PhoneChallengeCall_2:
# 598 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox CeladonCity_DepartmentStore_1F_Text_PhoneNoMoney
# 599 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneExit
	goto RoseCourt_EventScript_PhoneChallengeCall_1

RoseCourt_EventScript_PhoneChallengeCall_6:
# 611 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 612 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox PavilionChallenge_Text_BrockPhone
# 613 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_HangUp
# 614 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_PAVILION_CHALLENGE, 1
# 615 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	warp MAP_PEWTER_CITY, 28, 32
	goto RoseCourt_EventScript_PhoneChallengeCall_4

RoseCourt_EventScript_PhoneChallengeCall_7:
# 617 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 618 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox PavilionChallenge_Text_MistyPhone
# 619 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_HangUp
# 620 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_PAVILION_CHALLENGE, 2
# 621 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	warp MAP_THREE_ISLAND_BOND_BRIDGE, 36, 9
	goto RoseCourt_EventScript_PhoneChallengeCall_4

RoseCourt_EventScript_PhoneChallengeCall_8:
# 623 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 624 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox PavilionChallenge_Text_LtSurgePhone
# 625 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_HangUp
# 626 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_PAVILION_CHALLENGE, 3
# 627 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	warp MAP_POWER_PLANT, 22, 9
	goto RoseCourt_EventScript_PhoneChallengeCall_4

RoseCourt_EventScript_PhoneChallengeCall_9:
# 629 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 630 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox PavilionChallenge_Text_ErikaPhone
# 631 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_HangUp
# 632 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_PAVILION_CHALLENGE, 4
# 633 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	warp MAP_CELADON_PARK, 19, 26
	goto RoseCourt_EventScript_PhoneChallengeCall_4

RoseCourt_EventScript_PhoneChallengeCall_10:
# 635 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 636 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox PavilionChallenge_Text_KogaPhone
# 637 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_HangUp
# 638 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_PAVILION_CHALLENGE, 5
# 639 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	warp MAP_VIRIDIAN_FOREST, 18, 31
	goto RoseCourt_EventScript_PhoneChallengeCall_4

RoseCourt_EventScript_PhoneChallengeCall_11:
# 641 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 642 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox PavilionChallenge_Text_SabrinaPhone
# 643 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_HangUp
# 644 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_PAVILION_CHALLENGE, 6
# 645 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	warp MAP_POKEMON_TOWER_5F, 11, 16
	goto RoseCourt_EventScript_PhoneChallengeCall_4

RoseCourt_EventScript_PhoneChallengeCall_12:
# 647 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 648 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox PavilionChallenge_Text_BlainePhone
# 649 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_HangUp
# 650 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_PAVILION_CHALLENGE, 7
# 651 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	warp MAP_CINNABAR_VOLCANO_CRATER, 9, 6
	goto RoseCourt_EventScript_PhoneChallengeCall_4

RoseCourt_EventScript_PhoneChallengeCall_13:
# 653 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 654 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox PavilionChallenge_Text_JaninePhone
# 655 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_HangUp
# 656 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_PAVILION_CHALLENGE, 8
# 657 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	warp MAP_FUCHSIA_CITY_GYM, 5, 2
	goto RoseCourt_EventScript_PhoneChallengeCall_4

RoseCourt_EventScript_PhoneChallengeCall_14:
# 659 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 660 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox PavilionChallenge_Text_ClairPhone
# 661 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_HangUp
# 662 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_PAVILION_CHALLENGE, 9
# 663 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	warp MAP_FOUR_ISLAND_ICEFALL_CAVE_ENTRANCE, 15, 28
	goto RoseCourt_EventScript_PhoneChallengeCall_4

RoseCourt_EventScript_PhoneChallengeCall_15:
# 665 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 666 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox PavilionChallenge_Text_BrawlyPhone
# 667 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_HangUp
# 668 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_PAVILION_CHALLENGE, 10
# 669 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	warp MAP_ROUTE20, 21, 8
	goto RoseCourt_EventScript_PhoneChallengeCall_4

RoseCourt_EventScript_PhoneChallengeCall_16:
# 671 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 672 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox PavilionChallenge_Text_StevenPhone
# 673 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_HangUp
# 674 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_PAVILION_CHALLENGE, 11
# 675 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	warp MAP_SIX_ISLAND_DOTTED_HOLE_1F, 6, 4
	goto RoseCourt_EventScript_PhoneChallengeCall_4

RoseCourt_EventScript_PhoneChallengeCall_17:
# 677 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 678 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox PavilionChallenge_Text_BrendanPhone
# 679 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_HangUp
# 680 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_PAVILION_CHALLENGE, 12
# 681 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	warp MAP_VERMILION_SEAPATH, 14, 21
	goto RoseCourt_EventScript_PhoneChallengeCall_4

RoseCourt_EventScript_PhoneChallengeCall_18:
# 683 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 684 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox PavilionChallenge_Text_MayPhone
# 685 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_HangUp
# 686 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_PAVILION_CHALLENGE, 13
# 687 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	warp MAP_ONE_ISLAND_KINDLE_ROAD_EMBER_SPA, 11, 8
	goto RoseCourt_EventScript_PhoneChallengeCall_4

RoseCourt_EventScript_PhoneChallengeCall_19:
# 689 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 690 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox PavilionChallenge_Text_BugsyPhone
# 691 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_HangUp
# 692 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_PAVILION_CHALLENGE, 14
# 693 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	warp MAP_THREE_ISLAND_BERRY_FOREST, 11, 23
	goto RoseCourt_EventScript_PhoneChallengeCall_4

RoseCourt_EventScript_PhoneChallengeCall_20:
# 695 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 696 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox PavilionChallenge_Text_PhoebePhone
# 697 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_HangUp
# 698 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_PAVILION_CHALLENGE, 15
# 699 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	warp MAP_POKEMON_MANSION_3F, 10, 6
	goto RoseCourt_EventScript_PhoneChallengeCall_4

RoseCourt_EventScript_PhoneChallengeCall_21:
# 701 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 702 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox PavilionChallenge_Text_KarenPhone
# 703 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_HangUp
# 704 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_PAVILION_CHALLENGE, 16
# 705 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	warp MAP_INDIGO_PLATEAU_EXTERIOR, 11, 12
	goto RoseCourt_EventScript_PhoneChallengeCall_4


RoseCourt_EventScript_HangUp::
# 713 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 714 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	playse SE_CLICK
# 715 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitse
# 716 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_DEFAULT
	return


RoseCourt_EventScript_PhoneVisitors::
# 721 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_VisitorNumbers
# 722 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneCall
	return


RoseCourt_EventScript_PhoneLeaders::
# 726 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PhoneNumbers
# 727 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneCall
	return


RoseCourt_EventScript_PhoneCall::
# 732 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	copyvar VAR_TEMP_1, VAR_RESULT
# 733 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_1, 100
	goto_if_ge RoseCourt_EventScript_PhoneCall_2
RoseCourt_EventScript_PhoneCall_1:
# 736 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checkmoney 50
# 737 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq RoseCourt_EventScript_PhoneCall_5
RoseCourt_EventScript_PhoneCall_4:
# 741 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	playse SE_SHOP
# 742 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	removemoney 50
# 743 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	updatemoneybox
# 744 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitse
# 745 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 20
# 746 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 747 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	hidemoneybox
# 748 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call CeladonCity_DepartmentStore_1F_EventScript_PhoneRing
# 749 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	switch VAR_TEMP_1
# 750 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 0, RoseCourt_EventScript_PhoneCall_9
# 752 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 1, RoseCourt_EventScript_PhoneCall_10
# 754 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 2, RoseCourt_EventScript_PhoneCall_11
# 756 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 3, RoseCourt_EventScript_PhoneCall_12
# 758 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 4, RoseCourt_EventScript_PhoneCall_13
# 760 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 5, RoseCourt_EventScript_PhoneCall_14
# 762 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 6, RoseCourt_EventScript_PhoneCall_15
# 764 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 7, RoseCourt_EventScript_PhoneCall_16
# 766 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 8, RoseCourt_EventScript_PhoneCall_17
# 768 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 9, RoseCourt_EventScript_PhoneCall_18
# 770 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 10, RoseCourt_EventScript_PhoneCall_19
# 772 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 11, RoseCourt_EventScript_PhoneCall_20
# 774 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 12, RoseCourt_EventScript_PhoneCall_21
# 776 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 13, RoseCourt_EventScript_PhoneCall_22
# 778 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 14, RoseCourt_EventScript_PhoneCall_23
# 780 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 15, RoseCourt_EventScript_PhoneCall_24
RoseCourt_EventScript_PhoneCall_7:
# 783 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneExit
	return

RoseCourt_EventScript_PhoneCall_2:
# 734 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneMenu
	goto RoseCourt_EventScript_PhoneCall_1

RoseCourt_EventScript_PhoneCall_5:
# 738 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox CeladonCity_DepartmentStore_1F_Text_PhoneNoMoney
# 739 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneExit
	goto RoseCourt_EventScript_PhoneCall_4

RoseCourt_EventScript_PhoneCall_9:
# 751 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Brock
	goto RoseCourt_EventScript_PhoneCall_7

RoseCourt_EventScript_PhoneCall_10:
# 753 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Misty
	goto RoseCourt_EventScript_PhoneCall_7

RoseCourt_EventScript_PhoneCall_11:
# 755 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LtSurge
	goto RoseCourt_EventScript_PhoneCall_7

RoseCourt_EventScript_PhoneCall_12:
# 757 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Erika
	goto RoseCourt_EventScript_PhoneCall_7

RoseCourt_EventScript_PhoneCall_13:
# 759 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Koga
	goto RoseCourt_EventScript_PhoneCall_7

RoseCourt_EventScript_PhoneCall_14:
# 761 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Sabrina
	goto RoseCourt_EventScript_PhoneCall_7

RoseCourt_EventScript_PhoneCall_15:
# 763 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Blaine
	goto RoseCourt_EventScript_PhoneCall_7

RoseCourt_EventScript_PhoneCall_16:
# 765 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Janine
	goto RoseCourt_EventScript_PhoneCall_7

RoseCourt_EventScript_PhoneCall_17:
# 767 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Clair
	goto RoseCourt_EventScript_PhoneCall_7

RoseCourt_EventScript_PhoneCall_18:
# 769 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Brawly
	goto RoseCourt_EventScript_PhoneCall_7

RoseCourt_EventScript_PhoneCall_19:
# 771 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Steven
	goto RoseCourt_EventScript_PhoneCall_7

RoseCourt_EventScript_PhoneCall_20:
# 773 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Brendan
	goto RoseCourt_EventScript_PhoneCall_7

RoseCourt_EventScript_PhoneCall_21:
# 775 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_May
	goto RoseCourt_EventScript_PhoneCall_7

RoseCourt_EventScript_PhoneCall_22:
# 777 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Bugsy
	goto RoseCourt_EventScript_PhoneCall_7

RoseCourt_EventScript_PhoneCall_23:
# 779 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Phoebe
	goto RoseCourt_EventScript_PhoneCall_7

RoseCourt_EventScript_PhoneCall_24:
# 781 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Karen
	goto RoseCourt_EventScript_PhoneCall_7


RoseCourt_EventScript_PhoneExit::
# 791 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 792 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	hidemoneybox
# 793 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_DEFAULT
# 794 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	releaseall
	end


# 801 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 802 "data/maps/CeladonPark_RoseCottage/scripts.pory"
@ the same numbers as the constants above
# 803 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_BROCK, 0
# 804 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_MISTY, 1
# 805 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_LT_SURGE, 2
# 806 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_ERIKA, 3
# 807 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_KOGA, 4
# 808 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_SABRINA, 5
# 809 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_BLAINE, 6
# 810 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_JANINE, 7
# 811 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_CLAIR, 8
# 812 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_BRAWLY, 9
# 813 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_STEVEN, 10
# 814 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_BRENDAN, 11
# 815 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_MAY, 12
# 816 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_BUGSY, 13
# 817 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_PHOEBE, 14
# 818 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_KAREN, 15
# 819 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_HANG_UP, 100
# 820 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 821 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PhoneMenuList::
# 822 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneLeaders, 0
# 823 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_TryPushVisitors
# 824 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_TryPushChallenge
# 825 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush CeladonCity_DepartmentStore_1F_Text_PhoneHangUp, ROSE_COURT_HANG_UP
# 826 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultistack 28, 0, FALSE, 6, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 827 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 828 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 829 "data/maps/CeladonPark_RoseCottage/scripts.pory"
@ VISITORS: after the scene for all seven numbers (owner), once one of them is beaten
# 830 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_TryPushVisitors::
# 831 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_unset FLAG_PAVILION_CHALLENGE_SCENE, RoseCourt_EventScript_NoVisitors
# 832 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_defeated TRAINER_KUNOICHI_JANINE, RoseCourt_EventScript_PushVisitors
# 833 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_defeated TRAINER_LANCE_AND_CLAIR, RoseCourt_EventScript_PushVisitors
# 834 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_defeated TRAINER_LEADER_BRAWLY, RoseCourt_EventScript_PushVisitors
# 835 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_defeated TRAINER_CHAMPION_STEVEN, RoseCourt_EventScript_PushVisitors
# 836 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_ge VAR_BRENDAN_SCENE, 2, RoseCourt_EventScript_PushVisitors
# 837 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_ge VAR_MAY_SCENE, 2, RoseCourt_EventScript_PushVisitors
# 838 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_defeated TRAINER_LEADER_BUGSY, RoseCourt_EventScript_PushVisitors
# 839 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_defeated TRAINER_ELITE_FOUR_PHOEBE, RoseCourt_EventScript_PushVisitors
# 840 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_defeated TRAINER_ELITE_FOUR_KAREN, RoseCourt_EventScript_PushVisitors
# 841 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_NoVisitors::
# 842 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 843 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 844 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushVisitors::
# 845 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneVisitors, 2
# 846 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 847 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 848 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_VisitorNumbers::
# 849 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_KUNOICHI_JANINE, RoseCourt_EventScript_PushJanine
# 850 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_LANCE_AND_CLAIR, RoseCourt_EventScript_PushClair
# 851 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_LEADER_BRAWLY, RoseCourt_EventScript_PushBrawly
# 852 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_CHAMPION_STEVEN, RoseCourt_EventScript_PushSteven
# 853 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_ge VAR_BRENDAN_SCENE, 2, RoseCourt_EventScript_PushBrendan
# 854 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_ge VAR_MAY_SCENE, 2, RoseCourt_EventScript_PushMay
# 855 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_LEADER_BUGSY, RoseCourt_EventScript_PushBugsy
# 856 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_ELITE_FOUR_PHOEBE, RoseCourt_EventScript_PushPhoebe
# 857 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_ELITE_FOUR_KAREN, RoseCourt_EventScript_PushKaren
# 858 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneBack, ROSE_COURT_HANG_UP
# 859 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultistack 28, 0, FALSE, 6, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 860 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 861 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 862 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushJanine::
# 863 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneJanine, ROSE_COURT_JANINE
# 864 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 865 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 866 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushClair::
# 867 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneClair, ROSE_COURT_CLAIR
# 868 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 869 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 870 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushBrawly::
# 871 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneBrawly, ROSE_COURT_BRAWLY
# 872 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 873 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 874 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushSteven::
# 875 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneSteven, ROSE_COURT_STEVEN
# 876 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 877 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 878 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushBrendan::
# 879 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneBrendan, ROSE_COURT_BRENDAN
# 880 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 881 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 882 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushMay::
# 883 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneMay, ROSE_COURT_MAY
# 884 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 885 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 886 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushBugsy::
# 887 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneBugsy, ROSE_COURT_BUGSY
# 888 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 889 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 890 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushPhoebe::
# 891 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhonePhoebe, ROSE_COURT_PHOEBE
# 892 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 893 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 894 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushKaren::
# 895 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneKaren, ROSE_COURT_KAREN
# 896 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 897 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 898 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_TryPushChallenge::
# 899 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_set FLAG_PAVILION_CHALLENGE_OFFERED, RoseCourt_EventScript_PushChallenge
# 900 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 901 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 902 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushChallenge::
# 903 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneChallenge, 1
# 904 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 905 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 906 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_ChallengeList::
# 907 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PushBrock
# 908 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PushMisty
# 909 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PushLtSurge
# 910 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PushErika
# 911 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PushKoga
# 912 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PushSabrina
# 913 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PushBlaine
# 914 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneBack, ROSE_COURT_HANG_UP
# 915 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultistack 28, 0, FALSE, 6, FALSE, 0, DYN_MULTICHOICE_CB_PAVILION
# 916 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 917 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 918 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_ChallengeSetList::
# 919 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneLeaders, 0
# 920 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneVisitors, 2
# 921 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneBack, ROSE_COURT_HANG_UP
# 922 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultistack 28, 0, FALSE, 6, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 923 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 924 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 925 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_VisitorChallengeList::
# 926 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PushJanine
# 927 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PushClair
# 928 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PushBrawly
# 929 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PushSteven
# 930 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PushBrendan
# 931 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PushMay
# 932 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PushBugsy
# 933 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PushPhoebe
# 934 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PushKaren
# 935 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneBack, ROSE_COURT_HANG_UP
# 936 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultistack 28, 0, FALSE, 6, FALSE, 0, DYN_MULTICHOICE_CB_PAVILION
# 937 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 938 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 939 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PhoneNumbers::
# 940 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_GYM_CHALLENGE_BROCK, RoseCourt_EventScript_PushBrock
# 941 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_GYM_CHALLENGE_MISTY, RoseCourt_EventScript_PushMisty
# 942 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_GYM_CHALLENGE_LT_SURGE, RoseCourt_EventScript_PushLtSurge
# 943 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_GYM_CHALLENGE_ERIKA, RoseCourt_EventScript_PushErika
# 944 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_GYM_CHALLENGE_KOGA, RoseCourt_EventScript_PushKoga
# 945 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_GYM_CHALLENGE_SABRINA, RoseCourt_EventScript_PushSabrina
# 946 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_GYM_CHALLENGE_BLAINE, RoseCourt_EventScript_PushBlaine
# 947 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneBack, ROSE_COURT_HANG_UP
# 948 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultistack 28, 0, FALSE, 6, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 949 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 950 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 951 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushBrock::
# 952 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneBrock, ROSE_COURT_BROCK
# 953 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 954 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 955 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushMisty::
# 956 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneMisty, ROSE_COURT_MISTY
# 957 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 958 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 959 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushLtSurge::
# 960 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneLtSurge, ROSE_COURT_LT_SURGE
# 961 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 962 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 963 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushErika::
# 964 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneErika, ROSE_COURT_ERIKA
# 965 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 966 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 967 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushKoga::
# 968 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneKoga, ROSE_COURT_KOGA
# 969 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 970 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 971 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushSabrina::
# 972 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneSabrina, ROSE_COURT_SABRINA
# 973 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 974 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 975 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushBlaine::
# 976 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneBlaine, ROSE_COURT_BLAINE
# 977 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return

RoseCourt_EventScript_Brock::
# 1016 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1017 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Brock_Text_0
# 1018 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_BROCK
# 1019 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 1020 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1021 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Brock_Text_1
# 1022 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1023 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 1024 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_GYM_CHALLENGE_BROCK, 2, RoseCourt_Text_BrockDefeat
# 1025 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1026 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Brock_Text_2
# 1027 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_Misty::
# 1037 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1038 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Misty_Text_0
# 1039 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_MISTY
# 1040 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 1041 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1042 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Misty_Text_1
# 1043 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1044 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 1045 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_GYM_CHALLENGE_MISTY, 2, RoseCourt_Text_MistyDefeat
# 1046 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1047 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Misty_Text_2
# 1048 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_LtSurge::
# 1058 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1059 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_LtSurge_Text_0
# 1060 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_LT_SURGE
# 1061 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 1062 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1063 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_LtSurge_Text_1
# 1064 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1065 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 1066 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_GYM_CHALLENGE_LT_SURGE, 2, RoseCourt_Text_LtSurgeDefeat
# 1067 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1068 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_LtSurge_Text_2
# 1069 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_Erika::
# 1079 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1080 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Erika_Text_0
# 1081 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_ERIKA
# 1082 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 1083 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1084 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Erika_Text_1
# 1085 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1086 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 1087 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_GYM_CHALLENGE_ERIKA, 2, RoseCourt_Text_ErikaDefeat
# 1088 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1089 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Erika_Text_2
# 1090 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_Koga::
# 1100 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1101 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Koga_Text_0
# 1102 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_KOGA
# 1103 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 1104 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1105 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Koga_Text_1
# 1106 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1107 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 1108 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_GYM_CHALLENGE_KOGA, 2, RoseCourt_Text_KogaDefeat
# 1109 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1110 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Koga_Text_2
# 1111 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_Sabrina::
# 1121 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1122 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Sabrina_Text_0
# 1123 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_SABRINA
# 1124 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 1125 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1126 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Sabrina_Text_1
# 1127 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1128 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 1129 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_GYM_CHALLENGE_SABRINA, 2, RoseCourt_Text_SabrinaDefeat
# 1130 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1131 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Sabrina_Text_2
# 1132 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_Blaine::
# 1142 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1143 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Blaine_Text_0
# 1144 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_BLAINE
# 1145 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 1146 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1147 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Blaine_Text_1
# 1148 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1149 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 1150 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_GYM_CHALLENGE_BLAINE, 2, RoseCourt_Text_BlaineDefeat
# 1151 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1152 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Blaine_Text_2
# 1153 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_Janine::
# 1176 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1177 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Janine_Text_0
# 1178 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_JANINE
# 1179 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 1180 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1181 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Janine_Text_1
# 1182 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1183 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 1184 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_VISITOR_JANINE, 2, RoseCourt_Text_JanineDefeat
# 1185 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1186 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Janine_Text_2
# 1187 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_Clair::
# 1197 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1198 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Clair_Text_0
# 1199 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_CLAIR
# 1200 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 1201 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1202 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Clair_Text_1
# 1203 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1204 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 1205 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_VISITOR_CLAIR, 2, RoseCourt_Text_ClairDefeat
# 1206 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1207 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Clair_Text_2
# 1208 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_Brawly::
# 1218 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1219 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Brawly_Text_0
# 1220 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_BRAWLY
# 1221 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 1222 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1223 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Brawly_Text_1
# 1224 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1225 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 1226 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_VISITOR_BRAWLY, 2, RoseCourt_Text_BrawlyDefeat
# 1227 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1228 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Brawly_Text_2
# 1229 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_Steven::
# 1239 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1240 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Steven_Text_0
# 1241 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_STEVEN
# 1242 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 1243 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1244 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Steven_Text_1
# 1245 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1246 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 1247 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_VISITOR_STEVEN, 2, RoseCourt_Text_StevenDefeat
# 1248 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1249 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Steven_Text_2
# 1250 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_Brendan::
# 1260 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1261 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Brendan_Text_0
# 1262 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_BRENDAN_EMERALD
# 1263 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 1264 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1265 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Brendan_Text_1
# 1266 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1267 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 1268 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_BIRCH_STARTER, 3
	goto_if_eq RoseCourt_EventScript_Brendan_2
# 1270 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_BIRCH_STARTER, 4
	goto_if_eq RoseCourt_EventScript_Brendan_3
# 1273 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_VISITOR_BRENDAN, 2, RoseCourt_Text_BrendanDefeat
RoseCourt_EventScript_Brendan_1:
# 1275 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1276 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Brendan_Text_2
# 1277 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return

RoseCourt_EventScript_Brendan_2:
# 1269 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_VISITOR_BRENDAN_2, 2, RoseCourt_Text_BrendanDefeat
	goto RoseCourt_EventScript_Brendan_1

RoseCourt_EventScript_Brendan_3:
# 1271 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_VISITOR_BRENDAN_3, 2, RoseCourt_Text_BrendanDefeat
	goto RoseCourt_EventScript_Brendan_1


RoseCourt_EventScript_May::
# 1287 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1288 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_May_Text_0
# 1290 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_MAY_GREEN_SLOT
# 1291 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 1292 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1293 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_May_Text_1
# 1294 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1295 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 1296 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_BIRCH_STARTER, 3
	goto_if_eq RoseCourt_EventScript_May_2
# 1298 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_BIRCH_STARTER, 4
	goto_if_eq RoseCourt_EventScript_May_3
# 1301 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_VISITOR_MAY, 2, RoseCourt_Text_MayDefeat
RoseCourt_EventScript_May_1:
# 1303 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1304 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_May_Text_2
# 1305 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return

RoseCourt_EventScript_May_2:
# 1297 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_VISITOR_MAY_2, 2, RoseCourt_Text_MayDefeat
	goto RoseCourt_EventScript_May_1

RoseCourt_EventScript_May_3:
# 1299 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_VISITOR_MAY_3, 2, RoseCourt_Text_MayDefeat
	goto RoseCourt_EventScript_May_1


RoseCourt_EventScript_Bugsy::
# 1315 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1316 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Bugsy_Text_0
# 1317 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_BUGSY
# 1318 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 1319 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1320 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Bugsy_Text_1
# 1321 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1322 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 1323 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_VISITOR_BUGSY, 2, RoseCourt_Text_BugsyDefeat
# 1324 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1325 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Bugsy_Text_2
# 1326 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_Phoebe::
# 1336 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1337 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Phoebe_Text_0
# 1338 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_PHOEBE
# 1339 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 1340 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1341 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Phoebe_Text_1
# 1342 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1343 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 1344 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_VISITOR_PHOEBE, 2, RoseCourt_Text_PhoebeDefeat
# 1345 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1346 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Phoebe_Text_2
# 1347 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_Karen::
# 1357 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1358 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Karen_Text_0
# 1359 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_KAREN
# 1360 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 1361 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1362 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Karen_Text_1
# 1363 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1364 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 1365 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_VISITOR_KAREN, 2, RoseCourt_Text_KarenDefeat
# 1366 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1367 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Karen_Text_2
# 1368 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_LeaderArrives::
# 1380 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1381 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	playse SE_CLICK
# 1382 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitse
# 1383 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	fadescreen FADE_TO_BLACK
# 1384 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, RoseCourt_Movement_PlayerToCourt
# 1385 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_NEUTRAL
# 1386 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_LeaderArrives_Text_0
# 1387 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1388 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 1390 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	special SpawnCameraObject
# 1391 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, RoseCourt_Movement_CameraToCourt
# 1392 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement OBJ_EVENT_ID_CAMERA
# 1393 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 20
# 1394 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	fadescreen FADE_FROM_BLACK
# 1395 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 30
# 1396 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	clearflag FLAG_TEMP_2
# 1397 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	playse SE_EXIT
# 1398 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	addobject 2
# 1399 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 2, RoseCourt_Movement_LeaderIn
# 1400 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 1401 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 15
	return


RoseCourt_EventScript_StepUp::
# 1406 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	special Overworld_FadeOutMapMusic
# 1407 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 20
# 1408 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, RoseCourt_Movement_StepUp
# 1409 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 2, RoseCourt_Movement_StepDown
# 1411 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, RoseCourt_Movement_StepDown
# 1412 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 1413 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 2
# 1414 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement OBJ_EVENT_ID_CAMERA
# 1415 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	special RemoveCameraObject
# 1416 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 20
	return


RoseCourt_EventScript_LeaderLeaves::
# 1421 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1422 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 2, RoseCourt_Movement_LeaderOut
# 1423 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 1424 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	playse SE_EXIT
# 1425 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	removeobject 2
# 1426 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 20
# 1427 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_DEFAULT
# 1428 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	releaseall
	end


# 1432 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_PlayerToCourt:
# 1433 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_down
# 1433 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_down
# 1433 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_down
# 1433 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_down
# 1433 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_down
# 1433 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_down
# 1434 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_left
# 1434 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_left
# 1434 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_left
# 1434 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_left
# 1434 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_left
# 1435 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	face_up
	step_end

# 1438 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_LeaderIn:
# 1439 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay_16
# 1440 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 1441 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_left
# 1441 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_left
# 1441 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_left
# 1442 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 1442 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 1442 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 1442 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 1442 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 1443 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_left
# 1443 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_left
# 1443 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_left
# 1443 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_left
# 1444 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_in_place_faster_down
	step_end

# 1447 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_CameraToCourt:
# 1448 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_up
# 1448 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_up
	step_end

# 1451 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_StepUp:
# 1452 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
	step_end

# 1455 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_StepDown:
# 1456 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_down
	step_end

# 1460 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_LeaderOut:
# 1461 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_right
# 1461 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_right
# 1461 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_right
# 1461 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_right
# 1462 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_down
# 1462 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_down
# 1462 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_down
# 1462 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_down
# 1463 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_right
# 1463 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_right
# 1463 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_right
# 1464 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_down
# 1465 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay_8
	step_end

RoseCourt_EventScript_Welcome_Text_0:
# 101 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Yo, champ!$"

RoseCourt_EventScript_Welcome_Text_1:
# 103 "data/maps/CeladonPark_RoseCottage/scripts.pory"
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

RoseCourt_EventScript_AllNumbers_Text_0:
# 148 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Yo, champ! Get over here!$"

RoseCourt_EventScript_AllNumbers_Text_1:
# 150 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "You did it! You've got the number\n"
	.string "of every GYM LEADER in KANTO!\p"
	.string "Word's gotten out, too. This place\n"
	.string "is really taking off! Other strong\l"
	.string "TRAINERS are coming by to drop\l"
	.string "off their numbers for a battle!$"

RoseCourt_EventScript_AllNumbers_Text_2:
# 153 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "And you've beaten all nine of our\n"
	.string "VISITORS, too?! Champ, is there\l"
	.string "anyone left?!$"

RoseCourt_EventScript_AllNumbers_Text_3:
# 155 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "We're so busy, we even have a new\n"
	.string "receptionist!$"

RoseCourt_EventScript_WelcomeAllNumbers_Text_0:
# 168 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Welcome to the CELADON BATTLE\n"
	.string "PAVILION! We've been waiting for\l"
	.string "you!\p"
	.string "This is where powerful TRAINERS\n"
	.string "come to battle just for the fun\l"
	.string "of it. No BADGES on the line, just\l"
	.string "pride!\p"
	.string "Now, here's how it works. You track\n"
	.string "down the GYM LEADERS all over\l"
	.string "KANTO, beat them, and get their…$"

RoseCourt_EventScript_WelcomeAllNumbers_Text_1:
# 175 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hold on. You already have all\n"
	.string "seven?!\p"
	.string "I had a whole speech ready! There\n"
	.string "were hand gestures!\p"
	.string "Well, that saves us some time. Just\n"
	.string "ring them up on that pay phone,\l"
	.string "and they'll come running!$"

RoseCourt_EventScript_WelcomeAllNumbers_Text_2:
# 180 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Other strong TRAINERS have been\n"
	.string "dropping off their numbers, too!$"

RoseCourt_EventScript_WelcomeAllNumbers_Text_3:
# 182 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Talk to me anytime you want your\n"
	.string "POKéMON patched up. It's on the\l"
	.string "house!\p"
	.string "Oh, and that's our new receptionist\n"
	.string "over there.$"

RoseCourt_EventScript_NewReceptionist_Text_0:
# 194 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "…I didn't hire a receptionist.\p"
	.string "I don't know who he is. I don't know\n"
	.string "how he got in. I locked up last\l"
	.string "night, and this morning, there he\l"
	.string "was!\p"
	.string "He says he's cooked up some special\n"
	.string "challenges, just for you. He's\l"
	.string "awfully excited about this,\l"
	.string "champ.\p"
	.string "And then there's the laugh…$"

RoseCourt_EventScript_NewReceptionist_Text_1:
# 197 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "RECEPTIONIST: Mwah hah hah hah!$"

RoseCourt_EventScript_NewReceptionist_Text_2:
# 205 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "GYM GUY: There it is again! He's\n"
	.string "been at it all morning!\p"
	.string "Go and see what he wants, will you?\n"
	.string "You've got a whole counter\l"
	.string "between you and him. I'm stuck on\l"
	.string "this side!$"

RoseCourt_EventScript_VisitorsJoin_Text_0:
# 230 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "CHAMPION! Over here!$"

RoseCourt_EventScript_Challenger_Text_0:
# 266 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Greetings, CHAMPION. I've been\n"
	.string "looking forward to this.\p"
	.string "I have prepared some special\n"
	.string "challenges. The GYM LEADERS of\l"
	.string "KANTO have all agreed to take\l"
	.string "part.\p"
	.string "And I hear you've already beaten\n"
	.string "every one of our VISITORS! They\l"
	.string "all want another shot at you, so\l"
	.string "I made challenges for them, too.\p"
	.string "The rules are simple. Every POKéMON\n"
	.string "battles at level 50. Six against\l"
	.string "six. And no items from your BAG!\p"
	.string "Pick CHALLENGE on that pay phone,\n"
	.string "and your opponent will tell you\l"
	.string "where to meet.\p"
	.string "Win, and I'll have a prize for you.\n"
	.string "Beat all seven LEADERS, or all\l"
	.string "nine VISITORS, and there's a\l"
	.string "special reward.\p"
	.string "I'll be honest with you. These will\n"
	.string "be some of the hardest battles\l"
	.string "you've ever had. Heh… I can't\l"
	.string "wait to see how you do!$"

RoseCourt_EventScript_Challenger_Text_1:
# 268 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Greetings, CHAMPION. I've been\n"
	.string "looking forward to this.\p"
	.string "I have prepared some special\n"
	.string "challenges. The GYM LEADERS of\l"
	.string "KANTO have all agreed to take\l"
	.string "part.\p"
	.string "The rules are simple. Every POKéMON\n"
	.string "battles at level 50. Six against\l"
	.string "six. And no items from your BAG!\p"
	.string "Pick CHALLENGE on that pay phone,\n"
	.string "and a LEADER will tell you where\l"
	.string "to meet.\p"
	.string "Win, and I'll have a prize for you.\n"
	.string "Beat all seven, and there's a\l"
	.string "special reward.\p"
	.string "I'll be honest with you. These will\n"
	.string "be some of the hardest battles\l"
	.string "you've ever had. Heh… I can't\l"
	.string "wait to see how you do!$"

RoseCourt_EventScript_Challenger_Text_2:
# 280 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "You've beaten all seven of my\n"
	.string "challenges, CHAMPION, and the\l"
	.string "LEADERS still want more!\p"
	.string "Pick CHALLENGE on that pay phone\n"
	.string "whenever you feel like another go.$"

RoseCourt_EventScript_Challenger_Text_3:
# 282 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Ready for a challenge? Pick\n"
	.string "CHALLENGE on that pay phone, and\l"
	.string "a LEADER will tell you where to\l"
	.string "meet.\p"
	.string "Level 50, six against six, and no\n"
	.string "items from your BAG. Good luck!$"

RoseCourt_EventScript_Challenger_Text_4:
# 285 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "You've beaten every challenge I\n"
	.string "have, CHAMPION, and they all\l"
	.string "still want more!\p"
	.string "Pick CHALLENGE on that pay phone\n"
	.string "whenever you feel like another go.$"

RoseCourt_EventScript_Challenger_Text_5:
# 287 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "You've beaten all seven LEADERS,\n"
	.string "CHAMPION. Now it's the VISITORS'\l"
	.string "turn!\p"
	.string "Pick CHALLENGE on that pay phone.\n"
	.string "Level 50, six against six, and no\l"
	.string "items from your BAG. Good luck!$"

RoseCourt_EventScript_Challenger_Text_6:
# 289 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "You've beaten all nine VISITORS,\n"
	.string "CHAMPION. Now it's the LEADERS'\l"
	.string "turn!\p"
	.string "Pick CHALLENGE on that pay phone.\n"
	.string "Level 50, six against six, and no\l"
	.string "items from your BAG. Good luck!$"

RoseCourt_EventScript_Challenger_Text_7:
# 291 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Ready for a challenge? LEADERS or\n"
	.string "VISITORS, the choice is yours.\l"
	.string "Just pick CHALLENGE on that pay\l"
	.string "phone!\p"
	.string "Level 50, six against six, and no\n"
	.string "items from your BAG. Good luck!$"

RoseCourt_EventScript_KeptPrize_Text_0:
# 312 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Your BAG is still full! Don't worry.\n"
	.string "Your prize isn't going anywhere.$"

RoseCourt_EventScript_KeptPrize_Text_1:
# 316 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "There you are! I still have a prize\n"
	.string "for you.$"

RoseCourt_EventScript_KeptPrize_Text_2:
# 318 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "You earned it. Use it well.$"

RoseCourt_EventScript_ChallengeOver_Text_0:
# 352 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Tough, wasn't it? That's what makes\n"
	.string "it a challenge!\p"
	.string "Your POKéMON are all patched up,\n"
	.string "so try again whenever you're ready.$"

RoseCourt_EventScript_ChallengeOver_Text_1:
# 359 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Another win! I have no more prizes\n"
	.string "for that one, but what a battle it\l"
	.string "must have been.$"

RoseCourt_EventScript_ChallengeOver_Text_2:
# 364 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "You won! I knew that would be a\n"
	.string "good one.\p"
	.string "A deal is a deal. Here is your\n"
	.string "prize.$"

RoseCourt_EventScript_ChallengeOver_Text_3:
# 369 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Oh, your BAG is full! I'll hold on\n"
	.string "to it for you. Make some room,\l"
	.string "then come and see me.$"

RoseCourt_EventScript_ChallengeOver_Text_4:
# 374 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "It brings out everything a POKéMON\n"
	.string "has to give. Use it well.$"

RoseCourt_EventScript_ChallengeOver_Text_5:
# 376 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "You won't find many of those. Use it\n"
	.string "well.$"

RoseCourt_EventScript_ChallengeOver_Text_6:
# 384 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "All seven! And all nine VISITORS\n"
	.string "before them! That's every\l"
	.string "challenge I have!\p"
	.string "I didn't think anyone would ever do\n"
	.string "it. I've never been so happy to\l"
	.string "be wrong.\p"
	.string "If you ever want another go,\n"
	.string "they're all just a phone call away.$"

RoseCourt_EventScript_ChallengeOver_Text_7:
# 387 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "All seven! I made those challenges\n"
	.string "as tough as I could, and you\l"
	.string "beat every one of them. I\l"
	.string "couldn't be happier!$"

RoseCourt_EventScript_ChallengeOver_Text_8:
# 393 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "All nine! And all seven LEADERS\n"
	.string "before them! That's every\l"
	.string "challenge I have!\p"
	.string "I didn't think anyone would ever do\n"
	.string "it. I've never been so happy to\l"
	.string "be wrong.\p"
	.string "My colleague is impressed, too.\n"
	.string "From now on, she'll sell you the\l"
	.string "same items you won from the\l"
	.string "VISITORS.\p"
	.string "And if you ever want another go,\n"
	.string "they're all just a phone call away.$"

RoseCourt_EventScript_ChallengeOver_Text_9:
# 397 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "All nine! They came from all over\n"
	.string "to beat you, and you won every\l"
	.string "single time. I couldn't be happier!$"

RoseCourt_EventScript_ShopkeeperComes_Text_0:
# 415 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Now, a promise is a promise. A\n"
	.string "colleague of mine deals in rare\l"
	.string "and powerful items.\p"
	.string "She only sells to the very best,\n"
	.string "and that would be you.$"

RoseCourt_EventScript_ShopkeeperComes_Text_1:
# 417 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "She'll even sell you the same items\n"
	.string "you won from the VISITORS.$"

RoseCourt_EventScript_Shopkeeper_Text_0:
# 440 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Welcome, CHAMPION! I deal in rare\n"
	.string "and powerful items, the kind that\l"
	.string "can turn a battle around.\p"
	.string "I don't sell to just anyone, but\n"
	.string "you've more than proven yourself.$"

RoseCourt_EventScript_Shopkeeper_Text_1:
# 450 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Come back anytime. The strongest\n"
	.string "TRAINERS always do!$"

RoseCourt_EventScript_GymGuy_Text_0:
# 507 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Yo, CHAMPION! No numbers to call\n"
	.string "yet?\p"
	.string "There are powerful TRAINERS out\n"
	.string "there all over KANTO. Beat one,\l"
	.string "and you'll get their number!$"

RoseCourt_EventScript_GymGuy_Text_1:
# 511 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Yo, CHAMPION! Have you talked to\n"
	.string "that receptionist yet? He keeps\l"
	.string "looking over here. Please, go and\l"
	.string "see what he wants!$"

RoseCourt_EventScript_GymGuy_Text_2:
# 513 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Yo, CHAMPION! You won every last\n"
	.string "special challenge! LEADERS,\l"
	.string "VISITORS, all of them!\p"
	.string "I've seen a lot of TRAINERS in my\n"
	.string "time, and I've never seen anything\l"
	.string "like it!\p"
	.string "They'd all love another go, so pick\n"
	.string "up that phone anytime!$"

RoseCourt_EventScript_GymGuy_Text_3:
# 515 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Yo, CHAMPION! You won all seven of\n"
	.string "the LEADERS' special challenges!\l"
	.string "What a run!\p"
	.string "The LEADERS can't stop talking\n"
	.string "about those battles. They'd love\l"
	.string "another go, so pick up that phone\l"
	.string "anytime!$"

RoseCourt_EventScript_GymGuy_Text_4:
# 517 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Yo, CHAMPION! You won all nine of\n"
	.string "the VISITORS' special challenges!\l"
	.string "What a run!\p"
	.string "They came a long way for those\n"
	.string "battles, and they'd love another\l"
	.string "go. Pick up that phone anytime!$"

RoseCourt_EventScript_GymGuy_Text_5:
# 519 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Yo, CHAMPION! Welcome back to the\n"
	.string "BATTLE PAVILION!\p"
	.string "Having fun? LEADERS, VISITORS,\n"
	.string "special challenges… Whoever you\l"
	.string "call, you're in for a great battle!$"

RoseCourt_EventScript_GymGuy_Text_6:
# 521 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Yo, CHAMPION! Welcome back to the\n"
	.string "BATTLE PAVILION!\p"
	.string "Having fun? Call up a LEADER for a\n"
	.string "rematch, or take on a special\l"
	.string "challenge. Either way, you're in\l"
	.string "for a great battle!$"

RoseCourt_EventScript_GymGuy_Text_7:
# 524 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Yo, CHAMPION! Welcome back to the\n"
	.string "BATTLE PAVILION!\p"
	.string "Feel like a rematch? Just pick up\n"
	.string "that pay phone and call someone!$"

RoseCourt_EventScript_GymGuy_Text_8:
# 526 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Want me to patch up your POKéMON\n"
	.string "first? It's on the house!$"

RoseCourt_EventScript_GymGuy_Text_9:
# 530 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "There! Good as new!\p"
	.string "Now get out there and show them\n"
	.string "what a CHAMPION can do!$"

RoseCourt_EventScript_GymGuy_Text_10:
# 532 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "All right! I'll be right here if you\n"
	.string "need me.$"

RoseCourt_EventScript_PayPhone_Text_0:
# 545 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "It's a pay phone. A call costs\n"
	.string "¥50.\p"
	.string "But you don't have anyone's number\n"
	.string "yet…$"

RoseCourt_EventScript_Brock_Text_0:
# 1017 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hello, {PLAYER}! Up for another\n"
	.string "battle?\p"
	.string "I'll meet you at the BATTLE\n"
	.string "PAVILION!$"

RoseCourt_EventScript_Brock_Text_1:
# 1021 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "{PLAYER}! I've been looking\n"
	.string "forward to this!\p"
	.string "You may have earned my BADGE, but\n"
	.string "my POKéMON and I haven't been\l"
	.string "resting on our laurels!\p"
	.string "Allow me to demonstrate the true\n"
	.string "strength of ROCK-type POKéMON!$"

RoseCourt_EventScript_Brock_Text_2:
# 1026 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "No matter how strong you become,\n"
	.string "there's always room for\l"
	.string "improvement.\p"
	.string "That's as true for a CHAMPION as it\n"
	.string "is for a TRAINER just starting\l"
	.string "out.\p"
	.string "Let's both keep working to become\n"
	.string "stronger, {PLAYER}!$"

RoseCourt_EventScript_Misty_Text_0:
# 1038 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hey, {PLAYER}! I've been itching\n"
	.string "for a battle!\p"
	.string "See you at the BATTLE PAVILION!$"

RoseCourt_EventScript_Misty_Text_1:
# 1042 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hey, {PLAYER}! Ready for another\n"
	.string "battle?\p"
	.string "You haven't forgotten my policy as\n"
	.string "a TRAINER, have you?\p"
	.string "An all-out offensive with\n"
	.string "WATER-type POKéMON!\p"
	.string "Here we go!$"

RoseCourt_EventScript_Misty_Text_2:
# 1047 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "You're a tough one to figure out,\n"
	.string "{PLAYER}!\p"
	.string "I'll have to come up with some new\n"
	.string "strategies for our next battle.\p"
	.string "Don't keep me waiting too long,\n"
	.string "okay?$"

RoseCourt_EventScript_LtSurge_Text_0:
# 1059 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hey, kid! Ready for another\n"
	.string "round?\p"
	.string "Report to the BATTLE PAVILION!$"

RoseCourt_EventScript_LtSurge_Text_1:
# 1063 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hey, kid! Ready for some shock\n"
	.string "therapy?\p"
	.string "My electric POKéMON have been\n"
	.string "through some rigorous training!\p"
	.string "Let's see if you can withstand their\n"
	.string "full firepower!$"

RoseCourt_EventScript_LtSurge_Text_2:
# 1068 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hahaha! You're one tough customer,\n"
	.string "{PLAYER}!\p"
	.string "But a good soldier never gives up\n"
	.string "after a defeat!\p"
	.string "My POKéMON and I will be ready for\n"
	.string "you next time!$"

RoseCourt_EventScript_Erika_Text_0:
# 1080 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Oh, hello, {PLAYER}!\p"
	.string "A POKéMON battle? Why, I'd be\n"
	.string "delighted!\p"
	.string "I'll meet you at the BATTLE\n"
	.string "PAVILION.$"

RoseCourt_EventScript_Erika_Text_1:
# 1084 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Ah, {PLAYER}! How lovely to see\n"
	.string "you.\p"
	.string "My POKéMON have been flourishing\n"
	.string "since our last encounter.\p"
	.string "I do hope you'll find their growth\n"
	.string "impressive.\p"
	.string "Shall we begin?$"

RoseCourt_EventScript_Erika_Text_2:
# 1089 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "What a lovely battle that was.\p"
	.string "There is always something to be\n"
	.string "learned from watching another\l"
	.string "TRAINER and their POKéMON.\p"
	.string "Thank you for a most enjoyable\n"
	.string "meeting, {PLAYER}.$"

RoseCourt_EventScript_Koga_Text_0:
# 1101 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Ah, {PLAYER}. You wish to\n"
	.string "challenge me again?\p"
	.string "Very well. I shall meet you at the\n"
	.string "BATTLE PAVILION.$"

RoseCourt_EventScript_Koga_Text_1:
# 1105 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Fwahahaha!\p"
	.string "Strength alone is not enough to\n"
	.string "overcome a master of ninja\l"
	.string "techniques!\p"
	.string "Poison! Confusion! Sleep!\p"
	.string "Let us see how you contend with my\n"
	.string "arsenal of tricks!$"

RoseCourt_EventScript_Koga_Text_2:
# 1110 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Even the most refined techniques\n"
	.string "can be overcome.\p"
	.string "A ninja must constantly adapt, lest\n"
	.string "his opponents learn to anticipate\l"
	.string "his every move.\p"
	.string "I shall bear that in mind for our\n"
	.string "next encounter, {PLAYER}.$"

RoseCourt_EventScript_Sabrina_Text_0:
# 1122 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hello, {PLAYER}.\p"
	.string "I had a feeling you might call.\p"
	.string "I'll meet you at the BATTLE\n"
	.string "PAVILION.$"

RoseCourt_EventScript_Sabrina_Text_1:
# 1126 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "The bond between a TRAINER and\n"
	.string "their POKéMON is a curious thing.\p"
	.string "Even with my psychic abilities, I\n"
	.string "cannot fully comprehend its power.\p"
	.string "Perhaps our battle will bring me a\n"
	.string "little closer to understanding it.$"

RoseCourt_EventScript_Sabrina_Text_2:
# 1131 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "I've possessed psychic powers since\n"
	.string "I was a little girl.\p"
	.string "For all that they have taught me,\n"
	.string "there is still much that I do not\l"
	.string "understand.\p"
	.string "Battling you is a pleasant reminder\n"
	.string "of that, {PLAYER}.$"

RoseCourt_EventScript_Blaine_Text_0:
# 1143 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hah! Looking for a little heat, are\n"
	.string "you?\p"
	.string "I'll meet you at the BATTLE\n"
	.string "PAVILION!$"

RoseCourt_EventScript_Blaine_Text_1:
# 1147 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "I've been a TRAINER for more years\n"
	.string "than I care to count!\p"
	.string "But the fire in my heart burns as\n"
	.string "fiercely as ever!\p"
	.string "Come on, {PLAYER}! Let's turn up\n"
	.string "the heat!$"

RoseCourt_EventScript_Blaine_Text_2:
# 1152 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hah! A battle like that makes me\n"
	.string "feel young again!\p"
	.string "As long as there's a spark left in\n"
	.string "me, I'll keep battling!\p"
	.string "Call again soon, {PLAYER}!$"

RoseCourt_EventScript_Janine_Text_0:
# 1177 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "{PLAYER}? You're on! I'll be right\n"
	.string "there!$"

RoseCourt_EventScript_Janine_Text_1:
# 1181 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "I told my father I'd beat you\n"
	.string "today.\p"
	.string "He wished me luck.\p"
	.string "I won't need it!$"

RoseCourt_EventScript_Janine_Text_2:
# 1186 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "First you, then my father!\p"
	.string "I'll beat you both. Just watch!$"

RoseCourt_EventScript_Clair_Text_0:
# 1198 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "So, {PLAYER}. You're ready to\n"
	.string "face me alone?\p"
	.string "Very well. I'll be there.$"

RoseCourt_EventScript_Clair_Text_1:
# 1202 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Remember what I told you?\p"
	.string "I said I hadn't given up on beating\n"
	.string "you.\p"
	.string "LANCE isn't here today. Let's see\n"
	.string "how you fare against me!$"

RoseCourt_EventScript_Clair_Text_2:
# 1207 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Well? What are you waiting for?\p"
	.string "I said you won, didn't I?\p"
	.string "…You battled beautifully,\n"
	.string "{PLAYER}.$"

RoseCourt_EventScript_Brawly_Text_0:
# 1219 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hey, {PLAYER}! A battle?\p"
	.string "Hang loose, dude! I'm on my way!$"

RoseCourt_EventScript_Brawly_Text_1:
# 1223 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "I was out surfing when you\n"
	.string "called.\p"
	.string "I was on a roll, too!\p"
	.string "Then this huge wave came along and\n"
	.string "took me out!$"

RoseCourt_EventScript_Brawly_Text_2:
# 1228 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Heh! I got so caught up in my own\n"
	.string "attack, I never saw yours coming!\p"
	.string "Man, that's twice today!$"

RoseCourt_EventScript_Steven_Text_0:
# 1240 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hello, {PLAYER}. STEVEN\n"
	.string "speaking.\p"
	.string "A chance to battle you again? I'd\n"
	.string "be delighted.$"

RoseCourt_EventScript_Steven_Text_1:
# 1244 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Have you ever held a rare stone up\n"
	.string "to the light?\p"
	.string "Give it the slightest turn, and a\n"
	.string "color you never suspected was\l"
	.string "there comes shining through.\p"
	.string "I wonder what I'll see in your\n"
	.string "POKéMON today.$"

RoseCourt_EventScript_Steven_Text_2:
# 1249 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "I thought I knew just what your\n"
	.string "POKéMON could do.\p"
	.string "It seems I was admiring the stone\n"
	.string "from only one side.\p"
	.string "Thank you, {PLAYER}. I do hope\n"
	.string "you'll call again.$"

RoseCourt_EventScript_Brendan_Text_0:
# 1261 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hey, {PLAYER}! I just finished\n"
	.string "checking the tide tables.\p"
	.string "Sure, I'll come battle you!$"

RoseCourt_EventScript_Brendan_Text_1:
# 1265 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "You're tough, but I've beaten the\n"
	.string "best TRAINERS in HOENN.\p"
	.string "This is my chance to beat the best\n"
	.string "in KANTO!$"

RoseCourt_EventScript_Brendan_Text_2:
# 1276 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "I had you right where I wanted\n"
	.string "you. At least, I thought I did!\p"
	.string "Next time, let's see how good you\n"
	.string "are at reading my moves!$"

RoseCourt_EventScript_May_Text_0:
# 1288 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Oh, {PLAYER}! You want to\n"
	.string "battle?\p"
	.string "You just said my favorite words!\n"
	.string "I'll be right over!$"

RoseCourt_EventScript_May_Text_1:
# 1293 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "PROF. BIRCH told me to take a\n"
	.string "break from my research.\p"
	.string "So I thought I'd go out and find\n"
	.string "some POKéMON…\p"
	.string "…Which is exactly what I do for\n"
	.string "research!\p"
	.string "Good thing you called, huh?$"

RoseCourt_EventScript_May_Text_2:
# 1304 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "That was fun! I can't wait to tell\n"
	.string "the PROFESSOR!\p"
	.string "Oh, I'd better jot down a few\n"
	.string "things before I forget…\p"
	.string "…There I go again!$"

RoseCourt_EventScript_Bugsy_Text_0:
# 1316 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hi, {PLAYER}! I'm just finishing up\n"
	.string "some fieldwork!\p"
	.string "A battle? Of course! I'll be right\n"
	.string "over!$"

RoseCourt_EventScript_Bugsy_Text_1:
# 1320 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "You know, when I first started\n"
	.string "catching BUG POKéMON, everyone\l"
	.string "told me how quickly they evolved.\p"
	.string "What nobody told me was how much\n"
	.string "there was to learn about them\l"
	.string "afterward!\p"
	.string "Let me show you the results of my\n"
	.string "research!$"

RoseCourt_EventScript_Bugsy_Text_2:
# 1325 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "I've filled three notebooks since I\n"
	.string "arrived in KANTO!\p"
	.string "At this rate, I'll have to make\n"
	.string "another trip to the DEPT. STORE\l"
	.string "before heading home!$"

RoseCourt_EventScript_Phoebe_Text_0:
# 1337 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Oh, {PLAYER}! How funny!\p"
	.string "We were just talking about you!\n"
	.string "We'll be right there!$"

RoseCourt_EventScript_Phoebe_Text_1:
# 1341 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Have you ever wondered what your\n"
	.string "POKéMON are thinking during a\l"
	.string "battle?\p"
	.string "Mine are usually very well behaved,\n"
	.string "but today they're being awfully\l"
	.string "mischievous!\p"
	.string "Hehehe! I hope you don't scare\n"
	.string "easily!$"

RoseCourt_EventScript_Phoebe_Text_2:
# 1346 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Did you hear all that cheering\n"
	.string "during our battle?\p"
	.string "…You didn't?\p"
	.string "Hehehe! Never mind!$"

RoseCourt_EventScript_Karen_Text_0:
# 1358 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Well, hello, {PLAYER}.\p"
	.string "I was beginning to wonder when\n"
	.string "you'd ask for another battle. I'll\l"
	.string "be there shortly.$"

RoseCourt_EventScript_Karen_Text_1:
# 1362 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "I've always found it amusing when\n"
	.string "TRAINERS ask me which POKéMON\l"
	.string "they ought to raise.\p"
	.string "How should I know? They're the ones\n"
	.string "who'll be traveling together!\p"
	.string "Fufufu… Now, let's see how your\n"
	.string "little companions have grown!$"

RoseCourt_EventScript_Karen_Text_2:
# 1367 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "There's a certain satisfaction in\n"
	.string "losing to a TRAINER like you.\p"
	.string "…Though I suspect I'd find winning\n"
	.string "considerably more satisfying.\p"
	.string "Fufufu! Until next time, {PLAYER}.$"

RoseCourt_EventScript_LeaderArrives_Text_0:
# 1386 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "…a short while later.$"

RoseCourt_Text_VisitorsJoin::
# 254 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "You've done it! You've beaten every\n"
	.string "one of our VISITORS!\p"
	.string "They came from all over, and now\n"
	.string "they all want the same thing.\l"
	.string "Another shot at you!\p"
	.string "So I've been busy. I have nine new\n"
	.string "challenges, one for each of them!\p"
	.string "The rules haven't changed. Level\n"
	.string "50, six against six, and no items\l"
	.string "from your BAG.\p"
	.string "There's a rare item waiting for you\n"
	.string "after each one. You wouldn't\l"
	.string "believe the trouble I went to for\l"
	.string "those!\p"
	.string "Pick CHALLENGE on that pay phone,\n"
	.string "then VISITORS. Heh… This is going\l"
	.string "to be good!$"

RoseCourt_Text_ShopWelcomeBack::
# 455 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Welcome back, CHAMPION! Care to\n"
	.string "see my rare and powerful items?$"

RoseCourt_Text_ShopFirstTime::
# 456 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "They aren't cheap, but true power\n"
	.string "never is. Please, take a look!$"

RoseCourt_Text_PayPhone::
# 786 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "It's a pay phone. A call costs\n"
	.string "¥50.\p"
	.string "Who would you like to call?$"

RoseCourt_Text_PhoneLeaders::
# 980 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "LEADERS$"

RoseCourt_Text_PhoneVisitors::
# 981 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "VISITORS$"

RoseCourt_Text_PhoneChallenge::
# 982 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "CHALLENGE$"

RoseCourt_Text_PhoneBack::
# 983 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "BACK$"

RoseCourt_Text_PhoneBrock::
# 985 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "BROCK$"

RoseCourt_Text_PhoneMisty::
# 989 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "MISTY$"

RoseCourt_Text_PhoneLtSurge::
# 993 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "LT. SURGE$"

RoseCourt_Text_PhoneErika::
# 997 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "ERIKA$"

RoseCourt_Text_PhoneKoga::
# 1001 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "KOGA$"

RoseCourt_Text_PhoneSabrina::
# 1005 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "SABRINA$"

RoseCourt_Text_PhoneBlaine::
# 1009 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "BLAINE$"

RoseCourt_Text_BrockDefeat::
# 1030 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Gah! I've still got some training to\n"
	.string "do!$"

RoseCourt_Text_MistyDefeat::
# 1051 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Ugh! I really thought I had you\n"
	.string "this time!$"

RoseCourt_Text_LtSurgeDefeat::
# 1072 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "ARGH! My defenses have been\n"
	.string "breached!$"

RoseCourt_Text_ErikaDefeat::
# 1093 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Oh, dear… You've quite overwhelmed\n"
	.string "me!$"

RoseCourt_Text_KogaDefeat::
# 1114 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Magnificent! You've seen through my\n"
	.string "techniques!$"

RoseCourt_Text_SabrinaDefeat::
# 1135 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Remarkable… I could not foresee\n"
	.string "that outcome.$"

RoseCourt_Text_BlaineDefeat::
# 1156 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Snuffed out again!$"

RoseCourt_Text_PhoneJanine::
# 1163 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "JANINE$"

RoseCourt_Text_PhoneClair::
# 1164 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "CLAIR$"

RoseCourt_Text_PhoneBrawly::
# 1165 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "BRAWLY$"

RoseCourt_Text_PhoneSteven::
# 1166 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "STEVEN$"

RoseCourt_Text_PhoneBrendan::
# 1167 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "BRENDAN$"

RoseCourt_Text_PhoneMay::
# 1168 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "MAY$"

RoseCourt_Text_PhoneBugsy::
# 1169 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "BUGSY$"

RoseCourt_Text_PhonePhoebe::
# 1170 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "PHOEBE$"

RoseCourt_Text_PhoneKaren::
# 1171 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "KAREN$"

RoseCourt_Text_JanineDefeat::
# 1190 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "I spoke too soon!$"

RoseCourt_Text_ClairDefeat::
# 1211 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "I concede. You win.$"

RoseCourt_Text_BrawlyDefeat::
# 1232 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Whoa! Total wipeout!$"

RoseCourt_Text_StevenDefeat::
# 1253 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "What a splendid battle!$"

RoseCourt_Text_BrendanDefeat::
# 1280 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "When did you get ahead of me?!$"

RoseCourt_Text_MayDefeat::
# 1308 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "No way! I was so close!$"

RoseCourt_Text_BugsyDefeat::
# 1329 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "There's so much I still don't know!$"

RoseCourt_Text_PhoebeDefeat::
# 1350 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Oh! You got us again!$"

RoseCourt_Text_KarenDefeat::
# 1371 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Magnificent. Absolutely magnificent.$"
