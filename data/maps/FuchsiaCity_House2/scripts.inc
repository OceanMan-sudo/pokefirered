# 1 "data/maps/FuchsiaCity_House2/scripts.pory"

# 2 "data/maps/FuchsiaCity_House2/scripts.pory"
FuchsiaCity_House2_MapScripts::
# 3 "data/maps/FuchsiaCity_House2/scripts.pory"
	.byte 0

FuchsiaCity_House2_EventScript_FishingGurusBrother::
# 9 "data/maps/FuchsiaCity_House2/scripts.pory"
	lock
# 10 "data/maps/FuchsiaCity_House2/scripts.pory"
	faceplayer
# 11 "data/maps/FuchsiaCity_House2/scripts.pory"
	goto_if_set FLAG_GOT_FEEBAS_DIVE_BALLS, FuchsiaCity_House2_EventScript_FishingGurusBrother_2
# 16 "data/maps/FuchsiaCity_House2/scripts.pory"
	setvar VAR_0x8004, SPECIES_FEEBAS
# 17 "data/maps/FuchsiaCity_House2/scripts.pory"
	specialvar VAR_RESULT, IsSpeciesCaught
# 18 "data/maps/FuchsiaCity_House2/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq FuchsiaCity_House2_EventScript_FishingGurusBrother_5
# 32 "data/maps/FuchsiaCity_House2/scripts.pory"
	msgbox FuchsiaCity_House2_EventScript_FishingGurusBrother_Text_3
# 33 "data/maps/FuchsiaCity_House2/scripts.pory"
	release
	end

FuchsiaCity_House2_EventScript_FishingGurusBrother_2:
# 12 "data/maps/FuchsiaCity_House2/scripts.pory"
	msgbox FuchsiaCity_House2_EventScript_FishingGurusBrother_Text_0
# 13 "data/maps/FuchsiaCity_House2/scripts.pory"
	release
	end

FuchsiaCity_House2_EventScript_FishingGurusBrother_5:
# 19 "data/maps/FuchsiaCity_House2/scripts.pory"
	msgbox FuchsiaCity_House2_EventScript_FishingGurusBrother_Text_1
# 20 "data/maps/FuchsiaCity_House2/scripts.pory"
	checkitemspace ITEM_DIVE_BALL, 10
# 21 "data/maps/FuchsiaCity_House2/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq FuchsiaCity_House2_EventScript_FishingGurusBrother_8
# 26 "data/maps/FuchsiaCity_House2/scripts.pory"
	giveitem ITEM_DIVE_BALL, 10
# 27 "data/maps/FuchsiaCity_House2/scripts.pory"
	setflag FLAG_GOT_FEEBAS_DIVE_BALLS
# 28 "data/maps/FuchsiaCity_House2/scripts.pory"
	msgbox FuchsiaCity_House2_EventScript_FishingGurusBrother_Text_0
# 29 "data/maps/FuchsiaCity_House2/scripts.pory"
	release
	end

FuchsiaCity_House2_EventScript_FishingGurusBrother_8:
# 22 "data/maps/FuchsiaCity_House2/scripts.pory"
	msgbox FuchsiaCity_House2_EventScript_FishingGurusBrother_Text_2
# 23 "data/maps/FuchsiaCity_House2/scripts.pory"
	release
	end


FuchsiaCity_House2_EventScript_FishingGurusBrother_Text_0:
# 12 "data/maps/FuchsiaCity_House2/scripts.pory"
	.string "Happy fishing! Make your next reel a\n"
	.string "good one!$"

FuchsiaCity_House2_EventScript_FishingGurusBrother_Text_1:
# 19 "data/maps/FuchsiaCity_House2/scripts.pory"
	.string "Well, I'll be! You fished up a\n"
	.string "FEEBAS from the pond!\p"
	.string "Many fishermen have failed to catch\n"
	.string "one… You truly are a master\l"
	.string "fisherman!\p"
	.string "Here, you've earned these.$"

FuchsiaCity_House2_EventScript_FishingGurusBrother_Text_2:
# 22 "data/maps/FuchsiaCity_House2/scripts.pory"
	.string "Oh, your BAG is full. Come back once\n"
	.string "you've made some room.$"

FuchsiaCity_House2_EventScript_FishingGurusBrother_Text_3:
# 32 "data/maps/FuchsiaCity_House2/scripts.pory"
	.string "Welcome to the FISHING HOUSE! I'm\n"
	.string "the FISHING GURU around these\l"
	.string "parts.\p"
	.string "The others tell me you're a pretty\n"
	.string "solid fisherman. But how about\l"
	.string "pushing yourself a little further?\p"
	.string "That pond right outside my house…\n"
	.string "Folks say there's something special\l"
	.string "swimming in it. Something most\l"
	.string "anglers never get to see.\p"
	.string "All they ever pull up is GOLDEEN,\n"
	.string "and they give up.\p"
	.string "But patience is a fisherman's best\n"
	.string "friend! Why don't you try catching\l"
	.string "that rare POKéMON yourself?$"
