SilphCo_3F_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, SilphCo_3F_OnLoad
	map_script MAP_SCRIPT_ON_TRANSITION, SilphCo_3F_OnTransition
	.byte 0

@ FLAG_TEMP_1 hides the card trader until GIOVANNI is beaten on 11F
SilphCo_3F_OnTransition::
	call_if_lt VAR_MAP_SCENE_SILPH_CO_11F, 1, SilphCo_3F_EventScript_HideCardTrader
	end

SilphCo_3F_EventScript_HideCardTrader::
	setflag FLAG_TEMP_1
	return

SilphCo_3F_OnLoad::
	call_if_unset FLAG_SILPH_3F_DOOR_1, EventScript_Close3FDoor1
	call_if_unset FLAG_SILPH_3F_DOOR_2, EventScript_Close3FDoor2
	end

SilphCo_3F_EventScript_WorkerM::
	lock
	faceplayer
	goto_if_ge VAR_MAP_SCENE_SILPH_CO_11F, 1, SilphCo_3F_EventScript_WorkerMRocketsGone
	msgbox SilphCo_3F_Text_WhatAmIToDo
	release
	end

SilphCo_3F_EventScript_WorkerMRocketsGone::
	msgbox SilphCo_3F_Text_YouAndYourMonsSavedUs
	release
	end

SilphCo_3F_EventScript_FloorSign::
	msgbox SilphCo_3F_Text_FloorSign, MSGBOX_SIGN
	end

SilphCo_3F_EventScript_Jose::
	trainerbattle_single TRAINER_SCIENTIST_JOSE, SilphCo_3F_Text_JoseIntro, SilphCo_3F_Text_JoseDefeat
	msgbox SilphCo_3F_Text_JosePostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_3F_EventScript_Grunt::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_25, SilphCo_3F_Text_GruntIntro, SilphCo_3F_Text_GruntDefeat
	msgbox SilphCo_3F_Text_GruntPostBattle, MSGBOX_AUTOCLOSE
	end

@ MEWTWO CARD for the HITMONCHAN CARD (Route 5 card shop quest). He never says which card he is offering.
SilphCo_3F_EventScript_CardTrader::
	lock
	faceplayer
	goto_if_set FLAG_TRADED_HITMONCHAN_CARD, SilphCo_3F_EventScript_CardTraderAfter
	msgbox SilphCo_3F_Text_CardTraderAsk, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SilphCo_3F_EventScript_CardTraderDeclined
	checkitem ITEM_HITMONCHAN_CARD
	goto_if_eq VAR_RESULT, FALSE, SilphCo_3F_EventScript_CardTraderNoCard
	msgbox SilphCo_3F_Text_CardTraderDeal
	removeitem ITEM_HITMONCHAN_CARD
	giveitem ITEM_MEWTWO_CARD
	setflag FLAG_TRADED_HITMONCHAN_CARD
	release
	end

SilphCo_3F_EventScript_CardTraderDeclined::
	msgbox SilphCo_3F_Text_CardTraderDeclined
	release
	end

SilphCo_3F_EventScript_CardTraderNoCard::
	msgbox SilphCo_3F_Text_CardTraderNoCard
	release
	end

SilphCo_3F_EventScript_CardTraderAfter::
	msgbox SilphCo_3F_Text_CardTraderAfter
	release
	end

@ Staff and visitors back after the rescue (owner's request, 18 December 2026); hidden by FLAG_HIDE_SAFFRON_CIVILIANS until then
SilphCo_3F_EventScript_BallDesigner::
	msgbox SilphCo_3F_Text_BallDesigner, MSGBOX_NPC
	end

SilphCo_3F_EventScript_SlideScientist::
	msgbox SilphCo_3F_Text_SlideScientist, MSGBOX_NPC
	end
