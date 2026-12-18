# Silph Co. 7F wonder trade (17 December 2026)

**State: built and tested by the owner 17 December** (same POKéMON after a reload and evolved results both confirmed; the normal Route 18 trade still to check). Earlier state: built 17 December, not yet tested (no GBA compiler in Claude's workspace, so the owner's `make` is the first real build). Where the code lives: the wonder trade row in [SYSTEMS.md](../../SYSTEMS.md). Earlier assessment and code findings: [Silph Co. after the Rockets](2026-12-16_silph_co_after_rockets.md#wonder-trade-7f-to-discuss-in-the-next-chat-owner-17-december-nothing-built).

## Owner's rules

| Tier | Opens | Pool |
|---|---|---|
| 1 | Silph Co. saved (`VAR_MAP_SCENE_SILPH_CO_11F` ≥ 1) | Generations 1–2 only, stingy with rare POKéMON |
| 2 | Champion beaten (`FLAG_SYS_GAME_CLEAR`) | adds Generation 3 families |
| 3 | Sevii Islands Ruby/Sapphire mission done (`FLAG_SYS_CAN_LINK_WITH_RS`) | more generous with rare POKéMON |

- 1,000 steps to recharge between trades.
- No starters (all three generations) and no legendaries or mythicals in any pool.
- No Generation 3 before the Champion. The machine is not an exception to the "no Generation 3 for now" rule: Generation 3 comes in the postgame.
- Whether a Generation 3 family is wild yet doesn't matter; that gets sorted later.
- Tier 3 uses an existing flag, so no new flag is needed for it (replaces the earlier plan for a Champion rematch flag).

## Rules from Claude's assessment (owner didn't object)

Result at the deposited POKéMON's level, EGGS refused, the player's last POKéMON refused, held item back to the BAG, next result fixed in advance so reloading doesn't reroll it.

## Evolution stage (approved by the owner 17 December)

The owner asked whether results must be first stages. Proposal: draw the family first, then give the stage that fits the level, using the family's own level evolutions (DRATINI below 30, DRAGONAIR 30–54, DRAGONITE 55+). Families that evolve by stone, friendship or trade stay in their first stage, since the player can evolve those. TYROGUE at 20+ becomes one of the three HITMON at random.

## Draft odds

| Tier | Common | Uncommon | Rare | Very rare |
|---|---|---|---|---|
| 1 | 75% | 22% | 3% | – |
| 2 | 60% | 30% | 10% | – |
| 3 | 35% | 40% | 20% | 5% |

## Draft pool

Baby families give the middle stage (PIKACHU, not PICHU), except TYROGUE, which stands in for the three HITMON. Generation 3 entries (marked †) only from tier 2.

**Common:** CATERPIE, WEEDLE, PIDGEY, RATTATA, SPEAROW, EKANS, SANDSHREW, NIDORAN♀, NIDORAN♂, ZUBAT, ODDISH, PARAS, VENONAT, DIGLETT, MEOWTH, PSYDUCK, MANKEY, POLIWAG, BELLSPROUT, TENTACOOL, GEODUDE, FARFETCH'D, DODUO, KRABBY, VOLTORB, DROWZEE, HORSEA, GOLDEEN, MAGIKARP, SENTRET, HOOTHOOT, LEDYBA, SPINARAK, NATU, MARILL, HOPPIP, SUNKERN, WOOPER, PINECO, DUNSPARCE, SLUGMA, REMORAID, DELIBIRD, POOCHYENA†, ZIGZAGOON†, WURMPLE†, LOTAD†, SEEDOT†, TAILLOW†, WINGULL†, SURSKIT†, SHROOMISH†, NINCADA†, WHISMUR†, SKITTY†, ELECTRIKE†, PLUSLE†, MINUN†, VOLBEAT†, ILLUMISE†, GULPIN†, NUMEL†, SPOINK†, SPINDA†, CACNEA†, BARBOACH†, CORPHISH†, LUVDISC†

**Uncommon:** PIKACHU, CLEFAIRY, VULPIX, JIGGLYPUFF, GROWLITHE, ABRA, MACHOP, PONYTA, SLOWPOKE, MAGNEMITE, SEEL, GRIMER, SHELLDER, GASTLY, ONIX, EXEGGCUTE, CUBONE, LICKITUNG, KOFFING, RHYHORN, TANGELA, KANGASKHAN, STARYU, MR. MIME, JYNX, ELECTABUZZ, MAGMAR, PINSIR, TAUROS, DITTO, CHINCHOU, MAREEP, SUDOWOODO, AIPOM, YANMA, MURKROW, MISDREAVUS, WOBBUFFET, GIRAFARIG, GLIGAR, SNUBBULL, QWILFISH, SNEASEL, TEDDIURSA, SWINUB, CORSOLA, MANTINE, HOUNDOUR, PHANPY, STANTLER, SMEARGLE, TYROGUE, MILTANK, RALTS†, SLAKOTH†, TRAPINCH†, MAKUHITA†, NOSEPASS†, SABLEYE†, MAWILE†, ARON†, MEDITITE†, ROSELIA†, CARVANHA†, WAILMER†, TORKOAL†, SWABLU†, ZANGOOSE†, SEVIPER†, LUNATONE†, SOLROCK†, BALTOY†, SHUPPET†, DUSKULL†, TROPIUS†, CHIMECHO†, SNORUNT†, SPHEAL†, CLAMPERL†

**Rare:** SCYTHER, CHANSEY, LAPRAS, EEVEE, PORYGON, OMANYTE, KABUTO, AERODACTYL, SNORLAX, HERACROSS, SKARMORY, SHUCKLE, TOGEPI (tier 2+), ABSOL†, LILEEP†, ANORITH†, CASTFORM†, KECLEON†, RELICANTH†

**Very rare (tier 3 only):** DRATINI, LARVITAR, BAGON†, BELDUM†, FEEBAS†

**Left out:** starters, legendaries and mythicals; UNOWN (letter forms); SHEDINJA (not a first stage). MR. MIME added to Uncommon (owner, 17 December).

Owner, 17 December: SWINUB moved to Uncommon; TOGEPI Rare from tier 2 only; FEEBAS only in tier 3, as Very rare. Babies are covered by their middle stage (AZURILL→MARILL, WYNAUT→WOBBUFFET, CLEFFA, IGGLYBUFF, PICHU, SMOOCHUM, ELEKID, MAGBY); a check against every family found nothing else missing.

## Draft lines

Machine at (2, 11), talked to from (2, 12); SCIENTIST at (3, 12). Sounds already in the game: `SE_VEND` (the Celadon roof vending machine's ka-chunk) when the ball goes in, `SE_M_THUNDER_WAVE` for the sparks, `SE_FAILURE` for errors, `SE_PC_ON` when it wakes.

### Machine

- Before the rescue: "It's a strange machine covered in warning stickers. It's switched off."
- Greeting (`SE_PC_ON`): "BEEP-BOOP-BOOP! I AM WONDER TRADE MACHINE. PLEASE INSERT POKé BALL." YES/NO: "INSERT POKéMON? BEEP?"
- No: "BOOP-BOOP… GOOD-BYE, HUMAN. COME BACK SOON. BOOP."
- EGG chosen (`SE_FAILURE`): "BZZT! ERROR! EGG DETECTED. EGGS ARE NOT POKéMON. YET. BEEP."
- Last POKéMON: "BZZT! ERROR! HUMAN WOULD HAVE ZERO POKéMON. THAT IS SAD. BOOP."
- Confirm: "BOOP. {POKéMON} SELECTED. TRADE IS FINAL. NO REFUNDS. CONFIRM?"
- Trade: "{PLAYER} put the POKé BALL in the slot." (`SE_VEND`) "KA-CHUNK!" → "WHIRRR… CLUNK… BEEP-BOOP-BEEP-BOOP-BEEP…" (`SE_M_THUNDER_WAVE`) "Sparks fly out of the machine!" → "BEEP! TRADE PARTNER FOUND. INITIATING WONDER." → trade animation.
- Held item: "BEEP. HELD ITEM DETECTED. RETURNING {ITEM} TO TRAINER." (clunk) "{PLAYER} put the {ITEM} in the BAG."
- After: "BEEP-BOOP! TRADE COMPLETE. THANK YOU FOR CHOOSING SILPH WONDER TRADE. HAVE A WONDERFUL DAY."
- Recharging: "WHIRRRR… pfft. LOW POWER. RECHARGING. PLEASE RETURN IN {N} STEPS. WALKING IS HEALTHY. BOOP."
- First trade at tier 2: "BEEP! NEW SIGNAL DETECTED! SOURCE: H… HOENN? BEEP-BOOP? NEW TRADE PARTNERS AVAILABLE."
- First trade at tier 3: "FIRMWARE UPDATE INSTALLED. … *a puff of smoke* … BEEP! LUCK MODULE UPGRADED. RARE POKéMON: MORE LIKELY. PROBABLY."

### SCIENTIST (hidden until the rescue)

- Tier 1: "Ah, a TRAINER! Behold SILPH's newest invention: the WONDER TRADE MACHINE! Put in any POKéMON, and it trades it with someone, somewhere, for something… wonderful. Usually." / "It's still in testing, so it only reaches trainers in KANTO and JOHTO. And they mostly send… well, CATERPIE." / "But it learns! Give it time and the trades get better. It needs about 1,000 steps to recharge between trades. The battery is a work in progress. So are the sparks. Don't touch the sparks."
- Tier 2: "You're the CHAMPION now? Then you'll love this: I boosted the antenna! It's picking up trainers all the way from HOENN!"
- Tier 3: "That network machine on ONE ISLAND linked us to HOENN properly! The signal's so strong now that rare POKéMON turn up far more often. I've never been prouder. Of a machine. Isn't it wonderful?"

## Decided 17 December

- OT name of every result: WONDER (one fixed name).
- Lines above are the owner's final version (he changed TRAINER to HUMAN in two machine lines and added "Isn't it wonderful?").

## Built 17 December

- Last group changes (owner): SHUCKLE, CASTFORM, KECLEON and RELICANTH to Rare; SLAKOTH, RALTS and TRAPINCH to Uncommon; SHROOMISH to Common. The lists above match the code (`src/data/wonder_trade_pool.h`); change both together.
- Machine sounds: `SE_PC_ON` on waking, `SE_VEND` for the ka-chunk, `SE_M_THUNDER_WAVE` for the sparks, `SE_M_HAZE` for the puff of smoke, `SE_FAILURE` for errors.
- Claude added one line the owner's list didn't cover: held MAIL, or no room in the BAG ("BZZT! ERROR! HELD ITEM WILL NOT FIT IN BAG. PLEASE REMOVE ITEM, HUMAN. BOOP.").
- "Last POKéMON" counts non-EGG POKéMON, so a party of one POKéMON and EGGS is refused too.
- The tier 2 and 3 machine lines play on the first trade at that tier (between the sparks and TRADE PARTNER FOUND). A player who first uses it at tier 3 sees only the tier 3 line.
- Same seed gives the same family, nature, IVs and gender, whatever POKéMON is put in; only the stage depends on the level.
- NINJASK can come from NINCADA at level 20+ in tier 2 and up (postgame, so it fits the Generation 3 plan).

## After testing (17 December)

- The owner asked for the PC boot sound when the machine starts talking. It already plays `SE_PC_ON`, the same sound as a POKéMON CENTER PC (`EventScript_PC` in `data/scripts/pc.inc`); no change made, waiting for the owner.
- The owner asked whether results are truly random. Answer: each result comes from the game's random number generator, saved as a seed in `VAR_WONDER_TRADE_SEED` and replaced with a new random one after every trade. There is no fixed list; the seed is only kept until the trade so reloading gives the same result.
