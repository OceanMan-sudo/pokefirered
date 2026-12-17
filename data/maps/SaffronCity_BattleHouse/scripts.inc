SaffronCity_BattleHouse_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SaffronCity_BattleHouse_MapScripts_MAP_SCRIPT_ON_TRANSITION
	.byte 0

SaffronCity_BattleHouse_MapScripts_MAP_SCRIPT_ON_TRANSITION:
	goto_if_set FLAG_GOT_SAFFRON_BATTLE_HOUSE_PRIZE, SaffronCity_BattleHouse_MapScripts_MAP_SCRIPT_ON_TRANSITION_1
	return

SaffronCity_BattleHouse_MapScripts_MAP_SCRIPT_ON_TRANSITION_1:
	cleartrainerflag TRAINER_COOLTRAINER_AARON
	cleartrainerflag TRAINER_COOLTRAINER_LINDSAY
	cleartrainerflag TRAINER_NINJA_BOY_MIKEY
	cleartrainerflag TRAINER_VETERAN_THOMAS
	return


SaffronCity_BattleHouse_EventScript_EntranceTrigger::
	lockall
	textcolor NPC_TEXT_COLOR_FEMALE
	applymovement OBJ_EVENT_ID_PLAYER, BattleHouse_Movement_FaceCashier
	waitmovement 0
	msgbox SaffronCity_BattleHouse_Text_Welcome
	goto BattleHouse_EventScript_AskFeeAtTrigger
	return


SaffronCity_BattleHouse_EventScript_Cashier::
	msgbox BattleHouse_Text_AlreadyPaid, MSGBOX_NPC
	end


SaffronCityBattleHouseClerk::
	lock
	faceplayer
	compare VAR_TEMP_2, 1
	goto_if_eq SaffronCityBattleHouseClerk_2
	goto_if_set FLAG_GOT_SAFFRON_BATTLE_HOUSE_PRIZE, SaffronCityBattleHouseClerk_16
SaffronCityBattleHouseClerk_14:
	goto_if_set FLAG_GOT_SAFFRON_BATTLE_HOUSE_PRIZE, SaffronCityBattleHouseClerk_4
	checktrainerflag TRAINER_COOLTRAINER_AARON
	goto_if 1, SaffronCityBattleHouseClerk_8
SaffronCityBattleHouseClerk_6:
	msgbox SaffronCityBattleHouseClerk_Text_8
SaffronCityBattleHouseClerk_1:
	release
	end

SaffronCityBattleHouseClerk_2:
	msgbox SaffronCityBattleHouseClerk_Text_0
	goto SaffronCityBattleHouseClerk_1

SaffronCityBattleHouseClerk_3:
	msgbox SaffronCityBattleHouseClerk_Text_1
	checkitemspace ITEM_FRESH_WATER, 1
	compare VAR_RESULT, FALSE
	goto_if_eq SaffronCityBattleHouseClerk_26
	giveitem ITEM_FRESH_WATER, 1
	setvar VAR_TEMP_2, 1
	msgbox SaffronCityBattleHouseClerk_Text_3
	goto SaffronCityBattleHouseClerk_1

SaffronCityBattleHouseClerk_4:
	msgbox SaffronCityBattleHouseClerk_Text_4
	goto SaffronCityBattleHouseClerk_1

SaffronCityBattleHouseClerk_5:
	msgbox SaffronCityBattleHouseClerk_Text_5
	checkitemspace ITEM_BRIGHT_POWDER, 1
	compare VAR_RESULT, FALSE
	goto_if_eq SaffronCityBattleHouseClerk_29
	giveitem ITEM_BRIGHT_POWDER, 1
	setflag FLAG_GOT_SAFFRON_BATTLE_HOUSE_PRIZE
	setvar VAR_TEMP_2, 1
	msgbox SaffronCityBattleHouseClerk_Text_7
	goto SaffronCityBattleHouseClerk_1

SaffronCityBattleHouseClerk_7:
	checktrainerflag TRAINER_NINJA_BOY_MIKEY
	goto_if 1, SaffronCityBattleHouseClerk_11
	goto SaffronCityBattleHouseClerk_6

SaffronCityBattleHouseClerk_8:
	checktrainerflag TRAINER_COOLTRAINER_LINDSAY
	goto_if 1, SaffronCityBattleHouseClerk_7
	goto SaffronCityBattleHouseClerk_6

SaffronCityBattleHouseClerk_11:
	checktrainerflag TRAINER_VETERAN_THOMAS
	goto_if 1, SaffronCityBattleHouseClerk_5
	goto SaffronCityBattleHouseClerk_6

SaffronCityBattleHouseClerk_15:
	checktrainerflag TRAINER_COOLTRAINER_LINDSAY
	goto_if 1, SaffronCityBattleHouseClerk_20
	goto SaffronCityBattleHouseClerk_14

SaffronCityBattleHouseClerk_16:
	checktrainerflag TRAINER_COOLTRAINER_AARON
	goto_if 1, SaffronCityBattleHouseClerk_15
	goto SaffronCityBattleHouseClerk_14

SaffronCityBattleHouseClerk_19:
	checktrainerflag TRAINER_VETERAN_THOMAS
	goto_if 1, SaffronCityBattleHouseClerk_3
	goto SaffronCityBattleHouseClerk_14

SaffronCityBattleHouseClerk_20:
	checktrainerflag TRAINER_NINJA_BOY_MIKEY
	goto_if 1, SaffronCityBattleHouseClerk_19
	goto SaffronCityBattleHouseClerk_14

SaffronCityBattleHouseClerk_26:
	msgbox SaffronCityBattleHouseClerk_Text_2
	release
	end

SaffronCityBattleHouseClerk_29:
	msgbox SaffronCityBattleHouseClerk_Text_6
	release
	end


SaffronCity_BattleHouse_EventScript_Aaron::
	trainerbattle_double TRAINER_COOLTRAINER_AARON, SaffronCity_BattleHouse_Text_AaronIntro, SaffronCity_BattleHouse_Text_AaronDefeat, SaffronCity_BattleHouse_Text_AaronNotEnoughMons
	msgbox SaffronCity_BattleHouse_Text_AaronPostBattle, MSGBOX_AUTOCLOSE
	end


SaffronCity_BattleHouse_EventScript_Lindsay::
	trainerbattle_double TRAINER_COOLTRAINER_LINDSAY, SaffronCity_BattleHouse_Text_LindsayIntro, SaffronCity_BattleHouse_Text_LindsayDefeat, SaffronCity_BattleHouse_Text_LindsayNotEnoughMons
	msgbox SaffronCity_BattleHouse_Text_LindsayPostBattle, MSGBOX_AUTOCLOSE
	end


SaffronCity_BattleHouse_EventScript_Mikey::
	trainerbattle_double TRAINER_NINJA_BOY_MIKEY, SaffronCity_BattleHouse_Text_MikeyIntro, SaffronCity_BattleHouse_Text_MikeyDefeat, SaffronCity_BattleHouse_Text_MikeyNotEnoughMons
	msgbox SaffronCity_BattleHouse_Text_MikeyPostBattle, MSGBOX_AUTOCLOSE
	end


SaffronCity_BattleHouse_EventScript_Thomas::
	trainerbattle_double TRAINER_VETERAN_THOMAS, SaffronCity_BattleHouse_Text_ThomasIntro, SaffronCity_BattleHouse_Text_ThomasDefeat, SaffronCity_BattleHouse_Text_ThomasNotEnoughMons
	msgbox SaffronCity_BattleHouse_Text_ThomasPostBattle, MSGBOX_AUTOCLOSE
	end


SaffronCityBattleHouseClerk_Text_0:
	.string "Thank you for battling with us today!\n"
	.string "Come back any time for a rematch\l"
	.string "with our trainers!\p"
	.string "There's a FRESH WATER for you each\n"
	.string "time you defeat all four of them!$"

SaffronCityBattleHouseClerk_Text_1:
	.string "Congratulations! You defeated all\n"
	.string "four trainers again! Please accept\l"
	.string "this FRESH WATER as your prize!$"

SaffronCityBattleHouseClerk_Text_2:
	.string "Oh, your BAG is full! Please make\n"
	.string "some room before you leave, or\l"
	.string "you'll have to defeat everyone\l"
	.string "again for your prize.$"

SaffronCityBattleHouseClerk_Text_3:
	.string "We hope to see you again soon!$"

SaffronCityBattleHouseClerk_Text_4:
	.string "Welcome back to the SAFFRON CITY\n"
	.string "BATTLE HOUSE! Our trainers are\l"
	.string "ready for a rematch!\p"
	.string "Defeat all four of them again, and\n"
	.string "I'll have a FRESH WATER for you!$"

SaffronCityBattleHouseClerk_Text_5:
	.string "Congratulations on defeating every\n"
	.string "trainer in the SAFFRON CITY BATTLE\l"
	.string "HOUSE! Please accept this BRIGHT\l"
	.string "POWDER as a reward for completing\l"
	.string "our challenge!$"

SaffronCityBattleHouseClerk_Text_6:
	.string "Oh, your BAG is full! Please make\n"
	.string "some room and come back for your\l"
	.string "prize.$"

SaffronCityBattleHouseClerk_Text_7:
	.string "We do hope you enjoy your prize!\n"
	.string "Come back any time for a rematch\l"
	.string "with our trainers!\p"
	.string "There's a FRESH WATER for you each\n"
	.string "time you defeat all four of them!$"

SaffronCityBattleHouseClerk_Text_8:
	.string "This is the prize counter! Defeat all\n"
	.string "four trainers on the court, then\l"
	.string "come and see me for a fabulous\l"
	.string "prize!$"

SaffronCity_BattleHouse_Text_Welcome::
	.string "Welcome to the SAFFRON CITY BATTLE\n"
	.string "HOUSE! Defeat all four trainers and\l"
	.string "win a fabulous prize!\p"
	.string "Every battle here is a double\n"
	.string "battle, so you will need at least\l"
	.string "two POKéMON. Fair warning: the\l"
	.string "trainers in here are tough!$"

SaffronCity_BattleHouse_Text_AaronIntro::
	.string "Have you heard of the BATTLE\n"
	.string "FRONTIER?$"

SaffronCity_BattleHouse_Text_AaronDefeat::
	.string "You're good!$"

SaffronCity_BattleHouse_Text_AaronPostBattle::
	.string "The BATTLE FRONTIER is a huge park\n"
	.string "dedicated to battling. I want to\l"
	.string "visit it someday, but it's very far\l"
	.string "away…$"

SaffronCity_BattleHouse_Text_AaronNotEnoughMons::
	.string "We only do double battles here. Come\n"
	.string "back with two POKéMON that can\l"
	.string "battle!$"

SaffronCity_BattleHouse_Text_LindsayIntro::
	.string "The BATTLE HOUSE facilities let me\n"
	.string "test out my new teams!$"

SaffronCity_BattleHouse_Text_LindsayDefeat::
	.string "What a battle!$"

SaffronCity_BattleHouse_Text_LindsayPostBattle::
	.string "It's important to test out your new\n"
	.string "team compositions before taking part\l"
	.string "in serious battles.$"

SaffronCity_BattleHouse_Text_LindsayNotEnoughMons::
	.string "I'm testing a double battle team. I\n"
	.string "need you to have two POKéMON that\l"
	.string "can battle!$"

SaffronCity_BattleHouse_Text_MikeyIntro::
	.string "I walk the path of the SHINOBI!$"

SaffronCity_BattleHouse_Text_MikeyDefeat::
	.string "Nani!?$"

SaffronCity_BattleHouse_Text_MikeyPostBattle::
	.string "I never give up on my POKéMON.\n"
	.string "That's my ninja way!$"

SaffronCity_BattleHouse_Text_MikeyNotEnoughMons::
	.string "A SHINOBI never fights two against\n"
	.string "one! Come back with two POKéMON\l"
	.string "that can battle!$"

SaffronCity_BattleHouse_Text_ThomasIntro::
	.string "Show me the strength of KANTO!$"

SaffronCity_BattleHouse_Text_ThomasDefeat::
	.string "Powerful, indeed.$"

SaffronCity_BattleHouse_Text_ThomasPostBattle::
	.string "I am visiting from the HOENN region.\n"
	.string "I intend to challenge every BATTLE\l"
	.string "HOUSE in KANTO.$"

SaffronCity_BattleHouse_Text_ThomasNotEnoughMons::
	.string "A double battle calls for two\n"
	.string "POKéMON. Return when you have two\l"
	.string "that can battle.$"
