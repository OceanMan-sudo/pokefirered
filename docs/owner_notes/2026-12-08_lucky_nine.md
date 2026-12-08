# Celadon Game Corner: LUCKY NINE (8 December 2026)

The third new Game Corner minigame: nine face-down cards, turn them over one at a time to build a payout, cash out before a VOLTORB. It shares the bet screen, coin limits, banners, cards, felt and play-again steps with [CARD MATCH](2026-12-07_card_match.md) and [HIGHER OR LOWER](2026-12-07_higher_or_lower.md).

**State (8 December):** built (owner approved the plan); **not yet built into a ROM or tested** (this chat had no GBA compiler; the C code was checked with the PC compiler). Test steps in [TODO.md](../../TODO.md#waiting-to-be-tested).

| While playing | Cursor on CASH OUT (bulbs in their other phase) | Start of a round |
|---|---|---|
| ![](2026-12-08_lucky_nine_preview.png) | ![](2026-12-08_lucky_nine_cash_out_preview.png) | ![](2026-12-08_lucky_nine_start_preview.png) |

Mock-ups at the GBA's 240×160 (shown 3× size), drawn by `dev_scripts/card_match/mock_l9_screen.py` from the game's real graphics and font with the text placed exactly as `src/lucky_nine.c` places it, not taken from the game. The script also prints how evenly the text sits in the panel and on the button.

## Rules (owner, 8 December)

- Bet 10 to 500 coins, exactly as in the other two games.
- Nine face-down cards in a 3×3 grid, shuffled every round. D-pad moves, A turns a card over; turned cards stay face up and can't be picked again.
- Each card adds to the payout (added, not multiplied). CASH OUT is possible once the payout is at least 1× (1× gives the bet back).
- A VOLTORB ends the game at once: the bet and everything built up are lost.
- Turning over all seven safe cards is the JACKPOT: 10× the bet.

| POKéMON | Cards | Adds |
|---|---|---|
| WOBBUFFET | 4 | +0× |
| KOFFING | 1 | +1× |
| ARBOK | 1 | +2× |
| MEOWTH | 1 | +3× |
| VOLTORB | 2 | BUST |

Most a cash-out can pay: 6×. The JACKPOT happens in 1 game in 36 (both VOLTORB last).

### Odds (owner, 8 December)

The owner's first mix was 3 WOBBUFFET and 2 KOFFING. Best play averaged **1.48×** the bet (simply cashing out at 3× did as well), well above CARD MATCH (1.29×) and HIGHER OR LOWER (1.23×). With two VOLTORB no whole-number change landed in 1.23–1.29×; that needed a third VOLTORB, which the owner didn't want. The owner chose to turn a KOFFING into a fourth WOBBUFFET: best play now averages **1.35×** (cashing out at 2× or 3×).

| Banner | When | Sound |
|---|---|---|
| WINNER! | CASH OUT | as in the other games (win tune; 1× the bet-back sound) |
| BUST! | a VOLTORB | SELF-DESTRUCT (`SE_M_SELF_DESTRUCT`) as it turns over, then the BUST banner |
| JACKPOT! | all seven safe cards | the slots jackpot tune; new gold banner |

When the round ends every face-down card turns over to show where the rest were.

## Owner's choices (8 December)

- Machines: the three usable slot machines in the x = 6 column, (6, 6), (6, 7) and (6, 9) (slot machines 7, 8 and 9). (6, 8) and (6, 10) are blocked by people.
- CASH OUT pays at once, with no YES/NO.
- Card backs: a Team Rocket logo on a black card, shaded like the POKé BALL card. The slot machine's only Rocket symbol is a blue winged R, so the owner sent a red R logo (credited in [CREDITS.md](../../CREDITS.md)), shrunk to 20×22.
- KOFFING's pupils were lost when its art was shrunk: its eye whites are made white again and the pupils drawn back in (owner, 8 December).
- The gold JACKPOT! banner also replaces PERFECT! in CARD MATCH and HIGHER OR LOWER (owner, 8 December); payouts and tunes there are unchanged.
- Felt: red, the same scrolling pattern.

## How it works (approved by the owner, 8 December)

- **Layout (mock-ups above):** cards 36×38 (CARD MATCH's are 54×58) in a 3×3 grid on the left, in the same 64×64 card sprite so the shared turning animation works unchanged; art shrunk to fit 30×30. On the right the marquee panel and the CASH OUT button (see below). Coins and bet stay in the top bar.
- **Controls:** Right from the right-hand column, or START from anywhere, moves the cursor onto CASH OUT (skipped and grey until the payout reaches 1×; the card frame hides and the button lights up); Left or Up goes back to the grid. A on a face-up card does nothing. B does nothing once the bet is down, as in the other games. After the round A plays again (same bet if it fits), B leaves.
- **Sounds:** card flip as in the other games; the ding (`SE_PIN`) for KOFFING, ARBOK and MEOWTH; nothing extra for WOBBUFFET.
- **Input** is ignored while a card turns and while a banner shows; the payout is paid once.
- **Shared code:** add the JACKPOT! banner without changing how CARD MATCH and HIGHER OR LOWER call the result screen, so both play exactly as before. The new card back, cursor and fronts are LUCKY NINE's own files.
- After the VOLTORB's SELF-DESTRUCT finishes, the bottom bar says "VOLTORB used SELF-DESTRUCT!" and the other cards turn over before BUST! shows.
- The machine says "LUCKY NINE! Watch out for VOLTORB! Want to play?" (owner, after testing 8 December: start with the name).
- **Files:** `src/lucky_nine.c`, `include/lucky_nine.h`, `graphics/lucky_nine/` (made by `make_gfx.py`; details in [SYSTEMS.md](../../SYSTEMS.md)). The owner's art is in `dev_scripts/card_match/source/` (`wobbuffet`, `koffing`, `arbok`, `meowth`, `voltorb`: icons BT202, BT109, BT024, BT052, BT100; `rocket_logo.png`; `banner_jackpot.png`, stored at half size like the other banners).

## Art

To change it: replace a file in `dev_scripts/card_match/source/` and run `python3 dev_scripts/card_match/make_gfx.py`, then `make`.

## Side panel restyle (8 December, after testing)

The owner tested LUCKY NINE and found the grey panel bland: detach it from the top bar and give it a casino look. Of two mock-ups (A marquee, B velvet) **the owner chose A, with blinking bulbs**, and asked that the text sit evenly in the boxes (the mock-up's CASH OUT looked off-centre and high).

- **Panel:** black, gold frame with 2×2 light bulbs all round that blink in alternation every 16 frames (two palette colours swapped, only while the screen isn't fading). It starts one tile row below the top bar (rows 3–14) and 2 pixels in from the right edge. The PAYOUT line is inside it under a gold divider. Values gold, BUST red, names white; a POKéMON's line greys once all of it are found. Lines 13 pixels apart.
- **CASH OUT button** on the felt below (rows 15–17): red with a gold rim; with the cursor on it a bright gold outline and a gold diamond either side; grey until 1×.
- **Even text:** placed by the ink, not the font's 16-pixel box (capitals use pixel rows 3–10, digits 2–10). Panel: 4 pixels of space on every side inside the frame, 3 above and below the divider. Button: 1 pixel above and below inside the red, 8 and 9 pixels left and right (the text is an odd width).
- **Built:** `graphics/lucky_nine/panel.png` and `cash_out.png` (ready, selected, grey), drawn by `make_gfx.py` with fixed palettes (BG palettes 13 and 14); `src/lucky_nine.c` copies them into the windows, then prints on top. No change to the cards, the other games or the shared code.
