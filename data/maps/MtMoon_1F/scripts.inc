.set LOCALID_JESSIE, 15
.set LOCALID_JAMES,  16
.set LOCALID_MEOWTH, 17
.set LOCALID_MT_MOON_CLEFAIRY, 18

@ JESSIE, JAMES and MEOWTH: 0 = not met, 1 = blocking the way (player could not double battle, or lost), 2 = done
.set ROCKET_TRIO_STATE, VAR_TEMP_2

MtMoon_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, MtMoon_1F_OnTransition
	.byte 0

MtMoon_1F_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_MT_MOON_1F
	setflag FLAG_TEMP_1
	call_if_set FLAG_MET_ROCKET_TRIO_MT_MOON, MtMoon_1F_EventScript_RocketTrioStillHere
	call_if_defeated TRAINER_ROCKET_DUO_MT_MOON, MtMoon_1F_EventScript_RocketTrioGone
	call_if_set FLAG_WORLD_MAP_CERULEAN_CITY, MtMoon_1F_EventScript_RocketTrioGone
	setflag FLAG_TEMP_2
	call_if_set FLAG_SYS_GAME_CLEAR, MtMoon_1F_EventScript_TryReadyClefairy
	setflag FLAG_TEMP_4
	call_if_set FLAG_SYS_GAME_CLEAR, MtMoon_1F_EventScript_TryShowBrock
	end

@ BROCK after the Champion (owner, 30 December 2026; docs/owner_notes/2026-12-30_gym_leader_rematches.md). He comes once the
@ CLEFAIRY has hopped out, because it would do so right beside him, and goes for good on the next visit after losing
MtMoon_1F_EventScript_TryShowBrock::
	goto_if_eq VAR_JIRACHI_QUEST, 0, EventScript_Return
	goto_if_unset FLAG_GOT_TM39_FROM_BROCK, EventScript_Return
	goto_if_defeated TRAINER_GYM_CHALLENGE_BROCK, EventScript_Return
	clearflag FLAG_TEMP_4
	return

MtMoon_1F_EventScript_Brock::
	lock
	faceplayer
	goto_if_defeated TRAINER_GYM_CHALLENGE_BROCK, MtMoon_1F_EventScript_BrockBeaten
	msgbox MtMoon_1F_Text_BrockAskBattle, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, MtMoon_1F_EventScript_BrockLater
	msgbox MtMoon_1F_Text_BrockIntro
	closemessage
	trainerbattle_no_intro TRAINER_GYM_CHALLENGE_BROCK, MtMoon_1F_Text_BrockDefeat
	msgbox MtMoon_1F_Text_BrockPostBattle
	playfanfare MUS_OBTAIN_KEY_ITEM
	message MtMoon_1F_Text_GotBrocksNumber
	waitmessage
	waitfanfare
MtMoon_1F_EventScript_BrockBeaten::
	msgbox MtMoon_1F_Text_BrockCallMe
	release
	end

MtMoon_1F_EventScript_BrockLater::
	msgbox MtMoon_1F_Text_BrockLater
	release
	end

@ MT. MOON SQUARE (owner, 29 December 2026; docs/owner_notes/2026-12-29_jirachi.md): its opening is in the south wall at (44, 37).
@ A SCIENTIST stands in it until the player is Champion. The first time the player comes near after that, a CLEFAIRY hops out.
MtMoon_1F_EventScript_TryReadyClefairy::
	setflag FLAG_TEMP_3
	goto_if_ne VAR_JIRACHI_QUEST, 0, EventScript_Return
	clearflag FLAG_TEMP_2
	setvar VAR_TEMP_3, 1
	return

MtMoon_1F_EventScript_ClefairyHopsOut::
	lockall
	setvar VAR_TEMP_3, 0
	setvar VAR_JIRACHI_QUEST, 1
	playse SE_PIN
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_ExclamationMark
	waitmovement 0
	playmoncry SPECIES_CLEFAIRY, CRY_MODE_NORMAL
	applymovement LOCALID_MT_MOON_CLEFAIRY, MtMoon_1F_Movement_ClefairyHop
	waitmovement 0
	waitmoncry
	applymovement LOCALID_MT_MOON_CLEFAIRY, MtMoon_1F_Movement_ClefairyOut
	waitmovement 0
	playse SE_EXIT
	removeobject LOCALID_MT_MOON_CLEFAIRY
	delay 30
	msgbox MtMoon_1F_Text_ClefairyHoppedOut
	closemessage
	releaseall
	end

MtMoon_1F_EventScript_MeadowGuard::
	msgbox MtMoon_1F_Text_MeadowGuard, MSGBOX_NPC
	end

MtMoon_1F_Movement_ClefairyHop::
	jump_in_place_down
	jump_in_place_down
	delay_16
	step_end

MtMoon_1F_Movement_ClefairyOut::
	walk_down
	delay_8
	step_end

@ JESSIE, JAMES and MEOWTH's first fight (owner, 25 December 2026; docs/owner_notes/2026-12-25_mt_moon_jessie_james.md).
@ As at Silph Co. 11F, whose motto texts are used here. The scene starts on row 34 (x 17-19, the whole corridor);
@ they come down from row 28, out of sight, and block row 33. Saves that have reached CERULEAN CITY never see it.
MtMoon_1F_EventScript_RocketTrioStillHere::
	setvar ROCKET_TRIO_STATE, 1
	clearflag FLAG_TEMP_1
	setobjectxyperm LOCALID_JESSIE, 17, 33
	setobjectxyperm LOCALID_MEOWTH, 18, 33
	setobjectxyperm LOCALID_JAMES, 19, 33
	return

MtMoon_1F_EventScript_RocketTrioGone::
	setvar ROCKET_TRIO_STATE, 2
	setflag FLAG_TEMP_1
	return

MtMoon_1F_EventScript_RocketTrioTrigger::
	lockall
	playse SE_PIN
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox SilphCo_11F_Text_RocketTrioTrouble
	playse SE_SELECT
	textcolor NPC_TEXT_COLOR_MALE
	msgbox SilphCo_11F_Text_RocketTrioDouble
	playse SE_SELECT
	closemessage
	clearflag FLAG_TEMP_1
	addobject LOCALID_JESSIE
	addobject LOCALID_JAMES
	applymovement LOCALID_JESSIE, MtMoon_1F_Movement_RocketEnter
	applymovement LOCALID_JAMES, MtMoon_1F_Movement_RocketEnter
	waitmovement LOCALID_JESSIE
	waitmovement LOCALID_JAMES
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox SilphCo_11F_Text_RocketTrioMotto1
	playse SE_SELECT
	textcolor NPC_TEXT_COLOR_MALE
	msgbox SilphCo_11F_Text_RocketTrioMotto2
	playse SE_SELECT
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox SilphCo_11F_Text_RocketTrioMotto3
	playse SE_SELECT
	textcolor NPC_TEXT_COLOR_MALE
	msgbox SilphCo_11F_Text_RocketTrioMotto4
	playse SE_SELECT
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox SilphCo_11F_Text_RocketTrioMotto5
	playse SE_SELECT
	textcolor NPC_TEXT_COLOR_MALE
	msgbox SilphCo_11F_Text_RocketTrioMotto6
	playse SE_SELECT
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox SilphCo_11F_Text_RocketTrioMotto7
	playse SE_SELECT
	textcolor NPC_TEXT_COLOR_MALE
	msgbox SilphCo_11F_Text_RocketTrioMotto8
	closemessage
	addobject LOCALID_MEOWTH
	applymovement LOCALID_MEOWTH, MtMoon_1F_Movement_RocketEnter
	waitmovement LOCALID_MEOWTH
	textcolor NPC_TEXT_COLOR_MON
	msgbox SilphCo_11F_Text_RocketTrioMeowth
	playse SE_SELECT
	copyobjectxytoperm LOCALID_JESSIE
	copyobjectxytoperm LOCALID_JAMES
	copyobjectxytoperm LOCALID_MEOWTH
	setflag FLAG_MET_ROCKET_TRIO_MT_MOON
	setvar ROCKET_TRIO_STATE, 1
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox MtMoon_1F_Text_RocketTrioTwerp
	playse SE_SELECT
	textcolor NPC_TEXT_COLOR_MALE
	msgbox MtMoon_1F_Text_RocketTrioFossils
	playse SE_SELECT
	textcolor NPC_TEXT_COLOR_MON
	msgbox MtMoon_1F_Text_RocketTrioShush
	playse SE_SELECT
	textcolor NPC_TEXT_COLOR_MALE
	msgbox MtMoon_1F_Text_RocketTrioOops
	playse SE_SELECT
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox MtMoon_1F_Text_RocketTrioHandOver
	playse SE_SELECT
	goto MtMoon_1F_EventScript_RocketTrioBattle
	end

@ Talking to any of them while they block the way
MtMoon_1F_EventScript_RocketTrio::
	lockall
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox MtMoon_1F_Text_RocketTrioAgain
	playse SE_SELECT
	goto MtMoon_1F_EventScript_RocketTrioBattle
	end

@ JESSIE's local ID is passed because a step trigger can start this (BUG-22)
MtMoon_1F_EventScript_RocketTrioBattle::
	special HasEnoughMonsForDoubleBattle
	goto_if_ne VAR_RESULT, PLAYER_HAS_TWO_USABLE_MONS, MtMoon_1F_EventScript_RocketTrioNotEnough
	textcolor NPC_TEXT_COLOR_MON
	trainerbattle TRAINER_BATTLE_CONTINUE_SCRIPT_DOUBLE, TRAINER_ROCKET_DUO_MT_MOON, LOCALID_JESSIE, MtMoon_1F_Text_RocketTrioIntro, MtMoon_1F_Text_RocketTrioDefeat, MtMoon_1F_Text_RocketTrioNotEnough1, MtMoon_1F_EventScript_RocketTrioBeaten
	textcolor NPC_TEXT_COLOR_DEFAULT
	releaseall
	end

MtMoon_1F_EventScript_RocketTrioNotEnough::
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox MtMoon_1F_Text_RocketTrioNotEnough1
	playse SE_SELECT
	textcolor NPC_TEXT_COLOR_MALE
	msgbox MtMoon_1F_Text_RocketTrioNotEnough2
	closemessage
	textcolor NPC_TEXT_COLOR_DEFAULT
	releaseall
	end

@ They run out of the entrance (18, 37) past the player, who is on row 34: whoever is in the player's column goes round
MtMoon_1F_EventScript_RocketTrioBeaten::
	lockall
	setvar ROCKET_TRIO_STATE, 2
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox MtMoon_1F_Text_RocketTrioFault
	playse SE_SELECT
	textcolor NPC_TEXT_COLOR_MALE
	msgbox MtMoon_1F_Text_RocketTrioMyFault
	playse SE_SELECT
	textcolor NPC_TEXT_COLOR_MON
	msgbox MtMoon_1F_Text_RocketTrioRun
	playse SE_SELECT
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox MtMoon_1F_Text_RocketTrioBlastOff
	closemessage
	getplayerxy VAR_0x8004, VAR_0x8005
	goto_if_eq VAR_0x8004, 17, MtMoon_1F_EventScript_RocketTrioExitPlayerLeft
	goto_if_eq VAR_0x8004, 19, MtMoon_1F_EventScript_RocketTrioExitPlayerRight
	applymovement LOCALID_JESSIE, MtMoon_1F_Movement_RocketExitDownRight
	applymovement LOCALID_MEOWTH, MtMoon_1F_Movement_RocketExitAround
	applymovement LOCALID_JAMES, MtMoon_1F_Movement_RocketExitLastDownLeft
	call MtMoon_1F_EventScript_RocketTrioJessieOut
	call MtMoon_1F_EventScript_RocketTrioMeowthOut
	call MtMoon_1F_EventScript_RocketTrioJamesOut
	goto MtMoon_1F_EventScript_RocketTrioAllOut
	end

MtMoon_1F_EventScript_RocketTrioExitPlayerLeft::
	applymovement LOCALID_MEOWTH, MtMoon_1F_Movement_RocketExitDown
	applymovement LOCALID_JESSIE, MtMoon_1F_Movement_RocketExitRightDown
	applymovement LOCALID_JAMES, MtMoon_1F_Movement_RocketExitLastDownLeft
	call MtMoon_1F_EventScript_RocketTrioMeowthOut
	call MtMoon_1F_EventScript_RocketTrioJessieOut
	call MtMoon_1F_EventScript_RocketTrioJamesOut
	goto MtMoon_1F_EventScript_RocketTrioAllOut
	end

MtMoon_1F_EventScript_RocketTrioExitPlayerRight::
	applymovement LOCALID_MEOWTH, MtMoon_1F_Movement_RocketExitDown
	applymovement LOCALID_JAMES, MtMoon_1F_Movement_RocketExitLeftDown
	applymovement LOCALID_JESSIE, MtMoon_1F_Movement_RocketExitLastDownRight
	call MtMoon_1F_EventScript_RocketTrioMeowthOut
	call MtMoon_1F_EventScript_RocketTrioJamesOut
	call MtMoon_1F_EventScript_RocketTrioJessieOut
MtMoon_1F_EventScript_RocketTrioAllOut::
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	textcolor NPC_TEXT_COLOR_DEFAULT
	releaseall
	end

MtMoon_1F_EventScript_RocketTrioJessieOut::
	waitmovement LOCALID_JESSIE
	removeobject LOCALID_JESSIE
	playse SE_EXIT
	return

MtMoon_1F_EventScript_RocketTrioJamesOut::
	waitmovement LOCALID_JAMES
	removeobject LOCALID_JAMES
	playse SE_EXIT
	return

MtMoon_1F_EventScript_RocketTrioMeowthOut::
	waitmovement LOCALID_MEOWTH
	removeobject LOCALID_MEOWTH
	playse SE_EXIT
	return

MtMoon_1F_Movement_RocketEnter::
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

MtMoon_1F_Movement_RocketExitDown::
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	step_end

MtMoon_1F_Movement_RocketExitRightDown::
	walk_fast_right
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	step_end

MtMoon_1F_Movement_RocketExitLeftDown::
	walk_fast_left
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	step_end

MtMoon_1F_Movement_RocketExitDownRight::
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_right
	step_end

MtMoon_1F_Movement_RocketExitAround::
	walk_fast_left
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_right
	step_end

MtMoon_1F_Movement_RocketExitLastDownLeft::
	delay_8
	delay_8
	delay_8
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_left
	step_end

MtMoon_1F_Movement_RocketExitLastDownRight::
	delay_8
	delay_8
	delay_8
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_right
	step_end

MtMoon_1F_EventScript_ZubatSign::
	msgbox MtMoon_1F_Text_ZubatIsABloodsucker, MSGBOX_SIGN
	end

MtMoon_1F_EventScript_Marcos::
	trainerbattle_single TRAINER_HIKER_MARCOS, MtMoon_1F_Text_MarcosIntro, MtMoon_1F_Text_MarcosDefeat
	msgbox MtMoon_1F_Text_MarcosPostBattle, MSGBOX_AUTOCLOSE
	end

MtMoon_1F_EventScript_Moony::
	trainerbattle_single TRAINER_RUIN_MANIAC_MOONY, MtMoon_1F_Text_MoonyIntro, MtMoon_1F_Text_MoonyDefeat
	msgbox MtMoon_1F_Text_MoonyPostBattle, MSGBOX_AUTOCLOSE
	end

MtMoon_1F_EventScript_Miriam::
	trainerbattle_single TRAINER_LASS_MIRIAM, MtMoon_1F_Text_MiriamIntro, MtMoon_1F_Text_MiriamDefeat
	msgbox MtMoon_1F_Text_MiriamPostBattle, MSGBOX_AUTOCLOSE
	end

MtMoon_1F_EventScript_Iris::
	trainerbattle_single TRAINER_LASS_IRIS, MtMoon_1F_Text_IrisIntro, MtMoon_1F_Text_IrisDefeat
	msgbox MtMoon_1F_Text_IrisPostBattle, MSGBOX_AUTOCLOSE
	end

MtMoon_1F_EventScript_Jovan::
	trainerbattle_single TRAINER_SUPER_NERD_JOVAN, MtMoon_1F_Text_JovanIntro, MtMoon_1F_Text_JovanDefeat
	msgbox MtMoon_1F_Text_JovanPostBattle, MSGBOX_AUTOCLOSE
	end

MtMoon_1F_EventScript_Kent::
	trainerbattle_single TRAINER_BUG_CATCHER_KENT, MtMoon_1F_Text_KentIntro, MtMoon_1F_Text_KentDefeat
	msgbox MtMoon_1F_Text_KentPostBattle, MSGBOX_AUTOCLOSE
	end

MtMoon_1F_EventScript_Remus::
	trainerbattle_single TRAINER_RUIN_MANIAC_REMUS, MtMoon_1F_Text_RemusIntro, MtMoon_1F_Text_RemusDefeat
	msgbox MtMoon_1F_Text_RemusPostBattle, MSGBOX_AUTOCLOSE
	end
