CeladonCity_BerryHouse_MapScripts::
	.byte 0


CeladonBerrySister::
# 4 "data/maps/CeladonCity_BerryHouse/scripts.pory"
	lock
# 5 "data/maps/CeladonCity_BerryHouse/scripts.pory"
	faceplayer
# 6 "data/maps/CeladonCity_BerryHouse/scripts.pory"
	msgbox CeladonBerrySister_Text_0
# 7 "data/maps/CeladonCity_BerryHouse/scripts.pory"
	waitmessage
# 8 "data/maps/CeladonCity_BerryHouse/scripts.pory"
	pokemart CeladonBerryHouse_Mart
# 9 "data/maps/CeladonCity_BerryHouse/scripts.pory"
	msgbox CeladonBerrySister_Text_1
# 10 "data/maps/CeladonCity_BerryHouse/scripts.pory"
	release
	end


BerryCustomer::
# 15 "data/maps/CeladonCity_BerryHouse/scripts.pory"
	lock
# 16 "data/maps/CeladonCity_BerryHouse/scripts.pory"
	faceplayer
# 17 "data/maps/CeladonCity_BerryHouse/scripts.pory"
	msgbox BerryCustomer_Text_0
# 18 "data/maps/CeladonCity_BerryHouse/scripts.pory"
	release
	end


PinchBerryFan::
# 23 "data/maps/CeladonCity_BerryHouse/scripts.pory"
	lock
# 24 "data/maps/CeladonCity_BerryHouse/scripts.pory"
	faceplayer
# 25 "data/maps/CeladonCity_BerryHouse/scripts.pory"
	msgbox PinchBerryFan_Text_0
# 26 "data/maps/CeladonCity_BerryHouse/scripts.pory"
	release
	end


ErikaFan::
# 31 "data/maps/CeladonCity_BerryHouse/scripts.pory"
	lock
# 32 "data/maps/CeladonCity_BerryHouse/scripts.pory"
	faceplayer
# 33 "data/maps/CeladonCity_BerryHouse/scripts.pory"
	msgbox ErikaFan_Text_0
# 34 "data/maps/CeladonCity_BerryHouse/scripts.pory"
	release
	end


# 38 "data/maps/CeladonCity_BerryHouse/scripts.pory"

# 39 "data/maps/CeladonCity_BerryHouse/scripts.pory"
.align 2
# 40 "data/maps/CeladonCity_BerryHouse/scripts.pory"
CeladonBerryHouse_Mart::
# 41 "data/maps/CeladonCity_BerryHouse/scripts.pory"
    .2byte ITEM_SITRUS_BERRY
# 42 "data/maps/CeladonCity_BerryHouse/scripts.pory"
    .2byte ITEM_LUM_BERRY
# 43 "data/maps/CeladonCity_BerryHouse/scripts.pory"
    .2byte ITEM_LEPPA_BERRY
# 44 "data/maps/CeladonCity_BerryHouse/scripts.pory"
    .2byte ITEM_LIECHI_BERRY
# 45 "data/maps/CeladonCity_BerryHouse/scripts.pory"
    .2byte ITEM_GANLON_BERRY
# 46 "data/maps/CeladonCity_BerryHouse/scripts.pory"
    .2byte ITEM_SALAC_BERRY
# 47 "data/maps/CeladonCity_BerryHouse/scripts.pory"
    .2byte ITEM_PETAYA_BERRY
# 48 "data/maps/CeladonCity_BerryHouse/scripts.pory"
    .2byte ITEM_APICOT_BERRY
# 49 "data/maps/CeladonCity_BerryHouse/scripts.pory"
    .2byte ITEM_LANSAT_BERRY
# 50 "data/maps/CeladonCity_BerryHouse/scripts.pory"
    .2byte ITEM_STARF_BERRY
# 51 "data/maps/CeladonCity_BerryHouse/scripts.pory"
    .2byte ITEM_NONE
# 52 "data/maps/CeladonCity_BerryHouse/scripts.pory"
    release
# 53 "data/maps/CeladonCity_BerryHouse/scripts.pory"
    end

CeladonBerryHouse_Jumpluff::
# 58 "data/maps/CeladonCity_BerryHouse/scripts.pory"
	lock
# 59 "data/maps/CeladonCity_BerryHouse/scripts.pory"
	faceplayer
# 60 "data/maps/CeladonCity_BerryHouse/scripts.pory"
	playmoncry SPECIES_JUMPLUFF, CRY_MODE_NORMAL
# 61 "data/maps/CeladonCity_BerryHouse/scripts.pory"
	msgbox CeladonBerryHouse_Jumpluff_Text_0
# 62 "data/maps/CeladonCity_BerryHouse/scripts.pory"
	waitmoncry
# 63 "data/maps/CeladonCity_BerryHouse/scripts.pory"
	closemessage
# 64 "data/maps/CeladonCity_BerryHouse/scripts.pory"
	applymovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
# 65 "data/maps/CeladonCity_BerryHouse/scripts.pory"
	waitmovement 0
# 66 "data/maps/CeladonCity_BerryHouse/scripts.pory"
	release
	end


CeladonBerrySister_Text_0:
# 6 "data/maps/CeladonCity_BerryHouse/scripts.pory"
	.string "Welcome to the CELADON CITY BERRY\n"
	.string "HOUSE! How can I assist you?$"

CeladonBerrySister_Text_1:
# 9 "data/maps/CeladonCity_BerryHouse/scripts.pory"
	.string "Please come again!$"

BerryCustomer_Text_0:
# 17 "data/maps/CeladonCity_BerryHouse/scripts.pory"
	.string "The prices are higher when compared\n"
	.string "to other regions but that's because\l"
	.string "KANTO doesn't naturally grow these\l"
	.string "types of BERRIES. We just didn't\l"
	.string "have that sort of agricultural\l"
	.string "know-how back in 1996 I guess.$"

PinchBerryFan_Text_0:
# 25 "data/maps/CeladonCity_BerryHouse/scripts.pory"
	.string "They sell stat-boosting BERRIES like\n"
	.string "the GANLON BERRY and SALAC BERRY.\l"
	.string "These will help you in a pinch.\p"
	.string "However, they're tricky to grow and\n"
	.string "come at a premium price tag…$"

ErikaFan_Text_0:
# 33 "data/maps/CeladonCity_BerryHouse/scripts.pory"
	.string "The GYM LEADER ERIKA does a lot to\n"
	.string "promote the new BERRY HOUSES\l"
	.string "located across KANTO. You can\l"
	.string "count on her POKéMON holding some\l"
	.string "of the BERRIES they sell at this\l"
	.string "store.$"

CeladonBerryHouse_Jumpluff_Text_0:
# 61 "data/maps/CeladonCity_BerryHouse/scripts.pory"
	.string "JUMPLUFF: Jump-luff!$"
