# BLAINE's quest at CINNABAR VOLCANO

**State: idea and Claude's first answer (31 December 2026). Nothing is built. Waiting for the owner's decisions.** Belongs to the [gym leader rematches](2026-12-30_gym_leader_rematches.md).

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

## Claude's suggestions (none decided)
- Keep ENTEI. He leaves the gym as the disguise appears, and only once TM38 is collected.
- BURN HEAL is a joke, never a lock: afterwards he asks for one (or a RAWST BERRY, sold at the beach stall).
- The beach rumbles and its people get new lines while the volcano is restless.
- The house: BLAINE's BIG RIDDLE INN, from the anime episode the disguise comes from: free rest and his riddles.
- The battle in the crater after the Champion.
- A player who released ENTEI could not do the quest, so never battle BLAINE: the owner chose "locked out" for MOLLY; ask for this one.
