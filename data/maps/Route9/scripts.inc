.equ LOCALID_ROUTE9_DAISY, 13

Route9_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route9_OnTransition
	.byte 0

@ DAISY (13) is only here during her scene. VAR_TEMP_1 is 1 until it has played.
Route9_OnTransition::
	setflag FLAG_TEMP_2
	call_if_unset FLAG_GOT_ITEMFINDER, Route9_EventScript_ReadyDaisyScene
	end

Route9_EventScript_ReadyDaisyScene::
	setvar VAR_TEMP_1, 1
	return

@ DAISY brings the ITEMFINDER from Mom (owner, 26 December)
Route9_EventScript_DaisyTriggerTop::
	setvar VAR_TEMP_3, 0
	goto Route9_EventScript_DaisyScene

Route9_EventScript_DaisyTriggerBottom::
	setvar VAR_TEMP_3, 1
	goto Route9_EventScript_DaisyScene

@ She comes along the Cut tree's path, so nothing happens while the tree still stands
@ (possible only when arriving from the east).
Route9_EventScript_DaisyScene::
	goto_if_unset FLAG_CUT_TREE_ROUTE9, Route9_EventScript_DaisyNotYet
	lockall
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox Route9_Text_DaisyWaitUp
	closemessage
	playse SE_PIN
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	addobject LOCALID_ROUTE9_DAISY
	call_if_eq VAR_TEMP_3, 0, Route9_EventScript_DaisyApproachTop
	call_if_eq VAR_TEMP_3, 1, Route9_EventScript_DaisyApproachBottom
	msgbox Route9_Text_DaisyFromYourMom
	giveitem_msg Route9_Text_ReceivedItemfinderFromDaisy, ITEM_ITEMFINDER, 1, MUS_OBTAIN_KEY_ITEM
	setflag FLAG_GOT_ITEMFINDER
	setvar VAR_TEMP_1, 0
	msgbox Route9_Text_DaisyExplainItemfinder
	closemessage
	call_if_eq VAR_TEMP_3, 0, Route9_EventScript_DaisyLeaveTop
	call_if_eq VAR_TEMP_3, 1, Route9_EventScript_DaisyLeaveBottom
	removeobject LOCALID_ROUTE9_DAISY
	delay 30
	textcolor NPC_TEXT_COLOR_NEUTRAL
	msgbox Route9_Text_NoteFromMom
	closemessage
	textcolor NPC_TEXT_COLOR_DEFAULT
	releaseall
	end

Route9_EventScript_DaisyNotYet::
	end

Route9_EventScript_DaisyApproachTop::
	applymovement LOCALID_ROUTE9_DAISY, Route9_Movement_DaisyApproachTop
	waitmovement 0
	return

Route9_EventScript_DaisyApproachBottom::
	applymovement LOCALID_ROUTE9_DAISY, Route9_Movement_DaisyApproachBottom
	waitmovement 0
	return

Route9_EventScript_DaisyLeaveTop::
	applymovement LOCALID_ROUTE9_DAISY, Route9_Movement_DaisyLeaveTop
	waitmovement 0
	return

Route9_EventScript_DaisyLeaveBottom::
	applymovement LOCALID_ROUTE9_DAISY, Route9_Movement_DaisyLeaveBottom
	waitmovement 0
	return

Route9_Movement_DaisyApproachTop::
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	step_end

Route9_Movement_DaisyApproachBottom::
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_down
	walk_fast_right
	step_end

Route9_Movement_DaisyLeaveTop::
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	step_end

Route9_Movement_DaisyLeaveBottom::
	walk_fast_left
	walk_fast_up
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	step_end

Route9_EventScript_RouteSign::
	msgbox Route9_Text_RouteSign, MSGBOX_SIGN
	end

@ Beside BUG CATCHER BRENT: his BEEDRILL (owner, 4 December)
Route9_EventScript_Beedrill::
	lock
	faceplayer
	playmoncry SPECIES_BEEDRILL, CRY_MODE_NORMAL
	msgbox Route9_Text_Beedrill
	waitmoncry
	release
	end
