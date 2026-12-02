Route5_MapScripts::
	.byte 0


# 3 "data/maps/Route5/scripts.pory"

# 4 "data/maps/Route5/scripts.pory"
Route5_EventScript_UndergroundPathSign::
# 5 "data/maps/Route5/scripts.pory"
	msgbox Route5_Text_UndergroundPathSign, MSGBOX_SIGN
# 6 "data/maps/Route5/scripts.pory"
	end

Route5_EventScript_QuickBallBoy::
# 11 "data/maps/Route5/scripts.pory"
	lock
# 12 "data/maps/Route5/scripts.pory"
	faceplayer
# 13 "data/maps/Route5/scripts.pory"
	goto_if_set FLAG_GOT_ROUTE5_QUICK_BALLS, Route5_EventScript_QuickBallBoy_2
# 18 "data/maps/Route5/scripts.pory"
	msgbox Route5_EventScript_QuickBallBoy_Text_1
# 19 "data/maps/Route5/scripts.pory"
	checkitemspace ITEM_QUICK_BALL, 5
# 20 "data/maps/Route5/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq Route5_EventScript_QuickBallBoy_5
# 25 "data/maps/Route5/scripts.pory"
	giveitem ITEM_QUICK_BALL, 5
# 26 "data/maps/Route5/scripts.pory"
	setflag FLAG_GOT_ROUTE5_QUICK_BALLS
# 27 "data/maps/Route5/scripts.pory"
	msgbox Route5_EventScript_QuickBallBoy_Text_3
# 28 "data/maps/Route5/scripts.pory"
	release
	end

Route5_EventScript_QuickBallBoy_2:
# 14 "data/maps/Route5/scripts.pory"
	msgbox Route5_EventScript_QuickBallBoy_Text_0
# 15 "data/maps/Route5/scripts.pory"
	release
	end

Route5_EventScript_QuickBallBoy_5:
# 21 "data/maps/Route5/scripts.pory"
	msgbox Route5_EventScript_QuickBallBoy_Text_2
# 22 "data/maps/Route5/scripts.pory"
	release
	end


Route5_EventScript_Picnicker::
# 33 "data/maps/Route5/scripts.pory"
	msgbox Route5_EventScript_Picnicker_Text_0, MSGBOX_NPC
	end


Route5_EventScript_Beauty::
# 38 "data/maps/Route5/scripts.pory"
	msgbox Route5_EventScript_Beauty_Text_0, MSGBOX_NPC
	end


Route5_EventScript_QuickBallBoy_Text_0:
# 14 "data/maps/Route5/scripts.pory"
	.string "Zoom! Zoom! Did you try 'em yet?\n"
	.string "Throw a QUICK BALL right when the\l"
	.string "battle starts! Fast, fast, FAST!\p"
	.string "Gotta go, gotta go!$"

Route5_EventScript_QuickBallBoy_Text_1:
# 18 "data/maps/Route5/scripts.pory"
	.string "Hi! Hi! Hi! I'm the fastest kid on\n"
	.string "ROUTE 5! I can't sit still! Nope!\l"
	.string "Never!\p"
	.string "You look kinda slow. No offense!\n"
	.string "Here, take these! Quick, quick!$"

Route5_EventScript_QuickBallBoy_Text_2:
# 21 "data/maps/Route5/scripts.pory"
	.string "Aww, your BAG's all full! Come back\n"
	.string "fast, okay?$"

Route5_EventScript_QuickBallBoy_Text_3:
# 27 "data/maps/Route5/scripts.pory"
	.string "QUICK BALLs work best if you throw\n"
	.string "'em right when the battle starts!\l"
	.string "Zoom!$"

Route5_EventScript_Picnicker_Text_0:
# 33 "data/maps/Route5/scripts.pory"
	.string "The POKéMON TRADING CARD GAME has\n"
	.string "taken off like a rocket.\p"
	.string "This new CARD SHOP opened up\n"
	.string "recently due to demand. You should\l"
	.string "check it out.\p"
	.string "All of the people in there are very\n"
	.string "friendly!$"

Route5_EventScript_Beauty_Text_0:
# 38 "data/maps/Route5/scripts.pory"
	.string "The DAY CARE can watch up to two of\n"
	.string "your POKéMON at a time.\p"
	.string "I've heard that you might sometimes\n"
	.string "find an EGG if you leave your\l"
	.string "POKéMON there long enough.$"
