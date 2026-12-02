# 1 "data/maps/VermilionCity/scripts.pory"

# 2 "data/maps/VermilionCity/scripts.pory"
.equ LOCALID_FERRY_SAILOR, 6
# 3 "data/maps/VermilionCity/scripts.pory"
.equ LOCALID_BILL, 9
# 4 "data/maps/VermilionCity/scripts.pory"

# 5 "data/maps/VermilionCity/scripts.pory"
VermilionCity_MapScripts::
# 6 "data/maps/VermilionCity/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, VermilionCity_OnTransition
# 7 "data/maps/VermilionCity/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, VermilionCity_OnFrame
# 8 "data/maps/VermilionCity/scripts.pory"
	.byte 0
# 9 "data/maps/VermilionCity/scripts.pory"

# 10 "data/maps/VermilionCity/scripts.pory"
VermilionCity_OnFrame::
# 11 "data/maps/VermilionCity/scripts.pory"
	map_script_2 VAR_MAP_SCENE_VERMILION_CITY, 2, VermilionCity_EventScript_ExitSSAnne
# 12 "data/maps/VermilionCity/scripts.pory"
	.2byte 0
# 13 "data/maps/VermilionCity/scripts.pory"

# 14 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_ExitSSAnne::
# 15 "data/maps/VermilionCity/scripts.pory"
	lockall
# 16 "data/maps/VermilionCity/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, VermilionCity_Movement_ExitSSAnne
# 17 "data/maps/VermilionCity/scripts.pory"
	waitmovement 0
# 18 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_MAP_SCENE_VERMILION_CITY, 3
# 19 "data/maps/VermilionCity/scripts.pory"
	releaseall
# 20 "data/maps/VermilionCity/scripts.pory"
	end
# 21 "data/maps/VermilionCity/scripts.pory"

# 22 "data/maps/VermilionCity/scripts.pory"
VermilionCity_Movement_ExitSSAnne::
# 23 "data/maps/VermilionCity/scripts.pory"
	walk_up
# 24 "data/maps/VermilionCity/scripts.pory"
	walk_up
# 25 "data/maps/VermilionCity/scripts.pory"
	step_end
# 26 "data/maps/VermilionCity/scripts.pory"

# 27 "data/maps/VermilionCity/scripts.pory"
VermilionCity_OnTransition::
# 28 "data/maps/VermilionCity/scripts.pory"
	setworldmapflag FLAG_WORLD_MAP_VERMILION_CITY
# 29 "data/maps/VermilionCity/scripts.pory"
	setflag FLAG_TEMP_13 @ BILL only appears during the DEXNAV scene
# 30 "data/maps/VermilionCity/scripts.pory"
	call_if_set FLAG_GOT_DEXNAV, VermilionCity_EventScript_SkipBillDexNav
# 31 "data/maps/VermilionCity/scripts.pory"
	checkitem ITEM_DEXNAV
# 32 "data/maps/VermilionCity/scripts.pory"
	call_if_eq VAR_RESULT, TRUE, VermilionCity_EventScript_SkipBillDexNav
# 33 "data/maps/VermilionCity/scripts.pory"
	call_if_set FLAG_TALKED_TO_OAKS_AIDE_IN_VERMILION, VermilionCity_EventScript_HideOaksAide
# 34 "data/maps/VermilionCity/scripts.pory"
	end
# 35 "data/maps/VermilionCity/scripts.pory"

# 36 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_SkipBillDexNav::
# 37 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_TEMP_2, 1
# 38 "data/maps/VermilionCity/scripts.pory"
	return
# 39 "data/maps/VermilionCity/scripts.pory"

# 40 "data/maps/VermilionCity/scripts.pory"
@ BILL catches up with the player at the north entrance and gives the DEXNAV
# 41 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_BillDexNav::
# 42 "data/maps/VermilionCity/scripts.pory"
	lockall
# 43 "data/maps/VermilionCity/scripts.pory"
	getplayerxy VAR_0x8004, VAR_0x8005
# 44 "data/maps/VermilionCity/scripts.pory"
	setobjectxyperm LOCALID_BILL, VAR_0x8004, 0
# 45 "data/maps/VermilionCity/scripts.pory"
	clearflag FLAG_TEMP_13
# 46 "data/maps/VermilionCity/scripts.pory"
	addobject LOCALID_BILL
# 47 "data/maps/VermilionCity/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 48 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_BillWaitUp
# 49 "data/maps/VermilionCity/scripts.pory"
	closemessage
# 50 "data/maps/VermilionCity/scripts.pory"
	playse SE_PIN
# 51 "data/maps/VermilionCity/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_ExclamationMark
# 52 "data/maps/VermilionCity/scripts.pory"
	waitmovement 0
# 53 "data/maps/VermilionCity/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterUp
# 54 "data/maps/VermilionCity/scripts.pory"
	waitmovement 0
# 55 "data/maps/VermilionCity/scripts.pory"
	applymovement LOCALID_BILL, VermilionCity_Movement_BillArrive
# 56 "data/maps/VermilionCity/scripts.pory"
	waitmovement 0
# 57 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_BillGiveDexNav
# 58 "data/maps/VermilionCity/scripts.pory"
	giveitem_msg VermilionCity_Text_ReceivedDexNav, ITEM_DEXNAV, 1, MUS_OBTAIN_KEY_ITEM
# 59 "data/maps/VermilionCity/scripts.pory"
	setflag FLAG_GOT_DEXNAV
# 60 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_BillExplainDexNav
# 61 "data/maps/VermilionCity/scripts.pory"
	closemessage
# 62 "data/maps/VermilionCity/scripts.pory"
	applymovement LOCALID_BILL, VermilionCity_Movement_BillLeave
# 63 "data/maps/VermilionCity/scripts.pory"
	waitmovement 0
# 64 "data/maps/VermilionCity/scripts.pory"
	removeobject LOCALID_BILL
# 65 "data/maps/VermilionCity/scripts.pory"
	setflag FLAG_TEMP_13
# 66 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_TEMP_2, 1
# 67 "data/maps/VermilionCity/scripts.pory"
	releaseall
# 68 "data/maps/VermilionCity/scripts.pory"
	end
# 69 "data/maps/VermilionCity/scripts.pory"

# 70 "data/maps/VermilionCity/scripts.pory"
VermilionCity_Movement_BillArrive::
# 71 "data/maps/VermilionCity/scripts.pory"
	walk_down
# 72 "data/maps/VermilionCity/scripts.pory"
	walk_down
# 73 "data/maps/VermilionCity/scripts.pory"
	walk_down
# 74 "data/maps/VermilionCity/scripts.pory"
	walk_down
# 75 "data/maps/VermilionCity/scripts.pory"
	walk_down
# 76 "data/maps/VermilionCity/scripts.pory"
	step_end
# 77 "data/maps/VermilionCity/scripts.pory"

# 78 "data/maps/VermilionCity/scripts.pory"
VermilionCity_Movement_BillLeave::
# 79 "data/maps/VermilionCity/scripts.pory"
	walk_up
# 80 "data/maps/VermilionCity/scripts.pory"
	walk_up
# 81 "data/maps/VermilionCity/scripts.pory"
	walk_up
# 82 "data/maps/VermilionCity/scripts.pory"
	walk_up
# 83 "data/maps/VermilionCity/scripts.pory"
	walk_up
# 84 "data/maps/VermilionCity/scripts.pory"
	step_end
# 85 "data/maps/VermilionCity/scripts.pory"

# 86 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_HideOaksAide::
# 87 "data/maps/VermilionCity/scripts.pory"
	setflag FLAG_HIDE_VERMILION_CITY_OAKS_AIDE
# 88 "data/maps/VermilionCity/scripts.pory"
	return
# 89 "data/maps/VermilionCity/scripts.pory"

# 90 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_Woman::
# 91 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_GrimerMultipliesInSludge, MSGBOX_NPC
# 92 "data/maps/VermilionCity/scripts.pory"
	end
# 93 "data/maps/VermilionCity/scripts.pory"

# 94 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_OldMan1::
# 95 "data/maps/VermilionCity/scripts.pory"
	lock
# 96 "data/maps/VermilionCity/scripts.pory"
	faceplayer
# 97 "data/maps/VermilionCity/scripts.pory"
	goto_if_eq VAR_MAP_SCENE_VERMILION_CITY, 3, VermilionCity_EventScript_OldMan1SSAnneLeft
# 98 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_DidYouSeeSSAnneInHarbor
# 99 "data/maps/VermilionCity/scripts.pory"
	release
# 100 "data/maps/VermilionCity/scripts.pory"
	end
# 101 "data/maps/VermilionCity/scripts.pory"

# 102 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_OldMan1SSAnneLeft::
# 103 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_SSAnneHasDepartedForYear
# 104 "data/maps/VermilionCity/scripts.pory"
	release
# 105 "data/maps/VermilionCity/scripts.pory"
	end
# 106 "data/maps/VermilionCity/scripts.pory"

# 107 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_FerrySailor::
# 108 "data/maps/VermilionCity/scripts.pory"
	lock
# 109 "data/maps/VermilionCity/scripts.pory"
	faceplayer
# 110 "data/maps/VermilionCity/scripts.pory"
	goto_if_eq VAR_MAP_SCENE_VERMILION_CITY, 3, VermilionCity_EventScript_CheckSeagallopPresent
# 111 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_WelcomeToTheSSAnne
# 112 "data/maps/VermilionCity/scripts.pory"
	release
# 113 "data/maps/VermilionCity/scripts.pory"
	end
# 114 "data/maps/VermilionCity/scripts.pory"

# 115 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_CheckHasMysticTicket::
# 116 "data/maps/VermilionCity/scripts.pory"
	goto_if_unset FLAG_ENABLE_SHIP_NAVEL_ROCK, EventScript_SetResultFalse
# 117 "data/maps/VermilionCity/scripts.pory"
	checkitem ITEM_MYSTIC_TICKET
# 118 "data/maps/VermilionCity/scripts.pory"
	goto_if_eq VAR_RESULT, FALSE, EventScript_SetResultFalse
# 119 "data/maps/VermilionCity/scripts.pory"
	goto EventScript_SetResultTrue
# 120 "data/maps/VermilionCity/scripts.pory"
	end
# 121 "data/maps/VermilionCity/scripts.pory"

# 122 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_CheckHasAuroraTicket::
# 123 "data/maps/VermilionCity/scripts.pory"
	goto_if_unset FLAG_ENABLE_SHIP_BIRTH_ISLAND, EventScript_SetResultFalse
# 124 "data/maps/VermilionCity/scripts.pory"
	checkitem ITEM_AURORA_TICKET
# 125 "data/maps/VermilionCity/scripts.pory"
	goto_if_eq VAR_RESULT, FALSE, EventScript_SetResultFalse
# 126 "data/maps/VermilionCity/scripts.pory"
	goto EventScript_SetResultTrue
# 127 "data/maps/VermilionCity/scripts.pory"
	end
# 128 "data/maps/VermilionCity/scripts.pory"

# 129 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_CheckSeagallopPresent::
# 130 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_0x8004, SEAGALLOP_VERMILION_CITY
# 131 "data/maps/VermilionCity/scripts.pory"
	goto_if_ge VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 5, VermilionCity_EventScript_ChooseSeagallopDestRainbowPass
# 132 "data/maps/VermilionCity/scripts.pory"
	goto_if_ge VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 1, VermilionCity_EventScript_ChooseSeagallopDestTriPass
# 133 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_TheShipSetSail
# 134 "data/maps/VermilionCity/scripts.pory"
	release
# 135 "data/maps/VermilionCity/scripts.pory"
	end
# 136 "data/maps/VermilionCity/scripts.pory"

# 137 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_ChooseSeagallopDestRainbowPass::
# 138 "data/maps/VermilionCity/scripts.pory"
	goto_if_questlog EventScript_ReleaseEnd
# 139 "data/maps/VermilionCity/scripts.pory"
	special QuestLog_CutRecording
# 140 "data/maps/VermilionCity/scripts.pory"
	call VermilionCity_EventScript_CheckHasMysticTicket
# 141 "data/maps/VermilionCity/scripts.pory"
	goto_if_eq VAR_RESULT, TRUE, VermilionCity_EventScript_HasMysticTicket
# 142 "data/maps/VermilionCity/scripts.pory"
	call VermilionCity_EventScript_CheckHasAuroraTicket
# 143 "data/maps/VermilionCity/scripts.pory"
	goto_if_eq VAR_RESULT, TRUE, VermilionCity_EventScript_HasAuroraTicket
# 144 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_0x8004, SEAGALLOP_VERMILION_CITY
# 145 "data/maps/VermilionCity/scripts.pory"
	message VermilionCity_Text_BoardSeagallopRainbowPass
# 146 "data/maps/VermilionCity/scripts.pory"
	waitmessage
# 147 "data/maps/VermilionCity/scripts.pory"
	goto EventScript_SeviiDestinationsPage1
# 148 "data/maps/VermilionCity/scripts.pory"
	end
# 149 "data/maps/VermilionCity/scripts.pory"

# 150 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_HasMysticTicket::
# 151 "data/maps/VermilionCity/scripts.pory"
	call VermilionCity_EventScript_CheckHasAuroraTicket
# 152 "data/maps/VermilionCity/scripts.pory"
	goto_if_eq VAR_RESULT, TRUE, VermilionCity_EventScript_HasMysticAndAuroraTickets
# 153 "data/maps/VermilionCity/scripts.pory"
	call_if_unset FLAG_SHOWN_MYSTIC_TICKET, VermilionCity_EventScript_ShowMysticTicket
# 154 "data/maps/VermilionCity/scripts.pory"
	message VermilionCity_Text_BoardSeagallopFerry
# 155 "data/maps/VermilionCity/scripts.pory"
	waitmessage
# 156 "data/maps/VermilionCity/scripts.pory"
	multichoice 17, 6, MULTICHOICE_SEVII_NAVEL, FALSE
# 157 "data/maps/VermilionCity/scripts.pory"
	switch VAR_RESULT
# 158 "data/maps/VermilionCity/scripts.pory"
	case 0, EventScript_SeviiDestinationsPage1
# 159 "data/maps/VermilionCity/scripts.pory"
	case 1, EventScript_SailToNavelRock
# 160 "data/maps/VermilionCity/scripts.pory"
	case 2, EventScript_CancelSail
# 161 "data/maps/VermilionCity/scripts.pory"
	case 127, EventScript_CancelSail
# 162 "data/maps/VermilionCity/scripts.pory"
	end
# 163 "data/maps/VermilionCity/scripts.pory"

# 164 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_ShowMysticTicket::
# 165 "data/maps/VermilionCity/scripts.pory"
	setflag FLAG_SHOWN_MYSTIC_TICKET
# 166 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_OhMysticTicketTakeYouToNavelRock
# 167 "data/maps/VermilionCity/scripts.pory"
	return
# 168 "data/maps/VermilionCity/scripts.pory"

# 169 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_HasAuroraTicket::
# 170 "data/maps/VermilionCity/scripts.pory"
	call_if_unset FLAG_SHOWN_AURORA_TICKET, VermilionCity_EventScript_ShowAuroraTicket
# 171 "data/maps/VermilionCity/scripts.pory"
	message VermilionCity_Text_BoardSeagallopFerry
# 172 "data/maps/VermilionCity/scripts.pory"
	waitmessage
# 173 "data/maps/VermilionCity/scripts.pory"
	multichoice 13, 6, MULTICHOICE_SEVII_BIRTH, FALSE
# 174 "data/maps/VermilionCity/scripts.pory"
	switch VAR_RESULT
# 175 "data/maps/VermilionCity/scripts.pory"
	case 0, EventScript_SeviiDestinationsPage1
# 176 "data/maps/VermilionCity/scripts.pory"
	case 1, EventScript_SailToBirthIsland
# 177 "data/maps/VermilionCity/scripts.pory"
	case 2, EventScript_CancelSail
# 178 "data/maps/VermilionCity/scripts.pory"
	case 127, EventScript_CancelSail
# 179 "data/maps/VermilionCity/scripts.pory"
	end
# 180 "data/maps/VermilionCity/scripts.pory"

# 181 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_ShowAuroraTicket::
# 182 "data/maps/VermilionCity/scripts.pory"
	setflag FLAG_SHOWN_AURORA_TICKET
# 183 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_OhAuroraTicketTakeYouToBirthIsland
# 184 "data/maps/VermilionCity/scripts.pory"
	return
# 185 "data/maps/VermilionCity/scripts.pory"

# 186 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_HasMysticAndAuroraTickets::
# 187 "data/maps/VermilionCity/scripts.pory"
	call_if_unset FLAG_SHOWN_MYSTIC_TICKET, VermilionCity_EventScript_ShowMysticTicket
# 188 "data/maps/VermilionCity/scripts.pory"
	call_if_unset FLAG_SHOWN_AURORA_TICKET, VermilionCity_EventScript_ShowAuroraTicket
# 189 "data/maps/VermilionCity/scripts.pory"
	message VermilionCity_Text_BoardSeagallopFerry
# 190 "data/maps/VermilionCity/scripts.pory"
	waitmessage
# 191 "data/maps/VermilionCity/scripts.pory"
	multichoice 13, 5, MULTICHOICE_SEVII_NAVEL_BIRTH, FALSE
# 192 "data/maps/VermilionCity/scripts.pory"
	switch VAR_RESULT
# 193 "data/maps/VermilionCity/scripts.pory"
	case 0, EventScript_SeviiDestinationsPage1
# 194 "data/maps/VermilionCity/scripts.pory"
	case 1, EventScript_SailToNavelRock
# 195 "data/maps/VermilionCity/scripts.pory"
	case 2, EventScript_SailToBirthIsland
# 196 "data/maps/VermilionCity/scripts.pory"
	case 3, EventScript_CancelSail
# 197 "data/maps/VermilionCity/scripts.pory"
	case 127, EventScript_CancelSail
# 198 "data/maps/VermilionCity/scripts.pory"
	end
# 199 "data/maps/VermilionCity/scripts.pory"

# 200 "data/maps/VermilionCity/scripts.pory"
EventScript_SailToNavelRock::
# 201 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_Seagallop10Departing
# 202 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_0x8004, SEAGALLOP_VERMILION_CITY
# 203 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_0x8006, SEAGALLOP_NAVEL_ROCK
# 204 "data/maps/VermilionCity/scripts.pory"
	goto EventScript_SetSail
# 205 "data/maps/VermilionCity/scripts.pory"
	end
# 206 "data/maps/VermilionCity/scripts.pory"

# 207 "data/maps/VermilionCity/scripts.pory"
EventScript_SailToBirthIsland::
# 208 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_Seagallop12Departing
# 209 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_0x8004, SEAGALLOP_VERMILION_CITY
# 210 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_0x8006, SEAGALLOP_BIRTH_ISLAND
# 211 "data/maps/VermilionCity/scripts.pory"
	goto EventScript_SetSail
# 212 "data/maps/VermilionCity/scripts.pory"
	end
# 213 "data/maps/VermilionCity/scripts.pory"

# 214 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_ChooseSeagallopDestTriPass::
# 215 "data/maps/VermilionCity/scripts.pory"
	message VermilionCity_Text_BoardSeagallopTriPass
# 216 "data/maps/VermilionCity/scripts.pory"
	waitmessage
# 217 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_0x8004, SEAGALLOP_VERMILION_CITY
# 218 "data/maps/VermilionCity/scripts.pory"
	multichoice 19, 5, MULTICHOICE_SEAGALLOP_123, FALSE
# 219 "data/maps/VermilionCity/scripts.pory"
	switch VAR_RESULT
# 220 "data/maps/VermilionCity/scripts.pory"
	case 0, EventScript_SailToOneIsland2
# 221 "data/maps/VermilionCity/scripts.pory"
	case 1, EventScript_SailToTwoIsland2
# 222 "data/maps/VermilionCity/scripts.pory"
	case 2, EventScript_SailToThreeIsland2
# 223 "data/maps/VermilionCity/scripts.pory"
	case 3, EventScript_CancelSail
# 224 "data/maps/VermilionCity/scripts.pory"
	case 127, EventScript_CancelSail
# 225 "data/maps/VermilionCity/scripts.pory"
	end
# 226 "data/maps/VermilionCity/scripts.pory"

# 227 "data/maps/VermilionCity/scripts.pory"
@ Unreachable
# 228 "data/maps/VermilionCity/scripts.pory"
Vermilion_EventScript_Unused::
# 229 "data/maps/VermilionCity/scripts.pory"
	release
# 230 "data/maps/VermilionCity/scripts.pory"
	end
# 231 "data/maps/VermilionCity/scripts.pory"

# 232 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_CheckTicketLeft::
# 233 "data/maps/VermilionCity/scripts.pory"
	lockall
# 234 "data/maps/VermilionCity/scripts.pory"
	goto VermilionCity_EventScript_CheckTicket
# 235 "data/maps/VermilionCity/scripts.pory"
	end
# 236 "data/maps/VermilionCity/scripts.pory"

# 237 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_CheckTicketRight::
# 238 "data/maps/VermilionCity/scripts.pory"
	lockall
# 239 "data/maps/VermilionCity/scripts.pory"
	goto VermilionCity_EventScript_CheckTicket
# 240 "data/maps/VermilionCity/scripts.pory"
	end
# 241 "data/maps/VermilionCity/scripts.pory"

# 242 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_ExitedTicketCheck::
# 243 "data/maps/VermilionCity/scripts.pory"
	lockall
# 244 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_VERMILION_CITY_TICKET_CHECK_TRIGGER, 0
# 245 "data/maps/VermilionCity/scripts.pory"
	releaseall
# 246 "data/maps/VermilionCity/scripts.pory"
	end
# 247 "data/maps/VermilionCity/scripts.pory"

# 248 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_CheckTicket::
# 249 "data/maps/VermilionCity/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 250 "data/maps/VermilionCity/scripts.pory"
	applymovement LOCALID_FERRY_SAILOR, Common_Movement_WalkInPlaceFasterLeft
# 251 "data/maps/VermilionCity/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterRight
# 252 "data/maps/VermilionCity/scripts.pory"
	waitmovement 0
# 253 "data/maps/VermilionCity/scripts.pory"
	goto_if_eq VAR_MAP_SCENE_VERMILION_CITY, 3, VermilionCity_EventScript_CheckSeagallopPresentTrigger
# 254 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_DoYouHaveATicket
# 255 "data/maps/VermilionCity/scripts.pory"
	goto_if_unset FLAG_GOT_SS_TICKET, VermilionCity_EventScript_DontHaveSSTicket
# 256 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_FlashedSSTicket
# 257 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_VERMILION_CITY_TICKET_CHECK_TRIGGER, 1
# 258 "data/maps/VermilionCity/scripts.pory"
	releaseall
# 259 "data/maps/VermilionCity/scripts.pory"
	end
# 260 "data/maps/VermilionCity/scripts.pory"

# 261 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_DontHaveSSTicket::
# 262 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_DontHaveNeededSSTicket
# 263 "data/maps/VermilionCity/scripts.pory"
	closemessage
# 264 "data/maps/VermilionCity/scripts.pory"
	goto VermilionCity_EventScript_WalkUpPier
# 265 "data/maps/VermilionCity/scripts.pory"
	end
# 266 "data/maps/VermilionCity/scripts.pory"

# 267 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_CheckSeagallopPresentTrigger::
# 268 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_0x8004, SEAGALLOP_VERMILION_CITY
# 269 "data/maps/VermilionCity/scripts.pory"
	goto_if_ge VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 5, VermilionCity_EventScript_ChooseSeagallopDestRainbowPass
# 270 "data/maps/VermilionCity/scripts.pory"
	goto_if_ge VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 1, VermilionCity_EventScript_ChooseSeagallopDestTriPass
# 271 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_TheShipSetSail
# 272 "data/maps/VermilionCity/scripts.pory"
	closemessage
# 273 "data/maps/VermilionCity/scripts.pory"
	goto VermilionCity_EventScript_WalkUpPier
# 274 "data/maps/VermilionCity/scripts.pory"
	end
# 275 "data/maps/VermilionCity/scripts.pory"

# 276 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_Sailor::
# 277 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_SSAnneVisitsOnceAYear, MSGBOX_NPC
# 278 "data/maps/VermilionCity/scripts.pory"
	end
# 279 "data/maps/VermilionCity/scripts.pory"

# 280 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_OaksAide::
# 281 "data/maps/VermilionCity/scripts.pory"
	lock
# 282 "data/maps/VermilionCity/scripts.pory"
	faceplayer
# 283 "data/maps/VermilionCity/scripts.pory"
	setflag FLAG_TALKED_TO_OAKS_AIDE_IN_VERMILION
# 284 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_Route2AideHasPackageForYou
# 285 "data/maps/VermilionCity/scripts.pory"
	release
# 286 "data/maps/VermilionCity/scripts.pory"
	end
# 287 "data/maps/VermilionCity/scripts.pory"

# 288 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_OldMan2::
# 289 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_BuildingOnThisLand, MSGBOX_NPC
# 290 "data/maps/VermilionCity/scripts.pory"
	end
# 291 "data/maps/VermilionCity/scripts.pory"

# 292 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_Machop::
# 293 "data/maps/VermilionCity/scripts.pory"
	lock
# 294 "data/maps/VermilionCity/scripts.pory"
	faceplayer
# 295 "data/maps/VermilionCity/scripts.pory"
	waitse
# 296 "data/maps/VermilionCity/scripts.pory"
	playmoncry SPECIES_MACHOP, CRY_MODE_NORMAL
# 297 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_Machop
# 298 "data/maps/VermilionCity/scripts.pory"
	waitmoncry
# 299 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_MachopStompingLandFlat
# 300 "data/maps/VermilionCity/scripts.pory"
	release
# 301 "data/maps/VermilionCity/scripts.pory"
	end
# 302 "data/maps/VermilionCity/scripts.pory"

# 303 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_CitySign::
# 304 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_CitySign, MSGBOX_SIGN
# 305 "data/maps/VermilionCity/scripts.pory"
	end
# 306 "data/maps/VermilionCity/scripts.pory"

# 307 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_SnorlaxNotice::
# 308 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_SnorlaxBlockingRoute12, MSGBOX_SIGN
# 309 "data/maps/VermilionCity/scripts.pory"
	end
# 310 "data/maps/VermilionCity/scripts.pory"

# 311 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_PokemonFanClubSign::
# 312 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_PokemonFanClubSign, MSGBOX_SIGN
# 313 "data/maps/VermilionCity/scripts.pory"
	end
# 314 "data/maps/VermilionCity/scripts.pory"

# 315 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_GymSign::
# 316 "data/maps/VermilionCity/scripts.pory"
	lockall
# 317 "data/maps/VermilionCity/scripts.pory"
	famechecker FAMECHECKER_LTSURGE, 0
# 318 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_GymSign
# 319 "data/maps/VermilionCity/scripts.pory"
	releaseall
# 320 "data/maps/VermilionCity/scripts.pory"
	end
# 321 "data/maps/VermilionCity/scripts.pory"

# 322 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_HarborSign::
# 323 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_VermilionHarbor, MSGBOX_SIGN
# 324 "data/maps/VermilionCity/scripts.pory"
	end

VermillionCity_FossilNerd::
# 327 "data/maps/VermilionCity/scripts.pory"
	lock
# 328 "data/maps/VermilionCity/scripts.pory"
	faceplayer
# 329 "data/maps/VermilionCity/scripts.pory"
	msgbox VermillionCity_FossilNerd_Text_0
# 330 "data/maps/VermilionCity/scripts.pory"
	release
	end


VermillionCity_BerryHouseSign::
# 335 "data/maps/VermilionCity/scripts.pory"
	lock
# 336 "data/maps/VermilionCity/scripts.pory"
	msgbox VermillionCity_BerryHouseSign_Text_0
# 337 "data/maps/VermilionCity/scripts.pory"
	release
	end


VermillionCity_MachopOwner::
# 342 "data/maps/VermilionCity/scripts.pory"
	lock
# 343 "data/maps/VermilionCity/scripts.pory"
	faceplayer
# 344 "data/maps/VermilionCity/scripts.pory"
	msgbox VermillionCity_MachopOwner_Text_0
# 345 "data/maps/VermilionCity/scripts.pory"
	release
	end


VermillionCity_Machop::
# 350 "data/maps/VermilionCity/scripts.pory"
	lock
# 351 "data/maps/VermilionCity/scripts.pory"
	faceplayer
# 352 "data/maps/VermilionCity/scripts.pory"
	playmoncry SPECIES_MACHOP, CRY_MODE_NORMAL
# 353 "data/maps/VermilionCity/scripts.pory"
	delay 40
# 354 "data/maps/VermilionCity/scripts.pory"
	msgbox VermillionCity_Machop_Text_0
# 355 "data/maps/VermilionCity/scripts.pory"
	msgbox VermillionCity_Machop_Text_1
# 356 "data/maps/VermilionCity/scripts.pory"
	release
	end


VermilionCity_Lab::
# 360 "data/maps/VermilionCity/scripts.pory"
	lock
# 361 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Lab_Text_0
# 362 "data/maps/VermilionCity/scripts.pory"
	release
	end


VermillionCity_FossilNerd_Text_0:
# 329 "data/maps/VermilionCity/scripts.pory"
	.string "The researchers in that lab up there\n"
	.string "will resurrect any FOSSIL POKéMON\l"
	.string "you may have. Now you don't have\l"
	.string "to wait until CINNABAR ISLAND to\l"
	.string "get your mediocre ROCK monster!$"

VermillionCity_BerryHouseSign_Text_0:
# 336 "data/maps/VermilionCity/scripts.pory"
	.string "VERMILION CITY BERRY HOUSE$"

VermillionCity_MachopOwner_Text_0:
# 344 "data/maps/VermilionCity/scripts.pory"
	.string "MACHOP helped lay the foundation for\n"
	.string "the BERRY HOUSE! I'm very proud of\l"
	.string "it.$"

VermillionCity_Machop_Text_0:
# 354 "data/maps/VermilionCity/scripts.pory"
	.string "MAACH!$"

VermillionCity_Machop_Text_1:
# 355 "data/maps/VermilionCity/scripts.pory"
	.string "This POKéMON is proud of its work!$"

VermilionCity_Lab_Text_0:
# 361 "data/maps/VermilionCity/scripts.pory"
	.string "VERMILION CITY RESEARCH LAB$"
