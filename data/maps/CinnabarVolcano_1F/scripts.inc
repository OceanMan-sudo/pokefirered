CinnabarVolcano_1F_MapScripts::
# 8 "data/maps/CinnabarVolcano_1F/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, CinnabarVolcano_1F_MapScripts_MAP_SCRIPT_ON_TRANSITION
	.byte 0

CinnabarVolcano_1F_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 9 "data/maps/CinnabarVolcano_1F/scripts.pory"
	setflag FLAG_VISITED_CINNABAR_VOLCANO
# 10 "data/maps/CinnabarVolcano_1F/scripts.pory"
	setflag FLAG_TEMP_2
	return


CinnabarVolcano_EventScript_Rumble::
# 15 "data/maps/CinnabarVolcano_1F/scripts.pory"
	playse SE_M_EARTHQUAKE
# 16 "data/maps/CinnabarVolcano_1F/scripts.pory"
	setvar VAR_0x8004, 2
# 17 "data/maps/CinnabarVolcano_1F/scripts.pory"
	setvar VAR_0x8005, 1
# 18 "data/maps/CinnabarVolcano_1F/scripts.pory"
	setvar VAR_0x8006, 10
# 19 "data/maps/CinnabarVolcano_1F/scripts.pory"
	setvar VAR_0x8007, 4
# 20 "data/maps/CinnabarVolcano_1F/scripts.pory"
	special ShakeScreen
	return


CinnabarVolcano_1F_EventScript_EnteiAppears::
# 25 "data/maps/CinnabarVolcano_1F/scripts.pory"
	lockall
# 26 "data/maps/CinnabarVolcano_1F/scripts.pory"
	setvar VAR_ENTEI, 1
# 27 "data/maps/CinnabarVolcano_1F/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterUp
# 28 "data/maps/CinnabarVolcano_1F/scripts.pory"
	waitmovement 0
# 29 "data/maps/CinnabarVolcano_1F/scripts.pory"
	call CinnabarVolcano_EventScript_Rumble
# 30 "data/maps/CinnabarVolcano_1F/scripts.pory"
	waitstate
# 31 "data/maps/CinnabarVolcano_1F/scripts.pory"
	special SpawnCameraObject
# 32 "data/maps/CinnabarVolcano_1F/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, CinnabarVolcano_1F_Movement_CameraUp
# 33 "data/maps/CinnabarVolcano_1F/scripts.pory"
	waitmovement 0
# 34 "data/maps/CinnabarVolcano_1F/scripts.pory"
	delay 20
# 35 "data/maps/CinnabarVolcano_1F/scripts.pory"
	clearflag FLAG_TEMP_2
# 36 "data/maps/CinnabarVolcano_1F/scripts.pory"
	addobject 1
# 37 "data/maps/CinnabarVolcano_1F/scripts.pory"
	setvar VAR_0x8004, 1
# 38 "data/maps/CinnabarVolcano_1F/scripts.pory"
	playse SE_M_FLAME_WHEEL2
# 39 "data/maps/CinnabarVolcano_1F/scripts.pory"
	special DoFireBurst
# 40 "data/maps/CinnabarVolcano_1F/scripts.pory"
	waitstate
# 41 "data/maps/CinnabarVolcano_1F/scripts.pory"
	delay 20
# 42 "data/maps/CinnabarVolcano_1F/scripts.pory"
	playmoncry SPECIES_ENTEI, CRY_MODE_ENCOUNTER
# 43 "data/maps/CinnabarVolcano_1F/scripts.pory"
	applymovement 1, CinnabarVolcano_1F_Movement_EnteiHop
# 44 "data/maps/CinnabarVolcano_1F/scripts.pory"
	waitmovement 0
# 45 "data/maps/CinnabarVolcano_1F/scripts.pory"
	call CinnabarVolcano_EventScript_Rumble
# 46 "data/maps/CinnabarVolcano_1F/scripts.pory"
	waitstate
# 47 "data/maps/CinnabarVolcano_1F/scripts.pory"
	waitmoncry
# 48 "data/maps/CinnabarVolcano_1F/scripts.pory"
	delay 30
# 50 "data/maps/CinnabarVolcano_1F/scripts.pory"
	applymovement 1, CinnabarVolcano_1F_Movement_EnteiTurn
# 51 "data/maps/CinnabarVolcano_1F/scripts.pory"
	waitmovement 0
# 52 "data/maps/CinnabarVolcano_1F/scripts.pory"
	setvar VAR_0x8004, 1
# 53 "data/maps/CinnabarVolcano_1F/scripts.pory"
	playse SE_M_FLAME_WHEEL2
# 54 "data/maps/CinnabarVolcano_1F/scripts.pory"
	special DoFireBurst
# 55 "data/maps/CinnabarVolcano_1F/scripts.pory"
	applymovement 1, CinnabarVolcano_1F_Movement_EnteiLeap
# 56 "data/maps/CinnabarVolcano_1F/scripts.pory"
	waitstate
# 57 "data/maps/CinnabarVolcano_1F/scripts.pory"
	waitmovement 0
# 58 "data/maps/CinnabarVolcano_1F/scripts.pory"
	removeobject 1
# 59 "data/maps/CinnabarVolcano_1F/scripts.pory"
	delay 20
# 60 "data/maps/CinnabarVolcano_1F/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, CinnabarVolcano_1F_Movement_CameraBack
# 61 "data/maps/CinnabarVolcano_1F/scripts.pory"
	waitmovement 0
# 62 "data/maps/CinnabarVolcano_1F/scripts.pory"
	special RemoveCameraObject
# 63 "data/maps/CinnabarVolcano_1F/scripts.pory"
	call CinnabarVolcano_EventScript_Rumble
# 64 "data/maps/CinnabarVolcano_1F/scripts.pory"
	waitstate
# 65 "data/maps/CinnabarVolcano_1F/scripts.pory"
	delay 10
# 66 "data/maps/CinnabarVolcano_1F/scripts.pory"
	msgbox CinnabarVolcano_1F_EventScript_EnteiAppears_Text_0
# 67 "data/maps/CinnabarVolcano_1F/scripts.pory"
	closemessage
# 68 "data/maps/CinnabarVolcano_1F/scripts.pory"
	releaseall
	end


# 72 "data/maps/CinnabarVolcano_1F/scripts.pory"
CinnabarVolcano_1F_Movement_CameraUp:
# 73 "data/maps/CinnabarVolcano_1F/scripts.pory"
	walk_up
# 73 "data/maps/CinnabarVolcano_1F/scripts.pory"
	walk_up
# 73 "data/maps/CinnabarVolcano_1F/scripts.pory"
	walk_up
# 74 "data/maps/CinnabarVolcano_1F/scripts.pory"
	walk_right
# 74 "data/maps/CinnabarVolcano_1F/scripts.pory"
	walk_right
# 74 "data/maps/CinnabarVolcano_1F/scripts.pory"
	walk_right
	step_end

# 77 "data/maps/CinnabarVolcano_1F/scripts.pory"
CinnabarVolcano_1F_Movement_CameraBack:
# 78 "data/maps/CinnabarVolcano_1F/scripts.pory"
	walk_fast_left
# 78 "data/maps/CinnabarVolcano_1F/scripts.pory"
	walk_fast_left
# 78 "data/maps/CinnabarVolcano_1F/scripts.pory"
	walk_fast_left
# 79 "data/maps/CinnabarVolcano_1F/scripts.pory"
	walk_fast_down
# 79 "data/maps/CinnabarVolcano_1F/scripts.pory"
	walk_fast_down
# 79 "data/maps/CinnabarVolcano_1F/scripts.pory"
	walk_fast_down
	step_end

# 82 "data/maps/CinnabarVolcano_1F/scripts.pory"
CinnabarVolcano_1F_Movement_EnteiHop:
# 83 "data/maps/CinnabarVolcano_1F/scripts.pory"
	jump_in_place_down
	step_end

# 86 "data/maps/CinnabarVolcano_1F/scripts.pory"
CinnabarVolcano_1F_Movement_EnteiTurn:
# 87 "data/maps/CinnabarVolcano_1F/scripts.pory"
	face_up
# 88 "data/maps/CinnabarVolcano_1F/scripts.pory"
	delay_16
	step_end

# 91 "data/maps/CinnabarVolcano_1F/scripts.pory"
CinnabarVolcano_1F_Movement_EnteiLeap:
# 92 "data/maps/CinnabarVolcano_1F/scripts.pory"
	jump_2_up
# 93 "data/maps/CinnabarVolcano_1F/scripts.pory"
	jump_2_up
# 94 "data/maps/CinnabarVolcano_1F/scripts.pory"
	jump_2_up
	step_end

CinnabarVolcano_1F_EventScript_EnteiAppears_Text_0:
# 66 "data/maps/CinnabarVolcano_1F/scripts.pory"
	.string "It leapt up toward the crater!$"
