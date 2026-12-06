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
	goto_if_unset FLAG_ROUTE8_JENNY_ASKED, Route8_EventScript_JennyFirstTalk
# 20 "data/maps/Route8/scripts.pory"
	goto_if_eq VAR_0x8004, 5, Route8_EventScript_JennyIntro
# 21 "data/maps/Route8/scripts.pory"
	goto_if_eq VAR_0x8004, 1, Route8_EventScript_JennyOneLeft
# 22 "data/maps/Route8/scripts.pory"
	goto_if_ne VAR_0x8004, 0, Route8_EventScript_JennySomeLeft
# 23 "data/maps/Route8/scripts.pory"
Route8_EventScript_JennyAllBeaten::
# 24 "data/maps/Route8/scripts.pory"
	msgbox Route8_Text_JennyAllBeaten, MSGBOX_YESNO
# 25 "data/maps/Route8/scripts.pory"
	goto_if_eq VAR_RESULT, NO, Route8_EventScript_JennyDeclined
# 26 "data/maps/Route8/scripts.pory"
	call EventScript_CanOnlyBeLearnedOnce
# 27 "data/maps/Route8/scripts.pory"
	goto_if_eq VAR_RESULT, NO, Route8_EventScript_JennyDeclined
# 28 "data/maps/Route8/scripts.pory"
	msgbox Route8_Text_JennyWhichMon
# 29 "data/maps/Route8/scripts.pory"
	setvar VAR_0x8005, MOVETUTOR_WILD_CHARGE
# 30 "data/maps/Route8/scripts.pory"
	call EventScript_ChooseMoveTutorMon
# 31 "data/maps/Route8/scripts.pory"
	goto_if_eq VAR_RESULT, FALSE, Route8_EventScript_JennyDeclined
# 32 "data/maps/Route8/scripts.pory"
	setflag FLAG_ROUTE8_REWARD_WILD_CHARGE
# 33 "data/maps/Route8/scripts.pory"
	goto Route8_EventScript_JennyDone
# 34 "data/maps/Route8/scripts.pory"
	end
# 35 "data/maps/Route8/scripts.pory"

# 36 "data/maps/Route8/scripts.pory"
Route8_EventScript_JennyCountOfficer::
# 37 "data/maps/Route8/scripts.pory"
	subvar VAR_0x8004, 1
# 38 "data/maps/Route8/scripts.pory"
	return
# 39 "data/maps/Route8/scripts.pory"

# 40 "data/maps/Route8/scripts.pory"
Route8_EventScript_JennyIntro::
# 41 "data/maps/Route8/scripts.pory"
	msgbox Route8_Text_JennyIntro
# 42 "data/maps/Route8/scripts.pory"
	release
# 43 "data/maps/Route8/scripts.pory"
	end
# 44 "data/maps/Route8/scripts.pory"

# 45 "data/maps/Route8/scripts.pory"
@ First talk: always give the request, even if some or all officers are already beaten, then check how
# 46 "data/maps/Route8/scripts.pory"
@ many are left (owner, 6 December). FLAG_ROUTE8_JENNY_ASKED
# 47 "data/maps/Route8/scripts.pory"
Route8_EventScript_JennyFirstTalk::
# 48 "data/maps/Route8/scripts.pory"
	setflag FLAG_ROUTE8_JENNY_ASKED
# 49 "data/maps/Route8/scripts.pory"
	msgbox Route8_Text_JennyIntro
# 50 "data/maps/Route8/scripts.pory"
	goto_if_eq VAR_0x8004, 0, Route8_EventScript_JennyAllBeaten
# 51 "data/maps/Route8/scripts.pory"
	goto_if_eq VAR_0x8004, 5, Route8_EventScript_JennyReleaseEnd
# 52 "data/maps/Route8/scripts.pory"
	goto_if_eq VAR_0x8004, 1, Route8_EventScript_JennyOneLeftShort
# 53 "data/maps/Route8/scripts.pory"
	buffernumberstring STR_VAR_1, VAR_0x8004
# 54 "data/maps/Route8/scripts.pory"
	msgbox Route8_Text_JennySomeLeftShort
# 55 "data/maps/Route8/scripts.pory"
	release
# 56 "data/maps/Route8/scripts.pory"
	end
# 57 "data/maps/Route8/scripts.pory"

# 58 "data/maps/Route8/scripts.pory"
Route8_EventScript_JennyOneLeftShort::
# 59 "data/maps/Route8/scripts.pory"
	msgbox Route8_Text_JennyOneLeftShort
# 60 "data/maps/Route8/scripts.pory"
	release
# 61 "data/maps/Route8/scripts.pory"
	end
# 62 "data/maps/Route8/scripts.pory"

# 63 "data/maps/Route8/scripts.pory"
Route8_EventScript_JennyReleaseEnd::
# 64 "data/maps/Route8/scripts.pory"
	release
# 65 "data/maps/Route8/scripts.pory"
	end
# 66 "data/maps/Route8/scripts.pory"

# 67 "data/maps/Route8/scripts.pory"
Route8_EventScript_JennySomeLeft::
# 68 "data/maps/Route8/scripts.pory"
	buffernumberstring STR_VAR_1, VAR_0x8004
# 69 "data/maps/Route8/scripts.pory"
	msgbox Route8_Text_JennySomeLeft
# 70 "data/maps/Route8/scripts.pory"
	release
# 71 "data/maps/Route8/scripts.pory"
	end
# 72 "data/maps/Route8/scripts.pory"

# 73 "data/maps/Route8/scripts.pory"
Route8_EventScript_JennyOneLeft::
# 74 "data/maps/Route8/scripts.pory"
	msgbox Route8_Text_JennyOneLeft
# 75 "data/maps/Route8/scripts.pory"
	release
# 76 "data/maps/Route8/scripts.pory"
	end
# 77 "data/maps/Route8/scripts.pory"

# 78 "data/maps/Route8/scripts.pory"
Route8_EventScript_JennyDeclined::
# 79 "data/maps/Route8/scripts.pory"
	msgbox Route8_Text_JennyDeclined
# 80 "data/maps/Route8/scripts.pory"
	release
# 81 "data/maps/Route8/scripts.pory"
	end
# 82 "data/maps/Route8/scripts.pory"

# 83 "data/maps/Route8/scripts.pory"
Route8_EventScript_JennyDone::
# 84 "data/maps/Route8/scripts.pory"
	msgbox Route8_Text_JennyDone
# 85 "data/maps/Route8/scripts.pory"
	release
# 86 "data/maps/Route8/scripts.pory"
	end
# 87 "data/maps/Route8/scripts.pory"

# 88 "data/maps/Route8/scripts.pory"

# 89 "data/maps/Route8/scripts.pory"
Route8_EventScript_Miltank::
# 90 "data/maps/Route8/scripts.pory"
	lock
# 91 "data/maps/Route8/scripts.pory"
	faceplayer
# 92 "data/maps/Route8/scripts.pory"
	playmoncry SPECIES_MILTANK, CRY_MODE_NORMAL
# 93 "data/maps/Route8/scripts.pory"
	msgbox Route8_Text_Miltank
# 94 "data/maps/Route8/scripts.pory"
	waitmoncry
# 95 "data/maps/Route8/scripts.pory"
	release
# 96 "data/maps/Route8/scripts.pory"
	end
# 97 "data/maps/Route8/scripts.pory"

# 98 "data/maps/Route8/scripts.pory"
Route8_EventScript_Tauros::
# 99 "data/maps/Route8/scripts.pory"
	lock
# 100 "data/maps/Route8/scripts.pory"
	faceplayer
# 101 "data/maps/Route8/scripts.pory"
	playmoncry SPECIES_TAUROS, CRY_MODE_NORMAL
# 102 "data/maps/Route8/scripts.pory"
	msgbox Route8_Text_Tauros
# 103 "data/maps/Route8/scripts.pory"
	waitmoncry
# 104 "data/maps/Route8/scripts.pory"
	release
# 105 "data/maps/Route8/scripts.pory"
	end

Route8_EventScript_Growlithe::
# 110 "data/maps/Route8/scripts.pory"
	lock
# 111 "data/maps/Route8/scripts.pory"
	faceplayer
# 112 "data/maps/Route8/scripts.pory"
	msgbox Route8_EventScript_Growlithe_Text_0, MSGBOX_YESNO
# 113 "data/maps/Route8/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq Route8_EventScript_Growlithe_2
# 123 "data/maps/Route8/scripts.pory"
	msgbox Route8_EventScript_Growlithe_Text_3
Route8_EventScript_Growlithe_1:
# 125 "data/maps/Route8/scripts.pory"
	release
	end

Route8_EventScript_Growlithe_2:
# 115 "data/maps/Route8/scripts.pory"
	message Route8_EventScript_Growlithe_Text_1
# 116 "data/maps/Route8/scripts.pory"
	waitmessage
# 117 "data/maps/Route8/scripts.pory"
	playfanfare MUS_HEAL
# 118 "data/maps/Route8/scripts.pory"
	waitfanfare
# 119 "data/maps/Route8/scripts.pory"
	playmoncry SPECIES_GROWLITHE, CRY_MODE_NORMAL
# 120 "data/maps/Route8/scripts.pory"
	msgbox Route8_EventScript_Growlithe_Text_2
# 121 "data/maps/Route8/scripts.pory"
	waitmoncry
	goto Route8_EventScript_Growlithe_1


Route8_EventScript_FarmLass::
# 134 "data/maps/Route8/scripts.pory"
	goto_if_set FLAG_ROUTE8_MILTANK_CURED, Route8_EventScript_FarmLass_2
# 137 "data/maps/Route8/scripts.pory"
	msgbox Route8_EventScript_FarmLass_Text_1, MSGBOX_NPC
Route8_EventScript_FarmLass_1:
	end

Route8_EventScript_FarmLass_2:
# 135 "data/maps/Route8/scripts.pory"
	msgbox Route8_EventScript_FarmLass_Text_0, MSGBOX_NPC
	goto Route8_EventScript_FarmLass_1


Route8_EventScript_SickMiltank::
# 143 "data/maps/Route8/scripts.pory"
	lock
# 144 "data/maps/Route8/scripts.pory"
	faceplayer
# 145 "data/maps/Route8/scripts.pory"
	goto_if_set FLAG_ROUTE8_MILTANK_CURED, Route8_EventScript_SickMiltank_2
# 149 "data/maps/Route8/scripts.pory"
	playmoncry SPECIES_MILTANK, CRY_MODE_FAINT
# 150 "data/maps/Route8/scripts.pory"
	msgbox Route8_EventScript_SickMiltank_Text_1
Route8_EventScript_SickMiltank_1:
# 152 "data/maps/Route8/scripts.pory"
	waitmoncry
# 153 "data/maps/Route8/scripts.pory"
	release
	end

Route8_EventScript_SickMiltank_2:
# 146 "data/maps/Route8/scripts.pory"
	playmoncry SPECIES_MILTANK, CRY_MODE_NORMAL
# 147 "data/maps/Route8/scripts.pory"
	msgbox Route8_EventScript_SickMiltank_Text_0
	goto Route8_EventScript_SickMiltank_1


Route8_EventScript_FarmNurse::
# 158 "data/maps/Route8/scripts.pory"
	lock
# 159 "data/maps/Route8/scripts.pory"
	faceplayer
# 160 "data/maps/Route8/scripts.pory"
	goto_if_set FLAG_ROUTE8_MILTANK_CURED, Route8_EventScript_FarmNurse_2
# 167 "data/maps/Route8/scripts.pory"
	checkitem ITEM_SITRUS_BERRY, 1
# 168 "data/maps/Route8/scripts.pory"
	copyvar VAR_0x8004, VAR_RESULT
# 169 "data/maps/Route8/scripts.pory"
	goto_if_unset FLAG_ROUTE8_NURSE_MET, Route8_EventScript_FarmNurse_5
# 169 "data/maps/Route8/scripts.pory"
	compare VAR_0x8004, FALSE
	goto_if_eq Route8_EventScript_FarmNurse_5
Route8_EventScript_FarmNurse_4:
# 177 "data/maps/Route8/scripts.pory"
	msgbox Route8_EventScript_FarmNurse_Text_2, MSGBOX_YESNO
# 178 "data/maps/Route8/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq Route8_EventScript_FarmNurse_10
# 183 "data/maps/Route8/scripts.pory"
	removeitem ITEM_SITRUS_BERRY
# 184 "data/maps/Route8/scripts.pory"
	msgbox Route8_EventScript_FarmNurse_Text_4
# 185 "data/maps/Route8/scripts.pory"
	closemessage
# 186 "data/maps/Route8/scripts.pory"
	playmoncry SPECIES_MILTANK, CRY_MODE_NORMAL
# 187 "data/maps/Route8/scripts.pory"
	waitmoncry
# 188 "data/maps/Route8/scripts.pory"
	setflag FLAG_ROUTE8_MILTANK_CURED
# 189 "data/maps/Route8/scripts.pory"
	msgbox Route8_EventScript_FarmNurse_Text_5
# 190 "data/maps/Route8/scripts.pory"
	release
	end

Route8_EventScript_FarmNurse_2:
# 161 "data/maps/Route8/scripts.pory"
	msgbox Route8_EventScript_FarmNurse_Text_0
# 162 "data/maps/Route8/scripts.pory"
	release
	end

Route8_EventScript_FarmNurse_5:
# 170 "data/maps/Route8/scripts.pory"
	setflag FLAG_ROUTE8_NURSE_MET
# 171 "data/maps/Route8/scripts.pory"
	msgbox Route8_EventScript_FarmNurse_Text_1
# 172 "data/maps/Route8/scripts.pory"
	compare VAR_0x8004, FALSE
	goto_if_eq Route8_EventScript_FarmNurse_12
	goto Route8_EventScript_FarmNurse_4

Route8_EventScript_FarmNurse_10:
# 179 "data/maps/Route8/scripts.pory"
	msgbox Route8_EventScript_FarmNurse_Text_3
# 180 "data/maps/Route8/scripts.pory"
	release
	end

Route8_EventScript_FarmNurse_12:
# 173 "data/maps/Route8/scripts.pory"
	release
	end


Route8_EventScript_FarmBeauty::
# 196 "data/maps/Route8/scripts.pory"
	lock
# 197 "data/maps/Route8/scripts.pory"
	faceplayer
# 198 "data/maps/Route8/scripts.pory"
	goto_if_unset FLAG_ROUTE8_MILTANK_CURED, Route8_EventScript_FarmBeauty_2
# 203 "data/maps/Route8/scripts.pory"
	message Route8_EventScript_FarmBeauty_Text_1
# 204 "data/maps/Route8/scripts.pory"
	waitmessage
# 205 "data/maps/Route8/scripts.pory"
	showmoneybox 0, 0
# 206 "data/maps/Route8/scripts.pory"
	dynmultichoice 12, 0, FALSE, 3, 0, DYN_MULTICHOICE_CB_NONE, Route8_Text_MilkOne, Route8_Text_MilkDozen, Route8_Text_MilkNoThanks
# 207 "data/maps/Route8/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq Route8_EventScript_FarmBeauty_5
# 210 "data/maps/Route8/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq Route8_EventScript_FarmBeauty_6
# 214 "data/maps/Route8/scripts.pory"
	hidemoneybox
# 215 "data/maps/Route8/scripts.pory"
	msgbox Route8_EventScript_FarmBeauty_Text_2
# 216 "data/maps/Route8/scripts.pory"
	release
	end

Route8_EventScript_FarmBeauty_2:
# 199 "data/maps/Route8/scripts.pory"
	msgbox Route8_EventScript_FarmBeauty_Text_0
# 200 "data/maps/Route8/scripts.pory"
	release
	end

Route8_EventScript_FarmBeauty_4:
# 219 "data/maps/Route8/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq Route8_EventScript_FarmBeauty_11
# 225 "data/maps/Route8/scripts.pory"
	checkitemspace ITEM_MOOMOO_MILK, VAR_TEMP_1
# 226 "data/maps/Route8/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq Route8_EventScript_FarmBeauty_14
# 232 "data/maps/Route8/scripts.pory"
	compare VAR_TEMP_1, 1
	goto_if_eq Route8_EventScript_FarmBeauty_17
# 235 "data/maps/Route8/scripts.pory"
	removemoney 5000
Route8_EventScript_FarmBeauty_16:
# 237 "data/maps/Route8/scripts.pory"
	updatemoneybox
# 238 "data/maps/Route8/scripts.pory"
	additem ITEM_MOOMOO_MILK, VAR_TEMP_1
# 239 "data/maps/Route8/scripts.pory"
	playse SE_SHOP
# 240 "data/maps/Route8/scripts.pory"
	msgbox Route8_EventScript_FarmBeauty_Text_5
# 241 "data/maps/Route8/scripts.pory"
	hidemoneybox
# 242 "data/maps/Route8/scripts.pory"
	release
	end

Route8_EventScript_FarmBeauty_5:
# 208 "data/maps/Route8/scripts.pory"
	setvar VAR_TEMP_1, 1
# 209 "data/maps/Route8/scripts.pory"
	checkmoney 500
	goto Route8_EventScript_FarmBeauty_4

Route8_EventScript_FarmBeauty_6:
# 211 "data/maps/Route8/scripts.pory"
	setvar VAR_TEMP_1, 12
# 212 "data/maps/Route8/scripts.pory"
	checkmoney 5000
	goto Route8_EventScript_FarmBeauty_4

Route8_EventScript_FarmBeauty_11:
# 220 "data/maps/Route8/scripts.pory"
	hidemoneybox
# 221 "data/maps/Route8/scripts.pory"
	msgbox Route8_EventScript_FarmBeauty_Text_3
# 222 "data/maps/Route8/scripts.pory"
	release
	end

Route8_EventScript_FarmBeauty_14:
# 227 "data/maps/Route8/scripts.pory"
	hidemoneybox
# 228 "data/maps/Route8/scripts.pory"
	msgbox Route8_EventScript_FarmBeauty_Text_4
# 229 "data/maps/Route8/scripts.pory"
	release
	end

Route8_EventScript_FarmBeauty_17:
# 233 "data/maps/Route8/scripts.pory"
	removemoney 500
	goto Route8_EventScript_FarmBeauty_16


Route8_EventScript_TaurosLass::
# 251 "data/maps/Route8/scripts.pory"
	msgbox Route8_EventScript_TaurosLass_Text_0, MSGBOX_NPC
	end


Route8_EventScript_PoliceLass::
# 256 "data/maps/Route8/scripts.pory"
	msgbox Route8_EventScript_PoliceLass_Text_0, MSGBOX_NPC
	end


Route8_EventScript_FarmSign::
# 261 "data/maps/Route8/scripts.pory"
	msgbox Route8_EventScript_FarmSign_Text_0, MSGBOX_SIGN
	end


Route8_EventScript_Growlithe_Text_0:
# 112 "data/maps/Route8/scripts.pory"
	.string "It's a GROWLITHE! It's well behaved!\n"
	.string "Pet the dog?$"

Route8_EventScript_Growlithe_Text_1:
# 115 "data/maps/Route8/scripts.pory"
	.string "PAT. PAT.$"

Route8_EventScript_Growlithe_Text_2:
# 120 "data/maps/Route8/scripts.pory"
	.string "GROWLITHE is a good boy!$"

Route8_EventScript_Growlithe_Text_3:
# 123 "data/maps/Route8/scripts.pory"
	.string "What's wrong with you?$"

Route8_EventScript_FarmLass_Text_0:
# 135 "data/maps/Route8/scripts.pory"
	.string "Thank you for your help! MILTANK is\n"
	.string "back to her old self!$"

Route8_EventScript_FarmLass_Text_1:
# 137 "data/maps/Route8/scripts.pory"
	.string "Poor MILTANK is sick. She hasn't been\n"
	.string "able to make any MOOMOO MILK since\l"
	.string "she fell ill…$"

Route8_EventScript_SickMiltank_Text_0:
# 147 "data/maps/Route8/scripts.pory"
	.string "MILTANK is as healthy as can be!$"

Route8_EventScript_SickMiltank_Text_1:
# 150 "data/maps/Route8/scripts.pory"
	.string "MILTANK isn't feeling well. She can't\n"
	.string "make any MOOMOO MILK like this…$"

Route8_EventScript_FarmNurse_Text_0:
# 161 "data/maps/Route8/scripts.pory"
	.string "Thank you for your assistance!$"

Route8_EventScript_FarmNurse_Text_1:
# 171 "data/maps/Route8/scripts.pory"
	.string "This MILTANK isn't feeling well.\n"
	.string "Thankfully, a SITRUS BERRY will fix\l"
	.string "her right up.\p"
	.string "Would you mind finding one for her? I\n"
	.string "have to stay by her side.\p"
	.string "The BERRY HOUSE in CELADON CITY\n"
	.string "should have some in stock.$"

Route8_EventScript_FarmNurse_Text_2:
# 177 "data/maps/Route8/scripts.pory"
	.string "Oh! You have a SITRUS BERRY! Would\n"
	.string "you mind giving it to MILTANK?$"

Route8_EventScript_FarmNurse_Text_3:
# 179 "data/maps/Route8/scripts.pory"
	.string "I hope you'll reconsider…$"

Route8_EventScript_FarmNurse_Text_4:
# 184 "data/maps/Route8/scripts.pory"
	.string "Thank you! Let's see if this helps…$"

Route8_EventScript_FarmNurse_Text_5:
# 189 "data/maps/Route8/scripts.pory"
	.string "Oh, wonderful! She already looks\n"
	.string "much better! She'll be making\l"
	.string "MOOMOO MILK again in no time.\p"
	.string "You should speak to the gentleman\n"
	.string "inside the house. I'm sure he'd love\l"
	.string "to thank you!$"

Route8_EventScript_FarmBeauty_Text_0:
# 199 "data/maps/Route8/scripts.pory"
	.string "Welcome to MOO MOO MEADOWS on ROUTE\n"
	.string "8!\p"
	.string "I'd offer you some of our famous\n"
	.string "MOOMOO MILK, but the MILTANK that\l"
	.string "usually makes it isn't feeling well\l"
	.string "right now…$"

Route8_EventScript_FarmBeauty_Text_1:
# 203 "data/maps/Route8/scripts.pory"
	.string "Thank you for helping MILTANK! Would\n"
	.string "you like to buy some of our famous\l"
	.string "MOOMOO MILK? It's ¥500 for one, or\l"
	.string "¥5000 for a dozen!$"

Route8_EventScript_FarmBeauty_Text_2:
# 215 "data/maps/Route8/scripts.pory"
	.string "Come back anytime!$"

Route8_EventScript_FarmBeauty_Text_3:
# 221 "data/maps/Route8/scripts.pory"
	.string "Oh… You don't have enough money.$"

Route8_EventScript_FarmBeauty_Text_4:
# 228 "data/maps/Route8/scripts.pory"
	.string "Oh… You don't have room in your BAG.$"

Route8_EventScript_FarmBeauty_Text_5:
# 240 "data/maps/Route8/scripts.pory"
	.string "Enjoy!$"

Route8_EventScript_TaurosLass_Text_0:
# 251 "data/maps/Route8/scripts.pory"
	.string "MILTANK is so cute! But that TAUROS\n"
	.string "is really scary!\p"
	.string "I want to play with MILTANK, but I'm\n"
	.string "afraid TAUROS might charge at me!$"

Route8_EventScript_PoliceLass_Text_0:
# 256 "data/maps/Route8/scripts.pory"
	.string "The police officers here sure are\n"
	.string "bizarre. They're the ones we have\l"
	.string "to rely on to stop TEAM ROCKET?$"

Route8_EventScript_FarmSign_Text_0:
# 261 "data/maps/Route8/scripts.pory"
	.string "MOO MOO MEADOWS\n"
	.string "Home of the famous MOOMOO MILK!$"

Route8_Text_MilkOne::
# 246 "data/maps/Route8/scripts.pory"
	.string "ONE ¥500$"

Route8_Text_MilkDozen::
# 247 "data/maps/Route8/scripts.pory"
	.string "A DOZEN ¥5000$"

Route8_Text_MilkNoThanks::
# 248 "data/maps/Route8/scripts.pory"
	.string "NO THANKS$"
