ViridianCity_School_MapScripts::
	.byte 0


ViridianCity_School_EventScript_Teacher::
# 7 "data/maps/ViridianCity_School/scripts.pory"
	lock
# 8 "data/maps/ViridianCity_School/scripts.pory"
	faceplayer
# 9 "data/maps/ViridianCity_School/scripts.pory"
	goto_if_set FLAG_GOT_SCHOOL_PRIZE, ViridianCity_School_EventScript_Teacher_2
# 11 "data/maps/ViridianCity_School/scripts.pory"
	checktrainerflag TRAINER_SCHOOL_KID_F
	goto_if 1, ViridianCity_School_EventScript_Teacher_6
ViridianCity_School_EventScript_Teacher_4:
# 17 "data/maps/ViridianCity_School/scripts.pory"
	msgbox ViridianCity_School_EventScript_Teacher_Text_3
ViridianCity_School_EventScript_Teacher_1:
# 19 "data/maps/ViridianCity_School/scripts.pory"
	release
	end

ViridianCity_School_EventScript_Teacher_2:
# 10 "data/maps/ViridianCity_School/scripts.pory"
	msgbox ViridianCity_School_EventScript_Teacher_Text_0
	goto ViridianCity_School_EventScript_Teacher_1

ViridianCity_School_EventScript_Teacher_3:
# 12 "data/maps/ViridianCity_School/scripts.pory"
	msgbox ViridianCity_School_EventScript_Teacher_Text_1
# 13 "data/maps/ViridianCity_School/scripts.pory"
	giveitem ITEM_QUICK_CLAW, 1
# 14 "data/maps/ViridianCity_School/scripts.pory"
	msgbox ViridianCity_School_EventScript_Teacher_Text_2
# 15 "data/maps/ViridianCity_School/scripts.pory"
	setflag FLAG_GOT_SCHOOL_PRIZE
	goto ViridianCity_School_EventScript_Teacher_1

ViridianCity_School_EventScript_Teacher_5:
# 11 "data/maps/ViridianCity_School/scripts.pory"
	checktrainerflag TRAINER_SCHOOL_KID_M2
	goto_if 1, ViridianCity_School_EventScript_Teacher_3
	goto ViridianCity_School_EventScript_Teacher_4

ViridianCity_School_EventScript_Teacher_6:
# 11 "data/maps/ViridianCity_School/scripts.pory"
	checktrainerflag TRAINER_SCHOOL_KID_M
	goto_if 1, ViridianCity_School_EventScript_Teacher_5
	goto ViridianCity_School_EventScript_Teacher_4


ViridianCity_School_EventScript_NatureTeacher::
# 24 "data/maps/ViridianCity_School/scripts.pory"
	lock
# 25 "data/maps/ViridianCity_School/scripts.pory"
	faceplayer
# 26 "data/maps/ViridianCity_School/scripts.pory"
	msgbox ViridianCity_School_EventScript_NatureTeacher_Text_0
# 27 "data/maps/ViridianCity_School/scripts.pory"
	goto EventScript_NatureChanger
	return


ViridianCity_School_EventScript_Lass::
# 31 "data/maps/ViridianCity_School/scripts.pory"
	lock
# 32 "data/maps/ViridianCity_School/scripts.pory"
	faceplayer
# 33 "data/maps/ViridianCity_School/scripts.pory"
	msgbox ViridianCity_School_EventScript_Lass_Text_0
# 34 "data/maps/ViridianCity_School/scripts.pory"
	closemessage
# 35 "data/maps/ViridianCity_School/scripts.pory"
	applymovement 2, Common_Movement_WalkInPlaceFasterUp
# 36 "data/maps/ViridianCity_School/scripts.pory"
	waitmovement 0
# 37 "data/maps/ViridianCity_School/scripts.pory"
	release
	end


ViridianCity_School_EventScript_Sally::
# 42 "data/maps/ViridianCity_School/scripts.pory"
	trainerbattle_single TRAINER_SCHOOL_KID_F, ViridianCity_School_Text_SallyIntro, ViridianCity_School_Text_SallyDefeat
# 43 "data/maps/ViridianCity_School/scripts.pory"
	msgbox ViridianCity_School_EventScript_Sally_Text_0, MSGBOX_AUTOCLOSE
	end


ViridianCity_School_EventScript_Timmy::
# 48 "data/maps/ViridianCity_School/scripts.pory"
	trainerbattle_single TRAINER_SCHOOL_KID_M, ViridianCity_School_Text_TimmyIntro, ViridianCity_School_Text_TimmyDefeat
# 49 "data/maps/ViridianCity_School/scripts.pory"
	msgbox ViridianCity_School_EventScript_Timmy_Text_0, MSGBOX_AUTOCLOSE
	end


ViridianCity_School_EventScript_Oliver::
# 54 "data/maps/ViridianCity_School/scripts.pory"
	trainerbattle_single TRAINER_SCHOOL_KID_M2, ViridianCity_School_Text_OliverIntro, ViridianCity_School_Text_OliverDefeat
# 55 "data/maps/ViridianCity_School/scripts.pory"
	msgbox ViridianCity_School_EventScript_Oliver_Text_0, MSGBOX_AUTOCLOSE
	end


ViridianCity_School_EventScript_Notebook::
# 68 "data/maps/ViridianCity_School/scripts.pory"
	lockall
# 69 "data/maps/ViridianCity_School/scripts.pory"
	msgbox ViridianCity_School_EventScript_Notebook_Text_0
# 70 "data/maps/ViridianCity_School/scripts.pory"
	msgbox ViridianCity_School_EventScript_Notebook_Text_1, MSGBOX_YESNO
# 71 "data/maps/ViridianCity_School/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq ViridianCity_School_EventScript_Notebook_2
# 72 "data/maps/ViridianCity_School/scripts.pory"
	msgbox ViridianCity_School_EventScript_Notebook_Text_2
# 73 "data/maps/ViridianCity_School/scripts.pory"
	msgbox ViridianCity_School_EventScript_Notebook_Text_1, MSGBOX_YESNO
# 74 "data/maps/ViridianCity_School/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq ViridianCity_School_EventScript_Notebook_5
# 75 "data/maps/ViridianCity_School/scripts.pory"
	msgbox ViridianCity_School_EventScript_Notebook_Text_3
# 76 "data/maps/ViridianCity_School/scripts.pory"
	msgbox ViridianCity_School_EventScript_Notebook_Text_1, MSGBOX_YESNO
# 77 "data/maps/ViridianCity_School/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq ViridianCity_School_EventScript_Notebook_8
# 78 "data/maps/ViridianCity_School/scripts.pory"
	msgbox ViridianCity_School_EventScript_Notebook_Text_4
# 79 "data/maps/ViridianCity_School/scripts.pory"
	msgbox ViridianCity_School_EventScript_Notebook_Text_1, MSGBOX_YESNO
# 80 "data/maps/ViridianCity_School/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq ViridianCity_School_EventScript_Notebook_11
# 81 "data/maps/ViridianCity_School/scripts.pory"
	msgbox ViridianCity_School_EventScript_Notebook_Text_5
# 82 "data/maps/ViridianCity_School/scripts.pory"
	applymovement 2, Common_Movement_WalkInPlaceFasterUp
# 83 "data/maps/ViridianCity_School/scripts.pory"
	waitmovement 0
# 84 "data/maps/ViridianCity_School/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 85 "data/maps/ViridianCity_School/scripts.pory"
	msgbox ViridianCity_School_EventScript_Notebook_Text_6
# 86 "data/maps/ViridianCity_School/scripts.pory"
	releaseall
	end

ViridianCity_School_EventScript_Notebook_2:
# 71 "data/maps/ViridianCity_School/scripts.pory"
	releaseall
	end

ViridianCity_School_EventScript_Notebook_5:
# 74 "data/maps/ViridianCity_School/scripts.pory"
	releaseall
	end

ViridianCity_School_EventScript_Notebook_8:
# 77 "data/maps/ViridianCity_School/scripts.pory"
	releaseall
	end

ViridianCity_School_EventScript_Notebook_11:
# 80 "data/maps/ViridianCity_School/scripts.pory"
	releaseall
	end


# 91 "data/maps/ViridianCity_School/scripts.pory"

# 92 "data/maps/ViridianCity_School/scripts.pory"
ViridianCity_School_EventScript_Blackboard::
# 93 "data/maps/ViridianCity_School/scripts.pory"
	lockall
# 94 "data/maps/ViridianCity_School/scripts.pory"
	msgbox ViridianCity_School_Text_BlackboardTopics
# 95 "data/maps/ViridianCity_School/scripts.pory"
ViridianCity_School_EventScript_ChooseBlackboardTopic::
# 96 "data/maps/ViridianCity_School/scripts.pory"
	message ViridianCity_School_Text_ReadWhichTopic
# 97 "data/maps/ViridianCity_School/scripts.pory"
	waitmessage
# 98 "data/maps/ViridianCity_School/scripts.pory"
	dynmultichoice 0, 0, FALSE, 6, 0, DYN_MULTICHOICE_CB_NONE, ViridianCity_School_Text_TopicSleep, ViridianCity_School_Text_TopicPoison, ViridianCity_School_Text_TopicParalysis, ViridianCity_School_Text_TopicBurn, ViridianCity_School_Text_TopicFreeze, ViridianCity_School_Text_TopicFairy, ViridianCity_School_Text_TopicCategories, ViridianCity_School_Text_TopicNatures, ViridianCity_School_Text_TopicAbilities, ViridianCity_School_Text_TopicLevelCap, ViridianCity_School_Text_TopicIvsEvs, ViridianCity_School_Text_TopicExit
# 99 "data/maps/ViridianCity_School/scripts.pory"
	switch VAR_RESULT
# 100 "data/maps/ViridianCity_School/scripts.pory"
	case 0, ViridianCity_School_EventScript_ReadSleep
# 101 "data/maps/ViridianCity_School/scripts.pory"
	case 1, ViridianCity_School_EventScript_ReadPoison
# 102 "data/maps/ViridianCity_School/scripts.pory"
	case 2, ViridianCity_School_EventScript_ReadParalysis
# 103 "data/maps/ViridianCity_School/scripts.pory"
	case 3, ViridianCity_School_EventScript_ReadBurn
# 104 "data/maps/ViridianCity_School/scripts.pory"
	case 4, ViridianCity_School_EventScript_ReadFreeze
# 105 "data/maps/ViridianCity_School/scripts.pory"
	case 5, ViridianCity_School_EventScript_ReadFairy
# 106 "data/maps/ViridianCity_School/scripts.pory"
	case 6, ViridianCity_School_EventScript_ReadCategories
# 107 "data/maps/ViridianCity_School/scripts.pory"
	case 7, ViridianCity_School_EventScript_ReadNatures
# 108 "data/maps/ViridianCity_School/scripts.pory"
	case 8, ViridianCity_School_EventScript_ReadAbilities
# 109 "data/maps/ViridianCity_School/scripts.pory"
	case 9, ViridianCity_School_EventScript_ReadLevelCap
# 110 "data/maps/ViridianCity_School/scripts.pory"
	case 10, ViridianCity_School_EventScript_ReadIvsEvs
# 111 "data/maps/ViridianCity_School/scripts.pory"
	goto ViridianCity_School_EventScript_ExitBlackboard
# 112 "data/maps/ViridianCity_School/scripts.pory"
	end
# 113 "data/maps/ViridianCity_School/scripts.pory"

# 114 "data/maps/ViridianCity_School/scripts.pory"
ViridianCity_School_EventScript_ReadSleep::
# 115 "data/maps/ViridianCity_School/scripts.pory"
	msgbox ViridianCity_School_Text_ExplainSleep
# 116 "data/maps/ViridianCity_School/scripts.pory"
	goto ViridianCity_School_EventScript_ChooseBlackboardTopic
# 117 "data/maps/ViridianCity_School/scripts.pory"
ViridianCity_School_EventScript_ReadPoison::
# 118 "data/maps/ViridianCity_School/scripts.pory"
	msgbox ViridianCity_School_Text_ExplainPoison
# 119 "data/maps/ViridianCity_School/scripts.pory"
	goto ViridianCity_School_EventScript_ChooseBlackboardTopic
# 120 "data/maps/ViridianCity_School/scripts.pory"
ViridianCity_School_EventScript_ReadParalysis::
# 121 "data/maps/ViridianCity_School/scripts.pory"
	msgbox ViridianCity_School_Text_ExplainParalysis
# 122 "data/maps/ViridianCity_School/scripts.pory"
	goto ViridianCity_School_EventScript_ChooseBlackboardTopic
# 123 "data/maps/ViridianCity_School/scripts.pory"
ViridianCity_School_EventScript_ReadBurn::
# 124 "data/maps/ViridianCity_School/scripts.pory"
	msgbox ViridianCity_School_Text_ExplainBurn
# 125 "data/maps/ViridianCity_School/scripts.pory"
	goto ViridianCity_School_EventScript_ChooseBlackboardTopic
# 126 "data/maps/ViridianCity_School/scripts.pory"
ViridianCity_School_EventScript_ReadFreeze::
# 127 "data/maps/ViridianCity_School/scripts.pory"
	msgbox ViridianCity_School_Text_ExplainFreeze
# 128 "data/maps/ViridianCity_School/scripts.pory"
	goto ViridianCity_School_EventScript_ChooseBlackboardTopic
# 129 "data/maps/ViridianCity_School/scripts.pory"
ViridianCity_School_EventScript_ReadFairy::
# 130 "data/maps/ViridianCity_School/scripts.pory"
	msgbox ViridianCity_School_Text_ExplainFairy
# 131 "data/maps/ViridianCity_School/scripts.pory"
	goto ViridianCity_School_EventScript_ChooseBlackboardTopic
# 132 "data/maps/ViridianCity_School/scripts.pory"
ViridianCity_School_EventScript_ReadCategories::
# 133 "data/maps/ViridianCity_School/scripts.pory"
	msgbox ViridianCity_School_Text_ExplainCategories
# 134 "data/maps/ViridianCity_School/scripts.pory"
	goto ViridianCity_School_EventScript_ChooseBlackboardTopic
# 135 "data/maps/ViridianCity_School/scripts.pory"
ViridianCity_School_EventScript_ReadNatures::
# 136 "data/maps/ViridianCity_School/scripts.pory"
	msgbox ViridianCity_School_Text_ExplainNatures
# 137 "data/maps/ViridianCity_School/scripts.pory"
	goto ViridianCity_School_EventScript_ChooseBlackboardTopic
# 138 "data/maps/ViridianCity_School/scripts.pory"
ViridianCity_School_EventScript_ReadAbilities::
# 139 "data/maps/ViridianCity_School/scripts.pory"
	msgbox ViridianCity_School_Text_ExplainAbilities
# 140 "data/maps/ViridianCity_School/scripts.pory"
	goto ViridianCity_School_EventScript_ChooseBlackboardTopic
# 141 "data/maps/ViridianCity_School/scripts.pory"
ViridianCity_School_EventScript_ReadLevelCap::
# 142 "data/maps/ViridianCity_School/scripts.pory"
	msgbox ViridianCity_School_Text_ExplainLevelCap
# 143 "data/maps/ViridianCity_School/scripts.pory"
	goto ViridianCity_School_EventScript_ChooseBlackboardTopic
# 144 "data/maps/ViridianCity_School/scripts.pory"
ViridianCity_School_EventScript_ReadIvsEvs::
# 145 "data/maps/ViridianCity_School/scripts.pory"
	msgbox ViridianCity_School_Text_ExplainIvsEvs
# 146 "data/maps/ViridianCity_School/scripts.pory"
	goto ViridianCity_School_EventScript_ChooseBlackboardTopic
# 147 "data/maps/ViridianCity_School/scripts.pory"
ViridianCity_School_EventScript_ExitBlackboard::
# 148 "data/maps/ViridianCity_School/scripts.pory"
	releaseall
# 149 "data/maps/ViridianCity_School/scripts.pory"
	end

ViridianCity_School_EventScript_Teacher_Text_0:
# 10 "data/maps/ViridianCity_School/scripts.pory"
	.string "Keep studying, and keep battling! The\n"
	.string "best TRAINERS never stop learning.$"

ViridianCity_School_EventScript_Teacher_Text_1:
# 12 "data/maps/ViridianCity_School/scripts.pory"
	.string "You beat all three of my students! I\n"
	.string "think you've earned top marks.\p"
	.string "Here, take this as your prize!$"

ViridianCity_School_EventScript_Teacher_Text_2:
# 14 "data/maps/ViridianCity_School/scripts.pory"
	.string "A POKéMON holding a QUICK CLAW\n"
	.string "sometimes gets to move first.\p"
	.string "It's a small edge, but small edges\n"
	.string "win battles!$"

ViridianCity_School_EventScript_Teacher_Text_3:
# 17 "data/maps/ViridianCity_School/scripts.pory"
	.string "Welcome to the POKéMON TRAINER\n"
	.string "SCHOOL!\p"
	.string "The blackboard covers everything\n"
	.string "from STATUS problems to the newest\l"
	.string "discoveries.\p"
	.string "Each of my students has a lesson to\n"
	.string "show you, too. Beat all three, and\l"
	.string "I'll give you a prize!$"

ViridianCity_School_EventScript_NatureTeacher_Text_0:
# 26 "data/maps/ViridianCity_School/scripts.pory"
	.string "Every POKéMON has a nature. It\n"
	.string "raises one stat and lowers another.\p"
	.string "On the summary screen, the raised\n"
	.string "stat is shown in red and the\l"
	.string "lowered one in blue.$"

ViridianCity_School_EventScript_Lass_Text_0:
# 33 "data/maps/ViridianCity_School/scripts.pory"
	.string "Whew! I'm trying to memorize all my\n"
	.string "notes.$"

ViridianCity_School_EventScript_Sally_Text_0:
# 43 "data/maps/ViridianCity_School/scripts.pory"
	.string "A poisoned POKéMON keeps losing HP,\n"
	.string "even after the battle ends.\p"
	.string "Always carry an ANTIDOTE or two!$"

ViridianCity_School_EventScript_Timmy_Text_0:
# 49 "data/maps/ViridianCity_School/scripts.pory"
	.string "FAIRY moves are great against\n"
	.string "DRAGON, FIGHTING and DARK types.\p"
	.string "But watch out for POISON and STEEL\n"
	.string "moves!$"

ViridianCity_School_EventScript_Oliver_Text_0:
# 55 "data/maps/ViridianCity_School/scripts.pory"
	.string "LEER lowers DEFENSE, so every hit\n"
	.string "lands harder afterward.\p"
	.string "Switching out a POKéMON resets all of\n"
	.string "its stat changes!$"

ViridianCity_School_EventScript_Notebook_Text_0:
# 69 "data/maps/ViridianCity_School/scripts.pory"
	.string "Looked at the notebook!\p"
	.string "Page 1: Press R in the field to\n"
	.string "switch between running and walking.$"

ViridianCity_School_EventScript_Notebook_Text_1:
# 70 "data/maps/ViridianCity_School/scripts.pory"
	.string "Turn the page?$"

ViridianCity_School_EventScript_Notebook_Text_2:
# 72 "data/maps/ViridianCity_School/scripts.pory"
	.string "Page 2: You can register two items.\n"
	.string "Choose REGISTER on an item in the\l"
	.string "BAG, then pick SELECT or L.$"

ViridianCity_School_EventScript_Notebook_Text_3:
# 75 "data/maps/ViridianCity_School/scripts.pory"
	.string "Page 3: Hold B when you talk to the\n"
	.string "POKéMON CENTER nurse to skip\l"
	.string "straight to healing.$"

ViridianCity_School_EventScript_Notebook_Text_4:
# 78 "data/maps/ViridianCity_School/scripts.pory"
	.string "Page 4: In battle, press START on\n"
	.string "the move list to see each move's\l"
	.string "POWER and ACCURACY.\p"
	.string "Hold B as a wild battle begins to try\n"
	.string "to run right away.$"

ViridianCity_School_EventScript_Notebook_Text_5:
# 81 "data/maps/ViridianCity_School/scripts.pory"
	.string "Page 5: The second page of OPTIONS\n"
	.string "has the game's rules, like the\l"
	.string "level cap.$"

ViridianCity_School_EventScript_Notebook_Text_6:
# 85 "data/maps/ViridianCity_School/scripts.pory"
	.string "GIRL: Hey! Don't look at my notes!$"

ViridianCity_School_Text_SallyIntro::
# 59 "data/maps/ViridianCity_School/scripts.pory"
	.string "Today's lesson is STATUS problems!\n"
	.string "Let's see if you were paying\l"
	.string "attention!$"

ViridianCity_School_Text_SallyDefeat::
# 60 "data/maps/ViridianCity_School/scripts.pory"
	.string "I should have studied harder…$"

ViridianCity_School_Text_TimmyIntro::
# 61 "data/maps/ViridianCity_School/scripts.pory"
	.string "I just learned all about the FAIRY\n"
	.string "type! Let me show you!$"

ViridianCity_School_Text_TimmyDefeat::
# 62 "data/maps/ViridianCity_School/scripts.pory"
	.string "Even FAIRY types can lose…$"

ViridianCity_School_Text_OliverIntro::
# 63 "data/maps/ViridianCity_School/scripts.pory"
	.string "Lowering your foe's stats is a real\n"
	.string "strategy! Watch this!$"

ViridianCity_School_Text_OliverDefeat::
# 64 "data/maps/ViridianCity_School/scripts.pory"
	.string "My DEFENSE trick wasn't enough!$"

ViridianCity_School_Text_BlackboardTopics::
# 152 "data/maps/ViridianCity_School/scripts.pory"
	.string "The blackboard is full of lessons for\n"
	.string "new TRAINERS.$"

ViridianCity_School_Text_TopicSleep::
# 153 "data/maps/ViridianCity_School/scripts.pory"
	.string "SLEEP$"

ViridianCity_School_Text_TopicPoison::
# 154 "data/maps/ViridianCity_School/scripts.pory"
	.string "POISON$"

ViridianCity_School_Text_TopicParalysis::
# 155 "data/maps/ViridianCity_School/scripts.pory"
	.string "PARALYSIS$"

ViridianCity_School_Text_TopicBurn::
# 156 "data/maps/ViridianCity_School/scripts.pory"
	.string "BURN$"

ViridianCity_School_Text_TopicFreeze::
# 157 "data/maps/ViridianCity_School/scripts.pory"
	.string "FREEZE$"

ViridianCity_School_Text_TopicFairy::
# 158 "data/maps/ViridianCity_School/scripts.pory"
	.string "FAIRY TYPE$"

ViridianCity_School_Text_TopicCategories::
# 159 "data/maps/ViridianCity_School/scripts.pory"
	.string "PHYSICAL/SPECIAL$"

ViridianCity_School_Text_TopicNatures::
# 160 "data/maps/ViridianCity_School/scripts.pory"
	.string "NATURES$"

ViridianCity_School_Text_TopicAbilities::
# 161 "data/maps/ViridianCity_School/scripts.pory"
	.string "ABILITIES$"

ViridianCity_School_Text_TopicLevelCap::
# 162 "data/maps/ViridianCity_School/scripts.pory"
	.string "LEVEL CAP$"

ViridianCity_School_Text_TopicIvsEvs::
# 163 "data/maps/ViridianCity_School/scripts.pory"
	.string "IVs AND EVs$"

ViridianCity_School_Text_TopicExit::
# 164 "data/maps/ViridianCity_School/scripts.pory"
	.string "EXIT$"

ViridianCity_School_Text_ExplainFairy::
# 166 "data/maps/ViridianCity_School/scripts.pory"
	.string "FAIRY moves are super effective\n"
	.string "against FIGHTING, DRAGON and DARK\l"
	.string "types.\p"
	.string "FIRE, POISON and STEEL types resist\n"
	.string "them.\p"
	.string "FAIRY POKéMON are weak to POISON\n"
	.string "and STEEL moves, and DRAGON moves\l"
	.string "have no effect on them.$"

ViridianCity_School_Text_ExplainCategories::
# 167 "data/maps/ViridianCity_School/scripts.pory"
	.string "Every move is PHYSICAL, SPECIAL or\n"
	.string "STATUS. The move decides, not its\l"
	.string "type.\p"
	.string "PHYSICAL moves use ATTACK and\n"
	.string "DEFENSE. SPECIAL moves use SP.\l"
	.string "ATK and SP. DEF.\p"
	.string "The icon next to a move shows which\n"
	.string "kind it is.$"

ViridianCity_School_Text_ExplainNatures::
# 168 "data/maps/ViridianCity_School/scripts.pory"
	.string "A POKéMON's nature raises one stat\n"
	.string "and lowers another.\p"
	.string "On the summary screen, the raised\n"
	.string "stat is shown in red and the\l"
	.string "lowered one in blue.$"

ViridianCity_School_Text_ExplainAbilities::
# 169 "data/maps/ViridianCity_School/scripts.pory"
	.string "Every POKéMON has an ability that\n"
	.string "can help it in battle.\p"
	.string "Some kinds of POKéMON can have one\n"
	.string "of two different abilities. Check\l"
	.string "yours on the summary screen!$"

ViridianCity_School_Text_ExplainLevelCap::
# 170 "data/maps/ViridianCity_School/scripts.pory"
	.string "POKéMON can't grow past a set level\n"
	.string "until you earn your next BADGE.\p"
	.string "Before your first BADGE, the cap is\n"
	.string "level 14.\p"
	.string "The cap can be turned off on the\n"
	.string "second page of OPTIONS.$"

ViridianCity_School_Text_ExplainIvsEvs::
# 171 "data/maps/ViridianCity_School/scripts.pory"
	.string "IVs are a POKéMON's hidden talents.\n"
	.string "EVs grow as it battles.\p"
	.string "On the summary screen's stats page,\n"
	.string "press SELECT to see its IVs, then\l"
	.string "its EVs.$"
