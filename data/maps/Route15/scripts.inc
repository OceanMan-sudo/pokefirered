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

ElementHouse::
# 9 "data/maps/Route15/scripts.pory"
	lock
# 10 "data/maps/Route15/scripts.pory"
	faceplayer
# 11 "data/maps/Route15/scripts.pory"
	msgbox ElementHouse_Text_0
# 12 "data/maps/Route15/scripts.pory"
	release
	end


BattleGirlElements::
# 18 "data/maps/Route15/scripts.pory"
	lock
# 19 "data/maps/Route15/scripts.pory"
	faceplayer
# 20 "data/maps/Route15/scripts.pory"
	msgbox BattleGirlElements_Text_0
# 21 "data/maps/Route15/scripts.pory"
	release
	end


Route15_EventScript_BugCatcher::
# 28 "data/maps/Route15/scripts.pory"
	lock
# 29 "data/maps/Route15/scripts.pory"
	faceplayer
# 30 "data/maps/Route15/scripts.pory"
	goto_if_set FLAG_GOT_ROUTE15_TM48, Route15_EventScript_BugCatcher_2
# 35 "data/maps/Route15/scripts.pory"
	setvar VAR_0x8004, MAP_GROUP ( ROUTE15 )
# 36 "data/maps/Route15/scripts.pory"
	setvar VAR_0x8005, MAP_NUM ( ROUTE15 )
# 37 "data/maps/Route15/scripts.pory"
	specialvar VAR_RESULT, CountUncaughtGrassSpecies
# 38 "data/maps/Route15/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_ne Route15_EventScript_BugCatcher_5
# 50 "data/maps/Route15/scripts.pory"
	msgbox Route15_EventScript_BugCatcher_Text_4
# 51 "data/maps/Route15/scripts.pory"
	checkitemspace ITEM_TM48, 1
# 52 "data/maps/Route15/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq Route15_EventScript_BugCatcher_8
# 57 "data/maps/Route15/scripts.pory"
	giveitem ITEM_TM48
# 58 "data/maps/Route15/scripts.pory"
	setflag FLAG_GOT_ROUTE15_TM48
# 59 "data/maps/Route15/scripts.pory"
	msgbox Route15_EventScript_BugCatcher_Text_0
# 60 "data/maps/Route15/scripts.pory"
	release
	end

Route15_EventScript_BugCatcher_2:
# 31 "data/maps/Route15/scripts.pory"
	msgbox Route15_EventScript_BugCatcher_Text_0
# 32 "data/maps/Route15/scripts.pory"
	release
	end

Route15_EventScript_BugCatcher_5:
# 39 "data/maps/Route15/scripts.pory"
	copyvar VAR_0x8006, VAR_RESULT
# 40 "data/maps/Route15/scripts.pory"
	buffernumberstring STR_VAR_1, VAR_0x8006
# 41 "data/maps/Route15/scripts.pory"
	msgbox Route15_EventScript_BugCatcher_Text_1
# 42 "data/maps/Route15/scripts.pory"
	compare VAR_0x8006, 1
	goto_if_eq Route15_EventScript_BugCatcher_11
# 45 "data/maps/Route15/scripts.pory"
	msgbox Route15_EventScript_BugCatcher_Text_3
Route15_EventScript_BugCatcher_10:
# 47 "data/maps/Route15/scripts.pory"
	release
	end

Route15_EventScript_BugCatcher_8:
# 53 "data/maps/Route15/scripts.pory"
	msgbox Route15_EventScript_BugCatcher_Text_5
# 54 "data/maps/Route15/scripts.pory"
	release
	end

Route15_EventScript_BugCatcher_11:
# 43 "data/maps/Route15/scripts.pory"
	msgbox Route15_EventScript_BugCatcher_Text_2
	goto Route15_EventScript_BugCatcher_10


ElementHouse_Text_0:
# 11 "data/maps/Route15/scripts.pory"
	.string "The House of Elements$"

BattleGirlElements_Text_0:
# 20 "data/maps/Route15/scripts.pory"
	.string "The BLACK BELTS in this house are\n"
	.string "masters of the elemental punches.\l"
	.string "They taught my MANKEY\l"
	.string "THUNDERPUNCH!\p"
	.string "And they don't just teach a move\n"
	.string "once. You can come back and have\l"
	.string "them teach it again and again!$"

Route15_EventScript_BugCatcher_Text_0:
# 31 "data/maps/Route15/scripts.pory"
	.string "X SCISSOR slashes with claws or\n"
	.string "scythes crossed like an X. It's the\l"
	.string "coolest BUG-type move there is!$"

Route15_EventScript_BugCatcher_Text_1:
# 41 "data/maps/Route15/scripts.pory"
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
# 43 "data/maps/Route15/scripts.pory"
	.string "You've still got one kind left to\n"
	.string "catch!$"

Route15_EventScript_BugCatcher_Text_3:
# 45 "data/maps/Route15/scripts.pory"
	.string "You've still got {STR_VAR_1} kinds\n"
	.string "left to catch!$"

Route15_EventScript_BugCatcher_Text_4:
# 50 "data/maps/Route15/scripts.pory"
	.string "Whoa! You caught every POKéMON on\n"
	.string "ROUTE 15? Even the rare bugs?\p"
	.string "That's a real BUG CATCHER for you!\n"
	.string "Here, you've earned my favorite TM!$"

Route15_EventScript_BugCatcher_Text_5:
# 53 "data/maps/Route15/scripts.pory"
	.string "Your BAG is full! Come back when\n"
	.string "you've got room.$"
