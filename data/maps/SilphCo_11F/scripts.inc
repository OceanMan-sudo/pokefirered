.set LOCALID_GIOVANNI, 3
.set LOCALID_GRUNT1,   4
.set LOCALID_JESSIE,   6
.set LOCALID_JAMES,    7
.set LOCALID_MEOWTH,   8

@ JESSIE & JAMES at the door: 0 = not met this visit, 1 = blocking the way (player could not double battle), 2 = done
.set ROCKET_TRIO_STATE, VAR_TEMP_2

SilphCo_11F_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, SilphCo_11F_OnLoad
	map_script MAP_SCRIPT_ON_TRANSITION, SilphCo_11F_OnTransition
	.byte 0

SilphCo_11F_OnLoad::
	call_if_unset FLAG_SILPH_11F_DOOR, EventScript_Close11FDoor
	end

@ JESSIE, JAMES and MEOWTH guard the door to GIOVANNI (owner, 15 December 2026; docs/owner_notes/2026-12-15_silph_co.md).
@ Hidden by FLAG_TEMP_1 until the player steps into the open doorway (row 17).
SilphCo_11F_OnTransition::
	setflag FLAG_TEMP_1
	call_if_defeated TRAINER_ROCKET_DUO_SILPH, SilphCo_11F_EventScript_RocketTrioGone
	call_if_ge VAR_MAP_SCENE_SILPH_CO_11F, 1, SilphCo_11F_EventScript_RocketTrioGone
	end

SilphCo_11F_EventScript_RocketTrioGone::
	setvar ROCKET_TRIO_STATE, 2
	return

SilphCo_11F_EventScript_RocketTrioTrigger::
	lockall
	playse SE_PIN
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	playbgm MUS_ENCOUNTER_ROCKET, 0
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox SilphCo_11F_Text_RocketTrioTrouble
	playse SE_SELECT
	textcolor NPC_TEXT_COLOR_MALE
	msgbox SilphCo_11F_Text_RocketTrioDouble
	playse SE_SELECT
	closemessage
	clearflag FLAG_TEMP_1
	addobject LOCALID_JESSIE
	addobject LOCALID_JAMES
	applymovement LOCALID_JESSIE, SilphCo_11F_Movement_JessieEnter
	applymovement LOCALID_JAMES, SilphCo_11F_Movement_JamesEnter
	waitmovement LOCALID_JAMES
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox SilphCo_11F_Text_RocketTrioMotto1
	playse SE_SELECT
	textcolor NPC_TEXT_COLOR_MALE
	msgbox SilphCo_11F_Text_RocketTrioMotto2
	playse SE_SELECT
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox SilphCo_11F_Text_RocketTrioMotto3
	playse SE_SELECT
	textcolor NPC_TEXT_COLOR_MALE
	msgbox SilphCo_11F_Text_RocketTrioMotto4
	playse SE_SELECT
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox SilphCo_11F_Text_RocketTrioMotto5
	playse SE_SELECT
	textcolor NPC_TEXT_COLOR_MALE
	msgbox SilphCo_11F_Text_RocketTrioMotto6
	playse SE_SELECT
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox SilphCo_11F_Text_RocketTrioMotto7
	playse SE_SELECT
	textcolor NPC_TEXT_COLOR_MALE
	msgbox SilphCo_11F_Text_RocketTrioMotto8
	playse SE_SELECT
	closemessage
	addobject LOCALID_MEOWTH
	applymovement LOCALID_MEOWTH, SilphCo_11F_Movement_MeowthEnter
	waitmovement LOCALID_MEOWTH
	textcolor NPC_TEXT_COLOR_MON
	msgbox SilphCo_11F_Text_RocketTrioMeowth
	playse SE_SELECT
	closemessage
	applymovement LOCALID_MEOWTH, SilphCo_11F_Movement_MeowthJoin
	waitmovement LOCALID_MEOWTH
	@ Their new places are kept, so they still block the way if the player walks off and comes back
	copyobjectxytoperm LOCALID_JESSIE
	copyobjectxytoperm LOCALID_JAMES
	copyobjectxytoperm LOCALID_MEOWTH
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox SilphCo_11F_Text_RocketTrioTwerp
	playse SE_SELECT
	textcolor NPC_TEXT_COLOR_MALE
	msgbox SilphCo_11F_Text_RocketTrioMeeting
	playse SE_SELECT
	goto SilphCo_11F_EventScript_RocketTrioBattle
	end

@ Coming back (or talking to them) while they block the way
SilphCo_11F_EventScript_RocketTrioTriggerAgain::
SilphCo_11F_EventScript_RocketTrio::
	lockall
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	playbgm MUS_ENCOUNTER_ROCKET, 0
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox SilphCo_11F_Text_RocketTrioAgain
	playse SE_SELECT
	goto SilphCo_11F_EventScript_RocketTrioBattle
	end

@ The party is checked here rather than by trainerbattle, so that the map music comes back after a refusal.
@ JESSIE's local ID is passed because a step trigger starts this (BUG-22).
SilphCo_11F_EventScript_RocketTrioBattle::
	special HasEnoughMonsForDoubleBattle
	goto_if_ne VAR_RESULT, PLAYER_HAS_TWO_USABLE_MONS, SilphCo_11F_EventScript_RocketTrioNotEnough
	textcolor NPC_TEXT_COLOR_MON
	trainerbattle TRAINER_BATTLE_CONTINUE_SCRIPT_DOUBLE_NO_MUSIC, TRAINER_ROCKET_DUO_SILPH, LOCALID_JESSIE, SilphCo_11F_Text_RocketTrioIntro, SilphCo_11F_Text_RocketTrioDefeat, SilphCo_11F_Text_RocketTrioNotEnough, SilphCo_11F_EventScript_RocketTrioBeaten
	textcolor NPC_TEXT_COLOR_DEFAULT
	releaseall
	end

SilphCo_11F_EventScript_RocketTrioNotEnough::
	setvar ROCKET_TRIO_STATE, 1
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox SilphCo_11F_Text_RocketTrioNotEnough
	closemessage
	fadedefaultbgm
	textcolor NPC_TEXT_COLOR_DEFAULT
	releaseall
	end

SilphCo_11F_EventScript_RocketTrioBeaten::
	lockall
	setvar ROCKET_TRIO_STATE, 2
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox SilphCo_11F_Text_RocketTrioOver
	playse SE_SELECT
	textcolor NPC_TEXT_COLOR_MALE
	msgbox SilphCo_11F_Text_RocketTrioBoss
	playse SE_SELECT
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox SilphCo_11F_Text_RocketTrioBlastOff
	closemessage
	applymovement LOCALID_JESSIE, SilphCo_11F_Movement_JessieExit
	applymovement LOCALID_JAMES, SilphCo_11F_Movement_JamesExit
	applymovement LOCALID_MEOWTH, SilphCo_11F_Movement_MeowthExit
	waitmovement LOCALID_JESSIE
	waitmovement LOCALID_JAMES
	waitmovement LOCALID_MEOWTH
	removeobject LOCALID_JESSIE
	removeobject LOCALID_JAMES
	removeobject LOCALID_MEOWTH
	textcolor NPC_TEXT_COLOR_DEFAULT
	releaseall
	end

@ They start out of sight, left of GIOVANNI at (6, 11). JESSIE: (5, 11) to (5, 15)
SilphCo_11F_Movement_JessieEnter::
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

@ JAMES: (5, 10) to (6, 15)
SilphCo_11F_Movement_JamesEnter::
	walk_down
	walk_down
	walk_right
	walk_down
	walk_down
	walk_down
	step_end

@ MEOWTH: (5, 11) to (5, 13), above JESSIE so he can be seen
SilphCo_11F_Movement_MeowthEnter::
	walk_down
	walk_down
	step_end

@ then beside JAMES at (7, 15)
SilphCo_11F_Movement_MeowthJoin::
	walk_down
	walk_right
	walk_right
	walk_down
	step_end

@ All three leave in single file up column 5, past GIOVANNI
SilphCo_11F_Movement_JessieExit::
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

@ JAMES: (6, 15) to (5, 10)
SilphCo_11F_Movement_JamesExit::
	walk_up
	walk_up
	walk_up
	walk_left
	walk_up
	walk_up
	step_end

@ MEOWTH: (7, 15) to (5, 11)
SilphCo_11F_Movement_MeowthExit::
	walk_up
	walk_left
	walk_left
	walk_up
	walk_up
	walk_up
	step_end

SilphCo_11F_EventScript_President::
	lock
	faceplayer
	goto_if_set FLAG_GOT_MASTER_BALL_FROM_SILPH, SilphCo_11F_EventScript_AlreadyGotMasterBall
	checkplayergender
	call_if_eq VAR_RESULT, MALE, SilphCo_11F_EventScript_PresidentThanksMale
	call_if_eq VAR_RESULT, FEMALE, SilphCo_11F_EventScript_PresidentThanksFemale
	checkitemspace ITEM_MASTER_BALL
	goto_if_eq VAR_RESULT, FALSE, SilphCo_11F_EventScript_NoRoomForMasterBall
	giveitem_msg SilphCo_11F_Text_ObtainedMasterBallFromPresident, ITEM_MASTER_BALL, 1, MUS_OBTAIN_KEY_ITEM
	msgbox SilphCo_11F_Text_ThatsOurSecretPrototype
	setflag FLAG_GOT_MASTER_BALL_FROM_SILPH
	release
	end

SilphCo_11F_EventScript_PresidentThanksMale::
	msgbox SilphCo_11F_Text_ThanksForSavingMeDearBoy
	return

SilphCo_11F_EventScript_PresidentThanksFemale::
	msgbox SilphCo_11F_Text_ThanksForSavingMeDearGirl
	return

SilphCo_11F_EventScript_NoRoomForMasterBall::
	msgbox SilphCo_11F_Text_YouHaveNoRoomForThis
	release
	end

SilphCo_11F_EventScript_AlreadyGotMasterBall::
	msgbox SilphCo_11F_Text_ThatsOurSecretPrototype
	release
	end

SilphCo_11F_EventScript_Secretary::
	msgbox SilphCo_11F_Text_ThanksForRescuingUs, MSGBOX_NPC
	end

SilphCo_11F_EventScript_GiovanniTriggerLeft::
	lockall
	setvar VAR_TEMP_1, 0
	goto SilphCo_11F_EventScript_BattleGiovanni
	end

SilphCo_11F_EventScript_GiovanniTriggerRight::
	lockall
	setvar VAR_TEMP_1, 1
	goto SilphCo_11F_EventScript_BattleGiovanni
	end

SilphCo_11F_EventScript_BattleGiovanni::
	textcolor NPC_TEXT_COLOR_MALE
	applymovement LOCALID_GIOVANNI, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	delay 25
	msgbox SilphCo_11F_Text_GiovanniIntro
	closemessage
	call_if_eq VAR_TEMP_1, 0, SilphCo_11F_EventScript_GiovanniApproachLeft
	call_if_eq VAR_TEMP_1, 1, SilphCo_11F_EventScript_GiovanniApproachRight
	setvar VAR_LAST_TALKED, LOCALID_GIOVANNI
	trainerbattle_no_intro TRAINER_BOSS_GIOVANNI_2, SilphCo_11F_Text_GiovanniDefeat
	msgbox SilphCo_11F_Text_GiovanniPostBattle
	closemessage
	fadescreen FADE_TO_BLACK
	removeobject LOCALID_GIOVANNI
	removeobject LOCALID_GRUNT1
	fadescreen FADE_FROM_BLACK
	setvar VAR_MAP_SCENE_SILPH_CO_11F, 1
	setflag FLAG_HIDE_SAFFRON_ROCKETS
	clearflag FLAG_HIDE_SAFFRON_CIVILIANS
	releaseall
	end

SilphCo_11F_EventScript_GiovanniApproachLeft::
	applymovement LOCALID_GIOVANNI, SilphCo_11F_Movement_GiovanniApproachLeft
	applymovement OBJ_EVENT_ID_PLAYER, SilphCo_11F_Movement_PlayerFaceGiovanni
	waitmovement 0
	return

SilphCo_11F_EventScript_GiovanniApproachRight::
	applymovement LOCALID_GIOVANNI, SilphCo_11F_Movement_GiovanniApproachRight
	waitmovement 0
	return

SilphCo_11F_Movement_GiovanniApproachLeft::
	walk_down
	walk_down
	walk_down
	walk_down
	walk_in_place_faster_left
	step_end

SilphCo_11F_Movement_GiovanniApproachRight::
	walk_down
	walk_down
	walk_down
	step_end

SilphCo_11F_Movement_PlayerFaceGiovanni::
	delay_16
	delay_16
	delay_16
	delay_8
	delay_4
	walk_in_place_faster_right
	step_end

@ Unused
SilphCo_11F_EventScript_Monitor::
	msgbox SilphCo_11F_Text_MonitorHasMonsOnIt, MSGBOX_SIGN
	end

SilphCo_11F_EventScript_FloorSign::
	msgbox SilphCo_11F_Text_FloorSign, MSGBOX_SIGN
	end

SilphCo_11F_EventScript_Grunt1::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_40, SilphCo_11F_Text_Grunt1Intro, SilphCo_11F_Text_Grunt1Defeat
	msgbox SilphCo_11F_Text_Grunt1PostBattle, MSGBOX_AUTOCLOSE
	end

