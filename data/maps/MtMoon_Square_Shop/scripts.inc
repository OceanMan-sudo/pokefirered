MtMoon_Square_Shop_MapScripts::
	.byte 0


MtMoon_Square_Shop_EventScript_Clerk::
# 5 "data/maps/MtMoon_Square_Shop/scripts.pory"
	lock
# 6 "data/maps/MtMoon_Square_Shop/scripts.pory"
	faceplayer
# 7 "data/maps/MtMoon_Square_Shop/scripts.pory"
	message Text_MayIHelpYou
# 8 "data/maps/MtMoon_Square_Shop/scripts.pory"
	waitmessage
# 9 "data/maps/MtMoon_Square_Shop/scripts.pory"
	pokemart MtMoon_Square_Shop_Items
# 10 "data/maps/MtMoon_Square_Shop/scripts.pory"
	msgbox Text_PleaseComeAgain
# 11 "data/maps/MtMoon_Square_Shop/scripts.pory"
	release
	end


	.align 2
# 15 "data/maps/MtMoon_Square_Shop/scripts.pory"
MtMoon_Square_Shop_Items:
# 16 "data/maps/MtMoon_Square_Shop/scripts.pory"
	.2byte ITEM_MOON_STONE
# 17 "data/maps/MtMoon_Square_Shop/scripts.pory"
	.2byte ITEM_POKE_DOLL
# 18 "data/maps/MtMoon_Square_Shop/scripts.pory"
	.2byte ITEM_FRESH_WATER
# 19 "data/maps/MtMoon_Square_Shop/scripts.pory"
	.2byte ITEM_SODA_POP
# 20 "data/maps/MtMoon_Square_Shop/scripts.pory"
	.2byte ITEM_LEMONADE
# 21 "data/maps/MtMoon_Square_Shop/scripts.pory"
	.2byte ITEM_REPEL
	.2byte ITEM_NONE

MtMoon_Square_Shop_EventScript_Woman::
# 25 "data/maps/MtMoon_Square_Shop/scripts.pory"
	lock
# 26 "data/maps/MtMoon_Square_Shop/scripts.pory"
	faceplayer
# 27 "data/maps/MtMoon_Square_Shop/scripts.pory"
	specialvar VAR_RESULT, IsNightForEvents
# 28 "data/maps/MtMoon_Square_Shop/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq MtMoon_Square_Shop_EventScript_Woman_2
# 31 "data/maps/MtMoon_Square_Shop/scripts.pory"
	msgbox MtMoon_Square_Shop_EventScript_Woman_Text_1
MtMoon_Square_Shop_EventScript_Woman_1:
# 33 "data/maps/MtMoon_Square_Shop/scripts.pory"
	release
	end

MtMoon_Square_Shop_EventScript_Woman_2:
# 29 "data/maps/MtMoon_Square_Shop/scripts.pory"
	msgbox MtMoon_Square_Shop_EventScript_Woman_Text_0
	goto MtMoon_Square_Shop_EventScript_Woman_1


MtMoon_Square_Shop_EventScript_Shelves::
# 38 "data/maps/MtMoon_Square_Shop/scripts.pory"
	msgbox MtMoon_Square_Shop_EventScript_Shelves_Text_0, MSGBOX_SIGN
	end


MtMoon_Square_Shop_EventScript_Woman_Text_0:
# 29 "data/maps/MtMoon_Square_Shop/scripts.pory"
	.string "Shh! It's dark out.\p"
	.string "Go and have a peek at the pond.\n"
	.string "You might not be the only one\l"
	.string "there.$"

MtMoon_Square_Shop_EventScript_Woman_Text_1:
# 31 "data/maps/MtMoon_Square_Shop/scripts.pory"
	.string "It's pretty here, isn't it?\p"
	.string "But you should see it after dark.\n"
	.string "That's when the CLEFAIRY come out\l"
	.string "to play!$"

MtMoon_Square_Shop_EventScript_Shelves_Text_0:
# 38 "data/maps/MtMoon_Square_Shop/scripts.pory"
	.string "The shelves are full of CLEFAIRY\n"
	.string "souvenirs!$"
