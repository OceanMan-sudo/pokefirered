ThunderCavern_Entrance_MapScripts::
# 8 "data/maps/ThunderCavern_Entrance/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, ThunderCavern_Entrance_MapScripts_MAP_SCRIPT_ON_TRANSITION
	.byte 0

ThunderCavern_Entrance_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 9 "data/maps/ThunderCavern_Entrance/scripts.pory"
	setflag FLAG_VISITED_SEASIDE_CAVERN
# 10 "data/maps/ThunderCavern_Entrance/scripts.pory"
	setflag FLAG_TEMP_2
	return


ThunderCavern_Entrance_EventScript_Lightning::
# 15 "data/maps/ThunderCavern_Entrance/scripts.pory"
	setvar VAR_0x8004, 2
# 16 "data/maps/ThunderCavern_Entrance/scripts.pory"
	setvar VAR_0x8005, 3
# 17 "data/maps/ThunderCavern_Entrance/scripts.pory"
	setvar VAR_0x8006, 6
# 18 "data/maps/ThunderCavern_Entrance/scripts.pory"
	setvar VAR_0x8007, 2
# 19 "data/maps/ThunderCavern_Entrance/scripts.pory"
	special ShakeScreen
# 20 "data/maps/ThunderCavern_Entrance/scripts.pory"
	playse SE_THUNDER
# 21 "data/maps/ThunderCavern_Entrance/scripts.pory"
	special DoScriptedThunderFlash
	return


ThunderCavern_Entrance_EventScript_RaikouAppears::
# 26 "data/maps/ThunderCavern_Entrance/scripts.pory"
	lockall
# 27 "data/maps/ThunderCavern_Entrance/scripts.pory"
	setvar VAR_RAIKOU, 1
# 28 "data/maps/ThunderCavern_Entrance/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterUp
# 29 "data/maps/ThunderCavern_Entrance/scripts.pory"
	waitmovement 0
# 30 "data/maps/ThunderCavern_Entrance/scripts.pory"
	call ThunderCavern_Entrance_EventScript_Lightning
# 31 "data/maps/ThunderCavern_Entrance/scripts.pory"
	delay 4
# 32 "data/maps/ThunderCavern_Entrance/scripts.pory"
	clearflag FLAG_TEMP_2
# 33 "data/maps/ThunderCavern_Entrance/scripts.pory"
	addobject 1
# 34 "data/maps/ThunderCavern_Entrance/scripts.pory"
	waitse
# 35 "data/maps/ThunderCavern_Entrance/scripts.pory"
	delay 40
# 36 "data/maps/ThunderCavern_Entrance/scripts.pory"
	playmoncry SPECIES_RAIKOU, CRY_MODE_ENCOUNTER
# 37 "data/maps/ThunderCavern_Entrance/scripts.pory"
	applymovement 1, ThunderCavern_Entrance_Movement_RaikouHop
# 38 "data/maps/ThunderCavern_Entrance/scripts.pory"
	waitmovement 0
# 39 "data/maps/ThunderCavern_Entrance/scripts.pory"
	waitmoncry
# 40 "data/maps/ThunderCavern_Entrance/scripts.pory"
	delay 30
# 42 "data/maps/ThunderCavern_Entrance/scripts.pory"
	call ThunderCavern_Entrance_EventScript_Lightning
# 43 "data/maps/ThunderCavern_Entrance/scripts.pory"
	delay 54
# 44 "data/maps/ThunderCavern_Entrance/scripts.pory"
	call ThunderCavern_Entrance_EventScript_Lightning
# 45 "data/maps/ThunderCavern_Entrance/scripts.pory"
	delay 38
# 46 "data/maps/ThunderCavern_Entrance/scripts.pory"
	call ThunderCavern_Entrance_EventScript_Lightning
# 47 "data/maps/ThunderCavern_Entrance/scripts.pory"
	delay 24
# 48 "data/maps/ThunderCavern_Entrance/scripts.pory"
	call ThunderCavern_Entrance_EventScript_Lightning
# 49 "data/maps/ThunderCavern_Entrance/scripts.pory"
	delay 3
# 50 "data/maps/ThunderCavern_Entrance/scripts.pory"
	removeobject 1
# 51 "data/maps/ThunderCavern_Entrance/scripts.pory"
	waitse
# 52 "data/maps/ThunderCavern_Entrance/scripts.pory"
	delay 20
# 53 "data/maps/ThunderCavern_Entrance/scripts.pory"
	msgbox ThunderCavern_Entrance_EventScript_RaikouAppears_Text_0
# 54 "data/maps/ThunderCavern_Entrance/scripts.pory"
	closemessage
# 55 "data/maps/ThunderCavern_Entrance/scripts.pory"
	releaseall
	end


# 59 "data/maps/ThunderCavern_Entrance/scripts.pory"
ThunderCavern_Entrance_Movement_RaikouHop:
# 60 "data/maps/ThunderCavern_Entrance/scripts.pory"
	jump_in_place_down
	step_end

ThunderCavern_Entrance_EventScript_RaikouAppears_Text_0:
# 53 "data/maps/ThunderCavern_Entrance/scripts.pory"
	.string "It disappeared further into the\n"
	.string "cave!$"
