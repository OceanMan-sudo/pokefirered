.equ LOCALID_KARATE_MASTER, 5

@ Prizes (owner, 26 December 2026): each win over KOICHI opens one more prize ball. After the Champion he can be fought
@ again at 55 and then 60. The hide flags of the three balls say how many were taken, so nothing else is saved.
.set KOICHI_WINS,      VAR_TEMP_2
.set PRIZES_TAKEN,     VAR_TEMP_3
.set TOOK_PRIZE_NOW,   FLAG_TEMP_2 @ the next bout waits until the player has left and come back

SaffronCity_Dojo_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SaffronCity_Dojo_OnTransition
	.byte 0

@ BRUNO visits once BRAWLY is beaten at TANOBY RUINS (owner, 28 December 2026). FLAG_TEMP_3 is cleared on every map load
SaffronCity_Dojo_OnTransition::
	call_if_not_defeated TRAINER_LEADER_BRAWLY, SaffronCity_Dojo_EventScript_HideBruno
	end

SaffronCity_Dojo_EventScript_HideBruno::
	setflag FLAG_TEMP_3
	return

SaffronCity_Dojo_EventScript_Bruno::
	msgbox SaffronCity_Dojo_Text_Bruno, MSGBOX_NPC
	end

SaffronCity_Dojo_EventScript_TriggerMasterBattleLeft::
	lockall
	setvar VAR_MAP_SCENE_SAFFRON_CITY_DOJO, 1
	applymovement LOCALID_KARATE_MASTER, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	releaseall
	end

SaffronCity_Dojo_EventScript_TriggerMasterBattleRight::
	lockall
	setvar VAR_MAP_SCENE_SAFFRON_CITY_DOJO, 1
	applymovement LOCALID_KARATE_MASTER, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	releaseall
	end

SaffronCity_Dojo_EventScript_HitmonleeBall::
	lock
	faceplayer
	call SaffronCity_Dojo_EventScript_CountWinsAndPrizes
	goto_if_ge PRIZES_TAKEN, KOICHI_WINS, SaffronCity_Dojo_EventScript_AlreadyGotHitmon
	showmonpic SPECIES_HITMONLEE, 10, 3
	setvar VAR_TEMP_1, SPECIES_HITMONLEE
	applymovement LOCALID_KARATE_MASTER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	textcolor NPC_TEXT_COLOR_MALE
	msgbox SaffronCity_Dojo_Text_YouWantHitmonlee, MSGBOX_YESNO
	call EventScript_RestorePrevTextColor
	goto_if_eq VAR_RESULT, YES, SaffronCity_Dojo_EventScript_GiveHitmon
	hidemonpic
	release
	end

SaffronCity_Dojo_EventScript_AlreadyGotHitmon::
	msgbox SaffronCity_Dojo_Text_BetterNotGetGreedy
	release
	end

SaffronCity_Dojo_EventScript_HitmonchanBall::
	lock
	faceplayer
	call SaffronCity_Dojo_EventScript_CountWinsAndPrizes
	goto_if_ge PRIZES_TAKEN, KOICHI_WINS, SaffronCity_Dojo_EventScript_AlreadyGotHitmon
	showmonpic SPECIES_HITMONCHAN, 10, 3
	setvar VAR_TEMP_1, SPECIES_HITMONCHAN
	applymovement LOCALID_KARATE_MASTER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	textcolor NPC_TEXT_COLOR_MALE
	msgbox SaffronCity_Dojo_Text_YouWantHitmonchan, MSGBOX_YESNO
	call EventScript_RestorePrevTextColor
	goto_if_eq VAR_RESULT, YES, SaffronCity_Dojo_EventScript_GiveHitmon
	hidemonpic
	release
	end

SaffronCity_Dojo_EventScript_HitmontopBall::
	lock
	faceplayer
	call SaffronCity_Dojo_EventScript_CountWinsAndPrizes
	goto_if_ge PRIZES_TAKEN, KOICHI_WINS, SaffronCity_Dojo_EventScript_AlreadyGotHitmon
	showmonpic SPECIES_HITMONTOP, 10, 3
	setvar VAR_TEMP_1, SPECIES_HITMONTOP
	applymovement LOCALID_KARATE_MASTER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	textcolor NPC_TEXT_COLOR_MALE
	msgbox SaffronCity_Dojo_Text_YouWantHitmontop, MSGBOX_YESNO
	call EventScript_RestorePrevTextColor
	goto_if_eq VAR_RESULT, YES, SaffronCity_Dojo_EventScript_GiveHitmon
	hidemonpic
	release
	end

SaffronCity_Dojo_EventScript_GiveHitmon::
	hidemonpic
	call_if_eq PRIZES_TAKEN, 0, SaffronCity_Dojo_EventScript_GiveFirstPrize
	call_if_ge PRIZES_TAKEN, 1, SaffronCity_Dojo_EventScript_GiveRematchPrize
	copyvar VAR_RESULT, VAR_0x8006
	goto_if_eq VAR_RESULT, 0, SaffronCity_Dojo_EventScript_ReceivedHitmonParty
	goto_if_eq VAR_RESULT, 1, SaffronCity_Dojo_EventScript_ReceivedHitmonPC
	goto_if_eq VAR_RESULT, 2, EventScript_NoMoreRoomForPokemon
	release
	end

SaffronCity_Dojo_EventScript_ReceivedHitmonParty::
	removeobject VAR_LAST_TALKED
	bufferspeciesname STR_VAR_1, VAR_TEMP_1
	playfanfare MUS_LEVEL_UP
	message SaffronCity_Dojo_Text_ReceivedMonFromKarateMaster
	waitmessage
	waitfanfare
	setflag FLAG_GOT_HITMON_FROM_DOJO
	setflag TOOK_PRIZE_NOW
	msgbox Text_GiveNicknameToThisMon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SaffronCity_Dojo_EventScript_EndGiveMon
	call EventScript_GetGiftMonPartySlot
	call EventScript_ChangePokemonNickname
	goto SaffronCity_Dojo_EventScript_EndGiveMon
	end

SaffronCity_Dojo_EventScript_ReceivedHitmonPC::
	removeobject VAR_LAST_TALKED
	bufferspeciesname STR_VAR_1, VAR_TEMP_1
	playfanfare MUS_LEVEL_UP
	message SaffronCity_Dojo_Text_ReceivedMonFromKarateMaster
	waitmessage
	waitfanfare
	setflag FLAG_GOT_HITMON_FROM_DOJO
	setflag TOOK_PRIZE_NOW
	msgbox Text_GiveNicknameToThisMon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SaffronCity_Dojo_EventScript_TransferredHitmonToPC
	call EventScript_NameReceivedBoxMon
	goto SaffronCity_Dojo_EventScript_TransferredHitmonToPC
	end

SaffronCity_Dojo_EventScript_TransferredHitmonToPC::
	call EventScript_TransferredToPC
	goto SaffronCity_Dojo_EventScript_EndGiveMon
	end

SaffronCity_Dojo_EventScript_EndGiveMon::
	release
	end

SaffronCity_Dojo_EventScript_Statue::
	msgbox SaffronCity_Dojo_Text_FightingDojo, MSGBOX_SIGN
	end

SaffronCity_Dojo_EventScript_LeftScroll::
	msgbox SaffronCity_Dojo_Text_EnemiesOnEverySide, MSGBOX_SIGN
	end

SaffronCity_Dojo_EventScript_RightScroll::
	msgbox SaffronCity_Dojo_Text_GoesAroundComesAround, MSGBOX_SIGN
	end

SaffronCity_Dojo_EventScript_Hitoshi::
	trainerbattle_single TRAINER_BLACK_BELT_HITOSHI, SaffronCity_Dojo_Text_HitoshiIntro, SaffronCity_Dojo_Text_HitoshiDefeat
	msgbox SaffronCity_Dojo_Text_HitoshiPostBattle, MSGBOX_AUTOCLOSE
	end

SaffronCity_Dojo_EventScript_Hideki::
	trainerbattle_single TRAINER_BLACK_BELT_HIDEKI, SaffronCity_Dojo_Text_HidekiIntro, SaffronCity_Dojo_Text_HidekiDefeat
	msgbox SaffronCity_Dojo_Text_HidekiPostBattle, MSGBOX_AUTOCLOSE
	end

SaffronCity_Dojo_EventScript_Aaron::
	trainerbattle_single TRAINER_BLACK_BELT_AARON, SaffronCity_Dojo_Text_AaronIntro, SaffronCity_Dojo_Text_AaronDefeat
	msgbox SaffronCity_Dojo_Text_AaronPostBattle, MSGBOX_AUTOCLOSE
	end

SaffronCity_Dojo_EventScript_Mike::
	trainerbattle_single TRAINER_BLACK_BELT_MIKE, SaffronCity_Dojo_Text_MikeIntro, SaffronCity_Dojo_Text_MikeDefeat
	msgbox SaffronCity_Dojo_Text_MikePostBattle, MSGBOX_AUTOCLOSE
	end

SaffronCity_Dojo_EventScript_MasterKoichi::
	trainerbattle_single TRAINER_BLACK_BELT_KOICHI, SaffronCity_Dojo_Text_MasterKoichiIntro, SaffronCity_Dojo_Text_MasterKoichiDefeat, SaffronCity_Dojo_EventScript_DefeatedMasterKoichi
	lock
	faceplayer
	call SaffronCity_Dojo_EventScript_CountWinsAndPrizes
	goto_if_lt PRIZES_TAKEN, KOICHI_WINS, SaffronCity_Dojo_EventScript_MasterKoichiChoosePrize
	goto_if_unset FLAG_SYS_GAME_CLEAR, SaffronCity_Dojo_EventScript_MasterKoichiStayAndTrain
	goto_if_ge KOICHI_WINS, 3, SaffronCity_Dojo_EventScript_MasterKoichiNothingLeftToTeach
	goto_if_set TOOK_PRIZE_NOW, SaffronCity_Dojo_EventScript_MasterKoichiNextBoutLater
	playbgm MUS_ENCOUNTER_BOY, 0
	goto_if_eq KOICHI_WINS, 2, SaffronCity_Dojo_EventScript_MasterKoichiRematch2
	msgbox SaffronCity_Dojo_Text_MasterKoichiRematch1Intro
	trainerbattle_no_intro TRAINER_BLACK_BELT_KOICHI_REMATCH_1, SaffronCity_Dojo_Text_MasterKoichiRematch1Defeat
	msgbox SaffronCity_Dojo_Text_MasterKoichiChooseAnother
	release
	end

SaffronCity_Dojo_EventScript_MasterKoichiRematch2::
	msgbox SaffronCity_Dojo_Text_MasterKoichiRematch2Intro
	trainerbattle_no_intro TRAINER_BLACK_BELT_KOICHI_REMATCH_2, SaffronCity_Dojo_Text_MasterKoichiRematch2Defeat
	msgbox SaffronCity_Dojo_Text_MasterKoichiTakeLastOne
	release
	end

SaffronCity_Dojo_EventScript_MasterKoichiChoosePrize::
	goto_if_eq KOICHI_WINS, 2, SaffronCity_Dojo_EventScript_MasterKoichiChooseAnother
	goto_if_eq KOICHI_WINS, 3, SaffronCity_Dojo_EventScript_MasterKoichiTakeLastOne
	msgbox SaffronCity_Dojo_Text_ChoosePrizedFightingMon
	release
	end

SaffronCity_Dojo_EventScript_MasterKoichiChooseAnother::
	msgbox SaffronCity_Dojo_Text_MasterKoichiChooseAnother
	release
	end

SaffronCity_Dojo_EventScript_MasterKoichiTakeLastOne::
	msgbox SaffronCity_Dojo_Text_MasterKoichiTakeLastOne
	release
	end

SaffronCity_Dojo_EventScript_MasterKoichiStayAndTrain::
	msgbox SaffronCity_Dojo_Text_StayAndTrainWithUs
	release
	end

SaffronCity_Dojo_EventScript_MasterKoichiNextBoutLater::
	msgbox SaffronCity_Dojo_Text_MasterKoichiNextBoutLater
	release
	end

SaffronCity_Dojo_EventScript_MasterKoichiNothingLeftToTeach::
	msgbox SaffronCity_Dojo_Text_MasterKoichiNothingLeftToTeach
	release
	end

SaffronCity_Dojo_EventScript_CountWinsAndPrizes::
	setvar KOICHI_WINS, 0
	setvar PRIZES_TAKEN, 0
	call_if_defeated TRAINER_BLACK_BELT_KOICHI, SaffronCity_Dojo_EventScript_CountWin
	call_if_defeated TRAINER_BLACK_BELT_KOICHI_REMATCH_1, SaffronCity_Dojo_EventScript_CountWin
	call_if_defeated TRAINER_BLACK_BELT_KOICHI_REMATCH_2, SaffronCity_Dojo_EventScript_CountWin
	call_if_set FLAG_HIDE_DOJO_HITMONLEE_BALL, SaffronCity_Dojo_EventScript_CountPrize
	call_if_set FLAG_HIDE_DOJO_HITMONCHAN_BALL, SaffronCity_Dojo_EventScript_CountPrize
	call_if_set FLAG_HIDE_DOJO_HITMONTOP_BALL, SaffronCity_Dojo_EventScript_CountPrize
	return

SaffronCity_Dojo_EventScript_CountWin::
	addvar KOICHI_WINS, 1
	return

SaffronCity_Dojo_EventScript_CountPrize::
	addvar PRIZES_TAKEN, 1
	return

@ call_if would overwrite VAR_RESULT for the second check, so the result goes through VAR_0x8006
SaffronCity_Dojo_EventScript_GiveFirstPrize::
	givemon VAR_TEMP_1, 30, ITEM_BLACK_BELT
	copyvar VAR_0x8006, VAR_RESULT
	return

SaffronCity_Dojo_EventScript_GiveRematchPrize::
	givemon VAR_TEMP_1, 50, ITEM_BLACK_BELT
	copyvar VAR_0x8006, VAR_RESULT
	return

SaffronCity_Dojo_EventScript_DefeatedMasterKoichi::
	setvar VAR_MAP_SCENE_SAFFRON_CITY_DOJO, 1
	release
	end
