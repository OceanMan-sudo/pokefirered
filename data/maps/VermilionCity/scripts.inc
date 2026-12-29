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
	setmetatile 0, 11, 473, TRUE
# 23 "data/maps/VermilionCity/scripts.pory"
	setmetatile 0, 12, 473, TRUE
# 24 "data/maps/VermilionCity/scripts.pory"
	setmetatile 0, 13, 473, TRUE
# 25 "data/maps/VermilionCity/scripts.pory"
	setmetatile 0, 14, 473, TRUE
# 26 "data/maps/VermilionCity/scripts.pory"
	setmetatile 1, 11, 272, TRUE
# 27 "data/maps/VermilionCity/scripts.pory"
	setmetatile 2, 11, 273, TRUE
# 28 "data/maps/VermilionCity/scripts.pory"
	setmetatile 1, 12, 280, TRUE
# 29 "data/maps/VermilionCity/scripts.pory"
	setmetatile 2, 12, 281, TRUE
# 30 "data/maps/VermilionCity/scripts.pory"
	setmetatile 1, 13, 272, TRUE
# 31 "data/maps/VermilionCity/scripts.pory"
	setmetatile 2, 13, 273, TRUE
# 32 "data/maps/VermilionCity/scripts.pory"
	setmetatile 1, 14, 280, TRUE
# 33 "data/maps/VermilionCity/scripts.pory"
	setmetatile 2, 14, 281, TRUE
# 34 "data/maps/VermilionCity/scripts.pory"
	return
# 35 "data/maps/VermilionCity/scripts.pory"

# 36 "data/maps/VermilionCity/scripts.pory"
VermilionCity_OnFrame::
# 37 "data/maps/VermilionCity/scripts.pory"
	map_script_2 VAR_MAP_SCENE_VERMILION_CITY, 2, VermilionCity_EventScript_ExitSSAnne
# 38 "data/maps/VermilionCity/scripts.pory"
	.2byte 0
# 39 "data/maps/VermilionCity/scripts.pory"

# 40 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_ExitSSAnne::
# 41 "data/maps/VermilionCity/scripts.pory"
	lockall
# 42 "data/maps/VermilionCity/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, VermilionCity_Movement_ExitSSAnne
# 43 "data/maps/VermilionCity/scripts.pory"
	waitmovement 0
# 44 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_MAP_SCENE_VERMILION_CITY, 3
# 45 "data/maps/VermilionCity/scripts.pory"
	releaseall
# 46 "data/maps/VermilionCity/scripts.pory"
	end
# 47 "data/maps/VermilionCity/scripts.pory"

# 48 "data/maps/VermilionCity/scripts.pory"
VermilionCity_Movement_ExitSSAnne::
# 49 "data/maps/VermilionCity/scripts.pory"
	walk_up
# 50 "data/maps/VermilionCity/scripts.pory"
	walk_up
# 51 "data/maps/VermilionCity/scripts.pory"
	step_end
# 52 "data/maps/VermilionCity/scripts.pory"

# 53 "data/maps/VermilionCity/scripts.pory"
VermilionCity_OnTransition::
# 54 "data/maps/VermilionCity/scripts.pory"
	setworldmapflag FLAG_WORLD_MAP_VERMILION_CITY
# 55 "data/maps/VermilionCity/scripts.pory"
	setflag FLAG_TEMP_13 @ BILL only appears during the DEXNAV scene
# 56 "data/maps/VermilionCity/scripts.pory"
	call_if_set FLAG_GOT_DEXNAV, VermilionCity_EventScript_SkipBillDexNav
# 57 "data/maps/VermilionCity/scripts.pory"
	checkitem ITEM_DEXNAV
# 58 "data/maps/VermilionCity/scripts.pory"
	call_if_eq VAR_RESULT, TRUE, VermilionCity_EventScript_SkipBillDexNav
# 59 "data/maps/VermilionCity/scripts.pory"
	call_if_set FLAG_TALKED_TO_OAKS_AIDE_IN_VERMILION, VermilionCity_EventScript_HideOaksAide
# 60 "data/maps/VermilionCity/scripts.pory"
	end
# 61 "data/maps/VermilionCity/scripts.pory"

# 62 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_SkipBillDexNav::
# 63 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_TEMP_2, 1
# 64 "data/maps/VermilionCity/scripts.pory"
	return
# 65 "data/maps/VermilionCity/scripts.pory"

# 66 "data/maps/VermilionCity/scripts.pory"
@ BILL catches up with the player at the north entrance and gives the DEXNAV
# 67 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_BillDexNav::
# 68 "data/maps/VermilionCity/scripts.pory"
	lockall
# 69 "data/maps/VermilionCity/scripts.pory"
	getplayerxy VAR_0x8004, VAR_0x8005
# 70 "data/maps/VermilionCity/scripts.pory"
	setobjectxyperm LOCALID_BILL, VAR_0x8004, 0
# 71 "data/maps/VermilionCity/scripts.pory"
	clearflag FLAG_TEMP_13
# 72 "data/maps/VermilionCity/scripts.pory"
	addobject LOCALID_BILL
# 73 "data/maps/VermilionCity/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 74 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_BillWaitUp
# 75 "data/maps/VermilionCity/scripts.pory"
	closemessage
# 76 "data/maps/VermilionCity/scripts.pory"
	playse SE_PIN
# 77 "data/maps/VermilionCity/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_ExclamationMark
# 78 "data/maps/VermilionCity/scripts.pory"
	waitmovement 0
# 79 "data/maps/VermilionCity/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterUp
# 80 "data/maps/VermilionCity/scripts.pory"
	waitmovement 0
# 81 "data/maps/VermilionCity/scripts.pory"
	applymovement LOCALID_BILL, VermilionCity_Movement_BillArrive
# 82 "data/maps/VermilionCity/scripts.pory"
	waitmovement 0
# 83 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_BillGiveDexNav
# 84 "data/maps/VermilionCity/scripts.pory"
	giveitem_msg VermilionCity_Text_ReceivedDexNav, ITEM_DEXNAV, 1, MUS_OBTAIN_KEY_ITEM
# 85 "data/maps/VermilionCity/scripts.pory"
	setflag FLAG_GOT_DEXNAV
# 86 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_BillExplainDexNav
# 87 "data/maps/VermilionCity/scripts.pory"
	closemessage
# 88 "data/maps/VermilionCity/scripts.pory"
	applymovement LOCALID_BILL, VermilionCity_Movement_BillLeave
# 89 "data/maps/VermilionCity/scripts.pory"
	waitmovement 0
# 90 "data/maps/VermilionCity/scripts.pory"
	removeobject LOCALID_BILL
# 91 "data/maps/VermilionCity/scripts.pory"
	setflag FLAG_TEMP_13
# 92 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_TEMP_2, 1
# 93 "data/maps/VermilionCity/scripts.pory"
	releaseall
# 94 "data/maps/VermilionCity/scripts.pory"
	end
# 95 "data/maps/VermilionCity/scripts.pory"

# 96 "data/maps/VermilionCity/scripts.pory"
VermilionCity_Movement_BillArrive::
# 97 "data/maps/VermilionCity/scripts.pory"
	walk_down
# 98 "data/maps/VermilionCity/scripts.pory"
	walk_down
# 99 "data/maps/VermilionCity/scripts.pory"
	walk_down
# 100 "data/maps/VermilionCity/scripts.pory"
	walk_down
# 101 "data/maps/VermilionCity/scripts.pory"
	walk_down
# 102 "data/maps/VermilionCity/scripts.pory"
	step_end
# 103 "data/maps/VermilionCity/scripts.pory"

# 104 "data/maps/VermilionCity/scripts.pory"
VermilionCity_Movement_BillLeave::
# 105 "data/maps/VermilionCity/scripts.pory"
	walk_up
# 106 "data/maps/VermilionCity/scripts.pory"
	walk_up
# 107 "data/maps/VermilionCity/scripts.pory"
	walk_up
# 108 "data/maps/VermilionCity/scripts.pory"
	walk_up
# 109 "data/maps/VermilionCity/scripts.pory"
	walk_up
# 110 "data/maps/VermilionCity/scripts.pory"
	step_end
# 111 "data/maps/VermilionCity/scripts.pory"

# 112 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_HideOaksAide::
# 113 "data/maps/VermilionCity/scripts.pory"
	setflag FLAG_HIDE_VERMILION_CITY_OAKS_AIDE
# 114 "data/maps/VermilionCity/scripts.pory"
	return
# 115 "data/maps/VermilionCity/scripts.pory"

# 116 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_Woman::
# 117 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_GrimerMultipliesInSludge, MSGBOX_NPC
# 118 "data/maps/VermilionCity/scripts.pory"
	end
# 119 "data/maps/VermilionCity/scripts.pory"

# 120 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_OldMan1::
# 121 "data/maps/VermilionCity/scripts.pory"
	lock
# 122 "data/maps/VermilionCity/scripts.pory"
	faceplayer
# 123 "data/maps/VermilionCity/scripts.pory"
	goto_if_eq VAR_MAP_SCENE_VERMILION_CITY, 3, VermilionCity_EventScript_OldMan1SSAnneLeft
# 124 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_DidYouSeeSSAnneInHarbor
# 125 "data/maps/VermilionCity/scripts.pory"
	release
# 126 "data/maps/VermilionCity/scripts.pory"
	end
# 127 "data/maps/VermilionCity/scripts.pory"

# 128 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_OldMan1SSAnneLeft::
# 129 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_SSAnneHasDepartedForYear
# 130 "data/maps/VermilionCity/scripts.pory"
	release
# 131 "data/maps/VermilionCity/scripts.pory"
	end
# 132 "data/maps/VermilionCity/scripts.pory"

# 133 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_FerrySailor::
# 134 "data/maps/VermilionCity/scripts.pory"
	lock
# 135 "data/maps/VermilionCity/scripts.pory"
	faceplayer
# 136 "data/maps/VermilionCity/scripts.pory"
	goto_if_eq VAR_MAP_SCENE_VERMILION_CITY, 3, VermilionCity_EventScript_CheckSeagallopPresent
# 137 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_WelcomeToTheSSAnne
# 138 "data/maps/VermilionCity/scripts.pory"
	release
# 139 "data/maps/VermilionCity/scripts.pory"
	end
# 140 "data/maps/VermilionCity/scripts.pory"

# 141 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_CheckHasMysticTicket::
# 142 "data/maps/VermilionCity/scripts.pory"
	goto_if_unset FLAG_ENABLE_SHIP_NAVEL_ROCK, EventScript_SetResultFalse
# 143 "data/maps/VermilionCity/scripts.pory"
	checkitem ITEM_MYSTIC_TICKET
# 144 "data/maps/VermilionCity/scripts.pory"
	goto_if_eq VAR_RESULT, FALSE, EventScript_SetResultFalse
# 145 "data/maps/VermilionCity/scripts.pory"
	goto EventScript_SetResultTrue
# 146 "data/maps/VermilionCity/scripts.pory"
	end
# 147 "data/maps/VermilionCity/scripts.pory"

# 148 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_CheckHasAuroraTicket::
# 149 "data/maps/VermilionCity/scripts.pory"
	goto_if_unset FLAG_ENABLE_SHIP_BIRTH_ISLAND, EventScript_SetResultFalse
# 150 "data/maps/VermilionCity/scripts.pory"
	checkitem ITEM_AURORA_TICKET
# 151 "data/maps/VermilionCity/scripts.pory"
	goto_if_eq VAR_RESULT, FALSE, EventScript_SetResultFalse
# 152 "data/maps/VermilionCity/scripts.pory"
	goto EventScript_SetResultTrue
# 153 "data/maps/VermilionCity/scripts.pory"
	end
# 154 "data/maps/VermilionCity/scripts.pory"

# 155 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_CheckSeagallopPresent::
# 156 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_0x8004, SEAGALLOP_VERMILION_CITY
# 157 "data/maps/VermilionCity/scripts.pory"
	goto_if_ge VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 5, VermilionCity_EventScript_ChooseSeagallopDestRainbowPass
# 158 "data/maps/VermilionCity/scripts.pory"
	goto_if_ge VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 1, VermilionCity_EventScript_ChooseSeagallopDestTriPass
# 159 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_TheShipSetSail
# 160 "data/maps/VermilionCity/scripts.pory"
	release
# 161 "data/maps/VermilionCity/scripts.pory"
	end
# 162 "data/maps/VermilionCity/scripts.pory"

# 163 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_ChooseSeagallopDestRainbowPass::
# 164 "data/maps/VermilionCity/scripts.pory"
	goto_if_questlog EventScript_ReleaseEnd
# 165 "data/maps/VermilionCity/scripts.pory"
	special QuestLog_CutRecording
# 166 "data/maps/VermilionCity/scripts.pory"
	call_if_eq VAR_MEW_QUEST, 1, VermilionCity_EventScript_ShowOldSeaMap
# 167 "data/maps/VermilionCity/scripts.pory"
	call VermilionCity_EventScript_CheckHasMysticTicket
# 168 "data/maps/VermilionCity/scripts.pory"
	goto_if_eq VAR_RESULT, TRUE, VermilionCity_EventScript_HasMysticTicket
# 169 "data/maps/VermilionCity/scripts.pory"
	call VermilionCity_EventScript_CheckHasAuroraTicket
# 170 "data/maps/VermilionCity/scripts.pory"
	goto_if_eq VAR_RESULT, TRUE, VermilionCity_EventScript_HasAuroraTicket
# 171 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_0x8004, SEAGALLOP_VERMILION_CITY
# 172 "data/maps/VermilionCity/scripts.pory"
	message VermilionCity_Text_BoardSeagallopRainbowPass
# 173 "data/maps/VermilionCity/scripts.pory"
	waitmessage
# 174 "data/maps/VermilionCity/scripts.pory"
	goto EventScript_SeviiDestinations
# 175 "data/maps/VermilionCity/scripts.pory"
	end
# 176 "data/maps/VermilionCity/scripts.pory"

# 177 "data/maps/VermilionCity/scripts.pory"
@ PROF. OAK's OLD SEA MAP (owner, 28 December 2026): FARAWAY ISLAND joins the list
# 178 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_ShowOldSeaMap::
# 179 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_MEW_QUEST, 2
# 180 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_OldSeaMapFarawayIsland
# 181 "data/maps/VermilionCity/scripts.pory"
	return
# 182 "data/maps/VermilionCity/scripts.pory"

# 183 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_HasMysticTicket::
# 184 "data/maps/VermilionCity/scripts.pory"
	call_if_unset FLAG_SHOWN_MYSTIC_TICKET, VermilionCity_EventScript_ShowMysticTicket
# 185 "data/maps/VermilionCity/scripts.pory"
	call VermilionCity_EventScript_CheckHasAuroraTicket
# 186 "data/maps/VermilionCity/scripts.pory"
	goto_if_eq VAR_RESULT, TRUE, VermilionCity_EventScript_HasAuroraTicket
# 187 "data/maps/VermilionCity/scripts.pory"
	goto VermilionCity_EventScript_ChooseFromList
# 188 "data/maps/VermilionCity/scripts.pory"
	end
# 189 "data/maps/VermilionCity/scripts.pory"

# 190 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_ShowMysticTicket::
# 191 "data/maps/VermilionCity/scripts.pory"
	setflag FLAG_SHOWN_MYSTIC_TICKET
# 192 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_OhMysticTicketTakeYouToNavelRock
# 193 "data/maps/VermilionCity/scripts.pory"
	return
# 194 "data/maps/VermilionCity/scripts.pory"

# 195 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_HasAuroraTicket::
# 196 "data/maps/VermilionCity/scripts.pory"
	call_if_unset FLAG_SHOWN_AURORA_TICKET, VermilionCity_EventScript_ShowAuroraTicket
# 197 "data/maps/VermilionCity/scripts.pory"
	goto VermilionCity_EventScript_ChooseFromList
# 198 "data/maps/VermilionCity/scripts.pory"
	end
# 199 "data/maps/VermilionCity/scripts.pory"

# 200 "data/maps/VermilionCity/scripts.pory"
@ All the destinations are in one list now (data/scripts/seagallop.inc)
# 201 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_ChooseFromList::
# 202 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_0x8004, SEAGALLOP_VERMILION_CITY
# 203 "data/maps/VermilionCity/scripts.pory"
	message VermilionCity_Text_BoardSeagallopFerry
# 204 "data/maps/VermilionCity/scripts.pory"
	waitmessage
# 205 "data/maps/VermilionCity/scripts.pory"
	goto EventScript_SeviiDestinations
# 206 "data/maps/VermilionCity/scripts.pory"
	end
# 207 "data/maps/VermilionCity/scripts.pory"

# 208 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_ShowAuroraTicket::
# 209 "data/maps/VermilionCity/scripts.pory"
	setflag FLAG_SHOWN_AURORA_TICKET
# 210 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_OhAuroraTicketTakeYouToBirthIsland
# 211 "data/maps/VermilionCity/scripts.pory"
	return
# 212 "data/maps/VermilionCity/scripts.pory"

# 213 "data/maps/VermilionCity/scripts.pory"
EventScript_SailToNavelRock::
# 214 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_Seagallop10Departing
# 215 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_0x8004, SEAGALLOP_VERMILION_CITY
# 216 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_0x8006, SEAGALLOP_NAVEL_ROCK
# 217 "data/maps/VermilionCity/scripts.pory"
	goto EventScript_SetSail
# 218 "data/maps/VermilionCity/scripts.pory"
	end
# 219 "data/maps/VermilionCity/scripts.pory"

# 220 "data/maps/VermilionCity/scripts.pory"
EventScript_SailToBirthIsland::
# 221 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_Seagallop12Departing
# 222 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_0x8004, SEAGALLOP_VERMILION_CITY
# 223 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_0x8006, SEAGALLOP_BIRTH_ISLAND
# 224 "data/maps/VermilionCity/scripts.pory"
	goto EventScript_SetSail
# 225 "data/maps/VermilionCity/scripts.pory"
	end
# 226 "data/maps/VermilionCity/scripts.pory"

# 227 "data/maps/VermilionCity/scripts.pory"
EventScript_SailToFarawayIsland::
# 228 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_Seagallop12Departing
# 229 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_0x8004, SEAGALLOP_VERMILION_CITY
# 230 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_0x8006, SEAGALLOP_FARAWAY_ISLAND
# 231 "data/maps/VermilionCity/scripts.pory"
	goto EventScript_SetSail
# 232 "data/maps/VermilionCity/scripts.pory"
	end
# 233 "data/maps/VermilionCity/scripts.pory"

# 234 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_ChooseSeagallopDestTriPass::
# 235 "data/maps/VermilionCity/scripts.pory"
	message VermilionCity_Text_BoardSeagallopTriPass
# 236 "data/maps/VermilionCity/scripts.pory"
	waitmessage
# 237 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_0x8004, SEAGALLOP_VERMILION_CITY
# 238 "data/maps/VermilionCity/scripts.pory"
	multichoice 19, 5, MULTICHOICE_SEAGALLOP_123, FALSE
# 239 "data/maps/VermilionCity/scripts.pory"
	switch VAR_RESULT
# 240 "data/maps/VermilionCity/scripts.pory"
	case 0, EventScript_SailToOneIsland2
# 241 "data/maps/VermilionCity/scripts.pory"
	case 1, EventScript_SailToTwoIsland2
# 242 "data/maps/VermilionCity/scripts.pory"
	case 2, EventScript_SailToThreeIsland2
# 243 "data/maps/VermilionCity/scripts.pory"
	case 3, EventScript_CancelSail
# 244 "data/maps/VermilionCity/scripts.pory"
	case 127, EventScript_CancelSail
# 245 "data/maps/VermilionCity/scripts.pory"
	end
# 246 "data/maps/VermilionCity/scripts.pory"

# 247 "data/maps/VermilionCity/scripts.pory"
@ Unreachable
# 248 "data/maps/VermilionCity/scripts.pory"
Vermilion_EventScript_Unused::
# 249 "data/maps/VermilionCity/scripts.pory"
	release
# 250 "data/maps/VermilionCity/scripts.pory"
	end
# 251 "data/maps/VermilionCity/scripts.pory"

# 252 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_CheckTicketLeft::
# 253 "data/maps/VermilionCity/scripts.pory"
	lockall
# 254 "data/maps/VermilionCity/scripts.pory"
	goto VermilionCity_EventScript_CheckTicket
# 255 "data/maps/VermilionCity/scripts.pory"
	end
# 256 "data/maps/VermilionCity/scripts.pory"

# 257 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_CheckTicketRight::
# 258 "data/maps/VermilionCity/scripts.pory"
	lockall
# 259 "data/maps/VermilionCity/scripts.pory"
	goto VermilionCity_EventScript_CheckTicket
# 260 "data/maps/VermilionCity/scripts.pory"
	end
# 261 "data/maps/VermilionCity/scripts.pory"

# 262 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_ExitedTicketCheck::
# 263 "data/maps/VermilionCity/scripts.pory"
	lockall
# 264 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_VERMILION_CITY_TICKET_CHECK_TRIGGER, 0
# 265 "data/maps/VermilionCity/scripts.pory"
	releaseall
# 266 "data/maps/VermilionCity/scripts.pory"
	end
# 267 "data/maps/VermilionCity/scripts.pory"

# 268 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_CheckTicket::
# 269 "data/maps/VermilionCity/scripts.pory"
	goto_if_eq VAR_MAP_SCENE_VERMILION_CITY, 3, VermilionCity_EventScript_CheckSeagallopPresentTrigger
# 270 "data/maps/VermilionCity/scripts.pory"
	call VermilionCity_EventScript_SailorFacesPlayer
# 271 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_DoYouHaveATicket
# 272 "data/maps/VermilionCity/scripts.pory"
	goto_if_unset FLAG_GOT_SS_TICKET, VermilionCity_EventScript_DontHaveSSTicket
# 273 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_FlashedSSTicket
# 274 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_VERMILION_CITY_TICKET_CHECK_TRIGGER, 1
# 275 "data/maps/VermilionCity/scripts.pory"
	releaseall
# 276 "data/maps/VermilionCity/scripts.pory"
	end
# 277 "data/maps/VermilionCity/scripts.pory"

# 278 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_DontHaveSSTicket::
# 279 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_DontHaveNeededSSTicket
# 280 "data/maps/VermilionCity/scripts.pory"
	closemessage
# 281 "data/maps/VermilionCity/scripts.pory"
	goto VermilionCity_EventScript_WalkUpPier
# 282 "data/maps/VermilionCity/scripts.pory"
	end
# 283 "data/maps/VermilionCity/scripts.pory"

# 284 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_SailorFacesPlayer::
# 285 "data/maps/VermilionCity/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 286 "data/maps/VermilionCity/scripts.pory"
	applymovement LOCALID_FERRY_SAILOR, Common_Movement_WalkInPlaceFasterLeft
# 287 "data/maps/VermilionCity/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterRight
# 288 "data/maps/VermilionCity/scripts.pory"
	waitmovement 0
# 289 "data/maps/VermilionCity/scripts.pory"
	return
# 290 "data/maps/VermilionCity/scripts.pory"

# 291 "data/maps/VermilionCity/scripts.pory"
@ After the S.S. ANNE has left: with no SEAGALLOP pass the player simply walks through to the dock;
# 292 "data/maps/VermilionCity/scripts.pory"
@ with one the sailor offers the ferry, and cancelling also lets the player through (EventScript_CancelSail)
# 293 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_CheckSeagallopPresentTrigger::
# 294 "data/maps/VermilionCity/scripts.pory"
	goto_if_lt VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 1, VermilionCity_EventScript_DockOpenWalkThrough
# 295 "data/maps/VermilionCity/scripts.pory"
	call VermilionCity_EventScript_SailorFacesPlayer
# 296 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_0x8004, SEAGALLOP_VERMILION_CITY
# 297 "data/maps/VermilionCity/scripts.pory"
	goto_if_ge VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 5, VermilionCity_EventScript_ChooseSeagallopDestRainbowPass
# 298 "data/maps/VermilionCity/scripts.pory"
	goto VermilionCity_EventScript_ChooseSeagallopDestTriPass
# 299 "data/maps/VermilionCity/scripts.pory"
	end
# 300 "data/maps/VermilionCity/scripts.pory"

# 301 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_DockOpenWalkThrough::
# 302 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_VERMILION_CITY_TICKET_CHECK_TRIGGER, 1
# 303 "data/maps/VermilionCity/scripts.pory"
	releaseall
# 304 "data/maps/VermilionCity/scripts.pory"
	end
# 305 "data/maps/VermilionCity/scripts.pory"

# 306 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_Sailor::
# 307 "data/maps/VermilionCity/scripts.pory"
	goto_if_set FLAG_BADGE08_GET, VermilionCity_EventScript_SailorRocksGone
# 308 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_SSAnneVisitsOnceAYear, MSGBOX_NPC
# 309 "data/maps/VermilionCity/scripts.pory"
	end
# 310 "data/maps/VermilionCity/scripts.pory"

# 311 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_OaksAide::
# 312 "data/maps/VermilionCity/scripts.pory"
	lock
# 313 "data/maps/VermilionCity/scripts.pory"
	faceplayer
# 314 "data/maps/VermilionCity/scripts.pory"
	setflag FLAG_TALKED_TO_OAKS_AIDE_IN_VERMILION
# 315 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_Route2AideHasPackageForYou
# 316 "data/maps/VermilionCity/scripts.pory"
	release
# 317 "data/maps/VermilionCity/scripts.pory"
	end
# 318 "data/maps/VermilionCity/scripts.pory"

# 319 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_OldMan2::
# 320 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_BuildingOnThisLand, MSGBOX_NPC
# 321 "data/maps/VermilionCity/scripts.pory"
	end
# 322 "data/maps/VermilionCity/scripts.pory"

# 323 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_Machop::
# 324 "data/maps/VermilionCity/scripts.pory"
	lock
# 325 "data/maps/VermilionCity/scripts.pory"
	faceplayer
# 326 "data/maps/VermilionCity/scripts.pory"
	waitse
# 327 "data/maps/VermilionCity/scripts.pory"
	playmoncry SPECIES_MACHOP, CRY_MODE_NORMAL
# 328 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_Machop
# 329 "data/maps/VermilionCity/scripts.pory"
	waitmoncry
# 330 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_MachopStompingLandFlat
# 331 "data/maps/VermilionCity/scripts.pory"
	release
# 332 "data/maps/VermilionCity/scripts.pory"
	end
# 333 "data/maps/VermilionCity/scripts.pory"

# 334 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_CitySign::
# 335 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_CitySign, MSGBOX_SIGN
# 336 "data/maps/VermilionCity/scripts.pory"
	end
# 337 "data/maps/VermilionCity/scripts.pory"

# 338 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_SnorlaxNotice::
# 339 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_SnorlaxBlockingRoute12, MSGBOX_SIGN
# 340 "data/maps/VermilionCity/scripts.pory"
	end
# 341 "data/maps/VermilionCity/scripts.pory"

# 342 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_PokemonFanClubSign::
# 343 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_PokemonFanClubSign, MSGBOX_SIGN
# 344 "data/maps/VermilionCity/scripts.pory"
	end
# 345 "data/maps/VermilionCity/scripts.pory"

# 346 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_GymSign::
# 347 "data/maps/VermilionCity/scripts.pory"
	lockall
# 348 "data/maps/VermilionCity/scripts.pory"
	famechecker FAMECHECKER_LTSURGE, 0
# 349 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_GymSign
# 350 "data/maps/VermilionCity/scripts.pory"
	releaseall
# 351 "data/maps/VermilionCity/scripts.pory"
	end
# 352 "data/maps/VermilionCity/scripts.pory"

# 353 "data/maps/VermilionCity/scripts.pory"
VermilionCity_EventScript_HarborSign::
# 354 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_VermilionHarbor, MSGBOX_SIGN
# 355 "data/maps/VermilionCity/scripts.pory"
	end

VermillionCity_FossilNerd::
# 358 "data/maps/VermilionCity/scripts.pory"
	lock
# 359 "data/maps/VermilionCity/scripts.pory"
	faceplayer
# 360 "data/maps/VermilionCity/scripts.pory"
	msgbox VermillionCity_FossilNerd_Text_0
# 361 "data/maps/VermilionCity/scripts.pory"
	release
	end


VermillionCity_BerryHouseSign::
# 366 "data/maps/VermilionCity/scripts.pory"
	msgbox VermillionCity_BerryHouseSign_Text_0, MSGBOX_SIGN
	end


VermillionCity_MachopOwner::
# 371 "data/maps/VermilionCity/scripts.pory"
	lock
# 372 "data/maps/VermilionCity/scripts.pory"
	faceplayer
# 373 "data/maps/VermilionCity/scripts.pory"
	msgbox VermillionCity_MachopOwner_Text_0
# 374 "data/maps/VermilionCity/scripts.pory"
	release
	end


VermillionCity_Machop::
# 379 "data/maps/VermilionCity/scripts.pory"
	lock
# 380 "data/maps/VermilionCity/scripts.pory"
	faceplayer
# 381 "data/maps/VermilionCity/scripts.pory"
	playmoncry SPECIES_MACHOP, CRY_MODE_NORMAL
# 382 "data/maps/VermilionCity/scripts.pory"
	delay 40
# 383 "data/maps/VermilionCity/scripts.pory"
	msgbox VermillionCity_Machop_Text_0
# 384 "data/maps/VermilionCity/scripts.pory"
	msgbox VermillionCity_Machop_Text_1
# 385 "data/maps/VermilionCity/scripts.pory"
	release
	end


VermilionCity_Lab::
# 389 "data/maps/VermilionCity/scripts.pory"
	lock
# 390 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Lab_Text_0
# 391 "data/maps/VermilionCity/scripts.pory"
	release
	end


VermilionCity_EventScript_BattleGirl::
# 396 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_EventScript_BattleGirl_Text_0, MSGBOX_NPC
	end


VermilionCity_EventScript_SailorRocksGone::
# 401 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_EventScript_SailorRocksGone_Text_0, MSGBOX_NPC
	end


VermillionCity_FossilNerd_Text_0:
# 360 "data/maps/VermilionCity/scripts.pory"
	.string "The researchers in that lab up there\n"
	.string "will resurrect any FOSSIL POKéMON\l"
	.string "you may have. Now you don't have\l"
	.string "to wait until CINNABAR ISLAND to\l"
	.string "get your mediocre ROCK monster!$"

VermillionCity_BerryHouseSign_Text_0:
# 366 "data/maps/VermilionCity/scripts.pory"
	.string "VERMILION CITY BERRY HOUSE$"

VermillionCity_MachopOwner_Text_0:
# 373 "data/maps/VermilionCity/scripts.pory"
	.string "MACHOP helped lay the foundation for\n"
	.string "the BERRY HOUSE! I'm very proud of\l"
	.string "it.$"

VermillionCity_Machop_Text_0:
# 383 "data/maps/VermilionCity/scripts.pory"
	.string "MAACH!$"

VermillionCity_Machop_Text_1:
# 384 "data/maps/VermilionCity/scripts.pory"
	.string "This POKéMON is proud of its work!$"

VermilionCity_Lab_Text_0:
# 390 "data/maps/VermilionCity/scripts.pory"
	.string "VERMILION CITY RESEARCH LAB$"

VermilionCity_EventScript_BattleGirl_Text_0:
# 396 "data/maps/VermilionCity/scripts.pory"
	.string "This town reminds me of a place\n"
	.string "called YOKOHAMA. The weather, the\l"
	.string "dock, the wide-open sea… It's all\l"
	.string "very similar.\p"
	.string "The only thing this place needs is a\n"
	.string "life-sized GUNDAM!$"

VermilionCity_EventScript_SailorRocksGone_Text_0:
# 401 "data/maps/VermilionCity/scripts.pory"
	.string "You should have seen it! A blast of\n"
	.string "lightning came out of nowhere and\l"
	.string "blew apart the rocks blocking the\l"
	.string "sea west of town!\p"
	.string "With a POKéMON that knows SURF,\n"
	.string "you could ride right through\l"
	.string "there now.$"
