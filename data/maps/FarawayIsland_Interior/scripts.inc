@ Emerald's MEW: it hides in the long grass and dodges the player (src/faraway_island.c). Lv 30, an ordinary catchable
@ battle (owner, 28 December 2026). VAR_MEW_QUEST: 1 OAK gave the OLD SEA MAP, 2 the VERMILION sailor saw it, 3 MEW caught,
@ 4 OAK was told. FLAG_FOUGHT_MEW: knocked out, back after the next Hall of Fame. FLAG_TEMP_2 hides MEW for this visit.
FarawayIsland_Interior_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, FarawayIsland_Interior_OnResume
	map_script MAP_SCRIPT_ON_TRANSITION, FarawayIsland_Interior_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, FarawayIsland_Interior_OnFrame
	map_script MAP_SCRIPT_ON_RETURN_TO_FIELD, FarawayIsland_Interior_OnReturnToField
	.byte 0

FarawayIsland_Interior_OnReturnToField::
	call_if_set FLAG_SYS_SPECIAL_WILD_BATTLE, FarawayIsland_Interior_EventScript_TrySetMewAboveGrass
	end

FarawayIsland_Interior_EventScript_TrySetMewAboveGrass::
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_CAUGHT, EventScript_Return
	setvar VAR_0x8004, 1
	special SetMewAboveGrass
	return

FarawayIsland_Interior_OnResume::
	call_if_set FLAG_SYS_SPECIAL_WILD_BATTLE, FarawayIsland_Interior_EventScript_TryRemoveMew
	end

FarawayIsland_Interior_EventScript_TryRemoveMew::
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_ne VAR_RESULT, B_OUTCOME_CAUGHT, EventScript_Return
	removeobject LOCALID_FARAWAY_ISLAND_MEW
	return

FarawayIsland_Interior_OnTransition::
	setvar VAR_FARAWAY_ISLAND_STEP_COUNTER, 0
	setvar VAR_TEMP_1, 1
	setflag FLAG_TEMP_2
	call_if_lt VAR_MEW_QUEST, 3, FarawayIsland_Interior_EventScript_TryShowMew
	end

FarawayIsland_Interior_EventScript_TryShowMew::
	goto_if_set FLAG_FOUGHT_MEW, EventScript_Return
	clearflag FLAG_TEMP_2
	setvar VAR_TEMP_1, 0
	return

FarawayIsland_Interior_OnFrame::
	map_script_2 VAR_TEMP_1, 0, FarawayIsland_Interior_EventScript_FindMew
	.2byte 0

FarawayIsland_Interior_EventScript_FindMew::
	lockall
	playse SE_PIN
	applymovement LOCALID_FARAWAY_ISLAND_MEW, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_FARAWAY_ISLAND_MEW, Common_Movement_Delay48
	waitmovement 0
	applymovement LOCALID_FARAWAY_ISLAND_MEW, FarawayIsland_Interior_Movement_MewMoveAndHide
	waitmovement 0
	copyobjectxytoperm LOCALID_FARAWAY_ISLAND_MEW
	setvar VAR_TEMP_1, 1
	releaseall
	end

FarawayIsland_Interior_Movement_MewMoveAndHide:
	walk_up
	walk_up
	walk_up
	walk_in_place_faster_down
	set_invisible
	step_end

FarawayIsland_Interior_Movement_MewAppear:
	set_visible
	step_end

FarawayIsland_Interior_Movement_MewFloatUpNorth:
	lock_facing_direction
	walk_fast_up
	walk_fast_up
	unlock_facing_direction
	walk_in_place_down
	walk_in_place_down
	step_end

FarawayIsland_Interior_Movement_MewFloatUpSouth:
	lock_facing_direction
	walk_fast_up
	walk_fast_up
	unlock_facing_direction
	walk_in_place_up
	walk_in_place_up
	step_end

FarawayIsland_Interior_Movement_MewFloatUpWest:
	lock_facing_direction
	walk_fast_up
	walk_fast_up
	unlock_facing_direction
	walk_in_place_right
	walk_in_place_right
	step_end

FarawayIsland_Interior_Movement_MewFloatUpEast:
	lock_facing_direction
	walk_fast_up
	walk_fast_up
	unlock_facing_direction
	walk_in_place_left
	walk_in_place_left
	step_end

FarawayIsland_Interior_EventScript_Mew::
	lock
	faceplayer
	goto_if_questlog EventScript_ReleaseEnd
	special QuestLog_CutRecording
	applymovement LOCALID_FARAWAY_ISLAND_MEW, FarawayIsland_Interior_Movement_MewAppear
	waitmovement 0
	setvar VAR_0x8004, 0
	special SetMewAboveGrass
	message FarawayIsland_Interior_Text_Mew
	waitse
	playmoncry SPECIES_MEW, CRY_MODE_ENCOUNTER
	call_if_eq VAR_FACING, DIR_NORTH, FarawayIsland_Interior_EventScript_FoundMewNorth
	call_if_eq VAR_FACING, DIR_SOUTH, FarawayIsland_Interior_EventScript_FoundMewSouth
	call_if_eq VAR_FACING, DIR_WEST, FarawayIsland_Interior_EventScript_FoundMewWest
	call_if_eq VAR_FACING, DIR_EAST, FarawayIsland_Interior_EventScript_FoundMewEast
	special DestroyMewEmergingGrassSprite
	delay 40
	waitmoncry
	setvar VAR_LAST_TALKED, LOCALID_FARAWAY_ISLAND_MEW
	@ seteventmon, not setwildbattle: without its fateful-encounter mark a caught MEW disobeys and can't be traded
	seteventmon SPECIES_MEW, 30
	setflag FLAG_SYS_SPECIAL_WILD_BATTLE
	special StartLegendaryBattle
	waitstate
	clearflag FLAG_SYS_SPECIAL_WILD_BATTLE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_CAUGHT, FarawayIsland_Interior_EventScript_CaughtMew
	call_if_eq VAR_RESULT, B_OUTCOME_WON, FarawayIsland_Interior_EventScript_DefeatedMew
	call_if_eq VAR_RESULT, B_OUTCOME_DREW, FarawayIsland_Interior_EventScript_DefeatedMew
	call FarawayIsland_Interior_EventScript_FadeAndRemoveMew
	bufferspeciesname STR_VAR_1, SPECIES_MEW
	msgbox Text_MonFlewAway
	release
	end

@ A plain fadescreen would darken the shaded woods twice (Emerald's fadescreenswapbuffers does the same as this)
FarawayIsland_Interior_EventScript_FadeAndRemoveMew::
	special SavePalettesBeforeFade
	fadescreen FADE_TO_BLACK
	removeobject LOCALID_FARAWAY_ISLAND_MEW
	special RestorePalettesAfterFade
	fadescreen FADE_FROM_BLACK
	return

FarawayIsland_Interior_EventScript_CaughtMew::
	setvar VAR_MEW_QUEST, 3
	release
	end

@ It comes back after the next Hall of Fame (EventScript_ResetLegendaries)
FarawayIsland_Interior_EventScript_DefeatedMew::
	setflag FLAG_FOUGHT_MEW
	return

FarawayIsland_Interior_EventScript_FoundMewNorth::
	applymovement LOCALID_FARAWAY_ISLAND_MEW, FarawayIsland_Interior_Movement_MewFloatUpNorth
	waitmovement 0
	return

FarawayIsland_Interior_EventScript_FoundMewSouth::
	applymovement LOCALID_FARAWAY_ISLAND_MEW, FarawayIsland_Interior_Movement_MewFloatUpSouth
	waitmovement 0
	return

FarawayIsland_Interior_EventScript_FoundMewWest::
	applymovement LOCALID_FARAWAY_ISLAND_MEW, FarawayIsland_Interior_Movement_MewFloatUpWest
	waitmovement 0
	return

FarawayIsland_Interior_EventScript_FoundMewEast::
	applymovement LOCALID_FARAWAY_ISLAND_MEW, FarawayIsland_Interior_Movement_MewFloatUpEast
	waitmovement 0
	return

@ Run by CUT (src/fldeff_cut.c) while MEW is hiding: it leaves until the next visit
FarawayIsland_Interior_EventScript_HideMewWhenGrassCut::
	lockall
	call FarawayIsland_Interior_EventScript_FadeAndRemoveMew
	msgbox FarawayIsland_Interior_Text_TheFeelingOfBeingWatchedFaded
	closemessage
	releaseall
	end
