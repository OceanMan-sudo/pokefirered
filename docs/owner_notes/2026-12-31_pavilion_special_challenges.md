# BATTLE PAVILION: special challenges

**State: the owner's idea (31 December 2026), checked against the files. His main decisions are in; everything is built, with his lines, and fine for now (owner, 31 December); he tests more once the rest is built. Next, in a new chat: the visitors' squads, then the virtual matches.**

## The owner's idea
- **Scene** once all seven KANTO leaders' numbers are collected: the GYM GUY says the PAVILION has become popular with other strong trainers, and mentions the new receptionist (nobody knows who he is or how he got in; devilish grin, evil laugh; played for laughs).
- **Receptionist** behind the upper part of the counter, facing left. Offers special challenges and prizes, without saying what waits after all seven.
- **Challenge:** all POKeMON set to level 50 or 100, whichever is easier. The leader is called by phone and names a meeting place (not always where he stands in KANTO; BLAINE: the volcano). Warp there, talk, one step each, battle, usual lines, warp back to the receptionist. The player never has control in between.
- **Prizes:** first win against each leader gives a gold BOTTLE CAP (all IVs to max) and a POKe BALL mark by the name, as in the Safari list. All seven: he opens a shop with rare items.
- **Teams:** hardest difficulty, some new POKeMON, new sets, max IVs.
- **Phone menu:** Leaders, Challenge (same seven). Visitors (JANINE, CLAIR, BRENDAN, MAY, STEVEN, more) and Virtual come later: don't add them yet.

## Checked in the files
- FireRed's Battle Tower does not change levels, it only refuses POKeMON over 50 (`CheckMonBattleTowerBanlist`), so level setting is new code: copy the party (`SavePlayerParty`), set levels, battle, restore (`LoadPlayerParty`). EXP must be off, or it would be lost on restoring.
- The leaders' IVs are already at the maximum (`.iv = 255`). Trainers' POKeMON have no EVs: that is what is left to raise, with natures (`TRAINER_NATURE`), sets and items.
- An ordinary loss blacks out. The early-rival battle mode can carry on after a loss, but also sets the trainer flag, so wins need their own flags.
- 765 of 768 trainer numbers are taken; reuse unused Ruby/Sapphire ones, as before.
- Free: flags 0x21A to 0x22F, variables from 0x40C3, several item numbers (check first). The Medicine pocket has 45 of 50 kinds.
- MISTY, ERIKA, KOGA, SABRINA, LT. SURGE, BROCK and BLAINE stay in their KANTO places, so a challenge on the same map must hide that copy.
- BLAINE's crater has room: he is in it only until his number is won.

## The owner's decisions (31 December, second message)
- Losing: back to the receptionist, no blackout, no money lost. **No Bag items.** Healed before and after. 6 against 6, any POKeMON ("essentially a 6v6 Battle Tower match").
- CHALLENGE appears on the phone only after talking to the receptionist. A beaten challenge can be repeated for money; a call stays at 50.
- **Third message (31 December), replaces the above:** the challenge giver is the man who gives the prizes in the Battle Houses (`OBJ_EVENT_GFX_UNUSED_MALE_RECEPTIONIST`), with the devilish grin and laugh. The female receptionist (`OBJ_EVENT_GFX_CABLE_CLUB_RECEPTIONIST`) is the shopkeeper after all seven; her lines are about rare and powerful items. Level 50. C and D are about enjoying the battles, not jokes about him.
- **Shop:** choice items, LIFE ORB, ASSAULT VEST, ROCKY HELMET, BOTTLE CAP 8,000, gold BOTTLE CAP 40,000 (five times that). All expensive; Claude suggests 10,000 for the other items.
- The leaders' PAVILION lines are reused, with small changes.
- Meeting places: he drafts them once the rest is settled.
- **First visit with all seven numbers already:** a different first scene; the receptionist is already there and the GYM GUY notices he has them all.
- For later: a HIDDEN POWER setter and EVs for trainers ([TODO](../../TODO.md#to-discuss-later)).

## Counter (built 31 December)
- One square longer downwards; the GYM GUY is at (14, 5), the player talks from (14, 7), and the welcome scene walks one step less. Checked in an emulator: welcome scene, talking to him, a call up to the battle's start.
- The challenge man's place: (13, 3), facing left, talked to from (11, 3). Shopkeeper (Claude's suggestion): (15, 5), facing down, talked to from (15, 7), only after all seven.

## Shop limits (checked)
- Prices are stored up to 65,535, so 40,000 fits. The shop's list prints only 4 digits (`src/shop.c`): widen it to 5.
- An item's price is the same everywhere and sells for half. The BOTTLE CAP is unsellable now only because its price is 0: with a price, both caps need a "can't be sold" check. Now: choice SPECS and SCARF, LIFE ORB, ASSAULT VEST 2,000, ROCKY HELMET 1,000, CHOICE BAND 100.
- Item names hold 14 letters: GOLD BOTTLE CAP is 15.

## Dialogue (Claude's draft, 31 December; only the challenge man's rewording is new to the owner)
**A. GYM GUY, entering with all seven numbers, welcomed before** (once)
> Yo, champ! Get over here! *(the player walks to the counter)*
> You did it! You've got the number of every GYM LEADER in KANTO!
> Word's gotten out, too. This place is really taking off! Other strong TRAINERS are coming by to drop off their numbers for a battle!
> We're so busy, we even have a new receptionist!
> *(looks at him, then back; pause)* ...I didn't hire a receptionist.
> I don't know who he is. I don't know how he got in. I locked up last night, and this morning, there he was!
> He says he's cooked up some special challenges, just for you. He's awfully excited about this, champ.
> And then there's the laugh...
> RECEPTIONIST: Mwah hah hah hah! *(the GYM GUY jumps)*
> GYM GUY: There it is again! He's been at it all morning!
> Go and see what he wants, will you? You've got a whole counter between you and him. I'm stuck on this side!

**B. GYM GUY, first visit ever, with all seven numbers**
> Yo, champ! *(the player walks to the counter)*
> Welcome to the CELADON BATTLE PAVILION! We've been waiting for you!
> This is where powerful TRAINERS come to battle just for the fun of it. No BADGES on the line, just pride!
> Now, here's how it works. You track down the GYM LEADERS all over KANTO, beat them, and get their...
> *(exclamation point)* Hold on. You already have all seven?!
> I had a whole speech ready! There were hand gestures!
> Well, that saves us some time. Just ring them up on that pay phone, and they'll come running!
> Talk to me anytime you want your POKeMON patched up. It's on the house!
> Oh, and that's our new receptionist over there. *(continues as in A from "...I didn't hire a receptionist.")*

**C. GYM GUY afterwards** (then his offer to heal)
> Yo, CHAMPION! Welcome back to the BATTLE PAVILION!
> Having fun? Call up a LEADER for a rematch, or take on a special challenge. Either way, you're in for a great battle!

**D. GYM GUY after all seven challenges** (then his offer to heal)
> Yo, CHAMPION! You won all seven special challenges! What a run!
> The LEADERS can't stop talking about those battles. They'd love another go, so pick up that phone anytime!

**E. Challenge man, first talk**
> Greetings, CHAMPION. I've been looking forward to this.
> I have prepared some special challenges. The GYM LEADERS of KANTO have all agreed to take part.
> The rules are simple. Every POKeMON battles at level 50. Six against six. And no items from your BAG!
> Pick CHALLENGE on that pay phone, and a LEADER will tell you where to meet.
> Win, and I'll have a prize for you. Beat all seven, and there's a special reward.
> I'll be honest with you. These will be some of the hardest battles you've ever had. Heh... I can't wait to see how you do!

**F. Challenge man, back at the PAVILION**
> *First win:* You won! I knew that would be a good one. A deal is a deal. Here is your prize. *(gold cap)* It brings out everything a POKeMON has to give. Use it well.
> *Repeat win:* Another win! I have no more prizes for that one, but what a battle it must have been.
> *Loss:* Tough, wasn't it? That's what makes it a challenge! Your POKeMON are all patched up, so try again whenever you're ready.
> *All seven:* All seven! I made those challenges as tough as I could, and you beat every one of them. I couldn't be happier! Now, a promise is a promise. A colleague of mine deals in rare and powerful items. She only sells to the very best, and that would be you.

**G. Shopkeeper**
> *First talk:* Welcome, CHAMPION! I deal in rare and powerful items, the kind that can turn a battle around. I don't sell to just anyone, but you've more than proven yourself. They aren't cheap, but true power never is. Please, take a look!
> *Later:* Welcome back, CHAMPION! Care to see my rare and powerful items?
> *Leaving:* Come back anytime. The strongest TRAINERS always do!

## Settled in his fourth message (31 December)
- The challenge man is not comically evil: he loves a challenge and knows it will be difficult. His own lines (E, F) are reworded for that; the GYM GUY's scene keeps the one laugh, unless the owner says otherwise.
- 10,000 each for the choice items, LIFE ORB, ASSAULT VEST and ROCKY HELMET. The item is called GOLD CAP.

## Built 31 December (the PAVILION part), waiting for the owner's test
- Both GYM GUY scenes, the challenge man, GOLD CAP, the shopkeeper after the seventh win (the screen goes black for a moment while she comes in: her sprite has no walking frames), phone menu, prices, debug option.
- The owner's last word on the scene: no devilish grin, "he's awfully excited about this"; the laugh once, and the GYM GUY jumps.
- **Claude's own lines, not yet seen by him:** the man's short reminder on later talks, the same after all seven, the full Bag line, the GOLD CAP's texts and HIDDEN POWER warning.
- The new prices apply everywhere, so the shop items now also sell for 5,000 (half). The caps can't be sold.
- (CHALLENGE was off the phone in this part; it is there since the battles below.)
- Checked in an emulator: both scenes, ordinary welcome, man, loss, seven wins, an eighth, shop (buying two at 40,000, refusing to buy caps), GOLD CAP from the Bag, ERIKA's ordinary rematch up to the battle.
- **Next:** the owner sends all teams and meeting places. Then the battles: levels set to 50 on a copy of the party, no EXP, no Bag, no blackout, warps.

## The battles, built 31 December with the owner's places and teams, waiting for his test
- **Places (his):** BROCK Pewter (28,32)/(34,32), MISTY Bond Bridge (36,9)/(41,9), LT. SURGE Power Plant (22,9)/(25,9), ERIKA CELADON PARK (19,26)/(22,26), KOGA Viridian Forest (18,31)/(23,31), SABRINA POKeMON TOWER 5F (11,16)/(11,13), BLAINE the crater (9,6)/(13,6); player first, then the leader. All clear of walls, people, trainers' sight and triggers. ERIKA's and KOGA's usual selves are hidden during their challenge. BROCK stays in PEWTER CITY: the owner's lines are written for it.
- **Teams:** his spreadsheet (Battle_Pavilion.xlsx). Its Roster tab was edited by hand in 13 places and differs from the leader tabs there (e.g. EXEGGUTOR for VENUSAUR, GARDEVOIR for METAGROSS). The Roster was built: he kept its SHELL SMASH OMASTAR and ERIKA's four SLEEP POWDER users ("fine"), and raised nothing else. OMASTAR learns SHELL SMASH at level 1 now (owner).
- **The owner's 42 lines are in** (`data/scripts/pavilion_challenge.pory`): Phone, Before, Defeat, AfterWin, Victory, AfterLoss. Each "/" in his text is a new box. Played through won and lost in an emulator; every line fits.
- Checked in an emulator: every leader from the phone to the prize, full battles won against all seven, several lost; level 50 on both sides, EVs, no Bag, no EXP, own party unchanged after, 5,000 for a win, nothing lost for a loss. Difficulty is for the owner.

| Leader | POKeMON | Item | Ability | Nature | EVs | Moves |
|---|---|---|---|---|---|---|
| Brock | Golem | Salac Berry | Sturdy | Adamant | 252 HP / 252 Atk / 4 SpD | Spikes, Earthquake, Rock Slide, Explosion |
| Brock | Tyranitar | Chople Berry | Sand Stream | Adamant | 252 HP / 252 Atk / 4 SpD | Crunch, Rock Slide, Earthquake, Ice Punch |
| Brock | Omastar | White Herb | Shell Armor | Modest | 252 HP / 252 SpA / 4 Def | Surf, Ice Beam, Power Gem, Shell Smash |
| Brock | Kabutops | Life Orb | Swift Swim | Adamant | 252 Atk / 252 Spe / 4 HP | Swords Dance, Aqua Jet, Waterfall, Rock Slide |
| Brock | Aerodactyl | Choice Band | Rock Head | Jolly | 252 Atk / 252 Spe / 4 HP | Rock Slide, Earthquake, Double-Edge, Dragon Claw |
| Brock | Steelix | Leftovers | Sturdy | Careful | 252 HP / 252 SpD / 4 Atk | Curse, Earthquake, Iron Head, Rock Slide |
| Misty | Politoed | Sitrus Berry | Drizzle | Bold | 252 HP / 252 Def / 4 SpA | Surf, Ice Beam, Perish Song, Hypnosis |
| Misty | Kingdra | Life Orb | Swift Swim | Modest | 252 SpA / 252 Spe / 4 HP | Surf, Dragon Pulse, Ice Beam, Rain Dance |
| Misty | Gyarados | Wacan Berry | Intimidate | Jolly | 252 Atk / 252 Spe / 4 HP | Dragon Dance, Waterfall, Earthquake, Crunch |
| Misty | Quagsire | Rocky Helmet | Water Absorb | Impish | 252 HP / 252 Def / 4 SpD | Curse, Earthquake, Waterfall, Yawn |
| Misty | Milotic | Leftovers | Marvel Scale | Bold | 252 HP / 252 Def / 4 SpA | Recover, Toxic, Ice Beam, Surf |
| Misty | Starmie | Expert Belt | Rain Dish | Timid | 252 SpA / 252 Spe / 4 HP | Hydro Pump, Psychic, Ice Beam, Thunderbolt |
| Lt. Surge | Electabuzz | Expert Belt | Static | Naive | 252 Atk / 252 Spe / 4 SpA | Thunderbolt, Ice Punch, Fire Punch, Cross Chop |
| Lt. Surge | Magneton | Shuca Berry | Sturdy | Rash | 252 SpA / 252 Spe / 4 HP | Thunderbolt, Flash Cannon, Thunder Wave, Explosion |
| Lt. Surge | Jolteon | Bright Powder | Volt Absorb | Timid | 252 SpA / 252 Spe / 4 HP | Thunderbolt, Shadow Ball, Wish, Protect |
| Lt. Surge | Lanturn | Assault Vest | Water Absorb | Modest | 252 Def / 252 SpA / 4 HP | Surf, Ice Beam, Thunderbolt, Signal Beam |
| Lt. Surge | Zapdos | Rocky Helmet | Static | Bold | 252 HP / 252 Def / 4 Spe | Thunderbolt, Heat Wave, Roost, Thunder Wave |
| Lt. Surge | Raichu | Focus Sash | Lightning Rod | Timid | 252 SpA / 252 Spe / 4 HP | Calm Mind, Thunderbolt, Surf, Focus Blast |
| Erika | Jumpluff | Focus Sash | Chlorophyll | Timid | 252 HP / 252 Spe / 4 SpA | Sunny Day, Sleep Powder, Leech Seed, Giga Drain |
| Erika | Meganium | Flame Orb | Marvel Scale | Bold | 252 HP / 252 Def / 4 SpD | Moonblast, Giga Drain, Synthesis, Sunny Day |
| Erika | Tangela | Leftovers | Regenerator | Bold | 252 HP / 252 Def / 4 SpA | Sleep Powder, Leaf Storm, Leech Seed, Shock Wave |
| Erika | Exeggutor | Life Orb | Chlorophyll | Modest | 252 SpA / 252 Spe / 4 HP | Solar Beam, Psychic, Sleep Powder, Giga Drain |
| Erika | Victreebel | Lum Berry | Chlorophyll | Adamant | 252 Atk / 252 Spe / 4 HP | Swords Dance, Leaf Blade, Poison Jab, Sleep Powder |
| Erika | Vileplume | Sitrus Berry | Chlorophyll | Modest | 252 SpA / 252 Spe / 4 HP | Sunny Day, Giga Drain, Sludge Bomb, Dazzle Gleam |
| Koga | Forretress | Leftovers | Sturdy | Relaxed | 252 HP / 252 Def / 4 Atk | Spikes, Earthquake, Iron Head, Explosion |
| Koga | Venomoth | Focus Sash | Tinted Lens | Timid | 252 SpA / 252 Spe / 4 HP | Quiver Dance, Sleep Powder, Signal Beam, Psychic |
| Koga | Weezing | Rocky Helmet | Levitate | Bold | 252 HP / 252 Def / 4 SpA | Will-O-Wisp, Sludge Bomb, Flamethrower, Explosion |
| Koga | Tentacruel | Assault Vest | Liquid Ooze | Modest | 252 SpA / 252 Spe / 4 HP | Surf, Sludge Bomb, Ice Beam, Giga Drain |
| Koga | Muk | Choice Band | Poison Point | Adamant | 252 HP / 252 Atk / 4 SpD | Poison Jab, Ice Punch, Fire Punch, Brick Break |
| Koga | Crobat | Life Orb | Inner Focus | Timid | 252 SpA / 252 Spe / 4 HP | Nasty Plot, Sludge Bomb, Air Slash, Heat Wave |
| Sabrina | Mr. Mime | Sitrus Berry | Soundproof | Timid | 252 HP / 252 Spe / 4 Def | Reflect, Light Screen, Psychic, Dazzle Gleam |
| Sabrina | Gardevoir | Leftovers | Trace | Modest | 252 HP / 252 SpA / 4 Def | Moonblast, Psychic, Will-O-Wisp, Thunderbolt |
| Sabrina | Jynx | Colbur Berry | Oblivious | Timid | 252 SpA / 252 Spe / 4 HP | Lovely Kiss, Ice Beam, Psychic, Focus Blast |
| Sabrina | Gengar | Life Orb | Levitate | Timid | 252 SpA / 252 Spe / 4 HP | Shadow Ball, Sludge Bomb, Thunderbolt, Destiny Bond |
| Sabrina | Espeon | Choice Specs | Synchronize | Timid | 252 SpA / 252 Spe / 4 HP | Psychic, Shadow Ball, Signal Beam, Trick |
| Sabrina | Alakazam | Focus Sash | Inner Focus | Timid | 252 SpA / 252 Spe / 4 HP | Calm Mind, Psychic, Shadow Ball, Dazzle Gleam |
| Blaine | Ninetales | Focus Sash | Drought | Timid | 252 SpA / 252 Spe / 4 HP | Nasty Plot, Flamethrower, SolarBeam, Will-O-Wisp |
| Blaine | Magcargo | Shuca Berry | Magma Armor | Bold | 252 HP / 252 Def / 4 SpA | Flamethrower, Earth Power, Power Gem, Recover |
| Blaine | Moltres | Leftovers | Flame Body | Timid | 252 SpA / 252 Spe / 4 Def | Flamethrower, Air Slash, Scorch Sand, Roost |
| Blaine | Rapidash | Wide Lens | Speed Boost | Adamant | 252 Atk / 252 Spe / 4 HP | Flare Blitz, Megahorn, Hi Jump Kick, Poison Jab |
| Blaine | Magmar | Assault Vest | Flame Body | Mild | 252 SpA / 252 Spe / 4 Atk | Fire Blast, Psychic, Focus Blast, ThunderPunch |
| Blaine | Arcanine | Life Orb | Intimidate | Jolly | 252 Atk / 252 Spe / 4 HP | Flare Blitz, ExtremeSpeed, Close Combat, Wild Charge |

## Trying to break it (31 December, asked by the owner; all in an emulator)
- **One bug, fixed:** SABRINA's ESPEON could not use TRICK (the original game forbids it to trainers) and its CHOICE SPECS then locked it into the failing move. In a challenge it works now, and the player's item comes back afterwards.
- **Made safer, nothing had gone wrong:** the scene starts before trainers nearby can notice the player, and never in the "Previously on your quest" recap.
- **Fine:** random buttons during every warp; parties of one, of six mixed levels, with an Egg, fainted or poisoned; used-up held items; a draw (counts as a loss); 49, 50 and 999,999 money; 260 menus in a row; saving, resetting and the recap after a win, a loss, the scene and the shop; night colours; the widest name; the leaders' usual selves back afterwards; music; the door; GOLD CAP on an Egg and cancelled; the shop at full money; over 20 full battles; every leader won and lost again on the fixed build. OMASTAR opens with SHELL SMASH and the WHITE HERB undoes the drops.
- **Only odd, left alone:** the recap says "Took on CELADON PARK GYM LEADER ERIKA" (it names the place of the battle), as for the ordinary rematches.

## The owner's first test (31 December) and what changed
- **"Wow this is incredible."** With his in-game team he beat ERIKA ("a really dramatic battle") and SABRINA (a sweep with BUTTERFREE) at the first try; LT. SURGE beat him. No red flags on difficulty. The battle music "sounds really good".
- **Camera** centred between the two in the meeting, before and after the battle (owner).
- **GOLD CAP** and BOTTLE CAP go straight from the Bag to the party, without showing the field first (owner).
- **Splash:** six of the seven leaders' pictures stuck out at the left edge before sliding in (KOGA 28 pixels, MISTY and BLAINE 12, SABRINA 8, LT. SURGE 6, ERIKA 2), and the player's 2 at the right: now all wait off screen (`sMugshotsOpponentCoords`). The same in the ordinary rematches.
- **Recap:** "In CELADON PARK, took on ERIKA's..." instead of "CELADON PARK GYM LEADER ERIKA" (owner), for the ordinary rematches too.
- **Found on the way:** the leader now waits until the place's name or picture is gone; a text box shown with it sat too low or was wiped.
- All checked in an emulator; to look at by the owner.

## Next chat: the visitors' squads
Named so far: JANINE, CLAIR, BRENDAN, MAY and STEVEN, maybe more. Ask the owner first, and build nothing before he confirms:
- who else visits, and whether they come by phone like the leaders, with an ordinary match, a special challenge or both;
- their teams (he sent the leaders' as a spreadsheet), and the level for anything that isn't a level 50 challenge;
- each one's meeting place, if they get special challenges, and their lines: give him the list of lines needed, as for the leaders;
- what has to happen before each can be called (each is met elsewhere in the game first).
