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
	goto_if_set FLAG_SYS_GAME_CLEAR, CinnabarIsland_PokemonCenter_1F_EventScript_CooltrainerFChampion
# 32 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	msgbox CinnabarIsland_PokemonCenter_1F_Text_CinnabarGymLocked, MSGBOX_NPC
# 33 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	end
# 34 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"

# 35 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
CinnabarIsland_PokemonCenter_1F_EventScript_CooltrainerFChampion::
# 36 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	msgbox CinnabarIsland_PokemonCenter_1F_Text_ChampionBeatQuiz, MSGBOX_NPC
# 37 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	end
# 38 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"

# 39 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
CinnabarIsland_PokemonCenter_1F_EventScript_Youngster::
# 40 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	msgbox CinnabarIsland_PokemonCenter_1F_Text_EvolutionCanWaitForNewMoves, MSGBOX_NPC
# 41 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	end
# 42 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"

# 43 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
CinnabarIsland_PokemonCenter_1F_EventScript_Bill::
# 44 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	lock
# 45 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	faceplayer
# 46 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	msgbox CinnabarIsland_PokemonCenter_1F_Text_ReadyToSailToOneIsland, MSGBOX_YESNO
# 47 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	goto_if_eq VAR_RESULT, NO, CinnabarIsland_PokemonCenter_1F_EventScript_NotReadyToSail
# 48 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	msgbox CinnabarIsland_PokemonCenter_1F_Text_LetsGo
# 49 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	closemessage
# 50 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	playbgm MUS_FOLLOW_ME, 1
# 51 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	savebgm MUS_FOLLOW_ME
# 52 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	setflag FLAG_DONT_TRANSITION_MUSIC
# 53 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	setflag FLAG_HIDE_CINNABAR_POKECENTER_BILL
# 54 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	delay 20
# 55 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	call_if_eq VAR_FACING, DIR_SOUTH, CinnabarIsland_PokemonCenter_1F_EventScript_ExitWithBillSouth
# 56 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	call_if_eq VAR_FACING, DIR_EAST, CinnabarIsland_PokemonCenter_1F_EventScript_ExitWithBillEast
# 57 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	call_if_eq VAR_FACING, DIR_WEST, CinnabarIsland_PokemonCenter_1F_EventScript_ExitWithBillWest
# 58 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	removeobject LOCALID_BILL
# 59 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	setvar VAR_MAP_SCENE_CINNABAR_ISLAND_2, 1
# 60 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	clearflag FLAG_HIDE_CINNABAR_BILL
# 61 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	warp MAP_CINNABAR_ISLAND, 14, 11
# 62 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	waitstate
# 63 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	release
# 64 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	end
# 65 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"

# 66 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
CinnabarIsland_PokemonCenter_1F_EventScript_ExitWithBillSouth::
# 67 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	applymovement LOCALID_BILL, CinnabarIsland_PokemonCenter_1F_Movement_BillExit
# 68 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, CinnabarIsland_PokemonCenter_1F_Movement_PlayerExitSouth
# 69 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	waitmovement 0
# 70 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	return
# 71 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"

# 72 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
CinnabarIsland_PokemonCenter_1F_EventScript_ExitWithBillEast::
# 73 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	applymovement LOCALID_BILL, CinnabarIsland_PokemonCenter_1F_Movement_BillExitEast
# 74 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, CinnabarIsland_PokemonCenter_1F_Movement_PlayerExitEast
# 75 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	waitmovement 0
# 76 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	return
# 77 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"

# 78 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
CinnabarIsland_PokemonCenter_1F_EventScript_ExitWithBillWest::
# 79 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	applymovement LOCALID_BILL, CinnabarIsland_PokemonCenter_1F_Movement_BillExit
# 80 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, CinnabarIsland_PokemonCenter_1F_Movement_PlayerExitWest
# 81 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	waitmovement 0
# 82 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	return
# 83 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"

# 84 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
CinnabarIsland_PokemonCenter_1F_EventScript_NotReadyToSail::
# 85 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	msgbox CinnabarIsland_PokemonCenter_1F_Text_OhNotDoneYet
# 86 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	release
# 87 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	end
# 88 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"

# 89 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
CinnabarIsland_PokemonCenter_1F_Movement_BillExit::
# 90 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_left
# 91 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_left
# 92 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_left
# 93 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_left
# 94 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_down
# 95 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_down
# 96 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_down
# 97 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	delay_8
# 98 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	set_invisible
# 99 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	step_end
# 100 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"

# 101 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
CinnabarIsland_PokemonCenter_1F_Movement_PlayerExitSouth::
# 102 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_down
# 103 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_left
# 104 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_left
# 105 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_left
# 106 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_left
# 107 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_down
# 108 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_down
# 109 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	delay_16
# 110 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_down
# 111 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	step_end
# 112 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"

# 113 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
CinnabarIsland_PokemonCenter_1F_Movement_BillExitEast::
# 114 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_up
# 115 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_left
# 116 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_left
# 117 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_down
# 118 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_left
# 119 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_left
# 120 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_down
# 121 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_down
# 122 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_down
# 123 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	delay_8
# 124 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	set_invisible
# 125 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	step_end
# 126 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"

# 127 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
CinnabarIsland_PokemonCenter_1F_Movement_PlayerExitEast::
# 128 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	delay_16
# 129 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	delay_16
# 130 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	delay_16
# 131 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	face_left
# 132 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	delay_16
# 133 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_left
# 134 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_left
# 135 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_left
# 136 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_down
# 137 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_down
# 138 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	delay_8
# 139 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_down
# 140 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	delay_8
# 141 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	set_invisible
# 142 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	step_end
# 143 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"

# 144 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
CinnabarIsland_PokemonCenter_1F_Movement_PlayerExitWest::
# 145 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_left
# 146 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_left
# 147 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_left
# 148 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_left
# 149 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_left
# 150 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_down
# 151 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_down
# 152 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	delay_16
# 153 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	walk_down
# 154 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	step_end

CinnabarIsland_PokemonCenter_1F_EventScript_Hiker::
# 158 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	lock
# 159 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	faceplayer
# 160 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	goto_if_unset FLAG_TUTOR_POWER_GEM, CinnabarIsland_PokemonCenter_1F_EventScript_Hiker_2
CinnabarIsland_PokemonCenter_1F_EventScript_Hiker_1:
# 166 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	msgbox CinnabarIsland_PokemonCenter_1F_EventScript_Hiker_Text_1
# 167 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	release
	end

CinnabarIsland_PokemonCenter_1F_EventScript_Hiker_2:
# 161 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	msgbox CinnabarIsland_PokemonCenter_1F_EventScript_Hiker_Text_0
# 162 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	call EventScript_PowerGemTutor
# 163 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	lock
# 164 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	faceplayer
	goto CinnabarIsland_PokemonCenter_1F_EventScript_Hiker_1


CinnabarIsland_PokemonCenter_1F_EventScript_Hiker_Text_0:
# 161 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	.string "Oh! It's you! I'm resting my ankle\n"
	.string "here until I can walk properly\l"
	.string "again.\p"
	.string "Still want me to teach one of your\n"
	.string "POKéMON POWER GEM?$"

CinnabarIsland_PokemonCenter_1F_EventScript_Hiker_Text_1:
# 166 "data/maps/CinnabarIsland_PokemonCenter_1F/scripts.pory"
	.string "My ankle's healing up nicely. The\n"
	.string "NURSE says I'll be walking the\l"
	.string "coast again in no time.$"
