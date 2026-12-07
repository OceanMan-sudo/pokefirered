# Celadon Game Corner: CARD MATCH (7 December 2026)

The first new Game Corner minigame, a card memory game like the one in New Super Mario Bros. For now it replaces the slot machine at (0, 10) (bottom left), as the owner asked; the other slot machines are unchanged.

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

- **Bet limits:** a multiple of 10, no more than the coins you have, and small enough that a 5× win still fits in the COIN CASE (9999). Above 7999 coins the highest bet is (9999 − coins) ÷ 4; at 9960 or more you can't play ("Your COIN CASE is too full to play.").
- The bet is taken when the cards are dealt. Once a game starts B does nothing, so it can't be abandoned to dodge a loss.
- After a game, A plays again (new shuffle, same bet if it still fits) and B leaves.
- Chances left are three POKé BALLS at the top right; one turns grey for each mistake.
- Sounds: card flip `SE_CARD_FLIP`, match `SE_SUCCESS`, no match `SE_FAILURE`, bet placed `SE_SHOP`; PERFECT plays the slots jackpot tune, a 3× win the slots win tune, the bet back `SE_SHOP`, BUST `SE_FAILURE`.
- Screen: green table felt, dark text bars at the top and bottom like the DEXNAV. Cards are 52×58 with a gold rim: blue backs with the POKé BALL, cream fronts with the POKéMON.

## Art

The owner's images were changed to fit the GBA by `dev_scripts/card_match/make_gfx.py` (sources in `dev_scripts/card_match/source/`; the banners were stored at half size):

| Owner's file | Became | Size on the GBA |
|---|---|---|
| BT098, BT048, BT060, BT064 (128×128) | card fronts: art shrunk to fit 44×44 on a cream card | 64×64 sprite each, own 16 colours |
| BT000 POKé BALL (64×64) | card back (shrunk to 32×32 on a blue card) and the three chance markers (14×14, plus a grey copy) | 64×64 and 16×16 |
| PERFECT!, WINNER!, BUST! banners | shrunk to 192×32, cut into three 64×32 pieces | own 16 colours each |
| (drawn by the script) | felt, red cursor frame | |

To change the art, replace a file in `source/` (same name) and run `python3 dev_scripts/card_match/make_gfx.py docs/owner_notes/2026-12-07_card_match_preview.png`, then `make`.

## A base for more minigames

The bet screen, COIN CASE limit, payout table, result banner and play-again steps are separate functions in `src/card_match.c` (`CardMatch_GetMaxBet`, `CardMatch_StartBetting`, `CardMatch_ShowResult`, `CardMatch_ShowBanner`). A second game would move them into a shared file. Each game would then supply only its own rules and graphics.

## Not yet done

- Not built or tested: this chat had no GBA compiler. The C code was checked with the PC compiler and the scripts by reading only.
- The card art's source should be confirmed for [CREDITS.md](../../CREDITS.md) before release.
