.set LOCALID_GRUNT1, 2
.set LOCALID_GRUNT2, 3
.set LOCALID_GRUNT3, 4
.set LOCALID_DOPPELGANGER, 5
.set LOCALID_LIFE_ORB, 6

@ The heavy thud played with each white flash (owner chose Mega Kick's impact)
.set DOPPELGANGER_THUD, SE_M_MEGA_KICK2

PokemonTower_7F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, PokemonTower_7F_OnTransition
	.byte 0

@ Doppelganger event (9 December): after MR. FUJI is rescued, a copy of the player
@ stands at (11, 4), only if it is night when the player comes up (owner, 26 December). Triggers on row 10 (x 9-13) use VAR_TEMP_1: 0 = armed.
PokemonTower_7F_OnTransition::
	call_if_set FLAG_RESCUED_MR_FUJI, PokemonTower_7F_EventScript_LavenderMusic
	checkplayergender
	call_if_eq VAR_RESULT, MALE, PokemonTower_7F_EventScript_DoppelgangerLooksLikeRed
	call_if_eq VAR_RESULT, FEMALE, PokemonTower_7F_EventScript_DoppelgangerLooksLikeLeaf
	goto_if_set FLAG_TOWER_DOPPELGANGER_DONE, PokemonTower_7F_EventScript_DoppelgangerGone
	goto_if_unset FLAG_RESCUED_MR_FUJI, PokemonTower_7F_EventScript_DoppelgangerNotYet
	specialvar VAR_RESULT, IsNightForEvents
	goto_if_eq VAR_RESULT, FALSE, PokemonTower_7F_EventScript_DoppelgangerNotYet
	clearflag FLAG_HIDE_TOWER_DOPPELGANGER
	setflag FLAG_HIDE_TOWER_LIFE_ORB
	end

@ Once FUJI is rescued, 7F plays Lavender Town's theme (the map's own music stays
@ the tower theme for before; the saved music is cleared again by the next warp)
PokemonTower_7F_EventScript_LavenderMusic::
	savebgm MUS_LAVENDER
	return

PokemonTower_7F_EventScript_DoppelgangerLooksLikeRed::
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_RED_NORMAL
	return

PokemonTower_7F_EventScript_DoppelgangerLooksLikeLeaf::
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_GREEN_NORMAL
	return

PokemonTower_7F_EventScript_DoppelgangerNotYet::
	setflag FLAG_HIDE_TOWER_DOPPELGANGER
	setflag FLAG_HIDE_TOWER_LIFE_ORB
	setvar VAR_TEMP_1, 1
	end

@ The LIFE ORB ball is left as it is (shown until picked up)
PokemonTower_7F_EventScript_DoppelgangerGone::
	setflag FLAG_HIDE_TOWER_DOPPELGANGER
	setvar VAR_TEMP_1, 1
	end

PokemonTower_7F_EventScript_Doppelganger::
	lockall
	setvar VAR_TEMP_1, 1
	delay 20
	msgbox PokemonTower_7F_Text_LostControl
	closemessage
	delay 20
	getplayerxy VAR_0x8004, VAR_0x8005
	call_if_eq VAR_0x8004, 9, PokemonTower_7F_EventScript_DragFrom9
	call_if_eq VAR_0x8004, 10, PokemonTower_7F_EventScript_DragFrom10
	call_if_eq VAR_0x8004, 12, PokemonTower_7F_EventScript_DragFrom12
	call_if_eq VAR_0x8004, 13, PokemonTower_7F_EventScript_DragFrom13
	applymovement OBJ_EVENT_ID_PLAYER, PokemonTower_7F_Movement_DraggedUp
	waitmovement 0
	delay 60
	applymovement LOCALID_DOPPELGANGER, Common_Movement_FaceDown
	waitmovement 0
	delay 40
	call PokemonTower_7F_EventScript_BufferStarterName
	msgbox PokemonTower_7F_Text_Doppelganger
	closemessage
	delay 30
	@ Flash 1: the doppelganger glitches
	playse DOPPELGANGER_THUD
	fadescreenspeed FADE_TO_WHITE, 0
	setvar VAR_0x8004, LOCALID_DOPPELGANGER
	special GlitchObjectEventPalette
	fadescreenspeed FADE_FROM_WHITE, 0
	applymovement LOCALID_DOPPELGANGER, PokemonTower_7F_Movement_Flicker
	waitmovement 0
	delay 40
	@ Flash 2: it vanishes
	playse DOPPELGANGER_THUD
	fadescreenspeed FADE_TO_WHITE, 0
	removeobject LOCALID_DOPPELGANGER
	fadescreenspeed FADE_FROM_WHITE, 0
	delay 50
	@ Flash 3: the LIFE ORB is left behind
	playse DOPPELGANGER_THUD
	fadescreenspeed FADE_TO_WHITE, 0
	clearflag FLAG_HIDE_TOWER_LIFE_ORB
	addobject LOCALID_LIFE_ORB
	fadescreenspeed FADE_FROM_WHITE, 0
	setflag FLAG_TOWER_DOPPELGANGER_DONE
	releaseall
	end

PokemonTower_7F_EventScript_DragFrom9::
	applymovement OBJ_EVENT_ID_PLAYER, PokemonTower_7F_Movement_DraggedRight2
	waitmovement 0
	return

PokemonTower_7F_EventScript_DragFrom10::
	applymovement OBJ_EVENT_ID_PLAYER, PokemonTower_7F_Movement_DraggedRight1
	waitmovement 0
	return

PokemonTower_7F_EventScript_DragFrom12::
	applymovement OBJ_EVENT_ID_PLAYER, PokemonTower_7F_Movement_DraggedLeft1
	waitmovement 0
	return

PokemonTower_7F_EventScript_DragFrom13::
	applymovement OBJ_EVENT_ID_PLAYER, PokemonTower_7F_Movement_DraggedLeft2
	waitmovement 0
	return

@ VAR_STARTER_MON: 0 BULBASAUR, 1 SQUIRTLE, 2 CHARMANDER (set in Oak's lab)
PokemonTower_7F_EventScript_BufferStarterName::
	bufferspeciesname STR_VAR_1, SPECIES_BULBASAUR
	call_if_eq VAR_STARTER_MON, 1, PokemonTower_7F_EventScript_BufferSquirtle
	call_if_eq VAR_STARTER_MON, 2, PokemonTower_7F_EventScript_BufferCharmander
	return

PokemonTower_7F_EventScript_BufferSquirtle::
	bufferspeciesname STR_VAR_1, SPECIES_SQUIRTLE
	return

PokemonTower_7F_EventScript_BufferCharmander::
	bufferspeciesname STR_VAR_1, SPECIES_CHARMANDER
	return

PokemonTower_7F_EventScript_ItemLifeOrb::
	finditem ITEM_LIFE_ORB
	end

@ One slow step (32 frames), face_* so the standing frame shows while paused, plus a 32-frame pause: about one step a second
PokemonTower_7F_Movement_DraggedRight2::
	walk_slow_right
	face_right
	delay_16
	delay_16
PokemonTower_7F_Movement_DraggedRight1::
	walk_slow_right
	face_right
	delay_16
	delay_16
	step_end

PokemonTower_7F_Movement_DraggedLeft2::
	walk_slow_left
	face_left
	delay_16
	delay_16
PokemonTower_7F_Movement_DraggedLeft1::
	walk_slow_left
	face_left
	delay_16
	delay_16
	step_end

@ From row 10 to (11, 5), one step below the doppelganger
PokemonTower_7F_Movement_DraggedUp::
	walk_slow_up
	face_up
	delay_16
	delay_16
	walk_slow_up
	face_up
	delay_16
	delay_16
	walk_slow_up
	face_up
	delay_16
	delay_16
	walk_slow_up
	face_up
	delay_16
	delay_16
	walk_slow_up
	face_up
	step_end

PokemonTower_7F_Movement_Flicker::
	set_invisible
	delay_4
	set_visible
	delay_8
	set_invisible
	delay_2
	set_visible
	delay_4
	set_invisible
	delay_8
	set_visible
	delay_2
	set_invisible
	delay_4
	set_visible
	step_end

PokemonTower_7F_EventScript_MrFuji::
	lock
	faceplayer
	famechecker FAMECHECKER_MRFUJI, FCPICKSTATE_COLORED, UpdatePickStateFromSpecialVar8005
	setflag FLAG_HIDE_TOWER_FUJI
	clearflag FLAG_HIDE_POKEHOUSE_FUJI
	setflag FLAG_RESCUED_MR_FUJI
	msgbox PokemonTower_7F_Text_MrFujiThankYouFollowMe
	closemessage
	warp MAP_LAVENDER_TOWN_VOLUNTEER_POKEMON_HOUSE, 4, 7
	waitstate
	release
	end

PokemonTower_7F_EventScript_Grunt1::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_19, PokemonTower_7F_Text_Grunt1Intro, PokemonTower_7F_Text_Grunt1Defeat, PokemonTower_7F_EventScript_DefeatedGrunt1
	msgbox PokemonTower_7F_Text_Grunt1PostBattle, MSGBOX_AUTOCLOSE
	end

PokemonTower_7F_EventScript_DefeatedGrunt1::
	msgbox PokemonTower_7F_Text_Grunt1PostBattle
	closemessage
	getplayerxy VAR_0x8004, VAR_0x8005
	goto_if_eq VAR_0x8004, 10, PokemonTower_7F_EventScript_Grunt1ExitMid
	goto_if_eq VAR_0x8004, 11, PokemonTower_7F_EventScript_Grunt1ExitRight
	goto_if_eq VAR_0x8004, 9, PokemonTower_7F_EventScript_Grunt1ExitLeft
	applymovement LOCALID_GRUNT1, PokemonTower_7F_Movement_Grunt1Exit
	waitmovement 0
	goto PokemonTower_7F_EventScript_RemoveGrunt1
	end

PokemonTower_7F_EventScript_Grunt1ExitMid::
	applymovement LOCALID_GRUNT1, PokemonTower_7F_Movement_Grunt1ExitMid
	waitmovement 0
	goto PokemonTower_7F_EventScript_RemoveGrunt1
	end

PokemonTower_7F_EventScript_Grunt1ExitRight::
	applymovement LOCALID_GRUNT1, PokemonTower_7F_Movement_Grunt1ExitRight
	waitmovement 0
	goto PokemonTower_7F_EventScript_RemoveGrunt1
	end

PokemonTower_7F_EventScript_Grunt1ExitLeft::
	applymovement LOCALID_GRUNT1, PokemonTower_7F_Movement_Grunt1ExitLeft
	waitmovement 0
	playse SE_EXIT
	delay 25
	goto PokemonTower_7F_EventScript_RemoveGrunt1
	end

PokemonTower_7F_EventScript_RemoveGrunt1::
	removeobject LOCALID_GRUNT1
	release
	end

PokemonTower_7F_Movement_Grunt1ExitMid::
	walk_down
	walk_right
	walk_down
	walk_down
	walk_down
	walk_right
	walk_down
	walk_down
	step_end

PokemonTower_7F_Movement_Grunt1ExitRight::
	walk_down
	walk_down
	walk_down
	walk_down
	walk_right
	walk_down
	walk_down
	step_end

PokemonTower_7F_Movement_Grunt1Exit::
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

PokemonTower_7F_Movement_Grunt1ExitLeft::
	walk_right
	walk_down
	walk_down
	walk_down
	walk_down
	walk_right
	walk_down
	walk_down
	walk_in_place_faster_left
	step_end

PokemonTower_7F_EventScript_Grunt2::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_20, PokemonTower_7F_Text_Grunt2Intro, PokemonTower_7F_Text_Grunt2Defeat, PokemonTower_7F_EventScript_DefeatedGrunt2
	msgbox PokemonTower_7F_Text_Grunt2PostBattle, MSGBOX_AUTOCLOSE
	end

PokemonTower_7F_EventScript_DefeatedGrunt2::
	famechecker FAMECHECKER_MRFUJI, 1
	msgbox PokemonTower_7F_Text_Grunt2PostBattle
	closemessage
	getplayerxy VAR_0x8004, VAR_0x8005
	goto_if_eq VAR_0x8004, 12, PokemonTower_7F_EventScript_Grunt2ExitLeft
	goto_if_eq VAR_0x8004, 13, PokemonTower_7F_EventScript_Grunt2ExitRight
	applymovement LOCALID_GRUNT2, PokemonTower_7F_Movement_Grunt2Exit
	waitmovement 0
	goto PokemonTower_7F_EventScript_RemoveGrunt2
	end

PokemonTower_7F_EventScript_Grunt2ExitLeft::
	applymovement LOCALID_GRUNT2, PokemonTower_7F_Movement_Grunt2ExitLeft
	waitmovement 0
	goto PokemonTower_7F_EventScript_RemoveGrunt2
	end

PokemonTower_7F_EventScript_Grunt2ExitRight::
	applymovement LOCALID_GRUNT2, PokemonTower_7F_Movement_Grunt2ExitRight
	waitmovement 0
	goto PokemonTower_7F_EventScript_RemoveGrunt2
	end

PokemonTower_7F_EventScript_RemoveGrunt2::
	removeobject LOCALID_GRUNT2
	release
	end

PokemonTower_7F_Movement_Grunt2ExitLeft::
	walk_down
	walk_down
	walk_down
	walk_left
	walk_down
	walk_down
	walk_down
	step_end

PokemonTower_7F_Movement_Grunt2Exit::
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

PokemonTower_7F_Movement_Grunt2ExitRight::
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

PokemonTower_7F_EventScript_Grunt3::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_21, PokemonTower_7F_Text_Grunt3Intro, PokemonTower_7F_Text_Grunt3Defeat, PokemonTower_7F_EventScript_DefeatedGrunt3
	msgbox PokemonTower_7F_Text_Grunt3PostBattle, MSGBOX_AUTOCLOSE
	end

PokemonTower_7F_EventScript_DefeatedGrunt3::
	msgbox PokemonTower_7F_Text_Grunt3PostBattle
	closemessage
	getplayerxy VAR_0x8004, VAR_0x8005
	goto_if_eq VAR_0x8004, 10, PokemonTower_7F_EventScript_Grunt3ExitRight
	goto_if_eq VAR_0x8004, 9, PokemonTower_7F_EventScript_Grunt3ExitLeft
	applymovement LOCALID_GRUNT3, PokemonTower_7F_Movement_Grunt3Exit
	waitmovement 0
	goto PokemonTower_7F_EventScript_RemoveGrunt3
	end

PokemonTower_7F_EventScript_Grunt3ExitRight::
	applymovement LOCALID_GRUNT3, PokemonTower_7F_Movement_Grunt3ExitRight
	waitmovement 0
	goto PokemonTower_7F_EventScript_RemoveGrunt3
	end

PokemonTower_7F_EventScript_Grunt3ExitLeft::
	applymovement LOCALID_GRUNT3, PokemonTower_7F_Movement_Grunt3ExitLeft
	waitmovement 0
	goto PokemonTower_7F_EventScript_RemoveGrunt3
	end

PokemonTower_7F_EventScript_RemoveGrunt3::
	removeobject LOCALID_GRUNT3
	release
	end

PokemonTower_7F_EventScript_Unused::
	release
	end

PokemonTower_7F_Movement_Grunt3ExitRight::
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_right
	walk_down
	step_end

PokemonTower_7F_Movement_Grunt3Exit::
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

PokemonTower_7F_Movement_Grunt3ExitLeft::
	walk_right
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end
