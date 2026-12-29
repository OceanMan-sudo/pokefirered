.equ LOCALID_BRUNO,  2
.equ LOCALID_BRAWLY, 3

SevenIsland_TanobyRuins_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SevenIsland_TanobyRuins_OnTransition
	.byte 0

@ Once BRAWLY is beaten and the player has left, BRUNO is at the Saffron FIGHTING DOJO and BRAWLY by the water at the way in
@ (owner, 28 December 2026). FLAG_TEMP_2 hides the two training, FLAG_TEMP_3 BRAWLY by the water; both are cleared on every
@ map load. SEVAULT CANYON sets FLAG_TEMP_3 too, for its clone of BRAWLY.
SevenIsland_TanobyRuins_OnTransition::
	setflag FLAG_TEMP_3
	goto_if_not_defeated TRAINER_LEADER_BRAWLY, SevenIsland_TanobyRuins_EventScript_OnTransitionEnd
	clearflag FLAG_TEMP_3
	setflag FLAG_TEMP_2
SevenIsland_TanobyRuins_EventScript_OnTransitionEnd:
	end

SevenIsland_TanobyRuins_EventScript_BrawlyWaves::
	msgbox SevenIsland_TanobyRuins_Text_BrawlyWaves, MSGBOX_NPC
	end

@ BRUNO and BRAWLY train on the sand (owner, 28 December 2026). Beating BRAWLY (his trainer flag) counts as finding BRUNO
SevenIsland_TanobyRuins_EventScript_BrunoAndBrawly::
	lockall
	goto_if_defeated TRAINER_LEADER_BRAWLY, SevenIsland_TanobyRuins_EventScript_BrunoAndBrawlyAfter
	applymovement LOCALID_BRUNO, Common_Movement_FaceRight
	waitmovement 0
	textcolor NPC_TEXT_COLOR_MALE
	msgbox SevenIsland_TanobyRuins_Text_BrunoCounting
	playse SE_SELECT
	textcolor NPC_TEXT_COLOR_MALE
	msgbox SevenIsland_TanobyRuins_Text_BrawlyCompany
	closemessage
	applymovement LOCALID_BRUNO, Common_Movement_FacePlayer
	applymovement LOCALID_BRAWLY, Common_Movement_FacePlayer
	waitmovement 0
	playse SE_PIN
	applymovement LOCALID_BRUNO, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_BRUNO, Common_Movement_Delay48
	waitmovement 0
	textcolor NPC_TEXT_COLOR_MALE
	msgbox SevenIsland_TanobyRuins_Text_BrunoChampion
	playse SE_SELECT
	textcolor NPC_TEXT_COLOR_MALE
	msgbox SevenIsland_TanobyRuins_Text_BrawlyHoldUp
	playse SE_SELECT
	textcolor NPC_TEXT_COLOR_MALE
	msgbox SevenIsland_TanobyRuins_Text_BrunoYes
	playse SE_SELECT
	textcolor NPC_TEXT_COLOR_MALE
	msgbox SevenIsland_TanobyRuins_Text_BrawlyIntroduction
	trainerbattle TRAINER_BATTLE_CONTINUE_SCRIPT, TRAINER_LEADER_BRAWLY, LOCALID_BRAWLY, SevenIsland_TanobyRuins_Text_BrawlyIntro, SevenIsland_TanobyRuins_Text_BrawlyDefeat, SevenIsland_TanobyRuins_EventScript_BrawlyBeaten
	releaseall
	end

SevenIsland_TanobyRuins_EventScript_BrawlyBeaten::
	lockall
	textcolor NPC_TEXT_COLOR_MALE
	msgbox SevenIsland_TanobyRuins_Text_BrawlyBeaten
	playse SE_SELECT
	textcolor NPC_TEXT_COLOR_MALE
	msgbox SevenIsland_TanobyRuins_Text_BrunoBeaten
	closemessage
	goto SevenIsland_TanobyRuins_EventScript_BackToTraining
	end

SevenIsland_TanobyRuins_EventScript_BrunoAndBrawlyAfter::
	textcolor NPC_TEXT_COLOR_MALE
	msgbox SevenIsland_TanobyRuins_Text_BrunoAfter
	playse SE_SELECT
	textcolor NPC_TEXT_COLOR_MALE
	msgbox SevenIsland_TanobyRuins_Text_BrawlyAfter
	closemessage
	goto SevenIsland_TanobyRuins_EventScript_BackToTraining
	end

SevenIsland_TanobyRuins_EventScript_BackToTraining::
	applymovement LOCALID_BRUNO, Common_Movement_FaceRight
	applymovement LOCALID_BRAWLY, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	textcolor NPC_TEXT_COLOR_DEFAULT
	releaseall
	end
