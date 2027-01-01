# BLAINE's quest at CINNABAR VOLCANO

**State: built 31 December 2026 with the owner's dialogue and team, checked in an emulator, tested by the owner the same day ("incredible"); his changes from that test are in (below).** Belongs to the [gym leader rematches](2026-12-30_gym_leader_rematches.md). His wording is the [Claude doc](https://claude.ai/artifact/9YyHKGrYWzG5fz2XTgHHDo) as he left it that day; the [text file](2026-12-31_blaine_quest_draft.txt) is only Claude's first draft.

## The owner's idea (31 December)
- A nod to Gold and Silver, where the volcano destroys Cinnabar: here the player and ENTEI prevent it.
- **Beach:** once ENTEI is caught and the player has the 8th badge, BLAINE stands on CINNABAR BEACH in disguise (this replaces "in the unused house, from ROCK SMASH on"). He acts as if they never met, though it is obvious. The volcano is acting up, maybe because ENTEI is gone; comedy when he realizes the player caught it. He says to meet him in the volcano with ENTEI, and to have a BURN HEAL. He walks off and is gone once off screen. Not too close to the volcano; the owner will move him if needed.
- **Crater, where ENTEI was:** he asks for ENTEI, which comes out and calms the volcano. Red flashes and fire; his wig catches fire and he runs back and forth; a red or white flash, then his usual sprite. Dramatic reveal: "What do you mean, you knew the whole time?" He thanks the player and leaves.
- **Outside again,** as himself: he teaches HEAT WAVE. If the tutor slots are full, SOFT-BOILED may go.
- **After the quest and the Champion:** he can be battled, then joins the BATTLE PAVILION.
- Open to another POKeMON (he named REGIROCK, blocking the lava) because ENTEI already has MOLLY's quest, and to any suggestion. The house on the beach still needs a use.
- Sprite: [his picture](blaine_disguise_source.png) (attached as "Anime_Blaine_in_Disguise.png"); maker unknown, ask for CREDITS.md.

## Checked in the files
- REGIROCK is Lv 60 in the DOTTED HOLE on Six Island, after the Champion; using it would move the quest to the postgame.
- Tutor slots: 30 of 32 used, so HEAT WAVE fits without removing anything (FRENZY PLANT, BLAST BURN and HYDRO CANNON must be renumbered in `party_menu.h` and `moves.h`). SOFT-BOILED, COUNTER and DREAM EATER are taught by nobody. HEAT WAVE: power 100, accuracy 90, hits both foes, 10% burn.
- The picture is drawn at double size: really 16x24 a frame, about 16 wide and 21 tall, next to BLAINE's 14 by 20. 15 colours. Fits an ordinary 16x32 sprite.
- **Colours:** ENTEI uses the special slot, so in the crater the disguise needs another one (BLAINE's own pink slot, reloaded during the flash). On the beach the SAILOR uses the pink slot, so there the disguise takes the special slot. Two sprite numbers (next free 213).
- There already: `DoFireBurst`, `DoFireballAtWall`, `SpawnBallPuffAtObject`, `PartyHasSpecies`, the volcano's rumble. Free variable: 0x40C2.
- His gym intro already ends "You better have BURN HEAL!"

## The owner's decisions (31 December, second message)
- **ENTEI stays.** The battle after the Champion is in the **crater** ("love" it); afterwards BLAINE goes to the beach, his final spot in the game.
- BLAINE leaves the gym for good, and only once TM38 is collected.
- A player who released ENTEI is locked out, on purpose. (Changed 1 January 2027, [below](#a-released-entei-comes-back-1-january-2027).)
- Claude drafts the dialogue, the owner reviews. He likes the beach people being worried.
- The disguise's maker: Kalarie, he thinks (add to CREDITS.md when the sprite goes in). It must not be oversized next to the player and BLAINE.
- **Not sure about the BIG RIDDLE INN:** the beach house is still open.

## Size check
[Picture](blaine_disguise_size_check.png), at real size without the feet's shadow: player 14 wide, 19 tall; BLAINE and OAK 14 by 20; the disguise 16 by 21. The extra pixels are only the wig.

## As built (31 December)
- **His last decisions:** HEAT WAVE for all 58 (the 40 of Generation 9 plus the 18 that had it before, as IRON HEAD); the beach house stays empty for now. He took the FAT MAN off the beach himself.
- **Order:** gym empty and "BLAKE" at (16, 22) (first (29, 14)) once ENTEI is caught, with the 8th badge and TM38; crater; BLAINE on the beach (HEAT WAVE); as Champion the invitation, the battle in the crater, then the beach for good.
- **HEAT WAVE** comes first (owner, 31 December): until he has taught it, every talk on the beach is that offer; the invitation to the crater and his other lines wait, so it can't be missed. ENTEI can learn it, so nobody gets stuck.
- **BURN HEAL,** then RAWST BERRY, is used up if the player has one; without either the quest goes on.
- **Team (owner):** NINETALES 64 (DROUGHT, FOCUS SASH), MAGCARGO 62 (SHUCA BERRY), OCTILLERY 62 (SNIPER, EXPERT BELT), RAPIDASH 63 (SPEED BOOST, WIDE LENS), MAGMAR 64 (ASSAULT VEST), ARCANINE 65 (INTIMIDATE, LIFE ORB); 3 levels more later, as for all.
- **Claude's touches, for him to judge:** his line on the phone ("Is it hot in here, or is that just the phone?", the draft had none); the beasts' battle song during the eruption and the gym leader fanfare for the reveal; an orange splash.
- **Played in an emulator:** beach and crater from all four sides, with random buttons too; no ENTEI; all three BURN HEAL versions; YES and NO; each condition missing; both sets of beach lines; HEAT WAVE taught and refused; the battle from all four sides, NO first; the PAVILION; the prize room; surfing in. Not judged: difficulty, and how the sounds feel together.

## Trying to break it (31 December, the owner asked for it; emulator)
- **Every order:** all 29 combinations a player can reach (BLAINE beaten or not, TM collected or not, ENTEI unseen, waiting, lost until the Hall of Fame or caught, 8th badge, Champion before or after, each quest step, each answer) were visited: BLAINE is always in exactly one place, and every talk ends.
- **Also fine:** saving with the real menu, resetting and continuing at eight points; losing in the crater and at the PAVILION; running from, losing to and catching ENTEI; the original gym battle with ENTEI caught before it (he stays until badge and TM are collected, then leaves on the next visit); backing out of HEAT WAVE at each step; a party that can't learn it; a fainted ENTEI; menus beside the disguise; bike, surfing in and out, both doors; random buttons on arrival; all seven numbers on the phone.
- **No bug found, nothing changed.**
- **The only lockout is losing ENTEI before the crater scene:** releasing it (wanted by the owner), or giving it to SILPH CO.'s wonder trade machine, which takes any POKeMON after "TRADE IS FINAL". That stops only this quest, HEAT WAVE and BLAINE's rematch (and MOLLY's wish, so JIRACHI). Told the owner; the machine is unchanged.
- **Phone numbers (owner's rule, 31 December): only a win gives one.** Already so for all seven leaders, checked by losing to and then beating each in his or her place: after a loss there is no number and the leader still waits there. Losing a rematch at the PAVILION keeps the number, since it was won before.

## After the owner's test (31 December)
- **His lines in the doc:** BLAINE's arrival, goodbye and phone call at the BATTLE PAVILION, all three his now.
- **Spot:** (16, 22), from his screenshot, looking up and left. He hurries off up past the flowers, towards the cave, and is gone 6 to 8 rows up, off the screen from all four sides.
- **Rocks:** the three before the cave are gone for good once smashed. VERMILION SEAPATH's three (RAIKOU) too, the owner said yes; STRANGE CAVE's still come back.
- **ENTEI** turns up, then down, instead of shaking its head. BLAINE's line after it is now the owner's "…Did ENTEI see through my disguise?"
- **Rumble:** on every arrival while the quest is on, which he is fine with. No side effects found: surfing in, both doors, bike, saving, random buttons.
- All 29 orders replayed with the new spot: no problem.
- He has "quite a few more expansions" planned for the BATTLE PAVILION: he will bring the list in the next chat.

## A released ENTEI comes back (1 January 2027)
The owner's decision, because the BATTLE PAVILION's challenges now depend on BLAINE's number. `EventScript_TryRespawnCaughtEntei` (`data/scripts/hall_of_fame.inc`): after a League win, `VAR_ENTEI` goes from 3 back to 1 if `PlayerOwnsSpecies` (`src/field_specials.c`) finds no ENTEI, and BLAINE's quest is below 2 or MOLLY's wish is not granted.
- BLAINE waits on ENTEI's square in the crater, so he is not there while ENTEI is; once it is caught again the screen goes black for a moment and he is in place. In his special challenge a loose ENTEI is hidden.
- Hint (owner asked for a line, Claude's wording): talking to BLAINE in the crater without an ENTEI anywhere, he says it will come back after another League win, and that he will clear out until it is caught.
- Checked in an emulator: 128 cases at the Hall of Fame (party, PC, Day Care or gone, every stage of ENTEI, BLAINE and MOLLY), the crater at every stage, caught again at three stages (the catch itself was forced, not done with a ball). Not replayed: a whole League.
