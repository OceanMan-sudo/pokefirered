Crystalmere_MapScripts::
# 4 "data/maps/Crystalmere/scripts.pory"
	map_script MAP_SCRIPT_ON_RESUME, Crystalmere_MapScripts_MAP_SCRIPT_ON_RESUME
# 9 "data/maps/Crystalmere/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, Crystalmere_MapScripts_MAP_SCRIPT_ON_TRANSITION
# 23 "data/maps/Crystalmere/scripts.pory"
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, Crystalmere_MapScripts_MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE
# 28 "data/maps/Crystalmere/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Crystalmere_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE
	.byte 0

Crystalmere_MapScripts_MAP_SCRIPT_ON_RESUME:
# 5 "data/maps/Crystalmere/scripts.pory"
	goto_if_set FLAG_SYS_SPECIAL_WILD_BATTLE, Crystalmere_MapScripts_MAP_SCRIPT_ON_RESUME_1
	return

Crystalmere_MapScripts_MAP_SCRIPT_ON_RESUME_1:
# 6 "data/maps/Crystalmere/scripts.pory"
	call PowerPlant_EventScript_TryRemoveStaticMon
	return

Crystalmere_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 10 "data/maps/Crystalmere/scripts.pory"
	setescapewarp MAP_VIRIDIAN_CITY, 52, 14
# 11 "data/maps/Crystalmere/scripts.pory"
	setflag FLAG_VISITED_CRYSTALMERE
# 12 "data/maps/Crystalmere/scripts.pory"
	compare VAR_SUICUNE, 1
	goto_if_le Crystalmere_MapScripts_MAP_SCRIPT_ON_TRANSITION_2
# 15 "data/maps/Crystalmere/scripts.pory"
	setflag FLAG_TEMP_2
Crystalmere_MapScripts_MAP_SCRIPT_ON_TRANSITION_1:
# 17 "data/maps/Crystalmere/scripts.pory"
	compare VAR_CELEBI_QUEST, 4
	goto_if_eq Crystalmere_MapScripts_MAP_SCRIPT_ON_TRANSITION_5
# 20 "data/maps/Crystalmere/scripts.pory"
	setflag FLAG_TEMP_3
	return

Crystalmere_MapScripts_MAP_SCRIPT_ON_TRANSITION_2:
# 13 "data/maps/Crystalmere/scripts.pory"
	clearflag FLAG_TEMP_2
	goto Crystalmere_MapScripts_MAP_SCRIPT_ON_TRANSITION_1

Crystalmere_MapScripts_MAP_SCRIPT_ON_TRANSITION_5:
# 18 "data/maps/Crystalmere/scripts.pory"
	clearflag FLAG_TEMP_3
	return

Crystalmere_MapScripts_MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE:
# 24 "data/maps/Crystalmere/scripts.pory"
	map_script_2 VAR_CELEBI_QUEST, 4, Crystalmere_MapScripts_MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE_0
	.2byte 0

Crystalmere_MapScripts_MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE_0:
# 25 "data/maps/Crystalmere/scripts.pory"
	turnobject OBJ_EVENT_ID_PLAYER, DIR_NORTH
	return

Crystalmere_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE:
# 29 "data/maps/Crystalmere/scripts.pory"
	map_script_2 VAR_CELEBI_QUEST, 4, Crystalmere_EventScript_BackFromThePast
	.2byte 0


Crystalmere_EventScript_Suicune::
# 34 "data/maps/Crystalmere/scripts.pory"
	goto_if_questlog EventScript_ReleaseEnd
# 35 "data/maps/Crystalmere/scripts.pory"
	special QuestLog_CutRecording
# 36 "data/maps/Crystalmere/scripts.pory"
	lock
# 37 "data/maps/Crystalmere/scripts.pory"
	faceplayer
# 38 "data/maps/Crystalmere/scripts.pory"
	setwildbattle SPECIES_SUICUNE, 55, ITEM_LUM_BERRY
# 39 "data/maps/Crystalmere/scripts.pory"
	setvar VAR_0x8004, MOVE_CALM_MIND
# 40 "data/maps/Crystalmere/scripts.pory"
	setvar VAR_0x8005, MOVE_SURF
# 41 "data/maps/Crystalmere/scripts.pory"
	setvar VAR_0x8006, MOVE_EXTREME_SPEED
# 42 "data/maps/Crystalmere/scripts.pory"
	setvar VAR_0x8007, MOVE_ICE_BEAM
# 43 "data/maps/Crystalmere/scripts.pory"
	special SetWildMonMovesFromVars
# 44 "data/maps/Crystalmere/scripts.pory"
	waitse
# 45 "data/maps/Crystalmere/scripts.pory"
	playmoncry SPECIES_SUICUNE, CRY_MODE_ENCOUNTER
# 46 "data/maps/Crystalmere/scripts.pory"
	message Crystalmere_Text_SuicuneCry
# 47 "data/maps/Crystalmere/scripts.pory"
	waitmessage
# 48 "data/maps/Crystalmere/scripts.pory"
	waitmoncry
# 49 "data/maps/Crystalmere/scripts.pory"
	delay 10
# 50 "data/maps/Crystalmere/scripts.pory"
	playbgm MUS_ENCOUNTER_GYM_LEADER, 0
# 51 "data/maps/Crystalmere/scripts.pory"
	waitbuttonpress
# 52 "data/maps/Crystalmere/scripts.pory"
	clearflag FLAG_BOSS_EXHAUSTED
# 53 "data/maps/Crystalmere/scripts.pory"
	setflag FLAG_BOSS_BATTLE
# 54 "data/maps/Crystalmere/scripts.pory"
	setflag FLAG_SYS_SPECIAL_WILD_BATTLE
# 55 "data/maps/Crystalmere/scripts.pory"
	special StartLegendaryBattle
# 56 "data/maps/Crystalmere/scripts.pory"
	waitstate
# 57 "data/maps/Crystalmere/scripts.pory"
	clearflag FLAG_SYS_SPECIAL_WILD_BATTLE
# 58 "data/maps/Crystalmere/scripts.pory"
	clearflag FLAG_BOSS_BATTLE
# 59 "data/maps/Crystalmere/scripts.pory"
	specialvar VAR_RESULT, GetBattleOutcome
# 60 "data/maps/Crystalmere/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_CAUGHT
	goto_if_eq Crystalmere_EventScript_Suicune_2
# 68 "data/maps/Crystalmere/scripts.pory"
	goto_if_set FLAG_BOSS_EXHAUSTED, Crystalmere_EventScript_Suicune_5
Crystalmere_EventScript_Suicune_4:
# 72 "data/maps/Crystalmere/scripts.pory"
	playmoncry SPECIES_SUICUNE, CRY_MODE_NORMAL
# 73 "data/maps/Crystalmere/scripts.pory"
	waitmoncry
# 75 "data/maps/Crystalmere/scripts.pory"
	playse SE_M_WATERFALL
# 76 "data/maps/Crystalmere/scripts.pory"
	compare VAR_FACING, DIR_NORTH
	goto_if_eq Crystalmere_EventScript_Suicune_8
# 78 "data/maps/Crystalmere/scripts.pory"
	compare VAR_FACING, DIR_SOUTH
	goto_if_eq Crystalmere_EventScript_Suicune_9
# 80 "data/maps/Crystalmere/scripts.pory"
	compare VAR_FACING, DIR_WEST
	goto_if_eq Crystalmere_EventScript_Suicune_10
# 83 "data/maps/Crystalmere/scripts.pory"
	applymovement VAR_LAST_TALKED, Crystalmere_Movement_RunRight
Crystalmere_EventScript_Suicune_7:
# 85 "data/maps/Crystalmere/scripts.pory"
	waitmovement 0
# 86 "data/maps/Crystalmere/scripts.pory"
	removeobject VAR_LAST_TALKED
# 87 "data/maps/Crystalmere/scripts.pory"
	msgbox Crystalmere_EventScript_Suicune_Text_0
# 88 "data/maps/Crystalmere/scripts.pory"
	closemessage
# 89 "data/maps/Crystalmere/scripts.pory"
	release
	end

Crystalmere_EventScript_Suicune_2:
# 61 "data/maps/Crystalmere/scripts.pory"
	clearflag FLAG_BOSS_EXHAUSTED
# 62 "data/maps/Crystalmere/scripts.pory"
	setvar VAR_SUICUNE, 3
# 63 "data/maps/Crystalmere/scripts.pory"
	release
	end

Crystalmere_EventScript_Suicune_5:
# 69 "data/maps/Crystalmere/scripts.pory"
	clearflag FLAG_BOSS_EXHAUSTED
# 70 "data/maps/Crystalmere/scripts.pory"
	setvar VAR_SUICUNE, 2
	goto Crystalmere_EventScript_Suicune_4

Crystalmere_EventScript_Suicune_8:
# 77 "data/maps/Crystalmere/scripts.pory"
	applymovement VAR_LAST_TALKED, Crystalmere_Movement_RunUp
	goto Crystalmere_EventScript_Suicune_7

Crystalmere_EventScript_Suicune_9:
# 79 "data/maps/Crystalmere/scripts.pory"
	applymovement VAR_LAST_TALKED, Crystalmere_Movement_RunDown
	goto Crystalmere_EventScript_Suicune_7

Crystalmere_EventScript_Suicune_10:
# 81 "data/maps/Crystalmere/scripts.pory"
	applymovement VAR_LAST_TALKED, Crystalmere_Movement_RunLeft
	goto Crystalmere_EventScript_Suicune_7


# 97 "data/maps/Crystalmere/scripts.pory"
Crystalmere_Movement_RunUp:
# 98 "data/maps/Crystalmere/scripts.pory"
	walk_faster_up
# 98 "data/maps/Crystalmere/scripts.pory"
	walk_faster_up
# 98 "data/maps/Crystalmere/scripts.pory"
	walk_faster_up
# 98 "data/maps/Crystalmere/scripts.pory"
	walk_faster_up
# 98 "data/maps/Crystalmere/scripts.pory"
	walk_faster_up
# 98 "data/maps/Crystalmere/scripts.pory"
	walk_faster_up
# 98 "data/maps/Crystalmere/scripts.pory"
	walk_faster_up
	step_end

# 101 "data/maps/Crystalmere/scripts.pory"
Crystalmere_Movement_RunDown:
# 102 "data/maps/Crystalmere/scripts.pory"
	walk_faster_down
# 102 "data/maps/Crystalmere/scripts.pory"
	walk_faster_down
# 102 "data/maps/Crystalmere/scripts.pory"
	walk_faster_down
# 102 "data/maps/Crystalmere/scripts.pory"
	walk_faster_down
# 102 "data/maps/Crystalmere/scripts.pory"
	walk_faster_down
# 102 "data/maps/Crystalmere/scripts.pory"
	walk_faster_down
# 102 "data/maps/Crystalmere/scripts.pory"
	walk_faster_down
	step_end

# 105 "data/maps/Crystalmere/scripts.pory"
Crystalmere_Movement_RunLeft:
# 106 "data/maps/Crystalmere/scripts.pory"
	walk_faster_left
# 106 "data/maps/Crystalmere/scripts.pory"
	walk_faster_left
# 106 "data/maps/Crystalmere/scripts.pory"
	walk_faster_left
# 106 "data/maps/Crystalmere/scripts.pory"
	walk_faster_left
# 106 "data/maps/Crystalmere/scripts.pory"
	walk_faster_left
# 106 "data/maps/Crystalmere/scripts.pory"
	walk_faster_left
# 106 "data/maps/Crystalmere/scripts.pory"
	walk_faster_left
# 106 "data/maps/Crystalmere/scripts.pory"
	walk_faster_left
# 106 "data/maps/Crystalmere/scripts.pory"
	walk_faster_left
	step_end

# 109 "data/maps/Crystalmere/scripts.pory"
Crystalmere_Movement_RunRight:
# 110 "data/maps/Crystalmere/scripts.pory"
	walk_faster_right
# 110 "data/maps/Crystalmere/scripts.pory"
	walk_faster_right
# 110 "data/maps/Crystalmere/scripts.pory"
	walk_faster_right
# 110 "data/maps/Crystalmere/scripts.pory"
	walk_faster_right
# 110 "data/maps/Crystalmere/scripts.pory"
	walk_faster_right
# 110 "data/maps/Crystalmere/scripts.pory"
	walk_faster_right
# 110 "data/maps/Crystalmere/scripts.pory"
	walk_faster_right
# 110 "data/maps/Crystalmere/scripts.pory"
	walk_faster_right
# 110 "data/maps/Crystalmere/scripts.pory"
	walk_faster_right
	step_end

Crystalmere_EventScript_BackFromThePast::
# 117 "data/maps/Crystalmere/scripts.pory"
	lockall
# 118 "data/maps/Crystalmere/scripts.pory"
	setvar VAR_CELEBI_QUEST, 5
# 119 "data/maps/Crystalmere/scripts.pory"
	delay 40
# 120 "data/maps/Crystalmere/scripts.pory"
	msgbox Crystalmere_EventScript_BackFromThePast_Text_0
# 121 "data/maps/Crystalmere/scripts.pory"
	closemessage
# 122 "data/maps/Crystalmere/scripts.pory"
	delay 20
# 123 "data/maps/Crystalmere/scripts.pory"
	applymovement 3, Crystalmere_Movement_CelebiHop
# 124 "data/maps/Crystalmere/scripts.pory"
	waitmovement 0
# 125 "data/maps/Crystalmere/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterRight
# 126 "data/maps/Crystalmere/scripts.pory"
	waitmovement 0
# 127 "data/maps/Crystalmere/scripts.pory"
	playmoncry SPECIES_CELEBI, CRY_MODE_NORMAL
# 128 "data/maps/Crystalmere/scripts.pory"
	msgbox Crystalmere_EventScript_BackFromThePast_Text_1
# 129 "data/maps/Crystalmere/scripts.pory"
	waitmoncry
# 130 "data/maps/Crystalmere/scripts.pory"
	msgbox Crystalmere_EventScript_BackFromThePast_Text_2
# 131 "data/maps/Crystalmere/scripts.pory"
	closemessage
# 132 "data/maps/Crystalmere/scripts.pory"
	applymovement 3, Crystalmere_Movement_CelebiHop
# 133 "data/maps/Crystalmere/scripts.pory"
	waitmovement 0
# 134 "data/maps/Crystalmere/scripts.pory"
	playse SE_BALL_OPEN
# 135 "data/maps/Crystalmere/scripts.pory"
	removeobject 3
# 136 "data/maps/Crystalmere/scripts.pory"
	delay 20
# 137 "data/maps/Crystalmere/scripts.pory"
	givemon SPECIES_CELEBI, 30
# 138 "data/maps/Crystalmere/scripts.pory"
	copyvar VAR_0x8009, VAR_RESULT
# 139 "data/maps/Crystalmere/scripts.pory"
	playfanfare MUS_OBTAIN_KEY_ITEM
# 140 "data/maps/Crystalmere/scripts.pory"
	message Crystalmere_Text_ReceivedCelebi
# 141 "data/maps/Crystalmere/scripts.pory"
	waitmessage
# 142 "data/maps/Crystalmere/scripts.pory"
	waitfanfare
# 143 "data/maps/Crystalmere/scripts.pory"
	bufferspeciesname STR_VAR_1, SPECIES_CELEBI
# 144 "data/maps/Crystalmere/scripts.pory"
	msgbox Text_GiveNicknameToThisMon, MSGBOX_YESNO
# 145 "data/maps/Crystalmere/scripts.pory"
	copyvar VAR_0x800A, VAR_RESULT
# 146 "data/maps/Crystalmere/scripts.pory"
	closemessage
# 147 "data/maps/Crystalmere/scripts.pory"
	compare VAR_0x8009, 0
	goto_if_eq Crystalmere_EventScript_BackFromThePast_2
# 153 "data/maps/Crystalmere/scripts.pory"
	compare VAR_0x800A, YES
	goto_if_eq Crystalmere_EventScript_BackFromThePast_8
Crystalmere_EventScript_BackFromThePast_7:
# 159 "data/maps/Crystalmere/scripts.pory"
	setvar VAR_TEMP_1, SPECIES_CELEBI
# 160 "data/maps/Crystalmere/scripts.pory"
	call EventScript_TransferredToPC
# 161 "data/maps/Crystalmere/scripts.pory"
	closemessage
Crystalmere_EventScript_BackFromThePast_1:
# 163 "data/maps/Crystalmere/scripts.pory"
	releaseall
	end

Crystalmere_EventScript_BackFromThePast_2:
# 148 "data/maps/Crystalmere/scripts.pory"
	compare VAR_0x800A, YES
	goto_if_eq Crystalmere_EventScript_BackFromThePast_5
	goto Crystalmere_EventScript_BackFromThePast_1

Crystalmere_EventScript_BackFromThePast_5:
# 149 "data/maps/Crystalmere/scripts.pory"
	call EventScript_GetGiftMonPartySlot
# 150 "data/maps/Crystalmere/scripts.pory"
	call EventScript_ChangePokemonNickname
	goto Crystalmere_EventScript_BackFromThePast_1

Crystalmere_EventScript_BackFromThePast_8:
# 154 "data/maps/Crystalmere/scripts.pory"
	fadescreen FADE_TO_BLACK
# 155 "data/maps/Crystalmere/scripts.pory"
	special ChangeBoxPokemonNickname
# 156 "data/maps/Crystalmere/scripts.pory"
	waitstate
# 157 "data/maps/Crystalmere/scripts.pory"
	lockall
	goto Crystalmere_EventScript_BackFromThePast_7


# 169 "data/maps/Crystalmere/scripts.pory"
Crystalmere_Movement_CelebiHop:
# 169 "data/maps/Crystalmere/scripts.pory"
	jump_in_place_left
# 169 "data/maps/Crystalmere/scripts.pory"
	jump_in_place_left
	step_end

Crystalmere_EventScript_Suicune_Text_0:
# 87 "data/maps/Crystalmere/scripts.pory"
	.string "SUICUNE vanished into the mist!$"

Crystalmere_EventScript_BackFromThePast_Text_0:
# 120 "data/maps/Crystalmere/scripts.pory"
	.string "The lake is quiet again.$"

Crystalmere_EventScript_BackFromThePast_Text_1:
# 128 "data/maps/Crystalmere/scripts.pory"
	.string "CELEBI is still here!$"

Crystalmere_EventScript_BackFromThePast_Text_2:
# 130 "data/maps/Crystalmere/scripts.pory"
	.string "CELEBI wants to go with you!$"

Crystalmere_Text_SuicuneCry::
# 93 "data/maps/Crystalmere/scripts.pory"
	.string "Suuuiii…$"

Crystalmere_Text_ReceivedCelebi::
# 167 "data/maps/Crystalmere/scripts.pory"
	.string "{PLAYER} received CELEBI!$"
