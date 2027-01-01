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
# 22 "data/scripts/pavilion_challenge.pory"
	case 3, PavilionChallenge_EventScript_Scene_5
# 23 "data/scripts/pavilion_challenge.pory"
	case 4, PavilionChallenge_EventScript_Scene_5
# 25 "data/scripts/pavilion_challenge.pory"
	case 6, PavilionChallenge_EventScript_Scene_6
PavilionChallenge_EventScript_Scene_1:
# 28 "data/scripts/pavilion_challenge.pory"
	waitmovement OBJ_EVENT_ID_CAMERA
# 29 "data/scripts/pavilion_challenge.pory"
	delay 10
# 30 "data/scripts/pavilion_challenge.pory"
	special PavilionChallenge_EndBlackScreen
# 31 "data/scripts/pavilion_challenge.pory"
	specialvar VAR_RESULT, PavilionChallenge_IsPlacePictureUp
# 32 "data/scripts/pavilion_challenge.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq PavilionChallenge_EventScript_Scene_8
PavilionChallenge_EventScript_Scene_7:
# 35 "data/scripts/pavilion_challenge.pory"
	call PavilionChallenge_EventScript_WaitForPlaceName
# 36 "data/scripts/pavilion_challenge.pory"
	delay 20
# 37 "data/scripts/pavilion_challenge.pory"
	switch VAR_TEMP_1
# 38 "data/scripts/pavilion_challenge.pory"
	case 1, PavilionChallenge_EventScript_Scene_12
# 40 "data/scripts/pavilion_challenge.pory"
	case 2, PavilionChallenge_EventScript_Scene_13
# 42 "data/scripts/pavilion_challenge.pory"
	case 3, PavilionChallenge_EventScript_Scene_14
# 44 "data/scripts/pavilion_challenge.pory"
	case 4, PavilionChallenge_EventScript_Scene_15
# 46 "data/scripts/pavilion_challenge.pory"
	case 5, PavilionChallenge_EventScript_Scene_16
# 48 "data/scripts/pavilion_challenge.pory"
	case 6, PavilionChallenge_EventScript_Scene_17
# 50 "data/scripts/pavilion_challenge.pory"
	case 7, PavilionChallenge_EventScript_Scene_18
PavilionChallenge_EventScript_Scene_10:
# 53 "data/scripts/pavilion_challenge.pory"
	goto PavilionChallenge_EventScript_Leave
	return

PavilionChallenge_EventScript_Scene_3:
# 17 "data/scripts/pavilion_challenge.pory"
	applymovement OBJ_EVENT_ID_CAMERA, PavilionChallenge_Movement_CameraRight3
	goto PavilionChallenge_EventScript_Scene_1

PavilionChallenge_EventScript_Scene_4:
# 21 "data/scripts/pavilion_challenge.pory"
	applymovement OBJ_EVENT_ID_CAMERA, PavilionChallenge_Movement_CameraRight2
	goto PavilionChallenge_EventScript_Scene_1

PavilionChallenge_EventScript_Scene_5:
# 24 "data/scripts/pavilion_challenge.pory"
	applymovement OBJ_EVENT_ID_CAMERA, PavilionChallenge_Movement_CameraRight1
	goto PavilionChallenge_EventScript_Scene_1

PavilionChallenge_EventScript_Scene_6:
# 26 "data/scripts/pavilion_challenge.pory"
	applymovement OBJ_EVENT_ID_CAMERA, PavilionChallenge_Movement_CameraUp1
	goto PavilionChallenge_EventScript_Scene_1

PavilionChallenge_EventScript_Scene_8:
# 33 "data/scripts/pavilion_challenge.pory"
	fadescreen FADE_FROM_BLACK
	goto PavilionChallenge_EventScript_Scene_7

PavilionChallenge_EventScript_Scene_12:
# 39 "data/scripts/pavilion_challenge.pory"
	goto PavilionChallenge_EventScript_Brock
	goto PavilionChallenge_EventScript_Scene_10

PavilionChallenge_EventScript_Scene_13:
# 41 "data/scripts/pavilion_challenge.pory"
	goto PavilionChallenge_EventScript_Misty
	goto PavilionChallenge_EventScript_Scene_10

PavilionChallenge_EventScript_Scene_14:
# 43 "data/scripts/pavilion_challenge.pory"
	goto PavilionChallenge_EventScript_LtSurge
	goto PavilionChallenge_EventScript_Scene_10

PavilionChallenge_EventScript_Scene_15:
# 45 "data/scripts/pavilion_challenge.pory"
	goto PavilionChallenge_EventScript_Erika
	goto PavilionChallenge_EventScript_Scene_10

PavilionChallenge_EventScript_Scene_16:
# 47 "data/scripts/pavilion_challenge.pory"
	goto PavilionChallenge_EventScript_Koga
	goto PavilionChallenge_EventScript_Scene_10

PavilionChallenge_EventScript_Scene_17:
# 49 "data/scripts/pavilion_challenge.pory"
	goto PavilionChallenge_EventScript_Sabrina
	goto PavilionChallenge_EventScript_Scene_10

PavilionChallenge_EventScript_Scene_18:
# 51 "data/scripts/pavilion_challenge.pory"
	goto PavilionChallenge_EventScript_Blaine
	goto PavilionChallenge_EventScript_Scene_10


PavilionChallenge_EventScript_WaitForPlaceName::
# 57 "data/scripts/pavilion_challenge.pory"
	delay 1
# 58 "data/scripts/pavilion_challenge.pory"
	specialvar VAR_RESULT, PavilionChallenge_IsPlaceNameUp
# 59 "data/scripts/pavilion_challenge.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq PavilionChallenge_EventScript_WaitForPlaceName_2
PavilionChallenge_EventScript_WaitForPlaceName_1:
	return

PavilionChallenge_EventScript_WaitForPlaceName_2:
# 60 "data/scripts/pavilion_challenge.pory"
	goto PavilionChallenge_EventScript_WaitForPlaceName
	goto PavilionChallenge_EventScript_WaitForPlaceName_1


PavilionChallenge_EventScript_StepUp::
# 66 "data/scripts/pavilion_challenge.pory"
	closemessage
# 67 "data/scripts/pavilion_challenge.pory"
	special Overworld_FadeOutMapMusic
# 68 "data/scripts/pavilion_challenge.pory"
	delay 20
# 69 "data/scripts/pavilion_challenge.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PavilionChallenge_Movement_StepRight
# 70 "data/scripts/pavilion_challenge.pory"
	applymovement LOCALID_PAVILION_LEADER, PavilionChallenge_Movement_StepLeft
# 71 "data/scripts/pavilion_challenge.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 72 "data/scripts/pavilion_challenge.pory"
	waitmovement LOCALID_PAVILION_LEADER
# 73 "data/scripts/pavilion_challenge.pory"
	delay 20
# 74 "data/scripts/pavilion_challenge.pory"
	special PavilionChallenge_SetUpParty
	return


PavilionChallenge_EventScript_StepUpVertical::
# 80 "data/scripts/pavilion_challenge.pory"
	closemessage
# 81 "data/scripts/pavilion_challenge.pory"
	special Overworld_FadeOutMapMusic
# 82 "data/scripts/pavilion_challenge.pory"
	delay 20
# 83 "data/scripts/pavilion_challenge.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PavilionChallenge_Movement_StepUp
# 84 "data/scripts/pavilion_challenge.pory"
	applymovement LOCALID_PAVILION_LEADER, PavilionChallenge_Movement_StepDown
# 85 "data/scripts/pavilion_challenge.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 86 "data/scripts/pavilion_challenge.pory"
	waitmovement LOCALID_PAVILION_LEADER
# 87 "data/scripts/pavilion_challenge.pory"
	delay 20
# 88 "data/scripts/pavilion_challenge.pory"
	special PavilionChallenge_SetUpParty
	return


# 92 "data/scripts/pavilion_challenge.pory"
PavilionChallenge_Movement_CameraRight3:
# 92 "data/scripts/pavilion_challenge.pory"
	walk_faster_right
# 92 "data/scripts/pavilion_challenge.pory"
	walk_faster_right
# 92 "data/scripts/pavilion_challenge.pory"
	walk_faster_right
	step_end

# 93 "data/scripts/pavilion_challenge.pory"
PavilionChallenge_Movement_CameraRight2:
# 93 "data/scripts/pavilion_challenge.pory"
	walk_faster_right
# 93 "data/scripts/pavilion_challenge.pory"
	walk_faster_right
	step_end

# 94 "data/scripts/pavilion_challenge.pory"
PavilionChallenge_Movement_CameraRight1:
# 94 "data/scripts/pavilion_challenge.pory"
	walk_faster_right
	step_end

# 95 "data/scripts/pavilion_challenge.pory"
PavilionChallenge_Movement_CameraUp1:
# 95 "data/scripts/pavilion_challenge.pory"
	walk_faster_up
	step_end

# 97 "data/scripts/pavilion_challenge.pory"
PavilionChallenge_Movement_StepRight:
# 97 "data/scripts/pavilion_challenge.pory"
	walk_right
	step_end

# 98 "data/scripts/pavilion_challenge.pory"
PavilionChallenge_Movement_StepLeft:
# 98 "data/scripts/pavilion_challenge.pory"
	walk_left
	step_end

# 99 "data/scripts/pavilion_challenge.pory"
PavilionChallenge_Movement_StepUp:
# 99 "data/scripts/pavilion_challenge.pory"
	walk_up
	step_end

# 100 "data/scripts/pavilion_challenge.pory"
PavilionChallenge_Movement_StepDown:
# 100 "data/scripts/pavilion_challenge.pory"
	walk_down
	step_end

PavilionChallenge_EventScript_Leave::
# 104 "data/scripts/pavilion_challenge.pory"
	closemessage
# 105 "data/scripts/pavilion_challenge.pory"
	textcolor NPC_TEXT_COLOR_DEFAULT
# 106 "data/scripts/pavilion_challenge.pory"
	special LoadPlayerParty
# 107 "data/scripts/pavilion_challenge.pory"
	delay 10
# 108 "data/scripts/pavilion_challenge.pory"
	warp MAP_CELADON_PARK_ROSE_COTTAGE, 11, 3
# 109 "data/scripts/pavilion_challenge.pory"
	waitstate
# 110 "data/scripts/pavilion_challenge.pory"
	releaseall
	end


PavilionChallenge_EventScript_Brock::
# 117 "data/scripts/pavilion_challenge.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 118 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_BrockBefore
# 119 "data/scripts/pavilion_challenge.pory"
	call PavilionChallenge_EventScript_StepUp
# 120 "data/scripts/pavilion_challenge.pory"
	trainerbattle_earlyrival TRAINER_PAVILION_BROCK, RIVAL_BATTLE_HEAL_AFTER, PavilionChallenge_Text_BrockDefeat, PavilionChallenge_Text_BrockVictory
# 121 "data/scripts/pavilion_challenge.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 122 "data/scripts/pavilion_challenge.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq PavilionChallenge_EventScript_Brock_2
# 126 "data/scripts/pavilion_challenge.pory"
	setvar VAR_PAVILION_CHALLENGE, 201
# 127 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_BrockAfterLoss
PavilionChallenge_EventScript_Brock_1:
# 129 "data/scripts/pavilion_challenge.pory"
	goto PavilionChallenge_EventScript_Leave
	return

PavilionChallenge_EventScript_Brock_2:
# 123 "data/scripts/pavilion_challenge.pory"
	setvar VAR_PAVILION_CHALLENGE, 101
# 124 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_BrockAfterWin
	goto PavilionChallenge_EventScript_Brock_1


PavilionChallenge_EventScript_Misty::
# 142 "data/scripts/pavilion_challenge.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 143 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_MistyBefore
# 144 "data/scripts/pavilion_challenge.pory"
	call PavilionChallenge_EventScript_StepUp
# 145 "data/scripts/pavilion_challenge.pory"
	trainerbattle_earlyrival TRAINER_PAVILION_MISTY, RIVAL_BATTLE_HEAL_AFTER, PavilionChallenge_Text_MistyDefeat, PavilionChallenge_Text_MistyVictory
# 146 "data/scripts/pavilion_challenge.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 147 "data/scripts/pavilion_challenge.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq PavilionChallenge_EventScript_Misty_2
# 151 "data/scripts/pavilion_challenge.pory"
	setvar VAR_PAVILION_CHALLENGE, 202
# 152 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_MistyAfterLoss
PavilionChallenge_EventScript_Misty_1:
# 154 "data/scripts/pavilion_challenge.pory"
	goto PavilionChallenge_EventScript_Leave
	return

PavilionChallenge_EventScript_Misty_2:
# 148 "data/scripts/pavilion_challenge.pory"
	setvar VAR_PAVILION_CHALLENGE, 102
# 149 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_MistyAfterWin
	goto PavilionChallenge_EventScript_Misty_1


PavilionChallenge_EventScript_LtSurge::
# 167 "data/scripts/pavilion_challenge.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 168 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_LtSurgeBefore
# 169 "data/scripts/pavilion_challenge.pory"
	call PavilionChallenge_EventScript_StepUp
# 170 "data/scripts/pavilion_challenge.pory"
	trainerbattle_earlyrival TRAINER_PAVILION_LT_SURGE, RIVAL_BATTLE_HEAL_AFTER, PavilionChallenge_Text_LtSurgeDefeat, PavilionChallenge_Text_LtSurgeVictory
# 171 "data/scripts/pavilion_challenge.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 172 "data/scripts/pavilion_challenge.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq PavilionChallenge_EventScript_LtSurge_2
# 176 "data/scripts/pavilion_challenge.pory"
	setvar VAR_PAVILION_CHALLENGE, 203
# 177 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_LtSurgeAfterLoss
PavilionChallenge_EventScript_LtSurge_1:
# 179 "data/scripts/pavilion_challenge.pory"
	goto PavilionChallenge_EventScript_Leave
	return

PavilionChallenge_EventScript_LtSurge_2:
# 173 "data/scripts/pavilion_challenge.pory"
	setvar VAR_PAVILION_CHALLENGE, 103
# 174 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_LtSurgeAfterWin
	goto PavilionChallenge_EventScript_LtSurge_1


PavilionChallenge_EventScript_Erika::
# 192 "data/scripts/pavilion_challenge.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 193 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_ErikaBefore
# 194 "data/scripts/pavilion_challenge.pory"
	call PavilionChallenge_EventScript_StepUp
# 195 "data/scripts/pavilion_challenge.pory"
	trainerbattle_earlyrival TRAINER_PAVILION_ERIKA, RIVAL_BATTLE_HEAL_AFTER, PavilionChallenge_Text_ErikaDefeat, PavilionChallenge_Text_ErikaVictory
# 196 "data/scripts/pavilion_challenge.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 197 "data/scripts/pavilion_challenge.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq PavilionChallenge_EventScript_Erika_2
# 201 "data/scripts/pavilion_challenge.pory"
	setvar VAR_PAVILION_CHALLENGE, 204
# 202 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_ErikaAfterLoss
PavilionChallenge_EventScript_Erika_1:
# 204 "data/scripts/pavilion_challenge.pory"
	goto PavilionChallenge_EventScript_Leave
	return

PavilionChallenge_EventScript_Erika_2:
# 198 "data/scripts/pavilion_challenge.pory"
	setvar VAR_PAVILION_CHALLENGE, 104
# 199 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_ErikaAfterWin
	goto PavilionChallenge_EventScript_Erika_1


PavilionChallenge_EventScript_Koga::
# 217 "data/scripts/pavilion_challenge.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 218 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_KogaBefore
# 219 "data/scripts/pavilion_challenge.pory"
	call PavilionChallenge_EventScript_StepUp
# 220 "data/scripts/pavilion_challenge.pory"
	trainerbattle_earlyrival TRAINER_PAVILION_KOGA, RIVAL_BATTLE_HEAL_AFTER, PavilionChallenge_Text_KogaDefeat, PavilionChallenge_Text_KogaVictory
# 221 "data/scripts/pavilion_challenge.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 222 "data/scripts/pavilion_challenge.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq PavilionChallenge_EventScript_Koga_2
# 226 "data/scripts/pavilion_challenge.pory"
	setvar VAR_PAVILION_CHALLENGE, 205
# 227 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_KogaAfterLoss
PavilionChallenge_EventScript_Koga_1:
# 229 "data/scripts/pavilion_challenge.pory"
	goto PavilionChallenge_EventScript_Leave
	return

PavilionChallenge_EventScript_Koga_2:
# 223 "data/scripts/pavilion_challenge.pory"
	setvar VAR_PAVILION_CHALLENGE, 105
# 224 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_KogaAfterWin
	goto PavilionChallenge_EventScript_Koga_1


PavilionChallenge_EventScript_Sabrina::
# 242 "data/scripts/pavilion_challenge.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 243 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_SabrinaBefore
# 244 "data/scripts/pavilion_challenge.pory"
	call PavilionChallenge_EventScript_StepUpVertical
# 245 "data/scripts/pavilion_challenge.pory"
	trainerbattle_earlyrival TRAINER_PAVILION_SABRINA, RIVAL_BATTLE_HEAL_AFTER, PavilionChallenge_Text_SabrinaDefeat, PavilionChallenge_Text_SabrinaVictory
# 246 "data/scripts/pavilion_challenge.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 247 "data/scripts/pavilion_challenge.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq PavilionChallenge_EventScript_Sabrina_2
# 251 "data/scripts/pavilion_challenge.pory"
	setvar VAR_PAVILION_CHALLENGE, 206
# 252 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_SabrinaAfterLoss
PavilionChallenge_EventScript_Sabrina_1:
# 254 "data/scripts/pavilion_challenge.pory"
	goto PavilionChallenge_EventScript_Leave
	return

PavilionChallenge_EventScript_Sabrina_2:
# 248 "data/scripts/pavilion_challenge.pory"
	setvar VAR_PAVILION_CHALLENGE, 106
# 249 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_SabrinaAfterWin
	goto PavilionChallenge_EventScript_Sabrina_1


PavilionChallenge_EventScript_Blaine::
# 267 "data/scripts/pavilion_challenge.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 268 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_BlaineBefore
# 269 "data/scripts/pavilion_challenge.pory"
	call PavilionChallenge_EventScript_StepUp
# 270 "data/scripts/pavilion_challenge.pory"
	trainerbattle_earlyrival TRAINER_PAVILION_BLAINE, RIVAL_BATTLE_HEAL_AFTER, PavilionChallenge_Text_BlaineDefeat, PavilionChallenge_Text_BlaineVictory
# 271 "data/scripts/pavilion_challenge.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 272 "data/scripts/pavilion_challenge.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq PavilionChallenge_EventScript_Blaine_2
# 276 "data/scripts/pavilion_challenge.pory"
	setvar VAR_PAVILION_CHALLENGE, 207
# 277 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_BlaineAfterLoss
PavilionChallenge_EventScript_Blaine_1:
# 279 "data/scripts/pavilion_challenge.pory"
	goto PavilionChallenge_EventScript_Leave
	return

PavilionChallenge_EventScript_Blaine_2:
# 273 "data/scripts/pavilion_challenge.pory"
	setvar VAR_PAVILION_CHALLENGE, 107
# 274 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_BlaineAfterWin
	goto PavilionChallenge_EventScript_Blaine_1


PavilionChallenge_Text_BrockPhone::
# 132 "data/scripts/pavilion_challenge.pory"
	.string "Hello, {PLAYER}! A challenge, you\n"
	.string "say?\p"
	.string "I know just the place! Meet me in\n"
	.string "PEWTER CITY!$"

PavilionChallenge_Text_BrockBefore::
# 133 "data/scripts/pavilion_challenge.pory"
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
# 134 "data/scripts/pavilion_challenge.pory"
	.string "Your determination is as rock-solid\n"
	.string "as ever!$"

PavilionChallenge_Text_BrockAfterWin::
# 135 "data/scripts/pavilion_challenge.pory"
	.string "Do you remember how it felt to earn\n"
	.string "your first BADGE?\p"
	.string "I hope I've given you a little of\n"
	.string "that feeling again today.\p"
	.string "It's been a privilege watching you\n"
	.string "grow as a TRAINER, {PLAYER}.$"

PavilionChallenge_Text_BrockVictory::
# 136 "data/scripts/pavilion_challenge.pory"
	.string "Haha! I've still got it!$"

PavilionChallenge_Text_BrockAfterLoss::
# 137 "data/scripts/pavilion_challenge.pory"
	.string "You know, I think I was looking\n"
	.string "forward to this battle even more\l"
	.string "than you were!\p"
	.string "There's something special about\n"
	.string "facing an old opponent who's come\l"
	.string "so far.\p"
	.string "Let's do it again sometime,\n"
	.string "{PLAYER}!$"

PavilionChallenge_Text_MistyPhone::
# 157 "data/scripts/pavilion_challenge.pory"
	.string "Hey, {PLAYER}! You read my\n"
	.string "mind!\p"
	.string "I know a great spot for a battle!\n"
	.string "Meet me at BOND BRIDGE on THREE\l"
	.string "ISLAND!$"

PavilionChallenge_Text_MistyBefore::
# 158 "data/scripts/pavilion_challenge.pory"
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
# 159 "data/scripts/pavilion_challenge.pory"
	.string "Aw, come on! I was sure I'd win!$"

PavilionChallenge_Text_MistyAfterWin::
# 160 "data/scripts/pavilion_challenge.pory"
	.string "You're really something,\n"
	.string "{PLAYER}!\p"
	.string "I spent the whole morning thinking\n"
	.string "about how I'd beat you.\p"
	.string "Well, there goes my afternoon, too!$"

PavilionChallenge_Text_MistyVictory::
# 161 "data/scripts/pavilion_challenge.pory"
	.string "Yes! That's how it's done!$"

PavilionChallenge_Text_MistyAfterLoss::
# 162 "data/scripts/pavilion_challenge.pory"
	.string "Hehe! You should've seen the look\n"
	.string "on your face!\p"
	.string "Don't go easy on me next time,\n"
	.string "okay?\p"
	.string "Because I sure won't go easy on\n"
	.string "you!$"

PavilionChallenge_Text_LtSurgePhone::
# 182 "data/scripts/pavilion_challenge.pory"
	.string "Well, well! If it isn't the\n"
	.string "CHAMPION!\p"
	.string "You want a challenge, kid? You've\n"
	.string "got one!\p"
	.string "Report to the POWER PLANT!$"

PavilionChallenge_Text_LtSurgeBefore::
# 183 "data/scripts/pavilion_challenge.pory"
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
# 184 "data/scripts/pavilion_challenge.pory"
	.string "Unbelievable! What kind of training\n"
	.string "have you been doing?!$"

PavilionChallenge_Text_LtSurgeAfterWin::
# 185 "data/scripts/pavilion_challenge.pory"
	.string "Hahaha! Outstanding, kid!\p"
	.string "Back in the army, I would've given\n"
	.string "anything to have a TRAINER like\l"
	.string "you in my unit!\p"
	.string "Say, you ever consider enlisting?$"

PavilionChallenge_Text_LtSurgeVictory::
# 186 "data/scripts/pavilion_challenge.pory"
	.string "Mission accomplished!$"

PavilionChallenge_Text_LtSurgeAfterLoss::
# 187 "data/scripts/pavilion_challenge.pory"
	.string "Chin up, soldier!\p"
	.string "I've lost more battles than you've\n"
	.string "probably fought!\p"
	.string "What matters is that you're ready\n"
	.string "for the next one!$"

PavilionChallenge_Text_ErikaPhone::
# 207 "data/scripts/pavilion_challenge.pory"
	.string "Oh, {PLAYER}! How lovely to hear\n"
	.string "from you.\p"
	.string "A challenge? Why, I'd be\n"
	.string "delighted!\p"
	.string "I'll be waiting for you in CELADON\n"
	.string "PARK.$"

PavilionChallenge_Text_ErikaBefore::
# 208 "data/scripts/pavilion_challenge.pory"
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
# 209 "data/scripts/pavilion_challenge.pory"
	.string "Oh, my! What a splendid\n"
	.string "performance!$"

PavilionChallenge_Text_ErikaAfterWin::
# 210 "data/scripts/pavilion_challenge.pory"
	.string "I must confess, {PLAYER}…\p"
	.string "I'm rather more competitive than\n"
	.string "you might have imagined.\p"
	.string "Even now, I'm thinking of all the\n"
	.string "things I might have done\l"
	.string "differently.\p"
	.string "Hehe… I do hope you'll indulge me\n"
	.string "in another battle someday.$"

PavilionChallenge_Text_ErikaVictory::
# 211 "data/scripts/pavilion_challenge.pory"
	.string "Oh! How very gratifying!$"

PavilionChallenge_Text_ErikaAfterLoss::
# 212 "data/scripts/pavilion_challenge.pory"
	.string "Did you notice how pleased my\n"
	.string "POKéMON looked?\p"
	.string "They do so enjoy an opportunity to\n"
	.string "show off.\p"
	.string "I suppose we have that in common…\p"
	.string "Oh, dear! I've said too much!$"

PavilionChallenge_Text_KogaPhone::
# 232 "data/scripts/pavilion_challenge.pory"
	.string "Ah, {PLAYER}. So, you wish to\n"
	.string "test your skills against mine?\p"
	.string "Very well! Come to VIRIDIAN\n"
	.string "FOREST.\p"
	.string "I shall find you there.$"

PavilionChallenge_Text_KogaBefore::
# 233 "data/scripts/pavilion_challenge.pory"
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
# 234 "data/scripts/pavilion_challenge.pory"
	.string "Fwahahaha! I am thoroughly beaten!$"

PavilionChallenge_Text_KogaAfterWin::
# 235 "data/scripts/pavilion_challenge.pory"
	.string "A ninja spends a lifetime perfecting\n"
	.string "his techniques.\p"
	.string "Yet a single battle can reveal\n"
	.string "flaws that have escaped him for\l"
	.string "years.\p"
	.string "You have given me much to consider,\n"
	.string "{PLAYER}.\p"
	.string "For that, I thank you.$"

PavilionChallenge_Text_KogaVictory::
# 236 "data/scripts/pavilion_challenge.pory"
	.string "Fwahahaha! You fell right into my\n"
	.string "trap!$"

PavilionChallenge_Text_KogaAfterLoss::
# 237 "data/scripts/pavilion_challenge.pory"
	.string "Tell me, {PLAYER}. At what point\n"
	.string "did you realize my intentions?\p"
	.string "And at what point was it too late\n"
	.string "to act?\p"
	.string "Consider the difference between the\n"
	.string "two, and you will be a formidable\l"
	.string "opponent indeed!$"

PavilionChallenge_Text_SabrinaPhone::
# 257 "data/scripts/pavilion_challenge.pory"
	.string "Hello, {PLAYER}.\p"
	.string "Yes, I accept your challenge.\p"
	.string "…You hadn't asked me yet?\p"
	.string "Forgive me. I'll be waiting at\n"
	.string "POKéMON TOWER.$"

PavilionChallenge_Text_SabrinaBefore::
# 258 "data/scripts/pavilion_challenge.pory"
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
# 259 "data/scripts/pavilion_challenge.pory"
	.string "How curious… I find myself smiling.$"

PavilionChallenge_Text_SabrinaAfterWin::
# 260 "data/scripts/pavilion_challenge.pory"
	.string "There was a time when losing a\n"
	.string "battle would have made me\l"
	.string "terribly angry.\p"
	.string "Now, I find myself looking forward\n"
	.string "to the next one.\p"
	.string "Perhaps those GHOST POKéMON have\n"
	.string "had a greater influence on me\l"
	.string "than I realized.$"

PavilionChallenge_Text_SabrinaVictory::
# 261 "data/scripts/pavilion_challenge.pory"
	.string "Just as I foresaw…$"

PavilionChallenge_Text_SabrinaAfterLoss::
# 262 "data/scripts/pavilion_challenge.pory"
	.string "…\p"
	.string "Please excuse me.\p"
	.string "There's a HAUNTER behind you doing\n"
	.string "a rather unflattering impression of\l"
	.string "me.\p"
	.string "…Hehe.$"

PavilionChallenge_Text_BlainePhone::
# 282 "data/scripts/pavilion_challenge.pory"
	.string "Hah! So, you're ready for the\n"
	.string "ultimate challenge, eh?\p"
	.string "Meet me at the crater of CINNABAR\n"
	.string "VOLCANO!\p"
	.string "And leave your sweater at home!$"

PavilionChallenge_Text_BlaineBefore::
# 283 "data/scripts/pavilion_challenge.pory"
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
# 284 "data/scripts/pavilion_challenge.pory"
	.string "YEOWCH! Now that's what I call\n"
	.string "heat!$"

PavilionChallenge_Text_BlaineAfterWin::
# 285 "data/scripts/pavilion_challenge.pory"
	.string "To think that the POKéMON that once\n"
	.string "saved my life would someday\l"
	.string "battle by my side…\p"
	.string "And that I'd live to see a TRAINER\n"
	.string "capable of defeating us both!\p"
	.string "Hah! What a wonderful thing it is to\n"
	.string "grow old!$"

PavilionChallenge_Text_BlaineVictory::
# 286 "data/scripts/pavilion_challenge.pory"
	.string "Hah! Still too hot to handle!$"

PavilionChallenge_Text_BlaineAfterLoss::
# 287 "data/scripts/pavilion_challenge.pory"
	.string "Here's a little quiz for you,\n"
	.string "{PLAYER}!\p"
	.string "What burns brighter with every\n"
	.string "defeat?\p"
	.string "…\p"
	.string "A true TRAINER's fighting spirit!\p"
	.string "Hah! I'll be expecting another\n"
	.string "call!$"
