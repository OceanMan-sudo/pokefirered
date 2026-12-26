# 1 "data/maps/PalletTown/scripts.pory"

# 2 "data/maps/PalletTown/scripts.pory"
.equ LOCALID_SIGN_LADY, 1
# 3 "data/maps/PalletTown/scripts.pory"
.equ LOCALID_PROF_OAK,  3
# 4 "data/maps/PalletTown/scripts.pory"

# 5 "data/maps/PalletTown/scripts.pory"
.equ SIGN_LADY_READY, VAR_TEMP_2
# 6 "data/maps/PalletTown/scripts.pory"

# 7 "data/maps/PalletTown/scripts.pory"
PalletTown_MapScripts::
# 8 "data/maps/PalletTown/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, PalletTown_OnTransition
# 9 "data/maps/PalletTown/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, PalletTown_OnFrame
# 10 "data/maps/PalletTown/scripts.pory"
	.byte 0
# 11 "data/maps/PalletTown/scripts.pory"

# 12 "data/maps/PalletTown/scripts.pory"
PalletTown_OnTransition::
# 13 "data/maps/PalletTown/scripts.pory"
	setworldmapflag FLAG_WORLD_MAP_PALLET_TOWN
# 14 "data/maps/PalletTown/scripts.pory"
	call_if_set FLAG_PALLET_LADY_NOT_BLOCKING_SIGN, PalletTown_EventScript_TryReadySignLady
# 15 "data/maps/PalletTown/scripts.pory"
	call_if_eq VAR_MAP_SCENE_PALLET_TOWN_SIGN_LADY, 0, PalletTown_EventScript_SetSignLadyPos
# 16 "data/maps/PalletTown/scripts.pory"
	call_if_eq VAR_MAP_SCENE_PALLET_TOWN_SIGN_LADY, 1, PalletTown_EventScript_SetSignLadyDone
# 17 "data/maps/PalletTown/scripts.pory"
	end
# 18 "data/maps/PalletTown/scripts.pory"

# 19 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_TryReadySignLady::
# 20 "data/maps/PalletTown/scripts.pory"
	goto_if_unset FLAG_OPENED_START_MENU, EventScript_Return
# 21 "data/maps/PalletTown/scripts.pory"
	goto_if_ge VAR_MAP_SCENE_PALLET_TOWN_SIGN_LADY, 1, EventScript_Return
# 22 "data/maps/PalletTown/scripts.pory"
	setvar VAR_MAP_SCENE_PALLET_TOWN_SIGN_LADY, 1
# 23 "data/maps/PalletTown/scripts.pory"
	return
# 24 "data/maps/PalletTown/scripts.pory"

# 25 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_SetSignLadyDone::
# 26 "data/maps/PalletTown/scripts.pory"
	setvar VAR_MAP_SCENE_PALLET_TOWN_SIGN_LADY, 2
# 27 "data/maps/PalletTown/scripts.pory"
	return
# 28 "data/maps/PalletTown/scripts.pory"

# 29 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_SetSignLadyPos::
# 30 "data/maps/PalletTown/scripts.pory"
	goto_if_set FLAG_PALLET_LADY_NOT_BLOCKING_SIGN, PalletTown_EventScript_MoveSignLadyToRouteEntrance
# 31 "data/maps/PalletTown/scripts.pory"
	setobjectxyperm LOCALID_SIGN_LADY, 5, 15
# 32 "data/maps/PalletTown/scripts.pory"
	setobjectmovementtype LOCALID_SIGN_LADY, MOVEMENT_TYPE_FACE_UP
# 33 "data/maps/PalletTown/scripts.pory"
	return
# 34 "data/maps/PalletTown/scripts.pory"

# 35 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_MoveSignLadyToRouteEntrance::
# 36 "data/maps/PalletTown/scripts.pory"
	setobjectxyperm LOCALID_SIGN_LADY, 12, 2
# 37 "data/maps/PalletTown/scripts.pory"
	setobjectmovementtype LOCALID_SIGN_LADY, MOVEMENT_TYPE_FACE_DOWN
# 38 "data/maps/PalletTown/scripts.pory"
	setvar SIGN_LADY_READY, TRUE
# 39 "data/maps/PalletTown/scripts.pory"
	return
# 40 "data/maps/PalletTown/scripts.pory"

# 41 "data/maps/PalletTown/scripts.pory"
PalletTown_OnFrame::
# 42 "data/maps/PalletTown/scripts.pory"
	map_script_2 VAR_MAP_SCENE_PALLET_TOWN_OAK, 2, PalletTown_EventScript_OakRatingScene
# 43 "data/maps/PalletTown/scripts.pory"
	.2byte 0
# 44 "data/maps/PalletTown/scripts.pory"

# 45 "data/maps/PalletTown/scripts.pory"
@ Oak meets the player outside their house once, after a Hall of Fame, and calls them Champion
# 46 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_OakRatingScene::
# 47 "data/maps/PalletTown/scripts.pory"
	lockall
# 48 "data/maps/PalletTown/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 49 "data/maps/PalletTown/scripts.pory"
	setobjectxyperm LOCALID_PROF_OAK, 14, 14
# 50 "data/maps/PalletTown/scripts.pory"
	setobjectmovementtype LOCALID_PROF_OAK, MOVEMENT_TYPE_FACE_LEFT
# 51 "data/maps/PalletTown/scripts.pory"
	addobject LOCALID_PROF_OAK
# 52 "data/maps/PalletTown/scripts.pory"
	applymovement LOCALID_PROF_OAK, PalletTown_Movement_OakWalkToPlayersDoor
# 53 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 54 "data/maps/PalletTown/scripts.pory"
	goto_if_unset FLAG_WORLD_MAP_ONE_ISLAND, PalletTown_EventScript_NotBeenToOneIslandYet
# 55 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_OakLetMeSeePokedex
# 56 "data/maps/PalletTown/scripts.pory"
	setvar VAR_0x8004, 0
# 57 "data/maps/PalletTown/scripts.pory"
	specialvar VAR_RESULT, GetPokedexCount
# 58 "data/maps/PalletTown/scripts.pory"
	copyvar VAR_0x8008, VAR_0x8005
# 59 "data/maps/PalletTown/scripts.pory"
	copyvar VAR_0x8009, VAR_0x8006
# 60 "data/maps/PalletTown/scripts.pory"
	buffernumberstring STR_VAR_1, VAR_0x8008
# 61 "data/maps/PalletTown/scripts.pory"
	buffernumberstring STR_VAR_2, VAR_0x8009
# 62 "data/maps/PalletTown/scripts.pory"
	goto_if_lt VAR_0x8009, 60, PalletTown_EventScript_OakHonestEffort
# 63 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_CaughtXImpressive
# 64 "data/maps/PalletTown/scripts.pory"
	goto_if_unset FLAG_HIDE_BULBASAUR_BALL, PalletTown_EventScript_OakInvitesPlayerToLab
# 65 "data/maps/PalletTown/scripts.pory"
	goto_if_unset FLAG_HIDE_SQUIRTLE_BALL, PalletTown_EventScript_OakInvitesPlayerToLab
# 66 "data/maps/PalletTown/scripts.pory"
	goto_if_unset FLAG_HIDE_CHARMANDER_BALL, PalletTown_EventScript_OakInvitesPlayerToLab
# 67 "data/maps/PalletTown/scripts.pory"
	goto PalletTown_EventScript_EndOakRatingScene
# 68 "data/maps/PalletTown/scripts.pory"
	end
# 69 "data/maps/PalletTown/scripts.pory"

# 70 "data/maps/PalletTown/scripts.pory"
@ The last starter is still on his desk (see PalletTown_ProfessorOaksLab_EventScript_CheckLastStarter)
# 71 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_OakInvitesPlayerToLab::
# 72 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_OakComeSeeMeAtLab
# 73 "data/maps/PalletTown/scripts.pory"
	goto PalletTown_EventScript_EndOakRatingScene
# 74 "data/maps/PalletTown/scripts.pory"
	end
# 75 "data/maps/PalletTown/scripts.pory"

# 76 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_EndOakRatingScene::
# 77 "data/maps/PalletTown/scripts.pory"
	closemessage
# 78 "data/maps/PalletTown/scripts.pory"
	applymovement LOCALID_PROF_OAK, PalletTown_Movement_OakExit
# 79 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 80 "data/maps/PalletTown/scripts.pory"
	removeobject LOCALID_PROF_OAK
# 81 "data/maps/PalletTown/scripts.pory"
	setvar VAR_MAP_SCENE_PALLET_TOWN_OAK, 3
# 82 "data/maps/PalletTown/scripts.pory"
	releaseall
# 83 "data/maps/PalletTown/scripts.pory"
	end
# 84 "data/maps/PalletTown/scripts.pory"

# 85 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_OakHonestEffort::
# 86 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_CaughtXPuttingInHonestEffort
# 87 "data/maps/PalletTown/scripts.pory"
	goto PalletTown_EventScript_EndOakRatingScene
# 88 "data/maps/PalletTown/scripts.pory"
	end
# 89 "data/maps/PalletTown/scripts.pory"

# 90 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_NotBeenToOneIslandYet::
# 91 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_OakYouEnjoyingTraveling
# 92 "data/maps/PalletTown/scripts.pory"
	goto PalletTown_EventScript_EndOakRatingScene
# 93 "data/maps/PalletTown/scripts.pory"
	end
# 94 "data/maps/PalletTown/scripts.pory"

# 95 "data/maps/PalletTown/scripts.pory"
PalletTown_Movement_OakWalkToPlayersDoor::
# 96 "data/maps/PalletTown/scripts.pory"
	walk_left
# 97 "data/maps/PalletTown/scripts.pory"
	walk_left
# 98 "data/maps/PalletTown/scripts.pory"
	walk_left
# 99 "data/maps/PalletTown/scripts.pory"
	walk_up
# 100 "data/maps/PalletTown/scripts.pory"
	walk_up
# 101 "data/maps/PalletTown/scripts.pory"
	walk_up
# 102 "data/maps/PalletTown/scripts.pory"
	walk_up
# 103 "data/maps/PalletTown/scripts.pory"
	walk_up
# 104 "data/maps/PalletTown/scripts.pory"
	walk_left
# 105 "data/maps/PalletTown/scripts.pory"
	walk_left
# 106 "data/maps/PalletTown/scripts.pory"
	walk_left
# 107 "data/maps/PalletTown/scripts.pory"
	walk_left
# 108 "data/maps/PalletTown/scripts.pory"
	walk_left
# 109 "data/maps/PalletTown/scripts.pory"
	walk_in_place_faster_up
# 110 "data/maps/PalletTown/scripts.pory"
	step_end
# 111 "data/maps/PalletTown/scripts.pory"

# 112 "data/maps/PalletTown/scripts.pory"
PalletTown_Movement_OakExit::
# 113 "data/maps/PalletTown/scripts.pory"
	walk_right
# 114 "data/maps/PalletTown/scripts.pory"
	walk_right
# 115 "data/maps/PalletTown/scripts.pory"
	walk_right
# 116 "data/maps/PalletTown/scripts.pory"
	walk_right
# 117 "data/maps/PalletTown/scripts.pory"
	walk_right
# 118 "data/maps/PalletTown/scripts.pory"
	walk_down
# 119 "data/maps/PalletTown/scripts.pory"
	walk_down
# 120 "data/maps/PalletTown/scripts.pory"
	walk_down
# 121 "data/maps/PalletTown/scripts.pory"
	walk_down
# 122 "data/maps/PalletTown/scripts.pory"
	walk_down
# 123 "data/maps/PalletTown/scripts.pory"
	walk_right
# 124 "data/maps/PalletTown/scripts.pory"
	walk_right
# 125 "data/maps/PalletTown/scripts.pory"
	walk_right
# 126 "data/maps/PalletTown/scripts.pory"
	step_end
# 127 "data/maps/PalletTown/scripts.pory"

# 128 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_OakTriggerLeft::
# 129 "data/maps/PalletTown/scripts.pory"
	lockall
# 130 "data/maps/PalletTown/scripts.pory"
	setvar VAR_TEMP_1, 0
# 131 "data/maps/PalletTown/scripts.pory"
	goto PalletTown_EventScript_OakTrigger
# 132 "data/maps/PalletTown/scripts.pory"
	end
# 133 "data/maps/PalletTown/scripts.pory"

# 134 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_OakTriggerRight::
# 135 "data/maps/PalletTown/scripts.pory"
	lockall
# 136 "data/maps/PalletTown/scripts.pory"
	setvar VAR_TEMP_1, 1
# 137 "data/maps/PalletTown/scripts.pory"
	goto PalletTown_EventScript_OakTrigger
# 138 "data/maps/PalletTown/scripts.pory"
	end
# 139 "data/maps/PalletTown/scripts.pory"

# 140 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_OakTrigger::
# 141 "data/maps/PalletTown/scripts.pory"
	famechecker FAMECHECKER_OAK, FCPICKSTATE_COLORED, UpdatePickStateFromSpecialVar8005
# 142 "data/maps/PalletTown/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 143 "data/maps/PalletTown/scripts.pory"
	delay 30
# 144 "data/maps/PalletTown/scripts.pory"
	playbgm MUS_OAK, 0
# 145 "data/maps/PalletTown/scripts.pory"
	message PalletTown_Text_OakDontGoOut
# 146 "data/maps/PalletTown/scripts.pory"
	waitmessage
# 147 "data/maps/PalletTown/scripts.pory"
	delay 85
# 148 "data/maps/PalletTown/scripts.pory"
	closemessage
# 149 "data/maps/PalletTown/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterDown
# 150 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 151 "data/maps/PalletTown/scripts.pory"
	playse SE_PIN
# 152 "data/maps/PalletTown/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_ExclamationMark
# 153 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 154 "data/maps/PalletTown/scripts.pory"
	delay 30
# 155 "data/maps/PalletTown/scripts.pory"
	addobject LOCALID_PROF_OAK
# 156 "data/maps/PalletTown/scripts.pory"
	call_if_eq VAR_TEMP_1, 0, PalletTown_EventScript_OakEnterLeft
# 157 "data/maps/PalletTown/scripts.pory"
	call_if_eq VAR_TEMP_1, 1, PalletTown_EventScript_OakEnterRight
# 158 "data/maps/PalletTown/scripts.pory"
	delay 30
# 159 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_OakGrassUnsafeNeedMon
# 160 "data/maps/PalletTown/scripts.pory"
	closemessage
# 161 "data/maps/PalletTown/scripts.pory"
	delay 30
# 162 "data/maps/PalletTown/scripts.pory"
	call_if_eq VAR_TEMP_1, 0, PalletTown_EventScript_OakLeadPlayerToLabLeft
# 163 "data/maps/PalletTown/scripts.pory"
	call_if_eq VAR_TEMP_1, 1, PalletTown_EventScript_OakLeadPlayerToLabRight
# 164 "data/maps/PalletTown/scripts.pory"
	opendoor 16, 13
# 165 "data/maps/PalletTown/scripts.pory"
	waitdooranim
# 166 "data/maps/PalletTown/scripts.pory"
	applymovement LOCALID_PROF_OAK, PalletTown_Movement_OakEnterLab
# 167 "data/maps/PalletTown/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PalletTown_Movement_PlayerEnterLab
# 168 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 169 "data/maps/PalletTown/scripts.pory"
	closedoor 16, 13
# 170 "data/maps/PalletTown/scripts.pory"
	waitdooranim
# 171 "data/maps/PalletTown/scripts.pory"
	setvar VAR_MAP_SCENE_PALLET_TOWN_PROFESSOR_OAKS_LAB, 1
# 172 "data/maps/PalletTown/scripts.pory"
	clearflag FLAG_HIDE_OAK_IN_HIS_LAB
# 173 "data/maps/PalletTown/scripts.pory"
	setvar VAR_MAP_SCENE_PALLET_TOWN_OAK, 1
# 174 "data/maps/PalletTown/scripts.pory"
	setflag FLAG_HIDE_OAK_IN_PALLET_TOWN
# 175 "data/maps/PalletTown/scripts.pory"
	setflag FLAG_DONT_TRANSITION_MUSIC
# 176 "data/maps/PalletTown/scripts.pory"
	warp MAP_PALLET_TOWN_PROFESSOR_OAKS_LAB, 6, 12
# 177 "data/maps/PalletTown/scripts.pory"
	waitstate
# 178 "data/maps/PalletTown/scripts.pory"
	releaseall
# 179 "data/maps/PalletTown/scripts.pory"
	end
# 180 "data/maps/PalletTown/scripts.pory"

# 181 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_OakEnterLeft::
# 182 "data/maps/PalletTown/scripts.pory"
	applymovement LOCALID_PROF_OAK, PalletTown_Movement_OakEnterLeft
# 183 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 184 "data/maps/PalletTown/scripts.pory"
	return
# 185 "data/maps/PalletTown/scripts.pory"

# 186 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_OakEnterRight::
# 187 "data/maps/PalletTown/scripts.pory"
	applymovement LOCALID_PROF_OAK, PalletTown_Movement_OakEnterRight
# 188 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 189 "data/maps/PalletTown/scripts.pory"
	return
# 190 "data/maps/PalletTown/scripts.pory"

# 191 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_OakLeadPlayerToLabLeft::
# 192 "data/maps/PalletTown/scripts.pory"
	applymovement LOCALID_PROF_OAK, PalletTown_Movement_OakWalkToLabLeft
# 193 "data/maps/PalletTown/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PalletTown_Movement_PlayerWalkToLabLeft
# 194 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 195 "data/maps/PalletTown/scripts.pory"
	return
# 196 "data/maps/PalletTown/scripts.pory"

# 197 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_OakLeadPlayerToLabRight::
# 198 "data/maps/PalletTown/scripts.pory"
	applymovement LOCALID_PROF_OAK, PalletTown_Movement_OakWalkToLabRight
# 199 "data/maps/PalletTown/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PalletTown_Movement_PlayerWalkToLabRight
# 200 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 201 "data/maps/PalletTown/scripts.pory"
	return
# 202 "data/maps/PalletTown/scripts.pory"

# 203 "data/maps/PalletTown/scripts.pory"
PalletTown_Movement_OakEnterLeft::
# 204 "data/maps/PalletTown/scripts.pory"
	walk_up
# 205 "data/maps/PalletTown/scripts.pory"
	walk_up
# 206 "data/maps/PalletTown/scripts.pory"
	walk_right
# 207 "data/maps/PalletTown/scripts.pory"
	walk_up
# 208 "data/maps/PalletTown/scripts.pory"
	walk_up
# 209 "data/maps/PalletTown/scripts.pory"
	walk_right
# 210 "data/maps/PalletTown/scripts.pory"
	walk_up
# 211 "data/maps/PalletTown/scripts.pory"
	walk_up
# 212 "data/maps/PalletTown/scripts.pory"
	step_end
# 213 "data/maps/PalletTown/scripts.pory"

# 214 "data/maps/PalletTown/scripts.pory"
PalletTown_Movement_OakEnterRight::
# 215 "data/maps/PalletTown/scripts.pory"
	walk_right
# 216 "data/maps/PalletTown/scripts.pory"
	walk_up
# 217 "data/maps/PalletTown/scripts.pory"
	walk_up
# 218 "data/maps/PalletTown/scripts.pory"
	walk_right
# 219 "data/maps/PalletTown/scripts.pory"
	walk_up
# 220 "data/maps/PalletTown/scripts.pory"
	walk_up
# 221 "data/maps/PalletTown/scripts.pory"
	walk_right
# 222 "data/maps/PalletTown/scripts.pory"
	walk_up
# 223 "data/maps/PalletTown/scripts.pory"
	walk_up
# 224 "data/maps/PalletTown/scripts.pory"
	step_end
# 225 "data/maps/PalletTown/scripts.pory"

# 226 "data/maps/PalletTown/scripts.pory"
	.macro walk_to_lab
# 227 "data/maps/PalletTown/scripts.pory"
	walk_left
# 228 "data/maps/PalletTown/scripts.pory"
	walk_down
# 229 "data/maps/PalletTown/scripts.pory"
	walk_down
# 230 "data/maps/PalletTown/scripts.pory"
	walk_down
# 231 "data/maps/PalletTown/scripts.pory"
	walk_down
# 232 "data/maps/PalletTown/scripts.pory"
	walk_down
# 233 "data/maps/PalletTown/scripts.pory"
	walk_down
# 234 "data/maps/PalletTown/scripts.pory"
	walk_down
# 235 "data/maps/PalletTown/scripts.pory"
	walk_down
# 236 "data/maps/PalletTown/scripts.pory"
	walk_down
# 237 "data/maps/PalletTown/scripts.pory"
	walk_down
# 238 "data/maps/PalletTown/scripts.pory"
	walk_down
# 239 "data/maps/PalletTown/scripts.pory"
	walk_right
# 240 "data/maps/PalletTown/scripts.pory"
	walk_right
# 241 "data/maps/PalletTown/scripts.pory"
	walk_right
# 242 "data/maps/PalletTown/scripts.pory"
	walk_right
# 243 "data/maps/PalletTown/scripts.pory"
	.endm
# 244 "data/maps/PalletTown/scripts.pory"

# 245 "data/maps/PalletTown/scripts.pory"
PalletTown_Movement_OakWalkToLabLeft::
# 246 "data/maps/PalletTown/scripts.pory"
	walk_down
# 247 "data/maps/PalletTown/scripts.pory"
	walk_to_lab
# 248 "data/maps/PalletTown/scripts.pory"
	walk_right
# 249 "data/maps/PalletTown/scripts.pory"
	walk_in_place_faster_up
# 250 "data/maps/PalletTown/scripts.pory"
	step_end
# 251 "data/maps/PalletTown/scripts.pory"

# 252 "data/maps/PalletTown/scripts.pory"
PalletTown_Movement_OakWalkToLabRight::
# 253 "data/maps/PalletTown/scripts.pory"
	walk_down
# 254 "data/maps/PalletTown/scripts.pory"
	walk_left
# 255 "data/maps/PalletTown/scripts.pory"
	walk_to_lab
# 256 "data/maps/PalletTown/scripts.pory"
	walk_right
# 257 "data/maps/PalletTown/scripts.pory"
	walk_in_place_faster_up
# 258 "data/maps/PalletTown/scripts.pory"
	step_end
# 259 "data/maps/PalletTown/scripts.pory"

# 260 "data/maps/PalletTown/scripts.pory"
PalletTown_Movement_OakEnterLab::
# 261 "data/maps/PalletTown/scripts.pory"
	walk_up
# 262 "data/maps/PalletTown/scripts.pory"
	set_invisible
# 263 "data/maps/PalletTown/scripts.pory"
	step_end
# 264 "data/maps/PalletTown/scripts.pory"

# 265 "data/maps/PalletTown/scripts.pory"
PalletTown_Movement_PlayerWalkToLabLeft::
# 266 "data/maps/PalletTown/scripts.pory"
	walk_down
# 267 "data/maps/PalletTown/scripts.pory"
	walk_down
# 268 "data/maps/PalletTown/scripts.pory"
	walk_to_lab
# 269 "data/maps/PalletTown/scripts.pory"
	step_end
# 270 "data/maps/PalletTown/scripts.pory"

# 271 "data/maps/PalletTown/scripts.pory"
PalletTown_Movement_PlayerWalkToLabRight::
# 272 "data/maps/PalletTown/scripts.pory"
	walk_down
# 273 "data/maps/PalletTown/scripts.pory"
	walk_down
# 274 "data/maps/PalletTown/scripts.pory"
	walk_left
# 275 "data/maps/PalletTown/scripts.pory"
	walk_to_lab
# 276 "data/maps/PalletTown/scripts.pory"
	step_end
# 277 "data/maps/PalletTown/scripts.pory"

# 278 "data/maps/PalletTown/scripts.pory"
PalletTown_Movement_PlayerEnterLab::
# 279 "data/maps/PalletTown/scripts.pory"
	walk_right
# 280 "data/maps/PalletTown/scripts.pory"
	walk_up
# 281 "data/maps/PalletTown/scripts.pory"
	set_invisible
# 282 "data/maps/PalletTown/scripts.pory"
	step_end
# 283 "data/maps/PalletTown/scripts.pory"

# 284 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_SignLady::
# 285 "data/maps/PalletTown/scripts.pory"
	lock
# 286 "data/maps/PalletTown/scripts.pory"
	goto_if_eq VAR_MAP_SCENE_PALLET_TOWN_SIGN_LADY, 2, PalletTown_EventScript_SignLadyDone
# 287 "data/maps/PalletTown/scripts.pory"
	goto_if_eq VAR_MAP_SCENE_PALLET_TOWN_SIGN_LADY, 1, PalletTown_EventScript_SignLadyJustShowedSign
# 288 "data/maps/PalletTown/scripts.pory"
	goto_if_eq SIGN_LADY_READY, TRUE, PalletTown_EventScript_SignLadyStartShowSign
# 289 "data/maps/PalletTown/scripts.pory"
	goto_if_set FLAG_TEMP_2, PalletTown_EventScript_SignLadyGoReadSign
# 290 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_HmmIsThatRight
# 291 "data/maps/PalletTown/scripts.pory"
	applymovement LOCALID_SIGN_LADY, Common_Movement_FacePlayer
# 292 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 293 "data/maps/PalletTown/scripts.pory"
	playse SE_PIN
# 294 "data/maps/PalletTown/scripts.pory"
	applymovement LOCALID_SIGN_LADY, Common_Movement_ExclamationMark
# 295 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 296 "data/maps/PalletTown/scripts.pory"
	applymovement LOCALID_SIGN_LADY, Common_Movement_Delay48
# 297 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 298 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_OhLookLook
# 299 "data/maps/PalletTown/scripts.pory"
	closemessage
# 300 "data/maps/PalletTown/scripts.pory"
	call_if_eq VAR_FACING, DIR_EAST, PalletTown_EventScript_SignLadyMoveOutOfWayRight
# 301 "data/maps/PalletTown/scripts.pory"
	call_if_ne VAR_FACING, DIR_EAST, PalletTown_EventScript_SignLadyMoveOutOfWayLeft
# 302 "data/maps/PalletTown/scripts.pory"
	copyobjectxytoperm LOCALID_SIGN_LADY
# 303 "data/maps/PalletTown/scripts.pory"
	setflag FLAG_TEMP_2
# 304 "data/maps/PalletTown/scripts.pory"
	release
# 305 "data/maps/PalletTown/scripts.pory"
	end
# 306 "data/maps/PalletTown/scripts.pory"

# 307 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_SignLadyMoveOutOfWayRight::
# 308 "data/maps/PalletTown/scripts.pory"
	applymovement LOCALID_SIGN_LADY, PalletTown_Movement_SignLadyMoveOutOfWayRight
# 309 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 310 "data/maps/PalletTown/scripts.pory"
	return
# 311 "data/maps/PalletTown/scripts.pory"

# 312 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_SignLadyMoveOutOfWayLeft::
# 313 "data/maps/PalletTown/scripts.pory"
	applymovement LOCALID_SIGN_LADY, PalletTown_Movement_SignLadyMoveOutOfWayLeft
# 314 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 315 "data/maps/PalletTown/scripts.pory"
	return
# 316 "data/maps/PalletTown/scripts.pory"

# 317 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_SignLadyDone::
# 318 "data/maps/PalletTown/scripts.pory"
	applymovement LOCALID_SIGN_LADY, Common_Movement_FacePlayer
# 319 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 320 "data/maps/PalletTown/scripts.pory"
	goto_if_set FLAG_SYS_GAME_CLEAR, PalletTown_EventScript_SignLadyChampion
# 321 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_RaisingMonsToo
# 322 "data/maps/PalletTown/scripts.pory"
	release
# 323 "data/maps/PalletTown/scripts.pory"
	end
# 324 "data/maps/PalletTown/scripts.pory"

# 325 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_SignLadyChampion::
# 326 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_ChampionLivesNextDoor
# 327 "data/maps/PalletTown/scripts.pory"
	release
# 328 "data/maps/PalletTown/scripts.pory"
	end
# 329 "data/maps/PalletTown/scripts.pory"

# 330 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_SignLadyGoReadSign::
# 331 "data/maps/PalletTown/scripts.pory"
	applymovement LOCALID_SIGN_LADY, Common_Movement_FacePlayer
# 332 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 333 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_ReadItReadIt
# 334 "data/maps/PalletTown/scripts.pory"
	release
# 335 "data/maps/PalletTown/scripts.pory"
	end
# 336 "data/maps/PalletTown/scripts.pory"

# 337 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_SignLadyJustShowedSign::
# 338 "data/maps/PalletTown/scripts.pory"
	applymovement LOCALID_SIGN_LADY, Common_Movement_FacePlayer
# 339 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 340 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_SignsAreUsefulArentThey
# 341 "data/maps/PalletTown/scripts.pory"
	release
# 342 "data/maps/PalletTown/scripts.pory"
	end
# 343 "data/maps/PalletTown/scripts.pory"

# 344 "data/maps/PalletTown/scripts.pory"
PalletTown_Movement_SignLadyMoveOutOfWayRight::
# 345 "data/maps/PalletTown/scripts.pory"
	walk_right
# 346 "data/maps/PalletTown/scripts.pory"
	walk_in_place_faster_left
# 347 "data/maps/PalletTown/scripts.pory"
	step_end
# 348 "data/maps/PalletTown/scripts.pory"

# 349 "data/maps/PalletTown/scripts.pory"
PalletTown_Movement_SignLadyMoveOutOfWayLeft::
# 350 "data/maps/PalletTown/scripts.pory"
	walk_left
# 351 "data/maps/PalletTown/scripts.pory"
	walk_in_place_faster_right
# 352 "data/maps/PalletTown/scripts.pory"
	step_end
# 353 "data/maps/PalletTown/scripts.pory"

# 354 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_FatMan::
# 355 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_CanStoreItemsAndMonsInPC, MSGBOX_NPC
# 356 "data/maps/PalletTown/scripts.pory"
	end
# 357 "data/maps/PalletTown/scripts.pory"

# 358 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_OaksLabSign::
# 359 "data/maps/PalletTown/scripts.pory"
	lockall
# 360 "data/maps/PalletTown/scripts.pory"
	famechecker FAMECHECKER_OAK, 0
# 361 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_OakPokemonResearchLab
# 362 "data/maps/PalletTown/scripts.pory"
	releaseall
# 363 "data/maps/PalletTown/scripts.pory"
	end
# 364 "data/maps/PalletTown/scripts.pory"

# 365 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_PlayersHouseSign::
# 366 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_PlayersHouse, MSGBOX_SIGN
# 367 "data/maps/PalletTown/scripts.pory"
	end
# 368 "data/maps/PalletTown/scripts.pory"

# 369 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_RivalsHouseSign::
# 370 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_RivalsHouse, MSGBOX_SIGN
# 371 "data/maps/PalletTown/scripts.pory"
	end
# 372 "data/maps/PalletTown/scripts.pory"

# 373 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_TownSign::
# 374 "data/maps/PalletTown/scripts.pory"
	goto_if_set FLAG_SYS_GAME_CLEAR, PalletTown_EventScript_TownSignChampion
# 375 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_TownSign, MSGBOX_SIGN
# 376 "data/maps/PalletTown/scripts.pory"
	end
# 377 "data/maps/PalletTown/scripts.pory"

# 378 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_TownSignChampion::
# 379 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_TownSignChampion, MSGBOX_SIGN
# 380 "data/maps/PalletTown/scripts.pory"
	end
# 381 "data/maps/PalletTown/scripts.pory"

# 382 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_TrainerTips::
# 383 "data/maps/PalletTown/scripts.pory"
	lockall
# 384 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_PressStartToOpenMenu
# 385 "data/maps/PalletTown/scripts.pory"
	setvar VAR_MAP_SCENE_PALLET_TOWN_SIGN_LADY, 1
# 386 "data/maps/PalletTown/scripts.pory"
	releaseall
# 387 "data/maps/PalletTown/scripts.pory"
	end
# 388 "data/maps/PalletTown/scripts.pory"

# 389 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_SignLadyTrigger::
# 390 "data/maps/PalletTown/scripts.pory"
	lockall
# 391 "data/maps/PalletTown/scripts.pory"
	applymovement LOCALID_SIGN_LADY, Common_Movement_WalkInPlaceFasterRight
# 392 "data/maps/PalletTown/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
# 393 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 394 "data/maps/PalletTown/scripts.pory"
	call PalletTown_EventScript_SignLadyShowSign
# 395 "data/maps/PalletTown/scripts.pory"
	releaseall
# 396 "data/maps/PalletTown/scripts.pory"
	end
# 397 "data/maps/PalletTown/scripts.pory"

# 398 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_SignLadyShowSign::
# 399 "data/maps/PalletTown/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 400 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_LookCopiedTrainerTipsSign
# 401 "data/maps/PalletTown/scripts.pory"
	closemessage
# 402 "data/maps/PalletTown/scripts.pory"
	delay 20
# 403 "data/maps/PalletTown/scripts.pory"
	textcolor NPC_TEXT_COLOR_NEUTRAL
# 404 "data/maps/PalletTown/scripts.pory"
	setflag FLAG_OPENED_START_MENU
# 405 "data/maps/PalletTown/scripts.pory"
	setvar VAR_MAP_SCENE_PALLET_TOWN_SIGN_LADY, 1
# 406 "data/maps/PalletTown/scripts.pory"
	setvar SIGN_LADY_READY, FALSE
# 407 "data/maps/PalletTown/scripts.pory"
	special SetWalkingIntoSignVars
# 408 "data/maps/PalletTown/scripts.pory"
	special DisableMsgBoxWalkaway
# 409 "data/maps/PalletTown/scripts.pory"
	signmsg
# 410 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_PressStartToOpenMenuCopy
# 411 "data/maps/PalletTown/scripts.pory"
	normalmsg
# 412 "data/maps/PalletTown/scripts.pory"
	return
# 413 "data/maps/PalletTown/scripts.pory"

# 414 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_SignLadyStartShowSign::
# 415 "data/maps/PalletTown/scripts.pory"
	applymovement LOCALID_SIGN_LADY, Common_Movement_FacePlayer
# 416 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 417 "data/maps/PalletTown/scripts.pory"
	call PalletTown_EventScript_SignLadyShowSign
# 418 "data/maps/PalletTown/scripts.pory"
	release
# 419 "data/maps/PalletTown/scripts.pory"
	end

PalletTown_EventScript_HelloSign::
# 424 "data/maps/PalletTown/scripts.pory"
	lock
# 425 "data/maps/PalletTown/scripts.pory"
	faceplayer
# 426 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_EventScript_HelloSign_Text_0
# 427 "data/maps/PalletTown/scripts.pory"
	release
	end


PalletTown_CheriBerryKid::
# 433 "data/maps/PalletTown/scripts.pory"
	goto_if_unset FLAG_GOT_CHERI_BERRY_PALLET, PalletTown_CheriBerryKid_1
# 443 "data/maps/PalletTown/scripts.pory"
	goto_if_set FLAG_SYS_GAME_CLEAR, PalletTown_CheriBerryKid_2
# 454 "data/maps/PalletTown/scripts.pory"
	faceplayer
# 455 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_CheriBerryKid_Text_2
# 456 "data/maps/PalletTown/scripts.pory"
	release
	end

PalletTown_CheriBerryKid_1:
# 436 "data/maps/PalletTown/scripts.pory"
	faceplayer
# 437 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_CheriBerryKid_Text_0
# 438 "data/maps/PalletTown/scripts.pory"
	giveitem ITEM_CHERI_BERRY
# 439 "data/maps/PalletTown/scripts.pory"
	setflag FLAG_GOT_CHERI_BERRY_PALLET
# 440 "data/maps/PalletTown/scripts.pory"
	release
	end

PalletTown_CheriBerryKid_2:
# 446 "data/maps/PalletTown/scripts.pory"
	faceplayer
# 447 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_CheriBerryKid_Text_1
# 448 "data/maps/PalletTown/scripts.pory"
	release
	end


PalletTown_BeautyWithPoliwrath::
# 462 "data/maps/PalletTown/scripts.pory"
	lock
# 463 "data/maps/PalletTown/scripts.pory"
	faceplayer
# 464 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_BeautyWithPoliwrath_Text_0
# 465 "data/maps/PalletTown/scripts.pory"
	release
	end


PalletTown_Poliwrath::
# 470 "data/maps/PalletTown/scripts.pory"
	lock
# 471 "data/maps/PalletTown/scripts.pory"
	faceplayer
# 472 "data/maps/PalletTown/scripts.pory"
	playmoncry SPECIES_POLIWRATH, CRY_MODE_NORMAL
# 473 "data/maps/PalletTown/scripts.pory"
	delay 40
# 474 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Poliwrath_Text_0
# 475 "data/maps/PalletTown/scripts.pory"
	release
	end


PalletTownGirl::
# 480 "data/maps/PalletTown/scripts.pory"
	lock
# 481 "data/maps/PalletTown/scripts.pory"
	faceplayer
# 482 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTownGirl_Text_0
# 483 "data/maps/PalletTown/scripts.pory"
	release
	end


PalletTown_EventScript_DevOfficeSign::
# 488 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_EventScript_DevOfficeSign_Text_0, MSGBOX_SIGN
	end


PalletTown_EventScript_DevOfficeScientist::
# 494 "data/maps/PalletTown/scripts.pory"
	lock
# 495 "data/maps/PalletTown/scripts.pory"
	faceplayer
# 496 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_EventScript_DevOfficeScientist_Text_0
# 497 "data/maps/PalletTown/scripts.pory"
	release
	end


PalletTown_EventScript_NostalgicBoy::
# 503 "data/maps/PalletTown/scripts.pory"
	lock
# 504 "data/maps/PalletTown/scripts.pory"
	faceplayer
# 505 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_EventScript_NostalgicBoy_Text_0
# 506 "data/maps/PalletTown/scripts.pory"
	release
	end


PalletTown_EventScript_HelloSign_Text_0:
# 426 "data/maps/PalletTown/scripts.pory"
	.string "Welcome to the world of {COLOR RED}{SHADOW LIGHT_RED}Super\n"
	.string "POKéMON FireRed II Turbo HD Remix!$"

PalletTown_CheriBerryKid_Text_0:
# 437 "data/maps/PalletTown/scripts.pory"
	.string "Have you heard? There are PICHU all\n"
	.string "over ROUTE 1 now!\p"
	.string "You better take this just in case.$"

PalletTown_CheriBerryKid_Text_1:
# 447 "data/maps/PalletTown/scripts.pory"
	.string "You beat the ELITE FOUR?! I can't\n"
	.string "believe the CHAMPION is from my\l"
	.string "town!$"

PalletTown_CheriBerryKid_Text_2:
# 455 "data/maps/PalletTown/scripts.pory"
	.string "Watch out for PICHU's electricity!$"

PalletTown_BeautyWithPoliwrath_Text_0:
# 464 "data/maps/PalletTown/scripts.pory"
	.string "Splash, splash, splash! POLIWRATH\n"
	.string "loves playing in the puddles!$"

PalletTown_Poliwrath_Text_0:
# 474 "data/maps/PalletTown/scripts.pory"
	.string "POLI!$"

PalletTownGirl_Text_0:
# 482 "data/maps/PalletTown/scripts.pory"
	.string "This expansion didn't just happen\n"
	.string "overnight. You should've seen the\l"
	.string "construction! It felt like PALLET\l"
	.string "TOWN was a testing ground of sorts\l"
	.string "for the region.$"

PalletTown_EventScript_DevOfficeSign_Text_0:
# 488 "data/maps/PalletTown/scripts.pory"
	.string "DEVELOPER'S OFFICE$"

PalletTown_EventScript_DevOfficeScientist_Text_0:
# 496 "data/maps/PalletTown/scripts.pory"
	.string "Hey kid, I'm on break.\p"
	.string "Stop by later if you want to hear\n"
	.string "about some of what we've worked on.$"

PalletTown_EventScript_NostalgicBoy_Text_0:
# 505 "data/maps/PalletTown/scripts.pory"
	.string "The flow of time can be cruel.\p"
	.string "Its speed differs for us all, bringing\n"
	.string "endless farewells.\p"
	.string "But there are some things even that\n"
	.string "relentless flow cannot change, such\l"
	.string "as the memories of younger days.\p"
	.string "PALLET TOWN has a way of bringing me\n"
	.string "back to my childhood.\p"
	.string "No matter where life takes me, I'll\n"
	.string "always have a small part of me\l"
	.string "here to return to.$"
