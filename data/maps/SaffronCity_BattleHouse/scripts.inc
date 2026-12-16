SaffronCity_BattleHouse_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SaffronCity_BattleHouse_MapScripts_MAP_SCRIPT_ON_TRANSITION
	.byte 0

SaffronCity_BattleHouse_MapScripts_MAP_SCRIPT_ON_TRANSITION:
	goto_if_set FLAG_GOT_SAFFRON_BATTLE_HOUSE_PRIZE, SaffronCity_BattleHouse_MapScripts_MAP_SCRIPT_ON_TRANSITION_1
	return

SaffronCity_BattleHouse_MapScripts_MAP_SCRIPT_ON_TRANSITION_1:
	cleartrainerflag TRAINER_PLAYER_BRENDAN
	cleartrainerflag TRAINER_PLAYER_MAY
	cleartrainerflag TRAINER_COOLTRAINER_DUKE
	cleartrainerflag TRAINER_COOLTRAINER_SYLVIA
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
	lock
	faceplayer
	compare VAR_TEMP_1, 1
	goto_if_eq SaffronCity_BattleHouse_EventScript_Cashier_2
SaffronCity_BattleHouse_EventScript_Cashier_1:
	msgbox SaffronCity_BattleHouse_Text_Welcome
	goto BattleHouse_EventScript_AskFeeAtCounter
	return

SaffronCity_BattleHouse_EventScript_Cashier_2:
	goto BattleHouse_EventScript_AlreadyPaid
	goto SaffronCity_BattleHouse_EventScript_Cashier_1


SaffronCityBattleHouseClerk::
	lock
	faceplayer
	goto_if_set FLAG_GOT_SAFFRON_BATTLE_HOUSE_PRIZE, SaffronCityBattleHouseClerk_2
	checktrainerflag TRAINER_PLAYER_BRENDAN
	goto_if 1, SaffronCityBattleHouseClerk_6
SaffronCityBattleHouseClerk_4:
	msgbox SaffronCityBattleHouseClerk_Text_4
SaffronCityBattleHouseClerk_1:
	release
	end

SaffronCityBattleHouseClerk_2:
	msgbox SaffronCityBattleHouseClerk_Text_0
	goto SaffronCityBattleHouseClerk_1

SaffronCityBattleHouseClerk_3:
	msgbox SaffronCityBattleHouseClerk_Text_1
	checkitemspace ITEM_BRIGHT_POWDER, 1
	compare VAR_RESULT, FALSE
	goto_if_eq SaffronCityBattleHouseClerk_14
	giveitem ITEM_BRIGHT_POWDER, 1
	setflag FLAG_GOT_SAFFRON_BATTLE_HOUSE_PRIZE
	msgbox SaffronCityBattleHouseClerk_Text_3
	goto SaffronCityBattleHouseClerk_1

SaffronCityBattleHouseClerk_5:
	checktrainerflag TRAINER_COOLTRAINER_DUKE
	goto_if 1, SaffronCityBattleHouseClerk_9
	goto SaffronCityBattleHouseClerk_4

SaffronCityBattleHouseClerk_6:
	checktrainerflag TRAINER_PLAYER_MAY
	goto_if 1, SaffronCityBattleHouseClerk_5
	goto SaffronCityBattleHouseClerk_4

SaffronCityBattleHouseClerk_9:
	checktrainerflag TRAINER_COOLTRAINER_SYLVIA
	goto_if 1, SaffronCityBattleHouseClerk_3
	goto SaffronCityBattleHouseClerk_4

SaffronCityBattleHouseClerk_14:
	msgbox SaffronCityBattleHouseClerk_Text_2
	release
	end


SaffronMay::
	lock
	faceplayer
	trainerbattle_single TRAINER_PLAYER_MAY, MayIntro, MayDefeated
	msgbox MayPostBattle, MSGBOX_AUTOCLOSE
	waitmessage
	release
	end


SaffronBrendan::
	lock
	faceplayer
	trainerbattle_single TRAINER_PLAYER_BRENDAN, BrendanIntro, BrendanDefeated
	msgbox BrendanPostBattle, MSGBOX_AUTOCLOSE
	waitmessage
	release
	end


CoolTrainerDuke::
	lock
	faceplayer
	trainerbattle_single TRAINER_COOLTRAINER_DUKE, DukeIntro, DukeDefeated
	msgbox DukePostBattle, MSGBOX_AUTOCLOSE
	waitmessage
	release
	end


CoolTrainerSylvia::
	lock
	faceplayer
	trainerbattle_single TRAINER_COOLTRAINER_SYLVIA, SylviaIntro, SylviaDefeated
	msgbox SylviaPostBattle, MSGBOX_AUTOCLOSE
	waitmessage
	release
	end


SaffronCityBattleHouseClerk_Text_0:
	.string "Congratulations on completing the\n"
	.string "SAFFRON CITY BATTLE HOUSE! We\l"
	.string "hope you enjoy your prize!\p"
	.string "Our trainers would love a rematch.\n"
	.string "They're ready for you every time\l"
	.string "you visit!$"

SaffronCityBattleHouseClerk_Text_1:
	.string "Congratulations on defeating every\n"
	.string "trainer in the SAFFRON CITY BATTLE\l"
	.string "HOUSE! Please accept this BRIGHT\l"
	.string "POWDER as a reward for completing\l"
	.string "our challenge!$"

SaffronCityBattleHouseClerk_Text_2:
	.string "Oh, your BAG is full! Please make\n"
	.string "some room and come back for your\l"
	.string "prize.$"

SaffronCityBattleHouseClerk_Text_3:
	.string "We do hope you enjoy your prize!\n"
	.string "Come back any time for a rematch\l"
	.string "with our trainers!$"

SaffronCityBattleHouseClerk_Text_4:
	.string "This is the prize counter! Defeat all\n"
	.string "four trainers on the court, then\l"
	.string "come and see me for a fabulous\l"
	.string "prize!$"

SaffronCity_BattleHouse_Text_Welcome::
	.string "Welcome to the SAFFRON CITY BATTLE\n"
	.string "HOUSE! Defeat all four trainers and\l"
	.string "win a fabulous prize!\p"
	.string "Fair warning: the trainers in here are\n"
	.string "tough!$"

MayIntro::
	.string "You're saying I look familiar? Odd.\n"
	.string "This is my first time in the KANTO\l"
	.string "region!$"

MayDefeated::
	.string "Wow, you're tough!$"

MayPostBattle::
	.string "You should visit the HOENN region\n"
	.string "sometime. There are tons of tough\l"
	.string "trainers and rare POKéMON to catch!$"

BrendanIntro::
	.string "My neighbor and I are on vacation\n"
	.string "from the HOENN region. Let's see\l"
	.string "what you got!$"

BrendanDefeated::
	.string "Wow, you're no joke!$"

BrendanPostBattle::
	.string "I wish I could stick around KANTO a\n"
	.string "bit longer, but I'll need to return\l"
	.string "to LITTLEROOT TOWN soon.$"

DukeIntro::
	.string "This music is just so catchy!$"

DukeDefeated::
	.string "This tune is gonna be stuck in my\n"
	.string "head all day!$"

DukePostBattle::
	.string "This place got a full makeover! A\n"
	.string "real battle court, a cashier, even\l"
	.string "a prize counter. So this is where\l"
	.string "my ¥100 went!$"

SylviaIntro::
	.string "Am I crazy or are those two HOENN\n"
	.string "trainers super familiar?$"

SylviaDefeated::
	.string "Seriously, that's BRENDAN and MAY\n"
	.string "from HOENN!$"

SylviaPostBattle::
	.string "I wonder what those two are doing\n"
	.string "here in SAFFRON CITY?$"
