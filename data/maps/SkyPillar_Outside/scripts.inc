@ SKY PILLAR (owner, 28 December 2026; docs/owner_notes/2026-12-28_hoenn_legends_plan.md). The SEAGALLOP lands on the beach
@ and its sailor takes the player anywhere. No FLY or TELEPORT in the whole area (Overworld_MapTypeAllowsTeleportAndFly).
SkyPillar_Outside_MapScripts::
	.byte 0

SkyPillar_Outside_EventScript_Sailor::
	lock
	faceplayer
	message Text_WhereDoYouWantToSail
	waitmessage
	setvar VAR_0x8004, SEAGALLOP_SKY_PILLAR
	goto EventScript_SeviiDestinations
	end
