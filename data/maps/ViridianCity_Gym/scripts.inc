.set LOCALID_GIOVANNI, 8
.set LOCALID_GYM_CASSIDY, 1
.set LOCALID_GYM_ROCKET5, 2
.set LOCALID_GYM_ROCKET2, 3
.set LOCALID_GYM_ROCKET4, 4
.set LOCALID_GYM_ROCKET1, 5
.set LOCALID_GYM_ROCKET3, 6
.set LOCALID_GYM_ROCKET6, 7
.set LOCALID_GYM_BUTCH, 9

ViridianCity_Gym_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, ViridianCity_Gym_OnTransition
	.byte 0

@ AGATHA and her GENGAR stand where GIOVANNI was once the player is Champion (owner, 28 December 2026). GIOVANNI stays
@ after his battle until he is talked to again, so clear him away first (unless he still has the TM to give).
@ FLAG_TEMP_2 is cleared on every map load.
ViridianCity_Gym_OnTransition::
	setflag FLAG_TEMP_2
	goto_if_unset FLAG_SYS_GAME_CLEAR, ViridianCity_Gym_EventScript_OnTransitionEnd
	goto_if_unset FLAG_GOT_TM26_FROM_GIOVANNI, ViridianCity_Gym_EventScript_OnTransitionEnd
	setflag FLAG_HIDE_VIRIDIAN_GIOVANNI
	clearflag FLAG_TEMP_2
ViridianCity_Gym_EventScript_OnTransitionEnd:
	end

ViridianCity_Gym_EventScript_Agatha::
	lock
	faceplayer
	goto_if_eq VAR_AGATHA_QUEST, 1, ViridianCity_Gym_EventScript_AgathaAfter
	setvar VAR_AGATHA_QUEST, 1
	msgbox ViridianCity_Gym_Text_Agatha
	release
	end

ViridianCity_Gym_EventScript_AgathaAfter::
	msgbox ViridianCity_Gym_Text_AgathaAfter
	release
	end

ViridianCity_Gym_EventScript_Gengar::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_GENGAR, CRY_MODE_NORMAL
	msgbox ViridianCity_Gym_Text_Gengar
	waitmoncry
	textcolor NPC_TEXT_COLOR_NEUTRAL
	msgbox ViridianCity_Gym_Text_GengarGrin
	release
	end

ViridianCity_Gym_EventScript_Giovanni::
	famechecker FAMECHECKER_GIOVANNI, FCPICKSTATE_COLORED, UpdatePickStateFromSpecialVar8005
	trainerbattle_single TRAINER_LEADER_GIOVANNI, ViridianCity_Gym_Text_GiovanniIntro, ViridianCity_Gym_Text_GiovanniDefeat, ViridianCity_Gym_EventScript_DefeatedGiovanni, NO_MUSIC
	goto_if_unset FLAG_GOT_TM26_FROM_GIOVANNI, ViridianCity_Gym_EventScript_GiveTM26
	msgbox ViridianCity_Gym_Text_GiovanniPostBattle
	closemessage
	fadescreen FADE_TO_BLACK
	removeobject LOCALID_GIOVANNI
	@ His ROCKETs leave with him (FLAG_HIDE_MISC_KANTO_ROCKETS keeps them away afterwards)
	removeobject LOCALID_GYM_CASSIDY
	removeobject LOCALID_GYM_ROCKET5
	removeobject LOCALID_GYM_ROCKET2
	removeobject LOCALID_GYM_ROCKET4
	removeobject LOCALID_GYM_ROCKET1
	removeobject LOCALID_GYM_ROCKET3
	removeobject LOCALID_GYM_ROCKET6
	removeobject LOCALID_GYM_BUTCH
	fadescreen FADE_FROM_BLACK
	release
	end

ViridianCity_Gym_EventScript_DefeatedGiovanni::
	famechecker FAMECHECKER_GIOVANNI, 3
	setflag FLAG_HIDE_MISC_KANTO_ROCKETS
	setflag FLAG_DEFEATED_LEADER_GIOVANNI
	setflag FLAG_BADGE08_GET
	setvar VAR_MAP_SCENE_ROUTE22, 3
	set_gym_trainers 8
	goto ViridianCity_Gym_EventScript_GiveTM26
	end

ViridianCity_Gym_EventScript_GiveTM26::
	msgbox ViridianCity_Gym_Text_ExplainEarthBadgeTakeThis
	checkitemspace ITEM_TM26
	goto_if_eq VAR_RESULT, FALSE, ViridianCity_Gym_EventScript_NoRoomForTM26
	giveitem_msg ViridianCity_Gym_Text_ReceivedTM26FromGiovanni, ITEM_TM26
	setflag FLAG_GOT_TM26_FROM_GIOVANNI
	msgbox ViridianCity_Gym_Text_ExplainTM26
	release
	end

ViridianCity_Gym_EventScript_NoRoomForTM26::
	msgbox ViridianCity_Gym_Text_YouDoNotHaveSpace
	release
	end

ViridianCity_Gym_EventScript_Rocket4::
	trainerbattle_single TRAINER_VIRIDIAN_ROCKET_4, ViridianCity_Gym_Text_Rocket4Intro, ViridianCity_Gym_Text_Rocket4Defeat
	msgbox ViridianCity_Gym_Text_Rocket4PostBattle, MSGBOX_AUTOCLOSE
	end

ViridianCity_Gym_EventScript_Rocket1::
	trainerbattle_single TRAINER_VIRIDIAN_ROCKET_1, ViridianCity_Gym_Text_Rocket1Intro, ViridianCity_Gym_Text_Rocket1Defeat
	msgbox ViridianCity_Gym_Text_Rocket1PostBattle, MSGBOX_AUTOCLOSE
	end

ViridianCity_Gym_EventScript_Rocket2::
	trainerbattle_single TRAINER_VIRIDIAN_ROCKET_2, ViridianCity_Gym_Text_Rocket2Intro, ViridianCity_Gym_Text_Rocket2Defeat
	msgbox ViridianCity_Gym_Text_Rocket2PostBattle, MSGBOX_AUTOCLOSE
	end

ViridianCity_Gym_EventScript_Rocket3::
	trainerbattle_single TRAINER_VIRIDIAN_ROCKET_3, ViridianCity_Gym_Text_Rocket3Intro, ViridianCity_Gym_Text_Rocket3Defeat
	msgbox ViridianCity_Gym_Text_Rocket3PostBattle, MSGBOX_AUTOCLOSE
	end

ViridianCity_Gym_EventScript_Cassidy::
	trainerbattle_single TRAINER_VIRIDIAN_CASSIDY, ViridianCity_Gym_Text_CassidyIntro, ViridianCity_Gym_Text_CassidyDefeat
	msgbox ViridianCity_Gym_Text_CassidyPostBattle, MSGBOX_AUTOCLOSE
	end

ViridianCity_Gym_EventScript_Rocket6::
	trainerbattle_single TRAINER_VIRIDIAN_ROCKET_6, ViridianCity_Gym_Text_Rocket6Intro, ViridianCity_Gym_Text_Rocket6Defeat
	msgbox ViridianCity_Gym_Text_Rocket6PostBattle, MSGBOX_AUTOCLOSE
	end

ViridianCity_Gym_EventScript_Rocket5::
	trainerbattle_single TRAINER_VIRIDIAN_ROCKET_5, ViridianCity_Gym_Text_Rocket5Intro, ViridianCity_Gym_Text_Rocket5Defeat
	msgbox ViridianCity_Gym_Text_Rocket5PostBattle, MSGBOX_AUTOCLOSE
	end

ViridianCity_Gym_EventScript_Butch::
	trainerbattle_single TRAINER_VIRIDIAN_BUTCH, ViridianCity_Gym_Text_ButchIntro, ViridianCity_Gym_Text_ButchDefeat
	msgbox ViridianCity_Gym_Text_ButchPostBattle, MSGBOX_AUTOCLOSE
	end

ViridianCity_Gym_EventScript_GymGuy::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_LEADER_GIOVANNI, ViridianCity_Gym_EventScript_GymGuyPostVictory
	msgbox ViridianCity_Gym_Text_GymGuyAdvice
	release
	end

ViridianCity_Gym_EventScript_GymGuyPostVictory::
	famechecker FAMECHECKER_GIOVANNI, 4
	goto_if_unset FLAG_TEMP_2, ViridianCity_Gym_EventScript_GymGuyAgatha
	msgbox ViridianCity_Gym_Text_GymGuyPostVictory
	release
	end

@ AGATHA and GENGAR are here (FLAG_TEMP_2 hides them)
ViridianCity_Gym_EventScript_GymGuyAgatha::
	msgbox ViridianCity_Gym_Text_GymGuyAgatha
	release
	end

ViridianCity_Gym_EventScript_GymStatue::
	lockall
	goto_if_set FLAG_BADGE08_GET, ViridianCity_Gym_EventScript_GymStatuePostVictory
	msgbox ViridianCity_Gym_Text_GymStatue
	releaseall
	end

ViridianCity_Gym_EventScript_GymStatuePostVictory::
	msgbox ViridianCity_Gym_Text_GymStatuePlayerWon
	releaseall
	end
