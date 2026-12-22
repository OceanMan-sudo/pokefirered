CinnabarIsland_LegendsHouse_MapScripts::
	.byte 0


CinnabarIsland_LegendsHouse_EventScript_Collector::
# 8 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	lock
# 9 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	faceplayer
# 10 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	setvar VAR_TEMP_1, 0
# 11 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	goto_if_set FLAG_TRADED_MEWTWO_CARD, CinnabarIsland_LegendsHouse_EventScript_Collector_2
# 16 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	goto_if_unset FLAG_MET_LEGENDS_COLLECTOR, CinnabarIsland_LegendsHouse_EventScript_Collector_5
CinnabarIsland_LegendsHouse_EventScript_Collector_4:
# 20 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	goto_if_unset FLAG_GOT_TM24_FROM_LEGENDS_COLLECTOR, CinnabarIsland_LegendsHouse_EventScript_Collector_8
CinnabarIsland_LegendsHouse_EventScript_Collector_7:
# 34 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	goto_if_unset FLAG_GOT_TM13_FROM_LEGENDS_COLLECTOR, CinnabarIsland_LegendsHouse_EventScript_Collector_11
CinnabarIsland_LegendsHouse_EventScript_Collector_10:
# 48 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	goto_if_unset FLAG_GOT_TM35_FROM_LEGENDS_COLLECTOR, CinnabarIsland_LegendsHouse_EventScript_Collector_16
CinnabarIsland_LegendsHouse_EventScript_Collector_15:
# 62 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	goto_if_set FLAG_GOT_TM24_FROM_LEGENDS_COLLECTOR, CinnabarIsland_LegendsHouse_EventScript_Collector_26
CinnabarIsland_LegendsHouse_EventScript_Collector_23:
# 65 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	goto_if_set FLAG_GOT_TM24_FROM_LEGENDS_COLLECTOR, CinnabarIsland_LegendsHouse_EventScript_Collector_36
# 65 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	goto_if_set FLAG_GOT_TM13_FROM_LEGENDS_COLLECTOR, CinnabarIsland_LegendsHouse_EventScript_Collector_36
# 65 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	goto_if_set FLAG_GOT_TM35_FROM_LEGENDS_COLLECTOR, CinnabarIsland_LegendsHouse_EventScript_Collector_36
# 68 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	msgbox CinnabarIsland_LegendsHouse_EventScript_Collector_Text_6
CinnabarIsland_LegendsHouse_EventScript_Collector_35:
# 70 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	release
	end

CinnabarIsland_LegendsHouse_EventScript_Collector_2:
# 12 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	msgbox CinnabarIsland_LegendsHouse_EventScript_Collector_Text_0
# 13 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	release
	end

CinnabarIsland_LegendsHouse_EventScript_Collector_5:
# 17 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	msgbox CinnabarIsland_LegendsHouse_EventScript_Collector_Text_1
# 18 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	setflag FLAG_MET_LEGENDS_COLLECTOR
	goto CinnabarIsland_LegendsHouse_EventScript_Collector_4

CinnabarIsland_LegendsHouse_EventScript_Collector_8:
# 21 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	setvar VAR_0x8004, SPECIES_ZAPDOS
# 22 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	specialvar VAR_RESULT, DoesPlayerPartyContainSpecies
# 23 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq CinnabarIsland_LegendsHouse_EventScript_Collector_13
	goto CinnabarIsland_LegendsHouse_EventScript_Collector_7

CinnabarIsland_LegendsHouse_EventScript_Collector_11:
# 35 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	setvar VAR_0x8004, SPECIES_ARTICUNO
# 36 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	specialvar VAR_RESULT, DoesPlayerPartyContainSpecies
# 37 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq CinnabarIsland_LegendsHouse_EventScript_Collector_18
	goto CinnabarIsland_LegendsHouse_EventScript_Collector_10

CinnabarIsland_LegendsHouse_EventScript_Collector_13:
# 24 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	msgbox CinnabarIsland_LegendsHouse_EventScript_Collector_Text_2
# 25 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	checkitemspace ITEM_TM24, 1
# 26 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq CinnabarIsland_LegendsHouse_EventScript_Collector_21
CinnabarIsland_LegendsHouse_EventScript_Collector_20:
# 29 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	giveitem ITEM_TM24, 1
# 30 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	setflag FLAG_GOT_TM24_FROM_LEGENDS_COLLECTOR
# 31 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	setvar VAR_TEMP_1, 1
	goto CinnabarIsland_LegendsHouse_EventScript_Collector_7

CinnabarIsland_LegendsHouse_EventScript_Collector_16:
# 49 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	setvar VAR_0x8004, SPECIES_MOLTRES
# 50 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	specialvar VAR_RESULT, DoesPlayerPartyContainSpecies
# 51 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq CinnabarIsland_LegendsHouse_EventScript_Collector_30
	goto CinnabarIsland_LegendsHouse_EventScript_Collector_15

CinnabarIsland_LegendsHouse_EventScript_Collector_18:
# 38 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	msgbox CinnabarIsland_LegendsHouse_EventScript_Collector_Text_3
# 39 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	checkitemspace ITEM_TM13, 1
# 40 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq CinnabarIsland_LegendsHouse_EventScript_Collector_33
CinnabarIsland_LegendsHouse_EventScript_Collector_32:
# 43 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	giveitem ITEM_TM13, 1
# 44 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	setflag FLAG_GOT_TM13_FROM_LEGENDS_COLLECTOR
# 45 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	setvar VAR_TEMP_1, 1
	goto CinnabarIsland_LegendsHouse_EventScript_Collector_10

CinnabarIsland_LegendsHouse_EventScript_Collector_21:
# 27 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	goto CinnabarIsland_LegendsHouse_EventScript_BagFull
	goto CinnabarIsland_LegendsHouse_EventScript_Collector_20

CinnabarIsland_LegendsHouse_EventScript_Collector_24:
# 63 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	goto CinnabarIsland_LegendsHouse_EventScript_AllThree
	goto CinnabarIsland_LegendsHouse_EventScript_Collector_23

CinnabarIsland_LegendsHouse_EventScript_Collector_25:
# 62 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	goto_if_set FLAG_GOT_TM35_FROM_LEGENDS_COLLECTOR, CinnabarIsland_LegendsHouse_EventScript_Collector_24
	goto CinnabarIsland_LegendsHouse_EventScript_Collector_23

CinnabarIsland_LegendsHouse_EventScript_Collector_26:
# 62 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	goto_if_set FLAG_GOT_TM13_FROM_LEGENDS_COLLECTOR, CinnabarIsland_LegendsHouse_EventScript_Collector_25
	goto CinnabarIsland_LegendsHouse_EventScript_Collector_23

CinnabarIsland_LegendsHouse_EventScript_Collector_30:
# 52 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	msgbox CinnabarIsland_LegendsHouse_EventScript_Collector_Text_4
# 53 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	checkitemspace ITEM_TM35, 1
# 54 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq CinnabarIsland_LegendsHouse_EventScript_Collector_44
CinnabarIsland_LegendsHouse_EventScript_Collector_43:
# 57 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	giveitem ITEM_TM35, 1
# 58 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	setflag FLAG_GOT_TM35_FROM_LEGENDS_COLLECTOR
# 59 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	setvar VAR_TEMP_1, 1
	goto CinnabarIsland_LegendsHouse_EventScript_Collector_15

CinnabarIsland_LegendsHouse_EventScript_Collector_33:
# 41 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	goto CinnabarIsland_LegendsHouse_EventScript_BagFull
	goto CinnabarIsland_LegendsHouse_EventScript_Collector_32

CinnabarIsland_LegendsHouse_EventScript_Collector_36:
# 66 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	msgbox CinnabarIsland_LegendsHouse_EventScript_Collector_Text_5
	goto CinnabarIsland_LegendsHouse_EventScript_Collector_35

CinnabarIsland_LegendsHouse_EventScript_Collector_44:
# 55 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	goto CinnabarIsland_LegendsHouse_EventScript_BagFull
	goto CinnabarIsland_LegendsHouse_EventScript_Collector_43


CinnabarIsland_LegendsHouse_EventScript_BagFull::
# 75 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	msgbox CinnabarIsland_LegendsHouse_EventScript_BagFull_Text_0
# 76 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	release
	end


CinnabarIsland_LegendsHouse_EventScript_AllThree::
# 82 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	checkitem ITEM_MEWTWO_CARD, 1
# 83 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	copyvar VAR_TEMP_2, VAR_RESULT
# 84 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	compare VAR_TEMP_1, 1
	goto_if_eq CinnabarIsland_LegendsHouse_EventScript_AllThree_2
# 84 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	compare VAR_TEMP_2, FALSE
	goto_if_eq CinnabarIsland_LegendsHouse_EventScript_AllThree_2
CinnabarIsland_LegendsHouse_EventScript_AllThree_1:
# 87 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	compare VAR_TEMP_2, FALSE
	goto_if_eq CinnabarIsland_LegendsHouse_EventScript_AllThree_7
# 91 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	msgbox CinnabarIsland_LegendsHouse_EventScript_AllThree_Text_1, MSGBOX_YESNO
# 92 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq CinnabarIsland_LegendsHouse_EventScript_AllThree_10
# 97 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	removeitem ITEM_MEWTWO_CARD, 1
# 98 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	giveitem ITEM_CHARIZARD_CARD, 1
# 99 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	setflag FLAG_TRADED_MEWTWO_CARD
# 100 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	msgbox CinnabarIsland_LegendsHouse_EventScript_AllThree_Text_3
# 101 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	release
	end

CinnabarIsland_LegendsHouse_EventScript_AllThree_2:
# 85 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	msgbox CinnabarIsland_LegendsHouse_EventScript_AllThree_Text_0
	goto CinnabarIsland_LegendsHouse_EventScript_AllThree_1

CinnabarIsland_LegendsHouse_EventScript_AllThree_7:
# 88 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	release
	end

CinnabarIsland_LegendsHouse_EventScript_AllThree_10:
# 93 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	msgbox CinnabarIsland_LegendsHouse_EventScript_AllThree_Text_2
# 94 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	release
	end


CinnabarIsland_LegendsHouse_EventScript_Collector_Text_0:
# 12 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	.string "There is a peculiar pleasure in\n"
	.string "parting with something so\l"
	.string "precious.\p"
	.string "Perhaps there is more to collecting\n"
	.string "than mere possession.\p"
	.string "Do visit again.$"

CinnabarIsland_LegendsHouse_EventScript_Collector_Text_1:
# 17 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	.string "Ah, a visitor. Do come in. Few\n"
	.string "people find their way to my door.\p"
	.string "I am a collector. Not of trinkets,\n"
	.string "you understand.\p"
	.string "I collect things the world has only\n"
	.string "one of.$"

CinnabarIsland_LegendsHouse_EventScript_Collector_Text_2:
# 24 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	.string "Well, well! ZAPDOS! The very\n"
	.string "embodiment of thunder…\p"
	.string "And yet the sky has not fallen. How\n"
	.string "fascinating.\p"
	.string "Here, a token of my admiration. I\n"
	.string "trust you'll put it to good use.$"

CinnabarIsland_LegendsHouse_EventScript_Collector_Text_3:
# 38 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	.string "My word… ARTICUNO! What a\n"
	.string "magnificent specimen!\p"
	.string "Most would flee from such a bitter\n"
	.string "cold. I would consider it a\l"
	.string "privilege to behold.\p"
	.string "Please, accept this gift. Consider\n"
	.string "it a tribute to your remarkable\l"
	.string "acquisition.$"

CinnabarIsland_LegendsHouse_EventScript_Collector_Text_4:
# 52 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	.string "Ah, MOLTRES! So that is why the\n"
	.string "mountain has gone quiet.\p"
	.string "Many have sought to possess that\n"
	.string "flame. Few have lived to boast of\l"
	.string "it.\p"
	.string "Allow me to commemorate the\n"
	.string "occasion with a little something\l"
	.string "from my own collection.$"

CinnabarIsland_LegendsHouse_EventScript_Collector_Text_5:
# 66 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	.string "Can you feel it? The scales have\n"
	.string "tipped.\p"
	.string "Nature does not care for an\n"
	.string "unfinished set. Nor do I.$"

CinnabarIsland_LegendsHouse_EventScript_Collector_Text_6:
# 68 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	.string "Listen to this island. Fire sleeps\n"
	.string "beneath it. Ice drifts in the sea\l"
	.string "to the east. And beyond, thunder\l"
	.string "strikes.\p"
	.string "Three powers, each holding the\n"
	.string "others in place.\p"
	.string "Take one away, and what becomes of\n"
	.string "the other two? I often wonder.$"

CinnabarIsland_LegendsHouse_EventScript_BagFull_Text_0:
# 75 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	.string "Ah. Your BAG is full. Make room,\n"
	.string "and return to me.$"

CinnabarIsland_LegendsHouse_EventScript_AllThree_Text_0:
# 85 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	.string "ZAPDOS, ARTICUNO and MOLTRES… All\n"
	.string "in the possession of a single\l"
	.string "TRAINER.\p"
	.string "Do you know how my collection\n"
	.string "began? With a single MEW CARD.\p"
	.string "In time, my ambitions grew\n"
	.string "considerably.\p"
	.string "And yet, despite all my years of\n"
	.string "searching, I have never assembled\l"
	.string "a collection quite like yours…\p"
	.string "You have my admiration. And, I must\n"
	.string "confess, my envy.$"

CinnabarIsland_LegendsHouse_EventScript_AllThree_Text_1:
# 91 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	.string "Wait. That card you carry… May I?\p"
	.string "MEWTWO. Not born of nature's\n"
	.string "balance, but made in defiance of\l"
	.string "it.\p"
	.string "Extraordinary. In all my years, I\n"
	.string "have never acquired one.\p"
	.string "As it happens, I possess a card of\n"
	.string "even greater rarity.\p"
	.string "Ordinarily, I would never entertain\n"
	.string "such a proposition, but…\p"
	.string "Would you consider a trade?$"

CinnabarIsland_LegendsHouse_EventScript_AllThree_Text_2:
# 93 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	.string "Of course. I would not part with it\n"
	.string "either.$"

CinnabarIsland_LegendsHouse_EventScript_AllThree_Text_3:
# 100 "data/maps/CinnabarIsland_LegendsHouse/scripts.pory"
	.string "Then it is done. Treat it well.\p"
	.string "I have never parted with a card\n"
	.string "from my collection before.$"
