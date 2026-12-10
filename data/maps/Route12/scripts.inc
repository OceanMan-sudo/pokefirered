Route12_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, Route12_OnResume
	.byte 0

Route12_OnResume::
	call_if_set FLAG_SYS_SPECIAL_WILD_BATTLE, Route12_EventScript_TryRemoveSnorlax
	end

Route12_EventScript_TryRemoveSnorlax::
	removeobject VAR_LAST_TALKED
	return

Route12_EventScript_Snorlax::
	lock
	faceplayer
	goto_if_unset FLAG_GOT_POKE_FLUTE, Route12_EventScript_SnorlaxNoPokeFlute
	goto_if_questlog EventScript_ReleaseEnd
	special QuestLog_CutRecording
	msgbox Text_WantToUsePokeFlute, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route12_EventScript_DontUsePokeFlute
	call EventScript_AwakenSnorlax
	setwildbattle SPECIES_SNORLAX, 30
	waitse
	playmoncry SPECIES_SNORLAX, CRY_MODE_ENCOUNTER
	delay 40
	waitmoncry
	setflag FLAG_HIDE_ROUTE_12_SNORLAX
	setflag FLAG_SYS_SPECIAL_WILD_BATTLE
	setflag FLAG_WOKE_UP_ROUTE_12_SNORLAX
	dowildbattle
	clearflag FLAG_SYS_SPECIAL_WILD_BATTLE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_WON, Route12_EventScript_FoughtSnorlax
	goto_if_eq VAR_RESULT, B_OUTCOME_RAN, Route12_EventScript_FoughtSnorlax
	goto_if_eq VAR_RESULT, B_OUTCOME_PLAYER_TELEPORTED, Route12_EventScript_FoughtSnorlax
	release
	end

Route12_EventScript_DontUsePokeFlute::
	release
	end

Route12_EventScript_FoughtSnorlax::
	msgbox Text_SnorlaxReturnedToMountains
	release
	end

Route12_EventScript_SnorlaxNoPokeFlute::
	msgbox Route12_Text_MonSprawledOutInSlumber
	release
	end

Route12_EventScript_RouteSign::
	msgbox Route12_Text_RouteSign, MSGBOX_SIGN
	end

Route12_EventScript_FishingSign::
	msgbox Route12_Text_SportfishingArea, MSGBOX_SIGN
	end

@ BATTLE GIRL at (17, 85) (owner, 9 December): EXPERT BELT for beating all five FISHERMEN
Route12_EventScript_BattleGirl::
	lock
	faceplayer
	goto_if_set FLAG_GOT_ROUTE12_EXPERT_BELT, Route12_EventScript_BattleGirlAfterBelt
	goto_if_not_defeated TRAINER_FISHERMAN_NED, Route12_EventScript_BattleGirlChallenge
	goto_if_not_defeated TRAINER_FISHERMAN_CHIP, Route12_EventScript_BattleGirlChallenge
	goto_if_not_defeated TRAINER_FISHERMAN_HANK, Route12_EventScript_BattleGirlChallenge
	goto_if_not_defeated TRAINER_FISHERMAN_ELLIOT, Route12_EventScript_BattleGirlChallenge
	goto_if_not_defeated TRAINER_FISHERMAN_ANDREW, Route12_EventScript_BattleGirlChallenge
	msgbox Route12_Text_BattleGirlYouBeatThemAll
	giveitem ITEM_EXPERT_BELT
	goto_if_eq VAR_RESULT, FALSE, EventScript_BagIsFull
	setflag FLAG_GOT_ROUTE12_EXPERT_BELT
	msgbox Route12_Text_BattleGirlExpertBelt
	release
	end

Route12_EventScript_BattleGirlChallenge::
	msgbox Route12_Text_BattleGirlChallenge
	release
	end

Route12_EventScript_BattleGirlAfterBelt::
	msgbox Route12_Text_BattleGirlExpertBelt
	release
	end

@ SWIMMER at (19, 49) (owner, 9 December): Route 5 card quest, trades her TAUROS CARD for the STARMIE CARD
Route12_EventScript_CardTrader::
	lock
	faceplayer
	goto_if_set FLAG_TRADED_STARMIE_CARD, Route12_EventScript_CardTraderAfter
	msgbox Route12_Text_CardTraderAsk, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route12_EventScript_CardTraderDeclined
	checkitem ITEM_STARMIE_CARD
	goto_if_eq VAR_RESULT, FALSE, Route12_EventScript_CardTraderNoCard
	removeitem ITEM_STARMIE_CARD
	giveitem ITEM_TAUROS_CARD
	setflag FLAG_TRADED_STARMIE_CARD
	msgbox Route12_Text_CardTraderThanks
	release
	end

Route12_EventScript_CardTraderDeclined::
	msgbox Route12_Text_CardTraderDeclined
	release
	end

Route12_EventScript_CardTraderNoCard::
	msgbox Route12_Text_CardTraderNoCard
	release
	end

Route12_EventScript_CardTraderAfter::
	msgbox Route12_Text_CardTraderAfter
	release
	end
