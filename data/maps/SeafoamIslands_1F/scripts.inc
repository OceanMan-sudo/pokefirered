.equ LOCALID_BOULDER_1, 1
.equ LOCALID_BOULDER_2, 2
.equ LOCALID_WARRIOR, 4
.equ LOCALID_SUB_ZERO_WEST, 5
.equ LOCALID_SUB_ZERO_EAST, 6
.equ SUB_ZERO, VAR_0x8006

@ Seafoam Islands, LIN KUEI version (21 December 2026). One LIN KUEI warrior on each of 1F, B1F, B2F
@ and B3F stands beside that floor's two boulders; beaten, he shoves them into the holes and vanishes.
@ Which boulders show on each floor is worked out on entering it from the warriors' trainer flags
@ (SetBoulders on each floor), so the old Route 20 reset is gone. The player's STRENGTH can't push
@ boulders anywhere in Seafoam (TryPushBoulder, src/field_player_avatar.c).
SeafoamIslands_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SeafoamIslands_1F_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, SeafoamIslands_1F_OnFrame
	.byte 0

SeafoamIslands_1F_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_SEAFOAM_ISLANDS_1F
	call SeafoamIslands_1F_EventScript_SetBoulders
	call_if_defeated TRAINER_LIN_KUEI_1, SeafoamIslands_EventScript_HideWarrior
	call_if_set FLAG_SEAFOAM_SUB_ZERO_INTRO, SeafoamIslands_1F_EventScript_HideSubZero
	call_if_unset FLAG_SEAFOAM_SUB_ZERO_INTRO, SeafoamIslands_1F_EventScript_ReadyIntro
	end

SeafoamIslands_1F_EventScript_SetBoulders::
	setflag FLAG_HIDE_SEAFOAM_1F_BOULDER_1
	setflag FLAG_HIDE_SEAFOAM_1F_BOULDER_2
	goto_if_defeated TRAINER_LIN_KUEI_1, EventScript_Return
	clearflag FLAG_HIDE_SEAFOAM_1F_BOULDER_1
	clearflag FLAG_HIDE_SEAFOAM_1F_BOULDER_2
	return

SeafoamIslands_1F_EventScript_HideSubZero::
	setflag FLAG_TEMP_2
	return

SeafoamIslands_1F_EventScript_ReadyIntro::
	setvar VAR_TEMP_2, 1
	return

SeafoamIslands_1F_OnFrame::
	map_script_2 VAR_TEMP_2, 1, SeafoamIslands_1F_EventScript_SubZeroIntro
	.2byte 0

@ First entry, by either door: SUB-ZERO stands a few steps in, facing away.
SeafoamIslands_1F_EventScript_SubZeroIntro::
	lockall
	setvar VAR_TEMP_2, 0
	setflag FLAG_SEAFOAM_SUB_ZERO_INTRO
	setvar SUB_ZERO, LOCALID_SUB_ZERO_WEST
	getplayerxy VAR_0x8004, VAR_0x8005
	call_if_ge VAR_0x8004, 20, SeafoamIslands_1F_EventScript_UseEastSubZero
	applymovement OBJ_EVENT_ID_PLAYER, SeafoamIslands_Movement_WalkUp
	waitmovement 0
	delay 20
	playse SE_PIN
	applymovement SUB_ZERO, SeafoamIslands_Movement_Exclaim
	waitmovement 0
	applymovement SUB_ZERO, SeafoamIslands_Movement_FaceDown
	waitmovement 0
	textcolor NPC_TEXT_COLOR_MALE
	msgbox SeafoamIslands_1F_Text_KombatantApproaches
	closemessage
	applymovement SUB_ZERO, SeafoamIslands_Movement_WalkDownTwice
	waitmovement 0
	applymovement SUB_ZERO, SeafoamIslands_Movement_Question
	waitmovement 0
	msgbox SeafoamIslands_1F_Text_SubZeroIntro
	closemessage
	copyvar VAR_0x8004, SUB_ZERO
	call SeafoamIslands_EventScript_SubZeroFreezeAndFade
	removeobject LOCALID_SUB_ZERO_WEST
	removeobject LOCALID_SUB_ZERO_EAST
	textcolor NPC_TEXT_COLOR_DEFAULT
	releaseall
	end

SeafoamIslands_1F_EventScript_UseEastSubZero::
	setvar SUB_ZERO, LOCALID_SUB_ZERO_EAST
	return

SeafoamIslands_1F_EventScript_Warrior::
	trainerbattle_single TRAINER_LIN_KUEI_1, SeafoamIslands_1F_Text_WarriorIntro, SeafoamIslands_1F_Text_WarriorDefeat, SeafoamIslands_1F_EventScript_WarriorDefeated
	release
	end

@ Beaten: he shoves this floor's two boulders into the holes, then vanishes in smoke.
SeafoamIslands_1F_EventScript_WarriorDefeated::
	textcolor NPC_TEXT_COLOR_MALE
	msgbox SeafoamIslands_1F_Text_WarriorAfter
	closemessage
	applymovement LOCALID_WARRIOR, SeafoamIslands_Movement_PushFaceLeft
	waitmovement 0
	playse SE_M_STRENGTH
	applymovement LOCALID_BOULDER_1, SeafoamIslands_Movement_BoulderSlideLeft
	applymovement LOCALID_BOULDER_2, SeafoamIslands_Movement_BoulderSlideLeft
	waitmovement LOCALID_BOULDER_1
	waitmovement LOCALID_BOULDER_2
	playse SE_FALL
	removeobject LOCALID_BOULDER_1
	removeobject LOCALID_BOULDER_2
	delay 30
	setvar VAR_0x8004, LOCALID_WARRIOR
	call SeafoamIslands_EventScript_WarriorVanish
	textcolor NPC_TEXT_COLOR_DEFAULT
	release
	end

@ ---- Shared by every Seafoam floor ----

SeafoamIslands_EventScript_HideWarrior::
	setflag FLAG_TEMP_1
	return

SeafoamIslands_EventScript_FrozenBoulder::
	msgbox SeafoamIslands_Text_FrozenBoulder, MSGBOX_SIGN
	end

@ VAR_0x8004 = the warrior's local ID
SeafoamIslands_EventScript_WarriorVanish::
	special SpawnSmokeAtObject
	playse SE_M_HAZE
	applymovement VAR_0x8004, SeafoamIslands_Movement_Flicker
	waitmovement 0
	removeobject VAR_0x8004
	return

@ VAR_0x8004 = SUB-ZERO's local ID: he freezes, then fades in a flash of white
SeafoamIslands_EventScript_SubZeroFreezeAndFade::
	playse SE_M_ICY_WIND
	applymovement VAR_0x8004, SeafoamIslands_Movement_Flicker
	waitmovement 0
	playse SE_M_HAIL
	fadescreenspeed FADE_TO_WHITE, 0
	removeobject VAR_0x8004
	fadescreenspeed FADE_FROM_WHITE, 0
	delay 30
	return

SeafoamIslands_Movement_WalkUp::
	walk_up
	step_end

SeafoamIslands_Movement_WalkDownTwice::
	walk_down
	walk_down
	step_end

SeafoamIslands_Movement_FaceDown::
	face_down
	step_end

SeafoamIslands_Movement_Exclaim::
	emote_exclamation_mark
	step_end

SeafoamIslands_Movement_Question::
	emote_question_mark
	step_end

SeafoamIslands_Movement_PushFaceLeft::
	face_left
	delay_8
	walk_in_place_left
	step_end

SeafoamIslands_Movement_PushFaceDown::
	face_down
	delay_8
	walk_in_place_down
	step_end

SeafoamIslands_Movement_BoulderSlideLeft::
	walk_slow_left
	step_end

SeafoamIslands_Movement_BoulderSlideDown::
	walk_slow_down
	step_end

SeafoamIslands_Movement_Flicker::
	set_invisible
	delay_4
	set_visible
	delay_8
	set_invisible
	delay_2
	set_visible
	delay_4
	set_invisible
	delay_8
	set_visible
	delay_2
	set_invisible
	step_end
