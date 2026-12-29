ThunderCavern_Entrance_MapScripts::
# 8 "data/maps/ThunderCavern_Entrance/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, ThunderCavern_Entrance_MapScripts_MAP_SCRIPT_ON_TRANSITION
	.byte 0

ThunderCavern_Entrance_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 9 "data/maps/ThunderCavern_Entrance/scripts.pory"
	setflag FLAG_TEMP_2
	return


ThunderCavern_Entrance_EventScript_Lightning::
# 14 "data/maps/ThunderCavern_Entrance/scripts.pory"
	setvar VAR_0x8004, 2
# 15 "data/maps/ThunderCavern_Entrance/scripts.pory"
	setvar VAR_0x8005, 3
# 16 "data/maps/ThunderCavern_Entrance/scripts.pory"
	setvar VAR_0x8006, 6
# 17 "data/maps/ThunderCavern_Entrance/scripts.pory"
	setvar VAR_0x8007, 2
# 18 "data/maps/ThunderCavern_Entrance/scripts.pory"
	special ShakeScreen
# 19 "data/maps/ThunderCavern_Entrance/scripts.pory"
	playse SE_THUNDER
# 20 "data/maps/ThunderCavern_Entrance/scripts.pory"
	special DoScriptedThunderFlash
	return


ThunderCavern_Entrance_EventScript_RaikouAppears::
# 25 "data/maps/ThunderCavern_Entrance/scripts.pory"
	lockall
# 26 "data/maps/ThunderCavern_Entrance/scripts.pory"
	setvar VAR_RAIKOU, 1
# 27 "data/maps/ThunderCavern_Entrance/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterUp
# 28 "data/maps/ThunderCavern_Entrance/scripts.pory"
	waitmovement 0
# 29 "data/maps/ThunderCavern_Entrance/scripts.pory"
	call ThunderCavern_Entrance_EventScript_Lightning
# 30 "data/maps/ThunderCavern_Entrance/scripts.pory"
	delay 4
# 31 "data/maps/ThunderCavern_Entrance/scripts.pory"
	clearflag FLAG_TEMP_2
# 32 "data/maps/ThunderCavern_Entrance/scripts.pory"
	addobject 1
# 33 "data/maps/ThunderCavern_Entrance/scripts.pory"
	waitse
# 34 "data/maps/ThunderCavern_Entrance/scripts.pory"
	delay 40
# 35 "data/maps/ThunderCavern_Entrance/scripts.pory"
	playmoncry SPECIES_RAIKOU, CRY_MODE_ENCOUNTER
# 36 "data/maps/ThunderCavern_Entrance/scripts.pory"
	applymovement 1, ThunderCavern_Entrance_Movement_RaikouHop
# 37 "data/maps/ThunderCavern_Entrance/scripts.pory"
	waitmovement 0
# 38 "data/maps/ThunderCavern_Entrance/scripts.pory"
	waitmoncry
# 39 "data/maps/ThunderCavern_Entrance/scripts.pory"
	delay 30
# 40 "data/maps/ThunderCavern_Entrance/scripts.pory"
	call ThunderCavern_Entrance_EventScript_Lightning
# 41 "data/maps/ThunderCavern_Entrance/scripts.pory"
	delay 3
# 42 "data/maps/ThunderCavern_Entrance/scripts.pory"
	removeobject 1
# 43 "data/maps/ThunderCavern_Entrance/scripts.pory"
	waitse
# 44 "data/maps/ThunderCavern_Entrance/scripts.pory"
	delay 20
# 45 "data/maps/ThunderCavern_Entrance/scripts.pory"
	msgbox ThunderCavern_Entrance_EventScript_RaikouAppears_Text_0
# 46 "data/maps/ThunderCavern_Entrance/scripts.pory"
	closemessage
# 47 "data/maps/ThunderCavern_Entrance/scripts.pory"
	releaseall
	end


# 51 "data/maps/ThunderCavern_Entrance/scripts.pory"
ThunderCavern_Entrance_Movement_RaikouHop:
# 52 "data/maps/ThunderCavern_Entrance/scripts.pory"
	jump_in_place_down
	step_end

ThunderCavern_Entrance_EventScript_RaikouAppears_Text_0:
# 45 "data/maps/ThunderCavern_Entrance/scripts.pory"
	.string "It disappeared further into the\n"
	.string "cave!$"
