ViridianCity_HouseOfNuzlocke_MapScripts::
	.byte 0


ViridianCity_GiveRareCandy::
# 4 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	lock
# 5 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	faceplayer
# 6 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	goto_if_set FLAG_GOT_NUZLOCKE_RARE_CANDIES, ViridianCity_GiveRareCandy_2
# 18 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	msgbox ViridianCity_GiveRareCandy_Text_3, MSGBOX_YESNO
# 19 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq ViridianCity_GiveRareCandy_5
# 24 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	giveitem ITEM_RARE_CANDY, 99
# 25 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	msgbox ViridianCity_GiveRareCandy_Text_5
# 26 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	setflag FLAG_GOT_NUZLOCKE_RARE_CANDIES
# 27 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	release
	end

ViridianCity_GiveRareCandy_2:
# 7 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	msgbox ViridianCity_GiveRareCandy_Text_0
# 8 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	checkitem ITEM_RARE_CANDY, 1
# 9 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq ViridianCity_GiveRareCandy_8
# 12 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	giveitem ITEM_RARE_CANDY, 99
# 13 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	msgbox ViridianCity_GiveRareCandy_Text_2
ViridianCity_GiveRareCandy_7:
# 15 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	release
	end

ViridianCity_GiveRareCandy_5:
# 20 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	msgbox ViridianCity_GiveRareCandy_Text_4
# 21 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	release
	end

ViridianCity_GiveRareCandy_8:
# 10 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	msgbox ViridianCity_GiveRareCandy_Text_1
	goto ViridianCity_GiveRareCandy_7


NuzlockeMeowth::
# 32 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	lock
# 33 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	faceplayer
# 34 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	msgbox NuzlockeMeowth_Text_0
# 35 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	playmoncry SPECIES_MEOWTH, CRY_MODE_NORMAL
# 36 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	delay 40
# 37 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	msgbox NuzlockeMeowth_Text_1
# 38 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	release
	end


MrNuzlocke::
# 43 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	lock
# 44 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	faceplayer
# 46 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	goto_if_unset FLAG_GOT_NUZLOCKE_TM10, MrNuzlocke_2
# 59 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	goto_if_set FLAG_BADGE08_GET, MrNuzlocke_13
MrNuzlocke_11:
# 65 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	goto_if_set FLAG_SYS_GAME_CLEAR, MrNuzlocke_10
MrNuzlocke_9:
# 81 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	goto_if_set FLAG_GOT_NUZLOCKE_LOCKE, MrNuzlocke_5
# 83 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	goto_if_set FLAG_GOT_NUZLOCKE_FOCUS_BAND, MrNuzlocke_6
# 86 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	msgbox MrNuzlocke_Text_12
MrNuzlocke_1:
# 88 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	release
	end

MrNuzlocke_2:
# 47 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	msgbox MrNuzlocke_Text_0, MSGBOX_YESNO
# 48 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq MrNuzlocke_18
# 53 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	msgbox MrNuzlocke_Text_3
# 54 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	giveitem ITEM_TM10, 1
# 55 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	msgbox MrNuzlocke_Text_4
MrNuzlocke_17:
# 57 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	setflag FLAG_GOT_NUZLOCKE_TM10
	goto MrNuzlocke_1

MrNuzlocke_3:
# 60 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	msgbox MrNuzlocke_Text_5
# 61 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	giveitem ITEM_FOCUS_BAND, 1
# 62 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	msgbox MrNuzlocke_Text_6
# 63 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	setflag FLAG_GOT_NUZLOCKE_FOCUS_BAND
	goto MrNuzlocke_1

MrNuzlocke_4:
# 66 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	msgbox MrNuzlocke_Text_7
# 67 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	setvar VAR_TEMP_1, SPECIES_NUZLEAF
# 68 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	special GiveLockeTheNuzleaf
# 69 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	compare VAR_RESULT, MON_CANT_GIVE
	goto_if_eq MrNuzlocke_22
MrNuzlocke_21:
# 72 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	playfanfare MUS_LEVEL_UP
# 73 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	message MrNuzlocke_Text_8
# 74 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	waitmessage
# 75 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	waitfanfare
# 76 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	compare VAR_RESULT, MON_GIVEN_TO_PC
	goto_if_eq MrNuzlocke_25
MrNuzlocke_24:
# 79 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	msgbox MrNuzlocke_Text_9
# 80 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	setflag FLAG_GOT_NUZLOCKE_LOCKE
	goto MrNuzlocke_1

MrNuzlocke_5:
# 82 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	msgbox MrNuzlocke_Text_10
	goto MrNuzlocke_1

MrNuzlocke_6:
# 84 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	msgbox MrNuzlocke_Text_11
	goto MrNuzlocke_1

MrNuzlocke_10:
# 65 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	goto_if_unset FLAG_GOT_NUZLOCKE_LOCKE, MrNuzlocke_4
	goto MrNuzlocke_9

MrNuzlocke_13:
# 59 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	goto_if_unset FLAG_GOT_NUZLOCKE_FOCUS_BAND, MrNuzlocke_3
	goto MrNuzlocke_11

MrNuzlocke_18:
# 49 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	msgbox MrNuzlocke_Text_1
# 50 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	giveitem ITEM_TM10, 1
# 51 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	msgbox MrNuzlocke_Text_2
	goto MrNuzlocke_17

MrNuzlocke_22:
# 70 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	goto EventScript_NoMoreRoomForPokemon
	goto MrNuzlocke_21

MrNuzlocke_25:
# 77 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	call EventScript_TransferredToPC
	goto MrNuzlocke_24


testguy::
# 93 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	lock
# 94 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	faceplayer
# 95 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	msgbox testguy_Text_0
# 96 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	release
	end


TheRules::
# 101 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	lock
# 102 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	msgbox TheRules_Text_0
# 103 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	release
	end


HardCoreNuzlocke::
# 108 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	lock
# 109 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	msgbox HardCoreNuzlocke_Text_0
# 110 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	release
	end


NewNuzlocker::
# 115 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	lock
# 116 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	faceplayer
# 117 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	msgbox NewNuzlocker_Text_0
# 118 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	release
	end


NewNuzlocker2::
# 123 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	lock
# 124 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	faceplayer
# 125 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	msgbox NewNuzlocker2_Text_0
# 126 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	release
	end


NuzlockePikachu::
# 131 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	lock
# 132 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	faceplayer
# 133 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	playmoncry SPECIES_PIKACHU, CRY_MODE_NORMAL
# 134 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	delay 40
# 135 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	msgbox NuzlockePikachu_Text_0
# 136 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	msgbox NuzlockePikachu_Text_1
# 137 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	release
	end


NuzlockeDoduo::
# 142 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	lock
# 143 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	faceplayer
# 144 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	playmoncry SPECIES_DODUO, CRY_MODE_NORMAL
# 145 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	delay 40
# 146 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	msgbox NuzlockeDoduo_Text_0
# 147 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	msgbox NuzlockeDoduo_Text_1
# 148 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	playmoncry SPECIES_DODUO, CRY_MODE_NORMAL
# 149 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	delay 40
# 150 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	release
	end


NuzlockeSign::
# 155 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	lock
# 156 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	faceplayer
# 157 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	msgbox NuzlockeSign_Text_0
# 158 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	release
	end


ViridianCity_GiveRareCandy_Text_0:
# 7 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	.string "Come back for more?$"

ViridianCity_GiveRareCandy_Text_1:
# 10 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	.string "You still have candies left...$"

ViridianCity_GiveRareCandy_Text_2:
# 13 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	.string "Use them responsibly!$"

ViridianCity_GiveRareCandy_Text_3:
# 18 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	.string "Grinding is such a pain, Nuzlocke run\n"
	.string "or not.\p"
	.string "Who has time to catch a new POKéMON,\n"
	.string "train it and get it up to speed?\p"
	.string "Children, that's who!\p"
	.string "And we aren't kids anymore! We have\n"
	.string "jobs and responsibilities!\p"
	.string "I don't want to spend what little time\n"
	.string "I have training a MEOWTH to use\l"
	.string "PAY DAY!\p"
	.string "So how about I get rid of all the\n"
	.string "grinding in your playthrough?\p"
	.string "Want to take these RARE CANDIES?\p"
	.string "I guess it sort of is cheating, but\n"
	.string "who cares? Play the game your own\l"
	.string "way.\p"
	.string "What do you say? Would you like to\n"
	.string "take the RARE CANDIES?$"

ViridianCity_GiveRareCandy_Text_4:
# 20 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	.string "Suit yourself.$"

ViridianCity_GiveRareCandy_Text_5:
# 25 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	.string "Use them responsibly!\p"
	.string "While grinding is a pain, so is\n"
	.string "removing any sort of challenge.\p"
	.string "Come see me again if you end up\n"
	.string "running out.$"

NuzlockeMeowth_Text_0:
# 34 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	.string "I say you ain't trying if you ain't\n"
	.string "cheating!\p"
	.string "I-I mean -$"

NuzlockeMeowth_Text_1:
# 37 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	.string "NYAH!\p"
	.string "...Never mind what I said earlier.$"

MrNuzlocke_Text_0:
# 47 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	.string "MR. NUZLOCKE: Ah, a new face!\n"
	.string "Welcome to the world of Nuzlocke!\l"
	.string "There's a certain magic in it you\l"
	.string "see... Each encounter, each battle,\l"
	.string "each victory, every fainted\l"
	.string "POKéMON - it all has weight,\l"
	.string "consequence! It's not just a\l"
	.string "challenge, it's a journey of\l"
	.string "bonding, loss, and triumph. Why, in\l"
	.string "a Nuzlocke, every POKéMON you\l"
	.string "catch is a friend you cherish -\l"
	.string "until fate decides to take them\l"
	.string "away... But that's the beauty in it!\l"
	.string "The uncertainty, the\l"
	.string "bittersweetness. It makes every\l"
	.string "victory all the more special! So,\l"
	.string "are you ready to embrace the\l"
	.string "adventure with no regrets?$"

MrNuzlocke_Text_1:
# 49 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	.string "Excellent! I knew you'd understand.\n"
	.string "The thrill of a true Nuzlocke\l"
	.string "adventurer runs deep in you! To\l"
	.string "honor your commitment to the\l"
	.string "journey, take this - a token of the\l"
	.string "HOUSE OF NUZLOCKE.$"

MrNuzlocke_Text_2:
# 51 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	.string "Remember, it's not the strength of\n"
	.string "the move that matters most - it's\l"
	.string "the bond with the POKéMON who\l"
	.string "wields it! Now, go forth! Your\l"
	.string "Nuzlocke adventure awaits!$"

MrNuzlocke_Text_3:
# 53 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	.string "Oh, I see... Perhaps the Nuzlocke\n"
	.string "journey isn't for everyone. But\l"
	.string "that's alright! Take this anyways.$"

MrNuzlocke_Text_4:
# 55 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	.string "TM10 contains HIDDEN POWER. It's a\n"
	.string "fitting move, don't you think? Just\l"
	.string "like in life, its true nature is a\l"
	.string "mystery until you dig a little\l"
	.string "deeper. Even if you are not on a\l"
	.string "Nuzlocke journey, know that the\l"
	.string "Illustrious HOUSE OF NUZLOCKE will\l"
	.string "always welcome any adventurer!$"

MrNuzlocke_Text_5:
# 60 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	.string "MR. NUZLOCKE: Incredible! All the\n"
	.string "badges of the region are yours.\l"
	.string "You've proven your strength,\l"
	.string "resilience, and mastery! As a token\l"
	.string "of the Illustrious HOUSE OF\l"
	.string "NUZLOCKE, take this FOCUS BAND. It\l"
	.string "might just save a run when all\l"
	.string "hope seems lost.$"

MrNuzlocke_Text_6:
# 62 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	.string "Go forth, adventurer! And let the\n"
	.string "spirit of Nuzlocke guide you to the\l"
	.string "top!$"

MrNuzlocke_Text_7:
# 66 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	.string "MR. NUZLOCKE: The CHAMPION of\n"
	.string "KANTO... in my humble house!\p"
	.string "I knew it the moment you walked\n"
	.string "through that door. This was all\l"
	.string "happening for a reason!\p"
	.string "Every run needs a hero, and every\n"
	.string "hero carries the memory of those\l"
	.string "who fell along the way.\p"
	.string "Remember those that got you to the\n"
	.string "top of the INDIGO LEAGUE.\p"
	.string "Now, to mark this momentous\n"
	.string "accomplishment, allow me to present\l"
	.string "you with a companion forged in the\l"
	.string "spirit of Nuzlocke.\p"
	.string "The NUZLEAF known as LOCKE!$"

MrNuzlocke_Text_8:
# 73 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	.string "{PLAYER} received LOCKE the\n"
	.string "NUZLEAF!$"

MrNuzlocke_Text_9:
# 79 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	.string "MR. NUZLOCKE: LOCKE knows MEMENTO.\n"
	.string "He'll give everything so his team\l"
	.string "can carry on.\p"
	.string "Treat him as the friend he is, and\n"
	.string "may he never need to use it!$"

MrNuzlocke_Text_10:
# 82 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	.string "MR. NUZLOCKE: Ah, the CHAMPION\n"
	.string "returns! How's LOCKE treating you?\p"
	.string "Every brave soul who walks through\n"
	.string "that door will hear the tale of the\l"
	.string "CHAMPION who conquered KANTO.\p"
	.string "Remember, this is all happening for a\n"
	.string "reason!$"

MrNuzlocke_Text_11:
# 84 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	.string "MR. NUZLOCKE: Go forth! And let the\n"
	.string "spirit of Nuzlocke guide you to the\l"
	.string "top!$"

MrNuzlocke_Text_12:
# 86 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	.string "MR. NUZLOCKE: The Illustrious HOUSE\n"
	.string "OF NUZLOCKE will always stand as a\l"
	.string "bastion for any brave soul who\l"
	.string "dares the challenge. Return to me\l"
	.string "when you've collected all the\l"
	.string "badges of this region. There may be\l"
	.string "something even grander waiting for\l"
	.string "you at the end of your journey!$"

testguy_Text_0:
# 95 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	.string "I once beat a GYM LEADER with\n"
	.string "nothing but an ELECTRODE, the move\l"
	.string "EXPLOSION, and a ballpoint pen.$"

TheRules_Text_0:
# 102 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	.string "There are two and only two rules for\n"
	.string "a standard Nuzlocke run. The First\l"
	.string "Rule: You can only obtain the first\l"
	.string "POKéMON encountered in each area\l"
	.string "and nothing else. The Second Rule:\l"
	.string "If a POKéMON faints, you cannot use\l"
	.string "it again for the rest of the run.\l"
	.string "Some trainers release these POKéMON\l"
	.string "but those trainers are absolute\l"
	.string "degenerates. Please put them in the\l"
	.string "box until you beat the game. And,\l"
	.string "of course, the Third Rule: You must\l"
	.string "nickname every POKéMON!$"

HardCoreNuzlocke_Text_0:
# 109 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	.string "A variant of the standard Nuzlocke is\n"
	.string "the Hardcore Nuzlocke playthrough.\l"
	.string "Under these rules, the battle style\l"
	.string "must be SET and not SHIFT, you\l"
	.string "cannot use items in battle aside\l"
	.string "from held items, and you cannot\l"
	.string "level your POKéMON past the\l"
	.string "highest level of the next GYM\l"
	.string "LEADER or CHAMPION. For instance,\l"
	.string "BROCK's ONIX is level 14. Your\l"
	.string "POKéMON cannot exceed that level\l"
	.string "until you have defeated BROCK.\l"
	.string "These are the rules of the\l"
	.string "Hardcore Nuzlocke.$"

NewNuzlocker_Text_0:
# 117 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	.string "My favorite part about Nuzlocke\n"
	.string "playthroughs is using POKéMON that\l"
	.string "don't usually get noticed. I never\l"
	.string "thought I'd be using a DODUO during\l"
	.string "my run through KANTO but it has\l"
	.string "quickly grown into my ace POKéMON!$"

NewNuzlocker2_Text_0:
# 125 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	.string "At first, I was hesitant to try a\n"
	.string "Nuzlocke run. But now I can't\l"
	.string "imagine playing POKéMON any other\l"
	.string "way!$"

NuzlockePikachu_Text_0:
# 135 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	.string "PIKA!$"

NuzlockePikachu_Text_1:
# 136 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	.string "It's MR. NUZLOCKE's own PIKACHU. It\n"
	.string "seems to be MR. NUZLOCKE's starter\l"
	.string "POKéMON.$"

NuzlockeDoduo_Text_0:
# 146 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	.string "DO-DO!$"

NuzlockeDoduo_Text_1:
# 147 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	.string "This DODUO has seen things you\n"
	.string "people wouldn't believe... Attack\l"
	.string "ships on fire off the shoulder of\l"
	.string "CINNABAR. This DODUO has watched\l"
	.string "HYPER BEAMS glitter in the dark\l"
	.string "near SAFFRON CITY's gates. All\l"
	.string "those precious moments will be lost\l"
	.string "in time like tears in the rain.$"

NuzlockeSign_Text_0:
# 157 "data/maps/ViridianCity_HouseOfNuzlocke/scripts.pory"
	.string "Remember, this is all happening for a\n"
	.string "reason!$"
