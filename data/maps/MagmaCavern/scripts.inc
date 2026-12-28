.equ LOCALID_MAGMA_CAVERN_GROUDON, 1

@ MAGMA CAVERN (owner, 28 December 2026): Emerald's TERRA CAVE with its GROUDON scene, and a boss battle like ZAPDOS,
@ ARTICUNO and MOLTRES (FLAG_BOSS_BATTLE): +2 to its five stats, sun that can't be changed (IsWeatherLockedBattle), no
@ balls until it is worn down to 1 HP, then any ball catches it. Worn down with no ball (or the player said no):
@ FLAG_FOUGHT_GROUDON, back after every Hall of Fame until it is caught (data/scripts/hall_of_fame.inc).
@ Ran away before wearing it down: back on the next visit. FLAG_TEMP_2 hides it, set on every entry when it is gone.
MagmaCavern_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, MagmaCavern_OnResume
	map_script MAP_SCRIPT_ON_TRANSITION, MagmaCavern_OnTransition
	.byte 0

MagmaCavern_OnResume::
	call_if_set FLAG_SYS_SPECIAL_WILD_BATTLE, MagmaCavern_EventScript_TryRemoveGroudon
	end

MagmaCavern_EventScript_TryRemoveGroudon::
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_ne VAR_RESULT, B_OUTCOME_CAUGHT, EventScript_Return
	removeobject LOCALID_MAGMA_CAVERN_GROUDON
	return

MagmaCavern_OnTransition::
	setflag FLAG_TEMP_2
	call_if_unset FLAG_FOUGHT_GROUDON, MagmaCavern_EventScript_ShowGroudon
	end

MagmaCavern_EventScript_ShowGroudon::
	clearflag FLAG_TEMP_2
	setvar VAR_TEMP_1, 1
	return

@ Step trigger at (17, 26), as in Emerald; the shaking and the text are the owner's
MagmaCavern_EventScript_Groudon::
	lockall
	applymovement OBJ_EVENT_ID_PLAYER, MagmaCavern_Movement_FaceUp
	waitmovement 0
	setvar VAR_LAST_TALKED, LOCALID_MAGMA_CAVERN_GROUDON
	applymovement LOCALID_MAGMA_CAVERN_GROUDON, MagmaCavern_Movement_GroudonFirstStep
	waitmovement 0
	call MagmaCavern_EventScript_StepShake
	applymovement LOCALID_MAGMA_CAVERN_GROUDON, MagmaCavern_Movement_GroudonStep
	waitmovement 0
	call MagmaCavern_EventScript_StepShake
	applymovement LOCALID_MAGMA_CAVERN_GROUDON, MagmaCavern_Movement_GroudonStep
	waitmovement 0
	call MagmaCavern_EventScript_StepShake
	waitse
	playmoncry SPECIES_GROUDON, CRY_MODE_ENCOUNTER
	textcolor NPC_TEXT_COLOR_NEUTRAL
	message MagmaCavern_Text_GroudonApproaches
	waitmessage
	waitmoncry
	waitbuttonpress
	textcolor NPC_TEXT_COLOR_DEFAULT
	setwildbattle SPECIES_GROUDON, 70, ITEM_LUM_BERRY
	setvar VAR_0x8004, MOVE_SOLAR_BEAM
	setvar VAR_0x8005, MOVE_EARTHQUAKE
	setvar VAR_0x8006, MOVE_ERUPTION
	setvar VAR_0x8007, MOVE_FISSURE
	special SetWildMonMovesFromVars
	setflag FLAG_MET_GROUDON @ BRENDAN, MAY and BIRCH talk about it, however the battle ends
	clearflag FLAG_BOSS_EXHAUSTED
	setflag FLAG_BOSS_BATTLE
	setflag FLAG_SYS_SPECIAL_WILD_BATTLE
	special StartLegendaryBattle
	waitstate
	clearflag FLAG_SYS_SPECIAL_WILD_BATTLE
	clearflag FLAG_BOSS_BATTLE
	setvar VAR_TEMP_1, 0
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_CAUGHT, MagmaCavern_EventScript_CaughtGroudon
	call_if_set FLAG_BOSS_EXHAUSTED, MagmaCavern_EventScript_SetFought
	clearflag FLAG_BOSS_EXHAUSTED
	fadescreen FADE_TO_BLACK
	removeobject LOCALID_MAGMA_CAVERN_GROUDON
	fadescreen FADE_FROM_BLACK
	textcolor NPC_TEXT_COLOR_NEUTRAL
	msgbox MagmaCavern_Text_GroudonSank
	closemessage
	textcolor NPC_TEXT_COLOR_DEFAULT
	releaseall
	end

@ Every step GROUDON takes shakes the screen (owner, 28 December 2026)
MagmaCavern_EventScript_StepShake::
	playse SE_M_STRENGTH
	setvar VAR_0x8004, 3  @ Vertical pan
	setvar VAR_0x8005, 0  @ Horizontal pan
	setvar VAR_0x8006, 6  @ Num shakes
	setvar VAR_0x8007, 3  @ Shake delay
	special ShakeScreen
	waitstate
	delay 16
	return

MagmaCavern_EventScript_SetFought::
	setflag FLAG_FOUGHT_GROUDON
	return

MagmaCavern_EventScript_CaughtGroudon::
	clearflag FLAG_BOSS_EXHAUSTED
	setflag FLAG_FOUGHT_GROUDON
	setflag FLAG_CAUGHT_GROUDON
	releaseall
	end

MagmaCavern_Movement_FaceUp::
	face_up
	step_end

MagmaCavern_Movement_GroudonFirstStep::
	init_affine_anim
	walk_down_start_affine
	step_end

MagmaCavern_Movement_GroudonStep::
	walk_down_affine
	step_end
