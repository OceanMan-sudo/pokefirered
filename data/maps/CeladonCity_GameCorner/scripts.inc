.set LOCALID_JAMES, 11

CeladonCity_GameCorner_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, CeladonCity_GameCorner_OnLoad
	.byte 0

CeladonCity_GameCorner_OnLoad::
	call_if_unset FLAG_OPENED_ROCKET_HIDEOUT, CeladonCity_GameCorner_EventScript_HideRocketHideout
	end

CeladonCity_GameCorner_EventScript_HideRocketHideout::
	setmetatile 15, 2, METATILE_GameCorner_Floor_ShadeFull, 0
	setmetatile 16, 2, METATILE_GameCorner_Floor_ShadeFull, 0
	setmetatile 17, 2, METATILE_GameCorner_Floor_ShadeFull, 0
	setmetatile 16, 3, METATILE_GameCorner_PurpleWall_Floor, 1
	setmetatile 17, 3, METATILE_GameCorner_PurpleWall_Floor, 1
	return

@ INFO CLERK (8 December 2026): explains the four new games from a menu
CeladonCity_GameCorner_EventScript_InfoClerk::
	lock
	faceplayer
	msgbox CeladonCity_GameCorner_Text_ClerkNewGames, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CeladonCity_GameCorner_EventScript_ClerkGoodLuck
	message CeladonCity_GameCorner_Text_ClerkWhichGame
	waitmessage
CeladonCity_GameCorner_EventScript_ClerkMenu::
	dynmultichoice 13, 0, FALSE, 5, 0, DYN_MULTICHOICE_CB_NONE, CeladonCity_GameCorner_Text_MenuCardMatch, CeladonCity_GameCorner_Text_MenuHigherOrLower, CeladonCity_GameCorner_Text_MenuLuckyNine, CeladonCity_GameCorner_Text_MenuPokemonDerby, CeladonCity_GameCorner_Text_MenuNoThanks
	switch VAR_RESULT
	case 0, CeladonCity_GameCorner_EventScript_ClerkCardMatch
	case 1, CeladonCity_GameCorner_EventScript_ClerkHigherOrLower
	case 2, CeladonCity_GameCorner_EventScript_ClerkLuckyNine
	case 3, CeladonCity_GameCorner_EventScript_ClerkPokemonDerby
	goto CeladonCity_GameCorner_EventScript_ClerkGoodLuck
	end

CeladonCity_GameCorner_EventScript_ClerkCardMatch::
	msgbox CeladonCity_GameCorner_Text_ClerkCardMatch
	goto CeladonCity_GameCorner_EventScript_ClerkAnythingElse
	end

CeladonCity_GameCorner_EventScript_ClerkHigherOrLower::
	msgbox CeladonCity_GameCorner_Text_ClerkHigherOrLower
	goto CeladonCity_GameCorner_EventScript_ClerkAnythingElse
	end

CeladonCity_GameCorner_EventScript_ClerkLuckyNine::
	msgbox CeladonCity_GameCorner_Text_ClerkLuckyNine
	goto CeladonCity_GameCorner_EventScript_ClerkAnythingElse
	end

CeladonCity_GameCorner_EventScript_ClerkPokemonDerby::
	msgbox CeladonCity_GameCorner_Text_ClerkPokemonDerby
	goto CeladonCity_GameCorner_EventScript_ClerkAnythingElse
	end

CeladonCity_GameCorner_EventScript_ClerkAnythingElse::
	message CeladonCity_GameCorner_Text_ClerkAnythingElse
	waitmessage
	goto CeladonCity_GameCorner_EventScript_ClerkMenu
	end

CeladonCity_GameCorner_EventScript_ClerkGoodLuck::
	msgbox CeladonCity_GameCorner_Text_ClerkGoodLuck
	release
	end

CeladonCity_GameCorner_EventScript_CoinsClerk::
	goto_if_questlog EventScript_ReleaseEnd
	lock
	faceplayer
	showmoneybox 0, 0
	showcoinsbox 0, 5
	message CeladonCity_GameCorner_Text_WelcomeBuySomeCoins
	waitmessage
	multichoice 13, 0, MULTICHOICE_GAME_CORNER_COIN_PURCHASE_COUNTER, FALSE
	copyvar VAR_0x8009, VAR_RESULT
	switch VAR_RESULT
	case 0, CeladonCity_GameCorner_EventScript_BuyCoins
	case 1, CeladonCity_GameCorner_EventScript_BuyCoins
	case 2, CeladonCity_GameCorner_EventScript_ClerkDeclineBuy
	case 127, CeladonCity_GameCorner_EventScript_ClerkDeclineBuy
	end

CeladonCity_GameCorner_EventScript_BuyCoins::
	goto_if_unset FLAG_GOT_COIN_CASE, CeladonCity_GameCorner_EventScript_ClerkNoCoinCase
	goto_if_eq VAR_0x8009, 0, CeladonCity_GameCorner_EventScript_Buy50Coins
	goto_if_eq VAR_0x8009, 1, CeladonCity_GameCorner_EventScript_Buy500Coins
	end

CeladonCity_GameCorner_EventScript_Buy500Coins::
	checkcoins VAR_TEMP_1
	goto_if_ge VAR_TEMP_1, (MAX_COINS + 1) - 500, CeladonCity_GameCorner_EventScript_ClerkNoRoomForCoins
	checkmoney 10000
	goto_if_eq VAR_RESULT, FALSE, CeladonCity_GameCorner_EventScript_ClerkNotEnoughMoney
	addcoins 500
	removemoney 10000
	goto CeladonCity_GameCorner_EventScript_BoughtCoins
	end

CeladonCity_GameCorner_EventScript_Buy50Coins::
	checkcoins VAR_TEMP_1
	goto_if_ge VAR_TEMP_1, (MAX_COINS + 1) - 50, CeladonCity_GameCorner_EventScript_ClerkNoRoomForCoins
	checkmoney 1000
	goto_if_eq VAR_RESULT, FALSE, CeladonCity_GameCorner_EventScript_ClerkNotEnoughMoney
	addcoins 50
	removemoney 1000
	goto CeladonCity_GameCorner_EventScript_BoughtCoins
	end

CeladonCity_GameCorner_EventScript_BoughtCoins::
	updatemoneybox
	updatecoinsbox 0, 5
	playse SE_SHOP
	msgbox CeladonCity_GameCorner_Text_HereAreYourCoins
	goto CeladonCity_GameCorner_EventScript_ClerkEnd
	end

CeladonCity_GameCorner_EventScript_ClerkEnd::
	hidemoneybox
	hidecoinsbox 0, 5
	release
	end

CeladonCity_GameCorner_EventScript_ClerkDeclineBuy::
	msgbox CeladonCity_GameCorner_Text_ComePlaySometime
	goto CeladonCity_GameCorner_EventScript_ClerkEnd
	end

CeladonCity_GameCorner_EventScript_ClerkNoCoinCase::
	msgbox CeladonCity_GameCorner_Text_SorryDontHaveCoinCase
	goto CeladonCity_GameCorner_EventScript_ClerkEnd
	end

CeladonCity_GameCorner_EventScript_ClerkNoRoomForCoins::
	msgbox CeladonCity_GameCorner_Text_CoinCaseIsFull
	goto CeladonCity_GameCorner_EventScript_ClerkEnd
	end

CeladonCity_GameCorner_EventScript_ClerkNotEnoughMoney::
	msgbox CeladonCity_GameCorner_Text_CantAffordCoins
	goto CeladonCity_GameCorner_EventScript_ClerkEnd
	end

CeladonCity_GameCorner_EventScript_BaldingMan::
	lock
	faceplayer
	msgbox CeladonCity_GameCorner_Text_RumoredTeamRocketRunsThisPlace
	goto CeladonCity_GameCorner_EventScript_FaceSlotMachine
	end

CeladonCity_GameCorner_EventScript_FaceSlotMachine::
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

CeladonCity_GameCorner_EventScript_Woman1::
	lock
	faceplayer
	msgbox CeladonCity_GameCorner_Text_ThinkMachinesHaveDifferentOdds
	goto CeladonCity_GameCorner_EventScript_FaceSlotMachine
	end

CeladonCity_GameCorner_EventScript_Fisher::
	lock
	faceplayer
	goto_if_set FLAG_GOT_10_COINS_FROM_GAMBLER, CeladonCity_GameCorner_EventScript_FisherAlreadyGotCoins
	msgbox CeladonCity_GameCorner_Text_DoYouWantToPlay
	goto_if_unset FLAG_GOT_COIN_CASE, CeladonCity_GameCorner_EventScript_GamblerNoCoinCase
	checkcoins VAR_TEMP_1
	goto_if_ge VAR_TEMP_1, (MAX_COINS + 1) - 10, CeladonCity_GameCorner_EventScript_FisherNoRoomForCoins
	addcoins 10
	textcolor NPC_TEXT_COLOR_NEUTRAL
	msgbox CeladonCity_GameCorner_Text_Received10CoinsFromMan
	playse SE_SHOP
	waitse
	setflag FLAG_GOT_10_COINS_FROM_GAMBLER
	goto CeladonCity_GameCorner_EventScript_FaceSlotMachine
	end

CeladonCity_GameCorner_EventScript_FisherNoRoomForCoins::
	msgbox CeladonCity_GameCorner_Text_DontNeedMyCoins
	goto CeladonCity_GameCorner_EventScript_FaceSlotMachine
	end

CeladonCity_GameCorner_EventScript_GamblerNoCoinCase::
	textcolor NPC_TEXT_COLOR_NEUTRAL
	msgbox CeladonCity_GameCorner_Text_DontHaveCoinCase
	goto CeladonCity_GameCorner_EventScript_FaceSlotMachine
	end

CeladonCity_GameCorner_EventScript_FisherAlreadyGotCoins::
	msgbox CeladonCity_GameCorner_Text_WinsComeAndGo
	goto CeladonCity_GameCorner_EventScript_FaceSlotMachine
	end

CeladonCity_GameCorner_EventScript_GymGuy::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_ERIKA, CeladonCity_GameCorner_EventScript_GymGuyPostVictory
	msgbox CeladonCity_GameCorner_Text_GymGuyAdvice
	goto CeladonCity_GameCorner_EventScript_FaceSlotMachine
	end

CeladonCity_GameCorner_EventScript_GymGuyPostVictory::
	msgbox CeladonCity_GameCorner_Text_RareMonsForCoins
	goto CeladonCity_GameCorner_EventScript_FaceSlotMachine
	end

CeladonCity_GameCorner_EventScript_Woman2::
	lock
	faceplayer
	msgbox CeladonCity_GameCorner_Text_WinOrLoseItsOnlyLuck
	goto CeladonCity_GameCorner_EventScript_FaceSlotMachine
	end

CeladonCity_GameCorner_EventScript_OldMan::
	lock
	faceplayer
	msgbox CeladonCity_GameCorner_Text_SoEasyToGetHooked
	goto CeladonCity_GameCorner_EventScript_FaceSlotMachine
	end

CeladonCity_GameCorner_EventScript_Hiker::
	lock
	faceplayer
	msgbox CeladonCity_GameCorner_Text_HikerArcanine
	goto CeladonCity_GameCorner_EventScript_FaceSlotMachine
	end

CeladonCity_GameCorner_EventScript_BaldingMan2::
	lock
	faceplayer
	msgbox CeladonCity_GameCorner_Text_ComeOnSlowpoke
	goto CeladonCity_GameCorner_EventScript_FaceSlotMachine
	end

CeladonCity_GameCorner_EventScript_FatMan::
	lock
	faceplayer
	msgbox CeladonCity_GameCorner_Text_ChasingThatHigh
	goto CeladonCity_GameCorner_EventScript_FaceSlotMachine
	end

@ The legendary gambler (8 December 2026): a JACKPOT on all four new games
@ (FLAG_JACKPOT_*, set by the games) earns a level 35 shiny SNORLAX
CeladonCity_GameCorner_EventScript_Gambler::
	goto_if_questlog EventScript_ReleaseEnd
	lock
	faceplayer
	goto_if_set FLAG_GOT_GAMBLER_SNORLAX, CeladonCity_GameCorner_EventScript_GamblerDone
	setvar VAR_TEMP_1, 0
	call_if_unset FLAG_JACKPOT_CARD_MATCH, CeladonCity_GameCorner_EventScript_GamblerCountMissing
	call_if_unset FLAG_JACKPOT_HIGHER_OR_LOWER, CeladonCity_GameCorner_EventScript_GamblerCountMissing
	call_if_unset FLAG_JACKPOT_LUCKY_NINE, CeladonCity_GameCorner_EventScript_GamblerCountMissing
	call_if_unset FLAG_JACKPOT_POKEMON_DERBY, CeladonCity_GameCorner_EventScript_GamblerCountMissing
	goto_if_eq VAR_TEMP_1, 0, CeladonCity_GameCorner_EventScript_GamblerReward
	goto_if_set FLAG_HEARD_GAMBLER_CHALLENGE, CeladonCity_GameCorner_EventScript_GamblerProgress
	msgbox CeladonCity_GameCorner_Text_GamblerChallenge
	setflag FLAG_HEARD_GAMBLER_CHALLENGE
	release
	end

CeladonCity_GameCorner_EventScript_GamblerCountMissing::
	addvar VAR_TEMP_1, 1
	return

CeladonCity_GameCorner_EventScript_GamblerProgress::
	buffernumberstring STR_VAR_1, VAR_TEMP_1
	goto_if_eq VAR_TEMP_1, 1, CeladonCity_GameCorner_EventScript_GamblerOneLeft
	msgbox CeladonCity_GameCorner_Text_GamblerJackpotsLeft
	release
	end

CeladonCity_GameCorner_EventScript_GamblerOneLeft::
	msgbox CeladonCity_GameCorner_Text_GamblerOneJackpotLeft
	release
	end

CeladonCity_GameCorner_EventScript_GamblerReward::
	msgbox CeladonCity_GameCorner_Text_GamblerAllFour
	setvar VAR_0x8004, SPECIES_SNORLAX
	setvar VAR_0x8005, 35
	special GiveShinyGiftMon
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PARTY, CeladonCity_GameCorner_EventScript_GamblerSnorlaxParty
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PC, CeladonCity_GameCorner_EventScript_GamblerSnorlaxPC
	textcolor NPC_TEXT_COLOR_NEUTRAL
	msgbox Text_NoMoreRoomForPokemon
	release
	end

CeladonCity_GameCorner_EventScript_GamblerSnorlaxParty::
	setflag FLAG_GOT_GAMBLER_SNORLAX
	call CeladonCity_GameCorner_EventScript_GamblerObtainedSnorlax
	msgbox Text_GiveNicknameToThisMon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CeladonCity_GameCorner_EventScript_GamblerKeepShining
	getpartysize
	subvar VAR_RESULT, 1
	copyvar VAR_0x8004, VAR_RESULT
	call EventScript_ChangePokemonNickname
	goto CeladonCity_GameCorner_EventScript_GamblerKeepShining
	end

CeladonCity_GameCorner_EventScript_GamblerSnorlaxPC::
	setflag FLAG_GOT_GAMBLER_SNORLAX
	call CeladonCity_GameCorner_EventScript_GamblerObtainedSnorlax
	msgbox Text_GiveNicknameToThisMon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CeladonCity_GameCorner_EventScript_GamblerSnorlaxSentToPC
	call EventScript_NameReceivedBoxMon
CeladonCity_GameCorner_EventScript_GamblerSnorlaxSentToPC::
	@ EventScript_TransferredToPC names the species from VAR_TEMP_1, which held
	@ the jackpot count ("???????? was sent to…" until fixed, 8 December)
	setvar VAR_TEMP_1, SPECIES_SNORLAX
	call EventScript_TransferredToPC
	goto CeladonCity_GameCorner_EventScript_GamblerKeepShining
	end

CeladonCity_GameCorner_EventScript_GamblerObtainedSnorlax::
	textcolor NPC_TEXT_COLOR_NEUTRAL
	bufferspeciesname STR_VAR_1, SPECIES_SNORLAX
	playfanfare MUS_LEVEL_UP
	message Text_PlayerObtainedTheMon
	waitmessage
	waitfanfare
	return

CeladonCity_GameCorner_EventScript_GamblerKeepShining::
	textcolor NPC_TEXT_COLOR_MALE
	msgbox CeladonCity_GameCorner_Text_GamblerKeepShining
	release
	end

CeladonCity_GameCorner_EventScript_GamblerDone::
	msgbox CeladonCity_GameCorner_Text_GamblerRememberThisRoll
	release
	end

CeladonCity_GameCorner_EventScript_Scientist::
	lock
	faceplayer
	goto_if_set FLAG_GOT_20_COINS_FROM_GAMBLER, CeladonCity_GameCorner_EventScript_ScientistAlreadyGotCoins
	msgbox CeladonCity_GameCorner_Text_WantSomeCoins
	goto_if_unset FLAG_GOT_COIN_CASE, CeladonCity_GameCorner_EventScript_GamblerNoCoinCase
	checkcoins VAR_TEMP_1
	goto_if_ge VAR_TEMP_1, (MAX_COINS + 1) - 20, CeladonCity_GameCorner_EventScript_ScientistNoRoomForCoins
	addcoins 20
	textcolor NPC_TEXT_COLOR_NEUTRAL
	msgbox CeladonCity_GameCorner_Text_Received20CoinsFromNiceGuy
	playse SE_SHOP
	waitse
	setflag FLAG_GOT_20_COINS_FROM_GAMBLER
	goto CeladonCity_GameCorner_EventScript_FaceSlotMachine
	end

CeladonCity_GameCorner_EventScript_ScientistNoRoomForCoins::
	msgbox CeladonCity_GameCorner_Text_YouHaveLotsOfCoins
	goto CeladonCity_GameCorner_EventScript_FaceSlotMachine
	end

CeladonCity_GameCorner_EventScript_ScientistAlreadyGotCoins::
	msgbox CeladonCity_GameCorner_Text_NeedMoreCoinsForMonIWant
	goto CeladonCity_GameCorner_EventScript_FaceSlotMachine
	end

CeladonCity_GameCorner_EventScript_Gentleman::
	lock
	faceplayer
	goto_if_set FLAG_GOT_20_COINS_FROM_GAMBLER_2, CeladonCity_GameCorner_EventScript_GentlemanAlreadyGotCoins
	msgbox CeladonCity_GameCorner_Text_HereAreSomeCoinsShoo
	goto_if_unset FLAG_GOT_COIN_CASE, CeladonCity_GameCorner_EventScript_GamblerNoCoinCase
	checkcoins VAR_TEMP_1
	goto_if_ge VAR_TEMP_1, (MAX_COINS + 1) - 20, CeladonCity_GameCorner_EventScript_GentlemanNoRoomForCoins
	addcoins 20
	textcolor NPC_TEXT_COLOR_NEUTRAL
	msgbox CeladonCity_GameCorner_Text_Received20CoinsFromMan
	playse SE_SHOP
	waitse
	setflag FLAG_GOT_20_COINS_FROM_GAMBLER_2
	goto CeladonCity_GameCorner_EventScript_FaceSlotMachine
	end

CeladonCity_GameCorner_EventScript_GentlemanNoRoomForCoins::
	msgbox CeladonCity_GameCorner_Text_YouveGotPlentyCoins
	goto CeladonCity_GameCorner_EventScript_FaceSlotMachine
	end

CeladonCity_GameCorner_EventScript_GentlemanAlreadyGotCoins::
	msgbox CeladonCity_GameCorner_Text_WatchReelsClosely
	goto CeladonCity_GameCorner_EventScript_FaceSlotMachine
	end

CeladonCity_GameCorner_EventScript_SlotMachine0::
	lockall
	setvar VAR_0x8004, 0
	goto CeladonCity_GameCorner_EventScript_SlotMachine
	end

CeladonCity_GameCorner_EventScript_DontPlaySlotMachine::
	releaseall
	end

CeladonCity_GameCorner_EventScript_SlotMachine::
	goto_if_unset FLAG_GOT_COIN_CASE, CeladonCity_GameCorner_EventScript_SlotMachineNoCoinCase
	msgbox CeladonCity_GameCorner_Text_SlotMachineWantToPlay, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CeladonCity_GameCorner_EventScript_DontPlaySlotMachine
	setfieldeffectargument 0, OBJ_EVENT_ID_PLAYER
.ifdef BUGFIX
	setfieldeffectargument 1, MAP_NUM(CELADON_CITY_GAME_CORNER)
	setfieldeffectargument 2, MAP_GROUP(CELADON_CITY_GAME_CORNER)
.else
	@ Map num/group were provided in the wrong order
	setfieldeffectargument 1, MAP_GROUP(CELADON_CITY_GAME_CORNER)
	setfieldeffectargument 2, MAP_NUM(CELADON_CITY_GAME_CORNER)
.endif
	dofieldeffect FLDEFF_SMILEY_FACE_ICON
	waitfieldeffect FLDEFF_SMILEY_FACE_ICON
	specialvar VAR_RESULT, GetRandomSlotMachineId
	playslotmachine VAR_RESULT
	releaseall
	end

CeladonCity_GameCorner_EventScript_SlotMachine1::
	lockall
	setvar VAR_0x8004, 1
	goto CeladonCity_GameCorner_EventScript_SlotMachine
	end

CeladonCity_GameCorner_EventScript_SlotMachine2::
	lockall
	setvar VAR_0x8004, 2
	goto CeladonCity_GameCorner_EventScript_SlotMachine
	end

CeladonCity_GameCorner_EventScript_SlotMachine3::
	lockall
	setvar VAR_0x8004, 3
	goto CeladonCity_GameCorner_EventScript_SlotMachine
	end

CeladonCity_GameCorner_EventScript_SlotMachine4::
	lockall
	setvar VAR_0x8004, 4
	goto CeladonCity_GameCorner_EventScript_SlotMachine
	end

CeladonCity_GameCorner_EventScript_SlotMachine5::
	lockall
	setvar VAR_0x8004, 5
	goto CeladonCity_GameCorner_EventScript_SlotMachine
	end

CeladonCity_GameCorner_EventScript_SlotMachine6::
	lockall
	setvar VAR_0x8004, 6
	goto CeladonCity_GameCorner_EventScript_SlotMachine
	end

CeladonCity_GameCorner_EventScript_SlotMachine7::
	lockall
	setvar VAR_0x8004, 7
	goto CeladonCity_GameCorner_EventScript_SlotMachine
	end

CeladonCity_GameCorner_EventScript_SlotMachine8::
	lockall
	setvar VAR_0x8004, 8
	goto CeladonCity_GameCorner_EventScript_SlotMachine
	end

CeladonCity_GameCorner_EventScript_SlotMachine9::
	lockall
	setvar VAR_0x8004, 9
	goto CeladonCity_GameCorner_EventScript_SlotMachine
	end

CeladonCity_GameCorner_EventScript_SlotMachine10::
	lockall
	setvar VAR_0x8004, 10
	goto CeladonCity_GameCorner_EventScript_SlotMachine
	end

CeladonCity_GameCorner_EventScript_SlotMachine11::
	lockall
	setvar VAR_0x8004, 11
	goto CeladonCity_GameCorner_EventScript_SlotMachine
	end

CeladonCity_GameCorner_EventScript_SlotMachine12::
	lockall
	setvar VAR_0x8004, 12
	goto CeladonCity_GameCorner_EventScript_SlotMachine
	end

CeladonCity_GameCorner_EventScript_SlotMachine13::
	lockall
	setvar VAR_0x8004, 13
	goto CeladonCity_GameCorner_EventScript_SlotMachine
	end

CeladonCity_GameCorner_EventScript_SlotMachine14::
	lockall
	setvar VAR_0x8004, 14
	goto CeladonCity_GameCorner_EventScript_SlotMachine
	end

CeladonCity_GameCorner_EventScript_SlotMachine15::
	lockall
	setvar VAR_0x8004, 15
	goto CeladonCity_GameCorner_EventScript_SlotMachine
	end

CeladonCity_GameCorner_EventScript_SlotMachine16::
	lockall
	setvar VAR_0x8004, 16
	goto CeladonCity_GameCorner_EventScript_SlotMachine
	end

CeladonCity_GameCorner_EventScript_SlotMachine17::
	lockall
	setvar VAR_0x8004, 17
	goto CeladonCity_GameCorner_EventScript_SlotMachine
	end

CeladonCity_GameCorner_EventScript_SlotMachine18::
	lockall
	setvar VAR_0x8004, 18
	goto CeladonCity_GameCorner_EventScript_SlotMachine
	end

CeladonCity_GameCorner_EventScript_SlotMachine19::
	lockall
	setvar VAR_0x8004, 19
	goto CeladonCity_GameCorner_EventScript_SlotMachine
	end

CeladonCity_GameCorner_EventScript_SlotMachine20::
	lockall
	setvar VAR_0x8004, 20
	goto CeladonCity_GameCorner_EventScript_SlotMachine
	end

CeladonCity_GameCorner_EventScript_SlotMachine21::
	lockall
	setvar VAR_0x8004, 21
	goto CeladonCity_GameCorner_EventScript_SlotMachine
	end

CeladonCity_GameCorner_EventScript_SlotMachineNoCoinCase::
	msgbox CeladonCity_GameCorner_Text_CoinCaseIsRequired
	releaseall
	end

CeladonCity_GameCorner_EventScript_Poster::
	lockall
	msgbox CeladonCity_GameCorner_Text_SwitchBehindPosterPushIt
	call_if_unset FLAG_OPENED_ROCKET_HIDEOUT, CeladonCity_GameCorner_EventScript_OpenRocketHideout
	releaseall
	end

CeladonCity_GameCorner_EventScript_OpenRocketHideout::
	playse SE_UNLOCK
	setmetatile 15, 2, METATILE_GameCorner_Floor_StairsTop, 0
	setmetatile 16, 2, METATILE_GameCorner_StairsTop, 1
	setmetatile 17, 2, METATILE_GameCorner_StairsBottom, 1
	setmetatile 16, 3, METATILE_GameCorner_PurpleWall_StairsTop, 1
	setmetatile 17, 3, METATILE_GameCorner_PurpleWall_stairsBottom, 1
	special DrawWholeMapView
	setflag FLAG_OPENED_ROCKET_HIDEOUT
	return

@ JAMES (8 December 2026) in place of the ROCKET GRUNT at the poster; same event
CeladonCity_GameCorner_EventScript_James::
	@ First talk: his opening lines before the battle starts, so the encounter
	@ music only begins with "Prepare for trouble!" (owner, 8 December)
	checktrainerflag TRAINER_ROCKET_JAMES_GAME_CORNER
	goto_if_eq VAR_RESULT, TRUE, CeladonCity_GameCorner_EventScript_JamesBattle
	lock
	msgbox CeladonCity_GameCorner_Text_JamesMuttering
	closemessage
	playse SE_PIN
	applymovement LOCALID_JAMES, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_JAMES, Common_Movement_FacePlayer
	waitmovement 0
	msgbox CeladonCity_GameCorner_Text_JamesYouAgain
CeladonCity_GameCorner_EventScript_JamesBattle::
	trainerbattle_single TRAINER_ROCKET_JAMES_GAME_CORNER, CeladonCity_GameCorner_Text_JamesIntro, CeladonCity_GameCorner_Text_JamesDefeat, CeladonCity_GameCorner_Text_DefeatedJames
	msgbox CeladonCity_GameCorner_Text_JamesPostBattle, MSGBOX_AUTOCLOSE
	end

CeladonCity_GameCorner_Text_DefeatedJames::
	msgbox CeladonCity_GameCorner_Text_JamesPostBattle
	closemessage
	call_if_eq VAR_FACING, DIR_WEST, CeladonCity_GameCorner_Text_JamesExitWest
	call_if_ne VAR_FACING, DIR_WEST, CeladonCity_GameCorner_Text_JamesExit
	removeobject LOCALID_JAMES
	release
	end

CeladonCity_GameCorner_Text_JamesExitWest::
	applymovement LOCALID_JAMES, CeladonCity_GameCorner_Movement_JamesExitWest
	waitmovement 0
	return

CeladonCity_GameCorner_Text_JamesExit::
	applymovement LOCALID_JAMES, CeladonCity_GameCorner_Movement_JamesExit
	waitmovement 0
	return

CeladonCity_GameCorner_Movement_JamesExitWest::
	walk_down
	walk_right
	walk_right
	walk_up
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

CeladonCity_GameCorner_Movement_JamesExit::
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

CeladonCity_GameCorner_EventScript_UnusableSlotMachine1::
	msgbox CeladonCity_GameCorner_Text_OutOfOrder, MSGBOX_SIGN
	end

CeladonCity_GameCorner_EventScript_UnusableSlotMachine2::
	msgbox CeladonCity_GameCorner_Text_OutToLunch, MSGBOX_SIGN
	end

CeladonCity_GameCorner_EventScript_UnusableSlotMachine3::
	msgbox CeladonCity_GameCorner_Text_SomeonesKeys, MSGBOX_SIGN
	end

@ CARD MATCH (7 December 2026): the left-wall machines at (0, 7), (0, 9) and
@ (0, 10) play the card memory game in src/card_match.c instead of the slots
@ (SlotMachine0 and 1 are no longer used by the map)
CeladonCity_GameCorner_EventScript_CardMatch::
	lockall
	goto_if_unset FLAG_GOT_COIN_CASE, CeladonCity_GameCorner_EventScript_SlotMachineNoCoinCase
	msgbox CeladonCity_GameCorner_Text_CardMatchWantToPlay, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CeladonCity_GameCorner_EventScript_DontPlaySlotMachine
	checkcoins VAR_TEMP_1
	goto_if_lt VAR_TEMP_1, 10, CeladonCity_GameCorner_EventScript_CardMatchNotEnoughCoins
	goto_if_questlog EventScript_ReleaseEnd
	@ Smiley face over the player, as for the slot machines
	setfieldeffectargument 0, OBJ_EVENT_ID_PLAYER
.ifdef BUGFIX
	setfieldeffectargument 1, MAP_NUM(CELADON_CITY_GAME_CORNER)
	setfieldeffectargument 2, MAP_GROUP(CELADON_CITY_GAME_CORNER)
.else
	@ Map num/group were provided in the wrong order
	setfieldeffectargument 1, MAP_GROUP(CELADON_CITY_GAME_CORNER)
	setfieldeffectargument 2, MAP_NUM(CELADON_CITY_GAME_CORNER)
.endif
	dofieldeffect FLDEFF_SMILEY_FACE_ICON
	waitfieldeffect FLDEFF_SMILEY_FACE_ICON
	fadescreen FADE_TO_BLACK
	special PlayCardMatch
	waitstate
	releaseall
	end

CeladonCity_GameCorner_EventScript_CardMatchNotEnoughCoins::
	msgbox CeladonCity_GameCorner_Text_CardMatchNotEnoughCoins
	releaseall
	end

@ HIGHER OR LOWER (7 December 2026): the slot machines at (5, 6), (5, 9) and
@ (5, 10) play this game instead (src/higher_or_lower.c). Same checks and
@ smiley face as CARD MATCH
CeladonCity_GameCorner_EventScript_HigherOrLower::
	lockall
	goto_if_unset FLAG_GOT_COIN_CASE, CeladonCity_GameCorner_EventScript_SlotMachineNoCoinCase
	msgbox CeladonCity_GameCorner_Text_HigherOrLowerWantToPlay, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CeladonCity_GameCorner_EventScript_DontPlaySlotMachine
	checkcoins VAR_TEMP_1
	goto_if_lt VAR_TEMP_1, 10, CeladonCity_GameCorner_EventScript_HigherOrLowerNotEnoughCoins
	goto_if_questlog EventScript_ReleaseEnd
	setfieldeffectargument 0, OBJ_EVENT_ID_PLAYER
.ifdef BUGFIX
	setfieldeffectargument 1, MAP_NUM(CELADON_CITY_GAME_CORNER)
	setfieldeffectargument 2, MAP_GROUP(CELADON_CITY_GAME_CORNER)
.else
	@ Map num/group were provided in the wrong order
	setfieldeffectargument 1, MAP_GROUP(CELADON_CITY_GAME_CORNER)
	setfieldeffectargument 2, MAP_NUM(CELADON_CITY_GAME_CORNER)
.endif
	dofieldeffect FLDEFF_SMILEY_FACE_ICON
	waitfieldeffect FLDEFF_SMILEY_FACE_ICON
	fadescreen FADE_TO_BLACK
	special PlayHigherOrLower
	waitstate
	releaseall
	end

CeladonCity_GameCorner_EventScript_HigherOrLowerNotEnoughCoins::
	msgbox CeladonCity_GameCorner_Text_HigherOrLowerNotEnoughCoins
	releaseall
	end

@ LUCKY NINE (8 December 2026): the slot machines at (6, 6), (6, 7) and
@ (6, 9) play this game instead (src/lucky_nine.c). Same checks and smiley
@ face as CARD MATCH
CeladonCity_GameCorner_EventScript_LuckyNine::
	lockall
	goto_if_unset FLAG_GOT_COIN_CASE, CeladonCity_GameCorner_EventScript_SlotMachineNoCoinCase
	msgbox CeladonCity_GameCorner_Text_LuckyNineWantToPlay, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CeladonCity_GameCorner_EventScript_DontPlaySlotMachine
	checkcoins VAR_TEMP_1
	goto_if_lt VAR_TEMP_1, 10, CeladonCity_GameCorner_EventScript_LuckyNineNotEnoughCoins
	goto_if_questlog EventScript_ReleaseEnd
	setfieldeffectargument 0, OBJ_EVENT_ID_PLAYER
.ifdef BUGFIX
	setfieldeffectargument 1, MAP_NUM(CELADON_CITY_GAME_CORNER)
	setfieldeffectargument 2, MAP_GROUP(CELADON_CITY_GAME_CORNER)
.else
	@ Map num/group were provided in the wrong order
	setfieldeffectargument 1, MAP_GROUP(CELADON_CITY_GAME_CORNER)
	setfieldeffectargument 2, MAP_NUM(CELADON_CITY_GAME_CORNER)
.endif
	dofieldeffect FLDEFF_SMILEY_FACE_ICON
	waitfieldeffect FLDEFF_SMILEY_FACE_ICON
	fadescreen FADE_TO_BLACK
	special PlayLuckyNine
	waitstate
	releaseall
	end

CeladonCity_GameCorner_EventScript_LuckyNineNotEnoughCoins::
	msgbox CeladonCity_GameCorner_Text_LuckyNineNotEnoughCoins
	releaseall
	end

@ POKéMON DERBY (owner, 8 December 2026): slot machines 10, 11 and 12, at
@ (11, 6), (11, 7) and (11, 8). Game in src/pokemon_derby.c
CeladonCity_GameCorner_EventScript_PokemonDerby::
	lockall
	goto_if_unset FLAG_GOT_COIN_CASE, CeladonCity_GameCorner_EventScript_SlotMachineNoCoinCase
	msgbox CeladonCity_GameCorner_Text_PokemonDerbyWantToPlay, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CeladonCity_GameCorner_EventScript_DontPlaySlotMachine
	checkcoins VAR_TEMP_1
	goto_if_lt VAR_TEMP_1, 10, CeladonCity_GameCorner_EventScript_PokemonDerbyNotEnoughCoins
	goto_if_questlog EventScript_ReleaseEnd
	setfieldeffectargument 0, OBJ_EVENT_ID_PLAYER
.ifdef BUGFIX
	setfieldeffectargument 1, MAP_NUM(CELADON_CITY_GAME_CORNER)
	setfieldeffectargument 2, MAP_GROUP(CELADON_CITY_GAME_CORNER)
.else
	@ Map num/group were provided in the wrong order
	setfieldeffectargument 1, MAP_GROUP(CELADON_CITY_GAME_CORNER)
	setfieldeffectargument 2, MAP_NUM(CELADON_CITY_GAME_CORNER)
.endif
	dofieldeffect FLDEFF_SMILEY_FACE_ICON
	waitfieldeffect FLDEFF_SMILEY_FACE_ICON
	fadescreen FADE_TO_BLACK
	special PlayPokemonDerby
	waitstate
	releaseall
	end

CeladonCity_GameCorner_EventScript_PokemonDerbyNotEnoughCoins::
	msgbox CeladonCity_GameCorner_Text_PokemonDerbyNotEnoughCoins
	releaseall
	end
