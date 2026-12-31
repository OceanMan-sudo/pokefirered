BugContest_EventScript_Caught::
# 8 "data/scripts/bug_contest.pory"
	lockall
# 9 "data/scripts/bug_contest.pory"
	textcolor NPC_TEXT_COLOR_NEUTRAL
# 10 "data/scripts/bug_contest.pory"
	specialvar VAR_RESULT, BugContest_CheckNewMon
# 11 "data/scripts/bug_contest.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq BugContest_EventScript_Caught_2
# 15 "data/scripts/bug_contest.pory"
	msgbox BugContest_EventScript_Caught_Text_1
# 18 "data/scripts/bug_contest.pory"
	msgbox BugContest_EventScript_Caught_Text_2, MSGBOX_YESNO
# 19 "data/scripts/bug_contest.pory"
	compare VAR_RESULT, YES
	goto_if_eq BugContest_EventScript_Caught_8
# 23 "data/scripts/bug_contest.pory"
	msgbox BugContest_EventScript_Caught_Text_4
BugContest_EventScript_Caught_1:
# 26 "data/scripts/bug_contest.pory"
	specialvar VAR_RESULT, BugContest_GetBallsLeft
# 27 "data/scripts/bug_contest.pory"
	compare VAR_RESULT, 0
	goto_if_eq BugContest_EventScript_Caught_6
BugContest_EventScript_Caught_5:
# 30 "data/scripts/bug_contest.pory"
	textcolor NPC_TEXT_COLOR_DEFAULT
# 31 "data/scripts/bug_contest.pory"
	releaseall
	end

BugContest_EventScript_Caught_2:
# 12 "data/scripts/bug_contest.pory"
	msgbox BugContest_EventScript_Caught_Text_0
	goto BugContest_EventScript_Caught_1

BugContest_EventScript_Caught_6:
# 28 "data/scripts/bug_contest.pory"
	goto BugContest_EventScript_OutOfBalls
	goto BugContest_EventScript_Caught_5

BugContest_EventScript_Caught_8:
# 20 "data/scripts/bug_contest.pory"
	special BugContest_KeepNewMon
# 21 "data/scripts/bug_contest.pory"
	msgbox BugContest_EventScript_Caught_Text_3
	goto BugContest_EventScript_Caught_1


BugContest_EventScript_OutOfBalls::
# 36 "data/scripts/bug_contest.pory"
	lockall
# 37 "data/scripts/bug_contest.pory"
	textcolor NPC_TEXT_COLOR_NEUTRAL
# 38 "data/scripts/bug_contest.pory"
	playse SE_DING_DONG
# 39 "data/scripts/bug_contest.pory"
	msgbox BugContest_EventScript_OutOfBalls_Text_0
# 40 "data/scripts/bug_contest.pory"
	goto BugContest_EventScript_End
	return


BugContest_EventScript_TimesUp::
# 44 "data/scripts/bug_contest.pory"
	lockall
# 45 "data/scripts/bug_contest.pory"
	textcolor NPC_TEXT_COLOR_NEUTRAL
# 46 "data/scripts/bug_contest.pory"
	playse SE_DING_DONG
# 47 "data/scripts/bug_contest.pory"
	msgbox BugContest_EventScript_TimesUp_Text_0
# 48 "data/scripts/bug_contest.pory"
	goto BugContest_EventScript_End
	return


BugContest_EventScript_Fainted::
# 52 "data/scripts/bug_contest.pory"
	lockall
# 53 "data/scripts/bug_contest.pory"
	textcolor NPC_TEXT_COLOR_NEUTRAL
# 54 "data/scripts/bug_contest.pory"
	msgbox BugContest_EventScript_Fainted_Text_0
# 55 "data/scripts/bug_contest.pory"
	goto BugContest_EventScript_End
	return


BugContest_EventScript_RetirePrompt::
# 59 "data/scripts/bug_contest.pory"
	lockall
# 60 "data/scripts/bug_contest.pory"
	textcolor NPC_TEXT_COLOR_NEUTRAL
# 61 "data/scripts/bug_contest.pory"
	msgbox BugContest_EventScript_RetirePrompt_Text_0, MSGBOX_YESNO
# 62 "data/scripts/bug_contest.pory"
	compare VAR_RESULT, YES
	goto_if_eq BugContest_EventScript_RetirePrompt_2
BugContest_EventScript_RetirePrompt_1:
# 65 "data/scripts/bug_contest.pory"
	textcolor NPC_TEXT_COLOR_DEFAULT
# 66 "data/scripts/bug_contest.pory"
	releaseall
	end

BugContest_EventScript_RetirePrompt_2:
# 63 "data/scripts/bug_contest.pory"
	goto BugContest_EventScript_End
	goto BugContest_EventScript_RetirePrompt_1


BugContest_EventScript_End::
# 72 "data/scripts/bug_contest.pory"
	closemessage
# 73 "data/scripts/bug_contest.pory"
	textcolor NPC_TEXT_COLOR_DEFAULT
# 74 "data/scripts/bug_contest.pory"
	special QuestLog_CutRecording
# 75 "data/scripts/bug_contest.pory"
	special BugContest_BeginJudging
# 76 "data/scripts/bug_contest.pory"
	warp MAP_CELADON_PARK_CONTEST, 19, 27
# 77 "data/scripts/bug_contest.pory"
	waitstate
	end


BugContest_EventScript_NotInRecap::
# 83 "data/scripts/bug_contest.pory"
	setvar VAR_BUG_CONTEST_STATE, 0
# 84 "data/scripts/bug_contest.pory"
	releaseall
	end


EventScript_BottleCap::
# 90 "data/scripts/bug_contest.pory"
	goto_if_questlog EventScript_ReleaseEnd
# 91 "data/scripts/bug_contest.pory"
	special QuestLog_CutRecording
# 92 "data/scripts/bug_contest.pory"
	lockall
# 93 "data/scripts/bug_contest.pory"
	textcolor NPC_TEXT_COLOR_NEUTRAL
# 94 "data/scripts/bug_contest.pory"
	goto EventScript_BottleCapChooseMon
	return


EventScript_BottleCapChooseMon::
# 98 "data/scripts/bug_contest.pory"
	special ChoosePartyMon
# 99 "data/scripts/bug_contest.pory"
	waitstate
# 100 "data/scripts/bug_contest.pory"
	compare VAR_0x8004, PARTY_SIZE
	goto_if_ge EventScript_BottleCapChooseMon_2
EventScript_BottleCapChooseMon_1:
# 103 "data/scripts/bug_contest.pory"
	specialvar VAR_RESULT, BottleCap_CheckMon
# 104 "data/scripts/bug_contest.pory"
	compare VAR_RESULT, 0
	goto_if_eq EventScript_BottleCapChooseMon_5
EventScript_BottleCapChooseMon_4:
# 108 "data/scripts/bug_contest.pory"
	compare VAR_RESULT, 1
	goto_if_eq EventScript_BottleCapChooseMon_8
EventScript_BottleCapChooseMon_7:
# 112 "data/scripts/bug_contest.pory"
	goto EventScript_BottleCapChooseStat
	return

EventScript_BottleCapChooseMon_2:
# 101 "data/scripts/bug_contest.pory"
	goto EventScript_BottleCapEnd
	goto EventScript_BottleCapChooseMon_1

EventScript_BottleCapChooseMon_5:
# 105 "data/scripts/bug_contest.pory"
	msgbox EventScript_BottleCapChooseMon_Text_0
# 106 "data/scripts/bug_contest.pory"
	goto EventScript_BottleCapChooseMon
	goto EventScript_BottleCapChooseMon_4

EventScript_BottleCapChooseMon_8:
# 109 "data/scripts/bug_contest.pory"
	msgbox EventScript_BottleCapChooseMon_Text_1
# 110 "data/scripts/bug_contest.pory"
	goto EventScript_BottleCapChooseMon
	goto EventScript_BottleCapChooseMon_7


EventScript_BottleCapChooseStat::
# 116 "data/scripts/bug_contest.pory"
	message BottleCap_Text_WhichStat
# 117 "data/scripts/bug_contest.pory"
	waitmessage
# 118 "data/scripts/bug_contest.pory"
	dynmultichoice 0, 0, FALSE, 6, 0, DYN_MULTICHOICE_CB_NONE, BottleCap_Text_HP, BottleCap_Text_Attack, BottleCap_Text_Defense, BottleCap_Text_SpAtk, BottleCap_Text_SpDef, BottleCap_Text_Speed
# 119 "data/scripts/bug_contest.pory"
	compare VAR_RESULT, NUM_STATS
	goto_if_ge EventScript_BottleCapChooseStat_2
EventScript_BottleCapChooseStat_1:
# 123 "data/scripts/bug_contest.pory"
	copyvar VAR_0x8005, VAR_RESULT
# 124 "data/scripts/bug_contest.pory"
	specialvar VAR_RESULT, BottleCap_GetIV
# 125 "data/scripts/bug_contest.pory"
	compare VAR_RESULT, MAX_PER_STAT_IVS
	goto_if_eq EventScript_BottleCapChooseStat_5
EventScript_BottleCapChooseStat_4:
# 129 "data/scripts/bug_contest.pory"
	msgbox EventScript_BottleCapChooseStat_Text_1, MSGBOX_YESNO
# 130 "data/scripts/bug_contest.pory"
	compare VAR_RESULT, NO
	goto_if_eq EventScript_BottleCapChooseStat_8
EventScript_BottleCapChooseStat_7:
# 133 "data/scripts/bug_contest.pory"
	special BottleCap_RaiseIV
# 134 "data/scripts/bug_contest.pory"
	playfanfare MUS_LEVEL_UP
# 135 "data/scripts/bug_contest.pory"
	message BottleCap_Text_Raised
# 136 "data/scripts/bug_contest.pory"
	waitmessage
# 137 "data/scripts/bug_contest.pory"
	waitfanfare
# 138 "data/scripts/bug_contest.pory"
	waitbuttonpress
# 139 "data/scripts/bug_contest.pory"
	goto EventScript_BottleCapEnd
	return

EventScript_BottleCapChooseStat_2:
# 120 "data/scripts/bug_contest.pory"
	closemessage
# 121 "data/scripts/bug_contest.pory"
	goto EventScript_BottleCapChooseMon
	goto EventScript_BottleCapChooseStat_1

EventScript_BottleCapChooseStat_5:
# 126 "data/scripts/bug_contest.pory"
	msgbox EventScript_BottleCapChooseStat_Text_0
# 127 "data/scripts/bug_contest.pory"
	goto EventScript_BottleCapChooseStat
	goto EventScript_BottleCapChooseStat_4

EventScript_BottleCapChooseStat_8:
# 131 "data/scripts/bug_contest.pory"
	goto EventScript_BottleCapChooseStat
	goto EventScript_BottleCapChooseStat_7


EventScript_BottleCapEnd::
# 143 "data/scripts/bug_contest.pory"
	closemessage
# 144 "data/scripts/bug_contest.pory"
	textcolor NPC_TEXT_COLOR_DEFAULT
# 145 "data/scripts/bug_contest.pory"
	releaseall
	end


EventScript_GoldCap::
# 151 "data/scripts/bug_contest.pory"
	goto_if_questlog EventScript_ReleaseEnd
# 152 "data/scripts/bug_contest.pory"
	special QuestLog_CutRecording
# 153 "data/scripts/bug_contest.pory"
	lockall
# 154 "data/scripts/bug_contest.pory"
	textcolor NPC_TEXT_COLOR_NEUTRAL
# 155 "data/scripts/bug_contest.pory"
	goto EventScript_GoldCapChooseMon
	return


EventScript_GoldCapChooseMon::
# 159 "data/scripts/bug_contest.pory"
	special ChoosePartyMon
# 160 "data/scripts/bug_contest.pory"
	waitstate
# 161 "data/scripts/bug_contest.pory"
	compare VAR_0x8004, PARTY_SIZE
	goto_if_ge EventScript_GoldCapChooseMon_2
EventScript_GoldCapChooseMon_1:
# 164 "data/scripts/bug_contest.pory"
	specialvar VAR_RESULT, BottleCap_CheckMon
# 165 "data/scripts/bug_contest.pory"
	compare VAR_RESULT, 0
	goto_if_eq EventScript_GoldCapChooseMon_5
EventScript_GoldCapChooseMon_4:
# 169 "data/scripts/bug_contest.pory"
	compare VAR_RESULT, 1
	goto_if_eq EventScript_GoldCapChooseMon_8
EventScript_GoldCapChooseMon_7:
# 173 "data/scripts/bug_contest.pory"
	specialvar VAR_RESULT, GoldCap_MonKnowsHiddenPower
# 174 "data/scripts/bug_contest.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq EventScript_GoldCapChooseMon_11
EventScript_GoldCapChooseMon_10:
# 177 "data/scripts/bug_contest.pory"
	msgbox EventScript_GoldCapChooseMon_Text_1, MSGBOX_YESNO
# 178 "data/scripts/bug_contest.pory"
	compare VAR_RESULT, NO
	goto_if_eq EventScript_GoldCapChooseMon_14
EventScript_GoldCapChooseMon_13:
# 182 "data/scripts/bug_contest.pory"
	special GoldCap_RaiseAllIVs
# 183 "data/scripts/bug_contest.pory"
	playfanfare MUS_LEVEL_UP
# 184 "data/scripts/bug_contest.pory"
	message GoldCap_Text_Raised
# 185 "data/scripts/bug_contest.pory"
	waitmessage
# 186 "data/scripts/bug_contest.pory"
	waitfanfare
# 187 "data/scripts/bug_contest.pory"
	waitbuttonpress
# 188 "data/scripts/bug_contest.pory"
	goto EventScript_BottleCapEnd
	return

EventScript_GoldCapChooseMon_2:
# 162 "data/scripts/bug_contest.pory"
	goto EventScript_BottleCapEnd
	goto EventScript_GoldCapChooseMon_1

EventScript_GoldCapChooseMon_5:
# 166 "data/scripts/bug_contest.pory"
	msgbox EventScript_BottleCapChooseMon_Text_0
# 167 "data/scripts/bug_contest.pory"
	goto EventScript_GoldCapChooseMon
	goto EventScript_GoldCapChooseMon_4

EventScript_GoldCapChooseMon_8:
# 170 "data/scripts/bug_contest.pory"
	msgbox EventScript_BottleCapChooseMon_Text_1
# 171 "data/scripts/bug_contest.pory"
	goto EventScript_GoldCapChooseMon
	goto EventScript_GoldCapChooseMon_7

EventScript_GoldCapChooseMon_11:
# 175 "data/scripts/bug_contest.pory"
	msgbox EventScript_GoldCapChooseMon_Text_0
	goto EventScript_GoldCapChooseMon_10

EventScript_GoldCapChooseMon_14:
# 179 "data/scripts/bug_contest.pory"
	closemessage
# 180 "data/scripts/bug_contest.pory"
	goto EventScript_GoldCapChooseMon
	goto EventScript_GoldCapChooseMon_13


BugContest_EventScript_Caught_Text_0:
# 12 "data/scripts/bug_contest.pory"
	.string "The {STR_VAR_1} is now your entry\n"
	.string "for the contest!$"

BugContest_EventScript_Caught_Text_1:
# 15 "data/scripts/bug_contest.pory"
	.string "You can only enter one POKéMON.\p"
	.string "Old: {STR_VAR_1}\n"
	.string "New: {STR_VAR_2}$"

BugContest_EventScript_Caught_Text_2:
# 18 "data/scripts/bug_contest.pory"
	.string "Enter the new one instead?$"

BugContest_EventScript_Caught_Text_3:
# 21 "data/scripts/bug_contest.pory"
	.string "You let the old one go and entered\n"
	.string "the new one.$"

BugContest_EventScript_Caught_Text_4:
# 23 "data/scripts/bug_contest.pory"
	.string "You let the new one go.$"

BugContest_EventScript_OutOfBalls_Text_0:
# 39 "data/scripts/bug_contest.pory"
	.string "Ding-dong!\p"
	.string "You're out of PARK BALLS! Your\n"
	.string "contest is over.$"

BugContest_EventScript_TimesUp_Text_0:
# 47 "data/scripts/bug_contest.pory"
	.string "Ding-dong! Time's up!\p"
	.string "The BUG-CATCHING CONTEST is over.$"

BugContest_EventScript_Fainted_Text_0:
# 54 "data/scripts/bug_contest.pory"
	.string "Your POKéMON can't go on. Your\n"
	.string "contest is over.$"

BugContest_EventScript_RetirePrompt_Text_0:
# 61 "data/scripts/bug_contest.pory"
	.string "Do you want to stop here and have\n"
	.string "your catch judged?$"

EventScript_BottleCapChooseMon_Text_0:
# 105 "data/scripts/bug_contest.pory"
	.string "It won't have any effect on an EGG.$"

EventScript_BottleCapChooseMon_Text_1:
# 109 "data/scripts/bug_contest.pory"
	.string "{STR_VAR_1}'s IVs are all perfect!$"

EventScript_BottleCapChooseStat_Text_0:
# 126 "data/scripts/bug_contest.pory"
	.string "Its {STR_VAR_2} IV is already 31.$"

EventScript_BottleCapChooseStat_Text_1:
# 129 "data/scripts/bug_contest.pory"
	.string "Its {STR_VAR_2} IV is {STR_VAR_3}.\nRaise it to 31?$"

EventScript_GoldCapChooseMon_Text_0:
# 175 "data/scripts/bug_contest.pory"
	.string "With perfect IVs, {STR_VAR_1}'s\nHIDDEN POWER will be DARK-type.$"

EventScript_GoldCapChooseMon_Text_1:
# 177 "data/scripts/bug_contest.pory"
	.string "Raise all of {STR_VAR_1}'s\nIVs to 31?$"

GoldCap_Text_Raised::
# 191 "data/scripts/bug_contest.pory"
	.string "All of {STR_VAR_1}'s IVs are now 31!$"

BottleCap_Text_WhichStat::
# 192 "data/scripts/bug_contest.pory"
	.string "Raise which of {STR_VAR_1}'s IVs?$"

BottleCap_Text_Raised::
# 193 "data/scripts/bug_contest.pory"
	.string "{STR_VAR_1}'s {STR_VAR_2} IV is now 31!$"

BottleCap_Text_HP::
# 194 "data/scripts/bug_contest.pory"
	.string "HP$"

BottleCap_Text_Attack::
# 195 "data/scripts/bug_contest.pory"
	.string "ATTACK$"

BottleCap_Text_Defense::
# 196 "data/scripts/bug_contest.pory"
	.string "DEFENSE$"

BottleCap_Text_SpAtk::
# 197 "data/scripts/bug_contest.pory"
	.string "SP. ATK$"

BottleCap_Text_SpDef::
# 198 "data/scripts/bug_contest.pory"
	.string "SP. DEF$"

BottleCap_Text_Speed::
# 199 "data/scripts/bug_contest.pory"
	.string "SPEED$"
