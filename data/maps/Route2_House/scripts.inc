Route2_House_MapScripts::
	.byte 0

Route2_House_EventScript_Scientist::
	msgbox Route2_House_Text_FaintedMonsCanUseFieldMoves, MSGBOX_NPC
	end

@ REYLEY trades his SUDOWOODO "CHUCK" for a SUNKERN (owner, 3 December; was MR. MIME "MIMIEN" for an ABRA)
Route2_House_EventScript_Reyley::
	lock
	faceplayer
	setvar VAR_0x8008, INGAME_TRADE_SUDOWOODO
	call EventScript_GetInGameTradeSpeciesInfo
	goto_if_set FLAG_DID_MIMIEN_TRADE, Route2_House_EventScript_AlreadyTraded
	msgbox Route2_House_Text_WannaTradeSudowoodo, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route2_House_EventScript_DeclineTrade
	call EventScript_ChooseMonForInGameTrade
	goto_if_ge VAR_0x8004, PARTY_SIZE, Route2_House_EventScript_DeclineTrade
	call EventScript_GetInGameTradeSpecies
	goto_if_ne VAR_RESULT, VAR_0x8009, Route2_House_EventScript_NotRequestedMon
	call EventScript_DoInGameTrade
	msgbox Route2_House_Text_ThanksForSunkern
	setflag FLAG_DID_MIMIEN_TRADE
	release
	end

Route2_House_EventScript_DeclineTrade::
	msgbox Route2_House_Text_DeclineTrade
	release
	end

Route2_House_EventScript_NotRequestedMon::
	msgbox Route2_House_Text_NotSunkern
	release
	end

Route2_House_EventScript_AlreadyTraded::
	msgbox Route2_House_Text_SunkernLovesWater
	release
	end

@ REYLEY's MR. MIME (it doesn't talk)
Route2_House_EventScript_MrMime::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MR_MIME, CRY_MODE_NORMAL
	msgbox Route2_House_Text_MrMime
	waitmoncry
	release
	end

Route2_House_EventScript_TV::
	msgbox Route2_House_Text_TV, MSGBOX_SIGN
	end
