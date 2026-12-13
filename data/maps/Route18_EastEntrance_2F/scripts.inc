Route18_EastEntrance_2F_MapScripts::
	.byte 0

Route18_EastEntrance_2F_EventScript_LeftBinoculars::
	msgbox Route18_EastEntrance_2F_Text_PalletTownInWest, MSGBOX_SIGN
	end

Route18_EastEntrance_2F_EventScript_RightBinoculars::
	msgbox Route18_EastEntrance_2F_Text_PeopleSwimming, MSGBOX_SIGN
	end

@ HADEN trades his DUNSPARCE "DRILLER" for a GRANBULL (owner, 12 December; was LICKITUNG "MARC").
@ FLAG_DID_MARC_TRADE keeps its old name.
Route18_EastEntrance_2F_EventScript_Haden::
	lock
	faceplayer
	setvar VAR_0x8008, INGAME_TRADE_DUNSPARCE
	call EventScript_GetInGameTradeSpeciesInfo
	goto_if_set FLAG_DID_MARC_TRADE, Route18_EastEntrance_2F_EventScript_AlreadyTraded
	msgbox Trade_Text_LookingForMonWannaTradeForMon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route18_EastEntrance_2F_EventScript_DeclineTrade
	call EventScript_ChooseMonForInGameTrade
	goto_if_ge VAR_0x8004, PARTY_SIZE, Route18_EastEntrance_2F_EventScript_DeclineTrade
	call EventScript_GetInGameTradeSpecies
	goto_if_ne VAR_RESULT, VAR_0x8009, Route18_EastEntrance_2F_EventScript_NotRequestedMon
	call EventScript_DoInGameTrade
	msgbox Trade_Text_HeyThanks
	setflag FLAG_DID_MARC_TRADE
	release
	end

Route18_EastEntrance_2F_EventScript_DeclineTrade::
	msgbox Trade_Text_AwwOhWell
	release
	end

Route18_EastEntrance_2F_EventScript_NotRequestedMon::
	bufferspeciesname STR_VAR_1, VAR_0x8009
	msgbox Trade_Text_WhatThatsNoMon
	release
	end

Route18_EastEntrance_2F_EventScript_AlreadyTraded::
	msgbox Route18_EastEntrance_2F_Text_TakingCareOfGranbull
	release
	end

Route18_EastEntrance_2F_EventScript_RichBoy::
	msgbox Route18_EastEntrance_2F_Text_RichBoy, MSGBOX_NPC
	end

Route18_EastEntrance_2F_EventScript_Lass::
	msgbox Route18_EastEntrance_2F_Text_Lass, MSGBOX_NPC
	end

Route18_EastEntrance_2F_EventScript_Youngster::
	msgbox Route18_EastEntrance_2F_Text_Youngster, MSGBOX_NPC
	end
