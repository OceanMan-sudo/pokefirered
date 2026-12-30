CeladonPark_Contest_MapScripts::
# 4 "data/maps/CeladonPark_Contest/scripts.pory"
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, CeladonPark_Contest_MapScripts_MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE
	.byte 0

CeladonPark_Contest_MapScripts_MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE:
# 5 "data/maps/CeladonPark_Contest/scripts.pory"
	map_script_2 VAR_BUG_CONTEST_STATE, 1, CeladonPark_Contest_MapScripts_MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE_0
	.2byte 0

CeladonPark_Contest_MapScripts_MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE_0:
# 6 "data/maps/CeladonPark_Contest/scripts.pory"
	turnobject OBJ_EVENT_ID_PLAYER, DIR_NORTH
	return


CeladonPark_Contest_EventScript_Exit::
# 13 "data/maps/CeladonPark_Contest/scripts.pory"
	lockall
# 14 "data/maps/CeladonPark_Contest/scripts.pory"
	textcolor NPC_TEXT_COLOR_NEUTRAL
# 15 "data/maps/CeladonPark_Contest/scripts.pory"
	msgbox CeladonPark_Contest_EventScript_Exit_Text_0, MSGBOX_YESNO
# 16 "data/maps/CeladonPark_Contest/scripts.pory"
	textcolor NPC_TEXT_COLOR_DEFAULT
# 17 "data/maps/CeladonPark_Contest/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq CeladonPark_Contest_EventScript_Exit_2
CeladonPark_Contest_EventScript_Exit_1:
# 20 "data/maps/CeladonPark_Contest/scripts.pory"
	closemessage
# 21 "data/maps/CeladonPark_Contest/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, CeladonPark_Contest_Movement_StepBack
# 22 "data/maps/CeladonPark_Contest/scripts.pory"
	waitmovement 0
# 23 "data/maps/CeladonPark_Contest/scripts.pory"
	releaseall
	end

CeladonPark_Contest_EventScript_Exit_2:
# 18 "data/maps/CeladonPark_Contest/scripts.pory"
	goto BugContest_EventScript_End
	goto CeladonPark_Contest_EventScript_Exit_1


# 27 "data/maps/CeladonPark_Contest/scripts.pory"
CeladonPark_Contest_Movement_StepBack:
# 27 "data/maps/CeladonPark_Contest/scripts.pory"
	walk_up
	step_end

CeladonPark_Contest_EventScript_Exit_Text_0:
# 15 "data/maps/CeladonPark_Contest/scripts.pory"
	.string "Going back inside ends the\n"
	.string "contest.\p"
	.string "Do you want to stop here?$"
