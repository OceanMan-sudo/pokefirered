@ REGICE (owner, 27 December 2026): an ordinary catch, no boss battle, with Emerald's Regi battle song.
@ If the player runs or it faints, it is gone until the next Hall of Fame (data/scripts/hall_of_fame.inc).
FourIsland_IcefallCave_RegiceRoom_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, FourIsland_IcefallCave_RegiceRoom_OnResume
	map_script MAP_SCRIPT_ON_TRANSITION, FourIsland_IcefallCave_RegiceRoom_OnTransition
	.byte 0

FourIsland_IcefallCave_RegiceRoom_OnResume::
	call_if_set FLAG_SYS_SPECIAL_WILD_BATTLE, FourIsland_IcefallCave_RegiceRoom_EventScript_TryRemoveRegice
	end

FourIsland_IcefallCave_RegiceRoom_EventScript_TryRemoveRegice::
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_ne VAR_RESULT, B_OUTCOME_CAUGHT, EventScript_Return
	removeobject VAR_LAST_TALKED
	return

FourIsland_IcefallCave_RegiceRoom_OnTransition::
	call_if_unset FLAG_FOUGHT_REGICE, FourIsland_IcefallCave_RegiceRoom_EventScript_ShowRegice
	end

FourIsland_IcefallCave_RegiceRoom_EventScript_ShowRegice::
	clearflag FLAG_HIDE_REGICE
	return

FourIsland_IcefallCave_RegiceRoom_EventScript_Regice::
	goto_if_questlog EventScript_ReleaseEnd
	special QuestLog_CutRecording
	lock
	faceplayer
	waitse
	playmoncry SPECIES_REGICE, CRY_MODE_ENCOUNTER
	message FourIsland_IcefallCave_RegiceRoom_Text_Regice
	waitmessage
	waitmoncry
	delay 20
	waitbuttonpress
	setwildbattle SPECIES_REGICE, 60
	setflag FLAG_SYS_SPECIAL_WILD_BATTLE
	special StartLegendaryBattle
	waitstate
	clearflag FLAG_SYS_SPECIAL_WILD_BATTLE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_WON, FourIsland_IcefallCave_RegiceRoom_EventScript_DefeatedRegice
	goto_if_eq VAR_RESULT, B_OUTCOME_RAN, FourIsland_IcefallCave_RegiceRoom_EventScript_RanFromRegice
	goto_if_eq VAR_RESULT, B_OUTCOME_PLAYER_TELEPORTED, FourIsland_IcefallCave_RegiceRoom_EventScript_RanFromRegice
	goto_if_eq VAR_RESULT, B_OUTCOME_CAUGHT, FourIsland_IcefallCave_RegiceRoom_EventScript_CaughtRegice
	release
	end

FourIsland_IcefallCave_RegiceRoom_EventScript_DefeatedRegice::
	setflag FLAG_FOUGHT_REGICE
	goto EventScript_RemoveStaticMon
	end

FourIsland_IcefallCave_RegiceRoom_EventScript_RanFromRegice::
	setflag FLAG_FOUGHT_REGICE
	fadescreen FADE_TO_BLACK
	removeobject VAR_LAST_TALKED
	fadescreen FADE_FROM_BLACK
	textcolor NPC_TEXT_COLOR_NEUTRAL
	msgbox FourIsland_IcefallCave_RegiceRoom_Text_RegiceVanished
	call EventScript_RestorePrevTextColor
	release
	end

FourIsland_IcefallCave_RegiceRoom_EventScript_CaughtRegice::
	setflag FLAG_FOUGHT_REGICE
	setflag FLAG_CAUGHT_REGICE
	release
	end
