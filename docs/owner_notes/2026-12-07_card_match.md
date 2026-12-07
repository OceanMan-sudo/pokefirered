# Celadon Game Corner: CARD MATCH (7 December 2026)

The first new Game Corner minigame, a card memory game like the one in New Super Mario Bros. It replaced the slot machine at (0, 10) first; after testing, the owner had all three usable machines on the left wall use it: (0, 7), (0, 9) and (0, 10) (the wall machines at (0, 6) and (0, 8) can't be reached: people stand in front of them). The slot machines in the middle and on the right are unchanged. They all have the same odds: the game picks a random odds setting for each play, whichever machine is used.

![Mock-up of the screen](2026-12-07_card_match_preview.png)

The picture is drawn by `make_gfx.py`, not taken from the game; the in-game text uses the game's own font.

## Rules (owner, 7 December)

- Eight face-down cards in two rows of four: two each of KRABBY, VENONAT, POLIWAG and KADABRA, shuffled every game.
- Bet 10 to 500 coins before the deal. Up/Down change the bet by 10, Right/Left by 100.
- Turn over two cards at a time. A pair stays face up; two different cards are shown for a moment and turn back over.
- Three mistakes end the game.

| Mistakes | Payout | Banner |
|---|---|---|
| 0 | 5× the bet | PERFECT! |
| 1 | 3× the bet | WINNER! |
| 2 | 1× (the bet back) | WINNER! |
| 3 | nothing | BUST! (every card is turned face up to show where they were) |

The owner changed two mistakes from 2× to 1× after a simulation showed that a player with perfect memory would otherwise average about 1.95× their bet. With 1× it is about 1.29×, and less for real players.

## Design choices made by Claude (owner: "use your best judgement")

- **Bet limits:** a multiple of 10, from 10 up to 500 or the coins you have, whichever is lower. Winnings past 9999 coins are lost, as with the slots (owner, after the first test: the bet should always go up to 500; the first version lowered it near the coin limit).
- The bet is taken when the cards are dealt. Once a game starts B does nothing, so it can't be abandoned to dodge a loss.
- After a game, A plays again (new shuffle, same bet if it still fits) and B leaves.
- Chances left are three POKé BALLS at the top right; one turns grey for each mistake.
- Sounds: card flip `SE_CARD_FLIP`; after a pause of 12 frames with both cards up, a match plays the ding of Lt. Surge's gym switches (`SE_PIN`) and a wrong pair the buzzer of the Cinnabar gym quiz (`SE_BOO`) (owner, 7 December); bet placed `SE_SHOP`; PERFECT plays the slots jackpot tune, a 3× win the slots win tune, the bet back `SE_SHOP`, BUST `SE_FAILURE`.
- Screen: green table felt (drifting slowly up and to the right since 7 December, owner), dark text bars at the top and bottom like the DEXNAV. Cards are 54×58 with a gold rim: blue backs with the POKé BALL, cream fronts with the POKéMON.

## Changes after the first test (7 December)

The owner tested the first version: it played as designed. Fixed afterwards:

- A garbled picture flashed when the game opened: for a frame the screen showed the field's old message box still in video memory. Now everything is drawn and every colour starts black before the screen is switched on.
- Card colours: KRABBY's and KADABRA's eye whites had turned cream, POLIWAG had lost its pink mouth and KADABRA its pink star, and VENONAT's feet were greyish. The cards now use the art's own flat colours (white kept apart from the card's cream). VENONAT's feet now match the art (tan, 232/200/128).
- Second round (owner: no chime on a match, cards looked lower quality, KADABRA's pupils didn't match): a "majority colour" shrink tried in between looked jagged and was dropped; the art is shrunk smoothly again, now a little larger (up to 46×50 on a 54×58 card, the rim the same). KADABRA is made from its left half mirrored, so both eyes match. The ding and buzzer were being skipped because the card flip sound has a higher priority and was still playing; it is now stopped first.
- Third round (owner): the machine now just says "A card matching game! Want to play?" (the rules message is gone), and YES shows the smiley face over the player, exactly as the slot machines do.
- The highest bet is always 500 (see above), and the ding and buzzer were added.

## Art

The owner's images were changed to fit the GBA by `dev_scripts/card_match/make_gfx.py` (sources in `dev_scripts/card_match/source/`; the banners were stored at half size):

| Owner's file | Became | Size on the GBA |
|---|---|---|
| BT098, BT048, BT060, BT064 (128×128) | card fronts: art shrunk to fit 46×50 on a cream card, keeping the art's own colours (KADABRA mirrored from its left half) | 64×64 sprite each, own 16 colours |
| BT000 POKé BALL (64×64) | card back (shrunk to 32×32 on a blue card) and the three chance markers (14×14, plus a grey copy) | 64×64 and 16×16 |
| PERFECT!, WINNER!, BUST! banners | shrunk to 192×32, cut into three 64×32 pieces | own 16 colours each |
| (drawn by the script) | felt, red cursor frame | |

To change the art, replace a file in `source/` (same name) and run `python3 dev_scripts/card_match/make_gfx.py docs/owner_notes/2026-12-07_card_match_preview.png`, then `make`.

## A base for more minigames

The bet screen, COIN CASE limit, payout table, result banner and play-again steps are separate functions in `src/card_match.c` (`CardMatch_GetMaxBet`, `CardMatch_StartBetting`, `CardMatch_ShowResult`, `CardMatch_ShowBanner`). A second game would move them into a shared file. Each game would then supply only its own rules and graphics.

## Not yet done

- Not built or tested: this chat had no GBA compiler. The C code was checked with the PC compiler and the scripts by reading only.
- The card art's source should be confirmed for [CREDITS.md](../../CREDITS.md) before release.
