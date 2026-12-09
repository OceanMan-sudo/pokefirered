.equ LOCALID_GIOVANNI,    1
.equ LOCALID_SILPH_SCOPE, 2
.equ LOCALID_LIFT_KEY,    4
.equ LOCALID_JESSIE,      8

@ JESSIE at the gate (owner, 8 December 2026), in place of the two gate grunts.
@ She is hidden by FLAG_TEMP_1 until she walks in; VAR_TEMP_2 is 1 once she is
@ beaten, which switches off the two triggers in front of the gate.
.equ JESSIE_SCENE_DONE, VAR_TEMP_2

RocketHideout_B4F_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, RocketHideout_B4F_OnLoad
	map_script MAP_SCRIPT_ON_TRANSITION, RocketHideout_B4F_OnTransition
	.byte 0

RocketHideout_B4F_OnLoad::
	call_if_not_defeated TRAINER_ROCKET_JESSIE_HIDEOUT, RocketHideout_B4F_EventScript_SetBarrier
	end

RocketHideout_B4F_OnTransition::
	setflag FLAG_TEMP_1
	call_if_defeated TRAINER_ROCKET_JESSIE_HIDEOUT, RocketHideout_B4F_EventScript_SetJessieSceneDone
	end

RocketHideout_B4F_EventScript_SetJessieSceneDone::
	setvar JESSIE_SCENE_DONE, 1
	textcolor NPC_TEXT_COLOR_DEFAULT
	return

RocketHideout_B4F_EventScript_Giovanni::
	lock
	faceplayer
	famechecker FAMECHECKER_GIOVANNI, 0
	message RocketHideout_B4F_Text_GiovanniIntro
	waitmessage
	playbgm MUS_ENCOUNTER_ROCKET, 0
	waitbuttonpress
	trainerbattle_no_intro TRAINER_BOSS_GIOVANNI, RocketHideout_B4F_Text_GiovanniDefeat
	msgbox RocketHideout_B4F_Text_GiovanniPostBattle
	fadescreen FADE_TO_BLACK
	closemessage
	removeobject LOCALID_GIOVANNI
	addobject LOCALID_SILPH_SCOPE
	clearflag FLAG_HIDE_SILPH_SCOPE
	setflag FLAG_HIDE_CELADON_ROCKETS
	famechecker FAMECHECKER_GIOVANNI, FCPICKSTATE_COLORED, UpdatePickStateFromSpecialVar8005
	fadescreen FADE_FROM_BLACK
	release
	end

RocketHideout_B4F_EventScript_SilphScope::
	lock
	faceplayer
	removeobject LOCALID_SILPH_SCOPE
	giveitem ITEM_SILPH_SCOPE
	goto_if_eq VAR_RESULT, FALSE, EventScript_BagIsFull
	release
	end

RocketHideout_B4F_EventScript_Grunt1::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_18, RocketHideout_B4F_Text_Grunt1Intro, RocketHideout_B4F_Text_Grunt1Defeat, RocketHideout_B4F_EventScript_DefeatedGrunt1
	msgbox RocketHideout_B4F_Text_Grunt1PostBattle
	release
	end

RocketHideout_B4F_EventScript_DefeatedGrunt1::
	msgbox RocketHideout_B4F_Text_Grunt1PostBattle
	addobject LOCALID_LIFT_KEY
	clearflag FLAG_HIDE_LIFT_KEY
	release
	end

RocketHideout_B4F_EventScript_LiftKey::
	lock
	faceplayer
	setflag FLAG_CAN_USE_ROCKET_HIDEOUT_LIFT
	removeobject LOCALID_LIFT_KEY
	giveitem ITEM_LIFT_KEY
	goto_if_eq VAR_RESULT, FALSE, EventScript_BagIsFull
	release
	end

RocketHideout_B4F_EventScript_JessieTriggerLeft::
	lockall
	setvar VAR_0x8008, 0
	goto RocketHideout_B4F_EventScript_Jessie

RocketHideout_B4F_EventScript_JessieTriggerRight::
	lockall
	setvar VAR_0x8008, 1
	goto RocketHideout_B4F_EventScript_Jessie

@ Cue first (owner, 8 December, after testing): "!" with its sound over the
@ player, who turns round; then JESSIE walks in. Her lines use the female text
@ colour, which a step trigger doesn't get on its own (no object was talked to).
RocketHideout_B4F_EventScript_Jessie::
	playse SE_PIN
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_FaceDown
	waitmovement 0
	clearflag FLAG_TEMP_1
	addobject LOCALID_JESSIE
	call_if_eq VAR_0x8008, 0, RocketHideout_B4F_EventScript_JessieApproachLeft
	call_if_eq VAR_0x8008, 1, RocketHideout_B4F_EventScript_JessieApproachRight
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox RocketHideout_B4F_Text_JessieYouAgain
	playbgm MUS_ENCOUNTER_ROCKET, 0
	msgbox RocketHideout_B4F_Text_JessieIntro
	trainerbattle_no_intro TRAINER_ROCKET_JESSIE_HIDEOUT, RocketHideout_B4F_Text_JessieDefeat
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox RocketHideout_B4F_Text_JessiePostBattle
	closemessage
	call RocketHideout_B4F_EventScript_RemoveBarrier
	call RocketHideout_B4F_EventScript_DrawMapForBarrierRemoval
	call_if_eq VAR_0x8008, 0, RocketHideout_B4F_EventScript_JessieExitLeft
	call_if_eq VAR_0x8008, 1, RocketHideout_B4F_EventScript_JessieExitRight
	removeobject LOCALID_JESSIE
	setvar JESSIE_SCENE_DONE, 1
	releaseall
	end

RocketHideout_B4F_EventScript_JessieApproachLeft::
	applymovement LOCALID_JESSIE, RocketHideout_B4F_Movement_JessieApproachLeft
	waitmovement 0
	return

RocketHideout_B4F_EventScript_JessieApproachRight::
	applymovement LOCALID_JESSIE, RocketHideout_B4F_Movement_JessieApproachRight
	waitmovement 0
	return

RocketHideout_B4F_EventScript_JessieExitLeft::
	applymovement LOCALID_JESSIE, RocketHideout_B4F_Movement_JessieExitLeft
	waitmovement 0
	return

RocketHideout_B4F_EventScript_JessieExitRight::
	applymovement LOCALID_JESSIE, RocketHideout_B4F_Movement_JessieExitRight
	waitmovement 0
	return

@ She starts at (17, 22), out of sight, and stops just behind the player:
@ (17, 15) when the player is at (17, 14), (18, 15) when at (18, 14)
RocketHideout_B4F_Movement_JessieApproachLeft::
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

RocketHideout_B4F_Movement_JessieApproachRight::
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_right
	walk_up
	step_end

RocketHideout_B4F_Movement_JessieExitLeft::
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

RocketHideout_B4F_Movement_JessieExitRight::
	walk_down
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

RocketHideout_B4F_EventScript_DrawMapForBarrierRemoval::
	playse SE_UNLOCK
	special DrawWholeMapView
	waitse
	return

RocketHideout_B4F_EventScript_SetBarrier::
	setmetatile 17, 12, METATILE_SilphCo_HideoutBarrier_TopLeft_Floor, 1
	setmetatile 18, 12, METATILE_SilphCo_HideoutBarrier_TopRight_Floor, 1
	setmetatile 17, 13, METATILE_SilphCo_HideoutBarrier_BottomLeft, 1
	setmetatile 18, 13, METATILE_SilphCo_HideoutBarrier_BottomRight, 1
	setmetatile 17, 14, METATILE_SilphCo_HideoutFloor_ShadeFull, 0
	setmetatile 18, 14, METATILE_SilphCo_HideoutFloor_ShadeFull, 0
	return

RocketHideout_B4F_EventScript_RemoveBarrier::
	setmetatile 17, 12, METATILE_SilphCo_HideoutFloor_ShadeFull, 0
	setmetatile 18, 12, METATILE_SilphCo_HideoutFloor, 0
	setmetatile 17, 13, METATILE_SilphCo_HideoutFloor_ShadeFull, 0
	setmetatile 18, 13, METATILE_SilphCo_HideoutFloor, 0
	setmetatile 17, 14, METATILE_SilphCo_HideoutFloor_ShadeFull, 0
	setmetatile 18, 14, METATILE_SilphCo_HideoutFloor, 0
	return
