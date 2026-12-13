# 1 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"

# 2 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
FuchsiaCity_SafariZone_Office_MapScripts::
# 3 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, FuchsiaCity_SafariZone_Office_OnTransition
# 4 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	.byte 0
# 5 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"

# 6 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
@ The nephew appears once the Fuchsia zoo GIRAFARIG has been donated (13 December 2026)
# 7 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
FuchsiaCity_SafariZone_Office_OnTransition::
# 8 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	call_if_unset FLAG_ZOO_GIRAFARIG_DONATED, FuchsiaCity_SafariZone_Office_EventScript_HideNephew
# 9 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	call_if_set FLAG_ZOO_GIRAFARIG_DONATED, FuchsiaCity_SafariZone_Office_EventScript_ShowNephew
# 10 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	end
# 11 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"

# 12 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
FuchsiaCity_SafariZone_Office_EventScript_HideNephew::
# 13 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	setflag FLAG_HIDE_SAFARI_NEPHEW
# 14 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	return
# 15 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"

# 16 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
FuchsiaCity_SafariZone_Office_EventScript_ShowNephew::
# 17 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	clearflag FLAG_HIDE_SAFARI_NEPHEW
# 18 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	return
# 19 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"

# 20 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
FuchsiaCity_SafariZone_Office_EventScript_Worker1::
# 21 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	msgbox FuchsiaCity_SafariZone_Office_Text_NicknamedWardenSlowpoke, MSGBOX_NPC
# 22 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	end
# 23 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"

# 24 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
FuchsiaCity_SafariZone_Office_EventScript_Worker2::
# 25 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	msgbox FuchsiaCity_SafariZone_Office_Text_WardenIsVeryKnowledgeable, MSGBOX_NPC
# 26 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	end
# 27 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"

# 28 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
FuchsiaCity_SafariZone_Office_EventScript_Worker3::
# 29 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	msgbox FuchsiaCity_SafariZone_Office_Text_CouldntUnderstandWarden, MSGBOX_NPC
# 30 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	end
# 31 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"

# 32 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
FuchsiaCity_SafariZone_Office_EventScript_Worker4::
# 33 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	msgbox FuchsiaCity_SafariZone_Office_Text_PrizeInSafariZone, MSGBOX_NPC
# 34 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	end

FuchsiaCity_SafariZone_Office_EventScript_MoveRelearner::
# 40 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	lock
# 41 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	faceplayer
# 42 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	goto_if_unset FLAG_SAFARI_RELEARNER_UNLOCKED, FuchsiaCity_SafariZone_Office_EventScript_MoveRelearner_2
FuchsiaCity_SafariZone_Office_EventScript_MoveRelearner_1:
# 53 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	release
# 54 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	goto Common_EventScript_MoveRelearner
	return

FuchsiaCity_SafariZone_Office_EventScript_MoveRelearner_2:
# 43 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	setvar VAR_0x8004, SPECIES_TAUROS
# 44 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	specialvar VAR_RESULT, IsSpeciesCaught
# 45 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq FuchsiaCity_SafariZone_Office_EventScript_MoveRelearner_5
# 50 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	msgbox FuchsiaCity_SafariZone_Office_EventScript_MoveRelearner_Text_1
# 51 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	setflag FLAG_SAFARI_RELEARNER_UNLOCKED
	goto FuchsiaCity_SafariZone_Office_EventScript_MoveRelearner_1

FuchsiaCity_SafariZone_Office_EventScript_MoveRelearner_5:
# 46 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	msgbox FuchsiaCity_SafariZone_Office_EventScript_MoveRelearner_Text_0
# 47 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	release
	end


FuchsiaCity_SafariZone_Office_EventScript_SafariNephew::
# 60 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	lock
# 61 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	faceplayer
# 62 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	goto_if_set FLAG_GOT_SHINY_CHARM, FuchsiaCity_SafariZone_Office_EventScript_SafariNephew_2
# 67 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	goto_if_unset FLAG_SAFARI_CHALLENGE_GIVEN, FuchsiaCity_SafariZone_Office_EventScript_SafariNephew_5
FuchsiaCity_SafariZone_Office_EventScript_SafariNephew_4:
# 71 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	specialvar VAR_RESULT, CountUncaughtSafariSpecies
# 72 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_ne FuchsiaCity_SafariZone_Office_EventScript_SafariNephew_8
# 78 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	msgbox FuchsiaCity_SafariZone_Office_EventScript_SafariNephew_Text_3
# 79 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	giveitem ITEM_SHINY_CHARM
# 80 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq FuchsiaCity_SafariZone_Office_EventScript_SafariNephew_11
# 84 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	setflag FLAG_GOT_SHINY_CHARM
# 85 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	msgbox FuchsiaCity_SafariZone_Office_EventScript_SafariNephew_Text_4
# 86 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	release
	end

FuchsiaCity_SafariZone_Office_EventScript_SafariNephew_2:
# 63 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	msgbox FuchsiaCity_SafariZone_Office_EventScript_SafariNephew_Text_0
# 64 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	release
	end

FuchsiaCity_SafariZone_Office_EventScript_SafariNephew_5:
# 68 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	msgbox FuchsiaCity_SafariZone_Office_EventScript_SafariNephew_Text_1
# 69 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	setflag FLAG_SAFARI_CHALLENGE_GIVEN
	goto FuchsiaCity_SafariZone_Office_EventScript_SafariNephew_4

FuchsiaCity_SafariZone_Office_EventScript_SafariNephew_8:
# 73 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	buffernumberstring STR_VAR_1, VAR_RESULT
# 74 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	msgbox FuchsiaCity_SafariZone_Office_EventScript_SafariNephew_Text_2
# 75 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	release
	end

FuchsiaCity_SafariZone_Office_EventScript_SafariNephew_11:
# 81 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	release
	end


FuchsiaCity_SafariZone_Office_EventScript_MoveRelearner_Text_0:
# 46 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	.string "Hm? I may not look it, but I'm an\n"
	.string "expert at teaching POKéMON moves.\p"
	.string "I can help a POKéMON remember a\n"
	.string "move it has forgotten. But I only\l"
	.string "offer my services to TRAINERS who\l"
	.string "are great at the SAFARI GAME.\p"
	.string "Prove it to me. Catch a TAUROS in\n"
	.string "the SAFARI ZONE and register it in\l"
	.string "your POKéDEX!$"

FuchsiaCity_SafariZone_Office_EventScript_MoveRelearner_Text_1:
# 50 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	.string "Whoa, is that a TAUROS in your\n"
	.string "POKéDEX?! You actually caught\l"
	.string "one!\p"
	.string "Those things are incredibly hard to\n"
	.string "catch. They charge off before you\l"
	.string "can even throw a ball!\p"
	.string "All right, you've proven yourself.\n"
	.string "From now on, I'll teach your\l"
	.string "POKéMON moves for free, as often\l"
	.string "as you like!$"

FuchsiaCity_SafariZone_Office_EventScript_SafariNephew_Text_0:
# 63 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	.string "Between you and me, the SAFARI ZONE\n"
	.string "is working on some new additions.\p"
	.string "I might have another challenge for\n"
	.string "you sometime soon. Keep an eye out!$"

FuchsiaCity_SafariZone_Office_EventScript_SafariNephew_Text_1:
# 68 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	.string "Oh, you're the one my uncle told me\n"
	.string "about! I hear you're not bad at\l"
	.string "the SAFARI GAME.\p"
	.string "Then how about a real challenge?\n"
	.string "Catch one of every POKéMON that\l"
	.string "lives in the SAFARI ZONE.\p"
	.string "I'll warn you, POKéMON like CHANSEY,\n"
	.string "TAUROS and KANGASKHAN can be\l"
	.string "quite elusive.\p"
	.string "If you succeed, I'll give you a\n"
	.string "special prize!$"

FuchsiaCity_SafariZone_Office_EventScript_SafariNephew_Text_2:
# 74 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	.string "Let's see your POKéDEX… You still\n"
	.string "have {STR_VAR_1} more SAFARI\l"
	.string "ZONE POKéMON to catch. Good luck!$"

FuchsiaCity_SafariZone_Office_EventScript_SafariNephew_Text_3:
# 78 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	.string "Let's see your POKéDEX… Wow! You've\n"
	.string "caught every POKéMON in the SAFARI\l"
	.string "ZONE!\p"
	.string "You're the real deal. Here's your\n"
	.string "prize, as promised!$"

FuchsiaCity_SafariZone_Office_EventScript_SafariNephew_Text_4:
# 85 "data/maps/FuchsiaCity_SafariZone_Office/scripts.pory"
	.string "That's a SHINY CHARM. With it, you'll\n"
	.string "run into shiny POKéMON more often.\p"
	.string "Between you and me, the SAFARI ZONE\n"
	.string "is working on some new additions.\p"
	.string "I might have another challenge for\n"
	.string "you sometime soon. Keep an eye out!$"
