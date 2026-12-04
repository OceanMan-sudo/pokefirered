# 1 "data/maps/VermilionCity/scripts.pory"

# 2 "data/maps/VermilionCity/scripts.pory"
.equ LOCALID_FERRY_SAILOR, 6
# 3 "data/maps/VermilionCity/scripts.pory"
.equ LOCALID_BILL, 9
# 4 "data/maps/VermilionCity/scripts.pory"

# 5 "data/maps/VermilionCity/scripts.pory"
VermilionCity_MapScripts::
# 6 "data/maps/VermilionCity/scripts.pory"
	map_script MAP_SCRIPT_ON_LOAD, VermilionCity_OnLoad
# 7 "data/maps/VermilionCity/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, VermilionCity_OnTransition
# 8 "data/maps/VermilionCity/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, VermilionCity_OnFrame
# 9 "data/maps/VermilionCity/scripts.pory"
	.byte 0
# 10 "data/maps/VermilionCity/scripts.pory"

# 11 "data/maps/VermilionCity/scripts.pory"
@ Once the S.S. ANNE has left, the dock beyond the ticket gate is open (owner, 3 December), and
# 12 "data/maps/VermilionCity/scripts.pory"
@ the gangway's arrow warps (22-24, 34) lead to the harbour (SSAnne_Exterior) as before, so the
# 13 "data/maps/VermilionCity/scripts.pory"
@ player can reach the truck there (owner, 4 December). The harbour blanks its own warp onto the
# 14 "data/maps/VermilionCity/scripts.pory"
@ ship once it has gone. The SEAGALLOP ferry is boarded by the sailor's menu and arrives at (23, 32).
# 15 "data/maps/VermilionCity/scripts.pory"
VermilionCity_OnLoad::
# 16 "data/maps/VermilionCity/scripts.pory"
	end
# 17 "data/maps/VermilionCity/scripts.pory"

# 18 "data/maps/VermilionCity/scripts.pory"
VermilionCity_OnFrame::
# 19 "data/maps/VermilionCity/scripts.pory"
	map_script_2 VAR_MAP_SCENE_VERMILION_CITY, 2, VermilionCity_EventScript_ExitSSAnne
# 20 "data/maps/VermilionCity/scripts.pory"
	.2byte 0
# 21 "data/maps/VermilionCity/scripts.pory"

# 22 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_ExitSSAnne::
# 23 "data/maps/VermilionCity/scripts.pory"
	lockall
# 24 "data/maps/VermilionCity/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, VermilionCity_Movement_ExitSSAnne
# 25 "data/maps/VermilionCity/scripts.pory"
	waitmovement 0
# 26 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_MAP_SCENE_VERMILION_CITY, 3
# 27 "data/maps/VermilionCity/scripts.pory"
	releaseall
# 28 "data/maps/VermilionCity/scripts.pory"
	end
# 29 "data/maps/VermilionCity/scripts.pory"

# 30 "data/maps/VermilionCity/scripts.pory"
VermilionCity_Movement_ExitSSAnne::
# 31 "data/maps/VermilionCity/scripts.pory"
	walk_up
# 32 "data/maps/VermilionCity/scripts.pory"
	walk_up
# 33 "data/maps/VermilionCity/scripts.pory"
	step_end
# 34 "data/maps/VermilionCity/scripts.pory"

# 35 "data/maps/VermilionCity/scripts.pory"
VermilionCity_OnTransition::
# 36 "data/maps/VermilionCity/scripts.pory"
	setworldmapflag FLAG_WORLD_MAP_VERMILION_CITY
# 37 "data/maps/VermilionCity/scripts.pory"
	setflag FLAG_TEMP_13 @ BILL only appears during the DEXNAV scene
# 38 "data/maps/VermilionCity/scripts.pory"
	call_if_set FLAG_GOT_DEXNAV, VermilionCity_EventScript_SkipBillDexNav
# 39 "data/maps/VermilionCity/scripts.pory"
	checkitem ITEM_DEXNAV
# 40 "data/maps/VermilionCity/scripts.pory"
	call_if_eq VAR_RESULT, TRUE, VermilionCity_EventScript_SkipBillDexNav
# 41 "data/maps/VermilionCity/scripts.pory"
	call_if_set FLAG_TALKED_TO_OAKS_AIDE_IN_VERMILION, VermilionCity_EventScript_HideOaksAide
# 42 "data/maps/VermilionCity/scripts.pory"
	end
# 43 "data/maps/VermilionCity/scripts.pory"

# 44 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_SkipBillDexNav::
# 45 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_TEMP_2, 1
# 46 "data/maps/VermilionCity/scripts.pory"
	return
# 47 "data/maps/VermilionCity/scripts.pory"

# 48 "data/maps/VermilionCity/scripts.pory"
@ BILL catches up with the player at the north entrance and gives the DEXNAV
# 49 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_BillDexNav::
# 50 "data/maps/VermilionCity/scripts.pory"
	lockall
# 51 "data/maps/VermilionCity/scripts.pory"
	getplayerxy VAR_0x8004, VAR_0x8005
# 52 "data/maps/VermilionCity/scripts.pory"
	setobjectxyperm LOCALID_BILL, VAR_0x8004, 0
# 53 "data/maps/VermilionCity/scripts.pory"
	clearflag FLAG_TEMP_13
# 54 "data/maps/VermilionCity/scripts.pory"
	addobject LOCALID_BILL
# 55 "data/maps/VermilionCity/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 56 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_BillWaitUp
# 57 "data/maps/VermilionCity/scripts.pory"
	closemessage
# 58 "data/maps/VermilionCity/scripts.pory"
	playse SE_PIN
# 59 "data/maps/VermilionCity/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_ExclamationMark
# 60 "data/maps/VermilionCity/scripts.pory"
	waitmovement 0
# 61 "data/maps/VermilionCity/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterUp
# 62 "data/maps/VermilionCity/scripts.pory"
	waitmovement 0
# 63 "data/maps/VermilionCity/scripts.pory"
	applymovement LOCALID_BILL, VermilionCity_Movement_BillArrive
# 64 "data/maps/VermilionCity/scripts.pory"
	waitmovement 0
# 65 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_BillGiveDexNav
# 66 "data/maps/VermilionCity/scripts.pory"
	giveitem_msg VermilionCity_Text_ReceivedDexNav, ITEM_DEXNAV, 1, MUS_OBTAIN_KEY_ITEM
# 67 "data/maps/VermilionCity/scripts.pory"
	setflag FLAG_GOT_DEXNAV
# 68 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_BillExplainDexNav
# 69 "data/maps/VermilionCity/scripts.pory"
	closemessage
# 70 "data/maps/VermilionCity/scripts.pory"
	applymovement LOCALID_BILL, VermilionCity_Movement_BillLeave
# 71 "data/maps/VermilionCity/scripts.pory"
	waitmovement 0
# 72 "data/maps/VermilionCity/scripts.pory"
	removeobject LOCALID_BILL
# 73 "data/maps/VermilionCity/scripts.pory"
	setflag FLAG_TEMP_13
# 74 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_TEMP_2, 1
# 75 "data/maps/VermilionCity/scripts.pory"
	releaseall
# 76 "data/maps/VermilionCity/scripts.pory"
	end
# 77 "data/maps/VermilionCity/scripts.pory"

# 78 "data/maps/VermilionCity/scripts.pory"
VermilionCity_Movement_BillArrive::
# 79 "data/maps/VermilionCity/scripts.pory"
	walk_down
# 80 "data/maps/VermilionCity/scripts.pory"
	walk_down
# 81 "data/maps/VermilionCity/scripts.pory"
	walk_down
# 82 "data/maps/VermilionCity/scripts.pory"
	walk_down
# 83 "data/maps/VermilionCity/scripts.pory"
	walk_down
# 84 "data/maps/VermilionCity/scripts.pory"
	step_end
# 85 "data/maps/VermilionCity/scripts.pory"

# 86 "data/maps/VermilionCity/scripts.pory"
VermilionCity_Movement_BillLeave::
# 87 "data/maps/VermilionCity/scripts.pory"
	walk_up
# 88 "data/maps/VermilionCity/scripts.pory"
	walk_up
# 89 "data/maps/VermilionCity/scripts.pory"
	walk_up
# 90 "data/maps/VermilionCity/scripts.pory"
	walk_up
# 91 "data/maps/VermilionCity/scripts.pory"
	walk_up
# 92 "data/maps/VermilionCity/scripts.pory"
	step_end
# 93 "data/maps/VermilionCity/scripts.pory"

# 94 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_HideOaksAide::
# 95 "data/maps/VermilionCity/scripts.pory"
	setflag FLAG_HIDE_VERMILION_CITY_OAKS_AIDE
# 96 "data/maps/VermilionCity/scripts.pory"
	return
# 97 "data/maps/VermilionCity/scripts.pory"

# 98 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_Woman::
# 99 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_GrimerMultipliesInSludge, MSGBOX_NPC
# 100 "data/maps/VermilionCity/scripts.pory"
	end
# 101 "data/maps/VermilionCity/scripts.pory"

# 102 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_OldMan1::
# 103 "data/maps/VermilionCity/scripts.pory"
	lock
# 104 "data/maps/VermilionCity/scripts.pory"
	faceplayer
# 105 "data/maps/VermilionCity/scripts.pory"
	goto_if_eq VAR_MAP_SCENE_VERMILION_CITY, 3, VermilionCity_EventScript_OldMan1SSAnneLeft
# 106 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_DidYouSeeSSAnneInHarbor
# 107 "data/maps/VermilionCity/scripts.pory"
	release
# 108 "data/maps/VermilionCity/scripts.pory"
	end
# 109 "data/maps/VermilionCity/scripts.pory"

# 110 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_OldMan1SSAnneLeft::
# 111 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_SSAnneHasDepartedForYear
# 112 "data/maps/VermilionCity/scripts.pory"
	release
# 113 "data/maps/VermilionCity/scripts.pory"
	end
# 114 "data/maps/VermilionCity/scripts.pory"

# 115 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_FerrySailor::
# 116 "data/maps/VermilionCity/scripts.pory"
	lock
# 117 "data/maps/VermilionCity/scripts.pory"
	faceplayer
# 118 "data/maps/VermilionCity/scripts.pory"
	goto_if_eq VAR_MAP_SCENE_VERMILION_CITY, 3, VermilionCity_EventScript_CheckSeagallopPresent
# 119 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_WelcomeToTheSSAnne
# 120 "data/maps/VermilionCity/scripts.pory"
	release
# 121 "data/maps/VermilionCity/scripts.pory"
	end
# 122 "data/maps/VermilionCity/scripts.pory"

# 123 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_CheckHasMysticTicket::
# 124 "data/maps/VermilionCity/scripts.pory"
	goto_if_unset FLAG_ENABLE_SHIP_NAVEL_ROCK, EventScript_SetResultFalse
# 125 "data/maps/VermilionCity/scripts.pory"
	checkitem ITEM_MYSTIC_TICKET
# 126 "data/maps/VermilionCity/scripts.pory"
	goto_if_eq VAR_RESULT, FALSE, EventScript_SetResultFalse
# 127 "data/maps/VermilionCity/scripts.pory"
	goto EventScript_SetResultTrue
# 128 "data/maps/VermilionCity/scripts.pory"
	end
# 129 "data/maps/VermilionCity/scripts.pory"

# 130 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_CheckHasAuroraTicket::
# 131 "data/maps/VermilionCity/scripts.pory"
	goto_if_unset FLAG_ENABLE_SHIP_BIRTH_ISLAND, EventScript_SetResultFalse
# 132 "data/maps/VermilionCity/scripts.pory"
	checkitem ITEM_AURORA_TICKET
# 133 "data/maps/VermilionCity/scripts.pory"
	goto_if_eq VAR_RESULT, FALSE, EventScript_SetResultFalse
# 134 "data/maps/VermilionCity/scripts.pory"
	goto EventScript_SetResultTrue
# 135 "data/maps/VermilionCity/scripts.pory"
	end
# 136 "data/maps/VermilionCity/scripts.pory"

# 137 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_CheckSeagallopPresent::
# 138 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_0x8004, SEAGALLOP_VERMILION_CITY
# 139 "data/maps/VermilionCity/scripts.pory"
	goto_if_ge VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 5, VermilionCity_EventScript_ChooseSeagallopDestRainbowPass
# 140 "data/maps/VermilionCity/scripts.pory"
	goto_if_ge VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 1, VermilionCity_EventScript_ChooseSeagallopDestTriPass
# 141 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_TheShipSetSail
# 142 "data/maps/VermilionCity/scripts.pory"
	release
# 143 "data/maps/VermilionCity/scripts.pory"
	end
# 144 "data/maps/VermilionCity/scripts.pory"

# 145 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_ChooseSeagallopDestRainbowPass::
# 146 "data/maps/VermilionCity/scripts.pory"
	goto_if_questlog EventScript_ReleaseEnd
# 147 "data/maps/VermilionCity/scripts.pory"
	special QuestLog_CutRecording
# 148 "data/maps/VermilionCity/scripts.pory"
	call VermilionCity_EventScript_CheckHasMysticTicket
# 149 "data/maps/VermilionCity/scripts.pory"
	goto_if_eq VAR_RESULT, TRUE, VermilionCity_EventScript_HasMysticTicket
# 150 "data/maps/VermilionCity/scripts.pory"
	call VermilionCity_EventScript_CheckHasAuroraTicket
# 151 "data/maps/VermilionCity/scripts.pory"
	goto_if_eq VAR_RESULT, TRUE, VermilionCity_EventScript_HasAuroraTicket
# 152 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_0x8004, SEAGALLOP_VERMILION_CITY
# 153 "data/maps/VermilionCity/scripts.pory"
	message VermilionCity_Text_BoardSeagallopRainbowPass
# 154 "data/maps/VermilionCity/scripts.pory"
	waitmessage
# 155 "data/maps/VermilionCity/scripts.pory"
	goto EventScript_SeviiDestinationsPage1
# 156 "data/maps/VermilionCity/scripts.pory"
	end
# 157 "data/maps/VermilionCity/scripts.pory"

# 158 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_HasMysticTicket::
# 159 "data/maps/VermilionCity/scripts.pory"
	call VermilionCity_EventScript_CheckHasAuroraTicket
# 160 "data/maps/VermilionCity/scripts.pory"
	goto_if_eq VAR_RESULT, TRUE, VermilionCity_EventScript_HasMysticAndAuroraTickets
# 161 "data/maps/VermilionCity/scripts.pory"
	call_if_unset FLAG_SHOWN_MYSTIC_TICKET, VermilionCity_EventScript_ShowMysticTicket
# 162 "data/maps/VermilionCity/scripts.pory"
	message VermilionCity_Text_BoardSeagallopFerry
# 163 "data/maps/VermilionCity/scripts.pory"
	waitmessage
# 164 "data/maps/VermilionCity/scripts.pory"
	multichoice 17, 6, MULTICHOICE_SEVII_NAVEL, FALSE
# 165 "data/maps/VermilionCity/scripts.pory"
	switch VAR_RESULT
# 166 "data/maps/VermilionCity/scripts.pory"
	case 0, EventScript_SeviiDestinationsPage1
# 167 "data/maps/VermilionCity/scripts.pory"
	case 1, EventScript_SailToNavelRock
# 168 "data/maps/VermilionCity/scripts.pory"
	case 2, EventScript_CancelSail
# 169 "data/maps/VermilionCity/scripts.pory"
	case 127, EventScript_CancelSail
# 170 "data/maps/VermilionCity/scripts.pory"
	end
# 171 "data/maps/VermilionCity/scripts.pory"

# 172 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_ShowMysticTicket::
# 173 "data/maps/VermilionCity/scripts.pory"
	setflag FLAG_SHOWN_MYSTIC_TICKET
# 174 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_OhMysticTicketTakeYouToNavelRock
# 175 "data/maps/VermilionCity/scripts.pory"
	return
# 176 "data/maps/VermilionCity/scripts.pory"

# 177 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_HasAuroraTicket::
# 178 "data/maps/VermilionCity/scripts.pory"
	call_if_unset FLAG_SHOWN_AURORA_TICKET, VermilionCity_EventScript_ShowAuroraTicket
# 179 "data/maps/VermilionCity/scripts.pory"
	message VermilionCity_Text_BoardSeagallopFerry
# 180 "data/maps/VermilionCity/scripts.pory"
	waitmessage
# 181 "data/maps/VermilionCity/scripts.pory"
	multichoice 13, 6, MULTICHOICE_SEVII_BIRTH, FALSE
# 182 "data/maps/VermilionCity/scripts.pory"
	switch VAR_RESULT
# 183 "data/maps/VermilionCity/scripts.pory"
	case 0, EventScript_SeviiDestinationsPage1
# 184 "data/maps/VermilionCity/scripts.pory"
	case 1, EventScript_SailToBirthIsland
# 185 "data/maps/VermilionCity/scripts.pory"
	case 2, EventScript_CancelSail
# 186 "data/maps/VermilionCity/scripts.pory"
	case 127, EventScript_CancelSail
# 187 "data/maps/VermilionCity/scripts.pory"
	end
# 188 "data/maps/VermilionCity/scripts.pory"

# 189 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_ShowAuroraTicket::
# 190 "data/maps/VermilionCity/scripts.pory"
	setflag FLAG_SHOWN_AURORA_TICKET
# 191 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_OhAuroraTicketTakeYouToBirthIsland
# 192 "data/maps/VermilionCity/scripts.pory"
	return
# 193 "data/maps/VermilionCity/scripts.pory"

# 194 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_HasMysticAndAuroraTickets::
# 195 "data/maps/VermilionCity/scripts.pory"
	call_if_unset FLAG_SHOWN_MYSTIC_TICKET, VermilionCity_EventScript_ShowMysticTicket
# 196 "data/maps/VermilionCity/scripts.pory"
	call_if_unset FLAG_SHOWN_AURORA_TICKET, VermilionCity_EventScript_ShowAuroraTicket
# 197 "data/maps/VermilionCity/scripts.pory"
	message VermilionCity_Text_BoardSeagallopFerry
# 198 "data/maps/VermilionCity/scripts.pory"
	waitmessage
# 199 "data/maps/VermilionCity/scripts.pory"
	multichoice 13, 5, MULTICHOICE_SEVII_NAVEL_BIRTH, FALSE
# 200 "data/maps/VermilionCity/scripts.pory"
	switch VAR_RESULT
# 201 "data/maps/VermilionCity/scripts.pory"
	case 0, EventScript_SeviiDestinationsPage1
# 202 "data/maps/VermilionCity/scripts.pory"
	case 1, EventScript_SailToNavelRock
# 203 "data/maps/VermilionCity/scripts.pory"
	case 2, EventScript_SailToBirthIsland
# 204 "data/maps/VermilionCity/scripts.pory"
	case 3, EventScript_CancelSail
# 205 "data/maps/VermilionCity/scripts.pory"
	case 127, EventScript_CancelSail
# 206 "data/maps/VermilionCity/scripts.pory"
	end
# 207 "data/maps/VermilionCity/scripts.pory"

# 208 "data/maps/VermilionCity/scripts.pory"
EventScript_SailToNavelRock::
# 209 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_Seagallop10Departing
# 210 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_0x8004, SEAGALLOP_VERMILION_CITY
# 211 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_0x8006, SEAGALLOP_NAVEL_ROCK
# 212 "data/maps/VermilionCity/scripts.pory"
	goto EventScript_SetSail
# 213 "data/maps/VermilionCity/scripts.pory"
	end
# 214 "data/maps/VermilionCity/scripts.pory"

# 215 "data/maps/VermilionCity/scripts.pory"
EventScript_SailToBirthIsland::
# 216 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_Seagallop12Departing
# 217 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_0x8004, SEAGALLOP_VERMILION_CITY
# 218 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_0x8006, SEAGALLOP_BIRTH_ISLAND
# 219 "data/maps/VermilionCity/scripts.pory"
	goto EventScript_SetSail
# 220 "data/maps/VermilionCity/scripts.pory"
	end
# 221 "data/maps/VermilionCity/scripts.pory"

# 222 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_ChooseSeagallopDestTriPass::
# 223 "data/maps/VermilionCity/scripts.pory"
	message VermilionCity_Text_BoardSeagallopTriPass
# 224 "data/maps/VermilionCity/scripts.pory"
	waitmessage
# 225 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_0x8004, SEAGALLOP_VERMILION_CITY
# 226 "data/maps/VermilionCity/scripts.pory"
	multichoice 19, 5, MULTICHOICE_SEAGALLOP_123, FALSE
# 227 "data/maps/VermilionCity/scripts.pory"
	switch VAR_RESULT
# 228 "data/maps/VermilionCity/scripts.pory"
	case 0, EventScript_SailToOneIsland2
# 229 "data/maps/VermilionCity/scripts.pory"
	case 1, EventScript_SailToTwoIsland2
# 230 "data/maps/VermilionCity/scripts.pory"
	case 2, EventScript_SailToThreeIsland2
# 231 "data/maps/VermilionCity/scripts.pory"
	case 3, EventScript_CancelSail
# 232 "data/maps/VermilionCity/scripts.pory"
	case 127, EventScript_CancelSail
# 233 "data/maps/VermilionCity/scripts.pory"
	end
# 234 "data/maps/VermilionCity/scripts.pory"

# 235 "data/maps/VermilionCity/scripts.pory"
@ Unreachable
# 236 "data/maps/VermilionCity/scripts.pory"
Vermilion_EventScript_Unused::
# 237 "data/maps/VermilionCity/scripts.pory"
	release
# 238 "data/maps/VermilionCity/scripts.pory"
	end
# 239 "data/maps/VermilionCity/scripts.pory"

# 240 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_CheckTicketLeft::
# 241 "data/maps/VermilionCity/scripts.pory"
	lockall
# 242 "data/maps/VermilionCity/scripts.pory"
	goto VermilionCity_EventScript_CheckTicket
# 243 "data/maps/VermilionCity/scripts.pory"
	end
# 244 "data/maps/VermilionCity/scripts.pory"

# 245 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_CheckTicketRight::
# 246 "data/maps/VermilionCity/scripts.pory"
	lockall
# 247 "data/maps/VermilionCity/scripts.pory"
	goto VermilionCity_EventScript_CheckTicket
# 248 "data/maps/VermilionCity/scripts.pory"
	end
# 249 "data/maps/VermilionCity/scripts.pory"

# 250 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_ExitedTicketCheck::
# 251 "data/maps/VermilionCity/scripts.pory"
	lockall
# 252 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_VERMILION_CITY_TICKET_CHECK_TRIGGER, 0
# 253 "data/maps/VermilionCity/scripts.pory"
	releaseall
# 254 "data/maps/VermilionCity/scripts.pory"
	end
# 255 "data/maps/VermilionCity/scripts.pory"

# 256 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_CheckTicket::
# 257 "data/maps/VermilionCity/scripts.pory"
	goto_if_eq VAR_MAP_SCENE_VERMILION_CITY, 3, VermilionCity_EventScript_CheckSeagallopPresentTrigger
# 258 "data/maps/VermilionCity/scripts.pory"
	call VermilionCity_EventScript_SailorFacesPlayer
# 259 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_DoYouHaveATicket
# 260 "data/maps/VermilionCity/scripts.pory"
	goto_if_unset FLAG_GOT_SS_TICKET, VermilionCity_EventScript_DontHaveSSTicket
# 261 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_FlashedSSTicket
# 262 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_VERMILION_CITY_TICKET_CHECK_TRIGGER, 1
# 263 "data/maps/VermilionCity/scripts.pory"
	releaseall
# 264 "data/maps/VermilionCity/scripts.pory"
	end
# 265 "data/maps/VermilionCity/scripts.pory"

# 266 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_DontHaveSSTicket::
# 267 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_DontHaveNeededSSTicket
# 268 "data/maps/VermilionCity/scripts.pory"
	closemessage
# 269 "data/maps/VermilionCity/scripts.pory"
	goto VermilionCity_EventScript_WalkUpPier
# 270 "data/maps/VermilionCity/scripts.pory"
	end
# 271 "data/maps/VermilionCity/scripts.pory"

# 272 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_SailorFacesPlayer::
# 273 "data/maps/VermilionCity/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 274 "data/maps/VermilionCity/scripts.pory"
	applymovement LOCALID_FERRY_SAILOR, Common_Movement_WalkInPlaceFasterLeft
# 275 "data/maps/VermilionCity/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterRight
# 276 "data/maps/VermilionCity/scripts.pory"
	waitmovement 0
# 277 "data/maps/VermilionCity/scripts.pory"
	return
# 278 "data/maps/VermilionCity/scripts.pory"

# 279 "data/maps/VermilionCity/scripts.pory"
@ After the S.S. ANNE has left: with no SEAGALLOP pass the player simply walks through to the dock;
# 280 "data/maps/VermilionCity/scripts.pory"
@ with one the sailor offers the ferry, and cancelling also lets the player through (EventScript_CancelSail)
# 281 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_CheckSeagallopPresentTrigger::
# 282 "data/maps/VermilionCity/scripts.pory"
	goto_if_lt VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 1, VermilionCity_EventScript_DockOpenWalkThrough
# 283 "data/maps/VermilionCity/scripts.pory"
	call VermilionCity_EventScript_SailorFacesPlayer
# 284 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_0x8004, SEAGALLOP_VERMILION_CITY
# 285 "data/maps/VermilionCity/scripts.pory"
	goto_if_ge VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 5, VermilionCity_EventScript_ChooseSeagallopDestRainbowPass
# 286 "data/maps/VermilionCity/scripts.pory"
	goto VermilionCity_EventScript_ChooseSeagallopDestTriPass
# 287 "data/maps/VermilionCity/scripts.pory"
	end
# 288 "data/maps/VermilionCity/scripts.pory"

# 289 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_DockOpenWalkThrough::
# 290 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_VERMILION_CITY_TICKET_CHECK_TRIGGER, 1
# 291 "data/maps/VermilionCity/scripts.pory"
	releaseall
# 292 "data/maps/VermilionCity/scripts.pory"
	end
# 293 "data/maps/VermilionCity/scripts.pory"

# 294 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_Sailor::
# 295 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_SSAnneVisitsOnceAYear, MSGBOX_NPC
# 296 "data/maps/VermilionCity/scripts.pory"
	end
# 297 "data/maps/VermilionCity/scripts.pory"

# 298 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_OaksAide::
# 299 "data/maps/VermilionCity/scripts.pory"
	lock
# 300 "data/maps/VermilionCity/scripts.pory"
	faceplayer
# 301 "data/maps/VermilionCity/scripts.pory"
	setflag FLAG_TALKED_TO_OAKS_AIDE_IN_VERMILION
# 302 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_Route2AideHasPackageForYou
# 303 "data/maps/VermilionCity/scripts.pory"
	release
# 304 "data/maps/VermilionCity/scripts.pory"
	end
# 305 "data/maps/VermilionCity/scripts.pory"

# 306 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_OldMan2::
# 307 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_BuildingOnThisLand, MSGBOX_NPC
# 308 "data/maps/VermilionCity/scripts.pory"
	end
# 309 "data/maps/VermilionCity/scripts.pory"

# 310 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_Machop::
# 311 "data/maps/VermilionCity/scripts.pory"
	lock
# 312 "data/maps/VermilionCity/scripts.pory"
	faceplayer
# 313 "data/maps/VermilionCity/scripts.pory"
	waitse
# 314 "data/maps/VermilionCity/scripts.pory"
	playmoncry SPECIES_MACHOP, CRY_MODE_NORMAL
# 315 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_Machop
# 316 "data/maps/VermilionCity/scripts.pory"
	waitmoncry
# 317 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_MachopStompingLandFlat
# 318 "data/maps/VermilionCity/scripts.pory"
	release
# 319 "data/maps/VermilionCity/scripts.pory"
	end
# 320 "data/maps/VermilionCity/scripts.pory"

# 321 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_CitySign::
# 322 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_CitySign, MSGBOX_SIGN
# 323 "data/maps/VermilionCity/scripts.pory"
	end
# 324 "data/maps/VermilionCity/scripts.pory"

# 325 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_SnorlaxNotice::
# 326 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_SnorlaxBlockingRoute12, MSGBOX_SIGN
# 327 "data/maps/VermilionCity/scripts.pory"
	end
# 328 "data/maps/VermilionCity/scripts.pory"

# 329 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_PokemonFanClubSign::
# 330 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_PokemonFanClubSign, MSGBOX_SIGN
# 331 "data/maps/VermilionCity/scripts.pory"
	end
# 332 "data/maps/VermilionCity/scripts.pory"

# 333 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_GymSign::
# 334 "data/maps/VermilionCity/scripts.pory"
	lockall
# 335 "data/maps/VermilionCity/scripts.pory"
	famechecker FAMECHECKER_LTSURGE, 0
# 336 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_GymSign
# 337 "data/maps/VermilionCity/scripts.pory"
	releaseall
# 338 "data/maps/VermilionCity/scripts.pory"
	end
# 339 "data/maps/VermilionCity/scripts.pory"

# 340 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_HarborSign::
# 341 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_VermilionHarbor, MSGBOX_SIGN
# 342 "data/maps/VermilionCity/scripts.pory"
	end

VermillionCity_FossilNerd::
# 345 "data/maps/VermilionCity/scripts.pory"
	lock
# 346 "data/maps/VermilionCity/scripts.pory"
	faceplayer
# 347 "data/maps/VermilionCity/scripts.pory"
	msgbox VermillionCity_FossilNerd_Text_0
# 348 "data/maps/VermilionCity/scripts.pory"
	release
	end


VermillionCity_BerryHouseSign::
# 353 "data/maps/VermilionCity/scripts.pory"
	lock
# 354 "data/maps/VermilionCity/scripts.pory"
	msgbox VermillionCity_BerryHouseSign_Text_0
# 355 "data/maps/VermilionCity/scripts.pory"
	release
	end


VermillionCity_MachopOwner::
# 360 "data/maps/VermilionCity/scripts.pory"
	lock
# 361 "data/maps/VermilionCity/scripts.pory"
	faceplayer
# 362 "data/maps/VermilionCity/scripts.pory"
	msgbox VermillionCity_MachopOwner_Text_0
# 363 "data/maps/VermilionCity/scripts.pory"
	release
	end


VermillionCity_Machop::
# 368 "data/maps/VermilionCity/scripts.pory"
	lock
# 369 "data/maps/VermilionCity/scripts.pory"
	faceplayer
# 370 "data/maps/VermilionCity/scripts.pory"
	playmoncry SPECIES_MACHOP, CRY_MODE_NORMAL
# 371 "data/maps/VermilionCity/scripts.pory"
	delay 40
# 372 "data/maps/VermilionCity/scripts.pory"
	msgbox VermillionCity_Machop_Text_0
# 373 "data/maps/VermilionCity/scripts.pory"
	msgbox VermillionCity_Machop_Text_1
# 374 "data/maps/VermilionCity/scripts.pory"
	release
	end


VermilionCity_Lab::
# 378 "data/maps/VermilionCity/scripts.pory"
	lock
# 379 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Lab_Text_0
# 380 "data/maps/VermilionCity/scripts.pory"
	release
	end


VermilionCity_EventScript_BattleGirl::
# 385 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_EventScript_BattleGirl_Text_0, MSGBOX_NPC
	end


VermillionCity_FossilNerd_Text_0:
# 347 "data/maps/VermilionCity/scripts.pory"
	.string "The researchers in that lab up there\n"
	.string "will resurrect any FOSSIL POKéMON\l"
	.string "you may have. Now you don't have\l"
	.string "to wait until CINNABAR ISLAND to\l"
	.string "get your mediocre ROCK monster!$"

VermillionCity_BerryHouseSign_Text_0:
# 354 "data/maps/VermilionCity/scripts.pory"
	.string "VERMILION CITY BERRY HOUSE$"

VermillionCity_MachopOwner_Text_0:
# 362 "data/maps/VermilionCity/scripts.pory"
	.string "MACHOP helped lay the foundation for\n"
	.string "the BERRY HOUSE! I'm very proud of\l"
	.string "it.$"

VermillionCity_Machop_Text_0:
# 372 "data/maps/VermilionCity/scripts.pory"
	.string "MAACH!$"

VermillionCity_Machop_Text_1:
# 373 "data/maps/VermilionCity/scripts.pory"
	.string "This POKéMON is proud of its work!$"

VermilionCity_Lab_Text_0:
# 379 "data/maps/VermilionCity/scripts.pory"
	.string "VERMILION CITY RESEARCH LAB$"

VermilionCity_EventScript_BattleGirl_Text_0:
# 385 "data/maps/VermilionCity/scripts.pory"
	.string "This town reminds me of a place\n"
	.string "called YOKOHAMA. The weather, the\l"
	.string "dock, the wide-open sea… It's all\l"
	.string "very similar.\p"
	.string "The only thing this place needs is a\n"
	.string "life-sized GUNDAM!$"
