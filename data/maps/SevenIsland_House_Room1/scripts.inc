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
	.string "Oh, a visitor! Hello there.\p"
	.string "I'm PROF. IVY, from VALENCIA\n"
	.string "ISLAND. I study how POKéMON of\l"
	.string "the same species differ from\l"
	.string "region to region.\p"
	.string "I rode here on my GYARADOS to see\n"
	.string "the UNOWN of the TANOBY RUINS\l"
	.string "for myself!\p"
	.string "They come in so many shapes, yet\n"
	.string "every one of them knows the same\l"
	.string "single move: HIDDEN POWER.\p"
	.string "I've been running tests, and the\n"
	.string "results are remarkable. By\l"
	.string "studying an UNOWN, I can change\l"
	.string "the HIDDEN POWER of another\l"
	.string "POKéMON!$"

SevenIsland_House_Room1_EventScript_ProfIvy_Text_1:
# 15 "data/maps/SevenIsland_House_Room1/scripts.pory"
	.string "Welcome back, {PLAYER}! You're\n"
	.string "just in time. I was about to start\l"
	.string "another test.$"

SevenIsland_House_Room1_EventScript_ProfIvy_Text_2:
# 20 "data/maps/SevenIsland_House_Room1/scripts.pory"
	.string "I'll need an UNOWN for my research,\n"
	.string "but you don't have one with you.\p"
	.string "Try the chambers of the TANOBY\n"
	.string "RUINS. Any shape will do!$"

SevenIsland_House_Room1_EventScript_ProfIvy_Text_3:
# 22 "data/maps/SevenIsland_House_Room1/scripts.pory"
	.string "I'll need an UNOWN for my research,\n"
	.string "but I haven't seen a single one in\l"
	.string "the TANOBY RUINS yet.\p"
	.string "I believe the key is in SEVAULT\n"
	.string "CANYON. There are boulders there\l"
	.string "that look like they're meant to be\l"
	.string "moved.\p"
	.string "Would you look into it for me?$"

SevenIsland_House_Room1_EventScript_ProfIvy_Text_4:
# 26 "data/maps/SevenIsland_House_Room1/scripts.pory"
	.string "And I see you have an UNOWN with\n"
	.string "you!\p"
	.string "If you let me keep it for my\n"
	.string "research, I'll change the HIDDEN\l"
	.string "POWER of one of your POKéMON.\p"
	.string "You pick the type, and I'll bring\n"
	.string "out its full power. What do you\l"
	.string "say?$"

SevenIsland_House_Room1_EventScript_ProfIvy_Text_5:
# 30 "data/maps/SevenIsland_House_Room1/scripts.pory"
	.string "Excellent! Which POKéMON shall we\n"
	.string "work with?$"

SevenIsland_House_Room1_EventScript_ChooseMon_Text_0:
# 45 "data/maps/SevenIsland_House_Room1/scripts.pory"
	.string "That's an EGG! Let's give it time to\n"
	.string "hatch first. Which other POKéMON?$"

SevenIsland_House_Room1_EventScript_ChooseMon_Text_1:
# 48 "data/maps/SevenIsland_House_Room1/scripts.pory"
	.string "{STR_VAR_1} doesn't know HIDDEN\n"
	.string "POWER, so there's nothing for me\l"
	.string "to change. Which other POKéMON?$"

SevenIsland_House_Room1_EventScript_ChooseMon_Text_2:
# 51 "data/maps/SevenIsland_House_Room1/scripts.pory"
	.string "That's the only UNOWN you have with\n"
	.string "you, and I'd need a second one to\l"
	.string "study. Which other POKéMON?$"

SevenIsland_House_Room1_EventScript_ChooseMon_Text_3:
# 66 "data/maps/SevenIsland_House_Room1/scripts.pory"
	.string "According to my notes, it's that\n"
	.string "type already, and at full power.\l"
	.string "There's nothing left for me to\l"
	.string "improve!$"

SevenIsland_House_Room1_EventScript_ChooseMon_Text_4:
# 70 "data/maps/SevenIsland_House_Room1/scripts.pory"
	.string "{STR_VAR_2}? Good choice!\p"
	.string "Now, which UNOWN can I keep for my\n"
	.string "research?$"

SevenIsland_House_Room1_EventScript_ChooseUnown_Text_0:
# 85 "data/maps/SevenIsland_House_Room1/scripts.pory"
	.string "That's a fine POKéMON, but it isn't\n"
	.string "an UNOWN. Which UNOWN can I keep?$"

SevenIsland_House_Room1_EventScript_ChooseUnown_Text_1:
# 88 "data/maps/SevenIsland_House_Room1/scripts.pory"
	.string "That's the one we're changing! Which\n"
	.string "other UNOWN can I keep?$"

SevenIsland_House_Room1_EventScript_ChooseUnown_Text_2:
# 91 "data/maps/SevenIsland_House_Room1/scripts.pory"
	.string "This UNOWN is holding MAIL. Please\n"
	.string "take it back first. I wouldn't want\l"
	.string "your letter to get lost in my lab!$"

SevenIsland_House_Room1_EventScript_ChooseUnown_Text_3:
# 95 "data/maps/SevenIsland_House_Room1/scripts.pory"
	.string "I can't accept that. Without this\n"
	.string "UNOWN, you'd have no POKéMON left\l"
	.string "that can battle.$"

SevenIsland_House_Room1_EventScript_ChooseUnown_Text_4:
# 99 "data/maps/SevenIsland_House_Room1/scripts.pory"
	.string "Wait, look at its color! This UNOWN\n"
	.string "is shiny. That's extremely rare.\l"
	.string "Are you sure I can keep it?$"

SevenIsland_House_Room1_EventScript_ChooseUnown_Text_5:
# 106 "data/maps/SevenIsland_House_Room1/scripts.pory"
	.string "So, I keep the UNOWN, and\n"
	.string "{STR_VAR_1}'s HIDDEN POWER\l"
	.string "becomes {STR_VAR_2}. Shall we\l"
	.string "begin?$"

SevenIsland_House_Room1_EventScript_ChooseUnown_Text_6:
# 112 "data/maps/SevenIsland_House_Room1/scripts.pory"
	.string "Your UNOWN is holding an item, but\n"
	.string "there's no room for it in your\l"
	.string "BAG. Please make some space first.$"

SevenIsland_House_Room1_EventScript_ChooseUnown_Text_7:
# 117 "data/maps/SevenIsland_House_Room1/scripts.pory"
	.string "All right, UNOWN. Let's see what\n"
	.string "you can do!$"

SevenIsland_House_Room1_EventScript_ChooseUnown_Text_8:
# 123 "data/maps/SevenIsland_House_Room1/scripts.pory"
	.string "It worked! {STR_VAR_1}'s HIDDEN\n"
	.string "POWER is {STR_VAR_2} now, and\l"
	.string "at full power.$"

SevenIsland_House_Room1_EventScript_ChooseUnown_Text_9:
# 125 "data/maps/SevenIsland_House_Room1/scripts.pory"
	.string "Your UNOWN was holding an item,\n"
	.string "too: {STR_VAR_3}. I've put it\l"
	.string "in your BAG.$"

SevenIsland_House_Room1_EventScript_ChooseUnown_Text_10:
# 129 "data/maps/SevenIsland_House_Room1/scripts.pory"
	.string "Three assistants work at my lab, and\n"
	.string "not one of us can cook or clean.\l"
	.string "The place is a disaster!\p"
	.string "A young man named BROCK once\n"
	.string "stayed to help us. He had the\l"
	.string "whole lab spotless in no time, and\l"
	.string "his cooking was wonderful!\p"
	.string "Then one day, he was gone. I still\n"
	.string "don't know why…$"

SevenIsland_House_Room1_EventScript_ChooseUnown_Text_11:
# 131 "data/maps/SevenIsland_House_Room1/scripts.pory"
	.string "Thank you, {PLAYER}! This UNOWN\n"
	.string "will be a great help, and I'll\l"
	.string "take good care of it.$"

SevenIsland_House_Room1_EventScript_Declined_Text_0:
# 137 "data/maps/SevenIsland_House_Room1/scripts.pory"
	.string "That's all right. If you change\n"
	.string "your mind, you know where to find\l"
	.string "me!$"

SevenIsland_House_Room1_Text_WhichType::
# 147 "data/maps/SevenIsland_House_Room1/scripts.pory"
	.string "{STR_VAR_1}'s HIDDEN POWER is\n"
	.string "{STR_VAR_2} now. Change it to…$"
