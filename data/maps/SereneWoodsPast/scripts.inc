SereneWoodsPast_MapScripts::
# 6 "data/maps/SereneWoodsPast/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, SereneWoodsPast_MapScripts_MAP_SCRIPT_ON_TRANSITION
# 9 "data/maps/SereneWoodsPast/scripts.pory"
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, SereneWoodsPast_MapScripts_MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE
# 14 "data/maps/SereneWoodsPast/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, SereneWoodsPast_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE
	.byte 0

SereneWoodsPast_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 7 "data/maps/SereneWoodsPast/scripts.pory"
	setflag FLAG_TEMP_3
	return

SereneWoodsPast_MapScripts_MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE:
# 10 "data/maps/SereneWoodsPast/scripts.pory"
	map_script_2 VAR_CELEBI_QUEST, 2, SereneWoodsPast_MapScripts_MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE_0
	.2byte 0

SereneWoodsPast_MapScripts_MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE_0:
# 11 "data/maps/SereneWoodsPast/scripts.pory"
	turnobject OBJ_EVENT_ID_PLAYER, DIR_NORTH
	return

SereneWoodsPast_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE:
# 15 "data/maps/SereneWoodsPast/scripts.pory"
	map_script_2 VAR_CELEBI_QUEST, 2, SereneWoodsPast_EventScript_Arrive
	.2byte 0


SereneWoodsPast_EventScript_Arrive::
# 20 "data/maps/SereneWoodsPast/scripts.pory"
	lockall
# 21 "data/maps/SereneWoodsPast/scripts.pory"
	setvar VAR_CELEBI_QUEST, 3
# 22 "data/maps/SereneWoodsPast/scripts.pory"
	delay 40
# 23 "data/maps/SereneWoodsPast/scripts.pory"
	msgbox SereneWoodsPast_EventScript_Arrive_Text_0
# 24 "data/maps/SereneWoodsPast/scripts.pory"
	closemessage
# 25 "data/maps/SereneWoodsPast/scripts.pory"
	delay 20
# 26 "data/maps/SereneWoodsPast/scripts.pory"
	clearflag FLAG_TEMP_3
# 27 "data/maps/SereneWoodsPast/scripts.pory"
	addobject 1
# 28 "data/maps/SereneWoodsPast/scripts.pory"
	playmoncry SPECIES_CELEBI, CRY_MODE_NORMAL
# 29 "data/maps/SereneWoodsPast/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterRight
# 30 "data/maps/SereneWoodsPast/scripts.pory"
	waitmovement 0
# 31 "data/maps/SereneWoodsPast/scripts.pory"
	waitmoncry
# 32 "data/maps/SereneWoodsPast/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, SereneWoodsPast_Movement_WatchCelebiGo
# 33 "data/maps/SereneWoodsPast/scripts.pory"
	applymovement 1, SereneWoodsPast_Movement_CelebiFliesNorth
# 34 "data/maps/SereneWoodsPast/scripts.pory"
	waitmovement 0
# 35 "data/maps/SereneWoodsPast/scripts.pory"
	removeobject 1
# 36 "data/maps/SereneWoodsPast/scripts.pory"
	msgbox SereneWoodsPast_EventScript_Arrive_Text_1
# 37 "data/maps/SereneWoodsPast/scripts.pory"
	closemessage
# 38 "data/maps/SereneWoodsPast/scripts.pory"
	releaseall
	end


SereneWoodsPast_EventScript_WayOut::
# 43 "data/maps/SereneWoodsPast/scripts.pory"
	lockall
# 44 "data/maps/SereneWoodsPast/scripts.pory"
	msgbox SereneWoodsPast_EventScript_WayOut_Text_0
# 45 "data/maps/SereneWoodsPast/scripts.pory"
	closemessage
# 46 "data/maps/SereneWoodsPast/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, SereneWoodsPast_Movement_BackUp
# 47 "data/maps/SereneWoodsPast/scripts.pory"
	waitmovement 0
# 48 "data/maps/SereneWoodsPast/scripts.pory"
	releaseall
	end


SereneWoodsPast_EventScript_Shrine::
# 53 "data/maps/SereneWoodsPast/scripts.pory"
	msgbox SereneWoodsPast_EventScript_Shrine_Text_0, MSGBOX_SIGN
	end


# 57 "data/maps/SereneWoodsPast/scripts.pory"
SereneWoodsPast_Movement_WatchCelebiGo:
# 57 "data/maps/SereneWoodsPast/scripts.pory"
	delay_16
# 57 "data/maps/SereneWoodsPast/scripts.pory"
	delay_16
# 57 "data/maps/SereneWoodsPast/scripts.pory"
	face_up
	step_end

# 58 "data/maps/SereneWoodsPast/scripts.pory"
SereneWoodsPast_Movement_CelebiFliesNorth:
# 58 "data/maps/SereneWoodsPast/scripts.pory"
	jump_in_place_left
# 58 "data/maps/SereneWoodsPast/scripts.pory"
	walk_fast_right
# 58 "data/maps/SereneWoodsPast/scripts.pory"
	walk_faster_up
# 58 "data/maps/SereneWoodsPast/scripts.pory"
	walk_faster_up
# 58 "data/maps/SereneWoodsPast/scripts.pory"
	walk_faster_up
# 58 "data/maps/SereneWoodsPast/scripts.pory"
	walk_faster_up
# 58 "data/maps/SereneWoodsPast/scripts.pory"
	walk_faster_up
# 58 "data/maps/SereneWoodsPast/scripts.pory"
	walk_faster_up
# 58 "data/maps/SereneWoodsPast/scripts.pory"
	walk_faster_up
# 58 "data/maps/SereneWoodsPast/scripts.pory"
	walk_faster_up
# 58 "data/maps/SereneWoodsPast/scripts.pory"
	walk_faster_up
	step_end

# 59 "data/maps/SereneWoodsPast/scripts.pory"
SereneWoodsPast_Movement_BackUp:
# 59 "data/maps/SereneWoodsPast/scripts.pory"
	walk_up
	step_end

SereneWoodsPast_EventScript_Arrive_Text_0:
# 23 "data/maps/SereneWoodsPast/scripts.pory"
	.string "…\p"
	.string "The shrine looks brand new.\p"
	.string "Your POKéMON seem full of energy!$"

SereneWoodsPast_EventScript_Arrive_Text_1:
# 36 "data/maps/SereneWoodsPast/scripts.pory"
	.string "CELEBI flew off to the north!$"

SereneWoodsPast_EventScript_WayOut_Text_0:
# 44 "data/maps/SereneWoodsPast/scripts.pory"
	.string "The path fades into the mist.\n"
	.string "CELEBI went the other way.$"

SereneWoodsPast_EventScript_Shrine_Text_0:
# 53 "data/maps/SereneWoodsPast/scripts.pory"
	.string "The wood still smells freshly cut.$"
