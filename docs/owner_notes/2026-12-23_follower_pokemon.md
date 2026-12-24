# Follower POKéMON: feasibility (23 December 2026)

Status: **assessment only, nothing built.** The owner asked whether it can be done without colour, graphics or event problems. **Parked (23 December):** he finds it a lot of trouble and worries about custom sprites interfering with each other. Don't build it unless he brings it back.

## Measured in this hack
| Limit | Finding |
|---|---|
| Colours | 16 sprite palettes; 0-11 are fixed for people and reflections, 12-15 for effects. The one "special" slot is taken on 41 of 458 maps (Celadon, Fuchsia, Cerulean, Cinnabar, Routes 2 house, 6, 8, 9, 10, 11, 16 gatehouse, 18, 25...). Idea: use slot 10 where free, its reflection slot (11) or hide elsewhere. Neighbouring maps can bleed in. Full dynamic palettes is the larger alternative |
| People at once | 16 including the player. Up to 15 placed close together (estimate from map.json, ignoring hide flags) in the ROOST CAFE, Lorelei's house, Celadon Vitamin House and Game Corner: no room for a follower |
| Sprite numbers | 187 used, variables start at 240 (8-bit). Use one follower number that looks up the species, so saves don't change |
| Scripts | 307 player `applymovement` lines in 70 files, 303 step triggers |
| Memory | About 320 bytes EWRAM free (17 December); needs only a few bytes |
| Art | Project sheets 26794.png and 26795.png cover Gen 1 and 2 (251). No Gen 3 (135) and no shinies. STEELIX, LUGIA and HO-OH are oversized |

## Proposed rules
Cosmetic, no collision, never saved as a map object. Hidden: surfing, bike, scripted scenes that move people, crowded maps, forced movement (ice, currents, spin tiles), ladders and warps until the player steps off. On/off choice needed (OPTIONS page 2 is full, so the party menu).

## Stages
1. Prototype on its own branch: a few species, outdoors and caves. 2. All 251, warps, scenes, on/off. 3. Optional: Gen 3, shinies, talking to it.

## Outside code
aarant's pokeemerald followers README (seen through a stored copy, exact wording not rechecked) asks for permission before use in projects that rely on AI assistance. Don't use its code or sprites without that permission; write our own. Pokémon Gunk's FireRed shows it works on FireRed, but its sprites come from the same source.
