CinnabarIsland_BattleHouse_MapScripts::
# 5 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, CinnabarIsland_BattleHouse_MapScripts_MAP_SCRIPT_ON_TRANSITION
	.byte 0

CinnabarIsland_BattleHouse_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 6 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	goto_if_set FLAG_GOT_CINNABAR_BATTLE_HOUSE_PRIZE, CinnabarIsland_BattleHouse_MapScripts_MAP_SCRIPT_ON_TRANSITION_1
	return

CinnabarIsland_BattleHouse_MapScripts_MAP_SCRIPT_ON_TRANSITION_1:
# 7 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	cleartrainerflag TRAINER_BEAUTY_CORAL
# 8 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	cleartrainerflag TRAINER_BUG_CATCHER_SILAS
# 9 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	cleartrainerflag TRAINER_HIKER_CLIFF
# 10 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	cleartrainerflag TRAINER_COOLTRAINER_RAINA
	return


CinnabarIsland_BattleHouse_EventScript_EntranceTrigger::
# 16 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	lockall
# 17 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 18 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, BattleHouse_Movement_FaceCashier
# 19 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	waitmovement 0
# 20 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	msgbox CinnabarIsland_BattleHouse_Text_Welcome
# 21 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	goto BattleHouse_EventScript_AskFeeAtTrigger
	return


CinnabarIsland_BattleHouse_EventScript_Cashier::
# 26 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	msgbox BattleHouse_Text_AlreadyPaid, MSGBOX_NPC
	end


CinnabarIslandBattleHouseClerk::
# 37 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	lock
# 38 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	faceplayer
# 39 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	compare VAR_TEMP_2, 1
	goto_if_eq CinnabarIslandBattleHouseClerk_2
# 41 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	goto_if_set FLAG_GOT_CINNABAR_BATTLE_HOUSE_PRIZE, CinnabarIslandBattleHouseClerk_16
CinnabarIslandBattleHouseClerk_14:
# 52 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	goto_if_set FLAG_GOT_CINNABAR_BATTLE_HOUSE_PRIZE, CinnabarIslandBattleHouseClerk_4
# 54 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	checktrainerflag TRAINER_BEAUTY_CORAL
	goto_if 1, CinnabarIslandBattleHouseClerk_8
CinnabarIslandBattleHouseClerk_6:
# 67 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	msgbox CinnabarIslandBattleHouseClerk_Text_8
CinnabarIslandBattleHouseClerk_1:
# 69 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	release
	end

CinnabarIslandBattleHouseClerk_2:
# 40 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	msgbox CinnabarIslandBattleHouseClerk_Text_0
	goto CinnabarIslandBattleHouseClerk_1

CinnabarIslandBattleHouseClerk_3:
# 42 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	msgbox CinnabarIslandBattleHouseClerk_Text_1
# 43 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	checkitemspace ITEM_MOOMOO_MILK, 1
# 44 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq CinnabarIslandBattleHouseClerk_26
# 49 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	giveitem ITEM_MOOMOO_MILK, 1
# 50 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	setvar VAR_TEMP_2, 1
# 51 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	msgbox CinnabarIslandBattleHouseClerk_Text_3
	goto CinnabarIslandBattleHouseClerk_1

CinnabarIslandBattleHouseClerk_4:
# 53 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	msgbox CinnabarIslandBattleHouseClerk_Text_4
	goto CinnabarIslandBattleHouseClerk_1

CinnabarIslandBattleHouseClerk_5:
# 55 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	msgbox CinnabarIslandBattleHouseClerk_Text_5
# 56 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	checkitemspace ITEM_FLAME_ORB, 1
# 57 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq CinnabarIslandBattleHouseClerk_29
# 62 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	giveitem ITEM_FLAME_ORB, 1
# 63 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	setflag FLAG_GOT_CINNABAR_BATTLE_HOUSE_PRIZE
# 64 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	setvar VAR_TEMP_2, 1
# 65 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	msgbox CinnabarIslandBattleHouseClerk_Text_7
	goto CinnabarIslandBattleHouseClerk_1

CinnabarIslandBattleHouseClerk_7:
# 54 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	checktrainerflag TRAINER_HIKER_CLIFF
	goto_if 1, CinnabarIslandBattleHouseClerk_11
	goto CinnabarIslandBattleHouseClerk_6

CinnabarIslandBattleHouseClerk_8:
# 54 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	checktrainerflag TRAINER_BUG_CATCHER_SILAS
	goto_if 1, CinnabarIslandBattleHouseClerk_7
	goto CinnabarIslandBattleHouseClerk_6

CinnabarIslandBattleHouseClerk_11:
# 54 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	checktrainerflag TRAINER_COOLTRAINER_RAINA
	goto_if 1, CinnabarIslandBattleHouseClerk_5
	goto CinnabarIslandBattleHouseClerk_6

CinnabarIslandBattleHouseClerk_15:
# 41 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	checktrainerflag TRAINER_BUG_CATCHER_SILAS
	goto_if 1, CinnabarIslandBattleHouseClerk_20
	goto CinnabarIslandBattleHouseClerk_14

CinnabarIslandBattleHouseClerk_16:
# 41 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	checktrainerflag TRAINER_BEAUTY_CORAL
	goto_if 1, CinnabarIslandBattleHouseClerk_15
	goto CinnabarIslandBattleHouseClerk_14

CinnabarIslandBattleHouseClerk_19:
# 41 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	checktrainerflag TRAINER_COOLTRAINER_RAINA
	goto_if 1, CinnabarIslandBattleHouseClerk_3
	goto CinnabarIslandBattleHouseClerk_14

CinnabarIslandBattleHouseClerk_20:
# 41 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	checktrainerflag TRAINER_HIKER_CLIFF
	goto_if 1, CinnabarIslandBattleHouseClerk_19
	goto CinnabarIslandBattleHouseClerk_14

CinnabarIslandBattleHouseClerk_26:
# 45 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	msgbox CinnabarIslandBattleHouseClerk_Text_2
# 46 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	release
	end

CinnabarIslandBattleHouseClerk_29:
# 58 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	msgbox CinnabarIslandBattleHouseClerk_Text_6
# 59 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	release
	end


CinnabarIsland_BattleHouse_EventScript_Coral::
# 74 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	trainerbattle_double TRAINER_BEAUTY_CORAL, CinnabarIsland_BattleHouse_Text_CoralIntro, CinnabarIsland_BattleHouse_Text_CoralDefeat, CinnabarIsland_BattleHouse_Text_CoralNotEnoughMons
# 75 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	msgbox CinnabarIsland_BattleHouse_Text_CoralPostBattle, MSGBOX_AUTOCLOSE
	end


CinnabarIsland_BattleHouse_EventScript_Silas::
# 96 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	trainerbattle_double TRAINER_BUG_CATCHER_SILAS, CinnabarIsland_BattleHouse_Text_SilasIntro, CinnabarIsland_BattleHouse_Text_SilasDefeat, CinnabarIsland_BattleHouse_Text_SilasNotEnoughMons
# 97 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	msgbox CinnabarIsland_BattleHouse_Text_SilasPostBattle, MSGBOX_AUTOCLOSE
	end


CinnabarIsland_BattleHouse_EventScript_Cliff::
# 118 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	trainerbattle_double TRAINER_HIKER_CLIFF, CinnabarIsland_BattleHouse_Text_CliffIntro, CinnabarIsland_BattleHouse_Text_CliffDefeat, CinnabarIsland_BattleHouse_Text_CliffNotEnoughMons
# 119 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	msgbox CinnabarIsland_BattleHouse_Text_CliffPostBattle, MSGBOX_AUTOCLOSE
	end


CinnabarIsland_BattleHouse_EventScript_Raina::
# 140 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	trainerbattle_double TRAINER_COOLTRAINER_RAINA, CinnabarIsland_BattleHouse_Text_RainaIntro, CinnabarIsland_BattleHouse_Text_RainaDefeat, CinnabarIsland_BattleHouse_Text_RainaNotEnoughMons
# 141 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	msgbox CinnabarIsland_BattleHouse_Text_RainaPostBattle, MSGBOX_AUTOCLOSE
	end


CinnabarIsland_BattleHouse_EventScript_Youngster::
# 162 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	msgbox CinnabarIsland_BattleHouse_EventScript_Youngster_Text_0, MSGBOX_NPC
	end


CinnabarIsland_BattleHouse_EventScript_Rattata::
# 167 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	lock
# 168 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	faceplayer
# 169 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	playmoncry SPECIES_RATTATA, CRY_MODE_NORMAL
# 170 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	msgbox CinnabarIsland_BattleHouse_EventScript_Rattata_Text_0
# 171 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	waitmoncry
# 172 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	release
	end


CinnabarIslandBattleHouseClerk_Text_0:
# 40 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	.string "Thank you for battling with us\n"
	.string "today! Come back any time for a\l"
	.string "rematch with our trainers!\p"
	.string "There's a MOOMOO MILK for you each\n"
	.string "time you defeat all four of them!$"

CinnabarIslandBattleHouseClerk_Text_1:
# 42 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	.string "Congratulations! You defeated all\n"
	.string "four trainers again! Please accept\l"
	.string "this MOOMOO MILK as your prize!$"

CinnabarIslandBattleHouseClerk_Text_2:
# 45 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	.string "Oh, your BAG is full! Please make\n"
	.string "some room before you leave, or\l"
	.string "you'll have to defeat everyone\l"
	.string "again for your prize.$"

CinnabarIslandBattleHouseClerk_Text_3:
# 51 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	.string "We hope to see you again soon!$"

CinnabarIslandBattleHouseClerk_Text_4:
# 53 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	.string "Welcome back to the CINNABAR\n"
	.string "ISLAND BATTLE HOUSE! Our trainers\l"
	.string "are ready for a rematch!\p"
	.string "Defeat all four of them again, and\n"
	.string "I'll have a MOOMOO MILK for you!$"

CinnabarIslandBattleHouseClerk_Text_5:
# 55 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	.string "Congratulations on defeating every\n"
	.string "trainer in the CINNABAR ISLAND\l"
	.string "BATTLE HOUSE! Please accept this\l"
	.string "FLAME ORB as a reward for\l"
	.string "completing our challenge!$"

CinnabarIslandBattleHouseClerk_Text_6:
# 58 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	.string "Oh, your BAG is full! Please make\n"
	.string "some room and come back for your\l"
	.string "prize.$"

CinnabarIslandBattleHouseClerk_Text_7:
# 65 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	.string "We do hope you enjoy your prize!\n"
	.string "Come back any time for a rematch\l"
	.string "with our trainers!\p"
	.string "There's a MOOMOO MILK for you each\n"
	.string "time you defeat all four of them!$"

CinnabarIslandBattleHouseClerk_Text_8:
# 67 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	.string "This is the prize counter! Defeat\n"
	.string "all four trainers on the court,\l"
	.string "then come and see me for a\l"
	.string "fabulous prize!$"

CinnabarIsland_BattleHouse_EventScript_Youngster_Text_0:
# 162 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	.string "This is the toughest BATTLE HOUSE\n"
	.string "around! The trainers here are on\l"
	.string "a whole other level.\p"
	.string "But RATTATA and I are training\n"
	.string "every day. We're going to conquer\l"
	.string "this place someday, just you wait!$"

CinnabarIsland_BattleHouse_EventScript_Rattata_Text_0:
# 170 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	.string "RATTATA: Ratta! Rattat!\p"
	.string "Its eyes are burning with\n"
	.string "determination. However many times\l"
	.string "it falls, it gets right back up\l"
	.string "beside its trainer!$"

CinnabarIsland_BattleHouse_Text_Welcome::
# 30 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	.string "Welcome to the CINNABAR ISLAND\n"
	.string "BATTLE HOUSE! Defeat all four\l"
	.string "trainers and win a fabulous prize!\p"
	.string "Every battle here is a double\n"
	.string "battle, so you will need at least\l"
	.string "two POKéMON. Fair warning: the\l"
	.string "trainers in here are tough!$"

CinnabarIsland_BattleHouse_Text_CoralIntro::
# 79 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	.string "Sun, sand and the sound of the\n"
	.string "waves… CINNABAR's beach life is\l"
	.string "the best! Care for a battle\l"
	.string "before I work on my tan?$"

CinnabarIsland_BattleHouse_Text_CoralDefeat::
# 83 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	.string "Oh! That wave swept me right off\n"
	.string "my feet!$"

CinnabarIsland_BattleHouse_Text_CoralPostBattle::
# 87 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	.string "I came to CINNABAR for a weekend\n"
	.string "and never went home. My POKéMON\l"
	.string "soak up the sun, and I soak up\l"
	.string "the sea breeze. What more could\l"
	.string "you want?$"

CinnabarIsland_BattleHouse_Text_CoralNotEnoughMons::
# 91 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	.string "My POKéMON love the beach as a\n"
	.string "pair. Come back with two POKéMON\l"
	.string "that can battle!$"

CinnabarIsland_BattleHouse_Text_SilasIntro::
# 101 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	.string "Everyone asks when my KAKUNA and\n"
	.string "METAPOD are going to evolve.\l"
	.string "They're happy the way they are!\l"
	.string "Let us show you!$"

CinnabarIsland_BattleHouse_Text_SilasDefeat::
# 105 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	.string "We lost, but we lost as ourselves!$"

CinnabarIsland_BattleHouse_Text_SilasPostBattle::
# 109 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	.string "Sometimes a POKéMON just doesn't\n"
	.string "want to evolve. My KAKUNA and\l"
	.string "METAPOD could have grown wings\l"
	.string "ages ago, but they like who they\l"
	.string "are. So I never push them.$"

CinnabarIsland_BattleHouse_Text_SilasNotEnoughMons::
# 113 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	.string "My KAKUNA and METAPOD always\n"
	.string "battle side by side. You need two\l"
	.string "POKéMON that can battle, too!$"

CinnabarIsland_BattleHouse_Text_CliffIntro::
# 123 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	.string "Say, have you battled BLAINE yet?\n"
	.string "They say he's as fiery as the\l"
	.string "volcano itself! Let's see if you\l"
	.string "can take the heat!$"

CinnabarIsland_BattleHouse_Text_CliffDefeat::
# 127 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	.string "Whoa! What a rockslide!$"

CinnabarIsland_BattleHouse_Text_CliffPostBattle::
# 131 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	.string "Folks think BLAINE only cares about\n"
	.string "fire, but he has a RHYDON of his\l"
	.string "own! I'd love to see how it\l"
	.string "measures up against mine.$"

CinnabarIsland_BattleHouse_Text_CliffNotEnoughMons::
# 135 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	.string "My boulders roll in pairs! Come\n"
	.string "back with two POKéMON that can\l"
	.string "battle!$"

CinnabarIsland_BattleHouse_Text_RainaIntro::
# 145 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	.string "Do you feel that? Your heart\n"
	.string "pounding, the whole room\l"
	.string "watching… There's no thrill like\l"
	.string "competition! Let it rain!$"

CinnabarIsland_BattleHouse_Text_RainaDefeat::
# 149 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	.string "What a rush! You weathered my\n"
	.string "storm!$"

CinnabarIsland_BattleHouse_Text_RainaPostBattle::
# 153 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	.string "I love competing, but it wears on\n"
	.string "you. I lie awake replaying every\l"
	.string "wrong move, and everyone expects\l"
	.string "you to win again tomorrow… Don't\l"
	.string "forget to breathe, okay?$"

CinnabarIsland_BattleHouse_Text_RainaNotEnoughMons::
# 157 "data/maps/CinnabarIsland_BattleHouse/scripts.pory"
	.string "The thrill is in the double battle!\n"
	.string "Come back with two POKéMON that\l"
	.string "can battle!$"
