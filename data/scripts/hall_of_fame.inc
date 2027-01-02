EventScript_SetDefeatedEliteFourFlagsVars::
	clearflag FLAG_HIDE_POSTGAME_GOSSIPERS
	call EventScript_ResetEliteFour
	special Script_UpdateTrainerFanClubGameClear
	call_if_eq VAR_MAP_SCENE_PALLET_TOWN_OAK, 1, EventScript_SetReadyOakCongratulatesScene
	call EventScript_ResetLegendaries
	return

@ Oak meets the player outside their house once (the variable is 3 afterwards)
EventScript_SetReadyOakCongratulatesScene::
	setvar VAR_MAP_SCENE_PALLET_TOWN_OAK, 2
	return

EventScript_ResetLegendaries::
	clearflag FLAG_LUGIA_FLEW_AWAY
	clearflag FLAG_HO_OH_FLEW_AWAY
	clearflag FLAG_DEOXYS_FLEW_AWAY
	clearflag FLAG_MEWTWO_FLEW_AWAY
	clearflag FLAG_FOUGHT_MEW
	call_if_unset FLAG_CAUGHT_ZAPDOS, EventScript_RespawnZapdos
	call_if_unset FLAG_CAUGHT_ARTICUNO, EventScript_RespawnArticuno
	call_if_unset FLAG_CAUGHT_MOLTRES, EventScript_RespawnMoltres
	call_if_unset FLAG_CAUGHT_REGICE, EventScript_RespawnRegice
	call_if_unset FLAG_CAUGHT_REGIROCK, EventScript_RespawnRegirock
	call_if_unset FLAG_CAUGHT_REGISTEEL, EventScript_RespawnRegisteel
	call_if_unset FLAG_CAUGHT_GROUDON, EventScript_RespawnGroudon
	call_if_unset FLAG_CAUGHT_KYOGRE, EventScript_RespawnKyogre
	call_if_unset FLAG_CAUGHT_RAYQUAZA, EventScript_RespawnRayquaza
	call_if_eq VAR_RAIKOU, 2, EventScript_RespawnRaikou
	call_if_eq VAR_ENTEI, 2, EventScript_RespawnEntei
	call_if_eq VAR_ENTEI, 3, EventScript_TryRespawnCaughtEntei
	call_if_eq VAR_SUICUNE, 2, EventScript_RespawnSuicune
	call_if_eq VAR_HOENN_SAFARI_CHALLENGE, 2, EventScript_RespawnRoamer
	call_if_eq VAR_HOENN_SAFARI_CHALLENGE, 4, EventScript_RespawnRoamer
	return

@ The Power Plant roof ZAPDOS comes back after every Hall of Fame until it is caught
EventScript_RespawnZapdos::
	clearflag FLAG_FOUGHT_ZAPDOS
	return

@ The Seafoam B4F ARTICUNO comes back after every Hall of Fame until it is caught
EventScript_RespawnArticuno::
	clearflag FLAG_FOUGHT_ARTICUNO
	return

@ The Mt. Ember summit MOLTRES comes back after every Hall of Fame until it is caught
EventScript_RespawnMoltres::
	clearflag FLAG_FOUGHT_MOLTRES
	return

@ The ICEFALL CAVE REGICE comes back after every Hall of Fame until it is caught
EventScript_RespawnRegice::
	clearflag FLAG_FOUGHT_REGICE
	return

@ The DOTTED HOLE REGIROCK comes back after every Hall of Fame until it is caught
EventScript_RespawnRegirock::
	clearflag FLAG_FOUGHT_REGIROCK
	return

@ The ROCKET WAREHOUSE REGISTEEL comes back after every Hall of Fame until it is caught
EventScript_RespawnRegisteel::
	clearflag FLAG_FOUGHT_REGISTEEL
	return

@ The MAGMA CAVERN GROUDON comes back after every Hall of Fame until it is caught
EventScript_RespawnGroudon::
	clearflag FLAG_FOUGHT_GROUDON
	return

@ The MARINE CAVERN KYOGRE too
EventScript_RespawnKyogre::
	clearflag FLAG_FOUGHT_KYOGRE
	return

@ The SKY PILLAR RAYQUAZA too
EventScript_RespawnRayquaza::
	clearflag FLAG_FOUGHT_RAYQUAZA
	return

@ The SEASIDE CAVERN RAIKOU too (it waits in the back room; the entrance scene plays only once)
EventScript_RespawnRaikou::
	setvar VAR_RAIKOU, 1
	return

@ The CINNABAR VOLCANO ENTEI too (it waits in the crater; the first scene plays only once)
EventScript_RespawnEntei::
	setvar VAR_ENTEI, 1
	return

@ Caught but released since (owner, 1 January 2027): back in the crater while BLAINE's quest (and so the BATTLE PAVILION's
@ challenges) or MOLLY's wish still needs it
EventScript_TryRespawnCaughtEntei::
	goto_if_lt VAR_BLAINE_QUEST, 2, EventScript_RespawnEnteiIfGone
	goto_if_unset FLAG_JIRACHI_WISH_LEFT, EventScript_RespawnEnteiIfGone
	return

EventScript_RespawnEnteiIfGone::
	setvar VAR_0x8005, SPECIES_ENTEI
	specialvar VAR_RESULT, PlayerOwnsSpecies
	call_if_eq VAR_RESULT, FALSE, EventScript_RespawnEntei
	return

@ CRYSTALMERE's SUICUNE too
EventScript_RespawnSuicune::
	setvar VAR_SUICUNE, 1
	return

@ LATIAS or LATIOS roams KANTO again after every Hall of Fame until it is caught
EventScript_RespawnRoamer::
	special RespawnRoamer
	return

EventScript_ResetEliteFourEnd::
	call EventScript_ResetEliteFour
	end

EventScript_ResetEliteFour::
	clearflag FLAG_DEFEATED_LORELEI
	clearflag FLAG_DEFEATED_BRUNO
	clearflag FLAG_DEFEATED_AGATHA
	clearflag FLAG_DEFEATED_LANCE
	clearflag FLAG_DEFEATED_CHAMP
	cleartrainerflag TRAINER_CHAMPION_FIRST_SQUIRTLE
	cleartrainerflag TRAINER_CHAMPION_FIRST_BULBASAUR
	cleartrainerflag TRAINER_CHAMPION_FIRST_CHARMANDER
	cleartrainerflag TRAINER_CHAMPION_REMATCH_SQUIRTLE
	cleartrainerflag TRAINER_CHAMPION_REMATCH_BULBASAUR
	cleartrainerflag TRAINER_CHAMPION_REMATCH_CHARMANDER
	setvar VAR_MAP_SCENE_POKEMON_LEAGUE, 0
	return
