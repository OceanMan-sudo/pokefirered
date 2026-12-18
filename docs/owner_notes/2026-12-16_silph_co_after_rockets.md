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

## Two more ideas (owner, 17 December)

### Wonder trade, 7F: to discuss in the next chat (owner, 17 December), nothing built

Owner: a script on the machine at (2, 12) asks the player to deposit a POKéMON; the whole trade animation plays and the player gets a random POKéMON from a pre-selected pool. The pool grows after the championship, after the postgame and after capturing MEWTWO. A SCIENTIST beside it says it is brand new SILPH technology and that the current pool is underwhelming, but can get stronger with time. "Are we able to create a trader that isn't infinitely repeatable?" **He asked for an assessment first; don't build it until he says so.**

What Claude found:

- The machine itself is tile (2, 11); (2, 12) is the floor in front of it. (3, 12) is free for the SCIENTIST. (0, 12) is an item ball.
- `DoInGameTradeScene` (`src/trade_scene.c`) only needs the party slot (`VAR_0x8005`) and the new POKéMON in `gEnemyParty[0]`, so the animation can be reused. `BufferInGameTradeMonName` reads the fixed trade table by `VAR_0x8004` during the scene and has to be changed for random trades.
- Needed: a function that picks and makes the POKéMON, a pool table, a recharge (steps or similar), two spare variables (`VAR_0x4094` onwards are free), scripts and lines.
- Pool steps: GIOVANNI beaten here; `FLAG_SYS_GAME_CLEAR`; `FLAG_SYS_CAN_LINK_WITH_RS` (Sevii quest done); MEWTWO. `FLAG_FOUGHT_MEWTWO` is also set when MEWTWO is knocked out, and it never comes back, so needing a capture would lock some players out.
- Suggested rules: same level as the deposited POKéMON, first-stage POKéMON only, no Generation 3, no EGGS, held item goes back to the BAG, next result fixed in advance so reloading doesn't reroll it.

#### Discussed 17 December (second chat): still nothing built

**Superseded by [the wonder trade notes](2026-12-17_wonder_trade.md)** (tier 3 now opens with the Sevii Ruby/Sapphire mission, so no new flag).

Owner's tiers (replace the "Pool steps" above; MEWTWO is no longer one):

| Tier | Opens | Pool |
|---|---|---|
| 1 | Silph Co. saved (`VAR_MAP_SCENE_SILPH_CO_11F` ≥ 1) | Generations 1–2 |
| 2 | Champion beaten (`FLAG_SYS_GAME_CLEAR`) | adds Generation 3 (so "no Generation 3" in the suggested rules no longer holds for this machine) |
| 3 | Champion rematch beaten | better POKéMON: higher odds or a better pool, owner is open to either |

Checked in the code:

- **Nothing saved records the Champion rematch.** Its trainer flags are cleared after every League win (`EventScript_ResetEliteFour`, `data/scripts/hall_of_fame.inc`). Tier 3 needs a new flag (`FLAG_0x106` is next) set after the rematch battle in `PokemonLeague_ChampionsRoom`. The rematch itself needs `FLAG_SYS_CAN_LINK_WITH_RS` (Sevii quest).
- `TradeBufferOTnameAndNicknames` reads the fixed trade table too, as well as `BufferInGameTradeMonName`; both need a wonder trade case.
- National Dex is on from the start, so Generation 2–3 results register and evolve normally. `evolution.h` has no trade evolutions left. Obedience is 50 after ERIKA, 70 after SABRINA, no limit after the 8th badge, so a POKéMON at the deposited one's level obeys under the level cap.
- A step recharge can copy `RunMassageCooldownStepCounter` (`src/field_specials.c`).

Claude's suggestions, waiting for the owner: three groups (common, uncommon, rare) with odds by tier of 70/25/5, 50/35/15 and 25/45/30; a 1,000-step recharge; result fixed in advance; no legendaries; Claude drafts the pool for him to edit.

### DITTO for CHOICE SPECS, 6F: built 17 December, not yet tested

Owner: a woman fascinated by DITTO asks if the player has one and could give it to her; then a DITTO sprite appears beside her and she gives the CHOICE SPECS. He approved Claude's lines and spot.

- WOMAN_1 at (9, 8), DITTO at (8, 8). `SilphCo_6F_EventScript_DittoFan` and `_Ditto`; lines in 6F's `text.inc`.
- `FLAG_TEMP_1` hides her until GIOVANNI is beaten; `FLAG_TEMP_2` hides DITTO until `FLAG_GAVE_SILPH_CO_DITTO` (0x105) is set.
- If the player talks from the left, standing on DITTO's spot, it appears at (9, 9) for that visit and is at (8, 8) from the next one.
- The player chooses which DITTO to give. A held item goes back to the BAG; one place is kept for the CHOICE SPECS so a nearly full BAG can't lose them. She refuses the player's only POKéMON.
- Small lines Claude added for these cases: full BAG, wrong POKéMON, only POKéMON, held item that doesn't fit, and talking to DITTO.
- DITTO can be caught on Route 15 (Lv 25, 5%).
- Sprite: cut from the owner's Kanto sheet at cell (844, 1032) (`OBJ_EVENT_GFX_DITTO`, 183; palette tag 0x1133, own palette in `PALSLOT_NPC_SPECIAL`, so no other own-palette sprite on 6F).

## More people (18 December)

Owner, after testing everything on 17 December: add people so the floors feel alive (two more on any floor with fewer than three, a few in the lobby), a receptionist at any counter, two people talking about the WONDER TRADE MACHINE (one amazed, one worried about the sparks), a lobby worker glad the music is cheerful again, an 11F worker complaining about the SMASH BROS. on the roof, the 1F guide mentioning the WONDER TRADE (and no more MASTER BALL joke), and someone outside the door after the rescue.

Built (not yet tested). All are hidden by `FLAG_HIDE_SAFFRON_CIVILIANS` until GIOVANNI is beaten, are added at the end of each map's object list (no renumbering), and use plain `MSGBOX_NPC` scripts at the end of each floor's `scripts.inc`.

| Floor | New people (x, y) |
|---|---|
| Saffron City | WOMAN (31, 31) by the door: SILPH CO. is back to normal, something new inside |
| 1F | WORKER music fan (19, 6, wanders), LITTLE GIRL at the fountain (17, 15), WOMAN WONDER TRADE fan from CELADON (29, 12), COOLTRAINER job seeker (3, 15, wanders) |
| 2F SALES | salesman (19, 15), SILPH SCOPE seller (20, 5) |
| 3F DESIGN | POKé BALL designer (4, 13), SCIENTIST planning a slide (19, 4) |
| 4F SHIPPING | backed-up shipper (28, 14), HOENN shipper (32, 18) |
| 5F RESEARCH | REPORT reviewer (24, 11), evolution SCIENTIST (24, 15) |
| 7F DEVELOPMENT | receptionist behind the counter (11, 5), talked to from (13, 5), points to the machine; worker worried about the sparks (5, 14) |
| 8F MEDICINE | FULL RESTORE SCIENTIST (4, 8), POTION taster (25, 12) |
| 9F LOUNGE | endless lunch break (9, 10), can't sleep (25, 10) |
| 10F ACCOUNTING | balding man and the repair bill (2, 8), hot tub accountant (15, 15) |
| 11F BOARDROOM | SMASH BROS. complainer (14, 5), board member and the slogan vote (6, 12) |

1F and 7F are the only floors with a reception counter; 1F already had its receptionist. The PC sound the owner asked for at the WONDER TRADE MACHINE was already there (`SE_PC_ON`, the same as a POKéMON CENTER PC); see the wonder trade notes.

The owner moved the 1F receptionist to (5, 6) and the NURSE to (2, 7), and on 6F the SCIENTIST to (4, 12), the DITTO woman to (7, 4) and her DITTO to (8, 4) (17 December). Only the DITTO script needed a change: it now puts DITTO in front of her at (7, 5) when the player stands on her right.

After version 1.0 (owner, 17 December): the virtual reality battle machine and a rooftop with PIKACHU, JIGGLYPUFF and SMASH BROS. references (both in [TODO.md](../../TODO.md)).

Owner's edits, 17 December (late): line changes to the Saffron WOMAN, the music fan, the fountain girl, the job seeker, the SILPH SCOPE seller, the POKé BALL designer and the spark worrier (the owner's file had the extinguisher line on one line; Claude split it at "extinguisher." to fit the box). Moves and sprites in Porymap: 1F receptionist to (5, 5), music fan to (19, 6) wandering, WONDER TRADE fan WOMAN_2, job seeker COOLTRAINER_M wandering; 2F SILPH SCOPE seller wanders left and right; 3F slide SCIENTIST to (19, 4) looking down, left and right; 5F SCIENTIST to (3, 7) wandering left and right; 6F WorkerM3 briefly the BOY sprite (back to WORKER_M at the owner's request, same night); 7F WorkerM2 now the MAN sprite. Checked: no script depends on these positions or sprites, and none stand on a wall, teleporter or item.

Product lab (owner, 17 December): not sure about items, since he has an idea for the remaining TMs; maybe the lab could offer different move tutors instead. To work on later.
