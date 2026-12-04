Route11_MapScripts::
	.byte 0


# 3 "data/maps/Route11/scripts.pory"

# 4 "data/maps/Route11/scripts.pory"
Route11_EventScript_DiglettsCaveSign::
# 5 "data/maps/Route11/scripts.pory"
	msgbox Route11_Text_DiglettsCave, MSGBOX_SIGN
# 6 "data/maps/Route11/scripts.pory"
	end

Route11_EventScript_SurveyScientist::
# 12 "data/maps/Route11/scripts.pory"
	lock
# 13 "data/maps/Route11/scripts.pory"
	faceplayer
# 14 "data/maps/Route11/scripts.pory"
	goto_if_set FLAG_GOT_LUCKY_EGG, Route11_EventScript_SurveyScientist_2
# 19 "data/maps/Route11/scripts.pory"
	setvar VAR_0x8004, MAP_GROUP ( ROUTE11 )
# 20 "data/maps/Route11/scripts.pory"
	setvar VAR_0x8005, MAP_NUM ( ROUTE11 )
# 21 "data/maps/Route11/scripts.pory"
	specialvar VAR_RESULT, CountUncaughtGrassSpecies
# 22 "data/maps/Route11/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_ne Route11_EventScript_SurveyScientist_5
# 28 "data/maps/Route11/scripts.pory"
	msgbox Route11_EventScript_SurveyScientist_Text_2
# 29 "data/maps/Route11/scripts.pory"
	checkitemspace ITEM_LUCKY_EGG, 1
# 30 "data/maps/Route11/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq Route11_EventScript_SurveyScientist_8
# 35 "data/maps/Route11/scripts.pory"
	giveitem ITEM_LUCKY_EGG
# 36 "data/maps/Route11/scripts.pory"
	setflag FLAG_GOT_LUCKY_EGG
# 37 "data/maps/Route11/scripts.pory"
	msgbox Route11_EventScript_SurveyScientist_Text_4
# 38 "data/maps/Route11/scripts.pory"
	release
	end

Route11_EventScript_SurveyScientist_2:
# 15 "data/maps/Route11/scripts.pory"
	msgbox Route11_EventScript_SurveyScientist_Text_0
# 16 "data/maps/Route11/scripts.pory"
	release
	end

Route11_EventScript_SurveyScientist_5:
# 23 "data/maps/Route11/scripts.pory"
	buffernumberstring STR_VAR_1, VAR_RESULT
# 24 "data/maps/Route11/scripts.pory"
	msgbox Route11_EventScript_SurveyScientist_Text_1
# 25 "data/maps/Route11/scripts.pory"
	release
	end

Route11_EventScript_SurveyScientist_8:
# 31 "data/maps/Route11/scripts.pory"
	msgbox Route11_EventScript_SurveyScientist_Text_3
# 32 "data/maps/Route11/scripts.pory"
	release
	end


Route11_EventScript_CardTrader::
# 45 "data/maps/Route11/scripts.pory"
	lock
# 46 "data/maps/Route11/scripts.pory"
	faceplayer
# 47 "data/maps/Route11/scripts.pory"
	goto_if_set FLAG_TRADED_RATTATA_CARD, Route11_EventScript_CardTrader_2
# 52 "data/maps/Route11/scripts.pory"
	checkitem ITEM_RATTATA_CARD, 1
# 53 "data/maps/Route11/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq Route11_EventScript_CardTrader_5
# 58 "data/maps/Route11/scripts.pory"
	msgbox Route11_EventScript_CardTrader_Text_2, MSGBOX_YESNO
# 59 "data/maps/Route11/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq Route11_EventScript_CardTrader_8
# 64 "data/maps/Route11/scripts.pory"
	removeitem ITEM_RATTATA_CARD
# 65 "data/maps/Route11/scripts.pory"
	giveitem ITEM_STARMIE_CARD
# 66 "data/maps/Route11/scripts.pory"
	setflag FLAG_TRADED_RATTATA_CARD
# 67 "data/maps/Route11/scripts.pory"
	msgbox Route11_EventScript_CardTrader_Text_4
# 68 "data/maps/Route11/scripts.pory"
	release
	end

Route11_EventScript_CardTrader_2:
# 48 "data/maps/Route11/scripts.pory"
	msgbox Route11_EventScript_CardTrader_Text_0
# 49 "data/maps/Route11/scripts.pory"
	release
	end

Route11_EventScript_CardTrader_5:
# 54 "data/maps/Route11/scripts.pory"
	msgbox Route11_EventScript_CardTrader_Text_1
# 55 "data/maps/Route11/scripts.pory"
	release
	end

Route11_EventScript_CardTrader_8:
# 60 "data/maps/Route11/scripts.pory"
	msgbox Route11_EventScript_CardTrader_Text_3
# 61 "data/maps/Route11/scripts.pory"
	release
	end


Route11_EventScript_CardTraderRattata::
# 73 "data/maps/Route11/scripts.pory"
	lock
# 74 "data/maps/Route11/scripts.pory"
	faceplayer
# 75 "data/maps/Route11/scripts.pory"
	playmoncry SPECIES_RATTATA, CRY_MODE_NORMAL
# 76 "data/maps/Route11/scripts.pory"
	msgbox Route11_EventScript_CardTraderRattata_Text_0
# 77 "data/maps/Route11/scripts.pory"
	waitmoncry
# 78 "data/maps/Route11/scripts.pory"
	release
	end


Route11_EventScript_SurveyScientist_Text_0:
# 15 "data/maps/Route11/scripts.pory"
	.string "Thanks to your POKéDEX data, my\n"
	.string "survey of ROUTE 11 is complete.\l"
	.string "Take good care of your POKéMON!$"

Route11_EventScript_SurveyScientist_Text_1:
# 24 "data/maps/Route11/scripts.pory"
	.string "Hello! I'm doing a survey of the\n"
	.string "POKéMON that live on ROUTE 11.\p"
	.string "Oh! Is that a POKéDEX you have\n"
	.string "there?\p"
	.string "Could you catch one of every\n"
	.string "POKéMON in the grass here? Then I\l"
	.string "can examine your POKéDEX for data.\p"
	.string "You still have {STR_VAR_1} kinds\n"
	.string "to catch.$"

Route11_EventScript_SurveyScientist_Text_2:
# 28 "data/maps/Route11/scripts.pory"
	.string "Oh! You've caught every POKéMON in\n"
	.string "the grass here! May I see your\l"
	.string "POKéDEX?\p"
	.string "… … …\p"
	.string "This data is perfect for my survey!\n"
	.string "Please take this as thanks. It's a\l"
	.string "LUCKY EGG!$"

Route11_EventScript_SurveyScientist_Text_3:
# 31 "data/maps/Route11/scripts.pory"
	.string "Oh, your BAG is full. Come back when\n"
	.string "you have room.$"

Route11_EventScript_SurveyScientist_Text_4:
# 37 "data/maps/Route11/scripts.pory"
	.string "A POKéMON holding a LUCKY EGG earns\n"
	.string "extra EXP. Points in battle!$"

Route11_EventScript_CardTrader_Text_0:
# 48 "data/maps/Route11/scripts.pory"
	.string "My RATTATA is different from regular\n"
	.string "RATTATA. It's like my RATTATA is in\l"
	.string "the top percentage of all RATTATA.$"

Route11_EventScript_CardTrader_Text_1:
# 54 "data/maps/Route11/scripts.pory"
	.string "RATTATA is so cool! I take my\n"
	.string "RATTATA everywhere.\p"
	.string "We're trying to find a trading card\n"
	.string "that's as cool as RATTATA! Let me\l"
	.string "know if you find one.$"

Route11_EventScript_CardTrader_Text_2:
# 58 "data/maps/Route11/scripts.pory"
	.string "RATTATA is so cool! I take my\n"
	.string "RATTATA everywhere.\p"
	.string "Hey, do you have a RATTATA card?\n"
	.string "I'll trade you my STARMIE card for\l"
	.string "it!$"

Route11_EventScript_CardTrader_Text_3:
# 60 "data/maps/Route11/scripts.pory"
	.string "Aw, I get it. I'd hang on to a cool\n"
	.string "RATTATA card too!$"

Route11_EventScript_CardTrader_Text_4:
# 67 "data/maps/Route11/scripts.pory"
	.string "All right! You take STARMIE. Wait\n"
	.string "until RATTATA sees this!$"

Route11_EventScript_CardTraderRattata_Text_0:
# 76 "data/maps/Route11/scripts.pory"
	.string "RATTATA: Rattat!$"
