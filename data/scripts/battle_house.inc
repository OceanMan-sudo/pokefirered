BattleHouse_EventScript_AskFeeAtTrigger::
	showmoneybox 0, 0
	msgbox BattleHouse_Text_AskFee, MSGBOX_YESNO
	compare VAR_RESULT, NO
	goto_if_eq BattleHouse_EventScript_AskFeeAtTrigger_2
BattleHouse_EventScript_AskFeeAtTrigger_1:
	checkmoney 100
	compare VAR_RESULT, FALSE
	goto_if_eq BattleHouse_EventScript_AskFeeAtTrigger_5
BattleHouse_EventScript_AskFeeAtTrigger_4:
	closemessage
	getplayerxy VAR_0x8004, VAR_0x8005
	switch VAR_0x8005
	case 8, BattleHouse_EventScript_AskFeeAtTrigger_9
	case 9, BattleHouse_EventScript_AskFeeAtTrigger_10
	applymovement OBJ_EVENT_ID_PLAYER, BattleHouse_Movement_ToCashierFromRow10
BattleHouse_EventScript_AskFeeAtTrigger_7:
	waitmovement 0
	call BattleHouse_EventScript_TakeFee
	releaseall
	end

BattleHouse_EventScript_AskFeeAtTrigger_2:
	msgbox BattleHouse_Text_ComeAgain
	goto BattleHouse_EventScript_TurnAway
	goto BattleHouse_EventScript_AskFeeAtTrigger_1

BattleHouse_EventScript_AskFeeAtTrigger_5:
	msgbox BattleHouse_Text_NotEnoughMoney
	goto BattleHouse_EventScript_TurnAway
	goto BattleHouse_EventScript_AskFeeAtTrigger_4

BattleHouse_EventScript_AskFeeAtTrigger_9:
	applymovement OBJ_EVENT_ID_PLAYER, BattleHouse_Movement_ToCashierFromRow8
	goto BattleHouse_EventScript_AskFeeAtTrigger_7

BattleHouse_EventScript_AskFeeAtTrigger_10:
	applymovement OBJ_EVENT_ID_PLAYER, BattleHouse_Movement_ToCashierFromRow9
	goto BattleHouse_EventScript_AskFeeAtTrigger_7


BattleHouse_EventScript_TurnAway::
	closemessage
	hidemoneybox
	applymovement OBJ_EVENT_ID_PLAYER, BattleHouse_Movement_TurnAway
	waitmovement 0
	releaseall
	end


BattleHouse_EventScript_AskFeeAtCounter::
	showmoneybox 0, 0
	msgbox BattleHouse_Text_AskFee, MSGBOX_YESNO
	compare VAR_RESULT, NO
	goto_if_eq BattleHouse_EventScript_AskFeeAtCounter_2
	checkmoney 100
	compare VAR_RESULT, FALSE
	goto_if_eq BattleHouse_EventScript_AskFeeAtCounter_5
	call BattleHouse_EventScript_TakeFee
	release
	end

BattleHouse_EventScript_AskFeeAtCounter_2:
	msgbox BattleHouse_Text_ComeAgain
	closemessage
	hidemoneybox
	release
	end

BattleHouse_EventScript_AskFeeAtCounter_5:
	msgbox BattleHouse_Text_NotEnoughMoney
	closemessage
	hidemoneybox
	release
	end


BattleHouse_EventScript_TakeFee::
	playse SE_SHOP
	removemoney 100
	updatemoneybox
	waitse
	setvar VAR_TEMP_1, 1
	msgbox BattleHouse_Text_ThankYou
	closemessage
	hidemoneybox
	return


BattleHouse_EventScript_AlreadyPaid::
	msgbox BattleHouse_Text_AlreadyPaid
	release
	end


BattleHouse_Movement_FaceCashier:
	walk_in_place_faster_up
	step_end

BattleHouse_Movement_ToCashierFromRow8:
	walk_right
	walk_in_place_faster_up
	step_end

BattleHouse_Movement_ToCashierFromRow9:
	walk_right
	walk_up
	step_end

BattleHouse_Movement_ToCashierFromRow10:
	walk_up
	walk_right
	walk_up
	step_end

BattleHouse_Movement_TurnAway:
	walk_right
	step_end

BattleHouse_Text_AskFee::
	.string "The entrance fee is ¥100. Would you\n"
	.string "like to come in?$"

BattleHouse_Text_ThankYou::
	.string "Right, ¥100! Thank you! The court is\n"
	.string "to your left. Good luck!$"

BattleHouse_Text_NotEnoughMoney::
	.string "I'm sorry, but you don't have enough\n"
	.string "money.$"

BattleHouse_Text_ComeAgain::
	.string "Please come again!$"

BattleHouse_Text_AlreadyPaid::
	.string "You're all paid up for this visit.\n"
	.string "Enjoy your battles!$"
