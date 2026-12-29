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
@ The rocks west of town, on the way to the VERMILION SEAPATH, are gone in the map itself, so they also look right
# 16 "data/maps/VermilionCity/scripts.pory"
@ from the SEAPATH. Before the 8th badge they are put back here (owner, 29 December).
# 17 "data/maps/VermilionCity/scripts.pory"
VermilionCity_OnLoad::
# 18 "data/maps/VermilionCity/scripts.pory"
	call_if_unset FLAG_BADGE08_GET, VermilionCity_EventScript_BlockSeapath
# 19 "data/maps/VermilionCity/scripts.pory"
	end
# 20 "data/maps/VermilionCity/scripts.pory"

# 21 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_BlockSeapath::
# 22 "data/maps/VermilionCity/scripts.pory"
	setmetatile 1, 11, 272, TRUE
# 23 "data/maps/VermilionCity/scripts.pory"
	setmetatile 2, 11, 273, TRUE
# 24 "data/maps/VermilionCity/scripts.pory"
	setmetatile 1, 12, 280, TRUE
# 25 "data/maps/VermilionCity/scripts.pory"
	setmetatile 2, 12, 281, TRUE
# 26 "data/maps/VermilionCity/scripts.pory"
	setmetatile 1, 13, 272, TRUE
# 27 "data/maps/VermilionCity/scripts.pory"
	setmetatile 2, 13, 273, TRUE
# 28 "data/maps/VermilionCity/scripts.pory"
	setmetatile 1, 14, 280, TRUE
# 29 "data/maps/VermilionCity/scripts.pory"
	setmetatile 2, 14, 281, TRUE
# 30 "data/maps/VermilionCity/scripts.pory"
	return
# 31 "data/maps/VermilionCity/scripts.pory"

# 32 "data/maps/VermilionCity/scripts.pory"
VermilionCity_OnFrame::
# 33 "data/maps/VermilionCity/scripts.pory"
	map_script_2 VAR_MAP_SCENE_VERMILION_CITY, 2, VermilionCity_EventScript_ExitSSAnne
# 34 "data/maps/VermilionCity/scripts.pory"
	.2byte 0
# 35 "data/maps/VermilionCity/scripts.pory"

# 36 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_ExitSSAnne::
# 37 "data/maps/VermilionCity/scripts.pory"
	lockall
# 38 "data/maps/VermilionCity/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, VermilionCity_Movement_ExitSSAnne
# 39 "data/maps/VermilionCity/scripts.pory"
	waitmovement 0
# 40 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_MAP_SCENE_VERMILION_CITY, 3
# 41 "data/maps/VermilionCity/scripts.pory"
	releaseall
# 42 "data/maps/VermilionCity/scripts.pory"
	end
# 43 "data/maps/VermilionCity/scripts.pory"

# 44 "data/maps/VermilionCity/scripts.pory"
VermilionCity_Movement_ExitSSAnne::
# 45 "data/maps/VermilionCity/scripts.pory"
	walk_up
# 46 "data/maps/VermilionCity/scripts.pory"
	walk_up
# 47 "data/maps/VermilionCity/scripts.pory"
	step_end
# 48 "data/maps/VermilionCity/scripts.pory"

# 49 "data/maps/VermilionCity/scripts.pory"
VermilionCity_OnTransition::
# 50 "data/maps/VermilionCity/scripts.pory"
	setworldmapflag FLAG_WORLD_MAP_VERMILION_CITY
# 51 "data/maps/VermilionCity/scripts.pory"
	setflag FLAG_TEMP_13 @ BILL only appears during the DEXNAV scene
# 52 "data/maps/VermilionCity/scripts.pory"
	call_if_set FLAG_GOT_DEXNAV, VermilionCity_EventScript_SkipBillDexNav
# 53 "data/maps/VermilionCity/scripts.pory"
	checkitem ITEM_DEXNAV
# 54 "data/maps/VermilionCity/scripts.pory"
	call_if_eq VAR_RESULT, TRUE, VermilionCity_EventScript_SkipBillDexNav
# 55 "data/maps/VermilionCity/scripts.pory"
	call_if_set FLAG_TALKED_TO_OAKS_AIDE_IN_VERMILION, VermilionCity_EventScript_HideOaksAide
# 56 "data/maps/VermilionCity/scripts.pory"
	end
# 57 "data/maps/VermilionCity/scripts.pory"

# 58 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_SkipBillDexNav::
# 59 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_TEMP_2, 1
# 60 "data/maps/VermilionCity/scripts.pory"
	return
# 61 "data/maps/VermilionCity/scripts.pory"

# 62 "data/maps/VermilionCity/scripts.pory"
@ BILL catches up with the player at the north entrance and gives the DEXNAV
# 63 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_BillDexNav::
# 64 "data/maps/VermilionCity/scripts.pory"
	lockall
# 65 "data/maps/VermilionCity/scripts.pory"
	getplayerxy VAR_0x8004, VAR_0x8005
# 66 "data/maps/VermilionCity/scripts.pory"
	setobjectxyperm LOCALID_BILL, VAR_0x8004, 0
# 67 "data/maps/VermilionCity/scripts.pory"
	clearflag FLAG_TEMP_13
# 68 "data/maps/VermilionCity/scripts.pory"
	addobject LOCALID_BILL
# 69 "data/maps/VermilionCity/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 70 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_BillWaitUp
# 71 "data/maps/VermilionCity/scripts.pory"
	closemessage
# 72 "data/maps/VermilionCity/scripts.pory"
	playse SE_PIN
# 73 "data/maps/VermilionCity/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_ExclamationMark
# 74 "data/maps/VermilionCity/scripts.pory"
	waitmovement 0
# 75 "data/maps/VermilionCity/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterUp
# 76 "data/maps/VermilionCity/scripts.pory"
	waitmovement 0
# 77 "data/maps/VermilionCity/scripts.pory"
	applymovement LOCALID_BILL, VermilionCity_Movement_BillArrive
# 78 "data/maps/VermilionCity/scripts.pory"
	waitmovement 0
# 79 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_BillGiveDexNav
# 80 "data/maps/VermilionCity/scripts.pory"
	giveitem_msg VermilionCity_Text_ReceivedDexNav, ITEM_DEXNAV, 1, MUS_OBTAIN_KEY_ITEM
# 81 "data/maps/VermilionCity/scripts.pory"
	setflag FLAG_GOT_DEXNAV
# 82 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_BillExplainDexNav
# 83 "data/maps/VermilionCity/scripts.pory"
	closemessage
# 84 "data/maps/VermilionCity/scripts.pory"
	applymovement LOCALID_BILL, VermilionCity_Movement_BillLeave
# 85 "data/maps/VermilionCity/scripts.pory"
	waitmovement 0
# 86 "data/maps/VermilionCity/scripts.pory"
	removeobject LOCALID_BILL
# 87 "data/maps/VermilionCity/scripts.pory"
	setflag FLAG_TEMP_13
# 88 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_TEMP_2, 1
# 89 "data/maps/VermilionCity/scripts.pory"
	releaseall
# 90 "data/maps/VermilionCity/scripts.pory"
	end
# 91 "data/maps/VermilionCity/scripts.pory"

# 92 "data/maps/VermilionCity/scripts.pory"
VermilionCity_Movement_BillArrive::
# 93 "data/maps/VermilionCity/scripts.pory"
	walk_down
# 94 "data/maps/VermilionCity/scripts.pory"
	walk_down
# 95 "data/maps/VermilionCity/scripts.pory"
	walk_down
# 96 "data/maps/VermilionCity/scripts.pory"
	walk_down
# 97 "data/maps/VermilionCity/scripts.pory"
	walk_down
# 98 "data/maps/VermilionCity/scripts.pory"
	step_end
# 99 "data/maps/VermilionCity/scripts.pory"

# 100 "data/maps/VermilionCity/scripts.pory"
VermilionCity_Movement_BillLeave::
# 101 "data/maps/VermilionCity/scripts.pory"
	walk_up
# 102 "data/maps/VermilionCity/scripts.pory"
	walk_up
# 103 "data/maps/VermilionCity/scripts.pory"
	walk_up
# 104 "data/maps/VermilionCity/scripts.pory"
	walk_up
# 105 "data/maps/VermilionCity/scripts.pory"
	walk_up
# 106 "data/maps/VermilionCity/scripts.pory"
	step_end
# 107 "data/maps/VermilionCity/scripts.pory"

# 108 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_HideOaksAide::
# 109 "data/maps/VermilionCity/scripts.pory"
	setflag FLAG_HIDE_VERMILION_CITY_OAKS_AIDE
# 110 "data/maps/VermilionCity/scripts.pory"
	return
# 111 "data/maps/VermilionCity/scripts.pory"

# 112 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_Woman::
# 113 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_GrimerMultipliesInSludge, MSGBOX_NPC
# 114 "data/maps/VermilionCity/scripts.pory"
	end
# 115 "data/maps/VermilionCity/scripts.pory"

# 116 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_OldMan1::
# 117 "data/maps/VermilionCity/scripts.pory"
	lock
# 118 "data/maps/VermilionCity/scripts.pory"
	faceplayer
# 119 "data/maps/VermilionCity/scripts.pory"
	goto_if_eq VAR_MAP_SCENE_VERMILION_CITY, 3, VermilionCity_EventScript_OldMan1SSAnneLeft
# 120 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_DidYouSeeSSAnneInHarbor
# 121 "data/maps/VermilionCity/scripts.pory"
	release
# 122 "data/maps/VermilionCity/scripts.pory"
	end
# 123 "data/maps/VermilionCity/scripts.pory"

# 124 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_OldMan1SSAnneLeft::
# 125 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_SSAnneHasDepartedForYear
# 126 "data/maps/VermilionCity/scripts.pory"
	release
# 127 "data/maps/VermilionCity/scripts.pory"
	end
# 128 "data/maps/VermilionCity/scripts.pory"

# 129 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_FerrySailor::
# 130 "data/maps/VermilionCity/scripts.pory"
	lock
# 131 "data/maps/VermilionCity/scripts.pory"
	faceplayer
# 132 "data/maps/VermilionCity/scripts.pory"
	goto_if_eq VAR_MAP_SCENE_VERMILION_CITY, 3, VermilionCity_EventScript_CheckSeagallopPresent
# 133 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_WelcomeToTheSSAnne
# 134 "data/maps/VermilionCity/scripts.pory"
	release
# 135 "data/maps/VermilionCity/scripts.pory"
	end
# 136 "data/maps/VermilionCity/scripts.pory"

# 137 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_CheckHasMysticTicket::
# 138 "data/maps/VermilionCity/scripts.pory"
	goto_if_unset FLAG_ENABLE_SHIP_NAVEL_ROCK, EventScript_SetResultFalse
# 139 "data/maps/VermilionCity/scripts.pory"
	checkitem ITEM_MYSTIC_TICKET
# 140 "data/maps/VermilionCity/scripts.pory"
	goto_if_eq VAR_RESULT, FALSE, EventScript_SetResultFalse
# 141 "data/maps/VermilionCity/scripts.pory"
	goto EventScript_SetResultTrue
# 142 "data/maps/VermilionCity/scripts.pory"
	end
# 143 "data/maps/VermilionCity/scripts.pory"

# 144 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_CheckHasAuroraTicket::
# 145 "data/maps/VermilionCity/scripts.pory"
	goto_if_unset FLAG_ENABLE_SHIP_BIRTH_ISLAND, EventScript_SetResultFalse
# 146 "data/maps/VermilionCity/scripts.pory"
	checkitem ITEM_AURORA_TICKET
# 147 "data/maps/VermilionCity/scripts.pory"
	goto_if_eq VAR_RESULT, FALSE, EventScript_SetResultFalse
# 148 "data/maps/VermilionCity/scripts.pory"
	goto EventScript_SetResultTrue
# 149 "data/maps/VermilionCity/scripts.pory"
	end
# 150 "data/maps/VermilionCity/scripts.pory"

# 151 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_CheckSeagallopPresent::
# 152 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_0x8004, SEAGALLOP_VERMILION_CITY
# 153 "data/maps/VermilionCity/scripts.pory"
	goto_if_ge VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 5, VermilionCity_EventScript_ChooseSeagallopDestRainbowPass
# 154 "data/maps/VermilionCity/scripts.pory"
	goto_if_ge VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 1, VermilionCity_EventScript_ChooseSeagallopDestTriPass
# 155 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_TheShipSetSail
# 156 "data/maps/VermilionCity/scripts.pory"
	release
# 157 "data/maps/VermilionCity/scripts.pory"
	end
# 158 "data/maps/VermilionCity/scripts.pory"

# 159 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_ChooseSeagallopDestRainbowPass::
# 160 "data/maps/VermilionCity/scripts.pory"
	goto_if_questlog EventScript_ReleaseEnd
# 161 "data/maps/VermilionCity/scripts.pory"
	special QuestLog_CutRecording
# 162 "data/maps/VermilionCity/scripts.pory"
	call_if_eq VAR_MEW_QUEST, 1, VermilionCity_EventScript_ShowOldSeaMap
# 163 "data/maps/VermilionCity/scripts.pory"
	call VermilionCity_EventScript_CheckHasMysticTicket
# 164 "data/maps/VermilionCity/scripts.pory"
	goto_if_eq VAR_RESULT, TRUE, VermilionCity_EventScript_HasMysticTicket
# 165 "data/maps/VermilionCity/scripts.pory"
	call VermilionCity_EventScript_CheckHasAuroraTicket
# 166 "data/maps/VermilionCity/scripts.pory"
	goto_if_eq VAR_RESULT, TRUE, VermilionCity_EventScript_HasAuroraTicket
# 167 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_0x8004, SEAGALLOP_VERMILION_CITY
# 168 "data/maps/VermilionCity/scripts.pory"
	message VermilionCity_Text_BoardSeagallopRainbowPass
# 169 "data/maps/VermilionCity/scripts.pory"
	waitmessage
# 170 "data/maps/VermilionCity/scripts.pory"
	goto EventScript_SeviiDestinations
# 171 "data/maps/VermilionCity/scripts.pory"
	end
# 172 "data/maps/VermilionCity/scripts.pory"

# 173 "data/maps/VermilionCity/scripts.pory"
@ PROF. OAK's OLD SEA MAP (owner, 28 December 2026): FARAWAY ISLAND joins the list
# 174 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_ShowOldSeaMap::
# 175 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_MEW_QUEST, 2
# 176 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_OldSeaMapFarawayIsland
# 177 "data/maps/VermilionCity/scripts.pory"
	return
# 178 "data/maps/VermilionCity/scripts.pory"

# 179 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_HasMysticTicket::
# 180 "data/maps/VermilionCity/scripts.pory"
	call_if_unset FLAG_SHOWN_MYSTIC_TICKET, VermilionCity_EventScript_ShowMysticTicket
# 181 "data/maps/VermilionCity/scripts.pory"
	call VermilionCity_EventScript_CheckHasAuroraTicket
# 182 "data/maps/VermilionCity/scripts.pory"
	goto_if_eq VAR_RESULT, TRUE, VermilionCity_EventScript_HasAuroraTicket
# 183 "data/maps/VermilionCity/scripts.pory"
	goto VermilionCity_EventScript_ChooseFromList
# 184 "data/maps/VermilionCity/scripts.pory"
	end
# 185 "data/maps/VermilionCity/scripts.pory"

# 186 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_ShowMysticTicket::
# 187 "data/maps/VermilionCity/scripts.pory"
	setflag FLAG_SHOWN_MYSTIC_TICKET
# 188 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_OhMysticTicketTakeYouToNavelRock
# 189 "data/maps/VermilionCity/scripts.pory"
	return
# 190 "data/maps/VermilionCity/scripts.pory"

# 191 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_HasAuroraTicket::
# 192 "data/maps/VermilionCity/scripts.pory"
	call_if_unset FLAG_SHOWN_AURORA_TICKET, VermilionCity_EventScript_ShowAuroraTicket
# 193 "data/maps/VermilionCity/scripts.pory"
	goto VermilionCity_EventScript_ChooseFromList
# 194 "data/maps/VermilionCity/scripts.pory"
	end
# 195 "data/maps/VermilionCity/scripts.pory"

# 196 "data/maps/VermilionCity/scripts.pory"
@ All the destinations are in one list now (data/scripts/seagallop.inc)
# 197 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_ChooseFromList::
# 198 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_0x8004, SEAGALLOP_VERMILION_CITY
# 199 "data/maps/VermilionCity/scripts.pory"
	message VermilionCity_Text_BoardSeagallopFerry
# 200 "data/maps/VermilionCity/scripts.pory"
	waitmessage
# 201 "data/maps/VermilionCity/scripts.pory"
	goto EventScript_SeviiDestinations
# 202 "data/maps/VermilionCity/scripts.pory"
	end
# 203 "data/maps/VermilionCity/scripts.pory"

# 204 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_ShowAuroraTicket::
# 205 "data/maps/VermilionCity/scripts.pory"
	setflag FLAG_SHOWN_AURORA_TICKET
# 206 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_OhAuroraTicketTakeYouToBirthIsland
# 207 "data/maps/VermilionCity/scripts.pory"
	return
# 208 "data/maps/VermilionCity/scripts.pory"

# 209 "data/maps/VermilionCity/scripts.pory"
EventScript_SailToNavelRock::
# 210 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_Seagallop10Departing
# 211 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_0x8004, SEAGALLOP_VERMILION_CITY
# 212 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_0x8006, SEAGALLOP_NAVEL_ROCK
# 213 "data/maps/VermilionCity/scripts.pory"
	goto EventScript_SetSail
# 214 "data/maps/VermilionCity/scripts.pory"
	end
# 215 "data/maps/VermilionCity/scripts.pory"

# 216 "data/maps/VermilionCity/scripts.pory"
EventScript_SailToBirthIsland::
# 217 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_Seagallop12Departing
# 218 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_0x8004, SEAGALLOP_VERMILION_CITY
# 219 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_0x8006, SEAGALLOP_BIRTH_ISLAND
# 220 "data/maps/VermilionCity/scripts.pory"
	goto EventScript_SetSail
# 221 "data/maps/VermilionCity/scripts.pory"
	end
# 222 "data/maps/VermilionCity/scripts.pory"

# 223 "data/maps/VermilionCity/scripts.pory"
EventScript_SailToFarawayIsland::
# 224 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_Seagallop12Departing
# 225 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_0x8004, SEAGALLOP_VERMILION_CITY
# 226 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_0x8006, SEAGALLOP_FARAWAY_ISLAND
# 227 "data/maps/VermilionCity/scripts.pory"
	goto EventScript_SetSail
# 228 "data/maps/VermilionCity/scripts.pory"
	end
# 229 "data/maps/VermilionCity/scripts.pory"

# 230 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_ChooseSeagallopDestTriPass::
# 231 "data/maps/VermilionCity/scripts.pory"
	message VermilionCity_Text_BoardSeagallopTriPass
# 232 "data/maps/VermilionCity/scripts.pory"
	waitmessage
# 233 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_0x8004, SEAGALLOP_VERMILION_CITY
# 234 "data/maps/VermilionCity/scripts.pory"
	multichoice 19, 5, MULTICHOICE_SEAGALLOP_123, FALSE
# 235 "data/maps/VermilionCity/scripts.pory"
	switch VAR_RESULT
# 236 "data/maps/VermilionCity/scripts.pory"
	case 0, EventScript_SailToOneIsland2
# 237 "data/maps/VermilionCity/scripts.pory"
	case 1, EventScript_SailToTwoIsland2
# 238 "data/maps/VermilionCity/scripts.pory"
	case 2, EventScript_SailToThreeIsland2
# 239 "data/maps/VermilionCity/scripts.pory"
	case 3, EventScript_CancelSail
# 240 "data/maps/VermilionCity/scripts.pory"
	case 127, EventScript_CancelSail
# 241 "data/maps/VermilionCity/scripts.pory"
	end
# 242 "data/maps/VermilionCity/scripts.pory"

# 243 "data/maps/VermilionCity/scripts.pory"
@ Unreachable
# 244 "data/maps/VermilionCity/scripts.pory"
Vermilion_EventScript_Unused::
# 245 "data/maps/VermilionCity/scripts.pory"
	release
# 246 "data/maps/VermilionCity/scripts.pory"
	end
# 247 "data/maps/VermilionCity/scripts.pory"

# 248 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_CheckTicketLeft::
# 249 "data/maps/VermilionCity/scripts.pory"
	lockall
# 250 "data/maps/VermilionCity/scripts.pory"
	goto VermilionCity_EventScript_CheckTicket
# 251 "data/maps/VermilionCity/scripts.pory"
	end
# 252 "data/maps/VermilionCity/scripts.pory"

# 253 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_CheckTicketRight::
# 254 "data/maps/VermilionCity/scripts.pory"
	lockall
# 255 "data/maps/VermilionCity/scripts.pory"
	goto VermilionCity_EventScript_CheckTicket
# 256 "data/maps/VermilionCity/scripts.pory"
	end
# 257 "data/maps/VermilionCity/scripts.pory"

# 258 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_ExitedTicketCheck::
# 259 "data/maps/VermilionCity/scripts.pory"
	lockall
# 260 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_VERMILION_CITY_TICKET_CHECK_TRIGGER, 0
# 261 "data/maps/VermilionCity/scripts.pory"
	releaseall
# 262 "data/maps/VermilionCity/scripts.pory"
	end
# 263 "data/maps/VermilionCity/scripts.pory"

# 264 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_CheckTicket::
# 265 "data/maps/VermilionCity/scripts.pory"
	goto_if_eq VAR_MAP_SCENE_VERMILION_CITY, 3, VermilionCity_EventScript_CheckSeagallopPresentTrigger
# 266 "data/maps/VermilionCity/scripts.pory"
	call VermilionCity_EventScript_SailorFacesPlayer
# 267 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_DoYouHaveATicket
# 268 "data/maps/VermilionCity/scripts.pory"
	goto_if_unset FLAG_GOT_SS_TICKET, VermilionCity_EventScript_DontHaveSSTicket
# 269 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_FlashedSSTicket
# 270 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_VERMILION_CITY_TICKET_CHECK_TRIGGER, 1
# 271 "data/maps/VermilionCity/scripts.pory"
	releaseall
# 272 "data/maps/VermilionCity/scripts.pory"
	end
# 273 "data/maps/VermilionCity/scripts.pory"

# 274 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_DontHaveSSTicket::
# 275 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_DontHaveNeededSSTicket
# 276 "data/maps/VermilionCity/scripts.pory"
	closemessage
# 277 "data/maps/VermilionCity/scripts.pory"
	goto VermilionCity_EventScript_WalkUpPier
# 278 "data/maps/VermilionCity/scripts.pory"
	end
# 279 "data/maps/VermilionCity/scripts.pory"

# 280 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_SailorFacesPlayer::
# 281 "data/maps/VermilionCity/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 282 "data/maps/VermilionCity/scripts.pory"
	applymovement LOCALID_FERRY_SAILOR, Common_Movement_WalkInPlaceFasterLeft
# 283 "data/maps/VermilionCity/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterRight
# 284 "data/maps/VermilionCity/scripts.pory"
	waitmovement 0
# 285 "data/maps/VermilionCity/scripts.pory"
	return
# 286 "data/maps/VermilionCity/scripts.pory"

# 287 "data/maps/VermilionCity/scripts.pory"
@ After the S.S. ANNE has left: with no SEAGALLOP pass the player simply walks through to the dock;
# 288 "data/maps/VermilionCity/scripts.pory"
@ with one the sailor offers the ferry, and cancelling also lets the player through (EventScript_CancelSail)
# 289 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_CheckSeagallopPresentTrigger::
# 290 "data/maps/VermilionCity/scripts.pory"
	goto_if_lt VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 1, VermilionCity_EventScript_DockOpenWalkThrough
# 291 "data/maps/VermilionCity/scripts.pory"
	call VermilionCity_EventScript_SailorFacesPlayer
# 292 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_0x8004, SEAGALLOP_VERMILION_CITY
# 293 "data/maps/VermilionCity/scripts.pory"
	goto_if_ge VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 5, VermilionCity_EventScript_ChooseSeagallopDestRainbowPass
# 294 "data/maps/VermilionCity/scripts.pory"
	goto VermilionCity_EventScript_ChooseSeagallopDestTriPass
# 295 "data/maps/VermilionCity/scripts.pory"
	end
# 296 "data/maps/VermilionCity/scripts.pory"

# 297 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_DockOpenWalkThrough::
# 298 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_VERMILION_CITY_TICKET_CHECK_TRIGGER, 1
# 299 "data/maps/VermilionCity/scripts.pory"
	releaseall
# 300 "data/maps/VermilionCity/scripts.pory"
	end
# 301 "data/maps/VermilionCity/scripts.pory"

# 302 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_Sailor::
# 303 "data/maps/VermilionCity/scripts.pory"
	goto_if_set FLAG_BADGE08_GET, VermilionCity_EventScript_SailorRocksGone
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
	msgbox VermillionCity_BerryHouseSign_Text_0, MSGBOX_SIGN
	end


VermillionCity_MachopOwner::
# 367 "data/maps/VermilionCity/scripts.pory"
	lock
# 368 "data/maps/VermilionCity/scripts.pory"
	faceplayer
# 369 "data/maps/VermilionCity/scripts.pory"
	msgbox VermillionCity_MachopOwner_Text_0
# 370 "data/maps/VermilionCity/scripts.pory"
	release
	end


VermillionCity_Machop::
# 375 "data/maps/VermilionCity/scripts.pory"
	lock
# 376 "data/maps/VermilionCity/scripts.pory"
	faceplayer
# 377 "data/maps/VermilionCity/scripts.pory"
	playmoncry SPECIES_MACHOP, CRY_MODE_NORMAL
# 378 "data/maps/VermilionCity/scripts.pory"
	delay 40
# 379 "data/maps/VermilionCity/scripts.pory"
	msgbox VermillionCity_Machop_Text_0
# 380 "data/maps/VermilionCity/scripts.pory"
	msgbox VermillionCity_Machop_Text_1
# 381 "data/maps/VermilionCity/scripts.pory"
	release
	end


VermilionCity_Lab::
# 385 "data/maps/VermilionCity/scripts.pory"
	lock
# 386 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Lab_Text_0
# 387 "data/maps/VermilionCity/scripts.pory"
	release
	end


VermilionCity_EventScript_BattleGirl::
# 392 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_EventScript_BattleGirl_Text_0, MSGBOX_NPC
	end


VermilionCity_EventScript_SailorRocksGone::
# 397 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_EventScript_SailorRocksGone_Text_0, MSGBOX_NPC
	end


VermillionCity_FossilNerd_Text_0:
# 356 "data/maps/VermilionCity/scripts.pory"
	.string "The researchers in that lab up there\n"
	.string "will resurrect any FOSSIL POKéMON\l"
	.string "you may have. Now you don't have\l"
	.string "to wait until CINNABAR ISLAND to\l"
	.string "get your mediocre ROCK monster!$"

VermillionCity_BerryHouseSign_Text_0:
# 362 "data/maps/VermilionCity/scripts.pory"
	.string "VERMILION CITY BERRY HOUSE$"

VermillionCity_MachopOwner_Text_0:
# 369 "data/maps/VermilionCity/scripts.pory"
	.string "MACHOP helped lay the foundation for\n"
	.string "the BERRY HOUSE! I'm very proud of\l"
	.string "it.$"

VermillionCity_Machop_Text_0:
# 379 "data/maps/VermilionCity/scripts.pory"
	.string "MAACH!$"

VermillionCity_Machop_Text_1:
# 380 "data/maps/VermilionCity/scripts.pory"
	.string "This POKéMON is proud of its work!$"

VermilionCity_Lab_Text_0:
# 386 "data/maps/VermilionCity/scripts.pory"
	.string "VERMILION CITY RESEARCH LAB$"

VermilionCity_EventScript_BattleGirl_Text_0:
# 392 "data/maps/VermilionCity/scripts.pory"
	.string "This town reminds me of a place\n"
	.string "called YOKOHAMA. The weather, the\l"
	.string "dock, the wide-open sea… It's all\l"
	.string "very similar.\p"
	.string "The only thing this place needs is a\n"
	.string "life-sized GUNDAM!$"

VermilionCity_EventScript_SailorRocksGone_Text_0:
# 397 "data/maps/VermilionCity/scripts.pory"
	.string "You should have seen it! A blast of\n"
	.string "lightning came out of nowhere and\l"
	.string "blew apart the rocks blocking the\l"
	.string "sea west of town!\p"
	.string "With a POKéMON that knows SURF,\n"
	.string "you could ride right through\l"
	.string "there now.$"
