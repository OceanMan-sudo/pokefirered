FourIsland_LoreleisHouse_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, FourIsland_LoreleisHouse_OnTransition
	.byte 0

FourIsland_LoreleisHouse_OnTransition::
	special UpdateLoreleiDollCollection
	@ Until 28 December 2026 CELIO's machine sent her away for good: bring her back in saves from before that
	call_if_set FLAG_SYS_CAN_LINK_WITH_RS, FourIsland_LoreleisHouse_EventScript_ShowLorelei
	end

FourIsland_LoreleisHouse_EventScript_ShowLorelei::
	clearflag FLAG_HIDE_LORELEI_IN_HER_HOUSE
	return

@ VAR_LORELEI_QUEST: 1 = thanked the player for clearing the ROCKET WAREHOUSE, 2 = beaten at the League since
FourIsland_LoreleisHouse_EventScript_Lorelei::
	lock
	faceplayer
	goto_if_eq VAR_LORELEI_QUEST, 2, FourIsland_LoreleisHouse_EventScript_LoreleiThawOut
	goto_if_eq VAR_LORELEI_QUEST, 1, FourIsland_LoreleisHouse_EventScript_LoreleiLookForward
	goto_if_set FLAG_DEFEATED_ROCKETS_IN_WAREHOUSE, FourIsland_LoreleisHouse_EventScript_LoreleiWarehouseCleared
	msgbox FourIsland_LoreleisHouse_Text_WarehouseStillRunning
	release
	end

FourIsland_LoreleisHouse_EventScript_LoreleiWarehouseCleared::
	setflag FLAG_TALKED_TO_LORELEI_AFTER_WAREHOUSE
	setvar VAR_LORELEI_QUEST, 1
	msgbox FourIsland_LoreleisHouse_Text_WarehouseCleared
	release
	end

FourIsland_LoreleisHouse_EventScript_LoreleiLookForward::
	msgbox FourIsland_LoreleisHouse_Text_LookForwardToBattle
	release
	end

FourIsland_LoreleisHouse_EventScript_LoreleiThawOut::
	msgbox FourIsland_LoreleisHouse_Text_ThawOut
	release
	end

FourIsland_LoreleisHouse_EventScript_Doll::
	lock
	msgbox FourIsland_LoreleisHouse_Text_StuffedMonDollsGalore
	release
	end
