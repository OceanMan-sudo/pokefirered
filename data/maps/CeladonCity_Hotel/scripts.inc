CeladonCity_Hotel_MapScripts::
	.byte 0

CeladonCity_Hotel_EventScript_Receptionist::
	msgbox CeladonCity_Hotel_Text_ThisHotelIsForPeople, MSGBOX_NPC
	end

CeladonCity_Hotel_EventScript_Beauty::
	msgbox CeladonCity_Hotel_Text_OnVacationWithBrotherAndBoyfriend, MSGBOX_NPC
	end

CeladonCity_Hotel_EventScript_BeautyBoyfriend::
	msgbox CeladonCity_Hotel_Text_WhyDidSheBringBrother, MSGBOX_NPC
	end

CeladonCity_Hotel_EventScript_BeautyBrother::
	msgbox CeladonCity_Hotel_Text_SisBroughtMeOnVacation, MSGBOX_NPC
	end

@ ROCKER (12, 3) gives a PP MAX once (owner, 6 December)
CeladonCity_Hotel_EventScript_Rocker::
	lock
	faceplayer
	goto_if_set FLAG_GOT_HOTEL_PP_MAX, CeladonCity_Hotel_EventScript_RockerAfter
	msgbox CeladonCity_Hotel_Text_RockerGivePPMax
	giveitem ITEM_PP_MAX
	goto_if_eq VAR_RESULT, FALSE, EventScript_BagIsFull
	setflag FLAG_GOT_HOTEL_PP_MAX
	msgbox CeladonCity_Hotel_Text_RockerAfter
	release
	end

CeladonCity_Hotel_EventScript_RockerAfter::
	msgbox CeladonCity_Hotel_Text_RockerAfter
	release
	end

@ WOMAN (15, 8) who wants the Game Corner prize POKéMON rescued (owner,
@ 8 December): all five bought (FLAG_BOUGHT_PRIZE_*) earns a level 5 Johto
@ starter of the player's starter's type (VAR_STARTER_MON 0 BULBASAUR,
@ 1 SQUIRTLE, 2 CHARMANDER)
CeladonCity_Hotel_EventScript_RescueWoman::
	goto_if_questlog EventScript_ReleaseEnd
	lock
	faceplayer
	goto_if_set FLAG_GOT_PRIZE_RESCUE_STARTER, CeladonCity_Hotel_EventScript_RescueWomanAfter
	setvar VAR_TEMP_2, 0
	call_if_unset FLAG_BOUGHT_PRIZE_CLEFAIRY, CeladonCity_Hotel_EventScript_RescueCountLeft
	call_if_unset FLAG_BOUGHT_PRIZE_DELIBIRD, CeladonCity_Hotel_EventScript_RescueCountLeft
	call_if_unset FLAG_BOUGHT_PRIZE_SHUCKLE, CeladonCity_Hotel_EventScript_RescueCountLeft
	call_if_unset FLAG_BOUGHT_PRIZE_WOBBUFFET, CeladonCity_Hotel_EventScript_RescueCountLeft
	call_if_unset FLAG_BOUGHT_PRIZE_PORYGON, CeladonCity_Hotel_EventScript_RescueCountLeft
	goto_if_eq VAR_TEMP_2, 0, CeladonCity_Hotel_EventScript_RescueReward
	goto_if_set FLAG_HEARD_PRIZE_RESCUE, CeladonCity_Hotel_EventScript_RescueProgress
	msgbox CeladonCity_Hotel_Text_RescueAsk
	setflag FLAG_HEARD_PRIZE_RESCUE
	release
	end

CeladonCity_Hotel_EventScript_RescueCountLeft::
	addvar VAR_TEMP_2, 1
	return

CeladonCity_Hotel_EventScript_RescueProgress::
	goto_if_eq VAR_TEMP_2, 1, CeladonCity_Hotel_EventScript_RescueOneLeft
	buffernumberstring STR_VAR_1, VAR_TEMP_2
	msgbox CeladonCity_Hotel_Text_RescueSomeLeft
	release
	end

CeladonCity_Hotel_EventScript_RescueOneLeft::
	msgbox CeladonCity_Hotel_Text_RescueOneLeft
	release
	end

CeladonCity_Hotel_EventScript_RescueReward::
	msgbox CeladonCity_Hotel_Text_RescueAllDone
	@ VAR_TEMP_1 = species (EventScript_TransferredToPC names VAR_TEMP_1)
	setvar VAR_TEMP_1, SPECIES_CHIKORITA
	call_if_eq VAR_STARTER_MON, 1, CeladonCity_Hotel_EventScript_RescueTotodile
	call_if_eq VAR_STARTER_MON, 2, CeladonCity_Hotel_EventScript_RescueCyndaquil
	textcolor NPC_TEXT_COLOR_NEUTRAL
	givemon VAR_TEMP_1, 5
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PARTY, CeladonCity_Hotel_EventScript_RescueStarterParty
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PC, CeladonCity_Hotel_EventScript_RescueStarterPC
	msgbox Text_NoMoreRoomForPokemon
	release
	end

CeladonCity_Hotel_EventScript_RescueTotodile::
	setvar VAR_TEMP_1, SPECIES_TOTODILE
	return

CeladonCity_Hotel_EventScript_RescueCyndaquil::
	setvar VAR_TEMP_1, SPECIES_CYNDAQUIL
	return

CeladonCity_Hotel_EventScript_RescueStarterParty::
	setflag FLAG_GOT_PRIZE_RESCUE_STARTER
	call CeladonCity_Hotel_EventScript_RescueObtainedStarter
	msgbox Text_GiveNicknameToThisMon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CeladonCity_Hotel_EventScript_RescueTakeCare
	getpartysize
	subvar VAR_RESULT, 1
	copyvar VAR_0x8004, VAR_RESULT
	call EventScript_ChangePokemonNickname
	goto CeladonCity_Hotel_EventScript_RescueTakeCare
	end

CeladonCity_Hotel_EventScript_RescueStarterPC::
	setflag FLAG_GOT_PRIZE_RESCUE_STARTER
	call CeladonCity_Hotel_EventScript_RescueObtainedStarter
	msgbox Text_GiveNicknameToThisMon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CeladonCity_Hotel_EventScript_RescueStarterSentToPC
	call EventScript_NameReceivedBoxMon
CeladonCity_Hotel_EventScript_RescueStarterSentToPC::
	call EventScript_TransferredToPC
	goto CeladonCity_Hotel_EventScript_RescueTakeCare
	end

CeladonCity_Hotel_EventScript_RescueObtainedStarter::
	bufferspeciesname STR_VAR_1, VAR_TEMP_1
	playfanfare MUS_LEVEL_UP
	message Text_PlayerObtainedTheMon
	waitmessage
	waitfanfare
	return

CeladonCity_Hotel_EventScript_RescueTakeCare::
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox CeladonCity_Hotel_Text_RescueTakeCare
	release
	end

CeladonCity_Hotel_EventScript_RescueWomanAfter::
	msgbox CeladonCity_Hotel_Text_RescueAfter
	release
	end
