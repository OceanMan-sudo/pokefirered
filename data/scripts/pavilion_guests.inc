PavilionGuests_EventScript_TryShowPhoebe::
# 8 "data/scripts/pavilion_guests.pory"
	setflag FLAG_TEMP_1
# 9 "data/scripts/pavilion_guests.pory"
	goto_if_set FLAG_SYS_GAME_CLEAR, PavilionGuests_EventScript_TryShowPhoebe_2
PavilionGuests_EventScript_TryShowPhoebe_1:
	return

PavilionGuests_EventScript_TryShowPhoebe_2:
# 10 "data/scripts/pavilion_guests.pory"
	clearflag FLAG_TEMP_1
	goto PavilionGuests_EventScript_TryShowPhoebe_1


PavilionGuests_EventScript_Phoebe::
# 16 "data/scripts/pavilion_guests.pory"
	lock
# 17 "data/scripts/pavilion_guests.pory"
	faceplayer
# 18 "data/scripts/pavilion_guests.pory"
	checktrainerflag TRAINER_ELITE_FOUR_PHOEBE
	goto_if 1, PavilionGuests_EventScript_Phoebe_2
# 23 "data/scripts/pavilion_guests.pory"
	msgbox PavilionGuests_EventScript_Phoebe_Text_1, MSGBOX_YESNO
# 24 "data/scripts/pavilion_guests.pory"
	compare VAR_RESULT, NO
	goto_if_eq PavilionGuests_EventScript_Phoebe_5
# 29 "data/scripts/pavilion_guests.pory"
	msgbox PavilionGuests_EventScript_Phoebe_Text_3
# 30 "data/scripts/pavilion_guests.pory"
	closemessage
# 31 "data/scripts/pavilion_guests.pory"
	trainerbattle_no_intro TRAINER_ELITE_FOUR_PHOEBE, PavilionGuests_Text_PhoebeDefeat
# 32 "data/scripts/pavilion_guests.pory"
	msgbox PavilionGuests_EventScript_Phoebe_Text_4
# 33 "data/scripts/pavilion_guests.pory"
	release
	end

PavilionGuests_EventScript_Phoebe_2:
# 19 "data/scripts/pavilion_guests.pory"
	msgbox PavilionGuests_EventScript_Phoebe_Text_0
# 20 "data/scripts/pavilion_guests.pory"
	release
	end

PavilionGuests_EventScript_Phoebe_5:
# 25 "data/scripts/pavilion_guests.pory"
	msgbox PavilionGuests_EventScript_Phoebe_Text_2
# 26 "data/scripts/pavilion_guests.pory"
	release
	end


PavilionGuests_EventScript_TryShowBugsy::
# 44 "data/scripts/pavilion_guests.pory"
	setflag FLAG_TEMP_4
# 45 "data/scripts/pavilion_guests.pory"
	goto_if_set FLAG_SYS_GAME_CLEAR, PavilionGuests_EventScript_TryShowBugsy_2
PavilionGuests_EventScript_TryShowBugsy_1:
	return

PavilionGuests_EventScript_TryShowBugsy_2:
# 46 "data/scripts/pavilion_guests.pory"
	clearflag FLAG_TEMP_4
	goto PavilionGuests_EventScript_TryShowBugsy_1


PavilionGuests_EventScript_Bugsy::
# 52 "data/scripts/pavilion_guests.pory"
	lock
# 53 "data/scripts/pavilion_guests.pory"
	faceplayer
# 54 "data/scripts/pavilion_guests.pory"
	checktrainerflag TRAINER_LEADER_BUGSY
	goto_if 1, PavilionGuests_EventScript_Bugsy_2
# 59 "data/scripts/pavilion_guests.pory"
	msgbox PavilionGuests_EventScript_Bugsy_Text_1, MSGBOX_YESNO
# 60 "data/scripts/pavilion_guests.pory"
	compare VAR_RESULT, NO
	goto_if_eq PavilionGuests_EventScript_Bugsy_5
# 65 "data/scripts/pavilion_guests.pory"
	msgbox PavilionGuests_EventScript_Bugsy_Text_3
# 66 "data/scripts/pavilion_guests.pory"
	closemessage
# 67 "data/scripts/pavilion_guests.pory"
	trainerbattle_no_intro TRAINER_LEADER_BUGSY, PavilionGuests_Text_BugsyDefeat
# 68 "data/scripts/pavilion_guests.pory"
	msgbox PavilionGuests_EventScript_Bugsy_Text_4
# 69 "data/scripts/pavilion_guests.pory"
	release
	end

PavilionGuests_EventScript_Bugsy_2:
# 55 "data/scripts/pavilion_guests.pory"
	msgbox PavilionGuests_EventScript_Bugsy_Text_0
# 56 "data/scripts/pavilion_guests.pory"
	release
	end

PavilionGuests_EventScript_Bugsy_5:
# 61 "data/scripts/pavilion_guests.pory"
	msgbox PavilionGuests_EventScript_Bugsy_Text_2
# 62 "data/scripts/pavilion_guests.pory"
	release
	end


PavilionGuests_EventScript_TryShowKaren::
# 80 "data/scripts/pavilion_guests.pory"
	setflag FLAG_TEMP_1
# 81 "data/scripts/pavilion_guests.pory"
	goto_if_set FLAG_SYS_GAME_CLEAR, PavilionGuests_EventScript_TryShowKaren_2
PavilionGuests_EventScript_TryShowKaren_1:
	return

PavilionGuests_EventScript_TryShowKaren_2:
# 82 "data/scripts/pavilion_guests.pory"
	specialvar VAR_RESULT, IsNightForEvents
# 83 "data/scripts/pavilion_guests.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq PavilionGuests_EventScript_TryShowKaren_4
	goto PavilionGuests_EventScript_TryShowKaren_1

PavilionGuests_EventScript_TryShowKaren_4:
# 84 "data/scripts/pavilion_guests.pory"
	clearflag FLAG_TEMP_1
	goto PavilionGuests_EventScript_TryShowKaren_1


PavilionGuests_EventScript_Karen::
# 91 "data/scripts/pavilion_guests.pory"
	lock
# 92 "data/scripts/pavilion_guests.pory"
	faceplayer
# 93 "data/scripts/pavilion_guests.pory"
	checktrainerflag TRAINER_ELITE_FOUR_KAREN
	goto_if 1, PavilionGuests_EventScript_Karen_2
# 98 "data/scripts/pavilion_guests.pory"
	msgbox PavilionGuests_EventScript_Karen_Text_1, MSGBOX_YESNO
# 99 "data/scripts/pavilion_guests.pory"
	compare VAR_RESULT, NO
	goto_if_eq PavilionGuests_EventScript_Karen_5
# 104 "data/scripts/pavilion_guests.pory"
	msgbox PavilionGuests_EventScript_Karen_Text_3
# 105 "data/scripts/pavilion_guests.pory"
	closemessage
# 106 "data/scripts/pavilion_guests.pory"
	trainerbattle_no_intro TRAINER_ELITE_FOUR_KAREN, PavilionGuests_Text_KarenDefeat
# 107 "data/scripts/pavilion_guests.pory"
	msgbox PavilionGuests_EventScript_Karen_Text_4
# 108 "data/scripts/pavilion_guests.pory"
	release
	end

PavilionGuests_EventScript_Karen_2:
# 94 "data/scripts/pavilion_guests.pory"
	msgbox PavilionGuests_EventScript_Karen_Text_0
# 95 "data/scripts/pavilion_guests.pory"
	release
	end

PavilionGuests_EventScript_Karen_5:
# 100 "data/scripts/pavilion_guests.pory"
	msgbox PavilionGuests_EventScript_Karen_Text_2
# 101 "data/scripts/pavilion_guests.pory"
	release
	end


PavilionGuests_EventScript_Phoebe_Text_0:
# 19 "data/scripts/pavilion_guests.pory"
	.string "Sometimes people come here to be\n"
	.string "alone with their thoughts.\p"
	.string "Hehehe!\p"
	.string "If only they knew!$"

PavilionGuests_EventScript_Phoebe_Text_1:
# 23 "data/scripts/pavilion_guests.pory"
	.string "Oh! Hello there!\p"
	.string "I'm PHOEBE of the HOENN ELITE\n"
	.string "FOUR!\p"
	.string "I did my training on MT. PYRE,\n"
	.string "where I learned to communicate\l"
	.string "with GHOST POKéMON.\p"
	.string "I've been told the SEVII ISLANDS\n"
	.string "are positively teeming with\l"
	.string "spirits!\p"
	.string "And you know what? They were\n"
	.string "right!\p"
	.string "Hehehe! You should see how many of\n"
	.string "them are here with us now!\p"
	.string "Say, you're {PLAYER}, aren't you?\n"
	.string "The CHAMPION of KANTO!\p"
	.string "How about a POKéMON battle?$"

PavilionGuests_EventScript_Phoebe_Text_2:
# 25 "data/scripts/pavilion_guests.pory"
	.string "Oh, that's all right!\p"
	.string "I think some of them were looking\n"
	.string "forward to it, though…$"

PavilionGuests_EventScript_Phoebe_Text_3:
# 29 "data/scripts/pavilion_guests.pory"
	.string "Wonderful!\p"
	.string "Everyone, come a little closer! You\n"
	.string "won't want to miss this!$"

PavilionGuests_EventScript_Phoebe_Text_4:
# 32 "data/scripts/pavilion_guests.pory"
	.string "There's a very special bond between\n"
	.string "you and your POKéMON.\p"
	.string "I can tell how happy they are to\n"
	.string "be with you!\p"
	.string "Hehehe! It seems you've made quite\n"
	.string "a few new admirers today, too!$"

PavilionGuests_EventScript_Bugsy_Text_0:
# 55 "data/scripts/pavilion_guests.pory"
	.string "Say, you're from KANTO, right?\p"
	.string "There's something I've been meaning\n"
	.string "to ask someone since I arrived in\l"
	.string "PEWTER CITY.\p"
	.string "…What's a jabroni?$"

PavilionGuests_EventScript_Bugsy_Text_1:
# 59 "data/scripts/pavilion_guests.pory"
	.string "Hi! I'm BUGSY! I'm the GYM LEADER\n"
	.string "of AZALEA TOWN in JOHTO!\p"
	.string "I'm here conducting research on the\n"
	.string "BUG POKéMON of VIRIDIAN FOREST.\p"
	.string "It's fascinating! Even POKéMON of\n"
	.string "the same species can exhibit\l"
	.string "different behaviors depending on\l"
	.string "their habitat!\p"
	.string "…Oh! You're {PLAYER}, the KANTO\n"
	.string "CHAMPION!\p"
	.string "This is a wonderful opportunity to\n"
	.string "put my research into practice!\p"
	.string "Would you battle me?$"

PavilionGuests_EventScript_Bugsy_Text_2:
# 61 "data/scripts/pavilion_guests.pory"
	.string "Oh, that's okay!\p"
	.string "I've got plenty of fieldwork to keep\n"
	.string "me busy!$"

PavilionGuests_EventScript_Bugsy_Text_3:
# 65 "data/scripts/pavilion_guests.pory"
	.string "Great!\p"
	.string "Let me show you what I've learned\n"
	.string "about BUG POKéMON!$"

PavilionGuests_EventScript_Bugsy_Text_4:
# 68 "data/scripts/pavilion_guests.pory"
	.string "Wow! There's still so much I have\n"
	.string "to learn!\p"
	.string "That's what I love about BUG\n"
	.string "POKéMON. Every discovery leads to\l"
	.string "more questions!$"

PavilionGuests_EventScript_Karen_Text_0:
# 94 "data/scripts/pavilion_guests.pory"
	.string "People often assume that DARK-type\n"
	.string "POKéMON are inherently wicked.\p"
	.string "How curious.\p"
	.string "I've met far more wicked people\n"
	.string "than I have POKéMON.$"

PavilionGuests_EventScript_Karen_Text_1:
# 98 "data/scripts/pavilion_guests.pory"
	.string "…Quite a view, isn't it?\p"
	.string "I rather like CELADON CITY.\n"
	.string "Especially after dark.\p"
	.string "All those lights, and yet you can\n"
	.string "hardly see a single star…\p"
	.string "Oh, forgive me. I'm KAREN. I'm\n"
	.string "visiting from the JOHTO region.\p"
	.string "I adore DARK-type POKéMON. There's\n"
	.string "a certain wild elegance to them\l"
	.string "that I find irresistible.\p"
	.string "And you must be {PLAYER}. I've\n"
	.string "heard quite a bit about you.\p"
	.string "Well? Care to show me what all the\n"
	.string "fuss is about?$"

PavilionGuests_EventScript_Karen_Text_2:
# 100 "data/scripts/pavilion_guests.pory"
	.string "Suit yourself.\p"
	.string "I don't mind enjoying the view a\n"
	.string "little longer.$"

PavilionGuests_EventScript_Karen_Text_3:
# 104 "data/scripts/pavilion_guests.pory"
	.string "Fufufu… I was hoping you'd say\n"
	.string "that.\p"
	.string "Let's see what sort of TRAINER has\n"
	.string "conquered the INDIGO LEAGUE!$"

PavilionGuests_EventScript_Karen_Text_4:
# 107 "data/scripts/pavilion_guests.pory"
	.string "Strong POKéMON. Weak POKéMON.\p"
	.string "I've always found it rather silly\n"
	.string "how readily TRAINERS make that\l"
	.string "distinction.\p"
	.string "I'd much sooner earn a victory\n"
	.string "alongside the POKéMON I love.\p"
	.string "Looking at you and your POKéMON, I\n"
	.string "suspect you understand that quite\l"
	.string "well.$"

PavilionGuests_Text_PhoebeDefeat::
# 37 "data/scripts/pavilion_guests.pory"
	.string "Oh, my! What a frightfully good\n"
	.string "battle!$"

PavilionGuests_Text_BugsyDefeat::
# 73 "data/scripts/pavilion_guests.pory"
	.string "Amazing! I didn't account for that!$"

PavilionGuests_Text_KarenDefeat::
# 112 "data/scripts/pavilion_guests.pory"
	.string "Fufufu… So the rumors were true!$"
