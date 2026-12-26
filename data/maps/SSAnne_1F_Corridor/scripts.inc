.set LOCALID_JESSIE, 3
.set LOCALID_JAMES,  4
.set LOCALID_MEOWTH, 5

@ JESSIE, JAMES and MEOWTH: 0 = not met, 1 = blocking the way (player could not double battle, or lost), 2 = done
.set ROCKET_TRIO_STATE, VAR_TEMP_2

SSAnne_1F_Corridor_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SSAnne_1F_Corridor_OnTransition
	.byte 0

@ JESSIE, JAMES and MEOWTH on the ship (owner, 26 December 2026; docs/owner_notes/2026-12-26_ss_anne_jessie_james.md).
@ They stand on row 6 (x 18-20, the whole entrance hall) with their backs to the door; the scene starts on row 5.
@ Saves that already have CUT from the CAPTAIN never see them.
SSAnne_1F_Corridor_OnTransition::
	call_if_set FLAG_MET_ROCKET_TRIO_SS_ANNE, SSAnne_1F_Corridor_EventScript_RocketTrioStillHere
	call_if_defeated TRAINER_ROCKET_DUO_SS_ANNE, SSAnne_1F_Corridor_EventScript_RocketTrioGone
	call_if_ge VAR_MAP_SCENE_VERMILION_CITY, 1, SSAnne_1F_Corridor_EventScript_RocketTrioGone
	end

SSAnne_1F_Corridor_EventScript_RocketTrioStillHere::
	setvar ROCKET_TRIO_STATE, 1
	setobjectmovementtype LOCALID_JESSIE, MOVEMENT_TYPE_FACE_UP
	setobjectmovementtype LOCALID_JAMES, MOVEMENT_TYPE_FACE_UP
	setobjectmovementtype LOCALID_MEOWTH, MOVEMENT_TYPE_FACE_UP
	return

SSAnne_1F_Corridor_EventScript_RocketTrioGone::
	setvar ROCKET_TRIO_STATE, 2
	setflag FLAG_TEMP_1
	return

SSAnne_1F_Corridor_EventScript_RocketTrioTrigger::
	lockall
	playse SE_PIN
	applymovement LOCALID_JESSIE, Common_Movement_ExclamationMark
	applymovement LOCALID_JAMES, Common_Movement_ExclamationMark
	applymovement LOCALID_MEOWTH, Common_Movement_ExclamationMark
	waitmovement LOCALID_JESSIE
	waitmovement LOCALID_JAMES
	waitmovement LOCALID_MEOWTH
	delay 30
	applymovement LOCALID_JESSIE, Common_Movement_WalkInPlaceFasterUp
	applymovement LOCALID_JAMES, Common_Movement_WalkInPlaceFasterUp
	applymovement LOCALID_MEOWTH, Common_Movement_WalkInPlaceFasterUp
	waitmovement LOCALID_JESSIE
	waitmovement LOCALID_JAMES
	waitmovement LOCALID_MEOWTH
	setobjectmovementtype LOCALID_JESSIE, MOVEMENT_TYPE_FACE_UP
	setobjectmovementtype LOCALID_JAMES, MOVEMENT_TYPE_FACE_UP
	setobjectmovementtype LOCALID_MEOWTH, MOVEMENT_TYPE_FACE_UP
	setflag FLAG_MET_ROCKET_TRIO_SS_ANNE
	setvar ROCKET_TRIO_STATE, 1
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox SSAnne_1F_Corridor_Text_RocketTrioYouAgain
	playse SE_SELECT
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox SilphCo_11F_Text_RocketTrioTrouble
	playse SE_SELECT
	textcolor NPC_TEXT_COLOR_MALE
	msgbox SilphCo_11F_Text_RocketTrioDouble
	playse SE_SELECT
	textcolor NPC_TEXT_COLOR_MON
	msgbox SSAnne_1F_Corridor_Text_RocketTrioSkipMotto
	playse SE_SELECT
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox SSAnne_1F_Corridor_Text_RocketTrioRichTrainers
	playse SE_SELECT
	textcolor NPC_TEXT_COLOR_MALE
	msgbox SSAnne_1F_Corridor_Text_RocketTrioStealThem
	playse SE_SELECT
	textcolor NPC_TEXT_COLOR_MON
	msgbox SSAnne_1F_Corridor_Text_RocketTrioQuitTelling
	playse SE_SELECT
	textcolor NPC_TEXT_COLOR_MALE
	msgbox SSAnne_1F_Corridor_Text_RocketTrioOops
	playse SE_SELECT
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox SSAnne_1F_Corridor_Text_RocketTrioStartWithYours
	playse SE_SELECT
	textcolor NPC_TEXT_COLOR_MALE
	msgbox SSAnne_1F_Corridor_Text_RocketTrioSecretWeapon
	playse SE_SELECT
	goto SSAnne_1F_Corridor_EventScript_RocketTrioBattle
	end

@ Talking to any of them while they block the way
SSAnne_1F_Corridor_EventScript_RocketTrio::
	lockall
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox SSAnne_1F_Corridor_Text_RocketTrioAgain
	playse SE_SELECT
	goto SSAnne_1F_Corridor_EventScript_RocketTrioBattle
	end

@ JESSIE's local ID is passed because a step trigger can start this (BUG-22)
SSAnne_1F_Corridor_EventScript_RocketTrioBattle::
	special HasEnoughMonsForDoubleBattle
	goto_if_ne VAR_RESULT, PLAYER_HAS_TWO_USABLE_MONS, SSAnne_1F_Corridor_EventScript_RocketTrioNotEnough
	textcolor NPC_TEXT_COLOR_MON
	trainerbattle TRAINER_BATTLE_CONTINUE_SCRIPT_DOUBLE, TRAINER_ROCKET_DUO_SS_ANNE, LOCALID_JESSIE, SSAnne_1F_Corridor_Text_RocketTrioIntro, SSAnne_1F_Corridor_Text_RocketTrioDefeat, SSAnne_1F_Corridor_Text_RocketTrioNotEnough1, SSAnne_1F_Corridor_EventScript_RocketTrioBeaten
	textcolor NPC_TEXT_COLOR_DEFAULT
	releaseall
	end

SSAnne_1F_Corridor_EventScript_RocketTrioNotEnough::
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox SSAnne_1F_Corridor_Text_RocketTrioNotEnough1
	playse SE_SELECT
	textcolor NPC_TEXT_COLOR_MALE
	msgbox SSAnne_1F_Corridor_Text_RocketTrioNotEnough2
	closemessage
	textcolor NPC_TEXT_COLOR_DEFAULT
	releaseall
	end

@ They run out of the door (19, 1) past the player, who is on row 5: whoever is in the player's column goes round
SSAnne_1F_Corridor_EventScript_RocketTrioBeaten::
	lockall
	setvar ROCKET_TRIO_STATE, 2
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox SSAnne_1F_Corridor_Text_RocketTrioOnlySplash
	playse SE_SELECT
	textcolor NPC_TEXT_COLOR_MALE
	msgbox SSAnne_1F_Corridor_Text_RocketTrioGreatDeal
	playse SE_SELECT
	textcolor NPC_TEXT_COLOR_MON
	msgbox SSAnne_1F_Corridor_Text_RocketTrioAbandonShip
	playse SE_SELECT
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox SSAnne_1F_Corridor_Text_RocketTrioOverboard
	closemessage
	playse SE_EXIT
	opendoor 19, 1
	waitdooranim
	getplayerxy VAR_0x8004, VAR_0x8005
	goto_if_eq VAR_0x8004, 18, SSAnne_1F_Corridor_EventScript_RocketTrioExitPlayerLeft
	goto_if_eq VAR_0x8004, 20, SSAnne_1F_Corridor_EventScript_RocketTrioExitPlayerRight
	applymovement LOCALID_JESSIE, SSAnne_1F_Corridor_Movement_RocketExitUpRightUp
	applymovement LOCALID_MEOWTH, SSAnne_1F_Corridor_Movement_RocketExitAround
	applymovement LOCALID_JAMES, SSAnne_1F_Corridor_Movement_RocketExitLastUpLeftUp
	waitmovement LOCALID_JESSIE
	removeobject LOCALID_JESSIE
	waitmovement LOCALID_MEOWTH
	removeobject LOCALID_MEOWTH
	waitmovement LOCALID_JAMES
	removeobject LOCALID_JAMES
	goto SSAnne_1F_Corridor_EventScript_RocketTrioAllOut
	end

SSAnne_1F_Corridor_EventScript_RocketTrioExitPlayerLeft::
	applymovement LOCALID_MEOWTH, SSAnne_1F_Corridor_Movement_RocketExitUp
	applymovement LOCALID_JESSIE, SSAnne_1F_Corridor_Movement_RocketExitRightUp
	applymovement LOCALID_JAMES, SSAnne_1F_Corridor_Movement_RocketExitLastUpLeftUp
	waitmovement LOCALID_MEOWTH
	removeobject LOCALID_MEOWTH
	waitmovement LOCALID_JESSIE
	removeobject LOCALID_JESSIE
	waitmovement LOCALID_JAMES
	removeobject LOCALID_JAMES
	goto SSAnne_1F_Corridor_EventScript_RocketTrioAllOut
	end

SSAnne_1F_Corridor_EventScript_RocketTrioExitPlayerRight::
	applymovement LOCALID_MEOWTH, SSAnne_1F_Corridor_Movement_RocketExitUp
	applymovement LOCALID_JAMES, SSAnne_1F_Corridor_Movement_RocketExitLeftUp
	applymovement LOCALID_JESSIE, SSAnne_1F_Corridor_Movement_RocketExitLastUpRightUp
	waitmovement LOCALID_MEOWTH
	removeobject LOCALID_MEOWTH
	waitmovement LOCALID_JAMES
	removeobject LOCALID_JAMES
	waitmovement LOCALID_JESSIE
	removeobject LOCALID_JESSIE
SSAnne_1F_Corridor_EventScript_RocketTrioAllOut::
	closedoor 19, 1
	waitdooranim
	textcolor NPC_TEXT_COLOR_DEFAULT
	releaseall
	end

SSAnne_1F_Corridor_Movement_RocketExitUp::
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	step_end

SSAnne_1F_Corridor_Movement_RocketExitRightUp::
	walk_fast_right
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	step_end

SSAnne_1F_Corridor_Movement_RocketExitLeftUp::
	walk_fast_left
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	step_end

SSAnne_1F_Corridor_Movement_RocketExitUpRightUp::
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_right
	walk_fast_up
	step_end

SSAnne_1F_Corridor_Movement_RocketExitAround::
	walk_fast_left
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_right
	walk_fast_up
	step_end

SSAnne_1F_Corridor_Movement_RocketExitLastUpLeftUp::
	delay_8
	delay_8
	delay_8
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_left
	walk_fast_up
	step_end

SSAnne_1F_Corridor_Movement_RocketExitLastUpRightUp::
	delay_8
	delay_8
	delay_8
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_right
	walk_fast_up
	step_end

SSAnne_1F_Corridor_EventScript_WorkerM::
	msgbox SSAnne_1F_Corridor_Text_LeStrongSilentType, MSGBOX_NPC
	end

SSAnne_1F_Corridor_EventScript_Sailor::
	msgbox SSAnne_1F_Corridor_Text_PassengersAreRestless, MSGBOX_NPC
	end
