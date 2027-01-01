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
	specialvar VAR_RESULT, PavilionChallenge_AreAllVisitorsBeaten
# 147 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq RoseCourt_EventScript_AllNumbers_2
RoseCourt_EventScript_AllNumbers_1:
# 150 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_AllNumbers_Text_3
# 151 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_NewReceptionist
	return

RoseCourt_EventScript_AllNumbers_2:
# 148 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_AllNumbers_Text_2
	goto RoseCourt_EventScript_AllNumbers_1


RoseCourt_EventScript_WelcomeAllNumbers::
# 156 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	lockall
# 157 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_TEMP_2, 0
# 158 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setflag FLAG_BATTLE_PAVILION_WELCOMED
# 159 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setflag FLAG_PAVILION_CHALLENGE_SCENE
# 160 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_GymGuyNotices
# 161 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Welcome_Text_0
# 162 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_WalkToCounter
# 163 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_WelcomeAllNumbers_Text_0
# 164 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 165 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	playse SE_PIN
# 166 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 1, Common_Movement_ExclamationMark
# 167 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 168 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 1, Common_Movement_Delay48
# 169 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 170 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_WelcomeAllNumbers_Text_1
# 171 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	specialvar VAR_RESULT, PavilionChallenge_AreAllVisitorsBeaten
# 172 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq RoseCourt_EventScript_WelcomeAllNumbers_2
# 175 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_WelcomeAllNumbers_Text_2
RoseCourt_EventScript_WelcomeAllNumbers_1:
# 177 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_WelcomeAllNumbers_Text_3
# 178 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_NewReceptionist
	return

RoseCourt_EventScript_WelcomeAllNumbers_2:
# 173 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_AllNumbers_Text_2
	goto RoseCourt_EventScript_WelcomeAllNumbers_1


RoseCourt_EventScript_NewReceptionist::
# 182 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 183 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 1, Common_Movement_WalkInPlaceFasterUp
# 184 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 185 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 50
# 186 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 1, Common_Movement_WalkInPlaceFasterDown
# 187 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 188 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 20
# 189 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_NewReceptionist_Text_0
# 190 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 191 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 30
# 192 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_NewReceptionist_Text_1
# 193 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 194 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	playse SE_PIN
# 195 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 1, Common_Movement_ExclamationMark
# 196 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 197 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 1, RoseCourt_Movement_GymGuyJumps
# 198 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 199 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 20
# 200 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_NewReceptionist_Text_2
# 201 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_SceneEnd
	return


# 204 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_GymGuyJumps:
# 205 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	jump_in_place_down
# 205 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	jump_in_place_down
	step_end

RoseCourt_EventScript_VisitorsJoin::
# 211 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	lockall
# 212 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_TEMP_2, 0
# 213 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setflag FLAG_PAVILION_VISITORS_OFFERED
# 214 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 20
# 215 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	special SpawnCameraObject
# 216 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, RoseCourt_Movement_CameraUp4
# 217 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 218 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 10
# 219 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	playse SE_PIN
# 220 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 3, Common_Movement_ExclamationMark
# 221 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 222 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 3, Common_Movement_Delay48
# 223 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 224 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 225 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_VisitorsJoin_Text_0
# 226 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 227 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, RoseCourt_Movement_CameraLeft1
# 228 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, RoseCourt_Movement_PlayerUnderCamera
# 229 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 230 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	special RemoveCameraObject
# 231 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, RoseCourt_Movement_PlayerToMan
# 232 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 233 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 10
# 234 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_Text_VisitorsJoin
# 235 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_SceneEnd
	return


# 238 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_CameraUp4:
# 238 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 238 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 238 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 238 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
	step_end

# 239 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_CameraLeft1:
# 239 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_left
	step_end

# 240 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_PlayerUnderCamera:
# 241 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_left
# 242 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 242 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 242 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 242 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
	step_end

# 244 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_PlayerToMan:
# 245 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 245 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 245 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 246 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_in_place_faster_right
	step_end

RoseCourt_EventScript_Challenger::
# 254 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	lock
# 255 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	faceplayer
# 256 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_unset FLAG_PAVILION_CHALLENGE_OFFERED, RoseCourt_EventScript_Challenger_2
# 268 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	specialvar VAR_RESULT, PavilionChallenge_FindKeptPrize
# 269 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq RoseCourt_EventScript_Challenger_5
RoseCourt_EventScript_Challenger_4:
# 272 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_WhichSetsWon
# 273 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_unset FLAG_PAVILION_VISITORS_OFFERED, RoseCourt_EventScript_Challenger_12
# 279 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_3, TRUE
	goto_if_eq RoseCourt_EventScript_Challenger_19
RoseCourt_EventScript_Challenger_18:
# 281 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_3, TRUE
	goto_if_eq RoseCourt_EventScript_Challenger_14
# 283 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_4, TRUE
	goto_if_eq RoseCourt_EventScript_Challenger_15
# 286 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Challenger_Text_7
RoseCourt_EventScript_Challenger_11:
# 288 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	release
	end

RoseCourt_EventScript_Challenger_2:
# 257 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setflag FLAG_PAVILION_CHALLENGE_OFFERED
# 258 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	specialvar VAR_RESULT, PavilionChallenge_AreAllVisitorsBeaten
# 259 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq RoseCourt_EventScript_Challenger_8
# 263 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Challenger_Text_1
RoseCourt_EventScript_Challenger_7:
# 265 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	release
	end

RoseCourt_EventScript_Challenger_5:
# 270 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_KeptPrize
	goto RoseCourt_EventScript_Challenger_4

RoseCourt_EventScript_Challenger_8:
# 260 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setflag FLAG_PAVILION_VISITORS_OFFERED
# 261 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Challenger_Text_0
	goto RoseCourt_EventScript_Challenger_7

RoseCourt_EventScript_Challenger_12:
# 274 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_3, TRUE
	goto_if_eq RoseCourt_EventScript_Challenger_23
# 277 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Challenger_Text_3
	goto RoseCourt_EventScript_Challenger_11

RoseCourt_EventScript_Challenger_13:
# 280 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Challenger_Text_4
	goto RoseCourt_EventScript_Challenger_11

RoseCourt_EventScript_Challenger_14:
# 282 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Challenger_Text_5
	goto RoseCourt_EventScript_Challenger_11

RoseCourt_EventScript_Challenger_15:
# 284 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Challenger_Text_6
	goto RoseCourt_EventScript_Challenger_11

RoseCourt_EventScript_Challenger_19:
# 279 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_4, TRUE
	goto_if_eq RoseCourt_EventScript_Challenger_13
	goto RoseCourt_EventScript_Challenger_18

RoseCourt_EventScript_Challenger_23:
# 275 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Challenger_Text_2
	goto RoseCourt_EventScript_Challenger_11


RoseCourt_EventScript_WhichSetsWon::
# 294 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_0x8004, 0
# 295 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	specialvar VAR_TEMP_3, PavilionChallenge_IsSetWon
# 296 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_0x8004, 1
# 297 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	specialvar VAR_TEMP_4, PavilionChallenge_IsSetWon
	return


RoseCourt_EventScript_KeptPrize::
# 303 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	copyvar VAR_TEMP_1, VAR_0x8004
# 304 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	specialvar VAR_TEMP_5, PavilionChallenge_GetPrize
# 305 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checkitemspace VAR_TEMP_5, 1
# 306 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq RoseCourt_EventScript_KeptPrize_2
# 311 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_KeptPrize_Text_1
# 312 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_KeptPrizeGive
# 313 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_KeptPrize_Text_2
# 314 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	release
	end

RoseCourt_EventScript_KeptPrize_2:
# 307 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_KeptPrize_Text_0
# 308 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	release
	end


RoseCourt_EventScript_KeptPrizeGive::
# 320 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	giveitem VAR_TEMP_5
# 321 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	copyvar VAR_0x8004, VAR_TEMP_1
# 322 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	special PavilionChallenge_HandOverPrize
# 323 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 324 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	specialvar VAR_RESULT, PavilionChallenge_FindKeptPrize
# 325 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq RoseCourt_EventScript_KeptPrizeGive_2
# 328 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	copyvar VAR_TEMP_1, VAR_0x8004
# 329 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	specialvar VAR_TEMP_5, PavilionChallenge_GetPrize
# 330 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checkitemspace VAR_TEMP_5, 1
# 331 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq RoseCourt_EventScript_KeptPrizeGive_5
# 334 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_KeptPrizeGive
	return

RoseCourt_EventScript_KeptPrizeGive_2:
	return

RoseCourt_EventScript_KeptPrizeGive_5:
	return


RoseCourt_EventScript_ChallengeOver::
# 339 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	lockall
# 340 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_TEMP_2, 0
# 341 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	copyvar VAR_TEMP_1, VAR_PAVILION_CHALLENGE
# 342 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_PAVILION_CHALLENGE, 0
# 343 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	special HealPlayerParty
# 344 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 30
# 345 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 346 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_1, 200
	goto_if_gt RoseCourt_EventScript_ChallengeOver_2
RoseCourt_EventScript_ChallengeOver_1:
# 350 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	subvar VAR_TEMP_1, 101
# 351 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	copyvar VAR_0x8004, VAR_TEMP_1
# 352 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	specialvar VAR_RESULT, PavilionChallenge_IsBeaten
# 353 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq RoseCourt_EventScript_ChallengeOver_5
RoseCourt_EventScript_ChallengeOver_4:
# 357 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	special PavilionChallenge_SetBeaten
# 358 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	specialvar VAR_TEMP_5, PavilionChallenge_GetPrize
# 359 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_ChallengeOver_Text_2
# 360 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checkitemspace VAR_TEMP_5, 1
# 361 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq RoseCourt_EventScript_ChallengeOver_8
# 366 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	giveitem VAR_TEMP_5
# 367 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 368 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_1, 6
	goto_if_le RoseCourt_EventScript_ChallengeOver_16
# 371 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_ChallengeOver_Text_5
RoseCourt_EventScript_ChallengeOver_7:
# 375 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_WhichSetsWon
# 376 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_1, 6
	goto_if_le RoseCourt_EventScript_ChallengeOver_13
RoseCourt_EventScript_ChallengeOver_11:
# 385 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_1, 6
	goto_if_gt RoseCourt_EventScript_ChallengeOver_21
RoseCourt_EventScript_ChallengeOver_19:
# 395 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_SceneEnd
	return

RoseCourt_EventScript_ChallengeOver_2:
# 347 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_ChallengeOver_Text_0
# 348 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_SceneEnd
	goto RoseCourt_EventScript_ChallengeOver_1

RoseCourt_EventScript_ChallengeOver_5:
# 354 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_ChallengeOver_Text_1
# 355 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_SceneEnd
	goto RoseCourt_EventScript_ChallengeOver_4

RoseCourt_EventScript_ChallengeOver_8:
# 362 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	copyvar VAR_0x8004, VAR_TEMP_1
# 363 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	special PavilionChallenge_KeepPrize
# 364 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_ChallengeOver_Text_3
	goto RoseCourt_EventScript_ChallengeOver_7

RoseCourt_EventScript_ChallengeOver_12:
# 377 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_ManIsThrilled
# 378 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_4, TRUE
	goto_if_eq RoseCourt_EventScript_ChallengeOver_25
RoseCourt_EventScript_ChallengeOver_24:
# 382 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_ChallengeOver_Text_7
# 383 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_ShopkeeperComes
	goto RoseCourt_EventScript_ChallengeOver_11

RoseCourt_EventScript_ChallengeOver_13:
# 376 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_3, TRUE
	goto_if_eq RoseCourt_EventScript_ChallengeOver_12
	goto RoseCourt_EventScript_ChallengeOver_11

RoseCourt_EventScript_ChallengeOver_16:
# 369 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_ChallengeOver_Text_4
	goto RoseCourt_EventScript_ChallengeOver_7

RoseCourt_EventScript_ChallengeOver_20:
# 386 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_ManIsThrilled
# 387 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_3, TRUE
	goto_if_eq RoseCourt_EventScript_ChallengeOver_28
RoseCourt_EventScript_ChallengeOver_27:
# 391 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setflag FLAG_PAVILION_VISITORS_FIRST
# 392 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_ChallengeOver_Text_9
# 393 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_ShopkeeperComes
	goto RoseCourt_EventScript_ChallengeOver_19

RoseCourt_EventScript_ChallengeOver_21:
# 385 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_4, TRUE
	goto_if_eq RoseCourt_EventScript_ChallengeOver_20
	goto RoseCourt_EventScript_ChallengeOver_19

RoseCourt_EventScript_ChallengeOver_25:
# 379 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_ChallengeOver_Text_6
# 380 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_SceneEnd
	goto RoseCourt_EventScript_ChallengeOver_24

RoseCourt_EventScript_ChallengeOver_28:
# 388 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_ChallengeOver_Text_8
# 389 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_SceneEnd
	goto RoseCourt_EventScript_ChallengeOver_27


RoseCourt_EventScript_ManIsThrilled::
# 399 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 400 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	playse SE_PIN
# 401 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 3, Common_Movement_ExclamationMark
# 402 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 403 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 3, Common_Movement_Delay48
# 404 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
	return


RoseCourt_EventScript_ShopkeeperComes::
# 410 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_ShopkeeperComes_Text_0
# 411 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_set FLAG_PAVILION_VISITORS_FIRST, RoseCourt_EventScript_ShopkeeperComes_2
RoseCourt_EventScript_ShopkeeperComes_1:
# 414 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 416 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	fadescreen FADE_TO_BLACK
# 417 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setflag FLAG_PAVILION_SHOP_OPEN
# 418 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	clearflag FLAG_TEMP_4
# 419 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	addobject 4
# 420 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	playse SE_EXIT
# 421 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitse
# 422 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 40
# 423 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	fadescreen FADE_FROM_BLACK
# 424 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_SceneEnd
	return

RoseCourt_EventScript_ShopkeeperComes_2:
# 412 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_ShopkeeperComes_Text_1
	goto RoseCourt_EventScript_ShopkeeperComes_1


RoseCourt_EventScript_Shopkeeper::
# 428 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_questlog EventScript_ReleaseEnd
# 429 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	lock
# 430 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	faceplayer
# 431 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_set FLAG_PAVILION_SHOP_MET, RoseCourt_EventScript_Shopkeeper_2
# 434 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setflag FLAG_PAVILION_SHOP_MET
# 435 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Shopkeeper_Text_0
# 436 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	message RoseCourt_Text_ShopFirstTime
RoseCourt_EventScript_Shopkeeper_1:
# 438 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmessage
# 439 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_WhichSetsWon
# 440 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_4, TRUE
	goto_if_eq RoseCourt_EventScript_Shopkeeper_6
# 443 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	pokemart RoseCourt_PavilionShop
RoseCourt_EventScript_Shopkeeper_5:
# 445 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Shopkeeper_Text_1
# 446 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	release
	end

RoseCourt_EventScript_Shopkeeper_2:
# 432 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	message RoseCourt_Text_ShopWelcomeBack
	goto RoseCourt_EventScript_Shopkeeper_1

RoseCourt_EventScript_Shopkeeper_6:
# 441 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	pokemart RoseCourt_PavilionShopWithPrizes
	goto RoseCourt_EventScript_Shopkeeper_5


	.align 2
# 453 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_PavilionShop:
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
	.2byte ITEM_NONE

	.align 2
# 465 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_PavilionShopWithPrizes:
# 466 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_CHOICE_BAND
# 467 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_CHOICE_SPECS
# 468 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_CHOICE_SCARF
# 469 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_LIFE_ORB
# 470 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_ASSAULT_VEST
# 471 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_ROCKY_HELMET
# 472 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_BOTTLE_CAP
# 473 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_GOLD_CAP
# 474 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_FOCUS_SASH
# 475 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_EXPERT_BELT
# 476 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_SCOPE_LENS
# 477 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_LEFTOVERS
# 478 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_EVIOLITE
# 479 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_FLAME_ORB
# 480 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_TOXIC_ORB
# 481 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_BRIGHT_POWDER
# 482 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_LUCKY_EGG
	.2byte ITEM_NONE

# 485 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_CameraUp:
# 486 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 486 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 486 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
	step_end

# 489 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_PlayerUp:
# 490 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 490 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 490 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
	step_end

# 493 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_PlayerToCounter:
# 494 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_right
# 494 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_right
# 495 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_in_place_faster_up
	step_end

RoseCourt_EventScript_GymGuy::
# 499 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	lock
# 500 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	faceplayer
# 501 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_BROCK
	goto_if 0, RoseCourt_EventScript_GymGuy_7
RoseCourt_EventScript_GymGuy_5:
# 503 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_set FLAG_PAVILION_CHALLENGE_SCENE, RoseCourt_EventScript_GymGuy_3
# 519 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_GymGuy_Text_7
RoseCourt_EventScript_GymGuy_1:
# 521 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_GymGuy_Text_8, MSGBOX_YESNO
# 522 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq RoseCourt_EventScript_GymGuy_20
# 527 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_GymGuy_Text_10
RoseCourt_EventScript_GymGuy_19:
# 529 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	release
	end

RoseCourt_EventScript_GymGuy_2:
# 502 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_GymGuy_Text_0
	goto RoseCourt_EventScript_GymGuy_1

RoseCourt_EventScript_GymGuy_3:
# 504 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_WhichSetsWon
# 505 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_unset FLAG_PAVILION_CHALLENGE_OFFERED, RoseCourt_EventScript_GymGuy_23
# 507 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_3, TRUE
	goto_if_eq RoseCourt_EventScript_GymGuy_32
RoseCourt_EventScript_GymGuy_31:
# 509 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_3, TRUE
	goto_if_eq RoseCourt_EventScript_GymGuy_25
# 511 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_4, TRUE
	goto_if_eq RoseCourt_EventScript_GymGuy_26
# 513 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_set FLAG_PAVILION_VISITORS_OFFERED, RoseCourt_EventScript_GymGuy_27
# 516 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_GymGuy_Text_6
	goto RoseCourt_EventScript_GymGuy_1

RoseCourt_EventScript_GymGuy_6:
# 501 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_LT_SURGE
	goto_if 0, RoseCourt_EventScript_GymGuy_11
	goto RoseCourt_EventScript_GymGuy_5

RoseCourt_EventScript_GymGuy_7:
# 501 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_MISTY
	goto_if 0, RoseCourt_EventScript_GymGuy_6
	goto RoseCourt_EventScript_GymGuy_5

RoseCourt_EventScript_GymGuy_10:
# 501 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_KOGA
	goto_if 0, RoseCourt_EventScript_GymGuy_15
	goto RoseCourt_EventScript_GymGuy_5

RoseCourt_EventScript_GymGuy_11:
# 501 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_ERIKA
	goto_if 0, RoseCourt_EventScript_GymGuy_10
	goto RoseCourt_EventScript_GymGuy_5

RoseCourt_EventScript_GymGuy_14:
# 501 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_BLAINE
	goto_if 0, RoseCourt_EventScript_GymGuy_2
	goto RoseCourt_EventScript_GymGuy_5

RoseCourt_EventScript_GymGuy_15:
# 501 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_SABRINA
	goto_if 0, RoseCourt_EventScript_GymGuy_14
	goto RoseCourt_EventScript_GymGuy_5

RoseCourt_EventScript_GymGuy_20:
# 523 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 524 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call EventScript_OutOfCenterPartyHeal
# 525 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_GymGuy_Text_9
	goto RoseCourt_EventScript_GymGuy_19

RoseCourt_EventScript_GymGuy_23:
# 506 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_GymGuy_Text_1
	goto RoseCourt_EventScript_GymGuy_1

RoseCourt_EventScript_GymGuy_24:
# 508 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_GymGuy_Text_2
	goto RoseCourt_EventScript_GymGuy_1

RoseCourt_EventScript_GymGuy_25:
# 510 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_GymGuy_Text_3
	goto RoseCourt_EventScript_GymGuy_1

RoseCourt_EventScript_GymGuy_26:
# 512 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_GymGuy_Text_4
	goto RoseCourt_EventScript_GymGuy_1

RoseCourt_EventScript_GymGuy_27:
# 514 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_GymGuy_Text_5
	goto RoseCourt_EventScript_GymGuy_1

RoseCourt_EventScript_GymGuy_32:
# 507 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_4, TRUE
	goto_if_eq RoseCourt_EventScript_GymGuy_24
	goto RoseCourt_EventScript_GymGuy_31


RoseCourt_EventScript_PayPhone::
# 535 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_questlog EventScript_ReleaseEnd
# 536 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	special QuestLog_CutRecording
# 537 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	lockall
# 538 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_NEUTRAL
# 539 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_BROCK
	goto_if 0, RoseCourt_EventScript_PayPhone_4
RoseCourt_EventScript_PayPhone_1:
# 543 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	showmoneybox 0, 0
# 544 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	message RoseCourt_Text_PayPhone
# 545 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmessage
# 546 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneMenu
	return

RoseCourt_EventScript_PayPhone_2:
# 540 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_PayPhone_Text_0
# 541 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneExit
	goto RoseCourt_EventScript_PayPhone_1

RoseCourt_EventScript_PayPhone_3:
# 539 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_LT_SURGE
	goto_if 0, RoseCourt_EventScript_PayPhone_8
	goto RoseCourt_EventScript_PayPhone_1

RoseCourt_EventScript_PayPhone_4:
# 539 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_MISTY
	goto_if 0, RoseCourt_EventScript_PayPhone_3
	goto RoseCourt_EventScript_PayPhone_1

RoseCourt_EventScript_PayPhone_7:
# 539 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_KOGA
	goto_if 0, RoseCourt_EventScript_PayPhone_12
	goto RoseCourt_EventScript_PayPhone_1

RoseCourt_EventScript_PayPhone_8:
# 539 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_ERIKA
	goto_if 0, RoseCourt_EventScript_PayPhone_7
	goto RoseCourt_EventScript_PayPhone_1

RoseCourt_EventScript_PayPhone_11:
# 539 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_BLAINE
	goto_if 0, RoseCourt_EventScript_PayPhone_2
	goto RoseCourt_EventScript_PayPhone_1

RoseCourt_EventScript_PayPhone_12:
# 539 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_SABRINA
	goto_if 0, RoseCourt_EventScript_PayPhone_11
	goto RoseCourt_EventScript_PayPhone_1


RoseCourt_EventScript_PhoneMenu::
# 551 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PhoneMenuList
# 552 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	switch VAR_RESULT
# 553 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 0, RoseCourt_EventScript_PhoneMenu_3
# 555 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 2, RoseCourt_EventScript_PhoneMenu_4
# 557 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 1, RoseCourt_EventScript_PhoneMenu_5
RoseCourt_EventScript_PhoneMenu_1:
# 560 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneExit
	return

RoseCourt_EventScript_PhoneMenu_3:
# 554 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneLeaders
	goto RoseCourt_EventScript_PhoneMenu_1

RoseCourt_EventScript_PhoneMenu_4:
# 556 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneVisitors
	goto RoseCourt_EventScript_PhoneMenu_1

RoseCourt_EventScript_PhoneMenu_5:
# 558 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneChallenge
	goto RoseCourt_EventScript_PhoneMenu_1


RoseCourt_EventScript_PhoneChallenge::
# 565 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_unset FLAG_PAVILION_VISITORS_OFFERED, RoseCourt_EventScript_PhoneChallenge_2
RoseCourt_EventScript_PhoneChallenge_1:
# 574 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_ChallengeSetList
# 575 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_RESULT, 100
	goto_if_ge RoseCourt_EventScript_PhoneChallenge_5
RoseCourt_EventScript_PhoneChallenge_4:
# 578 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq RoseCourt_EventScript_PhoneChallenge_11
# 581 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_VisitorChallengeList
RoseCourt_EventScript_PhoneChallenge_10:
# 583 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	copyvar VAR_TEMP_1, VAR_RESULT
# 584 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_1, 100
	goto_if_ge RoseCourt_EventScript_PhoneChallenge_15
RoseCourt_EventScript_PhoneChallenge_14:
# 587 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneChallengeCall
	return

RoseCourt_EventScript_PhoneChallenge_2:
# 566 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_ChallengeList
# 567 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	copyvar VAR_TEMP_1, VAR_RESULT
# 568 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_1, 100
	goto_if_ge RoseCourt_EventScript_PhoneChallenge_8
RoseCourt_EventScript_PhoneChallenge_7:
# 571 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneChallengeCall
	goto RoseCourt_EventScript_PhoneChallenge_1

RoseCourt_EventScript_PhoneChallenge_5:
# 576 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneMenu
	goto RoseCourt_EventScript_PhoneChallenge_4

RoseCourt_EventScript_PhoneChallenge_8:
# 569 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneMenu
	goto RoseCourt_EventScript_PhoneChallenge_7

RoseCourt_EventScript_PhoneChallenge_11:
# 579 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_ChallengeList
	goto RoseCourt_EventScript_PhoneChallenge_10

RoseCourt_EventScript_PhoneChallenge_15:
# 585 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneChallenge
	goto RoseCourt_EventScript_PhoneChallenge_14


RoseCourt_EventScript_PhoneChallengeCall::
# 591 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checkmoney 50
# 592 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq RoseCourt_EventScript_PhoneChallengeCall_2
RoseCourt_EventScript_PhoneChallengeCall_1:
# 596 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	playse SE_SHOP
# 597 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	removemoney 50
# 598 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	updatemoneybox
# 599 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitse
# 600 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 20
# 601 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 602 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	hidemoneybox
# 603 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call CeladonCity_DepartmentStore_1F_EventScript_PhoneRing
# 604 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	switch VAR_TEMP_1
# 605 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 0, RoseCourt_EventScript_PhoneChallengeCall_6
# 611 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 1, RoseCourt_EventScript_PhoneChallengeCall_7
# 617 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 2, RoseCourt_EventScript_PhoneChallengeCall_8
# 623 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 3, RoseCourt_EventScript_PhoneChallengeCall_9
# 629 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 4, RoseCourt_EventScript_PhoneChallengeCall_10
# 635 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 5, RoseCourt_EventScript_PhoneChallengeCall_11
# 641 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 6, RoseCourt_EventScript_PhoneChallengeCall_12
# 647 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 7, RoseCourt_EventScript_PhoneChallengeCall_13
# 653 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 8, RoseCourt_EventScript_PhoneChallengeCall_14
# 659 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 9, RoseCourt_EventScript_PhoneChallengeCall_15
# 665 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 10, RoseCourt_EventScript_PhoneChallengeCall_16
# 671 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 11, RoseCourt_EventScript_PhoneChallengeCall_17
# 677 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 12, RoseCourt_EventScript_PhoneChallengeCall_18
# 683 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 13, RoseCourt_EventScript_PhoneChallengeCall_19
# 689 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 14, RoseCourt_EventScript_PhoneChallengeCall_20
# 695 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 15, RoseCourt_EventScript_PhoneChallengeCall_21
RoseCourt_EventScript_PhoneChallengeCall_4:
# 702 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitstate
# 703 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	releaseall
	end

RoseCourt_EventScript_PhoneChallengeCall_2:
# 593 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox CeladonCity_DepartmentStore_1F_Text_PhoneNoMoney
# 594 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneExit
	goto RoseCourt_EventScript_PhoneChallengeCall_1

RoseCourt_EventScript_PhoneChallengeCall_6:
# 606 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 607 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox PavilionChallenge_Text_BrockPhone
# 608 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_HangUp
# 609 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_PAVILION_CHALLENGE, 1
# 610 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	warp MAP_PEWTER_CITY, 28, 32
	goto RoseCourt_EventScript_PhoneChallengeCall_4

RoseCourt_EventScript_PhoneChallengeCall_7:
# 612 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 613 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox PavilionChallenge_Text_MistyPhone
# 614 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_HangUp
# 615 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_PAVILION_CHALLENGE, 2
# 616 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	warp MAP_THREE_ISLAND_BOND_BRIDGE, 36, 9
	goto RoseCourt_EventScript_PhoneChallengeCall_4

RoseCourt_EventScript_PhoneChallengeCall_8:
# 618 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 619 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox PavilionChallenge_Text_LtSurgePhone
# 620 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_HangUp
# 621 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_PAVILION_CHALLENGE, 3
# 622 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	warp MAP_POWER_PLANT, 22, 9
	goto RoseCourt_EventScript_PhoneChallengeCall_4

RoseCourt_EventScript_PhoneChallengeCall_9:
# 624 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 625 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox PavilionChallenge_Text_ErikaPhone
# 626 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_HangUp
# 627 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_PAVILION_CHALLENGE, 4
# 628 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	warp MAP_CELADON_PARK, 19, 26
	goto RoseCourt_EventScript_PhoneChallengeCall_4

RoseCourt_EventScript_PhoneChallengeCall_10:
# 630 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 631 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox PavilionChallenge_Text_KogaPhone
# 632 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_HangUp
# 633 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_PAVILION_CHALLENGE, 5
# 634 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	warp MAP_VIRIDIAN_FOREST, 18, 31
	goto RoseCourt_EventScript_PhoneChallengeCall_4

RoseCourt_EventScript_PhoneChallengeCall_11:
# 636 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 637 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox PavilionChallenge_Text_SabrinaPhone
# 638 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_HangUp
# 639 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_PAVILION_CHALLENGE, 6
# 640 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	warp MAP_POKEMON_TOWER_5F, 11, 16
	goto RoseCourt_EventScript_PhoneChallengeCall_4

RoseCourt_EventScript_PhoneChallengeCall_12:
# 642 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 643 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox PavilionChallenge_Text_BlainePhone
# 644 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_HangUp
# 645 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_PAVILION_CHALLENGE, 7
# 646 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	warp MAP_CINNABAR_VOLCANO_CRATER, 9, 6
	goto RoseCourt_EventScript_PhoneChallengeCall_4

RoseCourt_EventScript_PhoneChallengeCall_13:
# 648 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 649 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox PavilionChallenge_Text_JaninePhone
# 650 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_HangUp
# 651 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_PAVILION_CHALLENGE, 8
# 652 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	warp MAP_FUCHSIA_CITY_GYM, 5, 2
	goto RoseCourt_EventScript_PhoneChallengeCall_4

RoseCourt_EventScript_PhoneChallengeCall_14:
# 654 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 655 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox PavilionChallenge_Text_ClairPhone
# 656 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_HangUp
# 657 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_PAVILION_CHALLENGE, 9
# 658 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	warp MAP_FOUR_ISLAND_ICEFALL_CAVE_ENTRANCE, 15, 28
	goto RoseCourt_EventScript_PhoneChallengeCall_4

RoseCourt_EventScript_PhoneChallengeCall_15:
# 660 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 661 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox PavilionChallenge_Text_BrawlyPhone
# 662 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_HangUp
# 663 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_PAVILION_CHALLENGE, 10
# 664 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	warp MAP_ROUTE20, 21, 8
	goto RoseCourt_EventScript_PhoneChallengeCall_4

RoseCourt_EventScript_PhoneChallengeCall_16:
# 666 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 667 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox PavilionChallenge_Text_StevenPhone
# 668 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_HangUp
# 669 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_PAVILION_CHALLENGE, 11
# 670 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	warp MAP_SIX_ISLAND_DOTTED_HOLE_1F, 6, 4
	goto RoseCourt_EventScript_PhoneChallengeCall_4

RoseCourt_EventScript_PhoneChallengeCall_17:
# 672 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 673 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox PavilionChallenge_Text_BrendanPhone
# 674 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_HangUp
# 675 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_PAVILION_CHALLENGE, 12
# 676 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	warp MAP_VERMILION_SEAPATH, 14, 21
	goto RoseCourt_EventScript_PhoneChallengeCall_4

RoseCourt_EventScript_PhoneChallengeCall_18:
# 678 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 679 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox PavilionChallenge_Text_MayPhone
# 680 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_HangUp
# 681 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_PAVILION_CHALLENGE, 13
# 682 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	warp MAP_ONE_ISLAND_KINDLE_ROAD_EMBER_SPA, 11, 8
	goto RoseCourt_EventScript_PhoneChallengeCall_4

RoseCourt_EventScript_PhoneChallengeCall_19:
# 684 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 685 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox PavilionChallenge_Text_BugsyPhone
# 686 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_HangUp
# 687 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_PAVILION_CHALLENGE, 14
# 688 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	warp MAP_THREE_ISLAND_BERRY_FOREST, 11, 23
	goto RoseCourt_EventScript_PhoneChallengeCall_4

RoseCourt_EventScript_PhoneChallengeCall_20:
# 690 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 691 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox PavilionChallenge_Text_PhoebePhone
# 692 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_HangUp
# 693 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_PAVILION_CHALLENGE, 15
# 694 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	warp MAP_POKEMON_MANSION_3F, 10, 6
	goto RoseCourt_EventScript_PhoneChallengeCall_4

RoseCourt_EventScript_PhoneChallengeCall_21:
# 696 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 697 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox PavilionChallenge_Text_KarenPhone
# 698 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_HangUp
# 699 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_PAVILION_CHALLENGE, 16
# 700 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	warp MAP_INDIGO_PLATEAU_EXTERIOR, 11, 12
	goto RoseCourt_EventScript_PhoneChallengeCall_4


RoseCourt_EventScript_HangUp::
# 708 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 709 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	playse SE_CLICK
# 710 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitse
# 711 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_DEFAULT
	return


RoseCourt_EventScript_PhoneVisitors::
# 716 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_VisitorNumbers
# 717 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneCall
	return


RoseCourt_EventScript_PhoneLeaders::
# 721 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PhoneNumbers
# 722 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneCall
	return


RoseCourt_EventScript_PhoneCall::
# 727 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	copyvar VAR_TEMP_1, VAR_RESULT
# 728 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_1, 100
	goto_if_ge RoseCourt_EventScript_PhoneCall_2
RoseCourt_EventScript_PhoneCall_1:
# 731 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checkmoney 50
# 732 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq RoseCourt_EventScript_PhoneCall_5
RoseCourt_EventScript_PhoneCall_4:
# 736 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	playse SE_SHOP
# 737 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	removemoney 50
# 738 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	updatemoneybox
# 739 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitse
# 740 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 20
# 741 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 742 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	hidemoneybox
# 743 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call CeladonCity_DepartmentStore_1F_EventScript_PhoneRing
# 744 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	switch VAR_TEMP_1
# 745 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 0, RoseCourt_EventScript_PhoneCall_9
# 747 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 1, RoseCourt_EventScript_PhoneCall_10
# 749 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 2, RoseCourt_EventScript_PhoneCall_11
# 751 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 3, RoseCourt_EventScript_PhoneCall_12
# 753 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 4, RoseCourt_EventScript_PhoneCall_13
# 755 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 5, RoseCourt_EventScript_PhoneCall_14
# 757 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 6, RoseCourt_EventScript_PhoneCall_15
# 759 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 7, RoseCourt_EventScript_PhoneCall_16
# 761 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 8, RoseCourt_EventScript_PhoneCall_17
# 763 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 9, RoseCourt_EventScript_PhoneCall_18
# 765 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 10, RoseCourt_EventScript_PhoneCall_19
# 767 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 11, RoseCourt_EventScript_PhoneCall_20
# 769 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 12, RoseCourt_EventScript_PhoneCall_21
# 771 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 13, RoseCourt_EventScript_PhoneCall_22
# 773 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 14, RoseCourt_EventScript_PhoneCall_23
# 775 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 15, RoseCourt_EventScript_PhoneCall_24
RoseCourt_EventScript_PhoneCall_7:
# 778 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneExit
	return

RoseCourt_EventScript_PhoneCall_2:
# 729 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneMenu
	goto RoseCourt_EventScript_PhoneCall_1

RoseCourt_EventScript_PhoneCall_5:
# 733 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox CeladonCity_DepartmentStore_1F_Text_PhoneNoMoney
# 734 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneExit
	goto RoseCourt_EventScript_PhoneCall_4

RoseCourt_EventScript_PhoneCall_9:
# 746 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Brock
	goto RoseCourt_EventScript_PhoneCall_7

RoseCourt_EventScript_PhoneCall_10:
# 748 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Misty
	goto RoseCourt_EventScript_PhoneCall_7

RoseCourt_EventScript_PhoneCall_11:
# 750 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LtSurge
	goto RoseCourt_EventScript_PhoneCall_7

RoseCourt_EventScript_PhoneCall_12:
# 752 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Erika
	goto RoseCourt_EventScript_PhoneCall_7

RoseCourt_EventScript_PhoneCall_13:
# 754 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Koga
	goto RoseCourt_EventScript_PhoneCall_7

RoseCourt_EventScript_PhoneCall_14:
# 756 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Sabrina
	goto RoseCourt_EventScript_PhoneCall_7

RoseCourt_EventScript_PhoneCall_15:
# 758 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Blaine
	goto RoseCourt_EventScript_PhoneCall_7

RoseCourt_EventScript_PhoneCall_16:
# 760 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Janine
	goto RoseCourt_EventScript_PhoneCall_7

RoseCourt_EventScript_PhoneCall_17:
# 762 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Clair
	goto RoseCourt_EventScript_PhoneCall_7

RoseCourt_EventScript_PhoneCall_18:
# 764 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Brawly
	goto RoseCourt_EventScript_PhoneCall_7

RoseCourt_EventScript_PhoneCall_19:
# 766 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Steven
	goto RoseCourt_EventScript_PhoneCall_7

RoseCourt_EventScript_PhoneCall_20:
# 768 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Brendan
	goto RoseCourt_EventScript_PhoneCall_7

RoseCourt_EventScript_PhoneCall_21:
# 770 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_May
	goto RoseCourt_EventScript_PhoneCall_7

RoseCourt_EventScript_PhoneCall_22:
# 772 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Bugsy
	goto RoseCourt_EventScript_PhoneCall_7

RoseCourt_EventScript_PhoneCall_23:
# 774 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Phoebe
	goto RoseCourt_EventScript_PhoneCall_7

RoseCourt_EventScript_PhoneCall_24:
# 776 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Karen
	goto RoseCourt_EventScript_PhoneCall_7


RoseCourt_EventScript_PhoneExit::
# 786 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 787 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	hidemoneybox
# 788 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_DEFAULT
# 789 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	releaseall
	end


# 796 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 797 "data/maps/CeladonPark_RoseCottage/scripts.pory"
@ the same numbers as the constants above
# 798 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_BROCK, 0
# 799 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_MISTY, 1
# 800 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_LT_SURGE, 2
# 801 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_ERIKA, 3
# 802 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_KOGA, 4
# 803 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_SABRINA, 5
# 804 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_BLAINE, 6
# 805 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_JANINE, 7
# 806 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_CLAIR, 8
# 807 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_BRAWLY, 9
# 808 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_STEVEN, 10
# 809 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_BRENDAN, 11
# 810 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_MAY, 12
# 811 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_BUGSY, 13
# 812 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_PHOEBE, 14
# 813 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_KAREN, 15
# 814 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_HANG_UP, 100
# 815 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 816 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PhoneMenuList::
# 817 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneLeaders, 0
# 818 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_TryPushVisitors
# 819 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_TryPushChallenge
# 820 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush CeladonCity_DepartmentStore_1F_Text_PhoneHangUp, ROSE_COURT_HANG_UP
# 821 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultistack 28, 0, FALSE, 6, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 822 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 823 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 824 "data/maps/CeladonPark_RoseCottage/scripts.pory"
@ VISITORS: after the scene for all seven numbers (owner), once one of them is beaten
# 825 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_TryPushVisitors::
# 826 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_unset FLAG_PAVILION_CHALLENGE_SCENE, RoseCourt_EventScript_NoVisitors
# 827 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_defeated TRAINER_KUNOICHI_JANINE, RoseCourt_EventScript_PushVisitors
# 828 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_defeated TRAINER_LANCE_AND_CLAIR, RoseCourt_EventScript_PushVisitors
# 829 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_defeated TRAINER_LEADER_BRAWLY, RoseCourt_EventScript_PushVisitors
# 830 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_defeated TRAINER_CHAMPION_STEVEN, RoseCourt_EventScript_PushVisitors
# 831 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_ge VAR_BRENDAN_SCENE, 2, RoseCourt_EventScript_PushVisitors
# 832 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_ge VAR_MAY_SCENE, 2, RoseCourt_EventScript_PushVisitors
# 833 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_defeated TRAINER_LEADER_BUGSY, RoseCourt_EventScript_PushVisitors
# 834 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_defeated TRAINER_ELITE_FOUR_PHOEBE, RoseCourt_EventScript_PushVisitors
# 835 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_defeated TRAINER_ELITE_FOUR_KAREN, RoseCourt_EventScript_PushVisitors
# 836 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_NoVisitors::
# 837 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 838 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 839 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushVisitors::
# 840 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneVisitors, 2
# 841 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 842 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 843 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_VisitorNumbers::
# 844 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_KUNOICHI_JANINE, RoseCourt_EventScript_PushJanine
# 845 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_LANCE_AND_CLAIR, RoseCourt_EventScript_PushClair
# 846 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_LEADER_BRAWLY, RoseCourt_EventScript_PushBrawly
# 847 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_CHAMPION_STEVEN, RoseCourt_EventScript_PushSteven
# 848 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_ge VAR_BRENDAN_SCENE, 2, RoseCourt_EventScript_PushBrendan
# 849 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_ge VAR_MAY_SCENE, 2, RoseCourt_EventScript_PushMay
# 850 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_LEADER_BUGSY, RoseCourt_EventScript_PushBugsy
# 851 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_ELITE_FOUR_PHOEBE, RoseCourt_EventScript_PushPhoebe
# 852 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_ELITE_FOUR_KAREN, RoseCourt_EventScript_PushKaren
# 853 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneBack, ROSE_COURT_HANG_UP
# 854 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultistack 28, 0, FALSE, 6, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 855 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 856 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 857 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushJanine::
# 858 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneJanine, ROSE_COURT_JANINE
# 859 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 860 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 861 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushClair::
# 862 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneClair, ROSE_COURT_CLAIR
# 863 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 864 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 865 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushBrawly::
# 866 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneBrawly, ROSE_COURT_BRAWLY
# 867 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 868 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 869 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushSteven::
# 870 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneSteven, ROSE_COURT_STEVEN
# 871 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 872 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 873 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushBrendan::
# 874 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneBrendan, ROSE_COURT_BRENDAN
# 875 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 876 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 877 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushMay::
# 878 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneMay, ROSE_COURT_MAY
# 879 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 880 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 881 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushBugsy::
# 882 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneBugsy, ROSE_COURT_BUGSY
# 883 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 884 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 885 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushPhoebe::
# 886 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhonePhoebe, ROSE_COURT_PHOEBE
# 887 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 888 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 889 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushKaren::
# 890 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneKaren, ROSE_COURT_KAREN
# 891 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 892 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 893 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_TryPushChallenge::
# 894 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_set FLAG_PAVILION_CHALLENGE_OFFERED, RoseCourt_EventScript_PushChallenge
# 895 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 896 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 897 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushChallenge::
# 898 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneChallenge, 1
# 899 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 900 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 901 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_ChallengeList::
# 902 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PushBrock
# 903 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PushMisty
# 904 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PushLtSurge
# 905 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PushErika
# 906 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PushKoga
# 907 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PushSabrina
# 908 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PushBlaine
# 909 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneBack, ROSE_COURT_HANG_UP
# 910 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultistack 28, 0, FALSE, 6, FALSE, 0, DYN_MULTICHOICE_CB_PAVILION
# 911 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 912 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 913 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_ChallengeSetList::
# 914 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneLeaders, 0
# 915 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneVisitors, 2
# 916 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneBack, ROSE_COURT_HANG_UP
# 917 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultistack 28, 0, FALSE, 6, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 918 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 919 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 920 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_VisitorChallengeList::
# 921 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PushJanine
# 922 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PushClair
# 923 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PushBrawly
# 924 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PushSteven
# 925 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PushBrendan
# 926 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PushMay
# 927 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PushBugsy
# 928 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PushPhoebe
# 929 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PushKaren
# 930 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneBack, ROSE_COURT_HANG_UP
# 931 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultistack 28, 0, FALSE, 6, FALSE, 0, DYN_MULTICHOICE_CB_PAVILION
# 932 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 933 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 934 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PhoneNumbers::
# 935 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_GYM_CHALLENGE_BROCK, RoseCourt_EventScript_PushBrock
# 936 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_GYM_CHALLENGE_MISTY, RoseCourt_EventScript_PushMisty
# 937 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_GYM_CHALLENGE_LT_SURGE, RoseCourt_EventScript_PushLtSurge
# 938 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_GYM_CHALLENGE_ERIKA, RoseCourt_EventScript_PushErika
# 939 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_GYM_CHALLENGE_KOGA, RoseCourt_EventScript_PushKoga
# 940 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_GYM_CHALLENGE_SABRINA, RoseCourt_EventScript_PushSabrina
# 941 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_GYM_CHALLENGE_BLAINE, RoseCourt_EventScript_PushBlaine
# 942 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneBack, ROSE_COURT_HANG_UP
# 943 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultistack 28, 0, FALSE, 6, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 944 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 945 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 946 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushBrock::
# 947 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneBrock, ROSE_COURT_BROCK
# 948 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 949 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 950 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushMisty::
# 951 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneMisty, ROSE_COURT_MISTY
# 952 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 953 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 954 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushLtSurge::
# 955 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneLtSurge, ROSE_COURT_LT_SURGE
# 956 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 957 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 958 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushErika::
# 959 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneErika, ROSE_COURT_ERIKA
# 960 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 961 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 962 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushKoga::
# 963 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneKoga, ROSE_COURT_KOGA
# 964 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 965 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 966 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushSabrina::
# 967 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneSabrina, ROSE_COURT_SABRINA
# 968 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 969 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 970 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushBlaine::
# 971 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneBlaine, ROSE_COURT_BLAINE
# 972 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return

RoseCourt_EventScript_Brock::
# 1011 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1012 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Brock_Text_0
# 1013 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_BROCK
# 1014 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 1015 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1016 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Brock_Text_1
# 1017 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1018 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 1019 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_GYM_CHALLENGE_BROCK, 2, RoseCourt_Text_BrockDefeat
# 1020 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1021 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Brock_Text_2
# 1022 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_Misty::
# 1032 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1033 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Misty_Text_0
# 1034 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_MISTY
# 1035 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 1036 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1037 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Misty_Text_1
# 1038 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1039 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 1040 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_GYM_CHALLENGE_MISTY, 2, RoseCourt_Text_MistyDefeat
# 1041 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1042 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Misty_Text_2
# 1043 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_LtSurge::
# 1053 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1054 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_LtSurge_Text_0
# 1055 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_LT_SURGE
# 1056 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 1057 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1058 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_LtSurge_Text_1
# 1059 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1060 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 1061 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_GYM_CHALLENGE_LT_SURGE, 2, RoseCourt_Text_LtSurgeDefeat
# 1062 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1063 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_LtSurge_Text_2
# 1064 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_Erika::
# 1074 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1075 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Erika_Text_0
# 1076 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_ERIKA
# 1077 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 1078 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1079 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Erika_Text_1
# 1080 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1081 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 1082 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_GYM_CHALLENGE_ERIKA, 2, RoseCourt_Text_ErikaDefeat
# 1083 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1084 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Erika_Text_2
# 1085 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_Koga::
# 1095 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1096 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Koga_Text_0
# 1097 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_KOGA
# 1098 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 1099 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1100 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Koga_Text_1
# 1101 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1102 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 1103 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_GYM_CHALLENGE_KOGA, 2, RoseCourt_Text_KogaDefeat
# 1104 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1105 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Koga_Text_2
# 1106 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_Sabrina::
# 1116 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1117 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Sabrina_Text_0
# 1118 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_SABRINA
# 1119 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 1120 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1121 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Sabrina_Text_1
# 1122 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1123 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 1124 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_GYM_CHALLENGE_SABRINA, 2, RoseCourt_Text_SabrinaDefeat
# 1125 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1126 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Sabrina_Text_2
# 1127 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_Blaine::
# 1137 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1138 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Blaine_Text_0
# 1139 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_BLAINE
# 1140 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 1141 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1142 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Blaine_Text_1
# 1143 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1144 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 1145 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_GYM_CHALLENGE_BLAINE, 2, RoseCourt_Text_BlaineDefeat
# 1146 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1147 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Blaine_Text_2
# 1148 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_Janine::
# 1171 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1172 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Janine_Text_0
# 1173 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_JANINE
# 1174 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 1175 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1176 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Janine_Text_1
# 1177 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1178 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 1179 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_VISITOR_JANINE, 2, RoseCourt_Text_JanineDefeat
# 1180 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1181 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Janine_Text_2
# 1182 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_Clair::
# 1192 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1193 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Clair_Text_0
# 1194 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_CLAIR
# 1195 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 1196 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1197 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Clair_Text_1
# 1198 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1199 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 1200 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_VISITOR_CLAIR, 2, RoseCourt_Text_ClairDefeat
# 1201 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1202 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Clair_Text_2
# 1203 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_Brawly::
# 1213 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1214 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Brawly_Text_0
# 1215 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_BRAWLY
# 1216 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 1217 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1218 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Brawly_Text_1
# 1219 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1220 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 1221 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_VISITOR_BRAWLY, 2, RoseCourt_Text_BrawlyDefeat
# 1222 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1223 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Brawly_Text_2
# 1224 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_Steven::
# 1234 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1235 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Steven_Text_0
# 1236 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_STEVEN
# 1237 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 1238 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1239 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Steven_Text_1
# 1240 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1241 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 1242 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_VISITOR_STEVEN, 2, RoseCourt_Text_StevenDefeat
# 1243 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1244 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Steven_Text_2
# 1245 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_Brendan::
# 1255 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1256 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Brendan_Text_0
# 1257 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_BRENDAN_EMERALD
# 1258 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 1259 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1260 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Brendan_Text_1
# 1261 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1262 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 1263 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_BIRCH_STARTER, 3
	goto_if_eq RoseCourt_EventScript_Brendan_2
# 1265 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_BIRCH_STARTER, 4
	goto_if_eq RoseCourt_EventScript_Brendan_3
# 1268 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_VISITOR_BRENDAN, 2, RoseCourt_Text_BrendanDefeat
RoseCourt_EventScript_Brendan_1:
# 1270 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1271 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Brendan_Text_2
# 1272 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return

RoseCourt_EventScript_Brendan_2:
# 1264 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_VISITOR_BRENDAN_2, 2, RoseCourt_Text_BrendanDefeat
	goto RoseCourt_EventScript_Brendan_1

RoseCourt_EventScript_Brendan_3:
# 1266 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_VISITOR_BRENDAN_3, 2, RoseCourt_Text_BrendanDefeat
	goto RoseCourt_EventScript_Brendan_1


RoseCourt_EventScript_May::
# 1282 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1283 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_May_Text_0
# 1285 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_MAY_GREEN_SLOT
# 1286 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 1287 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1288 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_May_Text_1
# 1289 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1290 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 1291 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_BIRCH_STARTER, 3
	goto_if_eq RoseCourt_EventScript_May_2
# 1293 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_BIRCH_STARTER, 4
	goto_if_eq RoseCourt_EventScript_May_3
# 1296 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_VISITOR_MAY, 2, RoseCourt_Text_MayDefeat
RoseCourt_EventScript_May_1:
# 1298 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1299 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_May_Text_2
# 1300 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return

RoseCourt_EventScript_May_2:
# 1292 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_VISITOR_MAY_2, 2, RoseCourt_Text_MayDefeat
	goto RoseCourt_EventScript_May_1

RoseCourt_EventScript_May_3:
# 1294 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_VISITOR_MAY_3, 2, RoseCourt_Text_MayDefeat
	goto RoseCourt_EventScript_May_1


RoseCourt_EventScript_Bugsy::
# 1310 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1311 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Bugsy_Text_0
# 1312 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_BUGSY
# 1313 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 1314 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1315 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Bugsy_Text_1
# 1316 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1317 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 1318 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_VISITOR_BUGSY, 2, RoseCourt_Text_BugsyDefeat
# 1319 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 1320 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Bugsy_Text_2
# 1321 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_Phoebe::
# 1331 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1332 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Phoebe_Text_0
# 1333 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_PHOEBE
# 1334 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 1335 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1336 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Phoebe_Text_1
# 1337 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1338 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 1339 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_VISITOR_PHOEBE, 2, RoseCourt_Text_PhoebeDefeat
# 1340 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1341 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Phoebe_Text_2
# 1342 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_Karen::
# 1352 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1353 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Karen_Text_0
# 1354 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_KAREN
# 1355 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 1356 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1357 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Karen_Text_1
# 1358 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1359 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 1360 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_VISITOR_KAREN, 2, RoseCourt_Text_KarenDefeat
# 1361 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 1362 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Karen_Text_2
# 1363 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_LeaderArrives::
# 1375 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1376 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	playse SE_CLICK
# 1377 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitse
# 1378 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	fadescreen FADE_TO_BLACK
# 1379 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, RoseCourt_Movement_PlayerToCourt
# 1380 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_NEUTRAL
# 1381 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_LeaderArrives_Text_0
# 1382 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1383 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 1385 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	special SpawnCameraObject
# 1386 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, RoseCourt_Movement_CameraToCourt
# 1387 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement OBJ_EVENT_ID_CAMERA
# 1388 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 20
# 1389 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	fadescreen FADE_FROM_BLACK
# 1390 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 30
# 1391 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	clearflag FLAG_TEMP_2
# 1392 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	playse SE_EXIT
# 1393 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	addobject 2
# 1394 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 2, RoseCourt_Movement_LeaderIn
# 1395 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 1396 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 15
	return


RoseCourt_EventScript_StepUp::
# 1401 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	special Overworld_FadeOutMapMusic
# 1402 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 20
# 1403 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, RoseCourt_Movement_StepUp
# 1404 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 2, RoseCourt_Movement_StepDown
# 1406 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, RoseCourt_Movement_StepDown
# 1407 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 1408 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 2
# 1409 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement OBJ_EVENT_ID_CAMERA
# 1410 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	special RemoveCameraObject
# 1411 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 20
	return


RoseCourt_EventScript_LeaderLeaves::
# 1416 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1417 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 2, RoseCourt_Movement_LeaderOut
# 1418 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 1419 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	playse SE_EXIT
# 1420 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	removeobject 2
# 1421 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 20
# 1422 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_DEFAULT
# 1423 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	releaseall
	end


# 1427 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_PlayerToCourt:
# 1428 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_down
# 1428 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_down
# 1428 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_down
# 1428 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_down
# 1428 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_down
# 1428 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_down
# 1429 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_left
# 1429 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_left
# 1429 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_left
# 1429 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_left
# 1429 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_left
# 1430 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	face_up
	step_end

# 1433 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_LeaderIn:
# 1434 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay_16
# 1435 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 1436 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_left
# 1436 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_left
# 1436 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_left
# 1437 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 1437 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 1437 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 1437 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 1437 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 1438 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_left
# 1438 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_left
# 1438 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_left
# 1438 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_left
# 1439 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_in_place_faster_down
	step_end

# 1442 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_CameraToCourt:
# 1443 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_up
# 1443 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_up
	step_end

# 1446 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_StepUp:
# 1447 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
	step_end

# 1450 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_StepDown:
# 1451 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_down
	step_end

# 1455 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_LeaderOut:
# 1456 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_right
# 1456 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_right
# 1456 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_right
# 1456 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_right
# 1457 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_down
# 1457 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_down
# 1457 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_down
# 1457 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_down
# 1458 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_right
# 1458 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_right
# 1458 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_right
# 1459 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_down
# 1460 "data/maps/CeladonPark_RoseCottage/scripts.pory"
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
	.string "off their numbers for a battle!$"

RoseCourt_EventScript_AllNumbers_Text_2:
# 148 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "And you've beaten all nine of our\n"
	.string "VISITORS, too?! Champ, is there\l"
	.string "anyone left?!$"

RoseCourt_EventScript_AllNumbers_Text_3:
# 150 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "We're so busy, we even have a new\n"
	.string "receptionist!$"

RoseCourt_EventScript_WelcomeAllNumbers_Text_0:
# 163 "data/maps/CeladonPark_RoseCottage/scripts.pory"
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
# 170 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hold on. You already have all\n"
	.string "seven?!\p"
	.string "I had a whole speech ready! There\n"
	.string "were hand gestures!\p"
	.string "Well, that saves us some time. Just\n"
	.string "ring them up on that pay phone,\l"
	.string "and they'll come running!$"

RoseCourt_EventScript_WelcomeAllNumbers_Text_2:
# 175 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Other strong TRAINERS have been\n"
	.string "dropping off their numbers, too!$"

RoseCourt_EventScript_WelcomeAllNumbers_Text_3:
# 177 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Talk to me anytime you want your\n"
	.string "POKéMON patched up. It's on the\l"
	.string "house!\p"
	.string "Oh, and that's our new receptionist\n"
	.string "over there.$"

RoseCourt_EventScript_NewReceptionist_Text_0:
# 189 "data/maps/CeladonPark_RoseCottage/scripts.pory"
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
# 192 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "RECEPTIONIST: Mwah hah hah hah!$"

RoseCourt_EventScript_NewReceptionist_Text_2:
# 200 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "GYM GUY: There it is again! He's\n"
	.string "been at it all morning!\p"
	.string "Go and see what he wants, will you?\n"
	.string "You've got a whole counter\l"
	.string "between you and him. I'm stuck on\l"
	.string "this side!$"

RoseCourt_EventScript_VisitorsJoin_Text_0:
# 225 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "CHAMPION! Over here!$"

RoseCourt_EventScript_Challenger_Text_0:
# 261 "data/maps/CeladonPark_RoseCottage/scripts.pory"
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
# 263 "data/maps/CeladonPark_RoseCottage/scripts.pory"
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
# 275 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "You've beaten all seven of my\n"
	.string "challenges, CHAMPION, and the\l"
	.string "LEADERS still want more!\p"
	.string "Pick CHALLENGE on that pay phone\n"
	.string "whenever you feel like another go.$"

RoseCourt_EventScript_Challenger_Text_3:
# 277 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Ready for a challenge? Pick\n"
	.string "CHALLENGE on that pay phone, and\l"
	.string "a LEADER will tell you where to\l"
	.string "meet.\p"
	.string "Level 50, six against six, and no\n"
	.string "items from your BAG. Good luck!$"

RoseCourt_EventScript_Challenger_Text_4:
# 280 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "You've beaten every challenge I\n"
	.string "have, CHAMPION, and they all\l"
	.string "still want more!\p"
	.string "Pick CHALLENGE on that pay phone\n"
	.string "whenever you feel like another go.$"

RoseCourt_EventScript_Challenger_Text_5:
# 282 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "You've beaten all seven LEADERS,\n"
	.string "CHAMPION. Now it's the VISITORS'\l"
	.string "turn!\p"
	.string "Pick CHALLENGE on that pay phone.\n"
	.string "Level 50, six against six, and no\l"
	.string "items from your BAG. Good luck!$"

RoseCourt_EventScript_Challenger_Text_6:
# 284 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "You've beaten all nine VISITORS,\n"
	.string "CHAMPION. Now it's the LEADERS'\l"
	.string "turn!\p"
	.string "Pick CHALLENGE on that pay phone.\n"
	.string "Level 50, six against six, and no\l"
	.string "items from your BAG. Good luck!$"

RoseCourt_EventScript_Challenger_Text_7:
# 286 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Ready for a challenge? LEADERS or\n"
	.string "VISITORS, the choice is yours.\l"
	.string "Just pick CHALLENGE on that pay\l"
	.string "phone!\p"
	.string "Level 50, six against six, and no\n"
	.string "items from your BAG. Good luck!$"

RoseCourt_EventScript_KeptPrize_Text_0:
# 307 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Your BAG is still full! Don't worry.\n"
	.string "Your prize isn't going anywhere.$"

RoseCourt_EventScript_KeptPrize_Text_1:
# 311 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "There you are! I still have a prize\n"
	.string "for you.$"

RoseCourt_EventScript_KeptPrize_Text_2:
# 313 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "You earned it. Use it well.$"

RoseCourt_EventScript_ChallengeOver_Text_0:
# 347 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Tough, wasn't it? That's what makes\n"
	.string "it a challenge!\p"
	.string "Your POKéMON are all patched up,\n"
	.string "so try again whenever you're ready.$"

RoseCourt_EventScript_ChallengeOver_Text_1:
# 354 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Another win! I have no more prizes\n"
	.string "for that one, but what a battle it\l"
	.string "must have been.$"

RoseCourt_EventScript_ChallengeOver_Text_2:
# 359 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "You won! I knew that would be a\n"
	.string "good one.\p"
	.string "A deal is a deal. Here is your\n"
	.string "prize.$"

RoseCourt_EventScript_ChallengeOver_Text_3:
# 364 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Oh, your BAG is full! I'll hold on\n"
	.string "to it for you. Make some room,\l"
	.string "then come and see me.$"

RoseCourt_EventScript_ChallengeOver_Text_4:
# 369 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "It brings out everything a POKéMON\n"
	.string "has to give. Use it well.$"

RoseCourt_EventScript_ChallengeOver_Text_5:
# 371 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "You won't find many of those. Use it\n"
	.string "well.$"

RoseCourt_EventScript_ChallengeOver_Text_6:
# 379 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "All seven! And all nine VISITORS\n"
	.string "before them! That's every\l"
	.string "challenge I have!\p"
	.string "I didn't think anyone would ever do\n"
	.string "it. I've never been so happy to\l"
	.string "be wrong.\p"
	.string "If you ever want another go,\n"
	.string "they're all just a phone call away.$"

RoseCourt_EventScript_ChallengeOver_Text_7:
# 382 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "All seven! I made those challenges\n"
	.string "as tough as I could, and you\l"
	.string "beat every one of them. I\l"
	.string "couldn't be happier!$"

RoseCourt_EventScript_ChallengeOver_Text_8:
# 388 "data/maps/CeladonPark_RoseCottage/scripts.pory"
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
# 392 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "All nine! They came from all over\n"
	.string "to beat you, and you won every\l"
	.string "single time. I couldn't be happier!$"

RoseCourt_EventScript_ShopkeeperComes_Text_0:
# 410 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Now, a promise is a promise. A\n"
	.string "colleague of mine deals in rare\l"
	.string "and powerful items.\p"
	.string "She only sells to the very best,\n"
	.string "and that would be you.$"

RoseCourt_EventScript_ShopkeeperComes_Text_1:
# 412 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "She'll even sell you the same items\n"
	.string "you won from the VISITORS.$"

RoseCourt_EventScript_Shopkeeper_Text_0:
# 435 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Welcome, CHAMPION! I deal in rare\n"
	.string "and powerful items, the kind that\l"
	.string "can turn a battle around.\p"
	.string "I don't sell to just anyone, but\n"
	.string "you've more than proven yourself.$"

RoseCourt_EventScript_Shopkeeper_Text_1:
# 445 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Come back anytime. The strongest\n"
	.string "TRAINERS always do!$"

RoseCourt_EventScript_GymGuy_Text_0:
# 502 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Yo, CHAMPION! No numbers to call\n"
	.string "yet?\p"
	.string "There are powerful TRAINERS out\n"
	.string "there all over KANTO. Beat one,\l"
	.string "and you'll get their number!$"

RoseCourt_EventScript_GymGuy_Text_1:
# 506 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Yo, CHAMPION! Have you talked to\n"
	.string "that receptionist yet? He keeps\l"
	.string "looking over here. Please, go and\l"
	.string "see what he wants!$"

RoseCourt_EventScript_GymGuy_Text_2:
# 508 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Yo, CHAMPION! You won every last\n"
	.string "special challenge! LEADERS,\l"
	.string "VISITORS, all of them!\p"
	.string "I've seen a lot of TRAINERS in my\n"
	.string "time, and I've never seen anything\l"
	.string "like it!\p"
	.string "They'd all love another go, so pick\n"
	.string "up that phone anytime!$"

RoseCourt_EventScript_GymGuy_Text_3:
# 510 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Yo, CHAMPION! You won all seven of\n"
	.string "the LEADERS' special challenges!\l"
	.string "What a run!\p"
	.string "The LEADERS can't stop talking\n"
	.string "about those battles. They'd love\l"
	.string "another go, so pick up that phone\l"
	.string "anytime!$"

RoseCourt_EventScript_GymGuy_Text_4:
# 512 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Yo, CHAMPION! You won all nine of\n"
	.string "the VISITORS' special challenges!\l"
	.string "What a run!\p"
	.string "They came a long way for those\n"
	.string "battles, and they'd love another\l"
	.string "go. Pick up that phone anytime!$"

RoseCourt_EventScript_GymGuy_Text_5:
# 514 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Yo, CHAMPION! Welcome back to the\n"
	.string "BATTLE PAVILION!\p"
	.string "Having fun? LEADERS, VISITORS,\n"
	.string "special challenges… Whoever you\l"
	.string "call, you're in for a great battle!$"

RoseCourt_EventScript_GymGuy_Text_6:
# 516 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Yo, CHAMPION! Welcome back to the\n"
	.string "BATTLE PAVILION!\p"
	.string "Having fun? Call up a LEADER for a\n"
	.string "rematch, or take on a special\l"
	.string "challenge. Either way, you're in\l"
	.string "for a great battle!$"

RoseCourt_EventScript_GymGuy_Text_7:
# 519 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Yo, CHAMPION! Welcome back to the\n"
	.string "BATTLE PAVILION!\p"
	.string "Feel like a rematch? Just pick up\n"
	.string "that pay phone and call someone!$"

RoseCourt_EventScript_GymGuy_Text_8:
# 521 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Want me to patch up your POKéMON\n"
	.string "first? It's on the house!$"

RoseCourt_EventScript_GymGuy_Text_9:
# 525 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "There! Good as new!\p"
	.string "Now get out there and show them\n"
	.string "what a CHAMPION can do!$"

RoseCourt_EventScript_GymGuy_Text_10:
# 527 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "All right! I'll be right here if you\n"
	.string "need me.$"

RoseCourt_EventScript_PayPhone_Text_0:
# 540 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "It's a pay phone. A call costs\n"
	.string "¥50.\p"
	.string "But you don't have anyone's number\n"
	.string "yet…$"

RoseCourt_EventScript_Brock_Text_0:
# 1012 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hello, {PLAYER}! Up for another\n"
	.string "battle?\p"
	.string "I'll meet you at the BATTLE\n"
	.string "PAVILION!$"

RoseCourt_EventScript_Brock_Text_1:
# 1016 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "{PLAYER}! I've been looking\n"
	.string "forward to this!\p"
	.string "You may have earned my BADGE, but\n"
	.string "my POKéMON and I haven't been\l"
	.string "resting on our laurels!\p"
	.string "Allow me to demonstrate the true\n"
	.string "strength of ROCK-type POKéMON!$"

RoseCourt_EventScript_Brock_Text_2:
# 1021 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "No matter how strong you become,\n"
	.string "there's always room for\l"
	.string "improvement.\p"
	.string "That's as true for a CHAMPION as it\n"
	.string "is for a TRAINER just starting\l"
	.string "out.\p"
	.string "Let's both keep working to become\n"
	.string "stronger, {PLAYER}!$"

RoseCourt_EventScript_Misty_Text_0:
# 1033 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hey, {PLAYER}! I've been itching\n"
	.string "for a battle!\p"
	.string "See you at the BATTLE PAVILION!$"

RoseCourt_EventScript_Misty_Text_1:
# 1037 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hey, {PLAYER}! Ready for another\n"
	.string "battle?\p"
	.string "You haven't forgotten my policy as\n"
	.string "a TRAINER, have you?\p"
	.string "An all-out offensive with\n"
	.string "WATER-type POKéMON!\p"
	.string "Here we go!$"

RoseCourt_EventScript_Misty_Text_2:
# 1042 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "You're a tough one to figure out,\n"
	.string "{PLAYER}!\p"
	.string "I'll have to come up with some new\n"
	.string "strategies for our next battle.\p"
	.string "Don't keep me waiting too long,\n"
	.string "okay?$"

RoseCourt_EventScript_LtSurge_Text_0:
# 1054 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hey, kid! Ready for another\n"
	.string "round?\p"
	.string "Report to the BATTLE PAVILION!$"

RoseCourt_EventScript_LtSurge_Text_1:
# 1058 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hey, kid! Ready for some shock\n"
	.string "therapy?\p"
	.string "My electric POKéMON have been\n"
	.string "through some rigorous training!\p"
	.string "Let's see if you can withstand their\n"
	.string "full firepower!$"

RoseCourt_EventScript_LtSurge_Text_2:
# 1063 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hahaha! You're one tough customer,\n"
	.string "{PLAYER}!\p"
	.string "But a good soldier never gives up\n"
	.string "after a defeat!\p"
	.string "My POKéMON and I will be ready for\n"
	.string "you next time!$"

RoseCourt_EventScript_Erika_Text_0:
# 1075 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Oh, hello, {PLAYER}!\p"
	.string "A POKéMON battle? Why, I'd be\n"
	.string "delighted!\p"
	.string "I'll meet you at the BATTLE\n"
	.string "PAVILION.$"

RoseCourt_EventScript_Erika_Text_1:
# 1079 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Ah, {PLAYER}! How lovely to see\n"
	.string "you.\p"
	.string "My POKéMON have been flourishing\n"
	.string "since our last encounter.\p"
	.string "I do hope you'll find their growth\n"
	.string "impressive.\p"
	.string "Shall we begin?$"

RoseCourt_EventScript_Erika_Text_2:
# 1084 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "What a lovely battle that was.\p"
	.string "There is always something to be\n"
	.string "learned from watching another\l"
	.string "TRAINER and their POKéMON.\p"
	.string "Thank you for a most enjoyable\n"
	.string "meeting, {PLAYER}.$"

RoseCourt_EventScript_Koga_Text_0:
# 1096 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Ah, {PLAYER}. You wish to\n"
	.string "challenge me again?\p"
	.string "Very well. I shall meet you at the\n"
	.string "BATTLE PAVILION.$"

RoseCourt_EventScript_Koga_Text_1:
# 1100 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Fwahahaha!\p"
	.string "Strength alone is not enough to\n"
	.string "overcome a master of ninja\l"
	.string "techniques!\p"
	.string "Poison! Confusion! Sleep!\p"
	.string "Let us see how you contend with my\n"
	.string "arsenal of tricks!$"

RoseCourt_EventScript_Koga_Text_2:
# 1105 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Even the most refined techniques\n"
	.string "can be overcome.\p"
	.string "A ninja must constantly adapt, lest\n"
	.string "his opponents learn to anticipate\l"
	.string "his every move.\p"
	.string "I shall bear that in mind for our\n"
	.string "next encounter, {PLAYER}.$"

RoseCourt_EventScript_Sabrina_Text_0:
# 1117 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hello, {PLAYER}.\p"
	.string "I had a feeling you might call.\p"
	.string "I'll meet you at the BATTLE\n"
	.string "PAVILION.$"

RoseCourt_EventScript_Sabrina_Text_1:
# 1121 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "The bond between a TRAINER and\n"
	.string "their POKéMON is a curious thing.\p"
	.string "Even with my psychic abilities, I\n"
	.string "cannot fully comprehend its power.\p"
	.string "Perhaps our battle will bring me a\n"
	.string "little closer to understanding it.$"

RoseCourt_EventScript_Sabrina_Text_2:
# 1126 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "I've possessed psychic powers since\n"
	.string "I was a little girl.\p"
	.string "For all that they have taught me,\n"
	.string "there is still much that I do not\l"
	.string "understand.\p"
	.string "Battling you is a pleasant reminder\n"
	.string "of that, {PLAYER}.$"

RoseCourt_EventScript_Blaine_Text_0:
# 1138 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hah! Looking for a little heat, are\n"
	.string "you?\p"
	.string "I'll meet you at the BATTLE\n"
	.string "PAVILION!$"

RoseCourt_EventScript_Blaine_Text_1:
# 1142 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "I've been a TRAINER for more years\n"
	.string "than I care to count!\p"
	.string "But the fire in my heart burns as\n"
	.string "fiercely as ever!\p"
	.string "Come on, {PLAYER}! Let's turn up\n"
	.string "the heat!$"

RoseCourt_EventScript_Blaine_Text_2:
# 1147 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hah! A battle like that makes me\n"
	.string "feel young again!\p"
	.string "As long as there's a spark left in\n"
	.string "me, I'll keep battling!\p"
	.string "Call again soon, {PLAYER}!$"

RoseCourt_EventScript_Janine_Text_0:
# 1172 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "{PLAYER}? You're on! I'll be right\n"
	.string "there!$"

RoseCourt_EventScript_Janine_Text_1:
# 1176 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "I told my father I'd beat you\n"
	.string "today.\p"
	.string "He wished me luck.\p"
	.string "I won't need it!$"

RoseCourt_EventScript_Janine_Text_2:
# 1181 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "First you, then my father!\p"
	.string "I'll beat you both. Just watch!$"

RoseCourt_EventScript_Clair_Text_0:
# 1193 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "So, {PLAYER}. You're ready to\n"
	.string "face me alone?\p"
	.string "Very well. I'll be there.$"

RoseCourt_EventScript_Clair_Text_1:
# 1197 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Remember what I told you?\p"
	.string "I said I hadn't given up on beating\n"
	.string "you.\p"
	.string "LANCE isn't here today. Let's see\n"
	.string "how you fare against me!$"

RoseCourt_EventScript_Clair_Text_2:
# 1202 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Well? What are you waiting for?\p"
	.string "I said you won, didn't I?\p"
	.string "…You battled beautifully,\n"
	.string "{PLAYER}.$"

RoseCourt_EventScript_Brawly_Text_0:
# 1214 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hey, {PLAYER}! A battle?\p"
	.string "Hang loose, dude! I'm on my way!$"

RoseCourt_EventScript_Brawly_Text_1:
# 1218 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "I was out surfing when you\n"
	.string "called.\p"
	.string "I was on a roll, too!\p"
	.string "Then this huge wave came along and\n"
	.string "took me out!$"

RoseCourt_EventScript_Brawly_Text_2:
# 1223 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Heh! I got so caught up in my own\n"
	.string "attack, I never saw yours coming!\p"
	.string "Man, that's twice today!$"

RoseCourt_EventScript_Steven_Text_0:
# 1235 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hello, {PLAYER}. STEVEN\n"
	.string "speaking.\p"
	.string "A chance to battle you again? I'd\n"
	.string "be delighted.$"

RoseCourt_EventScript_Steven_Text_1:
# 1239 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Have you ever held a rare stone up\n"
	.string "to the light?\p"
	.string "Give it the slightest turn, and a\n"
	.string "color you never suspected was\l"
	.string "there comes shining through.\p"
	.string "I wonder what I'll see in your\n"
	.string "POKéMON today.$"

RoseCourt_EventScript_Steven_Text_2:
# 1244 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "I thought I knew just what your\n"
	.string "POKéMON could do.\p"
	.string "It seems I was admiring the stone\n"
	.string "from only one side.\p"
	.string "Thank you, {PLAYER}. I do hope\n"
	.string "you'll call again.$"

RoseCourt_EventScript_Brendan_Text_0:
# 1256 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hey, {PLAYER}! I just finished\n"
	.string "checking the tide tables.\p"
	.string "Sure, I'll come battle you!$"

RoseCourt_EventScript_Brendan_Text_1:
# 1260 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "You're tough, but I've beaten the\n"
	.string "best TRAINERS in HOENN.\p"
	.string "This is my chance to beat the best\n"
	.string "in KANTO!$"

RoseCourt_EventScript_Brendan_Text_2:
# 1271 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "I had you right where I wanted\n"
	.string "you. At least, I thought I did!\p"
	.string "Next time, let's see how good you\n"
	.string "are at reading my moves!$"

RoseCourt_EventScript_May_Text_0:
# 1283 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Oh, {PLAYER}! You want to\n"
	.string "battle?\p"
	.string "You just said my favorite words!\n"
	.string "I'll be right over!$"

RoseCourt_EventScript_May_Text_1:
# 1288 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "PROF. BIRCH told me to take a\n"
	.string "break from my research.\p"
	.string "So I thought I'd go out and find\n"
	.string "some POKéMON…\p"
	.string "…Which is exactly what I do for\n"
	.string "research!\p"
	.string "Good thing you called, huh?$"

RoseCourt_EventScript_May_Text_2:
# 1299 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "That was fun! I can't wait to tell\n"
	.string "the PROFESSOR!\p"
	.string "Oh, I'd better jot down a few\n"
	.string "things before I forget…\p"
	.string "…There I go again!$"

RoseCourt_EventScript_Bugsy_Text_0:
# 1311 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hi, {PLAYER}! I'm just finishing up\n"
	.string "some fieldwork!\p"
	.string "A battle? Of course! I'll be right\n"
	.string "over!$"

RoseCourt_EventScript_Bugsy_Text_1:
# 1315 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "You know, when I first started\n"
	.string "catching BUG POKéMON, everyone\l"
	.string "told me how quickly they evolved.\p"
	.string "What nobody told me was how much\n"
	.string "there was to learn about them\l"
	.string "afterward!\p"
	.string "Let me show you the results of my\n"
	.string "research!$"

RoseCourt_EventScript_Bugsy_Text_2:
# 1320 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "I've filled three notebooks since I\n"
	.string "arrived in KANTO!\p"
	.string "At this rate, I'll have to make\n"
	.string "another trip to the DEPT. STORE\l"
	.string "before heading home!$"

RoseCourt_EventScript_Phoebe_Text_0:
# 1332 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Oh, {PLAYER}! How funny!\p"
	.string "We were just talking about you!\n"
	.string "We'll be right there!$"

RoseCourt_EventScript_Phoebe_Text_1:
# 1336 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Have you ever wondered what your\n"
	.string "POKéMON are thinking during a\l"
	.string "battle?\p"
	.string "Mine are usually very well behaved,\n"
	.string "but today they're being awfully\l"
	.string "mischievous!\p"
	.string "Hehehe! I hope you don't scare\n"
	.string "easily!$"

RoseCourt_EventScript_Phoebe_Text_2:
# 1341 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Did you hear all that cheering\n"
	.string "during our battle?\p"
	.string "…You didn't?\p"
	.string "Hehehe! Never mind!$"

RoseCourt_EventScript_Karen_Text_0:
# 1353 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Well, hello, {PLAYER}.\p"
	.string "I was beginning to wonder when\n"
	.string "you'd ask for another battle. I'll\l"
	.string "be there shortly.$"

RoseCourt_EventScript_Karen_Text_1:
# 1357 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "I've always found it amusing when\n"
	.string "TRAINERS ask me which POKéMON\l"
	.string "they ought to raise.\p"
	.string "How should I know? They're the ones\n"
	.string "who'll be traveling together!\p"
	.string "Fufufu… Now, let's see how your\n"
	.string "little companions have grown!$"

RoseCourt_EventScript_Karen_Text_2:
# 1362 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "There's a certain satisfaction in\n"
	.string "losing to a TRAINER like you.\p"
	.string "…Though I suspect I'd find winning\n"
	.string "considerably more satisfying.\p"
	.string "Fufufu! Until next time, {PLAYER}.$"

RoseCourt_EventScript_LeaderArrives_Text_0:
# 1381 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "…a short while later.$"

RoseCourt_Text_VisitorsJoin::
# 249 "data/maps/CeladonPark_RoseCottage/scripts.pory"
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
# 450 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Welcome back, CHAMPION! Care to\n"
	.string "see my rare and powerful items?$"

RoseCourt_Text_ShopFirstTime::
# 451 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "They aren't cheap, but true power\n"
	.string "never is. Please, take a look!$"

RoseCourt_Text_PayPhone::
# 781 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "It's a pay phone. A call costs\n"
	.string "¥50.\p"
	.string "Who would you like to call?$"

RoseCourt_Text_PhoneLeaders::
# 975 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "LEADERS$"

RoseCourt_Text_PhoneVisitors::
# 976 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "VISITORS$"

RoseCourt_Text_PhoneChallenge::
# 977 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "CHALLENGE$"

RoseCourt_Text_PhoneBack::
# 978 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "BACK$"

RoseCourt_Text_PhoneBrock::
# 980 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "BROCK$"

RoseCourt_Text_PhoneMisty::
# 984 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "MISTY$"

RoseCourt_Text_PhoneLtSurge::
# 988 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "LT. SURGE$"

RoseCourt_Text_PhoneErika::
# 992 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "ERIKA$"

RoseCourt_Text_PhoneKoga::
# 996 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "KOGA$"

RoseCourt_Text_PhoneSabrina::
# 1000 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "SABRINA$"

RoseCourt_Text_PhoneBlaine::
# 1004 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "BLAINE$"

RoseCourt_Text_BrockDefeat::
# 1025 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Gah! I've still got some training to\n"
	.string "do!$"

RoseCourt_Text_MistyDefeat::
# 1046 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Ugh! I really thought I had you\n"
	.string "this time!$"

RoseCourt_Text_LtSurgeDefeat::
# 1067 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "ARGH! My defenses have been\n"
	.string "breached!$"

RoseCourt_Text_ErikaDefeat::
# 1088 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Oh, dear… You've quite overwhelmed\n"
	.string "me!$"

RoseCourt_Text_KogaDefeat::
# 1109 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Magnificent! You've seen through my\n"
	.string "techniques!$"

RoseCourt_Text_SabrinaDefeat::
# 1130 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Remarkable… I could not foresee\n"
	.string "that outcome.$"

RoseCourt_Text_BlaineDefeat::
# 1151 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Snuffed out again!$"

RoseCourt_Text_PhoneJanine::
# 1158 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "JANINE$"

RoseCourt_Text_PhoneClair::
# 1159 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "CLAIR$"

RoseCourt_Text_PhoneBrawly::
# 1160 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "BRAWLY$"

RoseCourt_Text_PhoneSteven::
# 1161 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "STEVEN$"

RoseCourt_Text_PhoneBrendan::
# 1162 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "BRENDAN$"

RoseCourt_Text_PhoneMay::
# 1163 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "MAY$"

RoseCourt_Text_PhoneBugsy::
# 1164 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "BUGSY$"

RoseCourt_Text_PhonePhoebe::
# 1165 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "PHOEBE$"

RoseCourt_Text_PhoneKaren::
# 1166 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "KAREN$"

RoseCourt_Text_JanineDefeat::
# 1185 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "I spoke too soon!$"

RoseCourt_Text_ClairDefeat::
# 1206 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "I concede. You win.$"

RoseCourt_Text_BrawlyDefeat::
# 1227 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Whoa! Total wipeout!$"

RoseCourt_Text_StevenDefeat::
# 1248 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "What a splendid battle!$"

RoseCourt_Text_BrendanDefeat::
# 1275 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "When did you get ahead of me?!$"

RoseCourt_Text_MayDefeat::
# 1303 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "No way! I was so close!$"

RoseCourt_Text_BugsyDefeat::
# 1324 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "There's so much I still don't know!$"

RoseCourt_Text_PhoebeDefeat::
# 1345 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Oh! You got us again!$"

RoseCourt_Text_KarenDefeat::
# 1366 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Magnificent. Absolutely magnificent.$"
