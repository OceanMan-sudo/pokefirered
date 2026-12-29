Crystalmere_MapScripts::
# 4 "data/maps/Crystalmere/scripts.pory"
	map_script MAP_SCRIPT_ON_RESUME, Crystalmere_MapScripts_MAP_SCRIPT_ON_RESUME
# 9 "data/maps/Crystalmere/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, Crystalmere_MapScripts_MAP_SCRIPT_ON_TRANSITION
	.byte 0

Crystalmere_MapScripts_MAP_SCRIPT_ON_RESUME:
# 5 "data/maps/Crystalmere/scripts.pory"
	goto_if_set FLAG_SYS_SPECIAL_WILD_BATTLE, Crystalmere_MapScripts_MAP_SCRIPT_ON_RESUME_1
	return

Crystalmere_MapScripts_MAP_SCRIPT_ON_RESUME_1:
# 6 "data/maps/Crystalmere/scripts.pory"
	call PowerPlant_EventScript_TryRemoveStaticMon
	return

Crystalmere_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 10 "data/maps/Crystalmere/scripts.pory"
	setflag FLAG_VISITED_CRYSTALMERE
# 11 "data/maps/Crystalmere/scripts.pory"
	compare VAR_SUICUNE, 1
	goto_if_le Crystalmere_MapScripts_MAP_SCRIPT_ON_TRANSITION_1
# 14 "data/maps/Crystalmere/scripts.pory"
	setflag FLAG_TEMP_2
	return

Crystalmere_MapScripts_MAP_SCRIPT_ON_TRANSITION_1:
# 12 "data/maps/Crystalmere/scripts.pory"
	clearflag FLAG_TEMP_2
	return


Crystalmere_EventScript_Suicune::
# 20 "data/maps/Crystalmere/scripts.pory"
	goto_if_questlog EventScript_ReleaseEnd
# 21 "data/maps/Crystalmere/scripts.pory"
	special QuestLog_CutRecording
# 22 "data/maps/Crystalmere/scripts.pory"
	lock
# 23 "data/maps/Crystalmere/scripts.pory"
	faceplayer
# 24 "data/maps/Crystalmere/scripts.pory"
	setwildbattle SPECIES_SUICUNE, 55, ITEM_LUM_BERRY
# 25 "data/maps/Crystalmere/scripts.pory"
	setvar VAR_0x8004, MOVE_CALM_MIND
# 26 "data/maps/Crystalmere/scripts.pory"
	setvar VAR_0x8005, MOVE_SURF
# 27 "data/maps/Crystalmere/scripts.pory"
	setvar VAR_0x8006, MOVE_EXTREME_SPEED
# 28 "data/maps/Crystalmere/scripts.pory"
	setvar VAR_0x8007, MOVE_ICE_BEAM
# 29 "data/maps/Crystalmere/scripts.pory"
	special SetWildMonMovesFromVars
# 30 "data/maps/Crystalmere/scripts.pory"
	waitse
# 31 "data/maps/Crystalmere/scripts.pory"
	playmoncry SPECIES_SUICUNE, CRY_MODE_ENCOUNTER
# 32 "data/maps/Crystalmere/scripts.pory"
	message Crystalmere_Text_SuicuneCry
# 33 "data/maps/Crystalmere/scripts.pory"
	waitmessage
# 34 "data/maps/Crystalmere/scripts.pory"
	waitmoncry
# 35 "data/maps/Crystalmere/scripts.pory"
	delay 10
# 36 "data/maps/Crystalmere/scripts.pory"
	playbgm MUS_ENCOUNTER_GYM_LEADER, 0
# 37 "data/maps/Crystalmere/scripts.pory"
	waitbuttonpress
# 38 "data/maps/Crystalmere/scripts.pory"
	clearflag FLAG_BOSS_EXHAUSTED
# 39 "data/maps/Crystalmere/scripts.pory"
	setflag FLAG_BOSS_BATTLE
# 40 "data/maps/Crystalmere/scripts.pory"
	setflag FLAG_SYS_SPECIAL_WILD_BATTLE
# 41 "data/maps/Crystalmere/scripts.pory"
	special StartLegendaryBattle
# 42 "data/maps/Crystalmere/scripts.pory"
	waitstate
# 43 "data/maps/Crystalmere/scripts.pory"
	clearflag FLAG_SYS_SPECIAL_WILD_BATTLE
# 44 "data/maps/Crystalmere/scripts.pory"
	clearflag FLAG_BOSS_BATTLE
# 45 "data/maps/Crystalmere/scripts.pory"
	specialvar VAR_RESULT, GetBattleOutcome
# 46 "data/maps/Crystalmere/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_CAUGHT
	goto_if_eq Crystalmere_EventScript_Suicune_2
# 52 "data/maps/Crystalmere/scripts.pory"
	goto_if_set FLAG_BOSS_EXHAUSTED, Crystalmere_EventScript_Suicune_5
# 76 "data/maps/Crystalmere/scripts.pory"
	release
	end

Crystalmere_EventScript_Suicune_2:
# 47 "data/maps/Crystalmere/scripts.pory"
	clearflag FLAG_BOSS_EXHAUSTED
# 48 "data/maps/Crystalmere/scripts.pory"
	setvar VAR_SUICUNE, 3
# 49 "data/maps/Crystalmere/scripts.pory"
	release
	end

Crystalmere_EventScript_Suicune_5:
# 53 "data/maps/Crystalmere/scripts.pory"
	clearflag FLAG_BOSS_EXHAUSTED
# 54 "data/maps/Crystalmere/scripts.pory"
	setvar VAR_SUICUNE, 2
# 55 "data/maps/Crystalmere/scripts.pory"
	playmoncry SPECIES_SUICUNE, CRY_MODE_NORMAL
# 56 "data/maps/Crystalmere/scripts.pory"
	waitmoncry
# 58 "data/maps/Crystalmere/scripts.pory"
	playse SE_M_BUBBLE
# 59 "data/maps/Crystalmere/scripts.pory"
	compare VAR_FACING, DIR_NORTH
	goto_if_eq Crystalmere_EventScript_Suicune_8
# 61 "data/maps/Crystalmere/scripts.pory"
	compare VAR_FACING, DIR_SOUTH
	goto_if_eq Crystalmere_EventScript_Suicune_9
# 63 "data/maps/Crystalmere/scripts.pory"
	compare VAR_FACING, DIR_WEST
	goto_if_eq Crystalmere_EventScript_Suicune_10
# 66 "data/maps/Crystalmere/scripts.pory"
	applymovement VAR_LAST_TALKED, Crystalmere_Movement_RunRight
Crystalmere_EventScript_Suicune_7:
# 68 "data/maps/Crystalmere/scripts.pory"
	waitmovement 0
# 69 "data/maps/Crystalmere/scripts.pory"
	removeobject VAR_LAST_TALKED
# 70 "data/maps/Crystalmere/scripts.pory"
	msgbox Crystalmere_EventScript_Suicune_Text_0
# 71 "data/maps/Crystalmere/scripts.pory"
	closemessage
# 72 "data/maps/Crystalmere/scripts.pory"
	release
	end

Crystalmere_EventScript_Suicune_8:
# 60 "data/maps/Crystalmere/scripts.pory"
	applymovement VAR_LAST_TALKED, Crystalmere_Movement_RunUp
	goto Crystalmere_EventScript_Suicune_7

Crystalmere_EventScript_Suicune_9:
# 62 "data/maps/Crystalmere/scripts.pory"
	applymovement VAR_LAST_TALKED, Crystalmere_Movement_RunDown
	goto Crystalmere_EventScript_Suicune_7

Crystalmere_EventScript_Suicune_10:
# 64 "data/maps/Crystalmere/scripts.pory"
	applymovement VAR_LAST_TALKED, Crystalmere_Movement_RunLeft
	goto Crystalmere_EventScript_Suicune_7


# 84 "data/maps/Crystalmere/scripts.pory"
Crystalmere_Movement_RunUp:
# 85 "data/maps/Crystalmere/scripts.pory"
	walk_faster_up
# 85 "data/maps/Crystalmere/scripts.pory"
	walk_faster_up
# 85 "data/maps/Crystalmere/scripts.pory"
	walk_faster_up
# 85 "data/maps/Crystalmere/scripts.pory"
	walk_faster_up
# 85 "data/maps/Crystalmere/scripts.pory"
	walk_faster_up
# 85 "data/maps/Crystalmere/scripts.pory"
	walk_faster_up
# 85 "data/maps/Crystalmere/scripts.pory"
	walk_faster_up
	step_end

# 88 "data/maps/Crystalmere/scripts.pory"
Crystalmere_Movement_RunDown:
# 89 "data/maps/Crystalmere/scripts.pory"
	walk_faster_down
# 89 "data/maps/Crystalmere/scripts.pory"
	walk_faster_down
# 89 "data/maps/Crystalmere/scripts.pory"
	walk_faster_down
# 89 "data/maps/Crystalmere/scripts.pory"
	walk_faster_down
# 89 "data/maps/Crystalmere/scripts.pory"
	walk_faster_down
# 89 "data/maps/Crystalmere/scripts.pory"
	walk_faster_down
# 89 "data/maps/Crystalmere/scripts.pory"
	walk_faster_down
	step_end

# 92 "data/maps/Crystalmere/scripts.pory"
Crystalmere_Movement_RunLeft:
# 93 "data/maps/Crystalmere/scripts.pory"
	walk_faster_left
# 93 "data/maps/Crystalmere/scripts.pory"
	walk_faster_left
# 93 "data/maps/Crystalmere/scripts.pory"
	walk_faster_left
# 93 "data/maps/Crystalmere/scripts.pory"
	walk_faster_left
# 93 "data/maps/Crystalmere/scripts.pory"
	walk_faster_left
# 93 "data/maps/Crystalmere/scripts.pory"
	walk_faster_left
# 93 "data/maps/Crystalmere/scripts.pory"
	walk_faster_left
# 93 "data/maps/Crystalmere/scripts.pory"
	walk_faster_left
# 93 "data/maps/Crystalmere/scripts.pory"
	walk_faster_left
	step_end

# 96 "data/maps/Crystalmere/scripts.pory"
Crystalmere_Movement_RunRight:
# 97 "data/maps/Crystalmere/scripts.pory"
	walk_faster_right
# 97 "data/maps/Crystalmere/scripts.pory"
	walk_faster_right
# 97 "data/maps/Crystalmere/scripts.pory"
	walk_faster_right
# 97 "data/maps/Crystalmere/scripts.pory"
	walk_faster_right
# 97 "data/maps/Crystalmere/scripts.pory"
	walk_faster_right
# 97 "data/maps/Crystalmere/scripts.pory"
	walk_faster_right
# 97 "data/maps/Crystalmere/scripts.pory"
	walk_faster_right
# 97 "data/maps/Crystalmere/scripts.pory"
	walk_faster_right
# 97 "data/maps/Crystalmere/scripts.pory"
	walk_faster_right
	step_end

Crystalmere_EventScript_Suicune_Text_0:
# 70 "data/maps/Crystalmere/scripts.pory"
	.string "SUICUNE vanished into the mist!$"

Crystalmere_Text_SuicuneCry::
# 80 "data/maps/Crystalmere/scripts.pory"
	.string "Suuuiii…$"
