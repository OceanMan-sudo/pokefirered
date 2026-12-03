VermilionCity_FossilHouse_MapScripts::
	.byte 0


ReviveFossilNPC::
# 7 "data/maps/VermilionCity_FossilHouse/scripts.pory"
	lock
# 8 "data/maps/VermilionCity_FossilHouse/scripts.pory"
	faceplayer
	checkitem ITEM_HELIX_FOSSIL
# 0 "data/maps/VermilionCity_FossilHouse/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_ne ReviveFossilNPC_2
	checkitem ITEM_DOME_FOSSIL
# 0 "data/maps/VermilionCity_FossilHouse/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_ne ReviveFossilNPC_3
	checkitem ITEM_ROOT_FOSSIL
# 0 "data/maps/VermilionCity_FossilHouse/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_ne ReviveFossilNPC_4
	checkitem ITEM_CLAW_FOSSIL
# 0 "data/maps/VermilionCity_FossilHouse/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_ne ReviveFossilNPC_5
	checkitem ITEM_OLD_AMBER
# 0 "data/maps/VermilionCity_FossilHouse/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_ne ReviveFossilNPC_6
# 25 "data/maps/VermilionCity_FossilHouse/scripts.pory"
	msgbox ReviveFossilNPC_Text_0
# 26 "data/maps/VermilionCity_FossilHouse/scripts.pory"
	release
	end

ReviveFossilNPC_1:
# 29 "data/maps/VermilionCity_FossilHouse/scripts.pory"
	bufferitemname STR_VAR_1, VAR_0x8005
# 30 "data/maps/VermilionCity_FossilHouse/scripts.pory"
	bufferspeciesname STR_VAR_2, VAR_TEMP_1
# 31 "data/maps/VermilionCity_FossilHouse/scripts.pory"
	msgbox ReviveFossilNPC_Text_1
# 32 "data/maps/VermilionCity_FossilHouse/scripts.pory"
	givemon VAR_TEMP_1, 20
# 33 "data/maps/VermilionCity_FossilHouse/scripts.pory"
	compare VAR_RESULT, MON_CANT_GIVE
	goto_if_eq ReviveFossilNPC_14
# 38 "data/maps/VermilionCity_FossilHouse/scripts.pory"
	copyvar VAR_0x8006, VAR_RESULT
# 39 "data/maps/VermilionCity_FossilHouse/scripts.pory"
	removeitem VAR_0x8005
# 40 "data/maps/VermilionCity_FossilHouse/scripts.pory"
	textcolor NPC_TEXT_COLOR_NEUTRAL
# 41 "data/maps/VermilionCity_FossilHouse/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 42 "data/maps/VermilionCity_FossilHouse/scripts.pory"
	message ReviveFossilNPC_Text_3
# 43 "data/maps/VermilionCity_FossilHouse/scripts.pory"
	waitmessage
# 44 "data/maps/VermilionCity_FossilHouse/scripts.pory"
	waitfanfare
# 45 "data/maps/VermilionCity_FossilHouse/scripts.pory"
	msgbox ReviveFossilNPC_Text_4, MSGBOX_YESNO
# 46 "data/maps/VermilionCity_FossilHouse/scripts.pory"
	compare VAR_0x8006, MON_GIVEN_TO_PARTY
	goto_if_eq ReviveFossilNPC_17
# 52 "data/maps/VermilionCity_FossilHouse/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq ReviveFossilNPC_29
ReviveFossilNPC_28:
# 55 "data/maps/VermilionCity_FossilHouse/scripts.pory"
	call EventScript_TransferredToPC
ReviveFossilNPC_16:
# 57 "data/maps/VermilionCity_FossilHouse/scripts.pory"
	textcolor NPC_TEXT_COLOR_DEFAULT
# 58 "data/maps/VermilionCity_FossilHouse/scripts.pory"
	compare VAR_0x8005, ITEM_HELIX_FOSSIL
	goto_if_eq ReviveFossilNPC_21
# 60 "data/maps/VermilionCity_FossilHouse/scripts.pory"
	compare VAR_0x8005, ITEM_DOME_FOSSIL
	goto_if_eq ReviveFossilNPC_22
# 63 "data/maps/VermilionCity_FossilHouse/scripts.pory"
	msgbox ReviveFossilNPC_Text_7
ReviveFossilNPC_20:
# 65 "data/maps/VermilionCity_FossilHouse/scripts.pory"
	release
	end

ReviveFossilNPC_2:
# 10 "data/maps/VermilionCity_FossilHouse/scripts.pory"
	setvar VAR_0x8005, ITEM_HELIX_FOSSIL
# 11 "data/maps/VermilionCity_FossilHouse/scripts.pory"
	setvar VAR_TEMP_1, SPECIES_OMANYTE
	goto ReviveFossilNPC_1

ReviveFossilNPC_3:
# 13 "data/maps/VermilionCity_FossilHouse/scripts.pory"
	setvar VAR_0x8005, ITEM_DOME_FOSSIL
# 14 "data/maps/VermilionCity_FossilHouse/scripts.pory"
	setvar VAR_TEMP_1, SPECIES_KABUTO
	goto ReviveFossilNPC_1

ReviveFossilNPC_4:
# 16 "data/maps/VermilionCity_FossilHouse/scripts.pory"
	setvar VAR_0x8005, ITEM_ROOT_FOSSIL
# 17 "data/maps/VermilionCity_FossilHouse/scripts.pory"
	setvar VAR_TEMP_1, SPECIES_LILEEP
	goto ReviveFossilNPC_1

ReviveFossilNPC_5:
# 19 "data/maps/VermilionCity_FossilHouse/scripts.pory"
	setvar VAR_0x8005, ITEM_CLAW_FOSSIL
# 20 "data/maps/VermilionCity_FossilHouse/scripts.pory"
	setvar VAR_TEMP_1, SPECIES_ANORITH
	goto ReviveFossilNPC_1

ReviveFossilNPC_6:
# 22 "data/maps/VermilionCity_FossilHouse/scripts.pory"
	setvar VAR_0x8005, ITEM_OLD_AMBER
# 23 "data/maps/VermilionCity_FossilHouse/scripts.pory"
	setvar VAR_TEMP_1, SPECIES_AERODACTYL
	goto ReviveFossilNPC_1

ReviveFossilNPC_14:
# 34 "data/maps/VermilionCity_FossilHouse/scripts.pory"
	msgbox ReviveFossilNPC_Text_2
# 35 "data/maps/VermilionCity_FossilHouse/scripts.pory"
	release
	end

ReviveFossilNPC_17:
# 47 "data/maps/VermilionCity_FossilHouse/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq ReviveFossilNPC_26
	goto ReviveFossilNPC_16

ReviveFossilNPC_21:
# 59 "data/maps/VermilionCity_FossilHouse/scripts.pory"
	msgbox ReviveFossilNPC_Text_5
	goto ReviveFossilNPC_20

ReviveFossilNPC_22:
# 61 "data/maps/VermilionCity_FossilHouse/scripts.pory"
	msgbox ReviveFossilNPC_Text_6
	goto ReviveFossilNPC_20

ReviveFossilNPC_26:
# 48 "data/maps/VermilionCity_FossilHouse/scripts.pory"
	call EventScript_GetGiftMonPartySlot
# 49 "data/maps/VermilionCity_FossilHouse/scripts.pory"
	call EventScript_ChangePokemonNickname
	goto ReviveFossilNPC_16

ReviveFossilNPC_29:
# 53 "data/maps/VermilionCity_FossilHouse/scripts.pory"
	call EventScript_NameReceivedBoxMon
	goto ReviveFossilNPC_28


FossilNerdVermilion::
# 70 "data/maps/VermilionCity_FossilHouse/scripts.pory"
	lock
# 71 "data/maps/VermilionCity_FossilHouse/scripts.pory"
	faceplayer
# 72 "data/maps/VermilionCity_FossilHouse/scripts.pory"
	msgbox FossilNerdVermilion_Text_0
# 73 "data/maps/VermilionCity_FossilHouse/scripts.pory"
	release
	end


FossilWorker::
# 78 "data/maps/VermilionCity_FossilHouse/scripts.pory"
	lock
# 79 "data/maps/VermilionCity_FossilHouse/scripts.pory"
	faceplayer
# 80 "data/maps/VermilionCity_FossilHouse/scripts.pory"
	msgbox FossilWorker_Text_0
# 81 "data/maps/VermilionCity_FossilHouse/scripts.pory"
	release
	end


FossilerWorker2::
# 86 "data/maps/VermilionCity_FossilHouse/scripts.pory"
	lock
# 87 "data/maps/VermilionCity_FossilHouse/scripts.pory"
	faceplayer
# 88 "data/maps/VermilionCity_FossilHouse/scripts.pory"
	msgbox FossilerWorker2_Text_0
# 89 "data/maps/VermilionCity_FossilHouse/scripts.pory"
	release
	end


ReviveFossilNPC_Text_0:
# 25 "data/maps/VermilionCity_FossilHouse/scripts.pory"
	.string "I enjoyed living on CINNABAR ISLAND,\n"
	.string "but it's just so far! I'm happy I\l"
	.string "moved my research to VERMILION\l"
	.string "CITY.$"

ReviveFossilNPC_Text_1:
# 31 "data/maps/VermilionCity_FossilHouse/scripts.pory"
	.string "I used to research POKéMON on\n"
	.string "CINNABAR ISLAND, but I've\l"
	.string "relocated here to VERMILION CITY.\p"
	.string "Ah! I see you have the\n"
	.string "{STR_VAR_1}! Let me revive it\l"
	.string "for you.$"

ReviveFossilNPC_Text_2:
# 34 "data/maps/VermilionCity_FossilHouse/scripts.pory"
	.string "Oh, you don't have room for another\n"
	.string "POKéMON. Make some room, then come\l"
	.string "back!$"

ReviveFossilNPC_Text_3:
# 42 "data/maps/VermilionCity_FossilHouse/scripts.pory"
	.string "{PLAYER} received {STR_VAR_2}!$"

ReviveFossilNPC_Text_4:
# 45 "data/maps/VermilionCity_FossilHouse/scripts.pory"
	.string "Give it a nickname?$"

ReviveFossilNPC_Text_5:
# 59 "data/maps/VermilionCity_FossilHouse/scripts.pory"
	.string "You made an excellent choice\n"
	.string "selecting the path of Helix… Come\l"
	.string "back if you find any more FOSSILS!$"

ReviveFossilNPC_Text_6:
# 61 "data/maps/VermilionCity_FossilHouse/scripts.pory"
	.string "The DOME FOSSIL… An interesting\n"
	.string "choice. Come back if you find any\l"
	.string "more FOSSILS!$"

ReviveFossilNPC_Text_7:
# 63 "data/maps/VermilionCity_FossilHouse/scripts.pory"
	.string "Come back if you find any more\n"
	.string "FOSSILS!$"

FossilNerdVermilion_Text_0:
# 72 "data/maps/VermilionCity_FossilHouse/scripts.pory"
	.string "I'm glad we moved our research to\n"
	.string "VERMILION CITY. Although I must\l"
	.string "admit, it did take quite a bit of\l"
	.string "work figuring out how to get it all\l"
	.string "working in an entirely new city. Do\l"
	.string "you know how much effort it takes\l"
	.string "to restore a FOSSIL? A lot, as it\l"
	.string "turns out. I'd say it took up our\l"
	.string "whole Sunday!$"

FossilWorker_Text_0:
# 80 "data/maps/VermilionCity_FossilHouse/scripts.pory"
	.string "While you can still restore your\n"
	.string "FOSSIL POKéMON on CINNABAR\l"
	.string "ISLAND, we here in VERMILION CITY\l"
	.string "are able to bring the POKéMON back\l"
	.string "at a much higher level! Now you\l"
	.string "can enjoy POKéMON like KABUTO or\l"
	.string "OMANYTE without needing to play\l"
	.string "catch-up! What's more, we've\l"
	.string "discovered ways to evolve these\l"
	.string "POKéMON at earlier levels. We hope\l"
	.string "you enjoy the results of our\l"
	.string "research!$"

FossilerWorker2_Text_0:
# 88 "data/maps/VermilionCity_FossilHouse/scripts.pory"
	.string "We believe there are ways to acquire\n"
	.string "other fossils around the region.\l"
	.string "Perhaps you can even find the ROOT\l"
	.string "FOSSIL and CLAW FOSSIL somewhere?$"
