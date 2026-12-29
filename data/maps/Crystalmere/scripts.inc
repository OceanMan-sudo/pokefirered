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
	setescapewarp MAP_VIRIDIAN_CITY, 52, 14
# 11 "data/maps/Crystalmere/scripts.pory"
	setflag FLAG_VISITED_CRYSTALMERE
# 12 "data/maps/Crystalmere/scripts.pory"
	compare VAR_SUICUNE, 1
	goto_if_le Crystalmere_MapScripts_MAP_SCRIPT_ON_TRANSITION_1
# 15 "data/maps/Crystalmere/scripts.pory"
	setflag FLAG_TEMP_2
	return

Crystalmere_MapScripts_MAP_SCRIPT_ON_TRANSITION_1:
# 13 "data/maps/Crystalmere/scripts.pory"
	clearflag FLAG_TEMP_2
	return


Crystalmere_EventScript_Suicune::
# 21 "data/maps/Crystalmere/scripts.pory"
	goto_if_questlog EventScript_ReleaseEnd
# 22 "data/maps/Crystalmere/scripts.pory"
	special QuestLog_CutRecording
# 23 "data/maps/Crystalmere/scripts.pory"
	lock
# 24 "data/maps/Crystalmere/scripts.pory"
	faceplayer
# 25 "data/maps/Crystalmere/scripts.pory"
	setwildbattle SPECIES_SUICUNE, 55, ITEM_LUM_BERRY
# 26 "data/maps/Crystalmere/scripts.pory"
	setvar VAR_0x8004, MOVE_CALM_MIND
# 27 "data/maps/Crystalmere/scripts.pory"
	setvar VAR_0x8005, MOVE_SURF
# 28 "data/maps/Crystalmere/scripts.pory"
	setvar VAR_0x8006, MOVE_EXTREME_SPEED
# 29 "data/maps/Crystalmere/scripts.pory"
	setvar VAR_0x8007, MOVE_ICE_BEAM
# 30 "data/maps/Crystalmere/scripts.pory"
	special SetWildMonMovesFromVars
# 31 "data/maps/Crystalmere/scripts.pory"
	waitse
# 32 "data/maps/Crystalmere/scripts.pory"
	playmoncry SPECIES_SUICUNE, CRY_MODE_ENCOUNTER
# 33 "data/maps/Crystalmere/scripts.pory"
	message Crystalmere_Text_SuicuneCry
# 34 "data/maps/Crystalmere/scripts.pory"
	waitmessage
# 35 "data/maps/Crystalmere/scripts.pory"
	waitmoncry
# 36 "data/maps/Crystalmere/scripts.pory"
	delay 10
# 37 "data/maps/Crystalmere/scripts.pory"
	playbgm MUS_ENCOUNTER_GYM_LEADER, 0
# 38 "data/maps/Crystalmere/scripts.pory"
	waitbuttonpress
# 39 "data/maps/Crystalmere/scripts.pory"
	clearflag FLAG_BOSS_EXHAUSTED
# 40 "data/maps/Crystalmere/scripts.pory"
	setflag FLAG_BOSS_BATTLE
# 41 "data/maps/Crystalmere/scripts.pory"
	setflag FLAG_SYS_SPECIAL_WILD_BATTLE
# 42 "data/maps/Crystalmere/scripts.pory"
	special StartLegendaryBattle
# 43 "data/maps/Crystalmere/scripts.pory"
	waitstate
# 44 "data/maps/Crystalmere/scripts.pory"
	clearflag FLAG_SYS_SPECIAL_WILD_BATTLE
# 45 "data/maps/Crystalmere/scripts.pory"
	clearflag FLAG_BOSS_BATTLE
# 46 "data/maps/Crystalmere/scripts.pory"
	specialvar VAR_RESULT, GetBattleOutcome
# 47 "data/maps/Crystalmere/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_CAUGHT
	goto_if_eq Crystalmere_EventScript_Suicune_2
# 55 "data/maps/Crystalmere/scripts.pory"
	goto_if_set FLAG_BOSS_EXHAUSTED, Crystalmere_EventScript_Suicune_5
Crystalmere_EventScript_Suicune_4:
# 59 "data/maps/Crystalmere/scripts.pory"
	playmoncry SPECIES_SUICUNE, CRY_MODE_NORMAL
# 60 "data/maps/Crystalmere/scripts.pory"
	waitmoncry
# 62 "data/maps/Crystalmere/scripts.pory"
	playse SE_M_WATERFALL
# 63 "data/maps/Crystalmere/scripts.pory"
	compare VAR_FACING, DIR_NORTH
	goto_if_eq Crystalmere_EventScript_Suicune_8
# 65 "data/maps/Crystalmere/scripts.pory"
	compare VAR_FACING, DIR_SOUTH
	goto_if_eq Crystalmere_EventScript_Suicune_9
# 67 "data/maps/Crystalmere/scripts.pory"
	compare VAR_FACING, DIR_WEST
	goto_if_eq Crystalmere_EventScript_Suicune_10
# 70 "data/maps/Crystalmere/scripts.pory"
	applymovement VAR_LAST_TALKED, Crystalmere_Movement_RunRight
Crystalmere_EventScript_Suicune_7:
# 72 "data/maps/Crystalmere/scripts.pory"
	waitmovement 0
# 73 "data/maps/Crystalmere/scripts.pory"
	removeobject VAR_LAST_TALKED
# 74 "data/maps/Crystalmere/scripts.pory"
	msgbox Crystalmere_EventScript_Suicune_Text_0
# 75 "data/maps/Crystalmere/scripts.pory"
	closemessage
# 76 "data/maps/Crystalmere/scripts.pory"
	release
	end

Crystalmere_EventScript_Suicune_2:
# 48 "data/maps/Crystalmere/scripts.pory"
	clearflag FLAG_BOSS_EXHAUSTED
# 49 "data/maps/Crystalmere/scripts.pory"
	setvar VAR_SUICUNE, 3
# 50 "data/maps/Crystalmere/scripts.pory"
	release
	end

Crystalmere_EventScript_Suicune_5:
# 56 "data/maps/Crystalmere/scripts.pory"
	clearflag FLAG_BOSS_EXHAUSTED
# 57 "data/maps/Crystalmere/scripts.pory"
	setvar VAR_SUICUNE, 2
	goto Crystalmere_EventScript_Suicune_4

Crystalmere_EventScript_Suicune_8:
# 64 "data/maps/Crystalmere/scripts.pory"
	applymovement VAR_LAST_TALKED, Crystalmere_Movement_RunUp
	goto Crystalmere_EventScript_Suicune_7

Crystalmere_EventScript_Suicune_9:
# 66 "data/maps/Crystalmere/scripts.pory"
	applymovement VAR_LAST_TALKED, Crystalmere_Movement_RunDown
	goto Crystalmere_EventScript_Suicune_7

Crystalmere_EventScript_Suicune_10:
# 68 "data/maps/Crystalmere/scripts.pory"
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
# 74 "data/maps/Crystalmere/scripts.pory"
	.string "SUICUNE vanished into the mist!$"

Crystalmere_Text_SuicuneCry::
# 80 "data/maps/Crystalmere/scripts.pory"
	.string "Suuuiii…$"
