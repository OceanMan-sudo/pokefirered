PavilionChallenge_EventScript_Scene::
# 8 "data/scripts/pavilion_challenge.pory"
	lockall
# 9 "data/scripts/pavilion_challenge.pory"
	special QuestLog_CutRecording
# 10 "data/scripts/pavilion_challenge.pory"
	copyvar VAR_TEMP_1, VAR_PAVILION_CHALLENGE
# 11 "data/scripts/pavilion_challenge.pory"
	setvar VAR_PAVILION_CHALLENGE, 30
# 12 "data/scripts/pavilion_challenge.pory"
	setvar VAR_LAST_TALKED, LOCALID_PAVILION_LEADER
# 13 "data/scripts/pavilion_challenge.pory"
	delay 40
# 14 "data/scripts/pavilion_challenge.pory"
	switch VAR_TEMP_1
# 15 "data/scripts/pavilion_challenge.pory"
	case 1, PavilionChallenge_EventScript_Scene_3
# 17 "data/scripts/pavilion_challenge.pory"
	case 2, PavilionChallenge_EventScript_Scene_4
# 19 "data/scripts/pavilion_challenge.pory"
	case 3, PavilionChallenge_EventScript_Scene_5
# 21 "data/scripts/pavilion_challenge.pory"
	case 4, PavilionChallenge_EventScript_Scene_6
# 23 "data/scripts/pavilion_challenge.pory"
	case 5, PavilionChallenge_EventScript_Scene_7
# 25 "data/scripts/pavilion_challenge.pory"
	case 6, PavilionChallenge_EventScript_Scene_8
# 27 "data/scripts/pavilion_challenge.pory"
	case 7, PavilionChallenge_EventScript_Scene_9
PavilionChallenge_EventScript_Scene_1:
# 30 "data/scripts/pavilion_challenge.pory"
	goto PavilionChallenge_EventScript_Leave
	return

PavilionChallenge_EventScript_Scene_3:
# 16 "data/scripts/pavilion_challenge.pory"
	goto PavilionChallenge_EventScript_Brock
	goto PavilionChallenge_EventScript_Scene_1

PavilionChallenge_EventScript_Scene_4:
# 18 "data/scripts/pavilion_challenge.pory"
	goto PavilionChallenge_EventScript_Misty
	goto PavilionChallenge_EventScript_Scene_1

PavilionChallenge_EventScript_Scene_5:
# 20 "data/scripts/pavilion_challenge.pory"
	goto PavilionChallenge_EventScript_LtSurge
	goto PavilionChallenge_EventScript_Scene_1

PavilionChallenge_EventScript_Scene_6:
# 22 "data/scripts/pavilion_challenge.pory"
	goto PavilionChallenge_EventScript_Erika
	goto PavilionChallenge_EventScript_Scene_1

PavilionChallenge_EventScript_Scene_7:
# 24 "data/scripts/pavilion_challenge.pory"
	goto PavilionChallenge_EventScript_Koga
	goto PavilionChallenge_EventScript_Scene_1

PavilionChallenge_EventScript_Scene_8:
# 26 "data/scripts/pavilion_challenge.pory"
	goto PavilionChallenge_EventScript_Sabrina
	goto PavilionChallenge_EventScript_Scene_1

PavilionChallenge_EventScript_Scene_9:
# 28 "data/scripts/pavilion_challenge.pory"
	goto PavilionChallenge_EventScript_Blaine
	goto PavilionChallenge_EventScript_Scene_1


PavilionChallenge_EventScript_StepUp::
# 34 "data/scripts/pavilion_challenge.pory"
	closemessage
# 35 "data/scripts/pavilion_challenge.pory"
	special Overworld_FadeOutMapMusic
# 36 "data/scripts/pavilion_challenge.pory"
	delay 20
# 37 "data/scripts/pavilion_challenge.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PavilionChallenge_Movement_StepRight
# 38 "data/scripts/pavilion_challenge.pory"
	applymovement LOCALID_PAVILION_LEADER, PavilionChallenge_Movement_StepLeft
# 39 "data/scripts/pavilion_challenge.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 40 "data/scripts/pavilion_challenge.pory"
	waitmovement LOCALID_PAVILION_LEADER
# 41 "data/scripts/pavilion_challenge.pory"
	delay 20
# 42 "data/scripts/pavilion_challenge.pory"
	special PavilionChallenge_SetUpParty
	return


PavilionChallenge_EventScript_StepUpVertical::
# 48 "data/scripts/pavilion_challenge.pory"
	closemessage
# 49 "data/scripts/pavilion_challenge.pory"
	special Overworld_FadeOutMapMusic
# 50 "data/scripts/pavilion_challenge.pory"
	delay 20
# 51 "data/scripts/pavilion_challenge.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PavilionChallenge_Movement_StepUp
# 52 "data/scripts/pavilion_challenge.pory"
	applymovement LOCALID_PAVILION_LEADER, PavilionChallenge_Movement_StepDown
# 53 "data/scripts/pavilion_challenge.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 54 "data/scripts/pavilion_challenge.pory"
	waitmovement LOCALID_PAVILION_LEADER
# 55 "data/scripts/pavilion_challenge.pory"
	delay 20
# 56 "data/scripts/pavilion_challenge.pory"
	special PavilionChallenge_SetUpParty
	return


# 60 "data/scripts/pavilion_challenge.pory"
PavilionChallenge_Movement_StepRight:
# 60 "data/scripts/pavilion_challenge.pory"
	walk_right
	step_end

# 61 "data/scripts/pavilion_challenge.pory"
PavilionChallenge_Movement_StepLeft:
# 61 "data/scripts/pavilion_challenge.pory"
	walk_left
	step_end

# 62 "data/scripts/pavilion_challenge.pory"
PavilionChallenge_Movement_StepUp:
# 62 "data/scripts/pavilion_challenge.pory"
	walk_up
	step_end

# 63 "data/scripts/pavilion_challenge.pory"
PavilionChallenge_Movement_StepDown:
# 63 "data/scripts/pavilion_challenge.pory"
	walk_down
	step_end

PavilionChallenge_EventScript_Leave::
# 67 "data/scripts/pavilion_challenge.pory"
	closemessage
# 68 "data/scripts/pavilion_challenge.pory"
	textcolor NPC_TEXT_COLOR_DEFAULT
# 69 "data/scripts/pavilion_challenge.pory"
	special LoadPlayerParty
# 70 "data/scripts/pavilion_challenge.pory"
	delay 10
# 71 "data/scripts/pavilion_challenge.pory"
	warp MAP_CELADON_PARK_ROSE_COTTAGE, 11, 3
# 72 "data/scripts/pavilion_challenge.pory"
	waitstate
# 73 "data/scripts/pavilion_challenge.pory"
	releaseall
	end


PavilionChallenge_EventScript_Brock::
# 80 "data/scripts/pavilion_challenge.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 81 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_BrockBefore
# 82 "data/scripts/pavilion_challenge.pory"
	call PavilionChallenge_EventScript_StepUp
# 83 "data/scripts/pavilion_challenge.pory"
	trainerbattle_earlyrival TRAINER_PAVILION_BROCK, RIVAL_BATTLE_HEAL_AFTER, PavilionChallenge_Text_BrockDefeat, PavilionChallenge_Text_BrockVictory
# 84 "data/scripts/pavilion_challenge.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 85 "data/scripts/pavilion_challenge.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq PavilionChallenge_EventScript_Brock_2
# 89 "data/scripts/pavilion_challenge.pory"
	setvar VAR_PAVILION_CHALLENGE, 21
# 90 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_BrockAfterLoss
PavilionChallenge_EventScript_Brock_1:
# 92 "data/scripts/pavilion_challenge.pory"
	goto PavilionChallenge_EventScript_Leave
	return

PavilionChallenge_EventScript_Brock_2:
# 86 "data/scripts/pavilion_challenge.pory"
	setvar VAR_PAVILION_CHALLENGE, 11
# 87 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_BrockAfterWin
	goto PavilionChallenge_EventScript_Brock_1


PavilionChallenge_EventScript_Misty::
# 105 "data/scripts/pavilion_challenge.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 106 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_MistyBefore
# 107 "data/scripts/pavilion_challenge.pory"
	call PavilionChallenge_EventScript_StepUp
# 108 "data/scripts/pavilion_challenge.pory"
	trainerbattle_earlyrival TRAINER_PAVILION_MISTY, RIVAL_BATTLE_HEAL_AFTER, PavilionChallenge_Text_MistyDefeat, PavilionChallenge_Text_MistyVictory
# 109 "data/scripts/pavilion_challenge.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 110 "data/scripts/pavilion_challenge.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq PavilionChallenge_EventScript_Misty_2
# 114 "data/scripts/pavilion_challenge.pory"
	setvar VAR_PAVILION_CHALLENGE, 22
# 115 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_MistyAfterLoss
PavilionChallenge_EventScript_Misty_1:
# 117 "data/scripts/pavilion_challenge.pory"
	goto PavilionChallenge_EventScript_Leave
	return

PavilionChallenge_EventScript_Misty_2:
# 111 "data/scripts/pavilion_challenge.pory"
	setvar VAR_PAVILION_CHALLENGE, 12
# 112 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_MistyAfterWin
	goto PavilionChallenge_EventScript_Misty_1


PavilionChallenge_EventScript_LtSurge::
# 130 "data/scripts/pavilion_challenge.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 131 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_LtSurgeBefore
# 132 "data/scripts/pavilion_challenge.pory"
	call PavilionChallenge_EventScript_StepUp
# 133 "data/scripts/pavilion_challenge.pory"
	trainerbattle_earlyrival TRAINER_PAVILION_LT_SURGE, RIVAL_BATTLE_HEAL_AFTER, PavilionChallenge_Text_LtSurgeDefeat, PavilionChallenge_Text_LtSurgeVictory
# 134 "data/scripts/pavilion_challenge.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 135 "data/scripts/pavilion_challenge.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq PavilionChallenge_EventScript_LtSurge_2
# 139 "data/scripts/pavilion_challenge.pory"
	setvar VAR_PAVILION_CHALLENGE, 23
# 140 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_LtSurgeAfterLoss
PavilionChallenge_EventScript_LtSurge_1:
# 142 "data/scripts/pavilion_challenge.pory"
	goto PavilionChallenge_EventScript_Leave
	return

PavilionChallenge_EventScript_LtSurge_2:
# 136 "data/scripts/pavilion_challenge.pory"
	setvar VAR_PAVILION_CHALLENGE, 13
# 137 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_LtSurgeAfterWin
	goto PavilionChallenge_EventScript_LtSurge_1


PavilionChallenge_EventScript_Erika::
# 155 "data/scripts/pavilion_challenge.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 156 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_ErikaBefore
# 157 "data/scripts/pavilion_challenge.pory"
	call PavilionChallenge_EventScript_StepUp
# 158 "data/scripts/pavilion_challenge.pory"
	trainerbattle_earlyrival TRAINER_PAVILION_ERIKA, RIVAL_BATTLE_HEAL_AFTER, PavilionChallenge_Text_ErikaDefeat, PavilionChallenge_Text_ErikaVictory
# 159 "data/scripts/pavilion_challenge.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 160 "data/scripts/pavilion_challenge.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq PavilionChallenge_EventScript_Erika_2
# 164 "data/scripts/pavilion_challenge.pory"
	setvar VAR_PAVILION_CHALLENGE, 24
# 165 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_ErikaAfterLoss
PavilionChallenge_EventScript_Erika_1:
# 167 "data/scripts/pavilion_challenge.pory"
	goto PavilionChallenge_EventScript_Leave
	return

PavilionChallenge_EventScript_Erika_2:
# 161 "data/scripts/pavilion_challenge.pory"
	setvar VAR_PAVILION_CHALLENGE, 14
# 162 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_ErikaAfterWin
	goto PavilionChallenge_EventScript_Erika_1


PavilionChallenge_EventScript_Koga::
# 180 "data/scripts/pavilion_challenge.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 181 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_KogaBefore
# 182 "data/scripts/pavilion_challenge.pory"
	call PavilionChallenge_EventScript_StepUp
# 183 "data/scripts/pavilion_challenge.pory"
	trainerbattle_earlyrival TRAINER_PAVILION_KOGA, RIVAL_BATTLE_HEAL_AFTER, PavilionChallenge_Text_KogaDefeat, PavilionChallenge_Text_KogaVictory
# 184 "data/scripts/pavilion_challenge.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 185 "data/scripts/pavilion_challenge.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq PavilionChallenge_EventScript_Koga_2
# 189 "data/scripts/pavilion_challenge.pory"
	setvar VAR_PAVILION_CHALLENGE, 25
# 190 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_KogaAfterLoss
PavilionChallenge_EventScript_Koga_1:
# 192 "data/scripts/pavilion_challenge.pory"
	goto PavilionChallenge_EventScript_Leave
	return

PavilionChallenge_EventScript_Koga_2:
# 186 "data/scripts/pavilion_challenge.pory"
	setvar VAR_PAVILION_CHALLENGE, 15
# 187 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_KogaAfterWin
	goto PavilionChallenge_EventScript_Koga_1


PavilionChallenge_EventScript_Sabrina::
# 205 "data/scripts/pavilion_challenge.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 206 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_SabrinaBefore
# 207 "data/scripts/pavilion_challenge.pory"
	call PavilionChallenge_EventScript_StepUpVertical
# 208 "data/scripts/pavilion_challenge.pory"
	trainerbattle_earlyrival TRAINER_PAVILION_SABRINA, RIVAL_BATTLE_HEAL_AFTER, PavilionChallenge_Text_SabrinaDefeat, PavilionChallenge_Text_SabrinaVictory
# 209 "data/scripts/pavilion_challenge.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 210 "data/scripts/pavilion_challenge.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq PavilionChallenge_EventScript_Sabrina_2
# 214 "data/scripts/pavilion_challenge.pory"
	setvar VAR_PAVILION_CHALLENGE, 26
# 215 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_SabrinaAfterLoss
PavilionChallenge_EventScript_Sabrina_1:
# 217 "data/scripts/pavilion_challenge.pory"
	goto PavilionChallenge_EventScript_Leave
	return

PavilionChallenge_EventScript_Sabrina_2:
# 211 "data/scripts/pavilion_challenge.pory"
	setvar VAR_PAVILION_CHALLENGE, 16
# 212 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_SabrinaAfterWin
	goto PavilionChallenge_EventScript_Sabrina_1


PavilionChallenge_EventScript_Blaine::
# 230 "data/scripts/pavilion_challenge.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 231 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_BlaineBefore
# 232 "data/scripts/pavilion_challenge.pory"
	call PavilionChallenge_EventScript_StepUp
# 233 "data/scripts/pavilion_challenge.pory"
	trainerbattle_earlyrival TRAINER_PAVILION_BLAINE, RIVAL_BATTLE_HEAL_AFTER, PavilionChallenge_Text_BlaineDefeat, PavilionChallenge_Text_BlaineVictory
# 234 "data/scripts/pavilion_challenge.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 235 "data/scripts/pavilion_challenge.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq PavilionChallenge_EventScript_Blaine_2
# 239 "data/scripts/pavilion_challenge.pory"
	setvar VAR_PAVILION_CHALLENGE, 27
# 240 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_BlaineAfterLoss
PavilionChallenge_EventScript_Blaine_1:
# 242 "data/scripts/pavilion_challenge.pory"
	goto PavilionChallenge_EventScript_Leave
	return

PavilionChallenge_EventScript_Blaine_2:
# 236 "data/scripts/pavilion_challenge.pory"
	setvar VAR_PAVILION_CHALLENGE, 17
# 237 "data/scripts/pavilion_challenge.pory"
	msgbox PavilionChallenge_Text_BlaineAfterWin
	goto PavilionChallenge_EventScript_Blaine_1


PavilionChallenge_Text_BrockPhone::
# 95 "data/scripts/pavilion_challenge.pory"
	.string "A special challenge, {PLAYER}?\n"
	.string "You're on! Meet me at PEWTER CITY!$"

PavilionChallenge_Text_BrockBefore::
# 96 "data/scripts/pavilion_challenge.pory"
	.string "You made it, {PLAYER}! This time,\n"
	.string "I won't hold anything back!$"

PavilionChallenge_Text_BrockDefeat::
# 97 "data/scripts/pavilion_challenge.pory"
	.string "Incredible!$"

PavilionChallenge_Text_BrockAfterWin::
# 98 "data/scripts/pavilion_challenge.pory"
	.string "What a battle, {PLAYER}! Go and\n"
	.string "get your prize!$"

PavilionChallenge_Text_BrockVictory::
# 99 "data/scripts/pavilion_challenge.pory"
	.string "That's the match!$"

PavilionChallenge_Text_BrockAfterLoss::
# 100 "data/scripts/pavilion_challenge.pory"
	.string "So close, {PLAYER}! Call me when\n"
	.string "you want another try!$"

PavilionChallenge_Text_MistyPhone::
# 120 "data/scripts/pavilion_challenge.pory"
	.string "A special challenge, {PLAYER}?\n"
	.string "You're on! Meet me at BOND BRIDGE!$"

PavilionChallenge_Text_MistyBefore::
# 121 "data/scripts/pavilion_challenge.pory"
	.string "You made it, {PLAYER}! This time,\n"
	.string "I won't hold anything back!$"

PavilionChallenge_Text_MistyDefeat::
# 122 "data/scripts/pavilion_challenge.pory"
	.string "Incredible!$"

PavilionChallenge_Text_MistyAfterWin::
# 123 "data/scripts/pavilion_challenge.pory"
	.string "What a battle, {PLAYER}! Go and\n"
	.string "get your prize!$"

PavilionChallenge_Text_MistyVictory::
# 124 "data/scripts/pavilion_challenge.pory"
	.string "That's the match!$"

PavilionChallenge_Text_MistyAfterLoss::
# 125 "data/scripts/pavilion_challenge.pory"
	.string "So close, {PLAYER}! Call me when\n"
	.string "you want another try!$"

PavilionChallenge_Text_LtSurgePhone::
# 145 "data/scripts/pavilion_challenge.pory"
	.string "A special challenge, {PLAYER}?\n"
	.string "You're on! Meet me at the POWER\l"
	.string "PLANT!$"

PavilionChallenge_Text_LtSurgeBefore::
# 146 "data/scripts/pavilion_challenge.pory"
	.string "You made it, {PLAYER}! This time,\n"
	.string "I won't hold anything back!$"

PavilionChallenge_Text_LtSurgeDefeat::
# 147 "data/scripts/pavilion_challenge.pory"
	.string "Incredible!$"

PavilionChallenge_Text_LtSurgeAfterWin::
# 148 "data/scripts/pavilion_challenge.pory"
	.string "What a battle, {PLAYER}! Go and\n"
	.string "get your prize!$"

PavilionChallenge_Text_LtSurgeVictory::
# 149 "data/scripts/pavilion_challenge.pory"
	.string "That's the match!$"

PavilionChallenge_Text_LtSurgeAfterLoss::
# 150 "data/scripts/pavilion_challenge.pory"
	.string "So close, {PLAYER}! Call me when\n"
	.string "you want another try!$"

PavilionChallenge_Text_ErikaPhone::
# 170 "data/scripts/pavilion_challenge.pory"
	.string "A special challenge, {PLAYER}?\n"
	.string "You're on! Meet me at the pond in\l"
	.string "CELADON PARK!$"

PavilionChallenge_Text_ErikaBefore::
# 171 "data/scripts/pavilion_challenge.pory"
	.string "You made it, {PLAYER}! This time,\n"
	.string "I won't hold anything back!$"

PavilionChallenge_Text_ErikaDefeat::
# 172 "data/scripts/pavilion_challenge.pory"
	.string "Incredible!$"

PavilionChallenge_Text_ErikaAfterWin::
# 173 "data/scripts/pavilion_challenge.pory"
	.string "What a battle, {PLAYER}! Go and\n"
	.string "get your prize!$"

PavilionChallenge_Text_ErikaVictory::
# 174 "data/scripts/pavilion_challenge.pory"
	.string "That's the match!$"

PavilionChallenge_Text_ErikaAfterLoss::
# 175 "data/scripts/pavilion_challenge.pory"
	.string "So close, {PLAYER}! Call me when\n"
	.string "you want another try!$"

PavilionChallenge_Text_KogaPhone::
# 195 "data/scripts/pavilion_challenge.pory"
	.string "A special challenge, {PLAYER}?\n"
	.string "You're on! Meet me at VIRIDIAN\l"
	.string "FOREST!$"

PavilionChallenge_Text_KogaBefore::
# 196 "data/scripts/pavilion_challenge.pory"
	.string "You made it, {PLAYER}! This time,\n"
	.string "I won't hold anything back!$"

PavilionChallenge_Text_KogaDefeat::
# 197 "data/scripts/pavilion_challenge.pory"
	.string "Incredible!$"

PavilionChallenge_Text_KogaAfterWin::
# 198 "data/scripts/pavilion_challenge.pory"
	.string "What a battle, {PLAYER}! Go and\n"
	.string "get your prize!$"

PavilionChallenge_Text_KogaVictory::
# 199 "data/scripts/pavilion_challenge.pory"
	.string "That's the match!$"

PavilionChallenge_Text_KogaAfterLoss::
# 200 "data/scripts/pavilion_challenge.pory"
	.string "So close, {PLAYER}! Call me when\n"
	.string "you want another try!$"

PavilionChallenge_Text_SabrinaPhone::
# 220 "data/scripts/pavilion_challenge.pory"
	.string "A special challenge, {PLAYER}?\n"
	.string "You're on! Meet me at POKéMON\l"
	.string "TOWER!$"

PavilionChallenge_Text_SabrinaBefore::
# 221 "data/scripts/pavilion_challenge.pory"
	.string "You made it, {PLAYER}! This time,\n"
	.string "I won't hold anything back!$"

PavilionChallenge_Text_SabrinaDefeat::
# 222 "data/scripts/pavilion_challenge.pory"
	.string "Incredible!$"

PavilionChallenge_Text_SabrinaAfterWin::
# 223 "data/scripts/pavilion_challenge.pory"
	.string "What a battle, {PLAYER}! Go and\n"
	.string "get your prize!$"

PavilionChallenge_Text_SabrinaVictory::
# 224 "data/scripts/pavilion_challenge.pory"
	.string "That's the match!$"

PavilionChallenge_Text_SabrinaAfterLoss::
# 225 "data/scripts/pavilion_challenge.pory"
	.string "So close, {PLAYER}! Call me when\n"
	.string "you want another try!$"

PavilionChallenge_Text_BlainePhone::
# 245 "data/scripts/pavilion_challenge.pory"
	.string "A special challenge, {PLAYER}?\n"
	.string "You're on! Meet me at the volcano!$"

PavilionChallenge_Text_BlaineBefore::
# 246 "data/scripts/pavilion_challenge.pory"
	.string "You made it, {PLAYER}! This time,\n"
	.string "I won't hold anything back!$"

PavilionChallenge_Text_BlaineDefeat::
# 247 "data/scripts/pavilion_challenge.pory"
	.string "Incredible!$"

PavilionChallenge_Text_BlaineAfterWin::
# 248 "data/scripts/pavilion_challenge.pory"
	.string "What a battle, {PLAYER}! Go and\n"
	.string "get your prize!$"

PavilionChallenge_Text_BlaineVictory::
# 249 "data/scripts/pavilion_challenge.pory"
	.string "That's the match!$"

PavilionChallenge_Text_BlaineAfterLoss::
# 250 "data/scripts/pavilion_challenge.pory"
	.string "So close, {PLAYER}! Call me when\n"
	.string "you want another try!$"
