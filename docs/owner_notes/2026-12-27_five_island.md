# Five Island (27 December 2026)

Status: **all quests built, tested and working (owner, 27 December).** The new NPCs' lines and places are settled. **Next, in a new chat: trainers, encounters and items.** Wild tables and trainer teams (except SEBASTIAN) are still FireRed's. The ROCKET WAREHOUSE waits until after Six Island (its second password is in the DOTTED HOLE).

## Owner's decisions (27 December)
- **Memorial Pillar:** leaving a LEMONADE on TECTONIX's grave alerts the man, who is thankful and offers to teach TECTONIX's favourite move, **EARTH POWER** (new tutor move). It goes in the Celadon Game Corner prize room once he has taught it.
- **LOST CAVE lost belongings quest:** wanted. His idea of how it works: they look like item balls, are only marked as collected (nothing in the Bag), and are given back to the people who lost them.
- **EVIOLITE** may be added, but only counts evolutions that exist in this hack (DUSCLOPS gets no boost: no DUSKNOIR).
- **Water Labyrinth man:** gives a WYNAUT EGG instead of the TOGEPI EGG.
- **SELPHY:** add mushrooms to her rewards, and a 1% chance of a MASTER BALL. No butler battle unless a trainer sprite already exists.
- **BIRD BROTHERS:** beating all three earns the STICK, played for drama because it is underwhelming.
- **PAINTERS:** a quest whose prize is a KECLEON.
- **Fisherman's wife quest: no** (it would imply they eat a POKéMON you caught).
- **NPC lines change once the Rockets are gone:** yes. Reusing the emptied WAREHOUSE: he likes it, to be discussed later.
- **Music:** LOST CAVE reminds him of Zelda's Lost Woods; he asked for an open source Saria's Song MIDI, and to drop it if not possible.

- **DUSCLOPS (second round, 27 December):** catchable. Beaten: it drops the EVIOLITE. Caught: it is holding it.
- **Lost belongings approved:** pocket watch, bug net, old photo, recipe book (owners are now new NPCs, below).
- **Butler (SEBASTIAN):** battleable, with butler-like POKéMON in the mid 50s.
- **No Saria's Song**, from a MIDI, by ear or from a remix: the tune is Nintendo's. An original tune is offered instead.

- **Third round (27 December):** the designs and lines below look good to him, except: the lost items must not replace existing NPCs' lines (so new NPCs), no GARDEVOIR for the butler ("too good a pokemon to give him"), and LOST CAVE keeps its music (no custom tune).
- **EVIOLITE:** a short script gives it when DUSCLOPS is beaten, and also if the player runs.

- **Fourth round:** the owner approved everything, new NPCs included, and asked for follow-up lines for them and a DUSCLOPS that runs up to the player.

## Design (approved and built)
- **Belongings:** one each in LOST CAVE rooms 11-14, beside the item already there; collected like the Mansion diaries. All four returned and SELPHY rescued: a passage opens at the back of room 10 to a new small room.
- **DUSCLOPS, Lv 55:** an ordinary wild battle, not the legendary boss system (there the POKéMON can't be knocked out). Beaten or run from: it fades away and a script gives the EVIOLITE. Caught: it is holding it. Gone for good in all three cases, so only one EVIOLITE; losing the battle leaves it there. If the Bag is full the EVIOLITE stays on the floor.
- **SELPHY's odds:** LUXURY BALL 40%, BIG MUSHROOM 25%, today's treasures 34%, MASTER BALL 1%.
- **New NPCs for the belongings (existing sprites):** old woman in House 2, beside the old man (pocket watch); little boy on the town beach (bug net); balding man on the sand outside LOST CAVE (old photo); woman in the POKéMON CENTER, the CHEF's assistant (recipe book). Nobody's existing lines change except after the Rockets leave.
- **SEBASTIAN:** outside SELPHY's house until she is rescued, asking for help finding her. Afterwards he is in the house and battles once. Team: DELCATTY 54, PELIPPER 54, MIGHTYENA 55, SLOWKING 56. He must still be able to walk in for SELPHY's reward scene, which hides and shows him today.
- **PAINTERS:** after their battles, DAISY asks to see a red POKéMON, CELINA a white one, RAYNA a blue one (in the party); the last one satisfied gives a KECLEON, Lv 45. Colours come from each species' POKéDEX body colour.

## Dialogue drafts (approved; the wording in the game is in the maps' `text.inc`)
- **TECTONIX's man, after the LEMONADE:** "That was TECTONIX's favorite drink… You didn't even know him, and you did that. Thank you. / He had a favorite move, too. He'd shake the whole island with it! / I'd like it to live on. May I teach EARTH POWER to one of your POKéMON?" After: "Somewhere, TECTONIX is rumbling with joy."
- **SEBASTIAN, outside:** "Pardon me. I am SEBASTIAN, butler to Lady SELPHY. / She declared herself bored and strolled off to LOST CAVE. That was hours ago. / I have gone in after her three times. Each time, I walked right back out the entrance. / I beg you, please find her!"
- **SEBASTIAN, battle:** "You brought Lady SELPHY home. I am in your debt. / But a butler must know who keeps his lady's company. Shall we?" Defeat: "Impeccable." After: "Dinner is at seven. You would be most welcome."
- **Old woman:** "My husband's pocket watch is gone. I only took it into LOST CAVE for a minute! / At least, I think it was a minute… Please don't tell him." Returned: "His watch! …How odd. It's still ticking, and it's right on time."
- **Little boy:** "I borrowed my big brother's bug net and dropped it in LOST CAVE. He doesn't know yet…" Returned: "The net! Did you see a big, round shadow in there? With one red eye?"
- **Balding man:** "I proposed to my wife in LOST CAVE. We got lost for six hours. She still said yes! / But I dropped our photo in there." Returned: "Look how young we were! …Who's that standing behind us?"
- **CHEF's assistant:** "I lost the CHEF's recipe book in LOST CAVE. He's about to cook for someone important! / Without it, all he can make is toast." Returned: "You saved dinner! …Someone wrote in it. 'Needs salt.'"
- **The fourth return:** "Far away, something in LOST CAVE shifted…"
- **DUSCLOPS:** "A pile of lost things… Something is guarding it. / One red eye opened!" Beaten: "DUSCLOPS faded away. It left something behind!"
- **BIRD BROTHERS, all beaten (HAROLD):** "You beat all three of us. Then it's time. / Our grandfather gave this to our father. Our father gave it to us. / Wars were fought over it! Well, arguments. / Please… take it." (obtained the STICK) "…It's a stick. / Take good care of it."
- **PAINTERS:** DAISY "I need red! Fiery, furious red! Show me a red POKéMON!" CELINA "A blank canvas scares me. Show me a white POKéMON, so I can make friends with it." RAYNA "The sea won't hold still. Show me a blue POKéMON that will." Last one: "Red, white and blue… We used up every color we had! / This little one kept changing to match our paint. It should go with you."
- **After the Rockets:** BUG CATCHER "The creeps are gone! The MEADOW's all mine again!" Old man "Those thugs cleared out! Now, about that mansion…" Fisherman "It's quiet again. Even the fish came back."

## Built (27 December)
- **EARTH POWER** is tutor number 27 (Two Island's starter moves moved to 28-30); one free number is left, plus the three retired ones. 86 learners (Showdown data, same rule as IRON HEAD), with ONIX added on purpose for TECTONIX. 2,000 COINS at the prize room after he has taught it. Saying no keeps the offer open.
- **Belongings:** `data/scripts/lost_cave_quest.inc`. They can be picked up before meeting the owner. NPCs: OLD WOMAN House 2, on the right-hand chair (7, 4) facing left, LITTLE BOY town (14, 10), BALDING MAN Resort (66, 14), assistant POKéMON CENTER (12, 5); each has lost, thanks and later lines. The old woman's and balding man's later lines were made plainer (owner, 27 December).
- **Opening:** Room 10's OnLoad puts Room 9's doorway at (5, 1). The SILK SCARF ball stands in front of it until taken.
- **DUSCLOPS:** `FiveIsland_LostCave_Room15` (last in `gMapGroup_SpecialArea`; free to edit in Porymap). The player walks up two squares, it turns, cries and charges. Sprite from the owner's Gen 3 sheet, cell (65, 1032).
- **EVIOLITE:** item 92 (was `ITEM_05C`), DEFENSE and SP. DEF x1.5 if the species has an entry in `gEvolutionTable` (`CanHolderStillEvolve`, `src/pokemon.c`; while transformed, the real species counts). Icon drawn by Claude.
- **SEBASTIAN:** `TRAINER_GENTLEMAN_SEBASTIAN` (24, was an unused RS trainer). DELCATTY 54, PELIPPER 54, MIGHTYENA 55, SLOWKING 56 (KING'S ROCK), one FULL RESTORE. Outside at (40, 9) until SELPHY is beaten; then always in her house.
- **PAINTERS and BIRD BROTHERS:** also hooked into their VS SEEKER rematch scripts, so the quests work after a rematch. Any of the three brothers gives the STICK.
- **Debug menu:** BATTLE > LEGENDARY > DUSCLOPS brings it back and warps there.
- **Seen working in an emulator:** TECTONIX and teaching, STICK, KECLEON, all four belongings and later lines, the opening, DUSCLOPS beaten, run from and caught (holding its item), SEBASTIAN's battle, the boy's line after the Rockets.
- **Not played:** the WYNAUT EGG being handed over (max friendship), SELPHY's new odds, EVIOLITE's effect on damage, EARTH POWER in the prize room menu, a full Bag at DUSCLOPS, SELPHY's reward scene with SEBASTIAN already in the room.

## MEADOW trainers (owner, 27 December; built, both battles played in an emulator, to test)
- The three ROCKETS on the way to the WAREHOUSE became two trainers; the ROCKET at (18, 18) is gone. They stay after the ROCKETS leave, with new lines then. No VS SEEKER rematch.
- **BUG CATCHER WENDELL** (17, 5), `TRAINER_BUG_CATCHER_WENDELL` 73: WURMPLE 50, SILCOON 51, CASCOON 51, BEAUTIFLY 52, DUSTOX 52. Wants to play in the MEADOW.
- **EXPERT MASAO** (11, 27), `TRAINER_EXPERT_MASAO` 35: SHELGON 54, METANG 55, SLAKING 56. Wants to beat the ROCKETS but can't get in.
- Species and levels are the owner's; names, moves and lines are Claude's.
- The town's BUG CATCHER (16, 10) makes the same complaint as WENDELL: offered to change his line.

## After the owner's test (27 December)
- Everything but the EVIOLITE tested by him and working. He finds the new NPCs' dialogue and placement off: **he rewrites the lines and moves them himself in Porymap.** SEBASTIAN inside SELPHY's house must stay at (6, 2): the reward scene walks him from there.
- The PAINTERS now ask for their colour as soon as their battle ends (`..._EventScript_DaisyBeaten` etc.). Whether their lines should hint at a gift is part of his rewrite.
- **EVIOLITE checked in an emulator (Claude):** all 386 species (172 boosted, 214 not); the damage formula for all 401 moves with crits, stat stages and screens (4,812 cases, all equal to DEFENSE and SP. DEF x1.5, BLISSEY never boosted); every move used in a real battle with the same luck (251 did damage: 235 reduced by exactly the right amount). Not reduced, as intended: SEISMIC TOSS, DRAGON RAGE, SONIC BOOM, PSYWAVE, SUPER FANG, one-hit KO moves, COUNTER, MIRROR COAT, poison, burn, weather, LEECH SEED. Also right: FUTURE SIGHT, KNOCK OFF, the player as holder.
- Fixed on the way: a transformed DITTO or MEW was judged by the species it copied.
- As in the original game's rules: BEAT UP uses the target's base DEFENSE and ignores all items; confusion self-hits do count the holder's item.

- **New lines in (27 December):** the owner rewrote the old woman, little boy, balding man and CHEF's assistant (all three stages each, put in word for word, seen in an emulator). Each PAINTER's request now ends "Help all three of us PAINTERS, and we'll have a special gift for you!" (Claude's line, at his request). SEBASTIAN, WENDELL and MASAO keep their lines unless he sends new ones.

- **Owner's Porymap edits (27 December):** little boy and assistant moved; 17 squares of tall grass removed in the MEADOW. MASAO's line after the ROCKETS leave is now "Hmph! Well done!".

## Next: trainers, encounters and items
- **Trainers still FireRed's (14):** BIRD BROTHERS MILO, CHAZ, HAROLD; PAINTERS DAISY, CELINA, RAYNA; LADIES JACKI, GILLIAN; YOUNGSTER DESTIN; SWIMMER TOBY; BREEDER ALIZE; RUIN MANIAC LAWSON; PSYCHIC LAURA; LADY SELPHY (47-50). When teams change, update their VS SEEKER rematches too. Done: WENDELL, MASAO, SEBASTIAN.
- **Wild tables, all FireRed's:** MEADOW, MEMORIAL PILLAR, LOST CAVE (main rooms 1-10, item rooms 11-14), and surfing and fishing. Claude's suggestion: 45-50 with Hoenn POKéMON, like Ruby Path, with DUSKULL in LOST CAVE (so a missed DUSCLOPS can still be had).
- **Items, FireRed's so far:** MEADOW MAX POTION and PP UP; MEMORIAL PILLAR METAL COAT; LOST CAVE SILK SCARF, LAX INCENSE, SEA INCENSE, MAX REVIVE, RARE CANDY; hidden items there and at the RESORT.
- Claude drafted everything (below), waiting for the owner's answer.
- Later: the ROCKET WAREHOUSE (after Six Island) and its new use.
- Offered, not answered: the town BUG CATCHER repeats WENDELL's complaint; new line "My friend WENDELL went to the MEADOW to catch bugs. I'm staying here. Those ROCKETS are scary!"

## Claude's draft for trainers, encounters and items (27 December; nothing built yet)
Trainers: **the owner's version (27 December); build not yet confirmed.** VS SEEKER rematch (Claude's proposal): same team 4 levels higher, TAILLOW, WINGULL and SWABLU evolved; LAWSON, LAURA and SELPHY have none.
- MILO TAILLOW 52, SWELLOW 53; CHAZ WINGULL 52, WINGULL 52, PELIPPER 53; HAROLD SWABLU 52, ALTARIA 53. Asked: swap MILO's and CHAZ's teams? MILO's line is about the beak (PELIPPER), CHAZ's about the wings (SWELLOW).
- DAISY SMEARGLE 51, CRAWDAUNT 52; CELINA SMEARGLE 51, ZANGOOSE 52; RAYNA SMEARGLE 51, WAILORD 52 (each matches the colour she asks for).
- JACKI LUVDISC 51, ROSELIA 52; GILLIAN CASTFORM 51, LUDICOLO 52; DESTIN LINOONE 51, MANECTRIC 52; TOBY WAILMER 51, SHARPEDO 52; ALIZE PLUSLE 51, MINUN 51, AZUMARILL 52.
- LAWSON NOSEPASS 51, SABLEYE 51, MAWILE 52; LAURA GRUMPIG 51, CHIMECHO 52; SELPHY PERSIAN 53, GARDEVOIR 54 (NUGGETs kept, unless he says no).

Wild and items: **the owner's version (27 December, second message); he asked if anything was off, build not yet confirmed.**
- MEADOW (levels Claude's): ZIGZAGOON 45-47 30%, ROSELIA 45-47 20%, SPINDA 45-47 20%, SEVIPER 46-48 15%, ZANGOOSE 46-48 15%.
- MEMORIAL PILLAR (SWABLU and WINGULL levels Claude's): TAILLOW 45-47 40%, SWABLU 45-47 30%, WINGULL 45-47 20%, SWELLOW 49-51 10%.
- LOST CAVE rooms 1-10: DUSKULL 45-47 30%, SHUPPET 45-47 30%, SABLEYE 46-48 20%, MAWILE 46-48 10%, BANETTE 48-50 10%. Item rooms 11-14: the same five and levels, 20% each.
- Surfing, whole island: WINGULL 45-47 40%, CARVANHA 45-47 20%, WAILMER 46-48 20%, PELIPPER 47-49 15%, SHARPEDO 48-50 5%.
- OLD ROD 15-20 GOLDEEN 70%, REMORAID 30%. GOOD ROD 30-35 CORPHISH 60%, CARVANHA 40%. SUPER ROD 45-50 CLAMPERL 40%, CRAWDAUNT 40%, WAILMER 15%, SHARPEDO 4%, WAILORD 1%.
- Items: MEADOW MAX POTION becomes FULL RESTORE, PP UP stays; MEMORIAL PILLAR keeps METAL COAT; LOST CAVE Room 10 SILK SCARF becomes PP MAX (a ball must stay there, it hides the doorway); LAX INCENSE, SEA INCENSE, MAX REVIVE, RARE CANDY stay.
- Incenses (checked in `src/daycare.c`): SEA (AZURILL) and LAX (WYNAUT) are the only two that breeding uses, and LOST CAVE is the only place for both, so keep them.
