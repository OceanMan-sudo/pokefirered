Route25_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route25_OnTransition
	.byte 0

Route25_OnTransition::
	call GymChallenge_EventScript_TryShowMisty @ data/scripts/gym_challenge.pory
	end

Route25_EventScript_SeaCottageSign::
	msgbox Route25_Text_SeaCottageSign, MSGBOX_SIGN
	end

Route25_EventScript_Man::
	msgbox Route25_Text_AreYouHereAlone, MSGBOX_NPC
	end

@ Route reward: teaches Icy Wind once every trainer on this route is beaten
Route25_EventScript_RewardTutor::
	lock
	faceplayer
	goto_if_set FLAG_ROUTE25_REWARD_ICY_WIND, Route25_EventScript_RewardTutorDone
	specialvar VAR_RESULT, CountUnbeatenTrainersOnMap
	goto_if_eq VAR_RESULT, 1, Route25_EventScript_RewardTutorOneLeft
	goto_if_ne VAR_RESULT, 0, Route25_EventScript_RewardTutorSomeLeft
	msgbox Route25_Text_RewardTutorBeatEveryone, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route25_EventScript_RewardTutorDeclined
	call EventScript_CanOnlyBeLearnedOnce
	goto_if_eq VAR_RESULT, NO, Route25_EventScript_RewardTutorDeclined
	msgbox Route25_Text_RewardTutorWhichMon
	setvar VAR_0x8005, MOVETUTOR_ICY_WIND
	call EventScript_ChooseMoveTutorMon
	goto_if_eq VAR_RESULT, FALSE, Route25_EventScript_RewardTutorDeclined
	setflag FLAG_ROUTE25_REWARD_ICY_WIND
	goto Route25_EventScript_RewardTutorDone
	end

Route25_EventScript_RewardTutorSomeLeft::
	buffernumberstring STR_VAR_1, VAR_RESULT
	msgbox Route25_Text_RewardTutorSomeLeft
	release
	end

Route25_EventScript_RewardTutorOneLeft::
	msgbox Route25_Text_RewardTutorOneLeft
	release
	end

Route25_EventScript_RewardTutorDeclined::
	msgbox Route25_Text_RewardTutorDeclined
	release
	end

Route25_EventScript_RewardTutorDone::
	msgbox Route25_Text_RewardTutorDone
	release
	end

Route25_EventScript_SunStoneScientist::
	lock
	goto_if_set FLAG_GOT_SUN_STONE_ROUTE25, Route25_EventScript_SunStoneScientistAfter
	msgbox Route25_Text_PowerOfTheSun
	faceplayer
	msgbox Route25_Text_TakeThisSunStone
	checkitemspace ITEM_SUN_STONE
	goto_if_eq VAR_RESULT, FALSE, Route25_EventScript_SunStoneScientistNoRoom
	giveitem_msg Route25_Text_ReceivedSunStone, ITEM_SUN_STONE
	setflag FLAG_GOT_SUN_STONE_ROUTE25
	msgbox Route25_Text_IntelligenceIsAPrivilege
	release
	end

Route25_EventScript_SunStoneScientistNoRoom::
	msgbox Route25_Text_SunStoneNoRoom
	release
	end

Route25_EventScript_SunStoneScientistAfter::
	faceplayer
	msgbox Route25_Text_AmbitiousExperiment
	release
	end

Route25_EventScript_Octillery::
	lock
	faceplayer
	playmoncry SPECIES_OCTILLERY, CRY_MODE_NORMAL
	msgbox Route25_Text_Octillery
	waitmoncry
	release
	end
