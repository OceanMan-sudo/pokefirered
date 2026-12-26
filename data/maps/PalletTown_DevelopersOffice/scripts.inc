PalletTown_DevelopersOffice_MapScripts::
	.byte 0


PalletTown_DevelopersOffice_EventScript_Scientist::
# 5 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	lock
# 6 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	faceplayer
# 7 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	goto_if_set FLAG_SYS_GAME_CLEAR, PalletTown_DevelopersOffice_EventScript_Scientist_2
# 12 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	msgbox PalletTown_DevelopersOffice_EventScript_Scientist_Text_1
# 13 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	release
	end

PalletTown_DevelopersOffice_EventScript_Scientist_2:
# 8 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	msgbox PalletTown_DevelopersOffice_EventScript_Scientist_Text_0
# 9 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	release
	end


PalletTown_DevelopersOffice_EventScript_FairyResearcher::
# 18 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	lock
# 19 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	faceplayer
# 20 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	msgbox PalletTown_DevelopersOffice_EventScript_FairyResearcher_Text_0
# 21 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	release
	end


PalletTown_DevelopersOffice_EventScript_HelpfulTools::
# 26 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	lock
# 27 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	faceplayer
# 28 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	msgbox PalletTown_DevelopersOffice_EventScript_HelpfulTools_Text_0
# 29 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	release
	end


PalletTown_DevelopersOffice_EventScript_MoveCategories::
# 34 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	lock
# 35 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	faceplayer
# 36 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	msgbox PalletTown_DevelopersOffice_EventScript_MoveCategories_Text_0
# 37 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	release
	end


PalletTown_DevelopersOffice_EventScript_Sunflora::
# 42 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	lock
# 43 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	faceplayer
# 44 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	msgbox PalletTown_DevelopersOffice_EventScript_Sunflora_Text_0
# 45 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	release
	end


PalletTown_DevelopersOffice_EventScript_LittleThings::
# 50 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	lock
# 51 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	faceplayer
# 52 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	msgbox PalletTown_DevelopersOffice_EventScript_LittleThings_Text_0
# 53 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	release
	end


PalletTown_DevelopersOffice_EventScript_ClaudePorygon::
# 59 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	lock
# 60 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	faceplayer
# 61 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	setvar VAR_0x8004, SPECIES_PORYGON
# 62 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	special SetSeenMon
# 63 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	playmoncry SPECIES_PORYGON, CRY_MODE_NORMAL
# 64 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	msgbox PalletTown_DevelopersOffice_EventScript_ClaudePorygon_Text_0
# 65 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	waitmoncry
# 66 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	release
	end


PalletTown_DevelopersOffice_EventScript_ClaudeIntro::
# 71 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	lock
# 72 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	faceplayer
# 73 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	msgbox PalletTown_DevelopersOffice_EventScript_ClaudeIntro_Text_0
# 74 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	release
	end


PalletTown_DevelopersOffice_EventScript_Scientist_Text_0:
# 8 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	.string "Well, if it isn't the CHAMPION!\p"
	.string "We put a lot of work into this\n"
	.string "region, and you saw it through to\l"
	.string "the end.\p"
	.string "Thank you for playing. There's still\n"
	.string "more out there to find!$"

PalletTown_DevelopersOffice_EventScript_Scientist_Text_1:
# 12 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	.string "Oh, it's you! Glad you stopped by.\p"
	.string "KANTO has changed a lot lately. New\n"
	.string "POKéMON, new places, new people...\p"
	.string "Get out there and see it all for\n"
	.string "yourself. Enjoy your journey!$"

PalletTown_DevelopersOffice_EventScript_FairyResearcher_Text_0:
# 20 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	.string "Have you heard of the FAIRY type?\p"
	.string "FAIRY moves are super effective on\n"
	.string "FIGHTING, DRAGON and DARK types,\l"
	.string "and DRAGON moves can't touch a\l"
	.string "FAIRY POKéMON at all.\p"
	.string "Only POISON and STEEL moves really\n"
	.string "hurt them.\p"
	.string "We've redone the whole type chart,\n"
	.string "too. STEEL types can't shrug off\l"
	.string "GHOST and DARK moves anymore!$"

PalletTown_DevelopersOffice_EventScript_HelpfulTools_Text_0:
# 28 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	.string "Reaching into your BAG every time\n"
	.string "you need a REPEL is the worst.\p"
	.string "Now when one wears off, you'll be\n"
	.string "asked if you want to use another\l"
	.string "right away.\p"
	.string "And if you use a POTION from your\n"
	.string "BAG, you can keep using them one\l"
	.string "after another. No more digging\l"
	.string "through your BAG every time!$"

PalletTown_DevelopersOffice_EventScript_MoveCategories_Text_0:
# 36 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	.string "The PHYSICAL/SPECIAL split has been\n"
	.string "implemented.\p"
	.string "You won't be seeing an ALAKAZAM\n"
	.string "throw out an effective ICE PUNCH\l"
	.string "anytime soon!\p"
	.string "Check the icon next to a move on\n"
	.string "your POKéMON's move summary page\l"
	.string "to see if it is a PHYSICAL, SPECIAL\l"
	.string "or STATUS move.\p"
	.string "This change was something we were\n"
	.string "particularly proud of implementing!$"

PalletTown_DevelopersOffice_EventScript_Sunflora_Text_0:
# 44 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	.string "Have you ever seen a SUNFLORA? It\n"
	.string "soaks up so much sunlight that it's\l"
	.string "started breathing fire!\p"
	.string "Lots of POKéMON have been growing in\n"
	.string "surprising ways lately.\p"
	.string "Don't judge any of them by what you\n"
	.string "remember!$"

PalletTown_DevelopersOffice_EventScript_LittleThings_Text_0:
# 52 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	.string "We've made all sorts of little\n"
	.string "adjustments to make your journey\l"
	.string "smoother.\p"
	.string "Honestly, there are too many to\n"
	.string "list!\p"
	.string "You'll just have to get out there\n"
	.string "and discover them all for yourself.$"

PalletTown_DevelopersOffice_EventScript_ClaudePorygon_Text_0:
# 64 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	.string "PORYY!$"

PalletTown_DevelopersOffice_EventScript_ClaudeIntro_Text_0:
# 73 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	.string "This is CLAUDE, the PORYGON.\p"
	.string "CLAUDE is an artificial assistant that\n"
	.string "helped in the developments you'll\l"
	.string "experience throughout your\l"
	.string "adventure!$"
