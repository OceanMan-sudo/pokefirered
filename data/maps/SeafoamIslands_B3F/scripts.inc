.equ NUM_BOULDERS_PRESENT, VAR_TEMP_2
.equ LOCALID_BOULDER_TO_B4F_2, 3
.equ LOCALID_BOULDER_TO_B4F_1, 6
.equ LOCALID_WARRIOR, 7

SeafoamIslands_B3F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SeafoamIslands_B3F_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, SeafoamIslands_B3F_OnFrame
	.byte 0

SeafoamIslands_B3F_OnTransition::
	call SeafoamIslands_B3F_EventScript_SetBoulders
	call_if_defeated TRAINER_LIN_KUEI_4, SeafoamIslands_EventScript_HideWarrior
	call_if_unset FLAG_STOPPED_SEAFOAM_B3F_CURRENT, SeafoamIslands_B3F_EventScript_CheckStoppedCurrent
	call_if_set FLAG_STOPPED_SEAFOAM_B3F_CURRENT, SeafoamIslands_B3F_EventScript_SetNoCurrentLayout
	end

SeafoamIslands_B3F_EventScript_CheckStoppedCurrent::
	setvar NUM_BOULDERS_PRESENT, 0
	call_if_unset FLAG_HIDE_SEAFOAM_B3F_BOULDER_1, SeafoamIslands_B3F_EventScript_AddBoulderPresent
	call_if_unset FLAG_HIDE_SEAFOAM_B3F_BOULDER_2, SeafoamIslands_B3F_EventScript_AddBoulderPresent
	call_if_eq NUM_BOULDERS_PRESENT, 2, SeafoamIslands_B3F_EventScript_StoppedCurrent
	return

SeafoamIslands_B3F_EventScript_StoppedCurrent::
	setflag FLAG_STOPPED_SEAFOAM_B3F_CURRENT
	return

SeafoamIslands_B3F_EventScript_SetNoCurrentLayout::
	setmaplayoutindex LAYOUT_SEAFOAM_ISLANDS_B3F_CURRENT_STOPPED
	return

SeafoamIslands_B3F_OnFrame::
	map_script_2 VAR_TEMP_1, 1, SeafoamIslands_B3F_EventScript_EnterByFalling
	.2byte 0

SeafoamIslands_B3F_EventScript_EnterByFalling::
	lockall
	setvar NUM_BOULDERS_PRESENT, 0
	call_if_unset FLAG_HIDE_SEAFOAM_B3F_BOULDER_1, SeafoamIslands_B3F_EventScript_AddBoulderPresent
	call_if_unset FLAG_HIDE_SEAFOAM_B3F_BOULDER_2, SeafoamIslands_B3F_EventScript_AddBoulderPresent
	goto_if_eq NUM_BOULDERS_PRESENT, 2, SeafoamIslands_B3F_EventScript_CurrentBlocked
	getplayerxy VAR_0x8008, VAR_0x8009
	call_if_lt VAR_0x8008, 24, SeafoamIslands_B3F_EventScript_RideCurrentFar
	call_if_ge VAR_0x8008, 24, SeafoamIslands_B3F_EventScript_RideCurrentClose
	setvar VAR_MAP_SCENE_SEAFOAM_ISLANDS_B4F, 1
	warp MAP_SEAFOAM_ISLANDS_B4F, 27, 21
	waitstate
	releaseall
	end

SeafoamIslands_B3F_EventScript_AddBoulderPresent::
	addvar NUM_BOULDERS_PRESENT, 1
	return

SeafoamIslands_B3F_EventScript_RideCurrentFar::
	applymovement OBJ_EVENT_ID_PLAYER, SeafoamIslands_B3F_Movement_RideCurrentFar
	waitmovement 0
	return

SeafoamIslands_B3F_EventScript_RideCurrentClose::
	applymovement OBJ_EVENT_ID_PLAYER, SeafoamIslands_B3F_Movement_RideCurrentClose
	waitmovement 0
	return

SeafoamIslands_B3F_EventScript_CurrentBlocked::
	setvar VAR_TEMP_1, 0
	releaseall
	end

SeafoamIslands_B3F_Movement_RideCurrentFar::
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	step_end

SeafoamIslands_B3F_Movement_RideCurrentClose::
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_right
	walk_fast_right
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	step_end

@ BOULDER_1 and _2 (in the current) come down from B2F. BOULDER_3 (6, 17) and BOULDER_5 (9, 17) sit over the
@ holes to B4F until this floor's warrior pushes them in; BOULDER_4 and _6 were the original puzzle's spares.
SeafoamIslands_B3F_EventScript_SetBoulders::
	setflag FLAG_HIDE_SEAFOAM_B3F_BOULDER_1
	setflag FLAG_HIDE_SEAFOAM_B3F_BOULDER_2
	call_if_defeated TRAINER_LIN_KUEI_3, SeafoamIslands_B3F_EventScript_ShowCurrentBoulders
	setflag FLAG_HIDE_SEAFOAM_B3F_BOULDER_4
	setflag FLAG_HIDE_SEAFOAM_B3F_BOULDER_6
	setflag FLAG_HIDE_SEAFOAM_B3F_BOULDER_3
	setflag FLAG_HIDE_SEAFOAM_B3F_BOULDER_5
	goto_if_defeated TRAINER_LIN_KUEI_4, EventScript_Return
	clearflag FLAG_HIDE_SEAFOAM_B3F_BOULDER_3
	clearflag FLAG_HIDE_SEAFOAM_B3F_BOULDER_5
	return

SeafoamIslands_B3F_EventScript_ShowCurrentBoulders::
	clearflag FLAG_HIDE_SEAFOAM_B3F_BOULDER_1
	clearflag FLAG_HIDE_SEAFOAM_B3F_BOULDER_2
	return

SeafoamIslands_B3F_EventScript_Warrior::
	trainerbattle_single TRAINER_LIN_KUEI_4, SeafoamIslands_B3F_Text_WarriorIntro, SeafoamIslands_B3F_Text_WarriorDefeat, SeafoamIslands_B3F_EventScript_WarriorDefeated
	release
	end

@ Beaten: he shoves this floor's two boulders into the holes, then vanishes in smoke.
SeafoamIslands_B3F_EventScript_WarriorDefeated::
	textcolor NPC_TEXT_COLOR_MALE
	msgbox SeafoamIslands_B3F_Text_WarriorAfter
	closemessage
	applymovement LOCALID_WARRIOR, SeafoamIslands_Movement_PushFaceDown
	waitmovement 0
	playse SE_M_STRENGTH
	applymovement LOCALID_BOULDER_TO_B4F_1, SeafoamIslands_Movement_BoulderSlideDown
	applymovement LOCALID_BOULDER_TO_B4F_2, SeafoamIslands_Movement_BoulderSlideDown
	waitmovement LOCALID_BOULDER_TO_B4F_1
	waitmovement LOCALID_BOULDER_TO_B4F_2
	playse SE_FALL
	removeobject LOCALID_BOULDER_TO_B4F_1
	removeobject LOCALID_BOULDER_TO_B4F_2
	delay 30
	setvar VAR_0x8004, LOCALID_WARRIOR
	call SeafoamIslands_EventScript_WarriorVanish
	textcolor NPC_TEXT_COLOR_DEFAULT
	release
	end

