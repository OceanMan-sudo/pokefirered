CeladonPark_RoseCottage_MapScripts::
# 51 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	map_script MAP_SCRIPT_ON_LOAD, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_LOAD
# 54 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION
# 88 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE
# 93 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE
	.byte 0

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_LOAD:
# 52 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PlaceCups
	return

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 55 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setflag FLAG_TEMP_2
# 56 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setflag FLAG_TEMP_3
# 57 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setflag FLAG_TEMP_4
# 59 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_BROCK
	goto_if 1, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_4
CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_1:
# 62 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_set FLAG_PAVILION_SHOP_OPEN, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_17
CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_16:
# 65 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_PAVILION_CHALLENGE, 100
	goto_if_gt CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_20
# 67 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_unset FLAG_PAVILION_CHALLENGE_SCENE, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_29
CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_27:
# 73 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_unset FLAG_BATTLE_PAVILION_WELCOMED, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_22
# 75 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_set FLAG_PAVILION_CHALLENGE_OFFERED, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_24
CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_19:
# 83 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	special GetQuestLogState
# 84 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_RESULT, 2
	goto_if_eq CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_44
	return

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_2:
# 60 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	clearflag FLAG_TEMP_3
	goto CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_1

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_3:
# 59 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_LT_SURGE
	goto_if 1, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_8
	goto CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_1

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_4:
# 59 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_MISTY
	goto_if 1, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_3
	goto CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_1

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_7:
# 59 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_KOGA
	goto_if 1, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_12
	goto CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_1

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_8:
# 59 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_ERIKA
	goto_if 1, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_7
	goto CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_1

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_11:
# 59 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_BLAINE
	goto_if 1, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_2
	goto CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_1

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_12:
# 59 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_SABRINA
	goto_if 1, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_11
	goto CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_1

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_17:
# 63 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	clearflag FLAG_TEMP_4
	goto CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_16

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_20:
# 66 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_TEMP_2, 4
	goto CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_19

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_21:
# 68 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_set FLAG_BATTLE_PAVILION_WELCOMED, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_46
# 71 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_TEMP_2, 3
	goto CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_19

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_22:
# 74 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_TEMP_2, 1
	goto CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_19

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_23:
# 77 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	specialvar VAR_RESULT, PavilionChallenge_AreAllVisitorsBeaten
# 78 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_49
	goto CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_19

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_24:
# 75 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_unset FLAG_PAVILION_VISITORS_OFFERED, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_23
	goto CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_19

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_28:
# 67 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_MISTY
	goto_if 1, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_33
	goto CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_27

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_29:
# 67 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_BROCK
	goto_if 1, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_28
	goto CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_27

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_32:
# 67 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_ERIKA
	goto_if 1, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_37
	goto CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_27

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_33:
# 67 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_LT_SURGE
	goto_if 1, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_32
	goto CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_27

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_36:
# 67 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_SABRINA
	goto_if 1, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_40
	goto CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_27

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_37:
# 67 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_KOGA
	goto_if 1, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_36
	goto CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_27

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_40:
# 67 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_BLAINE
	goto_if 1, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_21
	goto CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_27

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_44:
# 85 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_TEMP_2, 0
	return

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_46:
# 69 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_TEMP_2, 2
	goto CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_19

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_49:
# 79 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_TEMP_2, 5
	goto CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_19

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE:
# 89 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	map_script_2 VAR_TEMP_2, 4, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE_0
	.2byte 0

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE_0:
# 90 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	turnobject OBJ_EVENT_ID_PLAYER, DIR_EAST
	return

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE:
# 94 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	map_script_2 VAR_TEMP_2, 1, RoseCourt_EventScript_Welcome
# 95 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	map_script_2 VAR_TEMP_2, 2, RoseCourt_EventScript_AllNumbers
# 96 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	map_script_2 VAR_TEMP_2, 3, RoseCourt_EventScript_WelcomeAllNumbers
# 97 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	map_script_2 VAR_TEMP_2, 4, RoseCourt_EventScript_ChallengeOver
# 98 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	map_script_2 VAR_TEMP_2, 5, RoseCourt_EventScript_VisitorsJoin
	.2byte 0


RoseCourt_EventScript_Welcome::
# 106 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	lockall
# 107 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_TEMP_2, 0
# 108 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setflag FLAG_BATTLE_PAVILION_WELCOMED
# 109 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_GymGuyNotices
# 110 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Welcome_Text_0
# 111 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_WalkToCounter
# 112 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Welcome_Text_1
# 113 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_SceneEnd
	return


RoseCourt_EventScript_GymGuyNotices::
# 118 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 20
# 119 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	special SpawnCameraObject
# 120 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, RoseCourt_Movement_CameraUp
# 121 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 122 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 10
# 123 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	playse SE_PIN
# 124 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 1, Common_Movement_ExclamationMark
# 125 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 126 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 1, Common_Movement_Delay48
# 127 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 128 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
	return


RoseCourt_EventScript_WalkToCounter::
# 133 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 134 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, RoseCourt_Movement_PlayerUp
# 135 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 136 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	special RemoveCameraObject
# 137 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, RoseCourt_Movement_PlayerToCounter
# 138 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
	return


RoseCourt_EventScript_SceneEnd::
# 143 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 144 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_DEFAULT
# 145 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	releaseall
	end


RoseCourt_EventScript_AllNumbers::
# 153 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	lockall
# 154 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_TEMP_2, 0
# 155 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setflag FLAG_PAVILION_CHALLENGE_SCENE
# 156 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_GymGuyNotices
# 157 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_AllNumbers_Text_0
# 158 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_WalkToCounter
# 159 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_AllNumbers_Text_1
# 160 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	specialvar VAR_RESULT, PavilionChallenge_AreAllVisitorsBeaten
# 161 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq RoseCourt_EventScript_AllNumbers_2
RoseCourt_EventScript_AllNumbers_1:
# 164 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_AllNumbers_Text_3
# 165 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_NewReceptionist
	return

RoseCourt_EventScript_AllNumbers_2:
# 162 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_AllNumbers_Text_2
	goto RoseCourt_EventScript_AllNumbers_1


RoseCourt_EventScript_WelcomeAllNumbers::
# 170 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	lockall
# 171 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_TEMP_2, 0
# 172 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setflag FLAG_BATTLE_PAVILION_WELCOMED
# 173 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setflag FLAG_PAVILION_CHALLENGE_SCENE
# 174 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_GymGuyNotices
# 175 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Welcome_Text_0
# 176 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_WalkToCounter
# 177 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_WelcomeAllNumbers_Text_0
# 178 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 179 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	playse SE_PIN
# 180 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 1, Common_Movement_ExclamationMark
# 181 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 182 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 1, Common_Movement_Delay48
# 183 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 184 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_WelcomeAllNumbers_Text_1
# 185 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	specialvar VAR_RESULT, PavilionChallenge_AreAllVisitorsBeaten
# 186 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq RoseCourt_EventScript_WelcomeAllNumbers_2
# 189 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_WelcomeAllNumbers_Text_2
RoseCourt_EventScript_WelcomeAllNumbers_1:
# 191 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_WelcomeAllNumbers_Text_3
# 192 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_NewReceptionist
	return

RoseCourt_EventScript_WelcomeAllNumbers_2:
# 187 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_AllNumbers_Text_2
	goto RoseCourt_EventScript_WelcomeAllNumbers_1


RoseCourt_EventScript_NewReceptionist::
# 196 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 197 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 1, Common_Movement_WalkInPlaceFasterUp
# 198 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 199 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 50
# 200 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 1, Common_Movement_WalkInPlaceFasterDown
# 201 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 202 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 20
# 203 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_NewReceptionist_Text_0
# 204 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 205 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 30
# 206 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_NewReceptionist_Text_1
# 207 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 208 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	playse SE_PIN
# 209 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 1, Common_Movement_ExclamationMark
# 210 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 211 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 1, RoseCourt_Movement_GymGuyJumps
# 212 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 213 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 20
# 214 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_NewReceptionist_Text_2
# 215 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_SceneEnd
	return


# 218 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_GymGuyJumps:
# 219 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	jump_in_place_down
# 219 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	jump_in_place_down
	step_end

RoseCourt_EventScript_VisitorsJoin::
# 225 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	lockall
# 226 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_TEMP_2, 0
# 227 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setflag FLAG_PAVILION_VISITORS_OFFERED
# 228 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 20
# 229 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	special SpawnCameraObject
# 230 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, RoseCourt_Movement_CameraUp4
# 231 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 232 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 10
# 233 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	playse SE_PIN
# 234 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 3, Common_Movement_ExclamationMark
# 235 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 236 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 3, Common_Movement_Delay48
# 237 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 238 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 239 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_VisitorsJoin_Text_0
# 240 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 241 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, RoseCourt_Movement_CameraLeft1
# 242 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, RoseCourt_Movement_PlayerUnderCamera
# 243 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 244 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	special RemoveCameraObject
# 245 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, RoseCourt_Movement_PlayerToMan
# 246 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 247 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 10
# 248 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_Text_VisitorsJoin
# 249 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_SceneEnd
	return


# 252 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_CameraUp4:
# 252 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 252 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 252 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 252 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
	step_end

# 253 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_CameraLeft1:
# 253 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_left
	step_end

# 254 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_PlayerUnderCamera:
# 255 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_left
# 256 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 256 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 256 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 256 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
	step_end

# 258 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_PlayerToMan:
# 259 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 259 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 259 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 260 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_in_place_faster_right
	step_end

RoseCourt_EventScript_Challenger::
# 268 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	lock
# 269 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	faceplayer
# 270 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_unset FLAG_PAVILION_CHALLENGE_OFFERED, RoseCourt_EventScript_Challenger_2
# 282 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	specialvar VAR_RESULT, PavilionChallenge_FindKeptPrize
# 283 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq RoseCourt_EventScript_Challenger_5
RoseCourt_EventScript_Challenger_4:
# 286 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_WhichSetsWon
# 287 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_unset FLAG_PAVILION_VISITORS_OFFERED, RoseCourt_EventScript_Challenger_12
# 293 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_3, TRUE
	goto_if_eq RoseCourt_EventScript_Challenger_19
RoseCourt_EventScript_Challenger_18:
# 295 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_3, TRUE
	goto_if_eq RoseCourt_EventScript_Challenger_14
# 297 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_4, TRUE
	goto_if_eq RoseCourt_EventScript_Challenger_15
# 300 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Challenger_Text_7
RoseCourt_EventScript_Challenger_11:
# 302 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	release
	end

RoseCourt_EventScript_Challenger_2:
# 271 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setflag FLAG_PAVILION_CHALLENGE_OFFERED
# 272 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	specialvar VAR_RESULT, PavilionChallenge_AreAllVisitorsBeaten
# 273 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq RoseCourt_EventScript_Challenger_8
# 277 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Challenger_Text_1
RoseCourt_EventScript_Challenger_7:
# 279 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	release
	end

RoseCourt_EventScript_Challenger_5:
# 284 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_KeptPrize
	goto RoseCourt_EventScript_Challenger_4

RoseCourt_EventScript_Challenger_8:
# 274 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setflag FLAG_PAVILION_VISITORS_OFFERED
# 275 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Challenger_Text_0
	goto RoseCourt_EventScript_Challenger_7

RoseCourt_EventScript_Challenger_12:
# 288 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_3, TRUE
	goto_if_eq RoseCourt_EventScript_Challenger_23
# 291 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Challenger_Text_3
	goto RoseCourt_EventScript_Challenger_11

RoseCourt_EventScript_Challenger_13:
# 294 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Challenger_Text_4
	goto RoseCourt_EventScript_Challenger_11

RoseCourt_EventScript_Challenger_14:
# 296 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Challenger_Text_5
	goto RoseCourt_EventScript_Challenger_11

RoseCourt_EventScript_Challenger_15:
# 298 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Challenger_Text_6
	goto RoseCourt_EventScript_Challenger_11

RoseCourt_EventScript_Challenger_19:
# 293 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_4, TRUE
	goto_if_eq RoseCourt_EventScript_Challenger_13
	goto RoseCourt_EventScript_Challenger_18

RoseCourt_EventScript_Challenger_23:
# 289 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Challenger_Text_2
	goto RoseCourt_EventScript_Challenger_11


RoseCourt_EventScript_WhichSetsWon::
# 308 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_0x8004, 0
# 309 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	specialvar VAR_TEMP_3, PavilionChallenge_IsSetWon
# 310 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_0x8004, 1
# 311 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	specialvar VAR_TEMP_4, PavilionChallenge_IsSetWon
	return


RoseCourt_EventScript_PlaceCups::
# 318 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_WhichSetsWon
# 319 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_3, TRUE
	goto_if_eq RoseCourt_EventScript_PlaceCups_2
# 319 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_4, TRUE
	goto_if_eq RoseCourt_EventScript_PlaceCups_2
RoseCourt_EventScript_PlaceCups_1:
# 323 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_3, TRUE
	goto_if_eq RoseCourt_EventScript_PlaceCups_8
RoseCourt_EventScript_PlaceCups_6:
	return

RoseCourt_EventScript_PlaceCups_2:
# 320 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setmetatile 1, 1, 0x328, TRUE
# 321 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setmetatile 1, 2, 0x329, TRUE
	goto RoseCourt_EventScript_PlaceCups_1

RoseCourt_EventScript_PlaceCups_7:
# 324 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setmetatile 3, 1, 0x32A, TRUE
# 325 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setmetatile 3, 2, 0x32B, TRUE
	goto RoseCourt_EventScript_PlaceCups_6

RoseCourt_EventScript_PlaceCups_8:
# 323 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_4, TRUE
	goto_if_eq RoseCourt_EventScript_PlaceCups_7
	goto RoseCourt_EventScript_PlaceCups_6


RoseCourt_EventScript_ChallengerCup::
# 331 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	lockall
# 332 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_WhichSetsWon
# 333 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_3, TRUE
	goto_if_eq RoseCourt_EventScript_ChallengerCup_2
# 333 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_4, TRUE
	goto_if_eq RoseCourt_EventScript_ChallengerCup_2
RoseCourt_EventScript_ChallengerCup_1:
# 340 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_SceneEnd
	return

RoseCourt_EventScript_ChallengerCup_2:
# 334 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_set FLAG_PAVILION_VISITORS_FIRST, RoseCourt_EventScript_ChallengerCup_6
# 337 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_ChallengerCup_Text_1
	goto RoseCourt_EventScript_ChallengerCup_1

RoseCourt_EventScript_ChallengerCup_6:
# 335 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_ChallengerCup_Text_0
	goto RoseCourt_EventScript_ChallengerCup_1


RoseCourt_EventScript_MasterCup::
# 344 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	lockall
# 345 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_WhichSetsWon
# 346 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_3, TRUE
	goto_if_eq RoseCourt_EventScript_MasterCup_3
RoseCourt_EventScript_MasterCup_1:
# 349 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_SceneEnd
	return

RoseCourt_EventScript_MasterCup_2:
# 347 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_MasterCup_Text_0
	goto RoseCourt_EventScript_MasterCup_1

RoseCourt_EventScript_MasterCup_3:
# 346 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_4, TRUE
	goto_if_eq RoseCourt_EventScript_MasterCup_2
	goto RoseCourt_EventScript_MasterCup_1


RoseCourt_EventScript_KeptPrize::
# 354 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	copyvar VAR_TEMP_1, VAR_0x8004
# 355 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	specialvar VAR_TEMP_5, PavilionChallenge_GetPrize
# 356 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checkitemspace VAR_TEMP_5, 1
# 357 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq RoseCourt_EventScript_KeptPrize_2
# 362 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_KeptPrize_Text_1
# 363 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_KeptPrizeGive
# 364 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_KeptPrize_Text_2
# 365 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	release
	end

RoseCourt_EventScript_KeptPrize_2:
# 358 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_KeptPrize_Text_0
# 359 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	release
	end


RoseCourt_EventScript_KeptPrizeGive::
# 371 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	giveitem VAR_TEMP_5
# 372 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	copyvar VAR_0x8004, VAR_TEMP_1
# 373 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	special PavilionChallenge_HandOverPrize
# 374 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 375 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	specialvar VAR_RESULT, PavilionChallenge_FindKeptPrize
# 376 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq RoseCourt_EventScript_KeptPrizeGive_2
# 379 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	copyvar VAR_TEMP_1, VAR_0x8004
# 380 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	specialvar VAR_TEMP_5, PavilionChallenge_GetPrize
# 381 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checkitemspace VAR_TEMP_5, 1
# 382 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq RoseCourt_EventScript_KeptPrizeGive_5
# 385 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_KeptPrizeGive
	return

RoseCourt_EventScript_KeptPrizeGive_2:
	return

RoseCourt_EventScript_KeptPrizeGive_5:
	return


RoseCourt_EventScript_ChallengeOver::
# 390 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	lockall
# 391 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_TEMP_2, 0
# 392 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	copyvar VAR_TEMP_1, VAR_PAVILION_CHALLENGE
# 393 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_PAVILION_CHALLENGE, 0
# 394 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	special HealPlayerParty
# 395 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 30
# 396 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 397 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_1, 200
	goto_if_gt RoseCourt_EventScript_ChallengeOver_2
RoseCourt_EventScript_ChallengeOver_1:
# 401 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	subvar VAR_TEMP_1, 101
# 402 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	copyvar VAR_0x8004, VAR_TEMP_1
# 403 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	specialvar VAR_RESULT, PavilionChallenge_IsBeaten
# 404 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq RoseCourt_EventScript_ChallengeOver_5
RoseCourt_EventScript_ChallengeOver_4:
# 408 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	special PavilionChallenge_SetBeaten
# 409 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	specialvar VAR_TEMP_5, PavilionChallenge_GetPrize
# 410 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_ChallengeOver_Text_2
# 411 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checkitemspace VAR_TEMP_5, 1
# 412 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq RoseCourt_EventScript_ChallengeOver_8
# 417 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	giveitem VAR_TEMP_5
# 418 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 419 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_1, 6
	goto_if_le RoseCourt_EventScript_ChallengeOver_16
# 422 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_ChallengeOver_Text_5
RoseCourt_EventScript_ChallengeOver_7:
# 426 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PlaceCups
# 427 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_1, 6
	goto_if_le RoseCourt_EventScript_ChallengeOver_13
RoseCourt_EventScript_ChallengeOver_11:
# 436 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_1, 6
	goto_if_gt RoseCourt_EventScript_ChallengeOver_21
RoseCourt_EventScript_ChallengeOver_19:
# 446 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_SceneEnd
	return

RoseCourt_EventScript_ChallengeOver_2:
# 398 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_ChallengeOver_Text_0
# 399 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_SceneEnd
	goto RoseCourt_EventScript_ChallengeOver_1

RoseCourt_EventScript_ChallengeOver_5:
# 405 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_ChallengeOver_Text_1
# 406 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_SceneEnd
	goto RoseCourt_EventScript_ChallengeOver_4

RoseCourt_EventScript_ChallengeOver_8:
# 413 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	copyvar VAR_0x8004, VAR_TEMP_1
# 414 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	special PavilionChallenge_KeepPrize
# 415 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_ChallengeOver_Text_3
	goto RoseCourt_EventScript_ChallengeOver_7

RoseCourt_EventScript_ChallengeOver_12:
# 428 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_ManIsThrilled
# 429 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_4, TRUE
	goto_if_eq RoseCourt_EventScript_ChallengeOver_25
RoseCourt_EventScript_ChallengeOver_24:
# 433 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_ChallengeOver_Text_7
# 434 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_ShopkeeperComes
	goto RoseCourt_EventScript_ChallengeOver_11

RoseCourt_EventScript_ChallengeOver_13:
# 427 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_3, TRUE
	goto_if_eq RoseCourt_EventScript_ChallengeOver_12
	goto RoseCourt_EventScript_ChallengeOver_11

RoseCourt_EventScript_ChallengeOver_16:
# 420 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_ChallengeOver_Text_4
	goto RoseCourt_EventScript_ChallengeOver_7

RoseCourt_EventScript_ChallengeOver_20:
# 437 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_ManIsThrilled
# 438 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_3, TRUE
	goto_if_eq RoseCourt_EventScript_ChallengeOver_28
RoseCourt_EventScript_ChallengeOver_27:
# 442 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setflag FLAG_PAVILION_VISITORS_FIRST
# 443 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_ChallengeOver_Text_9
# 444 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_ShopkeeperComes
	goto RoseCourt_EventScript_ChallengeOver_19

RoseCourt_EventScript_ChallengeOver_21:
# 436 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_4, TRUE
	goto_if_eq RoseCourt_EventScript_ChallengeOver_20
	goto RoseCourt_EventScript_ChallengeOver_19

RoseCourt_EventScript_ChallengeOver_25:
# 430 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_ChallengeOver_Text_6
# 431 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_SceneEnd
	goto RoseCourt_EventScript_ChallengeOver_24

RoseCourt_EventScript_ChallengeOver_28:
# 439 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_ChallengeOver_Text_8
# 440 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_SceneEnd
	goto RoseCourt_EventScript_ChallengeOver_27


RoseCourt_EventScript_ManIsThrilled::
# 450 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 451 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	playse SE_PIN
# 452 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 3, Common_Movement_ExclamationMark
# 453 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 454 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 3, Common_Movement_Delay48
# 455 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
	return


RoseCourt_EventScript_ShopkeeperComes::
# 461 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_ShopkeeperComes_Text_0
# 462 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_set FLAG_PAVILION_VISITORS_FIRST, RoseCourt_EventScript_ShopkeeperComes_2
RoseCourt_EventScript_ShopkeeperComes_1:
# 465 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 467 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	fadescreen FADE_TO_BLACK
# 468 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setflag FLAG_PAVILION_SHOP_OPEN
# 469 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	clearflag FLAG_TEMP_4
# 470 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	addobject 4
# 471 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	playse SE_EXIT
# 472 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitse
# 473 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 40
# 474 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	fadescreen FADE_FROM_BLACK
# 475 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_SceneEnd
	return

RoseCourt_EventScript_ShopkeeperComes_2:
# 463 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_ShopkeeperComes_Text_1
	goto RoseCourt_EventScript_ShopkeeperComes_1


RoseCourt_EventScript_Shopkeeper::
# 479 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_questlog EventScript_ReleaseEnd
# 480 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	lock
# 481 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	faceplayer
# 482 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_set FLAG_PAVILION_SHOP_MET, RoseCourt_EventScript_Shopkeeper_2
# 485 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setflag FLAG_PAVILION_SHOP_MET
# 486 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Shopkeeper_Text_0
# 487 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	message RoseCourt_Text_ShopFirstTime
RoseCourt_EventScript_Shopkeeper_1:
# 489 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmessage
# 490 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_WhichSetsWon
# 491 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_4, TRUE
	goto_if_eq RoseCourt_EventScript_Shopkeeper_6
# 494 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	pokemart RoseCourt_PavilionShop
RoseCourt_EventScript_Shopkeeper_5:
# 496 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Shopkeeper_Text_1
# 497 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	release
	end

RoseCourt_EventScript_Shopkeeper_2:
# 483 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	message RoseCourt_Text_ShopWelcomeBack
	goto RoseCourt_EventScript_Shopkeeper_1

RoseCourt_EventScript_Shopkeeper_6:
# 492 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	pokemart RoseCourt_PavilionShopWithPrizes
	goto RoseCourt_EventScript_Shopkeeper_5


	.align 2
# 504 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_PavilionShop:
# 505 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_CHOICE_BAND
# 506 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_CHOICE_SPECS
# 507 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_CHOICE_SCARF
# 508 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_LIFE_ORB
# 509 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_ASSAULT_VEST
# 510 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_ROCKY_HELMET
# 511 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_BOTTLE_CAP
# 512 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_GOLD_CAP
	.2byte ITEM_NONE

	.align 2
# 516 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_PavilionShopWithPrizes:
# 517 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_CHOICE_BAND
# 518 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_CHOICE_SPECS
# 519 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_CHOICE_SCARF
# 520 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_LIFE_ORB
# 521 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_ASSAULT_VEST
# 522 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_ROCKY_HELMET
# 523 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_BOTTLE_CAP
# 524 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_GOLD_CAP
# 525 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_FOCUS_SASH
# 526 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_EXPERT_BELT
# 527 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_SCOPE_LENS
# 528 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_LEFTOVERS
# 529 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_EVIOLITE
# 530 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_FLAME_ORB
# 531 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_TOXIC_ORB
# 532 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_BRIGHT_POWDER
# 533 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_LUCKY_EGG
	.2byte ITEM_NONE

# 536 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_CameraUp:
# 537 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 537 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 537 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
	step_end

# 540 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_PlayerUp:
# 541 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 541 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 541 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
	step_end

# 544 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_PlayerToCounter:
# 545 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_right
# 545 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_right
# 546 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_in_place_faster_up
	step_end

RoseCourt_EventScript_GymGuy::
# 550 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	lock
# 551 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	faceplayer
# 552 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_BROCK
	goto_if 0, RoseCourt_EventScript_GymGuy_7
RoseCourt_EventScript_GymGuy_5:
# 554 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_set FLAG_PAVILION_CHALLENGE_SCENE, RoseCourt_EventScript_GymGuy_3
# 570 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_GymGuy_Text_7
RoseCourt_EventScript_GymGuy_1:
# 572 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_GymGuy_Text_8, MSGBOX_YESNO
# 573 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq RoseCourt_EventScript_GymGuy_20
# 578 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_GymGuy_Text_10
RoseCourt_EventScript_GymGuy_19:
# 580 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	release
	end

RoseCourt_EventScript_GymGuy_2:
# 553 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_GymGuy_Text_0
	goto RoseCourt_EventScript_GymGuy_1

RoseCourt_EventScript_GymGuy_3:
# 555 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_WhichSetsWon
# 556 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_unset FLAG_PAVILION_CHALLENGE_OFFERED, RoseCourt_EventScript_GymGuy_23
# 558 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_3, TRUE
	goto_if_eq RoseCourt_EventScript_GymGuy_32
RoseCourt_EventScript_GymGuy_31:
# 560 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_3, TRUE
	goto_if_eq RoseCourt_EventScript_GymGuy_25
# 562 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_4, TRUE
	goto_if_eq RoseCourt_EventScript_GymGuy_26
# 564 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_set FLAG_PAVILION_VISITORS_OFFERED, RoseCourt_EventScript_GymGuy_27
# 567 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_GymGuy_Text_6
	goto RoseCourt_EventScript_GymGuy_1

RoseCourt_EventScript_GymGuy_6:
# 552 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_LT_SURGE
	goto_if 0, RoseCourt_EventScript_GymGuy_11
	goto RoseCourt_EventScript_GymGuy_5

RoseCourt_EventScript_GymGuy_7:
# 552 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_MISTY
	goto_if 0, RoseCourt_EventScript_GymGuy_6
	goto RoseCourt_EventScript_GymGuy_5

RoseCourt_EventScript_GymGuy_10:
# 552 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_KOGA
	goto_if 0, RoseCourt_EventScript_GymGuy_15
	goto RoseCourt_EventScript_GymGuy_5

RoseCourt_EventScript_GymGuy_11:
# 552 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_ERIKA
	goto_if 0, RoseCourt_EventScript_GymGuy_10
	goto RoseCourt_EventScript_GymGuy_5

RoseCourt_EventScript_GymGuy_14:
# 552 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_BLAINE
	goto_if 0, RoseCourt_EventScript_GymGuy_2
	goto RoseCourt_EventScript_GymGuy_5

RoseCourt_EventScript_GymGuy_15:
# 552 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_SABRINA
	goto_if 0, RoseCourt_EventScript_GymGuy_14
	goto RoseCourt_EventScript_GymGuy_5

RoseCourt_EventScript_GymGuy_20:
# 574 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 575 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call EventScript_OutOfCenterPartyHeal
# 576 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_GymGuy_Text_9
	goto RoseCourt_EventScript_GymGuy_19

RoseCourt_EventScript_GymGuy_23:
# 557 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_GymGuy_Text_1
	goto RoseCourt_EventScript_GymGuy_1

RoseCourt_EventScript_GymGuy_24:
# 559 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_GymGuy_Text_2
	goto RoseCourt_EventScript_GymGuy_1

RoseCourt_EventScript_GymGuy_25:
# 561 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_GymGuy_Text_3
	goto RoseCourt_EventScript_GymGuy_1

RoseCourt_EventScript_GymGuy_26:
# 563 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_GymGuy_Text_4
	goto RoseCourt_EventScript_GymGuy_1

RoseCourt_EventScript_GymGuy_27:
# 565 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_GymGuy_Text_5
	goto RoseCourt_EventScript_GymGuy_1

RoseCourt_EventScript_GymGuy_32:
# 558 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_4, TRUE
	goto_if_eq RoseCourt_EventScript_GymGuy_24
	goto RoseCourt_EventScript_GymGuy_31


RoseCourt_EventScript_PayPhone::
# 586 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_questlog EventScript_ReleaseEnd
# 587 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	special QuestLog_CutRecording
# 588 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	lockall
# 589 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_NEUTRAL
# 590 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_BROCK
	goto_if 0, RoseCourt_EventScript_PayPhone_4
RoseCourt_EventScript_PayPhone_1:
# 594 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	showmoneybox 0, 0
# 595 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	message RoseCourt_Text_PayPhone
# 596 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmessage
# 597 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneMenu
	return

RoseCourt_EventScript_PayPhone_2:
# 591 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_PayPhone_Text_0
# 592 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneExit
	goto RoseCourt_EventScript_PayPhone_1

RoseCourt_EventScript_PayPhone_3:
# 590 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_LT_SURGE
	goto_if 0, RoseCourt_EventScript_PayPhone_8
	goto RoseCourt_EventScript_PayPhone_1

RoseCourt_EventScript_PayPhone_4:
# 590 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_MISTY
	goto_if 0, RoseCourt_EventScript_PayPhone_3
	goto RoseCourt_EventScript_PayPhone_1

RoseCourt_EventScript_PayPhone_7:
# 590 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_KOGA
	goto_if 0, RoseCourt_EventScript_PayPhone_12
	goto RoseCourt_EventScript_PayPhone_1

RoseCourt_EventScript_PayPhone_8:
# 590 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_ERIKA
	goto_if 0, RoseCourt_EventScript_PayPhone_7
	goto RoseCourt_EventScript_PayPhone_1

RoseCourt_EventScript_PayPhone_11:
# 590 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_BLAINE
	goto_if 0, RoseCourt_EventScript_PayPhone_2
	goto RoseCourt_EventScript_PayPhone_1

RoseCourt_EventScript_PayPhone_12:
# 590 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_SABRINA
	goto_if 0, RoseCourt_EventScript_PayPhone_11
	goto RoseCourt_EventScript_PayPhone_1


RoseCourt_EventScript_PhoneMenu::
# 602 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PhoneMenuList
# 603 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	switch VAR_RESULT
# 604 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 0, RoseCourt_EventScript_PhoneMenu_3
# 606 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 2, RoseCourt_EventScript_PhoneMenu_4
# 608 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 1, RoseCourt_EventScript_PhoneMenu_5
RoseCourt_EventScript_PhoneMenu_1:
# 611 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneExit
	return

RoseCourt_EventScript_PhoneMenu_3:
# 605 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneLeaders
	goto RoseCourt_EventScript_PhoneMenu_1

RoseCourt_EventScript_PhoneMenu_4:
# 607 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneVisitors
	goto RoseCourt_EventScript_PhoneMenu_1

RoseCourt_EventScript_PhoneMenu_5:
# 609 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneChallenge
	goto RoseCourt_EventScript_PhoneMenu_1


RoseCourt_EventScript_PhoneChallenge::
# 616 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_unset FLAG_PAVILION_VISITORS_OFFERED, RoseCourt_EventScript_PhoneChallenge_2
RoseCourt_EventScript_PhoneChallenge_1:
# 625 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_ChallengeSetList
# 626 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_RESULT, 100
	goto_if_ge RoseCourt_EventScript_PhoneChallenge_5
RoseCourt_EventScript_PhoneChallenge_4:
# 629 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq RoseCourt_EventScript_PhoneChallenge_11
# 632 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_VisitorChallengeList
RoseCourt_EventScript_PhoneChallenge_10:
# 634 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	copyvar VAR_TEMP_1, VAR_RESULT
# 635 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_1, 100
	goto_if_ge RoseCourt_EventScript_PhoneChallenge_15
RoseCourt_EventScript_PhoneChallenge_14:
# 638 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneChallengeCall
	return

RoseCourt_EventScript_PhoneChallenge_2:
# 617 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_ChallengeList
# 618 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	copyvar VAR_TEMP_1, VAR_RESULT
# 619 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_1, 100
	goto_if_ge RoseCourt_EventScript_PhoneChallenge_8
RoseCourt_EventScript_PhoneChallenge_7:
# 622 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneChallengeCall
	goto RoseCourt_EventScript_PhoneChallenge_1

RoseCourt_EventScript_PhoneChallenge_5:
# 627 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneMenu
	goto RoseCourt_EventScript_PhoneChallenge_4

RoseCourt_EventScript_PhoneChallenge_8:
# 620 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneMenu
	goto RoseCourt_EventScript_PhoneChallenge_7

RoseCourt_EventScript_PhoneChallenge_11:
# 630 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_ChallengeList
	goto RoseCourt_EventScript_PhoneChallenge_10

RoseCourt_EventScript_PhoneChallenge_15:
# 636 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneChallenge
	goto RoseCourt_EventScript_PhoneChallenge_14


RoseCourt_EventScript_PhoneChallengeCall::
# 642 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checkmoney 50
# 643 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq RoseCourt_EventScript_PhoneChallengeCall_2
RoseCourt_EventScript_PhoneChallengeCall_1:
# 647 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	playse SE_SHOP
# 648 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	removemoney 50
# 649 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	updatemoneybox
# 650 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitse
# 651 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 20
# 652 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 653 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	hidemoneybox
# 654 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call CeladonCity_DepartmentStore_1F_EventScript_PhoneRing
# 655 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	switch VAR_TEMP_1
# 656 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 0, RoseCourt_EventScript_PhoneChallengeCall_6
# 662 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 1, RoseCourt_EventScript_PhoneChallengeCall_7
# 668 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 2, RoseCourt_EventScript_PhoneChallengeCall_8
# 674 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 3, RoseCourt_EventScript_PhoneChallengeCall_9
# 680 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 4, RoseCourt_EventScript_PhoneChallengeCall_10
# 686 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 5, RoseCourt_EventScript_PhoneChallengeCall_11
# 692 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 6, RoseCourt_EventScript_PhoneChallengeCall_12
# 698 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 7, RoseCourt_EventScript_PhoneChallengeCall_13
# 704 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 8, RoseCourt_EventScript_PhoneChallengeCall_14
# 710 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 9, RoseCourt_EventScript_PhoneChallengeCall_15
# 716 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 10, RoseCourt_EventScript_PhoneChallengeCall_16
# 722 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 11, RoseCourt_EventScript_PhoneChallengeCall_17
# 728 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 12, RoseCourt_EventScript_PhoneChallengeCall_18
# 734 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 13, RoseCourt_EventScript_PhoneChallengeCall_19
# 740 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 14, RoseCourt_EventScript_PhoneChallengeCall_20
# 746 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 15, RoseCourt_EventScript_PhoneChallengeCall_21
RoseCourt_EventScript_PhoneChallengeCall_4:
# 753 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitstate
# 754 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	releaseall
	end

RoseCourt_EventScript_PhoneChallengeCall_2:
# 644 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox CeladonCity_DepartmentStore_1F_Text_PhoneNoMoney
# 645 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneExit
	goto RoseCourt_EventScript_PhoneChallengeCall_1

RoseCourt_EventScript_PhoneChallengeCall_6:
# 657 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 658 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox PavilionChallenge_Text_BrockPhone
# 659 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_HangUp
# 660 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_PAVILION_CHALLENGE, 1
# 661 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	warp MAP_PEWTER_CITY, 28, 32
	goto RoseCourt_EventScript_PhoneChallengeCall_4

RoseCourt_EventScript_PhoneChallengeCall_7:
# 663 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 664 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox PavilionChallenge_Text_MistyPhone
# 665 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_HangUp
# 666 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_PAVILION_CHALLENGE, 2
# 667 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	warp MAP_THREE_ISLAND_BOND_BRIDGE, 36, 9
	goto RoseCourt_EventScript_PhoneChallengeCall_4

RoseCourt_EventScript_PhoneChallengeCall_8:
# 669 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 670 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox PavilionChallenge_Text_LtSurgePhone
# 671 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_HangUp
# 672 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_PAVILION_CHALLENGE, 3
# 673 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	warp MAP_POWER_PLANT, 22, 9
	goto RoseCourt_EventScript_PhoneChallengeCall_4

RoseCourt_EventScript_PhoneChallengeCall_9:
# 675 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 676 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox PavilionChallenge_Text_ErikaPhone
# 677 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_HangUp
# 678 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_PAVILION_CHALLENGE, 4
# 679 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	warp MAP_CELADON_PARK, 19, 26
	goto RoseCourt_EventScript_PhoneChallengeCall_4

RoseCourt_EventScript_PhoneChallengeCall_10:
# 681 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 682 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox PavilionChallenge_Text_KogaPhone
# 683 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_HangUp
# 684 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_PAVILION_CHALLENGE, 5
# 685 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	warp MAP_VIRIDIAN_FOREST, 18, 31
	goto RoseCourt_EventScript_PhoneChallengeCall_4

RoseCourt_EventScript_PhoneChallengeCall_11:
# 687 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 688 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox PavilionChallenge_Text_SabrinaPhone
# 689 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_HangUp
# 690 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_PAVILION_CHALLENGE, 6
# 691 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	warp MAP_POKEMON_TOWER_5F, 11, 16
	goto RoseCourt_EventScript_PhoneChallengeCall_4

RoseCourt_EventScript_PhoneChallengeCall_12:
# 693 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 694 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox PavilionChallenge_Text_BlainePhone
# 695 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_HangUp
# 696 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_PAVILION_CHALLENGE, 7
# 697 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	warp MAP_CINNABAR_VOLCANO_CRATER, 9, 6
	goto RoseCourt_EventScript_PhoneChallengeCall_4

RoseCourt_EventScript_PhoneChallengeCall_13:
# 699 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 700 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox PavilionChallenge_Text_JaninePhone
# 701 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_HangUp
# 702 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_PAVILION_CHALLENGE, 8
# 703 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	warp MAP_FUCHSIA_CITY_GYM, 5, 2
	goto RoseCourt_EventScript_PhoneChallengeCall_4

RoseCourt_EventScript_PhoneChallengeCall_14:
# 705 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 706 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox PavilionChallenge_Text_ClairPhone
# 707 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_HangUp
# 708 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_PAVILION_CHALLENGE, 9
# 709 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	warp MAP_FOUR_ISLAND_ICEFALL_CAVE_ENTRANCE, 15, 28
	goto RoseCourt_EventScript_PhoneChallengeCall_4

RoseCourt_EventScript_PhoneChallengeCall_15:
# 711 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 712 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox PavilionChallenge_Text_BrawlyPhone
# 713 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_HangUp
# 714 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_PAVILION_CHALLENGE, 10
# 715 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	warp MAP_ROUTE20, 21, 8
	goto RoseCourt_EventScript_PhoneChallengeCall_4

RoseCourt_EventScript_PhoneChallengeCall_16:
# 717 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 718 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox PavilionChallenge_Text_StevenPhone
# 719 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_HangUp
# 720 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_PAVILION_CHALLENGE, 11
# 721 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	warp MAP_SIX_ISLAND_DOTTED_HOLE_1F, 6, 4
	goto RoseCourt_EventScript_PhoneChallengeCall_4

RoseCourt_EventScript_PhoneChallengeCall_17:
# 723 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 724 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox PavilionChallenge_Text_BrendanPhone
# 725 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_HangUp
# 726 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_PAVILION_CHALLENGE, 12
# 727 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	warp MAP_VERMILION_SEAPATH, 14, 21
	goto RoseCourt_EventScript_PhoneChallengeCall_4

RoseCourt_EventScript_PhoneChallengeCall_18:
# 729 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 730 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox PavilionChallenge_Text_MayPhone
# 731 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_HangUp
# 732 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_PAVILION_CHALLENGE, 13
# 733 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	warp MAP_ONE_ISLAND_KINDLE_ROAD_EMBER_SPA, 11, 8
	goto RoseCourt_EventScript_PhoneChallengeCall_4

RoseCourt_EventScript_PhoneChallengeCall_19:
# 735 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 736 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox PavilionChallenge_Text_BugsyPhone
# 737 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_HangUp
# 738 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_PAVILION_CHALLENGE, 14
# 739 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	warp MAP_THREE_ISLAND_BERRY_FOREST, 11, 23
	goto RoseCourt_EventScript_PhoneChallengeCall_4

RoseCourt_EventScript_PhoneChallengeCall_20:
# 741 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 742 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox PavilionChallenge_Text_PhoebePhone
# 743 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_HangUp
# 744 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_PAVILION_CHALLENGE, 15
# 745 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	warp MAP_POKEMON_MANSION_3F, 10, 6
	goto RoseCourt_EventScript_PhoneChallengeCall_4

RoseCourt_EventScript_PhoneChallengeCall_21:
# 747 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 748 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox PavilionChallenge_Text_KarenPhone
# 749 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_HangUp
# 750 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_PAVILION_CHALLENGE, 16
# 751 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	warp MAP_INDIGO_PLATEAU_EXTERIOR, 11, 12
	goto RoseCourt_EventScript_PhoneChallengeCall_4


RoseCourt_EventScript_HangUp::
# 759 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 760 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	playse SE_CLICK
# 761 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitse
# 762 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_DEFAULT
	return


RoseCourt_EventScript_PhoneVisitors::
# 767 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_VisitorNumbers
# 768 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneCall
	return


RoseCourt_EventScript_PhoneLeaders::
# 772 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PhoneNumbers
# 773 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneCall
	return


RoseCourt_EventScript_PhoneCall::
# 778 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	copyvar VAR_TEMP_1, VAR_RESULT
# 779 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_1, 100
	goto_if_ge RoseCourt_EventScript_PhoneCall_2
RoseCourt_EventScript_PhoneCall_1:
# 782 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checkmoney 50
# 783 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq RoseCourt_EventScript_PhoneCall_5
RoseCourt_EventScript_PhoneCall_4:
# 787 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	playse SE_SHOP
# 788 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	removemoney 50
# 789 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	updatemoneybox
# 790 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitse
# 791 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 20
# 792 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 793 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	hidemoneybox
# 794 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call CeladonCity_DepartmentStore_1F_EventScript_PhoneRing
# 795 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	switch VAR_TEMP_1
# 796 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 0, RoseCourt_EventScript_PhoneCall_9
# 798 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 1, RoseCourt_EventScript_PhoneCall_10
# 800 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 2, RoseCourt_EventScript_PhoneCall_11
# 802 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 3, RoseCourt_EventScript_PhoneCall_12
# 804 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 4, RoseCourt_EventScript_PhoneCall_13
# 806 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 5, RoseCourt_EventScript_PhoneCall_14
# 808 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 6, RoseCourt_EventScript_PhoneCall_15
# 810 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 7, RoseCourt_EventScript_PhoneCall_16
# 812 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 8, RoseCourt_EventScript_PhoneCall_17
# 814 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 9, RoseCourt_EventScript_PhoneCall_18
# 816 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 10, RoseCourt_EventScript_PhoneCall_19
# 818 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 11, RoseCourt_EventScript_PhoneCall_20
# 820 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 12, RoseCourt_EventScript_PhoneCall_21
# 822 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 13, RoseCourt_EventScript_PhoneCall_22
# 824 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 14, RoseCourt_EventScript_PhoneCall_23
# 826 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 15, RoseCourt_EventScript_PhoneCall_24
RoseCourt_EventScript_PhoneCall_7:
# 829 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneExit
	return

RoseCourt_EventScript_PhoneCall_2:
# 780 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneMenu
	goto RoseCourt_EventScript_PhoneCall_1

RoseCourt_EventScript_PhoneCall_5:
# 784 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox CeladonCity_DepartmentStore_1F_Text_PhoneNoMoney
# 785 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneExit
	goto RoseCourt_EventScript_PhoneCall_4

RoseCourt_EventScript_PhoneCall_9:
# 797 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Brock
	goto RoseCourt_EventScript_PhoneCall_7

RoseCourt_EventScript_PhoneCall_10:
# 799 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Misty
	goto RoseCourt_EventScript_PhoneCall_7

RoseCourt_EventScript_PhoneCall_11:
# 801 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LtSurge
	goto RoseCourt_EventScript_PhoneCall_7

RoseCourt_EventScript_PhoneCall_12:
# 803 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Erika
	goto RoseCourt_EventScript_PhoneCall_7

RoseCourt_EventScript_PhoneCall_13:
# 805 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Koga
	goto RoseCourt_EventScript_PhoneCall_7

RoseCourt_EventScript_PhoneCall_14:
# 807 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Sabrina
	goto RoseCourt_EventScript_PhoneCall_7

RoseCourt_EventScript_PhoneCall_15:
# 809 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Blaine
	goto RoseCourt_EventScript_PhoneCall_7

RoseCourt_EventScript_PhoneCall_16:
# 811 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Janine
	goto RoseCourt_EventScript_PhoneCall_7

RoseCourt_EventScript_PhoneCall_17:
# 813 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Clair
	goto RoseCourt_EventScript_PhoneCall_7

RoseCourt_EventScript_PhoneCall_18:
# 815 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Brawly
	goto RoseCourt_EventScript_PhoneCall_7

RoseCourt_EventScript_PhoneCall_19:
# 817 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Steven
	goto RoseCourt_EventScript_PhoneCall_7

RoseCourt_EventScript_PhoneCall_20:
# 819 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Brendan
	goto RoseCourt_EventScript_PhoneCall_7

RoseCourt_EventScript_PhoneCall_21:
# 821 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_May
	goto RoseCourt_EventScript_PhoneCall_7

RoseCourt_EventScript_PhoneCall_22:
# 823 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Bugsy
	goto RoseCourt_EventScript_PhoneCall_7

RoseCourt_EventScript_PhoneCall_23:
# 825 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Phoebe
	goto RoseCourt_EventScript_PhoneCall_7

RoseCourt_EventScript_PhoneCall_24:
# 827 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Karen
	goto RoseCourt_EventScript_PhoneCall_7


RoseCourt_EventScript_PhoneExit::
# 837 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 838 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	hidemoneybox
# 839 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_DEFAULT
# 840 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	releaseall
	end


# 847 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 848 "data/maps/CeladonPark_RoseCottage/scripts.pory"
@ the same numbers as the constants above
# 849 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_BROCK, 0
# 850 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_MISTY, 1
# 851 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_LT_SURGE, 2
# 852 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_ERIKA, 3
# 853 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_KOGA, 4
# 854 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_SABRINA, 5
# 855 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_BLAINE, 6
# 856 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_JANINE, 7
# 857 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_CLAIR, 8
# 858 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_BRAWLY, 9
# 859 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_STEVEN, 10
# 860 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_BRENDAN, 11
# 861 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_MAY, 12
# 862 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_BUGSY, 13
# 863 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_PHOEBE, 14
# 864 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_KAREN, 15
# 865 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_HANG_UP, 100
# 866 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 867 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PhoneMenuList::
# 868 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneLeaders, 0
# 869 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_TryPushVisitors
# 870 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_TryPushChallenge
# 871 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush CeladonCity_DepartmentStore_1F_Text_PhoneHangUp, ROSE_COURT_HANG_UP
# 872 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultistack 28, 0, FALSE, 6, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 873 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 874 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 875 "data/maps/CeladonPark_RoseCottage/scripts.pory"
@ VISITORS: after the scene for all seven numbers (owner), once one of them is beaten
# 876 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_TryPushVisitors::
# 877 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_unset FLAG_PAVILION_CHALLENGE_SCENE, RoseCourt_EventScript_NoVisitors
# 878 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_defeated TRAINER_KUNOICHI_JANINE, RoseCourt_EventScript_PushVisitors
# 879 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_defeated TRAINER_LANCE_AND_CLAIR, RoseCourt_EventScript_PushVisitors
# 880 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_defeated TRAINER_LEADER_BRAWLY, RoseCourt_EventScript_PushVisitors
# 881 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_defeated TRAINER_CHAMPION_STEVEN, RoseCourt_EventScript_PushVisitors
# 882 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_ge VAR_BRENDAN_SCENE, 2, RoseCourt_EventScript_PushVisitors
# 883 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_ge VAR_MAY_SCENE, 2, RoseCourt_EventScript_PushVisitors
# 884 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_defeated TRAINER_LEADER_BUGSY, RoseCourt_EventScript_PushVisitors
# 885 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_defeated TRAINER_ELITE_FOUR_PHOEBE, RoseCourt_EventScript_PushVisitors
# 886 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_defeated TRAINER_ELITE_FOUR_KAREN, RoseCourt_EventScript_PushVisitors
# 887 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_NoVisitors::
# 888 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 889 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 890 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushVisitors::
# 891 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneVisitors, 2
# 892 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 893 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 894 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_VisitorNumbers::
# 895 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_KUNOICHI_JANINE, RoseCourt_EventScript_PushJanine
# 896 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_LANCE_AND_CLAIR, RoseCourt_EventScript_PushClair
# 897 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_LEADER_BRAWLY, RoseCourt_EventScript_PushBrawly
# 898 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_CHAMPION_STEVEN, RoseCourt_EventScript_PushSteven
# 899 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_ge VAR_BRENDAN_SCENE, 2, RoseCourt_EventScript_PushBrendan
# 900 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_ge VAR_MAY_SCENE, 2, RoseCourt_EventScript_PushMay
# 901 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_LEADER_BUGSY, RoseCourt_EventScript_PushBugsy
# 902 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_ELITE_FOUR_PHOEBE, RoseCourt_EventScript_PushPhoebe
# 903 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_ELITE_FOUR_KAREN, RoseCourt_EventScript_PushKaren
# 904 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneBack, ROSE_COURT_HANG_UP
# 905 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultistack 28, 0, FALSE, 6, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 906 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 907 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 908 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushJanine::
# 909 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneJanine, ROSE_COURT_JANINE
# 910 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 911 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 912 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushClair::
# 913 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneClair, ROSE_COURT_CLAIR
# 914 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 915 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 916 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushBrawly::
# 917 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneBrawly, ROSE_COURT_BRAWLY
# 918 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 919 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 920 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushSteven::
# 921 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneSteven, ROSE_COURT_STEVEN
# 922 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 923 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 924 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushBrendan::
# 925 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneBrendan, ROSE_COURT_BRENDAN
# 926 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 927 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 928 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushMay::
# 929 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneMay, ROSE_COURT_MAY
# 930 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 931 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 932 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushBugsy::
# 933 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneBugsy, ROSE_COURT_BUGSY
# 934 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 935 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 936 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushPhoebe::
# 937 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhonePhoebe, ROSE_COURT_PHOEBE
# 938 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 939 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 940 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushKaren::
# 941 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneKaren, ROSE_COURT_KAREN
# 942 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 943 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 944 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_TryPushChallenge::
# 945 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_set FLAG_PAVILION_CHALLENGE_OFFERED, RoseCourt_EventScript_PushChallenge
# 946 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 947 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 948 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushChallenge::
# 949 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneChallenge, 1
# 950 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 951 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 952 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_ChallengeList::
# 953 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PushBrock
# 954 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PushMisty
# 955 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PushLtSurge
# 956 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PushErika
# 957 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PushKoga
# 958 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PushSabrina
# 959 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PushBlaine
# 960 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneBack, ROSE_COURT_HANG_UP
# 961 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultistack 28, 0, FALSE, 6, FALSE, 0, DYN_MULTICHOICE_CB_PAVILION
# 962 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 963 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 964 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_ChallengeSetList::
# 965 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneLeaders, 0
# 966 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneVisitors, 2
# 967 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneBack, ROSE_COURT_HANG_UP
# 968 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultistack 28, 0, FALSE, 6, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 969 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 970 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 971 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_VisitorChallengeList::
# 972 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PushJanine
# 973 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PushClair
# 974 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PushBrawly
# 975 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PushSteven
# 976 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PushBrendan
# 977 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PushMay
# 978 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PushBugsy
# 979 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PushPhoebe
# 980 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PushKaren
# 981 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneBack, ROSE_COURT_HANG_UP
# 982 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultistack 28, 0, FALSE, 6, FALSE, 0, DYN_MULTICHOICE_CB_PAVILION
# 983 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 984 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 985 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PhoneNumbers::
# 986 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_GYM_CHALLENGE_BROCK, RoseCourt_EventScript_PushBrock
# 987 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_GYM_CHALLENGE_MISTY, RoseCourt_EventScript_PushMisty
# 988 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_GYM_CHALLENGE_LT_SURGE, RoseCourt_EventScript_PushLtSurge
# 989 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_GYM_CHALLENGE_ERIKA, RoseCourt_EventScript_PushErika
# 990 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_GYM_CHALLENGE_KOGA, RoseCourt_EventScript_PushKoga
# 991 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_GYM_CHALLENGE_SABRINA, RoseCourt_EventScript_PushSabrina
# 992 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_GYM_CHALLENGE_BLAINE, RoseCourt_EventScript_PushBlaine
# 993 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneBack, ROSE_COURT_HANG_UP
# 994 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultistack 28, 0, FALSE, 6, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 995 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 996 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 997 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushBrock::
# 998 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneBrock, ROSE_COURT_BROCK
# 999 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 1000 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 1001 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushMisty::
# 1002 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneMisty, ROSE_COURT_MISTY
# 1003 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 1004 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 1005 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushLtSurge::
# 1006 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneLtSurge, ROSE_COURT_LT_SURGE
# 1007 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 1008 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 1009 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushErika::
# 1010 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneErika, ROSE_COURT_ERIKA
# 1011 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 1012 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 1013 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushKoga::
# 1014 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneKoga, ROSE_COURT_KOGA
# 1015 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 1016 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 1017 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushSabrina::
# 1018 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneSabrina, ROSE_COURT_SABRINA
# 1019 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 1020 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 1021 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushBlaine::
# 1022 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneBlaine, ROSE_COURT_BLAINE
# 1023 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return

RoseCourt_EventScript_Brock::
# 1062 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1063 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Brock_Text_0
# 1064 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_BROCK
# 1065 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 1066 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1067 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Brock_Text_1
# 1068 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1069 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 1070 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_GYM_CHALLENGE_BROCK, 2, RoseCourt_Text_BrockDefeat
# 1071 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1072 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Brock_Text_2
# 1073 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_Misty::
# 1083 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1084 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Misty_Text_0
# 1085 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_MISTY
# 1086 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 1087 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1088 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Misty_Text_1
# 1089 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1090 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 1091 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_GYM_CHALLENGE_MISTY, 2, RoseCourt_Text_MistyDefeat
# 1092 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1093 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Misty_Text_2
# 1094 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_LtSurge::
# 1104 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1105 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_LtSurge_Text_0
# 1106 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_LT_SURGE
# 1107 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 1108 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1109 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_LtSurge_Text_1
# 1110 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1111 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 1112 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_GYM_CHALLENGE_LT_SURGE, 2, RoseCourt_Text_LtSurgeDefeat
# 1113 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1114 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_LtSurge_Text_2
# 1115 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_Erika::
# 1125 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1126 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Erika_Text_0
# 1127 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_ERIKA
# 1128 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 1129 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1130 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Erika_Text_1
# 1131 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1132 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 1133 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_GYM_CHALLENGE_ERIKA, 2, RoseCourt_Text_ErikaDefeat
# 1134 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1135 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Erika_Text_2
# 1136 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_Koga::
# 1146 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1147 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Koga_Text_0
# 1148 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_KOGA
# 1149 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 1150 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1151 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Koga_Text_1
# 1152 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1153 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 1154 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_GYM_CHALLENGE_KOGA, 2, RoseCourt_Text_KogaDefeat
# 1155 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1156 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Koga_Text_2
# 1157 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_Sabrina::
# 1167 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1168 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Sabrina_Text_0
# 1169 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_SABRINA
# 1170 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 1171 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1172 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Sabrina_Text_1
# 1173 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1174 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 1175 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_GYM_CHALLENGE_SABRINA, 2, RoseCourt_Text_SabrinaDefeat
# 1176 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1177 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Sabrina_Text_2
# 1178 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_Blaine::
# 1188 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1189 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Blaine_Text_0
# 1190 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_BLAINE
# 1191 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 1192 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1193 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Blaine_Text_1
# 1194 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1195 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 1196 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_GYM_CHALLENGE_BLAINE, 2, RoseCourt_Text_BlaineDefeat
# 1197 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1198 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Blaine_Text_2
# 1199 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_Janine::
# 1222 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1223 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Janine_Text_0
# 1224 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_JANINE
# 1225 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 1226 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1227 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Janine_Text_1
# 1228 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1229 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 1230 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_VISITOR_JANINE, 2, RoseCourt_Text_JanineDefeat
# 1231 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1232 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Janine_Text_2
# 1233 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_Clair::
# 1243 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1244 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Clair_Text_0
# 1245 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_CLAIR
# 1246 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 1247 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1248 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Clair_Text_1
# 1249 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1250 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 1251 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_VISITOR_CLAIR, 2, RoseCourt_Text_ClairDefeat
# 1252 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1253 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Clair_Text_2
# 1254 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_Brawly::
# 1264 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1265 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Brawly_Text_0
# 1266 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_BRAWLY
# 1267 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 1268 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1269 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Brawly_Text_1
# 1270 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1271 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 1272 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_VISITOR_BRAWLY, 2, RoseCourt_Text_BrawlyDefeat
# 1273 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1274 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Brawly_Text_2
# 1275 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_Steven::
# 1285 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1286 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Steven_Text_0
# 1287 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_STEVEN
# 1288 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 1289 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1290 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Steven_Text_1
# 1291 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1292 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 1293 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_VISITOR_STEVEN, 2, RoseCourt_Text_StevenDefeat
# 1294 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1295 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Steven_Text_2
# 1296 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_Brendan::
# 1306 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1307 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Brendan_Text_0
# 1308 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_BRENDAN_EMERALD
# 1309 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 1310 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1311 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Brendan_Text_1
# 1312 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1313 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 1314 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_BIRCH_STARTER, 3
	goto_if_eq RoseCourt_EventScript_Brendan_2
# 1316 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_BIRCH_STARTER, 4
	goto_if_eq RoseCourt_EventScript_Brendan_3
# 1319 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_VISITOR_BRENDAN, 2, RoseCourt_Text_BrendanDefeat
RoseCourt_EventScript_Brendan_1:
# 1321 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1322 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Brendan_Text_2
# 1323 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return

RoseCourt_EventScript_Brendan_2:
# 1315 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_VISITOR_BRENDAN_2, 2, RoseCourt_Text_BrendanDefeat
	goto RoseCourt_EventScript_Brendan_1

RoseCourt_EventScript_Brendan_3:
# 1317 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_VISITOR_BRENDAN_3, 2, RoseCourt_Text_BrendanDefeat
	goto RoseCourt_EventScript_Brendan_1


RoseCourt_EventScript_May::
# 1333 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1334 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_May_Text_0
# 1336 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_MAY_GREEN_SLOT
# 1337 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 1338 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1339 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_May_Text_1
# 1340 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1341 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 1342 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_BIRCH_STARTER, 3
	goto_if_eq RoseCourt_EventScript_May_2
# 1344 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_BIRCH_STARTER, 4
	goto_if_eq RoseCourt_EventScript_May_3
# 1347 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_VISITOR_MAY, 2, RoseCourt_Text_MayDefeat
RoseCourt_EventScript_May_1:
# 1349 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1350 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_May_Text_2
# 1351 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return

RoseCourt_EventScript_May_2:
# 1343 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_VISITOR_MAY_2, 2, RoseCourt_Text_MayDefeat
	goto RoseCourt_EventScript_May_1

RoseCourt_EventScript_May_3:
# 1345 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_VISITOR_MAY_3, 2, RoseCourt_Text_MayDefeat
	goto RoseCourt_EventScript_May_1


RoseCourt_EventScript_Bugsy::
# 1361 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1362 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Bugsy_Text_0
# 1363 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_BUGSY
# 1364 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 1365 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1366 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Bugsy_Text_1
# 1367 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1368 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 1369 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_VISITOR_BUGSY, 2, RoseCourt_Text_BugsyDefeat
# 1370 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1371 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Bugsy_Text_2
# 1372 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_Phoebe::
# 1382 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1383 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Phoebe_Text_0
# 1384 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_PHOEBE
# 1385 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 1386 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1387 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Phoebe_Text_1
# 1388 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1389 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 1390 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_VISITOR_PHOEBE, 2, RoseCourt_Text_PhoebeDefeat
# 1391 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1392 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Phoebe_Text_2
# 1393 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_Karen::
# 1403 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1404 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Karen_Text_0
# 1405 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_KAREN
# 1406 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 1407 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1408 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Karen_Text_1
# 1409 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1410 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 1411 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_VISITOR_KAREN, 2, RoseCourt_Text_KarenDefeat
# 1412 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1413 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Karen_Text_2
# 1414 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_LeaderArrives::
# 1426 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1427 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	playse SE_CLICK
# 1428 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitse
# 1429 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	fadescreen FADE_TO_BLACK
# 1430 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, RoseCourt_Movement_PlayerToCourt
# 1431 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_NEUTRAL
# 1432 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_LeaderArrives_Text_0
# 1433 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1434 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 1436 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	special SpawnCameraObject
# 1437 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, RoseCourt_Movement_CameraToCourt
# 1438 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement OBJ_EVENT_ID_CAMERA
# 1439 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 20
# 1440 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	fadescreen FADE_FROM_BLACK
# 1441 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 30
# 1442 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	clearflag FLAG_TEMP_2
# 1443 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	playse SE_EXIT
# 1444 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	addobject 2
# 1445 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 2, RoseCourt_Movement_LeaderIn
# 1446 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 1447 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 15
	return


RoseCourt_EventScript_StepUp::
# 1452 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	special Overworld_FadeOutMapMusic
# 1453 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 20
# 1454 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, RoseCourt_Movement_StepUp
# 1455 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 2, RoseCourt_Movement_StepDown
# 1457 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, RoseCourt_Movement_StepDown
# 1458 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 1459 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 2
# 1460 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement OBJ_EVENT_ID_CAMERA
# 1461 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	special RemoveCameraObject
# 1462 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 20
	return


RoseCourt_EventScript_LeaderLeaves::
# 1467 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1468 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 2, RoseCourt_Movement_LeaderOut
# 1469 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 1470 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	playse SE_EXIT
# 1471 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	removeobject 2
# 1472 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 20
# 1473 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_DEFAULT
# 1474 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	releaseall
	end


# 1478 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_PlayerToCourt:
# 1479 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_down
# 1479 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_down
# 1479 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_down
# 1479 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_down
# 1479 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_down
# 1479 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_down
# 1480 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_left
# 1480 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_left
# 1480 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_left
# 1480 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_left
# 1480 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_left
# 1481 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	face_up
	step_end

# 1484 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_LeaderIn:
# 1485 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay_16
# 1486 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 1487 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_left
# 1487 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_left
# 1487 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_left
# 1488 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 1488 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 1488 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 1488 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 1488 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 1489 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_left
# 1489 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_left
# 1489 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_left
# 1489 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_left
# 1490 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_in_place_faster_down
	step_end

# 1493 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_CameraToCourt:
# 1494 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_up
# 1494 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_up
	step_end

# 1497 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_StepUp:
# 1498 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
	step_end

# 1501 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_StepDown:
# 1502 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_down
	step_end

# 1506 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_LeaderOut:
# 1507 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_right
# 1507 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_right
# 1507 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_right
# 1507 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_right
# 1508 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_down
# 1508 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_down
# 1508 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_down
# 1508 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_down
# 1509 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_right
# 1509 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_right
# 1509 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_right
# 1510 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_down
# 1511 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay_8
	step_end

RoseCourt_EventScript_Welcome_Text_0:
# 110 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Yo, champ!$"

RoseCourt_EventScript_Welcome_Text_1:
# 112 "data/maps/CeladonPark_RoseCottage/scripts.pory"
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
# 157 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Yo, champ! Get over here!$"

RoseCourt_EventScript_AllNumbers_Text_1:
# 159 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "You did it! You've got the number\n"
	.string "of every GYM LEADER in KANTO!\p"
	.string "Word's gotten out, too. This place\n"
	.string "is really taking off! Other strong\l"
	.string "TRAINERS are coming by to drop\l"
	.string "off their numbers for a battle!$"

RoseCourt_EventScript_AllNumbers_Text_2:
# 162 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "And you've beaten all nine of our\n"
	.string "VISITORS, too?! Champ, is there\l"
	.string "anyone left?!$"

RoseCourt_EventScript_AllNumbers_Text_3:
# 164 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "We're so busy, we even have a new\n"
	.string "receptionist!$"

RoseCourt_EventScript_WelcomeAllNumbers_Text_0:
# 177 "data/maps/CeladonPark_RoseCottage/scripts.pory"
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
# 184 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hold on. You already have all\n"
	.string "seven?!\p"
	.string "I had a whole speech ready! There\n"
	.string "were hand gestures!\p"
	.string "Well, that saves us some time. Just\n"
	.string "ring them up on that pay phone,\l"
	.string "and they'll come running!$"

RoseCourt_EventScript_WelcomeAllNumbers_Text_2:
# 189 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Other strong TRAINERS have been\n"
	.string "dropping off their numbers, too!$"

RoseCourt_EventScript_WelcomeAllNumbers_Text_3:
# 191 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Talk to me anytime you want your\n"
	.string "POKéMON patched up. It's on the\l"
	.string "house!\p"
	.string "Oh, and that's our new receptionist\n"
	.string "over there.$"

RoseCourt_EventScript_NewReceptionist_Text_0:
# 203 "data/maps/CeladonPark_RoseCottage/scripts.pory"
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
# 206 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "RECEPTIONIST: Mwah hah hah hah!$"

RoseCourt_EventScript_NewReceptionist_Text_2:
# 214 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "GYM GUY: There it is again! He's\n"
	.string "been at it all morning!\p"
	.string "Go and see what he wants, will you?\n"
	.string "You've got a whole counter\l"
	.string "between you and him. I'm stuck on\l"
	.string "this side!$"

RoseCourt_EventScript_VisitorsJoin_Text_0:
# 239 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "CHAMPION! Over here!$"

RoseCourt_EventScript_Challenger_Text_0:
# 275 "data/maps/CeladonPark_RoseCottage/scripts.pory"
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
# 277 "data/maps/CeladonPark_RoseCottage/scripts.pory"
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
# 289 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "You've beaten all seven of my\n"
	.string "challenges, CHAMPION, and the\l"
	.string "LEADERS still want more!\p"
	.string "Pick CHALLENGE on that pay phone\n"
	.string "whenever you feel like another go.$"

RoseCourt_EventScript_Challenger_Text_3:
# 291 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Ready for a challenge? Pick\n"
	.string "CHALLENGE on that pay phone, and\l"
	.string "a LEADER will tell you where to\l"
	.string "meet.\p"
	.string "Level 50, six against six, and no\n"
	.string "items from your BAG. Good luck!$"

RoseCourt_EventScript_Challenger_Text_4:
# 294 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "You've beaten every challenge I\n"
	.string "have, CHAMPION, and they all\l"
	.string "still want more!\p"
	.string "Pick CHALLENGE on that pay phone\n"
	.string "whenever you feel like another go.$"

RoseCourt_EventScript_Challenger_Text_5:
# 296 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "You've beaten all seven LEADERS,\n"
	.string "CHAMPION. Now it's the VISITORS'\l"
	.string "turn!\p"
	.string "Pick CHALLENGE on that pay phone.\n"
	.string "Level 50, six against six, and no\l"
	.string "items from your BAG. Good luck!$"

RoseCourt_EventScript_Challenger_Text_6:
# 298 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "You've beaten all nine VISITORS,\n"
	.string "CHAMPION. Now it's the LEADERS'\l"
	.string "turn!\p"
	.string "Pick CHALLENGE on that pay phone.\n"
	.string "Level 50, six against six, and no\l"
	.string "items from your BAG. Good luck!$"

RoseCourt_EventScript_Challenger_Text_7:
# 300 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Ready for a challenge? LEADERS or\n"
	.string "VISITORS, the choice is yours.\l"
	.string "Just pick CHALLENGE on that pay\l"
	.string "phone!\p"
	.string "Level 50, six against six, and no\n"
	.string "items from your BAG. Good luck!$"

RoseCourt_EventScript_ChallengerCup_Text_0:
# 335 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "It's a gleaming silver trophy.\p"
	.string "“CHALLENGER CUP. Awarded to\n"
	.string "{PLAYER}, who defeated all nine\l"
	.string "VISITORS at their very best.”$"

RoseCourt_EventScript_ChallengerCup_Text_1:
# 337 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "It's a gleaming silver trophy.\p"
	.string "“CHALLENGER CUP. Awarded to\n"
	.string "{PLAYER}, who defeated all\l"
	.string "seven KANTO LEADERS at their very\l"
	.string "best.”$"

RoseCourt_EventScript_MasterCup_Text_0:
# 347 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "It's a magnificent golden trophy.\n"
	.string "You can see your reflection in it.\p"
	.string "“MASTER CUP. Awarded to\n"
	.string "{PLAYER}, who conquered every\l"
	.string "challenge of the CELADON BATTLE\l"
	.string "PAVILION.”$"

RoseCourt_EventScript_KeptPrize_Text_0:
# 358 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Your BAG is still full! Don't worry.\n"
	.string "Your prize isn't going anywhere.$"

RoseCourt_EventScript_KeptPrize_Text_1:
# 362 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "There you are! I still have a prize\n"
	.string "for you.$"

RoseCourt_EventScript_KeptPrize_Text_2:
# 364 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "You earned it. Use it well.$"

RoseCourt_EventScript_ChallengeOver_Text_0:
# 398 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Tough, wasn't it? That's what makes\n"
	.string "it a challenge!\p"
	.string "Your POKéMON are all patched up,\n"
	.string "so try again whenever you're ready.$"

RoseCourt_EventScript_ChallengeOver_Text_1:
# 405 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Another win! I have no more prizes\n"
	.string "for that one, but what a battle it\l"
	.string "must have been.$"

RoseCourt_EventScript_ChallengeOver_Text_2:
# 410 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "You won! I knew that would be a\n"
	.string "good one.\p"
	.string "A deal is a deal. Here is your\n"
	.string "prize.$"

RoseCourt_EventScript_ChallengeOver_Text_3:
# 415 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Oh, your BAG is full! I'll hold on\n"
	.string "to it for you. Make some room,\l"
	.string "then come and see me.$"

RoseCourt_EventScript_ChallengeOver_Text_4:
# 420 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "It brings out everything a POKéMON\n"
	.string "has to give. Use it well.$"

RoseCourt_EventScript_ChallengeOver_Text_5:
# 422 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "You won't find many of those. Use it\n"
	.string "well.$"

RoseCourt_EventScript_ChallengeOver_Text_6:
# 430 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "All seven! And all nine VISITORS\n"
	.string "before them! That's every\l"
	.string "challenge I have!\p"
	.string "I didn't think anyone would ever do\n"
	.string "it. I've never been so happy to\l"
	.string "be wrong.\p"
	.string "If you ever want another go,\n"
	.string "they're all just a phone call away.$"

RoseCourt_EventScript_ChallengeOver_Text_7:
# 433 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "All seven! I made those challenges\n"
	.string "as tough as I could, and you\l"
	.string "beat every one of them. I\l"
	.string "couldn't be happier!$"

RoseCourt_EventScript_ChallengeOver_Text_8:
# 439 "data/maps/CeladonPark_RoseCottage/scripts.pory"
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
# 443 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "All nine! They came from all over\n"
	.string "to beat you, and you won every\l"
	.string "single time. I couldn't be happier!$"

RoseCourt_EventScript_ShopkeeperComes_Text_0:
# 461 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Now, a promise is a promise. A\n"
	.string "colleague of mine deals in rare\l"
	.string "and powerful items.\p"
	.string "She only sells to the very best,\n"
	.string "and that would be you.$"

RoseCourt_EventScript_ShopkeeperComes_Text_1:
# 463 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "She'll even sell you the same items\n"
	.string "you won from the VISITORS.$"

RoseCourt_EventScript_Shopkeeper_Text_0:
# 486 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Welcome, CHAMPION! I deal in rare\n"
	.string "and powerful items, the kind that\l"
	.string "can turn a battle around.\p"
	.string "I don't sell to just anyone, but\n"
	.string "you've more than proven yourself.$"

RoseCourt_EventScript_Shopkeeper_Text_1:
# 496 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Come back anytime. The strongest\n"
	.string "TRAINERS always do!$"

RoseCourt_EventScript_GymGuy_Text_0:
# 553 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Yo, CHAMPION! No numbers to call\n"
	.string "yet?\p"
	.string "There are powerful TRAINERS out\n"
	.string "there all over KANTO. Beat one,\l"
	.string "and you'll get their number!$"

RoseCourt_EventScript_GymGuy_Text_1:
# 557 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Yo, CHAMPION! Have you talked to\n"
	.string "that receptionist yet? He keeps\l"
	.string "looking over here. Please, go and\l"
	.string "see what he wants!$"

RoseCourt_EventScript_GymGuy_Text_2:
# 559 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Yo, CHAMPION! You won every last\n"
	.string "special challenge! LEADERS,\l"
	.string "VISITORS, all of them!\p"
	.string "I've seen a lot of TRAINERS in my\n"
	.string "time, and I've never seen anything\l"
	.string "like it!\p"
	.string "They'd all love another go, so pick\n"
	.string "up that phone anytime!$"

RoseCourt_EventScript_GymGuy_Text_3:
# 561 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Yo, CHAMPION! You won all seven of\n"
	.string "the LEADERS' special challenges!\l"
	.string "What a run!\p"
	.string "The LEADERS can't stop talking\n"
	.string "about those battles. They'd love\l"
	.string "another go, so pick up that phone\l"
	.string "anytime!$"

RoseCourt_EventScript_GymGuy_Text_4:
# 563 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Yo, CHAMPION! You won all nine of\n"
	.string "the VISITORS' special challenges!\l"
	.string "What a run!\p"
	.string "They came a long way for those\n"
	.string "battles, and they'd love another\l"
	.string "go. Pick up that phone anytime!$"

RoseCourt_EventScript_GymGuy_Text_5:
# 565 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Yo, CHAMPION! Welcome back to the\n"
	.string "BATTLE PAVILION!\p"
	.string "Having fun? LEADERS, VISITORS,\n"
	.string "special challenges… Whoever you\l"
	.string "call, you're in for a great battle!$"

RoseCourt_EventScript_GymGuy_Text_6:
# 567 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Yo, CHAMPION! Welcome back to the\n"
	.string "BATTLE PAVILION!\p"
	.string "Having fun? Call up a LEADER for a\n"
	.string "rematch, or take on a special\l"
	.string "challenge. Either way, you're in\l"
	.string "for a great battle!$"

RoseCourt_EventScript_GymGuy_Text_7:
# 570 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Yo, CHAMPION! Welcome back to the\n"
	.string "BATTLE PAVILION!\p"
	.string "Feel like a rematch? Just pick up\n"
	.string "that pay phone and call someone!$"

RoseCourt_EventScript_GymGuy_Text_8:
# 572 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Want me to patch up your POKéMON\n"
	.string "first? It's on the house!$"

RoseCourt_EventScript_GymGuy_Text_9:
# 576 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "There! Good as new!\p"
	.string "Now get out there and show them\n"
	.string "what a CHAMPION can do!$"

RoseCourt_EventScript_GymGuy_Text_10:
# 578 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "All right! I'll be right here if you\n"
	.string "need me.$"

RoseCourt_EventScript_PayPhone_Text_0:
# 591 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "It's a pay phone. A call costs\n"
	.string "¥50.\p"
	.string "But you don't have anyone's number\n"
	.string "yet…$"

RoseCourt_EventScript_Brock_Text_0:
# 1063 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hello, {PLAYER}! Up for another\n"
	.string "battle?\p"
	.string "I'll meet you at the BATTLE\n"
	.string "PAVILION!$"

RoseCourt_EventScript_Brock_Text_1:
# 1067 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "{PLAYER}! I've been looking\n"
	.string "forward to this!\p"
	.string "You may have earned my BADGE, but\n"
	.string "my POKéMON and I haven't been\l"
	.string "resting on our laurels!\p"
	.string "Allow me to demonstrate the true\n"
	.string "strength of ROCK-type POKéMON!$"

RoseCourt_EventScript_Brock_Text_2:
# 1072 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "No matter how strong you become,\n"
	.string "there's always room for\l"
	.string "improvement.\p"
	.string "That's as true for a CHAMPION as it\n"
	.string "is for a TRAINER just starting\l"
	.string "out.\p"
	.string "Let's both keep working to become\n"
	.string "stronger, {PLAYER}!$"

RoseCourt_EventScript_Misty_Text_0:
# 1084 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hey, {PLAYER}! I've been itching\n"
	.string "for a battle!\p"
	.string "See you at the BATTLE PAVILION!$"

RoseCourt_EventScript_Misty_Text_1:
# 1088 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hey, {PLAYER}! Ready for another\n"
	.string "battle?\p"
	.string "You haven't forgotten my policy as\n"
	.string "a TRAINER, have you?\p"
	.string "An all-out offensive with\n"
	.string "WATER-type POKéMON!\p"
	.string "Here we go!$"

RoseCourt_EventScript_Misty_Text_2:
# 1093 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "You're a tough one to figure out,\n"
	.string "{PLAYER}!\p"
	.string "I'll have to come up with some new\n"
	.string "strategies for our next battle.\p"
	.string "Don't keep me waiting too long,\n"
	.string "okay?$"

RoseCourt_EventScript_LtSurge_Text_0:
# 1105 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hey, kid! Ready for another\n"
	.string "round?\p"
	.string "Report to the BATTLE PAVILION!$"

RoseCourt_EventScript_LtSurge_Text_1:
# 1109 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hey, kid! Ready for some shock\n"
	.string "therapy?\p"
	.string "My electric POKéMON have been\n"
	.string "through some rigorous training!\p"
	.string "Let's see if you can withstand their\n"
	.string "full firepower!$"

RoseCourt_EventScript_LtSurge_Text_2:
# 1114 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hahaha! You're one tough customer,\n"
	.string "{PLAYER}!\p"
	.string "But a good soldier never gives up\n"
	.string "after a defeat!\p"
	.string "My POKéMON and I will be ready for\n"
	.string "you next time!$"

RoseCourt_EventScript_Erika_Text_0:
# 1126 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Oh, hello, {PLAYER}!\p"
	.string "A POKéMON battle? Why, I'd be\n"
	.string "delighted!\p"
	.string "I'll meet you at the BATTLE\n"
	.string "PAVILION.$"

RoseCourt_EventScript_Erika_Text_1:
# 1130 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Ah, {PLAYER}! How lovely to see\n"
	.string "you.\p"
	.string "My POKéMON have been flourishing\n"
	.string "since our last encounter.\p"
	.string "I do hope you'll find their growth\n"
	.string "impressive.\p"
	.string "Shall we begin?$"

RoseCourt_EventScript_Erika_Text_2:
# 1135 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "What a lovely battle that was.\p"
	.string "There is always something to be\n"
	.string "learned from watching another\l"
	.string "TRAINER and their POKéMON.\p"
	.string "Thank you for a most enjoyable\n"
	.string "meeting, {PLAYER}.$"

RoseCourt_EventScript_Koga_Text_0:
# 1147 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Ah, {PLAYER}. You wish to\n"
	.string "challenge me again?\p"
	.string "Very well. I shall meet you at the\n"
	.string "BATTLE PAVILION.$"

RoseCourt_EventScript_Koga_Text_1:
# 1151 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Fwahahaha!\p"
	.string "Strength alone is not enough to\n"
	.string "overcome a master of ninja\l"
	.string "techniques!\p"
	.string "Poison! Confusion! Sleep!\p"
	.string "Let us see how you contend with my\n"
	.string "arsenal of tricks!$"

RoseCourt_EventScript_Koga_Text_2:
# 1156 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Even the most refined techniques\n"
	.string "can be overcome.\p"
	.string "A ninja must constantly adapt, lest\n"
	.string "his opponents learn to anticipate\l"
	.string "his every move.\p"
	.string "I shall bear that in mind for our\n"
	.string "next encounter, {PLAYER}.$"

RoseCourt_EventScript_Sabrina_Text_0:
# 1168 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hello, {PLAYER}.\p"
	.string "I had a feeling you might call.\p"
	.string "I'll meet you at the BATTLE\n"
	.string "PAVILION.$"

RoseCourt_EventScript_Sabrina_Text_1:
# 1172 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "The bond between a TRAINER and\n"
	.string "their POKéMON is a curious thing.\p"
	.string "Even with my psychic abilities, I\n"
	.string "cannot fully comprehend its power.\p"
	.string "Perhaps our battle will bring me a\n"
	.string "little closer to understanding it.$"

RoseCourt_EventScript_Sabrina_Text_2:
# 1177 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "I've possessed psychic powers since\n"
	.string "I was a little girl.\p"
	.string "For all that they have taught me,\n"
	.string "there is still much that I do not\l"
	.string "understand.\p"
	.string "Battling you is a pleasant reminder\n"
	.string "of that, {PLAYER}.$"

RoseCourt_EventScript_Blaine_Text_0:
# 1189 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hah! Looking for a little heat, are\n"
	.string "you?\p"
	.string "I'll meet you at the BATTLE\n"
	.string "PAVILION!$"

RoseCourt_EventScript_Blaine_Text_1:
# 1193 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "I've been a TRAINER for more years\n"
	.string "than I care to count!\p"
	.string "But the fire in my heart burns as\n"
	.string "fiercely as ever!\p"
	.string "Come on, {PLAYER}! Let's turn up\n"
	.string "the heat!$"

RoseCourt_EventScript_Blaine_Text_2:
# 1198 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hah! A battle like that makes me\n"
	.string "feel young again!\p"
	.string "As long as there's a spark left in\n"
	.string "me, I'll keep battling!\p"
	.string "Call again soon, {PLAYER}!$"

RoseCourt_EventScript_Janine_Text_0:
# 1223 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "{PLAYER}? You're on! I'll be right\n"
	.string "there!$"

RoseCourt_EventScript_Janine_Text_1:
# 1227 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "I told my father I'd beat you\n"
	.string "today.\p"
	.string "He wished me luck.\p"
	.string "I won't need it!$"

RoseCourt_EventScript_Janine_Text_2:
# 1232 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "First you, then my father!\p"
	.string "I'll beat you both. Just watch!$"

RoseCourt_EventScript_Clair_Text_0:
# 1244 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "So, {PLAYER}. You're ready to\n"
	.string "face me alone?\p"
	.string "Very well. I'll be there.$"

RoseCourt_EventScript_Clair_Text_1:
# 1248 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Remember what I told you?\p"
	.string "I said I hadn't given up on beating\n"
	.string "you.\p"
	.string "LANCE isn't here today. Let's see\n"
	.string "how you fare against me!$"

RoseCourt_EventScript_Clair_Text_2:
# 1253 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Well? What are you waiting for?\p"
	.string "I said you won, didn't I?\p"
	.string "…You battled beautifully,\n"
	.string "{PLAYER}.$"

RoseCourt_EventScript_Brawly_Text_0:
# 1265 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hey, {PLAYER}! A battle?\p"
	.string "Hang loose, dude! I'm on my way!$"

RoseCourt_EventScript_Brawly_Text_1:
# 1269 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "I was out surfing when you\n"
	.string "called.\p"
	.string "I was on a roll, too!\p"
	.string "Then this huge wave came along and\n"
	.string "took me out!$"

RoseCourt_EventScript_Brawly_Text_2:
# 1274 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Heh! I got so caught up in my own\n"
	.string "attack, I never saw yours coming!\p"
	.string "Man, that's twice today!$"

RoseCourt_EventScript_Steven_Text_0:
# 1286 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hello, {PLAYER}. STEVEN\n"
	.string "speaking.\p"
	.string "A chance to battle you again? I'd\n"
	.string "be delighted.$"

RoseCourt_EventScript_Steven_Text_1:
# 1290 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Have you ever held a rare stone up\n"
	.string "to the light?\p"
	.string "Give it the slightest turn, and a\n"
	.string "color you never suspected was\l"
	.string "there comes shining through.\p"
	.string "I wonder what I'll see in your\n"
	.string "POKéMON today.$"

RoseCourt_EventScript_Steven_Text_2:
# 1295 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "I thought I knew just what your\n"
	.string "POKéMON could do.\p"
	.string "It seems I was admiring the stone\n"
	.string "from only one side.\p"
	.string "Thank you, {PLAYER}. I do hope\n"
	.string "you'll call again.$"

RoseCourt_EventScript_Brendan_Text_0:
# 1307 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hey, {PLAYER}! I just finished\n"
	.string "checking the tide tables.\p"
	.string "Sure, I'll come battle you!$"

RoseCourt_EventScript_Brendan_Text_1:
# 1311 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "You're tough, but I've beaten the\n"
	.string "best TRAINERS in HOENN.\p"
	.string "This is my chance to beat the best\n"
	.string "in KANTO!$"

RoseCourt_EventScript_Brendan_Text_2:
# 1322 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "I had you right where I wanted\n"
	.string "you. At least, I thought I did!\p"
	.string "Next time, let's see how good you\n"
	.string "are at reading my moves!$"

RoseCourt_EventScript_May_Text_0:
# 1334 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Oh, {PLAYER}! You want to\n"
	.string "battle?\p"
	.string "You just said my favorite words!\n"
	.string "I'll be right over!$"

RoseCourt_EventScript_May_Text_1:
# 1339 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "PROF. BIRCH told me to take a\n"
	.string "break from my research.\p"
	.string "So I thought I'd go out and find\n"
	.string "some POKéMON…\p"
	.string "…Which is exactly what I do for\n"
	.string "research!\p"
	.string "Good thing you called, huh?$"

RoseCourt_EventScript_May_Text_2:
# 1350 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "That was fun! I can't wait to tell\n"
	.string "the PROFESSOR!\p"
	.string "Oh, I'd better jot down a few\n"
	.string "things before I forget…\p"
	.string "…There I go again!$"

RoseCourt_EventScript_Bugsy_Text_0:
# 1362 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hi, {PLAYER}! I'm just finishing up\n"
	.string "some fieldwork!\p"
	.string "A battle? Of course! I'll be right\n"
	.string "over!$"

RoseCourt_EventScript_Bugsy_Text_1:
# 1366 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "You know, when I first started\n"
	.string "catching BUG POKéMON, everyone\l"
	.string "told me how quickly they evolved.\p"
	.string "What nobody told me was how much\n"
	.string "there was to learn about them\l"
	.string "afterward!\p"
	.string "Let me show you the results of my\n"
	.string "research!$"

RoseCourt_EventScript_Bugsy_Text_2:
# 1371 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "I've filled three notebooks since I\n"
	.string "arrived in KANTO!\p"
	.string "At this rate, I'll have to make\n"
	.string "another trip to the DEPT. STORE\l"
	.string "before heading home!$"

RoseCourt_EventScript_Phoebe_Text_0:
# 1383 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Oh, {PLAYER}! How funny!\p"
	.string "We were just talking about you!\n"
	.string "We'll be right there!$"

RoseCourt_EventScript_Phoebe_Text_1:
# 1387 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Have you ever wondered what your\n"
	.string "POKéMON are thinking during a\l"
	.string "battle?\p"
	.string "Mine are usually very well behaved,\n"
	.string "but today they're being awfully\l"
	.string "mischievous!\p"
	.string "Hehehe! I hope you don't scare\n"
	.string "easily!$"

RoseCourt_EventScript_Phoebe_Text_2:
# 1392 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Did you hear all that cheering\n"
	.string "during our battle?\p"
	.string "…You didn't?\p"
	.string "Hehehe! Never mind!$"

RoseCourt_EventScript_Karen_Text_0:
# 1404 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Well, hello, {PLAYER}.\p"
	.string "I was beginning to wonder when\n"
	.string "you'd ask for another battle. I'll\l"
	.string "be there shortly.$"

RoseCourt_EventScript_Karen_Text_1:
# 1408 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "I've always found it amusing when\n"
	.string "TRAINERS ask me which POKéMON\l"
	.string "they ought to raise.\p"
	.string "How should I know? They're the ones\n"
	.string "who'll be traveling together!\p"
	.string "Fufufu… Now, let's see how your\n"
	.string "little companions have grown!$"

RoseCourt_EventScript_Karen_Text_2:
# 1413 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "There's a certain satisfaction in\n"
	.string "losing to a TRAINER like you.\p"
	.string "…Though I suspect I'd find winning\n"
	.string "considerably more satisfying.\p"
	.string "Fufufu! Until next time, {PLAYER}.$"

RoseCourt_EventScript_LeaderArrives_Text_0:
# 1432 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "…a short while later.$"

RoseCourt_Text_VisitorsJoin::
# 263 "data/maps/CeladonPark_RoseCottage/scripts.pory"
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
# 501 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Welcome back, CHAMPION! Care to\n"
	.string "see my rare and powerful items?$"

RoseCourt_Text_ShopFirstTime::
# 502 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "They aren't cheap, but true power\n"
	.string "never is. Please, take a look!$"

RoseCourt_Text_PayPhone::
# 832 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "It's a pay phone. A call costs\n"
	.string "¥50.\p"
	.string "Who would you like to call?$"

RoseCourt_Text_PhoneLeaders::
# 1026 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "LEADERS$"

RoseCourt_Text_PhoneVisitors::
# 1027 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "VISITORS$"

RoseCourt_Text_PhoneChallenge::
# 1028 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "CHALLENGE$"

RoseCourt_Text_PhoneBack::
# 1029 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "BACK$"

RoseCourt_Text_PhoneBrock::
# 1031 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "BROCK$"

RoseCourt_Text_PhoneMisty::
# 1035 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "MISTY$"

RoseCourt_Text_PhoneLtSurge::
# 1039 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "LT. SURGE$"

RoseCourt_Text_PhoneErika::
# 1043 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "ERIKA$"

RoseCourt_Text_PhoneKoga::
# 1047 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "KOGA$"

RoseCourt_Text_PhoneSabrina::
# 1051 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "SABRINA$"

RoseCourt_Text_PhoneBlaine::
# 1055 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "BLAINE$"

RoseCourt_Text_BrockDefeat::
# 1076 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Gah! I've still got some training to\n"
	.string "do!$"

RoseCourt_Text_MistyDefeat::
# 1097 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Ugh! I really thought I had you\n"
	.string "this time!$"

RoseCourt_Text_LtSurgeDefeat::
# 1118 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "ARGH! My defenses have been\n"
	.string "breached!$"

RoseCourt_Text_ErikaDefeat::
# 1139 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Oh, dear… You've quite overwhelmed\n"
	.string "me!$"

RoseCourt_Text_KogaDefeat::
# 1160 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Magnificent! You've seen through my\n"
	.string "techniques!$"

RoseCourt_Text_SabrinaDefeat::
# 1181 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Remarkable… I could not foresee\n"
	.string "that outcome.$"

RoseCourt_Text_BlaineDefeat::
# 1202 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Snuffed out again!$"

RoseCourt_Text_PhoneJanine::
# 1209 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "JANINE$"

RoseCourt_Text_PhoneClair::
# 1210 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "CLAIR$"

RoseCourt_Text_PhoneBrawly::
# 1211 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "BRAWLY$"

RoseCourt_Text_PhoneSteven::
# 1212 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "STEVEN$"

RoseCourt_Text_PhoneBrendan::
# 1213 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "BRENDAN$"

RoseCourt_Text_PhoneMay::
# 1214 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "MAY$"

RoseCourt_Text_PhoneBugsy::
# 1215 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "BUGSY$"

RoseCourt_Text_PhonePhoebe::
# 1216 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "PHOEBE$"

RoseCourt_Text_PhoneKaren::
# 1217 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "KAREN$"

RoseCourt_Text_JanineDefeat::
# 1236 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "I spoke too soon!$"

RoseCourt_Text_ClairDefeat::
# 1257 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "I concede. You win.$"

RoseCourt_Text_BrawlyDefeat::
# 1278 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Whoa! Total wipeout!$"

RoseCourt_Text_StevenDefeat::
# 1299 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "What a splendid battle!$"

RoseCourt_Text_BrendanDefeat::
# 1326 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "When did you get ahead of me?!$"

RoseCourt_Text_MayDefeat::
# 1354 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "No way! I was so close!$"

RoseCourt_Text_BugsyDefeat::
# 1375 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "There's so much I still don't know!$"

RoseCourt_Text_PhoebeDefeat::
# 1396 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Oh! You got us again!$"

RoseCourt_Text_KarenDefeat::
# 1417 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Magnificent. Absolutely magnificent.$"
