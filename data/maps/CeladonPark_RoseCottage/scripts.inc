CeladonPark_RoseCottage_MapScripts::
# 37 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION
# 60 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE
# 65 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE
	.byte 0

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 38 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setflag FLAG_TEMP_2
# 39 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setflag FLAG_TEMP_3
# 40 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setflag FLAG_TEMP_4
# 42 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_BROCK
	goto_if 1, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_4
CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_1:
# 45 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_set FLAG_PAVILION_SHOP_OPEN, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_17
CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_16:
# 48 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_PAVILION_CHALLENGE, 10
	goto_if_gt CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_19
# 50 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_unset FLAG_PAVILION_CHALLENGE_SCENE, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_24
CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_22:
# 56 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_unset FLAG_BATTLE_PAVILION_WELCOMED, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_21
	return

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_2:
# 43 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	clearflag FLAG_TEMP_3
	goto CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_1

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_3:
# 42 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_LT_SURGE
	goto_if 1, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_8
	goto CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_1

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_4:
# 42 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_MISTY
	goto_if 1, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_3
	goto CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_1

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_7:
# 42 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_KOGA
	goto_if 1, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_12
	goto CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_1

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_8:
# 42 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_ERIKA
	goto_if 1, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_7
	goto CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_1

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_11:
# 42 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_BLAINE
	goto_if 1, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_2
	goto CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_1

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_12:
# 42 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_SABRINA
	goto_if 1, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_11
	goto CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_1

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_17:
# 46 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	clearflag FLAG_TEMP_4
	goto CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_16

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_19:
# 49 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_TEMP_2, 4
	return

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_20:
# 51 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_set FLAG_BATTLE_PAVILION_WELCOMED, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_39
# 54 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_TEMP_2, 3
	return

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_21:
# 57 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_TEMP_2, 1
	return

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_23:
# 50 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_MISTY
	goto_if 1, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_28
	goto CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_22

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_24:
# 50 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_BROCK
	goto_if 1, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_23
	goto CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_22

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_27:
# 50 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_ERIKA
	goto_if 1, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_32
	goto CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_22

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_28:
# 50 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_LT_SURGE
	goto_if 1, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_27
	goto CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_22

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_31:
# 50 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_SABRINA
	goto_if 1, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_35
	goto CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_22

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_32:
# 50 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_KOGA
	goto_if 1, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_31
	goto CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_22

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_35:
# 50 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_BLAINE
	goto_if 1, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_20
	goto CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_22

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION_39:
# 52 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_TEMP_2, 2
	return

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE:
# 61 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	map_script_2 VAR_TEMP_2, 4, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE_0
	.2byte 0

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE_0:
# 62 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	turnobject OBJ_EVENT_ID_PLAYER, DIR_EAST
	return

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE:
# 66 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	map_script_2 VAR_TEMP_2, 1, RoseCourt_EventScript_Welcome
# 67 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	map_script_2 VAR_TEMP_2, 2, RoseCourt_EventScript_AllNumbers
# 68 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	map_script_2 VAR_TEMP_2, 3, RoseCourt_EventScript_WelcomeAllNumbers
# 69 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	map_script_2 VAR_TEMP_2, 4, RoseCourt_EventScript_ChallengeOver
	.2byte 0


RoseCourt_EventScript_Welcome::
# 77 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	lockall
# 78 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_TEMP_2, 0
# 79 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setflag FLAG_BATTLE_PAVILION_WELCOMED
# 80 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_GymGuyNotices
# 81 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Welcome_Text_0
# 82 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_WalkToCounter
# 83 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Welcome_Text_1
# 84 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_SceneEnd
	return


RoseCourt_EventScript_GymGuyNotices::
# 89 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 20
# 90 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	special SpawnCameraObject
# 91 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, RoseCourt_Movement_CameraUp
# 92 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 93 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 10
# 94 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	playse SE_PIN
# 95 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 1, Common_Movement_ExclamationMark
# 96 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 97 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 1, Common_Movement_Delay48
# 98 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 99 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
	return


RoseCourt_EventScript_WalkToCounter::
# 104 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 105 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, RoseCourt_Movement_PlayerUp
# 106 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 107 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	special RemoveCameraObject
# 108 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, RoseCourt_Movement_PlayerToCounter
# 109 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
	return


RoseCourt_EventScript_SceneEnd::
# 114 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 115 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_DEFAULT
# 116 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	releaseall
	end


RoseCourt_EventScript_AllNumbers::
# 124 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	lockall
# 125 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_TEMP_2, 0
# 126 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setflag FLAG_PAVILION_CHALLENGE_SCENE
# 127 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_GymGuyNotices
# 128 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_AllNumbers_Text_0
# 129 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_WalkToCounter
# 130 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_AllNumbers_Text_1
# 131 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_NewReceptionist
	return


RoseCourt_EventScript_WelcomeAllNumbers::
# 136 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	lockall
# 137 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_TEMP_2, 0
# 138 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setflag FLAG_BATTLE_PAVILION_WELCOMED
# 139 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setflag FLAG_PAVILION_CHALLENGE_SCENE
# 140 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_GymGuyNotices
# 141 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Welcome_Text_0
# 142 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_WalkToCounter
# 143 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_WelcomeAllNumbers_Text_0
# 144 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 145 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	playse SE_PIN
# 146 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 1, Common_Movement_ExclamationMark
# 147 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 148 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 1, Common_Movement_Delay48
# 149 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 150 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_WelcomeAllNumbers_Text_1
# 151 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_NewReceptionist
	return


RoseCourt_EventScript_NewReceptionist::
# 155 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 156 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 1, Common_Movement_WalkInPlaceFasterUp
# 157 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 158 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 50
# 159 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 1, Common_Movement_WalkInPlaceFasterDown
# 160 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 161 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 20
# 162 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_NewReceptionist_Text_0
# 163 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 164 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 30
# 165 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_NewReceptionist_Text_1
# 166 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 167 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	playse SE_PIN
# 168 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 1, Common_Movement_ExclamationMark
# 169 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 170 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 1, RoseCourt_Movement_GymGuyJumps
# 171 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 172 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 20
# 173 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_NewReceptionist_Text_2
# 174 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_SceneEnd
	return


# 177 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_GymGuyJumps:
# 178 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	jump_in_place_down
# 178 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	jump_in_place_down
	step_end

RoseCourt_EventScript_Challenger::
# 182 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	lock
# 183 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	faceplayer
# 184 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_unset FLAG_PAVILION_CHALLENGE_OFFERED, RoseCourt_EventScript_Challenger_2
# 187 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_set FLAG_PAVILION_SHOP_OPEN, RoseCourt_EventScript_Challenger_3
# 190 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Challenger_Text_2
RoseCourt_EventScript_Challenger_1:
# 192 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	release
	end

RoseCourt_EventScript_Challenger_2:
# 185 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setflag FLAG_PAVILION_CHALLENGE_OFFERED
# 186 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Challenger_Text_0
	goto RoseCourt_EventScript_Challenger_1

RoseCourt_EventScript_Challenger_3:
# 188 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Challenger_Text_1
	goto RoseCourt_EventScript_Challenger_1


RoseCourt_EventScript_ChallengeOver::
# 198 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	lockall
# 199 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_TEMP_2, 0
# 200 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	copyvar VAR_TEMP_1, VAR_PAVILION_CHALLENGE
# 201 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_PAVILION_CHALLENGE, 0
# 202 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	special HealPlayerParty
# 203 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 30
# 204 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 205 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_1, 20
	goto_if_gt RoseCourt_EventScript_ChallengeOver_2
RoseCourt_EventScript_ChallengeOver_1:
# 209 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	subvar VAR_TEMP_1, 11
# 210 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	copyvar VAR_0x8004, VAR_TEMP_1
# 211 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	specialvar VAR_RESULT, PavilionChallenge_IsBeaten
# 212 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq RoseCourt_EventScript_ChallengeOver_5
RoseCourt_EventScript_ChallengeOver_4:
# 216 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_ChallengeOver_Text_2
# 217 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checkitemspace ITEM_GOLD_CAP, 1
# 218 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq RoseCourt_EventScript_ChallengeOver_8
RoseCourt_EventScript_ChallengeOver_7:
# 222 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	giveitem ITEM_GOLD_CAP
# 223 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	copyvar VAR_0x8004, VAR_TEMP_1
# 224 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	special PavilionChallenge_SetBeaten
# 225 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 226 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_ChallengeOver_Text_4
# 227 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_unset FLAG_PAVILION_SHOP_OPEN, RoseCourt_EventScript_ChallengeOver_13
RoseCourt_EventScript_ChallengeOver_10:
# 230 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_SceneEnd
	return

RoseCourt_EventScript_ChallengeOver_2:
# 206 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_ChallengeOver_Text_0
# 207 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_SceneEnd
	goto RoseCourt_EventScript_ChallengeOver_1

RoseCourt_EventScript_ChallengeOver_5:
# 213 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_ChallengeOver_Text_1
# 214 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_SceneEnd
	goto RoseCourt_EventScript_ChallengeOver_4

RoseCourt_EventScript_ChallengeOver_8:
# 219 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_ChallengeOver_Text_3
# 220 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_SceneEnd
	goto RoseCourt_EventScript_ChallengeOver_7

RoseCourt_EventScript_ChallengeOver_11:
# 228 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_AllChallengesWon
	goto RoseCourt_EventScript_ChallengeOver_10

RoseCourt_EventScript_ChallengeOver_12:
# 227 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_set FLAG_BEAT_PAVILION_CHALLENGE_MISTY, RoseCourt_EventScript_ChallengeOver_17
	goto RoseCourt_EventScript_ChallengeOver_10

RoseCourt_EventScript_ChallengeOver_13:
# 227 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_set FLAG_BEAT_PAVILION_CHALLENGE_BROCK, RoseCourt_EventScript_ChallengeOver_12
	goto RoseCourt_EventScript_ChallengeOver_10

RoseCourt_EventScript_ChallengeOver_16:
# 227 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_set FLAG_BEAT_PAVILION_CHALLENGE_ERIKA, RoseCourt_EventScript_ChallengeOver_21
	goto RoseCourt_EventScript_ChallengeOver_10

RoseCourt_EventScript_ChallengeOver_17:
# 227 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_set FLAG_BEAT_PAVILION_CHALLENGE_LT_SURGE, RoseCourt_EventScript_ChallengeOver_16
	goto RoseCourt_EventScript_ChallengeOver_10

RoseCourt_EventScript_ChallengeOver_20:
# 227 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_set FLAG_BEAT_PAVILION_CHALLENGE_SABRINA, RoseCourt_EventScript_ChallengeOver_24
	goto RoseCourt_EventScript_ChallengeOver_10

RoseCourt_EventScript_ChallengeOver_21:
# 227 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_set FLAG_BEAT_PAVILION_CHALLENGE_KOGA, RoseCourt_EventScript_ChallengeOver_20
	goto RoseCourt_EventScript_ChallengeOver_10

RoseCourt_EventScript_ChallengeOver_24:
# 227 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_set FLAG_BEAT_PAVILION_CHALLENGE_BLAINE, RoseCourt_EventScript_ChallengeOver_11
	goto RoseCourt_EventScript_ChallengeOver_10


RoseCourt_EventScript_AllChallengesWon::
# 234 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 235 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	playse SE_PIN
# 236 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 3, Common_Movement_ExclamationMark
# 237 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 238 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 3, Common_Movement_Delay48
# 239 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 240 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_AllChallengesWon_Text_0
# 241 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 243 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	fadescreen FADE_TO_BLACK
# 244 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setflag FLAG_PAVILION_SHOP_OPEN
# 245 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	clearflag FLAG_TEMP_4
# 246 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	addobject 4
# 247 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	playse SE_EXIT
# 248 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitse
# 249 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 40
# 250 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	fadescreen FADE_FROM_BLACK
# 251 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_SceneEnd
	return


RoseCourt_EventScript_Shopkeeper::
# 255 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_questlog EventScript_ReleaseEnd
# 256 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	lock
# 257 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	faceplayer
# 258 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_set FLAG_PAVILION_SHOP_MET, RoseCourt_EventScript_Shopkeeper_2
# 261 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setflag FLAG_PAVILION_SHOP_MET
# 262 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Shopkeeper_Text_0
# 263 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	message RoseCourt_Text_ShopFirstTime
RoseCourt_EventScript_Shopkeeper_1:
# 265 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmessage
# 266 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	pokemart RoseCourt_PavilionShop
# 267 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Shopkeeper_Text_1
# 268 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	release
	end

RoseCourt_EventScript_Shopkeeper_2:
# 259 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	message RoseCourt_Text_ShopWelcomeBack
	goto RoseCourt_EventScript_Shopkeeper_1


	.align 2
# 275 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_PavilionShop:
# 276 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_CHOICE_BAND
# 277 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_CHOICE_SPECS
# 278 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_CHOICE_SCARF
# 279 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_LIFE_ORB
# 280 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_ASSAULT_VEST
# 281 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_ROCKY_HELMET
# 282 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_BOTTLE_CAP
# 283 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.2byte ITEM_GOLD_CAP
	.2byte ITEM_NONE

# 286 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_CameraUp:
# 287 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 287 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 287 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
	step_end

# 290 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_PlayerUp:
# 291 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 291 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 291 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
	step_end

# 294 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_PlayerToCounter:
# 295 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_right
# 295 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_right
# 296 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_in_place_faster_up
	step_end

RoseCourt_EventScript_GymGuy::
# 300 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	lock
# 301 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	faceplayer
# 302 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_BROCK
	goto_if 0, RoseCourt_EventScript_GymGuy_9
RoseCourt_EventScript_GymGuy_7:
# 304 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_set FLAG_PAVILION_SHOP_OPEN, RoseCourt_EventScript_GymGuy_3
# 306 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_set FLAG_PAVILION_CHALLENGE_SCENE, RoseCourt_EventScript_GymGuy_4
# 309 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_GymGuy_Text_3
RoseCourt_EventScript_GymGuy_1:
# 311 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_GymGuy_Text_4, MSGBOX_YESNO
# 312 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq RoseCourt_EventScript_GymGuy_22
# 317 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_GymGuy_Text_6
RoseCourt_EventScript_GymGuy_21:
# 319 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	release
	end

RoseCourt_EventScript_GymGuy_2:
# 303 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_GymGuy_Text_0
	goto RoseCourt_EventScript_GymGuy_1

RoseCourt_EventScript_GymGuy_3:
# 305 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_GymGuy_Text_1
	goto RoseCourt_EventScript_GymGuy_1

RoseCourt_EventScript_GymGuy_4:
# 307 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_GymGuy_Text_2
	goto RoseCourt_EventScript_GymGuy_1

RoseCourt_EventScript_GymGuy_8:
# 302 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_LT_SURGE
	goto_if 0, RoseCourt_EventScript_GymGuy_13
	goto RoseCourt_EventScript_GymGuy_7

RoseCourt_EventScript_GymGuy_9:
# 302 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_MISTY
	goto_if 0, RoseCourt_EventScript_GymGuy_8
	goto RoseCourt_EventScript_GymGuy_7

RoseCourt_EventScript_GymGuy_12:
# 302 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_KOGA
	goto_if 0, RoseCourt_EventScript_GymGuy_17
	goto RoseCourt_EventScript_GymGuy_7

RoseCourt_EventScript_GymGuy_13:
# 302 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_ERIKA
	goto_if 0, RoseCourt_EventScript_GymGuy_12
	goto RoseCourt_EventScript_GymGuy_7

RoseCourt_EventScript_GymGuy_16:
# 302 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_BLAINE
	goto_if 0, RoseCourt_EventScript_GymGuy_2
	goto RoseCourt_EventScript_GymGuy_7

RoseCourt_EventScript_GymGuy_17:
# 302 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_SABRINA
	goto_if 0, RoseCourt_EventScript_GymGuy_16
	goto RoseCourt_EventScript_GymGuy_7

RoseCourt_EventScript_GymGuy_22:
# 313 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 314 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call EventScript_OutOfCenterPartyHeal
# 315 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_GymGuy_Text_5
	goto RoseCourt_EventScript_GymGuy_21


RoseCourt_EventScript_PayPhone::
# 325 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_questlog EventScript_ReleaseEnd
# 326 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	special QuestLog_CutRecording
# 327 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	lockall
# 328 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_NEUTRAL
# 329 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_BROCK
	goto_if 0, RoseCourt_EventScript_PayPhone_4
RoseCourt_EventScript_PayPhone_1:
# 333 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	showmoneybox 0, 0
# 334 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	message RoseCourt_Text_PayPhone
# 335 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmessage
# 336 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneMenu
	return

RoseCourt_EventScript_PayPhone_2:
# 330 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_PayPhone_Text_0
# 331 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneExit
	goto RoseCourt_EventScript_PayPhone_1

RoseCourt_EventScript_PayPhone_3:
# 329 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_LT_SURGE
	goto_if 0, RoseCourt_EventScript_PayPhone_8
	goto RoseCourt_EventScript_PayPhone_1

RoseCourt_EventScript_PayPhone_4:
# 329 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_MISTY
	goto_if 0, RoseCourt_EventScript_PayPhone_3
	goto RoseCourt_EventScript_PayPhone_1

RoseCourt_EventScript_PayPhone_7:
# 329 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_KOGA
	goto_if 0, RoseCourt_EventScript_PayPhone_12
	goto RoseCourt_EventScript_PayPhone_1

RoseCourt_EventScript_PayPhone_8:
# 329 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_ERIKA
	goto_if 0, RoseCourt_EventScript_PayPhone_7
	goto RoseCourt_EventScript_PayPhone_1

RoseCourt_EventScript_PayPhone_11:
# 329 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_BLAINE
	goto_if 0, RoseCourt_EventScript_PayPhone_2
	goto RoseCourt_EventScript_PayPhone_1

RoseCourt_EventScript_PayPhone_12:
# 329 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_SABRINA
	goto_if 0, RoseCourt_EventScript_PayPhone_11
	goto RoseCourt_EventScript_PayPhone_1


RoseCourt_EventScript_PhoneMenu::
# 341 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PhoneMenuList
# 342 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	switch VAR_RESULT
# 343 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 0, RoseCourt_EventScript_PhoneMenu_3
# 345 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 2, RoseCourt_EventScript_PhoneMenu_4
# 347 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 1, RoseCourt_EventScript_PhoneMenu_5
RoseCourt_EventScript_PhoneMenu_1:
# 350 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneExit
	return

RoseCourt_EventScript_PhoneMenu_3:
# 344 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneLeaders
	goto RoseCourt_EventScript_PhoneMenu_1

RoseCourt_EventScript_PhoneMenu_4:
# 346 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneVisitors
	goto RoseCourt_EventScript_PhoneMenu_1

RoseCourt_EventScript_PhoneMenu_5:
# 348 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneChallenge
	goto RoseCourt_EventScript_PhoneMenu_1


RoseCourt_EventScript_PhoneChallenge::
# 355 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_ChallengeList
# 356 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	copyvar VAR_TEMP_1, VAR_RESULT
# 357 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_1, 100
	goto_if_ge RoseCourt_EventScript_PhoneChallenge_2
RoseCourt_EventScript_PhoneChallenge_1:
# 360 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checkmoney 50
# 361 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq RoseCourt_EventScript_PhoneChallenge_5
RoseCourt_EventScript_PhoneChallenge_4:
# 365 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	playse SE_SHOP
# 366 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	removemoney 50
# 367 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	updatemoneybox
# 368 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitse
# 369 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 20
# 370 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 371 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	hidemoneybox
# 372 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call CeladonCity_DepartmentStore_1F_EventScript_PhoneRing
# 373 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	switch VAR_TEMP_1
# 374 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 0, RoseCourt_EventScript_PhoneChallenge_9
# 380 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 1, RoseCourt_EventScript_PhoneChallenge_10
# 386 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 2, RoseCourt_EventScript_PhoneChallenge_11
# 392 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 3, RoseCourt_EventScript_PhoneChallenge_12
# 398 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 4, RoseCourt_EventScript_PhoneChallenge_13
# 404 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 5, RoseCourt_EventScript_PhoneChallenge_14
# 410 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 6, RoseCourt_EventScript_PhoneChallenge_15
RoseCourt_EventScript_PhoneChallenge_7:
# 417 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitstate
# 418 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	releaseall
	end

RoseCourt_EventScript_PhoneChallenge_2:
# 358 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneMenu
	goto RoseCourt_EventScript_PhoneChallenge_1

RoseCourt_EventScript_PhoneChallenge_5:
# 362 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox CeladonCity_DepartmentStore_1F_Text_PhoneNoMoney
# 363 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneExit
	goto RoseCourt_EventScript_PhoneChallenge_4

RoseCourt_EventScript_PhoneChallenge_9:
# 375 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 376 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox PavilionChallenge_Text_BrockPhone
# 377 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_HangUp
# 378 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_PAVILION_CHALLENGE, 1
# 379 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	warp MAP_PEWTER_CITY, 28, 32
	goto RoseCourt_EventScript_PhoneChallenge_7

RoseCourt_EventScript_PhoneChallenge_10:
# 381 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 382 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox PavilionChallenge_Text_MistyPhone
# 383 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_HangUp
# 384 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_PAVILION_CHALLENGE, 2
# 385 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	warp MAP_THREE_ISLAND_BOND_BRIDGE, 36, 9
	goto RoseCourt_EventScript_PhoneChallenge_7

RoseCourt_EventScript_PhoneChallenge_11:
# 387 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 388 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox PavilionChallenge_Text_LtSurgePhone
# 389 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_HangUp
# 390 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_PAVILION_CHALLENGE, 3
# 391 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	warp MAP_POWER_PLANT, 22, 9
	goto RoseCourt_EventScript_PhoneChallenge_7

RoseCourt_EventScript_PhoneChallenge_12:
# 393 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 394 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox PavilionChallenge_Text_ErikaPhone
# 395 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_HangUp
# 396 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_PAVILION_CHALLENGE, 4
# 397 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	warp MAP_CELADON_PARK, 19, 26
	goto RoseCourt_EventScript_PhoneChallenge_7

RoseCourt_EventScript_PhoneChallenge_13:
# 399 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 400 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox PavilionChallenge_Text_KogaPhone
# 401 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_HangUp
# 402 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_PAVILION_CHALLENGE, 5
# 403 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	warp MAP_VIRIDIAN_FOREST, 18, 31
	goto RoseCourt_EventScript_PhoneChallenge_7

RoseCourt_EventScript_PhoneChallenge_14:
# 405 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 406 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox PavilionChallenge_Text_SabrinaPhone
# 407 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_HangUp
# 408 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_PAVILION_CHALLENGE, 6
# 409 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	warp MAP_POKEMON_TOWER_5F, 11, 16
	goto RoseCourt_EventScript_PhoneChallenge_7

RoseCourt_EventScript_PhoneChallenge_15:
# 411 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 412 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox PavilionChallenge_Text_BlainePhone
# 413 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_HangUp
# 414 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_PAVILION_CHALLENGE, 7
# 415 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	warp MAP_CINNABAR_VOLCANO_CRATER, 9, 6
	goto RoseCourt_EventScript_PhoneChallenge_7


RoseCourt_EventScript_HangUp::
# 423 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 424 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	playse SE_CLICK
# 425 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitse
# 426 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_DEFAULT
	return


RoseCourt_EventScript_PhoneVisitors::
# 431 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_VisitorNumbers
# 432 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneCall
	return


RoseCourt_EventScript_PhoneLeaders::
# 436 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PhoneNumbers
# 437 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneCall
	return


RoseCourt_EventScript_PhoneCall::
# 442 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	copyvar VAR_TEMP_1, VAR_RESULT
# 443 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_1, 100
	goto_if_ge RoseCourt_EventScript_PhoneCall_2
RoseCourt_EventScript_PhoneCall_1:
# 446 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checkmoney 50
# 447 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq RoseCourt_EventScript_PhoneCall_5
RoseCourt_EventScript_PhoneCall_4:
# 451 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	playse SE_SHOP
# 452 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	removemoney 50
# 453 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	updatemoneybox
# 454 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitse
# 455 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 20
# 456 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 457 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	hidemoneybox
# 458 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call CeladonCity_DepartmentStore_1F_EventScript_PhoneRing
# 459 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	switch VAR_TEMP_1
# 460 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 0, RoseCourt_EventScript_PhoneCall_9
# 462 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 1, RoseCourt_EventScript_PhoneCall_10
# 464 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 2, RoseCourt_EventScript_PhoneCall_11
# 466 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 3, RoseCourt_EventScript_PhoneCall_12
# 468 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 4, RoseCourt_EventScript_PhoneCall_13
# 470 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 5, RoseCourt_EventScript_PhoneCall_14
# 472 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 6, RoseCourt_EventScript_PhoneCall_15
# 474 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 7, RoseCourt_EventScript_PhoneCall_16
# 476 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 8, RoseCourt_EventScript_PhoneCall_17
# 478 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 9, RoseCourt_EventScript_PhoneCall_18
# 480 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 10, RoseCourt_EventScript_PhoneCall_19
# 482 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 11, RoseCourt_EventScript_PhoneCall_20
# 484 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 12, RoseCourt_EventScript_PhoneCall_21
RoseCourt_EventScript_PhoneCall_7:
# 487 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneExit
	return

RoseCourt_EventScript_PhoneCall_2:
# 444 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneMenu
	goto RoseCourt_EventScript_PhoneCall_1

RoseCourt_EventScript_PhoneCall_5:
# 448 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox CeladonCity_DepartmentStore_1F_Text_PhoneNoMoney
# 449 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneExit
	goto RoseCourt_EventScript_PhoneCall_4

RoseCourt_EventScript_PhoneCall_9:
# 461 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Brock
	goto RoseCourt_EventScript_PhoneCall_7

RoseCourt_EventScript_PhoneCall_10:
# 463 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Misty
	goto RoseCourt_EventScript_PhoneCall_7

RoseCourt_EventScript_PhoneCall_11:
# 465 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LtSurge
	goto RoseCourt_EventScript_PhoneCall_7

RoseCourt_EventScript_PhoneCall_12:
# 467 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Erika
	goto RoseCourt_EventScript_PhoneCall_7

RoseCourt_EventScript_PhoneCall_13:
# 469 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Koga
	goto RoseCourt_EventScript_PhoneCall_7

RoseCourt_EventScript_PhoneCall_14:
# 471 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Sabrina
	goto RoseCourt_EventScript_PhoneCall_7

RoseCourt_EventScript_PhoneCall_15:
# 473 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Blaine
	goto RoseCourt_EventScript_PhoneCall_7

RoseCourt_EventScript_PhoneCall_16:
# 475 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Janine
	goto RoseCourt_EventScript_PhoneCall_7

RoseCourt_EventScript_PhoneCall_17:
# 477 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Clair
	goto RoseCourt_EventScript_PhoneCall_7

RoseCourt_EventScript_PhoneCall_18:
# 479 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Brawly
	goto RoseCourt_EventScript_PhoneCall_7

RoseCourt_EventScript_PhoneCall_19:
# 481 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Steven
	goto RoseCourt_EventScript_PhoneCall_7

RoseCourt_EventScript_PhoneCall_20:
# 483 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Brendan
	goto RoseCourt_EventScript_PhoneCall_7

RoseCourt_EventScript_PhoneCall_21:
# 485 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_May
	goto RoseCourt_EventScript_PhoneCall_7


RoseCourt_EventScript_PhoneExit::
# 495 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 496 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	hidemoneybox
# 497 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_DEFAULT
# 498 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	releaseall
	end


# 505 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 506 "data/maps/CeladonPark_RoseCottage/scripts.pory"
@ the same numbers as the constants above
# 507 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_BROCK, 0
# 508 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_MISTY, 1
# 509 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_LT_SURGE, 2
# 510 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_ERIKA, 3
# 511 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_KOGA, 4
# 512 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_SABRINA, 5
# 513 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_BLAINE, 6
# 514 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_JANINE, 7
# 515 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_CLAIR, 8
# 516 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_BRAWLY, 9
# 517 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_STEVEN, 10
# 518 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_BRENDAN, 11
# 519 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_MAY, 12
# 520 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_HANG_UP, 100
# 521 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 522 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PhoneMenuList::
# 523 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneLeaders, 0
# 524 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_TryPushVisitors
# 525 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_TryPushChallenge
# 526 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush CeladonCity_DepartmentStore_1F_Text_PhoneHangUp, ROSE_COURT_HANG_UP
# 527 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultistack 28, 0, FALSE, 6, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 528 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 529 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 530 "data/maps/CeladonPark_RoseCottage/scripts.pory"
@ VISITORS: after the scene for all seven numbers (owner), once one of them is beaten
# 531 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_TryPushVisitors::
# 532 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_unset FLAG_PAVILION_CHALLENGE_SCENE, RoseCourt_EventScript_NoVisitors
# 533 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_defeated TRAINER_KUNOICHI_JANINE, RoseCourt_EventScript_PushVisitors
# 534 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_defeated TRAINER_LANCE_AND_CLAIR, RoseCourt_EventScript_PushVisitors
# 535 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_defeated TRAINER_LEADER_BRAWLY, RoseCourt_EventScript_PushVisitors
# 536 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_defeated TRAINER_CHAMPION_STEVEN, RoseCourt_EventScript_PushVisitors
# 537 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_ge VAR_BRENDAN_SCENE, 2, RoseCourt_EventScript_PushVisitors
# 538 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_ge VAR_MAY_SCENE, 2, RoseCourt_EventScript_PushVisitors
# 539 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_NoVisitors::
# 540 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 541 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 542 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushVisitors::
# 543 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneVisitors, 2
# 544 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 545 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 546 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_VisitorNumbers::
# 547 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_KUNOICHI_JANINE, RoseCourt_EventScript_PushJanine
# 548 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_LANCE_AND_CLAIR, RoseCourt_EventScript_PushClair
# 549 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_LEADER_BRAWLY, RoseCourt_EventScript_PushBrawly
# 550 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_CHAMPION_STEVEN, RoseCourt_EventScript_PushSteven
# 551 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_ge VAR_BRENDAN_SCENE, 2, RoseCourt_EventScript_PushBrendan
# 552 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_ge VAR_MAY_SCENE, 2, RoseCourt_EventScript_PushMay
# 553 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneBack, ROSE_COURT_HANG_UP
# 554 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultistack 28, 0, FALSE, 6, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 555 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 556 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 557 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushJanine::
# 558 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneJanine, ROSE_COURT_JANINE
# 559 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 560 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 561 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushClair::
# 562 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneClair, ROSE_COURT_CLAIR
# 563 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 564 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 565 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushBrawly::
# 566 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneBrawly, ROSE_COURT_BRAWLY
# 567 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 568 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 569 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushSteven::
# 570 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneSteven, ROSE_COURT_STEVEN
# 571 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 572 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 573 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushBrendan::
# 574 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneBrendan, ROSE_COURT_BRENDAN
# 575 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 576 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 577 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushMay::
# 578 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneMay, ROSE_COURT_MAY
# 579 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 580 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 581 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_TryPushChallenge::
# 582 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_set FLAG_PAVILION_CHALLENGE_OFFERED, RoseCourt_EventScript_PushChallenge
# 583 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 584 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 585 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushChallenge::
# 586 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneChallenge, 1
# 587 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 588 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 589 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_ChallengeList::
# 590 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PushBrock
# 591 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PushMisty
# 592 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PushLtSurge
# 593 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PushErika
# 594 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PushKoga
# 595 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PushSabrina
# 596 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PushBlaine
# 597 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneBack, ROSE_COURT_HANG_UP
# 598 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultistack 28, 0, FALSE, 6, FALSE, 0, DYN_MULTICHOICE_CB_PAVILION
# 599 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 600 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 601 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PhoneNumbers::
# 602 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_GYM_CHALLENGE_BROCK, RoseCourt_EventScript_PushBrock
# 603 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_GYM_CHALLENGE_MISTY, RoseCourt_EventScript_PushMisty
# 604 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_GYM_CHALLENGE_LT_SURGE, RoseCourt_EventScript_PushLtSurge
# 605 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_GYM_CHALLENGE_ERIKA, RoseCourt_EventScript_PushErika
# 606 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_GYM_CHALLENGE_KOGA, RoseCourt_EventScript_PushKoga
# 607 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_GYM_CHALLENGE_SABRINA, RoseCourt_EventScript_PushSabrina
# 608 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_GYM_CHALLENGE_BLAINE, RoseCourt_EventScript_PushBlaine
# 609 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneBack, ROSE_COURT_HANG_UP
# 610 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultistack 28, 0, FALSE, 6, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 611 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 612 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 613 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushBrock::
# 614 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneBrock, ROSE_COURT_BROCK
# 615 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 616 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 617 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushMisty::
# 618 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneMisty, ROSE_COURT_MISTY
# 619 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 620 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 621 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushLtSurge::
# 622 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneLtSurge, ROSE_COURT_LT_SURGE
# 623 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 624 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 625 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushErika::
# 626 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneErika, ROSE_COURT_ERIKA
# 627 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 628 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 629 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushKoga::
# 630 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneKoga, ROSE_COURT_KOGA
# 631 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 632 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 633 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushSabrina::
# 634 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneSabrina, ROSE_COURT_SABRINA
# 635 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 636 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 637 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushBlaine::
# 638 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneBlaine, ROSE_COURT_BLAINE
# 639 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return

RoseCourt_EventScript_Brock::
# 678 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 679 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Brock_Text_0
# 680 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_BROCK
# 681 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 682 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 683 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Brock_Text_1
# 684 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 685 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 686 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_GYM_CHALLENGE_BROCK, 2, RoseCourt_Text_BrockDefeat
# 687 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 688 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Brock_Text_2
# 689 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_Misty::
# 699 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 700 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Misty_Text_0
# 701 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_MISTY
# 702 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 703 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 704 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Misty_Text_1
# 705 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 706 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 707 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_GYM_CHALLENGE_MISTY, 2, RoseCourt_Text_MistyDefeat
# 708 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 709 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Misty_Text_2
# 710 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_LtSurge::
# 720 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 721 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_LtSurge_Text_0
# 722 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_LT_SURGE
# 723 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 724 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 725 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_LtSurge_Text_1
# 726 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 727 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 728 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_GYM_CHALLENGE_LT_SURGE, 2, RoseCourt_Text_LtSurgeDefeat
# 729 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 730 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_LtSurge_Text_2
# 731 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_Erika::
# 741 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 742 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Erika_Text_0
# 743 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_ERIKA
# 744 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 745 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 746 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Erika_Text_1
# 747 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 748 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 749 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_GYM_CHALLENGE_ERIKA, 2, RoseCourt_Text_ErikaDefeat
# 750 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 751 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Erika_Text_2
# 752 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_Koga::
# 762 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 763 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Koga_Text_0
# 764 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_KOGA
# 765 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 766 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 767 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Koga_Text_1
# 768 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 769 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 770 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_GYM_CHALLENGE_KOGA, 2, RoseCourt_Text_KogaDefeat
# 771 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 772 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Koga_Text_2
# 773 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_Sabrina::
# 783 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 784 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Sabrina_Text_0
# 785 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_SABRINA
# 786 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 787 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 788 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Sabrina_Text_1
# 789 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 790 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 791 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_GYM_CHALLENGE_SABRINA, 2, RoseCourt_Text_SabrinaDefeat
# 792 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 793 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Sabrina_Text_2
# 794 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_Blaine::
# 804 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 805 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Blaine_Text_0
# 806 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_BLAINE
# 807 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 808 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 809 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Blaine_Text_1
# 810 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 811 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 812 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_GYM_CHALLENGE_BLAINE, 2, RoseCourt_Text_BlaineDefeat
# 813 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 814 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Blaine_Text_2
# 815 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_Janine::
# 835 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 836 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Janine_Text_0
# 837 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_JANINE
# 838 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 839 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 840 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Janine_Text_1
# 841 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 842 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 843 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_VISITOR_JANINE, 2, RoseCourt_Text_JanineDefeat
# 844 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 845 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Janine_Text_2
# 846 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_Clair::
# 856 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 857 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Clair_Text_0
# 858 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_CLAIR
# 859 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 860 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 861 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Clair_Text_1
# 862 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 863 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 864 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_VISITOR_CLAIR, 2, RoseCourt_Text_ClairDefeat
# 865 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 866 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Clair_Text_2
# 867 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_Brawly::
# 877 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 878 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Brawly_Text_0
# 879 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_BRAWLY
# 880 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 881 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 882 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Brawly_Text_1
# 883 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 884 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 885 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_VISITOR_BRAWLY, 2, RoseCourt_Text_BrawlyDefeat
# 886 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 887 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Brawly_Text_2
# 888 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_Steven::
# 898 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 899 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Steven_Text_0
# 900 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_STEVEN
# 901 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 902 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 903 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Steven_Text_1
# 904 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 905 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 906 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_VISITOR_STEVEN, 2, RoseCourt_Text_StevenDefeat
# 907 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 908 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Steven_Text_2
# 909 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_Brendan::
# 919 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 920 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Brendan_Text_0
# 921 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_BRENDAN_EMERALD
# 922 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 923 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 924 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Brendan_Text_1
# 925 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 926 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 927 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_BIRCH_STARTER, 3
	goto_if_eq RoseCourt_EventScript_Brendan_2
# 929 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_BIRCH_STARTER, 4
	goto_if_eq RoseCourt_EventScript_Brendan_3
# 932 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_VISITOR_BRENDAN, 2, RoseCourt_Text_BrendanDefeat
RoseCourt_EventScript_Brendan_1:
# 934 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 935 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Brendan_Text_2
# 936 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return

RoseCourt_EventScript_Brendan_2:
# 928 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_VISITOR_BRENDAN_2, 2, RoseCourt_Text_BrendanDefeat
	goto RoseCourt_EventScript_Brendan_1

RoseCourt_EventScript_Brendan_3:
# 930 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_VISITOR_BRENDAN_3, 2, RoseCourt_Text_BrendanDefeat
	goto RoseCourt_EventScript_Brendan_1


RoseCourt_EventScript_May::
# 946 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 947 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_May_Text_0
# 949 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_MAY_GREEN_SLOT
# 950 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 951 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 952 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_May_Text_1
# 953 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 954 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 955 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_BIRCH_STARTER, 3
	goto_if_eq RoseCourt_EventScript_May_2
# 957 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_BIRCH_STARTER, 4
	goto_if_eq RoseCourt_EventScript_May_3
# 960 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_VISITOR_MAY, 2, RoseCourt_Text_MayDefeat
RoseCourt_EventScript_May_1:
# 962 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 963 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_May_Text_2
# 964 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return

RoseCourt_EventScript_May_2:
# 956 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_VISITOR_MAY_2, 2, RoseCourt_Text_MayDefeat
	goto RoseCourt_EventScript_May_1

RoseCourt_EventScript_May_3:
# 958 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_VISITOR_MAY_3, 2, RoseCourt_Text_MayDefeat
	goto RoseCourt_EventScript_May_1


RoseCourt_EventScript_LeaderArrives::
# 976 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 977 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	playse SE_CLICK
# 978 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitse
# 979 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	fadescreen FADE_TO_BLACK
# 980 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, RoseCourt_Movement_PlayerToCourt
# 981 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_NEUTRAL
# 982 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_LeaderArrives_Text_0
# 983 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 984 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 986 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	special SpawnCameraObject
# 987 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, RoseCourt_Movement_CameraToCourt
# 988 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement OBJ_EVENT_ID_CAMERA
# 989 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 20
# 990 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	fadescreen FADE_FROM_BLACK
# 991 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 30
# 992 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	clearflag FLAG_TEMP_2
# 993 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	playse SE_EXIT
# 994 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	addobject 2
# 995 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 2, RoseCourt_Movement_LeaderIn
# 996 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 997 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 15
	return


RoseCourt_EventScript_StepUp::
# 1002 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	special Overworld_FadeOutMapMusic
# 1003 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 20
# 1004 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, RoseCourt_Movement_StepUp
# 1005 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 2, RoseCourt_Movement_StepDown
# 1007 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, RoseCourt_Movement_StepDown
# 1008 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 1009 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 2
# 1010 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement OBJ_EVENT_ID_CAMERA
# 1011 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	special RemoveCameraObject
# 1012 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 20
	return


RoseCourt_EventScript_LeaderLeaves::
# 1017 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 1018 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 2, RoseCourt_Movement_LeaderOut
# 1019 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 1020 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	playse SE_EXIT
# 1021 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	removeobject 2
# 1022 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 20
# 1023 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_DEFAULT
# 1024 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	releaseall
	end


# 1028 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_PlayerToCourt:
# 1029 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_down
# 1029 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_down
# 1029 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_down
# 1029 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_down
# 1029 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_down
# 1029 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_down
# 1030 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_left
# 1030 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_left
# 1030 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_left
# 1030 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_left
# 1030 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_left
# 1031 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	face_up
	step_end

# 1034 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_LeaderIn:
# 1035 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay_16
# 1036 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 1037 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_left
# 1037 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_left
# 1037 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_left
# 1038 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 1038 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 1038 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 1038 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 1038 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 1039 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_left
# 1039 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_left
# 1039 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_left
# 1039 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_left
# 1040 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_in_place_faster_down
	step_end

# 1043 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_CameraToCourt:
# 1044 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_up
# 1044 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_up
	step_end

# 1047 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_StepUp:
# 1048 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
	step_end

# 1051 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_StepDown:
# 1052 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_down
	step_end

# 1056 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_LeaderOut:
# 1057 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_right
# 1057 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_right
# 1057 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_right
# 1057 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_right
# 1058 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_down
# 1058 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_down
# 1058 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_down
# 1058 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_down
# 1059 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_right
# 1059 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_right
# 1059 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_right
# 1060 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_down
# 1061 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay_8
	step_end

RoseCourt_EventScript_Welcome_Text_0:
# 81 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Yo, champ!$"

RoseCourt_EventScript_Welcome_Text_1:
# 83 "data/maps/CeladonPark_RoseCottage/scripts.pory"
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
# 128 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Yo, champ! Get over here!$"

RoseCourt_EventScript_AllNumbers_Text_1:
# 130 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "You did it! You've got the number\n"
	.string "of every GYM LEADER in KANTO!\p"
	.string "Word's gotten out, too. This place\n"
	.string "is really taking off! Other strong\l"
	.string "TRAINERS are coming by to drop\l"
	.string "off their numbers for a battle!\p"
	.string "We're so busy, we even have a new\n"
	.string "receptionist!$"

RoseCourt_EventScript_WelcomeAllNumbers_Text_0:
# 143 "data/maps/CeladonPark_RoseCottage/scripts.pory"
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
# 150 "data/maps/CeladonPark_RoseCottage/scripts.pory"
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
# 162 "data/maps/CeladonPark_RoseCottage/scripts.pory"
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
# 165 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "RECEPTIONIST: Mwah hah hah hah!$"

RoseCourt_EventScript_NewReceptionist_Text_2:
# 173 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "GYM GUY: There it is again! He's\n"
	.string "been at it all morning!\p"
	.string "Go and see what he wants, will you?\n"
	.string "You've got a whole counter\l"
	.string "between you and him. I'm stuck on\l"
	.string "this side!$"

RoseCourt_EventScript_Challenger_Text_0:
# 186 "data/maps/CeladonPark_RoseCottage/scripts.pory"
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

RoseCourt_EventScript_Challenger_Text_1:
# 188 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "You've beaten all seven of my\n"
	.string "challenges, CHAMPION, and the\l"
	.string "LEADERS still want more!\p"
	.string "Pick CHALLENGE on that pay phone\n"
	.string "whenever you feel like another go.$"

RoseCourt_EventScript_Challenger_Text_2:
# 190 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Ready for a challenge? Pick\n"
	.string "CHALLENGE on that pay phone, and\l"
	.string "a LEADER will tell you where to\l"
	.string "meet.\p"
	.string "Level 50, six against six, and no\n"
	.string "items from your BAG. Good luck!$"

RoseCourt_EventScript_ChallengeOver_Text_0:
# 206 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Tough, wasn't it? That's what makes\n"
	.string "it a challenge!\p"
	.string "Your POKéMON are all patched up,\n"
	.string "so try again whenever you're ready.$"

RoseCourt_EventScript_ChallengeOver_Text_1:
# 213 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Another win! I have no more prizes\n"
	.string "for that one, but what a battle it\l"
	.string "must have been.$"

RoseCourt_EventScript_ChallengeOver_Text_2:
# 216 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "You won! I knew that would be a\n"
	.string "good one.\p"
	.string "A deal is a deal. Here is your\n"
	.string "prize.$"

RoseCourt_EventScript_ChallengeOver_Text_3:
# 219 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Oh, your BAG is full! Make some\n"
	.string "room, then win that one again, and\l"
	.string "the prize is yours.$"

RoseCourt_EventScript_ChallengeOver_Text_4:
# 226 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "It brings out everything a POKéMON\n"
	.string "has to give. Use it well.$"

RoseCourt_EventScript_AllChallengesWon_Text_0:
# 240 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "All seven! I made those challenges\n"
	.string "as tough as I could, and you\l"
	.string "beat every one of them. I\l"
	.string "couldn't be happier!\p"
	.string "Now, a promise is a promise. A\n"
	.string "colleague of mine deals in rare\l"
	.string "and powerful items.\p"
	.string "She only sells to the very best,\n"
	.string "and that would be you.$"

RoseCourt_EventScript_Shopkeeper_Text_0:
# 262 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Welcome, CHAMPION! I deal in rare\n"
	.string "and powerful items, the kind that\l"
	.string "can turn a battle around.\p"
	.string "I don't sell to just anyone, but\n"
	.string "you've more than proven yourself.$"

RoseCourt_EventScript_Shopkeeper_Text_1:
# 267 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Come back anytime. The strongest\n"
	.string "TRAINERS always do!$"

RoseCourt_EventScript_GymGuy_Text_0:
# 303 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Yo, CHAMPION! No numbers to call\n"
	.string "yet?\p"
	.string "There are powerful TRAINERS out\n"
	.string "there all over KANTO. Beat one,\l"
	.string "and you'll get their number!$"

RoseCourt_EventScript_GymGuy_Text_1:
# 305 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Yo, CHAMPION! You won all seven\n"
	.string "special challenges! What a run!\p"
	.string "The LEADERS can't stop talking\n"
	.string "about those battles. They'd love\l"
	.string "another go, so pick up that phone\l"
	.string "anytime!$"

RoseCourt_EventScript_GymGuy_Text_2:
# 307 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Yo, CHAMPION! Welcome back to the\n"
	.string "BATTLE PAVILION!\p"
	.string "Having fun? Call up a LEADER for a\n"
	.string "rematch, or take on a special\l"
	.string "challenge. Either way, you're in\l"
	.string "for a great battle!$"

RoseCourt_EventScript_GymGuy_Text_3:
# 309 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Yo, CHAMPION! Welcome back to the\n"
	.string "BATTLE PAVILION!\p"
	.string "Feel like a rematch? Just pick up\n"
	.string "that pay phone and call someone!$"

RoseCourt_EventScript_GymGuy_Text_4:
# 311 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Want me to patch up your POKéMON\n"
	.string "first? It's on the house!$"

RoseCourt_EventScript_GymGuy_Text_5:
# 315 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "There! Good as new!\p"
	.string "Now get out there and show them\n"
	.string "what a CHAMPION can do!$"

RoseCourt_EventScript_GymGuy_Text_6:
# 317 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "All right! I'll be right here if you\n"
	.string "need me.$"

RoseCourt_EventScript_PayPhone_Text_0:
# 330 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "It's a pay phone. A call costs\n"
	.string "¥50.\p"
	.string "But you don't have anyone's number\n"
	.string "yet…$"

RoseCourt_EventScript_Brock_Text_0:
# 679 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hello, {PLAYER}! Up for another\n"
	.string "battle?\p"
	.string "I'll meet you at the BATTLE\n"
	.string "PAVILION!$"

RoseCourt_EventScript_Brock_Text_1:
# 683 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "{PLAYER}! I've been looking\n"
	.string "forward to this!\p"
	.string "You may have earned my BADGE, but\n"
	.string "my POKéMON and I haven't been\l"
	.string "resting on our laurels!\p"
	.string "Allow me to demonstrate the true\n"
	.string "strength of ROCK-type POKéMON!$"

RoseCourt_EventScript_Brock_Text_2:
# 688 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "No matter how strong you become,\n"
	.string "there's always room for\l"
	.string "improvement.\p"
	.string "That's as true for a CHAMPION as it\n"
	.string "is for a TRAINER just starting\l"
	.string "out.\p"
	.string "Let's both keep working to become\n"
	.string "stronger, {PLAYER}!$"

RoseCourt_EventScript_Misty_Text_0:
# 700 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hey, {PLAYER}! I've been itching\n"
	.string "for a battle!\p"
	.string "See you at the BATTLE PAVILION!$"

RoseCourt_EventScript_Misty_Text_1:
# 704 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hey, {PLAYER}! Ready for another\n"
	.string "battle?\p"
	.string "You haven't forgotten my policy as\n"
	.string "a TRAINER, have you?\p"
	.string "An all-out offensive with\n"
	.string "WATER-type POKéMON!\p"
	.string "Here we go!$"

RoseCourt_EventScript_Misty_Text_2:
# 709 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "You're a tough one to figure out,\n"
	.string "{PLAYER}!\p"
	.string "I'll have to come up with some new\n"
	.string "strategies for our next battle.\p"
	.string "Don't keep me waiting too long,\n"
	.string "okay?$"

RoseCourt_EventScript_LtSurge_Text_0:
# 721 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hey, kid! Ready for another\n"
	.string "round?\p"
	.string "Report to the BATTLE PAVILION!$"

RoseCourt_EventScript_LtSurge_Text_1:
# 725 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hey, kid! Ready for some shock\n"
	.string "therapy?\p"
	.string "My electric POKéMON have been\n"
	.string "through some rigorous training!\p"
	.string "Let's see if you can withstand their\n"
	.string "full firepower!$"

RoseCourt_EventScript_LtSurge_Text_2:
# 730 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hahaha! You're one tough customer,\n"
	.string "{PLAYER}!\p"
	.string "But a good soldier never gives up\n"
	.string "after a defeat!\p"
	.string "My POKéMON and I will be ready for\n"
	.string "you next time!$"

RoseCourt_EventScript_Erika_Text_0:
# 742 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Oh, hello, {PLAYER}!\p"
	.string "A POKéMON battle? Why, I'd be\n"
	.string "delighted!\p"
	.string "I'll meet you at the BATTLE\n"
	.string "PAVILION.$"

RoseCourt_EventScript_Erika_Text_1:
# 746 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Ah, {PLAYER}! How lovely to see\n"
	.string "you.\p"
	.string "My POKéMON have been flourishing\n"
	.string "since our last encounter.\p"
	.string "I do hope you'll find their growth\n"
	.string "impressive.\p"
	.string "Shall we begin?$"

RoseCourt_EventScript_Erika_Text_2:
# 751 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "What a lovely battle that was.\p"
	.string "There is always something to be\n"
	.string "learned from watching another\l"
	.string "TRAINER and their POKéMON.\p"
	.string "Thank you for a most enjoyable\n"
	.string "meeting, {PLAYER}.$"

RoseCourt_EventScript_Koga_Text_0:
# 763 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Ah, {PLAYER}. You wish to\n"
	.string "challenge me again?\p"
	.string "Very well. I shall meet you at the\n"
	.string "BATTLE PAVILION.$"

RoseCourt_EventScript_Koga_Text_1:
# 767 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Fwahahaha!\p"
	.string "Strength alone is not enough to\n"
	.string "overcome a master of ninja\l"
	.string "techniques!\p"
	.string "Poison! Confusion! Sleep!\p"
	.string "Let us see how you contend with my\n"
	.string "arsenal of tricks!$"

RoseCourt_EventScript_Koga_Text_2:
# 772 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Even the most refined techniques\n"
	.string "can be overcome.\p"
	.string "A ninja must constantly adapt, lest\n"
	.string "his opponents learn to anticipate\l"
	.string "his every move.\p"
	.string "I shall bear that in mind for our\n"
	.string "next encounter, {PLAYER}.$"

RoseCourt_EventScript_Sabrina_Text_0:
# 784 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hello, {PLAYER}.\p"
	.string "I had a feeling you might call.\p"
	.string "I'll meet you at the BATTLE\n"
	.string "PAVILION.$"

RoseCourt_EventScript_Sabrina_Text_1:
# 788 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "The bond between a TRAINER and\n"
	.string "their POKéMON is a curious thing.\p"
	.string "Even with my psychic abilities, I\n"
	.string "cannot fully comprehend its power.\p"
	.string "Perhaps our battle will bring me a\n"
	.string "little closer to understanding it.$"

RoseCourt_EventScript_Sabrina_Text_2:
# 793 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "I've possessed psychic powers since\n"
	.string "I was a little girl.\p"
	.string "For all that they have taught me,\n"
	.string "there is still much that I do not\l"
	.string "understand.\p"
	.string "Battling you is a pleasant reminder\n"
	.string "of that, {PLAYER}.$"

RoseCourt_EventScript_Blaine_Text_0:
# 805 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hah! Looking for a little heat, are\n"
	.string "you?\p"
	.string "I'll meet you at the BATTLE\n"
	.string "PAVILION!$"

RoseCourt_EventScript_Blaine_Text_1:
# 809 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "I've been a TRAINER for more years\n"
	.string "than I care to count!\p"
	.string "But the fire in my heart burns as\n"
	.string "fiercely as ever!\p"
	.string "Come on, {PLAYER}! Let's turn up\n"
	.string "the heat!$"

RoseCourt_EventScript_Blaine_Text_2:
# 814 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hah! A battle like that makes me\n"
	.string "feel young again!\p"
	.string "As long as there's a spark left in\n"
	.string "me, I'll keep battling!\p"
	.string "Call again soon, {PLAYER}!$"

RoseCourt_EventScript_Janine_Text_0:
# 836 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "{PLAYER}? You're on! I'll be right\n"
	.string "there!$"

RoseCourt_EventScript_Janine_Text_1:
# 840 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "I told my father I'd beat you\n"
	.string "today.\p"
	.string "He wished me luck.\p"
	.string "I won't need it!$"

RoseCourt_EventScript_Janine_Text_2:
# 845 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "First you, then my father!\p"
	.string "I'll beat you both. Just watch!$"

RoseCourt_EventScript_Clair_Text_0:
# 857 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "So, {PLAYER}. You're ready to\n"
	.string "face me alone?\p"
	.string "Very well. I'll be there.$"

RoseCourt_EventScript_Clair_Text_1:
# 861 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Remember what I told you?\p"
	.string "I said I hadn't given up on beating\n"
	.string "you.\p"
	.string "LANCE isn't here today. Let's see\n"
	.string "how you fare against me!$"

RoseCourt_EventScript_Clair_Text_2:
# 866 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Well? What are you waiting for?\p"
	.string "I said you won, didn't I?\p"
	.string "…You battled beautifully,\n"
	.string "{PLAYER}.$"

RoseCourt_EventScript_Brawly_Text_0:
# 878 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hey, {PLAYER}! A battle?\p"
	.string "Hang loose, dude! I'm on my way!$"

RoseCourt_EventScript_Brawly_Text_1:
# 882 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "BRUNO and I were sparring in the\n"
	.string "surf when you called.\p"
	.string "I had him on the ropes, too!\p"
	.string "Then this huge wave came along and\n"
	.string "took us both out!$"

RoseCourt_EventScript_Brawly_Text_2:
# 887 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Heh! I got so caught up in my own\n"
	.string "attack, I never saw yours coming!\p"
	.string "Man, that's twice today!$"

RoseCourt_EventScript_Steven_Text_0:
# 899 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hello, {PLAYER}. STEVEN\n"
	.string "speaking.\p"
	.string "A chance to battle you again? I'd\n"
	.string "be delighted.$"

RoseCourt_EventScript_Steven_Text_1:
# 903 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Have you ever held a rare stone up\n"
	.string "to the light?\p"
	.string "Give it the slightest turn, and a\n"
	.string "color you never suspected was\l"
	.string "there comes shining through.\p"
	.string "I wonder what I'll see in your\n"
	.string "POKéMON today.$"

RoseCourt_EventScript_Steven_Text_2:
# 908 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "I thought I knew just what your\n"
	.string "POKéMON could do.\p"
	.string "It seems I was admiring the stone\n"
	.string "from only one side.\p"
	.string "Thank you, {PLAYER}. I do hope\n"
	.string "you'll call again.$"

RoseCourt_EventScript_Brendan_Text_0:
# 920 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Hey, {PLAYER}! I just finished\n"
	.string "checking the tide tables.\p"
	.string "Sure, I'll come battle you!$"

RoseCourt_EventScript_Brendan_Text_1:
# 924 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "You know, I can tell you just when\n"
	.string "the tide will turn off the coast\l"
	.string "of HOENN.\p"
	.string "I've beaten the best TRAINERS in\n"
	.string "HOENN, too.\p"
	.string "But I'm still no good at guessing\n"
	.string "what you'll do next!$"

RoseCourt_EventScript_Brendan_Text_2:
# 935 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "I had you right where I wanted\n"
	.string "you. At least, I thought I did!\p"
	.string "Next time, let's see how good you\n"
	.string "are at reading my moves!$"

RoseCourt_EventScript_May_Text_0:
# 947 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Oh, {PLAYER}! You want to\n"
	.string "battle?\p"
	.string "You just said my favorite words!\n"
	.string "I'll be right over!$"

RoseCourt_EventScript_May_Text_1:
# 952 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "PROF. BIRCH told me to take a\n"
	.string "break from my research.\p"
	.string "So I thought I'd go out and find\n"
	.string "some POKéMON…\p"
	.string "…Which is exactly what I do for\n"
	.string "research!\p"
	.string "Good thing you called, huh?$"

RoseCourt_EventScript_May_Text_2:
# 963 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "That was fun! I can't wait to tell\n"
	.string "the PROFESSOR!\p"
	.string "Oh, I'd better jot down a few\n"
	.string "things before I forget…\p"
	.string "…There I go again!$"

RoseCourt_EventScript_LeaderArrives_Text_0:
# 982 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "…a short while later.$"

RoseCourt_Text_ShopWelcomeBack::
# 272 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Welcome back, CHAMPION! Care to\n"
	.string "see my rare and powerful items?$"

RoseCourt_Text_ShopFirstTime::
# 273 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "They aren't cheap, but true power\n"
	.string "never is. Please, take a look!$"

RoseCourt_Text_PayPhone::
# 490 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "It's a pay phone. A call costs\n"
	.string "¥50.\p"
	.string "Who would you like to call?$"

RoseCourt_Text_PhoneLeaders::
# 642 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "LEADERS$"

RoseCourt_Text_PhoneVisitors::
# 643 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "VISITORS$"

RoseCourt_Text_PhoneChallenge::
# 644 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "CHALLENGE$"

RoseCourt_Text_PhoneBack::
# 645 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "BACK$"

RoseCourt_Text_PhoneBrock::
# 647 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "BROCK$"

RoseCourt_Text_PhoneMisty::
# 651 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "MISTY$"

RoseCourt_Text_PhoneLtSurge::
# 655 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "LT. SURGE$"

RoseCourt_Text_PhoneErika::
# 659 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "ERIKA$"

RoseCourt_Text_PhoneKoga::
# 663 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "KOGA$"

RoseCourt_Text_PhoneSabrina::
# 667 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "SABRINA$"

RoseCourt_Text_PhoneBlaine::
# 671 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "BLAINE$"

RoseCourt_Text_BrockDefeat::
# 692 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Gah! I've still got some training to\n"
	.string "do!$"

RoseCourt_Text_MistyDefeat::
# 713 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Ugh! I really thought I had you\n"
	.string "this time!$"

RoseCourt_Text_LtSurgeDefeat::
# 734 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "ARGH! My defenses have been\n"
	.string "breached!$"

RoseCourt_Text_ErikaDefeat::
# 755 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Oh, dear… You've quite overwhelmed\n"
	.string "me!$"

RoseCourt_Text_KogaDefeat::
# 776 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Magnificent! You've seen through my\n"
	.string "techniques!$"

RoseCourt_Text_SabrinaDefeat::
# 797 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Remarkable… I could not foresee\n"
	.string "that outcome.$"

RoseCourt_Text_BlaineDefeat::
# 818 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Snuffed out again!$"

RoseCourt_Text_PhoneJanine::
# 825 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "JANINE$"

RoseCourt_Text_PhoneClair::
# 826 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "CLAIR$"

RoseCourt_Text_PhoneBrawly::
# 827 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "BRAWLY$"

RoseCourt_Text_PhoneSteven::
# 828 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "STEVEN$"

RoseCourt_Text_PhoneBrendan::
# 829 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "BRENDAN$"

RoseCourt_Text_PhoneMay::
# 830 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "MAY$"

RoseCourt_Text_JanineDefeat::
# 849 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "I spoke too soon!$"

RoseCourt_Text_ClairDefeat::
# 870 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "I concede. You win.$"

RoseCourt_Text_BrawlyDefeat::
# 891 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Whoa! Total wipeout!$"

RoseCourt_Text_StevenDefeat::
# 912 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "What a splendid battle!$"

RoseCourt_Text_BrendanDefeat::
# 939 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "When did you get ahead of me?!$"

RoseCourt_Text_MayDefeat::
# 967 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "No way! I was so close!$"
