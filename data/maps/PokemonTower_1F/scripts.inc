# 1 "data/maps/PokemonTower_1F/scripts.pory"

# 2 "data/maps/PokemonTower_1F/scripts.pory"
PokemonTower_1F_MapScripts::
# 3 "data/maps/PokemonTower_1F/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, PokemonTower_1F_OnTransition
# 4 "data/maps/PokemonTower_1F/scripts.pory"
	.byte 0
# 5 "data/maps/PokemonTower_1F/scripts.pory"

# 6 "data/maps/PokemonTower_1F/scripts.pory"
PokemonTower_1F_OnTransition::
# 7 "data/maps/PokemonTower_1F/scripts.pory"
	setworldmapflag FLAG_WORLD_MAP_POKEMON_TOWER_1F
# 8 "data/maps/PokemonTower_1F/scripts.pory"
	call_if_unset FLAG_RESCUED_MR_FUJI, PokemonTower_1F_EventScript_HideShadowClawTutor
# 9 "data/maps/PokemonTower_1F/scripts.pory"
	end
# 10 "data/maps/PokemonTower_1F/scripts.pory"

# 11 "data/maps/PokemonTower_1F/scripts.pory"
@ The freed CHANNELER (Shadow Claw tutor) only appears once MR. FUJI is rescued (19 December).
# 12 "data/maps/PokemonTower_1F/scripts.pory"
@ FLAG_TEMP_1 is cleared on every map load, so set it here to hide her before that.
# 13 "data/maps/PokemonTower_1F/scripts.pory"
PokemonTower_1F_EventScript_HideShadowClawTutor::
# 14 "data/maps/PokemonTower_1F/scripts.pory"
	setflag FLAG_TEMP_1
# 15 "data/maps/PokemonTower_1F/scripts.pory"
	return
# 16 "data/maps/PokemonTower_1F/scripts.pory"

# 17 "data/maps/PokemonTower_1F/scripts.pory"
PokemonTower_1F_EventScript_Channeler::
# 18 "data/maps/PokemonTower_1F/scripts.pory"
	msgbox PokemonTower_1F_Text_SenseSpiritsUpToMischief, MSGBOX_NPC
# 19 "data/maps/PokemonTower_1F/scripts.pory"
	end
# 20 "data/maps/PokemonTower_1F/scripts.pory"

# 21 "data/maps/PokemonTower_1F/scripts.pory"
PokemonTower_1F_EventScript_Woman1::
# 22 "data/maps/PokemonTower_1F/scripts.pory"
	msgbox PokemonTower_1F_Text_GrowlitheWhyDidYouDie, MSGBOX_NPC
# 23 "data/maps/PokemonTower_1F/scripts.pory"
	end
# 24 "data/maps/PokemonTower_1F/scripts.pory"

# 25 "data/maps/PokemonTower_1F/scripts.pory"
PokemonTower_1F_EventScript_BaldingMan::
# 26 "data/maps/PokemonTower_1F/scripts.pory"
	msgbox PokemonTower_1F_Text_CameToPrayForDepartedClefairy, MSGBOX_NPC
# 27 "data/maps/PokemonTower_1F/scripts.pory"
	end
# 28 "data/maps/PokemonTower_1F/scripts.pory"

# 29 "data/maps/PokemonTower_1F/scripts.pory"
PokemonTower_1F_EventScript_Woman2::
# 30 "data/maps/PokemonTower_1F/scripts.pory"
	lock
# 31 "data/maps/PokemonTower_1F/scripts.pory"
	faceplayer
# 32 "data/maps/PokemonTower_1F/scripts.pory"
	checkplayergender
# 33 "data/maps/PokemonTower_1F/scripts.pory"
	goto_if_eq VAR_RESULT, MALE, PokemonTower_1F_EventScript_Woman2MalePlayer
# 34 "data/maps/PokemonTower_1F/scripts.pory"
	msgbox PokemonTower_1F_Text_ComeToPayRespectsGirl
# 35 "data/maps/PokemonTower_1F/scripts.pory"
	release
# 36 "data/maps/PokemonTower_1F/scripts.pory"
	end
# 37 "data/maps/PokemonTower_1F/scripts.pory"

# 38 "data/maps/PokemonTower_1F/scripts.pory"
PokemonTower_1F_EventScript_Woman2MalePlayer::
# 39 "data/maps/PokemonTower_1F/scripts.pory"
	msgbox PokemonTower_1F_Text_ComeToPayRespectsSon
# 40 "data/maps/PokemonTower_1F/scripts.pory"
	release
# 41 "data/maps/PokemonTower_1F/scripts.pory"
	end
# 42 "data/maps/PokemonTower_1F/scripts.pory"

# 43 "data/maps/PokemonTower_1F/scripts.pory"
PokemonTower_1F_EventScript_Gentleman::
# 44 "data/maps/PokemonTower_1F/scripts.pory"
	msgbox PokemonTower_1F_Text_NoWayToIdentifyGastly, MSGBOX_NPC
# 45 "data/maps/PokemonTower_1F/scripts.pory"
	end
# 46 "data/maps/PokemonTower_1F/scripts.pory"

# 47 "data/maps/PokemonTower_1F/scripts.pory"
PokemonTower_1F_EventScript_OldMan::
# 48 "data/maps/PokemonTower_1F/scripts.pory"
	msgbox PokemonTower_1F_Text_ListenToLavenderMusic, MSGBOX_NPC
# 49 "data/maps/PokemonTower_1F/scripts.pory"
	end
# 50 "data/maps/PokemonTower_1F/scripts.pory"

# 51 "data/maps/PokemonTower_1F/scripts.pory"
PokemonTower_1F_EventScript_WorkerF::
# 52 "data/maps/PokemonTower_1F/scripts.pory"
	msgbox PokemonTower_1F_Text_ErectedInMemoryOfDeadMons, MSGBOX_NPC
# 53 "data/maps/PokemonTower_1F/scripts.pory"
	end
# 54 "data/maps/PokemonTower_1F/scripts.pory"

# 55 "data/maps/PokemonTower_1F/scripts.pory"
PokemonTower_1F_EventScript_ShadowClawTutor::
# 56 "data/maps/PokemonTower_1F/scripts.pory"
	lock
# 57 "data/maps/PokemonTower_1F/scripts.pory"
	faceplayer
# 58 "data/maps/PokemonTower_1F/scripts.pory"
	goto_if_set FLAG_TUTOR_SHADOW_CLAW, PokemonTower_1F_EventScript_ShadowClawTaught
# 59 "data/maps/PokemonTower_1F/scripts.pory"
	msgbox PokemonTower_1F_Text_ShadowClawTeach, MSGBOX_YESNO
# 60 "data/maps/PokemonTower_1F/scripts.pory"
	goto_if_eq VAR_RESULT, NO, PokemonTower_1F_EventScript_ShadowClawDeclined
# 61 "data/maps/PokemonTower_1F/scripts.pory"
	call EventScript_CanOnlyBeLearnedOnce
# 62 "data/maps/PokemonTower_1F/scripts.pory"
	goto_if_eq VAR_RESULT, NO, PokemonTower_1F_EventScript_ShadowClawDeclined
# 63 "data/maps/PokemonTower_1F/scripts.pory"
	msgbox PokemonTower_1F_Text_ShadowClawWhichMon
# 64 "data/maps/PokemonTower_1F/scripts.pory"
	setvar VAR_0x8005, MOVETUTOR_SHADOW_CLAW
# 65 "data/maps/PokemonTower_1F/scripts.pory"
	call EventScript_ChooseMoveTutorMon
# 66 "data/maps/PokemonTower_1F/scripts.pory"
	goto_if_eq VAR_RESULT, FALSE, PokemonTower_1F_EventScript_ShadowClawDeclined
# 67 "data/maps/PokemonTower_1F/scripts.pory"
	setflag FLAG_TUTOR_SHADOW_CLAW
# 68 "data/maps/PokemonTower_1F/scripts.pory"
	goto PokemonTower_1F_EventScript_ShadowClawTaught
# 69 "data/maps/PokemonTower_1F/scripts.pory"
	end
# 70 "data/maps/PokemonTower_1F/scripts.pory"

# 71 "data/maps/PokemonTower_1F/scripts.pory"
PokemonTower_1F_EventScript_ShadowClawDeclined::
# 72 "data/maps/PokemonTower_1F/scripts.pory"
	msgbox PokemonTower_1F_Text_ShadowClawDeclined
# 73 "data/maps/PokemonTower_1F/scripts.pory"
	release
# 74 "data/maps/PokemonTower_1F/scripts.pory"
	end
# 75 "data/maps/PokemonTower_1F/scripts.pory"

# 76 "data/maps/PokemonTower_1F/scripts.pory"
PokemonTower_1F_EventScript_ShadowClawTaught::
# 77 "data/maps/PokemonTower_1F/scripts.pory"
	msgbox PokemonTower_1F_Text_ShadowClawTaught
# 78 "data/maps/PokemonTower_1F/scripts.pory"
	release
# 79 "data/maps/PokemonTower_1F/scripts.pory"
	end
