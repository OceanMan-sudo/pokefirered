.set LOCALID_GIOVANNI, 3
.set LOCALID_GRUNT1,   4
.set LOCALID_JESSIE,   6
.set LOCALID_JAMES,    7
.set LOCALID_MEOWTH,   8

@ JESSIE, JAMES and MEOWTH: 0 = not met, 1 = blocking the way (player could not double battle, or lost), 2 = done
.set ROCKET_TRIO_STATE, VAR_TEMP_2

SilphCo_11F_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, SilphCo_11F_OnLoad
	map_script MAP_SCRIPT_ON_TRANSITION, SilphCo_11F_OnTransition
	.byte 0

SilphCo_11F_OnLoad::
	call_if_unset FLAG_SILPH_11F_DOOR, EventScript_Close11FDoor
	end

@ JESSIE, JAMES and MEOWTH stop the player in the left room (owner, 15 December 2026; docs/owner_notes/2026-12-15_silph_co.md).
@ The scene starts on row 10 (x 0-2). They come up from row 17, out of sight, and block row 11. It can't be
@ row 13: the text box covers everything from row 12 down while the player stands on row 10.
SilphCo_11F_OnTransition::
	setflag FLAG_TEMP_1
	call_if_set FLAG_MET_ROCKET_TRIO_SILPH, SilphCo_11F_EventScript_RocketTrioStillHere
	call_if_defeated TRAINER_ROCKET_DUO_SILPH, SilphCo_11F_EventScript_RocketTrioGone
	call_if_ge VAR_MAP_SCENE_SILPH_CO_11F, 1, SilphCo_11F_EventScript_RocketTrioGone
	end

SilphCo_11F_EventScript_RocketTrioStillHere::
	setvar ROCKET_TRIO_STATE, 1
	clearflag FLAG_TEMP_1
	setobjectxyperm LOCALID_JESSIE, 0, 11
	setobjectxyperm LOCALID_MEOWTH, 1, 11
	setobjectxyperm LOCALID_JAMES, 2, 11
	return

SilphCo_11F_EventScript_RocketTrioGone::
	setvar ROCKET_TRIO_STATE, 2
	setflag FLAG_TEMP_1
	return

@ The floor's music keeps playing until the battle starts (owner, 15 December)
SilphCo_11F_EventScript_RocketTrioTrigger::
	lockall
	playse SE_PIN
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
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
	applymovement LOCALID_JESSIE, SilphCo_11F_Movement_RocketEnter
	applymovement LOCALID_JAMES, SilphCo_11F_Movement_RocketEnter
	waitmovement LOCALID_JESSIE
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
	applymovement LOCALID_MEOWTH, SilphCo_11F_Movement_RocketEnter
	waitmovement LOCALID_MEOWTH
	textcolor NPC_TEXT_COLOR_MON
	msgbox SilphCo_11F_Text_RocketTrioMeowth
	playse SE_SELECT
	copyobjectxytoperm LOCALID_JESSIE
	copyobjectxytoperm LOCALID_JAMES
	copyobjectxytoperm LOCALID_MEOWTH
	setflag FLAG_MET_ROCKET_TRIO_SILPH
	setvar ROCKET_TRIO_STATE, 1
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox SilphCo_11F_Text_RocketTrioTwerp
	playse SE_SELECT
	textcolor NPC_TEXT_COLOR_MALE
	msgbox SilphCo_11F_Text_RocketTrioMeeting
	playse SE_SELECT
	goto SilphCo_11F_EventScript_RocketTrioBattle
	end

@ Talking to any of them while they block the way
SilphCo_11F_EventScript_RocketTrio::
	lockall
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox SilphCo_11F_Text_RocketTrioAgain
	playse SE_SELECT
	goto SilphCo_11F_EventScript_RocketTrioBattle
	end

@ JESSIE's local ID is passed because a step trigger can start this (BUG-22)
SilphCo_11F_EventScript_RocketTrioBattle::
	special HasEnoughMonsForDoubleBattle
	goto_if_ne VAR_RESULT, PLAYER_HAS_TWO_USABLE_MONS, SilphCo_11F_EventScript_RocketTrioNotEnough
	textcolor NPC_TEXT_COLOR_MON
	trainerbattle TRAINER_BATTLE_CONTINUE_SCRIPT_DOUBLE, TRAINER_ROCKET_DUO_SILPH, LOCALID_JESSIE, SilphCo_11F_Text_RocketTrioIntro, SilphCo_11F_Text_RocketTrioDefeat, SilphCo_11F_Text_RocketTrioNotEnough, SilphCo_11F_EventScript_RocketTrioBeaten
	textcolor NPC_TEXT_COLOR_DEFAULT
	releaseall
	end

SilphCo_11F_EventScript_RocketTrioNotEnough::
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox SilphCo_11F_Text_RocketTrioNotEnough
	closemessage
	textcolor NPC_TEXT_COLOR_DEFAULT
	releaseall
	end

@ They leave upwards past the player, who stands on row 10: whoever is in the player's column goes round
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
	getplayerxy VAR_0x8004, VAR_0x8005
	call_if_eq VAR_0x8004, 0, SilphCo_11F_EventScript_RocketTrioExitPlayerLeft
	call_if_eq VAR_0x8004, 1, SilphCo_11F_EventScript_RocketTrioExitPlayerMiddle
	call_if_eq VAR_0x8004, 2, SilphCo_11F_EventScript_RocketTrioExitPlayerRight
	waitmovement LOCALID_JESSIE
	waitmovement LOCALID_JAMES
	waitmovement LOCALID_MEOWTH
	removeobject LOCALID_JESSIE
	removeobject LOCALID_JAMES
	removeobject LOCALID_MEOWTH
	textcolor NPC_TEXT_COLOR_DEFAULT
	releaseall
	end

SilphCo_11F_EventScript_RocketTrioExitPlayerLeft::
	applymovement LOCALID_JESSIE, SilphCo_11F_Movement_RocketExitRightThenUp
	applymovement LOCALID_JAMES, SilphCo_11F_Movement_RocketExitUp
	applymovement LOCALID_MEOWTH, SilphCo_11F_Movement_RocketExitUpThenLeft
	return

SilphCo_11F_EventScript_RocketTrioExitPlayerMiddle::
	applymovement LOCALID_JESSIE, SilphCo_11F_Movement_RocketExitUpThenRight
	applymovement LOCALID_JAMES, SilphCo_11F_Movement_RocketExitUp
	applymovement LOCALID_MEOWTH, SilphCo_11F_Movement_RocketExitLeftThenUp
	return

SilphCo_11F_EventScript_RocketTrioExitPlayerRight::
	applymovement LOCALID_JESSIE, SilphCo_11F_Movement_RocketExitUp
	applymovement LOCALID_JAMES, SilphCo_11F_Movement_RocketExitLeftThenUp
	applymovement LOCALID_MEOWTH, SilphCo_11F_Movement_RocketExitUpThenRight
	return

@ Row 17 to row 11
SilphCo_11F_Movement_RocketEnter::
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

@ Row 11 to row 4, out of sight above the player
SilphCo_11F_Movement_RocketExitUp::
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	step_end

SilphCo_11F_Movement_RocketExitUpThenLeft::
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_left
	step_end

SilphCo_11F_Movement_RocketExitUpThenRight::
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_right
	step_end

SilphCo_11F_Movement_RocketExitLeftThenUp::
	walk_fast_left
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	step_end

SilphCo_11F_Movement_RocketExitRightThenUp::
	walk_fast_right
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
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
	msgbox SilphCo_11F_Text_PresidentBackToBusiness
	release
	end

SilphCo_11F_EventScript_Secretary::
	lock
	faceplayer
	goto_if_set FLAG_GOT_MASTER_BALL_FROM_SILPH, SilphCo_11F_EventScript_SecretaryBackToBusiness
	msgbox SilphCo_11F_Text_ThanksForRescuingUs
	release
	end

SilphCo_11F_EventScript_SecretaryBackToBusiness::
	msgbox SilphCo_11F_Text_SecretaryBackToBusiness
	release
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

@ Staff and visitors back after the rescue (owner's request, 18 December 2026); hidden by FLAG_HIDE_SAFFRON_CIVILIANS until then
SilphCo_11F_EventScript_RoofComplainer::
	msgbox SilphCo_11F_Text_RoofComplainer, MSGBOX_NPC
	end

SilphCo_11F_EventScript_BoardMember::
	msgbox SilphCo_11F_Text_BoardMember, MSGBOX_NPC
	end
