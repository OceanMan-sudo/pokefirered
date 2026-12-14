# 1 "data/maps/FuchsiaCity/scripts.pory"
FuchsiaCity_MapScripts::
# 2 "data/maps/FuchsiaCity/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, FuchsiaCity_OnTransition
# 3 "data/maps/FuchsiaCity/scripts.pory"
	.byte 0
# 4 "data/maps/FuchsiaCity/scripts.pory"

# 5 "data/maps/FuchsiaCity/scripts.pory"
FuchsiaCity_OnTransition::
# 6 "data/maps/FuchsiaCity/scripts.pory"
	setworldmapflag FLAG_WORLD_MAP_FUCHSIA_CITY
# 7 "data/maps/FuchsiaCity/scripts.pory"
	call_if_set FLAG_GOT_DOME_FOSSIL, FuchsiaCity_EventScript_SetOmanyteGfx
# 8 "data/maps/FuchsiaCity/scripts.pory"
	call_if_unset FLAG_GOT_DOME_FOSSIL, FuchsiaCity_EventScript_SetKabutoGfx
# 9 "data/maps/FuchsiaCity/scripts.pory"
	call_if_unset FLAG_ZOO_GIRAFARIG_DONATED, FuchsiaCity_EventScript_HideZooGirafarig
# 10 "data/maps/FuchsiaCity/scripts.pory"
	cleartrainerflag TRAINER_KUNOICHI_JANINE
# 11 "data/maps/FuchsiaCity/scripts.pory"
	end
# 12 "data/maps/FuchsiaCity/scripts.pory"

# 13 "data/maps/FuchsiaCity/scripts.pory"
FuchsiaCity_EventScript_HideZooGirafarig::
# 14 "data/maps/FuchsiaCity/scripts.pory"
	setflag FLAG_HIDE_ZOO_GIRAFARIG
# 15 "data/maps/FuchsiaCity/scripts.pory"
	return
# 16 "data/maps/FuchsiaCity/scripts.pory"

# 17 "data/maps/FuchsiaCity/scripts.pory"
FuchsiaCity_EventScript_SetOmanyteGfx::
# 18 "data/maps/FuchsiaCity/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_OMANYTE
# 19 "data/maps/FuchsiaCity/scripts.pory"
	return
# 20 "data/maps/FuchsiaCity/scripts.pory"

# 21 "data/maps/FuchsiaCity/scripts.pory"
FuchsiaCity_EventScript_SetKabutoGfx::
# 22 "data/maps/FuchsiaCity/scripts.pory"
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_KABUTO
# 23 "data/maps/FuchsiaCity/scripts.pory"
	return
# 24 "data/maps/FuchsiaCity/scripts.pory"

# 25 "data/maps/FuchsiaCity/scripts.pory"
FuchsiaCity_EventScript_LittleBoy::
# 26 "data/maps/FuchsiaCity/scripts.pory"
	msgbox FuchsiaCity_Text_DidYouTrySafariGame, MSGBOX_NPC
# 27 "data/maps/FuchsiaCity/scripts.pory"
	end
# 28 "data/maps/FuchsiaCity/scripts.pory"

# 29 "data/maps/FuchsiaCity/scripts.pory"
FuchsiaCity_EventScript_OldMan::
# 30 "data/maps/FuchsiaCity/scripts.pory"
	msgbox FuchsiaCity_Text_SafariZoneZooInFront, MSGBOX_NPC
# 31 "data/maps/FuchsiaCity/scripts.pory"
	end
# 32 "data/maps/FuchsiaCity/scripts.pory"

# 33 "data/maps/FuchsiaCity/scripts.pory"
FuchsiaCity_EventScript_Erik::
# 34 "data/maps/FuchsiaCity/scripts.pory"
	msgbox FuchsiaCity_Text_WheresSara, MSGBOX_NPC
# 35 "data/maps/FuchsiaCity/scripts.pory"
	end
# 36 "data/maps/FuchsiaCity/scripts.pory"

# 37 "data/maps/FuchsiaCity/scripts.pory"
FuchsiaCity_EventScript_Youngster::
# 38 "data/maps/FuchsiaCity/scripts.pory"
	msgbox FuchsiaCity_Text_ItemBallInThere, MSGBOX_NPC
# 39 "data/maps/FuchsiaCity/scripts.pory"
	end
# 40 "data/maps/FuchsiaCity/scripts.pory"

# 41 "data/maps/FuchsiaCity/scripts.pory"
FuchsiaCity_EventScript_Lass::
# 42 "data/maps/FuchsiaCity/scripts.pory"
	lock
# 43 "data/maps/FuchsiaCity/scripts.pory"
	faceplayer
# 44 "data/maps/FuchsiaCity/scripts.pory"
	famechecker FAMECHECKER_KOGA, 3
# 45 "data/maps/FuchsiaCity/scripts.pory"
	msgbox FuchsiaCity_Text_MyFatherIsGymLeader
# 46 "data/maps/FuchsiaCity/scripts.pory"
	release
# 47 "data/maps/FuchsiaCity/scripts.pory"
	end
# 48 "data/maps/FuchsiaCity/scripts.pory"

# 49 "data/maps/FuchsiaCity/scripts.pory"
FuchsiaCity_EventScript_CitySign::
# 50 "data/maps/FuchsiaCity/scripts.pory"
	msgbox FuchsiaCity_Text_CitySign, MSGBOX_SIGN
# 51 "data/maps/FuchsiaCity/scripts.pory"
	end
# 52 "data/maps/FuchsiaCity/scripts.pory"

# 53 "data/maps/FuchsiaCity/scripts.pory"
FuchsiaCity_EventScript_SafariZoneSign::
# 54 "data/maps/FuchsiaCity/scripts.pory"
	msgbox FuchsiaCity_Text_SafariZoneSign, MSGBOX_SIGN
# 55 "data/maps/FuchsiaCity/scripts.pory"
	end
# 56 "data/maps/FuchsiaCity/scripts.pory"

# 57 "data/maps/FuchsiaCity/scripts.pory"
FuchsiaCity_EventScript_SafariGameSign::
# 58 "data/maps/FuchsiaCity/scripts.pory"
	msgbox FuchsiaCity_Text_SafariGameSign, MSGBOX_SIGN
# 59 "data/maps/FuchsiaCity/scripts.pory"
	end
# 60 "data/maps/FuchsiaCity/scripts.pory"

# 61 "data/maps/FuchsiaCity/scripts.pory"
FuchsiaCity_EventScript_WardensHomeSign::
# 62 "data/maps/FuchsiaCity/scripts.pory"
	msgbox FuchsiaCity_Text_WardensHomeSign, MSGBOX_SIGN
# 63 "data/maps/FuchsiaCity/scripts.pory"
	end
# 64 "data/maps/FuchsiaCity/scripts.pory"

# 65 "data/maps/FuchsiaCity/scripts.pory"
@ Unused
# 66 "data/maps/FuchsiaCity/scripts.pory"
FuchsiaCity_EventScript_SafariZoneOfficeSign::
# 67 "data/maps/FuchsiaCity/scripts.pory"
	msgbox FuchsiaCity_Text_SafariZoneOfficeSign, MSGBOX_SIGN
# 68 "data/maps/FuchsiaCity/scripts.pory"
	end
# 69 "data/maps/FuchsiaCity/scripts.pory"

# 70 "data/maps/FuchsiaCity/scripts.pory"
FuchsiaCity_EventScript_GymSign::
# 71 "data/maps/FuchsiaCity/scripts.pory"
	lockall
# 72 "data/maps/FuchsiaCity/scripts.pory"
	famechecker FAMECHECKER_KOGA, 0
# 73 "data/maps/FuchsiaCity/scripts.pory"
	msgbox FuchsiaCity_Text_GymSign
# 74 "data/maps/FuchsiaCity/scripts.pory"
	releaseall
# 75 "data/maps/FuchsiaCity/scripts.pory"
	end
# 76 "data/maps/FuchsiaCity/scripts.pory"

# 77 "data/maps/FuchsiaCity/scripts.pory"
FuchsiaCity_EventScript_ChanseySign::
# 78 "data/maps/FuchsiaCity/scripts.pory"
	lockall
# 79 "data/maps/FuchsiaCity/scripts.pory"
	setvar VAR_0x8004, SPECIES_CHANSEY
# 80 "data/maps/FuchsiaCity/scripts.pory"
	special SetSeenMon
# 81 "data/maps/FuchsiaCity/scripts.pory"
	showmonpic SPECIES_CHANSEY, 10, 3
# 82 "data/maps/FuchsiaCity/scripts.pory"
	msgbox FuchsiaCity_Text_ChanseySign
# 83 "data/maps/FuchsiaCity/scripts.pory"
	hidemonpic
# 84 "data/maps/FuchsiaCity/scripts.pory"
	releaseall
# 85 "data/maps/FuchsiaCity/scripts.pory"
	end
# 86 "data/maps/FuchsiaCity/scripts.pory"

# 87 "data/maps/FuchsiaCity/scripts.pory"
FuchsiaCity_EventScript_VoltorbSign::
# 88 "data/maps/FuchsiaCity/scripts.pory"
	lockall
# 89 "data/maps/FuchsiaCity/scripts.pory"
	setvar VAR_0x8004, SPECIES_VOLTORB
# 90 "data/maps/FuchsiaCity/scripts.pory"
	special SetSeenMon
# 91 "data/maps/FuchsiaCity/scripts.pory"
	showmonpic SPECIES_VOLTORB, 10, 3
# 92 "data/maps/FuchsiaCity/scripts.pory"
	msgbox FuchsiaCity_Text_VoltorbSign
# 93 "data/maps/FuchsiaCity/scripts.pory"
	hidemonpic
# 94 "data/maps/FuchsiaCity/scripts.pory"
	releaseall
# 95 "data/maps/FuchsiaCity/scripts.pory"
	end
# 96 "data/maps/FuchsiaCity/scripts.pory"

# 97 "data/maps/FuchsiaCity/scripts.pory"
FuchsiaCity_EventScript_KangaskhanSign::
# 98 "data/maps/FuchsiaCity/scripts.pory"
	lockall
# 99 "data/maps/FuchsiaCity/scripts.pory"
	setvar VAR_0x8004, SPECIES_KANGASKHAN
# 100 "data/maps/FuchsiaCity/scripts.pory"
	special SetSeenMon
# 101 "data/maps/FuchsiaCity/scripts.pory"
	showmonpic SPECIES_KANGASKHAN, 10, 3
# 102 "data/maps/FuchsiaCity/scripts.pory"
	msgbox FuchsiaCity_Text_KangaskhanSign
# 103 "data/maps/FuchsiaCity/scripts.pory"
	hidemonpic
# 104 "data/maps/FuchsiaCity/scripts.pory"
	releaseall
# 105 "data/maps/FuchsiaCity/scripts.pory"
	end
# 106 "data/maps/FuchsiaCity/scripts.pory"

# 107 "data/maps/FuchsiaCity/scripts.pory"
FuchsiaCity_EventScript_SlowpokeSign::
# 108 "data/maps/FuchsiaCity/scripts.pory"
	lockall
# 109 "data/maps/FuchsiaCity/scripts.pory"
	setvar VAR_0x8004, SPECIES_SLOWPOKE
# 110 "data/maps/FuchsiaCity/scripts.pory"
	special SetSeenMon
# 111 "data/maps/FuchsiaCity/scripts.pory"
	showmonpic SPECIES_SLOWPOKE, 10, 3
# 112 "data/maps/FuchsiaCity/scripts.pory"
	msgbox FuchsiaCity_Text_SlowpokeSign
# 113 "data/maps/FuchsiaCity/scripts.pory"
	hidemonpic
# 114 "data/maps/FuchsiaCity/scripts.pory"
	releaseall
# 115 "data/maps/FuchsiaCity/scripts.pory"
	end
# 116 "data/maps/FuchsiaCity/scripts.pory"

# 117 "data/maps/FuchsiaCity/scripts.pory"
FuchsiaCity_EventScript_LaprasSign::
# 118 "data/maps/FuchsiaCity/scripts.pory"
	lockall
# 119 "data/maps/FuchsiaCity/scripts.pory"
	setvar VAR_0x8004, SPECIES_LAPRAS
# 120 "data/maps/FuchsiaCity/scripts.pory"
	special SetSeenMon
# 121 "data/maps/FuchsiaCity/scripts.pory"
	showmonpic SPECIES_LAPRAS, 10, 3
# 122 "data/maps/FuchsiaCity/scripts.pory"
	msgbox FuchsiaCity_Text_LaprasSign
# 123 "data/maps/FuchsiaCity/scripts.pory"
	hidemonpic
# 124 "data/maps/FuchsiaCity/scripts.pory"
	releaseall
# 125 "data/maps/FuchsiaCity/scripts.pory"
	end
# 126 "data/maps/FuchsiaCity/scripts.pory"

# 127 "data/maps/FuchsiaCity/scripts.pory"
FuchsiaCity_EventScript_FossilMonSign::
# 128 "data/maps/FuchsiaCity/scripts.pory"
	lockall
# 129 "data/maps/FuchsiaCity/scripts.pory"
	goto_if_set FLAG_GOT_DOME_FOSSIL, FuchsiaCity_EventScript_OmanyteSign
# 130 "data/maps/FuchsiaCity/scripts.pory"
	setvar VAR_0x8004, SPECIES_KABUTO
# 131 "data/maps/FuchsiaCity/scripts.pory"
	special SetSeenMon
# 132 "data/maps/FuchsiaCity/scripts.pory"
	showmonpic SPECIES_KABUTO, 10, 3
# 133 "data/maps/FuchsiaCity/scripts.pory"
	msgbox FuchsiaCity_Text_KabutoSign
# 134 "data/maps/FuchsiaCity/scripts.pory"
	hidemonpic
# 135 "data/maps/FuchsiaCity/scripts.pory"
	releaseall
# 136 "data/maps/FuchsiaCity/scripts.pory"
	end
# 137 "data/maps/FuchsiaCity/scripts.pory"

# 138 "data/maps/FuchsiaCity/scripts.pory"
FuchsiaCity_EventScript_OmanyteSign::
# 139 "data/maps/FuchsiaCity/scripts.pory"
	setvar VAR_0x8004, SPECIES_OMANYTE
# 140 "data/maps/FuchsiaCity/scripts.pory"
	special SetSeenMon
# 141 "data/maps/FuchsiaCity/scripts.pory"
	showmonpic SPECIES_OMANYTE, 10, 3
# 142 "data/maps/FuchsiaCity/scripts.pory"
	msgbox FuchsiaCity_Text_OmanyteSign
# 143 "data/maps/FuchsiaCity/scripts.pory"
	hidemonpic
# 144 "data/maps/FuchsiaCity/scripts.pory"
	releaseall
# 145 "data/maps/FuchsiaCity/scripts.pory"
	end

LedgeGuy::
# 150 "data/maps/FuchsiaCity/scripts.pory"
	lock
# 151 "data/maps/FuchsiaCity/scripts.pory"
	faceplayer
# 152 "data/maps/FuchsiaCity/scripts.pory"
	msgbox LedgeGuy_Text_0
# 153 "data/maps/FuchsiaCity/scripts.pory"
	release
	end


DomeHater::
# 157 "data/maps/FuchsiaCity/scripts.pory"
	lock
# 160 "data/maps/FuchsiaCity/scripts.pory"
	goto_if_set FLAG_GOT_DOME_FOSSIL, DomeHater_2
# 164 "data/maps/FuchsiaCity/scripts.pory"
	faceplayer
# 165 "data/maps/FuchsiaCity/scripts.pory"
	msgbox DomeHater_Text_1
DomeHater_1:
# 167 "data/maps/FuchsiaCity/scripts.pory"
	release
	end

DomeHater_2:
# 162 "data/maps/FuchsiaCity/scripts.pory"
	msgbox DomeHater_Text_0
	goto DomeHater_1


FirstItem::
# 174 "data/maps/FuchsiaCity/scripts.pory"
	finditem ITEM_NEST_BALL
	end


FuchsiaCity_EventScript_OpenCityPicnicker::
# 180 "data/maps/FuchsiaCity/scripts.pory"
	msgbox FuchsiaCity_EventScript_OpenCityPicnicker_Text_0, MSGBOX_NPC
	end


FuchsiaCity_EventScript_ZooGentleman::
# 188 "data/maps/FuchsiaCity/scripts.pory"
	lock
# 189 "data/maps/FuchsiaCity/scripts.pory"
	faceplayer
# 190 "data/maps/FuchsiaCity/scripts.pory"
	goto_if_set FLAG_ZOO_GIRAFARIG_DONATED, FuchsiaCity_EventScript_ZooGentleman_2
# 195 "data/maps/FuchsiaCity/scripts.pory"
	msgbox FuchsiaCity_EventScript_ZooGentleman_Text_1
# 196 "data/maps/FuchsiaCity/scripts.pory"
	setvar VAR_0x8005, SPECIES_GIRAFARIG
# 197 "data/maps/FuchsiaCity/scripts.pory"
	specialvar VAR_RESULT, PartyHasSpecies
# 198 "data/maps/FuchsiaCity/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq FuchsiaCity_EventScript_ZooGentleman_5
# 202 "data/maps/FuchsiaCity/scripts.pory"
	msgbox FuchsiaCity_EventScript_ZooGentleman_Text_2, MSGBOX_YESNO
# 203 "data/maps/FuchsiaCity/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq FuchsiaCity_EventScript_ZooGentleman_8
# 208 "data/maps/FuchsiaCity/scripts.pory"
	checkitemspace ITEM_LUXURY_BALL, 10
# 209 "data/maps/FuchsiaCity/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq FuchsiaCity_EventScript_ZooGentleman_11
# 214 "data/maps/FuchsiaCity/scripts.pory"
	msgbox FuchsiaCity_EventScript_ZooGentleman_Text_5
# 215 "data/maps/FuchsiaCity/scripts.pory"
	special ChoosePartyMon
# 216 "data/maps/FuchsiaCity/scripts.pory"
	waitstate
# 217 "data/maps/FuchsiaCity/scripts.pory"
	compare VAR_0x8004, PARTY_SIZE
	goto_if_ge FuchsiaCity_EventScript_ZooGentleman_14
# 222 "data/maps/FuchsiaCity/scripts.pory"
	specialvar VAR_RESULT, GetPartyMonSpecies
# 223 "data/maps/FuchsiaCity/scripts.pory"
	compare VAR_RESULT, SPECIES_GIRAFARIG
	goto_if_ne FuchsiaCity_EventScript_ZooGentleman_17
# 228 "data/maps/FuchsiaCity/scripts.pory"
	getpartysize
# 229 "data/maps/FuchsiaCity/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq FuchsiaCity_EventScript_ZooGentleman_20
# 234 "data/maps/FuchsiaCity/scripts.pory"
	special GiveAwayPartyMon
# 235 "data/maps/FuchsiaCity/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq FuchsiaCity_EventScript_ZooGentleman_23
# 240 "data/maps/FuchsiaCity/scripts.pory"
	setflag FLAG_ZOO_GIRAFARIG_DONATED
# 241 "data/maps/FuchsiaCity/scripts.pory"
	compare VAR_0x8005, ITEM_NONE
	goto_if_ne FuchsiaCity_EventScript_ZooGentleman_26
FuchsiaCity_EventScript_ZooGentleman_25:
# 245 "data/maps/FuchsiaCity/scripts.pory"
	msgbox FuchsiaCity_EventScript_ZooGentleman_Text_10
# 246 "data/maps/FuchsiaCity/scripts.pory"
	clearflag FLAG_HIDE_ZOO_GIRAFARIG
# 247 "data/maps/FuchsiaCity/scripts.pory"
	addobject 18
# 248 "data/maps/FuchsiaCity/scripts.pory"
	playmoncry SPECIES_GIRAFARIG, CRY_MODE_NORMAL
# 249 "data/maps/FuchsiaCity/scripts.pory"
	waitmoncry
# 250 "data/maps/FuchsiaCity/scripts.pory"
	msgbox FuchsiaCity_EventScript_ZooGentleman_Text_11
# 251 "data/maps/FuchsiaCity/scripts.pory"
	giveitem ITEM_LUXURY_BALL, 10
# 252 "data/maps/FuchsiaCity/scripts.pory"
	msgbox FuchsiaCity_EventScript_ZooGentleman_Text_12
# 253 "data/maps/FuchsiaCity/scripts.pory"
	release
	end

FuchsiaCity_EventScript_ZooGentleman_2:
# 191 "data/maps/FuchsiaCity/scripts.pory"
	msgbox FuchsiaCity_EventScript_ZooGentleman_Text_0
# 192 "data/maps/FuchsiaCity/scripts.pory"
	release
	end

FuchsiaCity_EventScript_ZooGentleman_5:
# 199 "data/maps/FuchsiaCity/scripts.pory"
	release
	end

FuchsiaCity_EventScript_ZooGentleman_8:
# 204 "data/maps/FuchsiaCity/scripts.pory"
	msgbox FuchsiaCity_EventScript_ZooGentleman_Text_3
# 205 "data/maps/FuchsiaCity/scripts.pory"
	release
	end

FuchsiaCity_EventScript_ZooGentleman_11:
# 210 "data/maps/FuchsiaCity/scripts.pory"
	msgbox FuchsiaCity_EventScript_ZooGentleman_Text_4
# 211 "data/maps/FuchsiaCity/scripts.pory"
	release
	end

FuchsiaCity_EventScript_ZooGentleman_14:
# 218 "data/maps/FuchsiaCity/scripts.pory"
	msgbox FuchsiaCity_EventScript_ZooGentleman_Text_3
# 219 "data/maps/FuchsiaCity/scripts.pory"
	release
	end

FuchsiaCity_EventScript_ZooGentleman_17:
# 224 "data/maps/FuchsiaCity/scripts.pory"
	msgbox FuchsiaCity_EventScript_ZooGentleman_Text_6
# 225 "data/maps/FuchsiaCity/scripts.pory"
	release
	end

FuchsiaCity_EventScript_ZooGentleman_20:
# 230 "data/maps/FuchsiaCity/scripts.pory"
	msgbox FuchsiaCity_EventScript_ZooGentleman_Text_7
# 231 "data/maps/FuchsiaCity/scripts.pory"
	release
	end

FuchsiaCity_EventScript_ZooGentleman_23:
# 236 "data/maps/FuchsiaCity/scripts.pory"
	msgbox FuchsiaCity_EventScript_ZooGentleman_Text_8
# 237 "data/maps/FuchsiaCity/scripts.pory"
	release
	end

FuchsiaCity_EventScript_ZooGentleman_26:
# 242 "data/maps/FuchsiaCity/scripts.pory"
	bufferitemname STR_VAR_1, VAR_0x8005
# 243 "data/maps/FuchsiaCity/scripts.pory"
	msgbox FuchsiaCity_EventScript_ZooGentleman_Text_9
	goto FuchsiaCity_EventScript_ZooGentleman_25


FuchsiaCity_EventScript_ZooGirafarig::
# 259 "data/maps/FuchsiaCity/scripts.pory"
	lock
# 260 "data/maps/FuchsiaCity/scripts.pory"
	faceplayer
# 261 "data/maps/FuchsiaCity/scripts.pory"
	playmoncry SPECIES_GIRAFARIG, CRY_MODE_NORMAL
# 262 "data/maps/FuchsiaCity/scripts.pory"
	msgbox FuchsiaCity_EventScript_ZooGirafarig_Text_0
# 263 "data/maps/FuchsiaCity/scripts.pory"
	waitmoncry
# 264 "data/maps/FuchsiaCity/scripts.pory"
	release
	end


FuchsiaCity_EventScript_GirafarigSign::
# 270 "data/maps/FuchsiaCity/scripts.pory"
	lockall
# 271 "data/maps/FuchsiaCity/scripts.pory"
	goto_if_unset FLAG_ZOO_GIRAFARIG_DONATED, FuchsiaCity_EventScript_GirafarigSign_2
# 276 "data/maps/FuchsiaCity/scripts.pory"
	setvar VAR_0x8004, SPECIES_GIRAFARIG
# 277 "data/maps/FuchsiaCity/scripts.pory"
	special SetSeenMon
# 278 "data/maps/FuchsiaCity/scripts.pory"
	showmonpic SPECIES_GIRAFARIG, 10, 3
# 279 "data/maps/FuchsiaCity/scripts.pory"
	msgbox FuchsiaCity_EventScript_GirafarigSign_Text_1
# 280 "data/maps/FuchsiaCity/scripts.pory"
	hidemonpic
# 281 "data/maps/FuchsiaCity/scripts.pory"
	releaseall
	end

FuchsiaCity_EventScript_GirafarigSign_2:
# 272 "data/maps/FuchsiaCity/scripts.pory"
	msgbox FuchsiaCity_EventScript_GirafarigSign_Text_0
# 273 "data/maps/FuchsiaCity/scripts.pory"
	releaseall
	end


FuchsiaCity_EventScript_Janine::
# 289 "data/maps/FuchsiaCity/scripts.pory"
	lock
# 290 "data/maps/FuchsiaCity/scripts.pory"
	faceplayer
# 291 "data/maps/FuchsiaCity/scripts.pory"
	famechecker FAMECHECKER_KOGA, 3
# 292 "data/maps/FuchsiaCity/scripts.pory"
	goto_if_unset FLAG_SYS_GAME_CLEAR, FuchsiaCity_EventScript_Janine_2
# 297 "data/maps/FuchsiaCity/scripts.pory"
	checktrainerflag TRAINER_KUNOICHI_JANINE
	goto_if 1, FuchsiaCity_EventScript_Janine_5
# 302 "data/maps/FuchsiaCity/scripts.pory"
	msgbox FuchsiaCity_EventScript_Janine_Text_0, MSGBOX_YESNO
# 303 "data/maps/FuchsiaCity/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq FuchsiaCity_EventScript_Janine_8
# 308 "data/maps/FuchsiaCity/scripts.pory"
	msgbox FuchsiaCity_EventScript_Janine_Text_2
# 309 "data/maps/FuchsiaCity/scripts.pory"
	trainerbattle_no_intro TRAINER_KUNOICHI_JANINE, FuchsiaCity_Text_JanineDefeat
# 310 "data/maps/FuchsiaCity/scripts.pory"
	msgbox FuchsiaCity_Text_JaninePostBattle
# 311 "data/maps/FuchsiaCity/scripts.pory"
	release
	end

FuchsiaCity_EventScript_Janine_2:
# 293 "data/maps/FuchsiaCity/scripts.pory"
	msgbox FuchsiaCity_Text_MyFatherIsGymLeader
# 294 "data/maps/FuchsiaCity/scripts.pory"
	release
	end

FuchsiaCity_EventScript_Janine_5:
# 298 "data/maps/FuchsiaCity/scripts.pory"
	msgbox FuchsiaCity_Text_JaninePostBattle
# 299 "data/maps/FuchsiaCity/scripts.pory"
	release
	end

FuchsiaCity_EventScript_Janine_8:
# 304 "data/maps/FuchsiaCity/scripts.pory"
	msgbox FuchsiaCity_EventScript_Janine_Text_1
# 305 "data/maps/FuchsiaCity/scripts.pory"
	release
	end


LedgeGuy_Text_0:
# 152 "data/maps/FuchsiaCity/scripts.pory"
	.string "Isn't that ledge over there just the\n"
	.string "worst? The town had the option to\l"
	.string "remove it during the reconstruction\l"
	.string "but… honestly, it's pretty funny\l"
	.string "leaving it there.$"

DomeHater_Text_0:
# 162 "data/maps/FuchsiaCity/scripts.pory"
	.string "LORD HELIX! To think they could\n"
	.string "confine a creature of your\l"
	.string "magnitude to such a space!$"

DomeHater_Text_1:
# 165 "data/maps/FuchsiaCity/scripts.pory"
	.string "There's something about this FOSSIL\n"
	.string "POKéMON that just doesn't sit right\l"
	.string "with me…$"

FuchsiaCity_EventScript_OpenCityPicnicker_Text_0:
# 180 "data/maps/FuchsiaCity/scripts.pory"
	.string "Don't you just love how open FUCHSIA\n"
	.string "CITY has become?\p"
	.string "No more fences or bushes or trees\n"
	.string "blocking your way. You're free to\l"
	.string "come and go as you please!$"

FuchsiaCity_EventScript_ZooGentleman_Text_0:
# 191 "data/maps/FuchsiaCity/scripts.pory"
	.string "GIRAFARIG has settled in splendidly.\n"
	.string "The visitors adore it, and the\l"
	.string "keepers can't stop fussing over it.\p"
	.string "Do pay my nephew a visit in the\n"
	.string "SAFARI ZONE office if you fancy\l"
	.string "more challenges.$"

FuchsiaCity_EventScript_ZooGentleman_Text_1:
# 195 "data/maps/FuchsiaCity/scripts.pory"
	.string "Ah, hello there. Lovely day for the\n"
	.string "zoo, isn't it?\p"
	.string "This pen, sadly, is still empty. I've\n"
	.string "been trying for ages to bring a\l"
	.string "GIRAFARIG here for the zoo, but I\l"
	.string "simply haven't been able to catch\l"
	.string "one.\p"
	.string "If you ever find one, might you\n"
	.string "consider donating it?\p"
	.string "Don't worry - the POKéMON in this zoo\n"
	.string "are treated wonderfully.\p"
	.string "They enjoy their many visitors and\n"
	.string "the keepers who look after them.\p"
	.string "Any GIRAFARIG donated will be well\n"
	.string "taken care of.$"

FuchsiaCity_EventScript_ZooGentleman_Text_2:
# 202 "data/maps/FuchsiaCity/scripts.pory"
	.string "Oh my! Is that a GIRAFARIG with\n"
	.string "you? Would you be willing to\l"
	.string "donate it to my zoo?$"

FuchsiaCity_EventScript_ZooGentleman_Text_3:
# 204 "data/maps/FuchsiaCity/scripts.pory"
	.string "I understand. Do let me know if you\n"
	.string "change your mind.$"

FuchsiaCity_EventScript_ZooGentleman_Text_4:
# 210 "data/maps/FuchsiaCity/scripts.pory"
	.string "Oh, your BAG is full. I can't give\n"
	.string "you my thanks like that. Do make\l"
	.string "some room first.$"

FuchsiaCity_EventScript_ZooGentleman_Text_5:
# 214 "data/maps/FuchsiaCity/scripts.pory"
	.string "Which POKéMON will you donate?$"

FuchsiaCity_EventScript_ZooGentleman_Text_6:
# 224 "data/maps/FuchsiaCity/scripts.pory"
	.string "Hmm? I'm afraid that isn't a\n"
	.string "GIRAFARIG.$"

FuchsiaCity_EventScript_ZooGentleman_Text_7:
# 230 "data/maps/FuchsiaCity/scripts.pory"
	.string "Oh, but that's your only POKéMON! I\n"
	.string "couldn't possibly take it.$"

FuchsiaCity_EventScript_ZooGentleman_Text_8:
# 236 "data/maps/FuchsiaCity/scripts.pory"
	.string "It's holding an item, and your BAG\n"
	.string "has no room for it. Do make some\l"
	.string "room first.$"

FuchsiaCity_EventScript_ZooGentleman_Text_9:
# 243 "data/maps/FuchsiaCity/scripts.pory"
	.string "The {STR_VAR_1} that GIRAFARIG\n"
	.string "was holding was put in the BAG.$"

FuchsiaCity_EventScript_ZooGentleman_Text_10:
# 245 "data/maps/FuchsiaCity/scripts.pory"
	.string "{PLAYER} handed over GIRAFARIG.$"

FuchsiaCity_EventScript_ZooGentleman_Text_11:
# 250 "data/maps/FuchsiaCity/scripts.pory"
	.string "Splendid! Look at it, already at\n"
	.string "home in its new pen!\p"
	.string "Thank you, truly. Please, take these.$"

FuchsiaCity_EventScript_ZooGentleman_Text_12:
# 252 "data/maps/FuchsiaCity/scripts.pory"
	.string "You seem to be a natural in the\n"
	.string "SAFARI ZONE!\p"
	.string "If you'd like more SAFARI challenges,\n"
	.string "seek out my nephew. He works in the\l"
	.string "SAFARI ZONE office.$"

FuchsiaCity_EventScript_ZooGirafarig_Text_0:
# 262 "data/maps/FuchsiaCity/scripts.pory"
	.string "GIRAFARIG: Rarig!\n"
	.string "It looks happy in its new home.$"

FuchsiaCity_EventScript_GirafarigSign_Text_0:
# 272 "data/maps/FuchsiaCity/scripts.pory"
	.string "And this is where I'd put my\n"
	.string "GIRAFARIG!\p"
	.string "If only I had one...$"

FuchsiaCity_EventScript_GirafarigSign_Text_1:
# 279 "data/maps/FuchsiaCity/scripts.pory"
	.string "Name: GIRAFARIG\nGraciously donated to the zoo\pby {PLAYER}!$"

FuchsiaCity_EventScript_Janine_Text_0:
# 302 "data/maps/FuchsiaCity/scripts.pory"
	.string "Not only did you defeat my father,\n"
	.string "KOGA, but you managed to become\l"
	.string "the CHAMPION?\p"
	.string "You must be strong!\p"
	.string "I'm always looking for powerful\n"
	.string "opponents.\p"
	.string "Let's have a battle!$"

FuchsiaCity_EventScript_Janine_Text_1:
# 304 "data/maps/FuchsiaCity/scripts.pory"
	.string "That's a pity.$"

FuchsiaCity_EventScript_Janine_Text_2:
# 308 "data/maps/FuchsiaCity/scripts.pory"
	.string "Fufufu, I won't let you win!$"

FuchsiaCity_Text_JanineDefeat::
# 315 "data/maps/FuchsiaCity/scripts.pory"
	.string "Such strength!$"

FuchsiaCity_Text_JaninePostBattle::
# 319 "data/maps/FuchsiaCity/scripts.pory"
	.string "I'm going to really apply myself and\n"
	.string "improve my skills. I want to become\l"
	.string "much better than both my father\l"
	.string "and you!$"
