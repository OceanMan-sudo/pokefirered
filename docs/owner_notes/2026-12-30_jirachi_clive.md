# JIRACHI, wish 3: CLIVE

**State:** built 30 December 2026, **tested by the owner the same day, "works great"**; he loves the star. He may still change some dialogue. The whole quest: [JIRACHI](2026-12-29_jirachi.md)

## Decided (owner, 30 December)
- The man is **CLIVE** (C. S. Lewis's first name). Ideas from *A Grief Observed*, never quoted.
- **His wish:** for the pain not to hurt as much. It is granted, in its own way.
- **He stops DROWZEE before it takes anything.** He never forgets.
- He doesn't sleep at the headstone (awkward). He agrees to let DROWZEE eat his memories, then stops himself; DROWZEE is happy about it (maybe).
- The lost POKeMON is a **GROWLITHE, with no nickname** (JACKSIE turned down).
- **CLIVE is there from the start of the game**, grieving; nothing brings him in. Before the wishes open he says only the first part. (Owner.)
- **The dialogue below is the owner's own** (30 December). Don't change it without his OK. (With the three small edits he approved: "best friend", "I was furious!", and no second "Zee!" from DROWZEE.)

## As built (30 December; [picture](2026-12-30_clive_quest.png))
- **CLIVE** (sprite `MAN`, owner's choice; `UNUSED_MALE_RECEPTIONIST` belongs to the Battle Houses, and is also in the Celadon Poké Ball shop) at (9, 3) on POKeMON TOWER 2F, facing the headstone at (9, 2). 1F has no headstones. Script: `PokemonTower_2F/scripts.pory`.
- **Before the wishes open** (`VAR_JIRACHI_QUEST` under 2) only his first part, DROWZEE or not. From 2 on, the line about DROWZEE too. With DROWZEE in the party (Eggs don't count, nor does HYPNO) the scene follows; the player keeps DROWZEE.
- **Claude's staging, for the owner to judge:** the music fades out for the scene and comes back at the end; CLIVE faces the headstone while he remembers and for his last line; DROWZEE goes back into its ball after the thanks; a star twinkles above the headstone with a small chime. The fanfare is the CLEFAIRY's, as with the other wishes.
- **CLEFAIRY's note** (bottom; owner's OK): "Someone has made a wish! / A man named CLIVE is grieving at a headstone in the POKeMON TOWER. / Fulfill the wish, and help make CLIVE's pain a little easier to bear!" Then star, "CLIVE's wish has come true!", count.
- The woman on 1F mourns a VULPIX now (was GROWLITHE; owner's OK). The SHADOW CLAW tutor stays on 1F.
- **New:** special `DimMapScreen`, flag 0x210. **Debug menu:** BATTLE, LEGENDARY, CLIVE'S WISH (gives a DROWZEE; leave one place free).
- **Checked in an emulator:** the scene from both sides he can be reached from, before the wishes with and without DROWZEE, afterwards, the note before and after, the debug entry, the 1F woman.

## The owner's dialogue
**From the start of the game**
- CLIVE: Oh, hello. I'm just visiting my GROWLITHE. He was my best friend. He never hurt anyone. / He's been gone for a few months now. Some mornings I still go to fill his bowl… / I suppose one day I'll get used to life without him. But that frightens me, too. / What if all those years together end up feeling like some lovely holiday I once took? Something that hardly feels real anymore? / And yet, there are days when the thought of him is almost too much to bear. / Even the happiest memories hurt now… / I know it sounds awful, but sometimes I wish I could forget him altogether. Just so I wouldn't have to feel this way anymore…

**Added once the wishes are open**
- I've heard DROWZEE can eat memories the way it eats dreams. I've thought about that more than I'd like to admit.

**With DROWZEE in the party**
- CLIVE: Is that a DROWZEE? / Then perhaps it could help me forget. / I'd like to try. I'm tired of missing GROWLITHE…
- DROWZEE closed its eyes and began to sway. [Screen dims]
- CLIVE: Let's see… / He used to walk me to school. He'd wait outside until the bell rang, then walk me home again. / Whenever I took him for a walk, he'd stop to smell the flowers at the corner of the road. I'd let him sniff for as long as he wanted. / When he got too old to climb the stairs, I started sleeping downstairs so he wouldn't be alone. / …… …… / No. Stop, please. / I don't want to lose those memories. [Light returns]
- DROWZEE: Zee! Zee! / DROWZEE didn't take any of CLIVE's memories.
- CLIVE: I'm sorry. I really thought that was what I wanted. / But I only miss him this much because I loved him. I don't suppose I can give up one and keep the other. / And how lucky I was to have had a friend I could love that much. / It's going to hurt for a while yet. But I think that's all right. / Thank you, {PLAYER}. / And thank you, DROWZEE.
- (CLIVE) You know… I'd do it all over again, even knowing how much it would hurt to say goodbye. [Star animation, chime]

**Afterwards**
- CLIVE: Hello again! I was just remembering the time GROWLITHE ate my game board pieces. I was furious! But I laughed about it later. Thanks again for your help, {PLAYER}.

## Dialogue changes asked for (owner, 30 December): shown back to him, NOT in the game until he says yes
- "some lovely holiday I once took" becomes "some nice vacation I once took".
- "more than I'd like to admit." ends in "…".
- "But I only miss him this much because I loved him. / I don't suppose I can give up one and keep the other." becomes "But I wouldn't miss him this much if he hadn't meant so much to me. / I don't suppose I can part with the sorrow without losing something precious, too."
- **JIRACHI, before it joins** (now "JIRACHI is smiling at you. / JIRACHI wants to go with you!"): his "You've granted three wishes! JIRACHI the WISHMAKER now wishes to join you!", or something better. Claude's offer: "JIRACHI is smiling at you. / You've granted three wishes! / Now JIRACHI, the WISHMAKER, has a wish of its own… / It wishes to join you!"
