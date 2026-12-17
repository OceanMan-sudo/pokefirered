# Silph Co. after the Rockets: card trader and reasons to return (16 December 2026)

**State: built 16 December, not yet tested.** The owner approved the trader's lines, the lobby (idea 3) and the staff lines (idea 4), and asked for everyone's dialogue after the rescue to show them back at work.

## Card trader, 3F (14, 13)

Owner placed a SUPER_NERD there (commit `401449d`; script `NULL`, flag `0`). HITMONCHAN CARD for MEWTWO CARD (Route 5 card shop quest). Hidden until the Rockets are gone. He must not say that he is offering MEWTWO.

Owner's lines (verbatim):

- Before: "I keep getting taken to the cleaners at the CARD SHOP. I need a more meta deck if I hope to keep up with the sweats there. Say, would you happen to have a HITMONCHAN? I'll trade you something rare for it…"
- After: "Enjoying the MEWTWO CARD? I know it's rare, but with this HITMONCHAN, I can make a haymaker deck. Finally, I'll be able to win at locals!"

Claude's lines for the gaps (approved by the owner):

- Trade: "Whoa, you actually have one?! A deal's a deal. Take good care of this, okay?"
- Says no: "Aw, come on! I went 0 and 4 last week! Well, if you change your mind, I'll be here, sleeving my deck."
- No card: "Wait, you don't have a HITMONCHAN CARD! Don't get my hopes up like that! Bring me one if you ever find it."
- Say HITMONCHAN CARD in the question, so players don't think he wants the POKéMON.

Built: `SilphCo_3F_EventScript_CardTrader`; `FLAG_TEMP_1`, set on entering 3F, hides him while `VAR_MAP_SCENE_SILPH_CO_11F` is below 1 (`FLAG_HIDE_SILPH_ROCKETS` works the wrong way round); `FLAG_TRADED_HITMONCHAN_CARD` (0x104) for the finished trade; elevation 3 like the others on the floor.

## Reasons to return

Owner: "I'd like to make silph co a spot players would like to revisit but I'm not sure how."

Before this, the 9F woman healed only while the Rockets were there, and nothing in the building repeated after the rescue.

Claude's ideas (3 and 4 built; 1 moved to the postgame; 2 not answered): 1) battle simulator with repeatable battles that grow with the badges; 2) a product lab giving one new item after each milestone (CHOICE SPECS, TM13, TM24 and TM35 have no home); 3) 1F lobby services (healing, PC, floor guide); 4) staff whose lines move on after the rescue.

## Built 16 December

Everything switches when `VAR_MAP_SCENE_SILPH_CO_11F` is 1 (GIOVANNI beaten). Lines are in each floor's `text.inc`.

- **1F:** NURSE at (5, 7) behind the counter (free healing, any time); PC at (10, 3), the same tiles as 11F's (before the rescue: "The PC is locked. The screen shows a big, red R…"); the receptionist opens a floor guide with a line for each floor. The floors' departments are Claude's invention: LOBBY, SALES, DESIGN, SHIPPING, RESEARCH, OFFICE, DEVELOPMENT, MEDICINE LAB, STAFF LOUNGE, ACCOUNTING, BOARDROOM.
- **New lines after the rescue:** 3F worker, 4F worker, 5F worker and scientist, all five 6F workers except the "Well, better get back to work" one, 7F LAPRAS man and three workers, 8F worker and scientist, 9F woman, 10F worker, 11F PRESIDENT and SECRETARY (once the MASTER BALL has been given). Lines during the takeover are unchanged.
- **9F woman** keeps healing after the rescue (Claude's suggestion; the owner didn't comment on it).
- The LAPRAS man has his own line if LAPRAS is collected only after the rescue.
- Unchanged: 2F TRICK tutor and 6F TAYLOR.
- The FAME CHECKER entries from the 5F and 8F scientists still work after the rescue.

## Battle simulator (postgame)

Owner: "I do like the idea of a battle simulator. Something more low key. Like the player can face a virtual version of some characters. I do like that. But that sounds like post game stuff." On the postgame list in [TODO.md](../../TODO.md).
