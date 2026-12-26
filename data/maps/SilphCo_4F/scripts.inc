SilphCo_4F_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, SilphCo_4F_OnLoad
	.byte 0

SilphCo_4F_OnLoad::
	call_if_unset FLAG_SILPH_4F_DOOR_1, EventScript_Close4FDoor1
	call_if_unset FLAG_SILPH_4F_DOOR_2, EventScript_Close4FDoor2
	end

SilphCo_4F_EventScript_WorkerM::
	lock
	faceplayer
	goto_if_ge VAR_MAP_SCENE_SILPH_CO_11F, 1, SilphCo_4F_EventScript_WorkerMRocketsGone
	msgbox SilphCo_4F_Text_CantYouSeeImHiding
	release
	end

SilphCo_4F_EventScript_WorkerMRocketsGone::
	msgbox SilphCo_4F_Text_TeamRocketIsGone
	release
	end

SilphCo_4F_EventScript_FloorSign::
	msgbox SilphCo_4F_Text_FloorSign, MSGBOX_SIGN
	end

SilphCo_4F_EventScript_Rodney::
	trainerbattle_single TRAINER_TAMER_RODNEY, SilphCo_4F_Text_RodneyIntro, SilphCo_4F_Text_RodneyDefeat
	msgbox SilphCo_4F_Text_RodneyPostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_4F_EventScript_Grunt1::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_26, SilphCo_4F_Text_Grunt1Intro, SilphCo_4F_Text_Grunt1Defeat
	msgbox SilphCo_4F_Text_Grunt1PostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_4F_EventScript_Grunt2::
	trainerbattle_single TRAINER_ROCKET_MANTIS_SILPH, SilphCo_4F_Text_Grunt2Intro, SilphCo_4F_Text_Grunt2Defeat
	msgbox SilphCo_4F_Text_Grunt2PostBattle, MSGBOX_AUTOCLOSE
	end

@ Staff and visitors back after the rescue (owner's request, 18 December 2026); hidden by FLAG_HIDE_SAFFRON_CIVILIANS until then
SilphCo_4F_EventScript_BackedUpShipper::
	msgbox SilphCo_4F_Text_BackedUpShipper, MSGBOX_NPC
	end

SilphCo_4F_EventScript_HoennShipper::
	msgbox SilphCo_4F_Text_HoennShipper, MSGBOX_NPC
	end

@ The third Johto starter (owner, 26 December 2026): a thank-you for saving SILPH CO., level 5, the one strong against the
@ player's starter (VAR_STARTER_MON 0 BULBASAUR, 1 SQUIRTLE, 2 CHARMANDER). The Celadon Hotel gives the same type and the
@ ROOST CAFE the weak one, so a save can have all three.
SilphCo_4F_EventScript_StarterGift::
	lock
	faceplayer
	goto_if_set FLAG_GOT_SILPH_CO_STARTER, SilphCo_4F_EventScript_StarterGiftAfter
	msgbox SilphCo_4F_Text_StarterGift
	@ VAR_TEMP_1 = species (EventScript_TransferredToPC names VAR_TEMP_1)
	setvar VAR_TEMP_1, SPECIES_CYNDAQUIL
	call_if_eq VAR_STARTER_MON, 1, SilphCo_4F_EventScript_StarterGiftChikorita
	call_if_eq VAR_STARTER_MON, 2, SilphCo_4F_EventScript_StarterGiftTotodile
	textcolor NPC_TEXT_COLOR_NEUTRAL
	givemon VAR_TEMP_1, 5
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PARTY, SilphCo_4F_EventScript_StarterGiftParty
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PC, SilphCo_4F_EventScript_StarterGiftPC
	msgbox Text_NoMoreRoomForPokemon
	release
	end

SilphCo_4F_EventScript_StarterGiftChikorita::
	setvar VAR_TEMP_1, SPECIES_CHIKORITA
	return

SilphCo_4F_EventScript_StarterGiftTotodile::
	setvar VAR_TEMP_1, SPECIES_TOTODILE
	return

SilphCo_4F_EventScript_StarterGiftParty::
	setflag FLAG_GOT_SILPH_CO_STARTER
	call SilphCo_4F_EventScript_StarterGiftObtained
	msgbox Text_GiveNicknameToThisMon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SilphCo_4F_EventScript_StarterGiftTakeCare
	getpartysize
	subvar VAR_RESULT, 1
	copyvar VAR_0x8004, VAR_RESULT
	call EventScript_ChangePokemonNickname
	goto SilphCo_4F_EventScript_StarterGiftTakeCare
	end

SilphCo_4F_EventScript_StarterGiftPC::
	setflag FLAG_GOT_SILPH_CO_STARTER
	call SilphCo_4F_EventScript_StarterGiftObtained
	msgbox Text_GiveNicknameToThisMon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SilphCo_4F_EventScript_StarterGiftSentToPC
	call EventScript_NameReceivedBoxMon
SilphCo_4F_EventScript_StarterGiftSentToPC::
	call EventScript_TransferredToPC
	goto SilphCo_4F_EventScript_StarterGiftTakeCare
	end

SilphCo_4F_EventScript_StarterGiftObtained::
	bufferspeciesname STR_VAR_1, VAR_TEMP_1
	playfanfare MUS_LEVEL_UP
	message Text_PlayerObtainedTheMon
	waitmessage
	waitfanfare
	return

SilphCo_4F_EventScript_StarterGiftTakeCare::
	textcolor NPC_TEXT_COLOR_MALE
	msgbox SilphCo_4F_Text_StarterGiftTakeCare
	release
	end

SilphCo_4F_EventScript_StarterGiftAfter::
	msgbox SilphCo_4F_Text_StarterGiftAfter
	release
	end
