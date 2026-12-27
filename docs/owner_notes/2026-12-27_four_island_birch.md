# Four Island: PROFESSOR BIRCH's remote lab (27 December 2026)

Status: **owner's idea, reviewed; nothing built. Waiting for his answers to the open questions.**

## Owner's decisions
- The Four Island Day Care goes (no longer needed). BIRCH's remote lab replaces it.
- Interior becomes a lab with BIRCH in it. He explains that he comes to the SEVII ISLANDS at times to study POKéMON, and that his assistants are out assisting.
- He has heard of the player from OAK and gives one of the three HOENN starters (player chooses). The choice also sets BRENDAN's and MAY's teams.
- BRENDAN and MAY are boss battles, met after getting the RUBY and SAPPHIRE.
- Exterior: small changes only, mainly the backyard.
- Rival's Four Island scene: no Day Care or EGG talk; he has been visiting BIRCH, and is heading back to PALLET TOWN for now to keep training. His permanent place around Pallet comes later.

## Found in the files
- S.S. ANNE 2F Room 6 already sets this up: BRENDAN says they are going to the SEVII ISLANDS to help PROFESSOR BIRCH.
- **Rival's Six Island POKéMON CENTER scene conflicts:** he is still in the islands and says there that he is leaving for home. Drop it if he leaves from Four Island. It also sets `VAR_MAP_SCENE_FOUR_ISLAND` to 1.
- His Four Island line "I saw someone we both know on this island" is the hint for LORELEI at ICEFALL CAVE: keep it in some form.
- Day Care storage is shared with Route 5, so POKéMON and EGGS left there can be collected at Route 5 (and its DAY-CARE LADY).
- Four Island POKéMON CENTER 1F: an NPC talks about the DAY-CARE people finding EGGS; needs a new line.
- Reuse: `gTileset_Lab`; TRAINER_BRENDAN / TRAINER_MAY entries (3 each, dummy parties) with battle pictures; overworlds BRENDAN_EMERALD (190) and RS_MAY. Missing: BIRCH's overworld sprite (Emerald has one).
- The yard's DODUO, NIDORANs and PSYDUCK are plain objects without scripts. The DAY-CARE MAN is object 1 and the rival is 10 (`LOCALID_RIVAL`): renumber if objects are removed.

## Claude's proposal (not approved)
- Starter at level 5, like OAK's and STEVEN's gifts.
- BRENDAN has the starter that beats the player's, MAY the remaining one, fully evolved.
- Battles in the lab's yard after CELIO gets the SAPPHIRE, levels 62-65 (League 51-60, STEVEN 67-70).
- Yard: HOENN POKéMON from Emerald's overworld sprites instead of the Kanto ones, plus a little research equipment.

## Open questions
1. Drop the rival's Six Island scene?
2. Where and when BRENDAN and MAY are fought, and their levels.
3. Who gets which starter.
