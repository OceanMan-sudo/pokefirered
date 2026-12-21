.equ NUM_BOULDERS_PRESENT, VAR_TEMP_2
.equ LOCALID_SUB_ZERO, 3
.equ SUB_ZERO_DONE, VAR_TEMP_4

SeafoamIslands_B4F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SeafoamIslands_B4F_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, SeafoamIslands_B4F_OnLoad
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, SeafoamIslands_B4F_OnWarp
	map_script MAP_SCRIPT_ON_FRAME_TABLE, SeafoamIslands_B4F_OnFrame
	.byte 0

SeafoamIslands_B4F_OnTransition::
	call SeafoamIslands_B4F_EventScript_SetBoulders
	call SeafoamIslands_B4F_EventScript_SetSubZero
	call_if_unset FLAG_STOPPED_SEAFOAM_B4F_CURRENT, SeafoamIslands_B4F_EventScript_CheckStoppedCurrent
	call_if_set FLAG_STOPPED_SEAFOAM_B4F_CURRENT, SeafoamIslands_B4F_EventScript_SetNoCurrentLayout
	end

SeafoamIslands_B4F_EventScript_CheckStoppedCurrent::
	setvar NUM_BOULDERS_PRESENT, 0
	call_if_unset FLAG_HIDE_SEAFOAM_B4F_BOULDER_1, SeafoamIslands_B4F_EventScript_AddBoulderPresent
	call_if_unset FLAG_HIDE_SEAFOAM_B4F_BOULDER_2, SeafoamIslands_B4F_EventScript_AddBoulderPresent
	call_if_eq NUM_BOULDERS_PRESENT, 2, SeafoamIslands_B4F_EventScript_StoppedCurrent
	return

SeafoamIslands_B4F_EventScript_StoppedCurrent::
	setflag FLAG_STOPPED_SEAFOAM_B4F_CURRENT
	return

SeafoamIslands_B4F_EventScript_SetNoCurrentLayout::
	setmaplayoutindex LAYOUT_SEAFOAM_ISLANDS_B4F_CURRENT_STOPPED
	return

SeafoamIslands_B4F_OnLoad::
	setvar NUM_BOULDERS_PRESENT, 0
	call_if_unset FLAG_HIDE_SEAFOAM_B4F_BOULDER_1, SeafoamIslands_B4F_EventScript_AddBoulderPresent
	call_if_unset FLAG_HIDE_SEAFOAM_B4F_BOULDER_2, SeafoamIslands_B4F_EventScript_AddBoulderPresent
	goto_if_eq NUM_BOULDERS_PRESENT, 2, SeafoamIslands_B4F_EventScript_SetCalmWaterNearStairs
	end

SeafoamIslands_B4F_EventScript_SetCalmWaterNearStairs::
	setmetatile 12, 14, METATILE_General_CalmWater, 0
	setmetatile 13, 14, METATILE_General_CalmWater, 0
	end

SeafoamIslands_B4F_OnWarp::
	map_script_2 VAR_MAP_SCENE_SEAFOAM_ISLANDS_B4F, 1, SeafoamIslands_B4F_EventScript_WarpInOnCurrent
	.2byte 0

SeafoamIslands_B4F_EventScript_WarpInOnCurrent::
	turnobject OBJ_EVENT_ID_PLAYER, DIR_NORTH
	special ForcePlayerToStartSurfing
	end

SeafoamIslands_B4F_OnFrame::
	map_script_2 VAR_MAP_SCENE_SEAFOAM_ISLANDS_B4F, 1, SeafoamIslands_B4F_EventScript_EnterOnCurrent
	map_script_2 VAR_TEMP_1, 1, SeafoamIslands_B4F_EventScript_EnterByFalling
	.2byte 0

@ The current the player is forced in on from B3F
SeafoamIslands_B4F_EventScript_EnterOnCurrent::
	lockall
	applymovement OBJ_EVENT_ID_PLAYER, SeafoamIslands_B4F_Movement_EnterOnCurrent
	waitmovement 0
	setvar VAR_MAP_SCENE_SEAFOAM_ISLANDS_B4F, 0
	releaseall
	end

SeafoamIslands_B4F_Movement_EnterOnCurrent::
	walk_fast_up
	walk_fast_up
	walk_fast_up
	step_end

@ The current the player lands on when entering the map by falling
SeafoamIslands_B4F_EventScript_EnterByFalling::
	lockall
	setvar NUM_BOULDERS_PRESENT, 0
	call_if_unset FLAG_HIDE_SEAFOAM_B4F_BOULDER_1, SeafoamIslands_B4F_EventScript_AddBoulderPresent
	call_if_unset FLAG_HIDE_SEAFOAM_B4F_BOULDER_2, SeafoamIslands_B4F_EventScript_AddBoulderPresent
	goto_if_eq NUM_BOULDERS_PRESENT, 2, SeafoamIslands_B4F_EventScript_CurrentBlocked
	getplayerxy VAR_0x8008, VAR_0x8009
	call_if_lt VAR_0x8008, 9, SeafoamIslands_B4F_EventScript_RideCurrentFar
	call_if_ge VAR_0x8008, 9, SeafoamIslands_B4F_EventScript_RideCurrentClose
	special SeafoamIslandsB4F_CurrentDumpsPlayerOnLand
	setvar VAR_TEMP_1, 0
	releaseall
	end

SeafoamIslands_B4F_EventScript_AddBoulderPresent::
	addvar NUM_BOULDERS_PRESENT, 1
	return

SeafoamIslands_B4F_EventScript_RideCurrentFar::
	applymovement OBJ_EVENT_ID_PLAYER, SeafoamIslands_B4F_Movement_RideCurrentFar
	waitmovement 0
	return

SeafoamIslands_B4F_EventScript_RideCurrentClose::
	applymovement OBJ_EVENT_ID_PLAYER, SeafoamIslands_B4F_Movement_RideCurrentClose
	waitmovement 0
	return

SeafoamIslands_B4F_EventScript_CurrentBlocked::
	setvar VAR_TEMP_1, 0
	releaseall
	end

SeafoamIslands_B4F_Movement_RideCurrentFar::
	walk_up
	walk_up
	walk_up
	walk_right
	walk_right
	walk_right
	walk_right
	walk_up
	step_end

SeafoamIslands_B4F_Movement_RideCurrentClose::
	walk_up
	walk_up
	walk_up
	walk_right
	walk_right
	walk_right
	walk_up
	step_end

@ Triggers blocking re-entry to B3F
SeafoamIslands_B4F_EventScript_UpwardCurrent::
	lockall
	applymovement OBJ_EVENT_ID_PLAYER, SeafoamIslands_B4F_Movement_WalkUp
	waitmovement 0
	releaseall
	end

SeafoamIslands_B4F_Movement_WalkUp::
	walk_up
	step_end

SeafoamIslands_B4F_EventScript_BoulderHintSign::
	msgbox SeafoamIslands_B4F_Text_BouldersMightChangeWaterFlow, MSGBOX_SIGN
	end

SeafoamIslands_B4F_EventScript_FastCurrentSign::
	msgbox SeafoamIslands_B4F_Text_DangerFastCurrent, MSGBOX_SIGN
	end

SeafoamIslands_B4F_EventScript_SetBoulders::
	setflag FLAG_HIDE_SEAFOAM_B4F_BOULDER_1
	setflag FLAG_HIDE_SEAFOAM_B4F_BOULDER_2
	goto_if_not_defeated TRAINER_LIN_KUEI_4, EventScript_Return
	clearflag FLAG_HIDE_SEAFOAM_B4F_BOULDER_1
	clearflag FLAG_HIDE_SEAFOAM_B4F_BOULDER_2
	return

@ GRANDMASTER SUB-ZERO stands on ARTICUNO's old platform (9, 2), beside the ladder down to ARTICUNO (8, 2).
@ Stepping off the stairs (10-11, 3) starts his scene. Beaten but with no room for the TM, he waits there.
SeafoamIslands_B4F_EventScript_SetSubZero::
	goto_if_set FLAG_GOT_TM14_FROM_SUB_ZERO, SeafoamIslands_B4F_EventScript_SubZeroGone
	goto_if_defeated TRAINER_GRANDMASTER_SUB_ZERO, SeafoamIslands_B4F_EventScript_SubZeroWaiting
	return

SeafoamIslands_B4F_EventScript_SubZeroGone::
	setflag FLAG_TEMP_1
SeafoamIslands_B4F_EventScript_SubZeroWaiting::
	setvar SUB_ZERO_DONE, 1
	return

SeafoamIslands_B4F_EventScript_SubZeroTrigger::
	lockall
	getplayerxy VAR_0x8004, VAR_0x8005
	call_if_eq VAR_0x8004, 11, SeafoamIslands_B4F_EventScript_ApproachFromRight
	call_if_ne VAR_0x8004, 11, SeafoamIslands_B4F_EventScript_ApproachFromLeft
	applymovement LOCALID_SUB_ZERO, SeafoamIslands_B4F_Movement_FaceRight
	waitmovement 0
	goto SeafoamIslands_B4F_EventScript_SubZeroChallenge
	end

SeafoamIslands_B4F_EventScript_ApproachFromRight::
	applymovement OBJ_EVENT_ID_PLAYER, SeafoamIslands_B4F_Movement_UpLeft
	waitmovement 0
	return

SeafoamIslands_B4F_EventScript_ApproachFromLeft::
	applymovement OBJ_EVENT_ID_PLAYER, SeafoamIslands_B4F_Movement_UpFaceLeft
	waitmovement 0
	return

SeafoamIslands_B4F_EventScript_SubZero::
	lock
	faceplayer
	goto_if_defeated TRAINER_GRANDMASTER_SUB_ZERO, SeafoamIslands_B4F_EventScript_SubZeroGiveTM
	goto SeafoamIslands_B4F_EventScript_SubZeroChallenge
	end

SeafoamIslands_B4F_EventScript_SubZeroChallenge::
	setvar SUB_ZERO_DONE, 1
	textcolor NPC_TEXT_COLOR_MALE
	msgbox SeafoamIslands_B4F_Text_SubZeroChallenge
	closemessage
	playbgm MUS_ENCOUNTER_GYM_LEADER, 0
	trainerbattle TRAINER_BATTLE_CONTINUE_SCRIPT_NO_MUSIC, TRAINER_GRANDMASTER_SUB_ZERO, LOCALID_SUB_ZERO, SeafoamIslands_B4F_Text_SubZeroIntro, SeafoamIslands_B4F_Text_SubZeroDefeat, SeafoamIslands_B4F_EventScript_SubZeroDefeated
	end

SeafoamIslands_B4F_EventScript_SubZeroDefeated::
	textcolor NPC_TEXT_COLOR_MALE
	msgbox SeafoamIslands_B4F_Text_SubZeroPostBattle
	goto SeafoamIslands_B4F_EventScript_SubZeroGiveTM
	end

SeafoamIslands_B4F_EventScript_SubZeroGiveTM::
	textcolor NPC_TEXT_COLOR_MALE
	checkitemspace ITEM_TM14
	goto_if_eq VAR_RESULT, FALSE, SeafoamIslands_B4F_EventScript_SubZeroNoRoom
	giveitem_msg SeafoamIslands_B4F_Text_ReceivedTM14, ITEM_TM14
	setflag FLAG_GOT_TM14_FROM_SUB_ZERO
	msgbox SeafoamIslands_B4F_Text_SubZeroFarewell
	closemessage
	setvar VAR_0x8004, LOCALID_SUB_ZERO
	call SeafoamIslands_EventScript_SubZeroFreezeAndFade
	textcolor NPC_TEXT_COLOR_DEFAULT
	releaseall
	end

SeafoamIslands_B4F_EventScript_SubZeroNoRoom::
	msgbox SeafoamIslands_B4F_Text_SubZeroNoRoom
	textcolor NPC_TEXT_COLOR_DEFAULT
	releaseall
	end

SeafoamIslands_B4F_Movement_FaceRight::
	face_right
	step_end

SeafoamIslands_B4F_Movement_UpLeft::
	walk_up
	walk_left
	face_left
	step_end

SeafoamIslands_B4F_Movement_UpFaceLeft::
	walk_up
	face_left
	step_end
