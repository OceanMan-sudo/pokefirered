.equ LOCALID_BOULDER_1, 1
.equ LOCALID_BOULDER_2, 2
.equ LOCALID_WARRIOR, 5

SeafoamIslands_B1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SeafoamIslands_B1F_OnTransition
	.byte 0

SeafoamIslands_B1F_OnTransition::
	call SeafoamIslands_B1F_EventScript_SetBoulders
	call_if_defeated TRAINER_LIN_KUEI_2, SeafoamIslands_EventScript_HideWarrior
	end

@ The boulders show here once the warrior above has pushed them in, until this floor's warrior does.
SeafoamIslands_B1F_EventScript_SetBoulders::
	setflag FLAG_HIDE_SEAFOAM_B1F_BOULDER_1
	setflag FLAG_HIDE_SEAFOAM_B1F_BOULDER_2
	goto_if_not_defeated TRAINER_LIN_KUEI_1, EventScript_Return
	goto_if_defeated TRAINER_LIN_KUEI_2, EventScript_Return
	clearflag FLAG_HIDE_SEAFOAM_B1F_BOULDER_1
	clearflag FLAG_HIDE_SEAFOAM_B1F_BOULDER_2
	return

SeafoamIslands_B1F_EventScript_Warrior::
	trainerbattle_single TRAINER_LIN_KUEI_2, SeafoamIslands_B1F_Text_WarriorIntro, SeafoamIslands_B1F_Text_WarriorDefeat, SeafoamIslands_B1F_EventScript_WarriorDefeated
	release
	end

@ Beaten: he shoves this floor's two boulders into the holes, then vanishes in smoke.
SeafoamIslands_B1F_EventScript_WarriorDefeated::
	textcolor NPC_TEXT_COLOR_MALE
	msgbox SeafoamIslands_B1F_Text_WarriorAfter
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

