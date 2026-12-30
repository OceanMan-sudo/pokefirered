BugContest_EventScript_Caught::
# 7 "data/scripts/bug_contest.pory"
	lockall
# 8 "data/scripts/bug_contest.pory"
	textcolor NPC_TEXT_COLOR_NEUTRAL
# 9 "data/scripts/bug_contest.pory"
	specialvar VAR_RESULT, BugContest_CheckNewMon
# 10 "data/scripts/bug_contest.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq BugContest_EventScript_Caught_2
# 14 "data/scripts/bug_contest.pory"
	msgbox BugContest_EventScript_Caught_Text_1
# 17 "data/scripts/bug_contest.pory"
	msgbox BugContest_EventScript_Caught_Text_2, MSGBOX_YESNO
# 18 "data/scripts/bug_contest.pory"
	compare VAR_RESULT, YES
	goto_if_eq BugContest_EventScript_Caught_8
# 22 "data/scripts/bug_contest.pory"
	msgbox BugContest_EventScript_Caught_Text_4
BugContest_EventScript_Caught_1:
# 25 "data/scripts/bug_contest.pory"
	specialvar VAR_RESULT, BugContest_GetBallsLeft
# 26 "data/scripts/bug_contest.pory"
	compare VAR_RESULT, 0
	goto_if_eq BugContest_EventScript_Caught_6
BugContest_EventScript_Caught_5:
# 29 "data/scripts/bug_contest.pory"
	textcolor NPC_TEXT_COLOR_DEFAULT
# 30 "data/scripts/bug_contest.pory"
	releaseall
	end

BugContest_EventScript_Caught_2:
# 11 "data/scripts/bug_contest.pory"
	msgbox BugContest_EventScript_Caught_Text_0
	goto BugContest_EventScript_Caught_1

BugContest_EventScript_Caught_6:
# 27 "data/scripts/bug_contest.pory"
	goto BugContest_EventScript_OutOfBalls
	goto BugContest_EventScript_Caught_5

BugContest_EventScript_Caught_8:
# 19 "data/scripts/bug_contest.pory"
	special BugContest_KeepNewMon
# 20 "data/scripts/bug_contest.pory"
	msgbox BugContest_EventScript_Caught_Text_3
	goto BugContest_EventScript_Caught_1


BugContest_EventScript_OutOfBalls::
# 35 "data/scripts/bug_contest.pory"
	lockall
# 36 "data/scripts/bug_contest.pory"
	textcolor NPC_TEXT_COLOR_NEUTRAL
# 37 "data/scripts/bug_contest.pory"
	playse SE_DING_DONG
# 38 "data/scripts/bug_contest.pory"
	msgbox BugContest_EventScript_OutOfBalls_Text_0
# 39 "data/scripts/bug_contest.pory"
	goto BugContest_EventScript_End
	return


BugContest_EventScript_TimesUp::
# 43 "data/scripts/bug_contest.pory"
	lockall
# 44 "data/scripts/bug_contest.pory"
	textcolor NPC_TEXT_COLOR_NEUTRAL
# 45 "data/scripts/bug_contest.pory"
	playse SE_DING_DONG
# 46 "data/scripts/bug_contest.pory"
	msgbox BugContest_EventScript_TimesUp_Text_0
# 47 "data/scripts/bug_contest.pory"
	goto BugContest_EventScript_End
	return


BugContest_EventScript_Fainted::
# 51 "data/scripts/bug_contest.pory"
	lockall
# 52 "data/scripts/bug_contest.pory"
	textcolor NPC_TEXT_COLOR_NEUTRAL
# 53 "data/scripts/bug_contest.pory"
	msgbox BugContest_EventScript_Fainted_Text_0
# 54 "data/scripts/bug_contest.pory"
	goto BugContest_EventScript_End
	return


BugContest_EventScript_RetirePrompt::
# 58 "data/scripts/bug_contest.pory"
	lockall
# 59 "data/scripts/bug_contest.pory"
	textcolor NPC_TEXT_COLOR_NEUTRAL
# 60 "data/scripts/bug_contest.pory"
	msgbox BugContest_EventScript_RetirePrompt_Text_0, MSGBOX_YESNO
# 61 "data/scripts/bug_contest.pory"
	compare VAR_RESULT, YES
	goto_if_eq BugContest_EventScript_RetirePrompt_2
BugContest_EventScript_RetirePrompt_1:
# 64 "data/scripts/bug_contest.pory"
	textcolor NPC_TEXT_COLOR_DEFAULT
# 65 "data/scripts/bug_contest.pory"
	releaseall
	end

BugContest_EventScript_RetirePrompt_2:
# 62 "data/scripts/bug_contest.pory"
	goto BugContest_EventScript_End
	goto BugContest_EventScript_RetirePrompt_1


BugContest_EventScript_End::
# 71 "data/scripts/bug_contest.pory"
	closemessage
# 72 "data/scripts/bug_contest.pory"
	textcolor NPC_TEXT_COLOR_DEFAULT
# 73 "data/scripts/bug_contest.pory"
	special QuestLog_CutRecording
# 74 "data/scripts/bug_contest.pory"
	special BugContest_Finish
# 75 "data/scripts/bug_contest.pory"
	playse SE_EXIT
# 76 "data/scripts/bug_contest.pory"
	warp MAP_CELADON_PARK_GATEHOUSE, 9, 5
# 77 "data/scripts/bug_contest.pory"
	waitstate
	end


EventScript_BottleCap::
# 83 "data/scripts/bug_contest.pory"
	goto_if_questlog EventScript_ReleaseEnd
# 84 "data/scripts/bug_contest.pory"
	special QuestLog_CutRecording
# 85 "data/scripts/bug_contest.pory"
	lockall
# 86 "data/scripts/bug_contest.pory"
	textcolor NPC_TEXT_COLOR_NEUTRAL
# 87 "data/scripts/bug_contest.pory"
	goto EventScript_BottleCapChooseMon
	return


EventScript_BottleCapChooseMon::
# 91 "data/scripts/bug_contest.pory"
	special ChoosePartyMon
# 92 "data/scripts/bug_contest.pory"
	waitstate
# 93 "data/scripts/bug_contest.pory"
	compare VAR_0x8004, PARTY_SIZE
	goto_if_ge EventScript_BottleCapChooseMon_2
EventScript_BottleCapChooseMon_1:
# 96 "data/scripts/bug_contest.pory"
	specialvar VAR_RESULT, BottleCap_CheckMon
# 97 "data/scripts/bug_contest.pory"
	compare VAR_RESULT, 0
	goto_if_eq EventScript_BottleCapChooseMon_5
EventScript_BottleCapChooseMon_4:
# 101 "data/scripts/bug_contest.pory"
	compare VAR_RESULT, 1
	goto_if_eq EventScript_BottleCapChooseMon_8
EventScript_BottleCapChooseMon_7:
# 105 "data/scripts/bug_contest.pory"
	goto EventScript_BottleCapChooseStat
	return

EventScript_BottleCapChooseMon_2:
# 94 "data/scripts/bug_contest.pory"
	goto EventScript_BottleCapEnd
	goto EventScript_BottleCapChooseMon_1

EventScript_BottleCapChooseMon_5:
# 98 "data/scripts/bug_contest.pory"
	msgbox EventScript_BottleCapChooseMon_Text_0
# 99 "data/scripts/bug_contest.pory"
	goto EventScript_BottleCapChooseMon
	goto EventScript_BottleCapChooseMon_4

EventScript_BottleCapChooseMon_8:
# 102 "data/scripts/bug_contest.pory"
	msgbox EventScript_BottleCapChooseMon_Text_1
# 103 "data/scripts/bug_contest.pory"
	goto EventScript_BottleCapChooseMon
	goto EventScript_BottleCapChooseMon_7


EventScript_BottleCapChooseStat::
# 109 "data/scripts/bug_contest.pory"
	message BottleCap_Text_WhichStat
# 110 "data/scripts/bug_contest.pory"
	waitmessage
# 111 "data/scripts/bug_contest.pory"
	dynmultichoice 0, 0, FALSE, 6, 0, DYN_MULTICHOICE_CB_NONE, BottleCap_Text_HP, BottleCap_Text_Attack, BottleCap_Text_Defense, BottleCap_Text_SpAtk, BottleCap_Text_SpDef, BottleCap_Text_Speed
# 112 "data/scripts/bug_contest.pory"
	compare VAR_RESULT, NUM_STATS
	goto_if_ge EventScript_BottleCapChooseStat_2
EventScript_BottleCapChooseStat_1:
# 116 "data/scripts/bug_contest.pory"
	copyvar VAR_0x8005, VAR_RESULT
# 117 "data/scripts/bug_contest.pory"
	specialvar VAR_RESULT, BottleCap_GetIV
# 118 "data/scripts/bug_contest.pory"
	compare VAR_RESULT, MAX_PER_STAT_IVS
	goto_if_eq EventScript_BottleCapChooseStat_5
EventScript_BottleCapChooseStat_4:
# 122 "data/scripts/bug_contest.pory"
	msgbox EventScript_BottleCapChooseStat_Text_1, MSGBOX_YESNO
# 123 "data/scripts/bug_contest.pory"
	compare VAR_RESULT, NO
	goto_if_eq EventScript_BottleCapChooseStat_8
EventScript_BottleCapChooseStat_7:
# 126 "data/scripts/bug_contest.pory"
	special BottleCap_RaiseIV
# 127 "data/scripts/bug_contest.pory"
	playfanfare MUS_LEVEL_UP
# 128 "data/scripts/bug_contest.pory"
	message BottleCap_Text_Raised
# 129 "data/scripts/bug_contest.pory"
	waitmessage
# 130 "data/scripts/bug_contest.pory"
	waitfanfare
# 131 "data/scripts/bug_contest.pory"
	waitbuttonpress
# 132 "data/scripts/bug_contest.pory"
	goto EventScript_BottleCapEnd
	return

EventScript_BottleCapChooseStat_2:
# 113 "data/scripts/bug_contest.pory"
	closemessage
# 114 "data/scripts/bug_contest.pory"
	goto EventScript_BottleCapChooseMon
	goto EventScript_BottleCapChooseStat_1

EventScript_BottleCapChooseStat_5:
# 119 "data/scripts/bug_contest.pory"
	msgbox EventScript_BottleCapChooseStat_Text_0
# 120 "data/scripts/bug_contest.pory"
	goto EventScript_BottleCapChooseStat
	goto EventScript_BottleCapChooseStat_4

EventScript_BottleCapChooseStat_8:
# 124 "data/scripts/bug_contest.pory"
	goto EventScript_BottleCapChooseStat
	goto EventScript_BottleCapChooseStat_7


EventScript_BottleCapEnd::
# 136 "data/scripts/bug_contest.pory"
	closemessage
# 137 "data/scripts/bug_contest.pory"
	textcolor NPC_TEXT_COLOR_DEFAULT
# 138 "data/scripts/bug_contest.pory"
	releaseall
	end


BugContest_EventScript_Caught_Text_0:
# 11 "data/scripts/bug_contest.pory"
	.string "The {STR_VAR_1} is now your entry\n"
	.string "for the contest!$"

BugContest_EventScript_Caught_Text_1:
# 14 "data/scripts/bug_contest.pory"
	.string "You can only enter one POKéMON.\p"
	.string "Old: {STR_VAR_1}\n"
	.string "New: {STR_VAR_2}$"

BugContest_EventScript_Caught_Text_2:
# 17 "data/scripts/bug_contest.pory"
	.string "Enter the new one instead?$"

BugContest_EventScript_Caught_Text_3:
# 20 "data/scripts/bug_contest.pory"
	.string "You let the old one go and entered\n"
	.string "the new one.$"

BugContest_EventScript_Caught_Text_4:
# 22 "data/scripts/bug_contest.pory"
	.string "You let the new one go.$"

BugContest_EventScript_OutOfBalls_Text_0:
# 38 "data/scripts/bug_contest.pory"
	.string "Ding-dong!\p"
	.string "You're out of SAFARI BALLS! Your\n"
	.string "contest is over.$"

BugContest_EventScript_TimesUp_Text_0:
# 46 "data/scripts/bug_contest.pory"
	.string "Ding-dong! Time's up!\p"
	.string "The BUG-CATCHING CONTEST is over.$"

BugContest_EventScript_Fainted_Text_0:
# 53 "data/scripts/bug_contest.pory"
	.string "Your POKéMON can't go on. Your\n"
	.string "contest is over.$"

BugContest_EventScript_RetirePrompt_Text_0:
# 60 "data/scripts/bug_contest.pory"
	.string "Do you want to stop here and have\n"
	.string "your catch judged?$"

EventScript_BottleCapChooseMon_Text_0:
# 98 "data/scripts/bug_contest.pory"
	.string "It won't have any effect on an EGG.$"

EventScript_BottleCapChooseMon_Text_1:
# 102 "data/scripts/bug_contest.pory"
	.string "{STR_VAR_1}'s IVs are all perfect!$"

EventScript_BottleCapChooseStat_Text_0:
# 119 "data/scripts/bug_contest.pory"
	.string "Its {STR_VAR_2} IV is already 31.$"

EventScript_BottleCapChooseStat_Text_1:
# 122 "data/scripts/bug_contest.pory"
	.string "Its {STR_VAR_2} IV is {STR_VAR_3}.\nRaise it to 31?$"

BottleCap_Text_WhichStat::
# 142 "data/scripts/bug_contest.pory"
	.string "Raise which of {STR_VAR_1}'s IVs?$"

BottleCap_Text_Raised::
# 143 "data/scripts/bug_contest.pory"
	.string "{STR_VAR_1}'s {STR_VAR_2} IV is now 31!$"

BottleCap_Text_HP::
# 144 "data/scripts/bug_contest.pory"
	.string "HP$"

BottleCap_Text_Attack::
# 145 "data/scripts/bug_contest.pory"
	.string "ATTACK$"

BottleCap_Text_Defense::
# 146 "data/scripts/bug_contest.pory"
	.string "DEFENSE$"

BottleCap_Text_SpAtk::
# 147 "data/scripts/bug_contest.pory"
	.string "SP. ATK$"

BottleCap_Text_SpDef::
# 148 "data/scripts/bug_contest.pory"
	.string "SP. DEF$"

BottleCap_Text_Speed::
# 149 "data/scripts/bug_contest.pory"
	.string "SPEED$"
