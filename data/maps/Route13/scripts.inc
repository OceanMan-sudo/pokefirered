Route13_MapScripts::
	.byte 0

Route13_EventScript_TrainerTips1::
	msgbox Route13_Text_LookToLeftOfThatPost, MSGBOX_SIGN
	end

Route13_EventScript_TrainerTips2::
	msgbox Route13_Text_SelectToSwitchItems, MSGBOX_SIGN
	end

Route13_EventScript_RouteSign::
	msgbox Route13_Text_RouteSign, MSGBOX_SIGN
	end

@ Route reward: once every trainer on this map is beaten. Seed Bomb moved to the Celadon City tutor (6 December);
@ the new prize is still to be picked (TODO), so for now the NPC only says so. FLAG_ROUTE13_REWARD_SEED_BOMB is kept for it.
Route13_EventScript_RewardTutor::
	lock
	faceplayer
	specialvar VAR_RESULT, CountUnbeatenTrainersOnMap
	goto_if_eq VAR_RESULT, 1, Route13_EventScript_RewardTutorOneLeft
	goto_if_ne VAR_RESULT, 0, Route13_EventScript_RewardTutorSomeLeft
	msgbox Route13_Text_RewardTutorBeatEveryone
	release
	end

Route13_EventScript_RewardTutorSomeLeft::
	buffernumberstring STR_VAR_1, VAR_RESULT
	msgbox Route13_Text_RewardTutorSomeLeft
	release
	end

Route13_EventScript_RewardTutorOneLeft::
	msgbox Route13_Text_RewardTutorOneLeft
	release
	end

