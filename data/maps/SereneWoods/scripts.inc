SereneWoods_MapScripts::
# 8 "data/maps/SereneWoods/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, SereneWoods_MapScripts_MAP_SCRIPT_ON_TRANSITION
	.byte 0

SereneWoods_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 9 "data/maps/SereneWoods/scripts.pory"
	setflag FLAG_TEMP_2
	return


SereneWoods_EventScript_SuicuneAppears::
# 14 "data/maps/SereneWoods/scripts.pory"
	lockall
# 15 "data/maps/SereneWoods/scripts.pory"
	setvar VAR_SUICUNE, 1
# 16 "data/maps/SereneWoods/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterRight
# 17 "data/maps/SereneWoods/scripts.pory"
	waitmovement 0
# 18 "data/maps/SereneWoods/scripts.pory"
	delay 30
# 19 "data/maps/SereneWoods/scripts.pory"
	clearflag FLAG_TEMP_2
# 20 "data/maps/SereneWoods/scripts.pory"
	addobject 1
# 21 "data/maps/SereneWoods/scripts.pory"
	special SpawnCameraObject
# 22 "data/maps/SereneWoods/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, SereneWoods_Movement_CameraToWater
# 23 "data/maps/SereneWoods/scripts.pory"
	waitmovement 0
# 25 "data/maps/SereneWoods/scripts.pory"
	setweather WEATHER_NONE
# 26 "data/maps/SereneWoods/scripts.pory"
	doweather
# 27 "data/maps/SereneWoods/scripts.pory"
	delay 100
# 28 "data/maps/SereneWoods/scripts.pory"
	applymovement 1, SereneWoods_Movement_SuicuneLook
# 29 "data/maps/SereneWoods/scripts.pory"
	waitmovement 0
# 30 "data/maps/SereneWoods/scripts.pory"
	playmoncry SPECIES_SUICUNE, CRY_MODE_ENCOUNTER
# 31 "data/maps/SereneWoods/scripts.pory"
	waitmoncry
# 32 "data/maps/SereneWoods/scripts.pory"
	delay 50
# 33 "data/maps/SereneWoods/scripts.pory"
	playse SE_M_BUBBLE
# 34 "data/maps/SereneWoods/scripts.pory"
	applymovement 1, SereneWoods_Movement_SuicuneRun
# 35 "data/maps/SereneWoods/scripts.pory"
	waitmovement 0
# 36 "data/maps/SereneWoods/scripts.pory"
	removeobject 1
# 37 "data/maps/SereneWoods/scripts.pory"
	delay 20
# 38 "data/maps/SereneWoods/scripts.pory"
	setweather WEATHER_FOG_HORIZONTAL
# 39 "data/maps/SereneWoods/scripts.pory"
	doweather
# 40 "data/maps/SereneWoods/scripts.pory"
	delay 40
# 41 "data/maps/SereneWoods/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, SereneWoods_Movement_CameraBack
# 42 "data/maps/SereneWoods/scripts.pory"
	waitmovement 0
# 43 "data/maps/SereneWoods/scripts.pory"
	special RemoveCameraObject
# 44 "data/maps/SereneWoods/scripts.pory"
	msgbox SereneWoods_EventScript_SuicuneAppears_Text_0
# 45 "data/maps/SereneWoods/scripts.pory"
	closemessage
# 46 "data/maps/SereneWoods/scripts.pory"
	releaseall
	end


# 50 "data/maps/SereneWoods/scripts.pory"
SereneWoods_Movement_CameraToWater:
# 51 "data/maps/SereneWoods/scripts.pory"
	walk_right
# 51 "data/maps/SereneWoods/scripts.pory"
	walk_right
# 51 "data/maps/SereneWoods/scripts.pory"
	walk_right
# 51 "data/maps/SereneWoods/scripts.pory"
	walk_right
# 51 "data/maps/SereneWoods/scripts.pory"
	walk_right
# 51 "data/maps/SereneWoods/scripts.pory"
	walk_right
# 51 "data/maps/SereneWoods/scripts.pory"
	walk_right
# 51 "data/maps/SereneWoods/scripts.pory"
	walk_right
	step_end

# 54 "data/maps/SereneWoods/scripts.pory"
SereneWoods_Movement_CameraBack:
# 55 "data/maps/SereneWoods/scripts.pory"
	walk_fast_left
# 55 "data/maps/SereneWoods/scripts.pory"
	walk_fast_left
# 55 "data/maps/SereneWoods/scripts.pory"
	walk_fast_left
# 55 "data/maps/SereneWoods/scripts.pory"
	walk_fast_left
# 55 "data/maps/SereneWoods/scripts.pory"
	walk_fast_left
# 55 "data/maps/SereneWoods/scripts.pory"
	walk_fast_left
# 55 "data/maps/SereneWoods/scripts.pory"
	walk_fast_left
# 55 "data/maps/SereneWoods/scripts.pory"
	walk_fast_left
	step_end

# 58 "data/maps/SereneWoods/scripts.pory"
SereneWoods_Movement_SuicuneLook:
# 59 "data/maps/SereneWoods/scripts.pory"
	face_left
# 60 "data/maps/SereneWoods/scripts.pory"
	delay_16
# 60 "data/maps/SereneWoods/scripts.pory"
	delay_16
# 60 "data/maps/SereneWoods/scripts.pory"
	delay_16
	step_end

# 63 "data/maps/SereneWoods/scripts.pory"
SereneWoods_Movement_SuicuneRun:
# 64 "data/maps/SereneWoods/scripts.pory"
	face_right
# 65 "data/maps/SereneWoods/scripts.pory"
	delay_16
# 66 "data/maps/SereneWoods/scripts.pory"
	walk_faster_right
# 66 "data/maps/SereneWoods/scripts.pory"
	walk_faster_right
# 66 "data/maps/SereneWoods/scripts.pory"
	walk_faster_right
# 66 "data/maps/SereneWoods/scripts.pory"
	walk_faster_right
# 66 "data/maps/SereneWoods/scripts.pory"
	walk_faster_right
# 66 "data/maps/SereneWoods/scripts.pory"
	walk_faster_right
# 66 "data/maps/SereneWoods/scripts.pory"
	walk_faster_right
# 66 "data/maps/SereneWoods/scripts.pory"
	walk_faster_right
# 66 "data/maps/SereneWoods/scripts.pory"
	walk_faster_right
# 66 "data/maps/SereneWoods/scripts.pory"
	walk_faster_right
	step_end

SereneWoods_EventScript_Shrine::
# 70 "data/maps/SereneWoods/scripts.pory"
	msgbox SereneWoods_EventScript_Shrine_Text_0, MSGBOX_SIGN
	end


SereneWoods_EventScript_SuicuneAppears_Text_0:
# 44 "data/maps/SereneWoods/scripts.pory"
	.string "It vanished toward the lake!$"

SereneWoods_EventScript_Shrine_Text_0:
# 70 "data/maps/SereneWoods/scripts.pory"
	.string "It's a small old shrine. The air is\n"
	.string "very still around it.$"
