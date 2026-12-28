@ PROFESSOR BIRCH's remote lab (27 December 2026). It was the Four Island Day Care, and the map keeps that name.
@ VAR_BIRCH_STARTER: 0 not offered yet, 1 offered, 2 TREECKO, 3 TORCHIC, 4 MUDKIP taken
.equ LOCALID_BIRCH, 1
.equ STARTER_CHOICE, VAR_TEMP_2 @ the value VAR_BIRCH_STARTER gets; VAR_TEMP_1 holds the species

FourIsland_PokemonDayCare_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, FourIsland_PokemonDayCare_OnTransition
	.byte 0

@ The chosen ball leaves at once. The other two stay until CELIO has the SAPPHIRE and the player has left the lab
@ with his choice: BRENDAN and MAY give the player those two (owner, 28 December 2026)
FourIsland_PokemonDayCare_OnTransition::
	setflag FLAG_TEMP_5
	setflag FLAG_TEMP_6
	call EventScript_CheckBrendanIsBack
	call_if_eq VAR_RESULT, TRUE, FourIsland_PokemonDayCare_EventScript_ShowBrendan
	call EventScript_CheckMayIsBack
	call_if_eq VAR_RESULT, TRUE, FourIsland_PokemonDayCare_EventScript_ShowMay
	goto_if_lt VAR_BIRCH_STARTER, 2, FourIsland_PokemonDayCare_EventScript_KeepBalls
	goto_if_ge VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 6, FourIsland_PokemonDayCare_EventScript_HideAllBalls
	call_if_eq VAR_BIRCH_STARTER, 2, FourIsland_PokemonDayCare_EventScript_HideTreeckoBall
	call_if_eq VAR_BIRCH_STARTER, 3, FourIsland_PokemonDayCare_EventScript_HideTorchicBall
	call_if_eq VAR_BIRCH_STARTER, 4, FourIsland_PokemonDayCare_EventScript_HideMudkipBall
FourIsland_PokemonDayCare_EventScript_KeepBalls::
	end

@ BRENDAN and MAY come back from SEVEN ISLAND once the player has met KYOGRE (BRENDAN) or GROUDON (MAY), unless they still hold
@ his starter (owner, 28 December 2026). VAR_RAYQUAZA_QUEST: 0, 1 has the SKY PASS, 2 done. Also used by the Seven Island maps.
EventScript_CheckBrendanIsBack::
	call_if_set FLAG_FOUGHT_KYOGRE, EventScript_SetMetKyogre @ a save from before the "met" flags
	call_if_set FLAG_CAUGHT_KYOGRE, EventScript_SetMetKyogre
	goto_if_ne VAR_BRENDAN_SCENE, 3, EventScript_SetResultFalse
	goto_if_unset FLAG_MET_KYOGRE, EventScript_SetResultFalse
	goto EventScript_SetResultTrue

EventScript_CheckMayIsBack::
	call_if_set FLAG_FOUGHT_GROUDON, EventScript_SetMetGroudon
	call_if_set FLAG_CAUGHT_GROUDON, EventScript_SetMetGroudon
	goto_if_ne VAR_MAY_SCENE, 3, EventScript_SetResultFalse
	goto_if_unset FLAG_MET_GROUDON, EventScript_SetResultFalse
	goto EventScript_SetResultTrue

EventScript_SetMetKyogre::
	setflag FLAG_MET_KYOGRE
	return

EventScript_SetMetGroudon::
	setflag FLAG_MET_GROUDON
	return

FourIsland_PokemonDayCare_EventScript_ShowBrendan::
	clearflag FLAG_TEMP_5
	return

FourIsland_PokemonDayCare_EventScript_ShowMay::
	clearflag FLAG_TEMP_6
	return

FourIsland_PokemonDayCare_EventScript_Brendan::
	lock
	faceplayer
	goto_if_eq VAR_RAYQUAZA_QUEST, 2, FourIsland_PokemonDayCare_EventScript_BrendanAfterQuest
	goto_if_eq VAR_RAYQUAZA_QUEST, 1, FourIsland_PokemonDayCare_EventScript_BrendanSkyPass
	call EventScript_CheckMayIsBack
	goto_if_eq VAR_RESULT, TRUE, FourIsland_PokemonDayCare_EventScript_BrendanBothBack
	msgbox FourIsland_PokemonDayCare_Text_BrendanOneMet
	release
	end

FourIsland_PokemonDayCare_EventScript_BrendanBothBack::
	msgbox FourIsland_PokemonDayCare_Text_BrendanBothBack
	release
	end

FourIsland_PokemonDayCare_EventScript_BrendanSkyPass::
	goto_if_set FLAG_MET_RAYQUAZA, FourIsland_PokemonDayCare_EventScript_BrendanRayquazaMet
	msgbox FourIsland_PokemonDayCare_Text_BrendanSkyPass
	release
	end

FourIsland_PokemonDayCare_EventScript_BrendanRayquazaMet::
	msgbox FourIsland_PokemonDayCare_Text_BrendanRayquazaMet
	release
	end

FourIsland_PokemonDayCare_EventScript_BrendanAfterQuest::
	msgbox FourIsland_PokemonDayCare_Text_BrendanAfterQuest
	release
	end

FourIsland_PokemonDayCare_EventScript_May::
	lock
	faceplayer
	goto_if_eq VAR_RAYQUAZA_QUEST, 2, FourIsland_PokemonDayCare_EventScript_MayAfterQuest
	goto_if_eq VAR_RAYQUAZA_QUEST, 1, FourIsland_PokemonDayCare_EventScript_MaySkyPass
	call EventScript_CheckBrendanIsBack
	goto_if_eq VAR_RESULT, TRUE, FourIsland_PokemonDayCare_EventScript_MayBothBack
	msgbox FourIsland_PokemonDayCare_Text_MayOneMet
	release
	end

FourIsland_PokemonDayCare_EventScript_MayBothBack::
	msgbox FourIsland_PokemonDayCare_Text_MayBothBack
	release
	end

FourIsland_PokemonDayCare_EventScript_MaySkyPass::
	goto_if_set FLAG_MET_RAYQUAZA, FourIsland_PokemonDayCare_EventScript_MayRayquazaMet
	msgbox FourIsland_PokemonDayCare_Text_MaySkyPass
	release
	end

FourIsland_PokemonDayCare_EventScript_MayRayquazaMet::
	msgbox FourIsland_PokemonDayCare_Text_MayRayquazaMet
	release
	end

FourIsland_PokemonDayCare_EventScript_MayAfterQuest::
	msgbox FourIsland_PokemonDayCare_Text_MayAfterQuest
	release
	end

FourIsland_PokemonDayCare_EventScript_HideAllBalls::
	call FourIsland_PokemonDayCare_EventScript_HideTreeckoBall
	call FourIsland_PokemonDayCare_EventScript_HideTorchicBall
	call FourIsland_PokemonDayCare_EventScript_HideMudkipBall
	end

FourIsland_PokemonDayCare_EventScript_HideTreeckoBall::
	setflag FLAG_TEMP_2
	return

FourIsland_PokemonDayCare_EventScript_HideTorchicBall::
	setflag FLAG_TEMP_3
	return

FourIsland_PokemonDayCare_EventScript_HideMudkipBall::
	setflag FLAG_TEMP_4
	return

FourIsland_PokemonDayCare_EventScript_Birch::
	lock
	faceplayer
	goto_if_eq VAR_BIRCH_STARTER, 1, FourIsland_PokemonDayCare_EventScript_BirchTakeYourPick
	goto_if_ge VAR_BIRCH_STARTER, 2, FourIsland_PokemonDayCare_EventScript_BirchAfterStarter
	msgbox FourIsland_PokemonDayCare_Text_BirchIntro
	setvar VAR_BIRCH_STARTER, 1
	release
	end

FourIsland_PokemonDayCare_EventScript_BirchTakeYourPick::
	msgbox FourIsland_PokemonDayCare_Text_BirchTakeYourPick
	release
	end

@ BRENDAN and MAY (owner, 28 December 2026): once CELIO has the SAPPHIRE, BIRCH sends the player to them
FourIsland_PokemonDayCare_EventScript_BirchAfterStarter::
	goto_if_lt VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 6, FourIsland_PokemonDayCare_EventScript_BirchHowIsStarter
	goto_if_eq VAR_BRENDAN_SCENE, 0, FourIsland_PokemonDayCare_EventScript_BirchAssistants
	goto_if_eq VAR_RAYQUAZA_QUEST, 2, FourIsland_PokemonDayCare_EventScript_BirchAfterQuest
	goto_if_eq VAR_RAYQUAZA_QUEST, 1, FourIsland_PokemonDayCare_EventScript_BirchHasSkyPass
	call EventScript_CheckBrendanIsBack
	copyvar VAR_TEMP_7, VAR_RESULT
	call EventScript_CheckMayIsBack
	goto_if_eq VAR_TEMP_7, FALSE, FourIsland_PokemonDayCare_EventScript_BirchBrendanNotBack
	goto_if_eq VAR_RESULT, TRUE, FourIsland_PokemonDayCare_EventScript_BirchGivesSkyPass
	@ BRENDAN is back, MAY isn't
	goto_if_set FLAG_MET_GROUDON, FourIsland_PokemonDayCare_EventScript_BirchMayHasGift
	msgbox FourIsland_PokemonDayCare_Text_BirchKyogreMet
	release
	end

FourIsland_PokemonDayCare_EventScript_BirchBrendanNotBack::
	goto_if_eq VAR_RESULT, TRUE, FourIsland_PokemonDayCare_EventScript_BirchOnlyMayBack
	goto_if_eq VAR_BRENDAN_SCENE, 2, FourIsland_PokemonDayCare_EventScript_BirchCheckBrendanGift
	goto_if_eq VAR_MAY_SCENE, 2, FourIsland_PokemonDayCare_EventScript_BirchCheckMayGift
	goto FourIsland_PokemonDayCare_EventScript_BirchFindBoth

FourIsland_PokemonDayCare_EventScript_BirchOnlyMayBack::
	goto_if_set FLAG_MET_KYOGRE, FourIsland_PokemonDayCare_EventScript_BirchBrendanHasGift
	msgbox FourIsland_PokemonDayCare_Text_BirchGroudonMet
	release
	end

FourIsland_PokemonDayCare_EventScript_BirchCheckBrendanGift::
	goto_if_set FLAG_MET_KYOGRE, FourIsland_PokemonDayCare_EventScript_BirchBrendanHasGift
	goto_if_eq VAR_MAY_SCENE, 2, FourIsland_PokemonDayCare_EventScript_BirchCheckMayGift
	goto FourIsland_PokemonDayCare_EventScript_BirchFindBoth

FourIsland_PokemonDayCare_EventScript_BirchCheckMayGift::
	goto_if_set FLAG_MET_GROUDON, FourIsland_PokemonDayCare_EventScript_BirchMayHasGift
	goto FourIsland_PokemonDayCare_EventScript_BirchFindBoth

@ Met the legend, but BRENDAN or MAY still holds the starter: BIRCH waits until both are back (owner, 28 December 2026)
FourIsland_PokemonDayCare_EventScript_BirchBrendanHasGift::
	msgbox FourIsland_PokemonDayCare_Text_BirchBrendanHasGift
	release
	end

FourIsland_PokemonDayCare_EventScript_BirchMayHasGift::
	msgbox FourIsland_PokemonDayCare_Text_BirchMayHasGift
	release
	end

FourIsland_PokemonDayCare_EventScript_BirchGivesSkyPass::
	msgbox FourIsland_PokemonDayCare_Text_BirchBothMet
	checkitemspace ITEM_SKY_PASS
	goto_if_eq VAR_RESULT, FALSE, FourIsland_PokemonDayCare_EventScript_BirchBagFull
	giveitem ITEM_SKY_PASS
	setvar VAR_RAYQUAZA_QUEST, 1
	msgbox FourIsland_PokemonDayCare_Text_BirchSkyPassHow
	release
	end

FourIsland_PokemonDayCare_EventScript_BirchBagFull::
	msgbox FourIsland_PokemonDayCare_Text_BirchBagFull
	release
	end

FourIsland_PokemonDayCare_EventScript_BirchHasSkyPass::
	goto_if_set FLAG_MET_RAYQUAZA, FourIsland_PokemonDayCare_EventScript_BirchThanks
	msgbox FourIsland_PokemonDayCare_Text_BirchGoToSkyPillar
	release
	end

@ The MASTER BALL is the owner's idea (28 December 2026)
FourIsland_PokemonDayCare_EventScript_BirchThanks::
	msgbox FourIsland_PokemonDayCare_Text_BirchThanks
	checkitemspace ITEM_MASTER_BALL
	goto_if_eq VAR_RESULT, FALSE, FourIsland_PokemonDayCare_EventScript_BirchBagFull
	giveitem ITEM_MASTER_BALL
	setvar VAR_RAYQUAZA_QUEST, 2
	msgbox FourIsland_PokemonDayCare_Text_BirchMasterBall
	release
	end

FourIsland_PokemonDayCare_EventScript_BirchAfterQuest::
	msgbox FourIsland_PokemonDayCare_Text_BirchAfterQuest
	release
	end

FourIsland_PokemonDayCare_EventScript_BirchFindBoth::
	goto_if_eq VAR_BRENDAN_SCENE, 1, FourIsland_PokemonDayCare_EventScript_BirchBrendanWaiting
	goto_if_eq VAR_MAY_SCENE, 1, FourIsland_PokemonDayCare_EventScript_BirchMayWaiting
	msgbox FourIsland_PokemonDayCare_Text_BirchFindings
	release
	end

FourIsland_PokemonDayCare_EventScript_BirchBrendanWaiting::
	goto_if_ge VAR_MAY_SCENE, 2, FourIsland_PokemonDayCare_EventScript_BirchOnlyBrendanWaiting
	msgbox FourIsland_PokemonDayCare_Text_BirchBothWaiting
	release
	end

FourIsland_PokemonDayCare_EventScript_BirchOnlyBrendanWaiting::
	msgbox FourIsland_PokemonDayCare_Text_BirchBrendanWaiting
	release
	end

FourIsland_PokemonDayCare_EventScript_BirchMayWaiting::
	msgbox FourIsland_PokemonDayCare_Text_BirchMayWaiting
	release
	end

FourIsland_PokemonDayCare_EventScript_BirchAssistants::
	msgbox FourIsland_PokemonDayCare_Text_BirchMeaningToTalk
	msgbox FourIsland_PokemonDayCare_Text_BirchAssistants
	setvar VAR_BRENDAN_SCENE, 1
	setvar VAR_MAY_SCENE, 1
	release
	end

FourIsland_PokemonDayCare_EventScript_BirchHowIsStarter::
	setvar VAR_TEMP_1, SPECIES_TREECKO
	call_if_eq VAR_BIRCH_STARTER, 3, FourIsland_PokemonDayCare_EventScript_SetTorchic
	call_if_eq VAR_BIRCH_STARTER, 4, FourIsland_PokemonDayCare_EventScript_SetMudkip
	bufferspeciesname STR_VAR_1, VAR_TEMP_1
	msgbox FourIsland_PokemonDayCare_Text_BirchHowIsStarter
	release
	end

FourIsland_PokemonDayCare_EventScript_SetTorchic::
	setvar VAR_TEMP_1, SPECIES_TORCHIC
	return

FourIsland_PokemonDayCare_EventScript_SetMudkip::
	setvar VAR_TEMP_1, SPECIES_MUDKIP
	return

FourIsland_PokemonDayCare_EventScript_TreeckoBall::
	lock
	faceplayer
	setvar VAR_TEMP_1, SPECIES_TREECKO
	setvar STARTER_CHOICE, 2
	goto_if_eq VAR_BIRCH_STARTER, 0, FourIsland_PokemonDayCare_EventScript_BallsNotOffered
	goto_if_ne VAR_BIRCH_STARTER, 1, FourIsland_PokemonDayCare_EventScript_BallsAlreadyChose
	goto_if_questlog EventScript_ReleaseEnd
	special QuestLog_CutRecording
	applymovement LOCALID_BIRCH, Common_Movement_FaceRight
	waitmovement 0
	showmonpic SPECIES_TREECKO, 10, 3
	textcolor NPC_TEXT_COLOR_MALE
	msgbox FourIsland_PokemonDayCare_Text_ChooseTreecko, MSGBOX_YESNO
	goto FourIsland_PokemonDayCare_EventScript_ConfirmChoice
	end

FourIsland_PokemonDayCare_EventScript_TorchicBall::
	lock
	faceplayer
	setvar VAR_TEMP_1, SPECIES_TORCHIC
	setvar STARTER_CHOICE, 3
	goto_if_eq VAR_BIRCH_STARTER, 0, FourIsland_PokemonDayCare_EventScript_BallsNotOffered
	goto_if_ne VAR_BIRCH_STARTER, 1, FourIsland_PokemonDayCare_EventScript_BallsAlreadyChose
	goto_if_questlog EventScript_ReleaseEnd
	special QuestLog_CutRecording
	applymovement LOCALID_BIRCH, Common_Movement_FaceRight
	waitmovement 0
	showmonpic SPECIES_TORCHIC, 10, 3
	textcolor NPC_TEXT_COLOR_MALE
	msgbox FourIsland_PokemonDayCare_Text_ChooseTorchic, MSGBOX_YESNO
	goto FourIsland_PokemonDayCare_EventScript_ConfirmChoice
	end

FourIsland_PokemonDayCare_EventScript_MudkipBall::
	lock
	faceplayer
	setvar VAR_TEMP_1, SPECIES_MUDKIP
	setvar STARTER_CHOICE, 4
	goto_if_eq VAR_BIRCH_STARTER, 0, FourIsland_PokemonDayCare_EventScript_BallsNotOffered
	goto_if_ne VAR_BIRCH_STARTER, 1, FourIsland_PokemonDayCare_EventScript_BallsAlreadyChose
	goto_if_questlog EventScript_ReleaseEnd
	special QuestLog_CutRecording
	applymovement LOCALID_BIRCH, Common_Movement_FaceRight
	waitmovement 0
	showmonpic SPECIES_MUDKIP, 10, 3
	textcolor NPC_TEXT_COLOR_MALE
	msgbox FourIsland_PokemonDayCare_Text_ChooseMudkip, MSGBOX_YESNO
	goto FourIsland_PokemonDayCare_EventScript_ConfirmChoice
	end

FourIsland_PokemonDayCare_EventScript_BallsNotOffered::
	msgbox FourIsland_PokemonDayCare_Text_BallsNotOffered
	release
	end

FourIsland_PokemonDayCare_EventScript_BallsAlreadyChose::
	msgbox FourIsland_PokemonDayCare_Text_BallsAlreadyChose
	release
	end

FourIsland_PokemonDayCare_EventScript_ConfirmChoice::
	hidemonpic
	call EventScript_RestorePrevTextColor
	goto_if_eq VAR_RESULT, NO, FourIsland_PokemonDayCare_EventScript_ChoiceEnd
	givemon VAR_TEMP_1, 5
	goto_if_eq VAR_RESULT, 0, FourIsland_PokemonDayCare_EventScript_StarterToParty
	goto_if_eq VAR_RESULT, 1, FourIsland_PokemonDayCare_EventScript_StarterToPC
	goto EventScript_NoMoreRoomForPokemon
	end

FourIsland_PokemonDayCare_EventScript_ChoiceEnd::
	release
	end

FourIsland_PokemonDayCare_EventScript_StarterToParty::
	call FourIsland_PokemonDayCare_EventScript_ReceiveStarter
	goto_if_eq VAR_RESULT, NO, FourIsland_PokemonDayCare_EventScript_BirchExcellentChoice
	call EventScript_GetGiftMonPartySlot
	call EventScript_ChangePokemonNickname
	goto FourIsland_PokemonDayCare_EventScript_BirchExcellentChoice
	end

FourIsland_PokemonDayCare_EventScript_StarterToPC::
	call FourIsland_PokemonDayCare_EventScript_ReceiveStarter
	call_if_eq VAR_RESULT, YES, EventScript_NameReceivedBoxMon
	call EventScript_TransferredToPC @ names the species in VAR_TEMP_1
	goto FourIsland_PokemonDayCare_EventScript_BirchExcellentChoice
	end

FourIsland_PokemonDayCare_EventScript_ReceiveStarter::
	removeobject VAR_LAST_TALKED
	copyvar VAR_BIRCH_STARTER, STARTER_CHOICE
	bufferspeciesname STR_VAR_1, VAR_TEMP_1
	message FourIsland_PokemonDayCare_Text_ReceivedStarter
	waitmessage
	playfanfare MUS_OBTAIN_KEY_ITEM
	waitfanfare
	msgbox Text_GiveNicknameToThisMon, MSGBOX_YESNO
	return

FourIsland_PokemonDayCare_EventScript_BirchExcellentChoice::
	textcolor NPC_TEXT_COLOR_MALE
	msgbox FourIsland_PokemonDayCare_Text_BirchExcellentChoice
	goto_if_ge VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 6, FourIsland_PokemonDayCare_EventScript_BirchOneMoreThing
	call EventScript_RestorePrevTextColor
	release
	end

FourIsland_PokemonDayCare_EventScript_BirchOneMoreThing::
	msgbox FourIsland_PokemonDayCare_Text_BirchOneMoreThing
	closemessage
	call FourIsland_PokemonDayCare_EventScript_PlayerWalksToBirch
	msgbox FourIsland_PokemonDayCare_Text_BirchAssistants
	setvar VAR_BRENDAN_SCENE, 1
	setvar VAR_MAY_SCENE, 1
	call EventScript_RestorePrevTextColor
	release
	end

@ BIRCH is at (6, 3). A ball can be taken from below the table (7-9, 5), above it (7-9, 3), or from its sides (6, 4) and (10, 4)
FourIsland_PokemonDayCare_EventScript_PlayerWalksToBirch::
	getplayerxy VAR_TEMP_3, VAR_TEMP_4
	goto_if_eq VAR_TEMP_4, 3, FourIsland_PokemonDayCare_EventScript_PlayerWalksToBirch_Above
	goto_if_eq VAR_TEMP_4, 4, FourIsland_PokemonDayCare_EventScript_PlayerWalksToBirch_Side
	goto_if_eq VAR_TEMP_3, 7, FourIsland_PokemonDayCare_EventScript_PlayerWalksToBirch_Below7
	goto_if_eq VAR_TEMP_3, 8, FourIsland_PokemonDayCare_EventScript_PlayerWalksToBirch_Below8
	goto FourIsland_PokemonDayCare_EventScript_PlayerWalksToBirch_Below9

FourIsland_PokemonDayCare_EventScript_PlayerWalksToBirch_Side::
	goto_if_eq VAR_TEMP_3, 6, FourIsland_PokemonDayCare_EventScript_PlayerWalksToBirch_Beside
	goto FourIsland_PokemonDayCare_EventScript_PlayerWalksToBirch_Right

FourIsland_PokemonDayCare_EventScript_PlayerWalksToBirch_Above::
	goto_if_eq VAR_TEMP_3, 7, FourIsland_PokemonDayCare_EventScript_PlayerWalksToBirch_Above7
	goto_if_eq VAR_TEMP_3, 8, FourIsland_PokemonDayCare_EventScript_PlayerWalksToBirch_Above8
	goto FourIsland_PokemonDayCare_EventScript_PlayerWalksToBirch_Above9

FourIsland_PokemonDayCare_EventScript_PlayerWalksToBirch_Below7::
	applymovement OBJ_EVENT_ID_PLAYER, FourIsland_PokemonDayCare_Movement_ToBelow7
	waitmovement 0
	applymovement LOCALID_BIRCH, Common_Movement_FaceDown
	waitmovement 0
	return

FourIsland_PokemonDayCare_EventScript_PlayerWalksToBirch_Below8::
	applymovement OBJ_EVENT_ID_PLAYER, FourIsland_PokemonDayCare_Movement_ToBelow8
	waitmovement 0
	applymovement LOCALID_BIRCH, Common_Movement_FaceDown
	waitmovement 0
	return

FourIsland_PokemonDayCare_EventScript_PlayerWalksToBirch_Below9::
	applymovement OBJ_EVENT_ID_PLAYER, FourIsland_PokemonDayCare_Movement_ToBelow9
	waitmovement 0
	applymovement LOCALID_BIRCH, Common_Movement_FaceDown
	waitmovement 0
	return

FourIsland_PokemonDayCare_EventScript_PlayerWalksToBirch_Beside::
	applymovement OBJ_EVENT_ID_PLAYER, FourIsland_PokemonDayCare_Movement_ToBeside
	waitmovement 0
	applymovement LOCALID_BIRCH, Common_Movement_FaceDown
	waitmovement 0
	return

FourIsland_PokemonDayCare_EventScript_PlayerWalksToBirch_Right::
	applymovement OBJ_EVENT_ID_PLAYER, FourIsland_PokemonDayCare_Movement_ToRight
	waitmovement 0
	applymovement LOCALID_BIRCH, Common_Movement_FaceDown
	waitmovement 0
	return

FourIsland_PokemonDayCare_EventScript_PlayerWalksToBirch_Above7::
	applymovement OBJ_EVENT_ID_PLAYER, FourIsland_PokemonDayCare_Movement_ToAbove7
	waitmovement 0
	applymovement LOCALID_BIRCH, Common_Movement_FaceRight
	waitmovement 0
	return

FourIsland_PokemonDayCare_EventScript_PlayerWalksToBirch_Above8::
	applymovement OBJ_EVENT_ID_PLAYER, FourIsland_PokemonDayCare_Movement_ToAbove8
	waitmovement 0
	applymovement LOCALID_BIRCH, Common_Movement_FaceRight
	waitmovement 0
	return

FourIsland_PokemonDayCare_EventScript_PlayerWalksToBirch_Above9::
	applymovement OBJ_EVENT_ID_PLAYER, FourIsland_PokemonDayCare_Movement_ToAbove9
	waitmovement 0
	applymovement LOCALID_BIRCH, Common_Movement_FaceRight
	waitmovement 0
	return

FourIsland_PokemonDayCare_Movement_ToBelow7::
	walk_left
	walk_up
	step_end

FourIsland_PokemonDayCare_Movement_ToBelow8::
	walk_left
	walk_left
	walk_up
	step_end

FourIsland_PokemonDayCare_Movement_ToBelow9::
	walk_left
	walk_left
	walk_left
	walk_up
	step_end

FourIsland_PokemonDayCare_Movement_ToBeside::
	walk_in_place_faster_up
	step_end

FourIsland_PokemonDayCare_Movement_ToRight::
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_up
	step_end

FourIsland_PokemonDayCare_Movement_ToAbove7::
	walk_in_place_faster_left
	step_end

FourIsland_PokemonDayCare_Movement_ToAbove8::
	walk_left
	step_end

FourIsland_PokemonDayCare_Movement_ToAbove9::
	walk_left
	walk_left
	step_end

FourIsland_PokemonDayCare_EventScript_OldMan::
	msgbox FourIsland_PokemonDayCare_Text_OldMan, MSGBOX_NPC
	end

FourIsland_PokemonDayCare_EventScript_OldWoman::
	msgbox FourIsland_PokemonDayCare_Text_OldWoman, MSGBOX_NPC
	end

FourIsland_PokemonDayCare_EventScript_Computer::
	msgbox FourIsland_PokemonDayCare_Text_Computer, MSGBOX_SIGN
	end

FourIsland_PokemonDayCare_EventScript_LeftPoster::
	msgbox FourIsland_PokemonDayCare_Text_LeftPoster, MSGBOX_SIGN
	end

FourIsland_PokemonDayCare_EventScript_RightPoster::
	msgbox FourIsland_PokemonDayCare_Text_RightPoster, MSGBOX_SIGN
	end

FourIsland_PokemonDayCare_Text_BirchIntro::
	.string "Oh, hello there!\n"
	.string "Sorry about the mess.\p"
	.string "I'm PROFESSOR BIRCH, from the\n"
	.string "HOENN region.\p"
	.string "I come out to the SEVII ISLANDS now\n"
	.string "and then to study the POKéMON here.\p"
	.string "Fieldwork beats sitting at a desk!\p"
	.string "My assistants are out there right\n"
	.string "now, giving me a hand.\p"
	.string "…Hold on.\n"
	.string "You're {PLAYER}, aren't you?\p"
	.string "PROF. OAK told me all about you!\p"
	.string "The new CHAMPION, and still working\n"
	.string "on that POKéDEX!\p"
	.string "He says you've got a real way with\n"
	.string "POKéMON.\p"
	.string "Coming from him, that's high\n"
	.string "praise!\p"
	.string "You know, HOENN has all sorts of\n"
	.string "POKéMON you won't find in KANTO.\p"
	.string "I brought a few of them with me.\p"
	.string "See those three on the table?\p"
	.string "Lots of trainers in HOENN start\n"
	.string "their journey with one of them.\p"
	.string "I'd like you to have one, too.\n"
	.string "Go on, take your pick!$"

FourIsland_PokemonDayCare_Text_BirchTakeYourPick::
	.string "Go on, take your pick!\p"
	.string "They're in those three POKé BALLS\n"
	.string "on the table.$"

FourIsland_PokemonDayCare_Text_BirchHowIsStarter::
	.string "How's your {STR_VAR_1} doing?\p"
	.string "If you see my assistants out there,\n"
	.string "tell them not to skip lunch!$"

FourIsland_PokemonDayCare_Text_ChooseTreecko::
	.string "So, you like TREECKO,\n"
	.string "the GRASS-type POKéMON?$"

FourIsland_PokemonDayCare_Text_ChooseTorchic::
	.string "So, you like TORCHIC,\n"
	.string "the FIRE-type POKéMON?$"

FourIsland_PokemonDayCare_Text_ChooseMudkip::
	.string "So, you like MUDKIP,\n"
	.string "the WATER-type POKéMON?$"

FourIsland_PokemonDayCare_Text_ReceivedStarter::
	.string "{PLAYER} received the {STR_VAR_1}\n"
	.string "from PROF. BIRCH.$"

FourIsland_PokemonDayCare_Text_BirchExcellentChoice::
	.string "An excellent choice!\p"
	.string "Many great journeys in HOENN began\n"
	.string "with that very POKéMON.\p"
	.string "Take good care of it, {PLAYER}!$"

FourIsland_PokemonDayCare_Text_BallsNotOffered::
	.string "Those are POKé BALLS.\p"
	.string "They must belong to the professor.$"

FourIsland_PokemonDayCare_Text_BallsAlreadyChose::
	.string "It's one of PROF. BIRCH's POKéMON.$"

FourIsland_PokemonDayCare_Text_BirchMeaningToTalk::
	.string "Ah, {PLAYER}! I've been meaning to\n"
	.string "talk to you!$"

FourIsland_PokemonDayCare_Text_BirchOneMoreThing::
	.string "Oh, and there's one more thing!$"

FourIsland_PokemonDayCare_Text_BirchAssistants::
	.string "Ever since CELIO installed the RUBY\n"
	.string "and SAPPHIRE in his machine, I've\l"
	.string "been picking up some rather unusual\l"
	.string "readings from across the SEVII\l"
	.string "ISLANDS.\p"
	.string "The islands are growing hotter, and\n"
	.string "the ocean currents are behaving\l"
	.string "strangely.\p"
	.string "I've sent my two research\n"
	.string "assistants, BRENDAN and MAY, to\l"
	.string "SEVEN ISLAND to investigate.\p"
	.string "They're both excellent TRAINERS,\n"
	.string "you know!\p"
	.string "When I told them about the\n"
	.string "CHAMPION of KANTO, they were quite\l"
	.string "eager to meet you!\p"
	.string "Would you mind paying them a visit?\p"
	.string "By now, they should have some\n"
	.string "interesting findings to share with\l"
	.string "you.$"

FourIsland_PokemonDayCare_Text_BirchBothWaiting::
	.string "BRENDAN is on the beach north of\n"
	.string "town on SEVEN ISLAND.\p"
	.string "MAY is south of town, in SEVAULT\n"
	.string "CANYON.\p"
	.string "They should have some interesting\n"
	.string "findings to share with you!$"

FourIsland_PokemonDayCare_Text_BirchBrendanWaiting::
	.string "So you've met MAY! She was very\n"
	.string "impressed.\p"
	.string "BRENDAN is still on the beach north\n"
	.string "of town on SEVEN ISLAND.$"

FourIsland_PokemonDayCare_Text_BirchMayWaiting::
	.string "So you've met BRENDAN! He was very\n"
	.string "impressed.\p"
	.string "MAY is still south of town on SEVEN\n"
	.string "ISLAND, in SEVAULT CANYON.$"

FourIsland_PokemonDayCare_Text_BirchFindings::
	.string "{PLAYER}! BRENDAN and MAY told me\n"
	.string "everything!\p"
	.string "Something enormous beneath\n"
	.string "ALTERING CAVE, and heat rising from\l"
	.string "deep under MT. EMBER…\p"
	.string "And all of it started with the RUBY\n"
	.string "and SAPPHIRE. That can't be a\l"
	.string "coincidence.\p"
	.string "HOENN has an ancient legend about\n"
	.string "two POKéMON. One expanded the\l"
	.string "land, and the other deepened the\l"
	.string "sea.\p"
	.string "I never imagined I'd be thinking of\n"
	.string "it all the way out here!\p"
	.string "If you're going to investigate,\n"
	.string "please be careful, {PLAYER}.$"

FourIsland_PokemonDayCare_Text_OldMan::
	.string "My wife and I used to run a\n"
	.string "DAY CARE right here.\p"
	.string "PROF. BIRCH needed room for a lab,\n"
	.string "so now we help him look after the\l"
	.string "POKéMON he studies.\p"
	.string "Old habits, eh?$"

FourIsland_PokemonDayCare_Text_OldWoman::
	.string "The little ones in the yard came\n"
	.string "all the way from HOENN.\p"
	.string "Aren't they darling?\p"
	.string "That SKITTY chases its own tail\n"
	.string "all day long.\p"
	.string "Come to think of it, so does the\n"
	.string "professor.$"

FourIsland_PokemonDayCare_Text_Computer::
	.string "It's full of field notes.\p"
	.string "“ZIGZAGOON never walks straight.\n"
	.string "Chased it for three hours.”$"

FourIsland_PokemonDayCare_Text_LeftPoster::
	.string "It's a map of the HOENN region.$"

FourIsland_PokemonDayCare_Text_RightPoster::
	.string "“Fieldwork first, paperwork later!”$"

@ GROUDON, KYOGRE and RAYQUAZA (owner, 28 December 2026)
FourIsland_PokemonDayCare_Text_BirchKyogreMet::
	.string "KYOGRE, here in the SEVII\n"
	.string "ISLANDS!\p"
	.string "Then the heat under MT. EMBER must\n"
	.string "be…\p"
	.string "Please, go and see MAY in SEVAULT\n"
	.string "CANYON.$"

FourIsland_PokemonDayCare_Text_BirchGroudonMet::
	.string "GROUDON, here in the SEVII\n"
	.string "ISLANDS!\p"
	.string "Then those currents must be…\p"
	.string "Please, go and see BRENDAN on the\n"
	.string "beach on SEVEN ISLAND.$"

FourIsland_PokemonDayCare_Text_BirchBrendanHasGift::
	.string "BRENDAN is still on SEVEN ISLAND,\n"
	.string "with a POKéMON meant for you!\p"
	.string "Make some room and pay him a visit.$"

FourIsland_PokemonDayCare_Text_BirchMayHasGift::
	.string "MAY is still on SEVEN ISLAND, with\n"
	.string "a POKéMON meant for you!\p"
	.string "Make some room and pay her a visit.$"

FourIsland_PokemonDayCare_Text_BirchBothMet::
	.string "{PLAYER}! I've heard the news!\p"
	.string "KYOGRE and GROUDON… Both have\n"
	.string "awakened.\p"
	.string "Are you familiar with the legends\n"
	.string "of HOENN?\p"
	.string "Long ago, KYOGRE and GROUDON fought\n"
	.string "a tremendous battle for dominion\l"
	.string "over the land and sea.\p"
	.string "As their battle threatened to tear\n"
	.string "the world apart, a third POKéMON\l"
	.string "descended from the heavens and\l"
	.string "quelled their fighting.\p"
	.string "Far out at sea stands an ancient\n"
	.string "tower known as SKY PILLAR.\p"
	.string "It is said that this POKéMON rests\n"
	.string "at its summit.\p"
	.string "Ever since KYOGRE and GROUDON\n"
	.string "awoke, my instruments have been\l"
	.string "detecting tremendous surges of\l"
	.string "energy around the tower.\p"
	.string "It would seem their awakening\n"
	.string "hasn't gone unnoticed…\p"
	.string "Here, I'd like you to take this.$"

FourIsland_PokemonDayCare_Text_BirchSkyPassHow::
	.string "Show it to the captain of any\n"
	.string "SEAGALLOP ferry, and he'll take you\l"
	.string "to SKY PILLAR.\p"
	.string "You've already proven yourself\n"
	.string "capable of facing two of HOENN's\l"
	.string "most powerful POKéMON.\p"
	.string "But the one that awaits you at SKY\n"
	.string "PILLAR is said to possess the power\l"
	.string "to subdue them both.\p"
	.string "Please keep that in mind, and be\n"
	.string "careful!$"

FourIsland_PokemonDayCare_Text_BirchBagFull::
	.string "Oh, your BAG is full!\p"
	.string "Make some room and come see me\n"
	.string "again.$"

FourIsland_PokemonDayCare_Text_BirchGoToSkyPillar::
	.string "Any SEAGALLOP ferry will take you\n"
	.string "to SKY PILLAR.\p"
	.string "Rest your POKéMON before you climb\n"
	.string "it!$"

FourIsland_PokemonDayCare_Text_BirchThanks::
	.string "What an extraordinary turn of\n"
	.string "events!\p"
	.string "To think that the legendary POKéMON\n"
	.string "of HOENN would be connected to the\l"
	.string "SEVII ISLANDS.\p"
	.string "Our research has raised almost as\n"
	.string "many questions as it has answered!\p"
	.string "I suppose that's what makes\n"
	.string "studying POKéMON so rewarding.\p"
	.string "Thank you for your help!\p"
	.string "Please, take this as a small token\n"
	.string "of my appreciation.$"

FourIsland_PokemonDayCare_Text_BirchMasterBall::
	.string "It's a MASTER BALL!\p"
	.string "With a talent like yours, I'm sure\n"
	.string "you'll find the right POKéMON for\l"
	.string "it.$"

FourIsland_PokemonDayCare_Text_BirchAfterQuest::
	.string "I came here to study little ones\n"
	.string "like LOTAD and SKITTY.\p"
	.string "Now I'll be writing about this for\n"
	.string "years!$"

FourIsland_PokemonDayCare_Text_BrendanOneMet::
	.string "The tides are back to normal!\p"
	.string "So KYOGRE was under ALTERING\n"
	.string "CAVE…\p"
	.string "Something like this happened in\n"
	.string "HOENN not long ago.\p"
	.string "By the way, MAY's still out in the\n"
	.string "field.\p"
	.string "I bet she could use your help.$"

FourIsland_PokemonDayCare_Text_BrendanBothBack::
	.string "You faced them both?!\p"
	.string "The professor's been looking for\n"
	.string "you.\p"
	.string "I've never seen him pace this much.$"

FourIsland_PokemonDayCare_Text_BrendanSkyPass::
	.string "So you're heading to SKY PILLAR?\p"
	.string "The POKéMON at its summit is in a\n"
	.string "league of its own.\p"
	.string "Give it everything you've got!$"

FourIsland_PokemonDayCare_Text_BrendanRayquazaMet::
	.string "You're back! We heard that roar all\n"
	.string "the way out here!\p"
	.string "Go on, tell the professor!$"

FourIsland_PokemonDayCare_Text_BrendanAfterQuest::
	.string "So you've faced all three legendary\n"
	.string "POKéMON!\p"
	.string "That's incredible!\p"
	.string "I'll tell everyone in LITTLEROOT\n"
	.string "TOWN about this!$"

FourIsland_PokemonDayCare_Text_MayOneMet::
	.string "The ground's finally cooling off!\p"
	.string "So it was GROUDON all along…\p"
	.string "Something like this happened in\n"
	.string "HOENN not long ago.\p"
	.string "By the way, BRENDAN's still\n"
	.string "watching the tides.\p"
	.string "Could you give him a hand?$"

FourIsland_PokemonDayCare_Text_MayBothBack::
	.string "There you are! PROF. BIRCH has been\n"
	.string "asking for you.\p"
	.string "Something's got him worried.$"

FourIsland_PokemonDayCare_Text_MaySkyPass::
	.string "PROF. BIRCH will probably have a\n"
	.string "hundred questions for you when you\l"
	.string "return from SKY PILLAR.\p"
	.string "I'd start taking notes now!$"

FourIsland_PokemonDayCare_Text_MayRayquazaMet::
	.string "You saw it, didn't you? It's\n"
	.string "written all over your face!\p"
	.string "Tell PROF. BIRCH first. Then tell\n"
	.string "me everything!$"

FourIsland_PokemonDayCare_Text_MayAfterQuest::
	.string "Who would've thought our research\n"
	.string "would bring us all the way to SKY\l"
	.string "PILLAR?\p"
	.string "I'm almost disappointed our work\n"
	.string "here is finished. It's been fun!\p"
	.string "Come visit us in HOENN sometime,\n"
	.string "okay?$"
