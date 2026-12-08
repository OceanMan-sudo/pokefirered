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
- Felt: CARD MATCH's felt pattern and scrolling with a yellow palette of its own.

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

The owner's ten 128×128 icons (BT013 WEEDLE, BT020 RATICATE, BT025 PIKACHU, BT044 GLOOM, BT059 ARCANINE, BT087 DEWGONG, BT149 DRAGONITE, BT183 MARILL, BT200 MISDREAVUS, BT212 SCIZOR) are stored in `dev_scripts/card_match/source/` by POKéMON name and turned into card fronts exactly as CARD MATCH's are (art shrunk to fit 46×50 on the cream card, the art's own colours). The card back, the streak POKé BALLS and the banners are CARD MATCH's own files. The yellow felt uses CARD MATCH's felt tiles with its own palette (200/152/24 with darker and lighter diamonds). To change the art: replace a file in `source/` and run `python3 dev_scripts/card_match/make_gfx.py docs/owner_notes/2026-12-07_card_match_preview.png docs/owner_notes/2026-12-07_higher_or_lower_preview.png`, then `make`.

## Changes after the first test (7 December)

- The owner's first test showed the cards, felt, bet and POKé BALLS but not the HIGHER/LOWER/CASH OUT menu, the BST plates or the PAYOUT plate, so there was no way to choose. Their text was drawn, but their windows were never placed on the screen (`PutWindowTilemap`): the shared set-up places only the two text bars. HIGHER OR LOWER now places its four windows itself.

## Not yet done

- Not built or tested: this chat had no GBA compiler. The C code was checked with the PC compiler and the card drawing with a small PC test (equal chances; never the same POKéMON or BST).
- The card art's source should be confirmed for [CREDITS.md](../../CREDITS.md) before release.

## Framed text boxes: mock-up (7 December)

**Decision (owner, 7 December): not done; the text boxes stay as they are.** The mock-ups and the script are kept in case the idea comes back.

The owner asked whether the text boxes could look like a "Pixel Casino" picture (maroon boxes with gold borders and ornaments), with a different trim for each game, the layout left to Claude, and a mock-up before any code. Nothing in the game has changed yet.

| Screen | Mock-up |
|---|---|
| HIGHER OR LOWER, after a right guess | ![](2026-12-07_frames_hol.png) |
| HIGHER OR LOWER, first guess (CASH OUT grey) | ![](2026-12-07_frames_hol_first_guess.png) |
| CARD MATCH | ![](2026-12-07_frames_card_match.png) |

Drawn by `dev_scripts/card_match/mock_frames.py` with the game's own font, card art and felt, at the GBA's 240×160 (shown 3× size).

- **Trims:** HIGHER OR LOWER maroon with gold; CARD MATCH navy with silver (to go with the blue card backs).
- **Every box:** a dark outline, a light trim line and a darker line inside along the top and left, with cut corners. Bars: a stud at each end. BST plates: a diamond at each end. PAYOUT plate: a small curl at each end. Menu: a gold pointer in place of ▶; plain frame (corner studs crowded HIGHER and CASH OUT).
- **Space:** the font's capitals use rows 3–11 of its 16-pixel line and the tails of g and y reach row 13, so with the text one pixel higher a 3-pixel top and 2-pixel bottom border fit the current 16-pixel bars. The bars stay the same size.
- **Layout change (HIGHER OR LOWER only):** the BST plates grow from 7 to 8 tiles so the diamonds clear "BST 320" (42 pixels wide); the cards move 4 pixels out (x 56 and 192) to stay centred over them; the menu grows from 8 to 9 tiles.
- **How it would be built:** each game's text windows get their own 16-colour palette (fill, text, shadow, outline, trim, dark trim, grey for CASH OUT), and the shared code draws the frame and ornaments into each window's pixels before the text. No change to the tilemap or the sprites.
