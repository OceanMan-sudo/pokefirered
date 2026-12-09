# Celadon prize-rescue NPC (owner, 8 December 2026) — built 8 December, not yet tested

A kind woman who is sad that the Game Corner gives POKéMON away as prizes. She won enough COINS to rescue one but has no luck for the rest, and asks the player to rescue them all. When all five prize POKéMON are bought (`CeladonCity_GameCorner_PrizeRoom_EventScript_CheckAllPrizeMonsBought`, `FLAG_BOUGHT_PRIZE_*`) she gives a level 5 Johto starter of the same type as the player's starter (`VAR_STARTER_MON`: 0 BULBASAUR → CHIKORITA, 1 SQUIRTLE → TOTODILE, 2 CHARMANDER → CYNDAQUIL). Calm and concerned, not hysterical. The Johto starters can't be obtained anywhere else yet (DESIGN.md, "Not obtainable").

Plan: one new flag (gift given), set `VAR_TEMP_1` to the species before `EventScript_TransferredToPC` (that message names `VAR_TEMP_1`).

## Draft text (8 December)

**First talk:**
"Oh… hello. Have you seen the prize counter at the GAME CORNER? / They're giving away POKéMON as prizes, as if they were toys on a shelf. / It makes me sad. Who knows what kind of home they'll end up in? / I saved up and won enough COINS to rescue one of them. / But my luck is just terrible… I'll never win enough to rescue the others. / Would you rescue them for me? I'd feel so much better knowing they were with someone kind. / If you can bring every one of them home, I'll give you something special."

**Later, some still left** ({STR_VAR_1} = how many are left):
"There are still {STR_VAR_1} POKéMON waiting at the prize counter. / Please don't forget about them." (one left: "There's still one POKéMON waiting at the prize counter. It must be lonely all by itself.")

**All five bought:**
"You rescued all of them! Every one has a real home now. / Thank you. I knew they'd be safe with you. / A friend in JOHTO sent me this POKéMON. She's been looking for a kind TRAINER to raise it. / I think it should go with you."
(receives CHIKORITA / CYNDAQUIL / TOTODILE, nickname offer)
"Please take good care of each other."

**Afterwards:**
"I peek at the prize counter now and then. / It's nice to see it empty."

## Placement

Celadon Hotel, WOMAN 3 at (15, 8), facing left (placed by the owner). Because she is not next to the Game Corner, her first line says "the prize counter at the GAME CORNER" instead of "next door".
