PalletTown_DevelopersOffice_MapScripts::
	.byte 0


PalletTown_DevelopersOffice_EventScript_Scientist::
# 5 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	lock
# 6 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	faceplayer
# 7 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	msgbox PalletTown_DevelopersOffice_EventScript_Scientist_Text_0
# 8 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	release
	end


PalletTown_DevelopersOffice_EventScript_FairyResearcher::
# 13 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	lock
# 14 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	faceplayer
# 15 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	msgbox PalletTown_DevelopersOffice_EventScript_FairyResearcher_Text_0
# 16 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	release
	end


PalletTown_DevelopersOffice_EventScript_HelpfulTools::
# 21 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	lock
# 22 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	faceplayer
# 23 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	msgbox PalletTown_DevelopersOffice_EventScript_HelpfulTools_Text_0
# 24 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	release
	end


PalletTown_DevelopersOffice_EventScript_MoveCategories::
# 29 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	lock
# 30 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	faceplayer
# 31 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	msgbox PalletTown_DevelopersOffice_EventScript_MoveCategories_Text_0
# 32 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	release
	end


PalletTown_DevelopersOffice_EventScript_Sunflora::
# 37 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	lock
# 38 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	faceplayer
# 39 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	msgbox PalletTown_DevelopersOffice_EventScript_Sunflora_Text_0
# 40 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	release
	end


PalletTown_DevelopersOffice_EventScript_LittleThings::
# 45 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	lock
# 46 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	faceplayer
# 47 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	msgbox PalletTown_DevelopersOffice_EventScript_LittleThings_Text_0
# 48 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	release
	end


PalletTown_DevelopersOffice_EventScript_ClaudePorygon::
# 54 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	lock
# 55 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	faceplayer
# 56 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	setvar VAR_0x8004, SPECIES_PORYGON
# 57 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	special SetSeenMon
# 58 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	playmoncry SPECIES_PORYGON, CRY_MODE_NORMAL
# 59 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	msgbox PalletTown_DevelopersOffice_EventScript_ClaudePorygon_Text_0
# 60 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	waitmoncry
# 61 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	release
	end


PalletTown_DevelopersOffice_EventScript_ClaudeIntro::
# 66 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	lock
# 67 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	faceplayer
# 68 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	msgbox PalletTown_DevelopersOffice_EventScript_ClaudeIntro_Text_0
# 69 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	release
	end


PalletTown_DevelopersOffice_EventScript_Scientist_Text_0:
# 7 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	.string "Oh, it's you! Glad you stopped by.\p"
	.string "KANTO has changed a lot lately. New\n"
	.string "POKéMON, new places, new people...\p"
	.string "Get out there and see it all for\n"
	.string "yourself. Enjoy your journey!$"

PalletTown_DevelopersOffice_EventScript_FairyResearcher_Text_0:
# 15 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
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
# 23 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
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
# 31 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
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
# 39 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	.string "Have you ever seen a SUNFLORA? It\n"
	.string "soaks up so much sunlight that it's\l"
	.string "started breathing fire!\p"
	.string "Lots of POKéMON have been growing in\n"
	.string "surprising ways lately.\p"
	.string "Don't judge any of them by what you\n"
	.string "remember!$"

PalletTown_DevelopersOffice_EventScript_LittleThings_Text_0:
# 47 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	.string "We've made all sorts of little\n"
	.string "adjustments to make your journey\l"
	.string "smoother.\p"
	.string "Honestly, there are too many to\n"
	.string "list!\p"
	.string "You'll just have to get out there\n"
	.string "and discover them all for yourself.$"

PalletTown_DevelopersOffice_EventScript_ClaudePorygon_Text_0:
# 59 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	.string "PORYY!$"

PalletTown_DevelopersOffice_EventScript_ClaudeIntro_Text_0:
# 68 "data/maps/PalletTown_DevelopersOffice/scripts.pory"
	.string "This is CLAUDE, the PORYGON.\p"
	.string "CLAUDE is an artificial assistant that\n"
	.string "helped in the developments you'll\l"
	.string "experience throughout your\l"
	.string "adventure!$"
