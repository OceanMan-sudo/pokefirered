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
	giveitem ITEM_SOOTHE_BELL, 1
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
	release
	end


ViridianCity_School_EventScript_Lass::
# 32 "data/maps/ViridianCity_School/scripts.pory"
	lock
# 33 "data/maps/ViridianCity_School/scripts.pory"
	faceplayer
# 34 "data/maps/ViridianCity_School/scripts.pory"
	msgbox ViridianCity_School_EventScript_Lass_Text_0
# 35 "data/maps/ViridianCity_School/scripts.pory"
	closemessage
# 36 "data/maps/ViridianCity_School/scripts.pory"
	applymovement 2, Common_Movement_WalkInPlaceFasterUp
# 37 "data/maps/ViridianCity_School/scripts.pory"
	waitmovement 0
# 38 "data/maps/ViridianCity_School/scripts.pory"
	release
	end


ViridianCity_School_EventScript_Sally::
# 43 "data/maps/ViridianCity_School/scripts.pory"
	lock
# 44 "data/maps/ViridianCity_School/scripts.pory"
	faceplayer
# 45 "data/maps/ViridianCity_School/scripts.pory"
	checktrainerflag TRAINER_SCHOOL_KID_F
	goto_if 1, ViridianCity_School_EventScript_Sally_2
# 50 "data/maps/ViridianCity_School/scripts.pory"
	msgbox ViridianCity_School_EventScript_Sally_Text_1, MSGBOX_YESNO
# 51 "data/maps/ViridianCity_School/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq ViridianCity_School_EventScript_Sally_5
# 56 "data/maps/ViridianCity_School/scripts.pory"
	trainerbattle_single TRAINER_SCHOOL_KID_F, ViridianCity_School_Text_SallyIntro, ViridianCity_School_Text_SallyDefeat
# 57 "data/maps/ViridianCity_School/scripts.pory"
	msgbox ViridianCity_School_EventScript_Sally_Text_0
# 58 "data/maps/ViridianCity_School/scripts.pory"
	release
	end

ViridianCity_School_EventScript_Sally_2:
# 46 "data/maps/ViridianCity_School/scripts.pory"
	msgbox ViridianCity_School_EventScript_Sally_Text_0
# 47 "data/maps/ViridianCity_School/scripts.pory"
	release
	end

ViridianCity_School_EventScript_Sally_5:
# 52 "data/maps/ViridianCity_School/scripts.pory"
	msgbox ViridianCity_School_EventScript_Sally_Text_2
# 53 "data/maps/ViridianCity_School/scripts.pory"
	release
	end


ViridianCity_School_EventScript_Timmy::
# 63 "data/maps/ViridianCity_School/scripts.pory"
	lock
# 64 "data/maps/ViridianCity_School/scripts.pory"
	faceplayer
# 65 "data/maps/ViridianCity_School/scripts.pory"
	checktrainerflag TRAINER_SCHOOL_KID_M
	goto_if 1, ViridianCity_School_EventScript_Timmy_2
# 70 "data/maps/ViridianCity_School/scripts.pory"
	msgbox ViridianCity_School_EventScript_Timmy_Text_1, MSGBOX_YESNO
# 71 "data/maps/ViridianCity_School/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq ViridianCity_School_EventScript_Timmy_5
# 76 "data/maps/ViridianCity_School/scripts.pory"
	trainerbattle_single TRAINER_SCHOOL_KID_M, ViridianCity_School_Text_TimmyIntro, ViridianCity_School_Text_TimmyDefeat
# 77 "data/maps/ViridianCity_School/scripts.pory"
	msgbox ViridianCity_School_EventScript_Timmy_Text_0
# 78 "data/maps/ViridianCity_School/scripts.pory"
	release
	end

ViridianCity_School_EventScript_Timmy_2:
# 66 "data/maps/ViridianCity_School/scripts.pory"
	msgbox ViridianCity_School_EventScript_Timmy_Text_0
# 67 "data/maps/ViridianCity_School/scripts.pory"
	release
	end

ViridianCity_School_EventScript_Timmy_5:
# 72 "data/maps/ViridianCity_School/scripts.pory"
	msgbox ViridianCity_School_EventScript_Sally_Text_2
# 73 "data/maps/ViridianCity_School/scripts.pory"
	release
	end


ViridianCity_School_EventScript_Oliver::
# 83 "data/maps/ViridianCity_School/scripts.pory"
	lock
# 84 "data/maps/ViridianCity_School/scripts.pory"
	faceplayer
# 85 "data/maps/ViridianCity_School/scripts.pory"
	checktrainerflag TRAINER_SCHOOL_KID_M2
	goto_if 1, ViridianCity_School_EventScript_Oliver_2
# 90 "data/maps/ViridianCity_School/scripts.pory"
	msgbox ViridianCity_School_EventScript_Oliver_Text_1, MSGBOX_YESNO
# 91 "data/maps/ViridianCity_School/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq ViridianCity_School_EventScript_Oliver_5
# 96 "data/maps/ViridianCity_School/scripts.pory"
	trainerbattle_single TRAINER_SCHOOL_KID_M2, ViridianCity_School_Text_OliverIntro, ViridianCity_School_Text_OliverDefeat
# 97 "data/maps/ViridianCity_School/scripts.pory"
	msgbox ViridianCity_School_EventScript_Oliver_Text_0
# 98 "data/maps/ViridianCity_School/scripts.pory"
	release
	end

ViridianCity_School_EventScript_Oliver_2:
# 86 "data/maps/ViridianCity_School/scripts.pory"
	msgbox ViridianCity_School_EventScript_Oliver_Text_0
# 87 "data/maps/ViridianCity_School/scripts.pory"
	release
	end

ViridianCity_School_EventScript_Oliver_5:
# 92 "data/maps/ViridianCity_School/scripts.pory"
	msgbox ViridianCity_School_EventScript_Sally_Text_2
# 93 "data/maps/ViridianCity_School/scripts.pory"
	release
	end


ViridianCity_School_EventScript_Notebook::
# 111 "data/maps/ViridianCity_School/scripts.pory"
	lockall
# 112 "data/maps/ViridianCity_School/scripts.pory"
	msgbox ViridianCity_School_EventScript_Notebook_Text_0
# 113 "data/maps/ViridianCity_School/scripts.pory"
	applymovement 2, Common_Movement_WalkInPlaceFasterUp
# 114 "data/maps/ViridianCity_School/scripts.pory"
	waitmovement 0
# 115 "data/maps/ViridianCity_School/scripts.pory"
	textcolor NPC_TEXT_COLOR_FEMALE
# 116 "data/maps/ViridianCity_School/scripts.pory"
	msgbox ViridianCity_School_EventScript_Notebook_Text_1
# 117 "data/maps/ViridianCity_School/scripts.pory"
	releaseall
	end


ViridianCity_School_EventScript_NotebookItems::
# 122 "data/maps/ViridianCity_School/scripts.pory"
	msgbox ViridianCity_School_EventScript_NotebookItems_Text_0, MSGBOX_SIGN
	end


ViridianCity_School_EventScript_NotebookBattle::
# 127 "data/maps/ViridianCity_School/scripts.pory"
	msgbox ViridianCity_School_EventScript_NotebookBattle_Text_0, MSGBOX_SIGN
	end


ViridianCity_School_EventScript_TeacherNotebook::
# 132 "data/maps/ViridianCity_School/scripts.pory"
	msgbox ViridianCity_School_EventScript_TeacherNotebook_Text_0, MSGBOX_SIGN
	end


# 137 "data/maps/ViridianCity_School/scripts.pory"

# 138 "data/maps/ViridianCity_School/scripts.pory"
ViridianCity_School_EventScript_Blackboard::
# 139 "data/maps/ViridianCity_School/scripts.pory"
	lockall
# 140 "data/maps/ViridianCity_School/scripts.pory"
	msgbox ViridianCity_School_Text_BlackboardTopics
# 141 "data/maps/ViridianCity_School/scripts.pory"
ViridianCity_School_EventScript_ChooseBlackboardTopic::
# 142 "data/maps/ViridianCity_School/scripts.pory"
	message ViridianCity_School_Text_ReadWhichTopic
# 143 "data/maps/ViridianCity_School/scripts.pory"
	waitmessage
# 144 "data/maps/ViridianCity_School/scripts.pory"
	dynmultichoice 0, 0, FALSE, 6, 0, DYN_MULTICHOICE_CB_NONE, ViridianCity_School_Text_TopicSleep, ViridianCity_School_Text_TopicPoison, ViridianCity_School_Text_TopicParalysis, ViridianCity_School_Text_TopicBurn, ViridianCity_School_Text_TopicFreeze, ViridianCity_School_Text_TopicFairy, ViridianCity_School_Text_TopicTypeChart, ViridianCity_School_Text_TopicCategories, ViridianCity_School_Text_TopicNatures, ViridianCity_School_Text_TopicAbilities, ViridianCity_School_Text_TopicLevelCap, ViridianCity_School_Text_TopicIvsEvs, ViridianCity_School_Text_TopicExit
# 145 "data/maps/ViridianCity_School/scripts.pory"
	switch VAR_RESULT
# 146 "data/maps/ViridianCity_School/scripts.pory"
	case 0, ViridianCity_School_EventScript_ReadSleep
# 147 "data/maps/ViridianCity_School/scripts.pory"
	case 1, ViridianCity_School_EventScript_ReadPoison
# 148 "data/maps/ViridianCity_School/scripts.pory"
	case 2, ViridianCity_School_EventScript_ReadParalysis
# 149 "data/maps/ViridianCity_School/scripts.pory"
	case 3, ViridianCity_School_EventScript_ReadBurn
# 150 "data/maps/ViridianCity_School/scripts.pory"
	case 4, ViridianCity_School_EventScript_ReadFreeze
# 151 "data/maps/ViridianCity_School/scripts.pory"
	case 5, ViridianCity_School_EventScript_ReadFairy
# 152 "data/maps/ViridianCity_School/scripts.pory"
	case 6, ViridianCity_School_EventScript_ReadTypeChart
# 153 "data/maps/ViridianCity_School/scripts.pory"
	case 7, ViridianCity_School_EventScript_ReadCategories
# 154 "data/maps/ViridianCity_School/scripts.pory"
	case 8, ViridianCity_School_EventScript_ReadNatures
# 155 "data/maps/ViridianCity_School/scripts.pory"
	case 9, ViridianCity_School_EventScript_ReadAbilities
# 156 "data/maps/ViridianCity_School/scripts.pory"
	case 10, ViridianCity_School_EventScript_ReadLevelCap
# 157 "data/maps/ViridianCity_School/scripts.pory"
	case 11, ViridianCity_School_EventScript_ReadIvsEvs
# 158 "data/maps/ViridianCity_School/scripts.pory"
	goto ViridianCity_School_EventScript_ExitBlackboard
# 159 "data/maps/ViridianCity_School/scripts.pory"
	end
# 160 "data/maps/ViridianCity_School/scripts.pory"

# 161 "data/maps/ViridianCity_School/scripts.pory"
ViridianCity_School_EventScript_ReadSleep::
# 162 "data/maps/ViridianCity_School/scripts.pory"
	msgbox ViridianCity_School_Text_ExplainSleep
# 163 "data/maps/ViridianCity_School/scripts.pory"
	goto ViridianCity_School_EventScript_ChooseBlackboardTopic
# 164 "data/maps/ViridianCity_School/scripts.pory"
ViridianCity_School_EventScript_ReadPoison::
# 165 "data/maps/ViridianCity_School/scripts.pory"
	msgbox ViridianCity_School_Text_ExplainPoison
# 166 "data/maps/ViridianCity_School/scripts.pory"
	goto ViridianCity_School_EventScript_ChooseBlackboardTopic
# 167 "data/maps/ViridianCity_School/scripts.pory"
ViridianCity_School_EventScript_ReadParalysis::
# 168 "data/maps/ViridianCity_School/scripts.pory"
	msgbox ViridianCity_School_Text_ExplainParalysis
# 169 "data/maps/ViridianCity_School/scripts.pory"
	goto ViridianCity_School_EventScript_ChooseBlackboardTopic
# 170 "data/maps/ViridianCity_School/scripts.pory"
ViridianCity_School_EventScript_ReadBurn::
# 171 "data/maps/ViridianCity_School/scripts.pory"
	msgbox ViridianCity_School_Text_ExplainBurn
# 172 "data/maps/ViridianCity_School/scripts.pory"
	goto ViridianCity_School_EventScript_ChooseBlackboardTopic
# 173 "data/maps/ViridianCity_School/scripts.pory"
ViridianCity_School_EventScript_ReadFreeze::
# 174 "data/maps/ViridianCity_School/scripts.pory"
	msgbox ViridianCity_School_Text_ExplainFreeze
# 175 "data/maps/ViridianCity_School/scripts.pory"
	goto ViridianCity_School_EventScript_ChooseBlackboardTopic
# 176 "data/maps/ViridianCity_School/scripts.pory"
ViridianCity_School_EventScript_ReadFairy::
# 177 "data/maps/ViridianCity_School/scripts.pory"
	msgbox ViridianCity_School_Text_ExplainFairy
# 178 "data/maps/ViridianCity_School/scripts.pory"
	goto ViridianCity_School_EventScript_ChooseBlackboardTopic
# 179 "data/maps/ViridianCity_School/scripts.pory"
ViridianCity_School_EventScript_ReadTypeChart::
# 180 "data/maps/ViridianCity_School/scripts.pory"
	msgbox ViridianCity_School_Text_ExplainTypeChart
# 181 "data/maps/ViridianCity_School/scripts.pory"
	goto ViridianCity_School_EventScript_ChooseBlackboardTopic
# 182 "data/maps/ViridianCity_School/scripts.pory"
ViridianCity_School_EventScript_ReadCategories::
# 183 "data/maps/ViridianCity_School/scripts.pory"
	msgbox ViridianCity_School_Text_ExplainCategories
# 184 "data/maps/ViridianCity_School/scripts.pory"
	goto ViridianCity_School_EventScript_ChooseBlackboardTopic
# 185 "data/maps/ViridianCity_School/scripts.pory"
ViridianCity_School_EventScript_ReadNatures::
# 186 "data/maps/ViridianCity_School/scripts.pory"
	msgbox ViridianCity_School_Text_ExplainNatures
# 187 "data/maps/ViridianCity_School/scripts.pory"
	goto ViridianCity_School_EventScript_ChooseBlackboardTopic
# 188 "data/maps/ViridianCity_School/scripts.pory"
ViridianCity_School_EventScript_ReadAbilities::
# 189 "data/maps/ViridianCity_School/scripts.pory"
	msgbox ViridianCity_School_Text_ExplainAbilities
# 190 "data/maps/ViridianCity_School/scripts.pory"
	goto ViridianCity_School_EventScript_ChooseBlackboardTopic
# 191 "data/maps/ViridianCity_School/scripts.pory"
ViridianCity_School_EventScript_ReadLevelCap::
# 192 "data/maps/ViridianCity_School/scripts.pory"
	msgbox ViridianCity_School_Text_ExplainLevelCap
# 193 "data/maps/ViridianCity_School/scripts.pory"
	goto ViridianCity_School_EventScript_ChooseBlackboardTopic
# 194 "data/maps/ViridianCity_School/scripts.pory"
ViridianCity_School_EventScript_ReadIvsEvs::
# 195 "data/maps/ViridianCity_School/scripts.pory"
	msgbox ViridianCity_School_Text_ExplainIvsEvs
# 196 "data/maps/ViridianCity_School/scripts.pory"
	goto ViridianCity_School_EventScript_ChooseBlackboardTopic
# 197 "data/maps/ViridianCity_School/scripts.pory"
ViridianCity_School_EventScript_ExitBlackboard::
# 198 "data/maps/ViridianCity_School/scripts.pory"
	releaseall
# 199 "data/maps/ViridianCity_School/scripts.pory"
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
	.string "A POKéMON holding a SOOTHE BELL\n"
	.string "grows friendly toward you more\l"
	.string "quickly.\p"
	.string "A POKéMON that loves its TRAINER can\n"
	.string "grow in ways you might not expect!$"

ViridianCity_School_EventScript_Teacher_Text_3:
# 17 "data/maps/ViridianCity_School/scripts.pory"
	.string "Welcome to the POKéMON TRAINER\n"
	.string "SCHOOL!\p"
	.string "The blackboard covers everything\n"
	.string "from STATUS problems to the newest\l"
	.string "discoveries.\p"
	.string "Each of my students is studying a\n"
	.string "lesson, too. Battle all three, and\l"
	.string "I'll give you a prize!$"

ViridianCity_School_EventScript_NatureTeacher_Text_0:
# 26 "data/maps/ViridianCity_School/scripts.pory"
	.string "Every POKéMON has a nature of its\n"
	.string "own, just like people do.\p"
	.string "A nature raises one stat and lowers\n"
	.string "another. On the summary screen, the\l"
	.string "raised stat is shown in red and the\l"
	.string "lowered one in blue.\p"
	.string "I wonder if there's a way to change\n"
	.string "a POKéMON's nature?$"

ViridianCity_School_EventScript_Lass_Text_0:
# 34 "data/maps/ViridianCity_School/scripts.pory"
	.string "Whew! I'm trying to memorize all my\n"
	.string "notes.$"

ViridianCity_School_EventScript_Sally_Text_0:
# 46 "data/maps/ViridianCity_School/scripts.pory"
	.string "Always carry an ANTIDOTE or two.\n"
	.string "Poison doesn't wear off by itself!$"

ViridianCity_School_EventScript_Sally_Text_1:
# 50 "data/maps/ViridianCity_School/scripts.pory"
	.string "I'm studying STATUS problems! A\n"
	.string "poisoned POKéMON keeps losing HP,\l"
	.string "even after the battle ends.\p"
	.string "Want to battle and see for yourself?$"

ViridianCity_School_EventScript_Sally_Text_2:
# 52 "data/maps/ViridianCity_School/scripts.pory"
	.string "Okay! Come back when you're ready\n"
	.string "for a lesson.$"

ViridianCity_School_EventScript_Timmy_Text_0:
# 66 "data/maps/ViridianCity_School/scripts.pory"
	.string "FAIRY POKéMON are weak to POISON\n"
	.string "and STEEL moves. Remember that!$"

ViridianCity_School_EventScript_Timmy_Text_1:
# 70 "data/maps/ViridianCity_School/scripts.pory"
	.string "I'm learning about the FAIRY type!\n"
	.string "FAIRY moves hit DRAGON, FIGHTING\l"
	.string "and DARK types hard.\p"
	.string "Want to battle and see for yourself?$"

ViridianCity_School_EventScript_Oliver_Text_0:
# 86 "data/maps/ViridianCity_School/scripts.pory"
	.string "LEER lowers DEFENSE, so every hit\n"
	.string "lands harder afterward. Switching\l"
	.string "out resets stat changes!$"

ViridianCity_School_EventScript_Oliver_Text_1:
# 90 "data/maps/ViridianCity_School/scripts.pory"
	.string "I'm studying stat changes! Lowering\n"
	.string "your foe's stats is a real strategy.\p"
	.string "Want to battle and see for yourself?$"

ViridianCity_School_EventScript_Notebook_Text_0:
# 112 "data/maps/ViridianCity_School/scripts.pory"
	.string "Looked at the notebook!\p"
	.string "A move's type doesn't decide if it's\n"
	.string "PHYSICAL or SPECIAL. Each move\l"
	.string "has its own category.\p"
	.string "Check the icon next to a move in the\n"
	.string "summary to see which it is.$"

ViridianCity_School_EventScript_Notebook_Text_1:
# 116 "data/maps/ViridianCity_School/scripts.pory"
	.string "GIRL: Hey! Don't look at my notes!$"

ViridianCity_School_EventScript_NotebookItems_Text_0:
# 122 "data/maps/ViridianCity_School/scripts.pory"
	.string "Looked at the notebook!\p"
	.string "You can register two items. Choose\n"
	.string "REGISTER on an item in the BAG,\l"
	.string "then pick SELECT or L.$"

ViridianCity_School_EventScript_NotebookBattle_Text_0:
# 127 "data/maps/ViridianCity_School/scripts.pory"
	.string "Looked at the notebook!\p"
	.string "In battle, press START on the move\n"
	.string "list to see each move's POWER and\l"
	.string "ACCURACY.$"

ViridianCity_School_EventScript_TeacherNotebook_Text_0:
# 132 "data/maps/ViridianCity_School/scripts.pory"
	.string "It's the teacher's notebook.\p"
	.string "Hold B as a wild battle begins to try\n"
	.string "to run away right away.$"

ViridianCity_School_Text_SallyIntro::
# 102 "data/maps/ViridianCity_School/scripts.pory"
	.string "My ODDISH knows POISON POWDER!$"

ViridianCity_School_Text_SallyDefeat::
# 103 "data/maps/ViridianCity_School/scripts.pory"
	.string "I should have studied harder…$"

ViridianCity_School_Text_TimmyIntro::
# 104 "data/maps/ViridianCity_School/scripts.pory"
	.string "Let me show you what FAIRY types\n"
	.string "can do!$"

ViridianCity_School_Text_TimmyDefeat::
# 105 "data/maps/ViridianCity_School/scripts.pory"
	.string "Even FAIRY types can lose…$"

ViridianCity_School_Text_OliverIntro::
# 106 "data/maps/ViridianCity_School/scripts.pory"
	.string "Watch my NIDORAN's LEER!$"

ViridianCity_School_Text_OliverDefeat::
# 107 "data/maps/ViridianCity_School/scripts.pory"
	.string "My stat trick wasn't enough!$"

ViridianCity_School_Text_BlackboardTopics::
# 202 "data/maps/ViridianCity_School/scripts.pory"
	.string "The blackboard is full of lessons for\n"
	.string "new TRAINERS.$"

ViridianCity_School_Text_TopicSleep::
# 203 "data/maps/ViridianCity_School/scripts.pory"
	.string "SLEEP$"

ViridianCity_School_Text_TopicPoison::
# 204 "data/maps/ViridianCity_School/scripts.pory"
	.string "POISON$"

ViridianCity_School_Text_TopicParalysis::
# 205 "data/maps/ViridianCity_School/scripts.pory"
	.string "PARALYSIS$"

ViridianCity_School_Text_TopicBurn::
# 206 "data/maps/ViridianCity_School/scripts.pory"
	.string "BURN$"

ViridianCity_School_Text_TopicFreeze::
# 207 "data/maps/ViridianCity_School/scripts.pory"
	.string "FREEZE$"

ViridianCity_School_Text_TopicFairy::
# 208 "data/maps/ViridianCity_School/scripts.pory"
	.string "FAIRY TYPE$"

ViridianCity_School_Text_TopicTypeChart::
# 209 "data/maps/ViridianCity_School/scripts.pory"
	.string "TYPE CHART$"

ViridianCity_School_Text_TopicCategories::
# 210 "data/maps/ViridianCity_School/scripts.pory"
	.string "PHYSICAL/SPECIAL$"

ViridianCity_School_Text_TopicNatures::
# 211 "data/maps/ViridianCity_School/scripts.pory"
	.string "NATURES$"

ViridianCity_School_Text_TopicAbilities::
# 212 "data/maps/ViridianCity_School/scripts.pory"
	.string "ABILITIES$"

ViridianCity_School_Text_TopicLevelCap::
# 213 "data/maps/ViridianCity_School/scripts.pory"
	.string "LEVEL CAP$"

ViridianCity_School_Text_TopicIvsEvs::
# 214 "data/maps/ViridianCity_School/scripts.pory"
	.string "IVs AND EVs$"

ViridianCity_School_Text_TopicExit::
# 215 "data/maps/ViridianCity_School/scripts.pory"
	.string "EXIT$"

ViridianCity_School_Text_ExplainFairy::
# 217 "data/maps/ViridianCity_School/scripts.pory"
	.string "FAIRY moves are super effective\n"
	.string "against FIGHTING, DRAGON and DARK\l"
	.string "types.\p"
	.string "FIRE, POISON and STEEL types resist\n"
	.string "them.\p"
	.string "FAIRY POKéMON are weak to POISON\n"
	.string "and STEEL moves, and DRAGON moves\l"
	.string "have no effect on them.$"

ViridianCity_School_Text_ExplainTypeChart::
# 218 "data/maps/ViridianCity_School/scripts.pory"
	.string "The type chart has been updated!\p"
	.string "STEEL types no longer resist GHOST\n"
	.string "or DARK moves, so those moves now\l"
	.string "hit them normally.\p"
	.string "And the new FAIRY type changes many\n"
	.string "match-ups. See the FAIRY TYPE\l"
	.string "lesson!$"

ViridianCity_School_Text_ExplainCategories::
# 219 "data/maps/ViridianCity_School/scripts.pory"
	.string "Every move is PHYSICAL, SPECIAL or\n"
	.string "STATUS. The move decides, not its\l"
	.string "type.\p"
	.string "PHYSICAL moves use ATTACK and\n"
	.string "DEFENSE. SPECIAL moves use SP.\l"
	.string "ATK and SP. DEF.\p"
	.string "The icon next to a move shows which\n"
	.string "kind it is.$"

ViridianCity_School_Text_ExplainNatures::
# 220 "data/maps/ViridianCity_School/scripts.pory"
	.string "A POKéMON's nature raises one stat\n"
	.string "and lowers another.\p"
	.string "On the summary screen, the raised\n"
	.string "stat is shown in red and the\l"
	.string "lowered one in blue.$"

ViridianCity_School_Text_ExplainAbilities::
# 221 "data/maps/ViridianCity_School/scripts.pory"
	.string "Every POKéMON has an ability that\n"
	.string "can help it in battle.\p"
	.string "Some kinds of POKéMON can have one\n"
	.string "of two different abilities. Check\l"
	.string "yours on the summary screen!$"

ViridianCity_School_Text_ExplainLevelCap::
# 222 "data/maps/ViridianCity_School/scripts.pory"
	.string "POKéMON can't grow past a set level\n"
	.string "until you earn your next BADGE.\p"
	.string "Before your first BADGE, the cap is\n"
	.string "level 14.\p"
	.string "The cap can be turned off on the\n"
	.string "second page of OPTIONS.$"

ViridianCity_School_Text_ExplainIvsEvs::
# 223 "data/maps/ViridianCity_School/scripts.pory"
	.string "IVs are a POKéMON's hidden talents.\n"
	.string "EVs grow as it battles.\p"
	.string "On the summary screen's stats page,\n"
	.string "press SELECT to see its IVs, then\l"
	.string "its EVs.$"
