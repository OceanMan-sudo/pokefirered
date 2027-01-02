SevenIsland_House_Room1_MapScripts::
	.byte 0


SevenIsland_House_Room1_EventScript_ProfIvy::
# 9 "data/maps/SevenIsland_House_Room1/scripts.pory"
	lock
# 10 "data/maps/SevenIsland_House_Room1/scripts.pory"
	faceplayer
# 11 "data/maps/SevenIsland_House_Room1/scripts.pory"
	compare VAR_MAP_SCENE_SEVEN_ISLAND_HOUSE_ROOM1, 0
	goto_if_eq SevenIsland_House_Room1_EventScript_ProfIvy_2
# 15 "data/maps/SevenIsland_House_Room1/scripts.pory"
	msgbox SevenIsland_House_Room1_EventScript_ProfIvy_Text_1
SevenIsland_House_Room1_EventScript_ProfIvy_1:
# 17 "data/maps/SevenIsland_House_Room1/scripts.pory"
	specialvar VAR_RESULT, Ivy_CountUnown
# 18 "data/maps/SevenIsland_House_Room1/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq SevenIsland_House_Room1_EventScript_ProfIvy_6
SevenIsland_House_Room1_EventScript_ProfIvy_5:
# 26 "data/maps/SevenIsland_House_Room1/scripts.pory"
	msgbox SevenIsland_House_Room1_EventScript_ProfIvy_Text_4, MSGBOX_YESNO
# 27 "data/maps/SevenIsland_House_Room1/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq SevenIsland_House_Room1_EventScript_ProfIvy_9
SevenIsland_House_Room1_EventScript_ProfIvy_8:
# 30 "data/maps/SevenIsland_House_Room1/scripts.pory"
	msgbox SevenIsland_House_Room1_EventScript_ProfIvy_Text_5
# 31 "data/maps/SevenIsland_House_Room1/scripts.pory"
	goto SevenIsland_House_Room1_EventScript_ChooseMon
	return

SevenIsland_House_Room1_EventScript_ProfIvy_2:
# 12 "data/maps/SevenIsland_House_Room1/scripts.pory"
	msgbox SevenIsland_House_Room1_EventScript_ProfIvy_Text_0
# 13 "data/maps/SevenIsland_House_Room1/scripts.pory"
	setvar VAR_MAP_SCENE_SEVEN_ISLAND_HOUSE_ROOM1, 1
	goto SevenIsland_House_Room1_EventScript_ProfIvy_1

SevenIsland_House_Room1_EventScript_ProfIvy_6:
# 19 "data/maps/SevenIsland_House_Room1/scripts.pory"
	goto_if_set FLAG_SYS_UNLOCKED_TANOBY_RUINS, SevenIsland_House_Room1_EventScript_ProfIvy_12
# 22 "data/maps/SevenIsland_House_Room1/scripts.pory"
	msgbox SevenIsland_House_Room1_EventScript_ProfIvy_Text_3
SevenIsland_House_Room1_EventScript_ProfIvy_11:
# 24 "data/maps/SevenIsland_House_Room1/scripts.pory"
	goto SevenIsland_House_Room1_EventScript_End
	goto SevenIsland_House_Room1_EventScript_ProfIvy_5

SevenIsland_House_Room1_EventScript_ProfIvy_9:
# 28 "data/maps/SevenIsland_House_Room1/scripts.pory"
	goto SevenIsland_House_Room1_EventScript_Declined
	goto SevenIsland_House_Room1_EventScript_ProfIvy_8

SevenIsland_House_Room1_EventScript_ProfIvy_12:
# 20 "data/maps/SevenIsland_House_Room1/scripts.pory"
	msgbox SevenIsland_House_Room1_EventScript_ProfIvy_Text_2
	goto SevenIsland_House_Room1_EventScript_ProfIvy_11


SevenIsland_House_Room1_EventScript_ChooseMon::
# 35 "data/maps/SevenIsland_House_Room1/scripts.pory"
	special ChoosePartyMon
# 36 "data/maps/SevenIsland_House_Room1/scripts.pory"
	waitstate
# 37 "data/maps/SevenIsland_House_Room1/scripts.pory"
	compare VAR_0x8004, PARTY_SIZE
	goto_if_ge SevenIsland_House_Room1_EventScript_ChooseMon_2
SevenIsland_House_Room1_EventScript_ChooseMon_1:
# 40 "data/maps/SevenIsland_House_Room1/scripts.pory"
	copyvar VAR_TEMP_1, VAR_0x8004
# 41 "data/maps/SevenIsland_House_Room1/scripts.pory"
	copyvar VAR_0x8005, VAR_TEMP_1
# 42 "data/maps/SevenIsland_House_Room1/scripts.pory"
	specialvar VAR_RESULT, Ivy_CheckMon
# 43 "data/maps/SevenIsland_House_Room1/scripts.pory"
	switch VAR_RESULT
# 44 "data/maps/SevenIsland_House_Room1/scripts.pory"
	case 0, SevenIsland_House_Room1_EventScript_ChooseMon_6
# 47 "data/maps/SevenIsland_House_Room1/scripts.pory"
	case 1, SevenIsland_House_Room1_EventScript_ChooseMon_7
# 50 "data/maps/SevenIsland_House_Room1/scripts.pory"
	case 2, SevenIsland_House_Room1_EventScript_ChooseMon_8
SevenIsland_House_Room1_EventScript_ChooseMon_4:
# 54 "data/maps/SevenIsland_House_Room1/scripts.pory"
	message SevenIsland_House_Room1_Text_WhichType
# 55 "data/maps/SevenIsland_House_Room1/scripts.pory"
	waitmessage
# 56 "data/maps/SevenIsland_House_Room1/scripts.pory"
	special Ivy_PushTypeList
# 57 "data/maps/SevenIsland_House_Room1/scripts.pory"
	dynmultistack 28, 0, FALSE, 6, FALSE, TYPE_FIGHTING, DYN_MULTICHOICE_CB_NONE
# 58 "data/maps/SevenIsland_House_Room1/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq SevenIsland_House_Room1_EventScript_ChooseMon_10
# 58 "data/maps/SevenIsland_House_Room1/scripts.pory"
	compare VAR_RESULT, NUMBER_OF_MON_TYPES
	goto_if_ge SevenIsland_House_Room1_EventScript_ChooseMon_10
SevenIsland_House_Room1_EventScript_ChooseMon_9:
# 61 "data/maps/SevenIsland_House_Room1/scripts.pory"
	copyvar VAR_TEMP_2, VAR_RESULT
# 62 "data/maps/SevenIsland_House_Room1/scripts.pory"
	copyvar VAR_0x8005, VAR_TEMP_1
# 63 "data/maps/SevenIsland_House_Room1/scripts.pory"
	copyvar VAR_0x8006, VAR_TEMP_2
# 64 "data/maps/SevenIsland_House_Room1/scripts.pory"
	specialvar VAR_RESULT, Ivy_BufferChosenType
# 65 "data/maps/SevenIsland_House_Room1/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq SevenIsland_House_Room1_EventScript_ChooseMon_15
# 70 "data/maps/SevenIsland_House_Room1/scripts.pory"
	msgbox SevenIsland_House_Room1_EventScript_ChooseMon_Text_4
# 71 "data/maps/SevenIsland_House_Room1/scripts.pory"
	goto SevenIsland_House_Room1_EventScript_ChooseUnown
	return

SevenIsland_House_Room1_EventScript_ChooseMon_2:
# 38 "data/maps/SevenIsland_House_Room1/scripts.pory"
	goto SevenIsland_House_Room1_EventScript_Declined
	goto SevenIsland_House_Room1_EventScript_ChooseMon_1

SevenIsland_House_Room1_EventScript_ChooseMon_6:
# 45 "data/maps/SevenIsland_House_Room1/scripts.pory"
	msgbox SevenIsland_House_Room1_EventScript_ChooseMon_Text_0
# 46 "data/maps/SevenIsland_House_Room1/scripts.pory"
	goto SevenIsland_House_Room1_EventScript_ChooseMon
	goto SevenIsland_House_Room1_EventScript_ChooseMon_4

SevenIsland_House_Room1_EventScript_ChooseMon_7:
# 48 "data/maps/SevenIsland_House_Room1/scripts.pory"
	msgbox SevenIsland_House_Room1_EventScript_ChooseMon_Text_1
# 49 "data/maps/SevenIsland_House_Room1/scripts.pory"
	goto SevenIsland_House_Room1_EventScript_ChooseMon
	goto SevenIsland_House_Room1_EventScript_ChooseMon_4

SevenIsland_House_Room1_EventScript_ChooseMon_8:
# 51 "data/maps/SevenIsland_House_Room1/scripts.pory"
	msgbox SevenIsland_House_Room1_EventScript_ChooseMon_Text_2
# 52 "data/maps/SevenIsland_House_Room1/scripts.pory"
	goto SevenIsland_House_Room1_EventScript_ChooseMon
	goto SevenIsland_House_Room1_EventScript_ChooseMon_4

SevenIsland_House_Room1_EventScript_ChooseMon_10:
# 59 "data/maps/SevenIsland_House_Room1/scripts.pory"
	goto SevenIsland_House_Room1_EventScript_Declined
	goto SevenIsland_House_Room1_EventScript_ChooseMon_9

SevenIsland_House_Room1_EventScript_ChooseMon_15:
# 66 "data/maps/SevenIsland_House_Room1/scripts.pory"
	msgbox SevenIsland_House_Room1_EventScript_ChooseMon_Text_3
# 67 "data/maps/SevenIsland_House_Room1/scripts.pory"
	release
	end


SevenIsland_House_Room1_EventScript_ChooseUnown::
# 75 "data/maps/SevenIsland_House_Room1/scripts.pory"
	special ChoosePartyMon
# 76 "data/maps/SevenIsland_House_Room1/scripts.pory"
	waitstate
# 77 "data/maps/SevenIsland_House_Room1/scripts.pory"
	compare VAR_0x8004, PARTY_SIZE
	goto_if_ge SevenIsland_House_Room1_EventScript_ChooseUnown_2
SevenIsland_House_Room1_EventScript_ChooseUnown_1:
# 80 "data/maps/SevenIsland_House_Room1/scripts.pory"
	copyvar VAR_0x8005, VAR_TEMP_1
# 81 "data/maps/SevenIsland_House_Room1/scripts.pory"
	copyvar VAR_0x8006, VAR_TEMP_2
# 82 "data/maps/SevenIsland_House_Room1/scripts.pory"
	specialvar VAR_RESULT, Ivy_CheckUnown
# 83 "data/maps/SevenIsland_House_Room1/scripts.pory"
	switch VAR_RESULT
# 84 "data/maps/SevenIsland_House_Room1/scripts.pory"
	case 0, SevenIsland_House_Room1_EventScript_ChooseUnown_6
# 87 "data/maps/SevenIsland_House_Room1/scripts.pory"
	case 1, SevenIsland_House_Room1_EventScript_ChooseUnown_7
# 90 "data/maps/SevenIsland_House_Room1/scripts.pory"
	case 2, SevenIsland_House_Room1_EventScript_ChooseUnown_8
# 94 "data/maps/SevenIsland_House_Room1/scripts.pory"
	case 3, SevenIsland_House_Room1_EventScript_ChooseUnown_9
# 98 "data/maps/SevenIsland_House_Room1/scripts.pory"
	case 5, SevenIsland_House_Room1_EventScript_ChooseUnown_10
SevenIsland_House_Room1_EventScript_ChooseUnown_4:
# 104 "data/maps/SevenIsland_House_Room1/scripts.pory"
	specialvar VAR_RESULT, Ivy_CheckMon
# 105 "data/maps/SevenIsland_House_Room1/scripts.pory"
	specialvar VAR_RESULT, Ivy_BufferChosenType
# 106 "data/maps/SevenIsland_House_Room1/scripts.pory"
	msgbox SevenIsland_House_Room1_EventScript_ChooseUnown_Text_5, MSGBOX_YESNO
# 107 "data/maps/SevenIsland_House_Room1/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq SevenIsland_House_Room1_EventScript_ChooseUnown_12
SevenIsland_House_Room1_EventScript_ChooseUnown_11:
# 110 "data/maps/SevenIsland_House_Room1/scripts.pory"
	specialvar VAR_RESULT, Ivy_Swap
# 111 "data/maps/SevenIsland_House_Room1/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq SevenIsland_House_Room1_EventScript_ChooseUnown_17
# 116 "data/maps/SevenIsland_House_Room1/scripts.pory"
	copyvar VAR_TEMP_3, VAR_RESULT
# 117 "data/maps/SevenIsland_House_Room1/scripts.pory"
	msgbox SevenIsland_House_Room1_EventScript_ChooseUnown_Text_7
# 118 "data/maps/SevenIsland_House_Room1/scripts.pory"
	closemessage
# 119 "data/maps/SevenIsland_House_Room1/scripts.pory"
	playmoncry SPECIES_UNOWN, CRY_MODE_NORMAL
# 120 "data/maps/SevenIsland_House_Room1/scripts.pory"
	waitmoncry
# 121 "data/maps/SevenIsland_House_Room1/scripts.pory"
	playse SE_EXP_MAX
# 122 "data/maps/SevenIsland_House_Room1/scripts.pory"
	waitse
# 123 "data/maps/SevenIsland_House_Room1/scripts.pory"
	msgbox SevenIsland_House_Room1_EventScript_ChooseUnown_Text_8
# 124 "data/maps/SevenIsland_House_Room1/scripts.pory"
	compare VAR_TEMP_3, 2
	goto_if_eq SevenIsland_House_Room1_EventScript_ChooseUnown_20
SevenIsland_House_Room1_EventScript_ChooseUnown_19:
# 127 "data/maps/SevenIsland_House_Room1/scripts.pory"
	compare VAR_MAP_SCENE_SEVEN_ISLAND_HOUSE_ROOM1, 1
	goto_if_eq SevenIsland_House_Room1_EventScript_ChooseUnown_23
# 131 "data/maps/SevenIsland_House_Room1/scripts.pory"
	msgbox SevenIsland_House_Room1_EventScript_ChooseUnown_Text_11
SevenIsland_House_Room1_EventScript_ChooseUnown_22:
# 133 "data/maps/SevenIsland_House_Room1/scripts.pory"
	goto SevenIsland_House_Room1_EventScript_End
	return

SevenIsland_House_Room1_EventScript_ChooseUnown_2:
# 78 "data/maps/SevenIsland_House_Room1/scripts.pory"
	goto SevenIsland_House_Room1_EventScript_Declined
	goto SevenIsland_House_Room1_EventScript_ChooseUnown_1

SevenIsland_House_Room1_EventScript_ChooseUnown_6:
# 85 "data/maps/SevenIsland_House_Room1/scripts.pory"
	msgbox SevenIsland_House_Room1_EventScript_ChooseUnown_Text_0
# 86 "data/maps/SevenIsland_House_Room1/scripts.pory"
	goto SevenIsland_House_Room1_EventScript_ChooseUnown
	goto SevenIsland_House_Room1_EventScript_ChooseUnown_4

SevenIsland_House_Room1_EventScript_ChooseUnown_7:
# 88 "data/maps/SevenIsland_House_Room1/scripts.pory"
	msgbox SevenIsland_House_Room1_EventScript_ChooseUnown_Text_1
# 89 "data/maps/SevenIsland_House_Room1/scripts.pory"
	goto SevenIsland_House_Room1_EventScript_ChooseUnown
	goto SevenIsland_House_Room1_EventScript_ChooseUnown_4

SevenIsland_House_Room1_EventScript_ChooseUnown_8:
# 91 "data/maps/SevenIsland_House_Room1/scripts.pory"
	msgbox SevenIsland_House_Room1_EventScript_ChooseUnown_Text_2
# 92 "data/maps/SevenIsland_House_Room1/scripts.pory"
	release
	end

SevenIsland_House_Room1_EventScript_ChooseUnown_9:
# 95 "data/maps/SevenIsland_House_Room1/scripts.pory"
	msgbox SevenIsland_House_Room1_EventScript_ChooseUnown_Text_3
# 96 "data/maps/SevenIsland_House_Room1/scripts.pory"
	release
	end

SevenIsland_House_Room1_EventScript_ChooseUnown_10:
# 99 "data/maps/SevenIsland_House_Room1/scripts.pory"
	msgbox SevenIsland_House_Room1_EventScript_ChooseUnown_Text_4, MSGBOX_YESNO
# 100 "data/maps/SevenIsland_House_Room1/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq SevenIsland_House_Room1_EventScript_ChooseUnown_14
	goto SevenIsland_House_Room1_EventScript_ChooseUnown_4

SevenIsland_House_Room1_EventScript_ChooseUnown_12:
# 108 "data/maps/SevenIsland_House_Room1/scripts.pory"
	goto SevenIsland_House_Room1_EventScript_Declined
	goto SevenIsland_House_Room1_EventScript_ChooseUnown_11

SevenIsland_House_Room1_EventScript_ChooseUnown_14:
# 101 "data/maps/SevenIsland_House_Room1/scripts.pory"
	goto SevenIsland_House_Room1_EventScript_Declined
	goto SevenIsland_House_Room1_EventScript_ChooseUnown_4

SevenIsland_House_Room1_EventScript_ChooseUnown_17:
# 112 "data/maps/SevenIsland_House_Room1/scripts.pory"
	msgbox SevenIsland_House_Room1_EventScript_ChooseUnown_Text_6
# 113 "data/maps/SevenIsland_House_Room1/scripts.pory"
	release
	end

SevenIsland_House_Room1_EventScript_ChooseUnown_20:
# 125 "data/maps/SevenIsland_House_Room1/scripts.pory"
	msgbox SevenIsland_House_Room1_EventScript_ChooseUnown_Text_9
	goto SevenIsland_House_Room1_EventScript_ChooseUnown_19

SevenIsland_House_Room1_EventScript_ChooseUnown_23:
# 128 "data/maps/SevenIsland_House_Room1/scripts.pory"
	setvar VAR_MAP_SCENE_SEVEN_ISLAND_HOUSE_ROOM1, 2
# 129 "data/maps/SevenIsland_House_Room1/scripts.pory"
	msgbox SevenIsland_House_Room1_EventScript_ChooseUnown_Text_10
	goto SevenIsland_House_Room1_EventScript_ChooseUnown_22


SevenIsland_House_Room1_EventScript_Declined::
# 137 "data/maps/SevenIsland_House_Room1/scripts.pory"
	msgbox SevenIsland_House_Room1_EventScript_Declined_Text_0
# 138 "data/maps/SevenIsland_House_Room1/scripts.pory"
	goto SevenIsland_House_Room1_EventScript_End
	return


SevenIsland_House_Room1_EventScript_End::
# 142 "data/maps/SevenIsland_House_Room1/scripts.pory"
	closemessage
# 143 "data/maps/SevenIsland_House_Room1/scripts.pory"
	release
	end


SevenIsland_House_Room1_EventScript_ProfIvy_Text_0:
# 12 "data/maps/SevenIsland_House_Room1/scripts.pory"
	.string "… … …\p"
	.string "Oh! Forgive me… I was daydreaming\n"
	.string "again.\p"
	.string "I'm PROF. IVY. My lab is far from\n"
	.string "here, on VALENCIA ISLAND.\p"
	.string "I study how POKéMON differ from one\n"
	.string "place to the next. The same\l"
	.string "species, under a different sky…\l"
	.string "Isn't it wonderful?\p"
	.string "But lately, my thoughts keep\n"
	.string "drifting to the UNOWN. They live\l"
	.string "in the TANOBY RUINS on this\l"
	.string "island.\p"
	.string "So many shapes, like letters in a\n"
	.string "message… And every one of them\l"
	.string "knows only a single move.\p"
	.string "HIDDEN POWER… I believe that's what\n"
	.string "the message is about.\p"
	.string "If I had an UNOWN to study, I\n"
	.string "could change the HIDDEN POWER of\l"
	.string "one of your POKéMON.$"

SevenIsland_House_Room1_EventScript_ProfIvy_Text_1:
# 15 "data/maps/SevenIsland_House_Room1/scripts.pory"
	.string "Hm? Oh, {PLAYER}… I was miles\n"
	.string "away, dreaming of the UNOWN.$"

SevenIsland_House_Room1_EventScript_ProfIvy_Text_2:
# 20 "data/maps/SevenIsland_House_Room1/scripts.pory"
	.string "You don't have an UNOWN with you…\n"
	.string "The chambers of the TANOBY RUINS\l"
	.string "are full of them.\p"
	.string "Any one will do. They're all lovely.$"

SevenIsland_House_Room1_EventScript_ProfIvy_Text_3:
# 22 "data/maps/SevenIsland_House_Room1/scripts.pory"
	.string "You don't have an UNOWN with you…\n"
	.string "And the TANOBY RUINS are so very\l"
	.string "quiet.\p"
	.string "They say there's a key to the ruins\n"
	.string "in SEVAULT CANYON. Something\l"
	.string "heavy has to be moved there…\p"
	.string "Perhaps then the UNOWN will wake.$"

SevenIsland_House_Room1_EventScript_ProfIvy_Text_4:
# 26 "data/maps/SevenIsland_House_Room1/scripts.pory"
	.string "Oh… You have an UNOWN with you!\p"
	.string "May I keep it? In return, I'll give\n"
	.string "the HIDDEN POWER of one of your\l"
	.string "POKéMON the type you wish for, at\l"
	.string "its greatest power.$"

SevenIsland_House_Room1_EventScript_ProfIvy_Text_5:
# 30 "data/maps/SevenIsland_House_Room1/scripts.pory"
	.string "Wonderful… Whose HIDDEN POWER\n"
	.string "shall I change?$"

SevenIsland_House_Room1_EventScript_ChooseMon_Text_0:
# 45 "data/maps/SevenIsland_House_Room1/scripts.pory"
	.string "An EGG… I wonder what it's dreaming\n"
	.string "about. Let's not wake it. Who else?$"

SevenIsland_House_Room1_EventScript_ChooseMon_Text_1:
# 48 "data/maps/SevenIsland_House_Room1/scripts.pory"
	.string "{STR_VAR_1} doesn't know HIDDEN\n"
	.string "POWER. There's nothing for me to\l"
	.string "change. Who else?$"

SevenIsland_House_Room1_EventScript_ChooseMon_Text_2:
# 51 "data/maps/SevenIsland_House_Room1/scripts.pory"
	.string "But {STR_VAR_1} is the only\n"
	.string "UNOWN you have with you… I'd\l"
	.string "need another one to study. Who\l"
	.string "else?$"

SevenIsland_House_Room1_EventScript_ChooseMon_Text_3:
# 66 "data/maps/SevenIsland_House_Room1/scripts.pory"
	.string "But that's what it is already, and\n"
	.string "at its greatest power… You were\l"
	.string "daydreaming too, weren't you?$"

SevenIsland_House_Room1_EventScript_ChooseMon_Text_4:
# 70 "data/maps/SevenIsland_House_Room1/scripts.pory"
	.string "{STR_VAR_2}… What a lovely\n"
	.string "choice.\p"
	.string "Now, which UNOWN may I keep?$"

SevenIsland_House_Room1_EventScript_ChooseUnown_Text_0:
# 85 "data/maps/SevenIsland_House_Room1/scripts.pory"
	.string "It's charming, but it isn't an UNOWN…\n"
	.string "Which UNOWN may I keep?$"

SevenIsland_House_Room1_EventScript_ChooseUnown_Text_1:
# 88 "data/maps/SevenIsland_House_Room1/scripts.pory"
	.string "But that's the one whose HIDDEN\n"
	.string "POWER I'm changing… Which other\l"
	.string "UNOWN may I keep?$"

SevenIsland_House_Room1_EventScript_ChooseUnown_Text_2:
# 91 "data/maps/SevenIsland_House_Room1/scripts.pory"
	.string "It's holding MAIL… I couldn't take\n"
	.string "someone's letter. Please take it\l"
	.string "back first.$"

SevenIsland_House_Room1_EventScript_ChooseUnown_Text_3:
# 95 "data/maps/SevenIsland_House_Room1/scripts.pory"
	.string "If I kept this UNOWN, you'd have no\n"
	.string "POKéMON left that can battle. I\l"
	.string "may be a dreamer, but I can't\l"
	.string "allow that…$"

SevenIsland_House_Room1_EventScript_ChooseUnown_Text_4:
# 99 "data/maps/SevenIsland_House_Room1/scripts.pory"
	.string "Oh, my… Look at that color! This\n"
	.string "UNOWN is shiny. Are you quite sure\l"
	.string "I may keep it?$"

SevenIsland_House_Room1_EventScript_ChooseUnown_Text_5:
# 106 "data/maps/SevenIsland_House_Room1/scripts.pory"
	.string "I keep the UNOWN, and\n"
	.string "{STR_VAR_1}'s HIDDEN POWER\l"
	.string "becomes {STR_VAR_2}. Is that\l"
	.string "all right?$"

SevenIsland_House_Room1_EventScript_ChooseUnown_Text_6:
# 112 "data/maps/SevenIsland_House_Room1/scripts.pory"
	.string "Your UNOWN is holding an item, but\n"
	.string "your BAG has no room for it.\l"
	.string "Please make some space first.$"

SevenIsland_House_Room1_EventScript_ChooseUnown_Text_7:
# 117 "data/maps/SevenIsland_House_Room1/scripts.pory"
	.string "Come here, little one… Show me what\n"
	.string "you're hiding.$"

SevenIsland_House_Room1_EventScript_ChooseUnown_Text_8:
# 123 "data/maps/SevenIsland_House_Room1/scripts.pory"
	.string "There… {STR_VAR_1}'s HIDDEN\n"
	.string "POWER is {STR_VAR_2} now, and\l"
	.string "as strong as it can ever be.$"

SevenIsland_House_Room1_EventScript_ChooseUnown_Text_9:
# 125 "data/maps/SevenIsland_House_Room1/scripts.pory"
	.string "Oh, and your UNOWN was holding this\n"
	.string "{STR_VAR_3}. I've put it in\l"
	.string "your BAG.$"

SevenIsland_House_Room1_EventScript_ChooseUnown_Text_10:
# 129 "data/maps/SevenIsland_House_Room1/scripts.pory"
	.string "You know, you remind me of a young\n"
	.string "man who once helped out at my\l"
	.string "lab. BROCK, his name was.\p"
	.string "Such a good cook… I do wonder why\n"
	.string "he left in such a hurry.$"

SevenIsland_House_Room1_EventScript_ChooseUnown_Text_11:
# 131 "data/maps/SevenIsland_House_Room1/scripts.pory"
	.string "Thank you, {PLAYER}. I'll take\n"
	.string "good care of this UNOWN.$"

SevenIsland_House_Room1_EventScript_Declined_Text_0:
# 137 "data/maps/SevenIsland_House_Room1/scripts.pory"
	.string "That's all right… I'll be here,\n"
	.string "dreaming. Come back if you change\l"
	.string "your mind.$"

SevenIsland_House_Room1_Text_WhichType::
# 147 "data/maps/SevenIsland_House_Room1/scripts.pory"
	.string "{STR_VAR_1}'s HIDDEN POWER is\n"
	.string "{STR_VAR_2} now. Change it to…$"
