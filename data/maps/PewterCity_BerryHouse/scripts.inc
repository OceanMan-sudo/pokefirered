PewterCity_BerryHouse_MapScripts::
	.byte 0


StockingUp::
# 3 "data/maps/PewterCity_BerryHouse/scripts.pory"
	lock
# 4 "data/maps/PewterCity_BerryHouse/scripts.pory"
	faceplayer
# 5 "data/maps/PewterCity_BerryHouse/scripts.pory"
	msgbox StockingUp_Text_0
# 6 "data/maps/PewterCity_BerryHouse/scripts.pory"
	release
	end


PewterKantoBerries::
# 11 "data/maps/PewterCity_BerryHouse/scripts.pory"
	lock
# 12 "data/maps/PewterCity_BerryHouse/scripts.pory"
	faceplayer
# 13 "data/maps/PewterCity_BerryHouse/scripts.pory"
	msgbox PewterKantoBerries_Text_0
# 14 "data/maps/PewterCity_BerryHouse/scripts.pory"
	release
	end


PewterBerrySister::
# 19 "data/maps/PewterCity_BerryHouse/scripts.pory"
	lock
# 20 "data/maps/PewterCity_BerryHouse/scripts.pory"
	faceplayer
# 21 "data/maps/PewterCity_BerryHouse/scripts.pory"
	msgbox PewterBerrySister_Text_0
# 22 "data/maps/PewterCity_BerryHouse/scripts.pory"
	waitmessage
# 23 "data/maps/PewterCity_BerryHouse/scripts.pory"
	pokemart PewterBerryHouse_Mart
# 24 "data/maps/PewterCity_BerryHouse/scripts.pory"
	msgbox PewterBerrySister_Text_1
# 25 "data/maps/PewterCity_BerryHouse/scripts.pory"
	release
	end


# 29 "data/maps/PewterCity_BerryHouse/scripts.pory"

# 30 "data/maps/PewterCity_BerryHouse/scripts.pory"
.align 2
# 31 "data/maps/PewterCity_BerryHouse/scripts.pory"
PewterBerryHouse_Mart::
# 32 "data/maps/PewterCity_BerryHouse/scripts.pory"
    .2byte ITEM_CHERI_BERRY
# 33 "data/maps/PewterCity_BerryHouse/scripts.pory"
    .2byte ITEM_CHESTO_BERRY
# 34 "data/maps/PewterCity_BerryHouse/scripts.pory"
    .2byte ITEM_PECHA_BERRY
# 35 "data/maps/PewterCity_BerryHouse/scripts.pory"
    .2byte ITEM_RAWST_BERRY
# 36 "data/maps/PewterCity_BerryHouse/scripts.pory"
    .2byte ITEM_ASPEAR_BERRY
# 37 "data/maps/PewterCity_BerryHouse/scripts.pory"
    .2byte ITEM_LEPPA_BERRY
# 38 "data/maps/PewterCity_BerryHouse/scripts.pory"
    .2byte ITEM_ORAN_BERRY
# 39 "data/maps/PewterCity_BerryHouse/scripts.pory"
    .2byte ITEM_PERSIM_BERRY
# 40 "data/maps/PewterCity_BerryHouse/scripts.pory"
    .2byte ITEM_NONE

PewterBerryHouse_Hoppip::
# 45 "data/maps/PewterCity_BerryHouse/scripts.pory"
	lock
# 46 "data/maps/PewterCity_BerryHouse/scripts.pory"
	faceplayer
# 47 "data/maps/PewterCity_BerryHouse/scripts.pory"
	playmoncry SPECIES_HOPPIP, CRY_MODE_NORMAL
# 48 "data/maps/PewterCity_BerryHouse/scripts.pory"
	msgbox PewterBerryHouse_Hoppip_Text_0
# 49 "data/maps/PewterCity_BerryHouse/scripts.pory"
	waitmoncry
# 50 "data/maps/PewterCity_BerryHouse/scripts.pory"
	closemessage
# 51 "data/maps/PewterCity_BerryHouse/scripts.pory"
	applymovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
# 52 "data/maps/PewterCity_BerryHouse/scripts.pory"
	waitmovement 0
# 53 "data/maps/PewterCity_BerryHouse/scripts.pory"
	release
	end


StockingUp_Text_0:
# 5 "data/maps/PewterCity_BerryHouse/scripts.pory"
	.string "I'm stocking up on PECHA and PERSIM\n"
	.string "BERRIES before my hike through MT.\l"
	.string "MOON. I don't want to be poisoned\l"
	.string "or confused by the wild ZUBAT!$"

PewterKantoBerries_Text_0:
# 13 "data/maps/PewterCity_BerryHouse/scripts.pory"
	.string "BERRIES don't grow as well in KANTO\n"
	.string "as they do in other regions.\l"
	.string "Luckily the BERRY SISTERS have\l"
	.string "opened up shop in a few areas to\l"
	.string "sell all sorts of BERRIES.$"

PewterBerrySister_Text_0:
# 21 "data/maps/PewterCity_BerryHouse/scripts.pory"
	.string "Welcome to the PEWTER CITY BERRY\n"
	.string "HOUSE! How can I assist you?$"

PewterBerrySister_Text_1:
# 24 "data/maps/PewterCity_BerryHouse/scripts.pory"
	.string "Please come again!$"

PewterBerryHouse_Hoppip_Text_0:
# 48 "data/maps/PewterCity_BerryHouse/scripts.pory"
	.string "HOPPIP: Hoppip!$"
