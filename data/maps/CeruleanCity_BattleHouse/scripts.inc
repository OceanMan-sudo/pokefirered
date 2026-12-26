CeruleanCity_BattleHouse_MapScripts::
# 5 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, CeruleanCity_BattleHouse_MapScripts_MAP_SCRIPT_ON_TRANSITION
	.byte 0

CeruleanCity_BattleHouse_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 6 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	goto_if_set FLAG_GOT_CERULEAN_BATTLE_HOUSE_PRIZE, CeruleanCity_BattleHouse_MapScripts_MAP_SCRIPT_ON_TRANSITION_1
	return

CeruleanCity_BattleHouse_MapScripts_MAP_SCRIPT_ON_TRANSITION_1:
# 7 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	cleartrainerflag TRAINER_SCHOOL_KID_SHELLY
# 8 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	cleartrainerflag TRAINER_KINDLER_KEVIN
# 9 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	cleartrainerflag TRAINER_GUITARIST_GALE
	return


CeruleanCity_BattleHouse_EventScript_EntranceTrigger::
# 15 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	lockall
# 16 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 17 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, BattleHouse_Movement_FaceCashier
# 18 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	waitmovement 0
# 19 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	msgbox CeruleanCity_BattleHouse_Text_Welcome
# 20 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	goto BattleHouse_EventScript_AskFeeAtTrigger
	return


CeruleanCity_BattleHouse_EventScript_Cashier::
# 25 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	msgbox BattleHouse_Text_AlreadyPaid, MSGBOX_NPC
	end


CeruleanCityBattleHouseClerk::
# 36 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	lock
# 37 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	faceplayer
# 38 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	compare VAR_TEMP_2, 1
	goto_if_eq CeruleanCityBattleHouseClerk_2
# 40 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	goto_if_set FLAG_GOT_CERULEAN_BATTLE_HOUSE_PRIZE, CeruleanCityBattleHouseClerk_14
CeruleanCityBattleHouseClerk_12:
# 51 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	goto_if_set FLAG_GOT_CERULEAN_BATTLE_HOUSE_PRIZE, CeruleanCityBattleHouseClerk_4
# 53 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	checktrainerflag TRAINER_SCHOOL_KID_SHELLY
	goto_if 1, CeruleanCityBattleHouseClerk_8
CeruleanCityBattleHouseClerk_6:
# 66 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	msgbox CeruleanCityBattleHouseClerk_Text_8
CeruleanCityBattleHouseClerk_1:
# 68 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	release
	end

CeruleanCityBattleHouseClerk_2:
# 39 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	msgbox CeruleanCityBattleHouseClerk_Text_0
	goto CeruleanCityBattleHouseClerk_1

CeruleanCityBattleHouseClerk_3:
# 41 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	msgbox CeruleanCityBattleHouseClerk_Text_1
# 42 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	checkitemspace ITEM_SITRUS_BERRY, 1
# 43 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq CeruleanCityBattleHouseClerk_22
# 48 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	giveitem ITEM_SITRUS_BERRY, 1
# 49 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	setvar VAR_TEMP_2, 1
# 50 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	msgbox CeruleanCityBattleHouseClerk_Text_3
	goto CeruleanCityBattleHouseClerk_1

CeruleanCityBattleHouseClerk_4:
# 52 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	msgbox CeruleanCityBattleHouseClerk_Text_4
	goto CeruleanCityBattleHouseClerk_1

CeruleanCityBattleHouseClerk_5:
# 54 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	msgbox CeruleanCityBattleHouseClerk_Text_5
# 55 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	checkitemspace ITEM_EXP_SHARE, 1
# 56 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq CeruleanCityBattleHouseClerk_25
# 61 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	giveitem ITEM_EXP_SHARE, 1
# 62 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	setflag FLAG_GOT_CERULEAN_BATTLE_HOUSE_PRIZE
# 63 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	setvar VAR_TEMP_2, 1
# 64 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	msgbox CeruleanCityBattleHouseClerk_Text_7
	goto CeruleanCityBattleHouseClerk_1

CeruleanCityBattleHouseClerk_7:
# 53 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	checktrainerflag TRAINER_GUITARIST_GALE
	goto_if 1, CeruleanCityBattleHouseClerk_5
	goto CeruleanCityBattleHouseClerk_6

CeruleanCityBattleHouseClerk_8:
# 53 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	checktrainerflag TRAINER_KINDLER_KEVIN
	goto_if 1, CeruleanCityBattleHouseClerk_7
	goto CeruleanCityBattleHouseClerk_6

CeruleanCityBattleHouseClerk_13:
# 40 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	checktrainerflag TRAINER_KINDLER_KEVIN
	goto_if 1, CeruleanCityBattleHouseClerk_17
	goto CeruleanCityBattleHouseClerk_12

CeruleanCityBattleHouseClerk_14:
# 40 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	checktrainerflag TRAINER_SCHOOL_KID_SHELLY
	goto_if 1, CeruleanCityBattleHouseClerk_13
	goto CeruleanCityBattleHouseClerk_12

CeruleanCityBattleHouseClerk_17:
# 40 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	checktrainerflag TRAINER_GUITARIST_GALE
	goto_if 1, CeruleanCityBattleHouseClerk_3
	goto CeruleanCityBattleHouseClerk_12

CeruleanCityBattleHouseClerk_22:
# 44 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	msgbox CeruleanCityBattleHouseClerk_Text_2
# 45 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	release
	end

CeruleanCityBattleHouseClerk_25:
# 57 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	msgbox CeruleanCityBattleHouseClerk_Text_6
# 58 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	release
	end


NonTrainer::
# 73 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	lock
# 74 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	faceplayer
# 75 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	msgbox NonTrainer_Text_0
# 76 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	release
	end


NonTrainer2::
# 81 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	lock
# 82 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	faceplayer
# 83 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	msgbox NonTrainer2_Text_0
# 84 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	release
	end


CeruleanCity_BattleHouse_EventScript_NewSetup::
# 89 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	msgbox CeruleanCity_BattleHouse_EventScript_NewSetup_Text_0, MSGBOX_NPC
	end


CeruleanCity_BattleHouse_EventScript_Shelly::
# 94 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	trainerbattle_double TRAINER_SCHOOL_KID_SHELLY, ShellyIntro, ShellyDefeat, ShellyNotEnoughMons
# 95 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	msgbox ShellyPostBattle, MSGBOX_AUTOCLOSE
	end


CeruleanCity_BattleHouse_EventScript_Kevin::
# 116 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	trainerbattle_double TRAINER_KINDLER_KEVIN, KevinIntro, KevinDefeat, KevinNotEnoughMons
# 117 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	msgbox KevinPostBattle, MSGBOX_AUTOCLOSE
	end


CeruleanCity_BattleHouse_EventScript_Gale::
# 138 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	trainerbattle_double TRAINER_GUITARIST_GALE, GaleIntro, GaleDefeat, GaleNotEnoughMons
# 139 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	msgbox GalePostBattle, MSGBOX_AUTOCLOSE
	end


# 160 "data/maps/CeruleanCity_BattleHouse/scripts.pory"

# 161 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
CeruleanCity_BattleHouse_EventScript_BadgeGuy::
# 162 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	lock
# 163 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	faceplayer
# 164 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	msgbox CeruleanCity_BattleHouse_Text_BadgesHaveAmazingSecrets
# 165 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	message CeruleanCity_BattleHouse_Text_DescribeWhichBadge
# 166 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	waitmessage
# 167 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	setvar VAR_0x8004, LISTMENU_BADGES
# 168 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	special ListMenu
# 169 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	waitstate
# 170 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	switch VAR_RESULT
# 171 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	case 0, CeruleanCity_BattleHouse_EventScript_DescribeBoulderBadge
# 172 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	case 1, CeruleanCity_BattleHouse_EventScript_DescribeCascadeBadge
# 173 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	case 2, CeruleanCity_BattleHouse_EventScript_DescribeThunderBadge
# 174 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	case 3, CeruleanCity_BattleHouse_EventScript_DescribeRainbowBadge
# 175 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	case 4, CeruleanCity_BattleHouse_EventScript_DescribeSoulBadge
# 176 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	case 5, CeruleanCity_BattleHouse_EventScript_DescribeMarshBadge
# 177 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	case 6, CeruleanCity_BattleHouse_EventScript_DescribeVolcanoBadge
# 178 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	case 7, CeruleanCity_BattleHouse_EventScript_DescribeEarthBadge
# 179 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	case 8, CeruleanCity_BattleHouse_EventScript_StopDescribingBadges
# 180 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	case 127, CeruleanCity_BattleHouse_EventScript_StopDescribingBadges
# 181 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	end
# 182 "data/maps/CeruleanCity_BattleHouse/scripts.pory"

# 183 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
CeruleanCity_BattleHouse_EventScript_DescribeAnotherBadge::
# 184 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	message CeruleanCity_BattleHouse_Text_DescribeWhichBadge
# 185 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	waitmessage
# 186 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	special ReturnToListMenu
# 187 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	waitstate
# 188 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	switch VAR_RESULT
# 189 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	case 0, CeruleanCity_BattleHouse_EventScript_DescribeBoulderBadge
# 190 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	case 1, CeruleanCity_BattleHouse_EventScript_DescribeCascadeBadge
# 191 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	case 2, CeruleanCity_BattleHouse_EventScript_DescribeThunderBadge
# 192 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	case 3, CeruleanCity_BattleHouse_EventScript_DescribeRainbowBadge
# 193 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	case 4, CeruleanCity_BattleHouse_EventScript_DescribeSoulBadge
# 194 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	case 5, CeruleanCity_BattleHouse_EventScript_DescribeMarshBadge
# 195 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	case 6, CeruleanCity_BattleHouse_EventScript_DescribeVolcanoBadge
# 196 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	case 7, CeruleanCity_BattleHouse_EventScript_DescribeEarthBadge
# 197 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	case 8, CeruleanCity_BattleHouse_EventScript_StopDescribingBadges
# 198 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	case 127, CeruleanCity_BattleHouse_EventScript_StopDescribingBadges
# 199 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	end
# 200 "data/maps/CeruleanCity_BattleHouse/scripts.pory"

# 201 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
CeruleanCity_BattleHouse_EventScript_DescribeBoulderBadge::
# 202 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	msgbox CeruleanCity_BattleHouse_Text_AttackStatFlash
# 203 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	goto CeruleanCity_BattleHouse_EventScript_DescribeAnotherBadge
# 204 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	end
# 205 "data/maps/CeruleanCity_BattleHouse/scripts.pory"

# 206 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
CeruleanCity_BattleHouse_EventScript_DescribeCascadeBadge::
# 207 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	msgbox CeruleanCity_BattleHouse_Text_ObeyLv30Cut
# 208 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	goto CeruleanCity_BattleHouse_EventScript_DescribeAnotherBadge
# 209 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	end
# 210 "data/maps/CeruleanCity_BattleHouse/scripts.pory"

# 211 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
CeruleanCity_BattleHouse_EventScript_DescribeThunderBadge::
# 212 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	msgbox CeruleanCity_BattleHouse_Text_SpeedStatFly
# 213 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	goto CeruleanCity_BattleHouse_EventScript_DescribeAnotherBadge
# 214 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	end
# 215 "data/maps/CeruleanCity_BattleHouse/scripts.pory"

# 216 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
CeruleanCity_BattleHouse_EventScript_DescribeRainbowBadge::
# 217 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	msgbox CeruleanCity_BattleHouse_Text_ObeyLv50Strength
# 218 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	goto CeruleanCity_BattleHouse_EventScript_DescribeAnotherBadge
# 219 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	end
# 220 "data/maps/CeruleanCity_BattleHouse/scripts.pory"

# 221 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
CeruleanCity_BattleHouse_EventScript_DescribeSoulBadge::
# 222 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	msgbox CeruleanCity_BattleHouse_Text_DefenseStatSurf
# 223 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	goto CeruleanCity_BattleHouse_EventScript_DescribeAnotherBadge
# 224 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	end
# 225 "data/maps/CeruleanCity_BattleHouse/scripts.pory"

# 226 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
CeruleanCity_BattleHouse_EventScript_DescribeMarshBadge::
# 227 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	msgbox CeruleanCity_BattleHouse_Text_ObeyLv70RockSmash
# 228 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	goto CeruleanCity_BattleHouse_EventScript_DescribeAnotherBadge
# 229 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	end
# 230 "data/maps/CeruleanCity_BattleHouse/scripts.pory"

# 231 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
CeruleanCity_BattleHouse_EventScript_DescribeVolcanoBadge::
# 232 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	msgbox CeruleanCity_BattleHouse_Text_SpStatsWaterfall
# 233 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	goto CeruleanCity_BattleHouse_EventScript_DescribeAnotherBadge
# 234 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	end
# 235 "data/maps/CeruleanCity_BattleHouse/scripts.pory"

# 236 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
CeruleanCity_BattleHouse_EventScript_DescribeEarthBadge::
# 237 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	msgbox CeruleanCity_BattleHouse_Text_AllMonsWillObeyYou
# 238 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	goto CeruleanCity_BattleHouse_EventScript_DescribeAnotherBadge
# 239 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	end
# 240 "data/maps/CeruleanCity_BattleHouse/scripts.pory"

# 241 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
CeruleanCity_BattleHouse_EventScript_StopDescribingBadges::
# 242 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	msgbox CeruleanCity_BattleHouse_Text_ComeVisitAnytime
# 243 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	release
# 244 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	end

CeruleanCityBattleHouseClerk_Text_0:
# 39 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	.string "Thank you for battling with us today!\n"
	.string "Come back any time for a rematch\l"
	.string "with our trainers!\p"
	.string "There's a SITRUS BERRY for you each\n"
	.string "time you defeat all three of them!$"

CeruleanCityBattleHouseClerk_Text_1:
# 41 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	.string "Congratulations! You defeated all\n"
	.string "three trainers again! Please accept\l"
	.string "this SITRUS BERRY as your prize!$"

CeruleanCityBattleHouseClerk_Text_2:
# 44 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	.string "Oh, your BAG is full! Please make\n"
	.string "some room before you leave, or\l"
	.string "you'll have to defeat everyone\l"
	.string "again for your prize.$"

CeruleanCityBattleHouseClerk_Text_3:
# 50 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	.string "We hope to see you again soon!$"

CeruleanCityBattleHouseClerk_Text_4:
# 52 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	.string "Welcome back to the CERULEAN CITY\n"
	.string "BATTLE HOUSE! Our trainers are\l"
	.string "ready for a rematch!\p"
	.string "Defeat all three of them again, and\n"
	.string "I'll have a SITRUS BERRY for you!$"

CeruleanCityBattleHouseClerk_Text_5:
# 54 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	.string "Congratulations on defeating every\n"
	.string "trainer in the CERULEAN CITY\l"
	.string "BATTLE HOUSE! Please accept this\l"
	.string "EXP. SHARE as a reward for\l"
	.string "completing our challenge!$"

CeruleanCityBattleHouseClerk_Text_6:
# 57 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	.string "Oh, your BAG is full! Please make\n"
	.string "some room and come back for your\l"
	.string "prize.$"

CeruleanCityBattleHouseClerk_Text_7:
# 64 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	.string "We do hope you enjoy your prize!\n"
	.string "Come back any time for a rematch\l"
	.string "with our trainers!\p"
	.string "There's a SITRUS BERRY for you each\n"
	.string "time you defeat all three of them!$"

CeruleanCityBattleHouseClerk_Text_8:
# 66 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	.string "This is the prize counter! Defeat all\n"
	.string "three trainers on the court, then\l"
	.string "come and see me for a fabulous\l"
	.string "prize!$"

NonTrainer_Text_0:
# 75 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	.string "I like to hang out in the BATTLE\n"
	.string "HOUSE and watch trainers duke it out!$"

NonTrainer2_Text_0:
# 83 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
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
# 89 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	.string "Have you seen the new setup? They\n"
	.string "gutted the old room and painted a\l"
	.string "proper battle court!\p"
	.string "The prize counter is a nice touch\n"
	.string "too. It's ¥100 to get in, but I\l"
	.string "think it's worth every bit!$"

CeruleanCity_BattleHouse_Text_Welcome::
# 29 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	.string "Welcome to the CERULEAN CITY BATTLE\n"
	.string "HOUSE! Defeat all three trainers\l"
	.string "and win a fabulous prize!\p"
	.string "Every battle here is a double\n"
	.string "battle, so you will need at least\l"
	.string "two POKéMON.$"

ShellyIntro::
# 99 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	.string "Did you know double battles are\n"
	.string "twice the fun? Two POKéMON at\l"
	.string "once! Let's try one!$"

ShellyDefeat::
# 103 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	.string "Twice the fun, and twice the losing…$"

ShellyPostBattle::
# 107 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	.string "In a double battle, you have to\n"
	.string "think about both of your POKéMON\l"
	.string "at once. That's what makes it so fun!$"

ShellyNotEnoughMons::
# 111 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	.string "Oh, you only have one POKéMON that\n"
	.string "can battle? Come back with two for\l"
	.string "a double battle!$"

KevinIntro::
# 121 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	.string "The BATTLE HOUSE is the hottest spot\n"
	.string "in CERULEAN! Let's turn up the heat!$"

KevinDefeat::
# 125 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	.string "Ow, ow, ow! I got burned!$"

KevinPostBattle::
# 129 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	.string "Win or lose, nothing beats a day at\n"
	.string "the BATTLE HOUSE. I'll be back\l"
	.string "tomorrow!$"

KevinNotEnoughMons::
# 133 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	.string "A double battle needs two POKéMON\n"
	.string "ready to fight. Come back when you\l"
	.string "have them!$"

GaleIntro::
# 143 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	.string "Let's make some noise! Two POKéMON,\n"
	.string "one double-time duet!$"

GaleDefeat::
# 147 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	.string "Guess I hit a sour note…$"

GalePostBattle::
# 151 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	.string "I hear SAFFRON CITY has a BATTLE\n"
	.string "HOUSE too. That's where I'm playing\l"
	.string "my next gig!$"

GaleNotEnoughMons::
# 155 "data/maps/CeruleanCity_BattleHouse/scripts.pory"
	.string "You'll need two POKéMON to jam with\n"
	.string "me in a double battle!$"
