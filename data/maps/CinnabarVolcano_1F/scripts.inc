CinnabarVolcano_1F_MapScripts::
# 9 "data/maps/CinnabarVolcano_1F/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, CinnabarVolcano_1F_MapScripts_MAP_SCRIPT_ON_TRANSITION
	.byte 0

CinnabarVolcano_1F_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 10 "data/maps/CinnabarVolcano_1F/scripts.pory"
	setflag FLAG_VISITED_CINNABAR_VOLCANO
# 11 "data/maps/CinnabarVolcano_1F/scripts.pory"
	setflag FLAG_TEMP_2
	return


CinnabarVolcano_EventScript_Rumble::
# 16 "data/maps/CinnabarVolcano_1F/scripts.pory"
	playse SE_M_EARTHQUAKE
# 17 "data/maps/CinnabarVolcano_1F/scripts.pory"
	setvar VAR_0x8004, 2
# 18 "data/maps/CinnabarVolcano_1F/scripts.pory"
	setvar VAR_0x8005, 1
# 19 "data/maps/CinnabarVolcano_1F/scripts.pory"
	setvar VAR_0x8006, 10
# 20 "data/maps/CinnabarVolcano_1F/scripts.pory"
	setvar VAR_0x8007, 4
# 21 "data/maps/CinnabarVolcano_1F/scripts.pory"
	special ShakeScreen
	return


CinnabarVolcano_1F_EventScript_EnteiAppears::
# 26 "data/maps/CinnabarVolcano_1F/scripts.pory"
	lockall
# 27 "data/maps/CinnabarVolcano_1F/scripts.pory"
	setvar VAR_ENTEI, 1
# 28 "data/maps/CinnabarVolcano_1F/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterUp
# 29 "data/maps/CinnabarVolcano_1F/scripts.pory"
	waitmovement 0
# 30 "data/maps/CinnabarVolcano_1F/scripts.pory"
	call CinnabarVolcano_EventScript_Rumble
# 31 "data/maps/CinnabarVolcano_1F/scripts.pory"
	waitstate
# 32 "data/maps/CinnabarVolcano_1F/scripts.pory"
	special SpawnCameraObject
# 33 "data/maps/CinnabarVolcano_1F/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, CinnabarVolcano_1F_Movement_CameraUp
# 34 "data/maps/CinnabarVolcano_1F/scripts.pory"
	waitmovement 0
# 35 "data/maps/CinnabarVolcano_1F/scripts.pory"
	delay 20
# 36 "data/maps/CinnabarVolcano_1F/scripts.pory"
	clearflag FLAG_TEMP_2
# 37 "data/maps/CinnabarVolcano_1F/scripts.pory"
	addobject 1
# 38 "data/maps/CinnabarVolcano_1F/scripts.pory"
	setvar VAR_0x8004, 1
# 39 "data/maps/CinnabarVolcano_1F/scripts.pory"
	playse SE_M_FLAME_WHEEL2
# 40 "data/maps/CinnabarVolcano_1F/scripts.pory"
	special DoFireBurst
# 41 "data/maps/CinnabarVolcano_1F/scripts.pory"
	waitstate
# 42 "data/maps/CinnabarVolcano_1F/scripts.pory"
	delay 20
# 43 "data/maps/CinnabarVolcano_1F/scripts.pory"
	playmoncry SPECIES_ENTEI, CRY_MODE_ENCOUNTER
# 44 "data/maps/CinnabarVolcano_1F/scripts.pory"
	applymovement 1, CinnabarVolcano_1F_Movement_EnteiHop
# 45 "data/maps/CinnabarVolcano_1F/scripts.pory"
	waitmovement 0
# 46 "data/maps/CinnabarVolcano_1F/scripts.pory"
	call CinnabarVolcano_EventScript_Rumble
# 47 "data/maps/CinnabarVolcano_1F/scripts.pory"
	waitstate
# 48 "data/maps/CinnabarVolcano_1F/scripts.pory"
	waitmoncry
# 49 "data/maps/CinnabarVolcano_1F/scripts.pory"
	delay 30
# 51 "data/maps/CinnabarVolcano_1F/scripts.pory"
	applymovement 1, CinnabarVolcano_1F_Movement_EnteiTurn
# 52 "data/maps/CinnabarVolcano_1F/scripts.pory"
	waitmovement 0
# 53 "data/maps/CinnabarVolcano_1F/scripts.pory"
	setvar VAR_0x8004, 1
# 54 "data/maps/CinnabarVolcano_1F/scripts.pory"
	playse SE_M_FLAME_WHEEL2
# 55 "data/maps/CinnabarVolcano_1F/scripts.pory"
	special DoFireBurst
# 56 "data/maps/CinnabarVolcano_1F/scripts.pory"
	applymovement 1, CinnabarVolcano_1F_Movement_EnteiLeap
# 57 "data/maps/CinnabarVolcano_1F/scripts.pory"
	waitstate
# 58 "data/maps/CinnabarVolcano_1F/scripts.pory"
	waitmovement 0
# 59 "data/maps/CinnabarVolcano_1F/scripts.pory"
	removeobject 1
# 60 "data/maps/CinnabarVolcano_1F/scripts.pory"
	delay 20
# 61 "data/maps/CinnabarVolcano_1F/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, CinnabarVolcano_1F_Movement_CameraBack
# 62 "data/maps/CinnabarVolcano_1F/scripts.pory"
	waitmovement 0
# 63 "data/maps/CinnabarVolcano_1F/scripts.pory"
	special RemoveCameraObject
# 64 "data/maps/CinnabarVolcano_1F/scripts.pory"
	call CinnabarVolcano_EventScript_Rumble
# 65 "data/maps/CinnabarVolcano_1F/scripts.pory"
	waitstate
# 66 "data/maps/CinnabarVolcano_1F/scripts.pory"
	delay 10
# 67 "data/maps/CinnabarVolcano_1F/scripts.pory"
	msgbox CinnabarVolcano_1F_EventScript_EnteiAppears_Text_0
# 68 "data/maps/CinnabarVolcano_1F/scripts.pory"
	closemessage
# 69 "data/maps/CinnabarVolcano_1F/scripts.pory"
	releaseall
	end


# 73 "data/maps/CinnabarVolcano_1F/scripts.pory"
CinnabarVolcano_1F_Movement_CameraUp:
# 74 "data/maps/CinnabarVolcano_1F/scripts.pory"
	walk_up
# 74 "data/maps/CinnabarVolcano_1F/scripts.pory"
	walk_up
# 74 "data/maps/CinnabarVolcano_1F/scripts.pory"
	walk_up
# 75 "data/maps/CinnabarVolcano_1F/scripts.pory"
	walk_right
# 75 "data/maps/CinnabarVolcano_1F/scripts.pory"
	walk_right
# 75 "data/maps/CinnabarVolcano_1F/scripts.pory"
	walk_right
	step_end

# 78 "data/maps/CinnabarVolcano_1F/scripts.pory"
CinnabarVolcano_1F_Movement_CameraBack:
# 79 "data/maps/CinnabarVolcano_1F/scripts.pory"
	walk_fast_left
# 79 "data/maps/CinnabarVolcano_1F/scripts.pory"
	walk_fast_left
# 79 "data/maps/CinnabarVolcano_1F/scripts.pory"
	walk_fast_left
# 80 "data/maps/CinnabarVolcano_1F/scripts.pory"
	walk_fast_down
# 80 "data/maps/CinnabarVolcano_1F/scripts.pory"
	walk_fast_down
# 80 "data/maps/CinnabarVolcano_1F/scripts.pory"
	walk_fast_down
	step_end

# 83 "data/maps/CinnabarVolcano_1F/scripts.pory"
CinnabarVolcano_1F_Movement_EnteiHop:
# 84 "data/maps/CinnabarVolcano_1F/scripts.pory"
	jump_in_place_down
	step_end

# 87 "data/maps/CinnabarVolcano_1F/scripts.pory"
CinnabarVolcano_1F_Movement_EnteiTurn:
# 88 "data/maps/CinnabarVolcano_1F/scripts.pory"
	face_up
# 89 "data/maps/CinnabarVolcano_1F/scripts.pory"
	delay_16
	step_end

# 92 "data/maps/CinnabarVolcano_1F/scripts.pory"
CinnabarVolcano_1F_Movement_EnteiLeap:
# 93 "data/maps/CinnabarVolcano_1F/scripts.pory"
	jump_2_up
# 94 "data/maps/CinnabarVolcano_1F/scripts.pory"
	jump_2_up
# 95 "data/maps/CinnabarVolcano_1F/scripts.pory"
	jump_2_up
	step_end

CinnabarVolcano_1F_EventScript_EnteiAppears_Text_0:
# 67 "data/maps/CinnabarVolcano_1F/scripts.pory"
	.string "It leapt up toward the crater!$"
