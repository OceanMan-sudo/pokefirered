PokemonTower_2F_MapScripts::
# 8 "data/maps/PokemonTower_2F/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, PokemonTower_2F_MapScripts_MAP_SCRIPT_ON_TRANSITION
	.byte 0

PokemonTower_2F_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 9 "data/maps/PokemonTower_2F/scripts.pory"
	setflag FLAG_TEMP_3
	return


PokemonTower_2F_EventScript_Clive::
# 14 "data/maps/PokemonTower_2F/scripts.pory"
	goto_if_questlog EventScript_ReleaseEnd
# 15 "data/maps/PokemonTower_2F/scripts.pory"
	lockall
# 16 "data/maps/PokemonTower_2F/scripts.pory"
	applymovement 5, Common_Movement_FacePlayer
# 17 "data/maps/PokemonTower_2F/scripts.pory"
	waitmovement 0
# 18 "data/maps/PokemonTower_2F/scripts.pory"
	goto_if_set FLAG_JIRACHI_WISH_BOTTOM, PokemonTower_2F_EventScript_Clive_2
PokemonTower_2F_EventScript_Clive_1:
# 22 "data/maps/PokemonTower_2F/scripts.pory"
	setvar VAR_0x8009, FALSE
# 23 "data/maps/PokemonTower_2F/scripts.pory"
	compare VAR_JIRACHI_QUEST, 2
	goto_if_ge PokemonTower_2F_EventScript_Clive_5
PokemonTower_2F_EventScript_Clive_4:
# 27 "data/maps/PokemonTower_2F/scripts.pory"
	compare VAR_0x8009, FALSE
	goto_if_eq PokemonTower_2F_EventScript_Clive_8
# 27 "data/maps/PokemonTower_2F/scripts.pory"
	goto_if_unset FLAG_TEMP_6, PokemonTower_2F_EventScript_Clive_8
PokemonTower_2F_EventScript_Clive_7:
# 34 "data/maps/PokemonTower_2F/scripts.pory"
	compare VAR_0x8009, TRUE
	goto_if_eq PokemonTower_2F_EventScript_Clive_13
PokemonTower_2F_EventScript_Clive_12:
# 37 "data/maps/PokemonTower_2F/scripts.pory"
	goto PokemonTower_2F_EventScript_CliveEnd
	return

PokemonTower_2F_EventScript_Clive_2:
# 19 "data/maps/PokemonTower_2F/scripts.pory"
	msgbox PokemonTower_2F_EventScript_Clive_Text_0
# 20 "data/maps/PokemonTower_2F/scripts.pory"
	goto PokemonTower_2F_EventScript_CliveEnd
	goto PokemonTower_2F_EventScript_Clive_1

PokemonTower_2F_EventScript_Clive_5:
# 24 "data/maps/PokemonTower_2F/scripts.pory"
	setvar VAR_0x8005, SPECIES_DROWZEE
# 25 "data/maps/PokemonTower_2F/scripts.pory"
	specialvar VAR_0x8009, PartyHasSpecies
	goto PokemonTower_2F_EventScript_Clive_4

PokemonTower_2F_EventScript_Clive_8:
# 28 "data/maps/PokemonTower_2F/scripts.pory"
	msgbox PokemonTower_2F_EventScript_Clive_Text_1
# 29 "data/maps/PokemonTower_2F/scripts.pory"
	compare VAR_JIRACHI_QUEST, 2
	goto_if_ge PokemonTower_2F_EventScript_Clive_15
	goto PokemonTower_2F_EventScript_Clive_7

PokemonTower_2F_EventScript_Clive_13:
# 35 "data/maps/PokemonTower_2F/scripts.pory"
	goto PokemonTower_2F_EventScript_CliveScene
	goto PokemonTower_2F_EventScript_Clive_12

PokemonTower_2F_EventScript_Clive_15:
# 30 "data/maps/PokemonTower_2F/scripts.pory"
	setflag FLAG_TEMP_6
# 31 "data/maps/PokemonTower_2F/scripts.pory"
	msgbox PokemonTower_2F_EventScript_Clive_Text_2
	goto PokemonTower_2F_EventScript_Clive_7


PokemonTower_2F_EventScript_CliveEnd::
# 41 "data/maps/PokemonTower_2F/scripts.pory"
	closemessage
# 42 "data/maps/PokemonTower_2F/scripts.pory"
	applymovement 5, Common_Movement_WalkInPlaceFasterUp
# 43 "data/maps/PokemonTower_2F/scripts.pory"
	waitmovement 0
# 44 "data/maps/PokemonTower_2F/scripts.pory"
	releaseall
	end


PokemonTower_2F_EventScript_CliveScene::
# 50 "data/maps/PokemonTower_2F/scripts.pory"
	special QuestLog_CutRecording
# 51 "data/maps/PokemonTower_2F/scripts.pory"
	closemessage
# 52 "data/maps/PokemonTower_2F/scripts.pory"
	getplayerxy VAR_0x8006, VAR_0x8007
# 53 "data/maps/PokemonTower_2F/scripts.pory"
	compare VAR_0x8007, 3
	goto_if_eq PokemonTower_2F_EventScript_CliveScene_2
# 56 "data/maps/PokemonTower_2F/scripts.pory"
	setobjectxyperm 6, 10, 3
PokemonTower_2F_EventScript_CliveScene_1:
# 58 "data/maps/PokemonTower_2F/scripts.pory"
	clearflag FLAG_TEMP_3
# 59 "data/maps/PokemonTower_2F/scripts.pory"
	playse SE_BALL_OPEN
# 60 "data/maps/PokemonTower_2F/scripts.pory"
	addobject 6
# 61 "data/maps/PokemonTower_2F/scripts.pory"
	compare VAR_0x8007, 3
	goto_if_eq PokemonTower_2F_EventScript_CliveScene_6
# 64 "data/maps/PokemonTower_2F/scripts.pory"
	turnobject 6, DIR_WEST
PokemonTower_2F_EventScript_CliveScene_5:
# 66 "data/maps/PokemonTower_2F/scripts.pory"
	setvar VAR_0x8004, 6
# 67 "data/maps/PokemonTower_2F/scripts.pory"
	special SpawnBallPuffAtObject
# 68 "data/maps/PokemonTower_2F/scripts.pory"
	playmoncry SPECIES_DROWZEE, CRY_MODE_NORMAL
# 69 "data/maps/PokemonTower_2F/scripts.pory"
	waitmoncry
# 70 "data/maps/PokemonTower_2F/scripts.pory"
	playse SE_PIN
# 71 "data/maps/PokemonTower_2F/scripts.pory"
	applymovement 5, Common_Movement_ExclamationMark
# 72 "data/maps/PokemonTower_2F/scripts.pory"
	waitmovement 0
# 73 "data/maps/PokemonTower_2F/scripts.pory"
	call PokemonTower_2F_EventScript_CliveFaceDrowzee
# 74 "data/maps/PokemonTower_2F/scripts.pory"
	delay 30
# 75 "data/maps/PokemonTower_2F/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 76 "data/maps/PokemonTower_2F/scripts.pory"
	msgbox PokemonTower_2F_EventScript_CliveScene_Text_0
# 77 "data/maps/PokemonTower_2F/scripts.pory"
	closemessage
# 78 "data/maps/PokemonTower_2F/scripts.pory"
	applymovement 5, Common_Movement_WalkInPlaceFasterUp
# 79 "data/maps/PokemonTower_2F/scripts.pory"
	waitmovement 0
# 80 "data/maps/PokemonTower_2F/scripts.pory"
	delay 30
# 81 "data/maps/PokemonTower_2F/scripts.pory"
	msgbox PokemonTower_2F_EventScript_CliveScene_Text_1
# 82 "data/maps/PokemonTower_2F/scripts.pory"
	closemessage
# 83 "data/maps/PokemonTower_2F/scripts.pory"
	special Overworld_FadeOutMapMusic
# 84 "data/maps/PokemonTower_2F/scripts.pory"
	textcolor NPC_TEXT_COLOR_NEUTRAL
# 85 "data/maps/PokemonTower_2F/scripts.pory"
	msgbox PokemonTower_2F_EventScript_CliveScene_Text_2
# 86 "data/maps/PokemonTower_2F/scripts.pory"
	closemessage
# 87 "data/maps/PokemonTower_2F/scripts.pory"
	call PokemonTower_2F_EventScript_DrowzeeSways
# 88 "data/maps/PokemonTower_2F/scripts.pory"
	setvar VAR_0x8004, TRUE
# 89 "data/maps/PokemonTower_2F/scripts.pory"
	special DimMapScreen
# 90 "data/maps/PokemonTower_2F/scripts.pory"
	waitstate
# 91 "data/maps/PokemonTower_2F/scripts.pory"
	waitmovement 0
# 92 "data/maps/PokemonTower_2F/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 93 "data/maps/PokemonTower_2F/scripts.pory"
	msgbox PokemonTower_2F_EventScript_CliveScene_Text_3
# 94 "data/maps/PokemonTower_2F/scripts.pory"
	closemessage
# 95 "data/maps/PokemonTower_2F/scripts.pory"
	call PokemonTower_2F_EventScript_DrowzeeSways
# 96 "data/maps/PokemonTower_2F/scripts.pory"
	waitmovement 0
# 97 "data/maps/PokemonTower_2F/scripts.pory"
	msgbox PokemonTower_2F_EventScript_CliveScene_Text_4
# 98 "data/maps/PokemonTower_2F/scripts.pory"
	closemessage
# 99 "data/maps/PokemonTower_2F/scripts.pory"
	call PokemonTower_2F_EventScript_DrowzeeSways
# 100 "data/maps/PokemonTower_2F/scripts.pory"
	waitmovement 0
# 101 "data/maps/PokemonTower_2F/scripts.pory"
	msgbox PokemonTower_2F_EventScript_CliveScene_Text_5
# 102 "data/maps/PokemonTower_2F/scripts.pory"
	closemessage
# 103 "data/maps/PokemonTower_2F/scripts.pory"
	call PokemonTower_2F_EventScript_DrowzeeSways
# 104 "data/maps/PokemonTower_2F/scripts.pory"
	waitmovement 0
# 105 "data/maps/PokemonTower_2F/scripts.pory"
	msgbox PokemonTower_2F_EventScript_CliveScene_Text_6
# 106 "data/maps/PokemonTower_2F/scripts.pory"
	closemessage
# 107 "data/maps/PokemonTower_2F/scripts.pory"
	delay 60
# 108 "data/maps/PokemonTower_2F/scripts.pory"
	call PokemonTower_2F_EventScript_CliveFaceDrowzee
# 109 "data/maps/PokemonTower_2F/scripts.pory"
	msgbox PokemonTower_2F_EventScript_CliveScene_Text_7
# 110 "data/maps/PokemonTower_2F/scripts.pory"
	closemessage
# 111 "data/maps/PokemonTower_2F/scripts.pory"
	setvar VAR_0x8004, FALSE
# 112 "data/maps/PokemonTower_2F/scripts.pory"
	special DimMapScreen
# 113 "data/maps/PokemonTower_2F/scripts.pory"
	waitstate
# 114 "data/maps/PokemonTower_2F/scripts.pory"
	delay 30
# 115 "data/maps/PokemonTower_2F/scripts.pory"
	playmoncry SPECIES_DROWZEE, CRY_MODE_NORMAL
# 116 "data/maps/PokemonTower_2F/scripts.pory"
	compare VAR_0x8007, 3
	goto_if_eq PokemonTower_2F_EventScript_CliveScene_10
# 119 "data/maps/PokemonTower_2F/scripts.pory"
	applymovement 6, PokemonTower_2F_Movement_HopLeft
PokemonTower_2F_EventScript_CliveScene_9:
# 121 "data/maps/PokemonTower_2F/scripts.pory"
	textcolor NPC_TEXT_COLOR_MON
# 122 "data/maps/PokemonTower_2F/scripts.pory"
	msgbox PokemonTower_2F_EventScript_CliveScene_Text_8
# 123 "data/maps/PokemonTower_2F/scripts.pory"
	waitmoncry
# 124 "data/maps/PokemonTower_2F/scripts.pory"
	waitmovement 0
# 125 "data/maps/PokemonTower_2F/scripts.pory"
	textcolor NPC_TEXT_COLOR_NEUTRAL
# 126 "data/maps/PokemonTower_2F/scripts.pory"
	msgbox PokemonTower_2F_EventScript_CliveScene_Text_9
# 127 "data/maps/PokemonTower_2F/scripts.pory"
	closemessage
# 128 "data/maps/PokemonTower_2F/scripts.pory"
	delay 20
# 129 "data/maps/PokemonTower_2F/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 130 "data/maps/PokemonTower_2F/scripts.pory"
	msgbox PokemonTower_2F_EventScript_CliveScene_Text_10
# 131 "data/maps/PokemonTower_2F/scripts.pory"
	closemessage
# 132 "data/maps/PokemonTower_2F/scripts.pory"
	applymovement 5, Common_Movement_FacePlayer
# 133 "data/maps/PokemonTower_2F/scripts.pory"
	waitmovement 0
# 134 "data/maps/PokemonTower_2F/scripts.pory"
	msgbox PokemonTower_2F_EventScript_CliveScene_Text_11
# 135 "data/maps/PokemonTower_2F/scripts.pory"
	closemessage
# 136 "data/maps/PokemonTower_2F/scripts.pory"
	call PokemonTower_2F_EventScript_CliveFaceDrowzee
# 137 "data/maps/PokemonTower_2F/scripts.pory"
	msgbox PokemonTower_2F_EventScript_CliveScene_Text_12
# 138 "data/maps/PokemonTower_2F/scripts.pory"
	closemessage
# 139 "data/maps/PokemonTower_2F/scripts.pory"
	playse SE_BALL_OPEN
# 140 "data/maps/PokemonTower_2F/scripts.pory"
	setvar VAR_0x8004, 6
# 141 "data/maps/PokemonTower_2F/scripts.pory"
	special SpawnBallPuffAtObject
# 142 "data/maps/PokemonTower_2F/scripts.pory"
	removeobject 6
# 143 "data/maps/PokemonTower_2F/scripts.pory"
	setflag FLAG_TEMP_3
# 144 "data/maps/PokemonTower_2F/scripts.pory"
	delay 40
# 145 "data/maps/PokemonTower_2F/scripts.pory"
	applymovement 5, Common_Movement_WalkInPlaceFasterUp
# 146 "data/maps/PokemonTower_2F/scripts.pory"
	waitmovement 0
# 147 "data/maps/PokemonTower_2F/scripts.pory"
	delay 40
# 148 "data/maps/PokemonTower_2F/scripts.pory"
	msgbox PokemonTower_2F_EventScript_CliveScene_Text_13
# 149 "data/maps/PokemonTower_2F/scripts.pory"
	closemessage
# 151 "data/maps/PokemonTower_2F/scripts.pory"
	delay 20
# 152 "data/maps/PokemonTower_2F/scripts.pory"
	setflag FLAG_JIRACHI_WISH_BOTTOM
# 153 "data/maps/PokemonTower_2F/scripts.pory"
	playse SE_SHINY
# 154 "data/maps/PokemonTower_2F/scripts.pory"
	setfieldeffectargument 0, 9
# 155 "data/maps/PokemonTower_2F/scripts.pory"
	setfieldeffectargument 1, 1
# 156 "data/maps/PokemonTower_2F/scripts.pory"
	setfieldeffectargument 2, 1
# 157 "data/maps/PokemonTower_2F/scripts.pory"
	dofieldeffect FLDEFF_SPARKLE
# 158 "data/maps/PokemonTower_2F/scripts.pory"
	waitfieldeffect FLDEFF_SPARKLE
# 159 "data/maps/PokemonTower_2F/scripts.pory"
	waitse
# 160 "data/maps/PokemonTower_2F/scripts.pory"
	fadedefaultbgm
# 161 "data/maps/PokemonTower_2F/scripts.pory"
	textcolor NPC_TEXT_COLOR_DEFAULT
# 162 "data/maps/PokemonTower_2F/scripts.pory"
	releaseall
	end

PokemonTower_2F_EventScript_CliveScene_2:
# 54 "data/maps/PokemonTower_2F/scripts.pory"
	setobjectxyperm 6, 9, 4
	goto PokemonTower_2F_EventScript_CliveScene_1

PokemonTower_2F_EventScript_CliveScene_6:
# 62 "data/maps/PokemonTower_2F/scripts.pory"
	turnobject 6, DIR_NORTH
	goto PokemonTower_2F_EventScript_CliveScene_5

PokemonTower_2F_EventScript_CliveScene_10:
# 117 "data/maps/PokemonTower_2F/scripts.pory"
	applymovement 6, PokemonTower_2F_Movement_HopUp
	goto PokemonTower_2F_EventScript_CliveScene_9


PokemonTower_2F_EventScript_CliveFaceDrowzee::
# 167 "data/maps/PokemonTower_2F/scripts.pory"
	compare VAR_0x8007, 3
	goto_if_eq PokemonTower_2F_EventScript_CliveFaceDrowzee_2
# 170 "data/maps/PokemonTower_2F/scripts.pory"
	applymovement 5, Common_Movement_WalkInPlaceFasterRight
PokemonTower_2F_EventScript_CliveFaceDrowzee_1:
# 172 "data/maps/PokemonTower_2F/scripts.pory"
	waitmovement 0
	return

PokemonTower_2F_EventScript_CliveFaceDrowzee_2:
# 168 "data/maps/PokemonTower_2F/scripts.pory"
	applymovement 5, Common_Movement_WalkInPlaceFasterDown
	goto PokemonTower_2F_EventScript_CliveFaceDrowzee_1


PokemonTower_2F_EventScript_DrowzeeSways::
# 177 "data/maps/PokemonTower_2F/scripts.pory"
	compare VAR_0x8007, 3
	goto_if_eq PokemonTower_2F_EventScript_DrowzeeSways_2
# 180 "data/maps/PokemonTower_2F/scripts.pory"
	applymovement 6, PokemonTower_2F_Movement_SwayLeft
PokemonTower_2F_EventScript_DrowzeeSways_1:
	return

PokemonTower_2F_EventScript_DrowzeeSways_2:
# 178 "data/maps/PokemonTower_2F/scripts.pory"
	applymovement 6, PokemonTower_2F_Movement_SwayUp
	goto PokemonTower_2F_EventScript_DrowzeeSways_1


# 185 "data/maps/PokemonTower_2F/scripts.pory"
PokemonTower_2F_Movement_SwayUp:
# 185 "data/maps/PokemonTower_2F/scripts.pory"
	walk_in_place_slow_up
# 185 "data/maps/PokemonTower_2F/scripts.pory"
	walk_in_place_slow_up
# 185 "data/maps/PokemonTower_2F/scripts.pory"
	walk_in_place_slow_up
# 185 "data/maps/PokemonTower_2F/scripts.pory"
	face_up
	step_end

# 186 "data/maps/PokemonTower_2F/scripts.pory"
PokemonTower_2F_Movement_SwayLeft:
# 186 "data/maps/PokemonTower_2F/scripts.pory"
	walk_in_place_slow_left
# 186 "data/maps/PokemonTower_2F/scripts.pory"
	walk_in_place_slow_left
# 186 "data/maps/PokemonTower_2F/scripts.pory"
	walk_in_place_slow_left
# 186 "data/maps/PokemonTower_2F/scripts.pory"
	face_left
	step_end

# 187 "data/maps/PokemonTower_2F/scripts.pory"
PokemonTower_2F_Movement_HopUp:
# 187 "data/maps/PokemonTower_2F/scripts.pory"
	jump_in_place_up
# 187 "data/maps/PokemonTower_2F/scripts.pory"
	jump_in_place_up
	step_end

# 188 "data/maps/PokemonTower_2F/scripts.pory"
PokemonTower_2F_Movement_HopLeft:
# 188 "data/maps/PokemonTower_2F/scripts.pory"
	jump_in_place_left
# 188 "data/maps/PokemonTower_2F/scripts.pory"
	jump_in_place_left
	step_end

# 190 "data/maps/PokemonTower_2F/scripts.pory"

# 191 "data/maps/PokemonTower_2F/scripts.pory"
.set LOCALID_RIVAL, 1
# 192 "data/maps/PokemonTower_2F/scripts.pory"

# 193 "data/maps/PokemonTower_2F/scripts.pory"
PokemonTower_2F_EventScript_Channeler::
# 194 "data/maps/PokemonTower_2F/scripts.pory"
	msgbox PokemonTower_2F_Text_SilphScopeCouldUnmaskGhosts, MSGBOX_NPC
# 195 "data/maps/PokemonTower_2F/scripts.pory"
	end
# 196 "data/maps/PokemonTower_2F/scripts.pory"

# 197 "data/maps/PokemonTower_2F/scripts.pory"
PokemonTower_2F_EventScript_OldManLyingDown::
# 198 "data/maps/PokemonTower_2F/scripts.pory"
	lock
# 199 "data/maps/PokemonTower_2F/scripts.pory"
	msgbox PokemonTower_2F_Text_ImNotDead
# 200 "data/maps/PokemonTower_2F/scripts.pory"
	release
# 201 "data/maps/PokemonTower_2F/scripts.pory"
	end
# 202 "data/maps/PokemonTower_2F/scripts.pory"

# 203 "data/maps/PokemonTower_2F/scripts.pory"
PokemonTower_2F_EventScript_Deliveryman::
# 204 "data/maps/PokemonTower_2F/scripts.pory"
	msgbox PokemonTower_2F_Text_BringOutYourDead, MSGBOX_NPC
# 205 "data/maps/PokemonTower_2F/scripts.pory"
	end
# 206 "data/maps/PokemonTower_2F/scripts.pory"

# 207 "data/maps/PokemonTower_2F/scripts.pory"
PokemonTower_2F_EventScript_RivalTriggerRight::
# 208 "data/maps/PokemonTower_2F/scripts.pory"
	lockall
# 209 "data/maps/PokemonTower_2F/scripts.pory"
	setvar VAR_TEMP_1, 0
# 210 "data/maps/PokemonTower_2F/scripts.pory"
	goto PokemonTower_2F_EventScript_Rival
# 211 "data/maps/PokemonTower_2F/scripts.pory"
	end
# 212 "data/maps/PokemonTower_2F/scripts.pory"

# 213 "data/maps/PokemonTower_2F/scripts.pory"
PokemonTower_2F_EventScript_RivalTriggerDown::
# 214 "data/maps/PokemonTower_2F/scripts.pory"
	lockall
# 215 "data/maps/PokemonTower_2F/scripts.pory"
	setvar VAR_TEMP_1, 1
# 216 "data/maps/PokemonTower_2F/scripts.pory"
	goto PokemonTower_2F_EventScript_Rival
# 217 "data/maps/PokemonTower_2F/scripts.pory"
	end
# 218 "data/maps/PokemonTower_2F/scripts.pory"

# 219 "data/maps/PokemonTower_2F/scripts.pory"
PokemonTower_2F_EventScript_Rival::
# 220 "data/maps/PokemonTower_2F/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 221 "data/maps/PokemonTower_2F/scripts.pory"
	playbgm MUS_ENCOUNTER_RIVAL, 0
# 222 "data/maps/PokemonTower_2F/scripts.pory"
	call_if_eq VAR_TEMP_1, 0, PokemonTower_2F_EventScript_RivalFacePlayerRight
# 223 "data/maps/PokemonTower_2F/scripts.pory"
	call_if_eq VAR_TEMP_1, 1, PokemonTower_2F_EventScript_RivalFacePlayerDown
# 224 "data/maps/PokemonTower_2F/scripts.pory"
	applymovement LOCALID_RIVAL, Common_Movement_ExclamationMark
# 225 "data/maps/PokemonTower_2F/scripts.pory"
	waitmovement 0
# 226 "data/maps/PokemonTower_2F/scripts.pory"
	applymovement LOCALID_RIVAL, Common_Movement_Delay48
# 227 "data/maps/PokemonTower_2F/scripts.pory"
	waitmovement 0
# 228 "data/maps/PokemonTower_2F/scripts.pory"
	msgbox PokemonTower_2F_Text_RivalIntro
# 229 "data/maps/PokemonTower_2F/scripts.pory"
	setvar VAR_LAST_TALKED, LOCALID_RIVAL
# 230 "data/maps/PokemonTower_2F/scripts.pory"
	call_if_eq VAR_STARTER_MON, 2, PokemonTower_2F_EventScript_RivalSquirtle
# 231 "data/maps/PokemonTower_2F/scripts.pory"
	call_if_eq VAR_STARTER_MON, 1, PokemonTower_2F_EventScript_RivalBulbasaur
# 232 "data/maps/PokemonTower_2F/scripts.pory"
	call_if_eq VAR_STARTER_MON, 0, PokemonTower_2F_EventScript_RivalCharmander
# 233 "data/maps/PokemonTower_2F/scripts.pory"
	msgbox PokemonTower_2F_Text_RivalPostBattle
# 234 "data/maps/PokemonTower_2F/scripts.pory"
	closemessage
# 235 "data/maps/PokemonTower_2F/scripts.pory"
	playbgm MUS_RIVAL_EXIT, 0
# 236 "data/maps/PokemonTower_2F/scripts.pory"
	call_if_eq VAR_TEMP_1, 0, PokemonTower_2F_EventScript_RivalExitRight
# 237 "data/maps/PokemonTower_2F/scripts.pory"
	call_if_eq VAR_TEMP_1, 1, PokemonTower_2F_EventScript_RivalExitDown
# 238 "data/maps/PokemonTower_2F/scripts.pory"
	playse SE_EXIT
# 239 "data/maps/PokemonTower_2F/scripts.pory"
	delay 25
# 240 "data/maps/PokemonTower_2F/scripts.pory"
	fadedefaultbgm
# 241 "data/maps/PokemonTower_2F/scripts.pory"
	removeobject LOCALID_RIVAL
# 242 "data/maps/PokemonTower_2F/scripts.pory"
	setvar VAR_MAP_SCENE_POKEMON_TOWER_2F, 1
# 243 "data/maps/PokemonTower_2F/scripts.pory"
	releaseall
# 244 "data/maps/PokemonTower_2F/scripts.pory"
	end
# 245 "data/maps/PokemonTower_2F/scripts.pory"

# 246 "data/maps/PokemonTower_2F/scripts.pory"
PokemonTower_2F_EventScript_RivalFacePlayerRight::
# 247 "data/maps/PokemonTower_2F/scripts.pory"
	applymovement LOCALID_RIVAL, Common_Movement_WalkInPlaceFasterRight
# 248 "data/maps/PokemonTower_2F/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
# 249 "data/maps/PokemonTower_2F/scripts.pory"
	waitmovement 0
# 250 "data/maps/PokemonTower_2F/scripts.pory"
	return
# 251 "data/maps/PokemonTower_2F/scripts.pory"

# 252 "data/maps/PokemonTower_2F/scripts.pory"
PokemonTower_2F_EventScript_RivalFacePlayerDown::
# 253 "data/maps/PokemonTower_2F/scripts.pory"
	applymovement LOCALID_RIVAL, Common_Movement_WalkInPlaceFasterDown
# 254 "data/maps/PokemonTower_2F/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterUp
# 255 "data/maps/PokemonTower_2F/scripts.pory"
	waitmovement 0
# 256 "data/maps/PokemonTower_2F/scripts.pory"
	return
# 257 "data/maps/PokemonTower_2F/scripts.pory"

# 258 "data/maps/PokemonTower_2F/scripts.pory"
PokemonTower_2F_EventScript_RivalSquirtle::
# 259 "data/maps/PokemonTower_2F/scripts.pory"
	trainerbattle_no_intro TRAINER_RIVAL_POKEMON_TOWER_SQUIRTLE, PokemonTower_2F_Text_RivalDefeat
# 260 "data/maps/PokemonTower_2F/scripts.pory"
	return
# 261 "data/maps/PokemonTower_2F/scripts.pory"

# 262 "data/maps/PokemonTower_2F/scripts.pory"
PokemonTower_2F_EventScript_RivalBulbasaur::
# 263 "data/maps/PokemonTower_2F/scripts.pory"
	trainerbattle_no_intro TRAINER_RIVAL_POKEMON_TOWER_BULBASAUR, PokemonTower_2F_Text_RivalDefeat
# 264 "data/maps/PokemonTower_2F/scripts.pory"
	return
# 265 "data/maps/PokemonTower_2F/scripts.pory"

# 266 "data/maps/PokemonTower_2F/scripts.pory"
PokemonTower_2F_EventScript_RivalCharmander::
# 267 "data/maps/PokemonTower_2F/scripts.pory"
	trainerbattle_no_intro TRAINER_RIVAL_POKEMON_TOWER_CHARMANDER, PokemonTower_2F_Text_RivalDefeat
# 268 "data/maps/PokemonTower_2F/scripts.pory"
	return
# 269 "data/maps/PokemonTower_2F/scripts.pory"

# 270 "data/maps/PokemonTower_2F/scripts.pory"
PokemonTower_2F_EventScript_RivalExitRight::
# 271 "data/maps/PokemonTower_2F/scripts.pory"
	applymovement LOCALID_RIVAL, PokemonTower_2F_Movement_RivalExitRight
# 272 "data/maps/PokemonTower_2F/scripts.pory"
	waitmovement 0
# 273 "data/maps/PokemonTower_2F/scripts.pory"
	return
# 274 "data/maps/PokemonTower_2F/scripts.pory"

# 275 "data/maps/PokemonTower_2F/scripts.pory"
PokemonTower_2F_EventScript_RivalExitDown::
# 276 "data/maps/PokemonTower_2F/scripts.pory"
	applymovement LOCALID_RIVAL, PokemonTower_2F_Movement_RivalExitDown
# 277 "data/maps/PokemonTower_2F/scripts.pory"
	waitmovement 0
# 278 "data/maps/PokemonTower_2F/scripts.pory"
	return
# 279 "data/maps/PokemonTower_2F/scripts.pory"

# 280 "data/maps/PokemonTower_2F/scripts.pory"
PokemonTower_2F_Movement_RivalExitRight::
# 281 "data/maps/PokemonTower_2F/scripts.pory"
	walk_down
# 282 "data/maps/PokemonTower_2F/scripts.pory"
	walk_right
# 283 "data/maps/PokemonTower_2F/scripts.pory"
	walk_right
# 284 "data/maps/PokemonTower_2F/scripts.pory"
	walk_down
# 285 "data/maps/PokemonTower_2F/scripts.pory"
	walk_down
# 286 "data/maps/PokemonTower_2F/scripts.pory"
	walk_down
# 287 "data/maps/PokemonTower_2F/scripts.pory"
	walk_down
# 288 "data/maps/PokemonTower_2F/scripts.pory"
	walk_in_place_faster_right
# 289 "data/maps/PokemonTower_2F/scripts.pory"
	step_end
# 290 "data/maps/PokemonTower_2F/scripts.pory"

# 291 "data/maps/PokemonTower_2F/scripts.pory"
PokemonTower_2F_Movement_RivalExitDown::
# 292 "data/maps/PokemonTower_2F/scripts.pory"
	walk_right
# 293 "data/maps/PokemonTower_2F/scripts.pory"
	walk_right
# 294 "data/maps/PokemonTower_2F/scripts.pory"
	walk_down
# 295 "data/maps/PokemonTower_2F/scripts.pory"
	walk_down
# 296 "data/maps/PokemonTower_2F/scripts.pory"
	walk_down
# 297 "data/maps/PokemonTower_2F/scripts.pory"
	walk_down
# 298 "data/maps/PokemonTower_2F/scripts.pory"
	walk_down
# 299 "data/maps/PokemonTower_2F/scripts.pory"
	walk_in_place_faster_right
# 300 "data/maps/PokemonTower_2F/scripts.pory"
	step_end

PokemonTower_2F_EventScript_Clive_Text_0:
# 19 "data/maps/PokemonTower_2F/scripts.pory"
	.string "CLIVE: Hello again! I was just\n"
	.string "remembering the time GROWLITHE\l"
	.string "ate my game board pieces.\p"
	.string "I was furious! But I laughed about\n"
	.string "it later.\p"
	.string "Thanks again for your help,\n"
	.string "{PLAYER}.$"

PokemonTower_2F_EventScript_Clive_Text_1:
# 28 "data/maps/PokemonTower_2F/scripts.pory"
	.string "CLIVE: Oh, hello. I'm just visiting\n"
	.string "my GROWLITHE.\p"
	.string "He was my best friend. He never\n"
	.string "hurt anyone.\p"
	.string "He's been gone for a few months\n"
	.string "now. Some mornings I still go to\l"
	.string "fill his bowl…\p"
	.string "I suppose one day I'll get used to\n"
	.string "life without him. But that\l"
	.string "frightens me, too.\p"
	.string "What if all those years together\n"
	.string "end up feeling like some nice\l"
	.string "vacation I once took?\p"
	.string "Something that hardly feels real\n"
	.string "anymore?\p"
	.string "And yet, there are days when the\n"
	.string "thought of him is almost too much\l"
	.string "to bear.\p"
	.string "Even the happiest memories hurt\n"
	.string "now…\p"
	.string "I know it sounds awful, but\n"
	.string "sometimes I wish I could forget\l"
	.string "him altogether.\p"
	.string "Just so I wouldn't have to feel this\n"
	.string "way anymore…$"

PokemonTower_2F_EventScript_Clive_Text_2:
# 31 "data/maps/PokemonTower_2F/scripts.pory"
	.string "I've heard DROWZEE can eat memories\n"
	.string "the way it eats dreams.\p"
	.string "I've thought about that more than\n"
	.string "I'd like to admit…$"

PokemonTower_2F_EventScript_CliveScene_Text_0:
# 76 "data/maps/PokemonTower_2F/scripts.pory"
	.string "CLIVE: Is that a DROWZEE?\p"
	.string "Then perhaps it could help me\n"
	.string "forget.$"

PokemonTower_2F_EventScript_CliveScene_Text_1:
# 81 "data/maps/PokemonTower_2F/scripts.pory"
	.string "I'd like to try. I'm tired of missing\n"
	.string "GROWLITHE…$"

PokemonTower_2F_EventScript_CliveScene_Text_2:
# 85 "data/maps/PokemonTower_2F/scripts.pory"
	.string "DROWZEE closed its eyes and began\n"
	.string "to sway.$"

PokemonTower_2F_EventScript_CliveScene_Text_3:
# 93 "data/maps/PokemonTower_2F/scripts.pory"
	.string "CLIVE: Let's see…\p"
	.string "He used to walk me to school. He'd\n"
	.string "wait outside until the bell rang,\l"
	.string "then walk me home again.$"

PokemonTower_2F_EventScript_CliveScene_Text_4:
# 97 "data/maps/PokemonTower_2F/scripts.pory"
	.string "Whenever I took him for a walk,\n"
	.string "he'd stop to smell the flowers at\l"
	.string "the corner of the road.\p"
	.string "I'd let him sniff for as long as he\n"
	.string "wanted.$"

PokemonTower_2F_EventScript_CliveScene_Text_5:
# 101 "data/maps/PokemonTower_2F/scripts.pory"
	.string "When he got too old to climb the\n"
	.string "stairs, I started sleeping\l"
	.string "downstairs so he wouldn't be alone.$"

PokemonTower_2F_EventScript_CliveScene_Text_6:
# 105 "data/maps/PokemonTower_2F/scripts.pory"
	.string "…… ……$"

PokemonTower_2F_EventScript_CliveScene_Text_7:
# 109 "data/maps/PokemonTower_2F/scripts.pory"
	.string "No. Stop, please.\p"
	.string "I don't want to lose those memories.$"

PokemonTower_2F_EventScript_CliveScene_Text_8:
# 122 "data/maps/PokemonTower_2F/scripts.pory"
	.string "DROWZEE: Zee! Zee!$"

PokemonTower_2F_EventScript_CliveScene_Text_9:
# 126 "data/maps/PokemonTower_2F/scripts.pory"
	.string "DROWZEE didn't take any of CLIVE's\n"
	.string "memories.$"

PokemonTower_2F_EventScript_CliveScene_Text_10:
# 130 "data/maps/PokemonTower_2F/scripts.pory"
	.string "CLIVE: I'm sorry. I really thought\n"
	.string "that was what I wanted.\p"
	.string "But I wouldn't miss him this much if\n"
	.string "he hadn't meant so much to me.\p"
	.string "I don't suppose I can part with the\n"
	.string "grief without losing something\l"
	.string "precious, too.\p"
	.string "And how lucky I was to have had a\n"
	.string "friend I could care for that\l"
	.string "much.\p"
	.string "It's going to hurt for a while. But\n"
	.string "I think that's all right.$"

PokemonTower_2F_EventScript_CliveScene_Text_11:
# 134 "data/maps/PokemonTower_2F/scripts.pory"
	.string "Thank you, {PLAYER}.$"

PokemonTower_2F_EventScript_CliveScene_Text_12:
# 137 "data/maps/PokemonTower_2F/scripts.pory"
	.string "And thank you, DROWZEE.$"

PokemonTower_2F_EventScript_CliveScene_Text_13:
# 148 "data/maps/PokemonTower_2F/scripts.pory"
	.string "You know… I'd do it all over again,\n"
	.string "even knowing how much it would\l"
	.string "hurt to say goodbye.$"
