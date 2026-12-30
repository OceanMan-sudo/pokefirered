CrystalmerePast_MapScripts::
	.byte 0


CrystalmerePast_EventScript_Meeting::
# 9 "data/maps/CrystalmerePast/scripts.pory"
	lockall
# 10 "data/maps/CrystalmerePast/scripts.pory"
	special QuestLog_CutRecording
# 11 "data/maps/CrystalmerePast/scripts.pory"
	getplayerxy VAR_0x8004, VAR_0x8005
# 12 "data/maps/CrystalmerePast/scripts.pory"
	switch VAR_0x8004
# 13 "data/maps/CrystalmerePast/scripts.pory"
	case 18, CrystalmerePast_EventScript_Meeting_3
# 14 "data/maps/CrystalmerePast/scripts.pory"
	case 19, CrystalmerePast_EventScript_Meeting_4
# 15 "data/maps/CrystalmerePast/scripts.pory"
	case 20, CrystalmerePast_EventScript_Meeting_5
# 16 "data/maps/CrystalmerePast/scripts.pory"
	case 21, CrystalmerePast_EventScript_Meeting_6
# 17 "data/maps/CrystalmerePast/scripts.pory"
	case 22, CrystalmerePast_EventScript_Meeting_7
# 18 "data/maps/CrystalmerePast/scripts.pory"
	case 23, CrystalmerePast_EventScript_Meeting_8
CrystalmerePast_EventScript_Meeting_1:
# 20 "data/maps/CrystalmerePast/scripts.pory"
	waitmovement 0
# 21 "data/maps/CrystalmerePast/scripts.pory"
	delay 20
# 22 "data/maps/CrystalmerePast/scripts.pory"
	applymovement 2, CrystalmerePast_Movement_CelebiCirclesSammy
# 23 "data/maps/CrystalmerePast/scripts.pory"
	waitmovement 0
# 24 "data/maps/CrystalmerePast/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 25 "data/maps/CrystalmerePast/scripts.pory"
	msgbox CrystalmerePast_EventScript_Meeting_Text_0
# 26 "data/maps/CrystalmerePast/scripts.pory"
	closemessage
# 27 "data/maps/CrystalmerePast/scripts.pory"
	delay 30
# 28 "data/maps/CrystalmerePast/scripts.pory"
	playse SE_PIN
# 29 "data/maps/CrystalmerePast/scripts.pory"
	applymovement 1, Common_Movement_WalkInPlaceFasterDown
# 30 "data/maps/CrystalmerePast/scripts.pory"
	waitmovement 0
# 31 "data/maps/CrystalmerePast/scripts.pory"
	applymovement 1, Common_Movement_ExclamationMark
# 32 "data/maps/CrystalmerePast/scripts.pory"
	waitmovement 0
# 33 "data/maps/CrystalmerePast/scripts.pory"
	applymovement 1, Common_Movement_Delay48
# 34 "data/maps/CrystalmerePast/scripts.pory"
	waitmovement 0
# 35 "data/maps/CrystalmerePast/scripts.pory"
	msgbox CrystalmerePast_EventScript_Meeting_Text_1
# 36 "data/maps/CrystalmerePast/scripts.pory"
	closemessage
# 37 "data/maps/CrystalmerePast/scripts.pory"
	delay 30
# 38 "data/maps/CrystalmerePast/scripts.pory"
	msgbox CrystalmerePast_EventScript_Meeting_Text_2
# 39 "data/maps/CrystalmerePast/scripts.pory"
	closemessage
# 40 "data/maps/CrystalmerePast/scripts.pory"
	delay 20
# 41 "data/maps/CrystalmerePast/scripts.pory"
	applymovement 1, Common_Movement_WalkInPlaceFasterUp
# 42 "data/maps/CrystalmerePast/scripts.pory"
	waitmovement 0
# 43 "data/maps/CrystalmerePast/scripts.pory"
	delay 60
# 44 "data/maps/CrystalmerePast/scripts.pory"
	msgbox CrystalmerePast_EventScript_Meeting_Text_3
# 45 "data/maps/CrystalmerePast/scripts.pory"
	closemessage
# 46 "data/maps/CrystalmerePast/scripts.pory"
	delay 40
# 47 "data/maps/CrystalmerePast/scripts.pory"
	applymovement 1, Common_Movement_WalkInPlaceFasterDown
# 48 "data/maps/CrystalmerePast/scripts.pory"
	waitmovement 0
# 49 "data/maps/CrystalmerePast/scripts.pory"
	msgbox CrystalmerePast_EventScript_Meeting_Text_4
# 50 "data/maps/CrystalmerePast/scripts.pory"
	closemessage
# 52 "data/maps/CrystalmerePast/scripts.pory"
	applymovement 2, CrystalmerePast_Movement_CelebiHop
# 53 "data/maps/CrystalmerePast/scripts.pory"
	waitmovement 0
# 54 "data/maps/CrystalmerePast/scripts.pory"
	playmoncry SPECIES_CELEBI, CRY_MODE_NORMAL
# 55 "data/maps/CrystalmerePast/scripts.pory"
	textcolor NPC_TEXT_COLOR_NEUTRAL
# 56 "data/maps/CrystalmerePast/scripts.pory"
	msgbox CrystalmerePast_EventScript_Meeting_Text_5
# 57 "data/maps/CrystalmerePast/scripts.pory"
	waitmoncry
# 58 "data/maps/CrystalmerePast/scripts.pory"
	closemessage
# 59 "data/maps/CrystalmerePast/scripts.pory"
	applymovement 1, Common_Movement_WalkInPlaceFasterRight
# 60 "data/maps/CrystalmerePast/scripts.pory"
	waitmovement 0
# 61 "data/maps/CrystalmerePast/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 62 "data/maps/CrystalmerePast/scripts.pory"
	msgbox CrystalmerePast_EventScript_Meeting_Text_6
# 63 "data/maps/CrystalmerePast/scripts.pory"
	closemessage
# 64 "data/maps/CrystalmerePast/scripts.pory"
	applymovement 2, CrystalmerePast_Movement_CelebiHop
# 65 "data/maps/CrystalmerePast/scripts.pory"
	waitmovement 0
# 66 "data/maps/CrystalmerePast/scripts.pory"
	textcolor NPC_TEXT_COLOR_NEUTRAL
# 67 "data/maps/CrystalmerePast/scripts.pory"
	playfanfare MUS_OBTAIN_KEY_ITEM
# 68 "data/maps/CrystalmerePast/scripts.pory"
	message CrystalmerePast_Text_SammyReceivedBall
# 69 "data/maps/CrystalmerePast/scripts.pory"
	waitmessage
# 70 "data/maps/CrystalmerePast/scripts.pory"
	waitfanfare
# 71 "data/maps/CrystalmerePast/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 72 "data/maps/CrystalmerePast/scripts.pory"
	msgbox CrystalmerePast_EventScript_Meeting_Text_7
# 73 "data/maps/CrystalmerePast/scripts.pory"
	closemessage
# 74 "data/maps/CrystalmerePast/scripts.pory"
	applymovement 1, Common_Movement_WalkInPlaceFasterDown
# 75 "data/maps/CrystalmerePast/scripts.pory"
	waitmovement 0
# 76 "data/maps/CrystalmerePast/scripts.pory"
	msgbox CrystalmerePast_EventScript_Meeting_Text_8
# 77 "data/maps/CrystalmerePast/scripts.pory"
	closemessage
# 78 "data/maps/CrystalmerePast/scripts.pory"
	applymovement 1, CrystalmerePast_Movement_SammyLeaves
# 79 "data/maps/CrystalmerePast/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, CrystalmerePast_Movement_WatchSammyGo
# 80 "data/maps/CrystalmerePast/scripts.pory"
	waitmovement 0
# 81 "data/maps/CrystalmerePast/scripts.pory"
	removeobject 1
# 82 "data/maps/CrystalmerePast/scripts.pory"
	delay 40
# 83 "data/maps/CrystalmerePast/scripts.pory"
	applymovement 2, CrystalmerePast_Movement_CelebiComesOver
# 84 "data/maps/CrystalmerePast/scripts.pory"
	waitmovement 0
# 85 "data/maps/CrystalmerePast/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterRight
# 86 "data/maps/CrystalmerePast/scripts.pory"
	waitmovement 0
# 87 "data/maps/CrystalmerePast/scripts.pory"
	playmoncry SPECIES_CELEBI, CRY_MODE_ENCOUNTER
# 88 "data/maps/CrystalmerePast/scripts.pory"
	textcolor NPC_TEXT_COLOR_NEUTRAL
# 89 "data/maps/CrystalmerePast/scripts.pory"
	msgbox CrystalmerePast_EventScript_Meeting_Text_9
# 90 "data/maps/CrystalmerePast/scripts.pory"
	waitmoncry
# 91 "data/maps/CrystalmerePast/scripts.pory"
	closemessage
# 92 "data/maps/CrystalmerePast/scripts.pory"
	textcolor NPC_TEXT_COLOR_DEFAULT
# 93 "data/maps/CrystalmerePast/scripts.pory"
	delay 20
# 94 "data/maps/CrystalmerePast/scripts.pory"
	special Overworld_FadeOutMapMusic
# 95 "data/maps/CrystalmerePast/scripts.pory"
	setvar VAR_CELEBI_QUEST, 4
# 96 "data/maps/CrystalmerePast/scripts.pory"
	playse SE_M_MORNING_SUN
# 97 "data/maps/CrystalmerePast/scripts.pory"
	special DoCelebiTimeWarp
# 98 "data/maps/CrystalmerePast/scripts.pory"
	waitstate
	end

CrystalmerePast_EventScript_Meeting_3:
# 13 "data/maps/CrystalmerePast/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, CrystalmerePast_Movement_From18
	goto CrystalmerePast_EventScript_Meeting_1

CrystalmerePast_EventScript_Meeting_4:
# 14 "data/maps/CrystalmerePast/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, CrystalmerePast_Movement_From19
	goto CrystalmerePast_EventScript_Meeting_1

CrystalmerePast_EventScript_Meeting_5:
# 15 "data/maps/CrystalmerePast/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, CrystalmerePast_Movement_From20
	goto CrystalmerePast_EventScript_Meeting_1

CrystalmerePast_EventScript_Meeting_6:
# 16 "data/maps/CrystalmerePast/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, CrystalmerePast_Movement_From21
	goto CrystalmerePast_EventScript_Meeting_1

CrystalmerePast_EventScript_Meeting_7:
# 17 "data/maps/CrystalmerePast/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, CrystalmerePast_Movement_From22
	goto CrystalmerePast_EventScript_Meeting_1

CrystalmerePast_EventScript_Meeting_8:
# 18 "data/maps/CrystalmerePast/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, CrystalmerePast_Movement_From23
	goto CrystalmerePast_EventScript_Meeting_1


# 105 "data/maps/CrystalmerePast/scripts.pory"
CrystalmerePast_Movement_From18:
# 105 "data/maps/CrystalmerePast/scripts.pory"
	walk_right
# 105 "data/maps/CrystalmerePast/scripts.pory"
	walk_right
# 105 "data/maps/CrystalmerePast/scripts.pory"
	walk_right
# 105 "data/maps/CrystalmerePast/scripts.pory"
	walk_up
	step_end

# 106 "data/maps/CrystalmerePast/scripts.pory"
CrystalmerePast_Movement_From19:
# 106 "data/maps/CrystalmerePast/scripts.pory"
	walk_right
# 106 "data/maps/CrystalmerePast/scripts.pory"
	walk_right
# 106 "data/maps/CrystalmerePast/scripts.pory"
	walk_up
	step_end

# 107 "data/maps/CrystalmerePast/scripts.pory"
CrystalmerePast_Movement_From20:
# 107 "data/maps/CrystalmerePast/scripts.pory"
	walk_right
# 107 "data/maps/CrystalmerePast/scripts.pory"
	walk_up
	step_end

# 108 "data/maps/CrystalmerePast/scripts.pory"
CrystalmerePast_Movement_From21:
# 108 "data/maps/CrystalmerePast/scripts.pory"
	walk_up
	step_end

# 109 "data/maps/CrystalmerePast/scripts.pory"
CrystalmerePast_Movement_From22:
# 109 "data/maps/CrystalmerePast/scripts.pory"
	walk_left
# 109 "data/maps/CrystalmerePast/scripts.pory"
	walk_up
	step_end

# 110 "data/maps/CrystalmerePast/scripts.pory"
CrystalmerePast_Movement_From23:
# 110 "data/maps/CrystalmerePast/scripts.pory"
	walk_left
# 110 "data/maps/CrystalmerePast/scripts.pory"
	walk_left
# 110 "data/maps/CrystalmerePast/scripts.pory"
	walk_up
	step_end

# 112 "data/maps/CrystalmerePast/scripts.pory"
CrystalmerePast_Movement_CelebiCirclesSammy:
# 113 "data/maps/CrystalmerePast/scripts.pory"
	walk_fast_up
# 113 "data/maps/CrystalmerePast/scripts.pory"
	walk_fast_left
# 113 "data/maps/CrystalmerePast/scripts.pory"
	walk_fast_left
# 113 "data/maps/CrystalmerePast/scripts.pory"
	walk_fast_down
# 113 "data/maps/CrystalmerePast/scripts.pory"
	walk_fast_down
# 113 "data/maps/CrystalmerePast/scripts.pory"
	walk_fast_right
# 113 "data/maps/CrystalmerePast/scripts.pory"
	walk_fast_right
# 113 "data/maps/CrystalmerePast/scripts.pory"
	walk_fast_up
# 114 "data/maps/CrystalmerePast/scripts.pory"
	walk_fast_up
# 114 "data/maps/CrystalmerePast/scripts.pory"
	walk_fast_left
# 114 "data/maps/CrystalmerePast/scripts.pory"
	walk_fast_left
# 114 "data/maps/CrystalmerePast/scripts.pory"
	walk_fast_down
# 114 "data/maps/CrystalmerePast/scripts.pory"
	walk_fast_down
# 114 "data/maps/CrystalmerePast/scripts.pory"
	walk_fast_right
# 114 "data/maps/CrystalmerePast/scripts.pory"
	walk_fast_right
# 114 "data/maps/CrystalmerePast/scripts.pory"
	walk_fast_up
# 115 "data/maps/CrystalmerePast/scripts.pory"
	face_left
# 115 "data/maps/CrystalmerePast/scripts.pory"
	delay_16
	step_end

# 117 "data/maps/CrystalmerePast/scripts.pory"
CrystalmerePast_Movement_CelebiHop:
# 117 "data/maps/CrystalmerePast/scripts.pory"
	jump_in_place_left
# 117 "data/maps/CrystalmerePast/scripts.pory"
	jump_in_place_left
# 117 "data/maps/CrystalmerePast/scripts.pory"
	delay_8
	step_end

# 118 "data/maps/CrystalmerePast/scripts.pory"
CrystalmerePast_Movement_CelebiComesOver:
# 118 "data/maps/CrystalmerePast/scripts.pory"
	walk_down
# 118 "data/maps/CrystalmerePast/scripts.pory"
	walk_down
# 118 "data/maps/CrystalmerePast/scripts.pory"
	face_left
# 118 "data/maps/CrystalmerePast/scripts.pory"
	delay_16
	step_end

# 119 "data/maps/CrystalmerePast/scripts.pory"
CrystalmerePast_Movement_SammyLeaves:
# 119 "data/maps/CrystalmerePast/scripts.pory"
	walk_left
# 119 "data/maps/CrystalmerePast/scripts.pory"
	walk_down
# 119 "data/maps/CrystalmerePast/scripts.pory"
	walk_down
# 119 "data/maps/CrystalmerePast/scripts.pory"
	walk_down
# 119 "data/maps/CrystalmerePast/scripts.pory"
	walk_down
# 119 "data/maps/CrystalmerePast/scripts.pory"
	walk_down
# 119 "data/maps/CrystalmerePast/scripts.pory"
	walk_down
# 119 "data/maps/CrystalmerePast/scripts.pory"
	walk_down
	step_end

# 120 "data/maps/CrystalmerePast/scripts.pory"
CrystalmerePast_Movement_WatchSammyGo:
# 120 "data/maps/CrystalmerePast/scripts.pory"
	delay_16
# 120 "data/maps/CrystalmerePast/scripts.pory"
	face_left
# 120 "data/maps/CrystalmerePast/scripts.pory"
	delay_16
# 120 "data/maps/CrystalmerePast/scripts.pory"
	delay_16
# 120 "data/maps/CrystalmerePast/scripts.pory"
	delay_16
# 120 "data/maps/CrystalmerePast/scripts.pory"
	face_down
	step_end

CrystalmerePast_EventScript_Meeting_Text_0:
# 25 "data/maps/CrystalmerePast/scripts.pory"
	.string "SAMMY: Hold still, would you? I'm\n"
	.string "almost done drawing your wings!\p"
	.string "I missed this lake. Thanks for\n"
	.string "bringing me home.\p"
	.string "Remember the friend we made where\n"
	.string "you took me?\p"
	.string "He had a machine that knew every\n"
	.string "POKéMON by name!\p"
	.string "Me, I've just got this pencil.$"

CrystalmerePast_EventScript_Meeting_Text_1:
# 35 "data/maps/CrystalmerePast/scripts.pory"
	.string "SAMMY: Oh! I didn't see you\n"
	.string "there!\p"
	.string "I'm SAMMY. And you are?\p"
	.string "…{PLAYER}?\p"
	.string "Strange, that sounds familiar. But\n"
	.string "we've never met!$"

CrystalmerePast_EventScript_Meeting_Text_2:
# 38 "data/maps/CrystalmerePast/scripts.pory"
	.string "SAMMY: Say, what's that little\n"
	.string "device you have there?\p"
	.string "You have a POKéMON encyclopedia,\n"
	.string "too!\p"
	.string "Then you've come a long way,\n"
	.string "haven't you?\p"
	.string "Don't worry. I won't ask how far.\p"
	.string "Someday I'd like to make one of\n"
	.string "those myself.\p"
	.string "Imagine being able to carry\n"
	.string "everything we know about POKéMON\l"
	.string "in your pocket!\p"
	.string "I'd still keep my sketchbook,\n"
	.string "though!$"

CrystalmerePast_EventScript_Meeting_Text_3:
# 44 "data/maps/CrystalmerePast/scripts.pory"
	.string "SAMMY: Say, {PLAYER}, do you\n"
	.string "think people can remain friends no\l"
	.string "matter how far apart they are?\p"
	.string "Even if years and years go by\n"
	.string "without them seeing each other?\p"
	.string "I'd like to think so.\p"
	.string "If a friendship is strong enough,\n"
	.string "neither time nor distance can\l"
	.string "change it.\p"
	.string "At least, that's what I believe!$"

CrystalmerePast_EventScript_Meeting_Text_4:
# 49 "data/maps/CrystalmerePast/scripts.pory"
	.string "SAMMY: I should go. They'll be\n"
	.string "worried at home.$"

CrystalmerePast_EventScript_Meeting_Text_5:
# 56 "data/maps/CrystalmerePast/scripts.pory"
	.string "CELEBI: Biii!$"

CrystalmerePast_EventScript_Meeting_Text_6:
# 62 "data/maps/CrystalmerePast/scripts.pory"
	.string "SAMMY: Hm? What's this?\p"
	.string "This is quite a peculiar POKé\n"
	.string "BALL!\p"
	.string "You want me to have it?$"

CrystalmerePast_EventScript_Meeting_Text_7:
# 72 "data/maps/CrystalmerePast/scripts.pory"
	.string "SAMMY: That's very kind of you!\n"
	.string "It'll help me remember today.$"

CrystalmerePast_EventScript_Meeting_Text_8:
# 76 "data/maps/CrystalmerePast/scripts.pory"
	.string "SAMMY: Goodbye, {PLAYER}! I hope\n"
	.string "we meet again!$"

CrystalmerePast_EventScript_Meeting_Text_9:
# 89 "data/maps/CrystalmerePast/scripts.pory"
	.string "CELEBI: Bii!$"

CrystalmerePast_Text_SammyReceivedBall::
# 102 "data/maps/CrystalmerePast/scripts.pory"
	.string "SAMMY received the GS BALL from\n"
	.string "CELEBI!$"
