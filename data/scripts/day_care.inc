@ Since 2 December the Route 5 DAY CARE takes two POKéMON and breeds them, like the Four Island one
@ (same storage); the DAY-CARE LADY outside on Route 5 hands over EGGS. A POKéMON still left with the
@ old one-POKéMON day care (saves from before then) is given back the old way first.
.set LOCALID_ROUTE5_DAYCARE_MAN, 1

Route5_PokemonDayCare_EventScript_DaycareMan::
	goto_if_questlog EventScript_ReleaseEnd
	lock
	faceplayer
	specialvar VAR_RESULT, IsThereMonInRoute5Daycare
	goto_if_eq VAR_RESULT, FALSE, Route5_PokemonDayCare_TwoMon_Start
	showmoneybox 0, 0
	goto Route5_PokemonDayCare_EventScript_CheckOnMon
	end

@ The old one-POKéMON day care (no longer offered; kept only to hand back old POKéMON)
Route5_PokemonDayCare_EventScript_OldDaycareMan::
	showmoneybox 0, 0
	specialvar VAR_RESULT, IsThereMonInRoute5Daycare
	goto_if_eq VAR_RESULT, TRUE, Route5_PokemonDayCare_EventScript_CheckOnMon
	msgbox Route5_PokemonDayCare_Text_WantMeToRaiseMon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Route5_PokemonDayCare_EventScript_TryGiveMon
	msgbox Route5_PokemonDayCare_Text_ComeAgain
	goto Route5_PokemonDayCare_EventScript_CloseMoneyBox
	end

Route5_PokemonDayCare_EventScript_TryGiveMon::
	specialvar VAR_RESULT, CountPartyNonEggMons
	goto_if_eq VAR_RESULT, 1, Route5_PokemonDayCare_EventScript_OnlyOneMonInParty
	msgbox Route5_PokemonDayCare_Text_WhichMonShouldIRaise
	fadescreen FADE_TO_BLACK
	hidemoneybox
	special ChooseSendDaycareMon
	waitstate
	showmoneybox 0, 0
	goto_if_ge VAR_0x8004, PARTY_SIZE, Route5_PokemonDayCare_EventScript_ComeAgain
	specialvar VAR_RESULT, CountPartyAliveNonEggMons_IgnoreVar0x8004Slot
	goto_if_eq VAR_RESULT, 0, Route5_PokemonDayCare_EventScript_OnlyOneAliveMonInParty
	specialvar VAR_0x8005, GetSelectedMonNicknameAndSpecies
	msgbox Route5_PokemonDayCare_Text_LookAfterMonForAWhile
	waitse
	playmoncry VAR_0x8005, CRY_MODE_NORMAL
	msgbox Route5_PokemonDayCare_Text_ComeSeeMeInAWhile
	waitmoncry
	special PutMonInRoute5Daycare
	incrementgamestat GAME_STAT_USED_DAYCARE
	goto Route5_PokemonDayCare_EventScript_CloseMoneyBox
	end

Route5_PokemonDayCare_EventScript_ComeAgain::
	msgbox Route5_PokemonDayCare_Text_ComeAnytimeYouLike
	goto Route5_PokemonDayCare_EventScript_CloseMoneyBox
	end

Route5_PokemonDayCare_EventScript_OnlyOneMonInParty::
	msgbox Route5_PokemonDayCare_Text_OnlyHaveOneMonWithYou
	goto Route5_PokemonDayCare_EventScript_CloseMoneyBox
	end

Route5_PokemonDayCare_EventScript_OnlyOneAliveMonInParty::
	msgbox Route5_PokemonDayCare_Text_WhatWillYouBattleWith
	goto Route5_PokemonDayCare_EventScript_CloseMoneyBox
	end

Route5_PokemonDayCare_EventScript_CheckOnMon::
	setvar VAR_0x8004, 0
	specialvar VAR_RESULT, GetNumLevelsGainedForRoute5DaycareMon
	call_if_ne VAR_RESULT, 0, Route5_PokemonDayCare_EventScript_MonHasGrownByXLevels
	call_if_eq VAR_RESULT, 0, Route5_PokemonDayCare_EventScript_NotEnoughTime
	special GetCostToWithdrawRoute5DaycareMon
	msgbox Route5_PokemonDayCare_Text_OweMeXForMonsReturn, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Route5_PokemonDayCare_EventScript_TryRetrieveMon
	goto Route5_PokemonDayCare_EventScript_ComeAgain
	end

Route5_PokemonDayCare_EventScript_MonHasGrownByXLevels::
	msgbox Route5_PokemonDayCare_Text_MonHasGrownByXLevels
	return

Route5_PokemonDayCare_EventScript_NotEnoughTime::
	msgbox Route5_PokemonDayCare_Text_MonNeedsToSpendMoreTime
	return

Route5_PokemonDayCare_EventScript_TryRetrieveMon::
	specialvar VAR_RESULT, CalculatePlayerPartyCount
	goto_if_eq VAR_RESULT, PARTY_SIZE, Route5_PokemonDayCare_EventScript_NoRoomInParty
	specialvar VAR_RESULT, IsEnoughForCostInVar0x8005
	goto_if_eq VAR_RESULT, TRUE, Route5_PokemonDayCare_EventScript_RetrieveMon
	msgbox Route5_PokemonDayCare_Text_DontHaveEnoughMoney
	goto Route5_PokemonDayCare_EventScript_CloseMoneyBox
	end

Route5_PokemonDayCare_EventScript_RetrieveMon::
	setvar VAR_0x8004, 0
	specialvar VAR_RESULT, TakePokemonFromRoute5Daycare
	special SubtractMoneyFromVar0x8005
	updatemoneybox
	copyvar VAR_0x8008, VAR_RESULT
	getpartysize
	subvar VAR_RESULT, 1
	bufferpartymonnick STR_VAR_1, VAR_RESULT
	copyvar VAR_RESULT, VAR_0x8008
	msgbox Route5_PokemonDayCare_Text_ThankYouHeresMon
	textcolor NPC_TEXT_COLOR_NEUTRAL
	waitse
	playmoncry VAR_RESULT, CRY_MODE_NORMAL
	msgbox Route5_PokemonDayCare_Text_PlayerGotMonBack
	call EventScript_RestorePrevTextColor
	waitmoncry
	goto Route5_PokemonDayCare_EventScript_CloseMoneyBox
	end

Route5_PokemonDayCare_EventScript_NoRoomInParty::
	msgbox Route5_PokemonDayCare_Text_YouveGotNoRoomForIt
	goto Route5_PokemonDayCare_EventScript_CloseMoneyBox
	end

Route5_PokemonDayCare_EventScript_CloseMoneyBox::
	hidemoneybox
	release
	end

@ Two-POKéMON day care, copied from FourIsland_PokemonDayCare_EventScript_DaycareWoman
Route5_PokemonDayCare_TwoMon_Start::
	specialvar VAR_RESULT, GetDaycareState
	goto_if_eq VAR_RESULT, DAYCARE_EGG_WAITING, Route5_PokemonDayCare_TwoMon_EggWaiting
	goto_if_eq VAR_RESULT, DAYCARE_ONE_MON, Route5_PokemonDayCare_TwoMon_OneMonInDaycare
	goto_if_eq VAR_RESULT, DAYCARE_TWO_MONS, Route5_PokemonDayCare_TwoMon_TwoMonsInDaycare
	msgbox Route5_PokemonDayCare_Text_WeCanRaiseTwoMons, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Route5_PokemonDayCare_TwoMon_GiveMonToRaise
	msgbox DayCare_Text_FineThenComeAgain
	release
	end

Route5_PokemonDayCare_TwoMon_GiveMonToRaise::
	specialvar VAR_RESULT, CountPartyNonEggMons
	goto_if_eq VAR_RESULT, 1, Route5_PokemonDayCare_TwoMon_OnlyOneMonInParty
	msgbox DayCare_Text_WhichMonShouldWeRaise
	fadescreen FADE_TO_BLACK
	special ChooseSendDaycareMon
	waitstate
	goto_if_ge VAR_0x8004, PARTY_SIZE, Route5_PokemonDayCare_TwoMon_ComeAgain
	specialvar VAR_RESULT, CountPartyAliveNonEggMons_IgnoreVar0x8004Slot
	goto_if_eq VAR_RESULT, 0, Route5_PokemonDayCare_TwoMon_OnlyOneAliveMonInParty
	specialvar VAR_0x8005, GetSelectedMonNicknameAndSpecies
	waitse
	playmoncry VAR_0x8005, CRY_MODE_NORMAL
	msgbox DayCare_Text_WellRaiseYourMon
	waitmoncry
	special StoreSelectedPokemonInDaycare
	incrementgamestat GAME_STAT_USED_DAYCARE
	specialvar VAR_RESULT, GetDaycareState
	goto_if_eq VAR_RESULT, DAYCARE_ONE_MON, Route5_PokemonDayCare_TwoMon_CanRaiseOneMore
	release
	end

Route5_PokemonDayCare_TwoMon_ComeAgain::
	msgbox DayCare_Text_ComeAgain
	release
	end

Route5_PokemonDayCare_TwoMon_CanRaiseOneMore::
	msgbox DayCare_Text_WeCanRaiseOneMore, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Route5_PokemonDayCare_TwoMon_GiveMonToRaise
	goto Route5_PokemonDayCare_TwoMon_ComeAgain
	end

Route5_PokemonDayCare_TwoMon_OnlyOneMonInParty::
	msgbox DayCare_Text_YouHaveJustOneMon
	release
	end

Route5_PokemonDayCare_TwoMon_OnlyOneAliveMonInParty::
	msgbox DayCare_Text_WhatWillYouBattleWith
	release
	end

Route5_PokemonDayCare_TwoMon_EggWaiting::
	msgbox Route5_PokemonDayCare_Text_WifeWasLookingForYou
	release
	end

Route5_PokemonDayCare_TwoMon_MonHasGrownXLevels::
	msgbox DayCare_Text_YourMonHasGrownXLevels
	return

Route5_PokemonDayCare_TwoMon_DisplayLevelsGained::
	specialvar VAR_RESULT, GetNumLevelsGainedFromDaycare
	call_if_ne VAR_RESULT, 0, Route5_PokemonDayCare_TwoMon_MonHasGrownXLevels
	return

Route5_PokemonDayCare_TwoMon_OneMonInDaycare::
	msgbox DayCare_Text_GoodToSeeYou
	setvar VAR_0x8004, 0
	call Route5_PokemonDayCare_TwoMon_DisplayLevelsGained
	msgbox DayCare_Text_WeCanRaiseOneMore, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Route5_PokemonDayCare_TwoMon_GiveMonToRaise
	msgbox DayCare_Text_TakeYourMonBack, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Route5_PokemonDayCare_TwoMon_TryRetrieveMon
	goto Route5_PokemonDayCare_TwoMon_ComeAgain
	end

Route5_PokemonDayCare_TwoMon_TryRetrieveMon::
	specialvar VAR_RESULT, CalculatePlayerPartyCount
	goto_if_eq VAR_RESULT, PARTY_SIZE, Route5_PokemonDayCare_TwoMon_NoRoomInParty
	specialvar VAR_RESULT, GetDaycareState
	setvar VAR_0x8004, 0
	goto_if_eq VAR_RESULT, DAYCARE_ONE_MON, Route5_PokemonDayCare_TwoMon_CostPrompt
	special ShowDaycareLevelMenu
	waitstate
	copyvar VAR_0x8004, VAR_RESULT
	goto_if_eq VAR_RESULT, DAYCARE_EXITED_LEVEL_MENU, Route5_PokemonDayCare_TwoMon_ComeAgain
	goto Route5_PokemonDayCare_TwoMon_CostPrompt
	end

Route5_PokemonDayCare_TwoMon_CostPrompt::
	special GetDaycareCost
	msgbox DayCare_Text_ItWillCostX, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Route5_PokemonDayCare_TwoMon_CheckEnoughMoney
	goto Route5_PokemonDayCare_TwoMon_ComeAgain
	end

Route5_PokemonDayCare_TwoMon_CheckEnoughMoney::
	specialvar VAR_RESULT, IsEnoughForCostInVar0x8005
	goto_if_eq VAR_RESULT, TRUE, Route5_PokemonDayCare_TwoMon_RetrieveMon
	msgbox DayCare_Text_NotEnoughMoney
	release
	end

Route5_PokemonDayCare_TwoMon_RetrieveMon::
	applymovement LOCALID_ROUTE5_DAYCARE_MAN, Route5_PokemonDayCare_TwoMon_Movement_RetrieveMon
	waitmovement 0
	specialvar VAR_RESULT, TakePokemonFromDaycare
	special SubtractMoneyFromVar0x8005
	playse SE_RS_SHOP
	msgbox DayCare_Text_HeresYourMon
	waitse
	playmoncry VAR_RESULT, CRY_MODE_NORMAL
	textcolor NPC_TEXT_COLOR_NEUTRAL
	msgbox DayCare_Text_TookBackMon
	call EventScript_RestorePrevTextColor
	waitmoncry
	specialvar VAR_RESULT, GetDaycareState
	goto_if_eq VAR_RESULT, DAYCARE_ONE_MON, Route5_PokemonDayCare_TwoMon_AskRetrieveOtherMon
	goto Route5_PokemonDayCare_TwoMon_ComeAgain
	end

Route5_PokemonDayCare_TwoMon_AskRetrieveOtherMon::
	msgbox DayCare_Text_TakeOtherOneBackToo, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Route5_PokemonDayCare_TwoMon_TryRetrieveMon
	goto Route5_PokemonDayCare_TwoMon_ComeAgain
	end

Route5_PokemonDayCare_TwoMon_NoRoomInParty::
	msgbox DayCare_Text_YourPartyIsFull
	release
	end

Route5_PokemonDayCare_TwoMon_Movement_RetrieveMon::
	delay_16
	delay_16
	face_right
	delay_16
	delay_16
	face_left
	delay_16
	delay_16
	face_up
	delay_16
	delay_16
	delay_16
	face_down
	step_end

Route5_PokemonDayCare_TwoMon_TwoMonsInDaycare::
	msgbox DayCare_Text_GoodToSeeYou
	setvar VAR_0x8004, 0
	call Route5_PokemonDayCare_TwoMon_DisplayLevelsGained
	setvar VAR_0x8004, 1
	call Route5_PokemonDayCare_TwoMon_DisplayLevelsGained
	msgbox DayCare_Text_TakeYourMonBack, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Route5_PokemonDayCare_TwoMon_TryRetrieveMon
	msgbox DayCare_Text_ComeAgain
	release
	end


EventScript_EggHatch::
	lockall
	msgbox DayCare_Text_Huh
	special EggHatch
	waitstate
	releaseall
	end
