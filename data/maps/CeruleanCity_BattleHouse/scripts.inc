CeruleanCity_BattleHouse_MapScripts::
	.byte 0


CeruleanCityBattleHouseClerk::
# 4 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	lock
# 5 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	faceplayer
# 6 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	goto_if_set FLAG_0x0B4, CeruleanCityBattleHouseClerk_2
# 8 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	checktrainerflag TRAINER_SCHOOL_KID_SHELLY
	goto_if 1, CeruleanCityBattleHouseClerk_6
CeruleanCityBattleHouseClerk_4:
# 14 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	msgbox CeruleanCityBattleHouseClerk_Text_3
CeruleanCityBattleHouseClerk_1:
# 16 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	release
	end

CeruleanCityBattleHouseClerk_2:
# 7 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	msgbox CeruleanCityBattleHouseClerk_Text_0
	goto CeruleanCityBattleHouseClerk_1

CeruleanCityBattleHouseClerk_3:
# 9 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	msgbox CeruleanCityBattleHouseClerk_Text_1
# 10 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	giveitem ITEM_SHELL_BELL, 1
# 11 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	msgbox CeruleanCityBattleHouseClerk_Text_2
# 12 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	setflag FLAG_0x0B4
	goto CeruleanCityBattleHouseClerk_1

CeruleanCityBattleHouseClerk_5:
# 8 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	checktrainerflag TRAINER_GUITARIST_GALE
	goto_if 1, CeruleanCityBattleHouseClerk_3
	goto CeruleanCityBattleHouseClerk_4

CeruleanCityBattleHouseClerk_6:
# 8 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	checktrainerflag TRAINER_KINDLER_KEVIN
	goto_if 1, CeruleanCityBattleHouseClerk_5
	goto CeruleanCityBattleHouseClerk_4


NonTrainer::
# 21 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	lock
# 22 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	faceplayer
# 23 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	msgbox NonTrainer_Text_0
# 24 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	release
	end


NonTrainer2::
# 29 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	lock
# 30 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	faceplayer
# 31 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	msgbox NonTrainer2_Text_0
# 32 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	release
	end


CeruleanCity_BattleHouse_EventScript_Shelly::
# 37 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	trainerbattle_double TRAINER_SCHOOL_KID_SHELLY, ShellyIntro, ShellyDefeat, ShellyNotEnoughMons
# 38 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	msgbox ShellyPostBattle, MSGBOX_AUTOCLOSE
	end


CeruleanCity_BattleHouse_EventScript_Kevin::
# 59 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	trainerbattle_double TRAINER_KINDLER_KEVIN, KevinIntro, KevinDefeat, KevinNotEnoughMons
# 60 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	msgbox KevinPostBattle, MSGBOX_AUTOCLOSE
	end


CeruleanCity_BattleHouse_EventScript_Gale::
# 81 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	trainerbattle_double TRAINER_GUITARIST_GALE, GaleIntro, GaleDefeat, GaleNotEnoughMons
# 82 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	msgbox GalePostBattle, MSGBOX_AUTOCLOSE
	end


CeruleanCityBattleHouseClerk_Text_0:
# 7 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	.string "Congratulations on completing the\n"
	.string "CERULEAN CITY BATTLE HOUSE! We\l"
	.string "hope you enjoy your prize!$"

CeruleanCityBattleHouseClerk_Text_1:
# 9 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	.string "Congratulations on defeating every\n"
	.string "trainer in the CERULEAN CITY\l"
	.string "BATTLE HOUSE! Please accept this\l"
	.string "SHELL BELL as a reward for\l"
	.string "completing our challenge!$"

CeruleanCityBattleHouseClerk_Text_2:
# 11 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	.string "We do hope you enjoy your prize!$"

CeruleanCityBattleHouseClerk_Text_3:
# 14 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	.string "Welcome to the CERULEAN CITY BATTLE\n"
	.string "HOUSE! Defeat all three trainers\l"
	.string "and win a fabulous prize! Do you\l"
	.string "have what it takes?$"

NonTrainer_Text_0:
# 23 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	.string "I like to hang out in the BATTLE\n"
	.string "HOUSE and watch trainers duke it out!$"

NonTrainer2_Text_0:
# 31 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	.string "There are new BATTLE HOUSE\n"
	.string "facilities spread across KANTO that\l"
	.string "offer really powerful items as\l"
	.string "prizes. The prize at this facility\l"
	.string "is the SHELL BELL, which heals a\l"
	.string "POKéMON a little every time it\l"
	.string "damages an opponent. Pretty\l"
	.string "convenient!$"

ShellyIntro::
# 42 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	.string "Did you know double battles are\n"
	.string "twice the fun? Two POKéMON at\l"
	.string "once! Let's try one!$"

ShellyDefeat::
# 46 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	.string "Twice the fun, and twice the losing…$"

ShellyPostBattle::
# 50 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	.string "In a double battle, you have to\n"
	.string "think about both of your POKéMON\l"
	.string "at once. That's what makes it so fun!$"

ShellyNotEnoughMons::
# 54 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	.string "Oh, you only have one POKéMON that\n"
	.string "can battle? Come back with two for\l"
	.string "a double battle!$"

KevinIntro::
# 64 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	.string "The BATTLE HOUSE is the hottest spot\n"
	.string "in CERULEAN! Let's turn up the heat!$"

KevinDefeat::
# 68 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	.string "Ow, ow, ow! I got burned!$"

KevinPostBattle::
# 72 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	.string "Win or lose, nothing beats a day at\n"
	.string "the BATTLE HOUSE. I'll be back\l"
	.string "tomorrow!$"

KevinNotEnoughMons::
# 76 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	.string "A double battle needs two POKéMON\n"
	.string "ready to fight. Come back when you\l"
	.string "have them!$"

GaleIntro::
# 86 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	.string "Let's make some noise! Two POKéMON,\n"
	.string "one double-time duet!$"

GaleDefeat::
# 90 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	.string "Guess I hit a sour note…$"

GalePostBattle::
# 94 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	.string "I hear SAFFRON CITY has a BATTLE\n"
	.string "HOUSE too. That's where I'm playing\l"
	.string "my next gig!$"

GaleNotEnoughMons::
# 98 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	.string "You'll need two POKéMON to jam with\n"
	.string "me in a double battle!$"
