.set LOCALID_RIVAL,     1
.set LOCALID_WORKER_M2, 7

SilphCo_7F_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, SilphCo_7F_OnLoad
	map_script MAP_SCRIPT_ON_TRANSITION, SilphCo_7F_OnTransition
	.byte 0

SilphCo_7F_OnLoad::
	call_if_unset FLAG_SILPH_7F_DOOR_1, EventScript_Close7FDoor1
	call_if_unset FLAG_SILPH_7F_DOOR_2, EventScript_Close7FDoor2
	call_if_unset FLAG_SILPH_7F_DOOR_3, EventScript_Close7FDoor3
	end

SilphCo_7F_OnTransition::
	call_if_ge VAR_MAP_SCENE_SILPH_CO_11F, 1, SilphCo_7F_EventScript_SetObjRocketsGone
	call_if_lt VAR_MAP_SCENE_SILPH_CO_11F, 1, SilphCo_7F_EventScript_HideWonderTradeScientist
	end

SilphCo_7F_EventScript_SetObjRocketsGone::
	setobjectmovementtype LOCALID_WORKER_M2, MOVEMENT_TYPE_FACE_UP
	return

@ Wonder trade SCIENTIST: only after the rescue
SilphCo_7F_EventScript_HideWonderTradeScientist::
	setflag FLAG_TEMP_1
	return

SilphCo_7F_EventScript_RivalTriggerTop::
	lockall
	setvar VAR_TEMP_1, 0
	goto SilphCo_7F_EventScript_RivalScene
	end

SilphCo_7F_EventScript_RivalTriggerBottom::
	lockall
	setvar VAR_TEMP_1, 1
	goto SilphCo_7F_EventScript_RivalScene
	end

SilphCo_7F_EventScript_RivalScene::
	textcolor NPC_TEXT_COLOR_MALE
	playbgm MUS_ENCOUNTER_RIVAL, 0
	applymovement LOCALID_RIVAL, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterDown
	applymovement LOCALID_RIVAL, Common_Movement_Delay48
	waitmovement 0
	msgbox SilphCo_7F_Text_RivalWhatKeptYou
	call_if_eq VAR_TEMP_1, 0, SilphCo_7F_EventScript_RivalApproachTop
	call_if_eq VAR_TEMP_1, 1, SilphCo_7F_EventScript_RivalApproachBottom
	msgbox SilphCo_7F_Text_RivalIntro
	setvar VAR_LAST_TALKED, LOCALID_RIVAL
	call_if_eq VAR_STARTER_MON, 2, SilphCo_7F_EventScript_RivalSquirtle
	call_if_eq VAR_STARTER_MON, 1, SilphCo_7F_EventScript_RivalBulbasaur
	call_if_eq VAR_STARTER_MON, 0, SilphCo_7F_EventScript_RivalCharmander
	msgbox SilphCo_7F_Text_RivalPostBattle
	closemessage
	playbgm MUS_RIVAL_EXIT, 0
	call_if_eq VAR_TEMP_1, 0, SilphCo_7F_EventScript_RivalExitTop
	call_if_eq VAR_TEMP_1, 1, SilphCo_7F_EventScript_RivalExitBottom
	playse SE_WARP_IN
	fadedefaultbgm
	removeobject LOCALID_RIVAL
	waitse
	setvar VAR_MAP_SCENE_SILPH_CO_7F, 1
	releaseall
	end

SilphCo_7F_EventScript_RivalApproachTop::
	closemessage
	applymovement LOCALID_RIVAL, SilphCo_7F_Movement_RivalApproachTop
	waitmovement 0
	return

SilphCo_7F_EventScript_RivalApproachBottom::
	return

SilphCo_7F_EventScript_RivalSquirtle::
	trainerbattle_no_intro TRAINER_RIVAL_SILPH_SQUIRTLE, SilphCo_7F_Text_RivalDefeat
	return

SilphCo_7F_EventScript_RivalBulbasaur::
	trainerbattle_no_intro TRAINER_RIVAL_SILPH_BULBASAUR, SilphCo_7F_Text_RivalDefeat
	return

SilphCo_7F_EventScript_RivalCharmander::
	trainerbattle_no_intro TRAINER_RIVAL_SILPH_CHARMANDER, SilphCo_7F_Text_RivalDefeat
	return

SilphCo_7F_EventScript_RivalExitTop::
	applymovement LOCALID_RIVAL, SilphCo_7F_Movement_RivalExitTop
	waitmovement 0
	return

SilphCo_7F_EventScript_RivalExitBottom::
	applymovement LOCALID_RIVAL, SilphCo_7F_Movement_RivalExitBottom
	waitmovement 0
	return

SilphCo_7F_Movement_RivalApproachTop::
	walk_up
	step_end

SilphCo_7F_Movement_RivalExitTop::
	walk_right
	walk_right
	walk_right
	walk_up
	delay_16
	step_end

SilphCo_7F_Movement_RivalExitBottom::
	walk_left
	walk_up
	walk_up
	walk_right
	walk_right
	walk_right
	walk_right
	delay_16
	step_end

SilphCo_7F_EventScript_LaprasGuy::
	lock
	faceplayer
	goto_if_set FLAG_GOT_LAPRAS_FROM_SILPH, SilphCo_7F_EventScript_AlreadyGotLapras
	call_if_lt VAR_MAP_SCENE_SILPH_CO_11F, 1, SilphCo_7F_EventScript_LaprasIntro
	call_if_ge VAR_MAP_SCENE_SILPH_CO_11F, 1, SilphCo_7F_EventScript_LaprasIntroRocketsGone
	setvar VAR_TEMP_1, SPECIES_LAPRAS
	givemon SPECIES_LAPRAS, 35
	goto_if_eq VAR_RESULT, 0, SilphCo_7F_EventScript_ReceiveLaprasParty
	goto_if_eq VAR_RESULT, 1, SilphCo_7F_EventScript_ReceiveLaprasPC
	goto_if_eq VAR_RESULT, 2, EventScript_NoMoreRoomForPokemon
	release
	end

SilphCo_7F_EventScript_ReceiveLaprasParty::
	textcolor NPC_TEXT_COLOR_NEUTRAL
	playfanfare MUS_LEVEL_UP
	message SilphCo_7F_Text_ObtainedLaprasFromEmployee
	waitmessage
	waitfanfare
	bufferspeciesname STR_VAR_1, SPECIES_LAPRAS
	msgbox Text_GiveNicknameToThisMon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SilphCo_7F_EventScript_EndReceiveLapras
	call EventScript_GetGiftMonPartySlot
	call EventScript_ChangePokemonNickname
	goto SilphCo_7F_EventScript_EndReceiveLapras
	end

SilphCo_7F_EventScript_ReceiveLaprasPC::
	textcolor NPC_TEXT_COLOR_NEUTRAL
	playfanfare MUS_LEVEL_UP
	message SilphCo_7F_Text_ObtainedLaprasFromEmployee
	waitmessage
	waitfanfare
	bufferspeciesname STR_VAR_1, SPECIES_LAPRAS
	msgbox Text_GiveNicknameToThisMon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SilphCo_7F_EventScript_LaprasTransferredToPC
	call EventScript_NameReceivedBoxMon
	goto SilphCo_7F_EventScript_LaprasTransferredToPC
	end

SilphCo_7F_EventScript_LaprasTransferredToPC::
	call EventScript_TransferredToPC
	goto SilphCo_7F_EventScript_EndReceiveLapras
	end

SilphCo_7F_EventScript_EndReceiveLapras::
	textcolor NPC_TEXT_COLOR_MALE
	msgbox SilphCo_7F_Text_ExplainLapras
	setflag FLAG_GOT_LAPRAS_FROM_SILPH
	release
	end

SilphCo_7F_EventScript_LaprasIntro::
	msgbox SilphCo_7F_Text_HaveMonForSavingUs
	return

SilphCo_7F_EventScript_LaprasIntroRocketsGone::
	msgbox SilphCo_7F_Text_HaveMonRocketsGone
	return

SilphCo_7F_EventScript_AlreadyGotLapras::
	goto_if_ge VAR_MAP_SCENE_SILPH_CO_11F, 1, SilphCo_7F_EventScript_LaprasGuyRocketsGone
	msgbox SilphCo_7F_Text_RocketBossWentToBoardroom
	release
	end

SilphCo_7F_EventScript_LaprasGuyRocketsGone::
	msgbox SilphCo_7F_Text_HowIsLapras
	release
	end

SilphCo_7F_EventScript_WorkerM1::
	lock
	faceplayer
	goto_if_ge VAR_MAP_SCENE_SILPH_CO_11F, 1, SilphCo_7F_EventScript_WorkerM1RocketsGone
	msgbox SilphCo_7F_Text_RocketsAfterMasterBall
	release
	end

SilphCo_7F_EventScript_WorkerM1RocketsGone::
	msgbox SilphCo_7F_Text_CanceledMasterBallProject
	release
	end

SilphCo_7F_EventScript_WorkerM2::
	lock
	faceplayer
	goto_if_ge VAR_MAP_SCENE_SILPH_CO_11F, 1, SilphCo_7F_EventScript_WorkerM2RocketsGone
	msgbox SilphCo_7F_Text_BadIfTeamRocketTookOver
	release
	end

SilphCo_7F_EventScript_WorkerM2RocketsGone::
	msgbox SilphCo_7F_Text_WowYouChasedOffTeamRocket
	release
	end

SilphCo_7F_EventScript_WorkerF::
	lock
	faceplayer
	goto_if_ge VAR_MAP_SCENE_SILPH_CO_11F, 1, SilphCo_7F_EventScript_WorkerFRocketsGone
	msgbox SilphCo_7F_Text_ReallyDangerousHere
	release
	end

SilphCo_7F_EventScript_WorkerFRocketsGone::
	msgbox SilphCo_7F_Text_ThankYouSoMuch
	release
	end

SilphCo_7F_EventScript_FloorSign::
	msgbox SilphCo_7F_Text_FloorSign, MSGBOX_SIGN
	end

SilphCo_7F_EventScript_Grunt1::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_33, SilphCo_7F_Text_Grunt1Intro, SilphCo_7F_Text_Grunt1Defeat
	msgbox SilphCo_7F_Text_Grunt1PostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_7F_EventScript_Grunt2::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_34, SilphCo_7F_Text_Grunt2Intro, SilphCo_7F_Text_Grunt2Defeat
	msgbox SilphCo_7F_Text_Grunt2PostBattle, MSGBOX_AUTOCLOSE
	end

@ Wonder trade machine (2, 11) and its SCIENTIST (3, 12) (owner, 17 December 2026).
@ Code in src/trade_scene.c (WonderTrade_*), pool in src/data/wonder_trade_pool.h,
@ notes in docs/owner_notes/2026-12-17_wonder_trade.md
SilphCo_7F_EventScript_WonderTradeMachine::
	lockall
	textcolor NPC_TEXT_COLOR_NEUTRAL
	specialvar VAR_RESULT, WonderTrade_GetTier
	goto_if_eq VAR_RESULT, 0, SilphCo_7F_EventScript_WonderTradeOff
	playse SE_PC_ON
	waitse
	msgbox SilphCo_7F_Text_WonderTradeGreeting
	specialvar VAR_RESULT, WonderTrade_GetStepsLeft
	goto_if_ne VAR_RESULT, 0, SilphCo_7F_EventScript_WonderTradeRecharging
	msgbox SilphCo_7F_Text_WonderTradeInsertBall
	msgbox SilphCo_7F_Text_WonderTradeInsertMon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SilphCo_7F_EventScript_WonderTradeBye
	special ChoosePartyMon
	waitstate
	goto_if_ge VAR_0x8004, PARTY_SIZE, SilphCo_7F_EventScript_WonderTradeBye
	copyvar VAR_0x8005, VAR_0x8004
	specialvar VAR_RESULT, GetTradeSpecies
	goto_if_eq VAR_RESULT, SPECIES_NONE, SilphCo_7F_EventScript_WonderTradeEgg
	specialvar VAR_RESULT, CountPartyNonEggMons
	goto_if_le VAR_RESULT, 1, SilphCo_7F_EventScript_WonderTradeLastMon
	bufferpartymonnick STR_VAR_1, VAR_0x8005
	msgbox SilphCo_7F_Text_WonderTradeConfirm, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SilphCo_7F_EventScript_WonderTradeBye
	specialvar VAR_RESULT, WonderTrade_TakeHeldItem
	goto_if_eq VAR_RESULT, FALSE, SilphCo_7F_EventScript_WonderTradeItemStuck
	call_if_ne VAR_0x8006, ITEM_NONE, SilphCo_7F_EventScript_WonderTradeItemReturned
	msgbox SilphCo_7F_Text_WonderTradePutBall
	playse SE_VEND
	msgbox SilphCo_7F_Text_WonderTradeKaChunk
	waitse
	msgbox SilphCo_7F_Text_WonderTradeWhirr
	playse SE_M_THUNDER_WAVE
	msgbox SilphCo_7F_Text_WonderTradeSparks
	waitse
	specialvar VAR_RESULT, WonderTrade_NewTier
	call_if_eq VAR_RESULT, 2, SilphCo_7F_EventScript_WonderTradeTier2
	call_if_eq VAR_RESULT, 3, SilphCo_7F_EventScript_WonderTradeTier3
	msgbox SilphCo_7F_Text_WonderTradePartnerFound
	closemessage
	special WonderTrade_CreateMon
	special DoInGameTradeScene
	waitstate
	lockall
	special WonderTrade_Finish
	textcolor NPC_TEXT_COLOR_NEUTRAL
	msgbox SilphCo_7F_Text_WonderTradeComplete
	releaseall
	end

SilphCo_7F_EventScript_WonderTradeOff::
	msgbox SilphCo_7F_Text_WonderTradeOff
	releaseall
	end

SilphCo_7F_EventScript_WonderTradeRecharging::
	buffernumberstring STR_VAR_1, VAR_RESULT
	msgbox SilphCo_7F_Text_WonderTradeRecharging
	releaseall
	end

SilphCo_7F_EventScript_WonderTradeBye::
	textcolor NPC_TEXT_COLOR_NEUTRAL
	msgbox SilphCo_7F_Text_WonderTradeBye
	releaseall
	end

SilphCo_7F_EventScript_WonderTradeEgg::
	textcolor NPC_TEXT_COLOR_NEUTRAL
	playse SE_FAILURE
	msgbox SilphCo_7F_Text_WonderTradeEgg
	releaseall
	end

SilphCo_7F_EventScript_WonderTradeLastMon::
	textcolor NPC_TEXT_COLOR_NEUTRAL
	playse SE_FAILURE
	msgbox SilphCo_7F_Text_WonderTradeLastMon
	releaseall
	end

SilphCo_7F_EventScript_WonderTradeItemStuck::
	playse SE_FAILURE
	msgbox SilphCo_7F_Text_WonderTradeItemStuck
	releaseall
	end

SilphCo_7F_EventScript_WonderTradeItemReturned::
	bufferitemname STR_VAR_2, VAR_0x8006
	msgbox SilphCo_7F_Text_WonderTradeItemReturned
	return

SilphCo_7F_EventScript_WonderTradeTier2::
	msgbox SilphCo_7F_Text_WonderTradeTier2
	return

SilphCo_7F_EventScript_WonderTradeTier3::
	msgbox SilphCo_7F_Text_WonderTradeTier3a
	playse SE_M_HAZE
	msgbox SilphCo_7F_Text_WonderTradeSmoke
	waitse
	msgbox SilphCo_7F_Text_WonderTradeTier3b
	return

SilphCo_7F_EventScript_WonderTradeScientist::
	lock
	faceplayer
	specialvar VAR_RESULT, WonderTrade_GetTier
	goto_if_eq VAR_RESULT, 3, SilphCo_7F_EventScript_WonderTradeScientistTier3
	goto_if_eq VAR_RESULT, 2, SilphCo_7F_EventScript_WonderTradeScientistTier2
	msgbox SilphCo_7F_Text_WonderTradeScientistTier1
	release
	end

SilphCo_7F_EventScript_WonderTradeScientistTier2::
	msgbox SilphCo_7F_Text_WonderTradeScientistTier2
	release
	end

SilphCo_7F_EventScript_WonderTradeScientistTier3::
	msgbox SilphCo_7F_Text_WonderTradeScientistTier3
	release
	end

@ Staff and visitors back after the rescue (owner's request, 18 December 2026); hidden by FLAG_HIDE_SAFFRON_CIVILIANS until then
SilphCo_7F_EventScript_Receptionist::
	msgbox SilphCo_7F_Text_Receptionist, MSGBOX_NPC
	end

SilphCo_7F_EventScript_SparkWorrier::
	msgbox SilphCo_7F_Text_SparkWorrier, MSGBOX_NPC
	end
