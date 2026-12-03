Route11_MapScripts::
	.byte 0


# 3 "data/maps/Route11/scripts.pory"

# 4 "data/maps/Route11/scripts.pory"
Route11_EventScript_DiglettsCaveSign::
# 5 "data/maps/Route11/scripts.pory"
	msgbox Route11_Text_DiglettsCave, MSGBOX_SIGN
# 6 "data/maps/Route11/scripts.pory"
	end

Route11_EventScript_SurveyNurse::
# 12 "data/maps/Route11/scripts.pory"
	lock
# 13 "data/maps/Route11/scripts.pory"
	faceplayer
# 14 "data/maps/Route11/scripts.pory"
	goto_if_set FLAG_GOT_LUCKY_EGG, Route11_EventScript_SurveyNurse_2
# 19 "data/maps/Route11/scripts.pory"
	setvar VAR_0x8004, MAP_GROUP ( ROUTE11 )
# 20 "data/maps/Route11/scripts.pory"
	setvar VAR_0x8005, MAP_NUM ( ROUTE11 )
# 21 "data/maps/Route11/scripts.pory"
	specialvar VAR_RESULT, CountUncaughtGrassSpecies
# 22 "data/maps/Route11/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_ne Route11_EventScript_SurveyNurse_5
# 28 "data/maps/Route11/scripts.pory"
	msgbox Route11_EventScript_SurveyNurse_Text_2
# 29 "data/maps/Route11/scripts.pory"
	checkitemspace ITEM_LUCKY_EGG, 1
# 30 "data/maps/Route11/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq Route11_EventScript_SurveyNurse_8
# 35 "data/maps/Route11/scripts.pory"
	giveitem ITEM_LUCKY_EGG
# 36 "data/maps/Route11/scripts.pory"
	setflag FLAG_GOT_LUCKY_EGG
# 37 "data/maps/Route11/scripts.pory"
	msgbox Route11_EventScript_SurveyNurse_Text_4
# 38 "data/maps/Route11/scripts.pory"
	release
	end

Route11_EventScript_SurveyNurse_2:
# 15 "data/maps/Route11/scripts.pory"
	msgbox Route11_EventScript_SurveyNurse_Text_0
# 16 "data/maps/Route11/scripts.pory"
	release
	end

Route11_EventScript_SurveyNurse_5:
# 23 "data/maps/Route11/scripts.pory"
	buffernumberstring STR_VAR_1, VAR_RESULT
# 24 "data/maps/Route11/scripts.pory"
	msgbox Route11_EventScript_SurveyNurse_Text_1
# 25 "data/maps/Route11/scripts.pory"
	release
	end

Route11_EventScript_SurveyNurse_8:
# 31 "data/maps/Route11/scripts.pory"
	msgbox Route11_EventScript_SurveyNurse_Text_3
# 32 "data/maps/Route11/scripts.pory"
	release
	end


Route11_EventScript_SurveyNurse_Text_0:
# 15 "data/maps/Route11/scripts.pory"
	.string "Thanks to your POKéDEX data, our\n"
	.string "medicine is getting better every\l"
	.string "day. Take good care of your\l"
	.string "POKéMON!$"

Route11_EventScript_SurveyNurse_Text_1:
# 24 "data/maps/Route11/scripts.pory"
	.string "Hello! I'm from the POKéMON CENTER.\n"
	.string "We're surveying the POKéMON on this\l"
	.string "route to help improve our medicine.\p"
	.string "Could you catch one of every\n"
	.string "POKéMON in the grass here? Then I\l"
	.string "can review your POKéDEX data.\p"
	.string "You still have {STR_VAR_1} kinds\n"
	.string "to catch.$"

Route11_EventScript_SurveyNurse_Text_2:
# 28 "data/maps/Route11/scripts.pory"
	.string "Oh! You've caught every POKéMON in\n"
	.string "the grass here! May I see your\l"
	.string "POKéDEX?\p"
	.string "… … …\p"
	.string "This data is wonderful! Please take\n"
	.string "this as thanks. It's a LUCKY EGG!$"

Route11_EventScript_SurveyNurse_Text_3:
# 31 "data/maps/Route11/scripts.pory"
	.string "Oh, your BAG is full. Come back when\n"
	.string "you have room.$"

Route11_EventScript_SurveyNurse_Text_4:
# 37 "data/maps/Route11/scripts.pory"
	.string "A POKéMON holding a LUCKY EGG earns\n"
	.string "extra EXP. Points in battle!$"
