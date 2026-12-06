Route8_MapScripts::
	.byte 0


# 3 "data/maps/Route8/scripts.pory"

# 4 "data/maps/Route8/scripts.pory"
Route8_EventScript_UndergroundPathSign::
# 5 "data/maps/Route8/scripts.pory"
	msgbox Route8_Text_UndergroundPathSign, MSGBOX_SIGN
# 6 "data/maps/Route8/scripts.pory"
	end
# 7 "data/maps/Route8/scripts.pory"

# 8 "data/maps/Route8/scripts.pory"
@ OFFICER JENNY: teaches Wild Charge once her five POLICEMEN on this route are beaten
# 9 "data/maps/Route8/scripts.pory"
Route8_EventScript_OfficerJenny::
# 10 "data/maps/Route8/scripts.pory"
	lock
# 11 "data/maps/Route8/scripts.pory"
	faceplayer
# 12 "data/maps/Route8/scripts.pory"
	goto_if_set FLAG_ROUTE8_REWARD_WILD_CHARGE, Route8_EventScript_JennyDone
# 13 "data/maps/Route8/scripts.pory"
	setvar VAR_0x8004, 5
# 14 "data/maps/Route8/scripts.pory"
	call_if_defeated TRAINER_SUPER_NERD_GLENN, Route8_EventScript_JennyCountOfficer
# 15 "data/maps/Route8/scripts.pory"
	call_if_defeated TRAINER_SUPER_NERD_LESLIE, Route8_EventScript_JennyCountOfficer
# 16 "data/maps/Route8/scripts.pory"
	call_if_defeated TRAINER_BIKER_JAREN, Route8_EventScript_JennyCountOfficer
# 17 "data/maps/Route8/scripts.pory"
	call_if_defeated TRAINER_SUPER_NERD_AIDAN, Route8_EventScript_JennyCountOfficer
# 18 "data/maps/Route8/scripts.pory"
	call_if_defeated TRAINER_BIKER_RICARDO, Route8_EventScript_JennyCountOfficer
# 19 "data/maps/Route8/scripts.pory"
	goto_if_eq VAR_0x8004, 5, Route8_EventScript_JennyIntro
# 20 "data/maps/Route8/scripts.pory"
	goto_if_eq VAR_0x8004, 1, Route8_EventScript_JennyOneLeft
# 21 "data/maps/Route8/scripts.pory"
	goto_if_ne VAR_0x8004, 0, Route8_EventScript_JennySomeLeft
# 22 "data/maps/Route8/scripts.pory"
	msgbox Route8_Text_JennyAllBeaten, MSGBOX_YESNO
# 23 "data/maps/Route8/scripts.pory"
	goto_if_eq VAR_RESULT, NO, Route8_EventScript_JennyDeclined
# 24 "data/maps/Route8/scripts.pory"
	call EventScript_CanOnlyBeLearnedOnce
# 25 "data/maps/Route8/scripts.pory"
	goto_if_eq VAR_RESULT, NO, Route8_EventScript_JennyDeclined
# 26 "data/maps/Route8/scripts.pory"
	msgbox Route8_Text_JennyWhichMon
# 27 "data/maps/Route8/scripts.pory"
	setvar VAR_0x8005, MOVETUTOR_WILD_CHARGE
# 28 "data/maps/Route8/scripts.pory"
	call EventScript_ChooseMoveTutorMon
# 29 "data/maps/Route8/scripts.pory"
	goto_if_eq VAR_RESULT, FALSE, Route8_EventScript_JennyDeclined
# 30 "data/maps/Route8/scripts.pory"
	setflag FLAG_ROUTE8_REWARD_WILD_CHARGE
# 31 "data/maps/Route8/scripts.pory"
	goto Route8_EventScript_JennyDone
# 32 "data/maps/Route8/scripts.pory"
	end
# 33 "data/maps/Route8/scripts.pory"

# 34 "data/maps/Route8/scripts.pory"
Route8_EventScript_JennyCountOfficer::
# 35 "data/maps/Route8/scripts.pory"
	subvar VAR_0x8004, 1
# 36 "data/maps/Route8/scripts.pory"
	return
# 37 "data/maps/Route8/scripts.pory"

# 38 "data/maps/Route8/scripts.pory"
Route8_EventScript_JennyIntro::
# 39 "data/maps/Route8/scripts.pory"
	msgbox Route8_Text_JennyIntro
# 40 "data/maps/Route8/scripts.pory"
	release
# 41 "data/maps/Route8/scripts.pory"
	end
# 42 "data/maps/Route8/scripts.pory"

# 43 "data/maps/Route8/scripts.pory"
Route8_EventScript_JennySomeLeft::
# 44 "data/maps/Route8/scripts.pory"
	buffernumberstring STR_VAR_1, VAR_0x8004
# 45 "data/maps/Route8/scripts.pory"
	msgbox Route8_Text_JennySomeLeft
# 46 "data/maps/Route8/scripts.pory"
	release
# 47 "data/maps/Route8/scripts.pory"
	end
# 48 "data/maps/Route8/scripts.pory"

# 49 "data/maps/Route8/scripts.pory"
Route8_EventScript_JennyOneLeft::
# 50 "data/maps/Route8/scripts.pory"
	msgbox Route8_Text_JennyOneLeft
# 51 "data/maps/Route8/scripts.pory"
	release
# 52 "data/maps/Route8/scripts.pory"
	end
# 53 "data/maps/Route8/scripts.pory"

# 54 "data/maps/Route8/scripts.pory"
Route8_EventScript_JennyDeclined::
# 55 "data/maps/Route8/scripts.pory"
	msgbox Route8_Text_JennyDeclined
# 56 "data/maps/Route8/scripts.pory"
	release
# 57 "data/maps/Route8/scripts.pory"
	end
# 58 "data/maps/Route8/scripts.pory"

# 59 "data/maps/Route8/scripts.pory"
Route8_EventScript_JennyDone::
# 60 "data/maps/Route8/scripts.pory"
	msgbox Route8_Text_JennyDone
# 61 "data/maps/Route8/scripts.pory"
	release
# 62 "data/maps/Route8/scripts.pory"
	end
# 63 "data/maps/Route8/scripts.pory"

# 64 "data/maps/Route8/scripts.pory"

# 65 "data/maps/Route8/scripts.pory"
Route8_EventScript_Miltank::
# 66 "data/maps/Route8/scripts.pory"
	lock
# 67 "data/maps/Route8/scripts.pory"
	faceplayer
# 68 "data/maps/Route8/scripts.pory"
	playmoncry SPECIES_MILTANK, CRY_MODE_NORMAL
# 69 "data/maps/Route8/scripts.pory"
	msgbox Route8_Text_Miltank
# 70 "data/maps/Route8/scripts.pory"
	waitmoncry
# 71 "data/maps/Route8/scripts.pory"
	release
# 72 "data/maps/Route8/scripts.pory"
	end
# 73 "data/maps/Route8/scripts.pory"

# 74 "data/maps/Route8/scripts.pory"
Route8_EventScript_Tauros::
# 75 "data/maps/Route8/scripts.pory"
	lock
# 76 "data/maps/Route8/scripts.pory"
	faceplayer
# 77 "data/maps/Route8/scripts.pory"
	playmoncry SPECIES_TAUROS, CRY_MODE_NORMAL
# 78 "data/maps/Route8/scripts.pory"
	msgbox Route8_Text_Tauros
# 79 "data/maps/Route8/scripts.pory"
	waitmoncry
# 80 "data/maps/Route8/scripts.pory"
	release
# 81 "data/maps/Route8/scripts.pory"
	end

Route8_EventScript_Growlithe::
# 86 "data/maps/Route8/scripts.pory"
	lock
# 87 "data/maps/Route8/scripts.pory"
	faceplayer
# 88 "data/maps/Route8/scripts.pory"
	msgbox Route8_EventScript_Growlithe_Text_0, MSGBOX_YESNO
# 89 "data/maps/Route8/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq Route8_EventScript_Growlithe_2
# 94 "data/maps/Route8/scripts.pory"
	msgbox Route8_EventScript_Growlithe_Text_2
Route8_EventScript_Growlithe_1:
# 96 "data/maps/Route8/scripts.pory"
	release
	end

Route8_EventScript_Growlithe_2:
# 90 "data/maps/Route8/scripts.pory"
	playmoncry SPECIES_GROWLITHE, CRY_MODE_NORMAL
# 91 "data/maps/Route8/scripts.pory"
	msgbox Route8_EventScript_Growlithe_Text_1
# 92 "data/maps/Route8/scripts.pory"
	waitmoncry
	goto Route8_EventScript_Growlithe_1


Route8_EventScript_FarmLass::
# 105 "data/maps/Route8/scripts.pory"
	goto_if_set FLAG_ROUTE8_MILTANK_CURED, Route8_EventScript_FarmLass_2
# 108 "data/maps/Route8/scripts.pory"
	msgbox Route8_EventScript_FarmLass_Text_1, MSGBOX_NPC
Route8_EventScript_FarmLass_1:
	end

Route8_EventScript_FarmLass_2:
# 106 "data/maps/Route8/scripts.pory"
	msgbox Route8_EventScript_FarmLass_Text_0, MSGBOX_NPC
	goto Route8_EventScript_FarmLass_1


Route8_EventScript_SickMiltank::
# 114 "data/maps/Route8/scripts.pory"
	lock
# 115 "data/maps/Route8/scripts.pory"
	faceplayer
# 116 "data/maps/Route8/scripts.pory"
	goto_if_set FLAG_ROUTE8_MILTANK_CURED, Route8_EventScript_SickMiltank_2
# 120 "data/maps/Route8/scripts.pory"
	playmoncry SPECIES_MILTANK, CRY_MODE_FAINT
# 121 "data/maps/Route8/scripts.pory"
	msgbox Route8_EventScript_SickMiltank_Text_1
Route8_EventScript_SickMiltank_1:
# 123 "data/maps/Route8/scripts.pory"
	waitmoncry
# 124 "data/maps/Route8/scripts.pory"
	release
	end

Route8_EventScript_SickMiltank_2:
# 117 "data/maps/Route8/scripts.pory"
	playmoncry SPECIES_MILTANK, CRY_MODE_NORMAL
# 118 "data/maps/Route8/scripts.pory"
	msgbox Route8_EventScript_SickMiltank_Text_0
	goto Route8_EventScript_SickMiltank_1


Route8_EventScript_FarmNurse::
# 129 "data/maps/Route8/scripts.pory"
	lock
# 130 "data/maps/Route8/scripts.pory"
	faceplayer
# 131 "data/maps/Route8/scripts.pory"
	goto_if_set FLAG_ROUTE8_MILTANK_CURED, Route8_EventScript_FarmNurse_2
# 138 "data/maps/Route8/scripts.pory"
	checkitem ITEM_SITRUS_BERRY, 1
# 139 "data/maps/Route8/scripts.pory"
	copyvar VAR_0x8004, VAR_RESULT
# 140 "data/maps/Route8/scripts.pory"
	goto_if_unset FLAG_ROUTE8_NURSE_MET, Route8_EventScript_FarmNurse_5
# 140 "data/maps/Route8/scripts.pory"
	compare VAR_0x8004, FALSE
	goto_if_eq Route8_EventScript_FarmNurse_5
Route8_EventScript_FarmNurse_4:
# 148 "data/maps/Route8/scripts.pory"
	msgbox Route8_EventScript_FarmNurse_Text_2, MSGBOX_YESNO
# 149 "data/maps/Route8/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq Route8_EventScript_FarmNurse_10
# 154 "data/maps/Route8/scripts.pory"
	removeitem ITEM_SITRUS_BERRY
# 155 "data/maps/Route8/scripts.pory"
	msgbox Route8_EventScript_FarmNurse_Text_4
# 156 "data/maps/Route8/scripts.pory"
	closemessage
# 157 "data/maps/Route8/scripts.pory"
	playmoncry SPECIES_MILTANK, CRY_MODE_NORMAL
# 158 "data/maps/Route8/scripts.pory"
	waitmoncry
# 159 "data/maps/Route8/scripts.pory"
	setflag FLAG_ROUTE8_MILTANK_CURED
# 160 "data/maps/Route8/scripts.pory"
	msgbox Route8_EventScript_FarmNurse_Text_5
# 161 "data/maps/Route8/scripts.pory"
	release
	end

Route8_EventScript_FarmNurse_2:
# 132 "data/maps/Route8/scripts.pory"
	msgbox Route8_EventScript_FarmNurse_Text_0
# 133 "data/maps/Route8/scripts.pory"
	release
	end

Route8_EventScript_FarmNurse_5:
# 141 "data/maps/Route8/scripts.pory"
	setflag FLAG_ROUTE8_NURSE_MET
# 142 "data/maps/Route8/scripts.pory"
	msgbox Route8_EventScript_FarmNurse_Text_1
# 143 "data/maps/Route8/scripts.pory"
	compare VAR_0x8004, FALSE
	goto_if_eq Route8_EventScript_FarmNurse_12
	goto Route8_EventScript_FarmNurse_4

Route8_EventScript_FarmNurse_10:
# 150 "data/maps/Route8/scripts.pory"
	msgbox Route8_EventScript_FarmNurse_Text_3
# 151 "data/maps/Route8/scripts.pory"
	release
	end

Route8_EventScript_FarmNurse_12:
# 144 "data/maps/Route8/scripts.pory"
	release
	end


Route8_EventScript_FarmBeauty::
# 167 "data/maps/Route8/scripts.pory"
	lock
# 168 "data/maps/Route8/scripts.pory"
	faceplayer
# 169 "data/maps/Route8/scripts.pory"
	goto_if_unset FLAG_ROUTE8_MILTANK_CURED, Route8_EventScript_FarmBeauty_2
# 174 "data/maps/Route8/scripts.pory"
	message Route8_EventScript_FarmBeauty_Text_1
# 175 "data/maps/Route8/scripts.pory"
	waitmessage
# 176 "data/maps/Route8/scripts.pory"
	showmoneybox 0, 0
# 177 "data/maps/Route8/scripts.pory"
	dynmultichoice 12, 0, FALSE, 3, 0, DYN_MULTICHOICE_CB_NONE, Route8_Text_MilkOne, Route8_Text_MilkDozen, Route8_Text_MilkNoThanks
# 178 "data/maps/Route8/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq Route8_EventScript_FarmBeauty_5
# 181 "data/maps/Route8/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq Route8_EventScript_FarmBeauty_6
# 185 "data/maps/Route8/scripts.pory"
	hidemoneybox
# 186 "data/maps/Route8/scripts.pory"
	msgbox Route8_EventScript_FarmBeauty_Text_2
# 187 "data/maps/Route8/scripts.pory"
	release
	end

Route8_EventScript_FarmBeauty_2:
# 170 "data/maps/Route8/scripts.pory"
	msgbox Route8_EventScript_FarmBeauty_Text_0
# 171 "data/maps/Route8/scripts.pory"
	release
	end

Route8_EventScript_FarmBeauty_4:
# 190 "data/maps/Route8/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq Route8_EventScript_FarmBeauty_11
# 196 "data/maps/Route8/scripts.pory"
	checkitemspace ITEM_MOOMOO_MILK, VAR_TEMP_1
# 197 "data/maps/Route8/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq Route8_EventScript_FarmBeauty_14
# 203 "data/maps/Route8/scripts.pory"
	compare VAR_TEMP_1, 1
	goto_if_eq Route8_EventScript_FarmBeauty_17
# 206 "data/maps/Route8/scripts.pory"
	removemoney 5000
Route8_EventScript_FarmBeauty_16:
# 208 "data/maps/Route8/scripts.pory"
	updatemoneybox
# 209 "data/maps/Route8/scripts.pory"
	additem ITEM_MOOMOO_MILK, VAR_TEMP_1
# 210 "data/maps/Route8/scripts.pory"
	playse SE_SHOP
# 211 "data/maps/Route8/scripts.pory"
	msgbox Route8_EventScript_FarmBeauty_Text_5
# 212 "data/maps/Route8/scripts.pory"
	hidemoneybox
# 213 "data/maps/Route8/scripts.pory"
	release
	end

Route8_EventScript_FarmBeauty_5:
# 179 "data/maps/Route8/scripts.pory"
	setvar VAR_TEMP_1, 1
# 180 "data/maps/Route8/scripts.pory"
	checkmoney 500
	goto Route8_EventScript_FarmBeauty_4

Route8_EventScript_FarmBeauty_6:
# 182 "data/maps/Route8/scripts.pory"
	setvar VAR_TEMP_1, 12
# 183 "data/maps/Route8/scripts.pory"
	checkmoney 5000
	goto Route8_EventScript_FarmBeauty_4

Route8_EventScript_FarmBeauty_11:
# 191 "data/maps/Route8/scripts.pory"
	hidemoneybox
# 192 "data/maps/Route8/scripts.pory"
	msgbox Route8_EventScript_FarmBeauty_Text_3
# 193 "data/maps/Route8/scripts.pory"
	release
	end

Route8_EventScript_FarmBeauty_14:
# 198 "data/maps/Route8/scripts.pory"
	hidemoneybox
# 199 "data/maps/Route8/scripts.pory"
	msgbox Route8_EventScript_FarmBeauty_Text_4
# 200 "data/maps/Route8/scripts.pory"
	release
	end

Route8_EventScript_FarmBeauty_17:
# 204 "data/maps/Route8/scripts.pory"
	removemoney 500
	goto Route8_EventScript_FarmBeauty_16


Route8_EventScript_TaurosLass::
# 222 "data/maps/Route8/scripts.pory"
	msgbox Route8_EventScript_TaurosLass_Text_0, MSGBOX_NPC
	end


Route8_EventScript_PoliceLass::
# 227 "data/maps/Route8/scripts.pory"
	msgbox Route8_EventScript_PoliceLass_Text_0, MSGBOX_NPC
	end


Route8_EventScript_FarmSign::
# 232 "data/maps/Route8/scripts.pory"
	msgbox Route8_EventScript_FarmSign_Text_0, MSGBOX_SIGN
	end


Route8_EventScript_Growlithe_Text_0:
# 88 "data/maps/Route8/scripts.pory"
	.string "It's a GROWLITHE! It's well behaved!\n"
	.string "Pet the dog?$"

Route8_EventScript_Growlithe_Text_1:
# 91 "data/maps/Route8/scripts.pory"
	.string "GROWLITHE is a good boy!$"

Route8_EventScript_Growlithe_Text_2:
# 94 "data/maps/Route8/scripts.pory"
	.string "What's wrong with you?$"

Route8_EventScript_FarmLass_Text_0:
# 106 "data/maps/Route8/scripts.pory"
	.string "Thank you for your help! MILTANK is\n"
	.string "back to her old self!$"

Route8_EventScript_FarmLass_Text_1:
# 108 "data/maps/Route8/scripts.pory"
	.string "Poor MILTANK is sick. She hasn't been\n"
	.string "able to make any MOOMOO MILK since\l"
	.string "she fell ill…$"

Route8_EventScript_SickMiltank_Text_0:
# 118 "data/maps/Route8/scripts.pory"
	.string "MILTANK is as healthy as can be!$"

Route8_EventScript_SickMiltank_Text_1:
# 121 "data/maps/Route8/scripts.pory"
	.string "MILTANK isn't feeling well. She can't\n"
	.string "make any MOOMOO MILK like this…$"

Route8_EventScript_FarmNurse_Text_0:
# 132 "data/maps/Route8/scripts.pory"
	.string "Thank you for your assistance!$"

Route8_EventScript_FarmNurse_Text_1:
# 142 "data/maps/Route8/scripts.pory"
	.string "This MILTANK isn't feeling well.\n"
	.string "Thankfully, a SITRUS BERRY will fix\l"
	.string "her right up.\p"
	.string "Would you mind finding one for her? I\n"
	.string "have to stay by her side.\p"
	.string "The BERRY HOUSE in CELADON CITY\n"
	.string "should have some in stock.$"

Route8_EventScript_FarmNurse_Text_2:
# 148 "data/maps/Route8/scripts.pory"
	.string "Oh! You have a SITRUS BERRY! Would\n"
	.string "you mind giving it to MILTANK?$"

Route8_EventScript_FarmNurse_Text_3:
# 150 "data/maps/Route8/scripts.pory"
	.string "I hope you'll reconsider…$"

Route8_EventScript_FarmNurse_Text_4:
# 155 "data/maps/Route8/scripts.pory"
	.string "Thank you! Let's see if this helps…$"

Route8_EventScript_FarmNurse_Text_5:
# 160 "data/maps/Route8/scripts.pory"
	.string "Oh, wonderful! She already looks\n"
	.string "much better! She'll be making\l"
	.string "MOOMOO MILK again in no time.\p"
	.string "You should speak to the gentleman\n"
	.string "inside the house. I'm sure he'd love\l"
	.string "to thank you!$"

Route8_EventScript_FarmBeauty_Text_0:
# 170 "data/maps/Route8/scripts.pory"
	.string "Welcome to MOO MOO MEADOWS on ROUTE\n"
	.string "8!\p"
	.string "I'd offer you some of our famous\n"
	.string "MOOMOO MILK, but the MILTANK that\l"
	.string "usually makes it isn't feeling well\l"
	.string "right now…$"

Route8_EventScript_FarmBeauty_Text_1:
# 174 "data/maps/Route8/scripts.pory"
	.string "Thank you for helping MILTANK! Would\n"
	.string "you like to buy some of our famous\l"
	.string "MOOMOO MILK? It's ¥500 for one, or\l"
	.string "¥5000 for a dozen!$"

Route8_EventScript_FarmBeauty_Text_2:
# 186 "data/maps/Route8/scripts.pory"
	.string "Come back anytime!$"

Route8_EventScript_FarmBeauty_Text_3:
# 192 "data/maps/Route8/scripts.pory"
	.string "Oh… You don't have enough money.$"

Route8_EventScript_FarmBeauty_Text_4:
# 199 "data/maps/Route8/scripts.pory"
	.string "Oh… You don't have room in your BAG.$"

Route8_EventScript_FarmBeauty_Text_5:
# 211 "data/maps/Route8/scripts.pory"
	.string "Enjoy!$"

Route8_EventScript_TaurosLass_Text_0:
# 222 "data/maps/Route8/scripts.pory"
	.string "MILTANK is so cute! But that TAUROS\n"
	.string "is really scary!\p"
	.string "I want to play with MILTANK, but I'm\n"
	.string "afraid TAUROS might charge at me!$"

Route8_EventScript_PoliceLass_Text_0:
# 227 "data/maps/Route8/scripts.pory"
	.string "The police officers here sure are\n"
	.string "bizarre. They're the ones we have\l"
	.string "to rely on to stop TEAM ROCKET?$"

Route8_EventScript_FarmSign_Text_0:
# 232 "data/maps/Route8/scripts.pory"
	.string "MOO MOO MEADOWS\n"
	.string "Home of the famous MOOMOO MILK!$"

Route8_Text_MilkOne::
# 217 "data/maps/Route8/scripts.pory"
	.string "ONE ¥500$"

Route8_Text_MilkDozen::
# 218 "data/maps/Route8/scripts.pory"
	.string "A DOZEN ¥5000$"

Route8_Text_MilkNoThanks::
# 219 "data/maps/Route8/scripts.pory"
	.string "NO THANKS$"
