CeladonPark_RoseCottage_MapScripts::
# 10 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION
	.byte 0

CeladonPark_RoseCottage_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 11 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setflag FLAG_TEMP_2
	return


RoseCourt_EventScript_GymGuy::
# 16 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	lock
# 17 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	faceplayer
# 18 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_BROCK
	goto_if 0, RoseCourt_EventScript_GymGuy_2
# 21 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_GymGuy_Text_1
RoseCourt_EventScript_GymGuy_1:
# 23 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_GymGuy_Text_2, MSGBOX_YESNO
# 24 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq RoseCourt_EventScript_GymGuy_6
# 29 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_GymGuy_Text_4
RoseCourt_EventScript_GymGuy_5:
# 31 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	release
	end

RoseCourt_EventScript_GymGuy_2:
# 19 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_GymGuy_Text_0
	goto RoseCourt_EventScript_GymGuy_1

RoseCourt_EventScript_GymGuy_6:
# 25 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 26 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call EventScript_OutOfCenterPartyHeal
# 27 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_GymGuy_Text_3
	goto RoseCourt_EventScript_GymGuy_5


RoseCourt_EventScript_PayPhone::
# 37 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto_if_questlog EventScript_ReleaseEnd
# 38 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	special QuestLog_CutRecording
# 39 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	lockall
# 40 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_NEUTRAL
# 41 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checktrainerflag TRAINER_GYM_CHALLENGE_BROCK
	goto_if 0, RoseCourt_EventScript_PayPhone_2
RoseCourt_EventScript_PayPhone_1:
# 45 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	showmoneybox 0, 0
# 46 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	message RoseCourt_Text_PayPhone
# 47 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmessage
# 48 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_PhoneNumbers
# 49 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	copyvar VAR_TEMP_1, VAR_RESULT
# 50 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_TEMP_1, 100
	goto_if_ge RoseCourt_EventScript_PayPhone_5
RoseCourt_EventScript_PayPhone_4:
# 53 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	checkmoney 50
# 54 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq RoseCourt_EventScript_PayPhone_8
RoseCourt_EventScript_PayPhone_7:
# 58 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	playse SE_SHOP
# 59 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	removemoney 50
# 60 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	updatemoneybox
# 61 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitse
# 62 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 20
# 63 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 64 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	hidemoneybox
# 65 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call CeladonCity_DepartmentStore_1F_EventScript_PhoneRing
# 66 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	switch VAR_TEMP_1
# 67 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	case 0, RoseCourt_EventScript_PayPhone_12
RoseCourt_EventScript_PayPhone_10:
# 70 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneExit
	return

RoseCourt_EventScript_PayPhone_2:
# 42 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_PayPhone_Text_0
# 43 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneExit
	goto RoseCourt_EventScript_PayPhone_1

RoseCourt_EventScript_PayPhone_5:
# 51 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneExit
	goto RoseCourt_EventScript_PayPhone_4

RoseCourt_EventScript_PayPhone_8:
# 55 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox CeladonCity_DepartmentStore_1F_Text_PhoneNoMoney
# 56 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_PhoneExit
	goto RoseCourt_EventScript_PayPhone_7

RoseCourt_EventScript_PayPhone_12:
# 68 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_Brock
	goto RoseCourt_EventScript_PayPhone_10


RoseCourt_EventScript_PhoneExit::
# 78 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 79 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	hidemoneybox
# 80 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_DEFAULT
# 81 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	releaseall
	end


# 86 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 87 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_BROCK, 0 @ the same numbers as the constants above
# 88 "data/maps/CeladonPark_RoseCottage/scripts.pory"
.set ROSE_COURT_HANG_UP, 100
# 89 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 90 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PhoneNumbers::
# 91 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call_if_defeated TRAINER_GYM_CHALLENGE_BROCK, RoseCourt_EventScript_PushBrock
# 92 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush CeladonCity_DepartmentStore_1F_Text_PhoneHangUp, ROSE_COURT_HANG_UP
# 93 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultistack 28, 0, FALSE, 6, FALSE, 0, DYN_MULTICHOICE_CB_NONE
# 94 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return
# 95 "data/maps/CeladonPark_RoseCottage/scripts.pory"

# 96 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_EventScript_PushBrock::
# 97 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	dynmultipush RoseCourt_Text_PhoneBrock, ROSE_COURT_BROCK
# 98 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	return

RoseCourt_EventScript_Brock::
# 108 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 109 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Brock_Text_0
# 110 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_BROCK
# 111 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_LeaderArrives
# 112 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 113 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Brock_Text_1
# 114 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 115 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	call RoseCourt_EventScript_StepUp
# 116 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, TRAINER_GYM_CHALLENGE_BROCK, 2, RoseCourt_Text_BrockDefeat
# 117 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 118 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_Brock_Text_2
# 119 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	goto RoseCourt_EventScript_LeaderLeaves
	return


RoseCourt_EventScript_LeaderArrives::
# 131 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 132 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	playse SE_CLICK
# 133 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitse
# 134 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	fadescreen FADE_TO_BLACK
# 135 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, RoseCourt_Movement_PlayerToCourt
# 136 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_NEUTRAL
# 137 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	msgbox RoseCourt_EventScript_LeaderArrives_Text_0
# 138 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 139 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 140 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 20
# 141 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	fadescreen FADE_FROM_BLACK
# 142 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 30
# 143 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	clearflag FLAG_TEMP_2
# 144 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	playse SE_EXIT
# 145 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	addobject 2
# 146 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 2, RoseCourt_Movement_LeaderIn
# 147 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 148 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 15
	return


RoseCourt_EventScript_StepUp::
# 153 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	special Overworld_FadeOutMapMusic
# 154 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 20
# 155 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, RoseCourt_Movement_StepUp
# 156 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 2, RoseCourt_Movement_StepDown
# 157 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement OBJ_EVENT_ID_PLAYER
# 158 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 2
# 159 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 20
	return


RoseCourt_EventScript_LeaderLeaves::
# 164 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	closemessage
# 165 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	applymovement 2, RoseCourt_Movement_LeaderOut
# 166 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	waitmovement 0
# 167 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	playse SE_EXIT
# 168 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	removeobject 2
# 169 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay 20
# 170 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	textcolor NPC_TEXT_COLOR_DEFAULT
# 171 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	releaseall
	end


# 175 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_PlayerToCourt:
# 176 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_down
# 176 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_down
# 176 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_down
# 176 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_down
# 176 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_down
# 176 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_down
# 177 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_left
# 177 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_left
# 177 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_left
# 177 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_left
# 177 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_faster_left
# 178 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	face_up
	step_end

# 181 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_LeaderIn:
# 182 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay_16
# 183 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 184 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_left
# 184 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_left
# 184 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_left
# 185 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 185 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 185 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 185 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 185 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
# 186 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_left
# 186 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_left
# 186 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_left
# 186 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_left
# 187 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_in_place_faster_down
	step_end

# 190 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_StepUp:
# 191 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_up
	step_end

# 194 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_StepDown:
# 195 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_down
	step_end

# 199 "data/maps/CeladonPark_RoseCottage/scripts.pory"
RoseCourt_Movement_LeaderOut:
# 200 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_right
# 200 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_right
# 200 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_right
# 200 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_right
# 201 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_down
# 201 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_down
# 201 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_down
# 201 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_down
# 202 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_right
# 202 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_right
# 202 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_right
# 203 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	walk_down
# 204 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	delay_8
	step_end

RoseCourt_EventScript_GymGuy_Text_0:
# 19 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Yo, CHAMPION! Welcome to the ROSE\n"
	.string "COURT!\p"
	.string "This is where GYM LEADERS come to\n"
	.string "battle just for the fun of it.\p"
	.string "Most of them are out seeing KANTO\n"
	.string "these days. Track them down and\l"
	.string "beat them, and they'll give you\l"
	.string "their number.\p"
	.string "Then ring them up on that pay\n"
	.string "phone, and they'll come running!$"

RoseCourt_EventScript_GymGuy_Text_1:
# 21 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Yo, CHAMPION! Welcome back to the\n"
	.string "ROSE COURT!\p"
	.string "Feel like a rematch? Just pick up\n"
	.string "that pay phone and call a LEADER.$"

RoseCourt_EventScript_GymGuy_Text_2:
# 23 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "Want me to patch up your POKéMON\n"
	.string "first? It's on the house!$"

RoseCourt_EventScript_GymGuy_Text_3:
# 27 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "There! Good as new!\p"
	.string "Now get out there and show them\n"
	.string "what a CHAMPION can do!$"

RoseCourt_EventScript_GymGuy_Text_4:
# 29 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "All right! I'll be right here if you\n"
	.string "need me.$"

RoseCourt_EventScript_PayPhone_Text_0:
# 42 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "It's a pay phone. A call costs\n"
	.string "¥50.\p"
	.string "But you don't have any GYM LEADER's\n"
	.string "number yet…$"

RoseCourt_EventScript_Brock_Text_0:
# 109 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "BROCK: Hello, this is BROCK.\p"
	.string "…{PLAYER}! I was hoping you'd\n"
	.string "call. A rematch at the ROSE\l"
	.string "COURT?\p"
	.string "My POKéMON are ready and raring to\n"
	.string "go. Give me a moment, and I'll be\l"
	.string "right there!$"

RoseCourt_EventScript_Brock_Text_1:
# 113 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "BROCK: Thanks for waiting,\n"
	.string "{PLAYER}!\p"
	.string "I've been training from the ground\n"
	.string "up since our last battle. Let's\l"
	.string "see you crack my defense this time!$"

RoseCourt_EventScript_Brock_Text_2:
# 118 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "BROCK: Even solid rock wears down\n"
	.string "in the end. You really are\l"
	.string "something, {PLAYER}.\p"
	.string "Call me anytime. I'll always be up\n"
	.string "for another round!$"

RoseCourt_EventScript_LeaderArrives_Text_0:
# 137 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "…a short while later.$"

RoseCourt_Text_PayPhone::
# 73 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "It's a pay phone. A call costs\n"
	.string "¥50.\p"
	.string "Who would you like to call?$"

RoseCourt_Text_PhoneBrock::
# 101 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "BROCK$"

RoseCourt_Text_BrockDefeat::
# 122 "data/maps/CeladonPark_RoseCottage/scripts.pory"
	.string "My rock-hard defense, broken again!$"
