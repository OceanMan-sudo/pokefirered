CeladonCity_VitaminHouse_MapScripts::
	.byte 0


VitaminHouseMan::
# 4 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	lock
# 5 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	faceplayer
# 6 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	msgbox VitaminHouseMan_Text_0
# 7 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	release
	end


EffortValuesTrainer::
# 12 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	lock
# 13 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	faceplayer
# 14 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	msgbox EffortValuesTrainer_Text_0
# 15 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	release
	end


EffortValuesTrainer2::
# 20 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	lock
# 21 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	faceplayer
# 22 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	msgbox EffortValuesTrainer2_Text_0
# 23 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	release
	end


CasualPlayer::
# 28 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	lock
# 29 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	faceplayer
# 30 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	msgbox CasualPlayer_Text_0
# 31 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	release
	end


SeriousPlayer::
# 36 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	lock
# 37 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	faceplayer
# 38 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	msgbox SeriousPlayer_Text_0
# 39 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	release
	end


Pidgeot::
# 44 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	lock
# 45 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	faceplayer
# 46 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	playmoncry SPECIES_PIDGEOT, CRY_MODE_NORMAL
# 47 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	msgbox Pidgeot_Text_0
# 48 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	waitmoncry
# 49 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	release
	end


MachoBrace::
# 55 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	goto_if_unset FLAG_0x0B2, MachoBrace_1
# 66 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	lock
# 67 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	faceplayer
# 68 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	msgbox MachoBrace_Text_2
# 69 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	release
	end

MachoBrace_1:
# 56 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	lock
# 57 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	faceplayer
# 58 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	msgbox MachoBrace_Text_0
# 59 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	giveitem ITEM_MACHO_BRACE
# 60 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	setflag FLAG_0x0B2
# 61 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	msgbox MachoBrace_Text_1
# 62 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	release
	end


BerryEnjoyer::
# 75 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	lock
# 76 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	faceplayer
# 77 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	msgbox BerryEnjoyer_Text_0
# 78 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	release
	end


VitaminSuperNerd::
# 83 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	lock
# 84 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	faceplayer
# 85 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	msgbox VitaminSuperNerd_Text_0
# 86 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	release
	end


VitaminFella::
# 91 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	lock
# 92 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	faceplayer
# 93 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	msgbox VitaminFella_Text_0
# 94 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	release
	end


CeladonBerrySeller::
# 99 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	lock
# 100 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	faceplayer
# 101 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	msgbox CeladonBerrySeller_Text_0
# 102 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	waitmessage
# 103 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	pokemart CeladonBerryStore
# 104 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	msgbox CeladonBerrySeller_Text_1
# 105 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	release
	end


CeladonVitaminSeller::
# 110 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	lock
# 111 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	faceplayer
# 112 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	msgbox CeladonBerrySeller_Text_0
# 113 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	waitmessage
# 114 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	pokemart CeladonVitaminStore
# 115 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	msgbox CeladonBerrySeller_Text_1
# 116 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	release
	end


VitaminHouse_Hiker::
# 121 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	lock
# 122 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	faceplayer
# 123 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	msgbox VitaminHouse_Hiker_Text_0
# 124 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	release
	end


VitaminHouse_Youngster::
# 129 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	lock
# 130 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	faceplayer
# 131 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	msgbox VitaminHouse_Youngster_Text_0
# 132 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	release
	end


VitaminHouse_Machoke::
# 137 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	lock
# 138 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	faceplayer
# 139 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	playmoncry SPECIES_MACHOKE, CRY_MODE_NORMAL
# 140 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	msgbox VitaminHouse_Machoke_Text_0
# 141 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	waitmoncry
# 142 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	release
	end


# 146 "data/maps/CeladonCity_VitaminHouse/scripts.pory"

# 147 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
.align 2
# 148 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
CeladonBerryStore::
# 149 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
    .2byte ITEM_POMEG_BERRY
# 150 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
    .2byte ITEM_KELPSY_BERRY
# 151 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
    .2byte ITEM_QUALOT_BERRY
# 152 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
    .2byte ITEM_HONDEW_BERRY
# 153 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
    .2byte ITEM_GREPA_BERRY
# 154 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
    .2byte ITEM_TAMATO_BERRY
# 155 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
    .2byte ITEM_NONE
# 156 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
    release
# 157 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
    end
# 158 "data/maps/CeladonCity_VitaminHouse/scripts.pory"

# 159 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
    .align 2
# 160 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
CeladonVitaminStore::
# 161 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
    .2byte ITEM_HP_UP
# 162 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
    .2byte ITEM_PROTEIN
# 163 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
    .2byte ITEM_IRON
# 164 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
    .2byte ITEM_CARBOS
# 165 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
    .2byte ITEM_CALCIUM
# 166 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
    .2byte ITEM_ZINC
# 167 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
    .2byte ITEM_PP_UP
# 168 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
    .2byte ITEM_PP_MAX
# 169 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
    .2byte ITEM_NONE
# 170 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
    release
# 171 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
    end

VitaminHouseMan_Text_0:
# 6 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	.string "This place is your one-stop shop for\n"
	.string "anything related to POKéMON\l"
	.string "nutrition and EFFORT VALUES. It's\l"
	.string "very convenient!$"

EffortValuesTrainer_Text_0:
# 14 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	.string "The EFFORT VALUES of a POKéMON help\n"
	.string "determine how high its stats will\l"
	.string "be. For instance, a POKéMON that\l"
	.string "has maxed out its ATTACK EVs will\l"
	.string "have a much more powerful physical\l"
	.string "attack when compared to a POKéMON\l"
	.string "that focused on another stat.\l"
	.string "Taking the time to think about how\l"
	.string "you'd like to invest in your\l"
	.string "POKéMON's EFFORT VALUES will help\l"
	.string "your team outshine others.$"

EffortValuesTrainer2_Text_0:
# 22 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	.string "Training isn't just about leveling up.\n"
	.string "How you battle shapes your\l"
	.string "POKéMON's true potential! Defeating\l"
	.string "certain POKéMON makes your own\l"
	.string "grow stronger in different ways. A\l"
	.string "well-trained team isn't just strong.\l"
	.string "It's specialized.$"

CasualPlayer_Text_0:
# 30 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	.string "I don't pay attention to things like\n"
	.string "EFFORT VALUES and INDIVIDUAL\l"
	.string "VALUES. I just like to train my\l"
	.string "POKéMON in a way that's fun for\l"
	.string "both of us!$"

SeriousPlayer_Text_0:
# 38 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	.string "I make sure all of my POKéMON are\n"
	.string "raised right by using VITAMINS. My\l"
	.string "friend on the other hand, takes a\l"
	.string "much more casual approach.$"

Pidgeot_Text_0:
# 47 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	.string "PIDGEOT: Pidgeo-o!$"

MachoBrace_Text_0:
# 58 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	.string "Training a POKéMON to reach its full\n"
	.string "potential takes time. Every battle\l"
	.string "shapes how it grows, but the\l"
	.string "process can be slow. A MACHO BRACE\l"
	.string "will help speed things up, doubling\l"
	.string "the effort your POKéMON puts into\l"
	.string "getting stronger. Here, you can\l"
	.string "have my spare one!$"

MachoBrace_Text_1:
# 61 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	.string "That should help speed up the\n"
	.string "process. Keep in mind that it'll\l"
	.string "slow down your POKéMON when\l"
	.string "wearing it in battle.$"

MachoBrace_Text_2:
# 68 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	.string "I've heard they're trying to import\n"
	.string "this special type of POWER ITEM\l"
	.string "from other regions so they can sell\l"
	.string "it here in this shop. It sounds like\l"
	.string "it's taking a lot of effort to import\l"
	.string "those items at the moment...$"

BerryEnjoyer_Text_0:
# 77 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	.string "I don't know much about EFFORT\n"
	.string "VALUES. All I know is that feeding\l"
	.string "my POKéMON the BERRIES they sell\l"
	.string "here makes them happier, and that's\l"
	.string "enough for me!$"

VitaminSuperNerd_Text_0:
# 85 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	.string "EFFORT VALUES are really important,\n"
	.string "but if you're not playing\l"
	.string "competitively or running a\l"
	.string "Nuzlocke, then I wouldn't worry\l"
	.string "about it too much.$"

VitaminFella_Text_0:
# 93 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	.string "VITAMINS work all the way up to a\n"
	.string "stat's limit. If you wanted to max\l"
	.string "out your POKéMON's HP using only\l"
	.string "VITAMINS, you're free to do so,\l"
	.string "though I feel like that takes the\l"
	.string "fun out of it.$"

CeladonBerrySeller_Text_0:
# 101 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	.string "Welcome to CELADON NUTRITION. What\n"
	.string "can I get for you?$"

CeladonBerrySeller_Text_1:
# 104 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	.string "Come back anytime!$"

VitaminHouse_Hiker_Text_0:
# 123 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	.string "The BERRIES they sell here make\n"
	.string "your POKéMON friendlier. They also\l"
	.string "make them weaker…$"

VitaminHouse_Youngster_Text_0:
# 131 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	.string "You can use the BERRIES here to\n"
	.string "correct any unwanted EFFORT VALUE\l"
	.string "gains. For instance, if your\l"
	.string "MACHOKE accidentally picked up SP.\l"
	.string "ATK EVs, you can use HONDEW\l"
	.string "BERRIES to lower them. As an added\l"
	.string "bonus, your POKéMON will love the\l"
	.string "taste!$"

VitaminHouse_Machoke_Text_0:
# 140 "data/maps/CeladonCity_VitaminHouse/scripts.pory"
	.string "MACHOKE: Machoke!$"
