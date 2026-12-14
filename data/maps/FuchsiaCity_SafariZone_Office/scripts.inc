# 1 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"

# 2 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
FuchsiaCity_SafariZone_Office_MapScripts::
# 3 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	.byte 0
# 4 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"

# 5 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"

# 6 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
FuchsiaCity_SafariZone_Office_EventScript_Worker1::
# 7 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	msgbox FuchsiaCity_SafariZone_Office_Text_NicknamedWardenSlowpoke, MSGBOX_NPC
# 8 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	end
# 9 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"

# 10 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
FuchsiaCity_SafariZone_Office_EventScript_Worker2::
# 11 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	msgbox FuchsiaCity_SafariZone_Office_Text_WardenIsVeryKnowledgeable, MSGBOX_NPC
# 12 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	end
# 13 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"

# 14 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
FuchsiaCity_SafariZone_Office_EventScript_Worker3::
# 15 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	msgbox FuchsiaCity_SafariZone_Office_Text_CouldntUnderstandWarden, MSGBOX_NPC
# 16 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	end
# 17 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"

# 18 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
FuchsiaCity_SafariZone_Office_EventScript_Worker4::
# 19 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	msgbox FuchsiaCity_SafariZone_Office_Text_PrizeInSafariZone, MSGBOX_NPC
# 20 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	end

FuchsiaCity_SafariZone_Office_EventScript_MoveRelearner::
# 26 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	goto_if_questlog EventScript_ReleaseEnd
# 27 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	special QuestLog_CutRecording
# 28 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	lock
# 29 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	faceplayer
# 30 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	goto_if_unset FLAG_SAFARI_RELEARNER_UNLOCKED, FuchsiaCity_SafariZone_Office_EventScript_MoveRelearner_2
# 41 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	msgbox FuchsiaCity_SafariZone_Office_EventScript_MoveRelearner_Text_2, MSGBOX_YESNO
FuchsiaCity_SafariZone_Office_EventScript_MoveRelearner_1:
# 44 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq FuchsiaCity_SafariZone_Office_EventScript_MoveRelearner_6
FuchsiaCity_SafariZone_Office_EventScript_MoveRelearner_5:
# 47 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	goto EventScript_ChooseMonToTutor
	return

FuchsiaCity_SafariZone_Office_EventScript_MoveRelearner_2:
# 31 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	setvar VAR_0x8004, SPECIES_TAUROS
# 32 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	specialvar VAR_RESULT, IsSpeciesCaught
# 33 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq FuchsiaCity_SafariZone_Office_EventScript_MoveRelearner_9
# 38 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	setflag FLAG_SAFARI_RELEARNER_UNLOCKED
# 39 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	msgbox FuchsiaCity_SafariZone_Office_EventScript_MoveRelearner_Text_1, MSGBOX_YESNO
	goto FuchsiaCity_SafariZone_Office_EventScript_MoveRelearner_1

FuchsiaCity_SafariZone_Office_EventScript_MoveRelearner_6:
# 45 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	goto EventScript_EndTutorMove
	goto FuchsiaCity_SafariZone_Office_EventScript_MoveRelearner_5

FuchsiaCity_SafariZone_Office_EventScript_MoveRelearner_9:
# 34 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	msgbox FuchsiaCity_SafariZone_Office_EventScript_MoveRelearner_Text_0
# 35 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	release
	end


FuchsiaCity_SafariZone_Office_EventScript_SafariNephew::
# 53 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	lock
# 54 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	faceplayer
# 55 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	goto_if_unset FLAG_ZOO_GIRAFARIG_DONATED, FuchsiaCity_SafariZone_Office_EventScript_SafariNephew_2
# 60 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	goto_if_set FLAG_GOT_SHINY_CHARM, FuchsiaCity_SafariZone_Office_EventScript_SafariNephew_5
# 65 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	goto_if_unset FLAG_SAFARI_CHALLENGE_GIVEN, FuchsiaCity_SafariZone_Office_EventScript_SafariNephew_8
FuchsiaCity_SafariZone_Office_EventScript_SafariNephew_7:
# 69 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	specialvar VAR_RESULT, CountUncaughtSafariSpecies
# 70 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_ne FuchsiaCity_SafariZone_Office_EventScript_SafariNephew_11
# 76 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	msgbox FuchsiaCity_SafariZone_Office_EventScript_SafariNephew_Text_4
# 77 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	giveitem ITEM_SHINY_CHARM
# 78 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq FuchsiaCity_SafariZone_Office_EventScript_SafariNephew_14
# 82 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	setflag FLAG_GOT_SHINY_CHARM
# 83 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	msgbox FuchsiaCity_SafariZone_Office_EventScript_SafariNephew_Text_5
# 84 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	release
	end

FuchsiaCity_SafariZone_Office_EventScript_SafariNephew_2:
# 56 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	msgbox FuchsiaCity_SafariZone_Office_EventScript_SafariNephew_Text_0
# 57 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	release
	end

FuchsiaCity_SafariZone_Office_EventScript_SafariNephew_5:
# 61 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	msgbox FuchsiaCity_SafariZone_Office_EventScript_SafariNephew_Text_1
# 62 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	release
	end

FuchsiaCity_SafariZone_Office_EventScript_SafariNephew_8:
# 66 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	msgbox FuchsiaCity_SafariZone_Office_EventScript_SafariNephew_Text_2
# 67 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	setflag FLAG_SAFARI_CHALLENGE_GIVEN
	goto FuchsiaCity_SafariZone_Office_EventScript_SafariNephew_7

FuchsiaCity_SafariZone_Office_EventScript_SafariNephew_11:
# 71 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	buffernumberstring STR_VAR_1, VAR_RESULT
# 72 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	msgbox FuchsiaCity_SafariZone_Office_EventScript_SafariNephew_Text_3
# 73 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	release
	end

FuchsiaCity_SafariZone_Office_EventScript_SafariNephew_14:
# 79 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	release
	end


FuchsiaCity_SafariZone_Office_EventScript_SafariBookshelf::
# 91 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	lockall
# 92 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	special SafariDex_PushList
# 93 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	message FuchsiaCity_SafariZone_Office_EventScript_SafariBookshelf_Text_0
# 94 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	waitmessage
# 95 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	dynmultistack 1, 1, FALSE, 6, FALSE, 0, DYN_MULTICHOICE_CB_SAFARI_DEX
# 96 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	closemessage
# 97 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	releaseall
	end


FuchsiaCity_SafariZone_Office_EventScript_MoveRelearner_Text_0:
# 34 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	.string "Hm? I may not look it, but I'm an\n"
	.string "expert at teaching POKéMON moves.\p"
	.string "I can help any POKéMON remember a\n"
	.string "move it has forgotten. But I only\l"
	.string "offer my services to skilled\l"
	.string "TRAINERS.\p"
	.string "Want to use my services? Catch a\n"
	.string "TAUROS in the SAFARI ZONE to prove\l"
	.string "you're the real deal!\p"
	.string "Then, I'll be happy to teach your\n"
	.string "POKéMON forgotten moves!$"

FuchsiaCity_SafariZone_Office_EventScript_MoveRelearner_Text_1:
# 39 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	.string "Whoa, you managed to catch a\n"
	.string "TAUROS! You actually caught one!\p"
	.string "Those things are incredibly hard to\n"
	.string "catch. They charge off before you\l"
	.string "can even throw a ball!\p"
	.string "All right, you've proven yourself.\n"
	.string "From now on, I'll teach your\l"
	.string "POKéMON moves for free, as often\l"
	.string "as you like!\p"
	.string "Do you want me to teach a move to a\n"
	.string "POKéMON of yours?$"

FuchsiaCity_SafariZone_Office_EventScript_MoveRelearner_Text_2:
# 41 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	.string "Ah, my favorite TAUROS wrangler!\p"
	.string "Got another POKéMON that needs its\n"
	.string "memory jogged?\p"
	.string "Come on, then! Let's see what we can\n"
	.string "do!\p"
	.string "Do you want me to teach a move to a\n"
	.string "POKéMON of yours?$"

FuchsiaCity_SafariZone_Office_EventScript_SafariNephew_Text_0:
# 56 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	.string "My uncle helps out with the zoo here\n"
	.string "in FUCHSIA CITY. He's been trying\l"
	.string "to get a GIRAFARIG for ages!\p"
	.string "If you ever find one, he's the\n"
	.string "GENTLEMAN standing by the empty pen.$"

FuchsiaCity_SafariZone_Office_EventScript_SafariNephew_Text_1:
# 61 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	.string "You know, I've been coming to the\n"
	.string "SAFARI ZONE for years, and I've\l"
	.string "never grown tired of it.\p"
	.string "Even when you've caught every kind\n"
	.string "of POKéMON, you never quite know\l"
	.string "what you'll find on your next visit!\p"
	.string "I wonder what POKéMON they'll bring\n"
	.string "in when they expand the SAFARI\l"
	.string "ZONE...\p"
	.string "I may have another challenge for you\n"
	.string "once the expansion is complete.$"

FuchsiaCity_SafariZone_Office_EventScript_SafariNephew_Text_2:
# 66 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	.string "Oh, you're the TRAINER my uncle told\n"
	.string "me about! I hear you've got a\l"
	.string "knack for the SAFARI GAME!\p"
	.string "Isn't the SAFARI ZONE wonderful?\p"
	.string "Just you, a handful of SAFARI BALLS,\n"
	.string "and the wild!\p"
	.string "There's nothing like the thrill of\n"
	.string "spotting a rare POKéMON in the tall\l"
	.string "grass.\p"
	.string "Why, my heart still races whenever I\n"
	.string "see a CHANSEY!\p"
	.string "Say, have you ever considered\n"
	.string "catching EVERY POKéMON in the\l"
	.string "SAFARI ZONE?\p"
	.string "I'm being serious!\p"
	.string "It's the ultimate SAFARI challenge!\p"
	.string "It's no easy feat, but I've got a\n"
	.string "special, shiny prize for the first\l"
	.string "trainer that can do it!\p"
	.string "Come see me if you ever complete the\n"
	.string "challenge!$"

FuchsiaCity_SafariZone_Office_EventScript_SafariNephew_Text_3:
# 72 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	.string "Ah! How goes the hunt? Let's have a\n"
	.string "look at your POKéDEX...\p"
	.string "You've still got {STR_VAR_1} kinds\n"
	.string "of POKéMON left to catch!\p"
	.string "Don't get discouraged! The harder a\n"
	.string "POKéMON is to catch, the sweeter\l"
	.string "the feeling when you finally catch\l"
	.string "it!$"

FuchsiaCity_SafariZone_Office_EventScript_SafariNephew_Text_4:
# 76 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	.string "Ah! Let's have a look at your\n"
	.string "POKéDEX...\p"
	.string "Incredible! You've caught every kind\n"
	.string "of POKéMON in the SAFARI ZONE!\p"
	.string "All those hours wandering through the\n"
	.string "tall grass, all those POKéMON that\l"
	.string "got away... It was worth it, wasn't\l"
	.string "it?\p"
	.string "It's a pleasure to meet someone who\n"
	.string "appreciates the art of catching\l"
	.string "POKéMON as much as I do.\p"
	.string "Here! I'd like you to have this!$"

FuchsiaCity_SafariZone_Office_EventScript_SafariNephew_Text_5:
# 83 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	.string "That's a SHINY CHARM! It'll improve\n"
	.string "your chances of finding POKéMON\l"
	.string "with unusual colors.\p"
	.string "Just imagine all the remarkable\n"
	.string "POKéMON out there waiting to be\l"
	.string "discovered!\p"
	.string "Oh, and between you and me, I've\n"
	.string "heard they're planning to expand\l"
	.string "the SAFARI ZONE.\p"
	.string "Exciting, isn't it? Our catching days\n"
	.string "are far from over!$"

FuchsiaCity_SafariZone_Office_EventScript_SafariBookshelf_Text_0:
# 93 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	.string "SAFARI ZONE POKéMON RECORD\nCaught: {STR_VAR_1} of {STR_VAR_2}$"
