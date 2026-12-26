Route18_EastEntrance_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route18_EastEntrance_1F_OnTransition
	.byte 0

Route18_EastEntrance_1F_OnTransition::
	clearflag FLAG_SYS_ON_CYCLING_ROAD
	checkitem ITEM_BICYCLE
	call_if_eq VAR_RESULT, TRUE, Route18_EastEntrance_1F_EventScript_DisableNeedBikeTrigger
	end

Route18_EastEntrance_1F_EventScript_DisableNeedBikeTrigger::
	setvar VAR_TEMP_1, 1
	return

Route18_EastEntrance_1F_EventScript_Guard::
	msgbox Route18_EastEntrance_1F_Text_CyclingRoadAllUphillFromHere, MSGBOX_NPC
	end

Route18_EastEntrance_1F_EventScript_NeedBikeTriggerTop::
	lockall
	setvar VAR_0x8008, 0
	goto Route18_EastEntrance_1F_EventScript_NeedBikeTrigger
	end

Route18_EastEntrance_1F_EventScript_NeedBikeTriggerMidTop::
	lockall
	setvar VAR_0x8008, 1
	goto Route18_EastEntrance_1F_EventScript_NeedBikeTrigger
	end

Route18_EastEntrance_1F_EventScript_NeedBikeTriggerMid::
	lockall
	setvar VAR_0x8008, 2
	goto Route18_EastEntrance_1F_EventScript_NeedBikeTrigger
	end

Route18_EastEntrance_1F_EventScript_NeedBikeTriggerMidBottom::
	lockall
	setvar VAR_0x8008, 3
	goto Route18_EastEntrance_1F_EventScript_NeedBikeTrigger
	end

Route18_EastEntrance_1F_EventScript_NeedBikeTriggerBottom::
	lockall
	setvar VAR_0x8008, 4
	goto Route18_EastEntrance_1F_EventScript_NeedBikeTrigger
	end

Route18_EastEntrance_1F_EventScript_NeedBikeTrigger::
	textcolor NPC_TEXT_COLOR_MALE
	msgbox Route18_EastEntrance_1F_Text_ExcuseMe
	closemessage
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	delay 20
	call_if_eq VAR_0x8008, 1, Route18_EastEntrance_1F_EventScript_PlayerWalkToCounterMidTop
	call_if_eq VAR_0x8008, 2, Route18_EastEntrance_1F_EventScript_PlayerWalkToCounterMid
	call_if_eq VAR_0x8008, 3, Route18_EastEntrance_1F_EventScript_PlayerWalkToCounterMidBottom
	call_if_eq VAR_0x8008, 4, Route18_EastEntrance_1F_EventScript_PlayerWalkToCounterBottom
	msgbox Route18_EastEntrance_1F_Text_NeedBicycleForCyclingRoad
	closemessage
	applymovement OBJ_EVENT_ID_PLAYER, Route18_EastEntrance_1F_Movement_WalkRight
	waitmovement 0
	releaseall
	end

Route18_EastEntrance_1F_EventScript_PlayerWalkToCounterMidTop::
	applymovement OBJ_EVENT_ID_PLAYER, Route18_EastEntrance_1F_Movement_WalkUp
	waitmovement 0
	return

Route18_EastEntrance_1F_EventScript_PlayerWalkToCounterMid::
	applymovement OBJ_EVENT_ID_PLAYER, Route18_EastEntrance_1F_Movement_WalkUp2
	waitmovement 0
	return

Route18_EastEntrance_1F_EventScript_PlayerWalkToCounterMidBottom::
	applymovement OBJ_EVENT_ID_PLAYER, Route18_EastEntrance_1F_Movement_WalkUp3
	waitmovement 0
	return

Route18_EastEntrance_1F_EventScript_PlayerWalkToCounterBottom::
	applymovement OBJ_EVENT_ID_PLAYER, Route18_EastEntrance_1F_Movement_WalkUp4
	waitmovement 0
	return

Route18_EastEntrance_1F_Movement_WalkUp::
	walk_up
	step_end

Route18_EastEntrance_1F_Movement_WalkUp2::
	walk_up
	walk_up
	step_end

Route18_EastEntrance_1F_Movement_WalkUp3::
	walk_up
	walk_up
	walk_up
	step_end

Route18_EastEntrance_1F_Movement_WalkUp4::
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

Route18_EastEntrance_1F_Movement_WalkRight::
	walk_right
	step_end

@ Cycling Road time trial (12 December 2026): the clerk behind the south counter (4, 10) takes the
@ time, keeps the best and gives the prizes; before the trial exists he talks about the BIKE PARTS.
@ VAR_TIME_TRIAL_STATE 3 = a finished time waiting to be handed in. Clock: src/time_trial.c.
@ VAR_TEMP_2 is set once a prize has been given during this talk; VAR_TEMP_3 when a time was handed in.
@ Six tiers (owner, 12 December), in the order of sTierLimits: SALAC BERRY, 10 QUICK BALLS,
@ ROCKY HELMET, SLUGMA, CHOICE SCARF, shiny PONYTA (owner, 26 December; were NINJASK and MASTER BALL). A handed-in run that earns none gets a TIMER BALL.
Route18_EastEntrance_1F_EventScript_TimeClerk::
	lock
	faceplayer
	setvar VAR_TEMP_2, 0
	setvar VAR_TEMP_3, 0
	goto_if_eq VAR_TIME_TRIAL_STATE, 3, Route18_EastEntrance_1F_EventScript_TimeClerkHandIn
	goto_if_ne VAR_TIME_TRIAL_BEST, 0, Route18_EastEntrance_1F_EventScript_TimeClerkPrizes
	goto_if_ge VAR_BIKE_PARTS_QUEST, 3, Route18_EastEntrance_1F_EventScript_TimeClerkTrialOpen
	goto_if_eq VAR_BIKE_PARTS_QUEST, 2, Route18_EastEntrance_1F_EventScript_TimeClerkReturnParts
	goto_if_eq VAR_BIKE_PARTS_QUEST, 1, Route18_EastEntrance_1F_EventScript_TimeClerkRocketsOutside
	msgbox Route18_EastEntrance_1F_Text_TimeClerkIntro
	release
	end

Route18_EastEntrance_1F_EventScript_TimeClerkRocketsOutside::
	msgbox Route18_EastEntrance_1F_Text_TimeClerkRocketsOutside
	release
	end

Route18_EastEntrance_1F_EventScript_TimeClerkReturnParts::
	msgbox Route18_EastEntrance_1F_Text_TimeClerkReturnParts
	release
	end

Route18_EastEntrance_1F_EventScript_TimeClerkTrialOpen::
	msgbox Route18_EastEntrance_1F_Text_TimeClerkTrialOpen
	release
	end

Route18_EastEntrance_1F_EventScript_TimeClerkHandIn::
	setvar VAR_TEMP_3, 1
	special TimeTrial_BufferTimes
	msgbox Route18_EastEntrance_1F_Text_TimeClerkYourTime
	special TimeTrial_SubmitTime
	goto_if_eq VAR_RESULT, TRUE, Route18_EastEntrance_1F_EventScript_TimeClerkNewBest
	special TimeTrial_BufferTimes
	msgbox Route18_EastEntrance_1F_Text_TimeClerkBestStill
	goto Route18_EastEntrance_1F_EventScript_TimeClerkPrizes
	end

Route18_EastEntrance_1F_EventScript_TimeClerkNewBest::
	msgbox Route18_EastEntrance_1F_Text_TimeClerkNewBest
	goto Route18_EastEntrance_1F_EventScript_TimeClerkPrizes
	end

@ Gives every prize the best time has earned and not yet received, one at a time.
Route18_EastEntrance_1F_EventScript_TimeClerkPrizes::
	special TimeTrial_GetPrizeToGive
	goto_if_eq VAR_RESULT, 1, Route18_EastEntrance_1F_EventScript_TimeClerkPrizeSalac
	goto_if_eq VAR_RESULT, 2, Route18_EastEntrance_1F_EventScript_TimeClerkPrizeQuickBalls
	goto_if_eq VAR_RESULT, 3, Route18_EastEntrance_1F_EventScript_TimeClerkPrizeHelmet
	goto_if_eq VAR_RESULT, 4, Route18_EastEntrance_1F_EventScript_TimeClerkPrizeSlugma
	goto_if_eq VAR_RESULT, 5, Route18_EastEntrance_1F_EventScript_TimeClerkPrizeScarf
	goto_if_eq VAR_RESULT, 6, Route18_EastEntrance_1F_EventScript_TimeClerkPrizePonyta
	goto_if_eq VAR_TEMP_2, 1, Route18_EastEntrance_1F_EventScript_TimeClerkNiceJob
	goto_if_eq VAR_TEMP_3, 1, Route18_EastEntrance_1F_EventScript_TimeClerkConsolation
Route18_EastEntrance_1F_EventScript_TimeClerkStatus::
	special TimeTrial_BufferTimes
	special TimeTrial_GetNextTarget
	goto_if_eq VAR_RESULT, 0, Route18_EastEntrance_1F_EventScript_TimeClerkAllPrizes
	msgbox Route18_EastEntrance_1F_Text_TimeClerkNextTarget
	release
	end

Route18_EastEntrance_1F_EventScript_TimeClerkAllPrizes::
	msgbox Route18_EastEntrance_1F_Text_TimeClerkAllPrizes
	release
	end

Route18_EastEntrance_1F_EventScript_TimeClerkNiceJob::
	msgbox Route18_EastEntrance_1F_Text_TimeClerkNiceJob
	release
	end

@ A handed-in run that earned no new prize: a TIMER BALL, then the best time and next target.
Route18_EastEntrance_1F_EventScript_TimeClerkConsolation::
	msgbox Route18_EastEntrance_1F_Text_TimeClerkConsolation
	checkitemspace ITEM_TIMER_BALL
	goto_if_eq VAR_RESULT, FALSE, Route18_EastEntrance_1F_EventScript_TimeClerkConsolationNoRoom
	giveitem ITEM_TIMER_BALL
	goto Route18_EastEntrance_1F_EventScript_TimeClerkStatus
	end

Route18_EastEntrance_1F_EventScript_TimeClerkConsolationNoRoom::
	msgbox Route18_EastEntrance_1F_Text_TimeClerkConsolationNoRoom
	goto Route18_EastEntrance_1F_EventScript_TimeClerkStatus
	end

Route18_EastEntrance_1F_EventScript_TimeClerkPrizeSalac::
	msgbox Route18_EastEntrance_1F_Text_TimeClerkPrizeSalac
	checkitemspace ITEM_SALAC_BERRY
	goto_if_eq VAR_RESULT, FALSE, Route18_EastEntrance_1F_EventScript_TimeClerkBagFull
	giveitem ITEM_SALAC_BERRY
	setflag FLAG_GOT_TIME_TRIAL_PRIZE_SALAC
	setvar VAR_TEMP_2, 1
	goto Route18_EastEntrance_1F_EventScript_TimeClerkPrizes
	end

Route18_EastEntrance_1F_EventScript_TimeClerkPrizeQuickBalls::
	msgbox Route18_EastEntrance_1F_Text_TimeClerkPrizeQuickBalls
	checkitemspace ITEM_QUICK_BALL, 10
	goto_if_eq VAR_RESULT, FALSE, Route18_EastEntrance_1F_EventScript_TimeClerkBagFull
	giveitem ITEM_QUICK_BALL, 10
	setflag FLAG_GOT_TIME_TRIAL_PRIZE_QUICK_BALLS
	setvar VAR_TEMP_2, 1
	goto Route18_EastEntrance_1F_EventScript_TimeClerkPrizes
	end

Route18_EastEntrance_1F_EventScript_TimeClerkPrizeHelmet::
	msgbox Route18_EastEntrance_1F_Text_TimeClerkPrizeHelmet
	checkitemspace ITEM_ROCKY_HELMET
	goto_if_eq VAR_RESULT, FALSE, Route18_EastEntrance_1F_EventScript_TimeClerkBagFull
	giveitem ITEM_ROCKY_HELMET
	setflag FLAG_GOT_TIME_TRIAL_PRIZE_HELMET
	setvar VAR_TEMP_2, 1
	goto Route18_EastEntrance_1F_EventScript_TimeClerkPrizes
	end

Route18_EastEntrance_1F_EventScript_TimeClerkPrizeScarf::
	msgbox Route18_EastEntrance_1F_Text_TimeClerkPrizeScarf
	checkitemspace ITEM_CHOICE_SCARF
	goto_if_eq VAR_RESULT, FALSE, Route18_EastEntrance_1F_EventScript_TimeClerkBagFull
	giveitem ITEM_CHOICE_SCARF
	setflag FLAG_GOT_TIME_TRIAL_PRIZE_SCARF
	setvar VAR_TEMP_2, 1
	goto Route18_EastEntrance_1F_EventScript_TimeClerkPrizes
	end

Route18_EastEntrance_1F_EventScript_TimeClerkBagFull::
	msgbox Route18_EastEntrance_1F_Text_TimeClerkBagFull
	release
	end

@ VAR_TEMP_4 = the POKéMON given. VAR_TEMP_1 belongs to the gate's step triggers, so it is only borrowed for
@ EventScript_TransferredToPC, which reads the species from it.
Route18_EastEntrance_1F_EventScript_TimeClerkPrizeSlugma::
	msgbox Route18_EastEntrance_1F_Text_TimeClerkPrizeSlugma
	textcolor NPC_TEXT_COLOR_NEUTRAL
	setvar VAR_TEMP_4, SPECIES_SLUGMA
	givemon SPECIES_SLUGMA, 30
	goto Route18_EastEntrance_1F_EventScript_TimeClerkMonGiven
	end

Route18_EastEntrance_1F_EventScript_TimeClerkPrizePonyta::
	msgbox Route18_EastEntrance_1F_Text_TimeClerkPrizePonyta
	textcolor NPC_TEXT_COLOR_NEUTRAL
	setvar VAR_TEMP_4, SPECIES_PONYTA
	setvar VAR_0x8004, SPECIES_PONYTA
	setvar VAR_0x8005, 30
	special GiveShinyGiftMon
Route18_EastEntrance_1F_EventScript_TimeClerkMonGiven::
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PARTY, Route18_EastEntrance_1F_EventScript_TimeClerkMonParty
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PC, Route18_EastEntrance_1F_EventScript_TimeClerkMonPC
	call EventScript_RestorePrevTextColor
	msgbox Route18_EastEntrance_1F_Text_TimeClerkNoRoomForMon
	release
	end

Route18_EastEntrance_1F_EventScript_TimeClerkMonParty::
	call Route18_EastEntrance_1F_EventScript_TimeClerkObtainedMon
	msgbox Text_GiveNicknameToThisMon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route18_EastEntrance_1F_EventScript_TimeClerkTakeCare
	getpartysize
	subvar VAR_RESULT, 1
	copyvar VAR_0x8004, VAR_RESULT
	call EventScript_ChangePokemonNickname
	goto Route18_EastEntrance_1F_EventScript_TimeClerkTakeCare
	end

Route18_EastEntrance_1F_EventScript_TimeClerkMonPC::
	call Route18_EastEntrance_1F_EventScript_TimeClerkObtainedMon
	msgbox Text_GiveNicknameToThisMon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route18_EastEntrance_1F_EventScript_TimeClerkMonSentToPC
	call EventScript_NameReceivedBoxMon
Route18_EastEntrance_1F_EventScript_TimeClerkMonSentToPC::
	copyvar VAR_TEMP_5, VAR_TEMP_1
	copyvar VAR_TEMP_1, VAR_TEMP_4
	call EventScript_TransferredToPC
	copyvar VAR_TEMP_1, VAR_TEMP_5
	goto Route18_EastEntrance_1F_EventScript_TimeClerkTakeCare
	end

Route18_EastEntrance_1F_EventScript_TimeClerkObtainedMon::
	call_if_eq VAR_TEMP_4, SPECIES_SLUGMA, Route18_EastEntrance_1F_EventScript_TimeClerkGotSlugma
	call_if_eq VAR_TEMP_4, SPECIES_PONYTA, Route18_EastEntrance_1F_EventScript_TimeClerkGotPonyta
	bufferspeciesname STR_VAR_1, VAR_TEMP_4
	playfanfare MUS_LEVEL_UP
	message Text_PlayerObtainedTheMon
	waitmessage
	waitfanfare
	return

Route18_EastEntrance_1F_EventScript_TimeClerkGotSlugma::
	setflag FLAG_GOT_TIME_TRIAL_PRIZE_SLUGMA
	return

Route18_EastEntrance_1F_EventScript_TimeClerkGotPonyta::
	setflag FLAG_GOT_TIME_TRIAL_PRIZE_PONYTA
	return

Route18_EastEntrance_1F_EventScript_TimeClerkTakeCare::
	call EventScript_RestorePrevTextColor
	msgbox Route18_EastEntrance_1F_Text_TimeClerkTakeCare
	setvar VAR_TEMP_2, 1
	goto Route18_EastEntrance_1F_EventScript_TimeClerkPrizes
	end

@ Prize list on the south counter (2, 9), read from (2, 8) (owner, 12 December).
Route18_EastEntrance_1F_EventScript_PrizeList::
	msgbox Route18_EastEntrance_1F_Text_PrizeList, MSGBOX_SIGN
	end
