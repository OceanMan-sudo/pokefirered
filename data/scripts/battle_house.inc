BattleHouse_EventScript_AskFeeAtTrigger::
# 11 "data/scripts/battle_house.pory"
	showmoneybox 0, 0
# 12 "data/scripts/battle_house.pory"
	msgbox BattleHouse_Text_AskFee, MSGBOX_YESNO
# 13 "data/scripts/battle_house.pory"
	compare VAR_RESULT, NO
	goto_if_eq BattleHouse_EventScript_AskFeeAtTrigger_2
BattleHouse_EventScript_AskFeeAtTrigger_1:
# 17 "data/scripts/battle_house.pory"
	checkmoney 100
# 18 "data/scripts/battle_house.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq BattleHouse_EventScript_AskFeeAtTrigger_5
BattleHouse_EventScript_AskFeeAtTrigger_4:
# 22 "data/scripts/battle_house.pory"
	closemessage
# 23 "data/scripts/battle_house.pory"
	getplayerxy VAR_0x8004, VAR_0x8005
# 24 "data/scripts/battle_house.pory"
	compare VAR_0x8005, 10
	goto_if_eq BattleHouse_EventScript_AskFeeAtTrigger_8
BattleHouse_EventScript_AskFeeAtTrigger_7:
# 28 "data/scripts/battle_house.pory"
	call BattleHouse_EventScript_TakeFee
# 29 "data/scripts/battle_house.pory"
	releaseall
	end

BattleHouse_EventScript_AskFeeAtTrigger_2:
# 14 "data/scripts/battle_house.pory"
	msgbox BattleHouse_Text_ComeAgain
# 15 "data/scripts/battle_house.pory"
	goto BattleHouse_EventScript_TurnAway
	goto BattleHouse_EventScript_AskFeeAtTrigger_1

BattleHouse_EventScript_AskFeeAtTrigger_5:
# 19 "data/scripts/battle_house.pory"
	msgbox BattleHouse_Text_NotEnoughMoney
# 20 "data/scripts/battle_house.pory"
	goto BattleHouse_EventScript_TurnAway
	goto BattleHouse_EventScript_AskFeeAtTrigger_4

BattleHouse_EventScript_AskFeeAtTrigger_8:
# 25 "data/scripts/battle_house.pory"
	applymovement OBJ_EVENT_ID_PLAYER, BattleHouse_Movement_UpToCashier
# 26 "data/scripts/battle_house.pory"
	waitmovement 0
	goto BattleHouse_EventScript_AskFeeAtTrigger_7


BattleHouse_EventScript_TurnAway::
# 34 "data/scripts/battle_house.pory"
	closemessage
# 35 "data/scripts/battle_house.pory"
	hidemoneybox
# 36 "data/scripts/battle_house.pory"
	applymovement OBJ_EVENT_ID_PLAYER, BattleHouse_Movement_TurnAway
# 37 "data/scripts/battle_house.pory"
	waitmovement 0
# 38 "data/scripts/battle_house.pory"
	releaseall
	end


BattleHouse_EventScript_TakeFee::
# 43 "data/scripts/battle_house.pory"
	playse SE_SHOP
# 44 "data/scripts/battle_house.pory"
	removemoney 100
# 45 "data/scripts/battle_house.pory"
	updatemoneybox
# 46 "data/scripts/battle_house.pory"
	waitse
# 47 "data/scripts/battle_house.pory"
	setvar VAR_TEMP_1, 1
# 48 "data/scripts/battle_house.pory"
	msgbox BattleHouse_Text_ThankYou
# 49 "data/scripts/battle_house.pory"
	closemessage
# 50 "data/scripts/battle_house.pory"
	hidemoneybox
	return


# 54 "data/scripts/battle_house.pory"
BattleHouse_Movement_FaceCashier:
# 55 "data/scripts/battle_house.pory"
	walk_in_place_faster_up
	step_end

# 58 "data/scripts/battle_house.pory"
BattleHouse_Movement_UpToCashier:
# 59 "data/scripts/battle_house.pory"
	walk_up
	step_end

# 62 "data/scripts/battle_house.pory"
BattleHouse_Movement_TurnAway:
# 63 "data/scripts/battle_house.pory"
	walk_right
	step_end

BattleHouse_Text_AskFee::
# 66 "data/scripts/battle_house.pory"
	.string "The entrance fee is ¥100. Would you\n"
	.string "like to come in?$"

BattleHouse_Text_ThankYou::
# 70 "data/scripts/battle_house.pory"
	.string "Right, ¥100! Thank you! The court is\n"
	.string "to your left. Good luck!$"

BattleHouse_Text_NotEnoughMoney::
# 74 "data/scripts/battle_house.pory"
	.string "I'm sorry, but you don't have enough\n"
	.string "money.$"

BattleHouse_Text_ComeAgain::
# 78 "data/scripts/battle_house.pory"
	.string "Please come again!$"

BattleHouse_Text_AlreadyPaid::
# 82 "data/scripts/battle_house.pory"
	.string "You're all paid up for this visit.\n"
	.string "Enjoy your battles!$"
