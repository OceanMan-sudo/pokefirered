# Silph Co. after the Rockets: card trader and reasons to return (16 December 2026)

**State: proposed, nothing built.** Waiting for the owner's answer on the lines and the ideas.

## Card trader, 3F (14, 13)

Owner placed a SUPER_NERD there (commit `401449d`; script `NULL`, flag `0`). HITMONCHAN CARD for MEWTWO CARD (Route 5 card shop quest). Hidden until the Rockets are gone. He must not say that he is offering MEWTWO.

Owner's lines (verbatim):

- Before: "I keep getting taken to the cleaners at the CARD SHOP. I need a more meta deck if I hope to keep up with the sweats there. Say, would you happen to have a HITMONCHAN? I'll trade you something rare for it…"
- After: "Enjoying the MEWTWO CARD? I know it's rare, but with this HITMONCHAN, I can make a haymaker deck. Finally, I'll be able to win at locals!"

Claude's suggestions for the gaps (not approved):

- Trade: "Whoa, you actually have one?! A deal's a deal. Take good care of this, okay?"
- Says no: "Aw, come on! I went 0 and 4 last week! Well, if you change your mind, I'll be here, sleeving my deck."
- No card: "Wait, you don't have a HITMONCHAN CARD! Don't get my hopes up like that! Bring me one if you ever find it."
- Say HITMONCHAN CARD in the question, so players don't think he wants the POKéMON.

Build plan: copy the ROOST CAFE trader's script; a temporary flag set on entering 3F hides him while `VAR_MAP_SCENE_SILPH_CO_11F` is below 1 (`FLAG_HIDE_SILPH_ROCKETS` works the wrong way round); one new saved flag for the finished trade; elevation 3 like the others on the floor.

## Reasons to return

Owner: "I'd like to make silph co a spot players would like to revisit but I'm not sure how."

Found: the 9F woman heals the party only while the Rockets are there. Once they are gone she just says thank you. Nothing else in the building repeats after the rescue.

Claude's ideas (none chosen): 1) battle simulator with repeatable battles that grow with the badges; 2) a product lab giving one new item after each milestone (CHOICE SPECS, TM13, TM24 and TM35 have no home); 3) 1F lobby services (healing, PC, floor guide); 4) staff whose lines move on after the rescue.
