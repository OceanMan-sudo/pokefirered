Route21_South_MapScripts::
# 9 "data/maps/Route21_South/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, Route21_South_MapScripts_MAP_SCRIPT_ON_TRANSITION
# 16 "data/maps/Route21_South/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Route21_South_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE
	.byte 0

Route21_South_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 10 "data/maps/Route21_South/scripts.pory"
	goto_if_set FLAG_STRANGE_CAVE_HIKER_RESCUED, Route21_South_MapScripts_MAP_SCRIPT_ON_TRANSITION_3
Route21_South_MapScripts_MAP_SCRIPT_ON_TRANSITION_2:
# 13 "data/maps/Route21_South/scripts.pory"
	setflag FLAG_TEMP_1
	return

Route21_South_MapScripts_MAP_SCRIPT_ON_TRANSITION_1:
# 11 "data/maps/Route21_South/scripts.pory"
	setvar VAR_TEMP_1, 1
	return

Route21_South_MapScripts_MAP_SCRIPT_ON_TRANSITION_3:
# 10 "data/maps/Route21_South/scripts.pory"
	goto_if_unset FLAG_STRANGE_CAVE_HIKER_THANKED, Route21_South_MapScripts_MAP_SCRIPT_ON_TRANSITION_1
	goto Route21_South_MapScripts_MAP_SCRIPT_ON_TRANSITION_2

Route21_South_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE:
# 17 "data/maps/Route21_South/scripts.pory"
	map_script_2 VAR_TEMP_1, 1, Route21_South_EventScript_HikerThanks
	.2byte 0


Route21_South_EventScript_HikerThanks::
# 24 "data/maps/Route21_South/scripts.pory"
	lockall
# 25 "data/maps/Route21_South/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 26 "data/maps/Route21_South/scripts.pory"
	turnobject OBJ_EVENT_ID_PLAYER, DIR_WEST
# 27 "data/maps/Route21_South/scripts.pory"
	turnobject 7, DIR_EAST
# 28 "data/maps/Route21_South/scripts.pory"
	msgbox Route21_South_EventScript_HikerThanks_Text_0
# 29 "data/maps/Route21_South/scripts.pory"
	setflag FLAG_STRANGE_CAVE_HIKER_THANKED
# 30 "data/maps/Route21_South/scripts.pory"
	setvar VAR_TEMP_1, 2
# 31 "data/maps/Route21_South/scripts.pory"
	msgbox Route21_South_EventScript_HikerThanks_Text_1
# 32 "data/maps/Route21_South/scripts.pory"
	call EventScript_PowerGemTutor
# 33 "data/maps/Route21_South/scripts.pory"
	lockall
# 34 "data/maps/Route21_South/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 35 "data/maps/Route21_South/scripts.pory"
	msgbox Route21_South_EventScript_HikerThanks_Text_2
# 36 "data/maps/Route21_South/scripts.pory"
	textcolor NPC_TEXT_COLOR_DEFAULT
# 37 "data/maps/Route21_South/scripts.pory"
	releaseall
	end


Route21_South_EventScript_Hiker::
# 43 "data/maps/Route21_South/scripts.pory"
	lock
# 44 "data/maps/Route21_South/scripts.pory"
	faceplayer
# 45 "data/maps/Route21_South/scripts.pory"
	goto_if_unset FLAG_TUTOR_POWER_GEM, Route21_South_EventScript_Hiker_2
Route21_South_EventScript_Hiker_1:
# 51 "data/maps/Route21_South/scripts.pory"
	msgbox Route21_South_EventScript_HikerThanks_Text_2
# 52 "data/maps/Route21_South/scripts.pory"
	release
	end

Route21_South_EventScript_Hiker_2:
# 46 "data/maps/Route21_South/scripts.pory"
	msgbox Route21_South_EventScript_Hiker_Text_0
# 47 "data/maps/Route21_South/scripts.pory"
	call EventScript_PowerGemTutor
# 48 "data/maps/Route21_South/scripts.pory"
	lock
# 49 "data/maps/Route21_South/scripts.pory"
	faceplayer
	goto Route21_South_EventScript_Hiker_1


EventScript_PowerGemTutor::
# 59 "data/maps/Route21_South/scripts.pory"
	call EventScript_CanOnlyBeLearnedOnce
# 60 "data/maps/Route21_South/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq EventScript_PowerGemTutor_2
# 64 "data/maps/Route21_South/scripts.pory"
	msgbox EventScript_PowerGemTutor_Text_1
# 65 "data/maps/Route21_South/scripts.pory"
	setvar VAR_0x8005, MOVETUTOR_POWER_GEM
# 66 "data/maps/Route21_South/scripts.pory"
	special ChooseMonForMoveTutor
# 67 "data/maps/Route21_South/scripts.pory"
	waitstate
# 68 "data/maps/Route21_South/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq EventScript_PowerGemTutor_5
# 72 "data/maps/Route21_South/scripts.pory"
	setflag FLAG_TUTOR_POWER_GEM
	return

EventScript_PowerGemTutor_2:
# 61 "data/maps/Route21_South/scripts.pory"
	msgbox EventScript_PowerGemTutor_Text_0
	return

EventScript_PowerGemTutor_5:
# 69 "data/maps/Route21_South/scripts.pory"
	msgbox EventScript_PowerGemTutor_Text_0
	return


Route21_South_EventScript_HikerThanks_Text_0:
# 28 "data/maps/Route21_South/scripts.pory"
	.string "Fresh air… The sun… We're really\n"
	.string "out!\p"
	.string "Thank you. I honestly thought I'd\n"
	.string "never see daylight again.\p"
	.string "Those MR. MIME… Every time I\n"
	.string "opened my eyes, one of them was\l"
	.string "standing a little closer. I never\l"
	.string "saw a single one move.\p"
	.string "I'm never traveling alone again.$"

Route21_South_EventScript_HikerThanks_Text_1:
# 31 "data/maps/Route21_South/scripts.pory"
	.string "Here, let me repay you. I've\n"
	.string "studied rocks and gems my whole\l"
	.string "life. I can teach one of your\l"
	.string "POKéMON POWER GEM!$"

Route21_South_EventScript_HikerThanks_Text_2:
# 35 "data/maps/Route21_South/scripts.pory"
	.string "I'm going to rest my ankle right\n"
	.string "here. As far from those mimes as\l"
	.string "I can get…$"

Route21_South_EventScript_Hiker_Text_0:
# 46 "data/maps/Route21_South/scripts.pory"
	.string "Still want me to teach one of your\n"
	.string "POKéMON POWER GEM?$"

EventScript_PowerGemTutor_Text_0:
# 61 "data/maps/Route21_South/scripts.pory"
	.string "No? That's alright. Come find me if\n"
	.string "you change your mind.$"

EventScript_PowerGemTutor_Text_1:
# 64 "data/maps/Route21_South/scripts.pory"
	.string "Which POKéMON should learn POWER\n"
	.string "GEM?$"
