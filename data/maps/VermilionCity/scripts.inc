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
@ Once the S.S. ANNE has left, the dock beyond the ticket gate is open (owner, 3 December).
# 12 "data/maps/VermilionCity/scripts.pory"
@ The gangway's arrow-warp tiles (22-24, 34) would take the player onto the S.S. ANNE, so they are
# 13 "data/maps/VermilionCity/scripts.pory"
@ swapped for copies that look the same but do nothing. The SEAGALLOP ferry is boarded by the
# 14 "data/maps/VermilionCity/scripts.pory"
@ sailor's menu and arrives at (23, 32), so it never uses these warps.
# 15 "data/maps/VermilionCity/scripts.pory"
VermilionCity_OnLoad::
# 16 "data/maps/VermilionCity/scripts.pory"
	call_if_ge VAR_MAP_SCENE_VERMILION_CITY, 3, VermilionCity_EventScript_OpenDock
# 17 "data/maps/VermilionCity/scripts.pory"
	end
# 18 "data/maps/VermilionCity/scripts.pory"

# 19 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_OpenDock::
# 20 "data/maps/VermilionCity/scripts.pory"
	setmetatile 22, 34, METATILE_VermilionCity_GangwayAwning_Left, FALSE
# 21 "data/maps/VermilionCity/scripts.pory"
	setmetatile 23, 34, METATILE_VermilionCity_GangwayAwning_Mid, FALSE
# 22 "data/maps/VermilionCity/scripts.pory"
	setmetatile 24, 34, METATILE_VermilionCity_GangwayAwning_Right, FALSE
# 23 "data/maps/VermilionCity/scripts.pory"
	return
# 24 "data/maps/VermilionCity/scripts.pory"

# 25 "data/maps/VermilionCity/scripts.pory"
VermilionCity_OnFrame::
# 26 "data/maps/VermilionCity/scripts.pory"
	map_script_2 VAR_MAP_SCENE_VERMILION_CITY, 2, VermilionCity_EventScript_ExitSSAnne
# 27 "data/maps/VermilionCity/scripts.pory"
	.2byte 0
# 28 "data/maps/VermilionCity/scripts.pory"

# 29 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_ExitSSAnne::
# 30 "data/maps/VermilionCity/scripts.pory"
	lockall
# 31 "data/maps/VermilionCity/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, VermilionCity_Movement_ExitSSAnne
# 32 "data/maps/VermilionCity/scripts.pory"
	waitmovement 0
# 33 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_MAP_SCENE_VERMILION_CITY, 3
# 34 "data/maps/VermilionCity/scripts.pory"
	call VermilionCity_EventScript_OpenDock
# 35 "data/maps/VermilionCity/scripts.pory"
	special DrawWholeMapView
# 36 "data/maps/VermilionCity/scripts.pory"
	releaseall
# 37 "data/maps/VermilionCity/scripts.pory"
	end
# 38 "data/maps/VermilionCity/scripts.pory"

# 39 "data/maps/VermilionCity/scripts.pory"
VermilionCity_Movement_ExitSSAnne::
# 40 "data/maps/VermilionCity/scripts.pory"
	walk_up
# 41 "data/maps/VermilionCity/scripts.pory"
	walk_up
# 42 "data/maps/VermilionCity/scripts.pory"
	step_end
# 43 "data/maps/VermilionCity/scripts.pory"

# 44 "data/maps/VermilionCity/scripts.pory"
VermilionCity_OnTransition::
# 45 "data/maps/VermilionCity/scripts.pory"
	setworldmapflag FLAG_WORLD_MAP_VERMILION_CITY
# 46 "data/maps/VermilionCity/scripts.pory"
	setflag FLAG_TEMP_13 @ BILL only appears during the DEXNAV scene
# 47 "data/maps/VermilionCity/scripts.pory"
	call_if_set FLAG_GOT_DEXNAV, VermilionCity_EventScript_SkipBillDexNav
# 48 "data/maps/VermilionCity/scripts.pory"
	checkitem ITEM_DEXNAV
# 49 "data/maps/VermilionCity/scripts.pory"
	call_if_eq VAR_RESULT, TRUE, VermilionCity_EventScript_SkipBillDexNav
# 50 "data/maps/VermilionCity/scripts.pory"
	call_if_set FLAG_TALKED_TO_OAKS_AIDE_IN_VERMILION, VermilionCity_EventScript_HideOaksAide
# 51 "data/maps/VermilionCity/scripts.pory"
	end
# 52 "data/maps/VermilionCity/scripts.pory"

# 53 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_SkipBillDexNav::
# 54 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_TEMP_2, 1
# 55 "data/maps/VermilionCity/scripts.pory"
	return
# 56 "data/maps/VermilionCity/scripts.pory"

# 57 "data/maps/VermilionCity/scripts.pory"
@ BILL catches up with the player at the north entrance and gives the DEXNAV
# 58 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_BillDexNav::
# 59 "data/maps/VermilionCity/scripts.pory"
	lockall
# 60 "data/maps/VermilionCity/scripts.pory"
	getplayerxy VAR_0x8004, VAR_0x8005
# 61 "data/maps/VermilionCity/scripts.pory"
	setobjectxyperm LOCALID_BILL, VAR_0x8004, 0
# 62 "data/maps/VermilionCity/scripts.pory"
	clearflag FLAG_TEMP_13
# 63 "data/maps/VermilionCity/scripts.pory"
	addobject LOCALID_BILL
# 64 "data/maps/VermilionCity/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 65 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_BillWaitUp
# 66 "data/maps/VermilionCity/scripts.pory"
	closemessage
# 67 "data/maps/VermilionCity/scripts.pory"
	playse SE_PIN
# 68 "data/maps/VermilionCity/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_ExclamationMark
# 69 "data/maps/VermilionCity/scripts.pory"
	waitmovement 0
# 70 "data/maps/VermilionCity/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterUp
# 71 "data/maps/VermilionCity/scripts.pory"
	waitmovement 0
# 72 "data/maps/VermilionCity/scripts.pory"
	applymovement LOCALID_BILL, VermilionCity_Movement_BillArrive
# 73 "data/maps/VermilionCity/scripts.pory"
	waitmovement 0
# 74 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_BillGiveDexNav
# 75 "data/maps/VermilionCity/scripts.pory"
	giveitem_msg VermilionCity_Text_ReceivedDexNav, ITEM_DEXNAV, 1, MUS_OBTAIN_KEY_ITEM
# 76 "data/maps/VermilionCity/scripts.pory"
	setflag FLAG_GOT_DEXNAV
# 77 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_BillExplainDexNav
# 78 "data/maps/VermilionCity/scripts.pory"
	closemessage
# 79 "data/maps/VermilionCity/scripts.pory"
	applymovement LOCALID_BILL, VermilionCity_Movement_BillLeave
# 80 "data/maps/VermilionCity/scripts.pory"
	waitmovement 0
# 81 "data/maps/VermilionCity/scripts.pory"
	removeobject LOCALID_BILL
# 82 "data/maps/VermilionCity/scripts.pory"
	setflag FLAG_TEMP_13
# 83 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_TEMP_2, 1
# 84 "data/maps/VermilionCity/scripts.pory"
	releaseall
# 85 "data/maps/VermilionCity/scripts.pory"
	end
# 86 "data/maps/VermilionCity/scripts.pory"

# 87 "data/maps/VermilionCity/scripts.pory"
VermilionCity_Movement_BillArrive::
# 88 "data/maps/VermilionCity/scripts.pory"
	walk_down
# 89 "data/maps/VermilionCity/scripts.pory"
	walk_down
# 90 "data/maps/VermilionCity/scripts.pory"
	walk_down
# 91 "data/maps/VermilionCity/scripts.pory"
	walk_down
# 92 "data/maps/VermilionCity/scripts.pory"
	walk_down
# 93 "data/maps/VermilionCity/scripts.pory"
	step_end
# 94 "data/maps/VermilionCity/scripts.pory"

# 95 "data/maps/VermilionCity/scripts.pory"
VermilionCity_Movement_BillLeave::
# 96 "data/maps/VermilionCity/scripts.pory"
	walk_up
# 97 "data/maps/VermilionCity/scripts.pory"
	walk_up
# 98 "data/maps/VermilionCity/scripts.pory"
	walk_up
# 99 "data/maps/VermilionCity/scripts.pory"
	walk_up
# 100 "data/maps/VermilionCity/scripts.pory"
	walk_up
# 101 "data/maps/VermilionCity/scripts.pory"
	step_end
# 102 "data/maps/VermilionCity/scripts.pory"

# 103 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_HideOaksAide::
# 104 "data/maps/VermilionCity/scripts.pory"
	setflag FLAG_HIDE_VERMILION_CITY_OAKS_AIDE
# 105 "data/maps/VermilionCity/scripts.pory"
	return
# 106 "data/maps/VermilionCity/scripts.pory"

# 107 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_Woman::
# 108 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_GrimerMultipliesInSludge, MSGBOX_NPC
# 109 "data/maps/VermilionCity/scripts.pory"
	end
# 110 "data/maps/VermilionCity/scripts.pory"

# 111 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_OldMan1::
# 112 "data/maps/VermilionCity/scripts.pory"
	lock
# 113 "data/maps/VermilionCity/scripts.pory"
	faceplayer
# 114 "data/maps/VermilionCity/scripts.pory"
	goto_if_eq VAR_MAP_SCENE_VERMILION_CITY, 3, VermilionCity_EventScript_OldMan1SSAnneLeft
# 115 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_DidYouSeeSSAnneInHarbor
# 116 "data/maps/VermilionCity/scripts.pory"
	release
# 117 "data/maps/VermilionCity/scripts.pory"
	end
# 118 "data/maps/VermilionCity/scripts.pory"

# 119 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_OldMan1SSAnneLeft::
# 120 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_SSAnneHasDepartedForYear
# 121 "data/maps/VermilionCity/scripts.pory"
	release
# 122 "data/maps/VermilionCity/scripts.pory"
	end
# 123 "data/maps/VermilionCity/scripts.pory"

# 124 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_FerrySailor::
# 125 "data/maps/VermilionCity/scripts.pory"
	lock
# 126 "data/maps/VermilionCity/scripts.pory"
	faceplayer
# 127 "data/maps/VermilionCity/scripts.pory"
	goto_if_eq VAR_MAP_SCENE_VERMILION_CITY, 3, VermilionCity_EventScript_CheckSeagallopPresent
# 128 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_WelcomeToTheSSAnne
# 129 "data/maps/VermilionCity/scripts.pory"
	release
# 130 "data/maps/VermilionCity/scripts.pory"
	end
# 131 "data/maps/VermilionCity/scripts.pory"

# 132 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_CheckHasMysticTicket::
# 133 "data/maps/VermilionCity/scripts.pory"
	goto_if_unset FLAG_ENABLE_SHIP_NAVEL_ROCK, EventScript_SetResultFalse
# 134 "data/maps/VermilionCity/scripts.pory"
	checkitem ITEM_MYSTIC_TICKET
# 135 "data/maps/VermilionCity/scripts.pory"
	goto_if_eq VAR_RESULT, FALSE, EventScript_SetResultFalse
# 136 "data/maps/VermilionCity/scripts.pory"
	goto EventScript_SetResultTrue
# 137 "data/maps/VermilionCity/scripts.pory"
	end
# 138 "data/maps/VermilionCity/scripts.pory"

# 139 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_CheckHasAuroraTicket::
# 140 "data/maps/VermilionCity/scripts.pory"
	goto_if_unset FLAG_ENABLE_SHIP_BIRTH_ISLAND, EventScript_SetResultFalse
# 141 "data/maps/VermilionCity/scripts.pory"
	checkitem ITEM_AURORA_TICKET
# 142 "data/maps/VermilionCity/scripts.pory"
	goto_if_eq VAR_RESULT, FALSE, EventScript_SetResultFalse
# 143 "data/maps/VermilionCity/scripts.pory"
	goto EventScript_SetResultTrue
# 144 "data/maps/VermilionCity/scripts.pory"
	end
# 145 "data/maps/VermilionCity/scripts.pory"

# 146 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_CheckSeagallopPresent::
# 147 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_0x8004, SEAGALLOP_VERMILION_CITY
# 148 "data/maps/VermilionCity/scripts.pory"
	goto_if_ge VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 5, VermilionCity_EventScript_ChooseSeagallopDestRainbowPass
# 149 "data/maps/VermilionCity/scripts.pory"
	goto_if_ge VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 1, VermilionCity_EventScript_ChooseSeagallopDestTriPass
# 150 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_TheShipSetSail
# 151 "data/maps/VermilionCity/scripts.pory"
	release
# 152 "data/maps/VermilionCity/scripts.pory"
	end
# 153 "data/maps/VermilionCity/scripts.pory"

# 154 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_ChooseSeagallopDestRainbowPass::
# 155 "data/maps/VermilionCity/scripts.pory"
	goto_if_questlog EventScript_ReleaseEnd
# 156 "data/maps/VermilionCity/scripts.pory"
	special QuestLog_CutRecording
# 157 "data/maps/VermilionCity/scripts.pory"
	call VermilionCity_EventScript_CheckHasMysticTicket
# 158 "data/maps/VermilionCity/scripts.pory"
	goto_if_eq VAR_RESULT, TRUE, VermilionCity_EventScript_HasMysticTicket
# 159 "data/maps/VermilionCity/scripts.pory"
	call VermilionCity_EventScript_CheckHasAuroraTicket
# 160 "data/maps/VermilionCity/scripts.pory"
	goto_if_eq VAR_RESULT, TRUE, VermilionCity_EventScript_HasAuroraTicket
# 161 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_0x8004, SEAGALLOP_VERMILION_CITY
# 162 "data/maps/VermilionCity/scripts.pory"
	message VermilionCity_Text_BoardSeagallopRainbowPass
# 163 "data/maps/VermilionCity/scripts.pory"
	waitmessage
# 164 "data/maps/VermilionCity/scripts.pory"
	goto EventScript_SeviiDestinationsPage1
# 165 "data/maps/VermilionCity/scripts.pory"
	end
# 166 "data/maps/VermilionCity/scripts.pory"

# 167 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_HasMysticTicket::
# 168 "data/maps/VermilionCity/scripts.pory"
	call VermilionCity_EventScript_CheckHasAuroraTicket
# 169 "data/maps/VermilionCity/scripts.pory"
	goto_if_eq VAR_RESULT, TRUE, VermilionCity_EventScript_HasMysticAndAuroraTickets
# 170 "data/maps/VermilionCity/scripts.pory"
	call_if_unset FLAG_SHOWN_MYSTIC_TICKET, VermilionCity_EventScript_ShowMysticTicket
# 171 "data/maps/VermilionCity/scripts.pory"
	message VermilionCity_Text_BoardSeagallopFerry
# 172 "data/maps/VermilionCity/scripts.pory"
	waitmessage
# 173 "data/maps/VermilionCity/scripts.pory"
	multichoice 17, 6, MULTICHOICE_SEVII_NAVEL, FALSE
# 174 "data/maps/VermilionCity/scripts.pory"
	switch VAR_RESULT
# 175 "data/maps/VermilionCity/scripts.pory"
	case 0, EventScript_SeviiDestinationsPage1
# 176 "data/maps/VermilionCity/scripts.pory"
	case 1, EventScript_SailToNavelRock
# 177 "data/maps/VermilionCity/scripts.pory"
	case 2, EventScript_CancelSail
# 178 "data/maps/VermilionCity/scripts.pory"
	case 127, EventScript_CancelSail
# 179 "data/maps/VermilionCity/scripts.pory"
	end
# 180 "data/maps/VermilionCity/scripts.pory"

# 181 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_ShowMysticTicket::
# 182 "data/maps/VermilionCity/scripts.pory"
	setflag FLAG_SHOWN_MYSTIC_TICKET
# 183 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_OhMysticTicketTakeYouToNavelRock
# 184 "data/maps/VermilionCity/scripts.pory"
	return
# 185 "data/maps/VermilionCity/scripts.pory"

# 186 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_HasAuroraTicket::
# 187 "data/maps/VermilionCity/scripts.pory"
	call_if_unset FLAG_SHOWN_AURORA_TICKET, VermilionCity_EventScript_ShowAuroraTicket
# 188 "data/maps/VermilionCity/scripts.pory"
	message VermilionCity_Text_BoardSeagallopFerry
# 189 "data/maps/VermilionCity/scripts.pory"
	waitmessage
# 190 "data/maps/VermilionCity/scripts.pory"
	multichoice 13, 6, MULTICHOICE_SEVII_BIRTH, FALSE
# 191 "data/maps/VermilionCity/scripts.pory"
	switch VAR_RESULT
# 192 "data/maps/VermilionCity/scripts.pory"
	case 0, EventScript_SeviiDestinationsPage1
# 193 "data/maps/VermilionCity/scripts.pory"
	case 1, EventScript_SailToBirthIsland
# 194 "data/maps/VermilionCity/scripts.pory"
	case 2, EventScript_CancelSail
# 195 "data/maps/VermilionCity/scripts.pory"
	case 127, EventScript_CancelSail
# 196 "data/maps/VermilionCity/scripts.pory"
	end
# 197 "data/maps/VermilionCity/scripts.pory"

# 198 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_ShowAuroraTicket::
# 199 "data/maps/VermilionCity/scripts.pory"
	setflag FLAG_SHOWN_AURORA_TICKET
# 200 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_OhAuroraTicketTakeYouToBirthIsland
# 201 "data/maps/VermilionCity/scripts.pory"
	return
# 202 "data/maps/VermilionCity/scripts.pory"

# 203 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_HasMysticAndAuroraTickets::
# 204 "data/maps/VermilionCity/scripts.pory"
	call_if_unset FLAG_SHOWN_MYSTIC_TICKET, VermilionCity_EventScript_ShowMysticTicket
# 205 "data/maps/VermilionCity/scripts.pory"
	call_if_unset FLAG_SHOWN_AURORA_TICKET, VermilionCity_EventScript_ShowAuroraTicket
# 206 "data/maps/VermilionCity/scripts.pory"
	message VermilionCity_Text_BoardSeagallopFerry
# 207 "data/maps/VermilionCity/scripts.pory"
	waitmessage
# 208 "data/maps/VermilionCity/scripts.pory"
	multichoice 13, 5, MULTICHOICE_SEVII_NAVEL_BIRTH, FALSE
# 209 "data/maps/VermilionCity/scripts.pory"
	switch VAR_RESULT
# 210 "data/maps/VermilionCity/scripts.pory"
	case 0, EventScript_SeviiDestinationsPage1
# 211 "data/maps/VermilionCity/scripts.pory"
	case 1, EventScript_SailToNavelRock
# 212 "data/maps/VermilionCity/scripts.pory"
	case 2, EventScript_SailToBirthIsland
# 213 "data/maps/VermilionCity/scripts.pory"
	case 3, EventScript_CancelSail
# 214 "data/maps/VermilionCity/scripts.pory"
	case 127, EventScript_CancelSail
# 215 "data/maps/VermilionCity/scripts.pory"
	end
# 216 "data/maps/VermilionCity/scripts.pory"

# 217 "data/maps/VermilionCity/scripts.pory"
EventScript_SailToNavelRock::
# 218 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_Seagallop10Departing
# 219 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_0x8004, SEAGALLOP_VERMILION_CITY
# 220 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_0x8006, SEAGALLOP_NAVEL_ROCK
# 221 "data/maps/VermilionCity/scripts.pory"
	goto EventScript_SetSail
# 222 "data/maps/VermilionCity/scripts.pory"
	end
# 223 "data/maps/VermilionCity/scripts.pory"

# 224 "data/maps/VermilionCity/scripts.pory"
EventScript_SailToBirthIsland::
# 225 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_Seagallop12Departing
# 226 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_0x8004, SEAGALLOP_VERMILION_CITY
# 227 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_0x8006, SEAGALLOP_BIRTH_ISLAND
# 228 "data/maps/VermilionCity/scripts.pory"
	goto EventScript_SetSail
# 229 "data/maps/VermilionCity/scripts.pory"
	end
# 230 "data/maps/VermilionCity/scripts.pory"

# 231 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_ChooseSeagallopDestTriPass::
# 232 "data/maps/VermilionCity/scripts.pory"
	message VermilionCity_Text_BoardSeagallopTriPass
# 233 "data/maps/VermilionCity/scripts.pory"
	waitmessage
# 234 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_0x8004, SEAGALLOP_VERMILION_CITY
# 235 "data/maps/VermilionCity/scripts.pory"
	multichoice 19, 5, MULTICHOICE_SEAGALLOP_123, FALSE
# 236 "data/maps/VermilionCity/scripts.pory"
	switch VAR_RESULT
# 237 "data/maps/VermilionCity/scripts.pory"
	case 0, EventScript_SailToOneIsland2
# 238 "data/maps/VermilionCity/scripts.pory"
	case 1, EventScript_SailToTwoIsland2
# 239 "data/maps/VermilionCity/scripts.pory"
	case 2, EventScript_SailToThreeIsland2
# 240 "data/maps/VermilionCity/scripts.pory"
	case 3, EventScript_CancelSail
# 241 "data/maps/VermilionCity/scripts.pory"
	case 127, EventScript_CancelSail
# 242 "data/maps/VermilionCity/scripts.pory"
	end
# 243 "data/maps/VermilionCity/scripts.pory"

# 244 "data/maps/VermilionCity/scripts.pory"
@ Unreachable
# 245 "data/maps/VermilionCity/scripts.pory"
Vermilion_EventScript_Unused::
# 246 "data/maps/VermilionCity/scripts.pory"
	release
# 247 "data/maps/VermilionCity/scripts.pory"
	end
# 248 "data/maps/VermilionCity/scripts.pory"

# 249 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_CheckTicketLeft::
# 250 "data/maps/VermilionCity/scripts.pory"
	lockall
# 251 "data/maps/VermilionCity/scripts.pory"
	goto VermilionCity_EventScript_CheckTicket
# 252 "data/maps/VermilionCity/scripts.pory"
	end
# 253 "data/maps/VermilionCity/scripts.pory"

# 254 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_CheckTicketRight::
# 255 "data/maps/VermilionCity/scripts.pory"
	lockall
# 256 "data/maps/VermilionCity/scripts.pory"
	goto VermilionCity_EventScript_CheckTicket
# 257 "data/maps/VermilionCity/scripts.pory"
	end
# 258 "data/maps/VermilionCity/scripts.pory"

# 259 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_ExitedTicketCheck::
# 260 "data/maps/VermilionCity/scripts.pory"
	lockall
# 261 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_VERMILION_CITY_TICKET_CHECK_TRIGGER, 0
# 262 "data/maps/VermilionCity/scripts.pory"
	releaseall
# 263 "data/maps/VermilionCity/scripts.pory"
	end
# 264 "data/maps/VermilionCity/scripts.pory"

# 265 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_CheckTicket::
# 266 "data/maps/VermilionCity/scripts.pory"
	goto_if_eq VAR_MAP_SCENE_VERMILION_CITY, 3, VermilionCity_EventScript_CheckSeagallopPresentTrigger
# 267 "data/maps/VermilionCity/scripts.pory"
	call VermilionCity_EventScript_SailorFacesPlayer
# 268 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_DoYouHaveATicket
# 269 "data/maps/VermilionCity/scripts.pory"
	goto_if_unset FLAG_GOT_SS_TICKET, VermilionCity_EventScript_DontHaveSSTicket
# 270 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_FlashedSSTicket
# 271 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_VERMILION_CITY_TICKET_CHECK_TRIGGER, 1
# 272 "data/maps/VermilionCity/scripts.pory"
	releaseall
# 273 "data/maps/VermilionCity/scripts.pory"
	end
# 274 "data/maps/VermilionCity/scripts.pory"

# 275 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_DontHaveSSTicket::
# 276 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_DontHaveNeededSSTicket
# 277 "data/maps/VermilionCity/scripts.pory"
	closemessage
# 278 "data/maps/VermilionCity/scripts.pory"
	goto VermilionCity_EventScript_WalkUpPier
# 279 "data/maps/VermilionCity/scripts.pory"
	end
# 280 "data/maps/VermilionCity/scripts.pory"

# 281 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_SailorFacesPlayer::
# 282 "data/maps/VermilionCity/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 283 "data/maps/VermilionCity/scripts.pory"
	applymovement LOCALID_FERRY_SAILOR, Common_Movement_WalkInPlaceFasterLeft
# 284 "data/maps/VermilionCity/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterRight
# 285 "data/maps/VermilionCity/scripts.pory"
	waitmovement 0
# 286 "data/maps/VermilionCity/scripts.pory"
	return
# 287 "data/maps/VermilionCity/scripts.pory"

# 288 "data/maps/VermilionCity/scripts.pory"
@ After the S.S. ANNE has left: with no SEAGALLOP pass the player simply walks through to the dock;
# 289 "data/maps/VermilionCity/scripts.pory"
@ with one the sailor offers the ferry, and cancelling also lets the player through (EventScript_CancelSail)
# 290 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_CheckSeagallopPresentTrigger::
# 291 "data/maps/VermilionCity/scripts.pory"
	goto_if_lt VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 1, VermilionCity_EventScript_DockOpenWalkThrough
# 292 "data/maps/VermilionCity/scripts.pory"
	call VermilionCity_EventScript_SailorFacesPlayer
# 293 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_0x8004, SEAGALLOP_VERMILION_CITY
# 294 "data/maps/VermilionCity/scripts.pory"
	goto_if_ge VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 5, VermilionCity_EventScript_ChooseSeagallopDestRainbowPass
# 295 "data/maps/VermilionCity/scripts.pory"
	goto VermilionCity_EventScript_ChooseSeagallopDestTriPass
# 296 "data/maps/VermilionCity/scripts.pory"
	end
# 297 "data/maps/VermilionCity/scripts.pory"

# 298 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_DockOpenWalkThrough::
# 299 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_VERMILION_CITY_TICKET_CHECK_TRIGGER, 1
# 300 "data/maps/VermilionCity/scripts.pory"
	releaseall
# 301 "data/maps/VermilionCity/scripts.pory"
	end
# 302 "data/maps/VermilionCity/scripts.pory"

# 303 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_Sailor::
# 304 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_SSAnneVisitsOnceAYear, MSGBOX_NPC
# 305 "data/maps/VermilionCity/scripts.pory"
	end
# 306 "data/maps/VermilionCity/scripts.pory"

# 307 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_OaksAide::
# 308 "data/maps/VermilionCity/scripts.pory"
	lock
# 309 "data/maps/VermilionCity/scripts.pory"
	faceplayer
# 310 "data/maps/VermilionCity/scripts.pory"
	setflag FLAG_TALKED_TO_OAKS_AIDE_IN_VERMILION
# 311 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_Route2AideHasPackageForYou
# 312 "data/maps/VermilionCity/scripts.pory"
	release
# 313 "data/maps/VermilionCity/scripts.pory"
	end
# 314 "data/maps/VermilionCity/scripts.pory"

# 315 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_OldMan2::
# 316 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_BuildingOnThisLand, MSGBOX_NPC
# 317 "data/maps/VermilionCity/scripts.pory"
	end
# 318 "data/maps/VermilionCity/scripts.pory"

# 319 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_Machop::
# 320 "data/maps/VermilionCity/scripts.pory"
	lock
# 321 "data/maps/VermilionCity/scripts.pory"
	faceplayer
# 322 "data/maps/VermilionCity/scripts.pory"
	waitse
# 323 "data/maps/VermilionCity/scripts.pory"
	playmoncry SPECIES_MACHOP, CRY_MODE_NORMAL
# 324 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_Machop
# 325 "data/maps/VermilionCity/scripts.pory"
	waitmoncry
# 326 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_MachopStompingLandFlat
# 327 "data/maps/VermilionCity/scripts.pory"
	release
# 328 "data/maps/VermilionCity/scripts.pory"
	end
# 329 "data/maps/VermilionCity/scripts.pory"

# 330 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_CitySign::
# 331 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_CitySign, MSGBOX_SIGN
# 332 "data/maps/VermilionCity/scripts.pory"
	end
# 333 "data/maps/VermilionCity/scripts.pory"

# 334 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_SnorlaxNotice::
# 335 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_SnorlaxBlockingRoute12, MSGBOX_SIGN
# 336 "data/maps/VermilionCity/scripts.pory"
	end
# 337 "data/maps/VermilionCity/scripts.pory"

# 338 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_PokemonFanClubSign::
# 339 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_PokemonFanClubSign, MSGBOX_SIGN
# 340 "data/maps/VermilionCity/scripts.pory"
	end
# 341 "data/maps/VermilionCity/scripts.pory"

# 342 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_GymSign::
# 343 "data/maps/VermilionCity/scripts.pory"
	lockall
# 344 "data/maps/VermilionCity/scripts.pory"
	famechecker FAMECHECKER_LTSURGE, 0
# 345 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_GymSign
# 346 "data/maps/VermilionCity/scripts.pory"
	releaseall
# 347 "data/maps/VermilionCity/scripts.pory"
	end
# 348 "data/maps/VermilionCity/scripts.pory"

# 349 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_HarborSign::
# 350 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_VermilionHarbor, MSGBOX_SIGN
# 351 "data/maps/VermilionCity/scripts.pory"
	end

VermillionCity_FossilNerd::
# 354 "data/maps/VermilionCity/scripts.pory"
	lock
# 355 "data/maps/VermilionCity/scripts.pory"
	faceplayer
# 356 "data/maps/VermilionCity/scripts.pory"
	msgbox VermillionCity_FossilNerd_Text_0
# 357 "data/maps/VermilionCity/scripts.pory"
	release
	end


VermillionCity_BerryHouseSign::
# 362 "data/maps/VermilionCity/scripts.pory"
	lock
# 363 "data/maps/VermilionCity/scripts.pory"
	msgbox VermillionCity_BerryHouseSign_Text_0
# 364 "data/maps/VermilionCity/scripts.pory"
	release
	end


VermillionCity_MachopOwner::
# 369 "data/maps/VermilionCity/scripts.pory"
	lock
# 370 "data/maps/VermilionCity/scripts.pory"
	faceplayer
# 371 "data/maps/VermilionCity/scripts.pory"
	msgbox VermillionCity_MachopOwner_Text_0
# 372 "data/maps/VermilionCity/scripts.pory"
	release
	end


VermillionCity_Machop::
# 377 "data/maps/VermilionCity/scripts.pory"
	lock
# 378 "data/maps/VermilionCity/scripts.pory"
	faceplayer
# 379 "data/maps/VermilionCity/scripts.pory"
	playmoncry SPECIES_MACHOP, CRY_MODE_NORMAL
# 380 "data/maps/VermilionCity/scripts.pory"
	delay 40
# 381 "data/maps/VermilionCity/scripts.pory"
	msgbox VermillionCity_Machop_Text_0
# 382 "data/maps/VermilionCity/scripts.pory"
	msgbox VermillionCity_Machop_Text_1
# 383 "data/maps/VermilionCity/scripts.pory"
	release
	end


VermilionCity_Lab::
# 387 "data/maps/VermilionCity/scripts.pory"
	lock
# 388 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Lab_Text_0
# 389 "data/maps/VermilionCity/scripts.pory"
	release
	end


VermilionCity_EventScript_BattleGirl::
# 394 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_EventScript_BattleGirl_Text_0, MSGBOX_NPC
	end


VermillionCity_FossilNerd_Text_0:
# 356 "data/maps/VermilionCity/scripts.pory"
	.string "The researchers in that lab up there\n"
	.string "will resurrect any FOSSIL POKéMON\l"
	.string "you may have. Now you don't have\l"
	.string "to wait until CINNABAR ISLAND to\l"
	.string "get your mediocre ROCK monster!$"

VermillionCity_BerryHouseSign_Text_0:
# 363 "data/maps/VermilionCity/scripts.pory"
	.string "VERMILION CITY BERRY HOUSE$"

VermillionCity_MachopOwner_Text_0:
# 371 "data/maps/VermilionCity/scripts.pory"
	.string "MACHOP helped lay the foundation for\n"
	.string "the BERRY HOUSE! I'm very proud of\l"
	.string "it.$"

VermillionCity_Machop_Text_0:
# 381 "data/maps/VermilionCity/scripts.pory"
	.string "MAACH!$"

VermillionCity_Machop_Text_1:
# 382 "data/maps/VermilionCity/scripts.pory"
	.string "This POKéMON is proud of its work!$"

VermilionCity_Lab_Text_0:
# 388 "data/maps/VermilionCity/scripts.pory"
	.string "VERMILION CITY RESEARCH LAB$"

VermilionCity_EventScript_BattleGirl_Text_0:
# 394 "data/maps/VermilionCity/scripts.pory"
	.string "This town reminds me of a place\n"
	.string "called YOKOHAMA. The weather, the\l"
	.string "dock, the wide-open sea… It's all\l"
	.string "very similar.\p"
	.string "The only thing this place needs is a\n"
	.string "life-sized GUNDAM!$"
