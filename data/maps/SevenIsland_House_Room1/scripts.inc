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
# 53 "data/maps/SevenIsland_House_Room1/scripts.pory"
	case 2, SevenIsland_House_Room1_EventScript_ChooseMon_8
# 56 "data/maps/SevenIsland_House_Room1/scripts.pory"
	case 4, SevenIsland_House_Room1_EventScript_ChooseMon_9
SevenIsland_House_Room1_EventScript_ChooseMon_4:
# 59 "data/maps/SevenIsland_House_Room1/scripts.pory"
	message SevenIsland_House_Room1_Text_WhichType
# 60 "data/maps/SevenIsland_House_Room1/scripts.pory"
	waitmessage
# 61 "data/maps/SevenIsland_House_Room1/scripts.pory"
	special Ivy_PushTypeList
# 62 "data/maps/SevenIsland_House_Room1/scripts.pory"
	dynmultistack 28, 0, FALSE, 6, FALSE, TYPE_FIGHTING, DYN_MULTICHOICE_CB_NONE
# 63 "data/maps/SevenIsland_House_Room1/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq SevenIsland_House_Room1_EventScript_ChooseMon_11
# 63 "data/maps/SevenIsland_House_Room1/scripts.pory"
	compare VAR_RESULT, NUMBER_OF_MON_TYPES
	goto_if_ge SevenIsland_House_Room1_EventScript_ChooseMon_11
SevenIsland_House_Room1_EventScript_ChooseMon_10:
# 66 "data/maps/SevenIsland_House_Room1/scripts.pory"
	copyvar VAR_TEMP_2, VAR_RESULT
# 67 "data/maps/SevenIsland_House_Room1/scripts.pory"
	copyvar VAR_0x8005, VAR_TEMP_1
# 68 "data/maps/SevenIsland_House_Room1/scripts.pory"
	copyvar VAR_0x8006, VAR_TEMP_2
# 69 "data/maps/SevenIsland_House_Room1/scripts.pory"
	specialvar VAR_RESULT, Ivy_BufferChosenType
# 70 "data/maps/SevenIsland_House_Room1/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq SevenIsland_House_Room1_EventScript_ChooseMon_18
# 75 "data/maps/SevenIsland_House_Room1/scripts.pory"
	msgbox SevenIsland_House_Room1_EventScript_ChooseMon_Text_6
# 76 "data/maps/SevenIsland_House_Room1/scripts.pory"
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
	msgbox SevenIsland_House_Room1_EventScript_ChooseMon_Text_1, MSGBOX_YESNO
# 49 "data/maps/SevenIsland_House_Room1/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq SevenIsland_House_Room1_EventScript_ChooseMon_15
	goto SevenIsland_House_Room1_EventScript_ChooseMon_4

SevenIsland_House_Room1_EventScript_ChooseMon_8:
# 54 "data/maps/SevenIsland_House_Room1/scripts.pory"
	msgbox SevenIsland_House_Room1_EventScript_ChooseMon_Text_3
# 55 "data/maps/SevenIsland_House_Room1/scripts.pory"
	goto SevenIsland_House_Room1_EventScript_ChooseMon
	goto SevenIsland_House_Room1_EventScript_ChooseMon_4

SevenIsland_House_Room1_EventScript_ChooseMon_9:
# 57 "data/maps/SevenIsland_House_Room1/scripts.pory"
	msgbox SevenIsland_House_Room1_EventScript_ChooseMon_Text_4
	goto SevenIsland_House_Room1_EventScript_ChooseMon_4

SevenIsland_House_Room1_EventScript_ChooseMon_11:
# 64 "data/maps/SevenIsland_House_Room1/scripts.pory"
	goto SevenIsland_House_Room1_EventScript_Declined
	goto SevenIsland_House_Room1_EventScript_ChooseMon_10

SevenIsland_House_Room1_EventScript_ChooseMon_15:
# 50 "data/maps/SevenIsland_House_Room1/scripts.pory"
	msgbox SevenIsland_House_Room1_EventScript_ChooseMon_Text_2
# 51 "data/maps/SevenIsland_House_Room1/scripts.pory"
	goto SevenIsland_House_Room1_EventScript_ChooseMon
	goto SevenIsland_House_Room1_EventScript_ChooseMon_4

SevenIsland_House_Room1_EventScript_ChooseMon_18:
# 71 "data/maps/SevenIsland_House_Room1/scripts.pory"
	msgbox SevenIsland_House_Room1_EventScript_ChooseMon_Text_5
# 72 "data/maps/SevenIsland_House_Room1/scripts.pory"
	release
	end


SevenIsland_House_Room1_EventScript_ChooseUnown::
# 80 "data/maps/SevenIsland_House_Room1/scripts.pory"
	special ChoosePartyMon
# 81 "data/maps/SevenIsland_House_Room1/scripts.pory"
	waitstate
# 82 "data/maps/SevenIsland_House_Room1/scripts.pory"
	compare VAR_0x8004, PARTY_SIZE
	goto_if_ge SevenIsland_House_Room1_EventScript_ChooseUnown_2
SevenIsland_House_Room1_EventScript_ChooseUnown_1:
# 85 "data/maps/SevenIsland_House_Room1/scripts.pory"
	copyvar VAR_0x8005, VAR_TEMP_1
# 86 "data/maps/SevenIsland_House_Room1/scripts.pory"
	copyvar VAR_0x8006, VAR_TEMP_2
# 87 "data/maps/SevenIsland_House_Room1/scripts.pory"
	specialvar VAR_RESULT, Ivy_CheckUnown
# 88 "data/maps/SevenIsland_House_Room1/scripts.pory"
	switch VAR_RESULT
# 89 "data/maps/SevenIsland_House_Room1/scripts.pory"
	case 0, SevenIsland_House_Room1_EventScript_ChooseUnown_6
# 92 "data/maps/SevenIsland_House_Room1/scripts.pory"
	case 1, SevenIsland_House_Room1_EventScript_ChooseUnown_7
# 95 "data/maps/SevenIsland_House_Room1/scripts.pory"
	case 2, SevenIsland_House_Room1_EventScript_ChooseUnown_8
# 99 "data/maps/SevenIsland_House_Room1/scripts.pory"
	case 3, SevenIsland_House_Room1_EventScript_ChooseUnown_9
# 103 "data/maps/SevenIsland_House_Room1/scripts.pory"
	case 5, SevenIsland_House_Room1_EventScript_ChooseUnown_10
SevenIsland_House_Room1_EventScript_ChooseUnown_4:
# 109 "data/maps/SevenIsland_House_Room1/scripts.pory"
	specialvar VAR_RESULT, Ivy_CheckMon
# 110 "data/maps/SevenIsland_House_Room1/scripts.pory"
	specialvar VAR_RESULT, Ivy_BufferChosenType
# 111 "data/maps/SevenIsland_House_Room1/scripts.pory"
	msgbox SevenIsland_House_Room1_EventScript_ChooseUnown_Text_5, MSGBOX_YESNO
# 112 "data/maps/SevenIsland_House_Room1/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq SevenIsland_House_Room1_EventScript_ChooseUnown_12
SevenIsland_House_Room1_EventScript_ChooseUnown_11:
# 115 "data/maps/SevenIsland_House_Room1/scripts.pory"
	specialvar VAR_RESULT, Ivy_Swap
# 116 "data/maps/SevenIsland_House_Room1/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq SevenIsland_House_Room1_EventScript_ChooseUnown_17
# 121 "data/maps/SevenIsland_House_Room1/scripts.pory"
	copyvar VAR_TEMP_3, VAR_RESULT
# 122 "data/maps/SevenIsland_House_Room1/scripts.pory"
	msgbox SevenIsland_House_Room1_EventScript_ChooseUnown_Text_7
# 123 "data/maps/SevenIsland_House_Room1/scripts.pory"
	closemessage
# 124 "data/maps/SevenIsland_House_Room1/scripts.pory"
	playmoncry SPECIES_UNOWN, CRY_MODE_NORMAL
# 125 "data/maps/SevenIsland_House_Room1/scripts.pory"
	waitmoncry
# 126 "data/maps/SevenIsland_House_Room1/scripts.pory"
	playse SE_EXP_MAX
# 127 "data/maps/SevenIsland_House_Room1/scripts.pory"
	waitse
# 128 "data/maps/SevenIsland_House_Room1/scripts.pory"
	msgbox SevenIsland_House_Room1_EventScript_ChooseUnown_Text_8
# 129 "data/maps/SevenIsland_House_Room1/scripts.pory"
	compare VAR_TEMP_3, 2
	goto_if_eq SevenIsland_House_Room1_EventScript_ChooseUnown_20
SevenIsland_House_Room1_EventScript_ChooseUnown_19:
# 132 "data/maps/SevenIsland_House_Room1/scripts.pory"
	compare VAR_MAP_SCENE_SEVEN_ISLAND_HOUSE_ROOM1, 1
	goto_if_eq SevenIsland_House_Room1_EventScript_ChooseUnown_23
# 136 "data/maps/SevenIsland_House_Room1/scripts.pory"
	msgbox SevenIsland_House_Room1_EventScript_ChooseUnown_Text_11
SevenIsland_House_Room1_EventScript_ChooseUnown_22:
# 138 "data/maps/SevenIsland_House_Room1/scripts.pory"
	goto SevenIsland_House_Room1_EventScript_End
	return

SevenIsland_House_Room1_EventScript_ChooseUnown_2:
# 83 "data/maps/SevenIsland_House_Room1/scripts.pory"
	goto SevenIsland_House_Room1_EventScript_Declined
	goto SevenIsland_House_Room1_EventScript_ChooseUnown_1

SevenIsland_House_Room1_EventScript_ChooseUnown_6:
# 90 "data/maps/SevenIsland_House_Room1/scripts.pory"
	msgbox SevenIsland_House_Room1_EventScript_ChooseUnown_Text_0
# 91 "data/maps/SevenIsland_House_Room1/scripts.pory"
	goto SevenIsland_House_Room1_EventScript_ChooseUnown
	goto SevenIsland_House_Room1_EventScript_ChooseUnown_4

SevenIsland_House_Room1_EventScript_ChooseUnown_7:
# 93 "data/maps/SevenIsland_House_Room1/scripts.pory"
	msgbox SevenIsland_House_Room1_EventScript_ChooseUnown_Text_1
# 94 "data/maps/SevenIsland_House_Room1/scripts.pory"
	goto SevenIsland_House_Room1_EventScript_ChooseUnown
	goto SevenIsland_House_Room1_EventScript_ChooseUnown_4

SevenIsland_House_Room1_EventScript_ChooseUnown_8:
# 96 "data/maps/SevenIsland_House_Room1/scripts.pory"
	msgbox SevenIsland_House_Room1_EventScript_ChooseUnown_Text_2
# 97 "data/maps/SevenIsland_House_Room1/scripts.pory"
	release
	end

SevenIsland_House_Room1_EventScript_ChooseUnown_9:
# 100 "data/maps/SevenIsland_House_Room1/scripts.pory"
	msgbox SevenIsland_House_Room1_EventScript_ChooseUnown_Text_3
# 101 "data/maps/SevenIsland_House_Room1/scripts.pory"
	release
	end

SevenIsland_House_Room1_EventScript_ChooseUnown_10:
# 104 "data/maps/SevenIsland_House_Room1/scripts.pory"
	msgbox SevenIsland_House_Room1_EventScript_ChooseUnown_Text_4, MSGBOX_YESNO
# 105 "data/maps/SevenIsland_House_Room1/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq SevenIsland_House_Room1_EventScript_ChooseUnown_14
	goto SevenIsland_House_Room1_EventScript_ChooseUnown_4

SevenIsland_House_Room1_EventScript_ChooseUnown_12:
# 113 "data/maps/SevenIsland_House_Room1/scripts.pory"
	goto SevenIsland_House_Room1_EventScript_Declined
	goto SevenIsland_House_Room1_EventScript_ChooseUnown_11

SevenIsland_House_Room1_EventScript_ChooseUnown_14:
# 106 "data/maps/SevenIsland_House_Room1/scripts.pory"
	goto SevenIsland_House_Room1_EventScript_Declined
	goto SevenIsland_House_Room1_EventScript_ChooseUnown_4

SevenIsland_House_Room1_EventScript_ChooseUnown_17:
# 117 "data/maps/SevenIsland_House_Room1/scripts.pory"
	msgbox SevenIsland_House_Room1_EventScript_ChooseUnown_Text_6
# 118 "data/maps/SevenIsland_House_Room1/scripts.pory"
	release
	end

SevenIsland_House_Room1_EventScript_ChooseUnown_20:
# 130 "data/maps/SevenIsland_House_Room1/scripts.pory"
	msgbox SevenIsland_House_Room1_EventScript_ChooseUnown_Text_9
	goto SevenIsland_House_Room1_EventScript_ChooseUnown_19

SevenIsland_House_Room1_EventScript_ChooseUnown_23:
# 133 "data/maps/SevenIsland_House_Room1/scripts.pory"
	setvar VAR_MAP_SCENE_SEVEN_ISLAND_HOUSE_ROOM1, 2
# 134 "data/maps/SevenIsland_House_Room1/scripts.pory"
	msgbox SevenIsland_House_Room1_EventScript_ChooseUnown_Text_10
	goto SevenIsland_House_Room1_EventScript_ChooseUnown_22


SevenIsland_House_Room1_EventScript_Declined::
# 142 "data/maps/SevenIsland_House_Room1/scripts.pory"
	msgbox SevenIsland_House_Room1_EventScript_Declined_Text_0
# 143 "data/maps/SevenIsland_House_Room1/scripts.pory"
	goto SevenIsland_House_Room1_EventScript_End
	return


SevenIsland_House_Room1_EventScript_End::
# 147 "data/maps/SevenIsland_House_Room1/scripts.pory"
	closemessage
# 148 "data/maps/SevenIsland_House_Room1/scripts.pory"
	release
	end


SevenIsland_House_Room1_EventScript_Photo::
# 158 "data/maps/SevenIsland_House_Room1/scripts.pory"
	msgbox SevenIsland_House_Room1_EventScript_Photo_Text_0, MSGBOX_SIGN
	end


SevenIsland_House_Room1_EventScript_Bookshelf::
# 163 "data/maps/SevenIsland_House_Room1/scripts.pory"
	msgbox SevenIsland_House_Room1_EventScript_Bookshelf_Text_0, MSGBOX_SIGN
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
	.string "{STR_VAR_1} can't learn HIDDEN\n"
	.string "POWER, at least not as it is now.\l"
	.string "Shall we go ahead anyway?$"

SevenIsland_House_Room1_EventScript_ChooseMon_Text_2:
# 50 "data/maps/SevenIsland_House_Room1/scripts.pory"
	.string "Good thinking! Which other POKéMON?$"

SevenIsland_House_Room1_EventScript_ChooseMon_Text_3:
# 54 "data/maps/SevenIsland_House_Room1/scripts.pory"
	.string "That's the only UNOWN you have with\n"
	.string "you, and I'd need a second one to\l"
	.string "study. Which other POKéMON?$"

SevenIsland_House_Room1_EventScript_ChooseMon_Text_4:
# 57 "data/maps/SevenIsland_House_Room1/scripts.pory"
	.string "{STR_VAR_1} doesn't know HIDDEN\n"
	.string "POWER yet, but that's no problem!\l"
	.string "The change will be ready when it\l"
	.string "learns it.$"

SevenIsland_House_Room1_EventScript_ChooseMon_Text_5:
# 71 "data/maps/SevenIsland_House_Room1/scripts.pory"
	.string "According to my notes, it's that\n"
	.string "type already, and at full power.\l"
	.string "There's nothing left for me to\l"
	.string "improve!$"

SevenIsland_House_Room1_EventScript_ChooseMon_Text_6:
# 75 "data/maps/SevenIsland_House_Room1/scripts.pory"
	.string "{STR_VAR_2}? Good choice!\p"
	.string "Now, which UNOWN can I keep for my\n"
	.string "research?$"

SevenIsland_House_Room1_EventScript_ChooseUnown_Text_0:
# 90 "data/maps/SevenIsland_House_Room1/scripts.pory"
	.string "That's a fine POKéMON, but it isn't\n"
	.string "an UNOWN. Which UNOWN can I keep?$"

SevenIsland_House_Room1_EventScript_ChooseUnown_Text_1:
# 93 "data/maps/SevenIsland_House_Room1/scripts.pory"
	.string "That's the one we're changing! Which\n"
	.string "other UNOWN can I keep?$"

SevenIsland_House_Room1_EventScript_ChooseUnown_Text_2:
# 96 "data/maps/SevenIsland_House_Room1/scripts.pory"
	.string "This UNOWN is holding MAIL. Please\n"
	.string "take it back first. I wouldn't want\l"
	.string "your letter to get lost in my lab!$"

SevenIsland_House_Room1_EventScript_ChooseUnown_Text_3:
# 100 "data/maps/SevenIsland_House_Room1/scripts.pory"
	.string "I can't accept that. Without this\n"
	.string "UNOWN, you'd have no POKéMON left\l"
	.string "that can battle.$"

SevenIsland_House_Room1_EventScript_ChooseUnown_Text_4:
# 104 "data/maps/SevenIsland_House_Room1/scripts.pory"
	.string "Wait, look at its color! This UNOWN\n"
	.string "is shiny. That's extremely rare.\l"
	.string "Are you sure I can keep it?$"

SevenIsland_House_Room1_EventScript_ChooseUnown_Text_5:
# 111 "data/maps/SevenIsland_House_Room1/scripts.pory"
	.string "So, I keep the UNOWN, and\n"
	.string "{STR_VAR_1}'s HIDDEN POWER\l"
	.string "becomes {STR_VAR_2}. Shall we\l"
	.string "begin?$"

SevenIsland_House_Room1_EventScript_ChooseUnown_Text_6:
# 117 "data/maps/SevenIsland_House_Room1/scripts.pory"
	.string "Your UNOWN is holding an item, but\n"
	.string "there's no room for it in your\l"
	.string "BAG. Please make some space first.$"

SevenIsland_House_Room1_EventScript_ChooseUnown_Text_7:
# 122 "data/maps/SevenIsland_House_Room1/scripts.pory"
	.string "All right, UNOWN. Let's see what\n"
	.string "you can do!$"

SevenIsland_House_Room1_EventScript_ChooseUnown_Text_8:
# 128 "data/maps/SevenIsland_House_Room1/scripts.pory"
	.string "It worked! {STR_VAR_1}'s HIDDEN\n"
	.string "POWER is {STR_VAR_2} now, and\l"
	.string "at full power.$"

SevenIsland_House_Room1_EventScript_ChooseUnown_Text_9:
# 130 "data/maps/SevenIsland_House_Room1/scripts.pory"
	.string "Your UNOWN was holding an item,\n"
	.string "too: {STR_VAR_3}. I've put it\l"
	.string "in your BAG.$"

SevenIsland_House_Room1_EventScript_ChooseUnown_Text_10:
# 134 "data/maps/SevenIsland_House_Room1/scripts.pory"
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
# 136 "data/maps/SevenIsland_House_Room1/scripts.pory"
	.string "Thank you, {PLAYER}! This UNOWN\n"
	.string "will be a great help, and I'll\l"
	.string "take good care of it.$"

SevenIsland_House_Room1_EventScript_Declined_Text_0:
# 142 "data/maps/SevenIsland_House_Room1/scripts.pory"
	.string "That's all right. If you change\n"
	.string "your mind, you know where to find\l"
	.string "me!$"

SevenIsland_House_Room1_EventScript_Photo_Text_0:
# 158 "data/maps/SevenIsland_House_Room1/scripts.pory"
	.string "It's a photo of PROF. IVY and her\n"
	.string "assistants at their lab on\l"
	.string "VALENCIA ISLAND.\p"
	.string "Everything in it is spotless…\p"
	.string "…Wait, is that BROCK back there in\n"
	.string "an apron?$"

SevenIsland_House_Room1_EventScript_Bookshelf_Text_0:
# 163 "data/maps/SevenIsland_House_Room1/scripts.pory"
	.string "It's a travel guide to the ORANGE\n"
	.string "ISLANDS.\p"
	.string "PINKAN ISLAND: The berries here\n"
	.string "turn any POKéMON that eats them\l"
	.string "pink!\p"
	.string "SUNBURST ISLAND: Home of fine\n"
	.string "glass, and of a legendary ONIX\l"
	.string "made of crystal.\p"
	.string "PUMMELO ISLAND: Beat all of the\n"
	.string "ORANGE CREW, then challenge their\l"
	.string "leader, DRAKE, for the WINNER'S\l"
	.string "TROPHY!\p"
	.string "A photo of a boy and his PIKACHU\n"
	.string "marks the last page.$"

SevenIsland_House_Room1_Text_WhichType::
# 152 "data/maps/SevenIsland_House_Room1/scripts.pory"
	.string "{STR_VAR_1}'s HIDDEN POWER is\n"
	.string "{STR_VAR_2} now. Change it to…$"
