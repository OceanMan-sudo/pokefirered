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
	msgbox BattleHouse_Text_AlreadyPaid, MSGBOX_NPC
	end


CeruleanCityBattleHouseClerk::
	lock
	faceplayer
	compare VAR_TEMP_2, 1
	goto_if_eq CeruleanCityBattleHouseClerk_2
	goto_if_set FLAG_GOT_CERULEAN_BATTLE_HOUSE_PRIZE, CeruleanCityBattleHouseClerk_14
CeruleanCityBattleHouseClerk_12:
	goto_if_set FLAG_GOT_CERULEAN_BATTLE_HOUSE_PRIZE, CeruleanCityBattleHouseClerk_4
	checktrainerflag TRAINER_SCHOOL_KID_SHELLY
	goto_if 1, CeruleanCityBattleHouseClerk_8
CeruleanCityBattleHouseClerk_6:
	msgbox CeruleanCityBattleHouseClerk_Text_8
CeruleanCityBattleHouseClerk_1:
	release
	end

CeruleanCityBattleHouseClerk_2:
	msgbox CeruleanCityBattleHouseClerk_Text_0
	goto CeruleanCityBattleHouseClerk_1

CeruleanCityBattleHouseClerk_3:
	msgbox CeruleanCityBattleHouseClerk_Text_1
	checkitemspace ITEM_SITRUS_BERRY, 1
	compare VAR_RESULT, FALSE
	goto_if_eq CeruleanCityBattleHouseClerk_22
	giveitem ITEM_SITRUS_BERRY, 1
	setvar VAR_TEMP_2, 1
	msgbox CeruleanCityBattleHouseClerk_Text_3
	goto CeruleanCityBattleHouseClerk_1

CeruleanCityBattleHouseClerk_4:
	msgbox CeruleanCityBattleHouseClerk_Text_4
	goto CeruleanCityBattleHouseClerk_1

CeruleanCityBattleHouseClerk_5:
	msgbox CeruleanCityBattleHouseClerk_Text_5
	checkitemspace ITEM_EXP_SHARE, 1
	compare VAR_RESULT, FALSE
	goto_if_eq CeruleanCityBattleHouseClerk_25
	giveitem ITEM_EXP_SHARE, 1
	setflag FLAG_GOT_CERULEAN_BATTLE_HOUSE_PRIZE
	setvar VAR_TEMP_2, 1
	msgbox CeruleanCityBattleHouseClerk_Text_7
	goto CeruleanCityBattleHouseClerk_1

CeruleanCityBattleHouseClerk_7:
	checktrainerflag TRAINER_GUITARIST_GALE
	goto_if 1, CeruleanCityBattleHouseClerk_5
	goto CeruleanCityBattleHouseClerk_6

CeruleanCityBattleHouseClerk_8:
	checktrainerflag TRAINER_KINDLER_KEVIN
	goto_if 1, CeruleanCityBattleHouseClerk_7
	goto CeruleanCityBattleHouseClerk_6

CeruleanCityBattleHouseClerk_13:
	checktrainerflag TRAINER_KINDLER_KEVIN
	goto_if 1, CeruleanCityBattleHouseClerk_17
	goto CeruleanCityBattleHouseClerk_12

CeruleanCityBattleHouseClerk_14:
	checktrainerflag TRAINER_SCHOOL_KID_SHELLY
	goto_if 1, CeruleanCityBattleHouseClerk_13
	goto CeruleanCityBattleHouseClerk_12

CeruleanCityBattleHouseClerk_17:
	checktrainerflag TRAINER_GUITARIST_GALE
	goto_if 1, CeruleanCityBattleHouseClerk_3
	goto CeruleanCityBattleHouseClerk_12

CeruleanCityBattleHouseClerk_22:
	msgbox CeruleanCityBattleHouseClerk_Text_2
	release
	end

CeruleanCityBattleHouseClerk_25:
	msgbox CeruleanCityBattleHouseClerk_Text_6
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
	.string "Thank you for battling with us today!\n"
	.string "Come back any time for a rematch\l"
	.string "with our trainers!\p"
	.string "There's a SITRUS BERRY for you each\n"
	.string "time you defeat all three of them!$"

CeruleanCityBattleHouseClerk_Text_1:
	.string "Congratulations! You defeated all\n"
	.string "three trainers again! Please accept\l"
	.string "this SITRUS BERRY as your prize!$"

CeruleanCityBattleHouseClerk_Text_2:
	.string "Oh, your BAG is full! Please make\n"
	.string "some room before you leave, or\l"
	.string "you'll have to defeat everyone\l"
	.string "again for your prize.$"

CeruleanCityBattleHouseClerk_Text_3:
	.string "We hope to see you again soon!$"

CeruleanCityBattleHouseClerk_Text_4:
	.string "Welcome back to the CERULEAN CITY\n"
	.string "BATTLE HOUSE! Our trainers are\l"
	.string "ready for a rematch!\p"
	.string "Defeat all three of them again, and\n"
	.string "I'll have a SITRUS BERRY for you!$"

CeruleanCityBattleHouseClerk_Text_5:
	.string "Congratulations on defeating every\n"
	.string "trainer in the CERULEAN CITY\l"
	.string "BATTLE HOUSE! Please accept this\l"
	.string "EXP. SHARE as a reward for\l"
	.string "completing our challenge!$"

CeruleanCityBattleHouseClerk_Text_6:
	.string "Oh, your BAG is full! Please make\n"
	.string "some room and come back for your\l"
	.string "prize.$"

CeruleanCityBattleHouseClerk_Text_7:
	.string "We do hope you enjoy your prize!\n"
	.string "Come back any time for a rematch\l"
	.string "with our trainers!\p"
	.string "There's a SITRUS BERRY for you each\n"
	.string "time you defeat all three of them!$"

CeruleanCityBattleHouseClerk_Text_8:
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
