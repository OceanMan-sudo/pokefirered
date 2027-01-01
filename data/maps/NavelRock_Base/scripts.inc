.set LOCALID_LUGIA, 1

NavelRock_Base_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, NavelRock_Base_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, NavelRock_Base_OnResume
	.byte 0

NavelRock_Base_OnTransition::
	call_if_set FLAG_FOUGHT_LUGIA, NavelRock_Base_EventScript_HideLugia
	call_if_unset FLAG_FOUGHT_LUGIA, NavelRock_Base_EventScript_TryShowLugia
	end

NavelRock_Base_EventScript_HideLugia::
	setflag FLAG_HIDE_LUGIA
	return

NavelRock_Base_EventScript_TryShowLugia::
	goto_if_set FLAG_LUGIA_FLEW_AWAY, EventScript_Return
	clearflag FLAG_HIDE_LUGIA
	return

NavelRock_Base_OnResume::
	call_if_set FLAG_SYS_SPECIAL_WILD_BATTLE, NavelRock_Base_EventScript_TryRemoveLugia
	end

NavelRock_Base_EventScript_TryRemoveLugia::
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_ne VAR_RESULT, B_OUTCOME_CAUGHT, EventScript_Return
	removeobject LOCALID_LUGIA
	return

@ LUGIA is a boss battle (owner, 1 January 2027), like DEOXYS: FLAG_BOSS_BATTLE, IsBossBattle in src/battle_util.c.
@ SAFEGUARD and MIST last all battle (IsVeiledBoss). seteventmon, not setwildbattle: it keeps the fateful-encounter mark.
NavelRock_Base_EventScript_Lugia::
	goto_if_questlog EventScript_ReleaseEnd
	special QuestLog_CutRecording
	lock
	faceplayer
	waitse
	delay 20
	playse SE_THUNDERSTORM_STOP
	setvar VAR_0x8004, 0  @ Vertical pan
	setvar VAR_0x8005, 3  @ Horizontal pan
	setvar VAR_0x8006, 4  @ Num shakes
	setvar VAR_0x8007, 2  @ Shake delay
	special ShakeScreen
	delay 30
	playse SE_THUNDERSTORM_STOP
	setvar VAR_0x8004, 0  @ Vertical pan
	setvar VAR_0x8005, 3  @ Horizontal pan
	setvar VAR_0x8006, 4  @ Num shakes
	setvar VAR_0x8007, 2  @ Shake delay
	special ShakeScreen
	delay 30
	delay 50
	waitse
	playmoncry SPECIES_LUGIA, CRY_MODE_ENCOUNTER
	waitmoncry
	delay 20
	seteventmon SPECIES_LUGIA, 75, ITEM_COLBUR_BERRY
	setvar VAR_0x8004, MOVE_HYDRO_PUMP
	setvar VAR_0x8005, MOVE_THUNDER
	setvar VAR_0x8006, MOVE_AEROBLAST
	setvar VAR_0x8007, MOVE_PSYCHIC
	special SetWildMonMovesFromVars
	clearflag FLAG_BOSS_EXHAUSTED
	setflag FLAG_BOSS_BATTLE
	setflag FLAG_SYS_SPECIAL_WILD_BATTLE
	special StartLegendaryBattle
	waitstate
	clearflag FLAG_SYS_SPECIAL_WILD_BATTLE
	clearflag FLAG_BOSS_BATTLE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_CAUGHT, NavelRock_Base_EventScript_CaughtLugia
	goto_if_set FLAG_BOSS_EXHAUSTED, NavelRock_Base_EventScript_DefeatedLugia
	goto_if_eq VAR_RESULT, B_OUTCOME_WON, NavelRock_Base_EventScript_DefeatedLugia
	goto NavelRock_Base_EventScript_RanFromLugia
	end

NavelRock_Base_EventScript_CaughtLugia::
	clearflag FLAG_BOSS_EXHAUSTED
	setflag FLAG_FOUGHT_LUGIA
	release
	end

@ Worn down but not caught: it comes back after the next Hall of Fame (EventScript_ResetLegendaries)
NavelRock_Base_EventScript_DefeatedLugia::
	clearflag FLAG_BOSS_EXHAUSTED
	setflag FLAG_LUGIA_FLEW_AWAY
	setvar VAR_0x8004, SPECIES_LUGIA
	goto EventScript_MonFlewAway
	end

NavelRock_Base_EventScript_RanFromLugia::
	setvar VAR_0x8004, SPECIES_LUGIA
	goto EventScript_MonFlewAway
	end
