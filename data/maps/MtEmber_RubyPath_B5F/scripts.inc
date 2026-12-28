@ The way to MAGMA CAVERN (owner, 28 December 2026): the wall at (8, 1-2) opens once MAY is beaten (VAR_MAY_SCENE >= 2),
@ with a rumble on the first visit after that (VAR_MAGMA_CAVERN_OPEN)
MtEmber_RubyPath_B5F_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, MtEmber_RubyPath_B5F_OnLoad
	map_script MAP_SCRIPT_ON_TRANSITION, MtEmber_RubyPath_B5F_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, MtEmber_RubyPath_B5F_OnFrame
	.byte 0

MtEmber_RubyPath_B5F_OnLoad::
	call_if_eq VAR_MAGMA_CAVERN_OPEN, 1, MtEmber_RubyPath_B5F_EventScript_SetOpening
	end

MtEmber_RubyPath_B5F_EventScript_SetOpening::
	setmetatile 8, 1, METATILE_MtEmber_CaveMouth_Top, 1
	setmetatile 8, 2, METATILE_MtEmber_CaveMouth_Bottom, 0
	return

MtEmber_RubyPath_B5F_OnTransition::
	call_if_eq VAR_MAGMA_CAVERN_OPEN, 0, MtEmber_RubyPath_B5F_EventScript_TryRumble
	end

MtEmber_RubyPath_B5F_EventScript_TryRumble::
	goto_if_lt VAR_MAY_SCENE, 2, EventScript_Return
	setvar VAR_TEMP_1, 1
	return

MtEmber_RubyPath_B5F_OnFrame::
	map_script_2 VAR_TEMP_1, 1, MtEmber_RubyPath_B5F_EventScript_WallOpens
	.2byte 0

MtEmber_RubyPath_B5F_EventScript_WallOpens::
	lockall
	setvar VAR_TEMP_1, 0
	delay 20
	special SpawnCameraObject
	applymovement OBJ_EVENT_ID_CAMERA, MtEmber_RubyPath_B5F_Movement_CameraToWall
	waitmovement 0
	delay 20
	playse SE_M_EARTHQUAKE
	setvar VAR_0x8004, 2  @ Vertical pan
	setvar VAR_0x8005, 2  @ Horizontal pan
	setvar VAR_0x8006, 10  @ Num shakes
	setvar VAR_0x8007, 4  @ Shake delay
	special ShakeScreen
	waitstate
	playse SE_M_ROCK_THROW
	call MtEmber_RubyPath_B5F_EventScript_SetOpening
	special DrawWholeMapView
	setvar VAR_MAGMA_CAVERN_OPEN, 1
	waitse
	delay 40
	applymovement OBJ_EVENT_ID_CAMERA, MtEmber_RubyPath_B5F_Movement_CameraBack
	waitmovement 0
	special RemoveCameraObject
	releaseall
	end

MtEmber_RubyPath_B5F_Movement_CameraToWall::
	walk_up
	walk_up
	walk_up
	walk_left
	walk_left
	step_end

MtEmber_RubyPath_B5F_Movement_CameraBack::
	walk_right
	walk_right
	walk_down
	walk_down
	walk_down
	step_end

MtEmber_RubyPath_B5F_EventScript_BrailleMessage::
	lockall
	setvar VAR_0x8005, 130
	braillemessage_wait Braille_Text_Everything
	braillemessage_wait Braille_Text_HasMeaning1
	braillemessage_wait Braille_Text_Existence
	braillemessage_wait Braille_Text_HasMeaning2
	braillemessage_wait Braille_Text_BeingAlive
	braillemessage_wait Braille_Text_HasMeaning3
	braillemessage_wait Braille_Text_HaveDreams
	braillemessage Braille_Text_UsePower
	waitbuttonpress
	releaseall
	end
