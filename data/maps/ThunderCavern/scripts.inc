ThunderCavern_MapScripts::
# 5 "data/maps/ThunderCavern/scripts.pory"
	map_script MAP_SCRIPT_ON_RESUME, ThunderCavern_MapScripts_MAP_SCRIPT_ON_RESUME
# 10 "data/maps/ThunderCavern/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, ThunderCavern_MapScripts_MAP_SCRIPT_ON_TRANSITION
	.byte 0

ThunderCavern_MapScripts_MAP_SCRIPT_ON_RESUME:
# 6 "data/maps/ThunderCavern/scripts.pory"
	goto_if_set FLAG_SYS_SPECIAL_WILD_BATTLE, ThunderCavern_MapScripts_MAP_SCRIPT_ON_RESUME_1
	return

ThunderCavern_MapScripts_MAP_SCRIPT_ON_RESUME_1:
# 7 "data/maps/ThunderCavern/scripts.pory"
	call PowerPlant_EventScript_TryRemoveStaticMon
	return

ThunderCavern_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 11 "data/maps/ThunderCavern/scripts.pory"
	compare VAR_RAIKOU, 1
	goto_if_le ThunderCavern_MapScripts_MAP_SCRIPT_ON_TRANSITION_1
# 14 "data/maps/ThunderCavern/scripts.pory"
	setflag FLAG_TEMP_2
	return

ThunderCavern_MapScripts_MAP_SCRIPT_ON_TRANSITION_1:
# 12 "data/maps/ThunderCavern/scripts.pory"
	clearflag FLAG_TEMP_2
	return


ThunderCavern_EventScript_Raikou::
# 20 "data/maps/ThunderCavern/scripts.pory"
	goto_if_questlog EventScript_ReleaseEnd
# 21 "data/maps/ThunderCavern/scripts.pory"
	special QuestLog_CutRecording
# 22 "data/maps/ThunderCavern/scripts.pory"
	lock
# 23 "data/maps/ThunderCavern/scripts.pory"
	faceplayer
# 24 "data/maps/ThunderCavern/scripts.pory"
	setwildbattle SPECIES_RAIKOU, 50, ITEM_LUM_BERRY
# 25 "data/maps/ThunderCavern/scripts.pory"
	setvar VAR_0x8004, MOVE_CALM_MIND
# 26 "data/maps/ThunderCavern/scripts.pory"
	setvar VAR_0x8005, MOVE_THUNDERBOLT
# 27 "data/maps/ThunderCavern/scripts.pory"
	setvar VAR_0x8006, MOVE_EXTREME_SPEED
# 28 "data/maps/ThunderCavern/scripts.pory"
	setvar VAR_0x8007, MOVE_SHADOW_BALL
# 29 "data/maps/ThunderCavern/scripts.pory"
	special SetWildMonMovesFromVars
# 30 "data/maps/ThunderCavern/scripts.pory"
	waitse
# 31 "data/maps/ThunderCavern/scripts.pory"
	playmoncry SPECIES_RAIKOU, CRY_MODE_ENCOUNTER
# 32 "data/maps/ThunderCavern/scripts.pory"
	message ThunderCavern_Text_RaikouCry
# 33 "data/maps/ThunderCavern/scripts.pory"
	waitmessage
# 34 "data/maps/ThunderCavern/scripts.pory"
	waitmoncry
# 35 "data/maps/ThunderCavern/scripts.pory"
	delay 10
# 36 "data/maps/ThunderCavern/scripts.pory"
	playbgm MUS_ENCOUNTER_GYM_LEADER, 0
# 37 "data/maps/ThunderCavern/scripts.pory"
	waitbuttonpress
# 38 "data/maps/ThunderCavern/scripts.pory"
	clearflag FLAG_BOSS_EXHAUSTED
# 39 "data/maps/ThunderCavern/scripts.pory"
	setflag FLAG_BOSS_BATTLE
# 40 "data/maps/ThunderCavern/scripts.pory"
	setflag FLAG_SYS_SPECIAL_WILD_BATTLE
# 41 "data/maps/ThunderCavern/scripts.pory"
	special StartLegendaryBattle
# 42 "data/maps/ThunderCavern/scripts.pory"
	waitstate
# 43 "data/maps/ThunderCavern/scripts.pory"
	clearflag FLAG_SYS_SPECIAL_WILD_BATTLE
# 44 "data/maps/ThunderCavern/scripts.pory"
	clearflag FLAG_BOSS_BATTLE
# 45 "data/maps/ThunderCavern/scripts.pory"
	specialvar VAR_RESULT, GetBattleOutcome
# 46 "data/maps/ThunderCavern/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_CAUGHT
	goto_if_eq ThunderCavern_EventScript_Raikou_2
# 52 "data/maps/ThunderCavern/scripts.pory"
	goto_if_set FLAG_BOSS_EXHAUSTED, ThunderCavern_EventScript_Raikou_5
ThunderCavern_EventScript_Raikou_4:
# 62 "data/maps/ThunderCavern/scripts.pory"
	release
	end

ThunderCavern_EventScript_Raikou_2:
# 47 "data/maps/ThunderCavern/scripts.pory"
	clearflag FLAG_BOSS_EXHAUSTED
# 48 "data/maps/ThunderCavern/scripts.pory"
	setvar VAR_RAIKOU, 3
# 49 "data/maps/ThunderCavern/scripts.pory"
	release
	end

ThunderCavern_EventScript_Raikou_5:
# 53 "data/maps/ThunderCavern/scripts.pory"
	clearflag FLAG_BOSS_EXHAUSTED
# 54 "data/maps/ThunderCavern/scripts.pory"
	setvar VAR_RAIKOU, 2
# 55 "data/maps/ThunderCavern/scripts.pory"
	playmoncry SPECIES_RAIKOU, CRY_MODE_NORMAL
# 56 "data/maps/ThunderCavern/scripts.pory"
	waitmoncry
# 57 "data/maps/ThunderCavern/scripts.pory"
	msgbox ThunderCavern_EventScript_Raikou_Text_0
# 58 "data/maps/ThunderCavern/scripts.pory"
	closemessage
# 59 "data/maps/ThunderCavern/scripts.pory"
	goto EventScript_RemoveStaticMon
	goto ThunderCavern_EventScript_Raikou_4


ThunderCavern_EventScript_Raikou_Text_0:
# 57 "data/maps/ThunderCavern/scripts.pory"
	.string "RAIKOU vanished in a flash of\n"
	.string "lightning!$"

ThunderCavern_Text_RaikouCry::
# 66 "data/maps/ThunderCavern/scripts.pory"
	.string "Grrrroooar!$"
