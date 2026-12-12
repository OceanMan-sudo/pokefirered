# 1 "data/maps/Route15/scripts.pory"
Route15_MapScripts::
# 2 "data/maps/Route15/scripts.pory"
	.byte 0
# 3 "data/maps/Route15/scripts.pory"

# 4 "data/maps/Route15/scripts.pory"
Route15_EventScript_RouteSign::
# 5 "data/maps/Route15/scripts.pory"
	msgbox Route15_Text_RouteSign, MSGBOX_SIGN
# 6 "data/maps/Route15/scripts.pory"
	end

Route15_EventScript_ElementHouseSign::
# 10 "data/maps/Route15/scripts.pory"
	msgbox Route15_EventScript_ElementHouseSign_Text_0, MSGBOX_SIGN
	end


BattleGirlElements::
# 16 "data/maps/Route15/scripts.pory"
	lock
# 17 "data/maps/Route15/scripts.pory"
	faceplayer
# 18 "data/maps/Route15/scripts.pory"
	msgbox BattleGirlElements_Text_0
# 19 "data/maps/Route15/scripts.pory"
	release
	end


Route15_EventScript_BugCatcher::
# 26 "data/maps/Route15/scripts.pory"
	lock
# 27 "data/maps/Route15/scripts.pory"
	faceplayer
# 28 "data/maps/Route15/scripts.pory"
	goto_if_set FLAG_GOT_ROUTE15_TM48, Route15_EventScript_BugCatcher_2
# 33 "data/maps/Route15/scripts.pory"
	setvar VAR_0x8004, MAP_GROUP ( ROUTE15 )
# 34 "data/maps/Route15/scripts.pory"
	setvar VAR_0x8005, MAP_NUM ( ROUTE15 )
# 35 "data/maps/Route15/scripts.pory"
	specialvar VAR_RESULT, CountUncaughtGrassSpecies
# 36 "data/maps/Route15/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_ne Route15_EventScript_BugCatcher_5
# 48 "data/maps/Route15/scripts.pory"
	msgbox Route15_EventScript_BugCatcher_Text_4
# 49 "data/maps/Route15/scripts.pory"
	checkitemspace ITEM_TM48, 1
# 50 "data/maps/Route15/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq Route15_EventScript_BugCatcher_8
# 55 "data/maps/Route15/scripts.pory"
	giveitem ITEM_TM48
# 56 "data/maps/Route15/scripts.pory"
	setflag FLAG_GOT_ROUTE15_TM48
# 57 "data/maps/Route15/scripts.pory"
	msgbox Route15_EventScript_BugCatcher_Text_0
# 58 "data/maps/Route15/scripts.pory"
	release
	end

Route15_EventScript_BugCatcher_2:
# 29 "data/maps/Route15/scripts.pory"
	msgbox Route15_EventScript_BugCatcher_Text_0
# 30 "data/maps/Route15/scripts.pory"
	release
	end

Route15_EventScript_BugCatcher_5:
# 37 "data/maps/Route15/scripts.pory"
	copyvar VAR_0x8006, VAR_RESULT
# 38 "data/maps/Route15/scripts.pory"
	buffernumberstring STR_VAR_1, VAR_0x8006
# 39 "data/maps/Route15/scripts.pory"
	msgbox Route15_EventScript_BugCatcher_Text_1
# 40 "data/maps/Route15/scripts.pory"
	compare VAR_0x8006, 1
	goto_if_eq Route15_EventScript_BugCatcher_11
# 43 "data/maps/Route15/scripts.pory"
	msgbox Route15_EventScript_BugCatcher_Text_3
Route15_EventScript_BugCatcher_10:
# 45 "data/maps/Route15/scripts.pory"
	release
	end

Route15_EventScript_BugCatcher_8:
# 51 "data/maps/Route15/scripts.pory"
	msgbox Route15_EventScript_BugCatcher_Text_5
# 52 "data/maps/Route15/scripts.pory"
	release
	end

Route15_EventScript_BugCatcher_11:
# 41 "data/maps/Route15/scripts.pory"
	msgbox Route15_EventScript_BugCatcher_Text_2
	goto Route15_EventScript_BugCatcher_10


Route15_EventScript_ElementHouseSign_Text_0:
# 10 "data/maps/Route15/scripts.pory"
	.string "HOUSE OF ELEMENTS\n"
	.string "Masters of the elemental punches$"

BattleGirlElements_Text_0:
# 18 "data/maps/Route15/scripts.pory"
	.string "The BLACK BELTS in this house are\n"
	.string "masters of the elemental punches.\l"
	.string "They taught my MANKEY\l"
	.string "THUNDERPUNCH!\p"
	.string "And they don't just teach a move\n"
	.string "once. You can come back and have\l"
	.string "them teach it again and again!$"

Route15_EventScript_BugCatcher_Text_0:
# 29 "data/maps/Route15/scripts.pory"
	.string "X SCISSOR slashes with claws or\n"
	.string "scythes crossed like an X. It's the\l"
	.string "coolest BUG-type move there is!$"

Route15_EventScript_BugCatcher_Text_1:
# 39 "data/maps/Route15/scripts.pory"
	.string "Hey! When's the last time you saw a\n"
	.string "BUG CATCHER? Feels like it's been a\l"
	.string "while, huh?\p"
	.string "Everyone thinks bugs only live in\n"
	.string "VIRIDIAN FOREST, but ROUTE 15 has\l"
	.string "rare ones! SCYTHER, PINSIR,\l"
	.string "VENOMOTH…\p"
	.string "I bet you can't catch every POKéMON\n"
	.string "on ROUTE 15! If you do, I'll give\l"
	.string "you my favorite TM!$"

Route15_EventScript_BugCatcher_Text_2:
# 41 "data/maps/Route15/scripts.pory"
	.string "You've still got one kind left to\n"
	.string "catch!$"

Route15_EventScript_BugCatcher_Text_3:
# 43 "data/maps/Route15/scripts.pory"
	.string "You've still got {STR_VAR_1} kinds\n"
	.string "left to catch!$"

Route15_EventScript_BugCatcher_Text_4:
# 48 "data/maps/Route15/scripts.pory"
	.string "Whoa! You caught every POKéMON on\n"
	.string "ROUTE 15? Even the rare bugs?\p"
	.string "That's a real BUG CATCHER for you!\n"
	.string "Here, you've earned my favorite TM!$"

Route15_EventScript_BugCatcher_Text_5:
# 51 "data/maps/Route15/scripts.pory"
	.string "Your BAG is full! Come back when\n"
	.string "you've got room.$"
