# Sevii Islands 1–3 (started 22 December 2026)

Owner: the islands "suck" and he doesn't want to spend long on the first three. Go one island at a time, then its adjacent routes, moving on quickly unless there is something worth improving.

## Built 22 December (compiles; to test)

- **BILL's cottage (Route 25):** BILL is not at home from BLAINE's defeat until he walks off on Cinnabar after the first Sevii trip (`VAR_MAP_SCENE_CINNABAR_ISLAND` 1–3), so he is never in two places. Set each time the cottage is entered, so it works on the owner's save. No new flag.
- **One Island YOUNGSTER:** owner's lines ("Ah, the SEVII ISLANDS! Nobody's favorite part of the adventure…"). Moved from (25, 11), which was past the map's edge, to (10, 12) by the west house, wandering one square. People on a map only load once the player crosses onto it, so anyone in view of the east edge (columns 16 and up) or the south edge (rows 14 and down) pops in; this spot is out of view from both.
- **PC boxes stay on for the whole Sevii trip** (owner: "no reason to disable it"): nothing sets or checks `FLAG_SYS_PC_STORAGE_DISABLED` any more (Three Island's port still clears it), so a save that already has it set works too.

## Tested by the owner, 22 December

Everything on One Island, Mt. Ember and Two Island below works (MOLTRES went down in one hit, so it isn't too strong). Still to see: the "linked with KANTO" lines (after LOSTELLE's rescue), BILL back in his cottage, and MOLTRES returning after the Hall of Fame.

## Quest order, as the scripts stand

1. BLAINE beaten, BILL takes you to One Island: CELIO, METEORITE, TRI-PASS. (FireRed turned PC boxes off here; removed 22 December.)
2. Two Island, Joyful GAME CORNER: LOSTELLE is missing.
3. Three Island: three BIKERS and CUE BALL PAXTON in a row, then Bond Bridge to Berry Forest, HYPNO 50, LOSTELLE rescued.
4. Back at the GAME CORNER: METEORITE for a MOON STONE. One Island: BILL takes you back to Cinnabar; the Vermilion ferry then serves Islands 1–3.
5. After the Champion: CELIO's RUBY (Mt. Ember's Ruby Path) and SAPPHIRE quests, RAINBOW PASS.

## Decided 22 December

- Wild tables on Islands 1–3 and Mt. Ember become Generation 1–2, levels in the high 30s and low 40s. Island 3 done 23 December.
- MOLTRES will be a boss battle (sun for the whole fight, all stats raised). Built when we reach the summit.

## Wild tables and dialogue (approved and built 22 December, to test)

Wild tables (level range, chance):

| Area | Table |
|---|---|
| Treasure Beach | KRABBY 37–39 30%, EXEGGCUTE 37–39 20%, MEOWTH 38–40 15%, PERSIAN 38–40 15%, KINGLER 40–41 14%, CORSOLA 40 6% (MEOWTH and CORSOLA are the owner's swaps) |
| Kindle Road | PONYTA 37–39 30%, FEAROW 38–40 20%, PRIMEAPE 38–40 20%, HOUNDOUR 37–39 15%, RAPIDASH 41–42 9%, HOUNDOOM 41–42 6% |
| Mt. Ember outside | GRAVELER 38–40 30%, PONYTA 38–39 20%, FEAROW 39–41 15%, MAGMAR 39–41 15%, RAPIDASH 41–42 14%, SKARMORY 40–42 6% |
| Mt. Ember caves (all floors) | SLUGMA 37–39 30%, GRAVELER 38–40 20%, MACHOKE 39–41 15%, MAGCARGO 40–42 15%, MAROWAK 39–41 14%, ONIX 40–42 6% |
| Surfing (One Island, Treasure Beach, Kindle Road) | TENTACOOL 37–40 40%, STARYU 37–39 20%, CORSOLA 37–39 20%, TENTACRUEL 39–42 15%, LANTURN 40–42 5% |
| Rock Smash (Kindle Road, Mt. Ember) | GRAVELER 37–40 60%, SLUGMA 37–40 30%, MAGCARGO 40–42 10% |

No wild spot left anywhere until Generation 3 returns after the Champion: ARON, CAMERUPT, CORPHISH, LOMBRE, LOTAD, MAKUHITA, MEDICHAM, MEDITITE, NUMEL, PELIPPER, SKITTY, SPOINK, TORKOAL, TRAPINCH, VIBRAVA, WINGULL. Fishing is unchanged (water sweep later).

Dialogue: PCs always worked; it is CELIO's Network Machine that can't reach KANTO for trades until BILL helps.

| Who | Line |
|---|---|
| CELIO, first meeting | "It's running fine, but we're too remote out here. / The PCs reach your system, BILL, but my Network Machine can't link with KANTO for trades." |
| Network Machine, before | "Network Machine / Link Level 0 / …Searching for a link with the KANTO region…" |
| BILL, while you're out | "Did you see? We got the Network Machine working!" (rest unchanged) |
| BILL, job done | "We got it done. The Network Machine is linked up with KANTO!" |
| One Island OLD MAN, after | "She said we can now trade POKéMON with people in KANTO." |
| One Island OLD MAN, HOENN linked | "She said we can finally trade POKéMON with people in HOENN." |
| Three Island POKéMON CENTER ROCKER | "The Network Machine on ONE ISLAND can now link with KANTO. We can trade POKéMON with people there!" |

## Trainers (owner's teams, built 22 December, to test)

| Trainer | Team |
|---|---|
| SWIMMER♀ AMARA | AZUMARILL 46, DEWGONG 46 |
| SWIMMER♀ ABIGAIL | CORSOLA 46, STARYU 46, SLOWBRO 46 |
| PICNICKER CLAIRE | SNORLAX 47 (BODY SLAM, CRUNCH, REST, SLEEP TALK) |
| CRUSH GIRL TANYA | HITMONLEE 46, HITMONCHAN 46 |
| CAMPER BRYCE | LEDIAN 47, QUAGSIRE 47 |
| SWIMMER♂ GARRETT | PSYDUCK 47, WARTORTLE 47, VAPOREON 47 |
| CRUSH KIN MIK & KIA | MACHOKE 47, PRIMEAPE 47 |
| BLACK BELT SHEA | FARFETCH'D 47, POLIWRATH 47 |
| BLACK BELT HUGH | MACHOP 47, HERACROSS 47 |
| CRUSH GIRL SHARON | MANKEY 47, PRIMEAPE 47 (new line after the battle, opening "There used to be a kid who trained here…") |
| SWIMMER♂ FINN | STARMIE 48 (SURF, PSYCHIC, COSMIC POWER, LIGHT SCREEN: owner) |
| SWIMMER♀ MARIA | SEADRA 47, KINGDRA 47 |
| RANGER BETH | BELLOSSOM 47, MEGANIUM 47 |
| CRUSH GIRL JOCELYN | MACHAMP 48 |
| RANGER LOGAN | TAUROS 47 (REST, THRASH, TAKE DOWN, OUTRAGE), EXEGGUTOR 47 (PSYCHIC, GIGA DRAIN, EGG BOMB, HYPNOSIS) |

- FISHERMAN TOMMY removed as a trainer (map and VS SEEKER list; his script stays unused in `data/scripts/trainers.inc`); back on his islet at (15, 25) as a plain FISHERMAN who enjoys the quiet (owner, lines by Claude). Fighting trainers keep BLACK BELT.
- **Post-Champion rematch teams** match the new teams since 23 December (SHEA: FARFETCH'D and POLIWRATH; HUGH: MACHOKE/MACHAMP and HERACROSS; FINN has his set moves; 50, then 55).
- The two Mt. Ember Rockets are untouched (after the Champion only).

## MOLTRES boss battle (approved and built 22 December, for the owner to test)

- Same rules as ZAPDOS and ARTICUNO: level 50, LUM BERRY, +2 to all five stats, balls blocked until 1 HP, comes back after each Hall of Fame until caught (`FLAG_CAUGHT_MOLTRES`).
- Moves: FLAMETHROWER, AIR SLASH, SOLAR BEAM (no charge turn in sun), WILL-O-WISP.
- Opens with "The heat turns unbearable… MOLTRES has summoned a blazing sun!"; sun is locked for the whole fight.
- Scene, once ever, on the gap at (9-10, 8): rumble and shake, red flash, falling ash (FireRed's unused weather, works), "The air is scorching hot!", cry, hop, "MOLTRES let out a fiery cry!". Ash keeps falling on the summit while MOLTRES is there.
- Leaves with "MOLTRES vanished into the blazing sky!".
- Claude played it in an emulator: scene, sun message, RAIN DANCE failing, worn down to 1 HP, caught, let go (NO), and running after a faint. Not played: coming back after the Hall of Fame (same script as the other two birds).
- **Hits very hard:** SOLAR BEAM knocked out a level 47 NIDOKING and LAPRAS in one hit, took half of a level 47 ARCANINE (74 of 151) and 142 HP from a level 62 BLASTOISE. By the damage formula FLAMETHROWER in sun should do the same to anything that doesn't resist fire. Easy ways to tone it down: drop SOLAR BEAM, or lower the level.

## Items (listed for the owner 22 December)

**Done:** Mt. Ember's DIRE HIT ball (48, 20) is now TM50 OVERHEAT (owner). Victory Road 3F's TM50 became a NUGGET on 23 December.

- Treasure Beach (all hidden, renewable): STARDUST x2, PEARL x2, ULTRA BALL x2, STAR PIECE, BIG PEARL.
- Kindle Road: ETHER (15, 70), MAX REPEL (17, 103), CARBOS (18, 114). Ember Spa: HM06.
- Mt. Ember: ULTRA BALL (13, 6), FIRE STONE (38, 10), DIRE HIT (48, 20); hidden FIRE STONE (18, 17), ULTRA BALL (8, 30).
- Owner said no (22 December) to swapping Kindle Road's MAX REPEL for a STICK and Mt. Ember's hidden FIRE STONE for a RARE CANDY: both stay. THICK CLUB still has no home (MAROWAK is in the caves).
- Kindle Road and Mt. Ember are optional until CELIO's RUBY quest after the Champion.

## New NPCs (owner placed them; lines approved and built 22 December, to test)

EMBER SPA's original dialogue stays (owner). The spa's BLACK BELT is there from the start since 24 December (was after the Champion).

- **BEAUTY, Ember Spa (18, 18):** "The EMBER SPA is a favorite among visitors! / Even folks who aren't particularly fond of the SEVII ISLANDS seem to love it here. / I suppose everyone enjoys a good soak in a hot spring!"
- **SLOWPOKE, Ember Spa (19, 18):** cry, "SLOWPOKE: Slooow…", then "SLOWPOKE is enjoying its spa session."
- **MAN, Kindle Road (16, 88):** "My wedding is next month. / I'm really excited, but, truthfully, all of the planning has been stressful. / Not to mention, I'm nervous about the day itself. / What if I mess something up? What if the guests don't have a good time? / What if my friends don't get along when they all meet? / This stuff has been weighing on me… / In the meantime, I've been working on this project. It's been calming. / And don't get me wrong, I can't wait for the wedding. I'm marrying the perfect girl! / Anyway, I hope you're enjoying the adventure. I certainly enjoyed working on it!"

## Two Island (approved and built 22 December, to test)

- **MOVE MANIAC is now the EGG MOVE MANIAC, the egg move tutor** (purple house). Price unchanged: 2 TINYMUSHROOMS or 1 BIG MUSHROOM a move. He no longer relearns level-up moves (Fuchsia does that free).
- **Cape Brink grass:** FURRET 37–39 30%, PARAS 38–40 20%, LEDIAN 37–39 20%, PARASECT 39–41 15%, JUMPLUFF 40–41 9%, SUDOWOODO 40–42 6%. PARAS and PARASECT can hold mushrooms for the tutor.
- **Cape Brink surfing:** PSYDUCK 37–40 80%, GOLDUCK 39–42 20%. Fishing unchanged (water sweep later).
- No wild spot left there until Generation 3 returns: POOCHYENA, MIGHTYENA, ZIGZAGOON, LINOONE, TAILLOW, SWELLOW.
- **Cape Brink's OLD WOMAN** (owner): teaches FRENZY PLANT, BLAST BURN and HYDRO CANNON any number of times, free; still needs VENUSAUR, CHARIZARD or BLASTOISE in the lead at max friendship. The three moves are power 200 (were 150). Her "no regrets" line plays the first time all three have been taught.
- **Market stall stays as it is** (owner: "kinda fun like that").
- **Joyful GAME CORNER minigames:** owner wants to rework them later ([TODO](../../TODO.md#to-discuss-later)).

## Three Island (owner approved, built and tested 23 December)

| Trainer | Team |
|---|---|
| BIKER GOON 1 | QWILFISH 46, STEELIX 46 |
| BIKER GOON 2 | MUK 47 |
| BIKER GOON 3 | DUGTRIO 47 |
| CUE BALL PAXTON | KOFFING 47 (SLUDGE BOMB, FLAMETHROWER, THUNDERBOLT, SHADOW BALL), URSARING 47 |
| AROMA LADY NIKKI | VILEPLUME 47, SUNFLORA 47, JUMPLUFF 47 |
| AROMA LADY VIOLET | BULBASAUR 48, VENUSAUR 48 |
| TUBER AMIRA | QUAGSIRE 48, AZUMARILL 48 |
| TUBER ALEXIS | TOTODILE 48, KINGLER 48 |
| SWIMMER♀ TISHA | SEAKING 47, GYARADOS 47 |
| TWINS JOY & MEG | BLISSEY 48, BLISSEY 48 (both EGG BOMB, PRESENT, DOUBLE SLAP, SING: owner) |

The rest use level-up moves (owner, 23 December: no EXPLOSION, SELF-DESTRUCT or DESTINY BOND on PAXTON's KOFFING). Post-Champion rematches matched 23 December: AMIRA QUAGSIRE and AZUMARILL 50. **JOY & MEG** (owner, 23 December: made for grinding) now have two BLISSEY and four CHANSEY, 48 before the Champion and 55 after; 15,732 EXP a fight before the Champion, split between whoever battles.

| Area | Wild table |
|---|---|
| Bond Bridge | NIDORINO 37–39 20%, NIDORINA 37–39 20%, FLAAFFY 37–39 20%, GRANBULL 38–40 20%, MILTANK 39–41 10%, PERSIAN 39–41 10% |
| Berry Forest | DROWZEE 37–39 30%, GLOOM 37–39 20%, WEEPINBELL 37–39 20%, HYPNO 40–42 15%, ARIADOS 39–41 9%, AIPOM 38–40 6% |
| Dunsparce patch (Port) | DUNSPARCE 37–39 100%, encounter rate 21 (was 1) |
| Surfing | Bond Bridge: One Island's table. Berry Forest: Cape Brink's |

- **LOSTELLE's HYPNO** is level 50 with HEADBUTT, PSYCHIC, HYPNOSIS, DREAM EATER (was 30).
- Fishing unchanged (water sweep later).
- No wild spot left until Generation 3 returns: WURMPLE, SILCOON, CASCOON, SLAKOTH, VIGOROTH, ILLUMISE, VOLBEAT, ELECTRIKE, MANECTRIC, GULPIN, SWALOT, PLUSLE, MINUN, RALTS, KIRLIA, SPINDA.
- There are no TVs on the island. Owner is adding NPCs to the houses himself.

## Rival on Three Island (owner approved, built and tested 23 December)

He walks down from the top of the screen with his music, talks, gives a REVIVE and leaves south for the ferry. **No battle** (owner).

- **Where:** triggers on the gap at (7–10, 12), the only way to Bond Bridge. He is object 15, starting six squares above the player on row 6 (just off the top of the screen; a wall row, which scripted walking ignores), hidden by `FLAG_TEMP_1`. No saved flag used.
- **When:** once, after PAXTON. `VAR_MAP_SCENE_THREE_ISLAND`: 4 = PAXTON beaten, 5 = scene done or skipped (the town's checks for exactly 4 are now "4 or more").
- **Skipped** if the late Route 22 battle (`VAR_MAP_SCENE_ROUTE22` 4) or the Champion is already done.
- **Lines:** `ThreeIsland_Text_Rival…` in `data/maps/ThreeIsland/text.inc` (cocky version, no Mt. Ember; the forest hint is LOSTELLE's HYPNO). Full Bag: he can't insult you properly, and no REVIVE.
- **Owner's test, 23 December:** he vanished mid-walk and his music restarted; both fixed (the script waits for him, not the player, and his encounter music plays until he's off screen). His dialogue was reworded so every sentence fits one box (owner approved).
- Claude played it in an emulator: all four squares, REVIVE received, no room for it, skipped after Route 22.
- **Four Island after the Champion:** he acts surprised to see you in the SEVII ISLANDS. Owner will deal with it when we get there ([TODO](../../TODO.md#post-game-after-the-champion)).

## Three Island houses (owner's ideas and OK, built and tested 23 December)

- **The two locals** (the pair arguing with the bikers) stay after PAXTON so the FULL RESTORE can't be missed, then are gone the next time the town is entered once it's given (owner wanted them gone after the fight, 23 December). In the original they left after LOSTELLE's rescue. The second one's "You found LOSTELLE?" line only shows if the rescue is done before taking the FULL RESTORE.
- **Owner's test, 23 December (up to PAXTON):** gang lowered by one level; FULL RESTORE loop fixed ([BUG-23](../../BUGS.md)); the Dunsparce Tunnel prospector's line now reads as a first meeting.
- **House 5:** the owner's CHANNELER (7, 5) and a new DROWZEE sprite (7, 4), worried before the rescue and happy after it.
- **Bookcases** in LOSTELLE's house, house 4 and house 5: "There's a faded poem here…" and then the owner's own lines, which he typed into each house's `text.inc` (`…_Text_Bookcase`); Claude only added the text box codes. Reading one plays the Lavender Town theme (`MUS_LAVENDER`), then the island music fades back in (owner, 23 December; checked in an emulator).
- Claude played it in an emulator: CHANNELER, DROWZEE (both versions), the second local and all three bookcases.

## Island music (owner approved, built and tested 23 December)

| Where | Song | Was |
|---|---|---|
| One, Two, Three Island towns, houses, harbors | `MUS_SEVII_45` | `MUS_SEVII_123` (an exact copy of Pewter City) |
| Four, Five Island towns, houses, harbors, Resort Gorgeous house | `MUS_SEVII_67` (as Six and Seven) | `MUS_SEVII_45` |
| Kindle Road, Treasure Beach, Cape Brink, Bond Bridge, Three Island Port | `MUS_SEVII_ROUTE` | `MUS_ROUTE3` |

Unchanged: Mt. Ember, Berry Forest, Dunsparce Tunnel, Ember Spa, GAME CORNER, POKéMON CENTERS, MARTS. `MUS_SEVII_123` is now unused, so its slot is free for a custom song.

## Asked, not yet answered

- What replaces the post-game Rockets (see TODO, post-game).
- ~~Three Island's BIKER sprites~~: they stay BIKERS (owner, 23 December: it suits the characters).
