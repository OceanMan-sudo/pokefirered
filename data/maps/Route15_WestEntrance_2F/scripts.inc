Route15_WestEntrance_2F_MapScripts::
	.byte 0


# 3 "data/maps/Route15_WestEntrance_2F/scripts.pory"

# 4 "data/maps/Route15_WestEntrance_2F/scripts.pory"
.equ REQUIRED_CAUGHT_MONS, 50
# 5 "data/maps/Route15_WestEntrance_2F/scripts.pory"

# 6 "data/maps/Route15_WestEntrance_2F/scripts.pory"
@ Left binoculars: ARTICUNO flying toward the sea until it is caught (IsSpeciesCaught, owner 12 December 2026),
# 7 "data/maps/Route15_WestEntrance_2F/scripts.pory"
@ then CINNABAR VOLCANO (owner, 1 January 2027; was a resort being built).
# 8 "data/maps/Route15_WestEntrance_2F/scripts.pory"
Route15_WestEntrance_2F_EventScript_LeftBinoculars::
# 9 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	lockall
# 10 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	setvar VAR_0x8004, SPECIES_ARTICUNO
# 11 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	specialvar VAR_RESULT, IsSpeciesCaught
# 12 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	goto_if_eq VAR_RESULT, TRUE, Route15_WestEntrance_2F_EventScript_LeftBinocularsVolcano
# 13 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	msgbox Route15_WestEntrance_2F_Text_LargeShiningBird
# 14 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	showmonpic SPECIES_ARTICUNO, 10, 3
# 15 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	delay 20
# 16 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	waitbuttonpress
# 17 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	hidemonpic
# 18 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	setvar VAR_0x8004, SPECIES_ARTICUNO
# 19 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	special SetSeenMon
# 20 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	releaseall
# 21 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	end
# 22 "data/maps/Route15_WestEntrance_2F/scripts.pory"

# 23 "data/maps/Route15_WestEntrance_2F/scripts.pory"
Route15_WestEntrance_2F_EventScript_LeftBinocularsVolcano::
# 24 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	msgbox Route15_WestEntrance_2F_Text_CinnabarVolcano
# 25 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	releaseall
# 26 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	end
# 27 "data/maps/Route15_WestEntrance_2F/scripts.pory"

# 28 "data/maps/Route15_WestEntrance_2F/scripts.pory"
Route15_WestEntrance_2F_EventScript_RightBinoculars::
# 29 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	msgbox Route15_WestEntrance_2F_Text_SmallIslandOnHorizon, MSGBOX_SIGN
# 30 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	end
# 31 "data/maps/Route15_WestEntrance_2F/scripts.pory"

# 32 "data/maps/Route15_WestEntrance_2F/scripts.pory"
@ PROF. OAK's AIDE: gives the CHOICE BAND for 50 species caught (owner, 21 December 2026; was TM30 SHADOW BALL, which
# 33 "data/maps/Route15_WestEntrance_2F/scripts.pory"
@ MR. FUJI gives now, and the EXP. SHARE before that). New flag, so a save that got TM30 here can still get it.
# 34 "data/maps/Route15_WestEntrance_2F/scripts.pory"
Route15_WestEntrance_2F_EventScript_Aide::
# 35 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	lock
# 36 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	faceplayer
# 37 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	call Route15_WestEntrance_2F_EventScript_GetAideRequestInfo
# 38 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	goto_if_set FLAG_GOT_CHOICE_BAND_FROM_OAKS_AIDE, Route15_WestEntrance_2F_EventScript_AlreadyGotChoiceBand
# 39 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	msgbox Route15_WestEntrance_2F_Text_GiveItemIfCaughtEnough, MSGBOX_YESNO
# 40 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	goto_if_eq VAR_RESULT, NO, Aide_EventScript_DeclineCheckMons
# 41 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	setvar VAR_0x8004, 0
# 42 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	specialvar VAR_RESULT, GetPokedexCount
# 43 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	buffernumberstring STR_VAR_3, VAR_0x8006
# 44 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	call Route15_WestEntrance_2F_EventScript_GetAideRequestInfo
# 45 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	goto_if_lt VAR_0x8006, REQUIRED_CAUGHT_MONS, Aide_EventScript_HaventCaughtEnough
# 46 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	msgbox Route15_WestEntrance_2F_Text_GreatHereYouGo
# 47 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	checkitemspace ITEM_CHOICE_BAND
# 48 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	goto_if_eq VAR_RESULT, FALSE, Aide_EventScript_NoRoomForItem
# 49 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	giveitem_msg Route15_WestEntrance_2F_Text_ReceivedItemFromAide, ITEM_CHOICE_BAND
# 50 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	setflag FLAG_GOT_CHOICE_BAND_FROM_OAKS_AIDE
# 51 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	msgbox Route15_WestEntrance_2F_Text_ExplainChoiceBand
# 52 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	release
# 53 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	end
# 54 "data/maps/Route15_WestEntrance_2F/scripts.pory"

# 55 "data/maps/Route15_WestEntrance_2F/scripts.pory"
Route15_WestEntrance_2F_EventScript_AlreadyGotChoiceBand::
# 56 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	msgbox Route15_WestEntrance_2F_Text_ExplainChoiceBand
# 57 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	release
# 58 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	end
# 59 "data/maps/Route15_WestEntrance_2F/scripts.pory"

# 60 "data/maps/Route15_WestEntrance_2F/scripts.pory"
Route15_WestEntrance_2F_EventScript_GetAideRequestInfo::
# 61 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	buffernumberstring STR_VAR_1, REQUIRED_CAUGHT_MONS
# 62 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	bufferitemname STR_VAR_2, ITEM_CHOICE_BAND
# 63 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	return
# 64 "data/maps/Route15_WestEntrance_2F/scripts.pory"

# 65 "data/maps/Route15_WestEntrance_2F/scripts.pory"
@ COOLTRAINER sitting at (10, 6) (owner, 12 December 2026): gives the ASSAULT VEST once every trainer on Routes 12-15
# 66 "data/maps/Route15_WestEntrance_2F/scripts.pory"
@ is beaten (34 battles; double-battle pairs count once). Route 12: the seven along the water plus GIA & JES;
# 67 "data/maps/Route15_WestEntrance_2F/scripts.pory"
@ Route 13: all ten; Route 14: all eight; Route 15: all eight. FLAG_ROUTE15_GATE_QUEST: he has explained the
# 68 "data/maps/Route15_WestEntrance_2F/scripts.pory"
@ challenge; FLAG_GOT_ASSAULT_VEST: reward given. VAR_0x8004 counts the trainers still to beat.
# 69 "data/maps/Route15_WestEntrance_2F/scripts.pory"
Route15_WestEntrance_2F_EventScript_CoolTrainer::
# 70 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	lock
# 71 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	faceplayer
# 72 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	goto_if_set FLAG_GOT_ASSAULT_VEST, Route15_WestEntrance_2F_EventScript_CoolTrainerDone
# 73 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	setvar VAR_0x8004, 34
# 74 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	call_if_defeated TRAINER_FISHERMAN_NED, Route15_WestEntrance_2F_EventScript_CoolTrainerCount
# 75 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	call_if_defeated TRAINER_FISHERMAN_CHIP, Route15_WestEntrance_2F_EventScript_CoolTrainerCount
# 76 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	call_if_defeated TRAINER_FISHERMAN_HANK, Route15_WestEntrance_2F_EventScript_CoolTrainerCount
# 77 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	call_if_defeated TRAINER_FISHERMAN_ELLIOT, Route15_WestEntrance_2F_EventScript_CoolTrainerCount
# 78 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	call_if_defeated TRAINER_ROCKER_LUCA, Route15_WestEntrance_2F_EventScript_CoolTrainerCount
# 79 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	call_if_defeated TRAINER_CAMPER_JUSTIN, Route15_WestEntrance_2F_EventScript_CoolTrainerCount
# 80 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	call_if_defeated TRAINER_FISHERMAN_ANDREW, Route15_WestEntrance_2F_EventScript_CoolTrainerCount
# 81 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	call_if_defeated TRAINER_YOUNG_COUPLE_GIA_JES, Route15_WestEntrance_2F_EventScript_CoolTrainerCount
# 82 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	call_if_defeated TRAINER_PICNICKER_ALMA, Route15_WestEntrance_2F_EventScript_CoolTrainerCount
# 83 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	call_if_defeated TRAINER_BIRD_KEEPER_SEBASTIAN, Route15_WestEntrance_2F_EventScript_CoolTrainerCount
# 84 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	call_if_defeated TRAINER_PICNICKER_SUSIE, Route15_WestEntrance_2F_EventScript_CoolTrainerCount
# 85 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	call_if_defeated TRAINER_BEAUTY_SHEILA, Route15_WestEntrance_2F_EventScript_CoolTrainerCount
# 86 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	call_if_defeated TRAINER_BEAUTY_LOLA, Route15_WestEntrance_2F_EventScript_CoolTrainerCount
# 87 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	call_if_defeated TRAINER_PICNICKER_VALERIE, Route15_WestEntrance_2F_EventScript_CoolTrainerCount
# 88 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	call_if_defeated TRAINER_PICNICKER_GWEN, Route15_WestEntrance_2F_EventScript_CoolTrainerCount
# 89 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	call_if_defeated TRAINER_BIRD_KEEPER_ROBERT, Route15_WestEntrance_2F_EventScript_CoolTrainerCount
# 90 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	call_if_defeated TRAINER_BIRD_KEEPER_PERRY, Route15_WestEntrance_2F_EventScript_CoolTrainerCount
# 91 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	call_if_defeated TRAINER_BIKER_JARED, Route15_WestEntrance_2F_EventScript_CoolTrainerCount
# 92 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	call_if_defeated TRAINER_BIKER_GERALD, Route15_WestEntrance_2F_EventScript_CoolTrainerCount
# 93 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	call_if_defeated TRAINER_BIRD_KEEPER_DONALD, Route15_WestEntrance_2F_EventScript_CoolTrainerCount
# 94 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	call_if_defeated TRAINER_BIRD_KEEPER_BECK, Route15_WestEntrance_2F_EventScript_CoolTrainerCount
# 95 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	call_if_defeated TRAINER_BIRD_KEEPER_MITCH, Route15_WestEntrance_2F_EventScript_CoolTrainerCount
# 96 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	call_if_defeated TRAINER_BIRD_KEEPER_CARTER, Route15_WestEntrance_2F_EventScript_CoolTrainerCount
# 97 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	call_if_defeated TRAINER_BIKER_LUKAS, Route15_WestEntrance_2F_EventScript_CoolTrainerCount
# 98 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	call_if_defeated TRAINER_BIRD_KEEPER_BENNY, Route15_WestEntrance_2F_EventScript_CoolTrainerCount
# 99 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	call_if_defeated TRAINER_TWINS_KIRI_JAN, Route15_WestEntrance_2F_EventScript_CoolTrainerCount
# 100 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	call_if_defeated TRAINER_PICNICKER_YAZMIN, Route15_WestEntrance_2F_EventScript_CoolTrainerCount
# 101 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	call_if_defeated TRAINER_BIRD_KEEPER_CHESTER, Route15_WestEntrance_2F_EventScript_CoolTrainerCount
# 102 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	call_if_defeated TRAINER_BEAUTY_OLIVIA, Route15_WestEntrance_2F_EventScript_CoolTrainerCount
# 103 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	call_if_defeated TRAINER_BIKER_ALEX, Route15_WestEntrance_2F_EventScript_CoolTrainerCount
# 104 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	call_if_defeated TRAINER_PICNICKER_BECKY, Route15_WestEntrance_2F_EventScript_CoolTrainerCount
# 105 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	call_if_defeated TRAINER_BEAUTY_GRACE, Route15_WestEntrance_2F_EventScript_CoolTrainerCount
# 106 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	call_if_defeated TRAINER_PICNICKER_CELIA, Route15_WestEntrance_2F_EventScript_CoolTrainerCount
# 107 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	call_if_defeated TRAINER_CRUSH_KIN_RON_MYA, Route15_WestEntrance_2F_EventScript_CoolTrainerCount
# 108 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	goto_if_eq VAR_0x8004, 0, Route15_WestEntrance_2F_EventScript_CoolTrainerReward
# 109 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	goto_if_set FLAG_ROUTE15_GATE_QUEST, Route15_WestEntrance_2F_EventScript_CoolTrainerActive
# 110 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	msgbox Route15_WestEntrance_2F_Text_CoolTrainerIntro
# 111 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	setflag FLAG_ROUTE15_GATE_QUEST
# 112 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	release
# 113 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	end
# 114 "data/maps/Route15_WestEntrance_2F/scripts.pory"

# 115 "data/maps/Route15_WestEntrance_2F/scripts.pory"
Route15_WestEntrance_2F_EventScript_CoolTrainerCount::
# 116 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	subvar VAR_0x8004, 1
# 117 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	return
# 118 "data/maps/Route15_WestEntrance_2F/scripts.pory"

# 119 "data/maps/Route15_WestEntrance_2F/scripts.pory"
Route15_WestEntrance_2F_EventScript_CoolTrainerActive::
# 120 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	goto_if_eq VAR_0x8004, 1, Route15_WestEntrance_2F_EventScript_CoolTrainerOneLeft
# 121 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	buffernumberstring STR_VAR_1, VAR_0x8004
# 122 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	msgbox Route15_WestEntrance_2F_Text_CoolTrainerSomeLeft
# 123 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	release
# 124 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	end
# 125 "data/maps/Route15_WestEntrance_2F/scripts.pory"

# 126 "data/maps/Route15_WestEntrance_2F/scripts.pory"
Route15_WestEntrance_2F_EventScript_CoolTrainerOneLeft::
# 127 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	msgbox Route15_WestEntrance_2F_Text_CoolTrainerOneLeft
# 128 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	release
# 129 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	end
# 130 "data/maps/Route15_WestEntrance_2F/scripts.pory"

# 131 "data/maps/Route15_WestEntrance_2F/scripts.pory"
Route15_WestEntrance_2F_EventScript_CoolTrainerReward::
# 132 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	msgbox Route15_WestEntrance_2F_Text_CoolTrainerBeatEveryone
# 133 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	checkitemspace ITEM_ASSAULT_VEST
# 134 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	goto_if_eq VAR_RESULT, FALSE, Route15_WestEntrance_2F_EventScript_CoolTrainerNoRoom
# 135 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	giveitem ITEM_ASSAULT_VEST
# 136 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	setflag FLAG_ROUTE15_GATE_QUEST
# 137 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	setflag FLAG_GOT_ASSAULT_VEST
# 138 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	msgbox Route15_WestEntrance_2F_Text_CoolTrainerExplainVest
# 139 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	release
# 140 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	end
# 141 "data/maps/Route15_WestEntrance_2F/scripts.pory"

# 142 "data/maps/Route15_WestEntrance_2F/scripts.pory"
Route15_WestEntrance_2F_EventScript_CoolTrainerNoRoom::
# 143 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	msgbox Route15_WestEntrance_2F_Text_CoolTrainerNoRoom
# 144 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	release
# 145 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	end
# 146 "data/maps/Route15_WestEntrance_2F/scripts.pory"

# 147 "data/maps/Route15_WestEntrance_2F/scripts.pory"
Route15_WestEntrance_2F_EventScript_CoolTrainerDone::
# 148 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	msgbox Route15_WestEntrance_2F_Text_CoolTrainerAfter
# 149 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	release
# 150 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	end

Route15_WestEntrance_2F_EventScript_Picnicker::
# 156 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	lock
# 157 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	faceplayer
# 158 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	setvar VAR_0x8004, SPECIES_ARTICUNO
# 159 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	specialvar VAR_RESULT, IsSpeciesCaught
# 160 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq Route15_WestEntrance_2F_EventScript_Picnicker_2
# 163 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	msgbox Route15_WestEntrance_2F_EventScript_Picnicker_Text_1
Route15_WestEntrance_2F_EventScript_Picnicker_1:
# 165 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	release
	end

Route15_WestEntrance_2F_EventScript_Picnicker_2:
# 161 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	msgbox Route15_WestEntrance_2F_EventScript_Picnicker_Text_0
	goto Route15_WestEntrance_2F_EventScript_Picnicker_1


Route15_WestEntrance_2F_EventScript_Picnicker_Text_0:
# 161 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	.string "I've been watching for that majestic\n"
	.string "bird for days, but I can't find it\l"
	.string "anywhere anymore…\p"
	.string "Huh? You caught it?! No way!\p"
	.string "You have to tell me everything! What\n"
	.string "was it like up close?$"

Route15_WestEntrance_2F_EventScript_Picnicker_Text_1:
# 163 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	.string "I was looking through the binoculars,\n"
	.string "and I saw the most majestic bird\l"
	.string "soaring over the sea!\p"
	.string "Its wings sparkled like ice! It flew\n"
	.string "off toward the SEAFOAM ISLANDS. I\l"
	.string "bet that's where it lives!$"

Route15_WestEntrance_2F_Text_CinnabarVolcano::
# 169 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	.string "Let's see what the binoculars have\n"
	.string "to show…\p"
	.string "Smoke is rising from a huge mountain\n"
	.string "far across the sea!\p"
	.string "It must be CINNABAR VOLCANO.$"

Route15_WestEntrance_2F_Text_ExplainChoiceBand::
# 173 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	.string "The CHOICE BAND powers up a\n"
	.string "POKéMON's physical moves.\p"
	.string "But the holder can only use the\n"
	.string "first move it picks, so choose\l"
	.string "wisely!$"

Route15_WestEntrance_2F_Text_CoolTrainerIntro::
# 177 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	.string "The roads along SOUTHEAST KANTO are\n"
	.string "some of the most notorious in the\l"
	.string "region. Most TRAINERS would rather\l"
	.string "take CYCLING ROAD than make this\l"
	.string "long journey.\p"
	.string "But where's the challenge in that? If\n"
	.string "you want to be the very best like\l"
	.string "no one ever was, you ought to face\l"
	.string "every TRAINER you can find!\p"
	.string "What do you say? Think you can\n"
	.string "defeat every TRAINER on ROUTES\l"
	.string "12, 13, 14 and 15? I've got\l"
	.string "something special for you if you\l"
	.string "can pull it off!$"

Route15_WestEntrance_2F_Text_CoolTrainerSomeLeft::
# 181 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	.string "Have you faced every TRAINER\n"
	.string "between here and LAVENDER TOWN?\l"
	.string "You've still got {STR_VAR_1}\l"
	.string "TRAINERS left to defeat. Keep at it!$"

Route15_WestEntrance_2F_Text_CoolTrainerOneLeft::
# 185 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	.string "Have you faced every TRAINER\n"
	.string "between here and LAVENDER TOWN?\l"
	.string "You've still got one TRAINER left\l"
	.string "to defeat. Keep at it!$"

Route15_WestEntrance_2F_Text_CoolTrainerBeatEveryone::
# 189 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	.string "Well, I'll be! You really defeated\n"
	.string "every last one of them!\p"
	.string "Most TRAINERS wouldn't have the\n"
	.string "patience or the resolve to do what\l"
	.string "you've done. You've more than\l"
	.string "earned this!$"

Route15_WestEntrance_2F_Text_CoolTrainerNoRoom::
# 193 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	.string "Hold on, your BAG is full! Make some\n"
	.string "room and come back.$"

Route15_WestEntrance_2F_Text_CoolTrainerExplainVest::
# 197 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	.string "The ASSAULT VEST raises a POKéMON's\n"
	.string "SP. DEF, but prevents it from using\l"
	.string "status moves.\p"
	.string "A fine reward for a TRAINER who\n"
	.string "never backs down from a battle!$"

Route15_WestEntrance_2F_Text_CoolTrainerAfter::
# 201 "data/maps/Route15_WestEntrance_2F/scripts.pory"
	.string "There'll always be another TRAINER\n"
	.string "out there looking for a challenge.\l"
	.string "Never pass up the opportunity to\l"
	.string "test your strength!$"
