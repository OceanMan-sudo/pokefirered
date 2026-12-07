# 1 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"

# 2 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
CeladonCity_DepartmentStore_4F_MapScripts::
# 3 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	.byte 0
# 4 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"

# 5 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
CeladonCity_DepartmentStore_4F_EventScript_Man::
# 6 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	msgbox CeladonCity_DepartmentStore_4F_Text_GettingPokeDollAsPresent, MSGBOX_NPC
# 7 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	end
# 8 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"

# 9 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
CeladonCity_DepartmentStore_4F_EventScript_Youngster::
# 10 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	msgbox CeladonCity_DepartmentStore_4F_Text_CanRunAwayWithPokeDoll, MSGBOX_NPC
# 11 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	end
# 12 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"

# 13 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
CeladonCity_DepartmentStore_4F_EventScript_FloorSign::
# 14 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	msgbox CeladonCity_DepartmentStore_4F_Text_FloorSign, MSGBOX_SIGN
# 15 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	end
# 16 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"

# 17 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
CeladonCity_DepartmentStore_4F_EventScript_Clerk::
# 18 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	goto_if_questlog EventScript_ReleaseEnd
# 19 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	lock
# 20 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	faceplayer
# 21 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	message Text_MayIHelpYou
# 22 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	waitmessage
# 23 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	pokemart CeladonCity_DepartmentStore_4F_Items
# 24 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	msgbox Text_PleaseComeAgain
# 25 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	release
# 26 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	end
# 27 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"

# 28 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	.align 2
# 29 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
CeladonCity_DepartmentStore_4F_Items::
# 30 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	.2byte ITEM_POKE_DOLL
# 31 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	.2byte ITEM_FIRE_STONE
# 32 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	.2byte ITEM_THUNDER_STONE
# 33 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	.2byte ITEM_WATER_STONE
# 34 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	.2byte ITEM_LEAF_STONE
# 35 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	.2byte ITEM_SUN_STONE
# 36 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	.2byte ITEM_MOON_STONE
# 37 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	.2byte ITEM_NONE
# 38 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	release
# 39 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	end

EvolutionSeller::
# 42 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	goto_if_questlog EventScript_ReleaseEnd
# 43 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	lock
# 44 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	faceplayer
# 45 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	goto_if_unset FLAG_BADGE08_GET, EvolutionSeller_2
# 50 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	message EvolutionSeller_Text_1
# 51 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	waitmessage
# 52 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	pokemart EvolutionItems
# 53 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	msgbox EvolutionSeller_Text_2
# 54 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	release
	end

EvolutionSeller_2:
# 46 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	msgbox EvolutionSeller_Text_0
# 47 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	release
	end


# 58 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	
# 59 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
.align 2
# 60 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
EvolutionItems::
# 61 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	.2byte ITEM_KINGS_ROCK
# 62 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	.2byte ITEM_METAL_COAT
# 63 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	.2byte ITEM_DRAGON_SCALE
# 64 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	.2byte ITEM_UP_GRADE
# 65 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	.2byte ITEM_DEEP_SEA_TOOTH
# 66 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	.2byte ITEM_DEEP_SEA_SCALE
# 67 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	.2byte ITEM_NONE
# 68 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	release
# 69 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	end

EvolutionSeller_Text_0:
# 46 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	.string "Sorry! We're out of stock at the\n"
	.string "moment.\p"
	.string "A new shipment of evolution items is\n"
	.string "on its way, so please check back\l"
	.string "later!$"

EvolutionSeller_Text_1:
# 50 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	.string "Welcome! Our evolution items just\n"
	.string "arrived!$"

EvolutionSeller_Text_2:
# 53 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	.string "Come back anytime!$"
