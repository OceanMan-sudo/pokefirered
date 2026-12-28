@ DIG and an ESCAPE ROPE lead to the beach, beside the sailor (owner, 28 December 2026), instead of the tower's door
SkyPillar_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SkyPillar_1F_OnTransition
	.byte 0

SkyPillar_1F_OnTransition::
	call SkyPillar_EventScript_SetEscape
	end

SkyPillar_EventScript_SetEscape::
	setescapewarp MAP_SKY_PILLAR_OUTSIDE, 15, 22
	return
