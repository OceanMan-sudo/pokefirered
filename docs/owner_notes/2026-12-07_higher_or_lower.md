# Celadon Game Corner: HIGHER OR LOWER (7 December 2026)

The second new Game Corner minigame. It shares its bet screen, coin limits, result banners, cards, felt and play-again steps with [CARD MATCH](2026-12-07_card_match.md).

![Mock-up of the screen](2026-12-07_higher_or_lower_preview.png)

The picture is drawn by `make_gfx.py`, not taken from the game; the in-game text uses the game's own font.

## Rules (owner, 7 December)

- Bet 10 to 500 coins, exactly as in CARD MATCH.
- Two cards side by side: the left one face up with its POKéMON's base stat total (BST) under it, the right one face down.
- Choose HIGHER or LOWER: will the face-down POKéMON's BST be higher or lower? The right card then turns over and shows its BST.
- A right guess: cash out or carry on. Carrying on moves the revealed card to the left and deals a new face-down card on the right.
- A wrong guess ends the game and the bet is lost. Five right guesses in a row end the game with the top payout.
- CASH OUT is offered only after the first right guess.

### The ten POKéMON

BSTs are read from the game's own species data, not typed into the minigame, so a stat change carries over. On 7 December they were:

| POKéMON | BST |
|---|---|
| WEEDLE | 195 |
| MARILL | 250 |
| PIKACHU | 320 |
| GLOOM | 395 |
| RATICATE | 423 |
| MISDREAVUS | 465 |
| DEWGONG | 485 |
| SCIZOR | 500 |
| ARCANINE | 555 |
| DRAGONITE | 600 |

### Drawing cards

- Each new card is any of the ten, with equal chances, except the POKéMON on the left card and any POKéMON with the same BST as it (none today, since all ten differ). Earlier cards can come back.
- WEEDLE and DRAGONITE can come up at any time; with one of them on the left the guess is a sure thing.

### Payouts (owner, 7 December)

The payout includes the bet. The owner's first table was 1× / 2× / 3× / 4× / 7×; a calculation showed a player who guesses sensibly would average about 1.70× their bet, so the owner chose a smaller table (about 1.23×, close to CARD MATCH's 1.29×):

| Right guesses | Payout | Banner |
|---|---|---|
| Wrong guess | nothing | BUST! |
| 1 (cash out) | 1× (the bet back) | WINNER! |
| 2 (cash out) | 1× (the bet back) | WINNER! |
| 3 (cash out) | 2× | WINNER! |
| 4 (cash out) | 3× | WINNER! |
| 5 (automatic) | 5× | JACKPOT! (PERFECT! until 8 December) |

Winnings past 9999 coins are lost, as in CARD MATCH and the slots.

## Owner's choices (7 December)

- Machines: the column at x = 5, the three usable slot machines (5, 6), (5, 9) and (5, 10) ((5, 8) can't be used).
- Code: the steps both games share (bet screen, coin limits, top and bottom bars, banners, cards, felt, the screen set-up and clean-up) move into one shared file, `src/game_corner_minigame.c`. CARD MATCH plays the same but needs a quick retest.
- Streak: five POKé BALLS at the top right, grey at first, one lighting up for each right guess.
- Felt: CARD MATCH's felt pattern and scrolling with a palette of its own: yellow at first, purple from 8 December, then orange later that day (owner, after POKéMON DERBY; the mock-ups here still show the older colours) (owner).

## Design choices made by Claude

- Once the bet is down B does nothing until the game ends, as in CARD MATCH; after a right guess the only way out is CASH OUT.
- HIGHER, LOWER and CASH OUT are a small menu between the two cards (Up/Down and A), so a stray press can't make a guess.
- Under each card a dark plate shows "BST 320"; under the face-down card it shows "BST ???".
- A plate below shows the bet's value now ("PAYOUT") and after one more right guess ("NEXT").
- Sounds as in CARD MATCH: card flip, then the ding (`SE_PIN`) for a right guess and the buzzer (`SE_BOO`) for a wrong one; the JACKPOT, WINNER and BUST tunes are CARD MATCH's.
- After a BUST, A plays again with the same bet and B leaves, as in CARD MATCH.
- Before the bet both cards are face down ("BST ???" under both), so the first card can't sway the bet; the left card turns over once the bet is placed.
- After a right guess the answer stays up a moment, then both cards turn at once: the revealed POKéMON is now on the left and a new card is face down on the right, and the menu offers CASH OUT. Choosing HIGHER or LOWER again is carrying on.

## Art

The owner's ten 128×128 icons (BT013 WEEDLE, BT020 RATICATE, BT025 PIKACHU, BT044 GLOOM, BT059 ARCANINE, BT087 DEWGONG, BT149 DRAGONITE, BT183 MARILL, BT200 MISDREAVUS, BT212 SCIZOR) are stored in `dev_scripts/card_match/source/` by POKéMON name and turned into card fronts exactly as CARD MATCH's are (art shrunk to fit 46×50 on the cream card, the art's own colours). The card back, the streak POKé BALLS and the banners are CARD MATCH's own files. The purple felt (yellow until 8 December) uses CARD MATCH's felt tiles with its own palette (112/56/160 with darker and lighter diamonds). To change the art: replace a file in `source/` and run `python3 dev_scripts/card_match/make_gfx.py docs/owner_notes/2026-12-07_card_match_preview.png docs/owner_notes/2026-12-07_higher_or_lower_preview.png`, then `make`.

## Changes after the first test (7 December)

- The owner's first test showed the cards, felt, bet and POKé BALLS but not the HIGHER/LOWER/CASH OUT menu, the BST plates or the PAYOUT plate, so there was no way to choose. Their text was drawn, but their windows were never placed on the screen (`PutWindowTilemap`): the shared set-up places only the two text bars. HIGHER OR LOWER now places its four windows itself.

## Not yet done

- Not built or tested: this chat had no GBA compiler. The C code was checked with the PC compiler and the card drawing with a small PC test (equal chances; never the same POKéMON or BST).
- The card art's source should be confirmed for [CREDITS.md](../../CREDITS.md) before release.

## Marquee text boxes (8 December)

The owner liked LUCKY NINE's marquee panel and asked for the same style on HIGHER OR LOWER's boxes in the playing area (the BST boxes, the HIGHER/LOWER/CASH OUT menu and the PAYOUT box). The top and bottom bars are unchanged.

![After two right guesses](2026-12-07_higher_or_lower_preview.png) ![First guess (CASH OUT grey)](2026-12-08_higher_or_lower_first_guess.png)

Drawn by `dev_scripts/card_match/mock_hol_screen.py` from the game's real graphics and font, with the text placed exactly as the game places it; not taken from the game.

- Every box is black with a gold frame and blinking light bulbs, as in LUCKY NINE (shared palette and blinking in `src/game_corner_minigame.c`).
- Labels (BST, PAYOUT, NEXT) and the menu arrow are gold; numbers and HIGHER/LOWER/CASH OUT white; CASH OUT grey before the first right guess.
- The boxes grew to fit the frame: BST boxes 9×3 tiles (were 7×2), still centred under the cards; menu 10×6 (was 8×6); PAYOUT 22×3 (was 22×2).
- Even text: inside each frame the space is left 7 / right 8 and 2 above and below in the BST boxes ("???" sits a pixel higher, as the question mark is taller; it stays on the same line so "BST" doesn't jump when the card turns), 4 / 4 and 3 / 3 in the menu (4 between lines), 19 / 20 and 2 / 2 in the PAYOUT box.

The 7 December "framed text boxes" idea (maroon and gold, different trims per game) was not done; this replaces it. Its mock-ups (`2026-12-07_frames_*.png`) are kept for reference.
