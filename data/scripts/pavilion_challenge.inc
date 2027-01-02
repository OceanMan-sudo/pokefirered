PavilionChallenge_EventScript_Scene::
# 8 "data/scripts/pavilion_challenge.pory"
	lockall
# 9 "data/scripts/pavilion_challenge.pory"
	special QuestLog_CutRecording
# 10 "data/scripts/pavilion_challenge.pory"
	copyvar VAR_TEMP_1, VAR_PAVILION_CHALLENGE
# 11 "data/scripts/pavilion_challenge.pory"
	setvar VAR_PAVILION_CHALLENGE, 90
# 12 "data/scripts/pavilion_challenge.pory"
	setvar VAR_LAST_TALKED, LOCALID_PAVILION_LEADER
# 14 "data/scripts/pavilion_challenge.pory"
	special SpawnCameraObject
# 15 "data/scripts/pavilion_challenge.pory"
	switch VAR_TEMP_1
# 16 "data/scripts/pavilion_challenge.pory"
	case 1, PavilionChallenge_EventScript_Scene_3
# 18 "data/scripts/pavilion_challenge.pory"
	case 2, PavilionChallenge_EventScript_Scene_4
# 19 "data/scripts/pavilion_challenge.pory"
	case 5, PavilionChallenge_EventScript_Scene_4
# 20 "data/scripts/pavilion_challenge.pory"
	case 7, PavilionChallenge_EventScript_Scene_4
# 21 "data/scripts/pavilion_challenge.pory"
	case 8, PavilionChallenge_EventScript_Scene_4
# 22 "data/scripts/pavilion_challenge.pory"
	case 9, PavilionChallenge_EventScript_Scene_4
# 23 "data/scripts/pavilion_challenge.pory"
	case 10, PavilionChallenge_EventScript_Scene_4
# 24 "data/scripts/pavilion_challenge.pory"
	case 13, PavilionChallenge_EventScript_Scene_4
# 25 "data/scripts/pavilion_challenge.pory"
	case 14, PavilionChallenge_EventScript_Scene_4
# 26 "data/scripts/pavilion_challenge.pory"
	case 15, PavilionChallenge_EventScript_Scene_4
# 28 "data/scripts/pavilion_challenge.pory"
	case 3, PavilionChallenge_EventScript_Scene_5
# 29 "data/scripts/pavilion_challenge.pory"
	case 4, PavilionChallenge_EventScript_Scene_5
# 31 "data/scripts/pavilion_challenge.pory"
	case 6, PavilionChallenge_EventScript_Scene_6
# 32 "data/scripts/pavilion_challenge.pory"
	case 11, PavilionChallenge_EventScript_Scene_6
# 33 "data/scripts/pavilion_challenge.pory"
	case 12, PavilionChallenge_EventScript_Scene_6
# 35 "data/scripts/pavilion_challenge.pory"
	case 16, PavilionChallenge_EventScript_Scene_7
PavilionChallenge_EventScript_Scene_1:
# 38 "data/scripts/pavilion_challenge.pory"
	waitmovement OBJ_EVENT_ID_CAMERA
# 39 "data/scripts/pavilion_challenge.pory"
	delay 10
# 40 "data/scripts/pavilion_challenge.pory"
	special PavilionChallenge_EndBlackScreen
# 41 "data/scripts/pavilion_challenge.pory"
	specialvar VAR_RESULT, PavilionChallenge_IsPlacePictureUp
# 42 "data/scripts/pavilion_challenge.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq PavilionChallenge_EventScript_Scene_9
PavilionChallenge_EventScript_Scene_8:
# 45 "data/scripts/pavilion_challenge.pory"
	call PavilionChallenge_EventScript_WaitForPlaceName
# 46 "data/scripts/pavilion_challenge.pory"
	delay 20
# 47 "data/scripts/pavilion_challenge.pory"
	switch VAR_TEMP_1
# 48 "data/scripts/pavilion_challenge.pory"
	case 1, PavilionChallenge_EventScript_Scene_13
# 50 "data/scripts/pavilion_challenge.pory"
	case 2, PavilionChallenge_EventScript_Scene_14
# 52 "data/scripts/pavilion_challenge.pory"
	case 3, PavilionChallenge_EventScript_Scene_15
# 54 "data/scripts/pavilion_challenge.pory"
	case 4, PavilionChallenge_EventScript_Scene_16
# 56 "data/scripts/pavilion_challenge.pory"
	case 5, PavilionChallenge_EventScript_Scene_17
# 58 "data/scripts/pavilion_challenge.pory"
	case 6, PavilionChallenge_EventScript_Scene_18
# 60 "data/scripts/pavilion_challenge.pory"
	case 7, PavilionChallenge_EventScript_Scene_19
# 62 "data/scripts/pavilion_challenge.pory"
	case 8, PavilionChallenge_EventScript_Scene_20
# 64 "data/scripts/pavilion_challenge.pory"
	case 9, PavilionChallenge_EventScript_Scene_21
# 66 "data/scripts/pavilion_challenge.pory"
	case 10, PavilionChallenge_EventScript_Scene_22
# 68 "data/scripts/pavilion_challenge.pory"
	case 11, PavilionChallenge_EventScript_Scene_23
# 70 "data/scripts/pavilion_challenge.pory"
	case 12, PavilionChallenge_EventScript_Scene_24
# 72 "data/scripts/pavilion_challenge.pory"
	case 13, PavilionChallenge_EventScript_Scene_25
# 74 "data/scripts/pavilion_challenge.pory"
	case 14, PavilionChallenge_EventScript_Scene_26
# 76 "data/scripts/pavilion_challenge.pory"
	case 15, PavilionChallenge_EventScript_Scene_27
# 78 "data/scripts/pavilion_challenge.pory"
	case 16, PavilionChallenge_EventScript_Scene_28
PavilionChallenge_EventScript_Scene_11:
# 81 "data/scripts/pavilion_challenge.pory"
	goto PavilionChallenge_EventScript_Leave
	return

PavilionChallenge_EventScript_Scene_3:
# 17 "data/scripts/pavilion_challenge.pory"
	applymovement OBJ_EVENT_ID_CAMERA, PavilionChallenge_Movement_CameraRight3
	goto PavilionChallenge_EventScript_Scene_1

PavilionChallenge_EventScript_Scene_4:
# 27 "data/scripts/pavilion_challenge.pory"
	applymovement OBJ_EVENT_ID_CAMERA, PavilionChallenge_Movement_CameraRight2
	goto PavilionChallenge_EventScript_Scene_1

PavilionChallenge_EventScript_Scene_5:
# 30 "data/scripts/pavilion_challenge.pory"
	applymovement OBJ_EVENT_ID_CAMERA, PavilionChallenge_Movement_CameraRight1
	goto PavilionChallenge_EventScript_Scene_1

PavilionChallenge_EventScript_Scene_6:
# 34 "data/scripts/pavilion_challenge.pory"
	applymovement OBJ_EVENT_ID_CAMERA, PavilionChallenge_Movement_CameraUp1
	goto PavilionChallenge_EventScript_Scene_1

PavilionChallenge_EventScript_Scene_7:
# 36 "data/scripts/pavilion_challenge.pory"
	applymovement OBJ_EVENT_ID_CAMERA, PavilionChallenge_Movement_CameraUp2
	goto PavilionChallenge_EventScript_Scene_1

PavilionChallenge_EventScript_Scene_9:
# 43 "data/scripts/pavilion_challenge.pory"
	fadescreen FADE_FROM_BLACK
	goto PavilionChallenge_EventScript_Scene_8

PavilionChallenge_EventScript_Scene_13:
# 49 "data/scripts/pavilion_challenge.pory"
	goto PavilionChallenge_EventScript_Brock
	goto PavilionChallenge_EventScript_Scene_11

PavilionChallenge_EventScript_Scene_14:
# 51 "data/scripts/pavilion_challenge.pory"
	goto PavilionChallenge_EventScript_Misty
	goto PavilionChallenge_EventScript_Scene_11

PavilionChallenge_EventScript_Scene_15:
# 53 "data/scripts/pavilion_challenge.pory"
	goto PavilionChallenge_EventScript_LtSurge
	goto PavilionChallenge_EventScript_Scene_11

PavilionChallenge_EventScript_Scene_16:
# 55 "data/scripts/pavilion_challenge.pory"
	goto PavilionChallenge_EventScript_Erika
	goto PavilionChallenge_EventScript_Scene_11

PavilionChallenge_EventScript_Scene_17:
# 57 "data/scripts/pavilion_challenge.pory"
	goto PavilionChallenge_EventScript_Koga
	goto PavilionChallenge_EventScript_Scene_11

PavilionChallenge_EventScript_Scene_18:
# 59 "data/scripts/pavilion_challenge.pory"
	goto PavilionChallenge_EventScript_Sabrina
	goto PavilionChallenge_EventScript_Scene_11

PavilionChallenge_EventScript_Scene_19:
# 61 "data/scripts/pavilion_challenge.pory"
	goto PavilionChallenge_EventScript_Blaine
	goto PavilionChallenge_EventScript_Scene_11

PavilionChallenge_EventScript_Scene_20:
# 63 "data/scripts/pavilion_challenge.pory"
	goto PavilionChallenge_EventScript_Janine
	goto PavilionChallenge_EventScript_Scene_11

PavilionChallenge_EventScript_Scene_21:
# 65 "data/scripts/pavilion_challenge.pory"
	goto PavilionChallenge_EventScript_Clair
	goto PavilionChallenge_EventScript_Scene_11

PavilionChallenge_EventScript_Scene_22:
# 67 "data/scripts/pavilion_challenge.pory"
	goto PavilionChallenge_EventScript_Brawly
	goto PavilionChallenge_EventScript_Scene_11

PavilionChallenge_EventScript_Scene_23:
# 69 "data/scripts/pavilion_challenge.pory"
	goto PavilionChallenge_EventScript_Steven
	goto PavilionChallenge_EventScript_Scene_11

PavilionChallenge_EventScript_Scene_24:
# 71 "data/scripts/pavilion_challenge.pory"
	goto PavilionChallenge_EventScript_Brendan
	goto PavilionChallenge_EventScript_Scene_11

PavilionChallenge_EventScript_Scene_25:
# 73 "data/scripts/pavilion_challenge.pory"
	goto PavilionChallenge_EventScript_May
	goto PavilionChallenge_EventScript_Scene_11

PavilionChallenge_EventScript_Scene_26:
# 75 "data/scripts/pavilion_challenge.pory"
	goto PavilionChallenge_EventScript_Bugsy
	goto PavilionChallenge_EventScript_Scene_11

PavilionChallenge_EventScript_Scene_27:
# 77 "data/scripts/pavilion_challenge.pory"
	goto PavilionChallenge_EventScript_Phoebe
	goto PavilionChallenge_EventScript_Scene_11

PavilionChallenge_EventScript_Scene_28:
# 79 "data/scripts/pavilion_challenge.pory"
	goto PavilionChallenge_EventScript_Karen
	goto PavilionChallenge_EventScript_Scene_11


PavilionChallenge_EventScript_WaitForPlaceName::
# 85 "data/scripts/pavilion_challenge.pory"
	delay 1
# 86 "data/scripts/pavilion_challenge.pory"
	specialvar VAR_RESULT, PavilionChallenge_IsPlaceNameUp
# 87 "data/scripts/pavilion_challenge.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq PavilionChallenge_EventScript_WaitForPlaceName_2
PavilionChallenge_EventScript_WaitForPlaceName_1:
	return

PavilionChallenge_EventScript_WaitForPlaceName_2:
# 88 "data/scripts/pavilion_challenge.pory"
	goto PavilionChallenge_EventScript_WaitForPlaceName
	goto PavilionChallenge_EventScript_WaitForPlaceName_1


PavilionChallenge_EventScript_StepUp::
# 94 "data/scripts/pavilion_challenge.pory"
	closemessage
# 95 "data/scripts/pavilion_challenge.pory"
	special Overworld_FadeOutMapMusic
# 96 "data/scripts/pavilion_challenge.pory"
	delay 20
# 97 "data/scripts/pavilion_challenge.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PavilionChallenge_Movement_StepRight
# 98 "data/scripts/pavilion_challenge.pory"
	applymovement LOCALID_PAVILION_LEADER, PavilionChallenge_Movement_StepLeft
# 99 "data/scripts/pavilion_challenge.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 100 "data/scripts/pavilion_challenge.pory"
	waitmovement LOCALID_PAVILION_LEADER
# 101 "data/scripts/pavilion_challenge.pory"
	delay 20
# 102 "data/scripts/pavilion_challenge.pory"
	special PavilionChallenge_SetUpParty
	return


PavilionChallenge_EventScript_StepUpVertical::
# 108 "data/scripts/pavilion_challenge.pory"
	closemessage
# 109 "data/scripts/pavilion_challenge.pory"
	special Overworld_FadeOutMapMusic
# 110 "data/scripts/pavilion_challenge.pory"
	delay 20
# 111 "data/scripts/pavilion_challenge.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PavilionChallenge_Movement_StepUp
# 112 "data/scripts/pavilion_challenge.pory"
	applymovement LOCALID_PAVILION_LEADER, PavilionChallenge_Movement_StepDown
# 113 "data/scripts/pavilion_challenge.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 114 "data/scripts/pavilion_challenge.pory"
	waitmovement LOCALID_PAVILION_LEADER
# 115 "data/scripts/pavilion_challenge.pory"
	delay 20
# 116 "data/scripts/pavilion_challenge.pory"
	special PavilionChallenge_SetUpParty
	return


# 120 "data/scripts/pavilion_challenge.pory"
PavilionChallenge_Movement_CameraRight3:
# 120 "data/scripts/pavilion_challenge.pory"
	walk_faster_right
# 120 "data/scripts/pavilion_challenge.pory"
	walk_faster_right
# 120 "data/scripts/pavilion_challenge.pory"
	walk_faster_right
	step_end

# 121 "data/scripts/pavilion_challenge.pory"
PavilionChallenge_Movement_CameraRight2:
# 121 "data/scripts/pavilion_challenge.pory"
	walk_faster_right
# 121 "data/scripts/pavilion_challenge.pory"
	walk_faster_right
	step_end

# 122 "data/scripts/pavilion_challenge.pory"
PavilionChallenge_Movement_CameraRight1:
# 122 "data/scripts/pavilion_challenge.pory"
	walk_faster_right
	step_end

# 123 "data/scripts/pavilion_challenge.pory"
PavilionChallenge_Movement_CameraUp1:
# 123 "data/scripts/pavilion_challenge.pory"
	walk_faster_up
	step_end

# 124 "data/scripts/pavilion_challenge.pory"
PavilionChallenge_Movement_CameraUp2:
# 124 "data/scripts/pavilion_challenge.pory"
	walk_faster_up
# 124 "data/scripts/pavilion_challenge.pory"
	walk_faster_up
	step_end

# 126 "data/scripts/pavilion_challenge.pory"
PavilionChallenge_Movement_StepRight:
# 126 "data/scripts/pavilion_challenge.pory"
	walk_right
	step_end

# 127 "data/scripts/pavilion_challenge.pory"
PavilionChallenge_Movement_StepLeft:
# 127 "data/scripts/pavilion_challenge.pory"
	walk_left
	step_end

# 128 "data/scripts/pavilion_challenge.pory"
PavilionChallenge_Movement_StepUp:
# 128 "data/scripts/pavilion_challenge.pory"
	walk_up
	step_end

# 129 "data/scripts/pavilion_challenge.pory"
PavilionChallenge_Movement_StepDown:
# 129 "data/scripts/pavilion_challenge.pory"
	walk_down
	step_end

PavilionChallenge_EventScript_Leave::
# 133 "data/scripts/pavilion_challenge.pory"
	closemessage
# 134 "data/scripts/pavilion_challenge.pory"
	textcolor NPC_TEXT_COLOR_DEFAULT
# 135 "data/scripts/pavilion_challenge.pory"
	special LoadPlayerParty
# 136 "data/scripts/pavilion_challenge.pory"
	delay 10
# 137 "data/scripts/pavilion_challenge.pory"
	warp MAP_CELADON_PARK_ROSE_COTTAGE, 11, 3
# 138 "data/scripts/pavilion_challenge.pory"
	waitstate
# 139 "data/scripts/pavilion_challenge.pory"
	releaseall
	end


PavilionChallenge_EventScript_Brock::
# 146 "data/scripts/pavilion_challenge.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 147 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_BrockBefore
# 148 "data/scripts/pavilion_challenge.pory"
	call PavilionChallenge_EventScript_StepUp
# 149 "data/scripts/pavilion_challenge.pory"
	trainerbattle_earlyrival TRAINER_PAVILION_BROCK, RIVAL_BATTLE_HEAL_AFTER, PavilionChallenge_Text_BrockDefeat, PavilionChallenge_Text_BrockVictory
# 150 "data/scripts/pavilion_challenge.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 151 "data/scripts/pavilion_challenge.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq PavilionChallenge_EventScript_Brock_2
# 155 "data/scripts/pavilion_challenge.pory"
	setvar VAR_PAVILION_CHALLENGE, 201
# 156 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_BrockAfterLoss
PavilionChallenge_EventScript_Brock_1:
# 158 "data/scripts/pavilion_challenge.pory"
	goto PavilionChallenge_EventScript_Leave
	return

PavilionChallenge_EventScript_Brock_2:
# 152 "data/scripts/pavilion_challenge.pory"
	setvar VAR_PAVILION_CHALLENGE, 101
# 153 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_BrockAfterWin
	goto PavilionChallenge_EventScript_Brock_1


PavilionChallenge_EventScript_Misty::
# 171 "data/scripts/pavilion_challenge.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 172 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_MistyBefore
# 173 "data/scripts/pavilion_challenge.pory"
	call PavilionChallenge_EventScript_StepUp
# 174 "data/scripts/pavilion_challenge.pory"
	trainerbattle_earlyrival TRAINER_PAVILION_MISTY, RIVAL_BATTLE_HEAL_AFTER, PavilionChallenge_Text_MistyDefeat, PavilionChallenge_Text_MistyVictory
# 175 "data/scripts/pavilion_challenge.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 176 "data/scripts/pavilion_challenge.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq PavilionChallenge_EventScript_Misty_2
# 180 "data/scripts/pavilion_challenge.pory"
	setvar VAR_PAVILION_CHALLENGE, 202
# 181 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_MistyAfterLoss
PavilionChallenge_EventScript_Misty_1:
# 183 "data/scripts/pavilion_challenge.pory"
	goto PavilionChallenge_EventScript_Leave
	return

PavilionChallenge_EventScript_Misty_2:
# 177 "data/scripts/pavilion_challenge.pory"
	setvar VAR_PAVILION_CHALLENGE, 102
# 178 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_MistyAfterWin
	goto PavilionChallenge_EventScript_Misty_1


PavilionChallenge_EventScript_LtSurge::
# 196 "data/scripts/pavilion_challenge.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 197 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_LtSurgeBefore
# 198 "data/scripts/pavilion_challenge.pory"
	call PavilionChallenge_EventScript_StepUp
# 199 "data/scripts/pavilion_challenge.pory"
	trainerbattle_earlyrival TRAINER_PAVILION_LT_SURGE, RIVAL_BATTLE_HEAL_AFTER, PavilionChallenge_Text_LtSurgeDefeat, PavilionChallenge_Text_LtSurgeVictory
# 200 "data/scripts/pavilion_challenge.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 201 "data/scripts/pavilion_challenge.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq PavilionChallenge_EventScript_LtSurge_2
# 205 "data/scripts/pavilion_challenge.pory"
	setvar VAR_PAVILION_CHALLENGE, 203
# 206 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_LtSurgeAfterLoss
PavilionChallenge_EventScript_LtSurge_1:
# 208 "data/scripts/pavilion_challenge.pory"
	goto PavilionChallenge_EventScript_Leave
	return

PavilionChallenge_EventScript_LtSurge_2:
# 202 "data/scripts/pavilion_challenge.pory"
	setvar VAR_PAVILION_CHALLENGE, 103
# 203 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_LtSurgeAfterWin
	goto PavilionChallenge_EventScript_LtSurge_1


PavilionChallenge_EventScript_Erika::
# 221 "data/scripts/pavilion_challenge.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 222 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_ErikaBefore
# 223 "data/scripts/pavilion_challenge.pory"
	call PavilionChallenge_EventScript_StepUp
# 224 "data/scripts/pavilion_challenge.pory"
	trainerbattle_earlyrival TRAINER_PAVILION_ERIKA, RIVAL_BATTLE_HEAL_AFTER, PavilionChallenge_Text_ErikaDefeat, PavilionChallenge_Text_ErikaVictory
# 225 "data/scripts/pavilion_challenge.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 226 "data/scripts/pavilion_challenge.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq PavilionChallenge_EventScript_Erika_2
# 230 "data/scripts/pavilion_challenge.pory"
	setvar VAR_PAVILION_CHALLENGE, 204
# 231 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_ErikaAfterLoss
PavilionChallenge_EventScript_Erika_1:
# 233 "data/scripts/pavilion_challenge.pory"
	goto PavilionChallenge_EventScript_Leave
	return

PavilionChallenge_EventScript_Erika_2:
# 227 "data/scripts/pavilion_challenge.pory"
	setvar VAR_PAVILION_CHALLENGE, 104
# 228 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_ErikaAfterWin
	goto PavilionChallenge_EventScript_Erika_1


PavilionChallenge_EventScript_Koga::
# 246 "data/scripts/pavilion_challenge.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 247 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_KogaBefore
# 248 "data/scripts/pavilion_challenge.pory"
	call PavilionChallenge_EventScript_StepUp
# 249 "data/scripts/pavilion_challenge.pory"
	trainerbattle_earlyrival TRAINER_PAVILION_KOGA, RIVAL_BATTLE_HEAL_AFTER, PavilionChallenge_Text_KogaDefeat, PavilionChallenge_Text_KogaVictory
# 250 "data/scripts/pavilion_challenge.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 251 "data/scripts/pavilion_challenge.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq PavilionChallenge_EventScript_Koga_2
# 255 "data/scripts/pavilion_challenge.pory"
	setvar VAR_PAVILION_CHALLENGE, 205
# 256 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_KogaAfterLoss
PavilionChallenge_EventScript_Koga_1:
# 258 "data/scripts/pavilion_challenge.pory"
	goto PavilionChallenge_EventScript_Leave
	return

PavilionChallenge_EventScript_Koga_2:
# 252 "data/scripts/pavilion_challenge.pory"
	setvar VAR_PAVILION_CHALLENGE, 105
# 253 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_KogaAfterWin
	goto PavilionChallenge_EventScript_Koga_1


PavilionChallenge_EventScript_Sabrina::
# 271 "data/scripts/pavilion_challenge.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 272 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_SabrinaBefore
# 273 "data/scripts/pavilion_challenge.pory"
	call PavilionChallenge_EventScript_StepUpVertical
# 274 "data/scripts/pavilion_challenge.pory"
	trainerbattle_earlyrival TRAINER_PAVILION_SABRINA, RIVAL_BATTLE_HEAL_AFTER, PavilionChallenge_Text_SabrinaDefeat, PavilionChallenge_Text_SabrinaVictory
# 275 "data/scripts/pavilion_challenge.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 276 "data/scripts/pavilion_challenge.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq PavilionChallenge_EventScript_Sabrina_2
# 280 "data/scripts/pavilion_challenge.pory"
	setvar VAR_PAVILION_CHALLENGE, 206
# 281 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_SabrinaAfterLoss
PavilionChallenge_EventScript_Sabrina_1:
# 283 "data/scripts/pavilion_challenge.pory"
	goto PavilionChallenge_EventScript_Leave
	return

PavilionChallenge_EventScript_Sabrina_2:
# 277 "data/scripts/pavilion_challenge.pory"
	setvar VAR_PAVILION_CHALLENGE, 106
# 278 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_SabrinaAfterWin
	goto PavilionChallenge_EventScript_Sabrina_1


PavilionChallenge_EventScript_Blaine::
# 296 "data/scripts/pavilion_challenge.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 297 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_BlaineBefore
# 298 "data/scripts/pavilion_challenge.pory"
	call PavilionChallenge_EventScript_StepUp
# 299 "data/scripts/pavilion_challenge.pory"
	trainerbattle_earlyrival TRAINER_PAVILION_BLAINE, RIVAL_BATTLE_HEAL_AFTER, PavilionChallenge_Text_BlaineDefeat, PavilionChallenge_Text_BlaineVictory
# 300 "data/scripts/pavilion_challenge.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 301 "data/scripts/pavilion_challenge.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq PavilionChallenge_EventScript_Blaine_2
# 305 "data/scripts/pavilion_challenge.pory"
	setvar VAR_PAVILION_CHALLENGE, 207
# 306 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_BlaineAfterLoss
PavilionChallenge_EventScript_Blaine_1:
# 308 "data/scripts/pavilion_challenge.pory"
	goto PavilionChallenge_EventScript_Leave
	return

PavilionChallenge_EventScript_Blaine_2:
# 302 "data/scripts/pavilion_challenge.pory"
	setvar VAR_PAVILION_CHALLENGE, 107
# 303 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_BlaineAfterWin
	goto PavilionChallenge_EventScript_Blaine_1


PavilionChallenge_EventScript_Janine::
# 321 "data/scripts/pavilion_challenge.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 322 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_JanineBefore
# 323 "data/scripts/pavilion_challenge.pory"
	call PavilionChallenge_EventScript_StepUp
# 324 "data/scripts/pavilion_challenge.pory"
	trainerbattle_earlyrival TRAINER_PAVILION_JANINE, RIVAL_BATTLE_HEAL_AFTER, PavilionChallenge_Text_JanineDefeat, PavilionChallenge_Text_JanineVictory
# 325 "data/scripts/pavilion_challenge.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 326 "data/scripts/pavilion_challenge.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq PavilionChallenge_EventScript_Janine_2
# 330 "data/scripts/pavilion_challenge.pory"
	setvar VAR_PAVILION_CHALLENGE, 208
# 331 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_JanineAfterLoss
PavilionChallenge_EventScript_Janine_1:
# 333 "data/scripts/pavilion_challenge.pory"
	goto PavilionChallenge_EventScript_Leave
	return

PavilionChallenge_EventScript_Janine_2:
# 327 "data/scripts/pavilion_challenge.pory"
	setvar VAR_PAVILION_CHALLENGE, 108
# 328 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_JanineAfterWin
	goto PavilionChallenge_EventScript_Janine_1


PavilionChallenge_EventScript_Clair::
# 346 "data/scripts/pavilion_challenge.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 347 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_ClairBefore
# 348 "data/scripts/pavilion_challenge.pory"
	call PavilionChallenge_EventScript_StepUp
# 349 "data/scripts/pavilion_challenge.pory"
	trainerbattle_earlyrival TRAINER_PAVILION_CLAIR, RIVAL_BATTLE_HEAL_AFTER, PavilionChallenge_Text_ClairDefeat, PavilionChallenge_Text_ClairVictory
# 350 "data/scripts/pavilion_challenge.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 351 "data/scripts/pavilion_challenge.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq PavilionChallenge_EventScript_Clair_2
# 355 "data/scripts/pavilion_challenge.pory"
	setvar VAR_PAVILION_CHALLENGE, 209
# 356 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_ClairAfterLoss
PavilionChallenge_EventScript_Clair_1:
# 358 "data/scripts/pavilion_challenge.pory"
	goto PavilionChallenge_EventScript_Leave
	return

PavilionChallenge_EventScript_Clair_2:
# 352 "data/scripts/pavilion_challenge.pory"
	setvar VAR_PAVILION_CHALLENGE, 109
# 353 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_ClairAfterWin
	goto PavilionChallenge_EventScript_Clair_1


PavilionChallenge_EventScript_Brawly::
# 371 "data/scripts/pavilion_challenge.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 372 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_BrawlyBefore
# 373 "data/scripts/pavilion_challenge.pory"
	call PavilionChallenge_EventScript_StepUp
# 374 "data/scripts/pavilion_challenge.pory"
	trainerbattle_earlyrival TRAINER_PAVILION_BRAWLY, RIVAL_BATTLE_HEAL_AFTER, PavilionChallenge_Text_BrawlyDefeat, PavilionChallenge_Text_BrawlyVictory
# 375 "data/scripts/pavilion_challenge.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 376 "data/scripts/pavilion_challenge.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq PavilionChallenge_EventScript_Brawly_2
# 380 "data/scripts/pavilion_challenge.pory"
	setvar VAR_PAVILION_CHALLENGE, 210
# 381 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_BrawlyAfterLoss
PavilionChallenge_EventScript_Brawly_1:
# 383 "data/scripts/pavilion_challenge.pory"
	goto PavilionChallenge_EventScript_Leave
	return

PavilionChallenge_EventScript_Brawly_2:
# 377 "data/scripts/pavilion_challenge.pory"
	setvar VAR_PAVILION_CHALLENGE, 110
# 378 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_BrawlyAfterWin
	goto PavilionChallenge_EventScript_Brawly_1


PavilionChallenge_EventScript_Steven::
# 396 "data/scripts/pavilion_challenge.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 397 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_StevenBefore
# 398 "data/scripts/pavilion_challenge.pory"
	call PavilionChallenge_EventScript_StepUpVertical
# 399 "data/scripts/pavilion_challenge.pory"
	trainerbattle_earlyrival TRAINER_PAVILION_STEVEN, RIVAL_BATTLE_HEAL_AFTER, PavilionChallenge_Text_StevenDefeat, PavilionChallenge_Text_StevenVictory
# 400 "data/scripts/pavilion_challenge.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 401 "data/scripts/pavilion_challenge.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq PavilionChallenge_EventScript_Steven_2
# 405 "data/scripts/pavilion_challenge.pory"
	setvar VAR_PAVILION_CHALLENGE, 211
# 406 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_StevenAfterLoss
PavilionChallenge_EventScript_Steven_1:
# 408 "data/scripts/pavilion_challenge.pory"
	goto PavilionChallenge_EventScript_Leave
	return

PavilionChallenge_EventScript_Steven_2:
# 402 "data/scripts/pavilion_challenge.pory"
	setvar VAR_PAVILION_CHALLENGE, 111
# 403 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_StevenAfterWin
	goto PavilionChallenge_EventScript_Steven_1


PavilionChallenge_EventScript_Brendan::
# 421 "data/scripts/pavilion_challenge.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 422 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_BrendanBefore
# 423 "data/scripts/pavilion_challenge.pory"
	call PavilionChallenge_EventScript_StepUpVertical
# 424 "data/scripts/pavilion_challenge.pory"
	compare VAR_BIRCH_STARTER, 3
	goto_if_eq PavilionChallenge_EventScript_Brendan_2
# 426 "data/scripts/pavilion_challenge.pory"
	compare VAR_BIRCH_STARTER, 4
	goto_if_eq PavilionChallenge_EventScript_Brendan_3
# 429 "data/scripts/pavilion_challenge.pory"
	trainerbattle_earlyrival TRAINER_PAVILION_BRENDAN, RIVAL_BATTLE_HEAL_AFTER, PavilionChallenge_Text_BrendanDefeat, PavilionChallenge_Text_BrendanVictory
PavilionChallenge_EventScript_Brendan_1:
# 431 "data/scripts/pavilion_challenge.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 432 "data/scripts/pavilion_challenge.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq PavilionChallenge_EventScript_Brendan_8
# 436 "data/scripts/pavilion_challenge.pory"
	setvar VAR_PAVILION_CHALLENGE, 212
# 437 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_BrendanAfterLoss
PavilionChallenge_EventScript_Brendan_7:
# 439 "data/scripts/pavilion_challenge.pory"
	goto PavilionChallenge_EventScript_Leave
	return

PavilionChallenge_EventScript_Brendan_2:
# 425 "data/scripts/pavilion_challenge.pory"
	trainerbattle_earlyrival TRAINER_PAVILION_BRENDAN_2, RIVAL_BATTLE_HEAL_AFTER, PavilionChallenge_Text_BrendanDefeat, PavilionChallenge_Text_BrendanVictory
	goto PavilionChallenge_EventScript_Brendan_1

PavilionChallenge_EventScript_Brendan_3:
# 427 "data/scripts/pavilion_challenge.pory"
	trainerbattle_earlyrival TRAINER_PAVILION_BRENDAN_3, RIVAL_BATTLE_HEAL_AFTER, PavilionChallenge_Text_BrendanDefeat, PavilionChallenge_Text_BrendanVictory
	goto PavilionChallenge_EventScript_Brendan_1

PavilionChallenge_EventScript_Brendan_8:
# 433 "data/scripts/pavilion_challenge.pory"
	setvar VAR_PAVILION_CHALLENGE, 112
# 434 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_BrendanAfterWin
	goto PavilionChallenge_EventScript_Brendan_7


PavilionChallenge_EventScript_May::
# 452 "data/scripts/pavilion_challenge.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 453 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_MayBefore
# 454 "data/scripts/pavilion_challenge.pory"
	call PavilionChallenge_EventScript_StepUp
# 455 "data/scripts/pavilion_challenge.pory"
	compare VAR_BIRCH_STARTER, 3
	goto_if_eq PavilionChallenge_EventScript_May_2
# 457 "data/scripts/pavilion_challenge.pory"
	compare VAR_BIRCH_STARTER, 4
	goto_if_eq PavilionChallenge_EventScript_May_3
# 460 "data/scripts/pavilion_challenge.pory"
	trainerbattle_earlyrival TRAINER_PAVILION_MAY, RIVAL_BATTLE_HEAL_AFTER, PavilionChallenge_Text_MayDefeat, PavilionChallenge_Text_MayVictory
PavilionChallenge_EventScript_May_1:
# 462 "data/scripts/pavilion_challenge.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 463 "data/scripts/pavilion_challenge.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq PavilionChallenge_EventScript_May_8
# 467 "data/scripts/pavilion_challenge.pory"
	setvar VAR_PAVILION_CHALLENGE, 213
# 468 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_MayAfterLoss
PavilionChallenge_EventScript_May_7:
# 470 "data/scripts/pavilion_challenge.pory"
	goto PavilionChallenge_EventScript_Leave
	return

PavilionChallenge_EventScript_May_2:
# 456 "data/scripts/pavilion_challenge.pory"
	trainerbattle_earlyrival TRAINER_PAVILION_MAY_2, RIVAL_BATTLE_HEAL_AFTER, PavilionChallenge_Text_MayDefeat, PavilionChallenge_Text_MayVictory
	goto PavilionChallenge_EventScript_May_1

PavilionChallenge_EventScript_May_3:
# 458 "data/scripts/pavilion_challenge.pory"
	trainerbattle_earlyrival TRAINER_PAVILION_MAY_3, RIVAL_BATTLE_HEAL_AFTER, PavilionChallenge_Text_MayDefeat, PavilionChallenge_Text_MayVictory
	goto PavilionChallenge_EventScript_May_1

PavilionChallenge_EventScript_May_8:
# 464 "data/scripts/pavilion_challenge.pory"
	setvar VAR_PAVILION_CHALLENGE, 113
# 465 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_MayAfterWin
	goto PavilionChallenge_EventScript_May_7


PavilionChallenge_EventScript_Bugsy::
# 483 "data/scripts/pavilion_challenge.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 484 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_BugsyBefore
# 485 "data/scripts/pavilion_challenge.pory"
	call PavilionChallenge_EventScript_StepUp
# 486 "data/scripts/pavilion_challenge.pory"
	trainerbattle_earlyrival TRAINER_PAVILION_BUGSY, RIVAL_BATTLE_HEAL_AFTER, PavilionChallenge_Text_BugsyDefeat, PavilionChallenge_Text_BugsyVictory
# 487 "data/scripts/pavilion_challenge.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 488 "data/scripts/pavilion_challenge.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq PavilionChallenge_EventScript_Bugsy_2
# 492 "data/scripts/pavilion_challenge.pory"
	setvar VAR_PAVILION_CHALLENGE, 214
# 493 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_BugsyAfterLoss
PavilionChallenge_EventScript_Bugsy_1:
# 495 "data/scripts/pavilion_challenge.pory"
	goto PavilionChallenge_EventScript_Leave
	return

PavilionChallenge_EventScript_Bugsy_2:
# 489 "data/scripts/pavilion_challenge.pory"
	setvar VAR_PAVILION_CHALLENGE, 114
# 490 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_BugsyAfterWin
	goto PavilionChallenge_EventScript_Bugsy_1


PavilionChallenge_EventScript_Phoebe::
# 508 "data/scripts/pavilion_challenge.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 509 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_PhoebeBefore
# 510 "data/scripts/pavilion_challenge.pory"
	call PavilionChallenge_EventScript_StepUp
# 511 "data/scripts/pavilion_challenge.pory"
	trainerbattle_earlyrival TRAINER_PAVILION_PHOEBE, RIVAL_BATTLE_HEAL_AFTER, PavilionChallenge_Text_PhoebeDefeat, PavilionChallenge_Text_PhoebeVictory
# 512 "data/scripts/pavilion_challenge.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 513 "data/scripts/pavilion_challenge.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq PavilionChallenge_EventScript_Phoebe_2
# 517 "data/scripts/pavilion_challenge.pory"
	setvar VAR_PAVILION_CHALLENGE, 215
# 518 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_PhoebeAfterLoss
PavilionChallenge_EventScript_Phoebe_1:
# 520 "data/scripts/pavilion_challenge.pory"
	goto PavilionChallenge_EventScript_Leave
	return

PavilionChallenge_EventScript_Phoebe_2:
# 514 "data/scripts/pavilion_challenge.pory"
	setvar VAR_PAVILION_CHALLENGE, 115
# 515 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_PhoebeAfterWin
	goto PavilionChallenge_EventScript_Phoebe_1


PavilionChallenge_EventScript_Karen::
# 533 "data/scripts/pavilion_challenge.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 534 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_KarenBefore
# 535 "data/scripts/pavilion_challenge.pory"
	call PavilionChallenge_EventScript_StepUpVertical
# 536 "data/scripts/pavilion_challenge.pory"
	trainerbattle_earlyrival TRAINER_PAVILION_KAREN, RIVAL_BATTLE_HEAL_AFTER, PavilionChallenge_Text_KarenDefeat, PavilionChallenge_Text_KarenVictory
# 537 "data/scripts/pavilion_challenge.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 538 "data/scripts/pavilion_challenge.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq PavilionChallenge_EventScript_Karen_2
# 542 "data/scripts/pavilion_challenge.pory"
	setvar VAR_PAVILION_CHALLENGE, 216
# 543 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_KarenAfterLoss
PavilionChallenge_EventScript_Karen_1:
# 545 "data/scripts/pavilion_challenge.pory"
	goto PavilionChallenge_EventScript_Leave
	return

PavilionChallenge_EventScript_Karen_2:
# 539 "data/scripts/pavilion_challenge.pory"
	setvar VAR_PAVILION_CHALLENGE, 116
# 540 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_KarenAfterWin
	goto PavilionChallenge_EventScript_Karen_1


PavilionChallenge_Text_BrockPhone::
# 161 "data/scripts/pavilion_challenge.pory"
	.string "Hello, {PLAYER}! A challenge, you\n"
	.string "say?\p"
	.string "I know just the place! Meet me in\n"
	.string "PEWTER CITY!$"

PavilionChallenge_Text_BrockBefore::
# 162 "data/scripts/pavilion_challenge.pory"
	.string "Standing here with you again…\p"
	.string "It brings back memories of our very\n"
	.string "first battle.\p"
	.string "You were just starting out on your\n"
	.string "journey, and I was the first GYM\l"
	.string "LEADER standing in your way.\p"
	.string "And now, here you are, the\n"
	.string "CHAMPION of the POKéMON LEAGUE!\p"
	.string "Well, {PLAYER}…\p"
	.string "Allow me to stand in your way once\n"
	.string "more!$"

PavilionChallenge_Text_BrockDefeat::
# 163 "data/scripts/pavilion_challenge.pory"
	.string "Your determination is as rock-solid\n"
	.string "as ever!$"

PavilionChallenge_Text_BrockAfterWin::
# 164 "data/scripts/pavilion_challenge.pory"
	.string "Do you remember how it felt to earn\n"
	.string "your first BADGE?\p"
	.string "I hope I've given you a little of\n"
	.string "that feeling again today.\p"
	.string "It's been a privilege watching you\n"
	.string "grow as a TRAINER, {PLAYER}.$"

PavilionChallenge_Text_BrockVictory::
# 165 "data/scripts/pavilion_challenge.pory"
	.string "Haha! I've still got it!$"

PavilionChallenge_Text_BrockAfterLoss::
# 166 "data/scripts/pavilion_challenge.pory"
	.string "You know, I think I was looking\n"
	.string "forward to this battle even more\l"
	.string "than you were!\p"
	.string "There's something special about\n"
	.string "facing an old opponent who's come\l"
	.string "so far.\p"
	.string "Let's do it again sometime,\n"
	.string "{PLAYER}!$"

PavilionChallenge_Text_MistyPhone::
# 186 "data/scripts/pavilion_challenge.pory"
	.string "Hey, {PLAYER}! You read my\n"
	.string "mind!\p"
	.string "I know a great spot for a battle!\n"
	.string "Meet me at BOND BRIDGE on THREE\l"
	.string "ISLAND!$"

PavilionChallenge_Text_MistyBefore::
# 187 "data/scripts/pavilion_challenge.pory"
	.string "Isn't it beautiful here?\p"
	.string "Sometimes I come all the way out\n"
	.string "here just to swim with my\l"
	.string "POKéMON.\p"
	.string "Of course, there's one thing my\n"
	.string "POKéMON love even more than\l"
	.string "swimming…\p"
	.string "And that's a good battle!\p"
	.string "Ready, {PLAYER}? Here we go!$"

PavilionChallenge_Text_MistyDefeat::
# 188 "data/scripts/pavilion_challenge.pory"
	.string "Aw, come on! I was sure I'd win!$"

PavilionChallenge_Text_MistyAfterWin::
# 189 "data/scripts/pavilion_challenge.pory"
	.string "You're really something,\n"
	.string "{PLAYER}!\p"
	.string "I spent the whole morning thinking\n"
	.string "about how I'd beat you.\p"
	.string "Well, there goes my afternoon, too!$"

PavilionChallenge_Text_MistyVictory::
# 190 "data/scripts/pavilion_challenge.pory"
	.string "Yes! That's how it's done!$"

PavilionChallenge_Text_MistyAfterLoss::
# 191 "data/scripts/pavilion_challenge.pory"
	.string "Hehe! You should've seen the look\n"
	.string "on your face!\p"
	.string "Don't go easy on me next time,\n"
	.string "okay?\p"
	.string "Because I sure won't go easy on\n"
	.string "you!$"

PavilionChallenge_Text_LtSurgePhone::
# 211 "data/scripts/pavilion_challenge.pory"
	.string "Well, well! If it isn't the\n"
	.string "CHAMPION!\p"
	.string "You want a challenge, kid? You've\n"
	.string "got one!\p"
	.string "Report to the POWER PLANT!$"

PavilionChallenge_Text_LtSurgeBefore::
# 212 "data/scripts/pavilion_challenge.pory"
	.string "You know, kid, I've been training\n"
	.string "electric POKéMON for a long time.\p"
	.string "I thought I'd seen just about\n"
	.string "everything they were capable of.\p"
	.string "Then I met ZAPDOS!\p"
	.string "Hahaha! Even an old soldier like me\n"
	.string "gets goosebumps when that bird\l"
	.string "spreads its wings!\p"
	.string "Brace yourself, kid! You're in for\n"
	.string "one heck of a shock!$"

PavilionChallenge_Text_LtSurgeDefeat::
# 213 "data/scripts/pavilion_challenge.pory"
	.string "Unbelievable! What kind of training\n"
	.string "have you been doing?!$"

PavilionChallenge_Text_LtSurgeAfterWin::
# 214 "data/scripts/pavilion_challenge.pory"
	.string "Hahaha! Outstanding, kid!\p"
	.string "Back in the army, I would've given\n"
	.string "anything to have a TRAINER like\l"
	.string "you in my unit!\p"
	.string "Say, you ever consider enlisting?$"

PavilionChallenge_Text_LtSurgeVictory::
# 215 "data/scripts/pavilion_challenge.pory"
	.string "Mission accomplished!$"

PavilionChallenge_Text_LtSurgeAfterLoss::
# 216 "data/scripts/pavilion_challenge.pory"
	.string "Chin up, soldier!\p"
	.string "I've lost more battles than you've\n"
	.string "probably fought!\p"
	.string "What matters is that you're ready\n"
	.string "for the next one!$"

PavilionChallenge_Text_ErikaPhone::
# 236 "data/scripts/pavilion_challenge.pory"
	.string "Oh, {PLAYER}! How lovely to hear\n"
	.string "from you.\p"
	.string "A challenge? Why, I'd be\n"
	.string "delighted!\p"
	.string "I'll be waiting for you in CELADON\n"
	.string "PARK.$"

PavilionChallenge_Text_ErikaBefore::
# 237 "data/scripts/pavilion_challenge.pory"
	.string "Quite often, people will tell me\n"
	.string "how lovely my POKéMON are.\p"
	.string "How delicate their petals are, or\n"
	.string "how sweetly they smell…\p"
	.string "I do wish more people could\n"
	.string "appreciate just how formidable\l"
	.string "they are in battle.\p"
	.string "I trust you won't make that mistake,\n"
	.string "{PLAYER}.\p"
	.string "Shall we begin?$"

PavilionChallenge_Text_ErikaDefeat::
# 238 "data/scripts/pavilion_challenge.pory"
	.string "Oh, my! What a splendid\n"
	.string "performance!$"

PavilionChallenge_Text_ErikaAfterWin::
# 239 "data/scripts/pavilion_challenge.pory"
	.string "I must confess, {PLAYER}…\p"
	.string "I'm rather more competitive than\n"
	.string "you might have imagined.\p"
	.string "Even now, I'm thinking of all the\n"
	.string "things I might have done\l"
	.string "differently.\p"
	.string "Hehe… I do hope you'll indulge me\n"
	.string "in another battle someday.$"

PavilionChallenge_Text_ErikaVictory::
# 240 "data/scripts/pavilion_challenge.pory"
	.string "Oh! How very gratifying!$"

PavilionChallenge_Text_ErikaAfterLoss::
# 241 "data/scripts/pavilion_challenge.pory"
	.string "Did you notice how pleased my\n"
	.string "POKéMON looked?\p"
	.string "They do so enjoy an opportunity to\n"
	.string "show off.\p"
	.string "I suppose we have that in common…\p"
	.string "Oh, dear! I've said too much!$"

PavilionChallenge_Text_KogaPhone::
# 261 "data/scripts/pavilion_challenge.pory"
	.string "Ah, {PLAYER}. So, you wish to\n"
	.string "test your skills against mine?\p"
	.string "Very well! Come to VIRIDIAN\n"
	.string "FOREST.\p"
	.string "I shall find you there.$"

PavilionChallenge_Text_KogaBefore::
# 262 "data/scripts/pavilion_challenge.pory"
	.string "How many BUG POKéMON do you\n"
	.string "suppose inhabit this forest?\p"
	.string "Now, how many can you see?\p"
	.string "Fwahahaha!\p"
	.string "Even the smallest WEEDLE\n"
	.string "understands the value of\l"
	.string "concealment!\p"
	.string "There is much a ninja can learn\n"
	.string "from the creatures of this forest.\p"
	.string "Allow me to demonstrate!$"

PavilionChallenge_Text_KogaDefeat::
# 263 "data/scripts/pavilion_challenge.pory"
	.string "Fwahahaha! I am thoroughly beaten!$"

PavilionChallenge_Text_KogaAfterWin::
# 264 "data/scripts/pavilion_challenge.pory"
	.string "A ninja spends a lifetime perfecting\n"
	.string "his techniques.\p"
	.string "Yet a single battle can reveal\n"
	.string "flaws that have escaped him for\l"
	.string "years.\p"
	.string "You have given me much to consider,\n"
	.string "{PLAYER}.\p"
	.string "For that, I thank you.$"

PavilionChallenge_Text_KogaVictory::
# 265 "data/scripts/pavilion_challenge.pory"
	.string "Fwahahaha! You fell right into my\n"
	.string "trap!$"

PavilionChallenge_Text_KogaAfterLoss::
# 266 "data/scripts/pavilion_challenge.pory"
	.string "Tell me, {PLAYER}. At what point\n"
	.string "did you realize my intentions?\p"
	.string "And at what point was it too late\n"
	.string "to act?\p"
	.string "Consider the difference between the\n"
	.string "two, and you will be a formidable\l"
	.string "opponent indeed!$"

PavilionChallenge_Text_SabrinaPhone::
# 286 "data/scripts/pavilion_challenge.pory"
	.string "Hello, {PLAYER}.\p"
	.string "Yes, I accept your challenge.\p"
	.string "…You hadn't asked me yet?\p"
	.string "Forgive me. I'll be waiting at\n"
	.string "POKéMON TOWER.$"

PavilionChallenge_Text_SabrinaBefore::
# 287 "data/scripts/pavilion_challenge.pory"
	.string "I've grown rather fond of the GHOST\n"
	.string "POKéMON that inhabit this tower.\p"
	.string "They have a peculiar sense of\n"
	.string "humor.\p"
	.string "One HAUNTER in particular goes to\n"
	.string "considerable lengths to make me\l"
	.string "laugh.\p"
	.string "…It's usually quite successful.\p"
	.string "Well, {PLAYER}… Shall we give\n"
	.string "them something to watch?$"

PavilionChallenge_Text_SabrinaDefeat::
# 288 "data/scripts/pavilion_challenge.pory"
	.string "How curious… I find myself smiling.$"

PavilionChallenge_Text_SabrinaAfterWin::
# 289 "data/scripts/pavilion_challenge.pory"
	.string "There was a time when losing a\n"
	.string "battle would have made me\l"
	.string "terribly angry.\p"
	.string "Now, I find myself looking forward\n"
	.string "to the next one.\p"
	.string "Perhaps those GHOST POKéMON have\n"
	.string "had a greater influence on me\l"
	.string "than I realized.$"

PavilionChallenge_Text_SabrinaVictory::
# 290 "data/scripts/pavilion_challenge.pory"
	.string "Just as I foresaw…$"

PavilionChallenge_Text_SabrinaAfterLoss::
# 291 "data/scripts/pavilion_challenge.pory"
	.string "…\p"
	.string "Please excuse me.\p"
	.string "There's a HAUNTER behind you doing\n"
	.string "a rather unflattering impression of\l"
	.string "me.\p"
	.string "…Hehe.$"

PavilionChallenge_Text_BlainePhone::
# 311 "data/scripts/pavilion_challenge.pory"
	.string "Hah! So, you're ready for the\n"
	.string "ultimate challenge, eh?\p"
	.string "Meet me at the crater of CINNABAR\n"
	.string "VOLCANO!\p"
	.string "And leave your sweater at home!$"

PavilionChallenge_Text_BlaineBefore::
# 312 "data/scripts/pavilion_challenge.pory"
	.string "Many years ago, I became\n"
	.string "hopelessly lost in the mountains.\p"
	.string "Night had fallen, and I couldn't see\n"
	.string "a thing.\p"
	.string "Then, out of the darkness, appeared\n"
	.string "a POKéMON wreathed in brilliant\l"
	.string "flames!\p"
	.string "By its light, I found my way down\n"
	.string "the mountain.\p"
	.string "I've never forgotten the sight of\n"
	.string "those magnificent wings…\p"
	.string "Hah! And today, {PLAYER}, you'll\n"
	.string "see them for yourself!$"

PavilionChallenge_Text_BlaineDefeat::
# 313 "data/scripts/pavilion_challenge.pory"
	.string "YEOWCH! Now that's what I call\n"
	.string "heat!$"

PavilionChallenge_Text_BlaineAfterWin::
# 314 "data/scripts/pavilion_challenge.pory"
	.string "To think that the POKéMON that once\n"
	.string "saved my life would someday\l"
	.string "battle by my side…\p"
	.string "And that I'd live to see a TRAINER\n"
	.string "capable of defeating us both!\p"
	.string "Hah! What a wonderful thing it is to\n"
	.string "grow old!$"

PavilionChallenge_Text_BlaineVictory::
# 315 "data/scripts/pavilion_challenge.pory"
	.string "Hah! Still too hot to handle!$"

PavilionChallenge_Text_BlaineAfterLoss::
# 316 "data/scripts/pavilion_challenge.pory"
	.string "Here's a little quiz for you,\n"
	.string "{PLAYER}!\p"
	.string "What burns brighter with every\n"
	.string "defeat?\p"
	.string "…\p"
	.string "A true TRAINER's fighting spirit!\p"
	.string "Hah! I'll be expecting another\n"
	.string "call!$"

PavilionChallenge_Text_JaninePhone::
# 336 "data/scripts/pavilion_challenge.pory"
	.string "A challenge? I accept!\p"
	.string "Meet me at FUCHSIA GYM!$"

PavilionChallenge_Text_JanineBefore::
# 337 "data/scripts/pavilion_challenge.pory"
	.string "Go on. Stand where the challengers\n"
	.string "stand.\p"
	.string "I'll stand here.\p"
	.string "…I've wanted to say that for ages!$"

PavilionChallenge_Text_JanineDefeat::
# 338 "data/scripts/pavilion_challenge.pory"
	.string "Aw! I had you!$"

PavilionChallenge_Text_JanineAfterWin::
# 339 "data/scripts/pavilion_challenge.pory"
	.string "You know what I could see from\n"
	.string "here?\p"
	.string "Every time you looked at your\n"
	.string "POKéMON, they looked right back.\p"
	.string "I wonder if FATHER noticed that,\n"
	.string "too.$"

PavilionChallenge_Text_JanineVictory::
# 340 "data/scripts/pavilion_challenge.pory"
	.string "I did it! I beat you!$"

PavilionChallenge_Text_JanineAfterLoss::
# 341 "data/scripts/pavilion_challenge.pory"
	.string "I thought I'd run straight home and\n"
	.string "tell FATHER.\p"
	.string "…I think I'll stay here a little\n"
	.string "longer.$"

PavilionChallenge_Text_ClairPhone::
# 361 "data/scripts/pavilion_challenge.pory"
	.string "Of course I accept.\p"
	.string "I'll be waiting just inside ICEFALL\n"
	.string "CAVE on FOUR ISLAND.$"

PavilionChallenge_Text_ClairBefore::
# 362 "data/scripts/pavilion_challenge.pory"
	.string "Cold? Good.\p"
	.string "Every DRAGON TRAINER knows what\n"
	.string "ice can do.\p"
	.string "I want you to see what my dragons\n"
	.string "can do about it!$"

PavilionChallenge_Text_ClairDefeat::
# 363 "data/scripts/pavilion_challenge.pory"
	.string "…You earned that one.$"

PavilionChallenge_Text_ClairAfterWin::
# 364 "data/scripts/pavilion_challenge.pory"
	.string "I hate to admit it, but you're\n"
	.string "strong.\p"
	.string "There is no shame in losing.\p"
	.string "But don't think I've given up on\n"
	.string "defeating you!$"

PavilionChallenge_Text_ClairVictory::
# 365 "data/scripts/pavilion_challenge.pory"
	.string "Well? Still feeling cold?$"

PavilionChallenge_Text_ClairAfterLoss::
# 366 "data/scripts/pavilion_challenge.pory"
	.string "I told you I'd come for your title\n"
	.string "myself.\p"
	.string "When I do, {PLAYER}, I expect a\n"
	.string "battle every bit as good as this\l"
	.string "one.$"

PavilionChallenge_Text_BrawlyPhone::
# 386 "data/scripts/pavilion_challenge.pory"
	.string "Hey, {PLAYER}! You bet I'm in!\p"
	.string "Meet me out on ROUTE 20!$"

PavilionChallenge_Text_BrawlyBefore::
# 387 "data/scripts/pavilion_challenge.pory"
	.string "See that little break in the\n"
	.string "waves?\p"
	.string "When I first started surfing, I'd\n"
	.string "paddle right out there for a\l"
	.string "breather.\p"
	.string "Then I learned what comes next.\n"
	.string "Hang on, {DUDE}!$"

PavilionChallenge_Text_BrawlyDefeat::
# 388 "data/scripts/pavilion_challenge.pory"
	.string "Whoa! Right over my head!$"

PavilionChallenge_Text_BrawlyAfterWin::
# 389 "data/scripts/pavilion_challenge.pory"
	.string "Heh! I was waiting for the big\n"
	.string "one.\p"
	.string "You caught me with a little one\n"
	.string "first!$"

PavilionChallenge_Text_BrawlyVictory::
# 390 "data/scripts/pavilion_challenge.pory"
	.string "Now THAT'S a wave!$"

PavilionChallenge_Text_BrawlyAfterLoss::
# 391 "data/scripts/pavilion_challenge.pory"
	.string "You know what I do when a wave\n"
	.string "knocks me down?\p"
	.string "I get right back up!\p"
	.string "You've gotta do the same, {DUDE}!$"

PavilionChallenge_Text_StevenPhone::
# 411 "data/scripts/pavilion_challenge.pory"
	.string "Hello, {PLAYER}! A battle? I'd be\n"
	.string "delighted!\p"
	.string "I'm exploring the DOTTED HOLE on\n"
	.string "SIX ISLAND. I'll meet you just\l"
	.string "inside the entrance.$"

PavilionChallenge_Text_StevenBefore::
# 412 "data/scripts/pavilion_challenge.pory"
	.string "You know, I've traveled a great\n"
	.string "distance in search of rare stones.\p"
	.string "Along the way, I've had the good\n"
	.string "fortune of meeting some truly\l"
	.string "exceptional TRAINERS.\p"
	.string "And you, {PLAYER}, are among the\n"
	.string "very best of them.\p"
	.string "Now, shall we begin?$"

PavilionChallenge_Text_StevenDefeat::
# 413 "data/scripts/pavilion_challenge.pory"
	.string "Magnificent! Simply magnificent!$"

PavilionChallenge_Text_StevenAfterWin::
# 414 "data/scripts/pavilion_challenge.pory"
	.string "There's something quite remarkable\n"
	.string "about you, {PLAYER}.\p"
	.string "Each time we meet, you and your\n"
	.string "POKéMON seem to have grown even\l"
	.string "stronger.\p"
	.string "I wonder just how far your journey\n"
	.string "will take you?$"

PavilionChallenge_Text_StevenVictory::
# 415 "data/scripts/pavilion_challenge.pory"
	.string "It seems this battle is mine!$"

PavilionChallenge_Text_StevenAfterLoss::
# 416 "data/scripts/pavilion_challenge.pory"
	.string "Even the most beautiful stones can\n"
	.string "lose their luster if left\l"
	.string "unpolished.\p"
	.string "I make it a point to train with my\n"
	.string "POKéMON whenever my travels\l"
	.string "permit.\p"
	.string "I do hope we'll have another\n"
	.string "opportunity to battle, {PLAYER}.$"

PavilionChallenge_Text_BrendanPhone::
# 442 "data/scripts/pavilion_challenge.pory"
	.string "You're on, {PLAYER}!\p"
	.string "Meet me out on VERMILION SEAPATH.\n"
	.string "The tide's just right!$"

PavilionChallenge_Text_BrendanBefore::
# 443 "data/scripts/pavilion_challenge.pory"
	.string "See that mark the water left?\p"
	.string "By the time it reaches us again,\n"
	.string "I'll have beaten the CHAMPION of\l"
	.string "KANTO!\p"
	.string "Let's go!$"

PavilionChallenge_Text_BrendanDefeat::
# 444 "data/scripts/pavilion_challenge.pory"
	.string "So much for my forecast!$"

PavilionChallenge_Text_BrendanAfterWin::
# 445 "data/scripts/pavilion_challenge.pory"
	.string "Heh! The tide's right on schedule,\n"
	.string "anyway.\p"
	.string "I've beaten the best in HOENN,\n"
	.string "{PLAYER}. I'm coming back for\l"
	.string "you!$"

PavilionChallenge_Text_BrendanVictory::
# 446 "data/scripts/pavilion_challenge.pory"
	.string "Right on time!$"

PavilionChallenge_Text_BrendanAfterLoss::
# 447 "data/scripts/pavilion_challenge.pory"
	.string "I could get used to battling you\n"
	.string "out here.\p"
	.string "Same spot next time?$"

PavilionChallenge_Text_MayPhone::
# 473 "data/scripts/pavilion_challenge.pory"
	.string "A battle? Oh, yes!\p"
	.string "Come to EMBER SPA on ONE ISLAND.\n"
	.string "I'll save you a spot!$"

PavilionChallenge_Text_MayBefore::
# 474 "data/scripts/pavilion_challenge.pory"
	.string "I came here to see which POKéMON\n"
	.string "like hot springs.\p"
	.string "Then I dipped my feet in…\p"
	.string "{PLAYER}, that was two hours ago!\n"
	.string "Come on, let's battle!$"

PavilionChallenge_Text_MayDefeat::
# 475 "data/scripts/pavilion_challenge.pory"
	.string "Oh! Is it over already?$"

PavilionChallenge_Text_MayAfterWin::
# 476 "data/scripts/pavilion_challenge.pory"
	.string "You know what? I'm taking the rest\n"
	.string "of the day off!\p"
	.string "If PROF. BIRCH asks, tell him you\n"
	.string "saw me working up a sweat!$"

PavilionChallenge_Text_MayVictory::
# 477 "data/scripts/pavilion_challenge.pory"
	.string "Whew! I needed that!$"

PavilionChallenge_Text_MayAfterLoss::
# 478 "data/scripts/pavilion_challenge.pory"
	.string "I was going to hop right back in\n"
	.string "after our battle.\p"
	.string "Now I'm so wide awake I could hike\n"
	.string "all the way up MT. EMBER!$"

PavilionChallenge_Text_BugsyPhone::
# 498 "data/scripts/pavilion_challenge.pory"
	.string "Oh, {PLAYER}! You're just in\n"
	.string "time!\p"
	.string "I'm studying BUG POKéMON in BERRY\n"
	.string "FOREST on THREE ISLAND!\p"
	.string "Come on over! I'd love a battle!$"

PavilionChallenge_Text_BugsyBefore::
# 499 "data/scripts/pavilion_challenge.pory"
	.string "I've discovered all sorts of\n"
	.string "interesting things about BUG\l"
	.string "POKéMON since coming to KANTO!\p"
	.string "Of course, there's only so much you\n"
	.string "can learn by observing them in the\l"
	.string "wild.\p"
	.string "That's where you come in,\n"
	.string "{PLAYER}!$"

PavilionChallenge_Text_BugsyDefeat::
# 500 "data/scripts/pavilion_challenge.pory"
	.string "Whoa! You're incredible!$"

PavilionChallenge_Text_BugsyAfterWin::
# 501 "data/scripts/pavilion_challenge.pory"
	.string "Every time I think I've figured out\n"
	.string "everything there is to know about\l"
	.string "BUG POKéMON, I learn something\l"
	.string "new!\p"
	.string "That's what makes studying them so\n"
	.string "much fun!$"

PavilionChallenge_Text_BugsyVictory::
# 502 "data/scripts/pavilion_challenge.pory"
	.string "I did it! I beat the CHAMPION!$"

PavilionChallenge_Text_BugsyAfterLoss::
# 503 "data/scripts/pavilion_challenge.pory"
	.string "This is incredible! My BUG POKéMON\n"
	.string "beat the CHAMPION of KANTO!\p"
	.string "Just wait until I tell everyone back\n"
	.string "in AZALEA TOWN!\p"
	.string "Oh! I'd better write this down while\n"
	.string "I still remember every move!$"

PavilionChallenge_Text_PhoebePhone::
# 523 "data/scripts/pavilion_challenge.pory"
	.string "Oh, {PLAYER}! I'd love to!\p"
	.string "Come to the third floor of the\n"
	.string "POKéMON MANSION on CINNABAR\l"
	.string "ISLAND!\p"
	.string "I've made some wonderful friends\n"
	.string "here!$"

PavilionChallenge_Text_PhoebeBefore::
# 524 "data/scripts/pavilion_challenge.pory"
	.string "Did you hear footsteps on the stairs\n"
	.string "behind you?\p"
	.string "The spirits here have been looking\n"
	.string "forward to meeting you!\p"
	.string "Hehehe! I think one of them went\n"
	.string "downstairs to greet you!$"

PavilionChallenge_Text_PhoebeDefeat::
# 525 "data/scripts/pavilion_challenge.pory"
	.string "Ahaha! What a wonderful battle!$"

PavilionChallenge_Text_PhoebeAfterWin::
# 526 "data/scripts/pavilion_challenge.pory"
	.string "Do you hear that knocking?\p"
	.string "That's the spirits applauding you!\p"
	.string "Hehehe! I suppose it does sound a\n"
	.string "little frightening if you don't\l"
	.string "know what they're saying!$"

PavilionChallenge_Text_PhoebeVictory::
# 527 "data/scripts/pavilion_challenge.pory"
	.string "Ahaha! We did it!$"

PavilionChallenge_Text_PhoebeAfterLoss::
# 528 "data/scripts/pavilion_challenge.pory"
	.string "One of the spirits offered to walk\n"
	.string "you back downstairs!\p"
	.string "Oh, but don't be alarmed if you\n"
	.string "hear more than one set of\l"
	.string "footsteps.\p"
	.string "Hehehe! You're quite popular around\n"
	.string "here!$"

PavilionChallenge_Text_KarenPhone::
# 548 "data/scripts/pavilion_challenge.pory"
	.string "A challenge from you? Gladly.\p"
	.string "Meet me outside the POKéMON LEAGUE\n"
	.string "at INDIGO PLATEAU.$"

PavilionChallenge_Text_KarenBefore::
# 549 "data/scripts/pavilion_challenge.pory"
	.string "I've always wondered something\n"
	.string "about you, {PLAYER}.\p"
	.string "Of all the POKéMON you've\n"
	.string "encountered on your journey, what\l"
	.string "made you choose the ones standing\l"
	.string "by your side today?\p"
	.string "Fufufu… Perhaps I'll find my answer\n"
	.string "in battle.$"

PavilionChallenge_Text_KarenDefeat::
# 550 "data/scripts/pavilion_challenge.pory"
	.string "I think I have my answer.$"

PavilionChallenge_Text_KarenAfterWin::
# 551 "data/scripts/pavilion_challenge.pory"
	.string "If I could start my journey all\n"
	.string "over again, I know exactly what\l"
	.string "I'd do.\p"
	.string "I'd go looking for the very same\n"
	.string "POKéMON.\p"
	.string "Fufufu… I imagine you would, too.$"

PavilionChallenge_Text_KarenVictory::
# 552 "data/scripts/pavilion_challenge.pory"
	.string "Fufufu… It seems I've won.$"

PavilionChallenge_Text_KarenAfterLoss::
# 553 "data/scripts/pavilion_challenge.pory"
	.string "I've always maintained that a truly\n"
	.string "skilled TRAINER should try to win\l"
	.string "with their favorites.\p"
	.string "And here I am, having defeated the\n"
	.string "CHAMPION of KANTO with mine.\p"
	.string "Fufufu… You'll have to forgive me\n"
	.string "for feeling a little pleased with\l"
	.string "myself.$"
