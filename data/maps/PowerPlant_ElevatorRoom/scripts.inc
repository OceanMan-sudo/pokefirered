PowerPlant_ElevatorRoom_MapScripts::
	.byte 0


PowerPlant_ElevatorRoom_EventScript_Elevator::
# 9 "data/maps/PowerPlant_ElevatorRoom/scripts.pory"
	lockall
# 10 "data/maps/PowerPlant_ElevatorRoom/scripts.pory"
	opendoor 3, 1
# 11 "data/maps/PowerPlant_ElevatorRoom/scripts.pory"
	waitdooranim
# 12 "data/maps/PowerPlant_ElevatorRoom/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PowerPlant_ElevatorRoom_Movement_StepIn
# 13 "data/maps/PowerPlant_ElevatorRoom/scripts.pory"
	waitmovement 0
# 14 "data/maps/PowerPlant_ElevatorRoom/scripts.pory"
	closedoor 3, 1
# 15 "data/maps/PowerPlant_ElevatorRoom/scripts.pory"
	waitdooranim
# 16 "data/maps/PowerPlant_ElevatorRoom/scripts.pory"
	msgbox PowerPlant_ElevatorRoom_EventScript_Elevator_Text_0, MSGBOX_YESNO
# 17 "data/maps/PowerPlant_ElevatorRoom/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq PowerPlant_ElevatorRoom_EventScript_Elevator_2
# 28 "data/maps/PowerPlant_ElevatorRoom/scripts.pory"
	closemessage
# 29 "data/maps/PowerPlant_ElevatorRoom/scripts.pory"
	call PowerPlant_ElevatorRoom_EventScript_Ride
# 30 "data/maps/PowerPlant_ElevatorRoom/scripts.pory"
	warp MAP_POWER_PLANT_ROOF, 0
# 31 "data/maps/PowerPlant_ElevatorRoom/scripts.pory"
	waitstate
# 32 "data/maps/PowerPlant_ElevatorRoom/scripts.pory"
	releaseall
	end

PowerPlant_ElevatorRoom_EventScript_Elevator_2:
# 18 "data/maps/PowerPlant_ElevatorRoom/scripts.pory"
	closemessage
# 19 "data/maps/PowerPlant_ElevatorRoom/scripts.pory"
	opendoor 3, 1
# 20 "data/maps/PowerPlant_ElevatorRoom/scripts.pory"
	waitdooranim
# 21 "data/maps/PowerPlant_ElevatorRoom/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PowerPlant_ElevatorRoom_Movement_StepOut
# 22 "data/maps/PowerPlant_ElevatorRoom/scripts.pory"
	waitmovement 0
# 23 "data/maps/PowerPlant_ElevatorRoom/scripts.pory"
	closedoor 3, 1
# 24 "data/maps/PowerPlant_ElevatorRoom/scripts.pory"
	waitdooranim
# 25 "data/maps/PowerPlant_ElevatorRoom/scripts.pory"
	releaseall
	end


PowerPlant_ElevatorRoom_EventScript_Ride::
# 38 "data/maps/PowerPlant_ElevatorRoom/scripts.pory"
	delay 10
# 39 "data/maps/PowerPlant_ElevatorRoom/scripts.pory"
	setvar VAR_0x8004, 1
# 40 "data/maps/PowerPlant_ElevatorRoom/scripts.pory"
	setvar VAR_0x8005, 0
# 41 "data/maps/PowerPlant_ElevatorRoom/scripts.pory"
	setvar VAR_0x8006, 10
# 42 "data/maps/PowerPlant_ElevatorRoom/scripts.pory"
	setvar VAR_0x8007, 3
# 43 "data/maps/PowerPlant_ElevatorRoom/scripts.pory"
	special ShakeScreen
# 44 "data/maps/PowerPlant_ElevatorRoom/scripts.pory"
	playse SE_ELEVATOR
# 45 "data/maps/PowerPlant_ElevatorRoom/scripts.pory"
	delay 40
# 46 "data/maps/PowerPlant_ElevatorRoom/scripts.pory"
	waitse
# 47 "data/maps/PowerPlant_ElevatorRoom/scripts.pory"
	playse SE_DING_DONG
# 48 "data/maps/PowerPlant_ElevatorRoom/scripts.pory"
	waitse
	return


# 52 "data/maps/PowerPlant_ElevatorRoom/scripts.pory"
PowerPlant_ElevatorRoom_Movement_StepIn:
# 53 "data/maps/PowerPlant_ElevatorRoom/scripts.pory"
	walk_up
# 54 "data/maps/PowerPlant_ElevatorRoom/scripts.pory"
	set_invisible
	step_end

# 57 "data/maps/PowerPlant_ElevatorRoom/scripts.pory"
PowerPlant_ElevatorRoom_Movement_StepOut:
# 58 "data/maps/PowerPlant_ElevatorRoom/scripts.pory"
	set_visible
# 59 "data/maps/PowerPlant_ElevatorRoom/scripts.pory"
	walk_down
	step_end

PowerPlant_ElevatorRoom_EventScript_Elevator_Text_0:
# 16 "data/maps/PowerPlant_ElevatorRoom/scripts.pory"
	.string "It's an elevator.\p"
	.string "Go up to the ROOF?$"
