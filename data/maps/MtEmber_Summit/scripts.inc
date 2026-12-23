.equ LOCALID_MT_EMBER_MOLTRES, 1

MtEmber_Summit_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, MtEmber_Summit_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, MtEmber_Summit_OnResume
	.byte 0

MtEmber_Summit_OnResume::
	call_if_set FLAG_SYS_SPECIAL_WILD_BATTLE, MtEmber_Summit_EventScript_TryRemoveMoltres
	end

MtEmber_Summit_EventScript_TryRemoveMoltres::
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_ne VAR_RESULT, B_OUTCOME_CAUGHT, EventScript_Return
	removeobject VAR_LAST_TALKED
	return

MtEmber_Summit_OnTransition::
	call_if_unset FLAG_FOUGHT_MOLTRES, MtEmber_Summit_EventScript_ShowMoltres
	call_if_unset FLAG_FOUGHT_MOLTRES, MtEmber_Summit_EventScript_TryAsh
	end

MtEmber_Summit_EventScript_ShowMoltres::
	clearflag FLAG_HIDE_MOLTRES
	return

@ Once the scorching-air scene has played, ash falls on the summit while MOLTRES is here (weather unused in FireRed)
MtEmber_Summit_EventScript_TryAsh::
	goto_if_ne VAR_MT_EMBER_MOLTRES_HEAT, 1, EventScript_Return
	setweather WEATHER_VOLCANIC_ASH
	return

@ The MOLTRES boss battle (FLAG_BOSS_BATTLE, IsBossBattle in src/battle_util.c), like ZAPDOS and ARTICUNO: +2 to its
@ five stats, sun all battle that can't be changed (IsWeatherLockedBattle), no balls until it is worn down to 1 HP,
@ then any ball catches it. Worn down with no ball (or the player said no): it flies off and FLAG_FOUGHT_MOLTRES is
@ set. Until it is caught it comes back after every Hall of Fame (EventScript_RespawnMoltres in
@ data/scripts/hall_of_fame.inc). Ran away before wearing it down: back on the next visit.
MtEmber_Summit_EventScript_Moltres::
	goto_if_questlog EventScript_ReleaseEnd
	special QuestLog_CutRecording
	lock
	faceplayer
	setwildbattle SPECIES_MOLTRES, 50, ITEM_LUM_BERRY
	setvar VAR_0x8004, MOVE_FLAMETHROWER
	setvar VAR_0x8005, MOVE_AIR_SLASH
	setvar VAR_0x8006, MOVE_SOLAR_BEAM
	setvar VAR_0x8007, MOVE_WILL_O_WISP
	special SetWildMonMovesFromVars
	waitse
	playmoncry SPECIES_MOLTRES, CRY_MODE_ENCOUNTER
	message Text_Gyaoo
	waitmessage
	waitmoncry
	delay 10
	playbgm MUS_ENCOUNTER_GYM_LEADER, 0
	waitbuttonpress
	clearflag FLAG_BOSS_EXHAUSTED
	setflag FLAG_BOSS_BATTLE
	setflag FLAG_SYS_SPECIAL_WILD_BATTLE
	special StartLegendaryBattle
	waitstate
	clearflag FLAG_SYS_SPECIAL_WILD_BATTLE
	clearflag FLAG_BOSS_BATTLE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_CAUGHT, MtEmber_Summit_EventScript_CaughtMoltres
	goto_if_set FLAG_BOSS_EXHAUSTED, MtEmber_Summit_EventScript_MoltresFledExhausted
	fadescreen FADE_TO_BLACK
	removeobject VAR_LAST_TALKED
	fadescreen FADE_FROM_BLACK
	msgbox MtEmber_Summit_Text_MoltresFled
	release
	end

MtEmber_Summit_EventScript_CaughtMoltres::
	clearflag FLAG_BOSS_EXHAUSTED
	setflag FLAG_FOUGHT_MOLTRES
	setflag FLAG_CAUGHT_MOLTRES
	release
	end

MtEmber_Summit_EventScript_MoltresFledExhausted::
	clearflag FLAG_BOSS_EXHAUSTED
	setflag FLAG_FOUGHT_MOLTRES
	playmoncry SPECIES_MOLTRES, CRY_MODE_NORMAL
	waitmoncry
	msgbox MtEmber_Summit_Text_MoltresFled
	closemessage
	goto EventScript_RemoveStaticMon
	end

@ Coord events at (9-10, 8), the only gap in the rocks below MOLTRES's ledge: once ever
MtEmber_Summit_EventScript_ScorchingAir::
	lockall
	setvar VAR_MT_EMBER_MOLTRES_HEAT, 1
	playse SE_M_EARTHQUAKE
	setvar VAR_0x8004, 3  @ Vertical pan
	setvar VAR_0x8005, 2  @ Horizontal pan
	setvar VAR_0x8006, 10  @ Num shakes
	setvar VAR_0x8007, 3  @ Shake delay
	special ShakeScreen
	waitstate
	special FlashScreenRed
	waitstate
	setweather WEATHER_VOLCANIC_ASH
	doweather
	waitse
	delay 40
	msgbox MtEmber_Summit_Text_ScorchingAir
	closemessage
	goto_if_set FLAG_FOUGHT_MOLTRES, MtEmber_Summit_EventScript_ScorchingAirEnd
	playmoncry SPECIES_MOLTRES, CRY_MODE_ENCOUNTER
	waitmoncry
	applymovement LOCALID_MT_EMBER_MOLTRES, MtEmber_Summit_Movement_MoltresHop
	waitmovement 0
	msgbox MtEmber_Summit_Text_MoltresCry
	closemessage
MtEmber_Summit_EventScript_ScorchingAirEnd::
	releaseall
	end

MtEmber_Summit_Movement_MoltresHop::
	jump_in_place_down
	step_end

MtEmber_Summit_Text_ScorchingAir::
	.string "The air is scorching hot!$"

MtEmber_Summit_Text_MoltresCry::
	.string "MOLTRES let out a fiery cry!$"

MtEmber_Summit_Text_MoltresFled::
	.string "MOLTRES vanished into the\n"
	.string "blazing sky!$"
