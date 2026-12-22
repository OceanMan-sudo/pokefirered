# 3 "data/maps/PokemonMansion_1F/scripts.pory"

# 4 "data/maps/PokemonMansion_1F/scripts.pory"
.equ LOCALID_MANSION_FUJI, 6
# 5 "data/maps/PokemonMansion_1F/scripts.pory"

# 6 "data/maps/PokemonMansion_1F/scripts.pory"
PokemonMansion_1F_MapScripts::
# 7 "data/maps/PokemonMansion_1F/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, PokemonMansion_1F_OnTransition
# 8 "data/maps/PokemonMansion_1F/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, PokemonMansion_1F_OnFrame
# 9 "data/maps/PokemonMansion_1F/scripts.pory"
	.byte 0
# 10 "data/maps/PokemonMansion_1F/scripts.pory"

# 11 "data/maps/PokemonMansion_1F/scripts.pory"
PokemonMansion_1F_OnTransition::
# 12 "data/maps/PokemonMansion_1F/scripts.pory"
	setworldmapflag FLAG_WORLD_MAP_POKEMON_MANSION_1F
# 13 "data/maps/PokemonMansion_1F/scripts.pory"
	call_if_set FLAG_FUJI_DIARIES_DONE, PokemonMansion_1F_EventScript_HideFuji
# 14 "data/maps/PokemonMansion_1F/scripts.pory"
	call_if_unset FLAG_GOT_POKE_FLUTE, PokemonMansion_1F_EventScript_HideFuji
# 15 "data/maps/PokemonMansion_1F/scripts.pory"
	goto_if_set FLAG_TEMP_2, PokemonMansion_1F_EventScript_TransitionEnd
# 16 "data/maps/PokemonMansion_1F/scripts.pory"
	goto_if_set FLAG_MET_FUJI_IN_MANSION, PokemonMansion_1F_EventScript_FujiWaiting
# 17 "data/maps/PokemonMansion_1F/scripts.pory"
	@ His opening scene only plays when coming in by the front door, onto (8, 33)
# 18 "data/maps/PokemonMansion_1F/scripts.pory"
	getplayerxy VAR_0x8004, VAR_0x8005
# 19 "data/maps/PokemonMansion_1F/scripts.pory"
	goto_if_ne VAR_0x8004, 8, PokemonMansion_1F_EventScript_TransitionEnd
# 20 "data/maps/PokemonMansion_1F/scripts.pory"
	goto_if_ne VAR_0x8005, 33, PokemonMansion_1F_EventScript_TransitionEnd
# 21 "data/maps/PokemonMansion_1F/scripts.pory"
	setvar VAR_TEMP_1, 1
# 22 "data/maps/PokemonMansion_1F/scripts.pory"
PokemonMansion_1F_EventScript_TransitionEnd::
# 23 "data/maps/PokemonMansion_1F/scripts.pory"
	end
# 24 "data/maps/PokemonMansion_1F/scripts.pory"

# 25 "data/maps/PokemonMansion_1F/scripts.pory"
@ FLAG_TEMP_2 hides MR. FUJI: he is home (diaries returned), or not rescued yet
# 26 "data/maps/PokemonMansion_1F/scripts.pory"
PokemonMansion_1F_EventScript_HideFuji::
# 27 "data/maps/PokemonMansion_1F/scripts.pory"
	setflag FLAG_TEMP_2
# 28 "data/maps/PokemonMansion_1F/scripts.pory"
	return
# 29 "data/maps/PokemonMansion_1F/scripts.pory"

# 30 "data/maps/PokemonMansion_1F/scripts.pory"
PokemonMansion_1F_EventScript_FujiWaiting::
# 31 "data/maps/PokemonMansion_1F/scripts.pory"
	setobjectxyperm LOCALID_MANSION_FUJI, 6, 30
# 32 "data/maps/PokemonMansion_1F/scripts.pory"
	setobjectmovementtype LOCALID_MANSION_FUJI, MOVEMENT_TYPE_FACE_RIGHT
# 33 "data/maps/PokemonMansion_1F/scripts.pory"
	end
# 34 "data/maps/PokemonMansion_1F/scripts.pory"

# 35 "data/maps/PokemonMansion_1F/scripts.pory"
PokemonMansion_1F_OnFrame::
# 36 "data/maps/PokemonMansion_1F/scripts.pory"
	map_script_2 VAR_TEMP_1, 1, PokemonMansion_1F_EventScript_FujiScene
# 37 "data/maps/PokemonMansion_1F/scripts.pory"
	.2byte 0
# 38 "data/maps/PokemonMansion_1F/scripts.pory"

# 39 "data/maps/PokemonMansion_1F/scripts.pory"
PokemonMansion_1F_EventScript_Statue::
# 40 "data/maps/PokemonMansion_1F/scripts.pory"
	msgbox PokemonMansion_Text_PeculiarStatue, MSGBOX_SIGN
# 41 "data/maps/PokemonMansion_1F/scripts.pory"
	end
# 42 "data/maps/PokemonMansion_1F/scripts.pory"

# 43 "data/maps/PokemonMansion_1F/scripts.pory"
PokemonMansion_1F_EventScript_Ted::
# 44 "data/maps/PokemonMansion_1F/scripts.pory"
	trainerbattle_single TRAINER_SCIENTIST_TED, PokemonMansion_1F_Text_TedIntro, PokemonMansion_1F_Text_TedDefeat
# 45 "data/maps/PokemonMansion_1F/scripts.pory"
	msgbox PokemonMansion_1F_Text_TedPostBattle, MSGBOX_AUTOCLOSE
# 46 "data/maps/PokemonMansion_1F/scripts.pory"
	end
# 47 "data/maps/PokemonMansion_1F/scripts.pory"

# 48 "data/maps/PokemonMansion_1F/scripts.pory"
PokemonMansion_1F_EventScript_Johnson::
# 49 "data/maps/PokemonMansion_1F/scripts.pory"
	trainerbattle_single TRAINER_YOUNGSTER_JOHNSON, PokemonMansion_1F_Text_JohnsonIntro, PokemonMansion_1F_Text_JohnsonDefeat
# 50 "data/maps/PokemonMansion_1F/scripts.pory"
	msgbox PokemonMansion_1F_Text_JohnsonPostBattle, MSGBOX_AUTOCLOSE
# 51 "data/maps/PokemonMansion_1F/scripts.pory"
	end

PokemonMansion_1F_EventScript_FujiScene::
# 56 "data/maps/PokemonMansion_1F/scripts.pory"
	lockall
# 57 "data/maps/PokemonMansion_1F/scripts.pory"
	setvar VAR_TEMP_1, 2
# 58 "data/maps/PokemonMansion_1F/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 59 "data/maps/PokemonMansion_1F/scripts.pory"
	delay 20
# 60 "data/maps/PokemonMansion_1F/scripts.pory"
	playse SE_PIN
# 61 "data/maps/PokemonMansion_1F/scripts.pory"
	applymovement LOCALID_MANSION_FUJI, Common_Movement_ExclamationMark
# 62 "data/maps/PokemonMansion_1F/scripts.pory"
	waitmovement 0
# 63 "data/maps/PokemonMansion_1F/scripts.pory"
	applymovement LOCALID_MANSION_FUJI, Common_Movement_Delay48
# 64 "data/maps/PokemonMansion_1F/scripts.pory"
	waitmovement 0
# 65 "data/maps/PokemonMansion_1F/scripts.pory"
	applymovement LOCALID_MANSION_FUJI, Common_Movement_WalkInPlaceFasterDown
# 66 "data/maps/PokemonMansion_1F/scripts.pory"
	waitmovement 0
# 67 "data/maps/PokemonMansion_1F/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PokemonMansion_1F_Movement_PlayerToFuji
# 68 "data/maps/PokemonMansion_1F/scripts.pory"
	waitmovement 0
# 69 "data/maps/PokemonMansion_1F/scripts.pory"
	call PokemonMansion_1F_EventScript_FujiFirstTalk
# 70 "data/maps/PokemonMansion_1F/scripts.pory"
	textcolor NPC_TEXT_COLOR_DEFAULT
# 71 "data/maps/PokemonMansion_1F/scripts.pory"
	releaseall
	end


PokemonMansion_1F_EventScript_MrFuji::
# 76 "data/maps/PokemonMansion_1F/scripts.pory"
	lock
# 77 "data/maps/PokemonMansion_1F/scripts.pory"
	faceplayer
# 78 "data/maps/PokemonMansion_1F/scripts.pory"
	goto_if_unset FLAG_MET_FUJI_IN_MANSION, PokemonMansion_1F_EventScript_MrFuji_2
# 83 "data/maps/PokemonMansion_1F/scripts.pory"
	goto_if_unset FLAG_FUJI_DIARIES_QUEST, PokemonMansion_1F_EventScript_MrFuji_5
# 89 "data/maps/PokemonMansion_1F/scripts.pory"
	call FujiDiaries_EventScript_CountLeft
# 90 "data/maps/PokemonMansion_1F/scripts.pory"
	compare VAR_0x8004, 0
	goto_if_ne PokemonMansion_1F_EventScript_MrFuji_8
# 96 "data/maps/PokemonMansion_1F/scripts.pory"
	goto PokemonMansion_1F_EventScript_FujiAllFound
	end

PokemonMansion_1F_EventScript_MrFuji_2:
# 79 "data/maps/PokemonMansion_1F/scripts.pory"
	call PokemonMansion_1F_EventScript_FujiFirstTalk
# 80 "data/maps/PokemonMansion_1F/scripts.pory"
	release
	end

PokemonMansion_1F_EventScript_MrFuji_5:
# 84 "data/maps/PokemonMansion_1F/scripts.pory"
	msgbox PokemonMansion_1F_EventScript_MrFuji_Text_0, MSGBOX_YESNO
# 85 "data/maps/PokemonMansion_1F/scripts.pory"
	call PokemonMansion_1F_EventScript_FujiAnswer
# 86 "data/maps/PokemonMansion_1F/scripts.pory"
	release
	end

PokemonMansion_1F_EventScript_MrFuji_8:
# 91 "data/maps/PokemonMansion_1F/scripts.pory"
	buffernumberstring STR_VAR_1, VAR_0x8004
# 92 "data/maps/PokemonMansion_1F/scripts.pory"
	msgbox PokemonMansion_1F_EventScript_MrFuji_Text_1
# 93 "data/maps/PokemonMansion_1F/scripts.pory"
	release
	end


PokemonMansion_1F_EventScript_FujiFirstTalk::
# 101 "data/maps/PokemonMansion_1F/scripts.pory"
	msgbox PokemonMansion_1F_EventScript_FujiFirstTalk_Text_0, MSGBOX_YESNO
# 102 "data/maps/PokemonMansion_1F/scripts.pory"
	setflag FLAG_MET_FUJI_IN_MANSION
# 103 "data/maps/PokemonMansion_1F/scripts.pory"
	call PokemonMansion_1F_EventScript_FujiAnswer
# 104 "data/maps/PokemonMansion_1F/scripts.pory"
	closemessage
# 106 "data/maps/PokemonMansion_1F/scripts.pory"
	getplayerxy VAR_0x8004, VAR_0x8005
# 107 "data/maps/PokemonMansion_1F/scripts.pory"
	compare VAR_0x8004, 7
	goto_if_ne PokemonMansion_1F_EventScript_FujiFirstTalk_2
PokemonMansion_1F_EventScript_FujiFirstTalk_1:
# 111 "data/maps/PokemonMansion_1F/scripts.pory"
	setobjectxyperm LOCALID_MANSION_FUJI, 6, 30
# 112 "data/maps/PokemonMansion_1F/scripts.pory"
	setobjectmovementtype LOCALID_MANSION_FUJI, MOVEMENT_TYPE_FACE_RIGHT
	return

PokemonMansion_1F_EventScript_FujiFirstTalk_2:
# 108 "data/maps/PokemonMansion_1F/scripts.pory"
	applymovement LOCALID_MANSION_FUJI, PokemonMansion_1F_Movement_FujiStepAside
# 109 "data/maps/PokemonMansion_1F/scripts.pory"
	waitmovement 0
	goto PokemonMansion_1F_EventScript_FujiFirstTalk_1


PokemonMansion_1F_EventScript_FujiAnswer::
# 117 "data/maps/PokemonMansion_1F/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq PokemonMansion_1F_EventScript_FujiAnswer_2
# 121 "data/maps/PokemonMansion_1F/scripts.pory"
	msgbox PokemonMansion_1F_EventScript_FujiAnswer_Text_1
PokemonMansion_1F_EventScript_FujiAnswer_1:
	return

PokemonMansion_1F_EventScript_FujiAnswer_2:
# 118 "data/maps/PokemonMansion_1F/scripts.pory"
	setflag FLAG_FUJI_DIARIES_QUEST
# 119 "data/maps/PokemonMansion_1F/scripts.pory"
	msgbox PokemonMansion_1F_EventScript_FujiAnswer_Text_0
	goto PokemonMansion_1F_EventScript_FujiAnswer_1


PokemonMansion_1F_EventScript_FujiAllFound::
# 127 "data/maps/PokemonMansion_1F/scripts.pory"
	msgbox PokemonMansion_1F_EventScript_FujiAllFound_Text_0
# 128 "data/maps/PokemonMansion_1F/scripts.pory"
	checkitemspace ITEM_TM30, 1
# 129 "data/maps/PokemonMansion_1F/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq PokemonMansion_1F_EventScript_FujiAllFound_2
# 134 "data/maps/PokemonMansion_1F/scripts.pory"
	giveitem ITEM_TM30, 1
# 135 "data/maps/PokemonMansion_1F/scripts.pory"
	setflag FLAG_FUJI_DIARIES_DONE
# 136 "data/maps/PokemonMansion_1F/scripts.pory"
	msgbox PokemonMansion_1F_EventScript_FujiAllFound_Text_2
# 137 "data/maps/PokemonMansion_1F/scripts.pory"
	closemessage
# 139 "data/maps/PokemonMansion_1F/scripts.pory"
	getplayerxy VAR_0x8004, VAR_0x8005
# 140 "data/maps/PokemonMansion_1F/scripts.pory"
	compare VAR_0x8005, 31
	goto_if_eq PokemonMansion_1F_EventScript_FujiAllFound_5
# 144 "data/maps/PokemonMansion_1F/scripts.pory"
	applymovement LOCALID_MANSION_FUJI, PokemonMansion_1F_Movement_FujiExitDownFirst
# 145 "data/maps/PokemonMansion_1F/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PokemonMansion_1F_Movement_WatchFujiDown
PokemonMansion_1F_EventScript_FujiAllFound_4:
# 147 "data/maps/PokemonMansion_1F/scripts.pory"
	waitmovement 0
# 148 "data/maps/PokemonMansion_1F/scripts.pory"
	waitmovement LOCALID_MANSION_FUJI
# 149 "data/maps/PokemonMansion_1F/scripts.pory"
	playse SE_EXIT
# 150 "data/maps/PokemonMansion_1F/scripts.pory"
	removeobject LOCALID_MANSION_FUJI
# 151 "data/maps/PokemonMansion_1F/scripts.pory"
	waitse
# 152 "data/maps/PokemonMansion_1F/scripts.pory"
	release
	end

PokemonMansion_1F_EventScript_FujiAllFound_2:
# 130 "data/maps/PokemonMansion_1F/scripts.pory"
	msgbox PokemonMansion_1F_EventScript_FujiAllFound_Text_1
# 131 "data/maps/PokemonMansion_1F/scripts.pory"
	release
	end

PokemonMansion_1F_EventScript_FujiAllFound_5:
# 141 "data/maps/PokemonMansion_1F/scripts.pory"
	applymovement LOCALID_MANSION_FUJI, PokemonMansion_1F_Movement_FujiExitRightFirst
# 142 "data/maps/PokemonMansion_1F/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PokemonMansion_1F_Movement_WatchFujiRight
	goto PokemonMansion_1F_EventScript_FujiAllFound_4


# 156 "data/maps/PokemonMansion_1F/scripts.pory"
PokemonMansion_1F_Movement_PlayerToFuji:
# 157 "data/maps/PokemonMansion_1F/scripts.pory"
	walk_up
# 157 "data/maps/PokemonMansion_1F/scripts.pory"
	walk_up
	step_end

# 160 "data/maps/PokemonMansion_1F/scripts.pory"
PokemonMansion_1F_Movement_FujiStepAside:
# 161 "data/maps/PokemonMansion_1F/scripts.pory"
	walk_left
# 161 "data/maps/PokemonMansion_1F/scripts.pory"
	walk_left
# 162 "data/maps/PokemonMansion_1F/scripts.pory"
	face_right
	step_end

# 165 "data/maps/PokemonMansion_1F/scripts.pory"
PokemonMansion_1F_Movement_FujiExitDownFirst:
# 166 "data/maps/PokemonMansion_1F/scripts.pory"
	walk_down
# 166 "data/maps/PokemonMansion_1F/scripts.pory"
	walk_down
# 166 "data/maps/PokemonMansion_1F/scripts.pory"
	walk_down
# 167 "data/maps/PokemonMansion_1F/scripts.pory"
	walk_right
# 167 "data/maps/PokemonMansion_1F/scripts.pory"
	walk_right
# 168 "data/maps/PokemonMansion_1F/scripts.pory"
	walk_in_place_faster_down
# 169 "data/maps/PokemonMansion_1F/scripts.pory"
	delay_8
	step_end

# 172 "data/maps/PokemonMansion_1F/scripts.pory"
PokemonMansion_1F_Movement_FujiExitRightFirst:
# 173 "data/maps/PokemonMansion_1F/scripts.pory"
	walk_right
# 173 "data/maps/PokemonMansion_1F/scripts.pory"
	walk_right
# 174 "data/maps/PokemonMansion_1F/scripts.pory"
	walk_down
# 174 "data/maps/PokemonMansion_1F/scripts.pory"
	walk_down
# 174 "data/maps/PokemonMansion_1F/scripts.pory"
	walk_down
# 175 "data/maps/PokemonMansion_1F/scripts.pory"
	delay_8
	step_end

# 178 "data/maps/PokemonMansion_1F/scripts.pory"
PokemonMansion_1F_Movement_WatchFujiDown:
# 179 "data/maps/PokemonMansion_1F/scripts.pory"
	delay_16
# 180 "data/maps/PokemonMansion_1F/scripts.pory"
	walk_in_place_faster_down
	step_end

# 183 "data/maps/PokemonMansion_1F/scripts.pory"
PokemonMansion_1F_Movement_WatchFujiRight:
# 184 "data/maps/PokemonMansion_1F/scripts.pory"
	delay_16
# 185 "data/maps/PokemonMansion_1F/scripts.pory"
	walk_in_place_faster_right
# 186 "data/maps/PokemonMansion_1F/scripts.pory"
	delay_16
# 186 "data/maps/PokemonMansion_1F/scripts.pory"
	delay_16
# 186 "data/maps/PokemonMansion_1F/scripts.pory"
	delay_16
# 187 "data/maps/PokemonMansion_1F/scripts.pory"
	walk_in_place_faster_down
	step_end

PokemonMansion_1F_EventScript_MrFuji_Text_0:
# 84 "data/maps/PokemonMansion_1F/scripts.pory"
	.string "Would you find them for me,\n"
	.string "{PLAYER}?$"

PokemonMansion_1F_EventScript_MrFuji_Text_1:
# 92 "data/maps/PokemonMansion_1F/scripts.pory"
	.string "You still have {STR_VAR_1} left\n"
	.string "to find.\p"
	.string "Please be careful. This house has\n"
	.string "never been kind to visitors.$"

PokemonMansion_1F_EventScript_FujiFirstTalk_Text_0:
# 101 "data/maps/PokemonMansion_1F/scripts.pory"
	.string "MR. FUJI: Oh! {PLAYER}! You\n"
	.string "startled me.\p"
	.string "I didn't expect to meet anyone I\n"
	.string "knew in this old place.\p"
	.string "I… left something behind here, a\n"
	.string "long time ago. A few pages from a\l"
	.string "diary.\p"
	.string "But I'm having trouble remembering\n"
	.string "where they are.\p"
	.string "Would you find them for me,\n"
	.string "{PLAYER}?$"

PokemonMansion_1F_EventScript_FujiAnswer_Text_0:
# 119 "data/maps/PokemonMansion_1F/scripts.pory"
	.string "Thank you. They must be scattered\n"
	.string "from the upper floors down to the\l"
	.string "basement.\p"
	.string "You may read them, if you wish.\n"
	.string "Perhaps someone should.$"

PokemonMansion_1F_EventScript_FujiAnswer_Text_1:
# 121 "data/maps/PokemonMansion_1F/scripts.pory"
	.string "I understand. Some things are easier\n"
	.string "left alone.$"

PokemonMansion_1F_EventScript_FujiAllFound_Text_0:
# 127 "data/maps/PokemonMansion_1F/scripts.pory"
	.string "You found them all…\p"
	.string "…… ……\p"
	.string "Then you've read them. Perhaps\n"
	.string "you've already guessed who wrote\l"
	.string "them?\p"
	.string "That POKéMON never asked to be\n"
	.string "born, {PLAYER}. It could not\l"
	.string "understand why it existed or where\l"
	.string "it belonged in this world.\p"
	.string "It is still out there somewhere…\n"
	.string "Lost.\p"
	.string "One day, I hope to find it and help\n"
	.string "it understand that the\l"
	.string "circumstances of one's birth are\l"
	.string "irrelevant; it is what you do with\l"
	.string "the gift of life that determines\l"
	.string "who you are.\p"
	.string "I cannot undo what has been done.\n"
	.string "But I can offer a home to the\l"
	.string "POKéMON that others have\l"
	.string "abandoned.\p"
	.string "Thank you for listening to an old\n"
	.string "man's regrets.\p"
	.string "Please, take this.$"

PokemonMansion_1F_EventScript_FujiAllFound_Text_1:
# 130 "data/maps/PokemonMansion_1F/scripts.pory"
	.string "Your BAG is full. I'll wait here\n"
	.string "while you make room.$"

PokemonMansion_1F_EventScript_FujiAllFound_Text_2:
# 136 "data/maps/PokemonMansion_1F/scripts.pory"
	.string "That is SHADOW BALL. I've held on\n"
	.string "to it for far too long.\p"
	.string "I think I can go home now. Thank\n"
	.string "you, {PLAYER}.$"
