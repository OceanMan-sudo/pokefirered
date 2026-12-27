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
	goto PalletTown_EventScript_OakMentionsCelio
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
	goto PalletTown_EventScript_OakMentionsCelio
# 74 "data/maps/PalletTown/scripts.pory"
	end
# 75 "data/maps/PalletTown/scripts.pory"

# 76 "data/maps/PalletTown/scripts.pory"
@ CELIO only until he asks for the gem; BILL only while he is home and still has the PORTABLE PC to give
# 77 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_OakMentionsCelio::
# 78 "data/maps/PalletTown/scripts.pory"
	goto_if_ge VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 4, PalletTown_EventScript_OakMentionsOnlyBill
# 79 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_OakCelioCalled
# 80 "data/maps/PalletTown/scripts.pory"
	goto_if_lt VAR_MAP_SCENE_CINNABAR_ISLAND, 4, PalletTown_EventScript_EndOakRatingScene
# 81 "data/maps/PalletTown/scripts.pory"
	goto_if_set FLAG_GOT_PORTABLE_PC, PalletTown_EventScript_EndOakRatingScene
# 82 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_OakAndVisitBill
# 83 "data/maps/PalletTown/scripts.pory"
	goto PalletTown_EventScript_EndOakRatingScene
# 84 "data/maps/PalletTown/scripts.pory"
	end
# 85 "data/maps/PalletTown/scripts.pory"

# 86 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_OakMentionsOnlyBill::
# 87 "data/maps/PalletTown/scripts.pory"
	goto_if_lt VAR_MAP_SCENE_CINNABAR_ISLAND, 4, PalletTown_EventScript_EndOakRatingScene
# 88 "data/maps/PalletTown/scripts.pory"
	goto_if_set FLAG_GOT_PORTABLE_PC, PalletTown_EventScript_EndOakRatingScene
# 89 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_OakVisitBill
# 90 "data/maps/PalletTown/scripts.pory"
	goto PalletTown_EventScript_EndOakRatingScene
# 91 "data/maps/PalletTown/scripts.pory"
	end
# 92 "data/maps/PalletTown/scripts.pory"

# 93 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_EndOakRatingScene::
# 94 "data/maps/PalletTown/scripts.pory"
	closemessage
# 95 "data/maps/PalletTown/scripts.pory"
	applymovement LOCALID_PROF_OAK, PalletTown_Movement_OakExit
# 96 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 97 "data/maps/PalletTown/scripts.pory"
	removeobject LOCALID_PROF_OAK
# 98 "data/maps/PalletTown/scripts.pory"
	setvar VAR_MAP_SCENE_PALLET_TOWN_OAK, 3
# 99 "data/maps/PalletTown/scripts.pory"
	releaseall
# 100 "data/maps/PalletTown/scripts.pory"
	end
# 101 "data/maps/PalletTown/scripts.pory"

# 102 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_OakHonestEffort::
# 103 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_CaughtXPuttingInHonestEffort
# 104 "data/maps/PalletTown/scripts.pory"
	goto PalletTown_EventScript_OakMentionsCelio
# 105 "data/maps/PalletTown/scripts.pory"
	end
# 106 "data/maps/PalletTown/scripts.pory"

# 107 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_NotBeenToOneIslandYet::
# 108 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_OakYouEnjoyingTraveling
# 109 "data/maps/PalletTown/scripts.pory"
	goto PalletTown_EventScript_EndOakRatingScene
# 110 "data/maps/PalletTown/scripts.pory"
	end
# 111 "data/maps/PalletTown/scripts.pory"

# 112 "data/maps/PalletTown/scripts.pory"
PalletTown_Movement_OakWalkToPlayersDoor::
# 113 "data/maps/PalletTown/scripts.pory"
	walk_left
# 114 "data/maps/PalletTown/scripts.pory"
	walk_left
# 115 "data/maps/PalletTown/scripts.pory"
	walk_left
# 116 "data/maps/PalletTown/scripts.pory"
	walk_up
# 117 "data/maps/PalletTown/scripts.pory"
	walk_up
# 118 "data/maps/PalletTown/scripts.pory"
	walk_up
# 119 "data/maps/PalletTown/scripts.pory"
	walk_up
# 120 "data/maps/PalletTown/scripts.pory"
	walk_up
# 121 "data/maps/PalletTown/scripts.pory"
	walk_left
# 122 "data/maps/PalletTown/scripts.pory"
	walk_left
# 123 "data/maps/PalletTown/scripts.pory"
	walk_left
# 124 "data/maps/PalletTown/scripts.pory"
	walk_left
# 125 "data/maps/PalletTown/scripts.pory"
	walk_left
# 126 "data/maps/PalletTown/scripts.pory"
	walk_in_place_faster_up
# 127 "data/maps/PalletTown/scripts.pory"
	step_end
# 128 "data/maps/PalletTown/scripts.pory"

# 129 "data/maps/PalletTown/scripts.pory"
PalletTown_Movement_OakExit::
# 130 "data/maps/PalletTown/scripts.pory"
	walk_right
# 131 "data/maps/PalletTown/scripts.pory"
	walk_right
# 132 "data/maps/PalletTown/scripts.pory"
	walk_right
# 133 "data/maps/PalletTown/scripts.pory"
	walk_right
# 134 "data/maps/PalletTown/scripts.pory"
	walk_right
# 135 "data/maps/PalletTown/scripts.pory"
	walk_down
# 136 "data/maps/PalletTown/scripts.pory"
	walk_down
# 137 "data/maps/PalletTown/scripts.pory"
	walk_down
# 138 "data/maps/PalletTown/scripts.pory"
	walk_down
# 139 "data/maps/PalletTown/scripts.pory"
	walk_down
# 140 "data/maps/PalletTown/scripts.pory"
	walk_right
# 141 "data/maps/PalletTown/scripts.pory"
	walk_right
# 142 "data/maps/PalletTown/scripts.pory"
	walk_right
# 143 "data/maps/PalletTown/scripts.pory"
	step_end
# 144 "data/maps/PalletTown/scripts.pory"

# 145 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_OakTriggerLeft::
# 146 "data/maps/PalletTown/scripts.pory"
	lockall
# 147 "data/maps/PalletTown/scripts.pory"
	setvar VAR_TEMP_1, 0
# 148 "data/maps/PalletTown/scripts.pory"
	goto PalletTown_EventScript_OakTrigger
# 149 "data/maps/PalletTown/scripts.pory"
	end
# 150 "data/maps/PalletTown/scripts.pory"

# 151 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_OakTriggerRight::
# 152 "data/maps/PalletTown/scripts.pory"
	lockall
# 153 "data/maps/PalletTown/scripts.pory"
	setvar VAR_TEMP_1, 1
# 154 "data/maps/PalletTown/scripts.pory"
	goto PalletTown_EventScript_OakTrigger
# 155 "data/maps/PalletTown/scripts.pory"
	end
# 156 "data/maps/PalletTown/scripts.pory"

# 157 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_OakTrigger::
# 158 "data/maps/PalletTown/scripts.pory"
	famechecker FAMECHECKER_OAK, FCPICKSTATE_COLORED, UpdatePickStateFromSpecialVar8005
# 159 "data/maps/PalletTown/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 160 "data/maps/PalletTown/scripts.pory"
	delay 30
# 161 "data/maps/PalletTown/scripts.pory"
	playbgm MUS_OAK, 0
# 162 "data/maps/PalletTown/scripts.pory"
	message PalletTown_Text_OakDontGoOut
# 163 "data/maps/PalletTown/scripts.pory"
	waitmessage
# 164 "data/maps/PalletTown/scripts.pory"
	delay 85
# 165 "data/maps/PalletTown/scripts.pory"
	closemessage
# 166 "data/maps/PalletTown/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterDown
# 167 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 168 "data/maps/PalletTown/scripts.pory"
	playse SE_PIN
# 169 "data/maps/PalletTown/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_ExclamationMark
# 170 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 171 "data/maps/PalletTown/scripts.pory"
	delay 30
# 172 "data/maps/PalletTown/scripts.pory"
	addobject LOCALID_PROF_OAK
# 173 "data/maps/PalletTown/scripts.pory"
	call_if_eq VAR_TEMP_1, 0, PalletTown_EventScript_OakEnterLeft
# 174 "data/maps/PalletTown/scripts.pory"
	call_if_eq VAR_TEMP_1, 1, PalletTown_EventScript_OakEnterRight
# 175 "data/maps/PalletTown/scripts.pory"
	delay 30
# 176 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_OakGrassUnsafeNeedMon
# 177 "data/maps/PalletTown/scripts.pory"
	closemessage
# 178 "data/maps/PalletTown/scripts.pory"
	delay 30
# 179 "data/maps/PalletTown/scripts.pory"
	call_if_eq VAR_TEMP_1, 0, PalletTown_EventScript_OakLeadPlayerToLabLeft
# 180 "data/maps/PalletTown/scripts.pory"
	call_if_eq VAR_TEMP_1, 1, PalletTown_EventScript_OakLeadPlayerToLabRight
# 181 "data/maps/PalletTown/scripts.pory"
	opendoor 16, 13
# 182 "data/maps/PalletTown/scripts.pory"
	waitdooranim
# 183 "data/maps/PalletTown/scripts.pory"
	applymovement LOCALID_PROF_OAK, PalletTown_Movement_OakEnterLab
# 184 "data/maps/PalletTown/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PalletTown_Movement_PlayerEnterLab
# 185 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 186 "data/maps/PalletTown/scripts.pory"
	closedoor 16, 13
# 187 "data/maps/PalletTown/scripts.pory"
	waitdooranim
# 188 "data/maps/PalletTown/scripts.pory"
	setvar VAR_MAP_SCENE_PALLET_TOWN_PROFESSOR_OAKS_LAB, 1
# 189 "data/maps/PalletTown/scripts.pory"
	clearflag FLAG_HIDE_OAK_IN_HIS_LAB
# 190 "data/maps/PalletTown/scripts.pory"
	setvar VAR_MAP_SCENE_PALLET_TOWN_OAK, 1
# 191 "data/maps/PalletTown/scripts.pory"
	setflag FLAG_HIDE_OAK_IN_PALLET_TOWN
# 192 "data/maps/PalletTown/scripts.pory"
	setflag FLAG_DONT_TRANSITION_MUSIC
# 193 "data/maps/PalletTown/scripts.pory"
	warp MAP_PALLET_TOWN_PROFESSOR_OAKS_LAB, 6, 12
# 194 "data/maps/PalletTown/scripts.pory"
	waitstate
# 195 "data/maps/PalletTown/scripts.pory"
	releaseall
# 196 "data/maps/PalletTown/scripts.pory"
	end
# 197 "data/maps/PalletTown/scripts.pory"

# 198 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_OakEnterLeft::
# 199 "data/maps/PalletTown/scripts.pory"
	applymovement LOCALID_PROF_OAK, PalletTown_Movement_OakEnterLeft
# 200 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 201 "data/maps/PalletTown/scripts.pory"
	return
# 202 "data/maps/PalletTown/scripts.pory"

# 203 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_OakEnterRight::
# 204 "data/maps/PalletTown/scripts.pory"
	applymovement LOCALID_PROF_OAK, PalletTown_Movement_OakEnterRight
# 205 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 206 "data/maps/PalletTown/scripts.pory"
	return
# 207 "data/maps/PalletTown/scripts.pory"

# 208 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_OakLeadPlayerToLabLeft::
# 209 "data/maps/PalletTown/scripts.pory"
	applymovement LOCALID_PROF_OAK, PalletTown_Movement_OakWalkToLabLeft
# 210 "data/maps/PalletTown/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PalletTown_Movement_PlayerWalkToLabLeft
# 211 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 212 "data/maps/PalletTown/scripts.pory"
	return
# 213 "data/maps/PalletTown/scripts.pory"

# 214 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_OakLeadPlayerToLabRight::
# 215 "data/maps/PalletTown/scripts.pory"
	applymovement LOCALID_PROF_OAK, PalletTown_Movement_OakWalkToLabRight
# 216 "data/maps/PalletTown/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PalletTown_Movement_PlayerWalkToLabRight
# 217 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 218 "data/maps/PalletTown/scripts.pory"
	return
# 219 "data/maps/PalletTown/scripts.pory"

# 220 "data/maps/PalletTown/scripts.pory"
PalletTown_Movement_OakEnterLeft::
# 221 "data/maps/PalletTown/scripts.pory"
	walk_up
# 222 "data/maps/PalletTown/scripts.pory"
	walk_up
# 223 "data/maps/PalletTown/scripts.pory"
	walk_right
# 224 "data/maps/PalletTown/scripts.pory"
	walk_up
# 225 "data/maps/PalletTown/scripts.pory"
	walk_up
# 226 "data/maps/PalletTown/scripts.pory"
	walk_right
# 227 "data/maps/PalletTown/scripts.pory"
	walk_up
# 228 "data/maps/PalletTown/scripts.pory"
	walk_up
# 229 "data/maps/PalletTown/scripts.pory"
	step_end
# 230 "data/maps/PalletTown/scripts.pory"

# 231 "data/maps/PalletTown/scripts.pory"
PalletTown_Movement_OakEnterRight::
# 232 "data/maps/PalletTown/scripts.pory"
	walk_right
# 233 "data/maps/PalletTown/scripts.pory"
	walk_up
# 234 "data/maps/PalletTown/scripts.pory"
	walk_up
# 235 "data/maps/PalletTown/scripts.pory"
	walk_right
# 236 "data/maps/PalletTown/scripts.pory"
	walk_up
# 237 "data/maps/PalletTown/scripts.pory"
	walk_up
# 238 "data/maps/PalletTown/scripts.pory"
	walk_right
# 239 "data/maps/PalletTown/scripts.pory"
	walk_up
# 240 "data/maps/PalletTown/scripts.pory"
	walk_up
# 241 "data/maps/PalletTown/scripts.pory"
	step_end
# 242 "data/maps/PalletTown/scripts.pory"

# 243 "data/maps/PalletTown/scripts.pory"
	.macro walk_to_lab
# 244 "data/maps/PalletTown/scripts.pory"
	walk_left
# 245 "data/maps/PalletTown/scripts.pory"
	walk_down
# 246 "data/maps/PalletTown/scripts.pory"
	walk_down
# 247 "data/maps/PalletTown/scripts.pory"
	walk_down
# 248 "data/maps/PalletTown/scripts.pory"
	walk_down
# 249 "data/maps/PalletTown/scripts.pory"
	walk_down
# 250 "data/maps/PalletTown/scripts.pory"
	walk_down
# 251 "data/maps/PalletTown/scripts.pory"
	walk_down
# 252 "data/maps/PalletTown/scripts.pory"
	walk_down
# 253 "data/maps/PalletTown/scripts.pory"
	walk_down
# 254 "data/maps/PalletTown/scripts.pory"
	walk_down
# 255 "data/maps/PalletTown/scripts.pory"
	walk_down
# 256 "data/maps/PalletTown/scripts.pory"
	walk_right
# 257 "data/maps/PalletTown/scripts.pory"
	walk_right
# 258 "data/maps/PalletTown/scripts.pory"
	walk_right
# 259 "data/maps/PalletTown/scripts.pory"
	walk_right
# 260 "data/maps/PalletTown/scripts.pory"
	.endm
# 261 "data/maps/PalletTown/scripts.pory"

# 262 "data/maps/PalletTown/scripts.pory"
PalletTown_Movement_OakWalkToLabLeft::
# 263 "data/maps/PalletTown/scripts.pory"
	walk_down
# 264 "data/maps/PalletTown/scripts.pory"
	walk_to_lab
# 265 "data/maps/PalletTown/scripts.pory"
	walk_right
# 266 "data/maps/PalletTown/scripts.pory"
	walk_in_place_faster_up
# 267 "data/maps/PalletTown/scripts.pory"
	step_end
# 268 "data/maps/PalletTown/scripts.pory"

# 269 "data/maps/PalletTown/scripts.pory"
PalletTown_Movement_OakWalkToLabRight::
# 270 "data/maps/PalletTown/scripts.pory"
	walk_down
# 271 "data/maps/PalletTown/scripts.pory"
	walk_left
# 272 "data/maps/PalletTown/scripts.pory"
	walk_to_lab
# 273 "data/maps/PalletTown/scripts.pory"
	walk_right
# 274 "data/maps/PalletTown/scripts.pory"
	walk_in_place_faster_up
# 275 "data/maps/PalletTown/scripts.pory"
	step_end
# 276 "data/maps/PalletTown/scripts.pory"

# 277 "data/maps/PalletTown/scripts.pory"
PalletTown_Movement_OakEnterLab::
# 278 "data/maps/PalletTown/scripts.pory"
	walk_up
# 279 "data/maps/PalletTown/scripts.pory"
	set_invisible
# 280 "data/maps/PalletTown/scripts.pory"
	step_end
# 281 "data/maps/PalletTown/scripts.pory"

# 282 "data/maps/PalletTown/scripts.pory"
PalletTown_Movement_PlayerWalkToLabLeft::
# 283 "data/maps/PalletTown/scripts.pory"
	walk_down
# 284 "data/maps/PalletTown/scripts.pory"
	walk_down
# 285 "data/maps/PalletTown/scripts.pory"
	walk_to_lab
# 286 "data/maps/PalletTown/scripts.pory"
	step_end
# 287 "data/maps/PalletTown/scripts.pory"

# 288 "data/maps/PalletTown/scripts.pory"
PalletTown_Movement_PlayerWalkToLabRight::
# 289 "data/maps/PalletTown/scripts.pory"
	walk_down
# 290 "data/maps/PalletTown/scripts.pory"
	walk_down
# 291 "data/maps/PalletTown/scripts.pory"
	walk_left
# 292 "data/maps/PalletTown/scripts.pory"
	walk_to_lab
# 293 "data/maps/PalletTown/scripts.pory"
	step_end
# 294 "data/maps/PalletTown/scripts.pory"

# 295 "data/maps/PalletTown/scripts.pory"
PalletTown_Movement_PlayerEnterLab::
# 296 "data/maps/PalletTown/scripts.pory"
	walk_right
# 297 "data/maps/PalletTown/scripts.pory"
	walk_up
# 298 "data/maps/PalletTown/scripts.pory"
	set_invisible
# 299 "data/maps/PalletTown/scripts.pory"
	step_end
# 300 "data/maps/PalletTown/scripts.pory"

# 301 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_SignLady::
# 302 "data/maps/PalletTown/scripts.pory"
	lock
# 303 "data/maps/PalletTown/scripts.pory"
	goto_if_eq VAR_MAP_SCENE_PALLET_TOWN_SIGN_LADY, 2, PalletTown_EventScript_SignLadyDone
# 304 "data/maps/PalletTown/scripts.pory"
	goto_if_eq VAR_MAP_SCENE_PALLET_TOWN_SIGN_LADY, 1, PalletTown_EventScript_SignLadyJustShowedSign
# 305 "data/maps/PalletTown/scripts.pory"
	goto_if_eq SIGN_LADY_READY, TRUE, PalletTown_EventScript_SignLadyStartShowSign
# 306 "data/maps/PalletTown/scripts.pory"
	goto_if_set FLAG_TEMP_2, PalletTown_EventScript_SignLadyGoReadSign
# 307 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_HmmIsThatRight
# 308 "data/maps/PalletTown/scripts.pory"
	applymovement LOCALID_SIGN_LADY, Common_Movement_FacePlayer
# 309 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 310 "data/maps/PalletTown/scripts.pory"
	playse SE_PIN
# 311 "data/maps/PalletTown/scripts.pory"
	applymovement LOCALID_SIGN_LADY, Common_Movement_ExclamationMark
# 312 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 313 "data/maps/PalletTown/scripts.pory"
	applymovement LOCALID_SIGN_LADY, Common_Movement_Delay48
# 314 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 315 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_OhLookLook
# 316 "data/maps/PalletTown/scripts.pory"
	closemessage
# 317 "data/maps/PalletTown/scripts.pory"
	call_if_eq VAR_FACING, DIR_EAST, PalletTown_EventScript_SignLadyMoveOutOfWayRight
# 318 "data/maps/PalletTown/scripts.pory"
	call_if_ne VAR_FACING, DIR_EAST, PalletTown_EventScript_SignLadyMoveOutOfWayLeft
# 319 "data/maps/PalletTown/scripts.pory"
	copyobjectxytoperm LOCALID_SIGN_LADY
# 320 "data/maps/PalletTown/scripts.pory"
	setflag FLAG_TEMP_2
# 321 "data/maps/PalletTown/scripts.pory"
	release
# 322 "data/maps/PalletTown/scripts.pory"
	end
# 323 "data/maps/PalletTown/scripts.pory"

# 324 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_SignLadyMoveOutOfWayRight::
# 325 "data/maps/PalletTown/scripts.pory"
	applymovement LOCALID_SIGN_LADY, PalletTown_Movement_SignLadyMoveOutOfWayRight
# 326 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 327 "data/maps/PalletTown/scripts.pory"
	return
# 328 "data/maps/PalletTown/scripts.pory"

# 329 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_SignLadyMoveOutOfWayLeft::
# 330 "data/maps/PalletTown/scripts.pory"
	applymovement LOCALID_SIGN_LADY, PalletTown_Movement_SignLadyMoveOutOfWayLeft
# 331 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 332 "data/maps/PalletTown/scripts.pory"
	return
# 333 "data/maps/PalletTown/scripts.pory"

# 334 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_SignLadyDone::
# 335 "data/maps/PalletTown/scripts.pory"
	applymovement LOCALID_SIGN_LADY, Common_Movement_FacePlayer
# 336 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 337 "data/maps/PalletTown/scripts.pory"
	goto_if_set FLAG_SYS_GAME_CLEAR, PalletTown_EventScript_SignLadyChampion
# 338 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_RaisingMonsToo
# 339 "data/maps/PalletTown/scripts.pory"
	release
# 340 "data/maps/PalletTown/scripts.pory"
	end
# 341 "data/maps/PalletTown/scripts.pory"

# 342 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_SignLadyChampion::
# 343 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_ChampionLivesNextDoor
# 344 "data/maps/PalletTown/scripts.pory"
	release
# 345 "data/maps/PalletTown/scripts.pory"
	end
# 346 "data/maps/PalletTown/scripts.pory"

# 347 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_SignLadyGoReadSign::
# 348 "data/maps/PalletTown/scripts.pory"
	applymovement LOCALID_SIGN_LADY, Common_Movement_FacePlayer
# 349 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 350 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_ReadItReadIt
# 351 "data/maps/PalletTown/scripts.pory"
	release
# 352 "data/maps/PalletTown/scripts.pory"
	end
# 353 "data/maps/PalletTown/scripts.pory"

# 354 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_SignLadyJustShowedSign::
# 355 "data/maps/PalletTown/scripts.pory"
	applymovement LOCALID_SIGN_LADY, Common_Movement_FacePlayer
# 356 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 357 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_SignsAreUsefulArentThey
# 358 "data/maps/PalletTown/scripts.pory"
	release
# 359 "data/maps/PalletTown/scripts.pory"
	end
# 360 "data/maps/PalletTown/scripts.pory"

# 361 "data/maps/PalletTown/scripts.pory"
PalletTown_Movement_SignLadyMoveOutOfWayRight::
# 362 "data/maps/PalletTown/scripts.pory"
	walk_right
# 363 "data/maps/PalletTown/scripts.pory"
	walk_in_place_faster_left
# 364 "data/maps/PalletTown/scripts.pory"
	step_end
# 365 "data/maps/PalletTown/scripts.pory"

# 366 "data/maps/PalletTown/scripts.pory"
PalletTown_Movement_SignLadyMoveOutOfWayLeft::
# 367 "data/maps/PalletTown/scripts.pory"
	walk_left
# 368 "data/maps/PalletTown/scripts.pory"
	walk_in_place_faster_right
# 369 "data/maps/PalletTown/scripts.pory"
	step_end
# 370 "data/maps/PalletTown/scripts.pory"

# 371 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_FatMan::
# 372 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_CanStoreItemsAndMonsInPC, MSGBOX_NPC
# 373 "data/maps/PalletTown/scripts.pory"
	end
# 374 "data/maps/PalletTown/scripts.pory"

# 375 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_OaksLabSign::
# 376 "data/maps/PalletTown/scripts.pory"
	lockall
# 377 "data/maps/PalletTown/scripts.pory"
	famechecker FAMECHECKER_OAK, 0
# 378 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_OakPokemonResearchLab
# 379 "data/maps/PalletTown/scripts.pory"
	releaseall
# 380 "data/maps/PalletTown/scripts.pory"
	end
# 381 "data/maps/PalletTown/scripts.pory"

# 382 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_PlayersHouseSign::
# 383 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_PlayersHouse, MSGBOX_SIGN
# 384 "data/maps/PalletTown/scripts.pory"
	end
# 385 "data/maps/PalletTown/scripts.pory"

# 386 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_RivalsHouseSign::
# 387 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_RivalsHouse, MSGBOX_SIGN
# 388 "data/maps/PalletTown/scripts.pory"
	end
# 389 "data/maps/PalletTown/scripts.pory"

# 390 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_TownSign::
# 391 "data/maps/PalletTown/scripts.pory"
	goto_if_set FLAG_SYS_GAME_CLEAR, PalletTown_EventScript_TownSignChampion
# 392 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_TownSign, MSGBOX_SIGN
# 393 "data/maps/PalletTown/scripts.pory"
	end
# 394 "data/maps/PalletTown/scripts.pory"

# 395 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_TownSignChampion::
# 396 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_TownSignChampion, MSGBOX_SIGN
# 397 "data/maps/PalletTown/scripts.pory"
	end
# 398 "data/maps/PalletTown/scripts.pory"

# 399 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_TrainerTips::
# 400 "data/maps/PalletTown/scripts.pory"
	lockall
# 401 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_PressStartToOpenMenu
# 402 "data/maps/PalletTown/scripts.pory"
	setvar VAR_MAP_SCENE_PALLET_TOWN_SIGN_LADY, 1
# 403 "data/maps/PalletTown/scripts.pory"
	releaseall
# 404 "data/maps/PalletTown/scripts.pory"
	end
# 405 "data/maps/PalletTown/scripts.pory"

# 406 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_SignLadyTrigger::
# 407 "data/maps/PalletTown/scripts.pory"
	lockall
# 408 "data/maps/PalletTown/scripts.pory"
	applymovement LOCALID_SIGN_LADY, Common_Movement_WalkInPlaceFasterRight
# 409 "data/maps/PalletTown/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
# 410 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 411 "data/maps/PalletTown/scripts.pory"
	call PalletTown_EventScript_SignLadyShowSign
# 412 "data/maps/PalletTown/scripts.pory"
	releaseall
# 413 "data/maps/PalletTown/scripts.pory"
	end
# 414 "data/maps/PalletTown/scripts.pory"

# 415 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_SignLadyShowSign::
# 416 "data/maps/PalletTown/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 417 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_LookCopiedTrainerTipsSign
# 418 "data/maps/PalletTown/scripts.pory"
	closemessage
# 419 "data/maps/PalletTown/scripts.pory"
	delay 20
# 420 "data/maps/PalletTown/scripts.pory"
	textcolor NPC_TEXT_COLOR_NEUTRAL
# 421 "data/maps/PalletTown/scripts.pory"
	setflag FLAG_OPENED_START_MENU
# 422 "data/maps/PalletTown/scripts.pory"
	setvar VAR_MAP_SCENE_PALLET_TOWN_SIGN_LADY, 1
# 423 "data/maps/PalletTown/scripts.pory"
	setvar SIGN_LADY_READY, FALSE
# 424 "data/maps/PalletTown/scripts.pory"
	special SetWalkingIntoSignVars
# 425 "data/maps/PalletTown/scripts.pory"
	special DisableMsgBoxWalkaway
# 426 "data/maps/PalletTown/scripts.pory"
	signmsg
# 427 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Text_PressStartToOpenMenuCopy
# 428 "data/maps/PalletTown/scripts.pory"
	normalmsg
# 429 "data/maps/PalletTown/scripts.pory"
	return
# 430 "data/maps/PalletTown/scripts.pory"

# 431 "data/maps/PalletTown/scripts.pory"
PalletTown_EventScript_SignLadyStartShowSign::
# 432 "data/maps/PalletTown/scripts.pory"
	applymovement LOCALID_SIGN_LADY, Common_Movement_FacePlayer
# 433 "data/maps/PalletTown/scripts.pory"
	waitmovement 0
# 434 "data/maps/PalletTown/scripts.pory"
	call PalletTown_EventScript_SignLadyShowSign
# 435 "data/maps/PalletTown/scripts.pory"
	release
# 436 "data/maps/PalletTown/scripts.pory"
	end

PalletTown_EventScript_HelloSign::
# 441 "data/maps/PalletTown/scripts.pory"
	lock
# 442 "data/maps/PalletTown/scripts.pory"
	faceplayer
# 443 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_EventScript_HelloSign_Text_0
# 444 "data/maps/PalletTown/scripts.pory"
	release
	end


PalletTown_CheriBerryKid::
# 450 "data/maps/PalletTown/scripts.pory"
	goto_if_unset FLAG_GOT_CHERI_BERRY_PALLET, PalletTown_CheriBerryKid_1
# 460 "data/maps/PalletTown/scripts.pory"
	goto_if_set FLAG_SYS_GAME_CLEAR, PalletTown_CheriBerryKid_2
# 471 "data/maps/PalletTown/scripts.pory"
	faceplayer
# 472 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_CheriBerryKid_Text_2
# 473 "data/maps/PalletTown/scripts.pory"
	release
	end

PalletTown_CheriBerryKid_1:
# 453 "data/maps/PalletTown/scripts.pory"
	faceplayer
# 454 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_CheriBerryKid_Text_0
# 455 "data/maps/PalletTown/scripts.pory"
	giveitem ITEM_CHERI_BERRY
# 456 "data/maps/PalletTown/scripts.pory"
	setflag FLAG_GOT_CHERI_BERRY_PALLET
# 457 "data/maps/PalletTown/scripts.pory"
	release
	end

PalletTown_CheriBerryKid_2:
# 463 "data/maps/PalletTown/scripts.pory"
	faceplayer
# 464 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_CheriBerryKid_Text_1
# 465 "data/maps/PalletTown/scripts.pory"
	release
	end


PalletTown_BeautyWithPoliwrath::
# 479 "data/maps/PalletTown/scripts.pory"
	lock
# 480 "data/maps/PalletTown/scripts.pory"
	faceplayer
# 481 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_BeautyWithPoliwrath_Text_0
# 482 "data/maps/PalletTown/scripts.pory"
	release
	end


PalletTown_Poliwrath::
# 487 "data/maps/PalletTown/scripts.pory"
	lock
# 488 "data/maps/PalletTown/scripts.pory"
	faceplayer
# 489 "data/maps/PalletTown/scripts.pory"
	playmoncry SPECIES_POLIWRATH, CRY_MODE_NORMAL
# 490 "data/maps/PalletTown/scripts.pory"
	delay 40
# 491 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_Poliwrath_Text_0
# 492 "data/maps/PalletTown/scripts.pory"
	release
	end


PalletTownGirl::
# 497 "data/maps/PalletTown/scripts.pory"
	lock
# 498 "data/maps/PalletTown/scripts.pory"
	faceplayer
# 499 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTownGirl_Text_0
# 500 "data/maps/PalletTown/scripts.pory"
	release
	end


PalletTown_EventScript_DevOfficeSign::
# 505 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_EventScript_DevOfficeSign_Text_0, MSGBOX_SIGN
	end


PalletTown_EventScript_DevOfficeScientist::
# 511 "data/maps/PalletTown/scripts.pory"
	lock
# 512 "data/maps/PalletTown/scripts.pory"
	faceplayer
# 513 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_EventScript_DevOfficeScientist_Text_0
# 514 "data/maps/PalletTown/scripts.pory"
	release
	end


PalletTown_EventScript_NostalgicBoy::
# 520 "data/maps/PalletTown/scripts.pory"
	lock
# 521 "data/maps/PalletTown/scripts.pory"
	faceplayer
# 522 "data/maps/PalletTown/scripts.pory"
	msgbox PalletTown_EventScript_NostalgicBoy_Text_0
# 523 "data/maps/PalletTown/scripts.pory"
	release
	end


PalletTown_EventScript_HelloSign_Text_0:
# 443 "data/maps/PalletTown/scripts.pory"
	.string "Welcome to the world of {COLOR RED}{SHADOW LIGHT_RED}Super\n"
	.string "POKéMON FireRed II Turbo HD Remix!$"

PalletTown_CheriBerryKid_Text_0:
# 454 "data/maps/PalletTown/scripts.pory"
	.string "Have you heard? There are PICHU all\n"
	.string "over ROUTE 1 now!\p"
	.string "You better take this just in case.$"

PalletTown_CheriBerryKid_Text_1:
# 464 "data/maps/PalletTown/scripts.pory"
	.string "You beat the ELITE FOUR?! I can't\n"
	.string "believe the CHAMPION is from my\l"
	.string "town!$"

PalletTown_CheriBerryKid_Text_2:
# 472 "data/maps/PalletTown/scripts.pory"
	.string "Watch out for PICHU's electricity!$"

PalletTown_BeautyWithPoliwrath_Text_0:
# 481 "data/maps/PalletTown/scripts.pory"
	.string "Splash, splash, splash! POLIWRATH\n"
	.string "loves playing in the puddles!$"

PalletTown_Poliwrath_Text_0:
# 491 "data/maps/PalletTown/scripts.pory"
	.string "POLI!$"

PalletTownGirl_Text_0:
# 499 "data/maps/PalletTown/scripts.pory"
	.string "This expansion didn't just happen\n"
	.string "overnight. You should've seen the\l"
	.string "construction! It felt like PALLET\l"
	.string "TOWN was a testing ground of sorts\l"
	.string "for the region.$"

PalletTown_EventScript_DevOfficeSign_Text_0:
# 505 "data/maps/PalletTown/scripts.pory"
	.string "DEVELOPER'S OFFICE$"

PalletTown_EventScript_DevOfficeScientist_Text_0:
# 513 "data/maps/PalletTown/scripts.pory"
	.string "Hey kid, I'm on break.\p"
	.string "Stop by later if you want to hear\n"
	.string "about some of what we've worked on.$"

PalletTown_EventScript_NostalgicBoy_Text_0:
# 522 "data/maps/PalletTown/scripts.pory"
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
