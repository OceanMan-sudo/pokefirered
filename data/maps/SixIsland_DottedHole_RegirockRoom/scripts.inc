@ REGIROCK (owner, 27 December 2026): an ordinary catch, no boss battle, with Emerald's Regi battle song.
@ If the player runs or it faints, it is gone until the next Hall of Fame (data/scripts/hall_of_fame.inc).
SixIsland_DottedHole_RegirockRoom_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, SixIsland_DottedHole_RegirockRoom_OnResume
	map_script MAP_SCRIPT_ON_TRANSITION, SixIsland_DottedHole_RegirockRoom_OnTransition
	.byte 0

SixIsland_DottedHole_RegirockRoom_OnResume::
	call_if_set FLAG_SYS_SPECIAL_WILD_BATTLE, SixIsland_DottedHole_RegirockRoom_EventScript_TryRemoveRegirock
	end

SixIsland_DottedHole_RegirockRoom_EventScript_TryRemoveRegirock::
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_ne VAR_RESULT, B_OUTCOME_CAUGHT, EventScript_Return
	removeobject VAR_LAST_TALKED
	return

SixIsland_DottedHole_RegirockRoom_OnTransition::
	call_if_unset FLAG_FOUGHT_REGIROCK, SixIsland_DottedHole_RegirockRoom_EventScript_ShowRegirock
	end

SixIsland_DottedHole_RegirockRoom_EventScript_ShowRegirock::
	clearflag FLAG_HIDE_REGIROCK
	return

SixIsland_DottedHole_RegirockRoom_EventScript_Regirock::
	goto_if_questlog EventScript_ReleaseEnd
	special QuestLog_CutRecording
	lock
	faceplayer
	waitse
	playmoncry SPECIES_REGIROCK, CRY_MODE_ENCOUNTER
	message SixIsland_DottedHole_RegirockRoom_Text_Regirock
	waitmessage
	waitmoncry
	delay 20
	waitbuttonpress
	setwildbattle SPECIES_REGIROCK, 60
	setflag FLAG_SYS_SPECIAL_WILD_BATTLE
	special StartLegendaryBattle
	waitstate
	clearflag FLAG_SYS_SPECIAL_WILD_BATTLE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_WON, SixIsland_DottedHole_RegirockRoom_EventScript_DefeatedRegirock
	goto_if_eq VAR_RESULT, B_OUTCOME_RAN, SixIsland_DottedHole_RegirockRoom_EventScript_RanFromRegirock
	goto_if_eq VAR_RESULT, B_OUTCOME_PLAYER_TELEPORTED, SixIsland_DottedHole_RegirockRoom_EventScript_RanFromRegirock
	goto_if_eq VAR_RESULT, B_OUTCOME_CAUGHT, SixIsland_DottedHole_RegirockRoom_EventScript_CaughtRegirock
	release
	end

SixIsland_DottedHole_RegirockRoom_EventScript_DefeatedRegirock::
	setflag FLAG_FOUGHT_REGIROCK
	goto EventScript_RemoveStaticMon
	end

SixIsland_DottedHole_RegirockRoom_EventScript_RanFromRegirock::
	setflag FLAG_FOUGHT_REGIROCK
	fadescreen FADE_TO_BLACK
	removeobject VAR_LAST_TALKED
	fadescreen FADE_FROM_BLACK
	textcolor NPC_TEXT_COLOR_NEUTRAL
	msgbox SixIsland_DottedHole_RegirockRoom_Text_RegirockVanished
	call EventScript_RestorePrevTextColor
	release
	end

SixIsland_DottedHole_RegirockRoom_EventScript_CaughtRegirock::
	setflag FLAG_FOUGHT_REGIROCK
	setflag FLAG_CAUGHT_REGIROCK
	release
	end
