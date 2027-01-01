# 1 "data/maps/PewterCity/scripts.pory"

# 2 "data/maps/PewterCity/scripts.pory"
.equ LOCALID_MUSEUM_GUIDE, 2
# 3 "data/maps/PewterCity/scripts.pory"
.equ LOCALID_GYM_GUIDE,    5
# 4 "data/maps/PewterCity/scripts.pory"
.equ LOCALID_AIDE,         7
# 5 "data/maps/PewterCity/scripts.pory"

# 6 "data/maps/PewterCity/scripts.pory"
PewterCity_MapScripts::
# 7 "data/maps/PewterCity/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, PewterCity_OnTransition
# 8 "data/maps/PewterCity/scripts.pory"
	.byte 0
# 9 "data/maps/PewterCity/scripts.pory"

# 10 "data/maps/PewterCity/scripts.pory"
PewterCity_OnTransition::
# 11 "data/maps/PewterCity/scripts.pory"
	setworldmapflag FLAG_WORLD_MAP_PEWTER_CITY
# 12 "data/maps/PewterCity/scripts.pory"
	setvar VAR_MAP_SCENE_PEWTER_CITY_MUSEUM_1F, 0
# 13 "data/maps/PewterCity/scripts.pory"
	call PavilionGuests_EventScript_TryShowBugsy @ data/scripts/pavilion_guests.pory
# 14 "data/maps/PewterCity/scripts.pory"
	end
# 15 "data/maps/PewterCity/scripts.pory"

# 16 "data/maps/PewterCity/scripts.pory"
@ Impossible to speak to this NPC from a facing dir != DIR_EAST normally, so they arent checked
# 17 "data/maps/PewterCity/scripts.pory"
@ Additionally, no movement script exists for facing DIR_SOUTH, which would necessitate walking out of bounds
# 18 "data/maps/PewterCity/scripts.pory"
PewterCity_EventScript_GymGuide::
# 19 "data/maps/PewterCity/scripts.pory"
	lock
# 20 "data/maps/PewterCity/scripts.pory"
	faceplayer
# 21 "data/maps/PewterCity/scripts.pory"
	msgbox PewterCity_Text_BrocksLookingForChallengersFollowMe
# 22 "data/maps/PewterCity/scripts.pory"
	closemessage
# 23 "data/maps/PewterCity/scripts.pory"
	playbgm MUS_FOLLOW_ME, 0
# 24 "data/maps/PewterCity/scripts.pory"
	call_if_eq VAR_FACING, DIR_EAST, PewterCity_EventScript_WalkToGymEast
# 25 "data/maps/PewterCity/scripts.pory"
	msgbox PewterCity_Text_GoTakeOnBrock
# 26 "data/maps/PewterCity/scripts.pory"
	closemessage
# 27 "data/maps/PewterCity/scripts.pory"
	applymovement LOCALID_GYM_GUIDE, PewterCity_Movement_GymGuideExit
# 28 "data/maps/PewterCity/scripts.pory"
	waitmovement 0
# 29 "data/maps/PewterCity/scripts.pory"
	fadedefaultbgm
# 30 "data/maps/PewterCity/scripts.pory"
	removeobject LOCALID_GYM_GUIDE
# 31 "data/maps/PewterCity/scripts.pory"
	clearflag FLAG_HIDE_PEWTER_CITY_GYM_GUIDE
# 32 "data/maps/PewterCity/scripts.pory"
	release
# 33 "data/maps/PewterCity/scripts.pory"
	end
# 34 "data/maps/PewterCity/scripts.pory"

# 35 "data/maps/PewterCity/scripts.pory"
PewterCity_EventScript_WalkToGymEast::
# 36 "data/maps/PewterCity/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PewterCity_Movement_PlayerWaitForGuideEast
# 37 "data/maps/PewterCity/scripts.pory"
	applymovement LOCALID_GYM_GUIDE, PewterCity_Movement_GuideMoveToLeadEast
# 38 "data/maps/PewterCity/scripts.pory"
	waitmovement 0
# 39 "data/maps/PewterCity/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PewterCity_Movement_PlayerWalkToGymEast
# 40 "data/maps/PewterCity/scripts.pory"
	applymovement LOCALID_GYM_GUIDE, PewterCity_Movement_GuideWalkToGymEast
# 41 "data/maps/PewterCity/scripts.pory"
	waitmovement 0
# 42 "data/maps/PewterCity/scripts.pory"
	return
# 43 "data/maps/PewterCity/scripts.pory"

# 44 "data/maps/PewterCity/scripts.pory"
@ Unused
# 45 "data/maps/PewterCity/scripts.pory"
PewterCity_EventScript_WalkToGymWest::
# 46 "data/maps/PewterCity/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PewterCity_Movement_PlayerWaitForGuideWest
# 47 "data/maps/PewterCity/scripts.pory"
	applymovement LOCALID_GYM_GUIDE, PewterCity_Movement_GuideMoveToLeadWest
# 48 "data/maps/PewterCity/scripts.pory"
	waitmovement 0
# 49 "data/maps/PewterCity/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PewterCity_Movement_PlayerWalkToGymWest
# 50 "data/maps/PewterCity/scripts.pory"
	applymovement LOCALID_GYM_GUIDE, PewterCity_Movement_GuideWalkToGymWest
# 51 "data/maps/PewterCity/scripts.pory"
	waitmovement 0
# 52 "data/maps/PewterCity/scripts.pory"
	return
# 53 "data/maps/PewterCity/scripts.pory"

# 54 "data/maps/PewterCity/scripts.pory"
@ Unused
# 55 "data/maps/PewterCity/scripts.pory"
PewterCity_EventScript_WalkToGymNorth::
# 56 "data/maps/PewterCity/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PewterCity_Movement_PlayerWaitForGuideNorth
# 57 "data/maps/PewterCity/scripts.pory"
	applymovement LOCALID_GYM_GUIDE, PewterCity_Movement_GuideMoveToLeadNorth
# 58 "data/maps/PewterCity/scripts.pory"
	waitmovement 0
# 59 "data/maps/PewterCity/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PewterCity_Movement_PlayerWalkToGymNorth
# 60 "data/maps/PewterCity/scripts.pory"
	applymovement LOCALID_GYM_GUIDE, PewterCity_Movement_GuideWalkToGymNorth
# 61 "data/maps/PewterCity/scripts.pory"
	waitmovement 0
# 62 "data/maps/PewterCity/scripts.pory"
	return
# 63 "data/maps/PewterCity/scripts.pory"

# 64 "data/maps/PewterCity/scripts.pory"
.macro walk_to_gym
# 65 "data/maps/PewterCity/scripts.pory"
	walk_left
# 66 "data/maps/PewterCity/scripts.pory"
	walk_left
# 67 "data/maps/PewterCity/scripts.pory"
	walk_left
# 68 "data/maps/PewterCity/scripts.pory"
	walk_up
# 69 "data/maps/PewterCity/scripts.pory"
	walk_left
# 70 "data/maps/PewterCity/scripts.pory"
	walk_left
# 71 "data/maps/PewterCity/scripts.pory"
	walk_left
# 72 "data/maps/PewterCity/scripts.pory"
	walk_left
# 73 "data/maps/PewterCity/scripts.pory"
	walk_left
# 74 "data/maps/PewterCity/scripts.pory"
	walk_left
# 75 "data/maps/PewterCity/scripts.pory"
	walk_left
# 76 "data/maps/PewterCity/scripts.pory"
	walk_left
# 77 "data/maps/PewterCity/scripts.pory"
	walk_left
# 78 "data/maps/PewterCity/scripts.pory"
	walk_left
# 79 "data/maps/PewterCity/scripts.pory"
	walk_left
# 80 "data/maps/PewterCity/scripts.pory"
	walk_left
# 81 "data/maps/PewterCity/scripts.pory"
	walk_left
# 82 "data/maps/PewterCity/scripts.pory"
	walk_left
# 83 "data/maps/PewterCity/scripts.pory"
	walk_left
# 84 "data/maps/PewterCity/scripts.pory"
	walk_up
# 85 "data/maps/PewterCity/scripts.pory"
	walk_up
# 86 "data/maps/PewterCity/scripts.pory"
	walk_up
# 87 "data/maps/PewterCity/scripts.pory"
	walk_up
# 88 "data/maps/PewterCity/scripts.pory"
	walk_up
# 89 "data/maps/PewterCity/scripts.pory"
	walk_up
# 90 "data/maps/PewterCity/scripts.pory"
	walk_up
# 91 "data/maps/PewterCity/scripts.pory"
	walk_up
# 92 "data/maps/PewterCity/scripts.pory"
	walk_up
# 93 "data/maps/PewterCity/scripts.pory"
	walk_up
# 94 "data/maps/PewterCity/scripts.pory"
	walk_left
# 95 "data/maps/PewterCity/scripts.pory"
	walk_left
# 96 "data/maps/PewterCity/scripts.pory"
	walk_left
# 97 "data/maps/PewterCity/scripts.pory"
	walk_left
# 98 "data/maps/PewterCity/scripts.pory"
	walk_left
# 99 "data/maps/PewterCity/scripts.pory"
	walk_left
# 100 "data/maps/PewterCity/scripts.pory"
	walk_left
# 101 "data/maps/PewterCity/scripts.pory"
	walk_left
# 102 "data/maps/PewterCity/scripts.pory"
	walk_left
# 103 "data/maps/PewterCity/scripts.pory"
	walk_left
# 104 "data/maps/PewterCity/scripts.pory"
	walk_left
# 105 "data/maps/PewterCity/scripts.pory"
	walk_left
# 106 "data/maps/PewterCity/scripts.pory"
	walk_left
# 107 "data/maps/PewterCity/scripts.pory"
	walk_left
# 108 "data/maps/PewterCity/scripts.pory"
	walk_left
# 109 "data/maps/PewterCity/scripts.pory"
	walk_left
# 110 "data/maps/PewterCity/scripts.pory"
	walk_down
# 111 "data/maps/PewterCity/scripts.pory"
	walk_down
# 112 "data/maps/PewterCity/scripts.pory"
	walk_down
# 113 "data/maps/PewterCity/scripts.pory"
	walk_down
# 114 "data/maps/PewterCity/scripts.pory"
	walk_down
# 115 "data/maps/PewterCity/scripts.pory"
	walk_down
# 116 "data/maps/PewterCity/scripts.pory"
	walk_down
# 117 "data/maps/PewterCity/scripts.pory"
	walk_down
# 118 "data/maps/PewterCity/scripts.pory"
	walk_right
# 119 "data/maps/PewterCity/scripts.pory"
	walk_right
# 120 "data/maps/PewterCity/scripts.pory"
	walk_right
# 121 "data/maps/PewterCity/scripts.pory"
	walk_right
# 122 "data/maps/PewterCity/scripts.pory"
	walk_right
# 123 "data/maps/PewterCity/scripts.pory"
	walk_right
# 124 "data/maps/PewterCity/scripts.pory"
	walk_right
# 125 "data/maps/PewterCity/scripts.pory"
	walk_right
# 126 "data/maps/PewterCity/scripts.pory"
.endm
# 127 "data/maps/PewterCity/scripts.pory"

# 128 "data/maps/PewterCity/scripts.pory"
.macro walk_to_gym_alt
# 129 "data/maps/PewterCity/scripts.pory"
	walk_left
# 130 "data/maps/PewterCity/scripts.pory"
	walk_left
# 131 "data/maps/PewterCity/scripts.pory"
	walk_left
# 132 "data/maps/PewterCity/scripts.pory"
	walk_left
# 133 "data/maps/PewterCity/scripts.pory"
	walk_left
# 134 "data/maps/PewterCity/scripts.pory"
	walk_left
# 135 "data/maps/PewterCity/scripts.pory"
	walk_left
# 136 "data/maps/PewterCity/scripts.pory"
	walk_left
# 137 "data/maps/PewterCity/scripts.pory"
	walk_left
# 138 "data/maps/PewterCity/scripts.pory"
	walk_left
# 139 "data/maps/PewterCity/scripts.pory"
	walk_left
# 140 "data/maps/PewterCity/scripts.pory"
	walk_left
# 141 "data/maps/PewterCity/scripts.pory"
	walk_left
# 142 "data/maps/PewterCity/scripts.pory"
	walk_left
# 143 "data/maps/PewterCity/scripts.pory"
	walk_left
# 144 "data/maps/PewterCity/scripts.pory"
	walk_up
# 145 "data/maps/PewterCity/scripts.pory"
	walk_up
# 146 "data/maps/PewterCity/scripts.pory"
	walk_up
# 147 "data/maps/PewterCity/scripts.pory"
	walk_up
# 148 "data/maps/PewterCity/scripts.pory"
	walk_up
# 149 "data/maps/PewterCity/scripts.pory"
	walk_up
# 150 "data/maps/PewterCity/scripts.pory"
	walk_up
# 151 "data/maps/PewterCity/scripts.pory"
	walk_left
# 152 "data/maps/PewterCity/scripts.pory"
	walk_left
# 153 "data/maps/PewterCity/scripts.pory"
	walk_left
# 154 "data/maps/PewterCity/scripts.pory"
	walk_left
# 155 "data/maps/PewterCity/scripts.pory"
	walk_left
# 156 "data/maps/PewterCity/scripts.pory"
	walk_left
# 157 "data/maps/PewterCity/scripts.pory"
	walk_left
# 158 "data/maps/PewterCity/scripts.pory"
	walk_left
# 159 "data/maps/PewterCity/scripts.pory"
	walk_left
# 160 "data/maps/PewterCity/scripts.pory"
	walk_left
# 161 "data/maps/PewterCity/scripts.pory"
	walk_down
# 162 "data/maps/PewterCity/scripts.pory"
	walk_down
# 163 "data/maps/PewterCity/scripts.pory"
	walk_down
# 164 "data/maps/PewterCity/scripts.pory"
	walk_down
# 165 "data/maps/PewterCity/scripts.pory"
	walk_down
# 166 "data/maps/PewterCity/scripts.pory"
	walk_down
# 167 "data/maps/PewterCity/scripts.pory"
	walk_right
# 168 "data/maps/PewterCity/scripts.pory"
.endm
# 169 "data/maps/PewterCity/scripts.pory"

# 170 "data/maps/PewterCity/scripts.pory"
PewterCity_Movement_PlayerWaitForGuideEast::
# 171 "data/maps/PewterCity/scripts.pory"
	delay_16
# 172 "data/maps/PewterCity/scripts.pory"
	delay_16
# 173 "data/maps/PewterCity/scripts.pory"
	delay_4
# 174 "data/maps/PewterCity/scripts.pory"
	walk_in_place_faster_down
# 175 "data/maps/PewterCity/scripts.pory"
	step_end
# 176 "data/maps/PewterCity/scripts.pory"

# 177 "data/maps/PewterCity/scripts.pory"
PewterCity_Movement_PlayerWalkToGymEast::
# 178 "data/maps/PewterCity/scripts.pory"
	walk_down
# 179 "data/maps/PewterCity/scripts.pory"
	walk_to_gym
# 180 "data/maps/PewterCity/scripts.pory"
	step_end
# 181 "data/maps/PewterCity/scripts.pory"

# 182 "data/maps/PewterCity/scripts.pory"
PewterCity_Movement_PlayerWaitForGuideWest::
# 183 "data/maps/PewterCity/scripts.pory"
	delay_16
# 184 "data/maps/PewterCity/scripts.pory"
	step_end
# 185 "data/maps/PewterCity/scripts.pory"

# 186 "data/maps/PewterCity/scripts.pory"
PewterCity_Movement_PlayerWalkToGymWest::
# 187 "data/maps/PewterCity/scripts.pory"
	walk_left
# 188 "data/maps/PewterCity/scripts.pory"
	walk_left
# 189 "data/maps/PewterCity/scripts.pory"
	walk_left
# 190 "data/maps/PewterCity/scripts.pory"
	walk_left
# 191 "data/maps/PewterCity/scripts.pory"
	walk_left
# 192 "data/maps/PewterCity/scripts.pory"
	walk_to_gym_alt
# 193 "data/maps/PewterCity/scripts.pory"
	step_end
# 194 "data/maps/PewterCity/scripts.pory"

# 195 "data/maps/PewterCity/scripts.pory"
PewterCity_Movement_PlayerWaitForGuideNorth::
# 196 "data/maps/PewterCity/scripts.pory"
	delay_16
# 197 "data/maps/PewterCity/scripts.pory"
	step_end
# 198 "data/maps/PewterCity/scripts.pory"

# 199 "data/maps/PewterCity/scripts.pory"
PewterCity_Movement_PlayerWalkToGymNorth::
# 200 "data/maps/PewterCity/scripts.pory"
	walk_up
# 201 "data/maps/PewterCity/scripts.pory"
	walk_left
# 202 "data/maps/PewterCity/scripts.pory"
	walk_left
# 203 "data/maps/PewterCity/scripts.pory"
	walk_left
# 204 "data/maps/PewterCity/scripts.pory"
	walk_left
# 205 "data/maps/PewterCity/scripts.pory"
	walk_to_gym_alt
# 206 "data/maps/PewterCity/scripts.pory"
	step_end
# 207 "data/maps/PewterCity/scripts.pory"

# 208 "data/maps/PewterCity/scripts.pory"
PewterCity_Movement_GuideMoveToLeadEast::
# 209 "data/maps/PewterCity/scripts.pory"
	walk_down
# 210 "data/maps/PewterCity/scripts.pory"
	walk_left
# 211 "data/maps/PewterCity/scripts.pory"
	walk_in_place_faster_up
# 212 "data/maps/PewterCity/scripts.pory"
	walk_in_place_up
# 213 "data/maps/PewterCity/scripts.pory"
	step_end
# 214 "data/maps/PewterCity/scripts.pory"

# 215 "data/maps/PewterCity/scripts.pory"
PewterCity_Movement_GuideWalkToGymEast::
# 216 "data/maps/PewterCity/scripts.pory"
	walk_to_gym
# 217 "data/maps/PewterCity/scripts.pory"
	walk_right
# 218 "data/maps/PewterCity/scripts.pory"
	walk_in_place_faster_left
# 219 "data/maps/PewterCity/scripts.pory"
	step_end
# 220 "data/maps/PewterCity/scripts.pory"

# 221 "data/maps/PewterCity/scripts.pory"
PewterCity_Movement_GuideMoveToLeadWest::
# 222 "data/maps/PewterCity/scripts.pory"
	walk_in_place_right
# 223 "data/maps/PewterCity/scripts.pory"
	step_end
# 224 "data/maps/PewterCity/scripts.pory"

# 225 "data/maps/PewterCity/scripts.pory"
PewterCity_Movement_GuideWalkToGymWest::
# 226 "data/maps/PewterCity/scripts.pory"
	walk_left
# 227 "data/maps/PewterCity/scripts.pory"
	walk_left
# 228 "data/maps/PewterCity/scripts.pory"
	walk_left
# 229 "data/maps/PewterCity/scripts.pory"
	walk_left
# 230 "data/maps/PewterCity/scripts.pory"
	walk_to_gym_alt
# 231 "data/maps/PewterCity/scripts.pory"
	walk_right
# 232 "data/maps/PewterCity/scripts.pory"
	walk_in_place_faster_left
# 233 "data/maps/PewterCity/scripts.pory"
	step_end
# 234 "data/maps/PewterCity/scripts.pory"

# 235 "data/maps/PewterCity/scripts.pory"
PewterCity_Movement_GuideMoveToLeadNorth::
# 236 "data/maps/PewterCity/scripts.pory"
	walk_in_place_down
# 237 "data/maps/PewterCity/scripts.pory"
	step_end
# 238 "data/maps/PewterCity/scripts.pory"

# 239 "data/maps/PewterCity/scripts.pory"
PewterCity_Movement_GuideWalkToGymNorth::
# 240 "data/maps/PewterCity/scripts.pory"
	walk_left
# 241 "data/maps/PewterCity/scripts.pory"
	walk_left
# 242 "data/maps/PewterCity/scripts.pory"
	walk_left
# 243 "data/maps/PewterCity/scripts.pory"
	walk_left
# 244 "data/maps/PewterCity/scripts.pory"
	walk_to_gym_alt
# 245 "data/maps/PewterCity/scripts.pory"
	walk_right
# 246 "data/maps/PewterCity/scripts.pory"
	walk_in_place_faster_left
# 247 "data/maps/PewterCity/scripts.pory"
	step_end
# 248 "data/maps/PewterCity/scripts.pory"

# 249 "data/maps/PewterCity/scripts.pory"
PewterCity_Movement_GymGuideExit::
# 250 "data/maps/PewterCity/scripts.pory"
	walk_down
# 251 "data/maps/PewterCity/scripts.pory"
	walk_left
# 252 "data/maps/PewterCity/scripts.pory"
	walk_left
# 253 "data/maps/PewterCity/scripts.pory"
	walk_left
# 254 "data/maps/PewterCity/scripts.pory"
	walk_left
# 255 "data/maps/PewterCity/scripts.pory"
	walk_left
# 256 "data/maps/PewterCity/scripts.pory"
	walk_left
# 257 "data/maps/PewterCity/scripts.pory"
	walk_left
# 258 "data/maps/PewterCity/scripts.pory"
	walk_left
# 259 "data/maps/PewterCity/scripts.pory"
	walk_left
# 260 "data/maps/PewterCity/scripts.pory"
	step_end
# 261 "data/maps/PewterCity/scripts.pory"

# 262 "data/maps/PewterCity/scripts.pory"
PewterCity_EventScript_GymGuideTriggerTop::
# 263 "data/maps/PewterCity/scripts.pory"
	lockall
# 264 "data/maps/PewterCity/scripts.pory"
	setvar VAR_TEMP_1, 0
# 265 "data/maps/PewterCity/scripts.pory"
	goto PewterCity_EventScript_GymGuideTrigger
# 266 "data/maps/PewterCity/scripts.pory"
	end
# 267 "data/maps/PewterCity/scripts.pory"

# 268 "data/maps/PewterCity/scripts.pory"
PewterCity_EventScript_GymGuideTriggerMid::
# 269 "data/maps/PewterCity/scripts.pory"
	lockall
# 270 "data/maps/PewterCity/scripts.pory"
	setvar VAR_TEMP_1, 1
# 271 "data/maps/PewterCity/scripts.pory"
	goto PewterCity_EventScript_GymGuideTrigger
# 272 "data/maps/PewterCity/scripts.pory"
	end
# 273 "data/maps/PewterCity/scripts.pory"

# 274 "data/maps/PewterCity/scripts.pory"
PewterCity_EventScript_GymGuideTriggerBottom::
# 275 "data/maps/PewterCity/scripts.pory"
	lockall
# 276 "data/maps/PewterCity/scripts.pory"
	setvar VAR_TEMP_1, 2
# 277 "data/maps/PewterCity/scripts.pory"
	goto PewterCity_EventScript_GymGuideTrigger
# 278 "data/maps/PewterCity/scripts.pory"
	end
# 279 "data/maps/PewterCity/scripts.pory"

# 280 "data/maps/PewterCity/scripts.pory"
@ This trigger is inaccessible and its corresponding movement script isnt linked
# 281 "data/maps/PewterCity/scripts.pory"
PewterCity_EventScript_GymGuideTriggerRight::
# 282 "data/maps/PewterCity/scripts.pory"
	lockall
# 283 "data/maps/PewterCity/scripts.pory"
	setvar VAR_TEMP_1, 3
# 284 "data/maps/PewterCity/scripts.pory"
	goto PewterCity_EventScript_GymGuideTrigger
# 285 "data/maps/PewterCity/scripts.pory"
	end
# 286 "data/maps/PewterCity/scripts.pory"

# 287 "data/maps/PewterCity/scripts.pory"
PewterCity_EventScript_GymGuideTrigger::
# 288 "data/maps/PewterCity/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 289 "data/maps/PewterCity/scripts.pory"
	msgbox PewterCity_Text_BrocksLookingForChallengersFollowMe
# 290 "data/maps/PewterCity/scripts.pory"
	closemessage
# 291 "data/maps/PewterCity/scripts.pory"
	playbgm MUS_FOLLOW_ME, 0
# 292 "data/maps/PewterCity/scripts.pory"
	call_if_eq VAR_TEMP_1, 0, PewterCity_EventScript_WalkToGymTop
# 293 "data/maps/PewterCity/scripts.pory"
	call_if_eq VAR_TEMP_1, 1, PewterCity_EventScript_WalkToGymMid
# 294 "data/maps/PewterCity/scripts.pory"
	call_if_eq VAR_TEMP_1, 2, PewterCity_EventScript_WalkToGymBottom
# 295 "data/maps/PewterCity/scripts.pory"
	msgbox PewterCity_Text_GoTakeOnBrock
# 296 "data/maps/PewterCity/scripts.pory"
	closemessage
# 297 "data/maps/PewterCity/scripts.pory"
	applymovement LOCALID_GYM_GUIDE, PewterCity_Movement_GymGuideExit
# 298 "data/maps/PewterCity/scripts.pory"
	waitmovement 0
# 299 "data/maps/PewterCity/scripts.pory"
	fadedefaultbgm
# 300 "data/maps/PewterCity/scripts.pory"
	removeobject LOCALID_GYM_GUIDE
# 301 "data/maps/PewterCity/scripts.pory"
	clearflag FLAG_HIDE_PEWTER_CITY_GYM_GUIDE
# 302 "data/maps/PewterCity/scripts.pory"
	releaseall
# 303 "data/maps/PewterCity/scripts.pory"
	end
# 304 "data/maps/PewterCity/scripts.pory"

# 305 "data/maps/PewterCity/scripts.pory"
PewterCity_EventScript_WalkToGymTop::
# 306 "data/maps/PewterCity/scripts.pory"
	applymovement LOCALID_GYM_GUIDE, PewterCity_Movement_GuideMoveToLeadTop
# 307 "data/maps/PewterCity/scripts.pory"
	waitmovement 0
# 308 "data/maps/PewterCity/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PewterCity_Movement_PlayerWalkToGymTop
# 309 "data/maps/PewterCity/scripts.pory"
	applymovement LOCALID_GYM_GUIDE, PewterCity_Movement_GuideWalkToGymTop
# 310 "data/maps/PewterCity/scripts.pory"
	waitmovement 0
# 311 "data/maps/PewterCity/scripts.pory"
	return
# 312 "data/maps/PewterCity/scripts.pory"

# 313 "data/maps/PewterCity/scripts.pory"
PewterCity_EventScript_WalkToGymMid::
# 314 "data/maps/PewterCity/scripts.pory"
	applymovement LOCALID_GYM_GUIDE, PewterCity_Movement_GuideMoveToLeadMid
# 315 "data/maps/PewterCity/scripts.pory"
	waitmovement 0
# 316 "data/maps/PewterCity/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PewterCity_Movement_PlayerWalkToGymMid
# 317 "data/maps/PewterCity/scripts.pory"
	applymovement LOCALID_GYM_GUIDE, PewterCity_Movement_GuideWalkToGymMid
# 318 "data/maps/PewterCity/scripts.pory"
	waitmovement 0
# 319 "data/maps/PewterCity/scripts.pory"
	return
# 320 "data/maps/PewterCity/scripts.pory"

# 321 "data/maps/PewterCity/scripts.pory"
PewterCity_EventScript_WalkToGymBottom::
# 322 "data/maps/PewterCity/scripts.pory"
	applymovement LOCALID_GYM_GUIDE, PewterCity_Movement_GuideMoveToLeadBottom
# 323 "data/maps/PewterCity/scripts.pory"
	waitmovement 0
# 324 "data/maps/PewterCity/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PewterCity_Movement_PlayerWalkToGymBottom
# 325 "data/maps/PewterCity/scripts.pory"
	applymovement LOCALID_GYM_GUIDE, PewterCity_Movement_GuideWalkToGymBottom
# 326 "data/maps/PewterCity/scripts.pory"
	waitmovement 0
# 327 "data/maps/PewterCity/scripts.pory"
	return
# 328 "data/maps/PewterCity/scripts.pory"

# 329 "data/maps/PewterCity/scripts.pory"
@ Unused
# 330 "data/maps/PewterCity/scripts.pory"
PewterCity_EventScript_WalkToGymRight::
# 331 "data/maps/PewterCity/scripts.pory"
	applymovement LOCALID_GYM_GUIDE, PewterCity_Movement_GuideApproachPlayerRight
# 332 "data/maps/PewterCity/scripts.pory"
	waitmovement 0
# 333 "data/maps/PewterCity/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PewterCity_Movement_PlayerWalkToGymRight
# 334 "data/maps/PewterCity/scripts.pory"
	applymovement LOCALID_GYM_GUIDE, PewterCity_Movement_GuideWalkToGymRight
# 335 "data/maps/PewterCity/scripts.pory"
	waitmovement 0
# 336 "data/maps/PewterCity/scripts.pory"
	return
# 337 "data/maps/PewterCity/scripts.pory"

# 338 "data/maps/PewterCity/scripts.pory"
PewterCity_Movement_PlayerWalkToGymTop::
# 339 "data/maps/PewterCity/scripts.pory"
	walk_left
# 340 "data/maps/PewterCity/scripts.pory"
	walk_to_gym
# 341 "data/maps/PewterCity/scripts.pory"
	step_end
# 342 "data/maps/PewterCity/scripts.pory"

# 343 "data/maps/PewterCity/scripts.pory"
PewterCity_Movement_PlayerWalkToGymMid::
# 344 "data/maps/PewterCity/scripts.pory"
	walk_up
# 345 "data/maps/PewterCity/scripts.pory"
	walk_left
# 346 "data/maps/PewterCity/scripts.pory"
	walk_to_gym
# 347 "data/maps/PewterCity/scripts.pory"
	step_end
# 348 "data/maps/PewterCity/scripts.pory"

# 349 "data/maps/PewterCity/scripts.pory"
PewterCity_Movement_PlayerWalkToGymBottom::
# 350 "data/maps/PewterCity/scripts.pory"
	walk_up
# 351 "data/maps/PewterCity/scripts.pory"
	walk_up
# 352 "data/maps/PewterCity/scripts.pory"
	walk_left
# 353 "data/maps/PewterCity/scripts.pory"
	walk_to_gym
# 354 "data/maps/PewterCity/scripts.pory"
	step_end
# 355 "data/maps/PewterCity/scripts.pory"

# 356 "data/maps/PewterCity/scripts.pory"
PewterCity_Movement_PlayerWalkToGymRight::
# 357 "data/maps/PewterCity/scripts.pory"
	walk_left
# 358 "data/maps/PewterCity/scripts.pory"
	walk_left
# 359 "data/maps/PewterCity/scripts.pory"
	walk_left
# 360 "data/maps/PewterCity/scripts.pory"
	walk_left
# 361 "data/maps/PewterCity/scripts.pory"
	walk_up
# 362 "data/maps/PewterCity/scripts.pory"
	walk_left
# 363 "data/maps/PewterCity/scripts.pory"
	walk_left
# 364 "data/maps/PewterCity/scripts.pory"
	walk_left
# 365 "data/maps/PewterCity/scripts.pory"
	walk_up
# 366 "data/maps/PewterCity/scripts.pory"
	walk_up
# 367 "data/maps/PewterCity/scripts.pory"
	walk_to_gym_alt
# 368 "data/maps/PewterCity/scripts.pory"
	step_end
# 369 "data/maps/PewterCity/scripts.pory"

# 370 "data/maps/PewterCity/scripts.pory"
PewterCity_Movement_GuideMoveToLeadTop::
# 371 "data/maps/PewterCity/scripts.pory"
	walk_left
# 372 "data/maps/PewterCity/scripts.pory"
	walk_down
# 373 "data/maps/PewterCity/scripts.pory"
	walk_in_place_faster_right
# 374 "data/maps/PewterCity/scripts.pory"
	walk_in_place_right
# 375 "data/maps/PewterCity/scripts.pory"
	step_end
# 376 "data/maps/PewterCity/scripts.pory"

# 377 "data/maps/PewterCity/scripts.pory"
PewterCity_Movement_GuideMoveToLeadMid::
# 378 "data/maps/PewterCity/scripts.pory"
	walk_down
# 379 "data/maps/PewterCity/scripts.pory"
	walk_in_place_down
# 380 "data/maps/PewterCity/scripts.pory"
	step_end
# 381 "data/maps/PewterCity/scripts.pory"

# 382 "data/maps/PewterCity/scripts.pory"
PewterCity_Movement_GuideMoveToLeadBottom::
# 383 "data/maps/PewterCity/scripts.pory"
	walk_down
# 384 "data/maps/PewterCity/scripts.pory"
	walk_down
# 385 "data/maps/PewterCity/scripts.pory"
	walk_in_place_down
# 386 "data/maps/PewterCity/scripts.pory"
	step_end
# 387 "data/maps/PewterCity/scripts.pory"

# 388 "data/maps/PewterCity/scripts.pory"
PewterCity_Movement_GuideApproachPlayerRight::
# 389 "data/maps/PewterCity/scripts.pory"
	walk_down
# 390 "data/maps/PewterCity/scripts.pory"
	walk_down
# 391 "data/maps/PewterCity/scripts.pory"
	walk_right
# 392 "data/maps/PewterCity/scripts.pory"
	walk_down
# 393 "data/maps/PewterCity/scripts.pory"
	walk_right
# 394 "data/maps/PewterCity/scripts.pory"
	walk_in_place_right
# 395 "data/maps/PewterCity/scripts.pory"
	step_end
# 396 "data/maps/PewterCity/scripts.pory"

# 397 "data/maps/PewterCity/scripts.pory"
PewterCity_Movement_GuideWalkToGymTop::
# 398 "data/maps/PewterCity/scripts.pory"
	walk_to_gym
# 399 "data/maps/PewterCity/scripts.pory"
	walk_right
# 400 "data/maps/PewterCity/scripts.pory"
	walk_in_place_faster_left
# 401 "data/maps/PewterCity/scripts.pory"
	step_end
# 402 "data/maps/PewterCity/scripts.pory"

# 403 "data/maps/PewterCity/scripts.pory"
PewterCity_Movement_GuideWalkToGymMid::
# 404 "data/maps/PewterCity/scripts.pory"
	walk_left
# 405 "data/maps/PewterCity/scripts.pory"
	walk_to_gym
# 406 "data/maps/PewterCity/scripts.pory"
	walk_right
# 407 "data/maps/PewterCity/scripts.pory"
	walk_in_place_faster_left
# 408 "data/maps/PewterCity/scripts.pory"
	step_end
# 409 "data/maps/PewterCity/scripts.pory"

# 410 "data/maps/PewterCity/scripts.pory"
PewterCity_Movement_GuideWalkToGymBottom::
# 411 "data/maps/PewterCity/scripts.pory"
	walk_up
# 412 "data/maps/PewterCity/scripts.pory"
	walk_left
# 413 "data/maps/PewterCity/scripts.pory"
	walk_to_gym
# 414 "data/maps/PewterCity/scripts.pory"
	walk_right
# 415 "data/maps/PewterCity/scripts.pory"
	walk_in_place_faster_left
# 416 "data/maps/PewterCity/scripts.pory"
	step_end
# 417 "data/maps/PewterCity/scripts.pory"

# 418 "data/maps/PewterCity/scripts.pory"
PewterCity_Movement_GuideWalkToGymRight::
# 419 "data/maps/PewterCity/scripts.pory"
	walk_left
# 420 "data/maps/PewterCity/scripts.pory"
	walk_left
# 421 "data/maps/PewterCity/scripts.pory"
	walk_left
# 422 "data/maps/PewterCity/scripts.pory"
	walk_up
# 423 "data/maps/PewterCity/scripts.pory"
	walk_left
# 424 "data/maps/PewterCity/scripts.pory"
	walk_left
# 425 "data/maps/PewterCity/scripts.pory"
	walk_left
# 426 "data/maps/PewterCity/scripts.pory"
	walk_up
# 427 "data/maps/PewterCity/scripts.pory"
	walk_up
# 428 "data/maps/PewterCity/scripts.pory"
	walk_to_gym_alt
# 429 "data/maps/PewterCity/scripts.pory"
	walk_right
# 430 "data/maps/PewterCity/scripts.pory"
	walk_in_place_faster_left
# 431 "data/maps/PewterCity/scripts.pory"
	step_end
# 432 "data/maps/PewterCity/scripts.pory"

# 433 "data/maps/PewterCity/scripts.pory"
PewterCity_EventScript_Lass::
# 434 "data/maps/PewterCity/scripts.pory"
	msgbox PewterCity_Text_ClefairyCameFromMoon, MSGBOX_NPC
# 435 "data/maps/PewterCity/scripts.pory"
	end
# 436 "data/maps/PewterCity/scripts.pory"

# 437 "data/maps/PewterCity/scripts.pory"
PewterCity_EventScript_MuseumGuide::
# 438 "data/maps/PewterCity/scripts.pory"
	lock
# 439 "data/maps/PewterCity/scripts.pory"
	faceplayer
# 440 "data/maps/PewterCity/scripts.pory"
	msgbox PewterCity_Text_DidYouCheckOutMuseum, MSGBOX_YESNO
# 441 "data/maps/PewterCity/scripts.pory"
	goto_if_eq VAR_RESULT, YES, PewterCity_EventScript_CheckedOutMuseum
# 442 "data/maps/PewterCity/scripts.pory"
	msgbox PewterCity_Text_ReallyYouHaveToGo
# 443 "data/maps/PewterCity/scripts.pory"
	closemessage
# 444 "data/maps/PewterCity/scripts.pory"
	delay 10
# 445 "data/maps/PewterCity/scripts.pory"
	playbgm MUS_FOLLOW_ME, 0
# 446 "data/maps/PewterCity/scripts.pory"
	call_if_eq VAR_FACING, DIR_NORTH, PewterCity_EventScript_LeadToMuseumNorth
# 447 "data/maps/PewterCity/scripts.pory"
	call_if_eq VAR_FACING, DIR_SOUTH, PewterCity_EventScript_LeadToMuseumSouth
# 448 "data/maps/PewterCity/scripts.pory"
	call_if_eq VAR_FACING, DIR_WEST, PewterCity_EventScript_LeadToMuseumWest
# 449 "data/maps/PewterCity/scripts.pory"
	call_if_eq VAR_FACING, DIR_EAST, PewterCity_EventScript_LeadToMuseumEast
# 450 "data/maps/PewterCity/scripts.pory"
	msgbox PewterCity_Text_ThisIsTheMuseum
# 451 "data/maps/PewterCity/scripts.pory"
	closemessage
# 452 "data/maps/PewterCity/scripts.pory"
	delay 10
# 453 "data/maps/PewterCity/scripts.pory"
	applymovement LOCALID_MUSEUM_GUIDE, PewterCity_Movement_MuseumGuideExit
# 454 "data/maps/PewterCity/scripts.pory"
	waitmovement 0
# 455 "data/maps/PewterCity/scripts.pory"
	fadedefaultbgm
# 456 "data/maps/PewterCity/scripts.pory"
	removeobject LOCALID_MUSEUM_GUIDE
# 457 "data/maps/PewterCity/scripts.pory"
	clearflag FLAG_HIDE_PEWTER_MUSEUM_GUIDE
# 458 "data/maps/PewterCity/scripts.pory"
	release
# 459 "data/maps/PewterCity/scripts.pory"
	end
# 460 "data/maps/PewterCity/scripts.pory"

# 461 "data/maps/PewterCity/scripts.pory"
PewterCity_EventScript_LeadToMuseumNorth::
# 462 "data/maps/PewterCity/scripts.pory"
	applymovement LOCALID_MUSEUM_GUIDE, PewterCity_Movement_GuideWalkToMuseumNorth
# 463 "data/maps/PewterCity/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PewterCity_Movement_PlayerWalkToMuseumNorth
# 464 "data/maps/PewterCity/scripts.pory"
	waitmovement 0
# 465 "data/maps/PewterCity/scripts.pory"
	return
# 466 "data/maps/PewterCity/scripts.pory"

# 467 "data/maps/PewterCity/scripts.pory"
PewterCity_EventScript_LeadToMuseumSouth::
# 468 "data/maps/PewterCity/scripts.pory"
	applymovement LOCALID_MUSEUM_GUIDE, PewterCity_Movement_GuideWalkToMuseumSouth
# 469 "data/maps/PewterCity/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PewterCity_Movement_PlayerWalkToMuseumSouth
# 470 "data/maps/PewterCity/scripts.pory"
	waitmovement 0
# 471 "data/maps/PewterCity/scripts.pory"
	return
# 472 "data/maps/PewterCity/scripts.pory"

# 473 "data/maps/PewterCity/scripts.pory"
PewterCity_EventScript_LeadToMuseumWest::
# 474 "data/maps/PewterCity/scripts.pory"
	applymovement LOCALID_MUSEUM_GUIDE, PewterCity_Movement_GuideWalkToMuseumWest
# 475 "data/maps/PewterCity/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PewterCity_Movement_PlayerWalkToMuseumWest
# 476 "data/maps/PewterCity/scripts.pory"
	waitmovement 0
# 477 "data/maps/PewterCity/scripts.pory"
	return
# 478 "data/maps/PewterCity/scripts.pory"

# 479 "data/maps/PewterCity/scripts.pory"
PewterCity_EventScript_LeadToMuseumEast::
# 480 "data/maps/PewterCity/scripts.pory"
	applymovement LOCALID_MUSEUM_GUIDE, PewterCity_Movement_GuideWalkToMuseumEast
# 481 "data/maps/PewterCity/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, PewterCity_Movement_PlayerWalkToMuseumEast
# 482 "data/maps/PewterCity/scripts.pory"
	waitmovement 0
# 483 "data/maps/PewterCity/scripts.pory"
	return
# 484 "data/maps/PewterCity/scripts.pory"

# 485 "data/maps/PewterCity/scripts.pory"
PewterCity_EventScript_CheckedOutMuseum::
# 486 "data/maps/PewterCity/scripts.pory"
	msgbox PewterCity_Text_WerentThoseFossilsAmazing
# 487 "data/maps/PewterCity/scripts.pory"
	release
# 488 "data/maps/PewterCity/scripts.pory"
	end
# 489 "data/maps/PewterCity/scripts.pory"

# 490 "data/maps/PewterCity/scripts.pory"
.macro walk_to_museum
# 491 "data/maps/PewterCity/scripts.pory"
	walk_up
# 492 "data/maps/PewterCity/scripts.pory"
	walk_up
# 493 "data/maps/PewterCity/scripts.pory"
	walk_up
# 494 "data/maps/PewterCity/scripts.pory"
	walk_up
# 495 "data/maps/PewterCity/scripts.pory"
	walk_left
# 496 "data/maps/PewterCity/scripts.pory"
	walk_left
# 497 "data/maps/PewterCity/scripts.pory"
	walk_left
# 498 "data/maps/PewterCity/scripts.pory"
	walk_left
# 499 "data/maps/PewterCity/scripts.pory"
	walk_left
# 500 "data/maps/PewterCity/scripts.pory"
	walk_left
# 501 "data/maps/PewterCity/scripts.pory"
	walk_left
# 502 "data/maps/PewterCity/scripts.pory"
	walk_left
# 503 "data/maps/PewterCity/scripts.pory"
	walk_left
# 504 "data/maps/PewterCity/scripts.pory"
	walk_left
# 505 "data/maps/PewterCity/scripts.pory"
	walk_up
# 506 "data/maps/PewterCity/scripts.pory"
	walk_up
# 507 "data/maps/PewterCity/scripts.pory"
	walk_up
# 508 "data/maps/PewterCity/scripts.pory"
	walk_up
# 509 "data/maps/PewterCity/scripts.pory"
	walk_left
# 510 "data/maps/PewterCity/scripts.pory"
	walk_left
# 511 "data/maps/PewterCity/scripts.pory"
	walk_left
# 512 "data/maps/PewterCity/scripts.pory"
	walk_left
# 513 "data/maps/PewterCity/scripts.pory"
	walk_left
# 514 "data/maps/PewterCity/scripts.pory"
	walk_left
# 515 "data/maps/PewterCity/scripts.pory"
.endm
# 516 "data/maps/PewterCity/scripts.pory"

# 517 "data/maps/PewterCity/scripts.pory"
.macro walk_to_museum_south
# 518 "data/maps/PewterCity/scripts.pory"
	walk_up
# 519 "data/maps/PewterCity/scripts.pory"
	walk_up
# 520 "data/maps/PewterCity/scripts.pory"
	walk_up
# 521 "data/maps/PewterCity/scripts.pory"
	walk_left
# 522 "data/maps/PewterCity/scripts.pory"
	walk_left
# 523 "data/maps/PewterCity/scripts.pory"
	walk_left
# 524 "data/maps/PewterCity/scripts.pory"
	walk_left
# 525 "data/maps/PewterCity/scripts.pory"
	walk_left
# 526 "data/maps/PewterCity/scripts.pory"
	walk_left
# 527 "data/maps/PewterCity/scripts.pory"
	walk_left
# 528 "data/maps/PewterCity/scripts.pory"
	walk_left
# 529 "data/maps/PewterCity/scripts.pory"
	walk_left
# 530 "data/maps/PewterCity/scripts.pory"
	walk_up
# 531 "data/maps/PewterCity/scripts.pory"
	walk_up
# 532 "data/maps/PewterCity/scripts.pory"
	walk_up
# 533 "data/maps/PewterCity/scripts.pory"
	walk_up
# 534 "data/maps/PewterCity/scripts.pory"
	walk_left
# 535 "data/maps/PewterCity/scripts.pory"
	walk_left
# 536 "data/maps/PewterCity/scripts.pory"
	walk_left
# 537 "data/maps/PewterCity/scripts.pory"
	walk_left
# 538 "data/maps/PewterCity/scripts.pory"
	walk_left
# 539 "data/maps/PewterCity/scripts.pory"
	walk_left
# 540 "data/maps/PewterCity/scripts.pory"
.endm
# 541 "data/maps/PewterCity/scripts.pory"

# 542 "data/maps/PewterCity/scripts.pory"
PewterCity_Movement_PlayerWalkToMuseumNorth::
# 543 "data/maps/PewterCity/scripts.pory"
	walk_up
# 544 "data/maps/PewterCity/scripts.pory"
	walk_to_museum
# 545 "data/maps/PewterCity/scripts.pory"
	delay_8
# 546 "data/maps/PewterCity/scripts.pory"
	walk_in_place_faster_up
# 547 "data/maps/PewterCity/scripts.pory"
	step_end
# 548 "data/maps/PewterCity/scripts.pory"

# 549 "data/maps/PewterCity/scripts.pory"
PewterCity_Movement_GuideWalkToMuseumNorth::
# 550 "data/maps/PewterCity/scripts.pory"
	walk_to_museum
# 551 "data/maps/PewterCity/scripts.pory"
	walk_left
# 552 "data/maps/PewterCity/scripts.pory"
	walk_in_place_faster_up
# 553 "data/maps/PewterCity/scripts.pory"
	step_end
# 554 "data/maps/PewterCity/scripts.pory"

# 555 "data/maps/PewterCity/scripts.pory"
PewterCity_Movement_PlayerWalkToMuseumSouth::
# 556 "data/maps/PewterCity/scripts.pory"
	delay_16
# 557 "data/maps/PewterCity/scripts.pory"
	delay_16
# 558 "data/maps/PewterCity/scripts.pory"
	walk_left
# 559 "data/maps/PewterCity/scripts.pory"
	walk_to_museum_south
# 560 "data/maps/PewterCity/scripts.pory"
	delay_8
# 561 "data/maps/PewterCity/scripts.pory"
	walk_in_place_faster_up
# 562 "data/maps/PewterCity/scripts.pory"
	step_end
# 563 "data/maps/PewterCity/scripts.pory"

# 564 "data/maps/PewterCity/scripts.pory"
PewterCity_Movement_GuideWalkToMuseumSouth::
# 565 "data/maps/PewterCity/scripts.pory"
	walk_left
# 566 "data/maps/PewterCity/scripts.pory"
	walk_up
# 567 "data/maps/PewterCity/scripts.pory"
	walk_to_museum_south
# 568 "data/maps/PewterCity/scripts.pory"
	walk_left
# 569 "data/maps/PewterCity/scripts.pory"
	walk_in_place_faster_up
# 570 "data/maps/PewterCity/scripts.pory"
	step_end
# 571 "data/maps/PewterCity/scripts.pory"

# 572 "data/maps/PewterCity/scripts.pory"
PewterCity_Movement_PlayerWalkToMuseumWest::
# 573 "data/maps/PewterCity/scripts.pory"
	walk_left
# 574 "data/maps/PewterCity/scripts.pory"
	walk_to_museum
# 575 "data/maps/PewterCity/scripts.pory"
	delay_8
# 576 "data/maps/PewterCity/scripts.pory"
	walk_in_place_faster_up
# 577 "data/maps/PewterCity/scripts.pory"
	step_end
# 578 "data/maps/PewterCity/scripts.pory"

# 579 "data/maps/PewterCity/scripts.pory"
PewterCity_Movement_GuideWalkToMuseumWest::
# 580 "data/maps/PewterCity/scripts.pory"
	walk_to_museum
# 581 "data/maps/PewterCity/scripts.pory"
	walk_left
# 582 "data/maps/PewterCity/scripts.pory"
	walk_in_place_faster_up
# 583 "data/maps/PewterCity/scripts.pory"
	step_end
# 584 "data/maps/PewterCity/scripts.pory"

# 585 "data/maps/PewterCity/scripts.pory"
PewterCity_Movement_PlayerWalkToMuseumEast::
# 586 "data/maps/PewterCity/scripts.pory"
	walk_right
# 587 "data/maps/PewterCity/scripts.pory"
	walk_to_museum
# 588 "data/maps/PewterCity/scripts.pory"
	delay_8
# 589 "data/maps/PewterCity/scripts.pory"
	walk_in_place_faster_up
# 590 "data/maps/PewterCity/scripts.pory"
	step_end
# 591 "data/maps/PewterCity/scripts.pory"

# 592 "data/maps/PewterCity/scripts.pory"
PewterCity_Movement_GuideWalkToMuseumEast::
# 593 "data/maps/PewterCity/scripts.pory"
	walk_to_museum
# 594 "data/maps/PewterCity/scripts.pory"
	walk_left
# 595 "data/maps/PewterCity/scripts.pory"
	walk_in_place_faster_up
# 596 "data/maps/PewterCity/scripts.pory"
	step_end
# 597 "data/maps/PewterCity/scripts.pory"

# 598 "data/maps/PewterCity/scripts.pory"
PewterCity_Movement_MuseumGuideExit::
# 599 "data/maps/PewterCity/scripts.pory"
	walk_down
# 600 "data/maps/PewterCity/scripts.pory"
	walk_right
# 601 "data/maps/PewterCity/scripts.pory"
	walk_right
# 602 "data/maps/PewterCity/scripts.pory"
	walk_right
# 603 "data/maps/PewterCity/scripts.pory"
	walk_right
# 604 "data/maps/PewterCity/scripts.pory"
	walk_right
# 605 "data/maps/PewterCity/scripts.pory"
	walk_right
# 606 "data/maps/PewterCity/scripts.pory"
	walk_right
# 607 "data/maps/PewterCity/scripts.pory"
	walk_down
# 608 "data/maps/PewterCity/scripts.pory"
	walk_down
# 609 "data/maps/PewterCity/scripts.pory"
	walk_down
# 610 "data/maps/PewterCity/scripts.pory"
	walk_right
# 611 "data/maps/PewterCity/scripts.pory"
	walk_right
# 612 "data/maps/PewterCity/scripts.pory"
	walk_right
# 613 "data/maps/PewterCity/scripts.pory"
	step_end
# 614 "data/maps/PewterCity/scripts.pory"

# 615 "data/maps/PewterCity/scripts.pory"
PewterCity_EventScript_FatMan::
# 616 "data/maps/PewterCity/scripts.pory"
	lock
# 617 "data/maps/PewterCity/scripts.pory"
	faceplayer
# 618 "data/maps/PewterCity/scripts.pory"
	famechecker FAMECHECKER_BROCK, 2
# 619 "data/maps/PewterCity/scripts.pory"
	msgbox PewterCity_Text_BrockOnlySeriousTrainerHere
# 620 "data/maps/PewterCity/scripts.pory"
	release
# 621 "data/maps/PewterCity/scripts.pory"
	end
# 622 "data/maps/PewterCity/scripts.pory"

# 623 "data/maps/PewterCity/scripts.pory"
PewterCity_EventScript_BugCatcher::
# 624 "data/maps/PewterCity/scripts.pory"
	lock
# 625 "data/maps/PewterCity/scripts.pory"
	faceplayer
# 626 "data/maps/PewterCity/scripts.pory"
	msgbox PewterCity_Text_DoYouKnowWhatImDoing, MSGBOX_YESNO
# 627 "data/maps/PewterCity/scripts.pory"
	goto_if_eq VAR_RESULT, YES, PewterCity_EventScript_KnowWhatTheyreDoing
# 628 "data/maps/PewterCity/scripts.pory"
	msgbox PewterCity_Text_SprayingRepelToKeepWildMonsOut
# 629 "data/maps/PewterCity/scripts.pory"
	release
# 630 "data/maps/PewterCity/scripts.pory"
	end
# 631 "data/maps/PewterCity/scripts.pory"

# 632 "data/maps/PewterCity/scripts.pory"
PewterCity_EventScript_KnowWhatTheyreDoing::
# 633 "data/maps/PewterCity/scripts.pory"
	msgbox PewterCity_Text_ThatsRightItsHardWork
# 634 "data/maps/PewterCity/scripts.pory"
	release
# 635 "data/maps/PewterCity/scripts.pory"
	end
# 636 "data/maps/PewterCity/scripts.pory"

# 637 "data/maps/PewterCity/scripts.pory"
PewterCity_EventScript_TrainerTips::
# 638 "data/maps/PewterCity/scripts.pory"
	msgbox PewterCity_Text_TrainerTipsEarningEXP, MSGBOX_SIGN
# 639 "data/maps/PewterCity/scripts.pory"
	end
# 640 "data/maps/PewterCity/scripts.pory"

# 641 "data/maps/PewterCity/scripts.pory"
PewterCity_EventScript_PoliceNotice::
# 642 "data/maps/PewterCity/scripts.pory"
	msgbox PewterCity_Text_CallPoliceIfInfoOnThieves, MSGBOX_SIGN
# 643 "data/maps/PewterCity/scripts.pory"
	end
# 644 "data/maps/PewterCity/scripts.pory"

# 645 "data/maps/PewterCity/scripts.pory"
PewterCity_EventScript_MuseumSign::
# 646 "data/maps/PewterCity/scripts.pory"
	msgbox PewterCity_Text_MuseumOfScience, MSGBOX_SIGN
# 647 "data/maps/PewterCity/scripts.pory"
	end
# 648 "data/maps/PewterCity/scripts.pory"

# 649 "data/maps/PewterCity/scripts.pory"
PewterCity_EventScript_GymSign::
# 650 "data/maps/PewterCity/scripts.pory"
	lockall
# 651 "data/maps/PewterCity/scripts.pory"
	famechecker FAMECHECKER_BROCK, 0
# 652 "data/maps/PewterCity/scripts.pory"
	msgbox PewterCity_Text_GymSign
# 653 "data/maps/PewterCity/scripts.pory"
	releaseall
# 654 "data/maps/PewterCity/scripts.pory"
	end
# 655 "data/maps/PewterCity/scripts.pory"

# 656 "data/maps/PewterCity/scripts.pory"
PewterCity_EventScript_CitySign::
# 657 "data/maps/PewterCity/scripts.pory"
	msgbox PewterCity_Text_CitySign, MSGBOX_SIGN
# 658 "data/maps/PewterCity/scripts.pory"
	end
# 659 "data/maps/PewterCity/scripts.pory"

# 660 "data/maps/PewterCity/scripts.pory"
PewterCity_EventScript_RunningShoesAide::
# 661 "data/maps/PewterCity/scripts.pory"
	lock
# 662 "data/maps/PewterCity/scripts.pory"
	faceplayer
# 663 "data/maps/PewterCity/scripts.pory"
	setvar VAR_TEMP_1, 0
# 664 "data/maps/PewterCity/scripts.pory"
	call PewterCity_EventScript_AideGiveRunningShoes
# 665 "data/maps/PewterCity/scripts.pory"
	release
# 666 "data/maps/PewterCity/scripts.pory"
	end
# 667 "data/maps/PewterCity/scripts.pory"

# 668 "data/maps/PewterCity/scripts.pory"
PewterCity_EventScript_RunningShoesAideTriggerTop::
# 669 "data/maps/PewterCity/scripts.pory"
	lockall
# 670 "data/maps/PewterCity/scripts.pory"
	setvar VAR_TEMP_1, 1
# 671 "data/maps/PewterCity/scripts.pory"
	call PewterCity_EventScript_AideGiveRunningShoes
# 672 "data/maps/PewterCity/scripts.pory"
	releaseall
# 673 "data/maps/PewterCity/scripts.pory"
	end
# 674 "data/maps/PewterCity/scripts.pory"

# 675 "data/maps/PewterCity/scripts.pory"
PewterCity_EventScript_RunningShoesAideTriggerMid::
# 676 "data/maps/PewterCity/scripts.pory"
	lockall
# 677 "data/maps/PewterCity/scripts.pory"
	setvar VAR_TEMP_1, 2
# 678 "data/maps/PewterCity/scripts.pory"
	call PewterCity_EventScript_AideGiveRunningShoes
# 679 "data/maps/PewterCity/scripts.pory"
	releaseall
# 680 "data/maps/PewterCity/scripts.pory"
	end
# 681 "data/maps/PewterCity/scripts.pory"

# 682 "data/maps/PewterCity/scripts.pory"
PewterCity_EventScript_RunningShoesAideTriggerBottom::
# 683 "data/maps/PewterCity/scripts.pory"
	lockall
# 684 "data/maps/PewterCity/scripts.pory"
	setvar VAR_TEMP_1, 3
# 685 "data/maps/PewterCity/scripts.pory"
	call PewterCity_EventScript_AideGiveRunningShoes
# 686 "data/maps/PewterCity/scripts.pory"
	releaseall
# 687 "data/maps/PewterCity/scripts.pory"
	end
# 688 "data/maps/PewterCity/scripts.pory"

# 689 "data/maps/PewterCity/scripts.pory"
PewterCity_EventScript_AideGiveRunningShoes::
# 690 "data/maps/PewterCity/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 691 "data/maps/PewterCity/scripts.pory"
	call_if_eq VAR_TEMP_1, 1, PewterCity_EventScript_AideNoticePlayer
# 692 "data/maps/PewterCity/scripts.pory"
	call_if_eq VAR_TEMP_1, 2, PewterCity_EventScript_AideNoticePlayer
# 693 "data/maps/PewterCity/scripts.pory"
	call_if_eq VAR_TEMP_1, 3, PewterCity_EventScript_AideNoticePlayer
# 694 "data/maps/PewterCity/scripts.pory"
	waitse
# 695 "data/maps/PewterCity/scripts.pory"
	playse SE_PIN
# 696 "data/maps/PewterCity/scripts.pory"
	applymovement LOCALID_AIDE, Common_Movement_ExclamationMark
# 697 "data/maps/PewterCity/scripts.pory"
	waitmovement 0
# 698 "data/maps/PewterCity/scripts.pory"
	applymovement LOCALID_AIDE, Common_Movement_Delay48
# 699 "data/maps/PewterCity/scripts.pory"
	waitmovement 0
# 700 "data/maps/PewterCity/scripts.pory"
	msgbox PewterCity_Text_OhPlayer
# 701 "data/maps/PewterCity/scripts.pory"
	call_if_eq VAR_TEMP_1, 0, PewterCity_EventScript_AideApproachPlayer0
# 702 "data/maps/PewterCity/scripts.pory"
	call_if_eq VAR_TEMP_1, 1, PewterCity_EventScript_AideApproachPlayer1
# 703 "data/maps/PewterCity/scripts.pory"
	call_if_eq VAR_TEMP_1, 2, PewterCity_EventScript_AideApproachPlayer2
# 704 "data/maps/PewterCity/scripts.pory"
	call_if_eq VAR_TEMP_1, 3, PewterCity_EventScript_AideApproachPlayer3
# 705 "data/maps/PewterCity/scripts.pory"
	msgbox PewterCity_Text_AskedToDeliverThis
# 706 "data/maps/PewterCity/scripts.pory"
	call_if_eq VAR_STARTER_MON, 0, PewterCity_EventScript_AideGiveMiracleSeed
# 707 "data/maps/PewterCity/scripts.pory"
	call_if_eq VAR_STARTER_MON, 1, PewterCity_EventScript_AideGiveMysticWater
# 708 "data/maps/PewterCity/scripts.pory"
	call_if_eq VAR_STARTER_MON, 2, PewterCity_EventScript_AideGiveCharcoal
# 709 "data/maps/PewterCity/scripts.pory"
	msgbox PewterCity_Text_MustBeGoingBackToLab
# 710 "data/maps/PewterCity/scripts.pory"
	closemessage
# 711 "data/maps/PewterCity/scripts.pory"
	call_if_eq VAR_TEMP_1, 0, PewterCity_EventScript_AideExit0
# 712 "data/maps/PewterCity/scripts.pory"
	call_if_eq VAR_TEMP_1, 1, PewterCity_EventScript_AideExit1
# 713 "data/maps/PewterCity/scripts.pory"
	call_if_eq VAR_TEMP_1, 2, PewterCity_EventScript_AideExit2
# 714 "data/maps/PewterCity/scripts.pory"
	call_if_eq VAR_TEMP_1, 3, PewterCity_EventScript_AideExit3
# 715 "data/maps/PewterCity/scripts.pory"
	delay 30
# 716 "data/maps/PewterCity/scripts.pory"
	textcolor NPC_TEXT_COLOR_NEUTRAL
# 717 "data/maps/PewterCity/scripts.pory"
	call_if_eq VAR_STARTER_MON, 0, PewterCity_EventScript_MomLetterMiracleSeed
# 718 "data/maps/PewterCity/scripts.pory"
	call_if_eq VAR_STARTER_MON, 1, PewterCity_EventScript_MomLetterMysticWater
# 719 "data/maps/PewterCity/scripts.pory"
	call_if_eq VAR_STARTER_MON, 2, PewterCity_EventScript_MomLetterCharcoal
# 720 "data/maps/PewterCity/scripts.pory"
	closemessage
# 721 "data/maps/PewterCity/scripts.pory"
	removeobject LOCALID_AIDE
# 722 "data/maps/PewterCity/scripts.pory"
	setvar VAR_MAP_SCENE_PEWTER_CITY, 2
# 723 "data/maps/PewterCity/scripts.pory"
	return
# 724 "data/maps/PewterCity/scripts.pory"

# 725 "data/maps/PewterCity/scripts.pory"
PewterCity_EventScript_AideGiveMiracleSeed::
# 726 "data/maps/PewterCity/scripts.pory"
	giveitem_msg PewterCity_Text_ReceivedMiracleSeedFromAide, ITEM_MIRACLE_SEED, 1, MUS_OBTAIN_KEY_ITEM
# 727 "data/maps/PewterCity/scripts.pory"
	msgbox PewterCity_Text_ExplainMiracleSeed
# 728 "data/maps/PewterCity/scripts.pory"
	return
# 729 "data/maps/PewterCity/scripts.pory"

# 730 "data/maps/PewterCity/scripts.pory"
PewterCity_EventScript_MomLetterMiracleSeed::
# 731 "data/maps/PewterCity/scripts.pory"
	msgbox PewterCity_Text_MiracleSeedLetterFromMom
# 732 "data/maps/PewterCity/scripts.pory"
	return
# 733 "data/maps/PewterCity/scripts.pory"

# 734 "data/maps/PewterCity/scripts.pory"
PewterCity_EventScript_AideGiveMysticWater::
# 735 "data/maps/PewterCity/scripts.pory"
	giveitem_msg PewterCity_Text_ReceivedMysticWaterFromAide, ITEM_MYSTIC_WATER, 1, MUS_OBTAIN_KEY_ITEM
# 736 "data/maps/PewterCity/scripts.pory"
	msgbox PewterCity_Text_ExplainMysticWater
# 737 "data/maps/PewterCity/scripts.pory"
	return
# 738 "data/maps/PewterCity/scripts.pory"

# 739 "data/maps/PewterCity/scripts.pory"
PewterCity_EventScript_MomLetterMysticWater::
# 740 "data/maps/PewterCity/scripts.pory"
	msgbox PewterCity_Text_MysticWaterLetterFromMom
# 741 "data/maps/PewterCity/scripts.pory"
	return
# 742 "data/maps/PewterCity/scripts.pory"

# 743 "data/maps/PewterCity/scripts.pory"
PewterCity_EventScript_AideGiveCharcoal::
# 744 "data/maps/PewterCity/scripts.pory"
	giveitem_msg PewterCity_Text_ReceivedCharcoalFromAide, ITEM_CHARCOAL, 1, MUS_OBTAIN_KEY_ITEM
# 745 "data/maps/PewterCity/scripts.pory"
	msgbox PewterCity_Text_ExplainCharcoal
# 746 "data/maps/PewterCity/scripts.pory"
	return
# 747 "data/maps/PewterCity/scripts.pory"

# 748 "data/maps/PewterCity/scripts.pory"
PewterCity_EventScript_MomLetterCharcoal::
# 749 "data/maps/PewterCity/scripts.pory"
	msgbox PewterCity_Text_CharcoalLetterFromMom
# 750 "data/maps/PewterCity/scripts.pory"
	return
# 751 "data/maps/PewterCity/scripts.pory"

# 752 "data/maps/PewterCity/scripts.pory"
PewterCity_EventScript_AideNoticePlayer::
# 753 "data/maps/PewterCity/scripts.pory"
	applymovement LOCALID_AIDE, Common_Movement_WalkInPlaceFasterDown
# 754 "data/maps/PewterCity/scripts.pory"
	waitmovement 0
# 755 "data/maps/PewterCity/scripts.pory"
	return
# 756 "data/maps/PewterCity/scripts.pory"

# 757 "data/maps/PewterCity/scripts.pory"
@ Aide already at player
# 758 "data/maps/PewterCity/scripts.pory"
PewterCity_EventScript_AideApproachPlayer0::
# 759 "data/maps/PewterCity/scripts.pory"
	closemessage
# 760 "data/maps/PewterCity/scripts.pory"
	delay 20
# 761 "data/maps/PewterCity/scripts.pory"
	return
# 762 "data/maps/PewterCity/scripts.pory"

# 763 "data/maps/PewterCity/scripts.pory"
PewterCity_EventScript_AideApproachPlayer1::
# 764 "data/maps/PewterCity/scripts.pory"
	closemessage
# 765 "data/maps/PewterCity/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterUp
# 766 "data/maps/PewterCity/scripts.pory"
	waitmovement 0
# 767 "data/maps/PewterCity/scripts.pory"
	return
# 768 "data/maps/PewterCity/scripts.pory"

# 769 "data/maps/PewterCity/scripts.pory"
PewterCity_EventScript_AideApproachPlayer2::
# 770 "data/maps/PewterCity/scripts.pory"
	closemessage
# 771 "data/maps/PewterCity/scripts.pory"
	applymovement LOCALID_AIDE, PewterCity_Movement_AideApproachPlayerMid
# 772 "data/maps/PewterCity/scripts.pory"
	waitmovement 0
# 773 "data/maps/PewterCity/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterUp
# 774 "data/maps/PewterCity/scripts.pory"
	waitmovement 0
# 775 "data/maps/PewterCity/scripts.pory"
	return
# 776 "data/maps/PewterCity/scripts.pory"

# 777 "data/maps/PewterCity/scripts.pory"
PewterCity_EventScript_AideApproachPlayer3::
# 778 "data/maps/PewterCity/scripts.pory"
	closemessage
# 779 "data/maps/PewterCity/scripts.pory"
	applymovement LOCALID_AIDE, PewterCity_Movement_AideApproachPlayerBottom
# 780 "data/maps/PewterCity/scripts.pory"
	waitmovement 0
# 781 "data/maps/PewterCity/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterUp
# 782 "data/maps/PewterCity/scripts.pory"
	waitmovement 0
# 783 "data/maps/PewterCity/scripts.pory"
	return
# 784 "data/maps/PewterCity/scripts.pory"

# 785 "data/maps/PewterCity/scripts.pory"
PewterCity_EventScript_AideExit0::
# 786 "data/maps/PewterCity/scripts.pory"
	applymovement LOCALID_AIDE, PewterCity_Movement_AideExit0
# 787 "data/maps/PewterCity/scripts.pory"
	waitmovement 0
# 788 "data/maps/PewterCity/scripts.pory"
	return
# 789 "data/maps/PewterCity/scripts.pory"

# 790 "data/maps/PewterCity/scripts.pory"
PewterCity_EventScript_AideExit1::
# 791 "data/maps/PewterCity/scripts.pory"
	applymovement LOCALID_AIDE, PewterCity_Movement_AideExit1
# 792 "data/maps/PewterCity/scripts.pory"
	waitmovement 0
# 793 "data/maps/PewterCity/scripts.pory"
	return
# 794 "data/maps/PewterCity/scripts.pory"

# 795 "data/maps/PewterCity/scripts.pory"
PewterCity_EventScript_AideExit2::
# 796 "data/maps/PewterCity/scripts.pory"
	applymovement LOCALID_AIDE, PewterCity_Movement_AideExit2
# 797 "data/maps/PewterCity/scripts.pory"
	waitmovement 0
# 798 "data/maps/PewterCity/scripts.pory"
	return
# 799 "data/maps/PewterCity/scripts.pory"

# 800 "data/maps/PewterCity/scripts.pory"
PewterCity_EventScript_AideExit3::
# 801 "data/maps/PewterCity/scripts.pory"
	applymovement LOCALID_AIDE, PewterCity_Movement_AideExit3
# 802 "data/maps/PewterCity/scripts.pory"
	waitmovement 0
# 803 "data/maps/PewterCity/scripts.pory"
	return
# 804 "data/maps/PewterCity/scripts.pory"

# 805 "data/maps/PewterCity/scripts.pory"
PewterCity_Movement_AideApproachPlayerMid::
# 806 "data/maps/PewterCity/scripts.pory"
	delay_4
# 807 "data/maps/PewterCity/scripts.pory"
	walk_down
# 808 "data/maps/PewterCity/scripts.pory"
	step_end
# 809 "data/maps/PewterCity/scripts.pory"

# 810 "data/maps/PewterCity/scripts.pory"
PewterCity_Movement_AideApproachPlayerBottom::
# 811 "data/maps/PewterCity/scripts.pory"
	delay_4
# 812 "data/maps/PewterCity/scripts.pory"
	walk_down
# 813 "data/maps/PewterCity/scripts.pory"
	walk_down
# 814 "data/maps/PewterCity/scripts.pory"
	step_end
# 815 "data/maps/PewterCity/scripts.pory"

# 816 "data/maps/PewterCity/scripts.pory"
PewterCity_Movement_AideExit0::
# 817 "data/maps/PewterCity/scripts.pory"
	walk_down
# 818 "data/maps/PewterCity/scripts.pory"
	walk_left
# 819 "data/maps/PewterCity/scripts.pory"
	walk_left
# 820 "data/maps/PewterCity/scripts.pory"
	walk_left
# 821 "data/maps/PewterCity/scripts.pory"
	walk_left
# 822 "data/maps/PewterCity/scripts.pory"
	walk_left
# 823 "data/maps/PewterCity/scripts.pory"
	walk_left
# 824 "data/maps/PewterCity/scripts.pory"
	walk_left
# 825 "data/maps/PewterCity/scripts.pory"
	walk_left
# 826 "data/maps/PewterCity/scripts.pory"
	walk_left
# 827 "data/maps/PewterCity/scripts.pory"
	step_end
# 828 "data/maps/PewterCity/scripts.pory"

# 829 "data/maps/PewterCity/scripts.pory"
PewterCity_Movement_AideExit1::
# 830 "data/maps/PewterCity/scripts.pory"
	walk_left
# 831 "data/maps/PewterCity/scripts.pory"
	walk_down
# 832 "data/maps/PewterCity/scripts.pory"
	walk_left
# 833 "data/maps/PewterCity/scripts.pory"
	walk_left
# 834 "data/maps/PewterCity/scripts.pory"
	walk_left
# 835 "data/maps/PewterCity/scripts.pory"
	walk_left
# 836 "data/maps/PewterCity/scripts.pory"
	walk_left
# 837 "data/maps/PewterCity/scripts.pory"
	walk_left
# 838 "data/maps/PewterCity/scripts.pory"
	walk_left
# 839 "data/maps/PewterCity/scripts.pory"
	walk_left
# 840 "data/maps/PewterCity/scripts.pory"
	step_end
# 841 "data/maps/PewterCity/scripts.pory"

# 842 "data/maps/PewterCity/scripts.pory"
PewterCity_Movement_AideExit2::
# 843 "data/maps/PewterCity/scripts.pory"
	walk_left
# 844 "data/maps/PewterCity/scripts.pory"
	walk_left
# 845 "data/maps/PewterCity/scripts.pory"
	walk_left
# 846 "data/maps/PewterCity/scripts.pory"
	walk_left
# 847 "data/maps/PewterCity/scripts.pory"
	walk_left
# 848 "data/maps/PewterCity/scripts.pory"
	walk_left
# 849 "data/maps/PewterCity/scripts.pory"
	walk_left
# 850 "data/maps/PewterCity/scripts.pory"
	walk_left
# 851 "data/maps/PewterCity/scripts.pory"
	walk_left
# 852 "data/maps/PewterCity/scripts.pory"
	step_end
# 853 "data/maps/PewterCity/scripts.pory"

# 854 "data/maps/PewterCity/scripts.pory"
PewterCity_Movement_AideExit3::
# 855 "data/maps/PewterCity/scripts.pory"
	walk_left
# 856 "data/maps/PewterCity/scripts.pory"
	walk_left
# 857 "data/maps/PewterCity/scripts.pory"
	walk_left
# 858 "data/maps/PewterCity/scripts.pory"
	walk_left
# 859 "data/maps/PewterCity/scripts.pory"
	walk_left
# 860 "data/maps/PewterCity/scripts.pory"
	walk_left
# 861 "data/maps/PewterCity/scripts.pory"
	walk_left
# 862 "data/maps/PewterCity/scripts.pory"
	walk_left
# 863 "data/maps/PewterCity/scripts.pory"
	walk_left
# 864 "data/maps/PewterCity/scripts.pory"
	step_end
# 865 "data/maps/PewterCity/scripts.pory"

# 866 "data/maps/PewterCity/scripts.pory"
@ Unused
# 867 "data/maps/PewterCity/scripts.pory"
PewterCity_Movement_WalkInPlaceLeft::
# 868 "data/maps/PewterCity/scripts.pory"
	walk_in_place_left
# 869 "data/maps/PewterCity/scripts.pory"
	step_end

PewterOldLady::
# 873 "data/maps/PewterCity/scripts.pory"
	lock
# 874 "data/maps/PewterCity/scripts.pory"
	faceplayer
# 875 "data/maps/PewterCity/scripts.pory"
	msgbox PewterOldLady_Text_0
# 876 "data/maps/PewterCity/scripts.pory"
	release
	end


PewterHiker::
# 881 "data/maps/PewterCity/scripts.pory"
	lock
# 882 "data/maps/PewterCity/scripts.pory"
	faceplayer
# 883 "data/maps/PewterCity/scripts.pory"
	msgbox PewterHiker_Text_0
# 884 "data/maps/PewterCity/scripts.pory"
	release
	end


PewterBerryHouse::
# 889 "data/maps/PewterCity/scripts.pory"
	msgbox PewterBerryHouse_Text_0, MSGBOX_SIGN
	end


PewterSuperNerd::
# 894 "data/maps/PewterCity/scripts.pory"
	lock
# 895 "data/maps/PewterCity/scripts.pory"
	faceplayer
# 896 "data/maps/PewterCity/scripts.pory"
	msgbox PewterSuperNerd_Text_0
# 897 "data/maps/PewterCity/scripts.pory"
	release
	end


PewterPicnicker::
# 902 "data/maps/PewterCity/scripts.pory"
	lock
# 903 "data/maps/PewterCity/scripts.pory"
	faceplayer
# 904 "data/maps/PewterCity/scripts.pory"
	msgbox PewterPicnicker_Text_0
# 905 "data/maps/PewterCity/scripts.pory"
	release
	end


PewterOldLady_Text_0:
# 875 "data/maps/PewterCity/scripts.pory"
	.string "The MUSEUM's landscaping has been\n"
	.string "sloppy as of late. I've seen wild\l"
	.string "POKéMON in the tall grass there!$"

PewterHiker_Text_0:
# 883 "data/maps/PewterCity/scripts.pory"
	.string "PEWTER CITY is a great place for us\n"
	.string "HIKERS since we're right at the\l"
	.string "base of MT. MOON. I heard you can\l"
	.string "find POKéMON like PARAS and\l"
	.string "CLEFAIRY in there!$"

PewterBerryHouse_Text_0:
# 889 "data/maps/PewterCity/scripts.pory"
	.string "PEWTER CITY BERRY HOUSE$"

PewterSuperNerd_Text_0:
# 896 "data/maps/PewterCity/scripts.pory"
	.string "There's someone in the MUSEUM trying\n"
	.string "to give away his OLD AMBER. He\l"
	.string "thinks it can be revived into a rare\l"
	.string "POKéMON. If only I could cut this\l"
	.string "pesky little bush, I could take the\l"
	.string "OLD AMBER and revive it in\l"
	.string "VERMILION CITY!$"

PewterPicnicker_Text_0:
# 904 "data/maps/PewterCity/scripts.pory"
	.string "A lot of people walk right past the\n"
	.string "PEWTER MUSEUM OF SCIENCE. It\l"
	.string "might be worth a look, though! I\l"
	.string "heard there are some new things to\l"
	.string "see in there.$"
