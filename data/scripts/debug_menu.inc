@ TEMPORARY test tool. Remove before version 1 (see TODO.md).
@ Open it in the field by holding B and pressing SELECT.

EventScript_DebugMenu::
	lockall
EventScript_DebugMain::
	closemessage
	dynmultichoice 0, 0, FALSE, 8, 0, DYN_MULTICHOICE_CB_NONE, DebugMenu_Text_Warp, DebugMenu_Text_Pokemon, DebugMenu_Text_TeachMove, DebugMenu_Text_Ability, DebugMenu_Text_Items, DebugMenu_Text_Progress, DebugMenu_Text_Battle, DebugMenu_Text_Walls, DebugMenu_Text_Encounters, DebugMenu_Text_TimeOfDay, DebugMenu_Text_Heal, DebugMenu_Text_PC, DebugMenu_Text_Exit
	goto_if_eq VAR_RESULT, 0, EventScript_DebugWarp
	goto_if_eq VAR_RESULT, 1, EventScript_DebugMon
	goto_if_eq VAR_RESULT, 2, EventScript_DebugTeach
	goto_if_eq VAR_RESULT, 3, EventScript_DebugAbility
	goto_if_eq VAR_RESULT, 4, EventScript_DebugItems
	goto_if_eq VAR_RESULT, 5, EventScript_DebugProgress
	goto_if_eq VAR_RESULT, 6, EventScript_DebugBattle
	goto_if_eq VAR_RESULT, 7, EventScript_DebugWalls
	goto_if_eq VAR_RESULT, 8, EventScript_DebugEncounters
	goto_if_eq VAR_RESULT, 9, EventScript_DebugTimeOfDay
	goto_if_eq VAR_RESULT, 10, EventScript_DebugHeal
	goto_if_eq VAR_RESULT, 11, EventScript_DebugPC
	goto EventScript_DebugExit

EventScript_DebugExit::
	closemessage
	releaseall
	end

EventScript_DebugHeal::
	special HealPlayerParty
	playfanfare MUS_HEAL
	waitfanfare
	msgbox DebugMenu_Text_Healed
	goto EventScript_DebugMain

@ The usual PC menu, without the turn-on animation (that would draw a PC tile in front of the player)
EventScript_DebugPC::
	closemessage
	playse SE_PC_ON
EventScript_DebugPCMenu::
	message Text_AccessWhichPC
	waitmessage
	special CreatePCMenu
	waitstate
	switch VAR_RESULT
	case 0, EventScript_DebugPCStorage
	case 1, EventScript_DebugPCPlayer
	case 2, EventScript_DebugPCOak
	case 3, EventScript_DebugPCHallOfFame
	goto EventScript_DebugPCOff
	end

EventScript_DebugPCStorage::
	playse SE_PC_LOGIN
	special ShowPokemonStorageSystemPC
	waitstate
	goto EventScript_DebugPCMenu
	end

EventScript_DebugPCPlayer::
	playse SE_PC_LOGIN
	special PlayerPC
	waitstate
	goto EventScript_DebugPCMenu
	end

EventScript_DebugPCOak::
	goto_if_unset FLAG_SYS_POKEDEX_GET, EventScript_DebugPCMenu
	playse SE_PC_LOGIN
	setflag FLAG_OAKS_RATING_IS_VIA_PC
	call PokedexRating_EventScript_Rate
	clearflag FLAG_OAKS_RATING_IS_VIA_PC
	goto EventScript_DebugPCMenu
	end

EventScript_DebugPCHallOfFame::
	goto_if_unset FLAG_SYS_GAME_CLEAR, EventScript_DebugPCMenu
	playse SE_PC_LOGIN
	special HallOfFamePCBeginFade
	waitstate
	goto EventScript_DebugPCMenu
	end

EventScript_DebugPCOff::
	playse SE_PC_OFF
	special SetHelpContextForMap
	goto EventScript_DebugMain
	end

EventScript_DebugWarp::
	checkflag FLAG_SYS_SAFARI_MODE
	goto_if TRUE, EventScript_DebugNoWarpSafari
	getpartysize
	goto_if_eq VAR_RESULT, 0, EventScript_DebugNoWarpParty
EventScript_DebugWarpKind::
	closemessage
	dynmultichoice 0, 0, FALSE, 7, 0, DYN_MULTICHOICE_CB_NONE, DebugMenu_Text_Towns, DebugMenu_Text_Islands, DebugMenu_Text_Gyms, DebugMenu_Text_TestSpots, DebugMenu_Text_Back
	goto_if_eq VAR_RESULT, 0, EventScript_DebugWarpTowns
	goto_if_eq VAR_RESULT, 1, EventScript_DebugWarpIslands
	goto_if_eq VAR_RESULT, 2, EventScript_DebugWarpGyms
	goto_if_eq VAR_RESULT, 3, EventScript_DebugWarpSpots
	goto EventScript_DebugMain

EventScript_DebugWarpTowns::
	dynmultichoice 0, 0, FALSE, 7, 0, DYN_MULTICHOICE_CB_NONE, DebugMenu_Text_PalletTown, DebugMenu_Text_ViridianCity, DebugMenu_Text_PewterCity, DebugMenu_Text_CeruleanCity, DebugMenu_Text_VermilionCity, DebugMenu_Text_LavenderTown, DebugMenu_Text_CeladonCity, DebugMenu_Text_FuchsiaCity, DebugMenu_Text_SaffronCity, DebugMenu_Text_CinnabarIsland, DebugMenu_Text_IndigoPlateau, DebugMenu_Text_Back
	goto_if_eq VAR_RESULT, 0, EventScript_DebugWarpTowns0
	goto_if_eq VAR_RESULT, 1, EventScript_DebugWarpTowns1
	goto_if_eq VAR_RESULT, 2, EventScript_DebugWarpTowns2
	goto_if_eq VAR_RESULT, 3, EventScript_DebugWarpTowns3
	goto_if_eq VAR_RESULT, 4, EventScript_DebugWarpTowns4
	goto_if_eq VAR_RESULT, 5, EventScript_DebugWarpTowns5
	goto_if_eq VAR_RESULT, 6, EventScript_DebugWarpTowns6
	goto_if_eq VAR_RESULT, 7, EventScript_DebugWarpTowns7
	goto_if_eq VAR_RESULT, 8, EventScript_DebugWarpTowns8
	goto_if_eq VAR_RESULT, 9, EventScript_DebugWarpTowns9
	goto_if_eq VAR_RESULT, 10, EventScript_DebugWarpTowns10
	goto EventScript_DebugWarpKind

EventScript_DebugWarpTowns0::
	call EventScript_DebugBeforeWarp
	warp MAP_PALLET_TOWN, 6, 8
	waitstate
	releaseall
	end

EventScript_DebugWarpTowns1::
	call EventScript_DebugBeforeWarp
	warp MAP_VIRIDIAN_CITY, 26, 27
	waitstate
	releaseall
	end

EventScript_DebugWarpTowns2::
	call EventScript_DebugBeforeWarp
	warp MAP_PEWTER_CITY, 17, 26
	waitstate
	releaseall
	end

EventScript_DebugWarpTowns3::
	call EventScript_DebugBeforeWarp
	warp MAP_CERULEAN_CITY, 22, 20
	waitstate
	releaseall
	end

EventScript_DebugWarpTowns4::
	call EventScript_DebugBeforeWarp
	warp MAP_VERMILION_CITY, 15, 7
	waitstate
	releaseall
	end

EventScript_DebugWarpTowns5::
	call EventScript_DebugBeforeWarp
	warp MAP_LAVENDER_TOWN, 6, 6
	waitstate
	releaseall
	end

EventScript_DebugWarpTowns6::
	call EventScript_DebugBeforeWarp
	warp MAP_CELADON_CITY, 48, 16
	waitstate
	releaseall
	end

EventScript_DebugWarpTowns7::
	call EventScript_DebugBeforeWarp
	warp MAP_FUCHSIA_CITY, 25, 32
	waitstate
	releaseall
	end

EventScript_DebugWarpTowns8::
	call EventScript_DebugBeforeWarp
	warp MAP_SAFFRON_CITY, 24, 39
	waitstate
	releaseall
	end

EventScript_DebugWarpTowns9::
	call EventScript_DebugBeforeWarp
	warp MAP_CINNABAR_ISLAND, 14, 12
	waitstate
	releaseall
	end

EventScript_DebugWarpTowns10::
	call EventScript_DebugBeforeWarp
	warp MAP_INDIGO_PLATEAU_EXTERIOR, 11, 7
	waitstate
	releaseall
	end

@ All of the Sevii Islands. FOUR ISLAND lands by the harbor, because the rival's first-visit scene plays on arrival
EventScript_DebugWarpIslands::
	dynmultichoice 0, 0, FALSE, 7, 0, DYN_MULTICHOICE_CB_NONE, DebugMenu_Text_OneIsland, DebugMenu_Text_TwoIsland, DebugMenu_Text_ThreeIsland, DebugMenu_Text_FourIsland, DebugMenu_Text_FiveIsland, DebugMenu_Text_ResortGorgeous, DebugMenu_Text_SixIsland, DebugMenu_Text_SevenIsland, DebugMenu_Text_TrainerTower, DebugMenu_Text_Back
	goto_if_eq VAR_RESULT, 0, EventScript_DebugWarpIslands0
	goto_if_eq VAR_RESULT, 1, EventScript_DebugWarpIslands1
	goto_if_eq VAR_RESULT, 2, EventScript_DebugWarpIslands2
	goto_if_eq VAR_RESULT, 3, EventScript_DebugWarpIslands3
	goto_if_eq VAR_RESULT, 4, EventScript_DebugWarpIslands4
	goto_if_eq VAR_RESULT, 5, EventScript_DebugWarpIslands5
	goto_if_eq VAR_RESULT, 6, EventScript_DebugWarpIslands6
	goto_if_eq VAR_RESULT, 7, EventScript_DebugWarpIslands7
	goto_if_eq VAR_RESULT, 8, EventScript_DebugWarpIslands8
	goto EventScript_DebugWarpKind

EventScript_DebugWarpIslands0::
	call EventScript_DebugBeforeWarp
	warp MAP_ONE_ISLAND, 14, 6
	waitstate
	releaseall
	end

EventScript_DebugWarpIslands1::
	call EventScript_DebugBeforeWarp
	warp MAP_TWO_ISLAND, 21, 8
	waitstate
	releaseall
	end

EventScript_DebugWarpIslands2::
	call EventScript_DebugBeforeWarp
	warp MAP_THREE_ISLAND, 14, 28
	waitstate
	releaseall
	end

EventScript_DebugWarpIslands3::
	call EventScript_DebugBeforeWarp
	warp MAP_FOUR_ISLAND, 10, 28
	waitstate
	releaseall
	end

EventScript_DebugWarpIslands4::
	call EventScript_DebugBeforeWarp
	warp MAP_FIVE_ISLAND, 18, 7
	waitstate
	releaseall
	end

EventScript_DebugWarpIslands5::
	call EventScript_DebugBeforeWarp
	warp MAP_FIVE_ISLAND_RESORT_GORGEOUS, 39, 9
	waitstate
	releaseall
	end

EventScript_DebugWarpIslands6::
	call EventScript_DebugBeforeWarp
	warp MAP_SIX_ISLAND, 11, 12
	waitstate
	releaseall
	end

EventScript_DebugWarpIslands7::
	call EventScript_DebugBeforeWarp
	warp MAP_SEVEN_ISLAND, 12, 4
	waitstate
	releaseall
	end

EventScript_DebugWarpIslands8::
	call EventScript_DebugBeforeWarp
	warp MAP_SEVEN_ISLAND_TRAINER_TOWER, 58, 8
	waitstate
	releaseall
	end

EventScript_DebugWarpGyms::
	dynmultichoice 0, 0, FALSE, 7, 0, DYN_MULTICHOICE_CB_NONE, DebugMenu_Text_PewterGym, DebugMenu_Text_CeruleanGym, DebugMenu_Text_VermilionGym, DebugMenu_Text_CeladonGym, DebugMenu_Text_FuchsiaGym, DebugMenu_Text_SaffronGym, DebugMenu_Text_CinnabarGym, DebugMenu_Text_ViridianGym, DebugMenu_Text_PokemonLeague, DebugMenu_Text_Back
	goto_if_eq VAR_RESULT, 0, EventScript_DebugWarpGyms0
	goto_if_eq VAR_RESULT, 1, EventScript_DebugWarpGyms1
	goto_if_eq VAR_RESULT, 2, EventScript_DebugWarpGyms2
	goto_if_eq VAR_RESULT, 3, EventScript_DebugWarpGyms3
	goto_if_eq VAR_RESULT, 4, EventScript_DebugWarpGyms4
	goto_if_eq VAR_RESULT, 5, EventScript_DebugWarpGyms5
	goto_if_eq VAR_RESULT, 6, EventScript_DebugWarpGyms6
	goto_if_eq VAR_RESULT, 7, EventScript_DebugWarpGyms7
	goto_if_eq VAR_RESULT, 8, EventScript_DebugWarpGyms8
	goto EventScript_DebugWarpKind

EventScript_DebugWarpGyms0::
	call EventScript_DebugBeforeWarp
	warp MAP_PEWTER_CITY_GYM, 1
	waitstate
	releaseall
	end

EventScript_DebugWarpGyms1::
	call EventScript_DebugBeforeWarp
	warp MAP_CERULEAN_CITY_GYM, 1
	waitstate
	releaseall
	end

EventScript_DebugWarpGyms2::
	call EventScript_DebugBeforeWarp
	warp MAP_VERMILION_CITY_GYM, 1
	waitstate
	releaseall
	end

EventScript_DebugWarpGyms3::
	call EventScript_DebugBeforeWarp
	warp MAP_CELADON_CITY_GYM, 1
	waitstate
	releaseall
	end

EventScript_DebugWarpGyms4::
	call EventScript_DebugBeforeWarp
	warp MAP_FUCHSIA_CITY_GYM, 1
	waitstate
	releaseall
	end

EventScript_DebugWarpGyms5::
	call EventScript_DebugBeforeWarp
	warp MAP_SAFFRON_CITY_GYM, 1
	waitstate
	releaseall
	end

EventScript_DebugWarpGyms6::
	call EventScript_DebugBeforeWarp
	warp MAP_CINNABAR_ISLAND_GYM, 1
	waitstate
	releaseall
	end

EventScript_DebugWarpGyms7::
	call EventScript_DebugBeforeWarp
	warp MAP_VIRIDIAN_CITY_GYM, 1
	waitstate
	releaseall
	end

EventScript_DebugWarpGyms8::
	call EventScript_DebugBeforeWarp
	warp MAP_INDIGO_PLATEAU_POKEMON_CENTER_1F, 0
	waitstate
	releaseall
	end

EventScript_DebugWarpSpots::
	dynmultichoice 0, 0, FALSE, 7, 0, DYN_MULTICHOICE_CB_NONE, DebugMenu_Text_MtMoonEntrance, DebugMenu_Text_Route11, DebugMenu_Text_PowerPlant, DebugMenu_Text_PunchTutors, DebugMenu_Text_CyclingRoadGate, DebugMenu_Text_Back
	goto_if_eq VAR_RESULT, 0, EventScript_DebugWarpSpots0
	goto_if_eq VAR_RESULT, 1, EventScript_DebugWarpSpots1
	goto_if_eq VAR_RESULT, 2, EventScript_DebugWarpSpots2
	goto_if_eq VAR_RESULT, 3, EventScript_DebugWarpSpots3
	goto_if_eq VAR_RESULT, 4, EventScript_DebugWarpSpots4
	goto EventScript_DebugWarpKind

EventScript_DebugWarpSpots0::
	call EventScript_DebugBeforeWarp
	warp MAP_ROUTE4, 12, 6
	waitstate
	releaseall
	end

EventScript_DebugWarpSpots1::
	call EventScript_DebugBeforeWarp
	warp MAP_ROUTE11, 8, 10
	waitstate
	releaseall
	end

EventScript_DebugWarpSpots2::
	call EventScript_DebugBeforeWarp
	warp MAP_POWER_PLANT, 0
	waitstate
	releaseall
	end

EventScript_DebugWarpSpots3::
	call EventScript_DebugBeforeWarp
	warp MAP_ROUTE15_HOUSEOF_ELEMENTS, 0
	waitstate
	releaseall
	end

EventScript_DebugWarpSpots4::
	checkitem ITEM_BICYCLE
	call_if_eq VAR_RESULT, FALSE, EventScript_DebugAddBicycle
	call EventScript_DebugBeforeWarp
	warp MAP_ROUTE16, 28, 13
	waitstate
	releaseall
	end

@ Leaving Cycling Road by warping must not leave the player stuck on the bike
EventScript_DebugBeforeWarp::
	clearflag FLAG_SYS_ON_CYCLING_ROAD
	setvar VAR_MAP_SCENE_ROUTE16, 0
	return

EventScript_DebugAddBicycle::
	additem ITEM_BICYCLE
	setflag FLAG_GOT_BICYCLE
	return

EventScript_DebugNoWarpSafari::
	msgbox DebugMenu_Text_NoWarpSafari
	goto EventScript_DebugMain

EventScript_DebugNoWarpParty::
	msgbox DebugMenu_Text_NoWarpParty
	goto EventScript_DebugMain

EventScript_DebugMon::
	setvar VAR_0x8004, DEBUG_PICK_SPECIES
	special DebugMenu_PickNumber
	waitstate
	goto_if_eq VAR_RESULT, 0, EventScript_DebugMain
	copyvar VAR_0x8005, VAR_RESULT
	setvar VAR_0x8004, DEBUG_PICK_LEVEL
	special DebugMenu_PickNumber
	waitstate
	goto_if_eq VAR_RESULT, 0, EventScript_DebugMon
	copyvar VAR_0x8006, VAR_RESULT
	specialvar VAR_RESULT, DebugMenu_GiveMon
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PC, EventScript_DebugMonToPc
	goto_if_eq VAR_RESULT, MON_CANT_GIVE, EventScript_DebugMonNoRoom
	msgbox DebugMenu_Text_MonToParty
	goto EventScript_DebugMain

EventScript_DebugMonToPc::
	msgbox DebugMenu_Text_MonToPc
	goto EventScript_DebugMain

EventScript_DebugMonNoRoom::
	msgbox DebugMenu_Text_MonNoRoom
	goto EventScript_DebugMain

@ Choose a party Pokemon (kept in VAR_0x8007), then a move (VAR_0x8006).
EventScript_DebugTeach::
	getpartysize
	goto_if_eq VAR_RESULT, 0, EventScript_DebugTeachNoParty
	closemessage
	special ChoosePartyMon
	waitstate
	goto_if_ge VAR_0x8004, PARTY_SIZE, EventScript_DebugMain
	special IsSelectedMonEgg
	goto_if_eq VAR_RESULT, TRUE, EventScript_DebugTeachEgg
	copyvar VAR_0x8007, VAR_0x8004
	setvar VAR_0x8004, DEBUG_PICK_MOVE
	special DebugMenu_PickNumber
	waitstate
	goto_if_eq VAR_RESULT, 0, EventScript_DebugTeach
	copyvar VAR_0x8006, VAR_RESULT
	specialvar VAR_RESULT, DebugMenu_TeachMove
	goto_if_eq VAR_RESULT, DEBUG_TEACH_DONE, EventScript_DebugTeachDone
	goto_if_eq VAR_RESULT, DEBUG_TEACH_KNOWN, EventScript_DebugTeachKnown
	msgbox DebugMenu_Text_TeachChooseSlot
	fadescreen FADE_TO_BLACK
	special DebugMenu_SelectMoveToReplace
	fadescreen FADE_FROM_BLACK
	goto_if_ge VAR_0x8005, MAX_MON_MOVES, EventScript_DebugMain
	special DebugMenu_ReplaceMove
EventScript_DebugTeachDone::
	msgbox DebugMenu_Text_TeachDone
	goto EventScript_DebugMain

EventScript_DebugTeachKnown::
	msgbox DebugMenu_Text_TeachKnown
	goto EventScript_DebugMain

EventScript_DebugTeachEgg::
	msgbox DebugMenu_Text_TeachEgg
	goto EventScript_DebugMain

EventScript_DebugTeachNoParty::
	msgbox DebugMenu_Text_NoWarpParty
	goto EventScript_DebugMain

EventScript_DebugAbility::
	getpartysize
	goto_if_eq VAR_RESULT, 0, EventScript_DebugTeachNoParty
	closemessage
	special ChoosePartyMon
	waitstate
	goto_if_ge VAR_0x8004, PARTY_SIZE, EventScript_DebugMain
	special IsSelectedMonEgg
	goto_if_eq VAR_RESULT, TRUE, EventScript_DebugAbilityEgg
	copyvar VAR_0x8007, VAR_0x8004
	setvar VAR_0x8004, DEBUG_PICK_ABILITY
	special DebugMenu_PickNumber
	waitstate
	goto_if_eq VAR_RESULT, 0, EventScript_DebugAbility
	copyvar VAR_0x8006, VAR_RESULT
	special DebugMenu_SetAbility
	msgbox DebugMenu_Text_AbilityDone
	goto EventScript_DebugMain

EventScript_DebugAbilityEgg::
	msgbox DebugMenu_Text_AbilityEgg
	goto EventScript_DebugMain

EventScript_DebugItems::
	closemessage
	dynmultichoice 0, 0, FALSE, 8, 0, DYN_MULTICHOICE_CB_NONE, DebugMenu_Text_Repels, DebugMenu_Text_PokeBalls, DebugMenu_Text_EvolutionItems, DebugMenu_Text_AllTmsAndHms, DebugMenu_Text_Bicycle, DebugMenu_Text_Money, DebugMenu_Text_MaxCoins, DebugMenu_Text_ChooseAnyItem, DebugMenu_Text_Back
	goto_if_eq VAR_RESULT, 0, EventScript_DebugRepels
	goto_if_eq VAR_RESULT, 1, EventScript_DebugBalls
	goto_if_eq VAR_RESULT, 2, EventScript_DebugEvoItems
	goto_if_eq VAR_RESULT, 3, EventScript_DebugAllTms
	goto_if_eq VAR_RESULT, 4, EventScript_DebugBicycle
	goto_if_eq VAR_RESULT, 5, EventScript_DebugMoney
	goto_if_eq VAR_RESULT, 6, EventScript_DebugMaxCoins
	goto_if_eq VAR_RESULT, 7, EventScript_DebugAnyItem
	goto EventScript_DebugMain

EventScript_DebugRepels::
	additem ITEM_REPEL, 20
	additem ITEM_SUPER_REPEL, 20
	additem ITEM_MAX_REPEL, 20
	goto EventScript_DebugItemsDone

EventScript_DebugBalls::
	additem ITEM_POKE_BALL, 20
	additem ITEM_GREAT_BALL, 20
	additem ITEM_ULTRA_BALL, 20
	additem ITEM_MASTER_BALL, 5
	goto EventScript_DebugItemsDone

EventScript_DebugEvoItems::
	additem ITEM_SUN_STONE, 3
	additem ITEM_MOON_STONE, 3
	additem ITEM_FIRE_STONE, 3
	additem ITEM_THUNDER_STONE, 3
	additem ITEM_WATER_STONE, 3
	additem ITEM_LEAF_STONE, 3
	additem ITEM_KINGS_ROCK, 3
	additem ITEM_METAL_COAT, 3
	additem ITEM_DRAGON_SCALE, 3
	additem ITEM_UP_GRADE, 3
	additem ITEM_DEEP_SEA_TOOTH, 3
	additem ITEM_DEEP_SEA_SCALE, 3
	goto EventScript_DebugItemsDone

EventScript_DebugAllTms::
	setvar VAR_0x8005, ITEM_TM01
	setvar VAR_0x8006, ITEM_HM08
	special DebugMenu_GiveItemRange
	goto EventScript_DebugItemsDone

EventScript_DebugBicycle::
	checkitem ITEM_BICYCLE
	call_if_eq VAR_RESULT, FALSE, EventScript_DebugAddBicycle
	checkitem ITEM_DEXNAV
	call_if_eq VAR_RESULT, FALSE, EventScript_DebugAddDexNav
	goto EventScript_DebugItemsDone

EventScript_DebugAddDexNav::
	additem ITEM_DEXNAV
	return

EventScript_DebugMoney::
	addmoney 999999
	goto EventScript_DebugItemsDone

@ COINS to the 9999 limit, and a COIN CASE if you have none (8 December)
EventScript_DebugMaxCoins::
	checkitem ITEM_COIN_CASE
	call_if_eq VAR_RESULT, FALSE, EventScript_DebugGiveCoinCase
	setflag FLAG_GOT_COIN_CASE
	addcoins MAX_COINS
	goto EventScript_DebugItemsDone

EventScript_DebugGiveCoinCase::
	additem ITEM_COIN_CASE
	return

EventScript_DebugItemsDone::
	msgbox DebugMenu_Text_ItemsDone
	goto EventScript_DebugItems

EventScript_DebugAnyItem::
	setvar VAR_0x8004, DEBUG_PICK_ITEM
	special DebugMenu_PickNumber
	waitstate
	goto_if_eq VAR_RESULT, 0, EventScript_DebugItems
	copyvar VAR_0x8005, VAR_RESULT
	setvar VAR_0x8006, 1
	specialvar VAR_RESULT, DebugMenu_IsSingleItem
	goto_if_eq VAR_RESULT, TRUE, EventScript_DebugGiveChosenItem
	setvar VAR_0x8004, DEBUG_PICK_QUANTITY
	special DebugMenu_PickNumber
	waitstate
	goto_if_eq VAR_RESULT, 0, EventScript_DebugAnyItem
	copyvar VAR_0x8006, VAR_RESULT
EventScript_DebugGiveChosenItem::
	specialvar VAR_RESULT, DebugMenu_GiveItem
	goto_if_eq VAR_RESULT, FALSE, EventScript_DebugItemFailed
	msgbox DebugMenu_Text_GotItem
	goto EventScript_DebugItems

EventScript_DebugItemFailed::
	msgbox DebugMenu_Text_ItemFailed
	goto EventScript_DebugItems

EventScript_DebugProgress::
	closemessage
	dynmultichoice 0, 0, FALSE, 7, 0, DYN_MULTICHOICE_CB_NONE, DebugMenu_Text_AllBadges, DebugMenu_Text_BadgesAndHms, DebugMenu_Text_UnlockFlyMap, DebugMenu_Text_Pokedex, DebugMenu_Text_BeatTheChampion, DebugMenu_Text_AllJackpots, DebugMenu_Text_ClearedSilphCo, DebugMenu_Text_CyclingRoadTrainers, DebugMenu_Text_BikeGears, DebugMenu_Text_TrialReset, DebugMenu_Text_TrialBest, DebugMenu_Text_SafariDexDone, DebugMenu_Text_SwapFossil, DebugMenu_Text_WonderTradeReady, DebugMenu_Text_HoennLink, DebugMenu_Text_RainbowPass, DebugMenu_Text_HoennSafariDexDone, DebugMenu_Text_SafariHiScore, DebugMenu_Text_HallOfFame, DebugMenu_Text_Kanto150, DebugMenu_Text_BugContest, DebugMenu_Text_Pavilion, DebugMenu_Text_Back
	goto_if_eq VAR_RESULT, 0, EventScript_DebugBadges
	goto_if_eq VAR_RESULT, 1, EventScript_DebugHms
	goto_if_eq VAR_RESULT, 2, EventScript_DebugFly
	goto_if_eq VAR_RESULT, 3, EventScript_DebugDex
	goto_if_eq VAR_RESULT, 4, EventScript_DebugChampion
	goto_if_eq VAR_RESULT, 5, EventScript_DebugJackpots
	goto_if_eq VAR_RESULT, 6, EventScript_DebugSilphCo
	goto_if_eq VAR_RESULT, 7, EventScript_DebugCyclingRoadTrainers
	goto_if_eq VAR_RESULT, 8, EventScript_DebugBikeGears
	goto_if_eq VAR_RESULT, 9, EventScript_DebugTrialReset
	goto_if_eq VAR_RESULT, 10, EventScript_DebugTrialBest
	goto_if_eq VAR_RESULT, 11, EventScript_DebugSafariDexDone
	goto_if_eq VAR_RESULT, 12, EventScript_DebugSwapFossil
	goto_if_eq VAR_RESULT, 13, EventScript_DebugWonderTradeReady
	goto_if_eq VAR_RESULT, 14, EventScript_DebugHoennLink
	goto_if_eq VAR_RESULT, 15, EventScript_DebugRainbowPass
	goto_if_eq VAR_RESULT, 16, EventScript_DebugHoennSafariDexDone
	goto_if_eq VAR_RESULT, 17, EventScript_DebugSafariHiScore
	goto_if_eq VAR_RESULT, 18, EventScript_DebugHallOfFame
	goto_if_eq VAR_RESULT, 19, EventScript_DebugKanto150
	goto_if_eq VAR_RESULT, 20, EventScript_DebugBugContest
	goto_if_eq VAR_RESULT, 21, EventScript_DebugPavilion
	goto EventScript_DebugMain

@ RAINBOW PASS as if CELIO had just been given the RUBY (skips that quest): all seven Sevii Islands by ferry, and
@ STEVEN in the Pewter Museum. A save already past that point is left where it is.
EventScript_DebugRainbowPass::
	goto_if_ge VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 5, EventScript_DebugRainbowPassItem
	setvar VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 5
EventScript_DebugRainbowPassItem::
	removeitem ITEM_RUBY
	removeitem ITEM_TRI_PASS
	setflag FLAG_SYS_SEVII_MAP_123
	setflag FLAG_SYS_SEVII_MAP_4567
	checkitem ITEM_RAINBOW_PASS
	goto_if_eq VAR_RESULT, TRUE, EventScript_DebugProgressDone
	additem ITEM_RAINBOW_PASS
	goto EventScript_DebugProgressDone

EventScript_DebugBadges::
	call EventScript_DebugSetBadges
	goto EventScript_DebugProgressDone

EventScript_DebugSetBadges::
	setflag FLAG_BADGE01_GET
	setflag FLAG_BADGE02_GET
	setflag FLAG_BADGE03_GET
	setflag FLAG_BADGE04_GET
	setflag FLAG_BADGE05_GET
	setflag FLAG_BADGE06_GET
	setflag FLAG_BADGE07_GET
	setflag FLAG_BADGE08_GET
	return

EventScript_DebugHms::
	call EventScript_DebugSetBadges
	setvar VAR_0x8005, ITEM_HM01
	setvar VAR_0x8006, ITEM_HM07
	special DebugMenu_GiveItemRange
	goto EventScript_DebugProgressDone

EventScript_DebugFly::
	setflag FLAG_WORLD_MAP_PALLET_TOWN
	setflag FLAG_WORLD_MAP_VIRIDIAN_CITY
	setflag FLAG_WORLD_MAP_PEWTER_CITY
	setflag FLAG_WORLD_MAP_CERULEAN_CITY
	setflag FLAG_WORLD_MAP_LAVENDER_TOWN
	setflag FLAG_WORLD_MAP_VERMILION_CITY
	setflag FLAG_WORLD_MAP_CELADON_CITY
	setflag FLAG_WORLD_MAP_FUCHSIA_CITY
	setflag FLAG_WORLD_MAP_CINNABAR_ISLAND
	setflag FLAG_WORLD_MAP_INDIGO_PLATEAU_EXTERIOR
	setflag FLAG_WORLD_MAP_SAFFRON_CITY
	setflag FLAG_WORLD_MAP_ONE_ISLAND
	setflag FLAG_WORLD_MAP_TWO_ISLAND
	setflag FLAG_WORLD_MAP_THREE_ISLAND
	setflag FLAG_WORLD_MAP_FOUR_ISLAND
	setflag FLAG_WORLD_MAP_FIVE_ISLAND
	setflag FLAG_WORLD_MAP_SEVEN_ISLAND
	setflag FLAG_WORLD_MAP_SIX_ISLAND
	setflag FLAG_WORLD_MAP_ROUTE4_POKEMON_CENTER_1F
	setflag FLAG_WORLD_MAP_ROUTE10_POKEMON_CENTER_1F
	goto EventScript_DebugProgressDone

EventScript_DebugDex::
	setflag FLAG_SYS_POKEDEX_GET
	special EnableNationalPokedex
	goto EventScript_DebugProgressDone

EventScript_DebugChampion::
	msgbox DebugMenu_Text_ConfirmChampion, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, EventScript_DebugProgress
	setflag FLAG_SYS_GAME_CLEAR
	goto EventScript_DebugProgressDone

@ Celadon Game Corner gambler's quest: all four new games count as JACKPOT hit
EventScript_DebugJackpots::
	setflag FLAG_JACKPOT_CARD_MATCH
	setflag FLAG_JACKPOT_HIGHER_OR_LOWER
	setflag FLAG_JACKPOT_LUCKY_NINE
	setflag FLAG_JACKPOT_POKEMON_DERBY
	goto EventScript_DebugProgressDone

@ GIOVANNI beaten at SILPH CO. 11F (the same flags his defeat script sets): Saffron's ROCKETS leave,
@ and the ROOST CAFE's JESSIE, JAMES and MEOWTH are away until the 8th badge
EventScript_DebugSilphCo::
	settrainerflag TRAINER_BOSS_GIOVANNI_2
	setvar VAR_MAP_SCENE_SILPH_CO_11F, 1
	setflag FLAG_HIDE_SAFFRON_ROCKETS
	clearflag FLAG_HIDE_SAFFRON_CIVILIANS
	goto EventScript_DebugProgressDone

@ Every trainer on Routes 16 and 17 counts as beaten, so Cycling Road can be ridden without battles
EventScript_DebugCyclingRoadTrainers::
	settrainerflag TRAINER_CUE_BALL_LUKE
	settrainerflag TRAINER_BIKER_RUBEN
	settrainerflag TRAINER_BIKER_HIDEO
	settrainerflag TRAINER_CUE_BALL_CAMRON
	settrainerflag TRAINER_YOUNG_COUPLE_LEA_JED
	settrainerflag TRAINER_BIKER_VIRGIL
	settrainerflag TRAINER_CUE_BALL_ISAIAH
	settrainerflag TRAINER_BIKER_BILLY
	settrainerflag TRAINER_BIKER_NIKOLAS
	settrainerflag TRAINER_CUE_BALL_JAMAL
	settrainerflag TRAINER_CUE_BALL_ZEEK
	settrainerflag TRAINER_BIKER_JAXON
	settrainerflag TRAINER_BIKER_WILLIAM
	goto EventScript_DebugProgressDone

@ Bike parts quest finished: gives the BICYCLE if it is not in the Bag, and the BICYCLE has its gears
@ (B switches). BUTCH & CASSIDY are gone. The time trial is then offered by the Route 16 gatehouse CLERK.
EventScript_DebugBikeGears::
	setvar VAR_BIKE_PARTS_QUEST, 3
	checkitem ITEM_BICYCLE
	goto_if_eq VAR_RESULT, TRUE, EventScript_DebugProgressDone
	additem ITEM_BICYCLE
	goto EventScript_DebugProgressDone

@ Cycling Road time trial: no run, no best time, no prizes given.
EventScript_DebugTrialReset::
	special TimeTrial_DebugReset
	goto EventScript_DebugProgressDone

@ Cycling Road time trial: best time 0:18.00 (beats every tier), so the ROUTE 18 clerk gives every prize not yet given.
EventScript_DebugTrialBest::
	setvar VAR_0x8004, 1800
	special TimeTrial_DebugSetBest
	goto EventScript_DebugProgressDone

@ SAFARI hi-score 18, enough for the shiny DRATINI (28 December)
EventScript_DebugSafariHiScore::
	setvar VAR_SAFARI_HI_SCORE, 18
	goto EventScript_DebugProgressDone

@ The real HALL OF FAME scene, as after beating the Champion: record, credits, everything that comes back after a
@ League win (28 December). It saves the game.
EventScript_DebugHallOfFame::
	goto_if_set FLAG_SYS_SAFARI_MODE, EventScript_DebugNoWarpSafari
	getpartysize
	goto_if_eq VAR_RESULT, 0, EventScript_DebugNoWarpParty
	msgbox DebugMenu_Text_ConfirmHallOfFame, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, EventScript_DebugProgress
	closemessage
	warp MAP_POKEMON_LEAGUE_HALL_OF_FAME, 5, 12
	waitstate
	releaseall
	end

@ Every HOENN SAFARI POKeMON caught, for the nephew's LATIAS contest (28 December)
EventScript_DebugHoennSafariDexDone::
	setvar VAR_0x8004, 2
	special DebugMenu_SetSafariSpeciesCaught
	goto EventScript_DebugProgressDone

@ Every POKeMON in the SAFARI ZONE's wild tables is seen and caught (the Safari office nephew's SHINY CHARM challenge)
EventScript_DebugKanto150::
	setflag FLAG_SYS_POKEDEX_GET
	special EnableNationalPokedex
	special DebugMenu_SetKantoSpeciesCaught
	goto EventScript_DebugProgressDone

EventScript_DebugSafariDexDone::
	setvar VAR_0x8004, 1
	special DebugMenu_SetSafariSpeciesCaught
	goto EventScript_DebugProgressDone

@ Swaps the Mt. Moon fossil you took (DOME <-> HELIX), which decides the Fuchsia fossil display
@ (DOME taken: OMANYTE and "LORD HELIX!"; HELIX taken: KABUTO). Leave and re-enter Fuchsia to see it.
EventScript_DebugSwapFossil::
	goto_if_set FLAG_GOT_DOME_FOSSIL, EventScript_DebugSwapToHelix
	setflag FLAG_GOT_DOME_FOSSIL
	clearflag FLAG_GOT_HELIX_FOSSIL
	msgbox DebugMenu_Text_NowDomeFossil
	goto EventScript_DebugProgress

EventScript_DebugSwapToHelix::
	clearflag FLAG_GOT_DOME_FOSSIL
	setflag FLAG_GOT_HELIX_FOSSIL
	msgbox DebugMenu_Text_NowHelixFossil
	goto EventScript_DebugProgress

@ Silph Co. 7F wonder trade: no recharge wait (the next trade can happen now)
EventScript_DebugWonderTradeReady::
	setvar VAR_WONDER_TRADE_STEPS, 0
	goto EventScript_DebugProgressDone

@ Champion beaten and the Sevii Islands Ruby/Sapphire mission done (opens wonder trade tier 3,
@ and also the League rematch teams and everything else that follows that mission)
EventScript_DebugHoennLink::
	setflag FLAG_SYS_GAME_CLEAR
	setflag FLAG_SYS_CAN_LINK_WITH_RS
	goto EventScript_DebugProgressDone

EventScript_DebugProgressDone::
	msgbox DebugMenu_Text_ProgressDone
	goto EventScript_DebugProgress

@ Battle a wild Pokemon of your choice, or a boss. Boss battles do not count:
@ the trainer is only marked as beaten if it already was.
	.macro debug_trainer_battle trainer:req
	setvar VAR_0x8005, \trainer
	special DebugMenu_RememberTrainer
	closemessage
	trainerbattle_no_intro \trainer, DebugMenu_Text_TrainerLost
	special DebugMenu_RestoreTrainer
	releaseall
	end
	.endm

EventScript_DebugBattle::
	checkflag FLAG_SYS_SAFARI_MODE
	goto_if TRUE, EventScript_DebugNoBattleSafari
	getpartysize
	goto_if_eq VAR_RESULT, 0, EventScript_DebugNoBattleParty
EventScript_DebugBattleKind::
	closemessage
	dynmultichoice 0, 0, FALSE, 8, 0, DYN_MULTICHOICE_CB_NONE, DebugMenu_Text_BattleWild, DebugMenu_Text_BattleGym, DebugMenu_Text_BattleRival, DebugMenu_Text_BattleE4, DebugMenu_Text_BattleE4Rematch, DebugMenu_Text_BattleChamp, DebugMenu_Text_BattleChampRematch, DebugMenu_Text_BattleRocket, DebugMenu_Text_BattleLegend, DebugMenu_Text_Back
	goto_if_eq VAR_RESULT, 0, EventScript_DebugBattleWild
	goto_if_eq VAR_RESULT, 1, EventScript_DebugBattleGym
	goto_if_eq VAR_RESULT, 2, EventScript_DebugBattleRival
	goto_if_eq VAR_RESULT, 3, EventScript_DebugBattleE4
	goto_if_eq VAR_RESULT, 4, EventScript_DebugBattleE4Rematch
	goto_if_eq VAR_RESULT, 5, EventScript_DebugBattleChamp
	goto_if_eq VAR_RESULT, 6, EventScript_DebugBattleChampRematch
	goto_if_eq VAR_RESULT, 7, EventScript_DebugBattleRocket
	goto_if_eq VAR_RESULT, 8, EventScript_DebugBattleLegend
	goto EventScript_DebugMain

@ Brings the legendary back (even if it was caught or beaten) and drops the player a few steps away,
@ so its scene, battle and music play exactly as in the game
EventScript_DebugBattleLegend::
	dynmultichoice 0, 0, FALSE, 8, 0, DYN_MULTICHOICE_CB_NONE, DebugMenu_Text_LegendZapdos, DebugMenu_Text_LegendArticuno, DebugMenu_Text_LegendMoltres, DebugMenu_Text_LegendMewtwo, DebugMenu_Text_LegendLugia, DebugMenu_Text_LegendHoOh, DebugMenu_Text_LegendDeoxys, DebugMenu_Text_LegendRegice, DebugMenu_Text_LegendDusclops, DebugMenu_Text_LegendRegirock, DebugMenu_Text_LegendRegisteel, DebugMenu_Text_LegendGroudon, DebugMenu_Text_LegendKyogre, DebugMenu_Text_LegendRayquaza, DebugMenu_Text_LegendLatias, DebugMenu_Text_LegendLatios, DebugMenu_Text_LegendMew, DebugMenu_Text_LegendRaikou, DebugMenu_Text_LegendEntei, DebugMenu_Text_LegendSuicune, DebugMenu_Text_LegendCelebiOak, DebugMenu_Text_LegendCelebi, DebugMenu_Text_LegendJirachi, DebugMenu_Text_LegendJirachiEnd, DebugMenu_Text_LegendMolly, DebugMenu_Text_LegendTory, DebugMenu_Text_LegendClive, DebugMenu_Text_Back
	goto_if_eq VAR_RESULT, 0, EventScript_DebugLegendZapdos
	goto_if_eq VAR_RESULT, 1, EventScript_DebugLegendArticuno
	goto_if_eq VAR_RESULT, 2, EventScript_DebugLegendMoltres
	goto_if_eq VAR_RESULT, 3, EventScript_DebugLegendMewtwo
	goto_if_eq VAR_RESULT, 4, EventScript_DebugLegendLugia
	goto_if_eq VAR_RESULT, 5, EventScript_DebugLegendHoOh
	goto_if_eq VAR_RESULT, 6, EventScript_DebugLegendDeoxys
	goto_if_eq VAR_RESULT, 7, EventScript_DebugLegendRegice
	goto_if_eq VAR_RESULT, 8, EventScript_DebugLegendDusclops
	goto_if_eq VAR_RESULT, 9, EventScript_DebugLegendRegirock
	goto_if_eq VAR_RESULT, 10, EventScript_DebugLegendRegisteel
	goto_if_eq VAR_RESULT, 11, EventScript_DebugLegendGroudon
	goto_if_eq VAR_RESULT, 12, EventScript_DebugLegendKyogre
	goto_if_eq VAR_RESULT, 13, EventScript_DebugLegendRayquaza
	goto_if_eq VAR_RESULT, 14, EventScript_DebugLegendLatias
	goto_if_eq VAR_RESULT, 15, EventScript_DebugLegendLatios
	goto_if_eq VAR_RESULT, 16, EventScript_DebugLegendMew
	goto_if_eq VAR_RESULT, 17, EventScript_DebugLegendRaikou
	goto_if_eq VAR_RESULT, 18, EventScript_DebugLegendEntei
	goto_if_eq VAR_RESULT, 19, EventScript_DebugLegendSuicune
	goto_if_eq VAR_RESULT, 20, EventScript_DebugLegendCelebiOak
	goto_if_eq VAR_RESULT, 21, EventScript_DebugLegendCelebi
	goto_if_eq VAR_RESULT, 22, EventScript_DebugLegendJirachi
	goto_if_eq VAR_RESULT, 23, EventScript_DebugLegendJirachiEnd
	goto_if_eq VAR_RESULT, 24, EventScript_DebugLegendMolly
	goto_if_eq VAR_RESULT, 25, EventScript_DebugLegendTory
	goto_if_eq VAR_RESULT, 26, EventScript_DebugLegendClive
	goto EventScript_DebugBattleKind

@ No warp: a fresh LATIAS or LATIOS roams, and is on this route if the player stands on a KANTO route
EventScript_DebugLegendLatios::
	setvar VAR_0x8004, SPECIES_LATIOS
	goto EventScript_DebugRoamerHere

EventScript_DebugLegendLatias::
	setvar VAR_0x8004, SPECIES_LATIAS
EventScript_DebugRoamerHere::
	special DebugMenu_RoamerHere
	msgbox DebugMenu_Text_RoamerHere
	releaseall
	end

EventScript_DebugLegendZapdos::
	clearflag FLAG_FOUGHT_ZAPDOS
	setvar VAR_POWER_PLANT_THUNDER, 2 @ the last thunderclap plays on the way
	call EventScript_DebugBeforeWarp
	warp MAP_POWER_PLANT_ROOF, 17, 8
	waitstate
	releaseall
	end

EventScript_DebugLegendArticuno::
	clearflag FLAG_FOUGHT_ARTICUNO
	setvar VAR_SEAFOAM_ARTICUNO_COLD, 0
	call EventScript_DebugBeforeWarp
	warp MAP_SEAFOAM_ISLANDS_B4F, 11, 4
	waitstate
	releaseall
	end

EventScript_DebugLegendMoltres::
	clearflag FLAG_FOUGHT_MOLTRES
	setvar VAR_MT_EMBER_MOLTRES_HEAT, 0
	call EventScript_DebugBeforeWarp
	warp MAP_MT_EMBER_SUMMIT, 9, 10
	waitstate
	releaseall
	end

EventScript_DebugLegendRegice::
	clearflag FLAG_FOUGHT_REGICE
	call EventScript_DebugBeforeWarp
	warp MAP_FOUR_ISLAND_ICEFALL_CAVE_REGICE_ROOM, 6, 11
	waitstate
	releaseall
	end

EventScript_DebugLegendRegisteel::
	clearflag FLAG_FOUGHT_REGISTEEL
	call EventScript_DebugBeforeWarp
	warp MAP_FIVE_ISLAND_ROCKET_WAREHOUSE_REGISTEEL_ROOM, 10, 3
	waitstate
	releaseall
	end

EventScript_DebugLegendGroudon::
	clearflag FLAG_FOUGHT_GROUDON
	call EventScript_DebugBeforeWarp
	warp MAP_MAGMA_CAVERN, 12, 26
	waitstate
	releaseall
	end

EventScript_DebugLegendKyogre::
	clearflag FLAG_FOUGHT_KYOGRE
	call EventScript_DebugBeforeWarp
	warp MAP_MARINE_CAVERN, 13, 26
	waitstate
	releaseall
	end

EventScript_DebugLegendRayquaza::
	clearflag FLAG_FOUGHT_RAYQUAZA
	call EventScript_DebugBeforeWarp
	warp MAP_SKY_PILLAR_TOP, 14, 12
	waitstate
	releaseall
	end

@ As if the VERMILION sailor had just sailed there
EventScript_DebugLegendMew::
	clearflag FLAG_FOUGHT_MEW
	setvar VAR_MEW_QUEST, 2
	call EventScript_DebugBeforeWarp
	warp MAP_FARAWAY_ISLAND_INTERIOR, 12, 18
	waitstate
	releaseall
	end

@ From the entrance, so the whole scene plays
EventScript_DebugLegendRaikou::
	setvar VAR_RAIKOU, 0
	call EventScript_DebugBeforeWarp
	warp MAP_THUNDER_CAVERN_ENTRANCE, 7, 11
	waitstate
	releaseall
	end

@ From the foot of the volcano, so the whole scene plays
EventScript_DebugLegendEntei::
	setvar VAR_ENTEI, 0
	call EventScript_DebugBeforeWarp
	warp MAP_CINNABAR_VOLCANO_1F, 7, 14
	waitstate
	releaseall
	end

@ In SERENE WOODS, after the first water, so the scene plays (SURF is needed for the rest)
EventScript_DebugLegendSuicune::
	setvar VAR_SUICUNE, 0
	call EventScript_DebugBeforeWarp
	warp MAP_SERENE_WOODS, 11, 22
	waitstate
	releaseall
	end

@ To OAK, with the three beasts counted as caught, so he has the GS BALL to give
EventScript_DebugLegendCelebiOak::
	setvar VAR_RAIKOU, 3
	setvar VAR_ENTEI, 3
	setvar VAR_SUICUNE, 3
	setvar VAR_CELEBI_QUEST, 0
	removeitem ITEM_GS_BALL
	call EventScript_DebugBeforeWarp
	warp MAP_PALLET_TOWN_PROFESSOR_OAKS_LAB, 6, 6
	waitstate
	releaseall
	end

@ To the way to the shrine, with the GS BALL
EventScript_DebugLegendCelebi::
	setvar VAR_CELEBI_QUEST, 1
	removeitem ITEM_GS_BALL
	additem ITEM_GS_BALL
	call EventScript_DebugBeforeWarp
	warp MAP_SERENE_WOODS, 37, 31
	waitstate
	releaseall
	end

@ To Mt. Moon 1F, near the new opening, before the CLEFAIRY's scene. The scene at the square needs night (the menu can set it)
EventScript_DebugLegendJirachi::
	setflag FLAG_SYS_GAME_CLEAR
	setvar VAR_JIRACHI_QUEST, 0
	clearflag FLAG_JIRACHI_WISH_LEFT
	clearflag FLAG_JIRACHI_WISH_RIGHT
	clearflag FLAG_JIRACHI_WISH_BOTTOM
	clearflag FLAG_JIRACHI_TOLD_WISH_LEFT
	clearflag FLAG_JIRACHI_TOLD_WISH_RIGHT
	clearflag FLAG_JIRACHI_TOLD_WISH_BOTTOM
	call EventScript_DebugBeforeWarp
	warp MAP_MT_MOON_1F, 43, 27
	waitstate
	releaseall
	end

@ To the garden of MT. MOON SQUARE with all three wishes granted and no finished note read: at night, the third one read starts the ending
EventScript_DebugLegendJirachiEnd::
	setflag FLAG_SYS_GAME_CLEAR
	setvar VAR_JIRACHI_QUEST, 2
	setflag FLAG_JIRACHI_WISH_LEFT
	setflag FLAG_JIRACHI_WISH_RIGHT
	setflag FLAG_JIRACHI_WISH_BOTTOM
	clearflag FLAG_JIRACHI_TOLD_WISH_LEFT
	clearflag FLAG_JIRACHI_TOLD_WISH_RIGHT
	clearflag FLAG_JIRACHI_TOLD_WISH_BOTTOM
	call EventScript_DebugBeforeWarp
	warp MAP_MT_MOON_SQUARE, 13, 21
	waitstate
	releaseall
	end

@ To LIPTOO CHAMBER with the wishes open and MOLLY's not granted. Bring an ENTEI (this menu can give one), or see her without it
EventScript_DebugLegendMolly::
	setflag FLAG_SYS_GAME_CLEAR
	setvar VAR_JIRACHI_QUEST, 2
	clearflag FLAG_JIRACHI_WISH_LEFT
	clearflag FLAG_JIRACHI_TOLD_WISH_LEFT
	call EventScript_DebugBeforeWarp
	warp MAP_SEVEN_ISLAND_TANOBY_RUINS_LIPTOO_CHAMBER, 11, 14
	waitstate
	releaseall
	end

@ To the CELADON PARK gatehouse with the wishes open and TORY's not granted, and with a PLUSLE and a MINUN (leave two places free)
EventScript_DebugLegendTory::
	setflag FLAG_SYS_GAME_CLEAR
	setvar VAR_JIRACHI_QUEST, 2
	clearflag FLAG_JIRACHI_WISH_RIGHT
	clearflag FLAG_JIRACHI_TOLD_WISH_RIGHT
	clearflag FLAG_TORY_MET_DEOXYS
	givemon SPECIES_PLUSLE, 46
	givemon SPECIES_MINUN, 46
	call EventScript_DebugBeforeWarp
	warp MAP_CELADON_PARK_GATEHOUSE, 7, 10
	waitstate
	releaseall
	end

@ The BATTLE PAVILION's special challenges (31 December): both scenes for all seven numbers (every challenge forgotten),
@ then coming back from a challenge won (the next leader not beaten yet; BLAINE again once all are) or lost
EventScript_DebugPavilion::
	setflag FLAG_SYS_GAME_CLEAR
	settrainerflag TRAINER_GYM_CHALLENGE_BROCK
	settrainerflag TRAINER_GYM_CHALLENGE_MISTY
	settrainerflag TRAINER_GYM_CHALLENGE_LT_SURGE
	settrainerflag TRAINER_GYM_CHALLENGE_ERIKA
	settrainerflag TRAINER_GYM_CHALLENGE_KOGA
	settrainerflag TRAINER_GYM_CHALLENGE_SABRINA
	settrainerflag TRAINER_GYM_CHALLENGE_BLAINE
	dynmultichoice 0, 0, FALSE, 6, 0, DYN_MULTICHOICE_CB_NONE, DebugMenu_Text_PavilionScene, DebugMenu_Text_PavilionFirst, DebugMenu_Text_PavilionWin, DebugMenu_Text_PavilionLose, DebugMenu_Text_PavilionAllWon, DebugMenu_Text_PavilionVisitors, DebugMenu_Text_PavilionWinVisitor, DebugMenu_Text_PavilionEverything, DebugMenu_Text_Back
	goto_if_eq VAR_RESULT, 0, EventScript_DebugPavilionScene
	goto_if_eq VAR_RESULT, 1, EventScript_DebugPavilionFirst
	goto_if_eq VAR_RESULT, 2, EventScript_DebugPavilionWin
	goto_if_eq VAR_RESULT, 3, EventScript_DebugPavilionLose
	goto_if_eq VAR_RESULT, 4, EventScript_DebugPavilionAllWon
	goto_if_eq VAR_RESULT, 5, EventScript_DebugPavilionVisitors
	goto_if_eq VAR_RESULT, 6, EventScript_DebugPavilionWinVisitor
	goto_if_eq VAR_RESULT, 7, EventScript_DebugPavilionEverything
	goto EventScript_DebugProgress

EventScript_DebugPavilionScene::
	setflag FLAG_BATTLE_PAVILION_WELCOMED
	goto EventScript_DebugPavilionReset

EventScript_DebugPavilionFirst::
	clearflag FLAG_BATTLE_PAVILION_WELCOMED
EventScript_DebugPavilionReset::
	clearflag FLAG_PAVILION_CHALLENGE_SCENE
	clearflag FLAG_PAVILION_CHALLENGE_OFFERED
	clearflag FLAG_BEAT_PAVILION_CHALLENGE_BROCK
	clearflag FLAG_BEAT_PAVILION_CHALLENGE_MISTY
	clearflag FLAG_BEAT_PAVILION_CHALLENGE_LT_SURGE
	clearflag FLAG_BEAT_PAVILION_CHALLENGE_ERIKA
	clearflag FLAG_BEAT_PAVILION_CHALLENGE_KOGA
	clearflag FLAG_BEAT_PAVILION_CHALLENGE_SABRINA
	clearflag FLAG_BEAT_PAVILION_CHALLENGE_BLAINE
	clearflag FLAG_PAVILION_SHOP_OPEN
	clearflag FLAG_PAVILION_SHOP_MET
	clearflag FLAG_PAVILION_VISITORS_OFFERED
	clearflag FLAG_PAVILION_VISITORS_FIRST
	clearflag FLAG_PAVILION_GYM_GUY_ON_PORYGON
	clearflag FLAG_PAVILION_PORYGON_MET
	setvar VAR_PAVILION_VISITOR_WINS, 0
	setvar VAR_PAVILION_PRIZES_OWED, 0
	setvar VAR_PAVILION_CHALLENGE, 0
	call EventScript_DebugBeforeWarp
	warp MAP_CELADON_PARK_ROSE_COTTAGE, 12, 10
	waitstate
	releaseall
	end

@ All seven challenges won and the shop open, without the GOLD CAPS (owner, 1 January 2027)
EventScript_DebugPavilionAllWon::
	setflag FLAG_BATTLE_PAVILION_WELCOMED
	setflag FLAG_PAVILION_CHALLENGE_SCENE
	setflag FLAG_PAVILION_CHALLENGE_OFFERED
	setflag FLAG_BEAT_PAVILION_CHALLENGE_BROCK
	setflag FLAG_BEAT_PAVILION_CHALLENGE_MISTY
	setflag FLAG_BEAT_PAVILION_CHALLENGE_LT_SURGE
	setflag FLAG_BEAT_PAVILION_CHALLENGE_ERIKA
	setflag FLAG_BEAT_PAVILION_CHALLENGE_KOGA
	setflag FLAG_BEAT_PAVILION_CHALLENGE_SABRINA
	setflag FLAG_BEAT_PAVILION_CHALLENGE_BLAINE
	setflag FLAG_PAVILION_SHOP_OPEN
	setvar VAR_PAVILION_CHALLENGE, 0
	call EventScript_DebugBeforeWarp
	warp MAP_CELADON_PARK_ROSE_COTTAGE, 12, 10
	waitstate
	releaseall
	end

@ All nine visitors' numbers: beaten in their own places. After the man's first talk, he calls the player over on entering.
@ BRENDAN's and MAY's gifts are skipped: only for a save made for testing
EventScript_DebugPavilionVisitors::
	call EventScript_DebugPavilionNineNumbers
	clearflag FLAG_PAVILION_VISITORS_OFFERED
	setvar VAR_PAVILION_CHALLENGE, 0
	call EventScript_DebugBeforeWarp
	warp MAP_CELADON_PARK_ROSE_COTTAGE, 12, 10
	waitstate
	releaseall
	end

EventScript_DebugPavilionNineNumbers::
	settrainerflag TRAINER_KUNOICHI_JANINE
	settrainerflag TRAINER_LANCE_AND_CLAIR
	settrainerflag TRAINER_LEADER_BRAWLY
	settrainerflag TRAINER_CHAMPION_STEVEN
	settrainerflag TRAINER_LEADER_BUGSY
	settrainerflag TRAINER_ELITE_FOUR_PHOEBE
	settrainerflag TRAINER_ELITE_FOUR_KAREN
	setvar VAR_BRENDAN_SCENE, 3
	setvar VAR_MAY_SCENE, 3
	return

@ Every number and every challenge: both cups, both stocks in the shop, the trainer card star and PORYGON, whose first
@ lines play again. No prizes. BRENDAN's and MAY's gifts are skipped here too
EventScript_DebugPavilionEverything::
	call EventScript_DebugPavilionNineNumbers
	setflag FLAG_PAVILION_VISITORS_OFFERED
	setvar VAR_PAVILION_VISITOR_WINS, 511
	setvar VAR_PAVILION_PRIZES_OWED, 0
	clearflag FLAG_PAVILION_GYM_GUY_ON_PORYGON
	clearflag FLAG_PAVILION_PORYGON_MET
	goto EventScript_DebugPavilionAllWon

@ Back from the next visitor's challenge, won
EventScript_DebugPavilionWinVisitor::
	setflag FLAG_PAVILION_VISITORS_OFFERED
	specialvar VAR_RESULT, PavilionChallenge_DebugNextVisitor
	copyvar VAR_PAVILION_CHALLENGE, VAR_RESULT
	addvar VAR_PAVILION_CHALLENGE, 101
	goto EventScript_DebugPavilionWarpMan

EventScript_DebugPavilionLose::
	setvar VAR_PAVILION_CHALLENGE, 201
	goto EventScript_DebugPavilionWarpMan

EventScript_DebugPavilionWin::
	setvar VAR_PAVILION_CHALLENGE, 101
	goto_if_unset FLAG_BEAT_PAVILION_CHALLENGE_BROCK, EventScript_DebugPavilionWarpMan
	setvar VAR_PAVILION_CHALLENGE, 102
	goto_if_unset FLAG_BEAT_PAVILION_CHALLENGE_MISTY, EventScript_DebugPavilionWarpMan
	setvar VAR_PAVILION_CHALLENGE, 103
	goto_if_unset FLAG_BEAT_PAVILION_CHALLENGE_LT_SURGE, EventScript_DebugPavilionWarpMan
	setvar VAR_PAVILION_CHALLENGE, 104
	goto_if_unset FLAG_BEAT_PAVILION_CHALLENGE_ERIKA, EventScript_DebugPavilionWarpMan
	setvar VAR_PAVILION_CHALLENGE, 105
	goto_if_unset FLAG_BEAT_PAVILION_CHALLENGE_KOGA, EventScript_DebugPavilionWarpMan
	setvar VAR_PAVILION_CHALLENGE, 106
	goto_if_unset FLAG_BEAT_PAVILION_CHALLENGE_SABRINA, EventScript_DebugPavilionWarpMan
	setvar VAR_PAVILION_CHALLENGE, 107
	goto_if_unset FLAG_BEAT_PAVILION_CHALLENGE_BLAINE, EventScript_DebugPavilionWarpMan
EventScript_DebugPavilionWarpMan::
	setflag FLAG_BATTLE_PAVILION_WELCOMED
	setflag FLAG_PAVILION_CHALLENGE_SCENE
	setflag FLAG_PAVILION_CHALLENGE_OFFERED
	call EventScript_DebugBeforeWarp
	warp MAP_CELADON_PARK_ROSE_COTTAGE, 11, 3
	waitstate
	releaseall
	end

@ To the CELADON PARK gatehouse by day, with another bug-catching contest today
EventScript_DebugBugContest::
	special BugContest_DebugReset
	setvar VAR_0x8004, 0
	special DebugMenu_SetTimeOfDay
	call EventScript_DebugBeforeWarp
	warp MAP_CELADON_PARK_GATEHOUSE, 11, 9
	waitstate
	releaseall
	end

@ To POKeMON TOWER 2F with the wishes open and CLIVE's not granted, and with a DROWZEE (leave one place free)
EventScript_DebugLegendClive::
	setflag FLAG_SYS_GAME_CLEAR
	setvar VAR_JIRACHI_QUEST, 2
	setvar VAR_MAP_SCENE_POKEMON_TOWER_2F, 1
	setflag FLAG_HIDE_TOWER_RIVAL
	clearflag FLAG_JIRACHI_WISH_BOTTOM
	clearflag FLAG_JIRACHI_TOLD_WISH_BOTTOM
	givemon SPECIES_DROWZEE, 38
	call EventScript_DebugBeforeWarp
	warp MAP_POKEMON_TOWER_2F, 11, 5
	waitstate
	releaseall
	end

EventScript_DebugLegendRegirock::
	clearflag FLAG_FOUGHT_REGIROCK
	call EventScript_DebugBeforeWarp
	warp MAP_SIX_ISLAND_DOTTED_HOLE_REGIROCK_ROOM, 6, 11
	waitstate
	releaseall
	end

EventScript_DebugLegendDusclops::
	clearflag FLAG_HIDE_LOST_CAVE_DUSCLOPS
	call EventScript_DebugBeforeWarp
	warp MAP_FIVE_ISLAND_LOST_CAVE_ROOM15, 5, 8
	waitstate
	releaseall
	end

EventScript_DebugLegendMewtwo::
	clearflag FLAG_FOUGHT_MEWTWO
	clearflag FLAG_MEWTWO_FLEW_AWAY
	call EventScript_DebugBeforeWarp
	warp MAP_CERULEAN_CAVE_B1F, 7, 14
	waitstate
	releaseall
	end

EventScript_DebugLegendLugia::
	clearflag FLAG_FOUGHT_LUGIA
	clearflag FLAG_LUGIA_FLEW_AWAY
	call EventScript_DebugBeforeWarp
	warp MAP_NAVEL_ROCK_BASE, 10, 18
	waitstate
	releaseall
	end

EventScript_DebugLegendHoOh::
	clearflag FLAG_FOUGHT_HO_OH
	clearflag FLAG_HO_OH_FLEW_AWAY
	call EventScript_DebugBeforeWarp
	warp MAP_NAVEL_ROCK_SUMMIT, 9, 14
	waitstate
	releaseall
	end

EventScript_DebugLegendDeoxys::
	clearflag FLAG_FOUGHT_DEOXYS
	clearflag FLAG_DEOXYS_FLEW_AWAY
	call EventScript_DebugBeforeWarp
	warp MAP_BIRTH_ISLAND_EXTERIOR, 15, 20
	waitstate
	releaseall
	end

EventScript_DebugNoBattleSafari::
	msgbox DebugMenu_Text_NoBattleSafari
	goto EventScript_DebugMain

EventScript_DebugNoBattleParty::
	msgbox DebugMenu_Text_NoBattleParty
	goto EventScript_DebugMain

EventScript_DebugBattleWild::
	setvar VAR_0x8004, DEBUG_PICK_SPECIES
	special DebugMenu_PickNumber
	waitstate
	goto_if_eq VAR_RESULT, 0, EventScript_DebugBattleKind
	copyvar VAR_0x8005, VAR_RESULT
	setvar VAR_0x8004, DEBUG_PICK_LEVEL
	special DebugMenu_PickNumber
	waitstate
	goto_if_eq VAR_RESULT, 0, EventScript_DebugBattleWild
	copyvar VAR_0x8006, VAR_RESULT
	special DebugMenu_SetUpWildBattle
	closemessage
	dowildbattle
	releaseall
	end

EventScript_DebugBattleGym::
	dynmultichoice 0, 0, FALSE, 8, 0, DYN_MULTICHOICE_CB_NONE, DebugMenu_Text_TrainerBrock, DebugMenu_Text_TrainerMisty, DebugMenu_Text_TrainerSurge, DebugMenu_Text_TrainerErika, DebugMenu_Text_TrainerKoga, DebugMenu_Text_TrainerSabrina, DebugMenu_Text_TrainerBlaine, DebugMenu_Text_TrainerGymGiovanni, DebugMenu_Text_Back
	goto_if_eq VAR_RESULT, 0, EventScript_DebugTrainerBrock
	goto_if_eq VAR_RESULT, 1, EventScript_DebugTrainerMisty
	goto_if_eq VAR_RESULT, 2, EventScript_DebugTrainerSurge
	goto_if_eq VAR_RESULT, 3, EventScript_DebugTrainerErika
	goto_if_eq VAR_RESULT, 4, EventScript_DebugTrainerKoga
	goto_if_eq VAR_RESULT, 5, EventScript_DebugTrainerSabrina
	goto_if_eq VAR_RESULT, 6, EventScript_DebugTrainerBlaine
	goto_if_eq VAR_RESULT, 7, EventScript_DebugTrainerGymGiovanni
	goto EventScript_DebugBattleKind

EventScript_DebugTrainerBrock::
	debug_trainer_battle TRAINER_LEADER_BROCK

EventScript_DebugTrainerMisty::
	debug_trainer_battle TRAINER_LEADER_MISTY

EventScript_DebugTrainerSurge::
	debug_trainer_battle TRAINER_LEADER_LT_SURGE

EventScript_DebugTrainerErika::
	debug_trainer_battle TRAINER_LEADER_ERIKA

EventScript_DebugTrainerKoga::
	debug_trainer_battle TRAINER_LEADER_KOGA

EventScript_DebugTrainerSabrina::
	debug_trainer_battle TRAINER_LEADER_SABRINA

EventScript_DebugTrainerBlaine::
	debug_trainer_battle TRAINER_LEADER_BLAINE

EventScript_DebugTrainerGymGiovanni::
	debug_trainer_battle TRAINER_LEADER_GIOVANNI

EventScript_DebugBattleE4::
	dynmultichoice 0, 0, FALSE, 8, 0, DYN_MULTICHOICE_CB_NONE, DebugMenu_Text_TrainerLorelei, DebugMenu_Text_TrainerBruno, DebugMenu_Text_TrainerAgatha, DebugMenu_Text_TrainerLance, DebugMenu_Text_Back
	goto_if_eq VAR_RESULT, 0, EventScript_DebugTrainerLorelei
	goto_if_eq VAR_RESULT, 1, EventScript_DebugTrainerBruno
	goto_if_eq VAR_RESULT, 2, EventScript_DebugTrainerAgatha
	goto_if_eq VAR_RESULT, 3, EventScript_DebugTrainerLance
	goto EventScript_DebugBattleKind

EventScript_DebugTrainerLorelei::
	debug_trainer_battle TRAINER_ELITE_FOUR_LORELEI

EventScript_DebugTrainerBruno::
	debug_trainer_battle TRAINER_ELITE_FOUR_BRUNO

EventScript_DebugTrainerAgatha::
	debug_trainer_battle TRAINER_ELITE_FOUR_AGATHA

EventScript_DebugTrainerLance::
	debug_trainer_battle TRAINER_ELITE_FOUR_LANCE

EventScript_DebugBattleE4Rematch::
	dynmultichoice 0, 0, FALSE, 8, 0, DYN_MULTICHOICE_CB_NONE, DebugMenu_Text_TrainerLorelei2, DebugMenu_Text_TrainerBruno2, DebugMenu_Text_TrainerAgatha2, DebugMenu_Text_TrainerLance2, DebugMenu_Text_Back
	goto_if_eq VAR_RESULT, 0, EventScript_DebugTrainerLorelei2
	goto_if_eq VAR_RESULT, 1, EventScript_DebugTrainerBruno2
	goto_if_eq VAR_RESULT, 2, EventScript_DebugTrainerAgatha2
	goto_if_eq VAR_RESULT, 3, EventScript_DebugTrainerLance2
	goto EventScript_DebugBattleKind

EventScript_DebugTrainerLorelei2::
	debug_trainer_battle TRAINER_ELITE_FOUR_LORELEI_2

EventScript_DebugTrainerBruno2::
	debug_trainer_battle TRAINER_ELITE_FOUR_BRUNO_2

EventScript_DebugTrainerAgatha2::
	debug_trainer_battle TRAINER_ELITE_FOUR_AGATHA_2

EventScript_DebugTrainerLance2::
	debug_trainer_battle TRAINER_ELITE_FOUR_LANCE_2

EventScript_DebugBattleRival::
	dynmultichoice 0, 0, FALSE, 8, 0, DYN_MULTICHOICE_CB_NONE, DebugMenu_Text_RivalOaksLab, DebugMenu_Text_RivalRoute22Early, DebugMenu_Text_RivalCerulean, DebugMenu_Text_RivalSsAnne, DebugMenu_Text_RivalPokemonTower, DebugMenu_Text_RivalSilph, DebugMenu_Text_RivalRoute22Late, DebugMenu_Text_Back
	goto_if_eq VAR_RESULT, 0, EventScript_DebugRivalOaksLab
	goto_if_eq VAR_RESULT, 1, EventScript_DebugRivalRoute22Early
	goto_if_eq VAR_RESULT, 2, EventScript_DebugRivalCerulean
	goto_if_eq VAR_RESULT, 3, EventScript_DebugRivalSsAnne
	goto_if_eq VAR_RESULT, 4, EventScript_DebugRivalPokemonTower
	goto_if_eq VAR_RESULT, 5, EventScript_DebugRivalSilph
	goto_if_eq VAR_RESULT, 6, EventScript_DebugRivalRoute22Late
	goto EventScript_DebugBattleKind

EventScript_DebugRivalOaksLab::
	dynmultichoice 0, 0, FALSE, 8, 0, DYN_MULTICHOICE_CB_NONE, DebugMenu_Text_RivalYouBulbasaur, DebugMenu_Text_RivalYouCharmander, DebugMenu_Text_RivalYouSquirtle, DebugMenu_Text_Back
	goto_if_eq VAR_RESULT, 0, EventScript_DebugRivalOaksLabBulbasaur
	goto_if_eq VAR_RESULT, 1, EventScript_DebugRivalOaksLabCharmander
	goto_if_eq VAR_RESULT, 2, EventScript_DebugRivalOaksLabSquirtle
	goto EventScript_DebugBattleRival

EventScript_DebugRivalOaksLabBulbasaur::
	debug_trainer_battle TRAINER_RIVAL_OAKS_LAB_CHARMANDER

EventScript_DebugRivalOaksLabCharmander::
	debug_trainer_battle TRAINER_RIVAL_OAKS_LAB_SQUIRTLE

EventScript_DebugRivalOaksLabSquirtle::
	debug_trainer_battle TRAINER_RIVAL_OAKS_LAB_BULBASAUR

EventScript_DebugRivalRoute22Early::
	dynmultichoice 0, 0, FALSE, 8, 0, DYN_MULTICHOICE_CB_NONE, DebugMenu_Text_RivalYouBulbasaur, DebugMenu_Text_RivalYouCharmander, DebugMenu_Text_RivalYouSquirtle, DebugMenu_Text_Back
	goto_if_eq VAR_RESULT, 0, EventScript_DebugRivalRoute22EarlyBulbasaur
	goto_if_eq VAR_RESULT, 1, EventScript_DebugRivalRoute22EarlyCharmander
	goto_if_eq VAR_RESULT, 2, EventScript_DebugRivalRoute22EarlySquirtle
	goto EventScript_DebugBattleRival

EventScript_DebugRivalRoute22EarlyBulbasaur::
	debug_trainer_battle TRAINER_RIVAL_ROUTE22_EARLY_CHARMANDER

EventScript_DebugRivalRoute22EarlyCharmander::
	debug_trainer_battle TRAINER_RIVAL_ROUTE22_EARLY_SQUIRTLE

EventScript_DebugRivalRoute22EarlySquirtle::
	debug_trainer_battle TRAINER_RIVAL_ROUTE22_EARLY_BULBASAUR

EventScript_DebugRivalCerulean::
	dynmultichoice 0, 0, FALSE, 8, 0, DYN_MULTICHOICE_CB_NONE, DebugMenu_Text_RivalYouBulbasaur, DebugMenu_Text_RivalYouCharmander, DebugMenu_Text_RivalYouSquirtle, DebugMenu_Text_Back
	goto_if_eq VAR_RESULT, 0, EventScript_DebugRivalCeruleanBulbasaur
	goto_if_eq VAR_RESULT, 1, EventScript_DebugRivalCeruleanCharmander
	goto_if_eq VAR_RESULT, 2, EventScript_DebugRivalCeruleanSquirtle
	goto EventScript_DebugBattleRival

EventScript_DebugRivalCeruleanBulbasaur::
	debug_trainer_battle TRAINER_RIVAL_CERULEAN_CHARMANDER

EventScript_DebugRivalCeruleanCharmander::
	debug_trainer_battle TRAINER_RIVAL_CERULEAN_SQUIRTLE

EventScript_DebugRivalCeruleanSquirtle::
	debug_trainer_battle TRAINER_RIVAL_CERULEAN_BULBASAUR

EventScript_DebugRivalSsAnne::
	dynmultichoice 0, 0, FALSE, 8, 0, DYN_MULTICHOICE_CB_NONE, DebugMenu_Text_RivalYouBulbasaur, DebugMenu_Text_RivalYouCharmander, DebugMenu_Text_RivalYouSquirtle, DebugMenu_Text_Back
	goto_if_eq VAR_RESULT, 0, EventScript_DebugRivalSsAnneBulbasaur
	goto_if_eq VAR_RESULT, 1, EventScript_DebugRivalSsAnneCharmander
	goto_if_eq VAR_RESULT, 2, EventScript_DebugRivalSsAnneSquirtle
	goto EventScript_DebugBattleRival

EventScript_DebugRivalSsAnneBulbasaur::
	debug_trainer_battle TRAINER_RIVAL_SS_ANNE_CHARMANDER

EventScript_DebugRivalSsAnneCharmander::
	debug_trainer_battle TRAINER_RIVAL_SS_ANNE_SQUIRTLE

EventScript_DebugRivalSsAnneSquirtle::
	debug_trainer_battle TRAINER_RIVAL_SS_ANNE_BULBASAUR

EventScript_DebugRivalPokemonTower::
	dynmultichoice 0, 0, FALSE, 8, 0, DYN_MULTICHOICE_CB_NONE, DebugMenu_Text_RivalYouBulbasaur, DebugMenu_Text_RivalYouCharmander, DebugMenu_Text_RivalYouSquirtle, DebugMenu_Text_Back
	goto_if_eq VAR_RESULT, 0, EventScript_DebugRivalPokemonTowerBulbasaur
	goto_if_eq VAR_RESULT, 1, EventScript_DebugRivalPokemonTowerCharmander
	goto_if_eq VAR_RESULT, 2, EventScript_DebugRivalPokemonTowerSquirtle
	goto EventScript_DebugBattleRival

EventScript_DebugRivalPokemonTowerBulbasaur::
	debug_trainer_battle TRAINER_RIVAL_POKEMON_TOWER_CHARMANDER

EventScript_DebugRivalPokemonTowerCharmander::
	debug_trainer_battle TRAINER_RIVAL_POKEMON_TOWER_SQUIRTLE

EventScript_DebugRivalPokemonTowerSquirtle::
	debug_trainer_battle TRAINER_RIVAL_POKEMON_TOWER_BULBASAUR

EventScript_DebugRivalSilph::
	dynmultichoice 0, 0, FALSE, 8, 0, DYN_MULTICHOICE_CB_NONE, DebugMenu_Text_RivalYouBulbasaur, DebugMenu_Text_RivalYouCharmander, DebugMenu_Text_RivalYouSquirtle, DebugMenu_Text_Back
	goto_if_eq VAR_RESULT, 0, EventScript_DebugRivalSilphBulbasaur
	goto_if_eq VAR_RESULT, 1, EventScript_DebugRivalSilphCharmander
	goto_if_eq VAR_RESULT, 2, EventScript_DebugRivalSilphSquirtle
	goto EventScript_DebugBattleRival

EventScript_DebugRivalSilphBulbasaur::
	debug_trainer_battle TRAINER_RIVAL_SILPH_CHARMANDER

EventScript_DebugRivalSilphCharmander::
	debug_trainer_battle TRAINER_RIVAL_SILPH_SQUIRTLE

EventScript_DebugRivalSilphSquirtle::
	debug_trainer_battle TRAINER_RIVAL_SILPH_BULBASAUR

EventScript_DebugRivalRoute22Late::
	dynmultichoice 0, 0, FALSE, 8, 0, DYN_MULTICHOICE_CB_NONE, DebugMenu_Text_RivalYouBulbasaur, DebugMenu_Text_RivalYouCharmander, DebugMenu_Text_RivalYouSquirtle, DebugMenu_Text_Back
	goto_if_eq VAR_RESULT, 0, EventScript_DebugRivalRoute22LateBulbasaur
	goto_if_eq VAR_RESULT, 1, EventScript_DebugRivalRoute22LateCharmander
	goto_if_eq VAR_RESULT, 2, EventScript_DebugRivalRoute22LateSquirtle
	goto EventScript_DebugBattleRival

EventScript_DebugRivalRoute22LateBulbasaur::
	debug_trainer_battle TRAINER_RIVAL_ROUTE22_LATE_CHARMANDER

EventScript_DebugRivalRoute22LateCharmander::
	debug_trainer_battle TRAINER_RIVAL_ROUTE22_LATE_SQUIRTLE

EventScript_DebugRivalRoute22LateSquirtle::
	debug_trainer_battle TRAINER_RIVAL_ROUTE22_LATE_BULBASAUR

EventScript_DebugBattleChamp::
	dynmultichoice 0, 0, FALSE, 8, 0, DYN_MULTICHOICE_CB_NONE, DebugMenu_Text_TrainerChampV, DebugMenu_Text_TrainerChampC, DebugMenu_Text_TrainerChampB, DebugMenu_Text_Back
	goto_if_eq VAR_RESULT, 0, EventScript_DebugTrainerChampV
	goto_if_eq VAR_RESULT, 1, EventScript_DebugTrainerChampC
	goto_if_eq VAR_RESULT, 2, EventScript_DebugTrainerChampB
	goto EventScript_DebugBattleKind

EventScript_DebugTrainerChampV::
	debug_trainer_battle TRAINER_CHAMPION_FIRST_BULBASAUR

EventScript_DebugTrainerChampC::
	debug_trainer_battle TRAINER_CHAMPION_FIRST_CHARMANDER

EventScript_DebugTrainerChampB::
	debug_trainer_battle TRAINER_CHAMPION_FIRST_SQUIRTLE

EventScript_DebugBattleChampRematch::
	dynmultichoice 0, 0, FALSE, 8, 0, DYN_MULTICHOICE_CB_NONE, DebugMenu_Text_TrainerChampV2, DebugMenu_Text_TrainerChampC2, DebugMenu_Text_TrainerChampB2, DebugMenu_Text_Back
	goto_if_eq VAR_RESULT, 0, EventScript_DebugTrainerChampV2
	goto_if_eq VAR_RESULT, 1, EventScript_DebugTrainerChampC2
	goto_if_eq VAR_RESULT, 2, EventScript_DebugTrainerChampB2
	goto EventScript_DebugBattleKind

EventScript_DebugTrainerChampV2::
	debug_trainer_battle TRAINER_CHAMPION_REMATCH_BULBASAUR

EventScript_DebugTrainerChampC2::
	debug_trainer_battle TRAINER_CHAMPION_REMATCH_CHARMANDER

EventScript_DebugTrainerChampB2::
	debug_trainer_battle TRAINER_CHAMPION_REMATCH_SQUIRTLE

EventScript_DebugBattleRocket::
	dynmultichoice 0, 0, FALSE, 8, 0, DYN_MULTICHOICE_CB_NONE, DebugMenu_Text_TrainerHideout, DebugMenu_Text_TrainerSilph, DebugMenu_Text_Back
	goto_if_eq VAR_RESULT, 0, EventScript_DebugTrainerHideout
	goto_if_eq VAR_RESULT, 1, EventScript_DebugTrainerSilph
	goto EventScript_DebugBattleKind

EventScript_DebugTrainerHideout::
	debug_trainer_battle TRAINER_BOSS_GIOVANNI

EventScript_DebugTrainerSilph::
	debug_trainer_battle TRAINER_BOSS_GIOVANNI_2

EventScript_DebugWalls::
	specialvar VAR_RESULT, DebugMenu_ToggleWalkThroughWalls
	goto_if_eq VAR_RESULT, TRUE, EventScript_DebugWallsOn
	msgbox DebugMenu_Text_WallsOff
	goto EventScript_DebugMain

@ Day/night prototype: moves its clock (not the play time), then closes the menu so the change can be seen
EventScript_DebugTimeOfDay::
	closemessage
	dynmultichoice 0, 0, FALSE, 7, 0, DYN_MULTICHOICE_CB_NONE, DebugMenu_Text_TimeDay, DebugMenu_Text_TimeEvening, DebugMenu_Text_TimeNight, DebugMenu_Text_TimeSunrise, DebugMenu_Text_TimeClock, DebugMenu_Text_Back
	goto_if_ge VAR_RESULT, 5, EventScript_DebugMain
	copyvar VAR_0x8004, VAR_RESULT
	special DebugMenu_SetTimeOfDay
	goto EventScript_DebugExit

EventScript_DebugEncounters::
	specialvar VAR_RESULT, DebugMenu_ToggleWildEncounters
	goto_if_eq VAR_RESULT, TRUE, EventScript_DebugEncountersOff
	msgbox DebugMenu_Text_EncountersOn
	goto EventScript_DebugMain

EventScript_DebugEncountersOff::
	msgbox DebugMenu_Text_EncountersOff
	goto EventScript_DebugMain

EventScript_DebugWallsOn::
	msgbox DebugMenu_Text_WallsOn
	goto EventScript_DebugMain

DebugMenu_Text_Warp::
    .string "WARP$"

DebugMenu_Text_Pokemon::
    .string "POKéMON$"

DebugMenu_Text_TeachMove::
    .string "TEACH MOVE$"

DebugMenu_Text_TeachChooseSlot::
    .string "Choose a move to replace\nwith {STR_VAR_2}.$"

DebugMenu_Text_TeachDone::
    .string "{STR_VAR_1} learned\n{STR_VAR_2}.$"

DebugMenu_Text_TeachKnown::
    .string "{STR_VAR_1} already knows\n{STR_VAR_2}.$"

DebugMenu_Text_TeachEgg::
    .string "An EGG can't learn moves.$"

DebugMenu_Text_Ability::
    .string "ABILITY$"

DebugMenu_Text_AbilityDone::
    .string "{STR_VAR_1}'s ability is now\n{STR_VAR_2}.$"

DebugMenu_Text_AbilityEgg::
    .string "An EGG's ability can't be set.$"

DebugMenu_Text_Items::
    .string "ITEMS$"

DebugMenu_Text_Progress::
    .string "PROGRESS$"

DebugMenu_Text_Heal::
    .string "HEAL$"

DebugMenu_Text_PC::
    .string "PC$"

DebugMenu_Text_Exit::
    .string "EXIT$"

DebugMenu_Text_Healed::
    .string "Your party is fully healed.$"

DebugMenu_Text_Towns::
    .string "TOWNS$"

DebugMenu_Text_Gyms::
    .string "GYMS$"

DebugMenu_Text_TestSpots::
    .string "TEST SPOTS$"

DebugMenu_Text_Back::
    .string "BACK$"

DebugMenu_Text_PalletTown::
    .string "PALLET TOWN$"

DebugMenu_Text_ViridianCity::
    .string "VIRIDIAN CITY$"

DebugMenu_Text_PewterCity::
    .string "PEWTER CITY$"

DebugMenu_Text_CeruleanCity::
    .string "CERULEAN CITY$"

DebugMenu_Text_VermilionCity::
    .string "VERMILION CITY$"

DebugMenu_Text_LavenderTown::
    .string "LAVENDER TOWN$"

DebugMenu_Text_CeladonCity::
    .string "CELADON CITY$"

DebugMenu_Text_FuchsiaCity::
    .string "FUCHSIA CITY$"

DebugMenu_Text_SaffronCity::
    .string "SAFFRON CITY$"

DebugMenu_Text_CinnabarIsland::
    .string "CINNABAR ISLAND$"

DebugMenu_Text_IndigoPlateau::
    .string "INDIGO PLATEAU$"

DebugMenu_Text_Islands::
    .string "ISLANDS$"

DebugMenu_Text_OneIsland::
    .string "ONE ISLAND$"

DebugMenu_Text_TwoIsland::
    .string "TWO ISLAND$"

DebugMenu_Text_ThreeIsland::
    .string "THREE ISLAND$"

DebugMenu_Text_FourIsland::
    .string "FOUR ISLAND$"

DebugMenu_Text_FiveIsland::
    .string "FIVE ISLAND$"

DebugMenu_Text_ResortGorgeous::
    .string "RESORT GORGEOUS$"

DebugMenu_Text_SixIsland::
    .string "SIX ISLAND$"

DebugMenu_Text_SevenIsland::
    .string "SEVEN ISLAND$"

DebugMenu_Text_TrainerTower::
    .string "TRAINER TOWER$"

DebugMenu_Text_PewterGym::
    .string "PEWTER GYM$"

DebugMenu_Text_CeruleanGym::
    .string "CERULEAN GYM$"

DebugMenu_Text_VermilionGym::
    .string "VERMILION GYM$"

DebugMenu_Text_CeladonGym::
    .string "CELADON GYM$"

DebugMenu_Text_FuchsiaGym::
    .string "FUCHSIA GYM$"

DebugMenu_Text_SaffronGym::
    .string "SAFFRON GYM$"

DebugMenu_Text_CinnabarGym::
    .string "CINNABAR GYM$"

DebugMenu_Text_ViridianGym::
    .string "VIRIDIAN GYM$"

DebugMenu_Text_PokemonLeague::
    .string "POKéMON LEAGUE$"

DebugMenu_Text_MtMoonEntrance::
    .string "MT. MOON ENTRANCE$"

DebugMenu_Text_Route11::
    .string "ROUTE 11$"

DebugMenu_Text_PowerPlant::
    .string "POWER PLANT$"

DebugMenu_Text_PunchTutors::
    .string "PUNCH TUTORS$"

DebugMenu_Text_CyclingRoadGate::
    .string "CYCLING ROAD GATE$"

DebugMenu_Text_NoWarpSafari::
    .string "Leave the SAFARI ZONE first.$"

DebugMenu_Text_NoWarpParty::
    .string "Get a POKéMON first, using\nthe POKéMON menu.$"

DebugMenu_Text_MonToParty::
    .string "{STR_VAR_1} joined your party.$"

DebugMenu_Text_MonToPc::
    .string "{STR_VAR_1} was sent\nto the PC.$"

DebugMenu_Text_MonNoRoom::
    .string "There is no room left.$"

DebugMenu_Text_Repels::
    .string "REPELS$"

DebugMenu_Text_PokeBalls::
    .string "POKé BALLS$"

DebugMenu_Text_EvolutionItems::
    .string "EVOLUTION ITEMS$"

DebugMenu_Text_AllTmsAndHms::
    .string "ALL TMs AND HMs$"

DebugMenu_Text_Bicycle::
    .string "BICYCLE + DEXNAV$"

DebugMenu_Text_Money::
    .string "MONEY$"

DebugMenu_Text_MaxCoins::
    .string "MAX COINS$"

DebugMenu_Text_ChooseAnyItem::
    .string "CHOOSE ANY ITEM$"

DebugMenu_Text_ItemsDone::
    .string "Done! Check your BAG.$"

DebugMenu_Text_GotItem::
    .string "Added {STR_VAR_1}\nto your BAG.$"

DebugMenu_Text_ItemFailed::
    .string "Could not add {STR_VAR_1}.\nYou may already have it.$"

DebugMenu_Text_AllBadges::
    .string "ALL BADGES$"

DebugMenu_Text_BadgesAndHms::
    .string "BADGES AND HMs$"

DebugMenu_Text_UnlockFlyMap::
    .string "UNLOCK FLY MAP$"

DebugMenu_Text_Pokedex::
    .string "POKéDEX$"

DebugMenu_Text_BeatTheChampion::
    .string "BEAT THE CHAMPION$"

DebugMenu_Text_ClearedSilphCo::
    .string "CLEARED SILPH CO.$"

DebugMenu_Text_ConfirmChampion::
    .string "Mark the game as beaten?\pThis changes the story and\ncannot be undone here.$"

DebugMenu_Text_AllJackpots::
    .string "ALL JACKPOTS$"

DebugMenu_Text_BikeGears::
    .string "BIKE QUEST DONE$"

DebugMenu_Text_TrialReset::
    .string "TRIAL RESET$"

DebugMenu_Text_TrialBest::
    .string "TRIAL BEST 0:18$"

DebugMenu_Text_CyclingRoadTrainers::
    .string "BEAT RTE 16-17 TRAINERS$"

DebugMenu_Text_SafariHiScore::
    .string "SAFARI HI-SCORE 18$"

DebugMenu_Text_HallOfFame::
    .string "ENTER HALL OF FAME$"

DebugMenu_Text_ConfirmHallOfFame::
    .string "Enter the HALL OF FAME now?\n"
    .string "This will save your game.$"

DebugMenu_Text_HoennSafariDexDone::
    .string "HOENN SAFARI DONE$"

DebugMenu_Text_SafariDexDone::
    .string "SAFARI DEX DONE$"

DebugMenu_Text_SwapFossil::
    .string "SWAP MT. MOON FOSSIL$"

DebugMenu_Text_WonderTradeReady::
    .string "WONDER TRADE READY$"

DebugMenu_Text_HoennLink::
    .string "SEVII HOENN LINK DONE$"

DebugMenu_Text_NowDomeFossil::
    .string "You took the DOME FOSSIL.\n"
    .string "Fuchsia shows OMANYTE.$"

DebugMenu_Text_NowHelixFossil::
    .string "You took the HELIX FOSSIL.\n"
    .string "Fuchsia shows KABUTO.$"

DebugMenu_Text_RainbowPass::
    .string "RAINBOW PASS$"

DebugMenu_Text_ProgressDone::
    .string "Done!$"

DebugMenu_Text_Battle::
    .string "BATTLE$"

DebugMenu_Text_Walls::
    .string "WALK THROUGH WALLS$"

DebugMenu_Text_Encounters::
    .string "WILD ENCOUNTERS ON/OFF$"

DebugMenu_Text_TimeOfDay::
    .string "TIME OF DAY$"

DebugMenu_Text_TimeDay::
    .string "DAY$"

DebugMenu_Text_TimeEvening::
    .string "EVENING$"

DebugMenu_Text_TimeNight::
    .string "NIGHT$"

DebugMenu_Text_TimeSunrise::
    .string "SUNRISE$"

DebugMenu_Text_TimeClock::
    .string "BACK TO THE CLOCK$"

DebugMenu_Text_EncountersOff::
    .string "Wild encounters are OFF.\nThey come back when you reset.$"

DebugMenu_Text_EncountersOn::
    .string "Wild encounters are ON.$"

DebugMenu_Text_BattleWild::
    .string "WILD POKéMON$"

DebugMenu_Text_BattleGym::
    .string "GYM LEADERS$"

DebugMenu_Text_BattleE4::
    .string "ELITE FOUR$"

DebugMenu_Text_BattleE4Rematch::
    .string "ELITE FOUR REMATCH$"

DebugMenu_Text_BattleRival::
    .string "RIVAL$"

DebugMenu_Text_RivalOaksLab::
    .string "OAK'S LAB$"

DebugMenu_Text_RivalRoute22Early::
    .string "ROUTE 22 (EARLY)$"

DebugMenu_Text_RivalCerulean::
    .string "CERULEAN CITY$"

DebugMenu_Text_RivalSsAnne::
    .string "S.S. ANNE$"

DebugMenu_Text_RivalPokemonTower::
    .string "POKéMON TOWER$"

DebugMenu_Text_RivalSilph::
    .string "SILPH CO.$"

DebugMenu_Text_RivalRoute22Late::
    .string "ROUTE 22 (LATE)$"

DebugMenu_Text_RivalYouBulbasaur::
    .string "YOU CHOSE BULBASAUR$"

DebugMenu_Text_RivalYouCharmander::
    .string "YOU CHOSE CHARMANDER$"

DebugMenu_Text_RivalYouSquirtle::
    .string "YOU CHOSE SQUIRTLE$"

DebugMenu_Text_BattleChamp::
    .string "CHAMPION$"

DebugMenu_Text_BattleChampRematch::
    .string "CHAMPION REMATCH$"

DebugMenu_Text_BattleLegend::
    .string "LEGENDARY$"

DebugMenu_Text_LegendZapdos::
    .string "ZAPDOS$"

DebugMenu_Text_LegendArticuno::
    .string "ARTICUNO$"

DebugMenu_Text_LegendMoltres::
    .string "MOLTRES$"

DebugMenu_Text_LegendMewtwo::
    .string "MEWTWO$"

DebugMenu_Text_LegendRegice::
    .string "REGICE$"

DebugMenu_Text_LegendRegisteel::
    .string "REGISTEEL$"

DebugMenu_Text_LegendGroudon::
    .string "GROUDON$"

DebugMenu_Text_LegendKyogre::
    .string "KYOGRE$"

DebugMenu_Text_LegendLatios::
    .string "LATIOS (THIS ROUTE)$"

DebugMenu_Text_LegendLatias::
    .string "LATIAS (THIS ROUTE)$"

DebugMenu_Text_RoamerHere::
    .string "It is roaming KANTO.\nOn a route, it is on this one: walk\lin the grass here.$"

DebugMenu_Text_LegendMew::
    .string "MEW$"

DebugMenu_Text_LegendRaikou::
    .string "RAIKOU$"

DebugMenu_Text_LegendEntei::
    .string "ENTEI$"

DebugMenu_Text_LegendSuicune::
    .string "SUICUNE$"

DebugMenu_Text_LegendCelebiOak::
    .string "CELEBI (OAK)$"

DebugMenu_Text_LegendCelebi::
    .string "CELEBI (SHRINE)$"

DebugMenu_Text_LegendJirachi::
    .string "JIRACHI (START)$"

DebugMenu_Text_LegendJirachiEnd::
    .string "JIRACHI (WISHES)$"

DebugMenu_Text_LegendMolly::
    .string "MOLLY'S WISH$"

DebugMenu_Text_LegendTory::
    .string "TORY'S WISH$"

DebugMenu_Text_Pavilion::
	.string "BATTLE PAVILION$"

DebugMenu_Text_PavilionScene::
	.string "RESET, ALL 7 NUMBERS$"

DebugMenu_Text_PavilionFirst::
	.string "RESET, FIRST VISIT$"

DebugMenu_Text_PavilionVisitors::
	.string "ALL 9 VISITOR NUMBERS$"

DebugMenu_Text_PavilionEverything::
	.string "EVERYTHING WON$"

DebugMenu_Text_PavilionWinVisitor::
	.string "WIN A VISITOR$"

DebugMenu_Text_PavilionWin::
	.string "WIN NEXT CHALLENGE$"

DebugMenu_Text_PavilionAllWon::
	.string "ALL CHALLENGES WON$"

DebugMenu_Text_PavilionLose::
	.string "LOSE A CHALLENGE$"

DebugMenu_Text_BugContest::
	.string "BUG CONTEST$"

DebugMenu_Text_LegendClive::
    .string "CLIVE'S WISH$"

DebugMenu_Text_Kanto150::
    .string "KANTO 150 DONE$"

DebugMenu_Text_LegendRayquaza::
    .string "RAYQUAZA$"

DebugMenu_Text_LegendRegirock::
    .string "REGIROCK$"

DebugMenu_Text_LegendDusclops::
    .string "DUSCLOPS$"

DebugMenu_Text_LegendLugia::
    .string "LUGIA$"

DebugMenu_Text_LegendHoOh::
    .string "HO-OH$"

DebugMenu_Text_LegendDeoxys::
    .string "DEOXYS$"

DebugMenu_Text_BattleRocket::
    .string "GIOVANNI (ROCKET)$"

DebugMenu_Text_TrainerBrock::
    .string "BROCK$"

DebugMenu_Text_TrainerMisty::
    .string "MISTY$"

DebugMenu_Text_TrainerSurge::
    .string "LT. SURGE$"

DebugMenu_Text_TrainerErika::
    .string "ERIKA$"

DebugMenu_Text_TrainerKoga::
    .string "KOGA$"

DebugMenu_Text_TrainerSabrina::
    .string "SABRINA$"

DebugMenu_Text_TrainerBlaine::
    .string "BLAINE$"

DebugMenu_Text_TrainerGymGiovanni::
    .string "GIOVANNI$"

DebugMenu_Text_TrainerLorelei::
    .string "LORELEI$"

DebugMenu_Text_TrainerBruno::
    .string "BRUNO$"

DebugMenu_Text_TrainerAgatha::
    .string "AGATHA$"

DebugMenu_Text_TrainerLance::
    .string "LANCE$"

DebugMenu_Text_TrainerLorelei2::
    .string "LORELEI$"

DebugMenu_Text_TrainerBruno2::
    .string "BRUNO$"

DebugMenu_Text_TrainerAgatha2::
    .string "AGATHA$"

DebugMenu_Text_TrainerLance2::
    .string "LANCE$"

DebugMenu_Text_TrainerChampV::
    .string "VENUSAUR TEAM$"

DebugMenu_Text_TrainerChampC::
    .string "CHARIZARD TEAM$"

DebugMenu_Text_TrainerChampB::
    .string "BLASTOISE TEAM$"

DebugMenu_Text_TrainerChampV2::
    .string "VENUSAUR TEAM$"

DebugMenu_Text_TrainerChampC2::
    .string "CHARIZARD TEAM$"

DebugMenu_Text_TrainerChampB2::
    .string "BLASTOISE TEAM$"

DebugMenu_Text_TrainerHideout::
    .string "ROCKET HIDEOUT$"

DebugMenu_Text_TrainerSilph::
    .string "SILPH CO.$"

DebugMenu_Text_NoBattleSafari::
    .string "You can't start a battle in the\nSAFARI ZONE.$"

DebugMenu_Text_NoBattleParty::
    .string "You need a POKéMON first.$"

DebugMenu_Text_TrainerLost::
    .string "Debug battle over.\nNothing was recorded.$"

DebugMenu_Text_WallsOn::
    .string "Walking through walls is ON.\nIt turns off when you reset.$"

DebugMenu_Text_WallsOff::
    .string "Walking through walls is OFF.$"
