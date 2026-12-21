
SeafoamIslands_B1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SeafoamIslands_B1F_OnTransition
	.byte 0

SeafoamIslands_B1F_OnTransition::
	call_if_defeated TRAINER_LIN_KUEI_2, SeafoamIslands_EventScript_HideWarrior
	end

SeafoamIslands_B1F_EventScript_Warrior::
	trainerbattle_single TRAINER_LIN_KUEI_2, SeafoamIslands_B1F_Text_WarriorIntro, SeafoamIslands_B1F_Text_WarriorDefeat, SeafoamIslands_B1F_EventScript_WarriorDefeated
	release
	end

@ Beaten: he vanishes in smoke and stays gone (hidden by FLAG_TEMP_1 on re-entry). His local ID comes
@ from VAR_LAST_TALKED, so he can be moved or reordered in Porymap; keep his object's flag FLAG_TEMP_1.
SeafoamIslands_B1F_EventScript_WarriorDefeated::
	textcolor NPC_TEXT_COLOR_MALE
	msgbox SeafoamIslands_B1F_Text_WarriorAfter
	closemessage
	copyvar VAR_0x8004, VAR_LAST_TALKED
	call SeafoamIslands_EventScript_WarriorVanish
	textcolor NPC_TEXT_COLOR_DEFAULT
	release
	end

