FujiDiaries_EventScript_July5th::
# 8 "data/scripts/fuji_diaries.pory"
	lockall
# 9 "data/scripts/fuji_diaries.pory"
	goto_if_set FLAG_COLLECTED_DIARY_JULY_5, FujiDiaries_EventScript_July5th_2
# 13 "data/scripts/fuji_diaries.pory"
	msgbox FujiDiaries_Text_July5th
# 14 "data/scripts/fuji_diaries.pory"
	goto_if_set FLAG_FUJI_DIARIES_QUEST, FujiDiaries_EventScript_July5th_5
FujiDiaries_EventScript_July5th_4:
# 20 "data/scripts/fuji_diaries.pory"
	releaseall
	end

FujiDiaries_EventScript_July5th_2:
# 10 "data/scripts/fuji_diaries.pory"
	releaseall
	end

FujiDiaries_EventScript_July5th_5:
# 15 "data/scripts/fuji_diaries.pory"
	closemessage
# 16 "data/scripts/fuji_diaries.pory"
	setflag FLAG_COLLECTED_DIARY_JULY_5
# 17 "data/scripts/fuji_diaries.pory"
	call FujiDiaries_EventScript_ClearJuly5th
# 18 "data/scripts/fuji_diaries.pory"
	call FujiDiaries_EventScript_Collected
	goto FujiDiaries_EventScript_July5th_4


FujiDiaries_EventScript_July10th::
# 25 "data/scripts/fuji_diaries.pory"
	lockall
# 26 "data/scripts/fuji_diaries.pory"
	goto_if_set FLAG_COLLECTED_DIARY_JULY_10, FujiDiaries_EventScript_July10th_2
# 30 "data/scripts/fuji_diaries.pory"
	msgbox FujiDiaries_Text_July10th
# 31 "data/scripts/fuji_diaries.pory"
	goto_if_set FLAG_FUJI_DIARIES_QUEST, FujiDiaries_EventScript_July10th_5
FujiDiaries_EventScript_July10th_4:
# 37 "data/scripts/fuji_diaries.pory"
	releaseall
	end

FujiDiaries_EventScript_July10th_2:
# 27 "data/scripts/fuji_diaries.pory"
	releaseall
	end

FujiDiaries_EventScript_July10th_5:
# 32 "data/scripts/fuji_diaries.pory"
	closemessage
# 33 "data/scripts/fuji_diaries.pory"
	setflag FLAG_COLLECTED_DIARY_JULY_10
# 34 "data/scripts/fuji_diaries.pory"
	call FujiDiaries_EventScript_ClearJuly10th
# 35 "data/scripts/fuji_diaries.pory"
	call FujiDiaries_EventScript_Collected
	goto FujiDiaries_EventScript_July10th_4


FujiDiaries_EventScript_Feb6th::
# 42 "data/scripts/fuji_diaries.pory"
	lockall
# 43 "data/scripts/fuji_diaries.pory"
	goto_if_set FLAG_COLLECTED_DIARY_FEB_6, FujiDiaries_EventScript_Feb6th_2
# 47 "data/scripts/fuji_diaries.pory"
	msgbox FujiDiaries_Text_Feb6th
# 48 "data/scripts/fuji_diaries.pory"
	goto_if_set FLAG_FUJI_DIARIES_QUEST, FujiDiaries_EventScript_Feb6th_5
FujiDiaries_EventScript_Feb6th_4:
# 54 "data/scripts/fuji_diaries.pory"
	releaseall
	end

FujiDiaries_EventScript_Feb6th_2:
# 44 "data/scripts/fuji_diaries.pory"
	releaseall
	end

FujiDiaries_EventScript_Feb6th_5:
# 49 "data/scripts/fuji_diaries.pory"
	closemessage
# 50 "data/scripts/fuji_diaries.pory"
	setflag FLAG_COLLECTED_DIARY_FEB_6
# 51 "data/scripts/fuji_diaries.pory"
	call FujiDiaries_EventScript_ClearFeb6th
# 52 "data/scripts/fuji_diaries.pory"
	call FujiDiaries_EventScript_Collected
	goto FujiDiaries_EventScript_Feb6th_4


FujiDiaries_EventScript_Sept1st::
# 59 "data/scripts/fuji_diaries.pory"
	lockall
# 60 "data/scripts/fuji_diaries.pory"
	goto_if_set FLAG_COLLECTED_DIARY_SEPT_1, FujiDiaries_EventScript_Sept1st_2
# 64 "data/scripts/fuji_diaries.pory"
	msgbox FujiDiaries_Text_Sept1st
# 65 "data/scripts/fuji_diaries.pory"
	goto_if_set FLAG_FUJI_DIARIES_QUEST, FujiDiaries_EventScript_Sept1st_5
FujiDiaries_EventScript_Sept1st_4:
# 71 "data/scripts/fuji_diaries.pory"
	releaseall
	end

FujiDiaries_EventScript_Sept1st_2:
# 61 "data/scripts/fuji_diaries.pory"
	releaseall
	end

FujiDiaries_EventScript_Sept1st_5:
# 66 "data/scripts/fuji_diaries.pory"
	closemessage
# 67 "data/scripts/fuji_diaries.pory"
	setflag FLAG_COLLECTED_DIARY_SEPT_1
# 68 "data/scripts/fuji_diaries.pory"
	call FujiDiaries_EventScript_ClearSept1st
# 69 "data/scripts/fuji_diaries.pory"
	call FujiDiaries_EventScript_Collected
	goto FujiDiaries_EventScript_Sept1st_4


# 75 "data/scripts/fuji_diaries.pory"

# 76 "data/scripts/fuji_diaries.pory"
@ Bare table in place of the book
# 77 "data/scripts/fuji_diaries.pory"
FujiDiaries_EventScript_ClearJuly5th::
# 78 "data/scripts/fuji_diaries.pory"
	setmetatile 25, 4, METATILE_PokemonMansion_Table_BottomLeft, 1
# 79 "data/scripts/fuji_diaries.pory"
	return
# 80 "data/scripts/fuji_diaries.pory"

# 81 "data/scripts/fuji_diaries.pory"
FujiDiaries_EventScript_ClearJuly10th::
# 82 "data/scripts/fuji_diaries.pory"
	setmetatile 6, 31, METATILE_PokemonMansion_Table_BottomMid, 1
# 83 "data/scripts/fuji_diaries.pory"
	return
# 84 "data/scripts/fuji_diaries.pory"

# 85 "data/scripts/fuji_diaries.pory"
FujiDiaries_EventScript_ClearFeb6th::
# 86 "data/scripts/fuji_diaries.pory"
	setmetatile 8, 16, METATILE_PokemonMansion_Table_BottomRight, 1
# 87 "data/scripts/fuji_diaries.pory"
	return
# 88 "data/scripts/fuji_diaries.pory"

# 89 "data/scripts/fuji_diaries.pory"
FujiDiaries_EventScript_ClearSept1st::
# 90 "data/scripts/fuji_diaries.pory"
	setmetatile 21, 27, METATILE_PokemonMansion_Table_BottomMid, 1
# 91 "data/scripts/fuji_diaries.pory"
	return

FujiDiaries_EventScript_Collected::
# 95 "data/scripts/fuji_diaries.pory"
	special DrawWholeMapView
# 96 "data/scripts/fuji_diaries.pory"
	playfanfare MUS_OBTAIN_KEY_ITEM
# 97 "data/scripts/fuji_diaries.pory"
	message FujiDiaries_EventScript_Collected_Text_0
# 98 "data/scripts/fuji_diaries.pory"
	waitmessage
# 99 "data/scripts/fuji_diaries.pory"
	waitfanfare
# 100 "data/scripts/fuji_diaries.pory"
	call FujiDiaries_EventScript_CountLeft
# 101 "data/scripts/fuji_diaries.pory"
	compare VAR_0x8004, 0
	goto_if_eq FujiDiaries_EventScript_Collected_2
FujiDiaries_EventScript_Collected_1:
	return

FujiDiaries_EventScript_Collected_2:
# 102 "data/scripts/fuji_diaries.pory"
	msgbox FujiDiaries_EventScript_Collected_Text_1
	goto FujiDiaries_EventScript_Collected_1


FujiDiaries_EventScript_CountLeft::
# 109 "data/scripts/fuji_diaries.pory"
	setvar VAR_0x8004, 4
# 110 "data/scripts/fuji_diaries.pory"
	goto_if_set FLAG_COLLECTED_DIARY_JULY_5, FujiDiaries_EventScript_CountLeft_2
FujiDiaries_EventScript_CountLeft_1:
# 113 "data/scripts/fuji_diaries.pory"
	goto_if_set FLAG_COLLECTED_DIARY_JULY_10, FujiDiaries_EventScript_CountLeft_5
FujiDiaries_EventScript_CountLeft_4:
# 116 "data/scripts/fuji_diaries.pory"
	goto_if_set FLAG_COLLECTED_DIARY_FEB_6, FujiDiaries_EventScript_CountLeft_8
FujiDiaries_EventScript_CountLeft_7:
# 119 "data/scripts/fuji_diaries.pory"
	goto_if_set FLAG_COLLECTED_DIARY_SEPT_1, FujiDiaries_EventScript_CountLeft_11
FujiDiaries_EventScript_CountLeft_10:
	return

FujiDiaries_EventScript_CountLeft_2:
# 111 "data/scripts/fuji_diaries.pory"
	subvar VAR_0x8004, 1
	goto FujiDiaries_EventScript_CountLeft_1

FujiDiaries_EventScript_CountLeft_5:
# 114 "data/scripts/fuji_diaries.pory"
	subvar VAR_0x8004, 1
	goto FujiDiaries_EventScript_CountLeft_4

FujiDiaries_EventScript_CountLeft_8:
# 117 "data/scripts/fuji_diaries.pory"
	subvar VAR_0x8004, 1
	goto FujiDiaries_EventScript_CountLeft_7

FujiDiaries_EventScript_CountLeft_11:
# 120 "data/scripts/fuji_diaries.pory"
	subvar VAR_0x8004, 1
	goto FujiDiaries_EventScript_CountLeft_10


FujiDiaries_EventScript_LavenderOnTransition::
# 128 "data/scripts/fuji_diaries.pory"
	goto_if_set FLAG_HIDE_POKEHOUSE_FUJI, FujiDiaries_EventScript_LavenderOnTransition_2
# 130 "data/scripts/fuji_diaries.pory"
	goto_if_set FLAG_GOT_POKE_FLUTE, FujiDiaries_EventScript_LavenderOnTransition_5
FujiDiaries_EventScript_LavenderOnTransition_1:
	end

FujiDiaries_EventScript_LavenderOnTransition_2:
# 129 "data/scripts/fuji_diaries.pory"
	setflag FLAG_TEMP_2
	goto FujiDiaries_EventScript_LavenderOnTransition_1

FujiDiaries_EventScript_LavenderOnTransition_3:
# 131 "data/scripts/fuji_diaries.pory"
	setflag FLAG_TEMP_2
	goto FujiDiaries_EventScript_LavenderOnTransition_1

FujiDiaries_EventScript_LavenderOnTransition_4:
# 130 "data/scripts/fuji_diaries.pory"
	goto_if_unset FLAG_FUJI_DIARIES_DONE, FujiDiaries_EventScript_LavenderOnTransition_3
	goto FujiDiaries_EventScript_LavenderOnTransition_1

FujiDiaries_EventScript_LavenderOnTransition_5:
# 130 "data/scripts/fuji_diaries.pory"
	goto_if_set FLAG_WORLD_MAP_CINNABAR_ISLAND, FujiDiaries_EventScript_LavenderOnTransition_4
	goto FujiDiaries_EventScript_LavenderOnTransition_1


FujiDiaries_EventScript_LavenderBookcase::
# 137 "data/scripts/fuji_diaries.pory"
	lockall
# 138 "data/scripts/fuji_diaries.pory"
	msgbox LavenderTown_VolunteerPokemonHouse_Text_PokemonMagazinesLineShelf
# 139 "data/scripts/fuji_diaries.pory"
	goto_if_set FLAG_FUJI_DIARIES_DONE, FujiDiaries_EventScript_LavenderBookcase_2
FujiDiaries_EventScript_LavenderBookcase_1:
# 144 "data/scripts/fuji_diaries.pory"
	releaseall
	end

FujiDiaries_EventScript_LavenderBookcase_2:
# 140 "data/scripts/fuji_diaries.pory"
	message FujiDiaries_EventScript_LavenderBookcase_Text_0
# 141 "data/scripts/fuji_diaries.pory"
	waitmessage
# 142 "data/scripts/fuji_diaries.pory"
	goto FujiDiaries_EventScript_BookcaseMenu
	goto FujiDiaries_EventScript_LavenderBookcase_1


FujiDiaries_EventScript_BookcaseMenu::
# 149 "data/scripts/fuji_diaries.pory"
	dynmultichoice 28, 0, FALSE, 5, 0, DYN_MULTICHOICE_CB_NONE, FujiDiaries_Text_MenuJuly5, FujiDiaries_Text_MenuJuly10, FujiDiaries_Text_MenuFeb6, FujiDiaries_Text_MenuSept1, FujiDiaries_Text_MenuExit
# 150 "data/scripts/fuji_diaries.pory"
	switch VAR_RESULT
# 151 "data/scripts/fuji_diaries.pory"
	case 0, FujiDiaries_EventScript_BookcaseMenu_3
# 153 "data/scripts/fuji_diaries.pory"
	case 1, FujiDiaries_EventScript_BookcaseMenu_4
# 155 "data/scripts/fuji_diaries.pory"
	case 2, FujiDiaries_EventScript_BookcaseMenu_5
# 157 "data/scripts/fuji_diaries.pory"
	case 3, FujiDiaries_EventScript_BookcaseMenu_6
# 160 "data/scripts/fuji_diaries.pory"
	releaseall
	end

FujiDiaries_EventScript_BookcaseMenu_1:
# 163 "data/scripts/fuji_diaries.pory"
	message FujiDiaries_EventScript_BookcaseMenu_Text_0
# 164 "data/scripts/fuji_diaries.pory"
	waitmessage
# 165 "data/scripts/fuji_diaries.pory"
	goto FujiDiaries_EventScript_BookcaseMenu
	end

FujiDiaries_EventScript_BookcaseMenu_3:
# 152 "data/scripts/fuji_diaries.pory"
	msgbox FujiDiaries_Text_July5th
	goto FujiDiaries_EventScript_BookcaseMenu_1

FujiDiaries_EventScript_BookcaseMenu_4:
# 154 "data/scripts/fuji_diaries.pory"
	msgbox FujiDiaries_Text_July10th
	goto FujiDiaries_EventScript_BookcaseMenu_1

FujiDiaries_EventScript_BookcaseMenu_5:
# 156 "data/scripts/fuji_diaries.pory"
	msgbox FujiDiaries_Text_Feb6th
	goto FujiDiaries_EventScript_BookcaseMenu_1

FujiDiaries_EventScript_BookcaseMenu_6:
# 158 "data/scripts/fuji_diaries.pory"
	msgbox FujiDiaries_Text_Sept1st
	goto FujiDiaries_EventScript_BookcaseMenu_1


FujiDiaries_EventScript_Collected_Text_0:
# 97 "data/scripts/fuji_diaries.pory"
	.string "{PLAYER} carefully tucked the\n"
	.string "diary entry away.$"

FujiDiaries_EventScript_Collected_Text_1:
# 102 "data/scripts/fuji_diaries.pory"
	.string "That's all four entries! MR. FUJI is\n"
	.string "waiting on the first floor.$"

FujiDiaries_EventScript_LavenderBookcase_Text_0:
# 140 "data/scripts/fuji_diaries.pory"
	.string "MR. FUJI's diaries are tucked in\n"
	.string "beside them.\p"
	.string "Which one will you read?$"

FujiDiaries_EventScript_BookcaseMenu_Text_0:
# 163 "data/scripts/fuji_diaries.pory"
	.string "Which one will you read?$"

FujiDiaries_Text_MenuJuly5::
# 169 "data/scripts/fuji_diaries.pory"
	.string "JULY 5$"

FujiDiaries_Text_MenuJuly10::
# 170 "data/scripts/fuji_diaries.pory"
	.string "JULY 10$"

FujiDiaries_Text_MenuFeb6::
# 171 "data/scripts/fuji_diaries.pory"
	.string "FEB. 6$"

FujiDiaries_Text_MenuSept1::
# 172 "data/scripts/fuji_diaries.pory"
	.string "SEPT. 1$"

FujiDiaries_Text_MenuExit::
# 173 "data/scripts/fuji_diaries.pory"
	.string "EXIT$"

FujiDiaries_Text_July5th::
# 175 "data/scripts/fuji_diaries.pory"
	.string "Diary: July 5\n"
	.string "Guyana, South America\p"
	.string "A new POKéMON was discovered deep\n"
	.string "in the jungle.\p"
	.string "…That's right, South America. You\n"
	.string "read that correctly.$"

FujiDiaries_Text_July10th::
# 179 "data/scripts/fuji_diaries.pory"
	.string "Diary: July 10\p"
	.string "We christened the newly discovered\n"
	.string "POKéMON, MEW.$"

FujiDiaries_Text_Feb6th::
# 183 "data/scripts/fuji_diaries.pory"
	.string "February the 6th\p"
	.string "From the potential within MEW, we\n"
	.string "have managed to create an\l"
	.string "entirely new POKéMON: MEWTWO.$"

FujiDiaries_Text_Sept1st::
# 187 "data/scripts/fuji_diaries.pory"
	.string "Diary: Sept. 1\p"
	.string "The POKéMON MEWTWO is far too\n"
	.string "powerful.\p"
	.string "It's no use…\n"
	.string "I cannot control it!\p"
	.string "We dreamed of creating the world's\n"
	.string "strongest POKéMON.\p"
	.string "…and we succeeded…$"

FujiDiaries_Text_LavenderFujiAway::
# 191 "data/scripts/fuji_diaries.pory"
	.string "MR. FUJI went to CINNABAR\n"
	.string "ISLAND.\p"
	.string "He said there was something there\n"
	.string "he had to face.$"

FujiDiaries_Text_LavenderFujiBack::
# 195 "data/scripts/fuji_diaries.pory"
	.string "MR. FUJI: I've put the diaries on\n"
	.string "my bookshelf.\p"
	.string "I hid from them for years. I'd\n"
	.string "rather the truth be where anyone\l"
	.string "can read it.$"
