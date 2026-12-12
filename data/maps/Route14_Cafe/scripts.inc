@ ROOST CAFE on Route 14 (owner's plan, 10 December 2026; notes in docs/owner_notes/2026-12-09_route14_cafe.md).
@ JESSIE, JAMES and MEOWTH share one script. FLAG_TEMP_1 hides them between beating GIOVANNI at SILPH CO.
@ and the 8th badge. FLAG_TEMP_2 means they have already shoved the player (before SILPH CO.) or been
@ beaten (after the 8th badge) on this visit; leaving the cafe clears it, so the rematch comes back.

.set LOCALID_JAMES,    7
.set LOCALID_JESSIE,   8
.set LOCALID_MEOWTH,   9

Route14_Cafe_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route14_Cafe_OnTransition
	.byte 0

Route14_Cafe_OnTransition::
	call_if_unset FLAG_BADGE08_GET, Route14_Cafe_EventScript_TryHideRockets
	end

Route14_Cafe_EventScript_TryHideRockets::
	goto_if_defeated TRAINER_BOSS_GIOVANNI_2, Route14_Cafe_EventScript_HideRockets
	return

Route14_Cafe_EventScript_HideRockets::
	setflag FLAG_TEMP_1
	return

Route14_Cafe_EventScript_Beauty::
	msgbox Route14_Cafe_Text_Beauty, MSGBOX_NPC
	end

Route14_Cafe_EventScript_Lass::
	msgbox Route14_Cafe_Text_Lass, MSGBOX_NPC
	end

Route14_Cafe_EventScript_Picnicker::
	msgbox Route14_Cafe_Text_Picnicker, MSGBOX_NPC
	end

Route14_Cafe_EventScript_Owner::
	msgbox Route14_Cafe_Text_Owner, MSGBOX_NPC
	end

Route14_Cafe_EventScript_BaldingMan::
	lock
	faceplayer
	goto_if_set FLAG_TEMP_1, Route14_Cafe_EventScript_BaldingManPeace
	msgbox Route14_Cafe_Text_BaldingManRockets
	release
	end

Route14_Cafe_EventScript_BaldingManPeace::
	msgbox Route14_Cafe_Text_BaldingManPeace
	release
	end

@ HITMONCHAN CARD for the GYARADOS CARD (Route 5 card shop quest)
Route14_Cafe_EventScript_CardTrader::
	lock
	faceplayer
	goto_if_set FLAG_TRADED_GYARADOS_CARD, Route14_Cafe_EventScript_CardTraderAfter
	msgbox Route14_Cafe_Text_CardTraderAsk, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route14_Cafe_EventScript_CardTraderDeclined
	checkitem ITEM_GYARADOS_CARD
	goto_if_eq VAR_RESULT, FALSE, Route14_Cafe_EventScript_CardTraderNoCard
	removeitem ITEM_GYARADOS_CARD
	giveitem ITEM_HITMONCHAN_CARD
	setflag FLAG_TRADED_GYARADOS_CARD
	msgbox Route14_Cafe_Text_CardTraderThanks
	release
	end

Route14_Cafe_EventScript_CardTraderDeclined::
	msgbox Route14_Cafe_Text_CardTraderDeclined
	release
	end

Route14_Cafe_EventScript_CardTraderNoCard::
	msgbox Route14_Cafe_Text_CardTraderNoCard
	release
	end

Route14_Cafe_EventScript_CardTraderAfter::
	msgbox Route14_Cafe_Text_CardTraderAfter
	release
	end

@ TAILWIND tutor (once, like the other tutors)
Route14_Cafe_EventScript_TailwindTutor::
	lock
	faceplayer
	goto_if_set FLAG_TUTOR_TAILWIND, Route14_Cafe_EventScript_TailwindTaught
	msgbox Route14_Cafe_Text_TutorAsk, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route14_Cafe_EventScript_TailwindDeclined
	call EventScript_CanOnlyBeLearnedOnce
	goto_if_eq VAR_RESULT, NO, Route14_Cafe_EventScript_TailwindDeclined
	msgbox Route14_Cafe_Text_TutorWhichMon
	setvar VAR_0x8005, MOVETUTOR_TAILWIND
	call EventScript_ChooseMoveTutorMon
	goto_if_eq VAR_RESULT, FALSE, Route14_Cafe_EventScript_TailwindDeclined
	setflag FLAG_TUTOR_TAILWIND
	goto Route14_Cafe_EventScript_TailwindTaught
	end

Route14_Cafe_EventScript_TailwindTaught::
	msgbox Route14_Cafe_Text_TutorTaught
	release
	end

Route14_Cafe_EventScript_TailwindDeclined::
	msgbox Route14_Cafe_Text_TutorDeclined
	release
	end

@ PROF. OAK's aide: gives a TOGEPI EGG; any TOGEPI (or TOGETIC) in the party earns the Johto starter
@ that is weak to the player's starter, at level 5 (CELADON HOTEL gives the one of the same type).
Route14_Cafe_EventScript_Scientist::
	lock
	faceplayer
	goto_if_set FLAG_GOT_ROOST_CAFE_STARTER, Route14_Cafe_EventScript_ScientistAfter
	goto_if_set FLAG_GOT_ROOST_CAFE_EGG, Route14_Cafe_EventScript_ScientistCheckTogepi
	msgbox Route14_Cafe_Text_ScientistGiveEgg
	getpartysize
	goto_if_eq VAR_RESULT, PARTY_SIZE, Route14_Cafe_EventScript_ScientistNoRoom
	setflag FLAG_GOT_ROOST_CAFE_EGG
	giveegg SPECIES_TOGEPI
	textcolor NPC_TEXT_COLOR_NEUTRAL
	playfanfare MUS_LEVEL_UP
	message Route14_Cafe_Text_ReceivedEgg
	waitmessage
	waitfanfare
	call EventScript_RestorePrevTextColor
	msgbox Route14_Cafe_Text_ScientistEggGiven
	release
	end

Route14_Cafe_EventScript_ScientistNoRoom::
	msgbox Route14_Cafe_Text_ScientistNoRoom
	release
	end

Route14_Cafe_EventScript_ScientistCheckTogepi::
	setvar VAR_0x8005, SPECIES_TOGEPI
	specialvar VAR_RESULT, PartyHasSpecies
	goto_if_eq VAR_RESULT, TRUE, Route14_Cafe_EventScript_ScientistReward
	setvar VAR_0x8005, SPECIES_TOGETIC
	specialvar VAR_RESULT, PartyHasSpecies
	goto_if_eq VAR_RESULT, TRUE, Route14_Cafe_EventScript_ScientistReward
	msgbox Route14_Cafe_Text_ScientistWaiting
	release
	end

Route14_Cafe_EventScript_ScientistReward::
	bufferspeciesname STR_VAR_2, VAR_0x8005
	msgbox Route14_Cafe_Text_ScientistHatched
	@ VAR_STARTER_MON: 0 BULBASAUR, 1 SQUIRTLE, 2 CHARMANDER. VAR_TEMP_1 = species (EventScript_TransferredToPC names VAR_TEMP_1)
	setvar VAR_TEMP_1, SPECIES_TOTODILE
	call_if_eq VAR_STARTER_MON, 1, Route14_Cafe_EventScript_SetCyndaquil
	call_if_eq VAR_STARTER_MON, 2, Route14_Cafe_EventScript_SetChikorita
	textcolor NPC_TEXT_COLOR_NEUTRAL
	givemon VAR_TEMP_1, 5
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PARTY, Route14_Cafe_EventScript_StarterToParty
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PC, Route14_Cafe_EventScript_StarterToPC
	msgbox Text_NoMoreRoomForPokemon
	call EventScript_RestorePrevTextColor
	release
	end

Route14_Cafe_EventScript_SetCyndaquil::
	setvar VAR_TEMP_1, SPECIES_CYNDAQUIL
	return

Route14_Cafe_EventScript_SetChikorita::
	setvar VAR_TEMP_1, SPECIES_CHIKORITA
	return

Route14_Cafe_EventScript_StarterToParty::
	setflag FLAG_GOT_ROOST_CAFE_STARTER
	call Route14_Cafe_EventScript_ObtainedStarter
	msgbox Text_GiveNicknameToThisMon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route14_Cafe_EventScript_StarterDone
	getpartysize
	subvar VAR_RESULT, 1
	copyvar VAR_0x8004, VAR_RESULT
	call EventScript_ChangePokemonNickname
	goto Route14_Cafe_EventScript_StarterDone
	end

Route14_Cafe_EventScript_StarterToPC::
	setflag FLAG_GOT_ROOST_CAFE_STARTER
	call Route14_Cafe_EventScript_ObtainedStarter
	msgbox Text_GiveNicknameToThisMon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route14_Cafe_EventScript_StarterSentToPC
	call EventScript_NameReceivedBoxMon
Route14_Cafe_EventScript_StarterSentToPC::
	call EventScript_TransferredToPC
	goto Route14_Cafe_EventScript_StarterDone
	end

Route14_Cafe_EventScript_ObtainedStarter::
	bufferspeciesname STR_VAR_1, VAR_TEMP_1
	playfanfare MUS_LEVEL_UP
	message Text_PlayerObtainedTheMon
	waitmessage
	waitfanfare
	return

Route14_Cafe_EventScript_StarterDone::
	call EventScript_RestorePrevTextColor
	goto Route14_Cafe_EventScript_ScientistAfter
	end

Route14_Cafe_EventScript_ScientistAfter::
	msgbox Route14_Cafe_Text_ScientistAfter
	release
	end

@ The owner's wife: a ¥200 MILKSHAKE heals the team
Route14_Cafe_EventScript_Milkshake::
	lock
	faceplayer
	showmoneybox 0, 0
	msgbox Route14_Cafe_Text_MilkshakeOffer, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route14_Cafe_EventScript_MilkshakeDeclined
	checkmoney 200
	goto_if_eq VAR_RESULT, FALSE, Route14_Cafe_EventScript_MilkshakeNoMoney
	removemoney 200
	updatemoneybox
	msgbox Route14_Cafe_Text_MilkshakeComingUp
	closemessage
	hidemoneybox
	call EventScript_OutOfCenterPartyHeal
	msgbox Route14_Cafe_Text_MilkshakeDone
	release
	end

Route14_Cafe_EventScript_MilkshakeDeclined::
	hidemoneybox
	msgbox Route14_Cafe_Text_MilkshakeDeclined
	release
	end

Route14_Cafe_EventScript_MilkshakeNoMoney::
	hidemoneybox
	msgbox Route14_Cafe_Text_MilkshakeNoMoney
	release
	end

Route14_Cafe_EventScript_Pidgeot::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PIDGEOT, CRY_MODE_NORMAL
	msgbox Route14_Cafe_Text_PidgeotCry
	waitmoncry
	msgbox Route14_Cafe_Text_PidgeotOrder
	pokemart Route14_Cafe_Items
	release
	end

	.align 2
Route14_Cafe_Items::
	.2byte ITEM_BERRY_JUICE
	.2byte ITEM_FRESH_WATER
	.2byte ITEM_SODA_POP
	.2byte ITEM_LEMONADE
	.2byte ITEM_ACAI_BOWL
	.2byte ITEM_SMOOTHIE
	.2byte ITEM_COLD_BREW
	.2byte ITEM_NONE

Route14_Cafe_EventScript_Pidgey::
	lock
	waitse
	playmoncry SPECIES_PIDGEY, CRY_MODE_NORMAL
	waitmoncry
	msgbox Route14_Cafe_Text_PidgeyChugging
	playmoncry SPECIES_PIDGEY, CRY_MODE_FAINT
	waitmoncry
	release
	end

Route14_Cafe_EventScript_Fearow::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_FEAROW, CRY_MODE_NORMAL
	msgbox Route14_Cafe_Text_FearowCry
	waitmoncry
	msgbox Route14_Cafe_Text_FearowMenu
	release
	end

@ JESSIE, JAMES and MEOWTH
Route14_Cafe_EventScript_Rockets::
	lock
	goto_if_set FLAG_BADGE08_GET, Route14_Cafe_EventScript_RocketsAfterBoss
	goto_if_set FLAG_TEMP_2, Route14_Cafe_EventScript_RocketsIgnoring
	call Route14_Cafe_EventScript_RocketsArgueTab
	call Route14_Cafe_EventScript_RocketsNotice
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox Route14_Cafe_Text_JessieTwerp
	playse SE_SELECT
	textcolor NPC_TEXT_COLOR_MALE
	msgbox Route14_Cafe_Text_JamesBreak
	playse SE_SELECT
	textcolor NPC_TEXT_COLOR_MON
	msgbox Route14_Cafe_Text_MeowthScram
	playse SE_SELECT
	closemessage
	waitse @ the select beep would otherwise drown out the bump
	playse SE_WALL_HIT
	applymovement OBJ_EVENT_ID_PLAYER, Route14_Cafe_Movement_Shoved
	waitmovement 0
	call Route14_Cafe_EventScript_RocketsFaceCounter
	setflag FLAG_TEMP_2
	textcolor NPC_TEXT_COLOR_DEFAULT
	release
	end

Route14_Cafe_EventScript_RocketsIgnoring::
	textcolor NPC_TEXT_COLOR_NEUTRAL
	msgbox Route14_Cafe_Text_IgnoringYou
	textcolor NPC_TEXT_COLOR_DEFAULT
	release
	end

Route14_Cafe_EventScript_RocketsAfterBoss::
	goto_if_set FLAG_TEMP_2, Route14_Cafe_EventScript_RocketsGoodBad
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox Route14_Cafe_Text_JessieBossGone
	playse SE_SELECT
	textcolor NPC_TEXT_COLOR_MALE
	msgbox Route14_Cafe_Text_JamesNoPlan
	playse SE_SELECT
	textcolor NPC_TEXT_COLOR_MON
	msgbox Route14_Cafe_Text_MeowthTab2
	playse SE_SELECT
	call Route14_Cafe_EventScript_RocketsNotice
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox Route14_Cafe_Text_JessieFault
	playse SE_SELECT
	textcolor NPC_TEXT_COLOR_MALE
	msgbox Route14_Cafe_Text_JamesRanBoss
	playse SE_SELECT
	textcolor NPC_TEXT_COLOR_MON
	goto_if_set FLAG_SYS_GAME_CLEAR, Route14_Cafe_EventScript_RocketsBattleChampion
	cleartrainerflag TRAINER_ROCKET_DUO_CAFE
	trainerbattle_double TRAINER_ROCKET_DUO_CAFE, Route14_Cafe_Text_MeowthPayback, Route14_Cafe_Text_RocketsDefeat, Route14_Cafe_Text_RocketsNotEnough, Route14_Cafe_EventScript_RocketsBeaten
	end

Route14_Cafe_EventScript_RocketsBattleChampion::
	cleartrainerflag TRAINER_ROCKET_DUO_CAFE_CHAMPION
	trainerbattle_double TRAINER_ROCKET_DUO_CAFE_CHAMPION, Route14_Cafe_Text_MeowthPayback, Route14_Cafe_Text_RocketsDefeat, Route14_Cafe_Text_RocketsNotEnough, Route14_Cafe_EventScript_RocketsBeaten
	end

Route14_Cafe_EventScript_RocketsBeaten::
	setflag FLAG_TEMP_2
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox Route14_Cafe_Text_JessieBeatIt
	playse SE_SELECT
	closemessage
	call Route14_Cafe_EventScript_RocketsFaceCounter
	textcolor NPC_TEXT_COLOR_DEFAULT
	release
	end

Route14_Cafe_EventScript_RocketsGoodBad::
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox Route14_Cafe_Text_GoodBad1
	playse SE_SELECT
	textcolor NPC_TEXT_COLOR_MALE
	msgbox Route14_Cafe_Text_GoodBad2
	playse SE_SELECT
	textcolor NPC_TEXT_COLOR_MON
	msgbox Route14_Cafe_Text_GoodBad3
	playse SE_SELECT
	textcolor NPC_TEXT_COLOR_MALE
	msgbox Route14_Cafe_Text_GoodBad4
	playse SE_SELECT
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox Route14_Cafe_Text_GoodBad5
	playse SE_SELECT
	textcolor NPC_TEXT_COLOR_MALE
	msgbox Route14_Cafe_Text_GoodBad6
	playse SE_SELECT
	textcolor NPC_TEXT_COLOR_MON
	msgbox Route14_Cafe_Text_GoodBad7
	playse SE_SELECT
	textcolor NPC_TEXT_COLOR_MALE
	msgbox Route14_Cafe_Text_GoodBad8
	playse SE_SELECT
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox Route14_Cafe_Text_GoodBad9
	playse SE_SELECT
	textcolor NPC_TEXT_COLOR_MALE
	msgbox Route14_Cafe_Text_GoodBad10
	playse SE_SELECT
	textcolor NPC_TEXT_COLOR_DEFAULT
	release
	end

Route14_Cafe_EventScript_RocketsArgueTab::
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox Route14_Cafe_Text_JessieTab
	playse SE_SELECT
	textcolor NPC_TEXT_COLOR_MALE
	msgbox Route14_Cafe_Text_JamesTab
	playse SE_SELECT
	textcolor NPC_TEXT_COLOR_MON
	msgbox Route14_Cafe_Text_MeowthTab
	playse SE_SELECT
	return

@ "!" over all three, then they turn to the player (who stands left of them, or below MEOWTH)
Route14_Cafe_EventScript_RocketsNotice::
	closemessage
	playse SE_PIN
	applymovement LOCALID_JAMES, Common_Movement_ExclamationMark
	applymovement LOCALID_JESSIE, Common_Movement_ExclamationMark
	applymovement LOCALID_MEOWTH, Common_Movement_ExclamationMark
	waitmovement 0
	specialvar VAR_RESULT, GetPlayerFacingDirection
	goto_if_eq VAR_RESULT, DIR_NORTH, Route14_Cafe_EventScript_RocketsFaceDown
	applymovement LOCALID_JAMES, Route14_Cafe_Movement_FaceLeft
	applymovement LOCALID_JESSIE, Route14_Cafe_Movement_FaceLeft
	applymovement LOCALID_MEOWTH, Route14_Cafe_Movement_FaceLeft
	waitmovement 0
	return

Route14_Cafe_EventScript_RocketsFaceDown::
	applymovement LOCALID_JAMES, Route14_Cafe_Movement_FaceDown
	applymovement LOCALID_JESSIE, Route14_Cafe_Movement_FaceDown
	applymovement LOCALID_MEOWTH, Route14_Cafe_Movement_FaceDown
	waitmovement 0
	return

Route14_Cafe_EventScript_RocketsFaceCounter::
	applymovement LOCALID_JAMES, Route14_Cafe_Movement_FaceRight
	applymovement LOCALID_JESSIE, Route14_Cafe_Movement_FaceRight
	applymovement LOCALID_MEOWTH, Route14_Cafe_Movement_FaceRight
	waitmovement 0
	return

@ Pushed one step left, still facing the ROCKETS (the squares left of the stools are always free)
Route14_Cafe_Movement_Shoved::
	lock_facing_direction
	walk_fast_left
	unlock_facing_direction
	step_end

Route14_Cafe_Movement_FaceLeft::
	face_left
	step_end

Route14_Cafe_Movement_FaceDown::
	face_down
	step_end

Route14_Cafe_Movement_FaceRight::
	face_right
	step_end
