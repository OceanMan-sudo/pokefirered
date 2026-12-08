# Celadon Game Corner: POKéMON DERBY (8 December 2026)

The fourth and last new Game Corner minigame: bet on one of four POKéMON racing across a board-game track. It shares the bet screen, coin limits, banners, felt and play-again steps with [CARD MATCH](2026-12-07_card_match.md), [HIGHER OR LOWER](2026-12-07_higher_or_lower.md) and [LUCKY NINE](2026-12-08_lucky_nine.md).

**State (8 December):** built and **tested 8 December** by the owner (with the bigger pieces). This chat had no GBA compiler; the C code was checked with the PC compiler and the race planner run a million times on the PC. Test steps in [TODO.md](../../TODO.md#waiting-to-be-tested).

| Picking a racer | During the race | SLOWPOKE wins |
|---|---|---|
| ![](2026-12-08_pokemon_derby_pick_preview.png) | ![](2026-12-08_pokemon_derby_race_preview.png) | ![](2026-12-08_pokemon_derby_result_preview.png) |

Mock-ups at the GBA's 240×160 (shown 3× size), drawn by `dev_scripts/card_match/mock_derby_screen.py` from the game's real graphics and font with everything placed exactly as `src/pokemon_derby.c` places it, not taken from the game.

## Rules (owner, 8 December)

| POKéMON | Chance of winning | Pays (bet included) | Average return |
|---|---|---|---|
| RAPIDASH | 40% | 3× | 1.2× |
| DODRIO | 30% | 4× | 1.2× |
| TAUROS | 20% | 6× | 1.2× |
| SLOWPOKE | 10% | 13× | 1.3× |

Every racer pays back more than the bet on average. Claude pointed this out; the owner kept it on purpose ("it's a video game, I'm ok with the player getting an edge"). For comparison, CARD MATCH averages 1.29×, HIGHER OR LOWER 1.23× and LUCKY NINE 1.35× with best play.

- Bet 10 to 500 coins, as in the other games. Then pick a racer; the bet is taken when the pick is confirmed.
- The race runs by itself. The first to the checkered column wins.
- Your racer wins: WINNER! and the payout. A win on SLOWPOKE: JACKPOT! with the slots jackpot tune. Your racer loses: BUST! and the bet is lost.
- After the result, A plays again (same bet if it fits, same racer highlighted), B leaves.

## Owner's choices (8 December)

- **Board:** 7 columns (Claude suggested it over the 5 in the brief, for longer comebacks), 4 lanes. Start on the left, checkered finish on the right.
- **Payouts:** as above, kept generous on purpose.
- **Machines:** slot machines 10, 11 and 12, at (11, 6), (11, 7) and (11, 8) (stand to the left, facing right). Owner hadn't objected to Claude's suggestion; easy to move.
- **Felt:** green, the same scrolling pattern (orange at first; after testing on 8 December the owner swapped felts: DERBY green, HIGHER OR LOWER orange, CARD MATCH purple).

## How it works

- **Screen:** squares 32×32 pixels on their own background layer (BG2) under the text, starting at tile (1, 2), so the board fills the space between the top and bottom bars and the felt shows at the sides. Lanes alternate cream and tan; your lane turns gold once picked and stays gold through the race. The racers are the owner's icons shrunk to fit 30×30 in a 32×32 sprite. Coins and bet stay in the top bar; the bottom bar says "Go, <racer>!" during the race.
- **Betting and picking:** a marquee panel (as in LUCKY NINE) covers columns 2–7 and lists each racer level with its lane: name, WIN chance, PAYS multiplier. Bet with the D-pad as in the other games, A goes to the pick. Up/Down move the arrow (wrapping) and the gold lane; A starts the race, B goes back to the bet with nothing taken.
- **The race:** the winner is drawn first with exactly the chances above. Each other racer gets a number of squares short of the finish: 1 short 35%, 2 short 30%, 3 short 20%, 4 short 15%. All the moves are shuffled together, and the winner's last move always comes last, so no one else can finish and the race ends the moment the winner reaches the checkered column. One racer moves one square every 24 frames (0.4 seconds), with a soft knock (`SE_BALL_BOUNCE_1`). A race is 12–21 moves (17.6 on average, about 7 seconds).
- **Checked on the PC (a million races of the game's own code):** wins 40.07 / 29.93 / 20.03 / 9.97%; the winner always finishes on the last move and no one else ever reaches the finish. From a simulation of the same rules: the lead changes about twice a race, in about 7 races in 10 the runner-up is one square short, and in about 2 in 3 the winner is behind someone in the second half.
- **Finish:** "<racer> wins!" for under a second, then the shared result banner, tune and "You won/lost … coins" line. The payout is made once per race.
- **Files:** `src/pokemon_derby.c`, `include/pokemon_derby.h`, `graphics/pokemon_derby/` (made by `make_gfx.py`; details in [SYSTEMS.md](../../SYSTEMS.md)). The owner's icons are in `dev_scripts/card_match/source/` (`rapidash`, `dodrio`, `tauros`, `slowpoke`: icons BT078, BT085, BT128, BT079).

## Bigger, cleaner pieces (8 December, owner)

The first version's pieces looked crunchy: 26×22, each pixel forced to the nearest of the icon's flat colours. Claude showed two fixes (same board with a smoother shrink, or taller squares so the pieces can be bigger); **the owner chose the bigger pieces**. Squares are now 32×32 instead of 32×24, the pieces 30×30, and each icon is shrunk in two steps (averaged to twice the size, then a smooth resize) with the 15 colours that best cover the result, so in-between shades survive. The panel grew to match (24×16 tiles). Another option, not taken: FireRed's own hand-drawn party icons (crisp, but a different style from the other Game Corner games).

## Easy to change

- Odds and payouts: `sRacers` in `src/pokemon_derby.c` (the chances must add up to 100).
- How close races are: `sLoserStepChances`.
- Speed: `MOVE_FRAMES` (between moves), `START_PAUSE`, `FINISH_PAUSE`.
- Step sound: the `PlaySE` in `MoveNextRacer`.
- Art: replace a file in `dev_scripts/card_match/source/` and run `python3 dev_scripts/card_match/make_gfx.py`, then `make`.
