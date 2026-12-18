# Silph Co. 7F wonder trade (17 December 2026)

**State: rules decided by the owner; pool and lines are Claude's draft, waiting for his edits. Nothing built.** Earlier assessment and code findings: [Silph Co. after the Rockets](2026-12-16_silph_co_after_rockets.md#wonder-trade-7f-to-discuss-in-the-next-chat-owner-17-december-nothing-built).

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

## Evolution stage (owner asked 17 December; Claude's proposal, waiting for his answer)

The owner asked whether results must be first stages. Proposal: draw the family first, then give the stage that fits the level, using the family's own level evolutions (DRATINI below 30, DRAGONAIR 30–54, DRAGONITE 55+). Families that evolve by stone, friendship or trade stay in their first stage, since the player can evolve those. TYROGUE at 20+ becomes one of the three HITMON at random.

## Draft odds

| Tier | Common | Uncommon | Rare | Very rare |
|---|---|---|---|---|
| 1 | 75% | 22% | 3% | – |
| 2 | 60% | 30% | 10% | – |
| 3 | 35% | 40% | 20% | 5% |

## Draft pool

Baby families give the middle stage (PIKACHU, not PICHU), except TYROGUE, which stands in for the three HITMON. Generation 3 entries (marked †) only from tier 2.

**Common:** CATERPIE, WEEDLE, PIDGEY, RATTATA, SPEAROW, EKANS, SANDSHREW, NIDORAN♀, NIDORAN♂, ZUBAT, ODDISH, PARAS, VENONAT, DIGLETT, MEOWTH, PSYDUCK, MANKEY, POLIWAG, BELLSPROUT, TENTACOOL, GEODUDE, FARFETCH'D, DODUO, KRABBY, VOLTORB, DROWZEE, HORSEA, GOLDEEN, MAGIKARP, SENTRET, HOOTHOOT, LEDYBA, SPINARAK, NATU, MARILL, HOPPIP, SUNKERN, WOOPER, PINECO, DUNSPARCE, SLUGMA, SWINUB, REMORAID, DELIBIRD; † POOCHYENA, ZIGZAGOON, WURMPLE, LOTAD, SEEDOT, TAILLOW, WINGULL, SURSKIT, NINCADA, WHISMUR, SKITTY, ELECTRIKE, PLUSLE, MINUN, VOLBEAT, ILLUMISE, GULPIN, NUMEL, SPOINK, SPINDA, CACNEA, BARBOACH, CORPHISH, LUVDISC

**Uncommon:** PIKACHU, CLEFAIRY, VULPIX, JIGGLYPUFF, GROWLITHE, ABRA, MACHOP, PONYTA, SLOWPOKE, MAGNEMITE, SEEL, GRIMER, SHELLDER, GASTLY, ONIX, EXEGGCUTE, CUBONE, LICKITUNG, KOFFING, RHYHORN, TANGELA, KANGASKHAN, STARYU, JYNX, ELECTABUZZ, MAGMAR, PINSIR, TAUROS, DITTO, CHINCHOU, MAREEP, SUDOWOODO, AIPOM, YANMA, MURKROW, MISDREAVUS, WOBBUFFET, GIRAFARIG, GLIGAR, SNUBBULL, QWILFISH, SHUCKLE, SNEASEL, TEDDIURSA, CORSOLA, MANTINE, HOUNDOUR, PHANPY, STANTLER, SMEARGLE, TYROGUE, MILTANK, MR. MIME; † SHROOMISH, MAKUHITA, NOSEPASS, SABLEYE, MAWILE, ARON, MEDITITE, ROSELIA, CARVANHA, WAILMER, TORKOAL, SWABLU, ZANGOOSE, SEVIPER, LUNATONE, SOLROCK, BALTOY, CASTFORM, KECLEON, SHUPPET, DUSKULL, TROPIUS, CHIMECHO, SNORUNT, SPHEAL, CLAMPERL, RELICANTH

**Rare:** SCYTHER, CHANSEY, LAPRAS, EEVEE, PORYGON, OMANYTE, KABUTO, AERODACTYL, SNORLAX, TOGEPI, HERACROSS, SKARMORY; † RALTS, SLAKOTH, TRAPINCH, FEEBAS, ABSOL, LILEEP, ANORITH

**Very rare (tier 3 only):** DRATINI, LARVITAR, BAGON†, BELDUM†

**Left out:** starters, legendaries and mythicals; UNOWN (letter forms); SHEDINJA (not a first stage). MR. MIME added to Uncommon (owner, 17 December). Questions for the owner: keep FEEBAS (the Fuchsia quest POKéMON) and TOGEPI (the Route 14 egg) in?

## Draft lines

Machine at (2, 11), talked to from (2, 12); SCIENTIST at (3, 12). Sounds already in the game: `SE_VEND` (the Celadon roof vending machine's ka-chunk) when the ball goes in, `SE_M_THUNDER_WAVE` for the sparks, `SE_FAILURE` for errors, `SE_PC_ON` when it wakes.

### Machine

- Before the rescue: "It's a strange machine covered in warning stickers. It's switched off."
- Greeting (`SE_PC_ON`): "BEEP-BOOP-BOOP! I AM WONDER TRADE MACHINE. PLEASE INSERT POKé BALL." YES/NO: "INSERT POKéMON? BEEP?"
- No: "BOOP-BOOP… GOOD-BYE, TRAINER. COME BACK SOON. BOOP."
- EGG chosen (`SE_FAILURE`): "BZZT! ERROR! EGG DETECTED. EGGS ARE NOT POKéMON. YET. BEEP."
- Last POKéMON: "BZZT! ERROR! TRAINER WOULD HAVE ZERO POKéMON. THAT IS SAD. BOOP."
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
- Tier 3: "That network machine on ONE ISLAND linked us to HOENN properly! The signal's so strong now that rare POKéMON turn up far more often. I've never been prouder. Of a machine."

## Open questions

1. Who the new POKéMON comes from: one OT name (e.g. "WONDER"), or a random name from a short list.
2. Keep FEEBAS and TOGEPI in the pool?
3. The odds and pool above.
