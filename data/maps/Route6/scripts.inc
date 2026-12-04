Route6_MapScripts::
	.byte 0


# 3 "data/maps/Route6/scripts.pory"

# 4 "data/maps/Route6/scripts.pory"
Route6_EventScript_UndergroundPathSign::
# 5 "data/maps/Route6/scripts.pory"
	msgbox Route6_Text_UndergroundPathSign, MSGBOX_SIGN
# 6 "data/maps/Route6/scripts.pory"
	end

Route6_EventScript_NappingFatMan::
# 12 "data/maps/Route6/scripts.pory"
	lock
# 13 "data/maps/Route6/scripts.pory"
	faceplayer
# 14 "data/maps/Route6/scripts.pory"
	goto_if_set FLAG_GOT_ROUTE6_TM44, Route6_EventScript_NappingFatMan_2
# 19 "data/maps/Route6/scripts.pory"
	specialvar VAR_RESULT, CountUnbeatenTrainersOnMap
# 20 "data/maps/Route6/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_ne Route6_EventScript_NappingFatMan_5
# 36 "data/maps/Route6/scripts.pory"
	goto_if_set FLAG_ROUTE6_FAT_MAN_ASKED, Route6_EventScript_NappingFatMan_8
# 39 "data/maps/Route6/scripts.pory"
	setflag FLAG_ROUTE6_FAT_MAN_ASKED
# 40 "data/maps/Route6/scripts.pory"
	msgbox Route6_EventScript_NappingFatMan_Text_5
Route6_EventScript_NappingFatMan_7:
# 42 "data/maps/Route6/scripts.pory"
	checkitemspace ITEM_TM44, 1
# 43 "data/maps/Route6/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq Route6_EventScript_NappingFatMan_15
# 48 "data/maps/Route6/scripts.pory"
	giveitem ITEM_TM44
# 49 "data/maps/Route6/scripts.pory"
	setflag FLAG_GOT_ROUTE6_TM44
# 50 "data/maps/Route6/scripts.pory"
	msgbox Route6_EventScript_NappingFatMan_Text_7
# 51 "data/maps/Route6/scripts.pory"
	release
	end

Route6_EventScript_NappingFatMan_2:
# 15 "data/maps/Route6/scripts.pory"
	msgbox Route6_EventScript_NappingFatMan_Text_0
# 16 "data/maps/Route6/scripts.pory"
	release
	end

Route6_EventScript_NappingFatMan_5:
# 21 "data/maps/Route6/scripts.pory"
	goto_if_set FLAG_ROUTE6_FAT_MAN_ASKED, Route6_EventScript_NappingFatMan_12
# 31 "data/maps/Route6/scripts.pory"
	setflag FLAG_ROUTE6_FAT_MAN_ASKED
# 32 "data/maps/Route6/scripts.pory"
	msgbox Route6_EventScript_NappingFatMan_Text_3
# 33 "data/maps/Route6/scripts.pory"
	release
	end

Route6_EventScript_NappingFatMan_8:
# 37 "data/maps/Route6/scripts.pory"
	msgbox Route6_EventScript_NappingFatMan_Text_4
	goto Route6_EventScript_NappingFatMan_7

Route6_EventScript_NappingFatMan_12:
# 22 "data/maps/Route6/scripts.pory"
	buffernumberstring STR_VAR_1, VAR_RESULT
# 23 "data/maps/Route6/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq Route6_EventScript_NappingFatMan_18
# 26 "data/maps/Route6/scripts.pory"
	msgbox Route6_EventScript_NappingFatMan_Text_2
Route6_EventScript_NappingFatMan_17:
# 28 "data/maps/Route6/scripts.pory"
	release
	end

Route6_EventScript_NappingFatMan_15:
# 44 "data/maps/Route6/scripts.pory"
	msgbox Route6_EventScript_NappingFatMan_Text_6
# 45 "data/maps/Route6/scripts.pory"
	release
	end

Route6_EventScript_NappingFatMan_18:
# 24 "data/maps/Route6/scripts.pory"
	msgbox Route6_EventScript_NappingFatMan_Text_1
	goto Route6_EventScript_NappingFatMan_17


Route6_EventScript_Butterfree::
# 57 "data/maps/Route6/scripts.pory"
	lock
# 58 "data/maps/Route6/scripts.pory"
	faceplayer
# 59 "data/maps/Route6/scripts.pory"
	playmoncry SPECIES_BUTTERFREE, CRY_MODE_NORMAL
# 60 "data/maps/Route6/scripts.pory"
	msgbox Route6_EventScript_Butterfree_Text_0
# 61 "data/maps/Route6/scripts.pory"
	waitmoncry
# 62 "data/maps/Route6/scripts.pory"
	release
	end


Route6_EventScript_NappingFatMan_Text_0:
# 15 "data/maps/Route6/scripts.pory"
	.string "Zzz… REST time is the best time…\n"
	.string "Zzz…$"

Route6_EventScript_NappingFatMan_Text_1:
# 24 "data/maps/Route6/scripts.pory"
	.string "Zzz… Huh? There's still one TRAINER\n"
	.string "making a racket…\p"
	.string "Just one more to quiet down. Zzz…$"

Route6_EventScript_NappingFatMan_Text_2:
# 26 "data/maps/Route6/scripts.pory"
	.string "Zzz… Huh? Those TRAINERS are still\n"
	.string "making a racket…\p"
	.string "{STR_VAR_1} of them left to quiet\n"
	.string "down. Zzz…$"

Route6_EventScript_NappingFatMan_Text_3:
# 32 "data/maps/Route6/scripts.pory"
	.string "Zzz… hrhmm - what? Huh? Oh, those\n"
	.string "darned kids.\p"
	.string "I'm trying to catch a nice nap before\n"
	.string "my shift at the dock, but these\l"
	.string "POKéMON TRAINERS are causing a\l"
	.string "racket!\p"
	.string "Say, kid, can you do me a favor? Can\n"
	.string "you quiet the TRAINERS on this\l"
	.string "route down so I can catch some\l"
	.string "Z's?\p"
	.string "I'll give you a reward for the\n"
	.string "trouble.$"

Route6_EventScript_NappingFatMan_Text_4:
# 37 "data/maps/Route6/scripts.pory"
	.string "Thanks for taking care of the racket.\n"
	.string "Here, TM44.$"

Route6_EventScript_NappingFatMan_Text_5:
# 40 "data/maps/Route6/scripts.pory"
	.string "Zzz… hrhmm - what? Huh? Oh, those\n"
	.string "darned kids.\p"
	.string "I'm trying to catch a nice nap before\n"
	.string "my shift at the dock, but these\l"
	.string "POKéMON TRAINERS are causing a\l"
	.string "racket!\p"
	.string "Say, kid, can you do me a favor? Can\n"
	.string "you quiet the TRAINERS on this\l"
	.string "route down so I can catch some\l"
	.string "Z's?\p"
	.string "I'll give you a reward for the… Oh,\n"
	.string "you've already taken care of it?\l"
	.string "Great!\p"
	.string "Thanks for taking care of the racket.\n"
	.string "Here, TM44.$"

Route6_EventScript_NappingFatMan_Text_6:
# 44 "data/maps/Route6/scripts.pory"
	.string "Oh, your BAG is full. Come back when\n"
	.string "you have room. Zzz…$"

Route6_EventScript_NappingFatMan_Text_7:
# 50 "data/maps/Route6/scripts.pory"
	.string "This will help you get some sleep\n"
	.string "next time you're tossing and turning\l"
	.string "at night.\p"
	.string "Now where was I? Oh, right. Time for\n"
	.string "REST. Zzz… Zzz…$"

Route6_EventScript_Butterfree_Text_0:
# 60 "data/maps/Route6/scripts.pory"
	.string "BUTTERFREE: Freeee!$"
