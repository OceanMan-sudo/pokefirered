CeruleanCity_BattleHouse_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, CeruleanCity_BattleHouse_MapScripts_MAP_SCRIPT_ON_TRANSITION
	.byte 0

CeruleanCity_BattleHouse_MapScripts_MAP_SCRIPT_ON_TRANSITION:
	goto_if_set FLAG_GOT_CERULEAN_BATTLE_HOUSE_PRIZE, CeruleanCity_BattleHouse_MapScripts_MAP_SCRIPT_ON_TRANSITION_1
	return

CeruleanCity_BattleHouse_MapScripts_MAP_SCRIPT_ON_TRANSITION_1:
	cleartrainerflag TRAINER_SCHOOL_KID_SHELLY
	cleartrainerflag TRAINER_KINDLER_KEVIN
	cleartrainerflag TRAINER_GUITARIST_GALE
	return


CeruleanCity_BattleHouse_EventScript_EntranceTrigger::
	lockall
	textcolor NPC_TEXT_COLOR_FEMALE
	applymovement OBJ_EVENT_ID_PLAYER, BattleHouse_Movement_FaceCashier
	waitmovement 0
	msgbox CeruleanCity_BattleHouse_Text_Welcome
	goto BattleHouse_EventScript_AskFeeAtTrigger
	return


CeruleanCity_BattleHouse_EventScript_Cashier::
	lock
	faceplayer
	compare VAR_TEMP_1, 1
	goto_if_eq CeruleanCity_BattleHouse_EventScript_Cashier_2
CeruleanCity_BattleHouse_EventScript_Cashier_1:
	msgbox CeruleanCity_BattleHouse_Text_Welcome
	goto BattleHouse_EventScript_AskFeeAtCounter
	return

CeruleanCity_BattleHouse_EventScript_Cashier_2:
	goto BattleHouse_EventScript_AlreadyPaid
	goto CeruleanCity_BattleHouse_EventScript_Cashier_1


CeruleanCityBattleHouseClerk::
	lock
	faceplayer
	goto_if_set FLAG_GOT_CERULEAN_BATTLE_HOUSE_PRIZE, CeruleanCityBattleHouseClerk_2
	checktrainerflag TRAINER_SCHOOL_KID_SHELLY
	goto_if 1, CeruleanCityBattleHouseClerk_6
CeruleanCityBattleHouseClerk_4:
	msgbox CeruleanCityBattleHouseClerk_Text_4
CeruleanCityBattleHouseClerk_1:
	release
	end

CeruleanCityBattleHouseClerk_2:
	msgbox CeruleanCityBattleHouseClerk_Text_0
	goto CeruleanCityBattleHouseClerk_1

CeruleanCityBattleHouseClerk_3:
	msgbox CeruleanCityBattleHouseClerk_Text_1
	checkitemspace ITEM_EXP_SHARE, 1
	compare VAR_RESULT, FALSE
	goto_if_eq CeruleanCityBattleHouseClerk_12
	giveitem ITEM_EXP_SHARE, 1
	setflag FLAG_GOT_CERULEAN_BATTLE_HOUSE_PRIZE
	msgbox CeruleanCityBattleHouseClerk_Text_3
	goto CeruleanCityBattleHouseClerk_1

CeruleanCityBattleHouseClerk_5:
	checktrainerflag TRAINER_GUITARIST_GALE
	goto_if 1, CeruleanCityBattleHouseClerk_3
	goto CeruleanCityBattleHouseClerk_4

CeruleanCityBattleHouseClerk_6:
	checktrainerflag TRAINER_KINDLER_KEVIN
	goto_if 1, CeruleanCityBattleHouseClerk_5
	goto CeruleanCityBattleHouseClerk_4

CeruleanCityBattleHouseClerk_12:
	msgbox CeruleanCityBattleHouseClerk_Text_2
	release
	end


NonTrainer::
	lock
	faceplayer
	msgbox NonTrainer_Text_0
	release
	end


NonTrainer2::
	lock
	faceplayer
	msgbox NonTrainer2_Text_0
	release
	end


CeruleanCity_BattleHouse_EventScript_NewSetup::
	msgbox CeruleanCity_BattleHouse_EventScript_NewSetup_Text_0, MSGBOX_NPC
	end


CeruleanCity_BattleHouse_EventScript_Shelly::
	trainerbattle_double TRAINER_SCHOOL_KID_SHELLY, ShellyIntro, ShellyDefeat, ShellyNotEnoughMons
	msgbox ShellyPostBattle, MSGBOX_AUTOCLOSE
	end


CeruleanCity_BattleHouse_EventScript_Kevin::
	trainerbattle_double TRAINER_KINDLER_KEVIN, KevinIntro, KevinDefeat, KevinNotEnoughMons
	msgbox KevinPostBattle, MSGBOX_AUTOCLOSE
	end


CeruleanCity_BattleHouse_EventScript_Gale::
	trainerbattle_double TRAINER_GUITARIST_GALE, GaleIntro, GaleDefeat, GaleNotEnoughMons
	msgbox GalePostBattle, MSGBOX_AUTOCLOSE
	end


CeruleanCityBattleHouseClerk_Text_0:
	.string "Congratulations on completing the\n"
	.string "CERULEAN CITY BATTLE HOUSE! We\l"
	.string "hope you enjoy your prize!\p"
	.string "Our trainers would love a rematch.\n"
	.string "They're ready for you every time\l"
	.string "you visit!$"

CeruleanCityBattleHouseClerk_Text_1:
	.string "Congratulations on defeating every\n"
	.string "trainer in the CERULEAN CITY\l"
	.string "BATTLE HOUSE! Please accept this\l"
	.string "EXP. SHARE as a reward for\l"
	.string "completing our challenge!$"

CeruleanCityBattleHouseClerk_Text_2:
	.string "Oh, your BAG is full! Please make\n"
	.string "some room and come back for your\l"
	.string "prize.$"

CeruleanCityBattleHouseClerk_Text_3:
	.string "We do hope you enjoy your prize!\n"
	.string "Come back any time for a rematch\l"
	.string "with our trainers!$"

CeruleanCityBattleHouseClerk_Text_4:
	.string "This is the prize counter! Defeat all\n"
	.string "three trainers on the court, then\l"
	.string "come and see me for a fabulous\l"
	.string "prize!$"

NonTrainer_Text_0:
	.string "I like to hang out in the BATTLE\n"
	.string "HOUSE and watch trainers duke it out!$"

NonTrainer2_Text_0:
	.string "There are new BATTLE HOUSE\n"
	.string "facilities spread across KANTO that\l"
	.string "offer really powerful items as\l"
	.string "prizes. The prize at this facility\l"
	.string "is the EXP. SHARE.\p"
	.string "Give it to a POKéMON to hold, and it\n"
	.string "gets a share of the EXP. points\l"
	.string "from every battle, even if it never\l"
	.string "comes out to fight.\p"
	.string "It's great for training up a weak\n"
	.string "POKéMON!$"

CeruleanCity_BattleHouse_EventScript_NewSetup_Text_0:
	.string "Have you seen the new setup? They\n"
	.string "gutted the old room and painted a\l"
	.string "proper battle court!\p"
	.string "The prize counter is a nice touch\n"
	.string "too. It's ¥100 to get in, but I\l"
	.string "think it's worth every bit!$"

CeruleanCity_BattleHouse_Text_Welcome::
	.string "Welcome to the CERULEAN CITY BATTLE\n"
	.string "HOUSE! Defeat all three trainers\l"
	.string "and win a fabulous prize!\p"
	.string "Every battle here is a double\n"
	.string "battle, so you will need at least\l"
	.string "two POKéMON.$"

ShellyIntro::
	.string "Did you know double battles are\n"
	.string "twice the fun? Two POKéMON at\l"
	.string "once! Let's try one!$"

ShellyDefeat::
	.string "Twice the fun, and twice the losing…$"

ShellyPostBattle::
	.string "In a double battle, you have to\n"
	.string "think about both of your POKéMON\l"
	.string "at once. That's what makes it so fun!$"

ShellyNotEnoughMons::
	.string "Oh, you only have one POKéMON that\n"
	.string "can battle? Come back with two for\l"
	.string "a double battle!$"

KevinIntro::
	.string "The BATTLE HOUSE is the hottest spot\n"
	.string "in CERULEAN! Let's turn up the heat!$"

KevinDefeat::
	.string "Ow, ow, ow! I got burned!$"

KevinPostBattle::
	.string "Win or lose, nothing beats a day at\n"
	.string "the BATTLE HOUSE. I'll be back\l"
	.string "tomorrow!$"

KevinNotEnoughMons::
	.string "A double battle needs two POKéMON\n"
	.string "ready to fight. Come back when you\l"
	.string "have them!$"

GaleIntro::
	.string "Let's make some noise! Two POKéMON,\n"
	.string "one double-time duet!$"

GaleDefeat::
	.string "Guess I hit a sour note…$"

GalePostBattle::
	.string "I hear SAFFRON CITY has a BATTLE\n"
	.string "HOUSE too. That's where I'm playing\l"
	.string "my next gig!$"

GaleNotEnoughMons::
	.string "You'll need two POKéMON to jam with\n"
	.string "me in a double battle!$"
