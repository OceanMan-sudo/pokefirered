CeruleanCave_B1F_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, CeruleanCave_B1F_OnResume
	map_script MAP_SCRIPT_ON_TRANSITION, CeruleanCave_B1F_OnTransition
	.byte 0

CeruleanCave_B1F_OnResume::
	call_if_set FLAG_SYS_SPECIAL_WILD_BATTLE, CeruleanCave_B1F_EventScript_TryRemoveMewtwo
	end

CeruleanCave_B1F_EventScript_TryRemoveMewtwo::
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_ne VAR_RESULT, B_OUTCOME_CAUGHT, EventScript_Return
	removeobject VAR_LAST_TALKED
	return

CeruleanCave_B1F_OnTransition::
	call_if_unset FLAG_FOUGHT_MEWTWO, CeruleanCave_B1F_EventScript_ShowMewtwo
	end

CeruleanCave_B1F_EventScript_ShowMewtwo::
	goto_if_set FLAG_MEWTWO_FLEW_AWAY, EventScript_Return
	clearflag FLAG_HIDE_MEWTWO
	return

@ MEWTWO is a boss battle (owner, 1 January 2027), like the other legends: FLAG_BOSS_BATTLE, IsBossBattle in src/battle_util.c.
@ SAFEGUARD and MIST last all battle (IsVeiledBoss). FLAG_FOUGHT_MEWTWO: caught.
CeruleanCave_B1F_EventScript_Mewtwo::
	goto_if_questlog EventScript_ReleaseEnd
	special QuestLog_CutRecording
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MEWTWO, CRY_MODE_ENCOUNTER
	message CeruleanCave_B1F_Text_Mew
	waitmessage
	waitmoncry
	delay 20
	playbgm MUS_ENCOUNTER_GYM_LEADER, 0
	waitbuttonpress
	setwildbattle SPECIES_MEWTWO, 80, ITEM_SITRUS_BERRY
	setvar VAR_0x8004, MOVE_PSYCHIC
	setvar VAR_0x8005, MOVE_FIRE_BLAST
	setvar VAR_0x8006, MOVE_THUNDERBOLT
	setvar VAR_0x8007, MOVE_ICE_BEAM
	special SetWildMonMovesFromVars
	clearflag FLAG_BOSS_EXHAUSTED
	setflag FLAG_BOSS_BATTLE
	setflag FLAG_SYS_SPECIAL_WILD_BATTLE
	special StartLegendaryBattle
	waitstate
	clearflag FLAG_SYS_SPECIAL_WILD_BATTLE
	clearflag FLAG_BOSS_BATTLE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_CAUGHT, CeruleanCave_B1F_EventScript_CaughtMewtwo
	goto_if_set FLAG_BOSS_EXHAUSTED, CeruleanCave_B1F_EventScript_DefeatedMewtwo
	goto_if_eq VAR_RESULT, B_OUTCOME_WON, CeruleanCave_B1F_EventScript_DefeatedMewtwo
	goto CeruleanCave_B1F_EventScript_RanFromMewtwo
	end

CeruleanCave_B1F_EventScript_CaughtMewtwo::
	clearflag FLAG_BOSS_EXHAUSTED
	setflag FLAG_FOUGHT_MEWTWO
	release
	end

@ Worn down but not caught: it comes back after the next Hall of Fame (EventScript_ResetLegendaries)
CeruleanCave_B1F_EventScript_DefeatedMewtwo::
	clearflag FLAG_BOSS_EXHAUSTED
	setflag FLAG_MEWTWO_FLEW_AWAY
	setvar VAR_0x8004, SPECIES_MEWTWO
	goto EventScript_MonFlewAway
	end

CeruleanCave_B1F_EventScript_RanFromMewtwo::
	setvar VAR_0x8004, SPECIES_MEWTWO
	goto EventScript_MonFlewAway
	end
