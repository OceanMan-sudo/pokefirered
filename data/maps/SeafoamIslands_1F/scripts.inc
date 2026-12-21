.equ LOCALID_SUB_ZERO_WEST, 5
.equ LOCALID_SUB_ZERO_EAST, 6
.equ SUB_ZERO, VAR_0x8006

@ Seafoam Islands, LIN KUEI version (21 December 2026; reworked the same day, owner). FireRed's own
@ Strength puzzle, boulders and currents are back unchanged. One LIN KUEI warrior on each of 1F, B1F,
@ B2F and B3F is an ordinary trainer who vanishes in smoke when beaten. SUB-ZERO's opening plays at
@ either door; his battle is on B4F, beside the ladder down to ARTICUNO (B5F).
SeafoamIslands_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SeafoamIslands_1F_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, SeafoamIslands_1F_OnFrame
	.byte 0

SeafoamIslands_1F_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_SEAFOAM_ISLANDS_1F
	call_if_defeated TRAINER_LIN_KUEI_1, SeafoamIslands_EventScript_HideWarrior
	call_if_set FLAG_SEAFOAM_SUB_ZERO_INTRO, SeafoamIslands_1F_EventScript_HideSubZero
	call_if_unset FLAG_SEAFOAM_SUB_ZERO_INTRO, SeafoamIslands_1F_EventScript_ReadyIntro
	end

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
	delay 45
	applymovement SUB_ZERO, SeafoamIslands_Movement_FaceDown
	waitmovement 0
	textcolor NPC_TEXT_COLOR_MALE
	msgbox SeafoamIslands_1F_Text_KombatantApproaches
	closemessage
	applymovement SUB_ZERO, SeafoamIslands_Movement_WalkDownTwice
	waitmovement 0
	applymovement SUB_ZERO, SeafoamIslands_Movement_Question
	waitmovement 0
	delay 45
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

@ Beaten: he vanishes in smoke and stays gone (hidden by FLAG_TEMP_1 on re-entry). His local ID comes
@ from VAR_LAST_TALKED, so he can be moved or reordered in Porymap; keep his object's flag FLAG_TEMP_1.
SeafoamIslands_1F_EventScript_WarriorDefeated::
	textcolor NPC_TEXT_COLOR_MALE
	msgbox SeafoamIslands_1F_Text_WarriorAfter
	closemessage
	copyvar VAR_0x8004, VAR_LAST_TALKED
	call SeafoamIslands_EventScript_WarriorVanish
	textcolor NPC_TEXT_COLOR_DEFAULT
	release
	end

@ ---- Shared by every Seafoam floor ----

SeafoamIslands_EventScript_HideWarrior::
	setflag FLAG_TEMP_1
	return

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
