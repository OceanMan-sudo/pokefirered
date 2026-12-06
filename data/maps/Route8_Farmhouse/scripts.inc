Route8_Farmhouse_MapScripts::
	.byte 0


Route8_Farmhouse_EventScript_OldMan::
# 8 "data/maps/Route8_Farmhouse/scripts.pory"
	lock
# 9 "data/maps/Route8_Farmhouse/scripts.pory"
	faceplayer
# 10 "data/maps/Route8_Farmhouse/scripts.pory"
	goto_if_set FLAG_GOT_FARMHOUSE_TM42, Route8_Farmhouse_EventScript_OldMan_2
# 15 "data/maps/Route8_Farmhouse/scripts.pory"
	goto_if_unset FLAG_ROUTE8_MILTANK_CURED, Route8_Farmhouse_EventScript_OldMan_5
# 20 "data/maps/Route8_Farmhouse/scripts.pory"
	msgbox Route8_Farmhouse_EventScript_OldMan_Text_2
# 21 "data/maps/Route8_Farmhouse/scripts.pory"
	giveitem ITEM_TM42
# 22 "data/maps/Route8_Farmhouse/scripts.pory"
	setflag FLAG_GOT_FARMHOUSE_TM42
# 23 "data/maps/Route8_Farmhouse/scripts.pory"
	msgbox Route8_Farmhouse_EventScript_OldMan_Text_3
# 24 "data/maps/Route8_Farmhouse/scripts.pory"
	release
	end

Route8_Farmhouse_EventScript_OldMan_2:
# 11 "data/maps/Route8_Farmhouse/scripts.pory"
	msgbox Route8_Farmhouse_EventScript_OldMan_Text_0
# 12 "data/maps/Route8_Farmhouse/scripts.pory"
	release
	end

Route8_Farmhouse_EventScript_OldMan_5:
# 16 "data/maps/Route8_Farmhouse/scripts.pory"
	msgbox Route8_Farmhouse_EventScript_OldMan_Text_1
# 17 "data/maps/Route8_Farmhouse/scripts.pory"
	release
	end


Route8_Farmhouse_EventScript_OldWoman::
# 29 "data/maps/Route8_Farmhouse/scripts.pory"
	msgbox Route8_Farmhouse_EventScript_OldWoman_Text_0, MSGBOX_NPC
	end


Route8_Farmhouse_EventScript_LittleBoy::
# 35 "data/maps/Route8_Farmhouse/scripts.pory"
	lock
# 36 "data/maps/Route8_Farmhouse/scripts.pory"
	faceplayer
# 37 "data/maps/Route8_Farmhouse/scripts.pory"
	goto_if_set FLAG_TRADED_TAUROS_CARD, Route8_Farmhouse_EventScript_LittleBoy_2
# 42 "data/maps/Route8_Farmhouse/scripts.pory"
	checkitem ITEM_TAUROS_CARD, 1
# 43 "data/maps/Route8_Farmhouse/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq Route8_Farmhouse_EventScript_LittleBoy_5
# 48 "data/maps/Route8_Farmhouse/scripts.pory"
	msgbox Route8_Farmhouse_EventScript_LittleBoy_Text_2, MSGBOX_YESNO
# 49 "data/maps/Route8_Farmhouse/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq Route8_Farmhouse_EventScript_LittleBoy_8
# 54 "data/maps/Route8_Farmhouse/scripts.pory"
	removeitem ITEM_TAUROS_CARD
# 55 "data/maps/Route8_Farmhouse/scripts.pory"
	msgbox Route8_Farmhouse_EventScript_LittleBoy_Text_4
# 56 "data/maps/Route8_Farmhouse/scripts.pory"
	giveitem ITEM_GYARADOS_CARD
# 57 "data/maps/Route8_Farmhouse/scripts.pory"
	setflag FLAG_TRADED_TAUROS_CARD
# 58 "data/maps/Route8_Farmhouse/scripts.pory"
	msgbox Route8_Farmhouse_EventScript_LittleBoy_Text_5
# 59 "data/maps/Route8_Farmhouse/scripts.pory"
	release
	end

Route8_Farmhouse_EventScript_LittleBoy_2:
# 38 "data/maps/Route8_Farmhouse/scripts.pory"
	msgbox Route8_Farmhouse_EventScript_LittleBoy_Text_0
# 39 "data/maps/Route8_Farmhouse/scripts.pory"
	release
	end

Route8_Farmhouse_EventScript_LittleBoy_5:
# 44 "data/maps/Route8_Farmhouse/scripts.pory"
	msgbox Route8_Farmhouse_EventScript_LittleBoy_Text_1
# 45 "data/maps/Route8_Farmhouse/scripts.pory"
	release
	end

Route8_Farmhouse_EventScript_LittleBoy_8:
# 50 "data/maps/Route8_Farmhouse/scripts.pory"
	msgbox Route8_Farmhouse_EventScript_LittleBoy_Text_3
# 51 "data/maps/Route8_Farmhouse/scripts.pory"
	release
	end


Route8_Farmhouse_EventScript_OldMan_Text_0:
# 11 "data/maps/Route8_Farmhouse/scripts.pory"
	.string "There's nothing quite like a hard\n"
	.string "day's work followed by a glass of\l"
	.string "fresh MOOMOO MILK.\p"
	.string "It's the secret to a long and healthy\n"
	.string "life, you know!$"

Route8_Farmhouse_EventScript_OldMan_Text_1:
# 16 "data/maps/Route8_Farmhouse/scripts.pory"
	.string "Welcome to MOO MOO MEADOWS! My\n"
	.string "family has been raising MILTANK for\l"
	.string "generations. Our MOOMOO MILK is\l"
	.string "known for its rich flavor!\p"
	.string "Unfortunately, one of our MILTANK\n"
	.string "has fallen ill. The NURSE outside\l"
	.string "has been looking after her.\p"
	.string "I do hope she gets better soon…$"

Route8_Farmhouse_EventScript_OldMan_Text_2:
# 20 "data/maps/Route8_Farmhouse/scripts.pory"
	.string "Welcome to MOO MOO MEADOWS!\p"
	.string "Ah! You're the young TRAINER who\n"
	.string "helped our sick MILTANK! She's\l"
	.string "already on the mend!\p"
	.string "Please take this as a token of my\n"
	.string "gratitude.$"

Route8_Farmhouse_EventScript_OldMan_Text_3:
# 23 "data/maps/Route8_Farmhouse/scripts.pory"
	.string "That's FACADE! It's a move that grows\n"
	.string "stronger when a POKéMON has a\l"
	.string "status problem.\p"
	.string "Our MILTANK are a hardy bunch. Even\n"
	.string "when they're feeling poorly, they\l"
	.string "never give up!$"

Route8_Farmhouse_EventScript_OldWoman_Text_0:
# 29 "data/maps/Route8_Farmhouse/scripts.pory"
	.string "My husband's relatives run a MILTANK\n"
	.string "farm in the JOHTO region. We\l"
	.string "decided to start a little farm of\l"
	.string "our own here in KANTO.\p"
	.string "Our farm may be new, but our family\n"
	.string "has raised MILTANK for generations!\p"
	.string "Our MOOMOO MILK is every bit as rich\n"
	.string "and nutritious as theirs!$"

Route8_Farmhouse_EventScript_LittleBoy_Text_0:
# 38 "data/maps/Route8_Farmhouse/scripts.pory"
	.string "Thanks again! This card looks just\n"
	.string "like my best buddy, TAUROS!$"

Route8_Farmhouse_EventScript_LittleBoy_Text_1:
# 44 "data/maps/Route8_Farmhouse/scripts.pory"
	.string "Strangers are scared of our TAUROS\n"
	.string "outside, but he's my best buddy and\l"
	.string "wouldn't hurt a fly!\p"
	.string "Say, do you have a TAUROS CARD?\n"
	.string "I've always wanted one!\p"
	.string "…Oh, you don't have one? If you ever\n"
	.string "find one, I'll trade you my\l"
	.string "GYARADOS CARD!$"

Route8_Farmhouse_EventScript_LittleBoy_Text_2:
# 48 "data/maps/Route8_Farmhouse/scripts.pory"
	.string "Strangers are scared of our TAUROS\n"
	.string "outside, but he's my best buddy and\l"
	.string "wouldn't hurt a fly!\p"
	.string "Say, do you have a TAUROS CARD?\n"
	.string "I've always wanted one! I'll trade\l"
	.string "you my GYARADOS CARD for it. What\l"
	.string "do you say?$"

Route8_Farmhouse_EventScript_LittleBoy_Text_3:
# 50 "data/maps/Route8_Farmhouse/scripts.pory"
	.string "Let me know if you change your mind!$"

Route8_Farmhouse_EventScript_LittleBoy_Text_4:
# 55 "data/maps/Route8_Farmhouse/scripts.pory"
	.string "Great! Here you go!$"

Route8_Farmhouse_EventScript_LittleBoy_Text_5:
# 58 "data/maps/Route8_Farmhouse/scripts.pory"
	.string "Thanks a lot! I can't wait to show\n"
	.string "TAUROS!$"
