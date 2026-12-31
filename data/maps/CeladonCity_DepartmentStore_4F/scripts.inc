# 1 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"

# 2 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
CeladonCity_DepartmentStore_4F_MapScripts::
# 3 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, CeladonCity_DepartmentStore_4F_OnTransition
# 4 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	.byte 0
# 5 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"

# 6 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
CeladonCity_DepartmentStore_4F_OnTransition::
# 7 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	call GymChallenge_EventScript_TryShowSabrina @ data/scripts/gym_challenge.pory
# 8 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	end
# 9 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"

# 10 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
CeladonCity_DepartmentStore_4F_EventScript_Man::
# 11 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	msgbox CeladonCity_DepartmentStore_4F_Text_GettingPokeDollAsPresent, MSGBOX_NPC
# 12 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	end
# 13 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"

# 14 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
CeladonCity_DepartmentStore_4F_EventScript_Youngster::
# 15 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	msgbox CeladonCity_DepartmentStore_4F_Text_CanRunAwayWithPokeDoll, MSGBOX_NPC
# 16 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	end
# 17 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"

# 18 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
CeladonCity_DepartmentStore_4F_EventScript_FloorSign::
# 19 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	msgbox CeladonCity_DepartmentStore_4F_Text_FloorSign, MSGBOX_SIGN
# 20 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	end
# 21 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"

# 22 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
CeladonCity_DepartmentStore_4F_EventScript_Clerk::
# 23 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	goto_if_questlog EventScript_ReleaseEnd
# 24 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	lock
# 25 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	faceplayer
# 26 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	message Text_MayIHelpYou
# 27 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	waitmessage
# 28 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	pokemart CeladonCity_DepartmentStore_4F_Items
# 29 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	msgbox Text_PleaseComeAgain
# 30 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	release
# 31 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	end
# 32 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"

# 33 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	.align 2
# 34 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
CeladonCity_DepartmentStore_4F_Items::
# 35 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	.2byte ITEM_POKE_DOLL
# 36 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	.2byte ITEM_FIRE_STONE
# 37 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	.2byte ITEM_THUNDER_STONE
# 38 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	.2byte ITEM_WATER_STONE
# 39 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	.2byte ITEM_LEAF_STONE
# 40 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	.2byte ITEM_SUN_STONE
# 41 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	.2byte ITEM_MOON_STONE
# 42 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	.2byte ITEM_NONE
# 43 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	release
# 44 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	end

EvolutionSeller::
# 47 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	goto_if_questlog EventScript_ReleaseEnd
# 48 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	lock
# 49 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	faceplayer
# 50 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	goto_if_unset FLAG_BADGE08_GET, EvolutionSeller_2
# 55 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	message EvolutionSeller_Text_1
# 56 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	waitmessage
# 57 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	pokemart EvolutionItems
# 58 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	msgbox EvolutionSeller_Text_2
# 59 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	release
	end

EvolutionSeller_2:
# 51 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	msgbox EvolutionSeller_Text_0
# 52 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	release
	end


# 63 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	
# 64 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
.align 2
# 65 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
EvolutionItems::
# 66 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	.2byte ITEM_KINGS_ROCK
# 67 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	.2byte ITEM_METAL_COAT
# 68 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	.2byte ITEM_DRAGON_SCALE
# 69 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	.2byte ITEM_UP_GRADE
# 70 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	.2byte ITEM_DEEP_SEA_TOOTH
# 71 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	.2byte ITEM_DEEP_SEA_SCALE
# 72 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	.2byte ITEM_NONE
# 73 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	release
# 74 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	end

EvolutionSeller_Text_0:
# 51 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	.string "Sorry! We're out of stock at the\n"
	.string "moment.\p"
	.string "A new shipment of evolution items is\n"
	.string "on its way, so please check back\l"
	.string "later!$"

EvolutionSeller_Text_1:
# 55 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	.string "Welcome! Our evolution items just\n"
	.string "arrived!$"

EvolutionSeller_Text_2:
# 58 "data/maps/CeladonCity_DepartmentStore_4F/scripts.pory"
	.string "Come back anytime!$"
