.equ LOCALID_MARINE_CAVERN_KYOGRE, 1

@ MARINE CAVERN (owner, 28 December 2026): Emerald's MARINE CAVE with its KYOGRE scene, and a boss battle like ZAPDOS,
@ ARTICUNO, MOLTRES and GROUDON (FLAG_BOSS_BATTLE): +2 to its five stats, rain that can't be changed (IsWeatherLockedBattle), no
@ balls until it is worn down to 1 HP, then any ball catches it. Worn down with no ball (or the player said no):
@ FLAG_FOUGHT_KYOGRE, back after every Hall of Fame until it is caught (data/scripts/hall_of_fame.inc).
@ Ran away before wearing it down: back on the next visit. FLAG_TEMP_2 hides it, set on every entry when it is gone.
MarineCavern_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, MarineCavern_OnResume
	map_script MAP_SCRIPT_ON_TRANSITION, MarineCavern_OnTransition
	.byte 0

MarineCavern_OnResume::
	call_if_set FLAG_SYS_SPECIAL_WILD_BATTLE, MarineCavern_EventScript_TryRemoveKyogre
	end

MarineCavern_EventScript_TryRemoveKyogre::
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_ne VAR_RESULT, B_OUTCOME_CAUGHT, EventScript_Return
	removeobject LOCALID_MARINE_CAVERN_KYOGRE
	return

MarineCavern_OnTransition::
	setflag FLAG_TEMP_2
	call_if_unset FLAG_FOUGHT_KYOGRE, MarineCavern_EventScript_ShowKyogre
	end

MarineCavern_EventScript_ShowKyogre::
	clearflag FLAG_TEMP_2
	setvar VAR_TEMP_1, 1
	return

@ Step trigger at (9, 26), as in Emerald; the shaking and the text follow the owner's GROUDON scene
MarineCavern_EventScript_Kyogre::
	lockall
	applymovement OBJ_EVENT_ID_PLAYER, MarineCavern_Movement_FaceUp
	waitmovement 0
	setvar VAR_LAST_TALKED, LOCALID_MARINE_CAVERN_KYOGRE
	applymovement LOCALID_MARINE_CAVERN_KYOGRE, MarineCavern_Movement_KyogreFirstStep
	waitmovement 0
	call MarineCavern_EventScript_StepShake
	applymovement LOCALID_MARINE_CAVERN_KYOGRE, MarineCavern_Movement_KyogreStep
	waitmovement 0
	call MarineCavern_EventScript_StepShake
	applymovement LOCALID_MARINE_CAVERN_KYOGRE, MarineCavern_Movement_KyogreStep
	waitmovement 0
	call MarineCavern_EventScript_StepShake
	waitse
	playmoncry SPECIES_KYOGRE, CRY_MODE_ENCOUNTER
	textcolor NPC_TEXT_COLOR_NEUTRAL
	message MarineCavern_Text_KyogreApproaches
	waitmessage
	waitmoncry
	waitbuttonpress
	textcolor NPC_TEXT_COLOR_DEFAULT
	setwildbattle SPECIES_KYOGRE, 70, ITEM_LUM_BERRY
	setvar VAR_0x8004, MOVE_SHEER_COLD
	setvar VAR_0x8005, MOVE_THUNDER
	setvar VAR_0x8006, MOVE_ICE_BEAM
	setvar VAR_0x8007, MOVE_HYDRO_PUMP
	special SetWildMonMovesFromVars
	setflag FLAG_MET_KYOGRE @ BRENDAN, MAY and BIRCH talk about it, however the battle ends
	clearflag FLAG_BOSS_EXHAUSTED
	setflag FLAG_BOSS_BATTLE
	setflag FLAG_SYS_SPECIAL_WILD_BATTLE
	special StartLegendaryBattle
	waitstate
	clearflag FLAG_SYS_SPECIAL_WILD_BATTLE
	clearflag FLAG_BOSS_BATTLE
	setvar VAR_TEMP_1, 0
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_CAUGHT, MarineCavern_EventScript_CaughtKyogre
	call_if_set FLAG_BOSS_EXHAUSTED, MarineCavern_EventScript_SetFought
	clearflag FLAG_BOSS_EXHAUSTED
	fadescreen FADE_TO_BLACK
	removeobject LOCALID_MARINE_CAVERN_KYOGRE
	fadescreen FADE_FROM_BLACK
	textcolor NPC_TEXT_COLOR_NEUTRAL
	msgbox MarineCavern_Text_KyogreDived
	closemessage
	textcolor NPC_TEXT_COLOR_DEFAULT
	releaseall
	end

@ KYOGRE comes over the water; the screen shakes as it does for GROUDON (owner, 28 December 2026)
MarineCavern_EventScript_StepShake::
	playse SE_M_STRENGTH
	setvar VAR_0x8004, 3  @ Vertical pan
	setvar VAR_0x8005, 0  @ Horizontal pan
	setvar VAR_0x8006, 6  @ Num shakes
	setvar VAR_0x8007, 3  @ Shake delay
	special ShakeScreen
	waitstate
	delay 16
	return

MarineCavern_EventScript_SetFought::
	setflag FLAG_FOUGHT_KYOGRE
	return

MarineCavern_EventScript_CaughtKyogre::
	clearflag FLAG_BOSS_EXHAUSTED
	setflag FLAG_FOUGHT_KYOGRE
	setflag FLAG_CAUGHT_KYOGRE
	releaseall
	end

MarineCavern_Movement_FaceUp::
	face_up
	step_end

MarineCavern_Movement_KyogreFirstStep::
	init_affine_anim
	walk_down_start_affine
	step_end

MarineCavern_Movement_KyogreStep::
	walk_down_affine
	step_end
