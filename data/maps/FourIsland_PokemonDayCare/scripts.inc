@ PROFESSOR BIRCH's remote lab (27 December 2026). It was the Four Island Day Care, and the map keeps that name.
@ VAR_BIRCH_STARTER: 0 not offered yet, 1 offered, 2 TREECKO, 3 TORCHIC, 4 MUDKIP taken
.equ LOCALID_BIRCH, 1
.equ LOCALID_TREECKO_BALL, 2
.equ LOCALID_TORCHIC_BALL, 3
.equ LOCALID_MUDKIP_BALL, 4
.equ STARTER_CHOICE, VAR_TEMP_2 @ the value VAR_BIRCH_STARTER gets; VAR_TEMP_1 holds the species

FourIsland_PokemonDayCare_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, FourIsland_PokemonDayCare_OnTransition
	.byte 0

FourIsland_PokemonDayCare_OnTransition::
	call_if_ge VAR_BIRCH_STARTER, 2, FourIsland_PokemonDayCare_EventScript_HideBalls
	end

@ All three leave the table once one is taken: BRENDAN and MAY give the player the other two (owner, 28 December 2026)
FourIsland_PokemonDayCare_EventScript_HideBalls::
	setflag FLAG_TEMP_2
	setflag FLAG_TEMP_3
	setflag FLAG_TEMP_4
	return

FourIsland_PokemonDayCare_EventScript_Birch::
	lock
	faceplayer
	goto_if_eq VAR_BIRCH_STARTER, 1, FourIsland_PokemonDayCare_EventScript_BirchTakeYourPick
	goto_if_ge VAR_BIRCH_STARTER, 2, FourIsland_PokemonDayCare_EventScript_BirchAfterStarter
	msgbox FourIsland_PokemonDayCare_Text_BirchIntro
	setvar VAR_BIRCH_STARTER, 1
	release
	end

FourIsland_PokemonDayCare_EventScript_BirchTakeYourPick::
	msgbox FourIsland_PokemonDayCare_Text_BirchTakeYourPick
	release
	end

@ BRENDAN and MAY (owner, 28 December 2026): once CELIO has the SAPPHIRE, BIRCH sends the player to them
FourIsland_PokemonDayCare_EventScript_BirchAfterStarter::
	goto_if_lt VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 6, FourIsland_PokemonDayCare_EventScript_BirchHowIsStarter
	goto_if_eq VAR_BRENDAN_SCENE, 0, FourIsland_PokemonDayCare_EventScript_BirchAssistants
	goto_if_eq VAR_BRENDAN_SCENE, 1, FourIsland_PokemonDayCare_EventScript_BirchBrendanWaiting
	goto_if_eq VAR_MAY_SCENE, 1, FourIsland_PokemonDayCare_EventScript_BirchMayWaiting
	msgbox FourIsland_PokemonDayCare_Text_BirchFindings
	release
	end

FourIsland_PokemonDayCare_EventScript_BirchBrendanWaiting::
	goto_if_ge VAR_MAY_SCENE, 2, FourIsland_PokemonDayCare_EventScript_BirchOnlyBrendanWaiting
	msgbox FourIsland_PokemonDayCare_Text_BirchBothWaiting
	release
	end

FourIsland_PokemonDayCare_EventScript_BirchOnlyBrendanWaiting::
	msgbox FourIsland_PokemonDayCare_Text_BirchBrendanWaiting
	release
	end

FourIsland_PokemonDayCare_EventScript_BirchMayWaiting::
	msgbox FourIsland_PokemonDayCare_Text_BirchMayWaiting
	release
	end

FourIsland_PokemonDayCare_EventScript_BirchAssistants::
	msgbox FourIsland_PokemonDayCare_Text_BirchMeaningToTalk
	msgbox FourIsland_PokemonDayCare_Text_BirchAssistants
	setvar VAR_BRENDAN_SCENE, 1
	setvar VAR_MAY_SCENE, 1
	release
	end

FourIsland_PokemonDayCare_EventScript_BirchHowIsStarter::
	setvar VAR_TEMP_1, SPECIES_TREECKO
	call_if_eq VAR_BIRCH_STARTER, 3, FourIsland_PokemonDayCare_EventScript_SetTorchic
	call_if_eq VAR_BIRCH_STARTER, 4, FourIsland_PokemonDayCare_EventScript_SetMudkip
	bufferspeciesname STR_VAR_1, VAR_TEMP_1
	msgbox FourIsland_PokemonDayCare_Text_BirchHowIsStarter
	release
	end

FourIsland_PokemonDayCare_EventScript_SetTorchic::
	setvar VAR_TEMP_1, SPECIES_TORCHIC
	return

FourIsland_PokemonDayCare_EventScript_SetMudkip::
	setvar VAR_TEMP_1, SPECIES_MUDKIP
	return

FourIsland_PokemonDayCare_EventScript_TreeckoBall::
	lock
	faceplayer
	setvar VAR_TEMP_1, SPECIES_TREECKO
	setvar STARTER_CHOICE, 2
	goto_if_eq VAR_BIRCH_STARTER, 0, FourIsland_PokemonDayCare_EventScript_BallsNotOffered
	goto_if_questlog EventScript_ReleaseEnd
	special QuestLog_CutRecording
	applymovement LOCALID_BIRCH, Common_Movement_FaceRight
	waitmovement 0
	showmonpic SPECIES_TREECKO, 10, 3
	textcolor NPC_TEXT_COLOR_MALE
	msgbox FourIsland_PokemonDayCare_Text_ChooseTreecko, MSGBOX_YESNO
	goto FourIsland_PokemonDayCare_EventScript_ConfirmChoice
	end

FourIsland_PokemonDayCare_EventScript_TorchicBall::
	lock
	faceplayer
	setvar VAR_TEMP_1, SPECIES_TORCHIC
	setvar STARTER_CHOICE, 3
	goto_if_eq VAR_BIRCH_STARTER, 0, FourIsland_PokemonDayCare_EventScript_BallsNotOffered
	goto_if_questlog EventScript_ReleaseEnd
	special QuestLog_CutRecording
	applymovement LOCALID_BIRCH, Common_Movement_FaceRight
	waitmovement 0
	showmonpic SPECIES_TORCHIC, 10, 3
	textcolor NPC_TEXT_COLOR_MALE
	msgbox FourIsland_PokemonDayCare_Text_ChooseTorchic, MSGBOX_YESNO
	goto FourIsland_PokemonDayCare_EventScript_ConfirmChoice
	end

FourIsland_PokemonDayCare_EventScript_MudkipBall::
	lock
	faceplayer
	setvar VAR_TEMP_1, SPECIES_MUDKIP
	setvar STARTER_CHOICE, 4
	goto_if_eq VAR_BIRCH_STARTER, 0, FourIsland_PokemonDayCare_EventScript_BallsNotOffered
	goto_if_questlog EventScript_ReleaseEnd
	special QuestLog_CutRecording
	applymovement LOCALID_BIRCH, Common_Movement_FaceRight
	waitmovement 0
	showmonpic SPECIES_MUDKIP, 10, 3
	textcolor NPC_TEXT_COLOR_MALE
	msgbox FourIsland_PokemonDayCare_Text_ChooseMudkip, MSGBOX_YESNO
	goto FourIsland_PokemonDayCare_EventScript_ConfirmChoice
	end

FourIsland_PokemonDayCare_EventScript_BallsNotOffered::
	msgbox FourIsland_PokemonDayCare_Text_BallsNotOffered
	release
	end

FourIsland_PokemonDayCare_EventScript_ConfirmChoice::
	hidemonpic
	call EventScript_RestorePrevTextColor
	goto_if_eq VAR_RESULT, NO, FourIsland_PokemonDayCare_EventScript_ChoiceEnd
	givemon VAR_TEMP_1, 5
	goto_if_eq VAR_RESULT, 0, FourIsland_PokemonDayCare_EventScript_StarterToParty
	goto_if_eq VAR_RESULT, 1, FourIsland_PokemonDayCare_EventScript_StarterToPC
	goto EventScript_NoMoreRoomForPokemon
	end

FourIsland_PokemonDayCare_EventScript_ChoiceEnd::
	release
	end

FourIsland_PokemonDayCare_EventScript_StarterToParty::
	call FourIsland_PokemonDayCare_EventScript_ReceiveStarter
	goto_if_eq VAR_RESULT, NO, FourIsland_PokemonDayCare_EventScript_BirchExcellentChoice
	call EventScript_GetGiftMonPartySlot
	call EventScript_ChangePokemonNickname
	goto FourIsland_PokemonDayCare_EventScript_BirchExcellentChoice
	end

FourIsland_PokemonDayCare_EventScript_StarterToPC::
	call FourIsland_PokemonDayCare_EventScript_ReceiveStarter
	call_if_eq VAR_RESULT, YES, EventScript_NameReceivedBoxMon
	call EventScript_TransferredToPC @ names the species in VAR_TEMP_1
	goto FourIsland_PokemonDayCare_EventScript_BirchExcellentChoice
	end

FourIsland_PokemonDayCare_EventScript_ReceiveStarter::
	removeobject LOCALID_TREECKO_BALL
	removeobject LOCALID_TORCHIC_BALL
	removeobject LOCALID_MUDKIP_BALL
	copyvar VAR_BIRCH_STARTER, STARTER_CHOICE
	bufferspeciesname STR_VAR_1, VAR_TEMP_1
	message FourIsland_PokemonDayCare_Text_ReceivedStarter
	waitmessage
	playfanfare MUS_OBTAIN_KEY_ITEM
	waitfanfare
	msgbox Text_GiveNicknameToThisMon, MSGBOX_YESNO
	return

FourIsland_PokemonDayCare_EventScript_BirchExcellentChoice::
	textcolor NPC_TEXT_COLOR_MALE
	msgbox FourIsland_PokemonDayCare_Text_BirchExcellentChoice
	goto_if_ge VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 6, FourIsland_PokemonDayCare_EventScript_BirchOneMoreThing
	call EventScript_RestorePrevTextColor
	release
	end

FourIsland_PokemonDayCare_EventScript_BirchOneMoreThing::
	msgbox FourIsland_PokemonDayCare_Text_BirchOneMoreThing
	msgbox FourIsland_PokemonDayCare_Text_BirchAssistants
	setvar VAR_BRENDAN_SCENE, 1
	setvar VAR_MAY_SCENE, 1
	call EventScript_RestorePrevTextColor
	release
	end

FourIsland_PokemonDayCare_EventScript_OldMan::
	msgbox FourIsland_PokemonDayCare_Text_OldMan, MSGBOX_NPC
	end

FourIsland_PokemonDayCare_EventScript_OldWoman::
	msgbox FourIsland_PokemonDayCare_Text_OldWoman, MSGBOX_NPC
	end

FourIsland_PokemonDayCare_EventScript_Computer::
	msgbox FourIsland_PokemonDayCare_Text_Computer, MSGBOX_SIGN
	end

FourIsland_PokemonDayCare_EventScript_LeftPoster::
	msgbox FourIsland_PokemonDayCare_Text_LeftPoster, MSGBOX_SIGN
	end

FourIsland_PokemonDayCare_EventScript_RightPoster::
	msgbox FourIsland_PokemonDayCare_Text_RightPoster, MSGBOX_SIGN
	end

FourIsland_PokemonDayCare_Text_BirchIntro::
	.string "Oh, hello there!\n"
	.string "Sorry about the mess.\p"
	.string "I'm PROFESSOR BIRCH, from the\n"
	.string "HOENN region.\p"
	.string "I come out to the SEVII ISLANDS now\n"
	.string "and then to study the POKéMON here.\p"
	.string "Fieldwork beats sitting at a desk!\p"
	.string "My assistants are out there right\n"
	.string "now, giving me a hand.\p"
	.string "…Hold on.\n"
	.string "You're {PLAYER}, aren't you?\p"
	.string "PROF. OAK told me all about you!\p"
	.string "The new CHAMPION, and still working\n"
	.string "on that POKéDEX!\p"
	.string "He says you've got a real way with\n"
	.string "POKéMON.\p"
	.string "Coming from him, that's high\n"
	.string "praise!\p"
	.string "You know, HOENN has all sorts of\n"
	.string "POKéMON you won't find in KANTO.\p"
	.string "I brought a few of them with me.\p"
	.string "See those three on the table?\p"
	.string "Lots of trainers in HOENN start\n"
	.string "their journey with one of them.\p"
	.string "I'd like you to have one, too.\n"
	.string "Go on, take your pick!$"

FourIsland_PokemonDayCare_Text_BirchTakeYourPick::
	.string "Go on, take your pick!\p"
	.string "They're in those three POKé BALLS\n"
	.string "on the table.$"

FourIsland_PokemonDayCare_Text_BirchHowIsStarter::
	.string "How's your {STR_VAR_1} doing?\p"
	.string "If you see my assistants out there,\n"
	.string "tell them not to skip lunch!$"

FourIsland_PokemonDayCare_Text_ChooseTreecko::
	.string "So, you like TREECKO,\n"
	.string "the GRASS-type POKéMON?$"

FourIsland_PokemonDayCare_Text_ChooseTorchic::
	.string "So, you like TORCHIC,\n"
	.string "the FIRE-type POKéMON?$"

FourIsland_PokemonDayCare_Text_ChooseMudkip::
	.string "So, you like MUDKIP,\n"
	.string "the WATER-type POKéMON?$"

FourIsland_PokemonDayCare_Text_ReceivedStarter::
	.string "{PLAYER} received the {STR_VAR_1}\n"
	.string "from PROF. BIRCH.$"

FourIsland_PokemonDayCare_Text_BirchExcellentChoice::
	.string "An excellent choice!\p"
	.string "Many great journeys in HOENN began\n"
	.string "with that very POKéMON.\p"
	.string "Take good care of it, {PLAYER}!$"

FourIsland_PokemonDayCare_Text_BallsNotOffered::
	.string "Those are POKé BALLS.\p"
	.string "They must belong to the professor.$"

FourIsland_PokemonDayCare_Text_BirchMeaningToTalk::
	.string "Ah, {PLAYER}! I've been meaning to\n"
	.string "talk to you!$"

FourIsland_PokemonDayCare_Text_BirchOneMoreThing::
	.string "Oh, and there's one more thing!$"

FourIsland_PokemonDayCare_Text_BirchAssistants::
	.string "Ever since CELIO installed the RUBY\n"
	.string "and SAPPHIRE in his machine, I've\l"
	.string "been picking up some rather unusual\l"
	.string "readings from across the SEVII\l"
	.string "ISLANDS.\p"
	.string "The islands are growing hotter, and\n"
	.string "the ocean currents are behaving\l"
	.string "strangely.\p"
	.string "I've sent my two research\n"
	.string "assistants, BRENDAN and MAY, to\l"
	.string "SEVEN ISLAND to investigate.\p"
	.string "They're both excellent TRAINERS,\n"
	.string "you know!\p"
	.string "When I told them about the\n"
	.string "CHAMPION of KANTO, they were quite\l"
	.string "eager to meet you!\p"
	.string "Would you mind paying them a visit?\p"
	.string "By now, they should have some\n"
	.string "interesting findings to share with\l"
	.string "you.$"

FourIsland_PokemonDayCare_Text_BirchBothWaiting::
	.string "BRENDAN is on the beach north of\n"
	.string "town on SEVEN ISLAND.\p"
	.string "MAY is south of town, in SEVAULT\n"
	.string "CANYON.\p"
	.string "They should have some interesting\n"
	.string "findings to share with you!$"

FourIsland_PokemonDayCare_Text_BirchBrendanWaiting::
	.string "So you've met MAY! She was very\n"
	.string "impressed.\p"
	.string "BRENDAN is still on the beach north\n"
	.string "of town on SEVEN ISLAND.$"

FourIsland_PokemonDayCare_Text_BirchMayWaiting::
	.string "So you've met BRENDAN! He was very\n"
	.string "impressed.\p"
	.string "MAY is still south of town on SEVEN\n"
	.string "ISLAND, in SEVAULT CANYON.$"

FourIsland_PokemonDayCare_Text_BirchFindings::
	.string "{PLAYER}! BRENDAN and MAY told me\n"
	.string "everything!\p"
	.string "Something enormous beneath\n"
	.string "ALTERING CAVE, and heat rising from\l"
	.string "deep under MT. EMBER…\p"
	.string "And all of it started with the RUBY\n"
	.string "and SAPPHIRE. That can't be a\l"
	.string "coincidence.\p"
	.string "HOENN has an ancient legend about\n"
	.string "two POKéMON. One expanded the\l"
	.string "land, and the other deepened the\l"
	.string "sea.\p"
	.string "I never imagined I'd be thinking of\n"
	.string "it all the way out here!\p"
	.string "If you're going to investigate,\n"
	.string "please be careful, {PLAYER}.$"

FourIsland_PokemonDayCare_Text_OldMan::
	.string "My wife and I used to run a\n"
	.string "DAY CARE right here.\p"
	.string "PROF. BIRCH needed room for a lab,\n"
	.string "so now we help him look after the\l"
	.string "POKéMON he studies.\p"
	.string "Old habits, eh?$"

FourIsland_PokemonDayCare_Text_OldWoman::
	.string "The little ones in the yard came\n"
	.string "all the way from HOENN.\p"
	.string "Aren't they darling?\p"
	.string "That SKITTY chases its own tail\n"
	.string "all day long.\p"
	.string "Come to think of it, so does the\n"
	.string "professor.$"

FourIsland_PokemonDayCare_Text_Computer::
	.string "It's full of field notes.\p"
	.string "“ZIGZAGOON never walks straight.\n"
	.string "Chased it for three hours.”$"

FourIsland_PokemonDayCare_Text_LeftPoster::
	.string "It's a map of the HOENN region.$"

FourIsland_PokemonDayCare_Text_RightPoster::
	.string "“Fieldwork first, paperwork later!”$"
