# Fuchsia City plan (owner, 13 December 2026)

Owner's art is in `dev_scripts/fuchsia/source/`: `shiny_charm_icon.png` (a 24×24 icon blown up to 512), `janine_sheet.png` (4×4 frames of 32×48, nearly a clean 2× scale, 17 colours), `safari_nephew_sheet.png` (4×4 frames, exact 2× scale, 15 colours).

## The plan
- **Move relearner:** remove the FAT MAN relearner from `FuchsiaCity_House3` (move deleter's house). The FAT MAN placeholder at (17, 8) in `FuchsiaCity_SafariZone_Office` becomes the relearner: says he's a move expert, though he may not look it, and asks for proof by catching a TAUROS. Once TAUROS is caught (POKéDEX), he's impressed, says it's hard to do, and teaches moves for free, as often as you like.
- **Girafarig quest:** GENTLEMAN at Fuchsia (37, 17) beside the empty pen wants a GIRAFARIG for his zoo (the animals are treated well). Hand one over → a GIRAFARIG overworld wanders the pen (x 24–40, y 15), he gives 10 LUXURY BALLS and sends the player to his nephew in the Safari office.
- **Safari challenge:** new NPC (nephew, owner's sprite) in the Safari office, active after the quest. Catch every POKéMON in the Safari Zone (warns CHANSEY, TAUROS, KANGASKHAN are elusive). Prize: SHINY CHARM (new key item, owner's icon). Afterwards he hints at more Safari additions (the Hoenn Safari, postgame).
- **Shiny odds:** base 1/4096; SHINY CHARM about 3/4096.
- **Fishing house** (`FuchsiaCity_House2`): new fishing-guru lines hinting at a rare POKéMON in the pond. Fuchsia water: 99% GOLDEEN, 1% FEEBAS (surf and fishing). Changed 19 December: FEEBAS is fishing only (SUPER ROD 1%); surfing is all GOLDEEN (owner). Caught FEEBAS → "master fisherman", 10 DIVE BALLS, then "happy fishing".
- **Lines:** PICNICKER (21, 15): "Don't you just love how open FUCHSIA CITY has become? No more fences or bushes or trees blocking your way. You're free to come and go as you please!" ROCKER (30, 35): no "funnier" ("It's more funny this way" or similar).
- **Janine:** the postgame LASS (40, 6; shown by `FLAG_HIDE_POSTGAME_GOSSIPERS`, cleared at the Hall of Fame) becomes JANINE with the owner's sprite, later battleable. Sprite first.
- **Armor Tail:** new ability (blocks the foe's priority moves); GIRAFARIG gets it in place of INNER FOCUS (Sap Sipper stays).
- Later: gym, move deleter, Bill's family house, TVs, the whole Safari Zone.

## Claude's findings (13 December)
- Fuchsia uses all four shared NPC palettes; the special slot is free. Plan: JANINE in the special slot, GIRAFARIG recoloured to the shared blue palette (it has yellow and browns), like FLAREON and GROWLITHE. No clash.
- GIRAFARIG and FEEBAS are not wild anywhere yet. FEEBAS is Generation 3.
- Fishing slots are fixed: OLD ROD 70/30 and GOOD ROD 60/20/20 can't give 1%; SURF slot 5 and SUPER ROD slot 10 are 1%. One table covers all of Fuchsia's water.
- `CountUncaughtSpeciesInTables` in `src/field_specials.c` already counts uncaught species in a map's tables; it can be pointed at the four Safari areas so the challenge follows the Safari tables when they change.
- Shiny: `SHINY_ODDS` 8 → 16 gives 1/4096. Charm: up to 3 personality rolls → 2.999/4096.
- Free key-item numbers: `ITEM_10B` (267), `ITEM_15B`, `ITEM_15C`.
- Armor Tail would be ability 97 (`ABILITIES_COUNT` 97 → 98).

## Questions for the owner (13 December)
See STATUS.md; answers go below.
1. FEEBAS: yes, a one-off Generation 3 exception like NINJASK.
2. OLD and GOOD ROD give 100% GOLDEEN; one table for all Fuchsia water is fine. GOLDEEN Lv 5–40 depending on the rod; FEEBAS always level 20.
3. GIRAFARIG gets added to the SAFARI ZONE during the Safari edits.
4. Every SAFARI ZONE POKéMON counts, surfing and fishing too; the list follows the Safari tables when they change.
5. The GIRAFARIG is picked from the party and given away, like the Pewter Museum PIKACHU.
6. Yes: no relearner until a TAUROS is caught; the payoff is free, unlimited relearning.
7. The SHINY CHARM affects every POKéMON encounter.
Also: eggs hatch at level 1 instead of 5.

## Built (13 December)
Everything above, in one batch. Choices Claude made: the pen GIRAFARIG walks x 34–40 on row 15 (the pen's sand; the plan said x 24, taken as 34); the nephew stands at (18, 4) in the office facing left; JANINE keeps the LASS's lines for now ("My father is the GYM LEADER…"); her battle comes later. FEEBAS evolved at level 20, so the owner changed it to high friendship, like GOLBAT into CROBAT (13 December). Debug menu PROGRESS > SAFARI DEX DONE marks every Safari species as seen and caught, for testing the SHINY CHARM.

## Dialogue pass and JANINE (13 December, evening)
The owner edited every line in the "Fuchsia City dialogue" doc (claude.ai artifact 029adf2f); those lines are in the game. Decisions: JANINE is there from the start (old LASS line until the Champion), then KUNOICHI JANINE battles with the owner's team, all holding BRIGHTPOWDER, natures picked by Claude (ARIADOS Brave, VENOMOTH Timid, CROBAT Naive), rematch after leaving and coming back; battle sprite by SacredGBC123 (owner noted the outline is a bit thick; shrunk to 85% after testing, `JANINE_BATTLE_SCALE` in `dev_scripts/fuchsia/make_gfx.py`; JANINE moved to (40, 5)). GIRAFARIG sign on the pink sign tile at (38, 16), like the other zoo signs. The pen GIRAFARIG is talkable through the front fence (counter metatile).

## TVs (13 December, night)
Owner's text for the two TVs: BILL's family's house (House 1) shows a SHONEN ANIME, the MOVE DELETER's house (House 3) a VIDEO GAME CUTSCENE. Both houses use `LAYOUT_HOUSE1`, whose TV is at (5, 1); neither had a TV sign before, so each got a sign event and script. Gym next: the owner arrives at about level 40–41 and is happy with KOGA's top level of 43.

## Gym (13 December, night)
The owner gave new teams for KOGA (now with held items, CROBAT 43 last) and every gym trainer, made PHIL, EDGAR and SHAWN NINJA BOYs, and changed the gym guy's after-win line. Choices Claude made: FORRETRESS gets the custom moves (Revenge, Iron Head, Spikes, Poison Jab), and QWILFISH keeps the moves it would normally have at 38, written out; "Poison Bard" read as POISON BARB; NINJA BOY overworld recoloured grey with red hair to match its battle picture; NINJA BOY AI level KNOCKOUT like the classes it replaces. NINJA BOY prize money is still the RS value (3 per level, TAMER and JUGGLER were 10). SMOKE BALL has no effect in a trainer battle (it only helps flee wild battles); the owner kept it, then swapped it for a SALAC BERRY after testing.

Gym tested and working 13 December. Owner's follow-ups: swap a NINJA BOY with a JUGGLER lower down (Claude swapped SHAWN and NATE, same column), kid-style NINJA BOY lines with the same messages (written by Claude), JUGGLER encounter music for the NINJA BOYs.

Follow-ups tested 13 December; the owner says the gym feels good and KOGA is very beatable at those levels. SAFARI ZONE next.
