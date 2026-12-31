Route5_LocalCardShop_MapScripts::
# 3 "data/maps/Route5_LocalCardShop/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, Route5_LocalCardShop_MapScripts_MAP_SCRIPT_ON_TRANSITION
	.byte 0

Route5_LocalCardShop_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 4 "data/maps/Route5_LocalCardShop/scripts.pory"
	call GymChallenge_EventScript_TryShowLtSurge
	return


Route5_LocalCardShop_EventScript_Owner::
# 11 "data/maps/Route5_LocalCardShop/scripts.pory"
	lock
# 12 "data/maps/Route5_LocalCardShop/scripts.pory"
	faceplayer
# 13 "data/maps/Route5_LocalCardShop/scripts.pory"
	compare VAR_CARD_SHOP_QUEST, 2
	goto_if_eq Route5_LocalCardShop_EventScript_Owner_2
# 24 "data/maps/Route5_LocalCardShop/scripts.pory"
	compare VAR_CARD_SHOP_QUEST, 1
	goto_if_eq Route5_LocalCardShop_EventScript_Owner_5
# 33 "data/maps/Route5_LocalCardShop/scripts.pory"
	msgbox Route5_LocalCardShop_EventScript_Owner_Text_3, MSGBOX_YESNO
# 34 "data/maps/Route5_LocalCardShop/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq Route5_LocalCardShop_EventScript_Owner_11
# 37 "data/maps/Route5_LocalCardShop/scripts.pory"
	msgbox Route5_LocalCardShop_EventScript_Owner_Text_5
Route5_LocalCardShop_EventScript_Owner_10:
# 39 "data/maps/Route5_LocalCardShop/scripts.pory"
	msgbox Route5_LocalCardShop_EventScript_Owner_Text_6
# 40 "data/maps/Route5_LocalCardShop/scripts.pory"
	giveitem_msg Route5_LocalCardShop_Text_ReceivedRattataCard, ITEM_RATTATA_CARD
# 41 "data/maps/Route5_LocalCardShop/scripts.pory"
	setvar VAR_CARD_SHOP_QUEST, 1
# 42 "data/maps/Route5_LocalCardShop/scripts.pory"
	msgbox Route5_LocalCardShop_EventScript_Owner_Text_7
# 43 "data/maps/Route5_LocalCardShop/scripts.pory"
	release
	end

Route5_LocalCardShop_EventScript_Owner_2:
# 15 "data/maps/Route5_LocalCardShop/scripts.pory"
	compare VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 5
	goto_if_lt Route5_LocalCardShop_EventScript_Owner_8
# 20 "data/maps/Route5_LocalCardShop/scripts.pory"
	msgbox Route5_LocalCardShop_EventScript_Owner_Text_1
# 21 "data/maps/Route5_LocalCardShop/scripts.pory"
	release
	end

Route5_LocalCardShop_EventScript_Owner_5:
# 25 "data/maps/Route5_LocalCardShop/scripts.pory"
	checkitem ITEM_CHARIZARD_CARD, 1
# 26 "data/maps/Route5_LocalCardShop/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq Route5_LocalCardShop_EventScript_Owner_15
Route5_LocalCardShop_EventScript_Owner_14:
# 29 "data/maps/Route5_LocalCardShop/scripts.pory"
	msgbox Route5_LocalCardShop_EventScript_Owner_Text_2
# 30 "data/maps/Route5_LocalCardShop/scripts.pory"
	release
	end

Route5_LocalCardShop_EventScript_Owner_8:
# 16 "data/maps/Route5_LocalCardShop/scripts.pory"
	msgbox Route5_LocalCardShop_EventScript_Owner_Text_0
# 17 "data/maps/Route5_LocalCardShop/scripts.pory"
	release
	end

Route5_LocalCardShop_EventScript_Owner_11:
# 35 "data/maps/Route5_LocalCardShop/scripts.pory"
	msgbox Route5_LocalCardShop_EventScript_Owner_Text_4
	goto Route5_LocalCardShop_EventScript_Owner_10

Route5_LocalCardShop_EventScript_Owner_15:
# 27 "data/maps/Route5_LocalCardShop/scripts.pory"
	goto Route5_LocalCardShop_EventScript_OwnerSeesCharizard
	goto Route5_LocalCardShop_EventScript_Owner_14


Route5_LocalCardShop_EventScript_OwnerSeesCharizard::
# 48 "data/maps/Route5_LocalCardShop/scripts.pory"
	msgbox Route5_LocalCardShop_EventScript_OwnerSeesCharizard_Text_0
# 49 "data/maps/Route5_LocalCardShop/scripts.pory"
	giveitem_msg Route5_LocalCardShop_Text_ReceivedMysticTicket, ITEM_MYSTIC_TICKET
# 50 "data/maps/Route5_LocalCardShop/scripts.pory"
	setflag FLAG_ENABLE_SHIP_NAVEL_ROCK
# 51 "data/maps/Route5_LocalCardShop/scripts.pory"
	setvar VAR_CARD_SHOP_QUEST, 2
# 52 "data/maps/Route5_LocalCardShop/scripts.pory"
	compare VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 5
	goto_if_lt Route5_LocalCardShop_EventScript_OwnerSeesCharizard_2
# 57 "data/maps/Route5_LocalCardShop/scripts.pory"
	msgbox Route5_LocalCardShop_EventScript_OwnerSeesCharizard_Text_2
# 58 "data/maps/Route5_LocalCardShop/scripts.pory"
	release
	end

Route5_LocalCardShop_EventScript_OwnerSeesCharizard_2:
# 53 "data/maps/Route5_LocalCardShop/scripts.pory"
	msgbox Route5_LocalCardShop_EventScript_OwnerSeesCharizard_Text_1
# 54 "data/maps/Route5_LocalCardShop/scripts.pory"
	release
	end


Route5_LocalCardShop_EventScript_Youngster::
# 67 "data/maps/Route5_LocalCardShop/scripts.pory"
	msgbox Route5_LocalCardShop_EventScript_Youngster_Text_0, MSGBOX_NPC
	end


Route5_LocalCardShop_EventScript_Woman::
# 72 "data/maps/Route5_LocalCardShop/scripts.pory"
	lock
# 73 "data/maps/Route5_LocalCardShop/scripts.pory"
	faceplayer
# 74 "data/maps/Route5_LocalCardShop/scripts.pory"
	msgbox Route5_LocalCardShop_EventScript_Woman_Text_0
# 75 "data/maps/Route5_LocalCardShop/scripts.pory"
	playmoncry SPECIES_FLAREON, CRY_MODE_NORMAL
# 76 "data/maps/Route5_LocalCardShop/scripts.pory"
	waitmoncry
# 77 "data/maps/Route5_LocalCardShop/scripts.pory"
	release
	end


Route5_LocalCardShop_EventScript_Flareon::
# 82 "data/maps/Route5_LocalCardShop/scripts.pory"
	lock
# 83 "data/maps/Route5_LocalCardShop/scripts.pory"
	faceplayer
# 84 "data/maps/Route5_LocalCardShop/scripts.pory"
	playmoncry SPECIES_FLAREON, CRY_MODE_NORMAL
# 85 "data/maps/Route5_LocalCardShop/scripts.pory"
	msgbox Route5_LocalCardShop_EventScript_Flareon_Text_0
# 86 "data/maps/Route5_LocalCardShop/scripts.pory"
	waitmoncry
# 87 "data/maps/Route5_LocalCardShop/scripts.pory"
	closemessage
# 89 "data/maps/Route5_LocalCardShop/scripts.pory"
	applymovement VAR_LAST_TALKED, Route5_LocalCardShop_Movement_FaceLeft
# 90 "data/maps/Route5_LocalCardShop/scripts.pory"
	waitmovement 0
# 91 "data/maps/Route5_LocalCardShop/scripts.pory"
	release
	end


# 95 "data/maps/Route5_LocalCardShop/scripts.pory"
Route5_LocalCardShop_Movement_FaceLeft:
# 95 "data/maps/Route5_LocalCardShop/scripts.pory"
	face_left
	step_end

Route5_LocalCardShop_EventScript_CooltrainerF::
# 98 "data/maps/Route5_LocalCardShop/scripts.pory"
	msgbox Route5_LocalCardShop_EventScript_CooltrainerF_Text_0, MSGBOX_NPC
	end


Route5_LocalCardShop_EventScript_CooltrainerM::
# 103 "data/maps/Route5_LocalCardShop/scripts.pory"
	msgbox Route5_LocalCardShop_EventScript_CooltrainerM_Text_0, MSGBOX_NPC
	end


Route5_LocalCardShop_EventScript_Lass::
# 108 "data/maps/Route5_LocalCardShop/scripts.pory"
	msgbox Route5_LocalCardShop_EventScript_Lass_Text_0, MSGBOX_NPC
	end


Route5_LocalCardShop_EventScript_SuperNerd::
# 113 "data/maps/Route5_LocalCardShop/scripts.pory"
	msgbox Route5_LocalCardShop_EventScript_SuperNerd_Text_0, MSGBOX_NPC
	end


Route5_LocalCardShop_EventScript_BaldingMan::
# 118 "data/maps/Route5_LocalCardShop/scripts.pory"
	msgbox Route5_LocalCardShop_EventScript_BaldingMan_Text_0, MSGBOX_NPC
	end


Route5_LocalCardShop_EventScript_FatMan::
# 123 "data/maps/Route5_LocalCardShop/scripts.pory"
	msgbox Route5_LocalCardShop_EventScript_FatMan_Text_0, MSGBOX_NPC
	end


Route5_LocalCardShop_EventScript_Scientist::
# 129 "data/maps/Route5_LocalCardShop/scripts.pory"
	lock
# 130 "data/maps/Route5_LocalCardShop/scripts.pory"
	faceplayer
# 131 "data/maps/Route5_LocalCardShop/scripts.pory"
	goto_if_set FLAG_GOT_ROUTE5_WIDE_LENS, Route5_LocalCardShop_EventScript_Scientist_2
# 136 "data/maps/Route5_LocalCardShop/scripts.pory"
	setvar VAR_0x8004, MAP_GROUP ( ROUTE5 )
# 137 "data/maps/Route5_LocalCardShop/scripts.pory"
	setvar VAR_0x8005, MAP_NUM ( ROUTE5 )
# 138 "data/maps/Route5_LocalCardShop/scripts.pory"
	specialvar VAR_RESULT, CountUncaughtWildSpecies
# 139 "data/maps/Route5_LocalCardShop/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_ne Route5_LocalCardShop_EventScript_Scientist_5
# 149 "data/maps/Route5_LocalCardShop/scripts.pory"
	msgbox Route5_LocalCardShop_EventScript_Scientist_Text_3
# 150 "data/maps/Route5_LocalCardShop/scripts.pory"
	checkitemspace ITEM_WIDE_LENS, 1
# 151 "data/maps/Route5_LocalCardShop/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq Route5_LocalCardShop_EventScript_Scientist_8
# 156 "data/maps/Route5_LocalCardShop/scripts.pory"
	giveitem ITEM_WIDE_LENS
# 157 "data/maps/Route5_LocalCardShop/scripts.pory"
	setflag FLAG_GOT_ROUTE5_WIDE_LENS
# 158 "data/maps/Route5_LocalCardShop/scripts.pory"
	msgbox Route5_LocalCardShop_EventScript_Scientist_Text_5
# 159 "data/maps/Route5_LocalCardShop/scripts.pory"
	release
	end

Route5_LocalCardShop_EventScript_Scientist_2:
# 132 "data/maps/Route5_LocalCardShop/scripts.pory"
	msgbox Route5_LocalCardShop_EventScript_Scientist_Text_0
# 133 "data/maps/Route5_LocalCardShop/scripts.pory"
	release
	end

Route5_LocalCardShop_EventScript_Scientist_5:
# 140 "data/maps/Route5_LocalCardShop/scripts.pory"
	buffernumberstring STR_VAR_1, VAR_RESULT
# 141 "data/maps/Route5_LocalCardShop/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq Route5_LocalCardShop_EventScript_Scientist_11
# 144 "data/maps/Route5_LocalCardShop/scripts.pory"
	msgbox Route5_LocalCardShop_EventScript_Scientist_Text_2
Route5_LocalCardShop_EventScript_Scientist_10:
# 146 "data/maps/Route5_LocalCardShop/scripts.pory"
	release
	end

Route5_LocalCardShop_EventScript_Scientist_8:
# 152 "data/maps/Route5_LocalCardShop/scripts.pory"
	msgbox Route5_LocalCardShop_EventScript_Scientist_Text_4
# 153 "data/maps/Route5_LocalCardShop/scripts.pory"
	release
	end

Route5_LocalCardShop_EventScript_Scientist_11:
# 142 "data/maps/Route5_LocalCardShop/scripts.pory"
	msgbox Route5_LocalCardShop_EventScript_Scientist_Text_1
	goto Route5_LocalCardShop_EventScript_Scientist_10


Route5_LocalCardShop_EventScript_DisplayCase::
# 165 "data/maps/Route5_LocalCardShop/scripts.pory"
	msgbox Route5_LocalCardShop_EventScript_DisplayCase_Text_0, MSGBOX_SIGN
	end


Route5_LocalCardShop_EventScript_Binders::
# 170 "data/maps/Route5_LocalCardShop/scripts.pory"
	msgbox Route5_LocalCardShop_EventScript_Binders_Text_0, MSGBOX_SIGN
	end


Route5_LocalCardShop_EventScript_TopTable::
# 176 "data/maps/Route5_LocalCardShop/scripts.pory"
	msgbox Route5_LocalCardShop_EventScript_TopTable_Text_0, MSGBOX_SIGN
	end


Route5_LocalCardShop_EventScript_FlareonTable::
# 181 "data/maps/Route5_LocalCardShop/scripts.pory"
	goto_if_set FLAG_TEMP_1, Route5_LocalCardShop_EventScript_FlareonTable_2
# 185 "data/maps/Route5_LocalCardShop/scripts.pory"
	msgbox Route5_LocalCardShop_EventScript_FlareonTable_Text_1, MSGBOX_SIGN
	end

Route5_LocalCardShop_EventScript_FlareonTable_2:
# 182 "data/maps/Route5_LocalCardShop/scripts.pory"
	msgbox Route5_LocalCardShop_EventScript_FlareonTable_Text_0, MSGBOX_SIGN
	end


Route5_LocalCardShop_EventScript_BottomTable::
# 190 "data/maps/Route5_LocalCardShop/scripts.pory"
	msgbox Route5_LocalCardShop_EventScript_BottomTable_Text_0, MSGBOX_SIGN
	end


Route5_LocalCardShop_EventScript_RightTable::
# 195 "data/maps/Route5_LocalCardShop/scripts.pory"
	msgbox Route5_LocalCardShop_EventScript_RightTable_Text_0, MSGBOX_SIGN
	end


Route5_LocalCardShop_EventScript_Owner_Text_0:
# 16 "data/maps/Route5_LocalCardShop/scripts.pory"
	.string "I still can't believe I got to see a\n"
	.string "real BASE SET CHARIZARD!\p"
	.string "Any luck finding a RAINBOW PASS?\p"
	.string "NAVEL ROCK isn't going anywhere, so\n"
	.string "take your time!$"

Route5_LocalCardShop_EventScript_Owner_Text_1:
# 20 "data/maps/Route5_LocalCardShop/scripts.pory"
	.string "I still can't believe I got to see a\n"
	.string "real BASE SET CHARIZARD!\p"
	.string "Enjoy your trip to NAVEL ROCK. Tell\n"
	.string "me what you find there!$"

Route5_LocalCardShop_EventScript_Owner_Text_2:
# 29 "data/maps/Route5_LocalCardShop/scripts.pory"
	.string "Have you been collecting rare\n"
	.string "POKéMON cards?\p"
	.string "The rarest of them all is the\n"
	.string "legendary BASE SET CHARIZARD.\p"
	.string "What I wouldn't give to see one in\n"
	.string "person someday…$"

Route5_LocalCardShop_EventScript_Owner_Text_3:
# 33 "data/maps/Route5_LocalCardShop/scripts.pory"
	.string "Welcome to my CARD SHOP!\p"
	.string "Say, have you ever heard of the\n"
	.string "POKéMON TRADING CARD GAME?$"

Route5_LocalCardShop_EventScript_Owner_Text_4:
# 35 "data/maps/Route5_LocalCardShop/scripts.pory"
	.string "You have?! Of course you have! How\n"
	.string "could you not? The TRADING CARD\l"
	.string "GAME is everywhere!$"

Route5_LocalCardShop_EventScript_Owner_Text_5:
# 37 "data/maps/Route5_LocalCardShop/scripts.pory"
	.string "You haven't?! Where have you been?!\n"
	.string "It's the latest craze sweeping the\l"
	.string "world!\p"
	.string "People collect and trade cards\n"
	.string "featuring their favorite POKéMON.\l"
	.string "You can even battle with them!$"

Route5_LocalCardShop_EventScript_Owner_Text_6:
# 39 "data/maps/Route5_LocalCardShop/scripts.pory"
	.string "I've been collecting cards for years.\n"
	.string "Opening my very own CARD SHOP has\l"
	.string "been a dream come true!\p"
	.string "Say, why don't I help you start a\n"
	.string "collection of your own?\p"
	.string "Here! Your first POKéMON card!$"

Route5_LocalCardShop_EventScript_Owner_Text_7:
# 42 "data/maps/Route5_LocalCardShop/scripts.pory"
	.string "It may be a common card, but every\n"
	.string "collection has to start somewhere!\p"
	.string "Try trading it with someone on your\n"
	.string "travels. You never know what you\l"
	.string "might get in return!\p"
	.string "That's the beauty of collecting!\p"
	.string "Of course, the crown jewel of any\n"
	.string "collection is the legendary BASE\l"
	.string "SET CHARIZARD.\p"
	.string "I've heard stories of collectors\n"
	.string "traveling across the region just to\l"
	.string "get their hands on one!\p"
	.string "What I wouldn't give to see one in\n"
	.string "person someday…$"

Route5_LocalCardShop_EventScript_OwnerSeesCharizard_Text_0:
# 48 "data/maps/Route5_LocalCardShop/scripts.pory"
	.string "Wait… Is that…?!\p"
	.string "The BASE SET CHARIZARD?! A real\n"
	.string "one?!\p"
	.string "I've waited my whole life to see this\n"
	.string "card in person… Thank you,\l"
	.string "{PLAYER}!\p"
	.string "You've got the heart of a true\n"
	.string "collector. You deserve something\l"
	.string "just as rare.\p"
	.string "An old collector once gave me this\n"
	.string "ticket. They say a POKéMON that\l"
	.string "shines like a holo card waits at\l"
	.string "NAVEL ROCK.\p"
	.string "I want you to have it!$"

Route5_LocalCardShop_EventScript_OwnerSeesCharizard_Text_1:
# 53 "data/maps/Route5_LocalCardShop/scripts.pory"
	.string "Show the MYSTIC TICKET at the\n"
	.string "SEAGALLOP FERRY in VERMILION\l"
	.string "CITY's port…\p"
	.string "…Although, they won't take you that\n"
	.string "far without a RAINBOW PASS.\p"
	.string "I hear someone in the SEVII\n"
	.string "ISLANDS hands them out.\p"
	.string "Hang on to that ticket. A TRAINER\n"
	.string "like you is bound to get a pass\l"
	.string "someday!\p"
	.string "And keep that CHARIZARD safe. It\n"
	.string "belongs in your collection!$"

Route5_LocalCardShop_EventScript_OwnerSeesCharizard_Text_2:
# 57 "data/maps/Route5_LocalCardShop/scripts.pory"
	.string "Show the MYSTIC TICKET at the\n"
	.string "SEAGALLOP FERRY in VERMILION\l"
	.string "CITY's port.\p"
	.string "And keep that CHARIZARD safe. It\n"
	.string "belongs in your collection!$"

Route5_LocalCardShop_EventScript_Youngster_Text_0:
# 67 "data/maps/Route5_LocalCardShop/scripts.pory"
	.string "I'll never forget my dad getting me\n"
	.string "and my brothers our first structure\l"
	.string "deck at the local drug store.\p"
	.string "It had a holographic First Edition\n"
	.string "MACHAMP!$"

Route5_LocalCardShop_EventScript_Woman_Text_0:
# 74 "data/maps/Route5_LocalCardShop/scripts.pory"
	.string "My favorite POKéMON card is the\n"
	.string "JUNGLE SET FLAREON!\p"
	.string "The artwork is so cool, isn't that\n"
	.string "right FLAREON?$"

Route5_LocalCardShop_EventScript_Flareon_Text_0:
# 85 "data/maps/Route5_LocalCardShop/scripts.pory"
	.string "FLAREON: Flaaa!$"

Route5_LocalCardShop_EventScript_CooltrainerF_Text_0:
# 98 "data/maps/Route5_LocalCardShop/scripts.pory"
	.string "Collecting POKéMON cards is a\n"
	.string "wonderful hobby!\p"
	.string "But the game has gotten very popular\n"
	.string "to the point where people have\l"
	.string "been buying them all up just to\l"
	.string "sell cards for ridiculous prices.\p"
	.string "It's a shame, really. Some kids can't\n"
	.string "even get their hands on a single\l"
	.string "pack anymore.\p"
	.string "I wish more people collected cards\n"
	.string "for the joy of it, rather than the\l"
	.string "money.$"

Route5_LocalCardShop_EventScript_CooltrainerM_Text_0:
# 103 "data/maps/Route5_LocalCardShop/scripts.pory"
	.string "Remember kids: scalpers aren't people\n"
	.string "so feel free to throw batteries at\l"
	.string "them whenever you spot one!$"

Route5_LocalCardShop_EventScript_Lass_Text_0:
# 108 "data/maps/Route5_LocalCardShop/scripts.pory"
	.string "Those four guys in the corner over\n"
	.string "there kind of smell…$"

Route5_LocalCardShop_EventScript_SuperNerd_Text_0:
# 113 "data/maps/Route5_LocalCardShop/scripts.pory"
	.string "POKéMON isn't the only card game we\n"
	.string "play around here.\p"
	.string "There is this one Ancient Egyptian\n"
	.string "children's card game that a lot of\l"
	.string "grown men in their 30's play.\p"
	.string "It's loads of fun when you're winning\n"
	.string "and no fun at all when you're\l"
	.string "losing.\p"
	.string "My favorite part is watching my\n"
	.string "opponent spend ten minutes building\l"
	.string "a board only for me to dump two\l"
	.string "LAVA GOLEMS on their side of the\l"
	.string "field.\p"
	.string "It's a game of intelligence, you see.$"

Route5_LocalCardShop_EventScript_BaldingMan_Text_0:
# 118 "data/maps/Route5_LocalCardShop/scripts.pory"
	.string "Wait, WHAT?!\p"
	.string "So I discard a card to activate this\n"
	.string "effect, but that's not actually part\l"
	.string "of the effect? It's a COST?!\p"
	.string "But if you negate the effect, I don't\n"
	.string "get my card back?!\p"
	.string "And what's with all these\n"
	.string "semicolons?! I'm playing a card\l"
	.string "game, not taking a grammar exam!$"

Route5_LocalCardShop_EventScript_FatMan_Text_0:
# 123 "data/maps/Route5_LocalCardShop/scripts.pory"
	.string "Get a load of this guy. He doesn't\n"
	.string "know the difference between cost\l"
	.string "and effect.\p"
	.string "I bet he doesn't even realize his\n"
	.string "MIRRORJADE THE ICEBLADE DRAGON\l"
	.string "forgot it was fusion summoned.$"

Route5_LocalCardShop_EventScript_Scientist_Text_0:
# 132 "data/maps/Route5_LocalCardShop/scripts.pory"
	.string "This WIDE LENS sure helps. Now, back\n"
	.string "to reading children's trading cards.$"

Route5_LocalCardShop_EventScript_Scientist_Text_1:
# 142 "data/maps/Route5_LocalCardShop/scripts.pory"
	.string "The text on these cards can be hard\n"
	.string "to read. Thankfully, I have a new\l"
	.string "lens for my glasses that helps out\l"
	.string "a lot.\p"
	.string "My prescription gave me a spare lens.\n"
	.string "Say, if you're able to catch every\l"
	.string "POKéMON on ROUTE 5, I'll give it to\l"
	.string "you.\p"
	.string "You still have one kind left to catch\n"
	.string "there.$"

Route5_LocalCardShop_EventScript_Scientist_Text_2:
# 144 "data/maps/Route5_LocalCardShop/scripts.pory"
	.string "The text on these cards can be hard\n"
	.string "to read. Thankfully, I have a new\l"
	.string "lens for my glasses that helps out\l"
	.string "a lot.\p"
	.string "My prescription gave me a spare lens.\n"
	.string "Say, if you're able to catch every\l"
	.string "POKéMON on ROUTE 5, I'll give it to\l"
	.string "you.\p"
	.string "You still have {STR_VAR_1} kinds\n"
	.string "to catch there.$"

Route5_LocalCardShop_EventScript_Scientist_Text_3:
# 149 "data/maps/Route5_LocalCardShop/scripts.pory"
	.string "That's all of them! Way to go.\p"
	.string "Here, take this WIDE LENS. It'll\n"
	.string "improve your POKéMON's accuracy!$"

Route5_LocalCardShop_EventScript_Scientist_Text_4:
# 152 "data/maps/Route5_LocalCardShop/scripts.pory"
	.string "Oh, your BAG is full. Come back when\n"
	.string "you have room.$"

Route5_LocalCardShop_EventScript_Scientist_Text_5:
# 158 "data/maps/Route5_LocalCardShop/scripts.pory"
	.string "Now, back to reading children's\n"
	.string "trading cards.$"

Route5_LocalCardShop_EventScript_DisplayCase_Text_0:
# 165 "data/maps/Route5_LocalCardShop/scripts.pory"
	.string "There are tons of rare TRADING CARDS\n"
	.string "on display!$"

Route5_LocalCardShop_EventScript_Binders_Text_0:
# 170 "data/maps/Route5_LocalCardShop/scripts.pory"
	.string "They have all sorts of different\n"
	.string "trading cards in these binders.$"

Route5_LocalCardShop_EventScript_TopTable_Text_0:
# 176 "data/maps/Route5_LocalCardShop/scripts.pory"
	.string "An incredibly confusing card game is\n"
	.string "underway.\p"
	.string "Why do these cards have so much\n"
	.string "text on them?$"

Route5_LocalCardShop_EventScript_FlareonTable_Text_0:
# 182 "data/maps/Route5_LocalCardShop/scripts.pory"
	.string "A game of the POKéMON TCG is all\n"
	.string "set up.\p"
	.string "FLAREON seems to be waiting for an\n"
	.string "opponent.$"

Route5_LocalCardShop_EventScript_FlareonTable_Text_1:
# 185 "data/maps/Route5_LocalCardShop/scripts.pory"
	.string "An intense game of the POKéMON TCG\n"
	.string "is underway.\p"
	.string "It seems LT. SURGE has been\n"
	.string "outflanked by a FLAREON!$"

Route5_LocalCardShop_EventScript_BottomTable_Text_0:
# 190 "data/maps/Route5_LocalCardShop/scripts.pory"
	.string "A friendly game of the POKéMON TCG\n"
	.string "is underway.\p"
	.string "Both players are down to their last\n"
	.string "PRIZE CARD!$"

Route5_LocalCardShop_EventScript_RightTable_Text_0:
# 195 "data/maps/Route5_LocalCardShop/scripts.pory"
	.string "A game of the POKéMON TCG is\n"
	.string "underway.\p"
	.string "Someone just flipped a coin… Tails!$"

Route5_LocalCardShop_Text_ReceivedRattataCard::
# 62 "data/maps/Route5_LocalCardShop/scripts.pory"
	.string "{PLAYER} received the RATTATA\n"
	.string "CARD!$"

Route5_LocalCardShop_Text_ReceivedMysticTicket::
# 63 "data/maps/Route5_LocalCardShop/scripts.pory"
	.string "{PLAYER} received the MYSTIC\n"
	.string "TICKET!$"
