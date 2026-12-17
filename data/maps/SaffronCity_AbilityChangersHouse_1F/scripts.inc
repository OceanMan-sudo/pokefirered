SaffronCity_AbilityChangersHouse_1F_MapScripts::
	.byte 0


SaffronCity_AbilityChangersHouse_1F_EventScript_AbilityChanger::
# 10 "data/maps/SaffronCity_AbilityChangersHouse_1F/scripts.pory"
	lock
# 11 "data/maps/SaffronCity_AbilityChangersHouse_1F/scripts.pory"
	faceplayer
# 12 "data/maps/SaffronCity_AbilityChangersHouse_1F/scripts.pory"
	goto_if_unset FLAG_GOT_COIN_CASE, SaffronCity_AbilityChangersHouse_1F_EventScript_AbilityChanger_2
# 22 "data/maps/SaffronCity_AbilityChangersHouse_1F/scripts.pory"
	showcoinsbox 0, 0
# 23 "data/maps/SaffronCity_AbilityChangersHouse_1F/scripts.pory"
	msgbox SaffronCity_AbilityChangersHouse_1F_Text_Intro, MSGBOX_YESNO
# 24 "data/maps/SaffronCity_AbilityChangersHouse_1F/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq SaffronCity_AbilityChangersHouse_1F_EventScript_AbilityChanger_5
SaffronCity_AbilityChangersHouse_1F_EventScript_AbilityChanger_4:
# 27 "data/maps/SaffronCity_AbilityChangersHouse_1F/scripts.pory"
	checkcoins VAR_RESULT
# 28 "data/maps/SaffronCity_AbilityChangersHouse_1F/scripts.pory"
	compare VAR_RESULT, 1000
	goto_if_lt SaffronCity_AbilityChangersHouse_1F_EventScript_AbilityChanger_12
# 35 "data/maps/SaffronCity_AbilityChangersHouse_1F/scripts.pory"
	msgbox SaffronCity_AbilityChangersHouse_1F_EventScript_AbilityChanger_Text_2
# 36 "data/maps/SaffronCity_AbilityChangersHouse_1F/scripts.pory"
	closemessage
# 37 "data/maps/SaffronCity_AbilityChangersHouse_1F/scripts.pory"
	hidecoinsbox 0, 0
# 38 "data/maps/SaffronCity_AbilityChangersHouse_1F/scripts.pory"
	goto SaffronCity_AbilityChangersHouse_1F_EventScript_ChooseMon
	return

SaffronCity_AbilityChangersHouse_1F_EventScript_AbilityChanger_2:
# 13 "data/maps/SaffronCity_AbilityChangersHouse_1F/scripts.pory"
	msgbox SaffronCity_AbilityChangersHouse_1F_Text_Intro, MSGBOX_YESNO
# 14 "data/maps/SaffronCity_AbilityChangersHouse_1F/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq SaffronCity_AbilityChangersHouse_1F_EventScript_AbilityChanger_8
# 17 "data/maps/SaffronCity_AbilityChangersHouse_1F/scripts.pory"
	msgbox SaffronCity_AbilityChangersHouse_1F_Text_Declined
SaffronCity_AbilityChangersHouse_1F_EventScript_AbilityChanger_7:
# 19 "data/maps/SaffronCity_AbilityChangersHouse_1F/scripts.pory"
	release
	end

SaffronCity_AbilityChangersHouse_1F_EventScript_AbilityChanger_5:
# 25 "data/maps/SaffronCity_AbilityChangersHouse_1F/scripts.pory"
	goto SaffronCity_AbilityChangersHouse_1F_EventScript_Declined
	goto SaffronCity_AbilityChangersHouse_1F_EventScript_AbilityChanger_4

SaffronCity_AbilityChangersHouse_1F_EventScript_AbilityChanger_8:
# 15 "data/maps/SaffronCity_AbilityChangersHouse_1F/scripts.pory"
	msgbox SaffronCity_AbilityChangersHouse_1F_EventScript_AbilityChanger_Text_0
	goto SaffronCity_AbilityChangersHouse_1F_EventScript_AbilityChanger_7

SaffronCity_AbilityChangersHouse_1F_EventScript_AbilityChanger_12:
# 29 "data/maps/SaffronCity_AbilityChangersHouse_1F/scripts.pory"
	msgbox SaffronCity_AbilityChangersHouse_1F_EventScript_AbilityChanger_Text_1
# 30 "data/maps/SaffronCity_AbilityChangersHouse_1F/scripts.pory"
	closemessage
# 31 "data/maps/SaffronCity_AbilityChangersHouse_1F/scripts.pory"
	hidecoinsbox 0, 0
# 32 "data/maps/SaffronCity_AbilityChangersHouse_1F/scripts.pory"
	release
	end


SaffronCity_AbilityChangersHouse_1F_EventScript_ChooseMon::
# 42 "data/maps/SaffronCity_AbilityChangersHouse_1F/scripts.pory"
	special ChoosePartyMon
# 43 "data/maps/SaffronCity_AbilityChangersHouse_1F/scripts.pory"
	waitstate
# 44 "data/maps/SaffronCity_AbilityChangersHouse_1F/scripts.pory"
	compare VAR_0x8004, PARTY_SIZE
	goto_if_ge SaffronCity_AbilityChangersHouse_1F_EventScript_ChooseMon_2
# 49 "data/maps/SaffronCity_AbilityChangersHouse_1F/scripts.pory"
	specialvar VAR_RESULT, GetAbilityChangeInfo
# 50 "data/maps/SaffronCity_AbilityChangersHouse_1F/scripts.pory"
	switch VAR_RESULT
# 51 "data/maps/SaffronCity_AbilityChangersHouse_1F/scripts.pory"
	case 0, SaffronCity_AbilityChangersHouse_1F_EventScript_ChooseMon_6
# 54 "data/maps/SaffronCity_AbilityChangersHouse_1F/scripts.pory"
	case 1, SaffronCity_AbilityChangersHouse_1F_EventScript_ChooseMon_7
SaffronCity_AbilityChangersHouse_1F_EventScript_ChooseMon_4:
# 58 "data/maps/SaffronCity_AbilityChangersHouse_1F/scripts.pory"
	showcoinsbox 0, 0
# 59 "data/maps/SaffronCity_AbilityChangersHouse_1F/scripts.pory"
	specialvar VAR_RESULT, GetAbilityChangeInfo
# 60 "data/maps/SaffronCity_AbilityChangersHouse_1F/scripts.pory"
	msgbox SaffronCity_AbilityChangersHouse_1F_EventScript_ChooseMon_Text_2, MSGBOX_YESNO
# 61 "data/maps/SaffronCity_AbilityChangersHouse_1F/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq SaffronCity_AbilityChangersHouse_1F_EventScript_ChooseMon_9
SaffronCity_AbilityChangersHouse_1F_EventScript_ChooseMon_8:
# 64 "data/maps/SaffronCity_AbilityChangersHouse_1F/scripts.pory"
	removecoins 1000
# 65 "data/maps/SaffronCity_AbilityChangersHouse_1F/scripts.pory"
	updatecoinsbox 0, 5
# 66 "data/maps/SaffronCity_AbilityChangersHouse_1F/scripts.pory"
	playse SE_SHOP
# 67 "data/maps/SaffronCity_AbilityChangersHouse_1F/scripts.pory"
	waitse
# 68 "data/maps/SaffronCity_AbilityChangersHouse_1F/scripts.pory"
	msgbox SaffronCity_AbilityChangersHouse_1F_EventScript_ChooseMon_Text_3
# 69 "data/maps/SaffronCity_AbilityChangersHouse_1F/scripts.pory"
	closemessage
# 70 "data/maps/SaffronCity_AbilityChangersHouse_1F/scripts.pory"
	hidecoinsbox 0, 0
# 71 "data/maps/SaffronCity_AbilityChangersHouse_1F/scripts.pory"
	special ChangeMonAbility
# 72 "data/maps/SaffronCity_AbilityChangersHouse_1F/scripts.pory"
	playse SE_EXP_MAX
# 73 "data/maps/SaffronCity_AbilityChangersHouse_1F/scripts.pory"
	waitse
# 74 "data/maps/SaffronCity_AbilityChangersHouse_1F/scripts.pory"
	specialvar VAR_RESULT, GetAbilityChangeInfo
# 75 "data/maps/SaffronCity_AbilityChangersHouse_1F/scripts.pory"
	msgbox SaffronCity_AbilityChangersHouse_1F_EventScript_ChooseMon_Text_4
# 76 "data/maps/SaffronCity_AbilityChangersHouse_1F/scripts.pory"
	release
	end

SaffronCity_AbilityChangersHouse_1F_EventScript_ChooseMon_2:
# 45 "data/maps/SaffronCity_AbilityChangersHouse_1F/scripts.pory"
	msgbox SaffronCity_AbilityChangersHouse_1F_Text_Declined
# 46 "data/maps/SaffronCity_AbilityChangersHouse_1F/scripts.pory"
	release
	end

SaffronCity_AbilityChangersHouse_1F_EventScript_ChooseMon_6:
# 52 "data/maps/SaffronCity_AbilityChangersHouse_1F/scripts.pory"
	msgbox SaffronCity_AbilityChangersHouse_1F_EventScript_ChooseMon_Text_0
# 53 "data/maps/SaffronCity_AbilityChangersHouse_1F/scripts.pory"
	goto SaffronCity_AbilityChangersHouse_1F_EventScript_ChooseMon
	goto SaffronCity_AbilityChangersHouse_1F_EventScript_ChooseMon_4

SaffronCity_AbilityChangersHouse_1F_EventScript_ChooseMon_7:
# 55 "data/maps/SaffronCity_AbilityChangersHouse_1F/scripts.pory"
	msgbox SaffronCity_AbilityChangersHouse_1F_EventScript_ChooseMon_Text_1
# 56 "data/maps/SaffronCity_AbilityChangersHouse_1F/scripts.pory"
	goto SaffronCity_AbilityChangersHouse_1F_EventScript_ChooseMon
	goto SaffronCity_AbilityChangersHouse_1F_EventScript_ChooseMon_4

SaffronCity_AbilityChangersHouse_1F_EventScript_ChooseMon_9:
# 62 "data/maps/SaffronCity_AbilityChangersHouse_1F/scripts.pory"
	goto SaffronCity_AbilityChangersHouse_1F_EventScript_Declined
	goto SaffronCity_AbilityChangersHouse_1F_EventScript_ChooseMon_8


SaffronCity_AbilityChangersHouse_1F_EventScript_Declined::
# 81 "data/maps/SaffronCity_AbilityChangersHouse_1F/scripts.pory"
	msgbox SaffronCity_AbilityChangersHouse_1F_Text_Declined
# 82 "data/maps/SaffronCity_AbilityChangersHouse_1F/scripts.pory"
	closemessage
# 83 "data/maps/SaffronCity_AbilityChangersHouse_1F/scripts.pory"
	hidecoinsbox 0, 0
# 84 "data/maps/SaffronCity_AbilityChangersHouse_1F/scripts.pory"
	release
	end


SaffronCity_AbilityChangersHouse_1F_EventScript_Youngster::
# 97 "data/maps/SaffronCity_AbilityChangersHouse_1F/scripts.pory"
	msgbox SaffronCity_AbilityChangersHouse_1F_EventScript_Youngster_Text_0, MSGBOX_NPC
	end


SaffronCity_AbilityChangersHouse_1F_EventScript_TV::
# 102 "data/maps/SaffronCity_AbilityChangersHouse_1F/scripts.pory"
	msgbox SaffronCity_AbilityChangersHouse_1F_EventScript_TV_Text_0, MSGBOX_SIGN
	end


SaffronCity_AbilityChangersHouse_1F_EventScript_AbilityChanger_Text_0:
# 15 "data/maps/SaffronCity_AbilityChangersHouse_1F/scripts.pory"
	.string "What, you don't even have a COIN\n"
	.string "CASE? Then you can't have any\l"
	.string "COINS!\p"
	.string "Get yourself one in CELADON CITY,\n"
	.string "win big at the GAME CORNER, and\l"
	.string "then we'll talk.$"

SaffronCity_AbilityChangersHouse_1F_EventScript_AbilityChanger_Text_1:
# 29 "data/maps/SaffronCity_AbilityChangersHouse_1F/scripts.pory"
	.string "Hey, you don't have 1,000 COINS! I\n"
	.string "may be a gambler, but I don't work\l"
	.string "for free.\p"
	.string "Try your luck at the GAME CORNER,\n"
	.string "then come back and see me!$"

SaffronCity_AbilityChangersHouse_1F_EventScript_AbilityChanger_Text_2:
# 35 "data/maps/SaffronCity_AbilityChangersHouse_1F/scripts.pory"
	.string "That's what I like to hear! So, which\n"
	.string "POKéMON am I working with?$"

SaffronCity_AbilityChangersHouse_1F_EventScript_ChooseMon_Text_0:
# 52 "data/maps/SaffronCity_AbilityChangersHouse_1F/scripts.pory"
	.string "Heh, that's an EGG! Even I can't work\n"
	.string "with that. Pick another one!$"

SaffronCity_AbilityChangersHouse_1F_EventScript_ChooseMon_Text_1:
# 55 "data/maps/SaffronCity_AbilityChangersHouse_1F/scripts.pory"
	.string "Hmm… {STR_VAR_3} doesn't have the\n"
	.string "aptitude. {STR_VAR_1} is the\l"
	.string "only ABILITY it can have.\p"
	.string "Got another POKéMON for me?$"

SaffronCity_AbilityChangersHouse_1F_EventScript_ChooseMon_Text_2:
# 60 "data/maps/SaffronCity_AbilityChangersHouse_1F/scripts.pory"
	.string "Ah, {STR_VAR_3} has the\n"
	.string "aptitude!\p"
	.string "Right now, its ABILITY is\n"
	.string "{STR_VAR_1}. I can change it to\l"
	.string "{STR_VAR_2}.\p"
	.string "That'll be 1,000 COINS. Do we have a\n"
	.string "deal?$"

SaffronCity_AbilityChangersHouse_1F_EventScript_ChooseMon_Text_3:
# 68 "data/maps/SaffronCity_AbilityChangersHouse_1F/scripts.pory"
	.string "Heh, pleasure doing business with\n"
	.string "you! Now, watch a master at work…$"

SaffronCity_AbilityChangersHouse_1F_EventScript_ChooseMon_Text_4:
# 75 "data/maps/SaffronCity_AbilityChangersHouse_1F/scripts.pory"
	.string "And that's that! {STR_VAR_3}'s\n"
	.string "ABILITY is now {STR_VAR_1}!\p"
	.string "Now, if you'll excuse me, I've got a\n"
	.string "feeling my luck's about to turn\l"
	.string "around…$"

SaffronCity_AbilityChangersHouse_1F_EventScript_Youngster_Text_0:
# 97 "data/maps/SaffronCity_AbilityChangersHouse_1F/scripts.pory"
	.string "My old man really is as good as they\n"
	.string "say. He's a genius when it comes to\l"
	.string "changing a POKéMON's ABILITY.\p"
	.string "Unfortunately, he's also quite the\n"
	.string "gambler… He insists on being paid in\l"
	.string "GAME CORNER COINS!$"

SaffronCity_AbilityChangersHouse_1F_EventScript_TV_Text_0:
# 102 "data/maps/SaffronCity_AbilityChangersHouse_1F/scripts.pory"
	.string "There's a show on TV.\p"
	.string "Two bounty hunters aboard a\n"
	.string "spaceship are having a tense\l"
	.string "conversation.\p"
	.string "The woman doesn't want the man to\n"
	.string "leave, fearing for his life.\p"
	.string "He tells her that he's not going\n"
	.string "there to die. He's going to find out\l"
	.string "if he's really alive…\p"
	.string "It's a sci-fi anime!$"

SaffronCity_AbilityChangersHouse_1F_Text_Intro::
# 88 "data/maps/SaffronCity_AbilityChangersHouse_1F/scripts.pory"
	.string "Heh, I can change a POKéMON's\n"
	.string "ABILITY if it has the aptitude!\p"
	.string "It'll cost you 1,000 COINS, though.\n"
	.string "I've got a few losses to make up at\l"
	.string "the GAME CORNER…\p"
	.string "So, what do you say?$"

SaffronCity_AbilityChangersHouse_1F_Text_Declined::
# 92 "data/maps/SaffronCity_AbilityChangersHouse_1F/scripts.pory"
	.string "Suit yourself! You know where to find\n"
	.string "me if you change your mind.$"
