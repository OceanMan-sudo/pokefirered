CinnabarVolcano_Crater_MapScripts::
# 4 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	map_script MAP_SCRIPT_ON_RESUME, CinnabarVolcano_Crater_MapScripts_MAP_SCRIPT_ON_RESUME
# 9 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, CinnabarVolcano_Crater_MapScripts_MAP_SCRIPT_ON_TRANSITION
	.byte 0

CinnabarVolcano_Crater_MapScripts_MAP_SCRIPT_ON_RESUME:
# 5 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	goto_if_set FLAG_SYS_SPECIAL_WILD_BATTLE, CinnabarVolcano_Crater_MapScripts_MAP_SCRIPT_ON_RESUME_1
	return

CinnabarVolcano_Crater_MapScripts_MAP_SCRIPT_ON_RESUME_1:
# 6 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	call PowerPlant_EventScript_TryRemoveStaticMon
	return

CinnabarVolcano_Crater_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 10 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	compare VAR_ENTEI, 1
	goto_if_le CinnabarVolcano_Crater_MapScripts_MAP_SCRIPT_ON_TRANSITION_1
# 13 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	setflag FLAG_TEMP_2
	return

CinnabarVolcano_Crater_MapScripts_MAP_SCRIPT_ON_TRANSITION_1:
# 11 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	clearflag FLAG_TEMP_2
	return


CinnabarVolcano_Crater_EventScript_Entei::
# 19 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	goto_if_questlog EventScript_ReleaseEnd
# 20 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	special QuestLog_CutRecording
# 21 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	lock
# 22 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	faceplayer
# 23 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	setwildbattle SPECIES_ENTEI, 55, ITEM_LUM_BERRY
# 24 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	setvar VAR_0x8004, MOVE_CALM_MIND
# 25 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	setvar VAR_0x8005, MOVE_FLAMETHROWER
# 26 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	setvar VAR_0x8006, MOVE_EXTREME_SPEED
# 27 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	setvar VAR_0x8007, MOVE_CRUNCH
# 28 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	special SetWildMonMovesFromVars
# 29 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitse
# 30 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	playmoncry SPECIES_ENTEI, CRY_MODE_ENCOUNTER
# 31 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	message CinnabarVolcano_Crater_Text_EnteiCry
# 32 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmessage
# 33 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmoncry
# 34 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	delay 10
# 35 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	playbgm MUS_ENCOUNTER_GYM_LEADER, 0
# 36 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitbuttonpress
# 37 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	clearflag FLAG_BOSS_EXHAUSTED
# 38 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	setflag FLAG_BOSS_BATTLE
# 39 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	setflag FLAG_SYS_SPECIAL_WILD_BATTLE
# 40 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	special StartLegendaryBattle
# 41 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitstate
# 42 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	clearflag FLAG_SYS_SPECIAL_WILD_BATTLE
# 43 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	clearflag FLAG_BOSS_BATTLE
# 44 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	specialvar VAR_RESULT, GetBattleOutcome
# 45 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_CAUGHT
	goto_if_eq CinnabarVolcano_Crater_EventScript_Entei_2
# 51 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	goto_if_set FLAG_BOSS_EXHAUSTED, CinnabarVolcano_Crater_EventScript_Entei_5
# 68 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	release
	end

CinnabarVolcano_Crater_EventScript_Entei_2:
# 46 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	clearflag FLAG_BOSS_EXHAUSTED
# 47 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	setvar VAR_ENTEI, 3
# 48 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	release
	end

CinnabarVolcano_Crater_EventScript_Entei_5:
# 52 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	clearflag FLAG_BOSS_EXHAUSTED
# 53 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	setvar VAR_ENTEI, 2
# 54 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	playmoncry SPECIES_ENTEI, CRY_MODE_NORMAL
# 55 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitmoncry
# 56 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	copyvar VAR_0x8004, VAR_LAST_TALKED
# 57 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	playse SE_M_FLAME_WHEEL2
# 58 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	special DoFireBurst
# 59 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	delay 6
# 60 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	removeobject VAR_LAST_TALKED
# 61 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	waitstate
# 62 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	msgbox CinnabarVolcano_Crater_EventScript_Entei_Text_0
# 63 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	closemessage
# 64 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	release
	end


CinnabarVolcano_Crater_EventScript_Entei_Text_0:
# 62 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "ENTEI vanished in a burst of flame!$"

CinnabarVolcano_Crater_Text_EnteiCry::
# 72 "data/maps/CinnabarVolcano_Crater/scripts.pory"
	.string "Gwoooooar!$"
