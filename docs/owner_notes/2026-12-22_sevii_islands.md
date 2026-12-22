# Sevii Islands 1–3 (started 22 December 2026)

Owner: the islands "suck" and he doesn't want to spend long on the first three. Go one island at a time, then its adjacent routes, moving on quickly unless there is something worth improving.

## Built 22 December (compiles; to test)

- **BILL's cottage (Route 25):** BILL is not at home from BLAINE's defeat until he walks off on Cinnabar after the first Sevii trip (`VAR_MAP_SCENE_CINNABAR_ISLAND` 1–3), so he is never in two places. Set each time the cottage is entered, so it works on the owner's save. No new flag.
- **One Island YOUNGSTER:** owner's lines ("Ah, the SEVII ISLANDS! Nobody's favorite part of the adventure…"). He stands at (25, 11), but One Island is only 24 squares wide (0–23), so he is really over Kindle Road's beach, at Kindle Road (1, 131). He only appears when coming from One Island, and his movement range of 0 means he can wander without limit. Left where the owner put him; asked whether to move him.

## Quest order, as the scripts stand

1. BLAINE beaten, BILL takes you to One Island: CELIO, METEORITE, TRI-PASS. PC boxes are off until you reach Three Island's port.
2. Two Island, Joyful GAME CORNER: LOSTELLE is missing.
3. Three Island: three BIKERS and CUE BALL PAXTON in a row, then Bond Bridge to Berry Forest, HYPNO 30, LOSTELLE rescued.
4. Back at the GAME CORNER: METEORITE for a MOON STONE. One Island: BILL takes you back to Cinnabar; the Vermilion ferry then serves Islands 1–3.
5. After the Champion: CELIO's RUBY (Mt. Ember's Ruby Path) and SAPPHIRE quests, RAINBOW PASS.

## Asked, not yet answered

- Move the YOUNGSTER to One Island's own beach, e.g. (21, 12)?
- **Generation 3 in the wild tables:** nearly every grass and cave table on Islands 1–3 and Mt. Ember is Generation 3, against the 17 December rule (none before the Champion).
- MOLTRES (Mt. Ember summit, level 50) as a boss battle like ZAPDOS and ARTICUNO?
- Trainers are 33–40 against a team at 47–48 (cap 50): new teams?
- Three Island's BIKER sprites (owner dislikes them): CYCLISTS instead?
- Two Island's MOVE MANIAC (mushrooms) duplicates the free Fuchsia relearner: make him the egg move tutor, who still has no home?
