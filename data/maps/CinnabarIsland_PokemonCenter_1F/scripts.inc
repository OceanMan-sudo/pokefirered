# 4 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"

# 5 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
.set LOCALID_BILL, 7
# 6 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"

# 7 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
CinnabarIsland_PokemonCenter_1F_MapScripts::
# 8 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, CinnabarIsland_PokemonCenter_1F_OnTransition
# 9 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
# 10 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	.byte 0
# 11 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"

# 12 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
CinnabarIsland_PokemonCenter_1F_OnTransition::
# 13 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	setrespawn SPAWN_CINNABAR_ISLAND
# 14 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	goto_if_set FLAG_STRANGE_CAVE_HIKER_THANKED, CinnabarIsland_PokemonCenter_1F_EventScript_ShowHiker
# 15 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	setflag FLAG_TEMP_1
# 16 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
CinnabarIsland_PokemonCenter_1F_EventScript_ShowHiker:
# 17 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	end
# 18 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"

# 19 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
CinnabarIsland_PokemonCenter_1F_EventScript_Nurse::
# 20 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	lock
# 21 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	faceplayer
# 22 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	call EventScript_PkmnCenterNurse
# 23 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	release
# 24 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	end
# 25 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"

# 26 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
CinnabarIsland_PokemonCenter_1F_EventScript_Gentleman::
# 27 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	msgbox CinnabarIsland_PokemonCenter_1F_Text_VisitUnionRoom, MSGBOX_NPC
# 28 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	end
# 29 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"

# 30 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
CinnabarIsland_PokemonCenter_1F_EventScript_CooltrainerF::
# 31 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	msgbox CinnabarIsland_PokemonCenter_1F_Text_CinnabarGymLocked, MSGBOX_NPC
# 32 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	end
# 33 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"

# 34 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
CinnabarIsland_PokemonCenter_1F_EventScript_Youngster::
# 35 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	msgbox CinnabarIsland_PokemonCenter_1F_Text_EvolutionCanWaitForNewMoves, MSGBOX_NPC
# 36 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	end
# 37 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"

# 38 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
CinnabarIsland_PokemonCenter_1F_EventScript_Bill::
# 39 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	lock
# 40 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	faceplayer
# 41 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	msgbox CinnabarIsland_PokemonCenter_1F_Text_ReadyToSailToOneIsland, MSGBOX_YESNO
# 42 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	goto_if_eq VAR_RESULT, NO, CinnabarIsland_PokemonCenter_1F_EventScript_NotReadyToSail
# 43 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	msgbox CinnabarIsland_PokemonCenter_1F_Text_LetsGo
# 44 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	closemessage
# 45 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	playbgm MUS_FOLLOW_ME, 1
# 46 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	savebgm MUS_FOLLOW_ME
# 47 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	setflag FLAG_DONT_TRANSITION_MUSIC
# 48 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	setflag FLAG_HIDE_CINNABAR_POKECENTER_BILL
# 49 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	delay 20
# 50 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	call_if_eq VAR_FACING, DIR_SOUTH, CinnabarIsland_PokemonCenter_1F_EventScript_ExitWithBillSouth
# 51 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	call_if_eq VAR_FACING, DIR_EAST, CinnabarIsland_PokemonCenter_1F_EventScript_ExitWithBillEast
# 52 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	call_if_eq VAR_FACING, DIR_WEST, CinnabarIsland_PokemonCenter_1F_EventScript_ExitWithBillWest
# 53 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	removeobject LOCALID_BILL
# 54 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	setvar VAR_MAP_SCENE_CINNABAR_ISLAND_2, 1
# 55 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	clearflag FLAG_HIDE_CINNABAR_BILL
# 56 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	warp MAP_CINNABAR_ISLAND, 14, 11
# 57 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	waitstate
# 58 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	release
# 59 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	end
# 60 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"

# 61 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
CinnabarIsland_PokemonCenter_1F_EventScript_ExitWithBillSouth::
# 62 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	applymovement LOCALID_BILL, CinnabarIsland_PokemonCenter_1F_Movement_BillExit
# 63 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, CinnabarIsland_PokemonCenter_1F_Movement_PlayerExitSouth
# 64 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	waitmovement 0
# 65 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	return
# 66 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"

# 67 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
CinnabarIsland_PokemonCenter_1F_EventScript_ExitWithBillEast::
# 68 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	applymovement LOCALID_BILL, CinnabarIsland_PokemonCenter_1F_Movement_BillExitEast
# 69 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, CinnabarIsland_PokemonCenter_1F_Movement_PlayerExitEast
# 70 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	waitmovement 0
# 71 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	return
# 72 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"

# 73 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
CinnabarIsland_PokemonCenter_1F_EventScript_ExitWithBillWest::
# 74 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	applymovement LOCALID_BILL, CinnabarIsland_PokemonCenter_1F_Movement_BillExit
# 75 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, CinnabarIsland_PokemonCenter_1F_Movement_PlayerExitWest
# 76 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	waitmovement 0
# 77 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	return
# 78 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"

# 79 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
CinnabarIsland_PokemonCenter_1F_EventScript_NotReadyToSail::
# 80 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	msgbox CinnabarIsland_PokemonCenter_1F_Text_OhNotDoneYet
# 81 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	release
# 82 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	end
# 83 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"

# 84 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
CinnabarIsland_PokemonCenter_1F_Movement_BillExit::
# 85 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_left
# 86 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_left
# 87 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_left
# 88 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_left
# 89 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_down
# 90 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_down
# 91 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_down
# 92 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	delay_8
# 93 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	set_invisible
# 94 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	step_end
# 95 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"

# 96 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
CinnabarIsland_PokemonCenter_1F_Movement_PlayerExitSouth::
# 97 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_down
# 98 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_left
# 99 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_left
# 100 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_left
# 101 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_left
# 102 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_down
# 103 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_down
# 104 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	delay_16
# 105 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_down
# 106 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	step_end
# 107 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"

# 108 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
CinnabarIsland_PokemonCenter_1F_Movement_BillExitEast::
# 109 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_up
# 110 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_left
# 111 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_left
# 112 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_down
# 113 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_left
# 114 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_left
# 115 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_down
# 116 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_down
# 117 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_down
# 118 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	delay_8
# 119 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	set_invisible
# 120 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	step_end
# 121 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"

# 122 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
CinnabarIsland_PokemonCenter_1F_Movement_PlayerExitEast::
# 123 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	delay_16
# 124 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	delay_16
# 125 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	delay_16
# 126 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	face_left
# 127 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	delay_16
# 128 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_left
# 129 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_left
# 130 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_left
# 131 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_down
# 132 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_down
# 133 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	delay_8
# 134 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_down
# 135 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	delay_8
# 136 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	set_invisible
# 137 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	step_end
# 138 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"

# 139 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
CinnabarIsland_PokemonCenter_1F_Movement_PlayerExitWest::
# 140 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_left
# 141 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_left
# 142 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_left
# 143 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_left
# 144 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_left
# 145 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_down
# 146 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_down
# 147 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	delay_16
# 148 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_down
# 149 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	step_end

CinnabarIsland_PokemonCenter_1F_EventScript_Hiker::
# 153 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	lock
# 154 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	faceplayer
# 155 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	goto_if_unset FLAG_TUTOR_POWER_GEM, CinnabarIsland_PokemonCenter_1F_EventScript_Hiker_2
CinnabarIsland_PokemonCenter_1F_EventScript_Hiker_1:
# 161 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	msgbox CinnabarIsland_PokemonCenter_1F_EventScript_Hiker_Text_1
# 162 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	release
	end

CinnabarIsland_PokemonCenter_1F_EventScript_Hiker_2:
# 156 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	msgbox CinnabarIsland_PokemonCenter_1F_EventScript_Hiker_Text_0
# 157 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	call EventScript_PowerGemTutor
# 158 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	lock
# 159 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	faceplayer
	goto CinnabarIsland_PokemonCenter_1F_EventScript_Hiker_1


CinnabarIsland_PokemonCenter_1F_EventScript_Hiker_Text_0:
# 156 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	.string "Oh! It's you! I'm resting my ankle\n"
	.string "here until I can walk properly\l"
	.string "again.\p"
	.string "Still want me to teach one of your\n"
	.string "POKéMON POWER GEM?$"

CinnabarIsland_PokemonCenter_1F_EventScript_Hiker_Text_1:
# 161 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	.string "My ankle's healing up nicely. The\n"
	.string "NURSE says I'll be walking the\l"
	.string "coast again in no time.\p"
	.string "…I still can't sleep with the lights\n"
	.string "off, though. Whenever it's quiet, I\l"
	.string "hear it. Slow… clapping.$"
