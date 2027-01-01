.equ LOCALID_SKY_PILLAR_RAYQUAZA, 1

@ SKY PILLAR's summit (owner, 28 December 2026): Emerald's scene of RAYQUAZA waking up, but it attacks instead of flying off.
@ A boss battle (FLAG_BOSS_BATTLE) like GROUDON and KYOGRE: Lv 75, +2 to its five stats, SAFEGUARD and MIST all battle
@ (TryDoEventsBeforeFirstTurn, src/battle_main.c). FLAG_FOUGHT_RAYQUAZA: caught, or worn down and left; back after every Hall of
@ Fame until it is caught. FLAG_MET_RAYQUAZA: BIRCH, BRENDAN and MAY talk about it. FLAG_TEMP_2 hides it when it is gone.
SkyPillar_Top_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, SkyPillar_Top_OnResume
	map_script MAP_SCRIPT_ON_TRANSITION, SkyPillar_Top_OnTransition
	.byte 0

SkyPillar_Top_OnResume::
	call_if_set FLAG_SYS_SPECIAL_WILD_BATTLE, SkyPillar_Top_EventScript_TryRemoveRayquaza
	end

SkyPillar_Top_EventScript_TryRemoveRayquaza::
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_ne VAR_RESULT, B_OUTCOME_CAUGHT, EventScript_Return
	removeobject LOCALID_SKY_PILLAR_RAYQUAZA
	return

SkyPillar_Top_OnTransition::
	call SkyPillar_EventScript_SetEscape
	setflag FLAG_TEMP_2
	call_if_unset FLAG_FOUGHT_RAYQUAZA, SkyPillar_Top_EventScript_ShowRayquaza
	end

SkyPillar_Top_EventScript_ShowRayquaza::
	clearflag FLAG_TEMP_2
	setvar VAR_TEMP_1, 1
	return

@ Step trigger at (14, 9), the only gap in the rocks
SkyPillar_Top_EventScript_Rayquaza::
	lockall
	fadeoutbgm 1
	applymovement OBJ_EVENT_ID_PLAYER, SkyPillar_Top_Movement_FaceUp
	waitmovement 0
	setvar VAR_LAST_TALKED, LOCALID_SKY_PILLAR_RAYQUAZA
	setflag FLAG_MET_RAYQUAZA
	special SpawnCameraObject
	applymovement OBJ_EVENT_ID_CAMERA, SkyPillar_Top_Movement_CameraPanUp
	waitmovement 0
	applymovement LOCALID_SKY_PILLAR_RAYQUAZA, SkyPillar_Top_Movement_RayquazaStir
	waitmovement 0
	waitse
	playmoncry SPECIES_RAYQUAZA, CRY_MODE_ENCOUNTER
	setvar VAR_0x8004, 1  @ Vertical pan
	setvar VAR_0x8005, 1  @ Horizontal pan
	setvar VAR_0x8006, 8  @ Num shakes
	setvar VAR_0x8007, 3  @ Shake delay
	special ShakeScreen
	waitstate
	waitse
	playmoncry SPECIES_RAYQUAZA, CRY_MODE_ENCOUNTER
	setvar VAR_0x8004, 1  @ Vertical pan
	setvar VAR_0x8005, 2  @ Horizontal pan
	setvar VAR_0x8006, 8  @ Num shakes
	setvar VAR_0x8007, 5  @ Shake delay
	special ShakeScreen
	waitstate
	waitmoncry
	applymovement OBJ_EVENT_ID_CAMERA, SkyPillar_Top_Movement_CameraPanDown
	waitmovement 0
	special RemoveCameraObject
	textcolor NPC_TEXT_COLOR_NEUTRAL
	message SkyPillar_Top_Text_RayquazaAwoke
	waitmessage
	waitbuttonpress
	textcolor NPC_TEXT_COLOR_DEFAULT
	setwildbattle SPECIES_RAYQUAZA, 75, ITEM_DRAGON_FANG
	setvar VAR_0x8004, MOVE_OUTRAGE
	setvar VAR_0x8005, MOVE_EXTREME_SPEED
	setvar VAR_0x8006, MOVE_FLAMETHROWER
	setvar VAR_0x8007, MOVE_SURF
	special SetWildMonMovesFromVars
	clearflag FLAG_BOSS_EXHAUSTED
	setflag FLAG_BOSS_BATTLE
	setflag FLAG_SYS_SPECIAL_WILD_BATTLE
	special StartLegendaryBattle
	waitstate
	clearflag FLAG_SYS_SPECIAL_WILD_BATTLE
	clearflag FLAG_BOSS_BATTLE
	setvar VAR_TEMP_1, 0
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_CAUGHT, SkyPillar_Top_EventScript_CaughtRayquaza
	call_if_set FLAG_BOSS_EXHAUSTED, SkyPillar_Top_EventScript_SetFought
	clearflag FLAG_BOSS_EXHAUSTED
	fadescreen FADE_TO_BLACK
	removeobject LOCALID_SKY_PILLAR_RAYQUAZA
	fadescreen FADE_FROM_BLACK
	textcolor NPC_TEXT_COLOR_NEUTRAL
	msgbox SkyPillar_Top_Text_RayquazaFlew
	closemessage
	textcolor NPC_TEXT_COLOR_DEFAULT
	releaseall
	end

SkyPillar_Top_EventScript_SetFought::
	setflag FLAG_FOUGHT_RAYQUAZA
	return

SkyPillar_Top_EventScript_CaughtRayquaza::
	clearflag FLAG_BOSS_EXHAUSTED
	setflag FLAG_FOUGHT_RAYQUAZA
	setflag FLAG_CAUGHT_RAYQUAZA
	releaseall
	end

SkyPillar_Top_Movement_FaceUp::
	face_up
	step_end

SkyPillar_Top_Movement_CameraPanUp::
	walk_slow_up
	walk_slow_up
	walk_slow_up
	step_end

SkyPillar_Top_Movement_CameraPanDown::
	walk_slow_down
	walk_slow_down
	walk_slow_down
	step_end

@ RAYQUAZA's pictures are not directions (sAnimTable_Rayquaza): fast left = awake, left = mouth open, right = rising
SkyPillar_Top_Movement_RayquazaStir::
	delay_16
	walk_in_place_fast_left
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	walk_in_place_left
	delay_16
	walk_in_place_right
	delay_16
	delay_16
	delay_16
	step_end
