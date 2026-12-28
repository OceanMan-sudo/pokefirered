@ The way to MARINE CAVERN (owner, 28 December 2026): a hole with a ladder at (26, 11), on the raised floor, opens once
@ BRENDAN is beaten (VAR_BRENDAN_SCENE >= 2), with a rumble on the first visit after that (VAR_MARINE_CAVERN_OPEN)
SixIsland_AlteringCave_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, SixIsland_AlteringCave_OnLoad
	map_script MAP_SCRIPT_ON_TRANSITION, SixIsland_AlteringCave_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, SixIsland_AlteringCave_OnFrame
	.byte 0

SixIsland_AlteringCave_OnLoad::
	call_if_eq VAR_MARINE_CAVERN_OPEN, 1, SixIsland_AlteringCave_EventScript_SetHole
	end

SixIsland_AlteringCave_EventScript_SetHole::
	setmetatile 26, 11, METATILE_RockTunnel_LadderDown, 0
	return

SixIsland_AlteringCave_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_SIX_ISLAND_ALTERING_CAVE
	call SixIsland_AlteringCave_EventScript_PickPokemon
	call_if_eq VAR_MARINE_CAVERN_OPEN, 0, SixIsland_AlteringCave_EventScript_TryRumble
	end

SixIsland_AlteringCave_EventScript_TryRumble::
	goto_if_lt VAR_BRENDAN_SCENE, 2, EventScript_Return
	setvar VAR_TEMP_1, 1
	return

SixIsland_AlteringCave_OnFrame::
	map_script_2 VAR_TEMP_1, 1, SixIsland_AlteringCave_EventScript_FloorOpens
	.2byte 0

SixIsland_AlteringCave_EventScript_FloorOpens::
	lockall
	setvar VAR_TEMP_1, 0
	delay 20
	special SpawnCameraObject
	applymovement OBJ_EVENT_ID_CAMERA, SixIsland_AlteringCave_Movement_CameraToHole
	waitmovement 0
	delay 20
	playse SE_M_EARTHQUAKE
	setvar VAR_0x8004, 2  @ Vertical pan
	setvar VAR_0x8005, 2  @ Horizontal pan
	setvar VAR_0x8006, 10  @ Num shakes
	setvar VAR_0x8007, 4  @ Shake delay
	special ShakeScreen
	waitstate
	playse SE_M_ROCK_THROW
	call SixIsland_AlteringCave_EventScript_SetHole
	special DrawWholeMapView
	setvar VAR_MARINE_CAVERN_OPEN, 1
	waitse
	delay 40
	applymovement OBJ_EVENT_ID_CAMERA, SixIsland_AlteringCave_Movement_CameraBack
	waitmovement 0
	special RemoveCameraObject
	releaseall
	end

@ Straight up, then straight right, and back the same way (owner, 28 December 2026: zigzagging looked comical)
SixIsland_AlteringCave_Movement_CameraToHole::
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	step_end

SixIsland_AlteringCave_Movement_CameraBack::
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	step_end

@ A different HOENN POKeMON on every visit, never the same one twice in a row (owner, 27 December 2026):
@ the nine tables of this map in wild_encounters.json, in order
SixIsland_AlteringCave_EventScript_PickPokemon::
	random 9
	goto_if_eq VAR_RESULT, VAR_ALTERING_CAVE_WILD_SET, SixIsland_AlteringCave_EventScript_PickPokemon
	copyvar VAR_ALTERING_CAVE_WILD_SET, VAR_RESULT
	return
