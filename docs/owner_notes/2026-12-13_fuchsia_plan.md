# Fuchsia City plan (owner, 13 December 2026)

Owner's art is in `fuchsia_sprites/` beside this file: `shiny_charm_icon.png` (a 24×24 icon blown up to 512), `janine_sheet.png` (4×4 frames of 32×48, nearly a clean 2× scale, 17 colours), `safari_nephew_sheet.png` (4×4 frames, exact 2× scale, 15 colours).

## The plan
- **Move relearner:** remove the FAT MAN relearner from `FuchsiaCity_House3` (move deleter's house). The FAT MAN placeholder at (17, 8) in `FuchsiaCity_SafariZone_Office` becomes the relearner: says he's a move expert, though he may not look it, and asks for proof by catching a TAUROS. Once TAUROS is caught (POKéDEX), he's impressed, says it's hard to do, and teaches moves for free, as often as you like.
- **Girafarig quest:** GENTLEMAN at Fuchsia (37, 17) beside the empty pen wants a GIRAFARIG for his zoo (the animals are treated well). Hand one over → a GIRAFARIG overworld wanders the pen (x 24–40, y 15), he gives 10 LUXURY BALLS and sends the player to his nephew in the Safari office.
- **Safari challenge:** new NPC (nephew, owner's sprite) in the Safari office, active after the quest. Catch every POKéMON in the Safari Zone (warns CHANSEY, TAUROS, KANGASKHAN are elusive). Prize: SHINY CHARM (new key item, owner's icon). Afterwards he hints at more Safari additions (the Hoenn Safari, postgame).
- **Shiny odds:** base 1/4096; SHINY CHARM about 3/4096.
- **Fishing house** (`FuchsiaCity_House2`): new fishing-guru lines hinting at a rare POKéMON in the pond. Fuchsia water: 99% GOLDEEN, 1% FEEBAS (surf and fishing). Caught FEEBAS → "master fisherman", 10 DIVE BALLS, then "happy fishing".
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
