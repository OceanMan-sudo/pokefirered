Route11_MapScripts::
	.byte 0


# 3 "data/maps/Route11/scripts.pory"

# 4 "data/maps/Route11/scripts.pory"
Route11_EventScript_DiglettsCaveSign::
# 5 "data/maps/Route11/scripts.pory"
	msgbox Route11_Text_DiglettsCave, MSGBOX_SIGN
# 6 "data/maps/Route11/scripts.pory"
	end

Route11_EventScript_SmearglePainter::
# 13 "data/maps/Route11/scripts.pory"
	lock
# 14 "data/maps/Route11/scripts.pory"
	faceplayer
# 15 "data/maps/Route11/scripts.pory"
	goto_if_set FLAG_GOT_ROUTE11_SMEARGLE, Route11_EventScript_SmearglePainter_2
# 20 "data/maps/Route11/scripts.pory"
	setvar VAR_0x8004, MAP_GROUP ( ROUTE11 )
# 21 "data/maps/Route11/scripts.pory"
	setvar VAR_0x8005, MAP_NUM ( ROUTE11 )
# 22 "data/maps/Route11/scripts.pory"
	specialvar VAR_RESULT, CountUncaughtGrassSpecies
# 23 "data/maps/Route11/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_ne Route11_EventScript_SmearglePainter_5
# 33 "data/maps/Route11/scripts.pory"
	msgbox Route11_EventScript_SmearglePainter_Text_3
# 34 "data/maps/Route11/scripts.pory"
	setvar VAR_TEMP_1, SPECIES_SMEARGLE
# 35 "data/maps/Route11/scripts.pory"
	givemon SPECIES_SMEARGLE, 15
# 36 "data/maps/Route11/scripts.pory"
	compare VAR_RESULT, 2
	goto_if_eq Route11_EventScript_SmearglePainter_8
Route11_EventScript_SmearglePainter_7:
# 39 "data/maps/Route11/scripts.pory"
	copyvar VAR_TEMP_2, VAR_RESULT
# 40 "data/maps/Route11/scripts.pory"
	setflag FLAG_GOT_ROUTE11_SMEARGLE
# 41 "data/maps/Route11/scripts.pory"
	textcolor NPC_TEXT_COLOR_NEUTRAL
# 42 "data/maps/Route11/scripts.pory"
	playfanfare MUS_LEVEL_UP
# 43 "data/maps/Route11/scripts.pory"
	message Route11_Text_ObtainedSmeargle
# 44 "data/maps/Route11/scripts.pory"
	waitmessage
# 45 "data/maps/Route11/scripts.pory"
	waitfanfare
# 46 "data/maps/Route11/scripts.pory"
	bufferspeciesname STR_VAR_1, SPECIES_SMEARGLE
# 47 "data/maps/Route11/scripts.pory"
	msgbox Text_GiveNicknameToThisMon, MSGBOX_YESNO
# 48 "data/maps/Route11/scripts.pory"
	compare VAR_TEMP_2, 0
	goto_if_eq Route11_EventScript_SmearglePainter_15
# 54 "data/maps/Route11/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq Route11_EventScript_SmearglePainter_21
Route11_EventScript_SmearglePainter_20:
# 57 "data/maps/Route11/scripts.pory"
	call EventScript_TransferredToPC
Route11_EventScript_SmearglePainter_14:
# 59 "data/maps/Route11/scripts.pory"
	textcolor NPC_TEXT_COLOR_DEFAULT
# 60 "data/maps/Route11/scripts.pory"
	release
	end

Route11_EventScript_SmearglePainter_2:
# 16 "data/maps/Route11/scripts.pory"
	msgbox Route11_EventScript_SmearglePainter_Text_0
# 17 "data/maps/Route11/scripts.pory"
	release
	end

Route11_EventScript_SmearglePainter_5:
# 24 "data/maps/Route11/scripts.pory"
	buffernumberstring STR_VAR_1, VAR_RESULT
# 25 "data/maps/Route11/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq Route11_EventScript_SmearglePainter_11
# 28 "data/maps/Route11/scripts.pory"
	msgbox Route11_EventScript_SmearglePainter_Text_2
Route11_EventScript_SmearglePainter_10:
# 30 "data/maps/Route11/scripts.pory"
	release
	end

Route11_EventScript_SmearglePainter_8:
# 37 "data/maps/Route11/scripts.pory"
	goto EventScript_NoMoreRoomForPokemon
	goto Route11_EventScript_SmearglePainter_7

Route11_EventScript_SmearglePainter_11:
# 26 "data/maps/Route11/scripts.pory"
	msgbox Route11_EventScript_SmearglePainter_Text_1
	goto Route11_EventScript_SmearglePainter_10

Route11_EventScript_SmearglePainter_15:
# 49 "data/maps/Route11/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq Route11_EventScript_SmearglePainter_18
	goto Route11_EventScript_SmearglePainter_14

Route11_EventScript_SmearglePainter_18:
# 50 "data/maps/Route11/scripts.pory"
	call EventScript_GetGiftMonPartySlot
# 51 "data/maps/Route11/scripts.pory"
	call EventScript_ChangePokemonNickname
	goto Route11_EventScript_SmearglePainter_14

Route11_EventScript_SmearglePainter_21:
# 55 "data/maps/Route11/scripts.pory"
	call EventScript_NameReceivedBoxMon
	goto Route11_EventScript_SmearglePainter_20


Route11_EventScript_CardTrader::
# 71 "data/maps/Route11/scripts.pory"
	lock
# 72 "data/maps/Route11/scripts.pory"
	faceplayer
# 73 "data/maps/Route11/scripts.pory"
	goto_if_set FLAG_TRADED_RATTATA_CARD, Route11_EventScript_CardTrader_2
# 78 "data/maps/Route11/scripts.pory"
	checkitem ITEM_RATTATA_CARD, 1
# 79 "data/maps/Route11/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq Route11_EventScript_CardTrader_5
# 84 "data/maps/Route11/scripts.pory"
	msgbox Route11_EventScript_CardTrader_Text_2, MSGBOX_YESNO
# 85 "data/maps/Route11/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq Route11_EventScript_CardTrader_8
# 90 "data/maps/Route11/scripts.pory"
	removeitem ITEM_RATTATA_CARD
# 91 "data/maps/Route11/scripts.pory"
	giveitem ITEM_STARMIE_CARD
# 92 "data/maps/Route11/scripts.pory"
	setflag FLAG_TRADED_RATTATA_CARD
# 93 "data/maps/Route11/scripts.pory"
	msgbox Route11_EventScript_CardTrader_Text_4
# 94 "data/maps/Route11/scripts.pory"
	release
	end

Route11_EventScript_CardTrader_2:
# 74 "data/maps/Route11/scripts.pory"
	msgbox Route11_EventScript_CardTrader_Text_0
# 75 "data/maps/Route11/scripts.pory"
	release
	end

Route11_EventScript_CardTrader_5:
# 80 "data/maps/Route11/scripts.pory"
	msgbox Route11_EventScript_CardTrader_Text_1
# 81 "data/maps/Route11/scripts.pory"
	release
	end

Route11_EventScript_CardTrader_8:
# 86 "data/maps/Route11/scripts.pory"
	msgbox Route11_EventScript_CardTrader_Text_3
# 87 "data/maps/Route11/scripts.pory"
	release
	end


Route11_EventScript_CardTraderRattata::
# 99 "data/maps/Route11/scripts.pory"
	lock
# 100 "data/maps/Route11/scripts.pory"
	faceplayer
# 101 "data/maps/Route11/scripts.pory"
	playmoncry SPECIES_RATTATA, CRY_MODE_NORMAL
# 102 "data/maps/Route11/scripts.pory"
	msgbox Route11_EventScript_CardTraderRattata_Text_0
# 103 "data/maps/Route11/scripts.pory"
	waitmoncry
# 104 "data/maps/Route11/scripts.pory"
	release
	end


Route11_EventScript_SmearglePainter_Text_0:
# 16 "data/maps/Route11/scripts.pory"
	.string "My painting of ROUTE 11 is coming\n"
	.string "along beautifully!\p"
	.string "Is SMEARGLE finding lots to SKETCH?$"

Route11_EventScript_SmearglePainter_Text_1:
# 26 "data/maps/Route11/scripts.pory"
	.string "I want to paint ROUTE 11, but I\n"
	.string "just can't capture the scene! The\l"
	.string "POKéMON never hold still long\l"
	.string "enough.\p"
	.string "Oh! Is that a POKéDEX? If you\n"
	.string "catch every POKéMON in the grass\l"
	.string "here, I could study them up\l"
	.string "close.\p"
	.string "It would give me a much better\n"
	.string "artistic eye!\p"
	.string "You still have one kind left to\n"
	.string "catch.$"

Route11_EventScript_SmearglePainter_Text_2:
# 28 "data/maps/Route11/scripts.pory"
	.string "I want to paint ROUTE 11, but I\n"
	.string "just can't capture the scene! The\l"
	.string "POKéMON never hold still long\l"
	.string "enough.\p"
	.string "Oh! Is that a POKéDEX? If you\n"
	.string "catch every POKéMON in the grass\l"
	.string "here, I could study them up\l"
	.string "close.\p"
	.string "It would give me a much better\n"
	.string "artistic eye!\p"
	.string "You still have {STR_VAR_1} kinds\n"
	.string "to catch.$"

Route11_EventScript_SmearglePainter_Text_3:
# 33 "data/maps/Route11/scripts.pory"
	.string "You caught them all! May I take a\n"
	.string "look?\p"
	.string "… … …\p"
	.string "The colors! The shapes! I can see\n"
	.string "the whole painting now!\p"
	.string "Please, take my SMEARGLE. It's an\n"
	.string "artist, too, and it should see the\l"
	.string "world with you!$"

Route11_EventScript_CardTrader_Text_0:
# 74 "data/maps/Route11/scripts.pory"
	.string "My RATTATA is different from regular\n"
	.string "RATTATA. It's like my RATTATA is in\l"
	.string "the top percentage of all RATTATA.$"

Route11_EventScript_CardTrader_Text_1:
# 80 "data/maps/Route11/scripts.pory"
	.string "RATTATA is so cool! I take my\n"
	.string "RATTATA everywhere.\p"
	.string "We're looking for a trading card\n"
	.string "that's as cool as RATTATA! Let me\l"
	.string "know if you find one.$"

Route11_EventScript_CardTrader_Text_2:
# 84 "data/maps/Route11/scripts.pory"
	.string "RATTATA is so cool! I take my\n"
	.string "RATTATA everywhere.\p"
	.string "Hey, do you have a RATTATA card?\n"
	.string "I'll trade you my STARMIE card for\l"
	.string "it!$"

Route11_EventScript_CardTrader_Text_3:
# 86 "data/maps/Route11/scripts.pory"
	.string "Aw, I get it. I'd hang on to a cool\n"
	.string "RATTATA card too!$"

Route11_EventScript_CardTrader_Text_4:
# 93 "data/maps/Route11/scripts.pory"
	.string "All right! You take STARMIE. Wait\n"
	.string "until RATTATA sees this!$"

Route11_EventScript_CardTraderRattata_Text_0:
# 102 "data/maps/Route11/scripts.pory"
	.string "RATTATA: Rattat!$"

Route11_Text_ObtainedSmeargle::
# 64 "data/maps/Route11/scripts.pory"
	.string "{PLAYER} received SMEARGLE!$"
