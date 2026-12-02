Route5_MapScripts::
	.byte 0


# 3 "data/maps/Route5/scripts.pory"

# 4 "data/maps/Route5/scripts.pory"
Route5_EventScript_UndergroundPathSign::
# 5 "data/maps/Route5/scripts.pory"
	msgbox Route5_Text_UndergroundPathSign, MSGBOX_SIGN
# 6 "data/maps/Route5/scripts.pory"
	end

Route5_EventScript_CardShopSign::
# 10 "data/maps/Route5/scripts.pory"
	msgbox Route5_EventScript_CardShopSign_Text_0, MSGBOX_SIGN
	end


Route5_EventScript_DayCareSign::
# 15 "data/maps/Route5/scripts.pory"
	msgbox Route5_EventScript_DayCareSign_Text_0, MSGBOX_SIGN
	end


Route5_EventScript_QuickBallBoy::
# 21 "data/maps/Route5/scripts.pory"
	lock
# 22 "data/maps/Route5/scripts.pory"
	faceplayer
# 23 "data/maps/Route5/scripts.pory"
	goto_if_set FLAG_GOT_ROUTE5_QUICK_BALLS, Route5_EventScript_QuickBallBoy_2
# 28 "data/maps/Route5/scripts.pory"
	msgbox Route5_EventScript_QuickBallBoy_Text_1
# 29 "data/maps/Route5/scripts.pory"
	checkitemspace ITEM_QUICK_BALL, 5
# 30 "data/maps/Route5/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq Route5_EventScript_QuickBallBoy_5
# 35 "data/maps/Route5/scripts.pory"
	giveitem ITEM_QUICK_BALL, 5
# 36 "data/maps/Route5/scripts.pory"
	setflag FLAG_GOT_ROUTE5_QUICK_BALLS
# 37 "data/maps/Route5/scripts.pory"
	msgbox Route5_EventScript_QuickBallBoy_Text_3
# 38 "data/maps/Route5/scripts.pory"
	release
	end

Route5_EventScript_QuickBallBoy_2:
# 24 "data/maps/Route5/scripts.pory"
	msgbox Route5_EventScript_QuickBallBoy_Text_0
# 25 "data/maps/Route5/scripts.pory"
	release
	end

Route5_EventScript_QuickBallBoy_5:
# 31 "data/maps/Route5/scripts.pory"
	msgbox Route5_EventScript_QuickBallBoy_Text_2
# 32 "data/maps/Route5/scripts.pory"
	release
	end


Route5_EventScript_Picnicker::
# 43 "data/maps/Route5/scripts.pory"
	msgbox Route5_EventScript_Picnicker_Text_0, MSGBOX_NPC
	end


Route5_EventScript_Beauty::
# 48 "data/maps/Route5/scripts.pory"
	msgbox Route5_EventScript_Beauty_Text_0, MSGBOX_NPC
	end


# 53 "data/maps/Route5/scripts.pory"

# 54 "data/maps/Route5/scripts.pory"
Route5_EventScript_DaycareLady::
# 55 "data/maps/Route5/scripts.pory"
	goto_if_questlog EventScript_ReleaseEnd
# 56 "data/maps/Route5/scripts.pory"
	special QuestLog_CutRecording
# 57 "data/maps/Route5/scripts.pory"
	lock
# 58 "data/maps/Route5/scripts.pory"
	faceplayer
# 59 "data/maps/Route5/scripts.pory"
	special GetDaycareMonNicknames
# 60 "data/maps/Route5/scripts.pory"
	specialvar VAR_RESULT, GetDaycareState
# 61 "data/maps/Route5/scripts.pory"
	goto_if_eq VAR_RESULT, DAYCARE_EGG_WAITING, Route5_EventScript_DaycareLadyDaycareEggWaiting
# 62 "data/maps/Route5/scripts.pory"
	goto_if_eq VAR_RESULT, DAYCARE_ONE_MON, Route5_EventScript_DaycareLadyCheckOnOneMon
# 63 "data/maps/Route5/scripts.pory"
	goto_if_eq VAR_RESULT, DAYCARE_TWO_MONS, Route5_EventScript_DaycareLadyCheckOnTwoMons
# 64 "data/maps/Route5/scripts.pory"
	msgbox Route5_Text_DaycareLadySpeakToHusband
# 65 "data/maps/Route5/scripts.pory"
	release
# 66 "data/maps/Route5/scripts.pory"
	end
# 67 "data/maps/Route5/scripts.pory"

# 68 "data/maps/Route5/scripts.pory"
Route5_EventScript_DaycareLadyDaycareEggWaiting::
# 69 "data/maps/Route5/scripts.pory"
	msgbox DayCare_Text_DoYouWantEgg, MSGBOX_YESNO
# 70 "data/maps/Route5/scripts.pory"
	goto_if_eq VAR_RESULT, YES, Route5_EventScript_DaycareLadyDaycareAcceptEgg
# 71 "data/maps/Route5/scripts.pory"
	msgbox DayCare_Text_IWillKeepDoYouWantIt, MSGBOX_YESNO
# 72 "data/maps/Route5/scripts.pory"
	goto_if_eq VAR_RESULT, YES, Route5_EventScript_DaycareLadyDaycareAcceptEgg
# 73 "data/maps/Route5/scripts.pory"
	msgbox DayCare_Text_IllKeepIt
# 74 "data/maps/Route5/scripts.pory"
	clearflag FLAG_PENDING_DAYCARE_EGG
# 75 "data/maps/Route5/scripts.pory"
	special RejectEggFromDayCare
# 76 "data/maps/Route5/scripts.pory"
	release
# 77 "data/maps/Route5/scripts.pory"
	end
# 78 "data/maps/Route5/scripts.pory"

# 79 "data/maps/Route5/scripts.pory"
Route5_EventScript_DaycareLadyDaycareAcceptEgg::
# 80 "data/maps/Route5/scripts.pory"
	specialvar VAR_RESULT, CalculatePlayerPartyCount
# 81 "data/maps/Route5/scripts.pory"
	goto_if_ne VAR_RESULT, PARTY_SIZE, Route5_EventScript_DaycareLadyDaycareReceivedEgg
# 82 "data/maps/Route5/scripts.pory"
	msgbox DayCare_Text_YouHaveNoRoomForIt
# 83 "data/maps/Route5/scripts.pory"
	release
# 84 "data/maps/Route5/scripts.pory"
	end
# 85 "data/maps/Route5/scripts.pory"

# 86 "data/maps/Route5/scripts.pory"
Route5_EventScript_DaycareLadyDaycareReceivedEgg::
# 87 "data/maps/Route5/scripts.pory"
	textcolor NPC_TEXT_COLOR_NEUTRAL
# 88 "data/maps/Route5/scripts.pory"
	message DayCare_Text_ReceivedEgg
# 89 "data/maps/Route5/scripts.pory"
	call EventScript_RestorePrevTextColor
# 90 "data/maps/Route5/scripts.pory"
	playfanfare MUS_LEVEL_UP
# 91 "data/maps/Route5/scripts.pory"
	waitfanfare
# 92 "data/maps/Route5/scripts.pory"
	waitbuttonpress
# 93 "data/maps/Route5/scripts.pory"
	msgbox DayCare_Text_TakeGoodCareOfIt
# 94 "data/maps/Route5/scripts.pory"
	special GiveEggFromDaycare
# 95 "data/maps/Route5/scripts.pory"
	clearflag FLAG_PENDING_DAYCARE_EGG
# 96 "data/maps/Route5/scripts.pory"
	release
# 97 "data/maps/Route5/scripts.pory"
	end
# 98 "data/maps/Route5/scripts.pory"

# 99 "data/maps/Route5/scripts.pory"
Route5_EventScript_DaycareLadyCheckOnOneMon::
# 100 "data/maps/Route5/scripts.pory"
	special GetDaycareMonNicknames
# 101 "data/maps/Route5/scripts.pory"
	msgbox DayCare_Text_YourMonIsDoingFine
# 102 "data/maps/Route5/scripts.pory"
	release
# 103 "data/maps/Route5/scripts.pory"
	end
# 104 "data/maps/Route5/scripts.pory"

# 105 "data/maps/Route5/scripts.pory"
Route5_EventScript_DaycareLadyCheckOnTwoMons::
# 106 "data/maps/Route5/scripts.pory"
	special GetDaycareMonNicknames
# 107 "data/maps/Route5/scripts.pory"
	msgbox DayCare_Text_YourMonsAreDoingFine
# 108 "data/maps/Route5/scripts.pory"
	special SetDaycareCompatibilityString
# 109 "data/maps/Route5/scripts.pory"
	special ShowFieldMessageStringVar4
# 110 "data/maps/Route5/scripts.pory"
	waitmessage
# 111 "data/maps/Route5/scripts.pory"
	waitbuttonpress
# 112 "data/maps/Route5/scripts.pory"
	release
# 113 "data/maps/Route5/scripts.pory"
	end
# 114 "data/maps/Route5/scripts.pory"

# 115 "data/maps/Route5/scripts.pory"
Route5_Text_DaycareLadySpeakToHusband::
# 116 "data/maps/Route5/scripts.pory"
	.string "I'm the DAY-CARE LADY.\p"
# 117 "data/maps/Route5/scripts.pory"
	.string "My husband looks after TRAINERS'\n"
# 118 "data/maps/Route5/scripts.pory"
	.string "POKéMON inside.\p"
# 119 "data/maps/Route5/scripts.pory"
	.string "If you'd like us to raise your\n"
# 120 "data/maps/Route5/scripts.pory"
	.string "POKéMON, have a word with him.$"

Route5_EventScript_CardShopSign_Text_0:
# 10 "data/maps/Route5/scripts.pory"
	.string "TRADING CARD SHOP$"

Route5_EventScript_DayCareSign_Text_0:
# 15 "data/maps/Route5/scripts.pory"
	.string "POKéMON DAY CARE\n"
	.string "Let us raise your POKéMON.$"

Route5_EventScript_QuickBallBoy_Text_0:
# 24 "data/maps/Route5/scripts.pory"
	.string "Zoom! Zoom! Did you try 'em yet?\n"
	.string "Throw a QUICK BALL right when the\l"
	.string "battle starts! Fast, fast, FAST!\p"
	.string "Gotta go, gotta go!$"

Route5_EventScript_QuickBallBoy_Text_1:
# 28 "data/maps/Route5/scripts.pory"
	.string "Hi! Hi! Hi! I'm the fastest kid on\n"
	.string "ROUTE 5! I can't sit still! Nope!\l"
	.string "Never!\p"
	.string "You look kinda slow. No offense!\n"
	.string "Here, take these! Quick, quick!$"

Route5_EventScript_QuickBallBoy_Text_2:
# 31 "data/maps/Route5/scripts.pory"
	.string "Aww, your BAG's all full! Come back\n"
	.string "fast, okay?$"

Route5_EventScript_QuickBallBoy_Text_3:
# 37 "data/maps/Route5/scripts.pory"
	.string "QUICK BALLs work best if you throw\n"
	.string "'em right when the battle starts!\l"
	.string "Zoom!$"

Route5_EventScript_Picnicker_Text_0:
# 43 "data/maps/Route5/scripts.pory"
	.string "The POKéMON TRADING CARD GAME has\n"
	.string "taken off like a rocket.\p"
	.string "This new CARD SHOP opened up\n"
	.string "recently due to demand. You should\l"
	.string "check it out.\p"
	.string "All of the people in there are very\n"
	.string "friendly!$"

Route5_EventScript_Beauty_Text_0:
# 48 "data/maps/Route5/scripts.pory"
	.string "The DAY CARE can watch up to two of\n"
	.string "your POKéMON at a time.\p"
	.string "I've heard that you might sometimes\n"
	.string "find an EGG if you leave your\l"
	.string "POKéMON there long enough.$"
