.set LOCALID_DITTO, 12

SilphCo_6F_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, SilphCo_6F_OnLoad
	map_script MAP_SCRIPT_ON_TRANSITION, SilphCo_6F_OnTransition
	.byte 0

@ FLAG_TEMP_1 hides the DITTO fan until GIOVANNI is beaten on 11F; FLAG_TEMP_2 hides her DITTO until she has one
SilphCo_6F_OnTransition::
	call_if_lt VAR_MAP_SCENE_SILPH_CO_11F, 1, SilphCo_6F_EventScript_HideDittoFan
	call_if_unset FLAG_GAVE_SILPH_CO_DITTO, SilphCo_6F_EventScript_HideDitto
	end

SilphCo_6F_EventScript_HideDittoFan::
	setflag FLAG_TEMP_1
	return

SilphCo_6F_EventScript_HideDitto::
	setflag FLAG_TEMP_2
	return

SilphCo_6F_OnLoad::
	call_if_unset FLAG_SILPH_6F_DOOR, EventScript_Close6FDoor
	end

SilphCo_6F_EventScript_WorkerM2::
	lock
	faceplayer
	goto_if_ge VAR_MAP_SCENE_SILPH_CO_11F, 1, SilphCo_6F_EventScript_WorkerM2RocketsGone
	msgbox SilphCo_6F_Text_TargetedSilphForOurMonProducts
	release
	end

SilphCo_6F_EventScript_WorkerM2RocketsGone::
	msgbox SilphCo_6F_Text_ComeWorkForSilphWhenYoureOlder
	release
	end

SilphCo_6F_EventScript_WorkerM3::
	lock
	faceplayer
	goto_if_ge VAR_MAP_SCENE_SILPH_CO_11F, 1, SilphCo_6F_EventScript_WorkerM3RocketsGone
	msgbox SilphCo_6F_Text_RocketsTookOverBuilding
	release
	end

SilphCo_6F_EventScript_WorkerM3RocketsGone::
	msgbox SilphCo_6F_Text_BetterGetBackToWork
	release
	end

SilphCo_6F_EventScript_WorkerM1::
	lock
	faceplayer
	goto_if_ge VAR_MAP_SCENE_SILPH_CO_11F, 1, SilphCo_6F_EventScript_WorkerM1RocketsGone
	msgbox SilphCo_6F_Text_HelpMePlease
	release
	end

SilphCo_6F_EventScript_WorkerM1RocketsGone::
	msgbox SilphCo_6F_Text_WeGotEngaged
	release
	end

SilphCo_6F_EventScript_WorkerF1::
	lock
	faceplayer
	goto_if_ge VAR_MAP_SCENE_SILPH_CO_11F, 1, SilphCo_6F_EventScript_WorkerF1RocketsGone
	msgbox SilphCo_6F_Text_ThatManIsSuchACoward
	release
	end

SilphCo_6F_EventScript_WorkerF1RocketsGone::
	msgbox SilphCo_6F_Text_NeedsMeToLookAfterHim
	release
	end

SilphCo_6F_EventScript_WorkerF2::
	lock
	faceplayer
	goto_if_ge VAR_MAP_SCENE_SILPH_CO_11F, 1, SilphCo_6F_EventScript_WorkerF2RocketsGone
	msgbox SilphCo_6F_Text_RocketsTryingToConquerWorld
	release
	end

SilphCo_6F_EventScript_WorkerF2RocketsGone::
	msgbox SilphCo_6F_Text_RocketsRanAwayBecauseOfYou
	release
	end

SilphCo_6F_EventScript_FloorSign::
	msgbox SilphCo_6F_Text_FloorSign, MSGBOX_SIGN
	end

SilphCo_6F_EventScript_Taylor::
	msgbox SilphCo_6F_Text_Taylor, MSGBOX_NPC
	end

SilphCo_6F_EventScript_Grunt1::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_30, SilphCo_6F_Text_Grunt1Intro, SilphCo_6F_Text_Grunt1Defeat
	msgbox SilphCo_6F_Text_Grunt1PostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_6F_EventScript_Grunt2::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_31, SilphCo_6F_Text_Grunt2Intro, SilphCo_6F_Text_Grunt2Defeat
	msgbox SilphCo_6F_Text_Grunt2PostBattle, MSGBOX_AUTOCLOSE
	end

@ The player gives her a DITTO for the CHOICE SPECS (owner, 17 December 2026)
SilphCo_6F_EventScript_DittoFan::
	lock
	faceplayer
	goto_if_set FLAG_GAVE_SILPH_CO_DITTO, SilphCo_6F_EventScript_DittoFanAfter
	msgbox SilphCo_6F_Text_DittoFanIntro
	setvar VAR_0x8005, SPECIES_DITTO
	specialvar VAR_RESULT, PartyHasSpecies
	goto_if_eq VAR_RESULT, FALSE, SilphCo_6F_EventScript_DittoFanEnd
	msgbox SilphCo_6F_Text_DittoFanAsk, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SilphCo_6F_EventScript_DittoFanDeclined
	getpartysize
	goto_if_eq VAR_RESULT, 1, SilphCo_6F_EventScript_DittoFanOnlyMon
	checkitemspace ITEM_CHOICE_SPECS
	goto_if_eq VAR_RESULT, FALSE, SilphCo_6F_EventScript_DittoFanBagFull
	special ChoosePartyMon
	waitstate
	goto_if_ge VAR_0x8004, PARTY_SIZE, SilphCo_6F_EventScript_DittoFanDeclined
	specialvar VAR_RESULT, GetPartyMonSpecies
	goto_if_ne VAR_RESULT, SPECIES_DITTO, SilphCo_6F_EventScript_DittoFanWrongMon
	@ Holds a place in the BAG for the CHOICE SPECS, in case DITTO's held item takes the last one
	additem ITEM_CHOICE_SPECS
	special GiveAwayPartyMon
	goto_if_eq VAR_RESULT, FALSE, SilphCo_6F_EventScript_DittoFanHeldItemStuck
	removeitem ITEM_CHOICE_SPECS
	setflag FLAG_GAVE_SILPH_CO_DITTO
	call_if_ne VAR_0x8005, ITEM_NONE, SilphCo_6F_EventScript_DittoHeldItemReturned
	msgbox SilphCo_6F_Text_GaveDitto
	closemessage
	@ DITTO appears on her right (8, 4), or in front of her (7, 5) if the player is standing there
	@ (owner moved her from (9, 8) to (7, 4) on 17 December)
	call_if_eq VAR_FACING, DIR_WEST, SilphCo_6F_EventScript_MoveDittoSpot
	clearflag FLAG_TEMP_2
	addobject LOCALID_DITTO
	playmoncry SPECIES_DITTO, CRY_MODE_NORMAL
	waitmoncry
	msgbox SilphCo_6F_Text_DittoFanThanks
	giveitem ITEM_CHOICE_SPECS
	release
	end

SilphCo_6F_EventScript_MoveDittoSpot::
	setobjectxyperm LOCALID_DITTO, 7, 5
	return

SilphCo_6F_EventScript_DittoHeldItemReturned::
	bufferitemname STR_VAR_1, VAR_0x8005
	msgbox SilphCo_6F_Text_DittoHeldItem
	return

SilphCo_6F_EventScript_DittoFanHeldItemStuck::
	removeitem ITEM_CHOICE_SPECS
	msgbox SilphCo_6F_Text_DittoHeldItemStuck
	release
	end

SilphCo_6F_EventScript_DittoFanDeclined::
	msgbox SilphCo_6F_Text_DittoFanDeclined
	release
	end

SilphCo_6F_EventScript_DittoFanOnlyMon::
	msgbox SilphCo_6F_Text_DittoFanOnlyMon
	release
	end

SilphCo_6F_EventScript_DittoFanBagFull::
	msgbox SilphCo_6F_Text_DittoFanBagFull
	release
	end

SilphCo_6F_EventScript_DittoFanWrongMon::
	msgbox SilphCo_6F_Text_DittoFanWrongMon
	release
	end

SilphCo_6F_EventScript_DittoFanAfter::
	msgbox SilphCo_6F_Text_DittoFanAfter
	release
	end

SilphCo_6F_EventScript_DittoFanEnd::
	release
	end

SilphCo_6F_EventScript_Ditto::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_DITTO, CRY_MODE_NORMAL
	msgbox SilphCo_6F_Text_Ditto
	waitmoncry
	release
	end
