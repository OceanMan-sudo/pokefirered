PowerPlant_ElevatorRoom_MapScripts::
	.byte 0


PowerPlant_ElevatorRoom_EventScript_Elevator::
# 6 "data/maps/PowerPlant_ElevatorRoom/scripts.pory"
	lockall
# 7 "data/maps/PowerPlant_ElevatorRoom/scripts.pory"
	msgbox PowerPlant_ElevatorRoom_EventScript_Elevator_Text_0, MSGBOX_YESNO
# 8 "data/maps/PowerPlant_ElevatorRoom/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq PowerPlant_ElevatorRoom_EventScript_Elevator_2
# 15 "data/maps/PowerPlant_ElevatorRoom/scripts.pory"
	closemessage
# 16 "data/maps/PowerPlant_ElevatorRoom/scripts.pory"
	delay 10
# 17 "data/maps/PowerPlant_ElevatorRoom/scripts.pory"
	setvar VAR_0x8004, 1
# 18 "data/maps/PowerPlant_ElevatorRoom/scripts.pory"
	setvar VAR_0x8005, 0
# 19 "data/maps/PowerPlant_ElevatorRoom/scripts.pory"
	setvar VAR_0x8006, 10
# 20 "data/maps/PowerPlant_ElevatorRoom/scripts.pory"
	setvar VAR_0x8007, 3
# 21 "data/maps/PowerPlant_ElevatorRoom/scripts.pory"
	special ShakeScreen
# 22 "data/maps/PowerPlant_ElevatorRoom/scripts.pory"
	playse SE_ELEVATOR
# 23 "data/maps/PowerPlant_ElevatorRoom/scripts.pory"
	delay 40
# 24 "data/maps/PowerPlant_ElevatorRoom/scripts.pory"
	waitse
# 25 "data/maps/PowerPlant_ElevatorRoom/scripts.pory"
	playse SE_DING_DONG
# 26 "data/maps/PowerPlant_ElevatorRoom/scripts.pory"
	waitse
# 27 "data/maps/PowerPlant_ElevatorRoom/scripts.pory"
	warp MAP_POWER_PLANT_ROOF, 0
# 28 "data/maps/PowerPlant_ElevatorRoom/scripts.pory"
	waitstate
# 29 "data/maps/PowerPlant_ElevatorRoom/scripts.pory"
	releaseall
	end

PowerPlant_ElevatorRoom_EventScript_Elevator_2:
# 9 "data/maps/PowerPlant_ElevatorRoom/scripts.pory"
	closemessage
# 10 "data/maps/PowerPlant_ElevatorRoom/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PowerPlant_ElevatorRoom_Movement_StepOut
# 11 "data/maps/PowerPlant_ElevatorRoom/scripts.pory"
	waitmovement 0
# 12 "data/maps/PowerPlant_ElevatorRoom/scripts.pory"
	releaseall
	end


# 33 "data/maps/PowerPlant_ElevatorRoom/scripts.pory"
PowerPlant_ElevatorRoom_Movement_StepOut:
# 34 "data/maps/PowerPlant_ElevatorRoom/scripts.pory"
	walk_down
	step_end

PowerPlant_ElevatorRoom_EventScript_Elevator_Text_0:
# 7 "data/maps/PowerPlant_ElevatorRoom/scripts.pory"
	.string "It's an elevator. It looks like it\n"
	.string "only goes one way...\p"
	.string "Go up to the ROOF?$"
