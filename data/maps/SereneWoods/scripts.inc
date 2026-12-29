SereneWoods_MapScripts::
# 8 "data/maps/SereneWoods/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, SereneWoods_MapScripts_MAP_SCRIPT_ON_TRANSITION
	.byte 0

SereneWoods_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 9 "data/maps/SereneWoods/scripts.pory"
	setescapewarp MAP_VIRIDIAN_CITY, 52, 14
# 10 "data/maps/SereneWoods/scripts.pory"
	setflag FLAG_TEMP_2
	return


SereneWoods_EventScript_SuicuneAppears::
# 15 "data/maps/SereneWoods/scripts.pory"
	lockall
# 16 "data/maps/SereneWoods/scripts.pory"
	setvar VAR_SUICUNE, 1
# 17 "data/maps/SereneWoods/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterRight
# 18 "data/maps/SereneWoods/scripts.pory"
	waitmovement 0
# 19 "data/maps/SereneWoods/scripts.pory"
	delay 30
# 20 "data/maps/SereneWoods/scripts.pory"
	clearflag FLAG_TEMP_2
# 21 "data/maps/SereneWoods/scripts.pory"
	addobject 1
# 22 "data/maps/SereneWoods/scripts.pory"
	special SpawnCameraObject
# 23 "data/maps/SereneWoods/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, SereneWoods_Movement_CameraToWater
# 24 "data/maps/SereneWoods/scripts.pory"
	waitmovement 0
# 26 "data/maps/SereneWoods/scripts.pory"
	setweather WEATHER_NONE
# 27 "data/maps/SereneWoods/scripts.pory"
	doweather
# 28 "data/maps/SereneWoods/scripts.pory"
	delay 100
# 29 "data/maps/SereneWoods/scripts.pory"
	applymovement 1, SereneWoods_Movement_SuicuneLook
# 30 "data/maps/SereneWoods/scripts.pory"
	waitmovement 0
# 31 "data/maps/SereneWoods/scripts.pory"
	playmoncry SPECIES_SUICUNE, CRY_MODE_ENCOUNTER
# 32 "data/maps/SereneWoods/scripts.pory"
	waitmoncry
# 33 "data/maps/SereneWoods/scripts.pory"
	delay 50
# 34 "data/maps/SereneWoods/scripts.pory"
	playse SE_M_WATERFALL
# 35 "data/maps/SereneWoods/scripts.pory"
	applymovement 1, SereneWoods_Movement_SuicuneRun
# 36 "data/maps/SereneWoods/scripts.pory"
	waitmovement 0
# 37 "data/maps/SereneWoods/scripts.pory"
	removeobject 1
# 38 "data/maps/SereneWoods/scripts.pory"
	delay 20
# 39 "data/maps/SereneWoods/scripts.pory"
	setweather WEATHER_FOG_HORIZONTAL
# 40 "data/maps/SereneWoods/scripts.pory"
	doweather
# 41 "data/maps/SereneWoods/scripts.pory"
	delay 40
# 42 "data/maps/SereneWoods/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, SereneWoods_Movement_CameraBack
# 43 "data/maps/SereneWoods/scripts.pory"
	waitmovement 0
# 44 "data/maps/SereneWoods/scripts.pory"
	special RemoveCameraObject
# 45 "data/maps/SereneWoods/scripts.pory"
	msgbox SereneWoods_EventScript_SuicuneAppears_Text_0
# 46 "data/maps/SereneWoods/scripts.pory"
	closemessage
# 47 "data/maps/SereneWoods/scripts.pory"
	releaseall
	end


# 51 "data/maps/SereneWoods/scripts.pory"
SereneWoods_Movement_CameraToWater:
# 52 "data/maps/SereneWoods/scripts.pory"
	walk_right
# 52 "data/maps/SereneWoods/scripts.pory"
	walk_right
# 52 "data/maps/SereneWoods/scripts.pory"
	walk_right
# 52 "data/maps/SereneWoods/scripts.pory"
	walk_right
# 52 "data/maps/SereneWoods/scripts.pory"
	walk_right
	step_end

# 55 "data/maps/SereneWoods/scripts.pory"
SereneWoods_Movement_CameraBack:
# 56 "data/maps/SereneWoods/scripts.pory"
	walk_fast_left
# 56 "data/maps/SereneWoods/scripts.pory"
	walk_fast_left
# 56 "data/maps/SereneWoods/scripts.pory"
	walk_fast_left
# 56 "data/maps/SereneWoods/scripts.pory"
	walk_fast_left
# 56 "data/maps/SereneWoods/scripts.pory"
	walk_fast_left
	step_end

# 59 "data/maps/SereneWoods/scripts.pory"
SereneWoods_Movement_SuicuneLook:
# 60 "data/maps/SereneWoods/scripts.pory"
	face_left
# 61 "data/maps/SereneWoods/scripts.pory"
	delay_16
# 61 "data/maps/SereneWoods/scripts.pory"
	delay_16
# 61 "data/maps/SereneWoods/scripts.pory"
	delay_16
	step_end

# 64 "data/maps/SereneWoods/scripts.pory"
SereneWoods_Movement_SuicuneRun:
# 65 "data/maps/SereneWoods/scripts.pory"
	face_right
# 66 "data/maps/SereneWoods/scripts.pory"
	delay_16
# 67 "data/maps/SereneWoods/scripts.pory"
	walk_faster_right
# 67 "data/maps/SereneWoods/scripts.pory"
	walk_faster_right
# 67 "data/maps/SereneWoods/scripts.pory"
	walk_faster_right
# 67 "data/maps/SereneWoods/scripts.pory"
	walk_faster_right
# 67 "data/maps/SereneWoods/scripts.pory"
	walk_faster_right
# 67 "data/maps/SereneWoods/scripts.pory"
	walk_faster_right
# 67 "data/maps/SereneWoods/scripts.pory"
	walk_faster_right
# 67 "data/maps/SereneWoods/scripts.pory"
	walk_faster_right
# 67 "data/maps/SereneWoods/scripts.pory"
	walk_faster_right
# 67 "data/maps/SereneWoods/scripts.pory"
	walk_faster_right
	step_end

SereneWoods_EventScript_Shrine::
# 71 "data/maps/SereneWoods/scripts.pory"
	msgbox SereneWoods_EventScript_Shrine_Text_0, MSGBOX_SIGN
	end


SereneWoods_EventScript_SuicuneAppears_Text_0:
# 45 "data/maps/SereneWoods/scripts.pory"
	.string "It vanished toward the lake!$"

SereneWoods_EventScript_Shrine_Text_0:
# 71 "data/maps/SereneWoods/scripts.pory"
	.string "It's a small old shrine. The air is\n"
	.string "very still around it.$"
