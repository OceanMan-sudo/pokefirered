PowerPlant_Roof_MapScripts::
# 9 "data/maps/PowerPlant_Roof/scripts.pory"
	map_script MAP_SCRIPT_ON_RESUME, PowerPlant_Roof_MapScripts_MAP_SCRIPT_ON_RESUME
# 14 "data/maps/PowerPlant_Roof/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, PowerPlant_Roof_MapScripts_MAP_SCRIPT_ON_TRANSITION
	.byte 0

PowerPlant_Roof_MapScripts_MAP_SCRIPT_ON_RESUME:
# 10 "data/maps/PowerPlant_Roof/scripts.pory"
	goto_if_set FLAG_SYS_SPECIAL_WILD_BATTLE, PowerPlant_Roof_MapScripts_MAP_SCRIPT_ON_RESUME_1
	return

PowerPlant_Roof_MapScripts_MAP_SCRIPT_ON_RESUME_1:
# 11 "data/maps/PowerPlant_Roof/scripts.pory"
	call PowerPlant_EventScript_TryRemoveStaticMon
	return

PowerPlant_Roof_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 15 "data/maps/PowerPlant_Roof/scripts.pory"
	goto_if_unset FLAG_FOUGHT_ZAPDOS, PowerPlant_Roof_MapScripts_MAP_SCRIPT_ON_TRANSITION_1
	return

PowerPlant_Roof_MapScripts_MAP_SCRIPT_ON_TRANSITION_1:
# 16 "data/maps/PowerPlant_Roof/scripts.pory"
	clearflag FLAG_HIDE_ZAPDOS
	return


PowerPlant_Roof_EventScript_Thunderclap::
# 22 "data/maps/PowerPlant_Roof/scripts.pory"
	setvar VAR_0x8004, 2
# 23 "data/maps/PowerPlant_Roof/scripts.pory"
	setvar VAR_0x8005, 3
# 24 "data/maps/PowerPlant_Roof/scripts.pory"
	setvar VAR_0x8006, 6
# 25 "data/maps/PowerPlant_Roof/scripts.pory"
	setvar VAR_0x8007, 2
# 26 "data/maps/PowerPlant_Roof/scripts.pory"
	special ShakeScreen
# 27 "data/maps/PowerPlant_Roof/scripts.pory"
	playse SE_THUNDER
# 28 "data/maps/PowerPlant_Roof/scripts.pory"
	special DoScriptedThunderFlash
# 29 "data/maps/PowerPlant_Roof/scripts.pory"
	waitse
# 30 "data/maps/PowerPlant_Roof/scripts.pory"
	delay 20
	return


PowerPlant_Roof_EventScript_Thunder1::
# 35 "data/maps/PowerPlant_Roof/scripts.pory"
	lockall
# 36 "data/maps/PowerPlant_Roof/scripts.pory"
	call PowerPlant_Roof_EventScript_Thunderclap
# 37 "data/maps/PowerPlant_Roof/scripts.pory"
	msgbox PowerPlant_Roof_EventScript_Thunder1_Text_0
# 38 "data/maps/PowerPlant_Roof/scripts.pory"
	closemessage
# 39 "data/maps/PowerPlant_Roof/scripts.pory"
	setvar VAR_POWER_PLANT_THUNDER, 1
# 40 "data/maps/PowerPlant_Roof/scripts.pory"
	releaseall
	end


PowerPlant_Roof_EventScript_Thunder2::
# 45 "data/maps/PowerPlant_Roof/scripts.pory"
	lockall
# 46 "data/maps/PowerPlant_Roof/scripts.pory"
	call PowerPlant_Roof_EventScript_Thunderclap
# 47 "data/maps/PowerPlant_Roof/scripts.pory"
	msgbox PowerPlant_Roof_EventScript_Thunder2_Text_0
# 48 "data/maps/PowerPlant_Roof/scripts.pory"
	closemessage
# 49 "data/maps/PowerPlant_Roof/scripts.pory"
	setvar VAR_POWER_PLANT_THUNDER, 2
# 50 "data/maps/PowerPlant_Roof/scripts.pory"
	releaseall
	end


PowerPlant_Roof_EventScript_Thunder3::
# 55 "data/maps/PowerPlant_Roof/scripts.pory"
	lockall
# 56 "data/maps/PowerPlant_Roof/scripts.pory"
	call PowerPlant_Roof_EventScript_Thunderclap
# 57 "data/maps/PowerPlant_Roof/scripts.pory"
	delay 20
# 58 "data/maps/PowerPlant_Roof/scripts.pory"
	call PowerPlant_Roof_EventScript_Thunderclap
# 59 "data/maps/PowerPlant_Roof/scripts.pory"
	msgbox PowerPlant_Roof_EventScript_Thunder3_Text_0
# 60 "data/maps/PowerPlant_Roof/scripts.pory"
	closemessage
# 61 "data/maps/PowerPlant_Roof/scripts.pory"
	playmoncry SPECIES_ZAPDOS, CRY_MODE_ENCOUNTER
# 62 "data/maps/PowerPlant_Roof/scripts.pory"
	waitmoncry
# 63 "data/maps/PowerPlant_Roof/scripts.pory"
	msgbox PowerPlant_Roof_EventScript_Thunder3_Text_1
# 64 "data/maps/PowerPlant_Roof/scripts.pory"
	closemessage
# 65 "data/maps/PowerPlant_Roof/scripts.pory"
	setvar VAR_POWER_PLANT_THUNDER, 3
# 66 "data/maps/PowerPlant_Roof/scripts.pory"
	releaseall
	end


PowerPlant_Roof_EventScript_Elevator::
# 71 "data/maps/PowerPlant_Roof/scripts.pory"
	lockall
# 72 "data/maps/PowerPlant_Roof/scripts.pory"
	opendoor 29, 5
# 73 "data/maps/PowerPlant_Roof/scripts.pory"
	waitdooranim
# 74 "data/maps/PowerPlant_Roof/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PowerPlant_ElevatorRoom_Movement_StepIn
# 75 "data/maps/PowerPlant_Roof/scripts.pory"
	waitmovement 0
# 76 "data/maps/PowerPlant_Roof/scripts.pory"
	closedoor 29, 5
# 77 "data/maps/PowerPlant_Roof/scripts.pory"
	waitdooranim
# 78 "data/maps/PowerPlant_Roof/scripts.pory"
	msgbox PowerPlant_Roof_EventScript_Elevator_Text_0, MSGBOX_YESNO
# 79 "data/maps/PowerPlant_Roof/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq PowerPlant_Roof_EventScript_Elevator_2
# 90 "data/maps/PowerPlant_Roof/scripts.pory"
	closemessage
# 91 "data/maps/PowerPlant_Roof/scripts.pory"
	call PowerPlant_ElevatorRoom_EventScript_Ride
# 92 "data/maps/PowerPlant_Roof/scripts.pory"
	warp MAP_POWER_PLANT_ELEVATOR_ROOM, 1
# 93 "data/maps/PowerPlant_Roof/scripts.pory"
	waitstate
# 94 "data/maps/PowerPlant_Roof/scripts.pory"
	releaseall
	end

PowerPlant_Roof_EventScript_Elevator_2:
# 80 "data/maps/PowerPlant_Roof/scripts.pory"
	closemessage
# 81 "data/maps/PowerPlant_Roof/scripts.pory"
	opendoor 29, 5
# 82 "data/maps/PowerPlant_Roof/scripts.pory"
	waitdooranim
# 83 "data/maps/PowerPlant_Roof/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PowerPlant_ElevatorRoom_Movement_StepOut
# 84 "data/maps/PowerPlant_Roof/scripts.pory"
	waitmovement 0
# 85 "data/maps/PowerPlant_Roof/scripts.pory"
	closedoor 29, 5
# 86 "data/maps/PowerPlant_Roof/scripts.pory"
	waitdooranim
# 87 "data/maps/PowerPlant_Roof/scripts.pory"
	releaseall
	end


PowerPlant_Roof_EventScript_Zapdos::
# 99 "data/maps/PowerPlant_Roof/scripts.pory"
	goto_if_questlog EventScript_ReleaseEnd
# 100 "data/maps/PowerPlant_Roof/scripts.pory"
	special QuestLog_CutRecording
# 101 "data/maps/PowerPlant_Roof/scripts.pory"
	lock
# 102 "data/maps/PowerPlant_Roof/scripts.pory"
	faceplayer
# 103 "data/maps/PowerPlant_Roof/scripts.pory"
	setwildbattle SPECIES_ZAPDOS, 50
# 104 "data/maps/PowerPlant_Roof/scripts.pory"
	waitse
# 105 "data/maps/PowerPlant_Roof/scripts.pory"
	playmoncry SPECIES_ZAPDOS, CRY_MODE_ENCOUNTER
# 106 "data/maps/PowerPlant_Roof/scripts.pory"
	message Text_Gyaoo
# 107 "data/maps/PowerPlant_Roof/scripts.pory"
	waitmessage
# 108 "data/maps/PowerPlant_Roof/scripts.pory"
	waitmoncry
# 109 "data/maps/PowerPlant_Roof/scripts.pory"
	delay 10
# 110 "data/maps/PowerPlant_Roof/scripts.pory"
	playbgm MUS_ENCOUNTER_GYM_LEADER, 0
# 111 "data/maps/PowerPlant_Roof/scripts.pory"
	waitbuttonpress
# 112 "data/maps/PowerPlant_Roof/scripts.pory"
	setflag FLAG_SYS_SPECIAL_WILD_BATTLE
# 113 "data/maps/PowerPlant_Roof/scripts.pory"
	special StartLegendaryBattle
# 114 "data/maps/PowerPlant_Roof/scripts.pory"
	waitstate
# 115 "data/maps/PowerPlant_Roof/scripts.pory"
	clearflag FLAG_SYS_SPECIAL_WILD_BATTLE
# 116 "data/maps/PowerPlant_Roof/scripts.pory"
	specialvar VAR_RESULT, GetBattleOutcome
# 117 "data/maps/PowerPlant_Roof/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_WON
	goto_if_eq PowerPlant_Roof_EventScript_Zapdos_2
PowerPlant_Roof_EventScript_Zapdos_1:
# 121 "data/maps/PowerPlant_Roof/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_RAN
	goto_if_eq PowerPlant_Roof_EventScript_Zapdos_5
# 121 "data/maps/PowerPlant_Roof/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_PLAYER_TELEPORTED
	goto_if_eq PowerPlant_Roof_EventScript_Zapdos_5
PowerPlant_Roof_EventScript_Zapdos_4:
# 125 "data/maps/PowerPlant_Roof/scripts.pory"
	setflag FLAG_FOUGHT_ZAPDOS
# 126 "data/maps/PowerPlant_Roof/scripts.pory"
	release
	end

PowerPlant_Roof_EventScript_Zapdos_2:
# 118 "data/maps/PowerPlant_Roof/scripts.pory"
	setflag FLAG_FOUGHT_ZAPDOS
# 119 "data/maps/PowerPlant_Roof/scripts.pory"
	goto EventScript_RemoveStaticMon
	goto PowerPlant_Roof_EventScript_Zapdos_1

PowerPlant_Roof_EventScript_Zapdos_5:
# 122 "data/maps/PowerPlant_Roof/scripts.pory"
	setvar VAR_0x8004, SPECIES_ZAPDOS
# 123 "data/maps/PowerPlant_Roof/scripts.pory"
	goto EventScript_MonFlewAway
	goto PowerPlant_Roof_EventScript_Zapdos_4


PowerPlant_Roof_EventScript_Thunder1_Text_0:
# 37 "data/maps/PowerPlant_Roof/scripts.pory"
	.string "KRA-KOOM!\p"
	.string "Lightning struck the roof!$"

PowerPlant_Roof_EventScript_Thunder2_Text_0:
# 47 "data/maps/PowerPlant_Roof/scripts.pory"
	.string "CRACK!\p"
	.string "The air is crackling with\n"
	.string "electricity... The bolts are getting\l"
	.string "closer!$"

PowerPlant_Roof_EventScript_Thunder3_Text_0:
# 59 "data/maps/PowerPlant_Roof/scripts.pory"
	.string "BOOOOM!$"

PowerPlant_Roof_EventScript_Thunder3_Text_1:
# 63 "data/maps/PowerPlant_Roof/scripts.pory"
	.string "Something up ahead let out a\n"
	.string "piercing cry!$"

PowerPlant_Roof_EventScript_Elevator_Text_0:
# 78 "data/maps/PowerPlant_Roof/scripts.pory"
	.string "It's an elevator.\p"
	.string "Go back down?$"
