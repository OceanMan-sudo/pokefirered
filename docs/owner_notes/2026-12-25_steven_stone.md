# Steven Stone in the Pewter Museum, DEOXYS and its FORMES

Status: **built 25 December 2026, played through in an emulator by Claude, waiting for the owner's test.**

## Owner's plan (25 December)

1. After the RAINBOW PASS (he says "rainbow ticket"), STEVEN STONE appears in the Pewter Museum. He talks about the discoveries, apologizes for not introducing himself, does so, notices the player is the CHAMPION and offers a battle.
2. Winning gives the "deoxys ticket" (AURORATICKET, BIRTH ISLAND).
3. Coming back with DEOXYS: STEVEN gives a level 5 BELDUM.
4. He then has something (Claude to choose) that changes DEOXYS's form, whenever the player asks.

Sprites: [the owner's image](steven_stone_sprites.png), 3x size. Battle picture is 34x62 with 15 colours (fits 64x64). Overworld: nine frames, 11 colours, so he can walk. Source: the owner found it online, artist unknown (add to CREDITS.md that way when built).

## What the files say

- `RAINBOW_PASS`: CELIO sets `VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F` to 5 when he gives it. Show STEVEN from 5 up. The planned replacement for the post-game Rocket quest must keep that step.
- The Vermilion sailor and BIRTH ISLAND already work: he needs `ITEM_AURORA_TICKET` and `FLAG_ENABLE_SHIP_BIRTH_ISLAND`, and has menus for one or both tickets.
- `TRAINER_RS_CHAMPION` (38, class name CHAMPION, unused) can become STEVEN, which saves one of the 7 free trainer slots. Its class needs adding to `GetBattleBGM` for the Champion music. `champion_steven_front_pic.png` is Ruby/Sapphire's picture; the owner's replaces it.
- Overworld sprite: own palette, `PALSLOT_NPC_SPECIAL` (no other such sprite on either museum floor).
- DEOXYS on BIRTH ISLAND is level 30, an ordinary legendary battle. If beaten, it comes back after the next Hall of Fame.
- FireRed's DEOXYS is always ATTACK FORME: stats in `sDeoxysBaseStats` (`src/pokemon.c`), pictures are the lower half of a two-form sheet (`DuplicateDeoxysTiles`, `src/decompress.c`), icon in `GetMonIconTiles`. NORMAL and DEFENSE pictures, icons, stats and DEFENSE's move list are in the project. **SPEED's pictures and icon are not**: take them from pret/pokeemerald (as the Berry Houses' room was).
- Form storage (proposal): one saved variable (`VAR_0x409A`), shared by every DEOXYS in the save, since only one can be caught. See the open question for the starting FORME.
- New flags needed: met, got BELDUM (`FLAG_0x126` and up are free). Beating him uses his trainer flag.

## Claude's suggestions

- **Place:** 2F, beside the MT. MOON meteorite case (not 1F by the fossils, the older idea in TODO.md).
- **The "something":** STEVEN's own set of four METEORITES from HOENN. He keeps them and holds one up to DEOXYS, so there is no new Bag item (and no clash with the METEORITE in LOSTELLE's quest).

## Decided (owner, 25 December)

- **STEVEN's team:** Claude's draft with every level raised by 5, and "tough, so feel free to make it challenging". Moves and items below were toughened by Claude on that basis:

| Pokémon | Item | Moves |
|---|---|---|
| SKARMORY 68 (STURDY, second ability) | ROCKY HELMET | DRILL PECK, TOXIC, SPIKES, ROOST |
| CLAYDOL 67 | LUM BERRY | EARTHQUAKE, PSYCHIC, ICE BEAM, REFLECT |
| CRADILY 67 | LEFTOVERS | GIGA DRAIN, SLUDGE BOMB, ANCIENT POWER, CONFUSE RAY |
| ARMALDO 68 | LIFE ORB (owner) | SWORDS DANCE, X SCISSOR, ROCK SLIDE, EARTHQUAKE |
| AGGRON 68 (STURDY) | CHOICE BAND (owner) | IRON HEAD, ROCK SLIDE, EARTHQUAKE, THUNDER PUNCH |
| METAGROSS 70 | SITRUS BERRY | METEOR MASH, EARTHQUAKE, PSYCHIC, SHADOW CLAW |

- **DEOXYS is a boss battle at level 70 with the +2 boosts**, like the birds. Owner's set: PSYCHO BOOST, THUNDER PUNCH, ICE PUNCH, ROCK SLIDE, holding a WHITE HERB. (The herb only restores stats below normal, so with the +2 start it is used after the second PSYCHO BOOST, not the first.)

## FORME changes: checked 25 December, possible

- Every picture goes through `DuplicateDeoxysTiles` and every icon through `GetMonIconTiles`; stats through `GetDeoxysStat`. No separate species, so the POKéDEX and save layout don't change.
- Emerald's SPEED pictures use the same colour slots as this project's DEOXYS palettes: drawn with them, normal and shiny both look right (checked as pictures, not in the game).
- HP is 50 in every FORME, so changing never touches its HP.
- FORMES share one saved setting, so two DEOXYS in one save (only by trade or the debug menu) would always match. In link battles DEOXYS counts as NORMAL, as in the original.
- **Must do:** `setwildbattle` (what the bird bosses use) does not set the fateful-encounter mark. Without it a caught DEOXYS disobeys (`IsBattlerModernFatefulEncounter`) and can't be traded, so set it as `seteventmon` does.
- A wild DEOXYS always shows its NORMAL picture (`battle_gfx_sfx_util.c`) but fights with ATTACK FORME's stats (20 DEFENSE and SP. DEF).

## As built

- DEOXYS starts in NORMAL FORME (`VAR_DEOXYS_FORM` 0). Opponents' DEOXYS are always NORMAL FORME.
- STEVEN: Pewter Museum 2F (6, 5), facing the meteorite case, from the RAINBOW PASS on. No rematch.
- Dialogue as drafted, with lines re-broken so they clear the text arrow. Added by Claude: "Which FORME should it take?", a full-BAG line and "By the way, I still have something to thank you with." (BELDUM on a later visit if there was no room).
- DEOXYS worn down but not caught comes back after the next Hall of Fame; running earlier brings it back on the next visit.
- Its level-up moves are the same in every FORME (FireRed's ATTACK list, not changed).
- **Played in an emulator:** every line, the whole battle, the ticket, the ferry to BIRTH ISLAND, catching DEOXYS and refusing the ball, BELDUM to the party, to the PC and with no room, all four FORMES in the menu, party, summary and battle. The triangle puzzle too: from just below the triangle press A, then (A after each) down 1 left 3; up 5 right 3 face up; down 5 right 3; up 3 left 5; right 4; down 3 left 1; left 4; right 6; left 3 face down; up 3. **Not played:** trades, the return after a Hall of Fame.

## Dialogue draft

Each block is one text box page.

### 1. First talk

```
A piece of the sky, sitting quietly
in a glass case…

I came all the way from HOENN to see
what this MUSEUM has discovered.

Ancient fossils downstairs, and a
meteorite from MT. MOON up here…

Every stone has a story to tell, if
you're patient enough to listen.

Oh, forgive me. I get carried away
when it comes to rare stones.

I haven't even introduced myself.
My name is STEVEN. STEVEN STONE.

And you are… {PLAYER}?

Wait. {PLAYER}, the CHAMPION of the
INDIGO PLATEAU?

And here I was, lecturing you about
rocks!

I'm the CHAMPION of the HOENN region,
so I know what it took to get there.

It isn't every day that two CHAMPIONS
meet. Would you care for a battle?
```
(YES/NO)

### 2. NO, and asking again

```
Of course. There's no hurry.
```
```
Ah, {PLAYER}. Have you changed your
mind about that battle?
```

### 3. Battle

```
Wonderful! Just mind the display
cases. I'd hate to be banned.
```
Defeat:
```
Flawless, like a perfectly cut gem…
```

### 4. After the battle: the AURORATICKET

```
You and your POKéMON trust each other
completely. That's a rare find.

I'd like you to have this.
```
({PLAYER} received the AURORATICKET!)
```
It will take you to BIRTH ISLAND, a
place you won't find on most maps.

A meteorite fell there long ago.
They say it wasn't empty.

I've studied stones from space for
years, but I've never met anything
that came along for the ride.

Show the ticket to the sailor in
VERMILION CITY.

If something really is out there,
would you bring it here to show me?
```
Until then:
```
Any sign of life on BIRTH ISLAND?

Take your time. I still have two
floors of rocks to look at.
```

### 5. DEOXYS in the party

("!" over his head, DEOXYS's cry)
```
{PLAYER}… That POKéMON!

So it's true. DEOXYS, a POKéMON that
came from outer space.

All my life I've looked for the
rarest stones in the world.

And the most remarkable thing I've
ever seen isn't a stone at all.

You kept your word, so let me thank
you properly. Please, take this.
```
({PLAYER} received BELDUM!)
```
My METAGROSS was once a BELDUM just
like that one.

It may not look like much now, but
neither does a gem in the rough.
```

### 6. The METEORITES (straight after)

```
Hm? DEOXYS keeps staring at my bag…

Ah! It must sense these. They're
METEORITES I collected in HOENN.

Look! It's reacting to them!

I see… Each METEORITE draws out a
different FORME of DEOXYS.

I'll keep them with me. Whenever you
want to change its FORME, come by.
```

### 7. Every visit after that

```
Hello, {PLAYER}. Shall I bring out
the METEORITES for DEOXYS?
```
(NORMAL / ATTACK / DEFENSE / SPEED / CANCEL)
```
All right. Hold still, DEOXYS…
```
(white flash, DEOXYS's cry)
```
DEOXYS changed to its
{STR_VAR_1} FORME!
```
```
Fascinating. I could watch that all
day.
```
Already in that FORME:
```
DEOXYS is already in that FORME.
```
CANCEL:
```
Another time, then. I'll be here,
admiring the stones.
```
DEOXYS not in the party:
```
DEOXYS isn't with you today?

Bring it along whenever you'd like
to change its FORME.
```
No room for BELDUM (party and boxes full):
```
You have no room for another POKéMON.
I'll hold on to it until you do.
```
