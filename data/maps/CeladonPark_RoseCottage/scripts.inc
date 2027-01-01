CeladonPark_RoseCottage_MapScripts::
# 45 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION
# 74 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE
# 79 "data/maps/CeladonPark_RoseCottage/scripts.pory"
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
	goto_if_gt CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_19
# 58 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_unset FLAG_PAVILION_CHALLENGE_SCENE, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_28
CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_26:
# 64 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_unset FLAG_BATTLE_PAVILION_WELCOMED, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_21
# 66 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_set FLAG_PAVILION_CHALLENGE_OFFERED, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_23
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

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_19:
# 57 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_TEMP_2, 4
	return

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_20:
# 59 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_set FLAG_BATTLE_PAVILION_WELCOMED, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_43
# 62 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_TEMP_2, 3
	return

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_21:
# 65 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_TEMP_2, 1
	return

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_22:
# 68 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	specialvar VAR_RESULT, PavilionChallenge_AreAllVisitorsBeaten
# 69 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_46
	return

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_23:
# 66 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_unset FLAG_PAVILION_VISITORS_OFFERED, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_22
	return

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_27:
# 58 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_MISTY
	goto_if 1, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_32
	goto CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_26

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_28:
# 58 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_BROCK
	goto_if 1, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_27
	goto CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_26

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_31:
# 58 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_ERIKA
	goto_if 1, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_36
	goto CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_26

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_32:
# 58 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_LT_SURGE
	goto_if 1, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_31
	goto CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_26

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_35:
# 58 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_SABRINA
	goto_if 1, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_39
	goto CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_26

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_36:
# 58 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_KOGA
	goto_if 1, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_35
	goto CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_26

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_39:
# 58 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_BLAINE
	goto_if 1, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_20
	goto CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_26

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_43:
# 60 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_TEMP_2, 2
	return

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_46:
# 70 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_TEMP_2, 5
	return

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE:
# 75 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	map_script_2 VAR_TEMP_2, 4, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE_0
	.2byte 0

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE_0:
# 76 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	turnobject OBJ_EVENT_ID_PLAYER, DIR_EAST
	return

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE:
# 80 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	map_script_2 VAR_TEMP_2, 1, RoseCourt_EventScript_Welcome
# 81 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	map_script_2 VAR_TEMP_2, 2, RoseCourt_EventScript_AllNumbers
# 82 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	map_script_2 VAR_TEMP_2, 3, RoseCourt_EventScript_WelcomeAllNumbers
# 83 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	map_script_2 VAR_TEMP_2, 4, RoseCourt_EventScript_ChallengeOver
# 84 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	map_script_2 VAR_TEMP_2, 5, RoseCourt_EventScript_VisitorsJoin
	.2byte 0


RoseCourt_EventScript_Welcome::
# 92 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	lockall
# 93 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_TEMP_2, 0
# 94 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setflag FLAG_BATTLE_PAVILION_WELCOMED
# 95 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_GymGuyNotices
# 96 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Welcome_Text_0
# 97 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_WalkToCounter
# 98 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Welcome_Text_1
# 99 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_SceneEnd
	return


RoseCourt_EventScript_GymGuyNotices::
# 104 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 20
# 105 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	special SpawnCameraObject
# 106 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, RoseCourt_Movement_CameraUp
# 107 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 108 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 10
# 109 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	playse SE_PIN
# 110 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 1, Common_Movement_ExclamationMark
# 111 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 112 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 1, Common_Movement_Delay48
# 113 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 114 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
	return


RoseCourt_EventScript_WalkToCounter::
# 119 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 120 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, RoseCourt_Movement_PlayerUp
# 121 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 122 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	special RemoveCameraObject
# 123 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, RoseCourt_Movement_PlayerToCounter
# 124 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
	return


RoseCourt_EventScript_SceneEnd::
# 129 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 130 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_DEFAULT
# 131 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	releaseall
	end


RoseCourt_EventScript_AllNumbers::
# 139 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	lockall
# 140 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_TEMP_2, 0
# 141 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setflag FLAG_PAVILION_CHALLENGE_SCENE
# 142 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_GymGuyNotices
# 143 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_AllNumbers_Text_0
# 144 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_WalkToCounter
# 145 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_AllNumbers_Text_1
# 146 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_NewReceptionist
	return


RoseCourt_EventScript_WelcomeAllNumbers::
# 151 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	lockall
# 152 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_TEMP_2, 0
# 153 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setflag FLAG_BATTLE_PAVILION_WELCOMED
# 154 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setflag FLAG_PAVILION_CHALLENGE_SCENE
# 155 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_GymGuyNotices
# 156 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Welcome_Text_0
# 157 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_WalkToCounter
# 158 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_WelcomeAllNumbers_Text_0
# 159 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 160 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	playse SE_PIN
# 161 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 1, Common_Movement_ExclamationMark
# 162 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 163 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 1, Common_Movement_Delay48
# 164 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 165 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_WelcomeAllNumbers_Text_1
# 166 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_NewReceptionist
	return


RoseCourt_EventScript_NewReceptionist::
# 170 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 171 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 1, Common_Movement_WalkInPlaceFasterUp
# 172 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 173 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 50
# 174 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 1, Common_Movement_WalkInPlaceFasterDown
# 175 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 176 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 20
# 177 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_NewReceptionist_Text_0
# 178 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 179 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 30
# 180 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_NewReceptionist_Text_1
# 181 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 182 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	playse SE_PIN
# 183 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 1, Common_Movement_ExclamationMark
# 184 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 185 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 1, RoseCourt_Movement_GymGuyJumps
# 186 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 187 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 20
# 188 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_NewReceptionist_Text_2
# 189 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_SceneEnd
	return


# 192 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_GymGuyJumps:
# 193 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	jump_in_place_down
# 193 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	jump_in_place_down
	step_end

RoseCourt_EventScript_VisitorsJoin::
# 199 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	lockall
# 200 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_TEMP_2, 0
# 201 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setflag FLAG_PAVILION_VISITORS_OFFERED
# 202 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 20
# 203 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	special SpawnCameraObject
# 204 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, RoseCourt_Movement_CameraUp4
# 205 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 206 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 10
# 207 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	playse SE_PIN
# 208 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 3, Common_Movement_ExclamationMark
# 209 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 210 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 3, Common_Movement_Delay48
# 211 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 212 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 213 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_VisitorsJoin_Text_0
# 214 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 215 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, RoseCourt_Movement_CameraLeft1
# 216 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, RoseCourt_Movement_PlayerUnderCamera
# 217 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 218 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	special RemoveCameraObject
# 219 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, RoseCourt_Movement_PlayerToMan
# 220 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 221 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 10
# 222 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_Text_VisitorsJoin
# 223 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_SceneEnd
	return


# 226 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_CameraUp4:
# 226 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 226 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 226 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 226 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
	step_end

# 227 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_CameraLeft1:
# 227 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_left
	step_end

# 228 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_PlayerUnderCamera:
# 229 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_left
# 230 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 230 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 230 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 230 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
	step_end

# 232 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_PlayerToMan:
# 233 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 233 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 233 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 234 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_in_place_faster_right
	step_end

RoseCourt_EventScript_Challenger::
# 242 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	lock
# 243 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	faceplayer
# 244 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_unset FLAG_PAVILION_CHALLENGE_OFFERED, RoseCourt_EventScript_Challenger_2
# 256 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	specialvar VAR_RESULT, PavilionChallenge_FindKeptPrize
# 257 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq RoseCourt_EventScript_Challenger_5
RoseCourt_EventScript_Challenger_4:
# 260 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_WhichSetsWon
# 261 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_unset FLAG_PAVILION_VISITORS_OFFERED, RoseCourt_EventScript_Challenger_12
# 267 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_3, TRUE
	goto_if_eq RoseCourt_EventScript_Challenger_19
RoseCourt_EventScript_Challenger_18:
# 269 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_3, TRUE
	goto_if_eq RoseCourt_EventScript_Challenger_14
# 271 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_4, TRUE
	goto_if_eq RoseCourt_EventScript_Challenger_15
# 274 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Challenger_Text_7
RoseCourt_EventScript_Challenger_11:
# 276 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	release
	end

RoseCourt_EventScript_Challenger_2:
# 245 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setflag FLAG_PAVILION_CHALLENGE_OFFERED
# 246 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	specialvar VAR_RESULT, PavilionChallenge_AreAllVisitorsBeaten
# 247 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq RoseCourt_EventScript_Challenger_8
# 251 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Challenger_Text_1
RoseCourt_EventScript_Challenger_7:
# 253 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	release
	end

RoseCourt_EventScript_Challenger_5:
# 258 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_KeptPrize
	goto RoseCourt_EventScript_Challenger_4

RoseCourt_EventScript_Challenger_8:
# 248 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setflag FLAG_PAVILION_VISITORS_OFFERED
# 249 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Challenger_Text_0
	goto RoseCourt_EventScript_Challenger_7

RoseCourt_EventScript_Challenger_12:
# 262 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_3, TRUE
	goto_if_eq RoseCourt_EventScript_Challenger_23
# 265 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Challenger_Text_3
	goto RoseCourt_EventScript_Challenger_11

RoseCourt_EventScript_Challenger_13:
# 268 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Challenger_Text_4
	goto RoseCourt_EventScript_Challenger_11

RoseCourt_EventScript_Challenger_14:
# 270 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Challenger_Text_5
	goto RoseCourt_EventScript_Challenger_11

RoseCourt_EventScript_Challenger_15:
# 272 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Challenger_Text_6
	goto RoseCourt_EventScript_Challenger_11

RoseCourt_EventScript_Challenger_19:
# 267 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_4, TRUE
	goto_if_eq RoseCourt_EventScript_Challenger_13
	goto RoseCourt_EventScript_Challenger_18

RoseCourt_EventScript_Challenger_23:
# 263 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Challenger_Text_2
	goto RoseCourt_EventScript_Challenger_11


RoseCourt_EventScript_WhichSetsWon::
# 282 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_0x8004, 0
# 283 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	specialvar VAR_TEMP_3, PavilionChallenge_IsSetWon
# 284 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_0x8004, 1
# 285 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	specialvar VAR_TEMP_4, PavilionChallenge_IsSetWon
	return


RoseCourt_EventScript_KeptPrize::
# 291 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	copyvar VAR_TEMP_1, VAR_0x8004
# 292 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	specialvar VAR_TEMP_5, PavilionChallenge_GetPrize
# 293 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checkitemspace VAR_TEMP_5, 1
# 294 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq RoseCourt_EventScript_KeptPrize_2
# 299 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_KeptPrize_Text_1
# 300 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_KeptPrizeGive
# 301 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_KeptPrize_Text_2
# 302 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	release
	end

RoseCourt_EventScript_KeptPrize_2:
# 295 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_KeptPrize_Text_0
# 296 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	release
	end


RoseCourt_EventScript_KeptPrizeGive::
# 308 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	giveitem VAR_TEMP_5
# 309 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	copyvar VAR_0x8004, VAR_TEMP_1
# 310 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	special PavilionChallenge_HandOverPrize
# 311 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 312 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	specialvar VAR_RESULT, PavilionChallenge_FindKeptPrize
# 313 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq RoseCourt_EventScript_KeptPrizeGive_2
# 316 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	copyvar VAR_TEMP_1, VAR_0x8004
# 317 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	specialvar VAR_TEMP_5, PavilionChallenge_GetPrize
# 318 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checkitemspace VAR_TEMP_5, 1
# 319 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq RoseCourt_EventScript_KeptPrizeGive_5
# 322 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_KeptPrizeGive
	return

RoseCourt_EventScript_KeptPrizeGive_2:
	return

RoseCourt_EventScript_KeptPrizeGive_5:
	return


RoseCourt_EventScript_ChallengeOver::
# 327 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	lockall
# 328 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_TEMP_2, 0
# 329 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	copyvar VAR_TEMP_1, VAR_PAVILION_CHALLENGE
# 330 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_PAVILION_CHALLENGE, 0
# 331 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	special HealPlayerParty
# 332 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 30
# 333 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 334 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_1, 200
	goto_if_gt RoseCourt_EventScript_ChallengeOver_2
RoseCourt_EventScript_ChallengeOver_1:
# 338 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	subvar VAR_TEMP_1, 101
# 339 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	copyvar VAR_0x8004, VAR_TEMP_1
# 340 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	specialvar VAR_RESULT, PavilionChallenge_IsBeaten
# 341 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq RoseCourt_EventScript_ChallengeOver_5
RoseCourt_EventScript_ChallengeOver_4:
# 345 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	special PavilionChallenge_SetBeaten
# 346 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	specialvar VAR_TEMP_5, PavilionChallenge_GetPrize
# 347 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_ChallengeOver_Text_2
# 348 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checkitemspace VAR_TEMP_5, 1
# 349 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq RoseCourt_EventScript_ChallengeOver_8
# 354 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	giveitem VAR_TEMP_5
# 355 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 356 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_1, 6
	goto_if_le RoseCourt_EventScript_ChallengeOver_16
# 359 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_ChallengeOver_Text_5
RoseCourt_EventScript_ChallengeOver_7:
# 363 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_WhichSetsWon
# 364 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_1, 6
	goto_if_le RoseCourt_EventScript_ChallengeOver_13
RoseCourt_EventScript_ChallengeOver_11:
# 373 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_1, 6
	goto_if_gt RoseCourt_EventScript_ChallengeOver_21
RoseCourt_EventScript_ChallengeOver_19:
# 383 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_SceneEnd
	return

RoseCourt_EventScript_ChallengeOver_2:
# 335 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_ChallengeOver_Text_0
# 336 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_SceneEnd
	goto RoseCourt_EventScript_ChallengeOver_1

RoseCourt_EventScript_ChallengeOver_5:
# 342 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_ChallengeOver_Text_1
# 343 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_SceneEnd
	goto RoseCourt_EventScript_ChallengeOver_4

RoseCourt_EventScript_ChallengeOver_8:
# 350 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	copyvar VAR_0x8004, VAR_TEMP_1
# 351 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	special PavilionChallenge_KeepPrize
# 352 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_ChallengeOver_Text_3
	goto RoseCourt_EventScript_ChallengeOver_7

RoseCourt_EventScript_ChallengeOver_12:
# 365 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_ManIsThrilled
# 366 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_4, TRUE
	goto_if_eq RoseCourt_EventScript_ChallengeOver_25
RoseCourt_EventScript_ChallengeOver_24:
# 370 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_ChallengeOver_Text_7
# 371 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_ShopkeeperComes
	goto RoseCourt_EventScript_ChallengeOver_11

RoseCourt_EventScript_ChallengeOver_13:
# 364 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_3, TRUE
	goto_if_eq RoseCourt_EventScript_ChallengeOver_12
	goto RoseCourt_EventScript_ChallengeOver_11

RoseCourt_EventScript_ChallengeOver_16:
# 357 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_ChallengeOver_Text_4
	goto RoseCourt_EventScript_ChallengeOver_7

RoseCourt_EventScript_ChallengeOver_20:
# 374 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_ManIsThrilled
# 375 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_3, TRUE
	goto_if_eq RoseCourt_EventScript_ChallengeOver_28
RoseCourt_EventScript_ChallengeOver_27:
# 379 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setflag FLAG_PAVILION_VISITORS_FIRST
# 380 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_ChallengeOver_Text_9
# 381 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_ShopkeeperComes
	goto RoseCourt_EventScript_ChallengeOver_19

RoseCourt_EventScript_ChallengeOver_21:
# 373 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_4, TRUE
	goto_if_eq RoseCourt_EventScript_ChallengeOver_20
	goto RoseCourt_EventScript_ChallengeOver_19

RoseCourt_EventScript_ChallengeOver_25:
# 367 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_ChallengeOver_Text_6
# 368 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_SceneEnd
	goto RoseCourt_EventScript_ChallengeOver_24

RoseCourt_EventScript_ChallengeOver_28:
# 376 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_ChallengeOver_Text_8
# 377 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_SceneEnd
	goto RoseCourt_EventScript_ChallengeOver_27


RoseCourt_EventScript_ManIsThrilled::
# 387 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 388 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	playse SE_PIN
# 389 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 3, Common_Movement_ExclamationMark
# 390 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 391 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 3, Common_Movement_Delay48
# 392 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
	return


RoseCourt_EventScript_ShopkeeperComes::
# 398 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_ShopkeeperComes_Text_0
# 399 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_set FLAG_PAVILION_VISITORS_FIRST, RoseCourt_EventScript_ShopkeeperComes_2
RoseCourt_EventScript_ShopkeeperComes_1:
# 402 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 404 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	fadescreen FADE_TO_BLACK
# 405 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setflag FLAG_PAVILION_SHOP_OPEN
# 406 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	clearflag FLAG_TEMP_4
# 407 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	addobject 4
# 408 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	playse SE_EXIT
# 409 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitse
# 410 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 40
# 411 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	fadescreen FADE_FROM_BLACK
# 412 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_SceneEnd
	return

RoseCourt_EventScript_ShopkeeperComes_2:
# 400 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_ShopkeeperComes_Text_1
	goto RoseCourt_EventScript_ShopkeeperComes_1


RoseCourt_EventScript_Shopkeeper::
# 416 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_questlog EventScript_ReleaseEnd
# 417 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	lock
# 418 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	faceplayer
# 419 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_set FLAG_PAVILION_SHOP_MET, RoseCourt_EventScript_Shopkeeper_2
# 422 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setflag FLAG_PAVILION_SHOP_MET
# 423 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Shopkeeper_Text_0
# 424 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	message RoseCourt_Text_ShopFirstTime
RoseCourt_EventScript_Shopkeeper_1:
# 426 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmessage
# 427 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_WhichSetsWon
# 428 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_4, TRUE
	goto_if_eq RoseCourt_EventScript_Shopkeeper_6
# 431 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	pokemart RoseCourt_PavilionShop
RoseCourt_EventScript_Shopkeeper_5:
# 433 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Shopkeeper_Text_1
# 434 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	release
	end

RoseCourt_EventScript_Shopkeeper_2:
# 420 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	message RoseCourt_Text_ShopWelcomeBack
	goto RoseCourt_EventScript_Shopkeeper_1

RoseCourt_EventScript_Shopkeeper_6:
# 429 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	pokemart RoseCourt_PavilionShopWithPrizes
	goto RoseCourt_EventScript_Shopkeeper_5


	.align 2
# 441 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_PavilionShop:
# 442 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_CHOICE_BAND
# 443 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_CHOICE_SPECS
# 444 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_CHOICE_SCARF
# 445 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_LIFE_ORB
# 446 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_ASSAULT_VEST
# 447 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_ROCKY_HELMET
# 448 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_BOTTLE_CAP
# 449 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_GOLD_CAP
	.2byte ITEM_NONE

	.align 2
# 453 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_PavilionShopWithPrizes:
# 454 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_CHOICE_BAND
# 455 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_CHOICE_SPECS
# 456 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_CHOICE_SCARF
# 457 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_LIFE_ORB
# 458 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_ASSAULT_VEST
# 459 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_ROCKY_HELMET
# 460 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_BOTTLE_CAP
# 461 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_GOLD_CAP
# 462 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_FOCUS_SASH
# 463 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_EXPERT_BELT
# 464 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_SCOPE_LENS
# 465 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_LEFTOVERS
# 466 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_EVIOLITE
# 467 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_FLAME_ORB
# 468 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_TOXIC_ORB
# 469 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_BRIGHT_POWDER
# 470 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_LUCKY_EGG
	.2byte ITEM_NONE

# 473 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_CameraUp:
# 474 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 474 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 474 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
	step_end

# 477 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_PlayerUp:
# 478 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 478 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 478 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
	step_end

# 481 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_PlayerToCounter:
# 482 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_right
# 482 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_right
# 483 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_in_place_faster_up
	step_end

RoseCourt_EventScript_GymGuy::
# 487 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	lock
# 488 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	faceplayer
# 489 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_BROCK
	goto_if 0, RoseCourt_EventScript_GymGuy_7
RoseCourt_EventScript_GymGuy_5:
# 491 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_set FLAG_PAVILION_CHALLENGE_SCENE, RoseCourt_EventScript_GymGuy_3
# 505 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_GymGuy_Text_6
RoseCourt_EventScript_GymGuy_1:
# 507 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_GymGuy_Text_7, MSGBOX_YESNO
# 508 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq RoseCourt_EventScript_GymGuy_20
# 513 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_GymGuy_Text_9
RoseCourt_EventScript_GymGuy_19:
# 515 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	release
	end

RoseCourt_EventScript_GymGuy_2:
# 490 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_GymGuy_Text_0
	goto RoseCourt_EventScript_GymGuy_1

RoseCourt_EventScript_GymGuy_3:
# 492 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_WhichSetsWon
# 493 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_3, TRUE
	goto_if_eq RoseCourt_EventScript_GymGuy_31
RoseCourt_EventScript_GymGuy_30:
# 495 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_3, TRUE
	goto_if_eq RoseCourt_EventScript_GymGuy_24
# 497 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_4, TRUE
	goto_if_eq RoseCourt_EventScript_GymGuy_25
# 499 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_set FLAG_PAVILION_VISITORS_OFFERED, RoseCourt_EventScript_GymGuy_26
# 502 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_GymGuy_Text_5
	goto RoseCourt_EventScript_GymGuy_1

RoseCourt_EventScript_GymGuy_6:
# 489 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_LT_SURGE
	goto_if 0, RoseCourt_EventScript_GymGuy_11
	goto RoseCourt_EventScript_GymGuy_5

RoseCourt_EventScript_GymGuy_7:
# 489 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_MISTY
	goto_if 0, RoseCourt_EventScript_GymGuy_6
	goto RoseCourt_EventScript_GymGuy_5

RoseCourt_EventScript_GymGuy_10:
# 489 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_KOGA
	goto_if 0, RoseCourt_EventScript_GymGuy_15
	goto RoseCourt_EventScript_GymGuy_5

RoseCourt_EventScript_GymGuy_11:
# 489 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_ERIKA
	goto_if 0, RoseCourt_EventScript_GymGuy_10
	goto RoseCourt_EventScript_GymGuy_5

RoseCourt_EventScript_GymGuy_14:
# 489 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_BLAINE
	goto_if 0, RoseCourt_EventScript_GymGuy_2
	goto RoseCourt_EventScript_GymGuy_5

RoseCourt_EventScript_GymGuy_15:
# 489 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_SABRINA
	goto_if 0, RoseCourt_EventScript_GymGuy_14
	goto RoseCourt_EventScript_GymGuy_5

RoseCourt_EventScript_GymGuy_20:
# 509 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 510 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call EventScript_OutOfCenterPartyHeal
# 511 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_GymGuy_Text_8
	goto RoseCourt_EventScript_GymGuy_19

RoseCourt_EventScript_GymGuy_23:
# 494 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_GymGuy_Text_1
	goto RoseCourt_EventScript_GymGuy_1

RoseCourt_EventScript_GymGuy_24:
# 496 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_GymGuy_Text_2
	goto RoseCourt_EventScript_GymGuy_1

RoseCourt_EventScript_GymGuy_25:
# 498 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_GymGuy_Text_3
	goto RoseCourt_EventScript_GymGuy_1

RoseCourt_EventScript_GymGuy_26:
# 500 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_GymGuy_Text_4
	goto RoseCourt_EventScript_GymGuy_1

RoseCourt_EventScript_GymGuy_31:
# 493 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_4, TRUE
	goto_if_eq RoseCourt_EventScript_GymGuy_23
	goto RoseCourt_EventScript_GymGuy_30


RoseCourt_EventScript_PayPhone::
# 521 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_questlog EventScript_ReleaseEnd
# 522 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	special QuestLog_CutRecording
# 523 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	lockall
# 524 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_NEUTRAL
# 525 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_BROCK
	goto_if 0, RoseCourt_EventScript_PayPhone_4
RoseCourt_EventScript_PayPhone_1:
# 529 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	showmoneybox 0, 0
# 530 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	message RoseCourt_Text_PayPhone
# 531 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmessage
# 532 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneMenu
	return

RoseCourt_EventScript_PayPhone_2:
# 526 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_PayPhone_Text_0
# 527 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneExit
	goto RoseCourt_EventScript_PayPhone_1

RoseCourt_EventScript_PayPhone_3:
# 525 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_LT_SURGE
	goto_if 0, RoseCourt_EventScript_PayPhone_8
	goto RoseCourt_EventScript_PayPhone_1

RoseCourt_EventScript_PayPhone_4:
# 525 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_MISTY
	goto_if 0, RoseCourt_EventScript_PayPhone_3
	goto RoseCourt_EventScript_PayPhone_1

RoseCourt_EventScript_PayPhone_7:
# 525 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_KOGA
	goto_if 0, RoseCourt_EventScript_PayPhone_12
	goto RoseCourt_EventScript_PayPhone_1

RoseCourt_EventScript_PayPhone_8:
# 525 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_ERIKA
	goto_if 0, RoseCourt_EventScript_PayPhone_7
	goto RoseCourt_EventScript_PayPhone_1

RoseCourt_EventScript_PayPhone_11:
# 525 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_BLAINE
	goto_if 0, RoseCourt_EventScript_PayPhone_2
	goto RoseCourt_EventScript_PayPhone_1

RoseCourt_EventScript_PayPhone_12:
# 525 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_SABRINA
	goto_if 0, RoseCourt_EventScript_PayPhone_11
	goto RoseCourt_EventScript_PayPhone_1


RoseCourt_EventScript_PhoneMenu::
# 537 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PhoneMenuList
# 538 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	switch VAR_RESULT
# 539 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 0, RoseCourt_EventScript_PhoneMenu_3
# 541 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 2, RoseCourt_EventScript_PhoneMenu_4
# 543 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 1, RoseCourt_EventScript_PhoneMenu_5
RoseCourt_EventScript_PhoneMenu_1:
# 546 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneExit
	return

RoseCourt_EventScript_PhoneMenu_3:
# 540 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneLeaders
	goto RoseCourt_EventScript_PhoneMenu_1

RoseCourt_EventScript_PhoneMenu_4:
# 542 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneVisitors
	goto RoseCourt_EventScript_PhoneMenu_1

RoseCourt_EventScript_PhoneMenu_5:
# 544 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneChallenge
	goto RoseCourt_EventScript_PhoneMenu_1


RoseCourt_EventScript_PhoneChallenge::
# 551 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_unset FLAG_PAVILION_VISITORS_OFFERED, RoseCourt_EventScript_PhoneChallenge_2
RoseCourt_EventScript_PhoneChallenge_1:
# 560 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_ChallengeSetList
# 561 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_RESULT, 100
	goto_if_ge RoseCourt_EventScript_PhoneChallenge_5
RoseCourt_EventScript_PhoneChallenge_4:
# 564 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq RoseCourt_EventScript_PhoneChallenge_11
# 567 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_VisitorChallengeList
RoseCourt_EventScript_PhoneChallenge_10:
# 569 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	copyvar VAR_TEMP_1, VAR_RESULT
# 570 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_1, 100
	goto_if_ge RoseCourt_EventScript_PhoneChallenge_15
RoseCourt_EventScript_PhoneChallenge_14:
# 573 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneChallengeCall
	return

RoseCourt_EventScript_PhoneChallenge_2:
# 552 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_ChallengeList
# 553 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	copyvar VAR_TEMP_1, VAR_RESULT
# 554 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_1, 100
	goto_if_ge RoseCourt_EventScript_PhoneChallenge_8
RoseCourt_EventScript_PhoneChallenge_7:
# 557 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneChallengeCall
	goto RoseCourt_EventScript_PhoneChallenge_1

RoseCourt_EventScript_PhoneChallenge_5:
# 562 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneMenu
	goto RoseCourt_EventScript_PhoneChallenge_4

RoseCourt_EventScript_PhoneChallenge_8:
# 555 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneMenu
	goto RoseCourt_EventScript_PhoneChallenge_7

RoseCourt_EventScript_PhoneChallenge_11:
# 565 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_ChallengeList
	goto RoseCourt_EventScript_PhoneChallenge_10

RoseCourt_EventScript_PhoneChallenge_15:
# 571 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneChallenge
	goto RoseCourt_EventScript_PhoneChallenge_14


RoseCourt_EventScript_PhoneChallengeCall::
# 578 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_1, 6
	goto_if_gt RoseCourt_EventScript_PhoneChallengeCall_2
RoseCourt_EventScript_PhoneChallengeCall_1:
# 582 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checkmoney 50
# 583 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq RoseCourt_EventScript_PhoneChallengeCall_5
RoseCourt_EventScript_PhoneChallengeCall_4:
# 587 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	playse SE_SHOP
# 588 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	removemoney 50
# 589 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	updatemoneybox
# 590 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitse
# 591 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 20
# 592 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 593 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	hidemoneybox
# 594 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call CeladonCity_DepartmentStore_1F_EventScript_PhoneRing
# 595 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	switch VAR_TEMP_1
# 596 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 0, RoseCourt_EventScript_PhoneChallengeCall_9
# 602 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 1, RoseCourt_EventScript_PhoneChallengeCall_10
# 608 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 2, RoseCourt_EventScript_PhoneChallengeCall_11
# 614 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 3, RoseCourt_EventScript_PhoneChallengeCall_12
# 620 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 4, RoseCourt_EventScript_PhoneChallengeCall_13
# 626 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 5, RoseCourt_EventScript_PhoneChallengeCall_14
# 632 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 6, RoseCourt_EventScript_PhoneChallengeCall_15
RoseCourt_EventScript_PhoneChallengeCall_7:
# 639 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitstate
# 640 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	releaseall
	end

RoseCourt_EventScript_PhoneChallengeCall_2:
# 579 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_PhoneChallengeCall_Text_0
# 580 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneExit
	goto RoseCourt_EventScript_PhoneChallengeCall_1

RoseCourt_EventScript_PhoneChallengeCall_5:
# 584 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox CeladonCity_DepartmentStore_1F_Text_PhoneNoMoney
# 585 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneExit
	goto RoseCourt_EventScript_PhoneChallengeCall_4

RoseCourt_EventScript_PhoneChallengeCall_9:
# 597 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 598 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox PavilionChallenge_Text_BrockPhone
# 599 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_HangUp
# 600 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_PAVILION_CHALLENGE, 1
# 601 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	warp MAP_PEWTER_CITY, 28, 32
	goto RoseCourt_EventScript_PhoneChallengeCall_7

RoseCourt_EventScript_PhoneChallengeCall_10:
# 603 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 604 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox PavilionChallenge_Text_MistyPhone
# 605 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_HangUp
# 606 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_PAVILION_CHALLENGE, 2
# 607 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	warp MAP_THREE_ISLAND_BOND_BRIDGE, 36, 9
	goto RoseCourt_EventScript_PhoneChallengeCall_7

RoseCourt_EventScript_PhoneChallengeCall_11:
# 609 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 610 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox PavilionChallenge_Text_LtSurgePhone
# 611 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_HangUp
# 612 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_PAVILION_CHALLENGE, 3
# 613 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	warp MAP_POWER_PLANT, 22, 9
	goto RoseCourt_EventScript_PhoneChallengeCall_7

RoseCourt_EventScript_PhoneChallengeCall_12:
# 615 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 616 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox PavilionChallenge_Text_ErikaPhone
# 617 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_HangUp
# 618 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_PAVILION_CHALLENGE, 4
# 619 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	warp MAP_CELADON_PARK, 19, 26
	goto RoseCourt_EventScript_PhoneChallengeCall_7

RoseCourt_EventScript_PhoneChallengeCall_13:
# 621 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 622 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox PavilionChallenge_Text_KogaPhone
# 623 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_HangUp
# 624 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_PAVILION_CHALLENGE, 5
# 625 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	warp MAP_VIRIDIAN_FOREST, 18, 31
	goto RoseCourt_EventScript_PhoneChallengeCall_7

RoseCourt_EventScript_PhoneChallengeCall_14:
# 627 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 628 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox PavilionChallenge_Text_SabrinaPhone
# 629 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_HangUp
# 630 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_PAVILION_CHALLENGE, 6
# 631 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	warp MAP_POKEMON_TOWER_5F, 11, 16
	goto RoseCourt_EventScript_PhoneChallengeCall_7

RoseCourt_EventScript_PhoneChallengeCall_15:
# 633 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 634 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox PavilionChallenge_Text_BlainePhone
# 635 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_HangUp
# 636 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_PAVILION_CHALLENGE, 7
# 637 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	warp MAP_CINNABAR_VOLCANO_CRATER, 9, 6
	goto RoseCourt_EventScript_PhoneChallengeCall_7


RoseCourt_EventScript_HangUp::
# 645 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 646 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	playse SE_CLICK
# 647 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitse
# 648 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_DEFAULT
	return


RoseCourt_EventScript_PhoneVisitors::
# 653 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_VisitorNumbers
# 654 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneCall
	return


RoseCourt_EventScript_PhoneLeaders::
# 658 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PhoneNumbers
# 659 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneCall
	return


RoseCourt_EventScript_PhoneCall::
# 664 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	copyvar VAR_TEMP_1, VAR_RESULT
# 665 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_1, 100
	goto_if_ge RoseCourt_EventScript_PhoneCall_2
RoseCourt_EventScript_PhoneCall_1:
# 668 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checkmoney 50
# 669 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq RoseCourt_EventScript_PhoneCall_5
RoseCourt_EventScript_PhoneCall_4:
# 673 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	playse SE_SHOP
# 674 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	removemoney 50
# 675 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	updatemoneybox
# 676 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitse
# 677 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 20
# 678 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 679 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	hidemoneybox
# 680 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call CeladonCity_DepartmentStore_1F_EventScript_PhoneRing
# 681 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	switch VAR_TEMP_1
# 682 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 0, RoseCourt_EventScript_PhoneCall_9
# 684 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 1, RoseCourt_EventScript_PhoneCall_10
# 686 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 2, RoseCourt_EventScript_PhoneCall_11
# 688 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 3, RoseCourt_EventScript_PhoneCall_12
# 690 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 4, RoseCourt_EventScript_PhoneCall_13
# 692 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 5, RoseCourt_EventScript_PhoneCall_14
# 694 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 6, RoseCourt_EventScript_PhoneCall_15
# 696 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 7, RoseCourt_EventScript_PhoneCall_16
# 698 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 8, RoseCourt_EventScript_PhoneCall_17
# 700 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 9, RoseCourt_EventScript_PhoneCall_18
# 702 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 10, RoseCourt_EventScript_PhoneCall_19
# 704 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 11, RoseCourt_EventScript_PhoneCall_20
# 706 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 12, RoseCourt_EventScript_PhoneCall_21
# 708 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 13, RoseCourt_EventScript_PhoneCall_22
# 710 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 14, RoseCourt_EventScript_PhoneCall_23
# 712 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 15, RoseCourt_EventScript_PhoneCall_24
RoseCourt_EventScript_PhoneCall_7:
# 715 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneExit
	return

RoseCourt_EventScript_PhoneCall_2:
# 666 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneMenu
	goto RoseCourt_EventScript_PhoneCall_1

RoseCourt_EventScript_PhoneCall_5:
# 670 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox CeladonCity_DepartmentStore_1F_Text_PhoneNoMoney
# 671 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneExit
	goto RoseCourt_EventScript_PhoneCall_4

RoseCourt_EventScript_PhoneCall_9:
# 683 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Brock
	goto RoseCourt_EventScript_PhoneCall_7

RoseCourt_EventScript_PhoneCall_10:
# 685 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Misty
	goto RoseCourt_EventScript_PhoneCall_7

RoseCourt_EventScript_PhoneCall_11:
# 687 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LtSurge
	goto RoseCourt_EventScript_PhoneCall_7

RoseCourt_EventScript_PhoneCall_12:
# 689 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Erika
	goto RoseCourt_EventScript_PhoneCall_7

RoseCourt_EventScript_PhoneCall_13:
# 691 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Koga
	goto RoseCourt_EventScript_PhoneCall_7

RoseCourt_EventScript_PhoneCall_14:
# 693 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Sabrina
	goto RoseCourt_EventScript_PhoneCall_7

RoseCourt_EventScript_PhoneCall_15:
# 695 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Blaine
	goto RoseCourt_EventScript_PhoneCall_7

RoseCourt_EventScript_PhoneCall_16:
# 697 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Janine
	goto RoseCourt_EventScript_PhoneCall_7

RoseCourt_EventScript_PhoneCall_17:
# 699 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Clair
	goto RoseCourt_EventScript_PhoneCall_7

RoseCourt_EventScript_PhoneCall_18:
# 701 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Brawly
	goto RoseCourt_EventScript_PhoneCall_7

RoseCourt_EventScript_PhoneCall_19:
# 703 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Steven
	goto RoseCourt_EventScript_PhoneCall_7

RoseCourt_EventScript_PhoneCall_20:
# 705 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Brendan
	goto RoseCourt_EventScript_PhoneCall_7

RoseCourt_EventScript_PhoneCall_21:
# 707 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_May
	goto RoseCourt_EventScript_PhoneCall_7

RoseCourt_EventScript_PhoneCall_22:
# 709 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Bugsy
	goto RoseCourt_EventScript_PhoneCall_7

RoseCourt_EventScript_PhoneCall_23:
# 711 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Phoebe
	goto RoseCourt_EventScript_PhoneCall_7

RoseCourt_EventScript_PhoneCall_24:
# 713 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Karen
	goto RoseCourt_EventScript_PhoneCall_7


RoseCourt_EventScript_PhoneExit::
# 723 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 724 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	hidemoneybox
# 725 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_DEFAULT
# 726 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	releaseall
	end


# 733 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 734 "data/maps/CeladonPark_RoseCottage/scripts.pory"
@ the same numbers as the constants above
# 735 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_BROCK, 0
# 736 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_MISTY, 1
# 737 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_LT_SURGE, 2
# 738 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_ERIKA, 3
# 739 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_KOGA, 4
# 740 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_SABRINA, 5
# 741 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_BLAINE, 6
# 742 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_JANINE, 7
# 743 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_CLAIR, 8
# 744 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_BRAWLY, 9
# 745 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_STEVEN, 10
# 746 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_BRENDAN, 11
# 747 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_MAY, 12
# 748 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_BUGSY, 13
# 749 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_PHOEBE, 14
# 750 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_KAREN, 15
# 751 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_HANG_UP, 100
# 752 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 753 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PhoneMenuList::
# 754 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneLeaders, 0
# 755 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_TryPushVisitors
# 756 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_TryPushChallenge
# 757 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush CeladonCity_DepartmentStore_1F_Text_PhoneHangUp, ROSE_COURT_HANG_UP
# 758 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultistack 28, 0, FALSE, 6, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 759 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 760 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 761 "data/maps/CeladonPark_RoseCottage/scripts.pory"
@ VISITORS: after the scene for all seven numbers (owner), once one of them is beaten
# 762 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_TryPushVisitors::
# 763 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_unset FLAG_PAVILION_CHALLENGE_SCENE, RoseCourt_EventScript_NoVisitors
# 764 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_defeated TRAINER_KUNOICHI_JANINE, RoseCourt_EventScript_PushVisitors
# 765 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_defeated TRAINER_LANCE_AND_CLAIR, RoseCourt_EventScript_PushVisitors
# 766 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_defeated TRAINER_LEADER_BRAWLY, RoseCourt_EventScript_PushVisitors
# 767 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_defeated TRAINER_CHAMPION_STEVEN, RoseCourt_EventScript_PushVisitors
# 768 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_ge VAR_BRENDAN_SCENE, 2, RoseCourt_EventScript_PushVisitors
# 769 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_ge VAR_MAY_SCENE, 2, RoseCourt_EventScript_PushVisitors
# 770 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_defeated TRAINER_LEADER_BUGSY, RoseCourt_EventScript_PushVisitors
# 771 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_defeated TRAINER_ELITE_FOUR_PHOEBE, RoseCourt_EventScript_PushVisitors
# 772 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_defeated TRAINER_ELITE_FOUR_KAREN, RoseCourt_EventScript_PushVisitors
# 773 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_NoVisitors::
# 774 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 775 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 776 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushVisitors::
# 777 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneVisitors, 2
# 778 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 779 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 780 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_VisitorNumbers::
# 781 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_KUNOICHI_JANINE, RoseCourt_EventScript_PushJanine
# 782 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_LANCE_AND_CLAIR, RoseCourt_EventScript_PushClair
# 783 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_LEADER_BRAWLY, RoseCourt_EventScript_PushBrawly
# 784 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_CHAMPION_STEVEN, RoseCourt_EventScript_PushSteven
# 785 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_ge VAR_BRENDAN_SCENE, 2, RoseCourt_EventScript_PushBrendan
# 786 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_ge VAR_MAY_SCENE, 2, RoseCourt_EventScript_PushMay
# 787 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_LEADER_BUGSY, RoseCourt_EventScript_PushBugsy
# 788 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_ELITE_FOUR_PHOEBE, RoseCourt_EventScript_PushPhoebe
# 789 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_ELITE_FOUR_KAREN, RoseCourt_EventScript_PushKaren
# 790 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneBack, ROSE_COURT_HANG_UP
# 791 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultistack 28, 0, FALSE, 6, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 792 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 793 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 794 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushJanine::
# 795 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneJanine, ROSE_COURT_JANINE
# 796 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 797 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 798 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushClair::
# 799 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneClair, ROSE_COURT_CLAIR
# 800 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 801 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 802 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushBrawly::
# 803 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneBrawly, ROSE_COURT_BRAWLY
# 804 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 805 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 806 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushSteven::
# 807 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneSteven, ROSE_COURT_STEVEN
# 808 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 809 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 810 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushBrendan::
# 811 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneBrendan, ROSE_COURT_BRENDAN
# 812 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 813 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 814 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushMay::
# 815 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneMay, ROSE_COURT_MAY
# 816 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 817 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 818 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushBugsy::
# 819 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneBugsy, ROSE_COURT_BUGSY
# 820 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 821 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 822 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushPhoebe::
# 823 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhonePhoebe, ROSE_COURT_PHOEBE
# 824 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 825 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 826 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushKaren::
# 827 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneKaren, ROSE_COURT_KAREN
# 828 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 829 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 830 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_TryPushChallenge::
# 831 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_set FLAG_PAVILION_CHALLENGE_OFFERED, RoseCourt_EventScript_PushChallenge
# 832 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 833 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 834 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushChallenge::
# 835 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneChallenge, 1
# 836 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 837 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 838 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_ChallengeList::
# 839 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PushBrock
# 840 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PushMisty
# 841 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PushLtSurge
# 842 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PushErika
# 843 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PushKoga
# 844 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PushSabrina
# 845 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PushBlaine
# 846 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneBack, ROSE_COURT_HANG_UP
# 847 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultistack 28, 0, FALSE, 6, FALSE, 0, DYN_MULTICHOICE_CB_PAVILION
# 848 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 849 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 850 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_ChallengeSetList::
# 851 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneLeaders, 0
# 852 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneVisitors, 2
# 853 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneBack, ROSE_COURT_HANG_UP
# 854 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultistack 28, 0, FALSE, 6, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 855 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 856 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 857 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_VisitorChallengeList::
# 858 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PushJanine
# 859 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PushClair
# 860 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PushBrawly
# 861 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PushSteven
# 862 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PushBrendan
# 863 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PushMay
# 864 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PushBugsy
# 865 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PushPhoebe
# 866 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PushKaren
# 867 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneBack, ROSE_COURT_HANG_UP
# 868 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultistack 28, 0, FALSE, 6, FALSE, 0, DYN_MULTICHOICE_CB_PAVILION
# 869 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 870 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 871 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PhoneNumbers::
# 872 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_GYM_CHALLENGE_BROCK, RoseCourt_EventScript_PushBrock
# 873 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_GYM_CHALLENGE_MISTY, RoseCourt_EventScript_PushMisty
# 874 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_GYM_CHALLENGE_LT_SURGE, RoseCourt_EventScript_PushLtSurge
# 875 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_GYM_CHALLENGE_ERIKA, RoseCourt_EventScript_PushErika
# 876 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_GYM_CHALLENGE_KOGA, RoseCourt_EventScript_PushKoga
# 877 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_GYM_CHALLENGE_SABRINA, RoseCourt_EventScript_PushSabrina
# 878 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_GYM_CHALLENGE_BLAINE, RoseCourt_EventScript_PushBlaine
# 879 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneBack, ROSE_COURT_HANG_UP
# 880 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultistack 28, 0, FALSE, 6, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 881 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 882 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 883 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushBrock::
# 884 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneBrock, ROSE_COURT_BROCK
# 885 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 886 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 887 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushMisty::
# 888 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneMisty, ROSE_COURT_MISTY
# 889 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 890 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 891 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushLtSurge::
# 892 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneLtSurge, ROSE_COURT_LT_SURGE
# 893 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 894 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 895 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushErika::
# 896 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneErika, ROSE_COURT_ERIKA
# 897 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 898 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 899 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushKoga::
# 900 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneKoga, ROSE_COURT_KOGA
# 901 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 902 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 903 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushSabrina::
# 904 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneSabrina, ROSE_COURT_SABRINA
# 905 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 906 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 907 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushBlaine::
# 908 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneBlaine, ROSE_COURT_BLAINE
# 909 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return

RoseCourt_EventScript_Brock::
# 948 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 949 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Brock_Text_0
# 950 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_BROCK
# 951 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 952 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 953 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Brock_Text_1
# 954 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 955 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 956 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_GYM_CHALLENGE_BROCK, 2, RoseCourt_Text_BrockDefeat
# 957 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 958 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Brock_Text_2
# 959 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_Misty::
# 969 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 970 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Misty_Text_0
# 971 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_MISTY
# 972 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 973 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 974 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Misty_Text_1
# 975 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 976 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 977 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_GYM_CHALLENGE_MISTY, 2, RoseCourt_Text_MistyDefeat
# 978 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 979 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Misty_Text_2
# 980 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_LtSurge::
# 990 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 991 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_LtSurge_Text_0
# 992 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_LT_SURGE
# 993 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 994 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 995 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_LtSurge_Text_1
# 996 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 997 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 998 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_GYM_CHALLENGE_LT_SURGE, 2, RoseCourt_Text_LtSurgeDefeat
# 999 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1000 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_LtSurge_Text_2
# 1001 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_Erika::
# 1011 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1012 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Erika_Text_0
# 1013 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_ERIKA
# 1014 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 1015 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1016 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Erika_Text_1
# 1017 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1018 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 1019 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_GYM_CHALLENGE_ERIKA, 2, RoseCourt_Text_ErikaDefeat
# 1020 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1021 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Erika_Text_2
# 1022 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_Koga::
# 1032 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1033 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Koga_Text_0
# 1034 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_KOGA
# 1035 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 1036 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1037 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Koga_Text_1
# 1038 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1039 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 1040 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_GYM_CHALLENGE_KOGA, 2, RoseCourt_Text_KogaDefeat
# 1041 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1042 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Koga_Text_2
# 1043 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_Sabrina::
# 1053 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1054 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Sabrina_Text_0
# 1055 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_SABRINA
# 1056 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 1057 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1058 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Sabrina_Text_1
# 1059 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1060 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 1061 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_GYM_CHALLENGE_SABRINA, 2, RoseCourt_Text_SabrinaDefeat
# 1062 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1063 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Sabrina_Text_2
# 1064 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_Blaine::
# 1074 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1075 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Blaine_Text_0
# 1076 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_BLAINE
# 1077 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 1078 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1079 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Blaine_Text_1
# 1080 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1081 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 1082 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_GYM_CHALLENGE_BLAINE, 2, RoseCourt_Text_BlaineDefeat
# 1083 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1084 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Blaine_Text_2
# 1085 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_Janine::
# 1108 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1109 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Janine_Text_0
# 1110 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_JANINE
# 1111 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 1112 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1113 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Janine_Text_1
# 1114 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1115 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 1116 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_VISITOR_JANINE, 2, RoseCourt_Text_JanineDefeat
# 1117 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1118 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Janine_Text_2
# 1119 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_Clair::
# 1129 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1130 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Clair_Text_0
# 1131 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_CLAIR
# 1132 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 1133 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1134 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Clair_Text_1
# 1135 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1136 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 1137 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_VISITOR_CLAIR, 2, RoseCourt_Text_ClairDefeat
# 1138 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1139 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Clair_Text_2
# 1140 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_Brawly::
# 1150 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1151 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Brawly_Text_0
# 1152 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_BRAWLY
# 1153 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 1154 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1155 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Brawly_Text_1
# 1156 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1157 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 1158 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_VISITOR_BRAWLY, 2, RoseCourt_Text_BrawlyDefeat
# 1159 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1160 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Brawly_Text_2
# 1161 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_Steven::
# 1171 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1172 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Steven_Text_0
# 1173 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_STEVEN
# 1174 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 1175 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1176 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Steven_Text_1
# 1177 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1178 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 1179 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_VISITOR_STEVEN, 2, RoseCourt_Text_StevenDefeat
# 1180 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1181 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Steven_Text_2
# 1182 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_Brendan::
# 1192 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1193 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Brendan_Text_0
# 1194 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_BRENDAN_EMERALD
# 1195 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 1196 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1197 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Brendan_Text_1
# 1198 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1199 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 1200 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_BIRCH_STARTER, 3
	goto_if_eq RoseCourt_EventScript_Brendan_2
# 1202 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_BIRCH_STARTER, 4
	goto_if_eq RoseCourt_EventScript_Brendan_3
# 1205 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_VISITOR_BRENDAN, 2, RoseCourt_Text_BrendanDefeat
RoseCourt_EventScript_Brendan_1:
# 1207 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1208 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Brendan_Text_2
# 1209 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return

RoseCourt_EventScript_Brendan_2:
# 1201 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_VISITOR_BRENDAN_2, 2, RoseCourt_Text_BrendanDefeat
	goto RoseCourt_EventScript_Brendan_1

RoseCourt_EventScript_Brendan_3:
# 1203 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_VISITOR_BRENDAN_3, 2, RoseCourt_Text_BrendanDefeat
	goto RoseCourt_EventScript_Brendan_1


RoseCourt_EventScript_May::
# 1219 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1220 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_May_Text_0
# 1222 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_MAY_GREEN_SLOT
# 1223 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 1224 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1225 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_May_Text_1
# 1226 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1227 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 1228 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_BIRCH_STARTER, 3
	goto_if_eq RoseCourt_EventScript_May_2
# 1230 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_BIRCH_STARTER, 4
	goto_if_eq RoseCourt_EventScript_May_3
# 1233 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_VISITOR_MAY, 2, RoseCourt_Text_MayDefeat
RoseCourt_EventScript_May_1:
# 1235 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1236 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_May_Text_2
# 1237 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return

RoseCourt_EventScript_May_2:
# 1229 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_VISITOR_MAY_2, 2, RoseCourt_Text_MayDefeat
	goto RoseCourt_EventScript_May_1

RoseCourt_EventScript_May_3:
# 1231 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_VISITOR_MAY_3, 2, RoseCourt_Text_MayDefeat
	goto RoseCourt_EventScript_May_1


RoseCourt_EventScript_Bugsy::
# 1247 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1248 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Bugsy_Text_0
# 1249 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_BUGSY
# 1250 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 1251 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1252 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Bugsy_Text_1
# 1253 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1254 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 1255 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_VISITOR_BUGSY, 2, RoseCourt_Text_BugsyDefeat
# 1256 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1257 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Bugsy_Text_2
# 1258 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_Phoebe::
# 1268 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1269 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Phoebe_Text_0
# 1270 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_PHOEBE
# 1271 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 1272 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1273 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Phoebe_Text_1
# 1274 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1275 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 1276 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_VISITOR_PHOEBE, 2, RoseCourt_Text_PhoebeDefeat
# 1277 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1278 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Phoebe_Text_2
# 1279 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_Karen::
# 1289 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1290 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Karen_Text_0
# 1291 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_KAREN
# 1292 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 1293 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1294 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Karen_Text_1
# 1295 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1296 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 1297 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_VISITOR_KAREN, 2, RoseCourt_Text_KarenDefeat
# 1298 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1299 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Karen_Text_2
# 1300 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_LeaderArrives::
# 1312 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1313 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	playse SE_CLICK
# 1314 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitse
# 1315 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	fadescreen FADE_TO_BLACK
# 1316 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, RoseCourt_Movement_PlayerToCourt
# 1317 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_NEUTRAL
# 1318 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_LeaderArrives_Text_0
# 1319 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1320 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 1322 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	special SpawnCameraObject
# 1323 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, RoseCourt_Movement_CameraToCourt
# 1324 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement OBJ_EVENT_ID_CAMERA
# 1325 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 20
# 1326 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	fadescreen FADE_FROM_BLACK
# 1327 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 30
# 1328 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	clearflag FLAG_TEMP_2
# 1329 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	playse SE_EXIT
# 1330 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	addobject 2
# 1331 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 2, RoseCourt_Movement_LeaderIn
# 1332 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 1333 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 15
	return


RoseCourt_EventScript_StepUp::
# 1338 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	special Overworld_FadeOutMapMusic
# 1339 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 20
# 1340 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, RoseCourt_Movement_StepUp
# 1341 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 2, RoseCourt_Movement_StepDown
# 1343 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, RoseCourt_Movement_StepDown
# 1344 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 1345 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 2
# 1346 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement OBJ_EVENT_ID_CAMERA
# 1347 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	special RemoveCameraObject
# 1348 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 20
	return


RoseCourt_EventScript_LeaderLeaves::
# 1353 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1354 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 2, RoseCourt_Movement_LeaderOut
# 1355 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 1356 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	playse SE_EXIT
# 1357 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	removeobject 2
# 1358 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 20
# 1359 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_DEFAULT
# 1360 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	releaseall
	end


# 1364 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_PlayerToCourt:
# 1365 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_down
# 1365 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_down
# 1365 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_down
# 1365 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_down
# 1365 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_down
# 1365 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_down
# 1366 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_left
# 1366 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_left
# 1366 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_left
# 1366 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_left
# 1366 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_left
# 1367 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	face_up
	step_end

# 1370 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_LeaderIn:
# 1371 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay_16
# 1372 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 1373 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_left
# 1373 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_left
# 1373 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_left
# 1374 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 1374 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 1374 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 1374 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 1374 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 1375 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_left
# 1375 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_left
# 1375 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_left
# 1375 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_left
# 1376 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_in_place_faster_down
	step_end

# 1379 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_CameraToCourt:
# 1380 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_up
# 1380 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_up
	step_end

# 1383 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_StepUp:
# 1384 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
	step_end

# 1387 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_StepDown:
# 1388 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_down
	step_end

# 1392 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_LeaderOut:
# 1393 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_right
# 1393 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_right
# 1393 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_right
# 1393 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_right
# 1394 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_down
# 1394 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_down
# 1394 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_down
# 1394 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_down
# 1395 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_right
# 1395 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_right
# 1395 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_right
# 1396 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_down
# 1397 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay_8
	step_end

RoseCourt_EventScript_Welcome_Text_0:
# 96 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Yo, champ!$"

RoseCourt_EventScript_Welcome_Text_1:
# 98 "data/maps/CeladonPark_RoseCottage/scripts.pory"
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
# 143 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Yo, champ! Get over here!$"

RoseCourt_EventScript_AllNumbers_Text_1:
# 145 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "You did it! You've got the number\n"
	.string "of every GYM LEADER in KANTO!\p"
	.string "Word's gotten out, too. This place\n"
	.string "is really taking off! Other strong\l"
	.string "TRAINERS are coming by to drop\l"
	.string "off their numbers for a battle!\p"
	.string "We're so busy, we even have a new\n"
	.string "receptionist!$"

RoseCourt_EventScript_WelcomeAllNumbers_Text_0:
# 158 "data/maps/CeladonPark_RoseCottage/scripts.pory"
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
# 165 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hold on. You already have all\n"
	.string "seven?!\p"
	.string "I had a whole speech ready! There\n"
	.string "were hand gestures!\p"
	.string "Well, that saves us some time. Just\n"
	.string "ring them up on that pay phone,\l"
	.string "and they'll come running!\p"
	.string "Other strong TRAINERS have been\n"
	.string "dropping off their numbers, too!\p"
	.string "Talk to me anytime you want your\n"
	.string "POKéMON patched up. It's on the\l"
	.string "house!\p"
	.string "Oh, and that's our new receptionist\n"
	.string "over there.$"

RoseCourt_EventScript_NewReceptionist_Text_0:
# 177 "data/maps/CeladonPark_RoseCottage/scripts.pory"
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
# 180 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "RECEPTIONIST: Mwah hah hah hah!$"

RoseCourt_EventScript_NewReceptionist_Text_2:
# 188 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "GYM GUY: There it is again! He's\n"
	.string "been at it all morning!\p"
	.string "Go and see what he wants, will you?\n"
	.string "You've got a whole counter\l"
	.string "between you and him. I'm stuck on\l"
	.string "this side!$"

RoseCourt_EventScript_VisitorsJoin_Text_0:
# 213 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "CHAMPION! Over here!$"

RoseCourt_EventScript_Challenger_Text_0:
# 249 "data/maps/CeladonPark_RoseCottage/scripts.pory"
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
# 251 "data/maps/CeladonPark_RoseCottage/scripts.pory"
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
# 263 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "You've beaten all seven of my\n"
	.string "challenges, CHAMPION, and the\l"
	.string "LEADERS still want more!\p"
	.string "Pick CHALLENGE on that pay phone\n"
	.string "whenever you feel like another go.$"

RoseCourt_EventScript_Challenger_Text_3:
# 265 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Ready for a challenge? Pick\n"
	.string "CHALLENGE on that pay phone, and\l"
	.string "a LEADER will tell you where to\l"
	.string "meet.\p"
	.string "Level 50, six against six, and no\n"
	.string "items from your BAG. Good luck!$"

RoseCourt_EventScript_Challenger_Text_4:
# 268 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "You've beaten every challenge I\n"
	.string "have, CHAMPION, and they all\l"
	.string "still want more!\p"
	.string "Pick CHALLENGE on that pay phone\n"
	.string "whenever you feel like another go.$"

RoseCourt_EventScript_Challenger_Text_5:
# 270 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "You've beaten all seven LEADERS,\n"
	.string "CHAMPION. Now it's the VISITORS'\l"
	.string "turn!\p"
	.string "Pick CHALLENGE on that pay phone.\n"
	.string "Level 50, six against six, and no\l"
	.string "items from your BAG. Good luck!$"

RoseCourt_EventScript_Challenger_Text_6:
# 272 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "You've beaten all nine VISITORS,\n"
	.string "CHAMPION. Now it's the LEADERS'\l"
	.string "turn!\p"
	.string "Pick CHALLENGE on that pay phone.\n"
	.string "Level 50, six against six, and no\l"
	.string "items from your BAG. Good luck!$"

RoseCourt_EventScript_Challenger_Text_7:
# 274 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Ready for a challenge? LEADERS or\n"
	.string "VISITORS, the choice is yours.\l"
	.string "Just pick CHALLENGE on that pay\l"
	.string "phone!\p"
	.string "Level 50, six against six, and no\n"
	.string "items from your BAG. Good luck!$"

RoseCourt_EventScript_KeptPrize_Text_0:
# 295 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Your BAG is still full! Don't worry.\n"
	.string "Your prize isn't going anywhere.$"

RoseCourt_EventScript_KeptPrize_Text_1:
# 299 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "There you are! I still have a prize\n"
	.string "for you.$"

RoseCourt_EventScript_KeptPrize_Text_2:
# 301 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "You earned it. Use it well.$"

RoseCourt_EventScript_ChallengeOver_Text_0:
# 335 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Tough, wasn't it? That's what makes\n"
	.string "it a challenge!\p"
	.string "Your POKéMON are all patched up,\n"
	.string "so try again whenever you're ready.$"

RoseCourt_EventScript_ChallengeOver_Text_1:
# 342 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Another win! I have no more prizes\n"
	.string "for that one, but what a battle it\l"
	.string "must have been.$"

RoseCourt_EventScript_ChallengeOver_Text_2:
# 347 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "You won! I knew that would be a\n"
	.string "good one.\p"
	.string "A deal is a deal. Here is your\n"
	.string "prize.$"

RoseCourt_EventScript_ChallengeOver_Text_3:
# 352 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Oh, your BAG is full! I'll hold on\n"
	.string "to it for you. Make some room,\l"
	.string "then come and see me.$"

RoseCourt_EventScript_ChallengeOver_Text_4:
# 357 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "It brings out everything a POKéMON\n"
	.string "has to give. Use it well.$"

RoseCourt_EventScript_ChallengeOver_Text_5:
# 359 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "You won't find many of those. Use it\n"
	.string "well.$"

RoseCourt_EventScript_ChallengeOver_Text_6:
# 367 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "All seven! And all nine VISITORS\n"
	.string "before them! That's every\l"
	.string "challenge I have!\p"
	.string "I didn't think anyone would ever do\n"
	.string "it. I've never been so happy to\l"
	.string "be wrong.\p"
	.string "If you ever want another go,\n"
	.string "they're all just a phone call away.$"

RoseCourt_EventScript_ChallengeOver_Text_7:
# 370 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "All seven! I made those challenges\n"
	.string "as tough as I could, and you\l"
	.string "beat every one of them. I\l"
	.string "couldn't be happier!$"

RoseCourt_EventScript_ChallengeOver_Text_8:
# 376 "data/maps/CeladonPark_RoseCottage/scripts.pory"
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
# 380 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "All nine! They came from all over\n"
	.string "to beat you, and you won every\l"
	.string "single time. I couldn't be happier!$"

RoseCourt_EventScript_ShopkeeperComes_Text_0:
# 398 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Now, a promise is a promise. A\n"
	.string "colleague of mine deals in rare\l"
	.string "and powerful items.\p"
	.string "She only sells to the very best,\n"
	.string "and that would be you.$"

RoseCourt_EventScript_ShopkeeperComes_Text_1:
# 400 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "She'll even sell you the same items\n"
	.string "you won from the VISITORS.$"

RoseCourt_EventScript_Shopkeeper_Text_0:
# 423 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Welcome, CHAMPION! I deal in rare\n"
	.string "and powerful items, the kind that\l"
	.string "can turn a battle around.\p"
	.string "I don't sell to just anyone, but\n"
	.string "you've more than proven yourself.$"

RoseCourt_EventScript_Shopkeeper_Text_1:
# 433 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Come back anytime. The strongest\n"
	.string "TRAINERS always do!$"

RoseCourt_EventScript_GymGuy_Text_0:
# 490 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Yo, CHAMPION! No numbers to call\n"
	.string "yet?\p"
	.string "There are powerful TRAINERS out\n"
	.string "there all over KANTO. Beat one,\l"
	.string "and you'll get their number!$"

RoseCourt_EventScript_GymGuy_Text_1:
# 494 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Yo, CHAMPION! You won every last\n"
	.string "special challenge! LEADERS,\l"
	.string "VISITORS, all of them!\p"
	.string "I've seen a lot of TRAINERS in my\n"
	.string "time, and I've never seen anything\l"
	.string "like it!\p"
	.string "They'd all love another go, so pick\n"
	.string "up that phone anytime!$"

RoseCourt_EventScript_GymGuy_Text_2:
# 496 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Yo, CHAMPION! You won all seven of\n"
	.string "the LEADERS' special challenges!\l"
	.string "What a run!\p"
	.string "The LEADERS can't stop talking\n"
	.string "about those battles. They'd love\l"
	.string "another go, so pick up that phone\l"
	.string "anytime!$"

RoseCourt_EventScript_GymGuy_Text_3:
# 498 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Yo, CHAMPION! You won all nine of\n"
	.string "the VISITORS' special challenges!\l"
	.string "What a run!\p"
	.string "They came a long way for those\n"
	.string "battles, and they'd love another\l"
	.string "go. Pick up that phone anytime!$"

RoseCourt_EventScript_GymGuy_Text_4:
# 500 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Yo, CHAMPION! Welcome back to the\n"
	.string "BATTLE PAVILION!\p"
	.string "Having fun? LEADERS, VISITORS,\n"
	.string "special challenges… Whoever you\l"
	.string "call, you're in for a great battle!$"

RoseCourt_EventScript_GymGuy_Text_5:
# 502 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Yo, CHAMPION! Welcome back to the\n"
	.string "BATTLE PAVILION!\p"
	.string "Having fun? Call up a LEADER for a\n"
	.string "rematch, or take on a special\l"
	.string "challenge. Either way, you're in\l"
	.string "for a great battle!$"

RoseCourt_EventScript_GymGuy_Text_6:
# 505 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Yo, CHAMPION! Welcome back to the\n"
	.string "BATTLE PAVILION!\p"
	.string "Feel like a rematch? Just pick up\n"
	.string "that pay phone and call someone!$"

RoseCourt_EventScript_GymGuy_Text_7:
# 507 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Want me to patch up your POKéMON\n"
	.string "first? It's on the house!$"

RoseCourt_EventScript_GymGuy_Text_8:
# 511 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "There! Good as new!\p"
	.string "Now get out there and show them\n"
	.string "what a CHAMPION can do!$"

RoseCourt_EventScript_GymGuy_Text_9:
# 513 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "All right! I'll be right here if you\n"
	.string "need me.$"

RoseCourt_EventScript_PayPhone_Text_0:
# 526 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "It's a pay phone. A call costs\n"
	.string "¥50.\p"
	.string "But you don't have anyone's number\n"
	.string "yet…$"

RoseCourt_EventScript_PhoneChallengeCall_Text_0:
# 579 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "…No one is picking up yet.$"

RoseCourt_EventScript_Brock_Text_0:
# 949 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hello, {PLAYER}! Up for another\n"
	.string "battle?\p"
	.string "I'll meet you at the BATTLE\n"
	.string "PAVILION!$"

RoseCourt_EventScript_Brock_Text_1:
# 953 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "{PLAYER}! I've been looking\n"
	.string "forward to this!\p"
	.string "You may have earned my BADGE, but\n"
	.string "my POKéMON and I haven't been\l"
	.string "resting on our laurels!\p"
	.string "Allow me to demonstrate the true\n"
	.string "strength of ROCK-type POKéMON!$"

RoseCourt_EventScript_Brock_Text_2:
# 958 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "No matter how strong you become,\n"
	.string "there's always room for\l"
	.string "improvement.\p"
	.string "That's as true for a CHAMPION as it\n"
	.string "is for a TRAINER just starting\l"
	.string "out.\p"
	.string "Let's both keep working to become\n"
	.string "stronger, {PLAYER}!$"

RoseCourt_EventScript_Misty_Text_0:
# 970 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hey, {PLAYER}! I've been itching\n"
	.string "for a battle!\p"
	.string "See you at the BATTLE PAVILION!$"

RoseCourt_EventScript_Misty_Text_1:
# 974 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hey, {PLAYER}! Ready for another\n"
	.string "battle?\p"
	.string "You haven't forgotten my policy as\n"
	.string "a TRAINER, have you?\p"
	.string "An all-out offensive with\n"
	.string "WATER-type POKéMON!\p"
	.string "Here we go!$"

RoseCourt_EventScript_Misty_Text_2:
# 979 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "You're a tough one to figure out,\n"
	.string "{PLAYER}!\p"
	.string "I'll have to come up with some new\n"
	.string "strategies for our next battle.\p"
	.string "Don't keep me waiting too long,\n"
	.string "okay?$"

RoseCourt_EventScript_LtSurge_Text_0:
# 991 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hey, kid! Ready for another\n"
	.string "round?\p"
	.string "Report to the BATTLE PAVILION!$"

RoseCourt_EventScript_LtSurge_Text_1:
# 995 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hey, kid! Ready for some shock\n"
	.string "therapy?\p"
	.string "My electric POKéMON have been\n"
	.string "through some rigorous training!\p"
	.string "Let's see if you can withstand their\n"
	.string "full firepower!$"

RoseCourt_EventScript_LtSurge_Text_2:
# 1000 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hahaha! You're one tough customer,\n"
	.string "{PLAYER}!\p"
	.string "But a good soldier never gives up\n"
	.string "after a defeat!\p"
	.string "My POKéMON and I will be ready for\n"
	.string "you next time!$"

RoseCourt_EventScript_Erika_Text_0:
# 1012 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Oh, hello, {PLAYER}!\p"
	.string "A POKéMON battle? Why, I'd be\n"
	.string "delighted!\p"
	.string "I'll meet you at the BATTLE\n"
	.string "PAVILION.$"

RoseCourt_EventScript_Erika_Text_1:
# 1016 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Ah, {PLAYER}! How lovely to see\n"
	.string "you.\p"
	.string "My POKéMON have been flourishing\n"
	.string "since our last encounter.\p"
	.string "I do hope you'll find their growth\n"
	.string "impressive.\p"
	.string "Shall we begin?$"

RoseCourt_EventScript_Erika_Text_2:
# 1021 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "What a lovely battle that was.\p"
	.string "There is always something to be\n"
	.string "learned from watching another\l"
	.string "TRAINER and their POKéMON.\p"
	.string "Thank you for a most enjoyable\n"
	.string "meeting, {PLAYER}.$"

RoseCourt_EventScript_Koga_Text_0:
# 1033 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Ah, {PLAYER}. You wish to\n"
	.string "challenge me again?\p"
	.string "Very well. I shall meet you at the\n"
	.string "BATTLE PAVILION.$"

RoseCourt_EventScript_Koga_Text_1:
# 1037 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Fwahahaha!\p"
	.string "Strength alone is not enough to\n"
	.string "overcome a master of ninja\l"
	.string "techniques!\p"
	.string "Poison! Confusion! Sleep!\p"
	.string "Let us see how you contend with my\n"
	.string "arsenal of tricks!$"

RoseCourt_EventScript_Koga_Text_2:
# 1042 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Even the most refined techniques\n"
	.string "can be overcome.\p"
	.string "A ninja must constantly adapt, lest\n"
	.string "his opponents learn to anticipate\l"
	.string "his every move.\p"
	.string "I shall bear that in mind for our\n"
	.string "next encounter, {PLAYER}.$"

RoseCourt_EventScript_Sabrina_Text_0:
# 1054 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hello, {PLAYER}.\p"
	.string "I had a feeling you might call.\p"
	.string "I'll meet you at the BATTLE\n"
	.string "PAVILION.$"

RoseCourt_EventScript_Sabrina_Text_1:
# 1058 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "The bond between a TRAINER and\n"
	.string "their POKéMON is a curious thing.\p"
	.string "Even with my psychic abilities, I\n"
	.string "cannot fully comprehend its power.\p"
	.string "Perhaps our battle will bring me a\n"
	.string "little closer to understanding it.$"

RoseCourt_EventScript_Sabrina_Text_2:
# 1063 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "I've possessed psychic powers since\n"
	.string "I was a little girl.\p"
	.string "For all that they have taught me,\n"
	.string "there is still much that I do not\l"
	.string "understand.\p"
	.string "Battling you is a pleasant reminder\n"
	.string "of that, {PLAYER}.$"

RoseCourt_EventScript_Blaine_Text_0:
# 1075 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hah! Looking for a little heat, are\n"
	.string "you?\p"
	.string "I'll meet you at the BATTLE\n"
	.string "PAVILION!$"

RoseCourt_EventScript_Blaine_Text_1:
# 1079 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "I've been a TRAINER for more years\n"
	.string "than I care to count!\p"
	.string "But the fire in my heart burns as\n"
	.string "fiercely as ever!\p"
	.string "Come on, {PLAYER}! Let's turn up\n"
	.string "the heat!$"

RoseCourt_EventScript_Blaine_Text_2:
# 1084 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hah! A battle like that makes me\n"
	.string "feel young again!\p"
	.string "As long as there's a spark left in\n"
	.string "me, I'll keep battling!\p"
	.string "Call again soon, {PLAYER}!$"

RoseCourt_EventScript_Janine_Text_0:
# 1109 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "{PLAYER}? You're on! I'll be right\n"
	.string "there!$"

RoseCourt_EventScript_Janine_Text_1:
# 1113 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "I told my father I'd beat you\n"
	.string "today.\p"
	.string "He wished me luck.\p"
	.string "I won't need it!$"

RoseCourt_EventScript_Janine_Text_2:
# 1118 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "First you, then my father!\p"
	.string "I'll beat you both. Just watch!$"

RoseCourt_EventScript_Clair_Text_0:
# 1130 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "So, {PLAYER}. You're ready to\n"
	.string "face me alone?\p"
	.string "Very well. I'll be there.$"

RoseCourt_EventScript_Clair_Text_1:
# 1134 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Remember what I told you?\p"
	.string "I said I hadn't given up on beating\n"
	.string "you.\p"
	.string "LANCE isn't here today. Let's see\n"
	.string "how you fare against me!$"

RoseCourt_EventScript_Clair_Text_2:
# 1139 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Well? What are you waiting for?\p"
	.string "I said you won, didn't I?\p"
	.string "…You battled beautifully,\n"
	.string "{PLAYER}.$"

RoseCourt_EventScript_Brawly_Text_0:
# 1151 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hey, {PLAYER}! A battle?\p"
	.string "Hang loose, dude! I'm on my way!$"

RoseCourt_EventScript_Brawly_Text_1:
# 1155 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "I was out surfing when you\n"
	.string "called.\p"
	.string "I was on a roll, too!\p"
	.string "Then this huge wave came along and\n"
	.string "took me out!$"

RoseCourt_EventScript_Brawly_Text_2:
# 1160 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Heh! I got so caught up in my own\n"
	.string "attack, I never saw yours coming!\p"
	.string "Man, that's twice today!$"

RoseCourt_EventScript_Steven_Text_0:
# 1172 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hello, {PLAYER}. STEVEN\n"
	.string "speaking.\p"
	.string "A chance to battle you again? I'd\n"
	.string "be delighted.$"

RoseCourt_EventScript_Steven_Text_1:
# 1176 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Have you ever held a rare stone up\n"
	.string "to the light?\p"
	.string "Give it the slightest turn, and a\n"
	.string "color you never suspected was\l"
	.string "there comes shining through.\p"
	.string "I wonder what I'll see in your\n"
	.string "POKéMON today.$"

RoseCourt_EventScript_Steven_Text_2:
# 1181 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "I thought I knew just what your\n"
	.string "POKéMON could do.\p"
	.string "It seems I was admiring the stone\n"
	.string "from only one side.\p"
	.string "Thank you, {PLAYER}. I do hope\n"
	.string "you'll call again.$"

RoseCourt_EventScript_Brendan_Text_0:
# 1193 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hey, {PLAYER}! I just finished\n"
	.string "checking the tide tables.\p"
	.string "Sure, I'll come battle you!$"

RoseCourt_EventScript_Brendan_Text_1:
# 1197 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "You're tough, but I've beaten the\n"
	.string "best TRAINERS in HOENN.\p"
	.string "This is my chance to beat the best\n"
	.string "in KANTO!$"

RoseCourt_EventScript_Brendan_Text_2:
# 1208 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "I had you right where I wanted\n"
	.string "you. At least, I thought I did!\p"
	.string "Next time, let's see how good you\n"
	.string "are at reading my moves!$"

RoseCourt_EventScript_May_Text_0:
# 1220 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Oh, {PLAYER}! You want to\n"
	.string "battle?\p"
	.string "You just said my favorite words!\n"
	.string "I'll be right over!$"

RoseCourt_EventScript_May_Text_1:
# 1225 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "PROF. BIRCH told me to take a\n"
	.string "break from my research.\p"
	.string "So I thought I'd go out and find\n"
	.string "some POKéMON…\p"
	.string "…Which is exactly what I do for\n"
	.string "research!\p"
	.string "Good thing you called, huh?$"

RoseCourt_EventScript_May_Text_2:
# 1236 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "That was fun! I can't wait to tell\n"
	.string "the PROFESSOR!\p"
	.string "Oh, I'd better jot down a few\n"
	.string "things before I forget…\p"
	.string "…There I go again!$"

RoseCourt_EventScript_Bugsy_Text_0:
# 1248 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hi, {PLAYER}! I'm just finishing up\n"
	.string "some fieldwork!\p"
	.string "A battle? Of course! I'll be right\n"
	.string "over!$"

RoseCourt_EventScript_Bugsy_Text_1:
# 1252 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "You know, when I first started\n"
	.string "catching BUG POKéMON, everyone\l"
	.string "told me how quickly they evolved.\p"
	.string "What nobody told me was how much\n"
	.string "there was to learn about them\l"
	.string "afterward!\p"
	.string "Let me show you the results of my\n"
	.string "research!$"

RoseCourt_EventScript_Bugsy_Text_2:
# 1257 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "I've filled three notebooks since I\n"
	.string "arrived in KANTO!\p"
	.string "At this rate, I'll have to make\n"
	.string "another trip to the DEPT. STORE\l"
	.string "before heading home!$"

RoseCourt_EventScript_Phoebe_Text_0:
# 1269 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Oh, {PLAYER}! How funny!\p"
	.string "We were just talking about you!\n"
	.string "We'll be right there!$"

RoseCourt_EventScript_Phoebe_Text_1:
# 1273 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Have you ever wondered what your\n"
	.string "POKéMON are thinking during a\l"
	.string "battle?\p"
	.string "Mine are usually very well behaved,\n"
	.string "but today they're being awfully\l"
	.string "mischievous!\p"
	.string "Hehehe! I hope you don't scare\n"
	.string "easily!$"

RoseCourt_EventScript_Phoebe_Text_2:
# 1278 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Did you hear all that cheering\n"
	.string "during our battle?\p"
	.string "…You didn't?\p"
	.string "Hehehe! Never mind!$"

RoseCourt_EventScript_Karen_Text_0:
# 1290 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Well, hello, {PLAYER}.\p"
	.string "I was beginning to wonder when\n"
	.string "you'd ask for another battle. I'll\l"
	.string "be there shortly.$"

RoseCourt_EventScript_Karen_Text_1:
# 1294 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "I've always found it amusing when\n"
	.string "TRAINERS ask me which POKéMON\l"
	.string "they ought to raise.\p"
	.string "How should I know? They're the ones\n"
	.string "who'll be traveling together!\p"
	.string "Fufufu… Now, let's see how your\n"
	.string "little companions have grown!$"

RoseCourt_EventScript_Karen_Text_2:
# 1299 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "There's a certain satisfaction in\n"
	.string "losing to a TRAINER like you.\p"
	.string "…Though I suspect I'd find winning\n"
	.string "considerably more satisfying.\p"
	.string "Fufufu! Until next time, {PLAYER}.$"

RoseCourt_EventScript_LeaderArrives_Text_0:
# 1318 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "…a short while later.$"

RoseCourt_Text_VisitorsJoin::
# 237 "data/maps/CeladonPark_RoseCottage/scripts.pory"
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
# 438 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Welcome back, CHAMPION! Care to\n"
	.string "see my rare and powerful items?$"

RoseCourt_Text_ShopFirstTime::
# 439 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "They aren't cheap, but true power\n"
	.string "never is. Please, take a look!$"

RoseCourt_Text_PayPhone::
# 718 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "It's a pay phone. A call costs\n"
	.string "¥50.\p"
	.string "Who would you like to call?$"

RoseCourt_Text_PhoneLeaders::
# 912 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "LEADERS$"

RoseCourt_Text_PhoneVisitors::
# 913 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "VISITORS$"

RoseCourt_Text_PhoneChallenge::
# 914 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "CHALLENGE$"

RoseCourt_Text_PhoneBack::
# 915 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "BACK$"

RoseCourt_Text_PhoneBrock::
# 917 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "BROCK$"

RoseCourt_Text_PhoneMisty::
# 921 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "MISTY$"

RoseCourt_Text_PhoneLtSurge::
# 925 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "LT. SURGE$"

RoseCourt_Text_PhoneErika::
# 929 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "ERIKA$"

RoseCourt_Text_PhoneKoga::
# 933 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "KOGA$"

RoseCourt_Text_PhoneSabrina::
# 937 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "SABRINA$"

RoseCourt_Text_PhoneBlaine::
# 941 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "BLAINE$"

RoseCourt_Text_BrockDefeat::
# 962 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Gah! I've still got some training to\n"
	.string "do!$"

RoseCourt_Text_MistyDefeat::
# 983 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Ugh! I really thought I had you\n"
	.string "this time!$"

RoseCourt_Text_LtSurgeDefeat::
# 1004 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "ARGH! My defenses have been\n"
	.string "breached!$"

RoseCourt_Text_ErikaDefeat::
# 1025 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Oh, dear… You've quite overwhelmed\n"
	.string "me!$"

RoseCourt_Text_KogaDefeat::
# 1046 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Magnificent! You've seen through my\n"
	.string "techniques!$"

RoseCourt_Text_SabrinaDefeat::
# 1067 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Remarkable… I could not foresee\n"
	.string "that outcome.$"

RoseCourt_Text_BlaineDefeat::
# 1088 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Snuffed out again!$"

RoseCourt_Text_PhoneJanine::
# 1095 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "JANINE$"

RoseCourt_Text_PhoneClair::
# 1096 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "CLAIR$"

RoseCourt_Text_PhoneBrawly::
# 1097 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "BRAWLY$"

RoseCourt_Text_PhoneSteven::
# 1098 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "STEVEN$"

RoseCourt_Text_PhoneBrendan::
# 1099 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "BRENDAN$"

RoseCourt_Text_PhoneMay::
# 1100 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "MAY$"

RoseCourt_Text_PhoneBugsy::
# 1101 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "BUGSY$"

RoseCourt_Text_PhonePhoebe::
# 1102 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "PHOEBE$"

RoseCourt_Text_PhoneKaren::
# 1103 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "KAREN$"

RoseCourt_Text_JanineDefeat::
# 1122 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "I spoke too soon!$"

RoseCourt_Text_ClairDefeat::
# 1143 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "I concede. You win.$"

RoseCourt_Text_BrawlyDefeat::
# 1164 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Whoa! Total wipeout!$"

RoseCourt_Text_StevenDefeat::
# 1185 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "What a splendid battle!$"

RoseCourt_Text_BrendanDefeat::
# 1212 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "When did you get ahead of me?!$"

RoseCourt_Text_MayDefeat::
# 1240 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "No way! I was so close!$"

RoseCourt_Text_BugsyDefeat::
# 1261 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "There's so much I still don't know!$"

RoseCourt_Text_PhoebeDefeat::
# 1282 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Oh! You got us again!$"

RoseCourt_Text_KarenDefeat::
# 1303 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Magnificent. Absolutely magnificent.$"
