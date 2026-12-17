SaffronCity_BattleHouse_MapScripts::
# 5 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, SaffronCity_BattleHouse_MapScripts_MAP_SCRIPT_ON_TRANSITION
	.byte 0

SaffronCity_BattleHouse_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 6 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	goto_if_set FLAG_GOT_SAFFRON_BATTLE_HOUSE_PRIZE, SaffronCity_BattleHouse_MapScripts_MAP_SCRIPT_ON_TRANSITION_1
	return

SaffronCity_BattleHouse_MapScripts_MAP_SCRIPT_ON_TRANSITION_1:
# 7 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	cleartrainerflag TRAINER_COOLTRAINER_AARON
# 8 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	cleartrainerflag TRAINER_COOLTRAINER_LINDSAY
# 9 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	cleartrainerflag TRAINER_NINJA_BOY_MIKEY
# 10 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	cleartrainerflag TRAINER_VETERAN_THOMAS
	return


SaffronCity_BattleHouse_EventScript_EntranceTrigger::
# 16 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	lockall
# 17 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 18 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, BattleHouse_Movement_FaceCashier
# 19 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	waitmovement 0
# 20 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	msgbox SaffronCity_BattleHouse_Text_Welcome
# 21 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	goto BattleHouse_EventScript_AskFeeAtTrigger
	return


SaffronCity_BattleHouse_EventScript_Cashier::
# 26 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	msgbox BattleHouse_Text_AlreadyPaid, MSGBOX_NPC
	end


SaffronCityBattleHouseClerk::
# 37 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	lock
# 38 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	faceplayer
# 39 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	compare VAR_TEMP_2, 1
	goto_if_eq SaffronCityBattleHouseClerk_2
# 41 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	goto_if_set FLAG_GOT_SAFFRON_BATTLE_HOUSE_PRIZE, SaffronCityBattleHouseClerk_16
SaffronCityBattleHouseClerk_14:
# 52 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	goto_if_set FLAG_GOT_SAFFRON_BATTLE_HOUSE_PRIZE, SaffronCityBattleHouseClerk_4
# 54 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	checktrainerflag TRAINER_COOLTRAINER_AARON
	goto_if 1, SaffronCityBattleHouseClerk_8
SaffronCityBattleHouseClerk_6:
# 67 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	msgbox SaffronCityBattleHouseClerk_Text_8
SaffronCityBattleHouseClerk_1:
# 69 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	release
	end

SaffronCityBattleHouseClerk_2:
# 40 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	msgbox SaffronCityBattleHouseClerk_Text_0
	goto SaffronCityBattleHouseClerk_1

SaffronCityBattleHouseClerk_3:
# 42 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	msgbox SaffronCityBattleHouseClerk_Text_1
# 43 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	checkitemspace ITEM_FRESH_WATER, 1
# 44 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq SaffronCityBattleHouseClerk_26
# 49 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	giveitem ITEM_FRESH_WATER, 1
# 50 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	setvar VAR_TEMP_2, 1
# 51 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	msgbox SaffronCityBattleHouseClerk_Text_3
	goto SaffronCityBattleHouseClerk_1

SaffronCityBattleHouseClerk_4:
# 53 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	msgbox SaffronCityBattleHouseClerk_Text_4
	goto SaffronCityBattleHouseClerk_1

SaffronCityBattleHouseClerk_5:
# 55 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	msgbox SaffronCityBattleHouseClerk_Text_5
# 56 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	checkitemspace ITEM_BRIGHT_POWDER, 1
# 57 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq SaffronCityBattleHouseClerk_29
# 62 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	giveitem ITEM_BRIGHT_POWDER, 1
# 63 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	setflag FLAG_GOT_SAFFRON_BATTLE_HOUSE_PRIZE
# 64 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	setvar VAR_TEMP_2, 1
# 65 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	msgbox SaffronCityBattleHouseClerk_Text_7
	goto SaffronCityBattleHouseClerk_1

SaffronCityBattleHouseClerk_7:
# 54 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	checktrainerflag TRAINER_NINJA_BOY_MIKEY
	goto_if 1, SaffronCityBattleHouseClerk_11
	goto SaffronCityBattleHouseClerk_6

SaffronCityBattleHouseClerk_8:
# 54 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	checktrainerflag TRAINER_COOLTRAINER_LINDSAY
	goto_if 1, SaffronCityBattleHouseClerk_7
	goto SaffronCityBattleHouseClerk_6

SaffronCityBattleHouseClerk_11:
# 54 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	checktrainerflag TRAINER_VETERAN_THOMAS
	goto_if 1, SaffronCityBattleHouseClerk_5
	goto SaffronCityBattleHouseClerk_6

SaffronCityBattleHouseClerk_15:
# 41 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	checktrainerflag TRAINER_COOLTRAINER_LINDSAY
	goto_if 1, SaffronCityBattleHouseClerk_20
	goto SaffronCityBattleHouseClerk_14

SaffronCityBattleHouseClerk_16:
# 41 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	checktrainerflag TRAINER_COOLTRAINER_AARON
	goto_if 1, SaffronCityBattleHouseClerk_15
	goto SaffronCityBattleHouseClerk_14

SaffronCityBattleHouseClerk_19:
# 41 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	checktrainerflag TRAINER_VETERAN_THOMAS
	goto_if 1, SaffronCityBattleHouseClerk_3
	goto SaffronCityBattleHouseClerk_14

SaffronCityBattleHouseClerk_20:
# 41 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	checktrainerflag TRAINER_NINJA_BOY_MIKEY
	goto_if 1, SaffronCityBattleHouseClerk_19
	goto SaffronCityBattleHouseClerk_14

SaffronCityBattleHouseClerk_26:
# 45 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	msgbox SaffronCityBattleHouseClerk_Text_2
# 46 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	release
	end

SaffronCityBattleHouseClerk_29:
# 58 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	msgbox SaffronCityBattleHouseClerk_Text_6
# 59 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	release
	end


SaffronCity_BattleHouse_EventScript_Lass::
# 74 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	msgbox SaffronCity_BattleHouse_EventScript_Lass_Text_0, MSGBOX_NPC
	end


SaffronCity_BattleHouse_EventScript_Aaron::
# 79 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	trainerbattle_double TRAINER_COOLTRAINER_AARON, SaffronCity_BattleHouse_Text_AaronIntro, SaffronCity_BattleHouse_Text_AaronDefeat, SaffronCity_BattleHouse_Text_AaronNotEnoughMons
# 80 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	msgbox SaffronCity_BattleHouse_Text_AaronPostBattle, MSGBOX_AUTOCLOSE
	end


SaffronCity_BattleHouse_EventScript_Lindsay::
# 101 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	trainerbattle_double TRAINER_COOLTRAINER_LINDSAY, SaffronCity_BattleHouse_Text_LindsayIntro, SaffronCity_BattleHouse_Text_LindsayDefeat, SaffronCity_BattleHouse_Text_LindsayNotEnoughMons
# 102 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	msgbox SaffronCity_BattleHouse_Text_LindsayPostBattle, MSGBOX_AUTOCLOSE
	end


SaffronCity_BattleHouse_EventScript_Mikey::
# 123 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	trainerbattle_double TRAINER_NINJA_BOY_MIKEY, SaffronCity_BattleHouse_Text_MikeyIntro, SaffronCity_BattleHouse_Text_MikeyDefeat, SaffronCity_BattleHouse_Text_MikeyNotEnoughMons
# 124 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	msgbox SaffronCity_BattleHouse_Text_MikeyPostBattle, MSGBOX_AUTOCLOSE
	end


SaffronCity_BattleHouse_EventScript_Thomas::
# 145 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	trainerbattle_double TRAINER_VETERAN_THOMAS, SaffronCity_BattleHouse_Text_ThomasIntro, SaffronCity_BattleHouse_Text_ThomasDefeat, SaffronCity_BattleHouse_Text_ThomasNotEnoughMons
# 146 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	msgbox SaffronCity_BattleHouse_Text_ThomasPostBattle, MSGBOX_AUTOCLOSE
	end


SaffronCityBattleHouseClerk_Text_0:
# 40 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	.string "Thank you for battling with us today!\n"
	.string "Come back any time for a rematch\l"
	.string "with our trainers!\p"
	.string "There's a FRESH WATER for you each\n"
	.string "time you defeat all four of them!$"

SaffronCityBattleHouseClerk_Text_1:
# 42 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	.string "Congratulations! You defeated all\n"
	.string "four trainers again! Please accept\l"
	.string "this FRESH WATER as your prize!$"

SaffronCityBattleHouseClerk_Text_2:
# 45 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	.string "Oh, your BAG is full! Please make\n"
	.string "some room before you leave, or\l"
	.string "you'll have to defeat everyone\l"
	.string "again for your prize.$"

SaffronCityBattleHouseClerk_Text_3:
# 51 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	.string "We hope to see you again soon!$"

SaffronCityBattleHouseClerk_Text_4:
# 53 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	.string "Welcome back to the SAFFRON CITY\n"
	.string "BATTLE HOUSE! Our trainers are\l"
	.string "ready for a rematch!\p"
	.string "Defeat all four of them again, and\n"
	.string "I'll have a FRESH WATER for you!$"

SaffronCityBattleHouseClerk_Text_5:
# 55 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	.string "Congratulations on defeating every\n"
	.string "trainer in the SAFFRON CITY BATTLE\l"
	.string "HOUSE! Please accept this\l"
	.string "BRIGHTPOWDER as a reward for\l"
	.string "completing our challenge!$"

SaffronCityBattleHouseClerk_Text_6:
# 58 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	.string "Oh, your BAG is full! Please make\n"
	.string "some room and come back for your\l"
	.string "prize.$"

SaffronCityBattleHouseClerk_Text_7:
# 65 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	.string "We do hope you enjoy your prize!\n"
	.string "Come back any time for a rematch\l"
	.string "with our trainers!\p"
	.string "There's a FRESH WATER for you each\n"
	.string "time you defeat all four of them!$"

SaffronCityBattleHouseClerk_Text_8:
# 67 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	.string "This is the prize counter! Defeat all\n"
	.string "four trainers on the court, then\l"
	.string "come and see me for a fabulous\l"
	.string "prize!$"

SaffronCity_BattleHouse_EventScript_Lass_Text_0:
# 74 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	.string "The prize at this BATTLE HOUSE is\n"
	.string "BRIGHTPOWDER. It never seems to\l"
	.string "work when your POKéMON holds it,\l"
	.string "but when your opponent's POKéMON\l"
	.string "holds it, suddenly none of your\l"
	.string "attacks land!\p"
	.string "At least, that's how it feels…$"

SaffronCity_BattleHouse_Text_Welcome::
# 30 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	.string "Welcome to the SAFFRON CITY BATTLE\n"
	.string "HOUSE! Defeat all four trainers and\l"
	.string "win a fabulous prize!\p"
	.string "Every battle here is a double\n"
	.string "battle, so you will need at least\l"
	.string "two POKéMON. Fair warning: the\l"
	.string "trainers in here are tough!$"

SaffronCity_BattleHouse_Text_AaronIntro::
# 84 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	.string "Have you heard of the BATTLE\n"
	.string "FRONTIER?$"

SaffronCity_BattleHouse_Text_AaronDefeat::
# 88 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	.string "You're good!$"

SaffronCity_BattleHouse_Text_AaronPostBattle::
# 92 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	.string "The BATTLE FRONTIER is a huge park\n"
	.string "dedicated to battling. I want to\l"
	.string "visit it someday, but it's very far\l"
	.string "away…$"

SaffronCity_BattleHouse_Text_AaronNotEnoughMons::
# 96 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	.string "We only do double battles here. Come\n"
	.string "back with two POKéMON that can\l"
	.string "battle!$"

SaffronCity_BattleHouse_Text_LindsayIntro::
# 106 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	.string "The BATTLE HOUSE facilities let me\n"
	.string "test out my new teams!$"

SaffronCity_BattleHouse_Text_LindsayDefeat::
# 110 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	.string "What a battle!$"

SaffronCity_BattleHouse_Text_LindsayPostBattle::
# 114 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	.string "It's important to test out your new\n"
	.string "team compositions before taking part\l"
	.string "in serious battles.$"

SaffronCity_BattleHouse_Text_LindsayNotEnoughMons::
# 118 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	.string "I'm testing a double battle team. I\n"
	.string "need you to have two POKéMON that\l"
	.string "can battle!$"

SaffronCity_BattleHouse_Text_MikeyIntro::
# 128 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	.string "I walk the path of the SHINOBI!$"

SaffronCity_BattleHouse_Text_MikeyDefeat::
# 132 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	.string "Nani!?$"

SaffronCity_BattleHouse_Text_MikeyPostBattle::
# 136 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	.string "I never give up on my POKéMON.\n"
	.string "That's my ninja way!$"

SaffronCity_BattleHouse_Text_MikeyNotEnoughMons::
# 140 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	.string "A SHINOBI never fights two against\n"
	.string "one! Come back with two POKéMON\l"
	.string "that can battle!$"

SaffronCity_BattleHouse_Text_ThomasIntro::
# 150 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	.string "Show me the strength of KANTO!$"

SaffronCity_BattleHouse_Text_ThomasDefeat::
# 154 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	.string "Powerful, indeed.$"

SaffronCity_BattleHouse_Text_ThomasPostBattle::
# 158 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	.string "I am visiting from the HOENN region.\n"
	.string "I intend to challenge every BATTLE\l"
	.string "HOUSE in KANTO.$"

SaffronCity_BattleHouse_Text_ThomasNotEnoughMons::
# 162 "data/maps/SaffronCity_BattleHouse/scripts.pory"
	.string "A double battle calls for two\n"
	.string "POKéMON. Return when you have two\l"
	.string "that can battle.$"
