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


# 43 "data/maps/Route5/scripts.pory"

# 44 "data/maps/Route5/scripts.pory"
Route5_EventScript_DaycareLady::
# 45 "data/maps/Route5/scripts.pory"
	goto_if_questlog EventScript_ReleaseEnd
# 46 "data/maps/Route5/scripts.pory"
	special QuestLog_CutRecording
# 47 "data/maps/Route5/scripts.pory"
	lock
# 48 "data/maps/Route5/scripts.pory"
	faceplayer
# 49 "data/maps/Route5/scripts.pory"
	special GetDaycareMonNicknames
# 50 "data/maps/Route5/scripts.pory"
	specialvar VAR_RESULT, GetDaycareState
# 51 "data/maps/Route5/scripts.pory"
	goto_if_eq VAR_RESULT, DAYCARE_EGG_WAITING, Route5_EventScript_DaycareLadyDaycareEggWaiting
# 52 "data/maps/Route5/scripts.pory"
	goto_if_eq VAR_RESULT, DAYCARE_ONE_MON, Route5_EventScript_DaycareLadyCheckOnOneMon
# 53 "data/maps/Route5/scripts.pory"
	goto_if_eq VAR_RESULT, DAYCARE_TWO_MONS, Route5_EventScript_DaycareLadyCheckOnTwoMons
# 54 "data/maps/Route5/scripts.pory"
	msgbox Route5_Text_DaycareLadySpeakToHusband
# 55 "data/maps/Route5/scripts.pory"
	release
# 56 "data/maps/Route5/scripts.pory"
	end
# 57 "data/maps/Route5/scripts.pory"

# 58 "data/maps/Route5/scripts.pory"
Route5_EventScript_DaycareLadyDaycareEggWaiting::
# 59 "data/maps/Route5/scripts.pory"
	msgbox DayCare_Text_DoYouWantEgg, MSGBOX_YESNO
# 60 "data/maps/Route5/scripts.pory"
	goto_if_eq VAR_RESULT, YES, Route5_EventScript_DaycareLadyDaycareAcceptEgg
# 61 "data/maps/Route5/scripts.pory"
	msgbox DayCare_Text_IWillKeepDoYouWantIt, MSGBOX_YESNO
# 62 "data/maps/Route5/scripts.pory"
	goto_if_eq VAR_RESULT, YES, Route5_EventScript_DaycareLadyDaycareAcceptEgg
# 63 "data/maps/Route5/scripts.pory"
	msgbox DayCare_Text_IllKeepIt
# 64 "data/maps/Route5/scripts.pory"
	clearflag FLAG_PENDING_DAYCARE_EGG
# 65 "data/maps/Route5/scripts.pory"
	special RejectEggFromDayCare
# 66 "data/maps/Route5/scripts.pory"
	release
# 67 "data/maps/Route5/scripts.pory"
	end
# 68 "data/maps/Route5/scripts.pory"

# 69 "data/maps/Route5/scripts.pory"
Route5_EventScript_DaycareLadyDaycareAcceptEgg::
# 70 "data/maps/Route5/scripts.pory"
	specialvar VAR_RESULT, CalculatePlayerPartyCount
# 71 "data/maps/Route5/scripts.pory"
	goto_if_ne VAR_RESULT, PARTY_SIZE, Route5_EventScript_DaycareLadyDaycareReceivedEgg
# 72 "data/maps/Route5/scripts.pory"
	msgbox DayCare_Text_YouHaveNoRoomForIt
# 73 "data/maps/Route5/scripts.pory"
	release
# 74 "data/maps/Route5/scripts.pory"
	end
# 75 "data/maps/Route5/scripts.pory"

# 76 "data/maps/Route5/scripts.pory"
Route5_EventScript_DaycareLadyDaycareReceivedEgg::
# 77 "data/maps/Route5/scripts.pory"
	textcolor NPC_TEXT_COLOR_NEUTRAL
# 78 "data/maps/Route5/scripts.pory"
	message DayCare_Text_ReceivedEgg
# 79 "data/maps/Route5/scripts.pory"
	call EventScript_RestorePrevTextColor
# 80 "data/maps/Route5/scripts.pory"
	playfanfare MUS_LEVEL_UP
# 81 "data/maps/Route5/scripts.pory"
	waitfanfare
# 82 "data/maps/Route5/scripts.pory"
	waitbuttonpress
# 83 "data/maps/Route5/scripts.pory"
	msgbox DayCare_Text_TakeGoodCareOfIt
# 84 "data/maps/Route5/scripts.pory"
	special GiveEggFromDaycare
# 85 "data/maps/Route5/scripts.pory"
	clearflag FLAG_PENDING_DAYCARE_EGG
# 86 "data/maps/Route5/scripts.pory"
	release
# 87 "data/maps/Route5/scripts.pory"
	end
# 88 "data/maps/Route5/scripts.pory"

# 89 "data/maps/Route5/scripts.pory"
Route5_EventScript_DaycareLadyCheckOnOneMon::
# 90 "data/maps/Route5/scripts.pory"
	special GetDaycareMonNicknames
# 91 "data/maps/Route5/scripts.pory"
	msgbox DayCare_Text_YourMonIsDoingFine
# 92 "data/maps/Route5/scripts.pory"
	release
# 93 "data/maps/Route5/scripts.pory"
	end
# 94 "data/maps/Route5/scripts.pory"

# 95 "data/maps/Route5/scripts.pory"
Route5_EventScript_DaycareLadyCheckOnTwoMons::
# 96 "data/maps/Route5/scripts.pory"
	special GetDaycareMonNicknames
# 97 "data/maps/Route5/scripts.pory"
	msgbox DayCare_Text_YourMonsAreDoingFine
# 98 "data/maps/Route5/scripts.pory"
	special SetDaycareCompatibilityString
# 99 "data/maps/Route5/scripts.pory"
	special ShowFieldMessageStringVar4
# 100 "data/maps/Route5/scripts.pory"
	waitmessage
# 101 "data/maps/Route5/scripts.pory"
	waitbuttonpress
# 102 "data/maps/Route5/scripts.pory"
	release
# 103 "data/maps/Route5/scripts.pory"
	end
# 104 "data/maps/Route5/scripts.pory"

# 105 "data/maps/Route5/scripts.pory"
Route5_Text_DaycareLadySpeakToHusband::
# 106 "data/maps/Route5/scripts.pory"
	.string "I'm the DAY-CARE LADY.\p"
# 107 "data/maps/Route5/scripts.pory"
	.string "My husband looks after TRAINERS'\n"
# 108 "data/maps/Route5/scripts.pory"
	.string "POKéMON inside.\p"
# 109 "data/maps/Route5/scripts.pory"
	.string "If you'd like us to raise your\n"
# 110 "data/maps/Route5/scripts.pory"
	.string "POKéMON, have a word with him.$"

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
