# MOVES.md — every move in the game

Made by `python3 dev_scripts/move_list.py` from `src/data/battle_moves.h`, the move names and the in-game move descriptions; do not edit by hand. Power "—" means the move does no direct damage, and 1 means its damage is worked out another way (level, weight, HP…). Accuracy "—" means it never misses or does not check accuracy. Where a move has a side effect, its chance is added after the description. [Changes from FireRed](#changes-from-firered) are at the end.

| Move | Type | Power | Accuracy | Effect |
|---|---|---|---|---|
| POUND | Normal | 40 | 100 | A physical attack delivered with a long tail or a foreleg, etc. |
| KARATE CHOP | Fighting | 50 | 100 | The foe is attacked with a sharp chop. It has a high critical-hit ratio. |
| DOUBLESLAP | Fairy | 15 | 85 | The foe is slapped repeatedly, back and forth, two to five times. |
| COMET PUNCH | Fighting | 15 | 85 | The foe is hit with a flurry of punches that strike two to five times. |
| MEGA PUNCH | Normal | 80 | 85 | The foe is slugged by a punch thrown with muscle-packed power. |
| PAY DAY | Normal | 40 | 100 | Numerous coins are hurled at the foe. Money is earned after battle. |
| FIRE PUNCH | Fire | 75 | 100 | The foe is punched with a fiery fist. It may leave the foe with a burn. (10% chance) |
| ICE PUNCH | Ice | 75 | 100 | The foe is punched with an icy fist. It may leave the foe frozen. (10% chance) |
| THUNDERPUNCH | Electric | 75 | 100 | The foe is punched with an electrified fist. It may leave the foe paralyzed. (10% chance) |
| SCRATCH | Normal | 40 | 100 | Hard, pointed, and sharp claws rake the foe. |
| VICEGRIP | Normal | 55 | 100 | Huge, impressive pincers grip and squeeze the foe. |
| GUILLOTINE | Normal | 1 | 30 | A vicious tearing attack with pincers. The foe will faint if it hits. |
| RAZOR WIND | Flying | 80 | 95 | Blades of wind hit the foe quickly. It has a high critical-hit ratio. (20% chance) |
| SWORDS DANCE | Normal | — | — | A frenetic dance of fighting. It sharply raises the ATTACK stat. |
| CUT | Bug | 60 | 100 | A basic attack. It can be used to cut down thin trees and grass. |
| GUST | Flying | 40 | 100 | Strikes the foe with a gust of wind whipped up by wings. |
| WING ATTACK | Flying | 60 | 100 | The foe is struck with large, imposing wings spread wide. |
| WHIRLWIND | Normal | — | 100 | The foe is made to switch out with an ally. In the wild, the battle ends. |
| FLY | Flying | 100 | 100 | A 2-turn move that hits on the 2nd turn. Use it to fly to any known town. |
| BIND | Normal | 15 | 75 | A long body or tentacles are used to bind the foe for two to five turns. |
| SLAM | Normal | 80 | 75 | The foe is struck with a long tail, vines, etc. |
| VINE WHIP | Grass | 35 | 100 | The foe is struck with slender, whip- like vines. |
| STOMP | Normal | 65 | 100 | The foe is stomped with a big foot. It may make the foe flinch. (30% chance) |
| DOUBLE KICK | Fighting | 30 | 100 | Two legs are used to quickly kick the foe twice in one turn. |
| MEGA KICK | Normal | 110 | 85 | The foe is attacked by a kick fired with muscle-packed power. |
| JUMP KICK | Fighting | 70 | 95 | The user jumps up high, then kicks. If it misses, the user hurts itself. |
| ROLLING KICK | Fighting | 60 | 100 | A quick kick from a rolling spin. It may make the foe flinch. (30% chance) |
| SAND-ATTACK | Ground | — | 100 | A lot of sand is hurled in the foe's face, reducing its accuracy. |
| HEADBUTT | Normal | 70 | 100 | The user sticks its head out and rams. It may make the foe flinch. (30% chance) |
| HORN ATTACK | Normal | 65 | 100 | The foe is jabbed with a sharply pointed horn to inflict damage. |
| FURY ATTACK | Normal | 15 | 85 | The foe is jabbed repeatedly with a horn or beak two to five times. |
| HORN DRILL | Normal | 1 | 30 | The horn is rotated like a drill to ram. The foe will faint if it hits. |
| TACKLE | Normal | 35 | 95 | A physical attack in which the user charges, full body, into the foe. |
| BODY SLAM | Normal | 85 | 100 | The user drops its full body on the foe. It may leave the foe paralyzed. (30% chance) |
| WRAP | Normal | 15 | 85 | A long body or vines are used to wrap the foe for two to five turns. |
| TAKE DOWN | Normal | 90 | 85 | A reckless, full- body charge attack that also hurts the user a little. |
| THRASH | Normal | 120 | 100 | The user rampages about for two to three turns, then becomes confused. |
| DOUBLE-EDGE | Normal | 120 | 100 | A reckless, life- risking tackle that also hurts the user a little. |
| TAIL WHIP | Normal | — | 100 | The user wags its tail cutely, making the foe lower its DEFENSE stat. |
| POISON STING | Poison | 25 | 100 | The foe is stabbed with a toxic barb, etc. It may poison the foe. (30% chance) |
| TWINEEDLE | Bug | 40 | 100 | The foe is stabbed twice with foreleg stingers. It may poison the foe. (20% chance) |
| PIN MISSILE | Bug | 25 | 95 | Sharp pins are shot at the foe and hit two to five times at once. |
| LEER | Normal | — | 100 | The foe is given an intimidating look that lowers its DEFENSE stat. |
| BITE | Dark | 60 | 100 | The user bites with vicious fangs. It may make the foe flinch. (30% chance) |
| GROWL | Normal | — | 100 | The user growls in a cute way, making the foe lower its ATTACK stat. |
| ROAR | Normal | — | 100 | The foe is made to switch out with an ally. In the wild, the battle ends. |
| SING | Normal | — | 55 | A soothing song in a calming voice lulls the foe into a deep slumber. |
| SUPERSONIC | Normal | — | 55 | The user generates odd sound waves. It may confuse the foe. |
| SONICBOOM | Normal | 1 | 90 | The foe is hit with a shock wave that always inflicts 20- HP damage. |
| DISABLE | Normal | — | 55 | For a few turns, it prevents the foe from using the move it last used. |
| ACID | Poison | 40 | 100 | The foe is sprayed with a harsh, hide- melting acid that may lower DEFENSE. (10% chance) |
| EMBER | Fire | 40 | 100 | The foe is attacked with small flames. The foe may suffer a burn. (10% chance) |
| FLAMETHROWER | Fire | 95 | 100 | The foe is scorched with intense flames. The foe may suffer a burn. (10% chance) |
| MIST | Ice | — | — | The ally party is protected by a mist that prevents stat reductions. |
| WATER GUN | Water | 40 | 100 | The foe is struck with a lot of water expelled forcibly from the mouth. |
| HYDRO PUMP | Water | 120 | 80 | A high volume of water is blasted at the foe under great pressure. |
| SURF | Water | 95 | 100 | A big wave crashes down on the foe. Can also be used for crossing water. |
| ICE BEAM | Ice | 95 | 100 | The foe is struck with an icy beam. It may freeze the foe solid. (10% chance) |
| BLIZZARD | Ice | 120 | 75 | The foe is blasted with a blizzard. It may freeze the foe solid. (10% chance) |
| PSYBEAM | Psychic | 65 | 100 | A peculiar ray is shot at the foe. It may leave the foe confused. (10% chance) |
| BUBBLEBEAM | Water | 65 | 100 | A spray of bubbles strikes the foe. It may lower the foe's SPEED stat. (10% chance) |
| AURORA BEAM | Ice | 65 | 100 | A rainbow-colored attack beam. It may lower the foe's ATTACK stat. (10% chance) |
| HYPER BEAM | Normal | 150 | 90 | A severely damaging attack that makes the user rest on the next turn. |
| PECK | Flying | 35 | 100 | The foe is jabbed with a sharply pointed beak or horn. |
| DRILL PECK | Flying | 80 | 100 | A corkscrewing attack with the sharp beak acting as a drill. |
| SUBMISSION | Fighting | 80 | 80 | A reckless, full- body throw attack that also hurts the user a little. |
| LOW KICK | Fighting | 1 | 100 | A low, tripping kick that inflicts more damage on heavier foes. |
| COUNTER | Fighting | 1 | 100 | A retaliation move that counters any physical hit with double the damage. |
| SEISMIC TOSS | Fighting | 1 | 100 | A gravity-fed throw that causes damage matching the user's level. |
| STRENGTH | Rock | 75 | 100 | The foe is slugged at maximum power. Can also be used to move boulders. |
| ABSORB | Grass | 35 | 100 | An attack that absorbs half the damage it inflicted to restore HP. |
| MEGA DRAIN | Grass | 60 | 100 | A tough attack that drains half the damage it inflicted to restore HP. |
| LEECH SEED | Grass | — | 90 | A seed is planted on the foe to steal some HP for the user on every turn. |
| GROWTH | Normal | — | — | The user's body is forced to grow, sharply raising SP. ATK |
| RAZOR LEAF | Grass | 55 | 95 | The foe is hit with a cutting leaf. It has a high critical-hit ratio. |
| SOLARBEAM | Grass | 120 | 100 | A 2-turn move that blasts the foe with absorbed energy in the 2nd turn. |
| POISONPOWDER | Poison | — | 75 | A cloud of toxic dust is scattered. It may poison the foe. |
| STUN SPORE | Grass | — | 75 | Paralyzing dust is scattered wildly. It may paralyze the foe. |
| SLEEP POWDER | Grass | — | 75 | A sleep-inducing dust is scattered in high volume around a foe. |
| PETAL DANCE | Grass | 120 | 100 | The user attacks with petals for two to three turns, then gets confused. |
| STRING SHOT | Bug | — | 95 | The foe is bound with strings shot from the mouth to reduce its SPEED. |
| DRAGON RAGE | Dragon | 1 | 100 | The foe is hit with a shock wave that always inflicts 40- HP damage. |
| FIRE SPIN | Fire | 15 | 70 | The foe is trapped in an intense spiral of fire that rages two to five turns. |
| THUNDERSHOCK | Electric | 40 | 100 | An electric shock attack that may also leave the foe paralyzed. (10% chance) |
| THUNDERBOLT | Electric | 95 | 100 | A strong electrical attack that may also leave the foe paralyzed. (10% chance) |
| THUNDER WAVE | Electric | — | 100 | A weak electric shock that is sure to cause paralysis if it hits. |
| THUNDER | Electric | 120 | 75 | A brutal lightning attack that may also leave the foe paralyzed. (30% chance) |
| ROCK THROW | Rock | 50 | 95 | The foe is attacked with a shower of small, easily thrown rocks. |
| EARTHQUAKE | Ground | 100 | 100 | An earthquake that strikes all POKéMON in battle excluding the user. |
| FISSURE | Ground | 1 | 30 | The foe is dropped into a fissure. The foe faints if it hits. |
| DIG | Ground | 60 | 100 | An attack that hits on the 2nd turn. Can also be used to exit dungeons. |
| TOXIC | Poison | — | 85 | A move that badly poisons the foe. Its poison damage worsens every turn. |
| CONFUSION | Psychic | 50 | 100 | A weak telekinetic attack that may also leave the foe confused. (10% chance) |
| PSYCHIC | Psychic | 90 | 100 | A strong telekinetic attack. It may also lower the foe's SP. DEF stat. (10% chance) |
| HYPNOSIS | Psychic | — | 60 | Hypnotic suggestion is used to make the foe fall into a deep sleep. |
| MEDITATE | Psychic | — | — | The user meditates to awaken its power and raise its ATTACK stat. |
| AGILITY | Psychic | — | — | The user relaxes and lightens its body to sharply boost its SPEED. |
| QUICK ATTACK | Normal | 40 | 100 | An almost invisibly fast attack that is certain to strike first. |
| RAGE | Normal | 20 | 100 | An attack that becomes stronger each time the user is hit in battle. |
| TELEPORT | Psychic | — | — | Use it to flee from any wild POKéMON. Also warps to the last POKé CENTER. |
| NIGHT SHADE | Ghost | 40 | 100 | An attack with a mirage that inflicts damage, haunting the opponent. |
| MIMIC | Normal | — | 100 | The user copies the move last used by the foe for the rest of the battle. |
| SCREECH | Normal | — | 85 | An ear-splitting screech is emitted to sharply reduce the foe's DEFENSE. |
| DOUBLE TEAM | Normal | — | — | The user creates illusory copies of itself to raise its evasiveness. |
| RECOVER | Normal | — | — | A self-healing move that restores HP by up to half of the user's maximum HP. |
| HARDEN | Normal | — | — | The user stiffens all the muscles in its body to raise its DEFENSE stat. |
| MINIMIZE | Normal | — | — | The user compresses all the cells in its body to raise its evasiveness. |
| SMOKESCREEN | Normal | — | 100 | An obscuring cloud of smoke or ink reduces the foe's accuracy. |
| CONFUSE RAY | Ghost | — | 100 | The foe is exposed to a sinister ray that triggers confusion. |
| WITHDRAW | Water | — | — | The user withdraws its body in its hard shell, raising its DEFENSE stat. |
| DEFENSE CURL | Normal | — | — | The user curls up to conceal weak spots and raise its DEFENSE stat. |
| BARRIER | Psychic | — | — | The user creates a sturdy wall that sharply raises its DEFENSE stat. |
| LIGHT SCREEN | Psychic | — | — | A wall of light cuts damage from SP. ATK attacks for five turns. |
| HAZE | Ice | — | — | Eliminates all stat changes among all POKéMON engaged in battle. |
| REFLECT | Psychic | — | — | A wall of light cuts damage from physical attacks for five turns. |
| FOCUS ENERGY | Normal | — | — | The user takes a deep breath and focuses to raise its critical-hit ratio. |
| BIDE | Normal | 1 | 100 | The user endures attacks for two turns, then strikes back double. |
| METRONOME | Normal | — | — | Waggles a finger and stimulates the brain into using any move at random. |
| MIRROR MOVE | Flying | — | — | The user counters the move last used by the foe with the same move. |
| SELFDESTRUCT | Normal | 200 | 100 | The user blows up to inflict severe damage, even making itself faint. |
| EGG BOMB | Grass | 100 | 100 | A large egg is hurled with great force at the foe to inflict damage. |
| LICK | Ghost | 20 | 100 | The foe is licked and hit with a long tongue. It may also paralyze. (30% chance) |
| SMOG | Poison | 20 | 70 | The foe is attacked with exhaust gases. It may also poison the foe. (40% chance) |
| SLUDGE | Poison | 65 | 100 | Toxic sludge is hurled at the foe. It may poison the target. (30% chance) |
| BONE CLUB | Ground | 65 | 85 | The foe is clubbed with a bone held in hand. It may make the foe flinch. (10% chance) |
| FIRE BLAST | Fire | 120 | 85 | The foe is hit with an intense flame. It may leave the target with a burn. (10% chance) |
| WATERFALL | Water | 80 | 100 | A powerful charge attack. It can also be used to climb a waterfall. |
| CLAMP | Water | 35 | 75 | The foe is clamped and squeezed by the user's shell for two to five turns. |
| SWIFT | Normal | 60 | — | Star-shaped rays that never miss are fired at all foes in battle. |
| SKULL BASH | Normal | 100 | 100 | The user raises its DEFENSE in the 1st turn, then attacks in the 2nd turn. |
| SPIKE CANNON | Steel | 20 | 100 | Sharp spikes are fired at the foe to strike two to five times. |
| CONSTRICT | Normal | 10 | 100 | The foe is attacked with long tentacles or vines. It may lower SPEED. (10% chance) |
| AMNESIA | Psychic | — | — | Forgets about something and sharply raises SP. DEF. |
| KINESIS | Psychic | — | 80 | The user distracts the foe by bending a spoon. It may lower accuracy. |
| SOFTBOILED | Normal | — | 100 | Heals the user by up to half its full HP. It can be used to heal an ally. |
| HI JUMP KICK | Fighting | 130 | 90 | A strong jumping knee kick. If it misses, the user is hurt. |
| GLARE | Normal | — | 85 | The user intimidates the foe with the design on its belly to cause paralysis. |
| DREAM EATER | Dark | 100 | 120 | Absorbs half the damage it inflicted on a sleeping foe to restore HP. |
| POISON GAS | Poison | — | 90 | The foe is sprayed with a cloud of toxic gas that may poison the foe. |
| BARRAGE | Normal | 15 | 85 | Round objects are hurled at the foe to strike two to five times. |
| LEECH LIFE | Bug | 40 | 100 | An attack that absorbs half the damage it inflicted to restore HP. |
| LOVELY KISS | Normal | — | 75 | The user forces a kiss on the foe with a scary face that induces sleep. |
| SKY ATTACK | Flying | 140 | 90 | A diving attack at full power. It also sharply lowers the user's SP. ATK. |
| TRANSFORM | Normal | — | — | The user transforms into a copy of the foe with even the same move set. |
| BUBBLE | Water | 30 | 100 | A spray of bubbles hits the foe. It may lower the foe's SPEED stat. (10% chance) |
| DIZZY PUNCH | Normal | 70 | 100 | The foe is hit with a rhythmic punch that may leave it confused. (20% chance) |
| SPORE | Grass | — | 100 | The user scatters bursts of fine spores that induce sleep. |
| FLASH | Normal | — | 70 | A blast of light that cuts the foe's accuracy. It also illuminates caves. |
| PSYWAVE | Psychic | 1 | 80 | The foe is attacked with an odd, hot energy wave that varies in intensity. |
| SPLASH | Normal | — | — | The user just flops and splashes around without having any effect. |
| ACID ARMOR | Poison | — | — | The user alters its cells to liquefy itself and sharply raise DEFENSE. |
| CRABHAMMER | Water | 100 | 95 | A large pincer is used to hammer the foe. It has a high critical-hit ratio. |
| EXPLOSION | Normal | 250 | 100 | The user explodes to inflict terrible damage even while fainting itself. |
| FURY SWIPES | Normal | 18 | 80 | The foe is raked with sharp claws or scythes two to five times. |
| BONEMERANG | Ground | 50 | 90 | The user throws a bone that hits the foe once, then once again on return. |
| REST | Psychic | — | — | The user sleeps for two turns to fully restore HP and heal any status problem. |
| ROCK SLIDE | Rock | 90 | 90 | Large boulders are hurled at the foe. It may make the foe flinch. (20% chance) |
| HYPER FANG | Normal | 80 | 90 | The foe is attacked with sharp fangs. It may make the foe flinch. (10% chance) |
| SHARPEN | Normal | — | — | The user reduces its polygon count to sharpen edges and raise ATTACK. |
| CONVERSION | Normal | — | — | The user changes its type to match the type of one of its moves. |
| TRI ATTACK | Normal | 80 | 100 | A simultaneous 3-beam attack that may paralyze, burn, or freeze the foe. (20% chance) |
| SUPER FANG | Normal | 1 | 90 | The user attacks with sharp fangs and halves the foe's HP. |
| SLASH | Normal | 70 | 100 | The foe is slashed with claws, etc. It has a high critical-hit ratio. |
| SUBSTITUTE | Normal | — | — | The user creates a decoy using one- quarter of its full HP. |
| STRUGGLE | Normal | 50 | 100 | An attack that is used only if there is no PP. It also hurts the user. |
| SKETCH | Normal | — | — | This move copies the move last used by the foe, then disappears. |
| TRIPLE KICK | Fighting | 10 | 90 | A 3-kick attack that becomes more powerful with each successive hit. |
| THIEF | Dark | 40 | 100 | An attack that may take the foe's held item if the user isn't holding one. |
| SPIDER WEB | Bug | — | 100 | Ensnares the foe with sticky string so it doesn't flee or switch out. |
| MIND READER | Normal | — | 100 | The user predicts the foe's action to ensure its next attack hits. |
| NIGHTMARE | Ghost | — | 100 | A sleeping foe is shown a nightmare that inflicts some damage every turn. |
| FLAME WHEEL | Fire | 60 | 100 | The user makes a fiery charge at the foe. It may cause a burn. (10% chance) |
| SNORE | Normal | 40 | 100 | An attack that can be used only while asleep. It may cause flinching. (30% chance) |
| CURSE | Ghost | — | — | A move that works differently for the GHOST-type and all the other types. |
| FLAIL | Normal | 1 | 100 | A desperate attack that becomes more powerful the less HP the user has. |
| CONVERSION 2 | Normal | — | 100 | The user changes type to make itself resistant to the last attack it took. |
| AEROBLAST | Flying | 100 | 95 | A vortex of air is shot at the foe. It has a high critical-hit ratio. |
| COTTON SPORE | Grass | — | 85 | Cotton-like spores cling to the foe, sharply reducing its SPEED stat. |
| REVERSAL | Fighting | 1 | 100 | An all-out attack that becomes more powerful the less HP the user has. |
| SPITE | Ghost | — | 100 | A move that cuts 2 to 5 PP from the move last used by the foe. |
| POWDER SNOW | Ice | 40 | 100 | Blasts the foe with a snowy gust. It may cause freezing. (10% chance) |
| PROTECT | Normal | — | — | Enables the user to evade all attacks. It may fail if used in succession. |
| MACH PUNCH | Fighting | 40 | 100 | A punch thrown at blinding speed. It is certain to strike first. |
| SCARY FACE | Normal | — | 90 | Frightens the foe with a scary face to sharply reduce its SPEED. |
| FAINT ATTACK | Dark | 60 | — | The user draws up close to the foe disarmingly, then hits without fail. |
| SWEET KISS | Fairy | — | 75 | The user kisses the foe with sweet cuteness that causes confusion. |
| BELLY DRUM | Normal | — | — | The user maximizes its ATTACK stat at the cost of half its full HP. |
| SLUDGE BOMB | Poison | 90 | 100 | Filthy sludge is hurled at the foe. It may poison the target. (30% chance) |
| MUD-SLAP | Ground | 20 | 100 | Mud is hurled in the foe's face to inflict damage and lower its accuracy. |
| OCTAZOOKA | Water | 65 | 100 | Ink is blasted in the foe's face or eyes to damage and lower accuracy. (50% chance) |
| SPIKES | Ground | — | — | A trap of spikes is laid around the foe's party to hurt foes switching in. |
| ZAP CANNON | Electric | 100 | 50 | An electric blast is fired like a cannon to inflict damage and paralyze. |
| FORESIGHT | Normal | — | 100 | Completely negates the foe's efforts to heighten its ability to evade. |
| DESTINY BOND | Ghost | — | — | If the user faints, the foe delivering the final hit also faints. |
| PERISH SONG | Normal | — | — | Any battler that hears this faints in three turns unless it switches. |
| ICY WIND | Ice | 55 | 95 | A chilling wind is used to attack. It also lowers the SPEED stat. |
| DETECT | Fighting | — | — | Enables the user to evade all attacks. It may fail if used in succession. |
| BONE RUSH | Ground | 25 | 90 | The user strikes the foe with a bone in hand two to five times. |
| LOCK-ON | Normal | — | 100 | The user locks on to the foe, making the next move sure to hit. |
| OUTRAGE | Dragon | 120 | 100 | The user thrashes about for two to three turns, then becomes confused. |
| SANDSTORM | Rock | — | — | A 5-turn sandstorm that damages all types except ROCK, GROUND, and STEEL. |
| GIGA DRAIN | Grass | 75 | 100 | A harsh attack that absorbs half the damage it inflicted to restore HP. |
| ENDURE | Normal | — | — | The user endures any hit with 1 HP left. It may fail if used in succession. |
| CHARM | Fairy | — | 100 | The foe is charmed by the user's cute appeals, sharply cutting its ATTACK. |
| ROLLOUT | Rock | 30 | 90 | A 5-turn rolling attack that becomes stronger each time it hits. |
| FALSE SWIPE | Normal | 60 | 100 | A restrained attack that always leaves the foe with at least 1 HP. |
| SWAGGER | Normal | — | 90 | A move that makes the foe confused, but also sharply raises its ATTACK. |
| MILK DRINK | Normal | — | — | Heals the user by up to half its full HP. It can be used to heal an ally. |
| SPARK | Electric | 65 | 100 | An electrically charged tackle that may also paralyze the foe. (30% chance) |
| FURY CUTTER | Bug | 10 | 95 | An attack that grows stronger on each successive hit. |
| STEEL WING | Steel | 75 | 100 | The foe is hit with wings of steel. It may also raise the user's DEFENSE. (10% chance) |
| MEAN LOOK | Normal | — | 100 | The foe is fixed with a mean look that prevents it from escaping. |
| ATTRACT | Normal | — | 100 | If it is the other gender, the foe is made infatuated and unlikely to attack. |
| SLEEP TALK | Normal | — | — | While asleep, the user randomly uses one of the moves it knows. |
| HEAL BELL | Normal | — | — | A soothing bell chimes to heal the status problems of all allies. |
| RETURN | Normal | 1 | 100 | This attack move grows more powerful the more the user likes its TRAINER. |
| PRESENT | Normal | 1 | 90 | The foe is given a booby-trapped gift. It restores HP sometimes, however. |
| FRUSTRATION | Normal | 1 | 100 | This attack move grows more powerful the less the user likes its TRAINER. |
| SAFEGUARD | Normal | — | — | It protects the user's party from all status problems for five turns. |
| PAIN SPLIT | Normal | — | 100 | The user adds its HP to the foe's HP, then equally shares the total HP. |
| SACRED FIRE | Fire | 100 | 95 | A mystical and powerful fire attack that may inflict a burn. (50% chance) |
| MAGNITUDE | Ground | 1 | 100 | A ground-shaking attack against all standing POKéMON. Its power varies. |
| DYNAMICPUNCH | Fighting | 100 | 50 | The foe is punched with the user's full power. It confuses the foe if it hits. |
| MEGAHORN | Bug | 120 | 85 | A brutal ramming attack delivered with a tough and impressive horn. |
| DRAGONBREATH | Dragon | 60 | 100 | The foe is hit with an incredible blast of breath that may also paralyze. (30% chance) |
| BATON PASS | Normal | — | — | The user switches out, passing along any stat changes to the new battler. |
| ENCORE | Normal | — | 100 | Makes the foe use the move it last used repeatedly for two to six turns. |
| PURSUIT | Dark | 40 | 100 | An attack move that works especially well on a foe that is switching out. |
| RAPID SPIN | Normal | 20 | 100 | Frees the user from BIND, LEECH SEED, SPIKES and more, and raises its SPEED. |
| SWEET SCENT | Normal | — | 100 | Allures the foe to reduce evasiveness. It also attracts wild POKéMON. |
| IRON TAIL | Steel | 100 | 85 | An attack with a steel-hard tail. It may lower the foe's DEFENSE stat. (10% chance) |
| METAL CLAW | Steel | 50 | 100 | The foe is attacked with steel claws. It may also raise the user's ATTACK. (10% chance) |
| VITAL THROW | Fighting | 70 | 100 | Makes the user attack after the foe. In return, it will not miss. |
| MORNING SUN | Normal | — | — | Restores the user's HP. The amount of HP regained varies with the weather. |
| SYNTHESIS | Grass | — | — | Restores the user's HP. The amount of HP regained varies with the weather. |
| MOONLIGHT | Fairy | — | — | Restores the user's HP. The amount of HP regained varies with the weather. |
| HIDDEN POWER | Normal | 1 | 100 | An attack that varies in type and intensity depending on the user. |
| CROSS CHOP | Fighting | 100 | 80 | The foe is hit with double chops. It has a high critical-hit ratio. |
| TWISTER | Dragon | 40 | 100 | A vicious twister attacks the foe. It may make the foe flinch. (20% chance) |
| RAIN DANCE | Water | — | — | A heavy rain falls for five turns, powering up WATER- type moves. |
| SUNNY DAY | Fire | — | — | The sun blazes for five turns, powering up FIRE-type moves. |
| CRUNCH | Dark | 80 | 100 | The foe is crunched with sharp fangs. It may lower the foe's SP. DEF. (20% chance) |
| MIRROR COAT | Psychic | 1 | 100 | A retaliation move that pays back the foe's special attack double. |
| PSYCH UP | Normal | — | — | The user hypnotizes itself into copying any stat change made by the foe. |
| EXTREMESPEED | Normal | 80 | 100 | A blindingly speedy charge attack that always goes before any other. |
| ANCIENTPOWER | Rock | 60 | 100 | An ancient power is used to attack. It may also raise all the user's stats. (10% chance) |
| SHADOW BALL | Ghost | 80 | 100 | A shadowy blob is hurled at the foe. May also lower the foe's SP. DEF. (20% chance) |
| FUTURE SIGHT | Psychic | 120 | 100 | Two turns after this move is used, the foe is attacked psychically. |
| ROCK SMASH | Fighting | 20 | 100 | An attack that may also cut DEFENSE. It can also smash cracked boulders. (50% chance) |
| WHIRLPOOL | Water | 15 | 70 | The foe is trapped in a fast, vicious whirlpool for two to five turns. |
| BEAT UP | Dark | 10 | 100 | All party POKéMON join in the attack. The more allies, the more damage. |
| FAKE OUT | Normal | 40 | 100 | An attack that hits first and causes flinching. Usable only on 1st turn. |
| UPROAR | Normal | 50 | 100 | The user attacks in an uproar that prevents sleep for two to five turns. |
| STOCKPILE | Normal | — | — | The user charges up power for use later. It can be used three times. |
| SPIT UP | Normal | 100 | 100 | The power built using STOCKPILE is released at once for attack. |
| SWALLOW | Normal | — | — | The energy it built using STOCKPILE is absorbed to restore HP. |
| HEAT WAVE | Fire | 100 | 90 | The user exhales a heated breath to attack. It may also inflict a burn. (10% chance) |
| HAIL | Ice | — | — | A hailstorm lasting five turns damages all POKéMON except the ICE-type. |
| TORMENT | Dark | — | 100 | It enrages the foe, making it incapable of using the same move successively. |
| FLATTER | Dark | — | 100 | Flattery is used to confuse the foe, but its SP. ATK also rises. |
| WILL-O-WISP | Fire | — | 75 | A sinister, bluish white flame is shot at the foe to inflict a burn. |
| MEMENTO | Dark | — | 100 | The user faints, but sharply lowers the foe's ATTACK and SP. ATK. |
| FACADE | Normal | 70 | 100 | An attack that is boosted if user is burned, poisoned, or paralyzed. |
| FOCUS PUNCH | Fighting | 150 | 100 | An attack that is executed last. The user flinches if hit beforehand. |
| SMELLINGSALT | Normal | 60 | 100 | Doubly effective on a paralyzed foe, but it also cures the foe's paralysis. |
| FOLLOW ME | Normal | — | 100 | The user draws attention to itself, making foes attack only the user. |
| NATURE POWER | Normal | — | 95 | An attack that changes type depending on the user's location. |
| CHARGE | Electric | — | 100 | The user charges power to boost the ELECTRIC move it uses next. |
| TAUNT | Dark | — | 100 | The foe is taunted into a rage that allows it to use only attack moves. |
| HELPING HAND | Normal | — | 100 | A move that boosts the power of the ally's attack in a battle. |
| TRICK | Psychic | — | 100 | A move that tricks the foe into trading held items with the user. |
| ROLE PLAY | Psychic | — | 100 | The user mimics the foe completely and copies the foe's ability. |
| WISH | Normal | — | 100 | A self-healing move that restores half the full HP on the next turn. |
| ASSIST | Normal | — | 100 | The user randomly picks and uses a move of an allied POKéMON. |
| INGRAIN | Grass | — | 100 | The user lays roots that restore HP on every turn. It can't switch out. |
| SUPERPOWER | Fighting | 120 | 100 | A powerful attack, but it also lowers the user's ATTACK and DEFENSE stats. |
| MAGIC COAT | Psychic | — | 100 | Reflects back the foe's LEECH SEED and any status- damaging move. |
| RECYCLE | Normal | — | 100 | A move that recycles a used item for use once more. |
| REVENGE | Fighting | 60 | 100 | An attack move that gains in intensity if the target has hurt the user. |
| BRICK BREAK | Fighting | 75 | 100 | An attack that also breaks any barrier like LIGHT SCREEN and REFLECT. |
| YAWN | Normal | — | 100 | A huge yawn lulls the foe into falling asleep on the next turn. |
| KNOCK OFF | Dark | 20 | 100 | Knocks down the foe's held item to prevent its use during the battle. |
| ENDEAVOR | Normal | 1 | 100 | Gains power the fewer HP the user has compared with the foe. |
| ERUPTION | Fire | 150 | 100 | The higher the user's HP, the more powerful this attack becomes. |
| SKILL SWAP | Psychic | — | 100 | The user employs its psychic power to swap abilities with the foe. |
| IMPRISON | Psychic | — | 100 | Prevents foes from using any move that is also known by the user. |
| REFRESH | Normal | — | 100 | A self-healing move that cures the user of a poisoning, burn, or paralysis. |
| GRUDGE | Ghost | — | 100 | If the user faints, this move deletes the PP of the move that finished it. |
| SNATCH | Dark | — | 100 | Steals the effects of the foe's healing or status- changing move. |
| SECRET POWER | Normal | 70 | 100 | An attack that may have an additional effect that varies with the terrain. (30% chance) |
| DIVE | Water | 60 | 100 | The user dives underwater on the first turn and strikes next turn. |
| ARM THRUST | Fighting | 15 | 100 | A quick flurry of straight-arm punches that hit two to five times. |
| CAMOUFLAGE | Normal | — | 100 | Alters the user's type depending on the location's terrain. |
| TAIL GLOW | Bug | — | 100 | The user flashes a light that sharply raises its SP. ATK stat. |
| LUSTER PURGE | Psychic | 70 | 100 | A burst of light injures the foe. It may also lower the foe's SP. DEF. (50% chance) |
| MIST BALL | Psychic | 70 | 100 | A flurry of down hits the foe. It may also lower the foe's SP. ATK. (50% chance) |
| FEATHERDANCE | Flying | — | 100 | The foe is covered with a mass of down that sharply cuts the ATTACK stat. |
| TEETER DANCE | Normal | — | 100 | A wobbly dance that confuses all the POKéMON in battle. |
| BLAZE KICK | Fire | 95 | 100 | A fiery kick with a high critical-hit ratio. It may also burn the foe. (10% chance) |
| MUD SPORT | Ground | — | 100 | Weakens ELECTRIC- type attacks while the user is in the battle. |
| ICE BALL | Ice | 30 | 90 | A 5-turn rolling attack that becomes stronger each time it rolls. |
| NEEDLE ARM | Grass | 60 | 100 | An attack using thorny arms. It may make the foe flinch. (30% chance) |
| SLACK OFF | Normal | — | 100 | The user slacks off and restores its HP by half its full HP. |
| HYPER VOICE | Normal | 90 | 100 | The user lets loose a horribly loud shout with the power to damage. |
| POISON FANG | Poison | 50 | 100 | The foe is bitten with toxic fangs. It may also badly poison the foe. (30% chance) |
| CRUSH CLAW | Normal | 75 | 95 | The foe is attacked with sharp claws. It may also lower the foe's DEFENSE. (50% chance) |
| BLAST BURN | Fire | 200 | 90 | The foe is hit with a huge explosion. The user can't move on the next turn. |
| HYDRO CANNON | Water | 200 | 90 | The foe is hit with a watery cannon. The user can't move on the next turn. |
| METEOR MASH | Steel | 100 | 90 | The foe is hit with a hard, fast punch. It may also raise the user's ATTACK. (20% chance) |
| ASTONISH | Ghost | 30 | 100 | An attack using a startling shout. It also may make the foe flinch. (30% chance) |
| WEATHER BALL | Normal | 50 | 100 | An attack that varies in power and type depending on the weather. |
| AROMATHERAPY | Grass | — | — | A soothing scent is released to heal all status problems in the user's party. |
| FAKE TEARS | Dark | — | 100 | The user feigns crying to sharply lower the foe's SP. DEF stat. |
| AIR CUTTER | Flying | 55 | 95 | The foe is hit with razor-like wind. It has a high critical-hit ratio. |
| OVERHEAT | Fire | 140 | 90 | An intense attack that also sharply reduces the user's SP. ATK stat. |
| ODOR SLEUTH | Normal | — | 100 | Completely negates the foe's efforts to heighten its ability to evade. |
| ROCK TOMB | Rock | 50 | 80 | Boulders are hurled at the foe. It also lowers the foe's SPEED if it hits. |
| SILVER WIND | Bug | 60 | 100 | The foe is attacked with a silver dust. It may raise all the user's stats. (10% chance) |
| METAL SOUND | Steel | — | 85 | A horrible metallic screech is used to sharply lower the foe's SP. DEF. |
| GRASSWHISTLE | Grass | — | 55 | A pleasant melody is played to lull the foe into a deep sleep. |
| TICKLE | Normal | — | 100 | The foe is made to laugh, reducing its ATTACK and DEFENSE stats. |
| COSMIC POWER | Psychic | — | — | The user absorbs a mystic power to raise its DEFENSE and SP. DEF. |
| WATER SPOUT | Water | 150 | 100 | The higher the user's HP, the more powerful this attack becomes. |
| SIGNAL BEAM | Bug | 75 | 100 | The foe is hit with a flashing beam that may also cause confusion. (10% chance) |
| SHADOW PUNCH | Ghost | 60 | — | The user throws a punch from the shadows. It cannot be evaded. |
| EXTRASENSORY | Psychic | 80 | 100 | The user attacks with an odd power that may make the foe flinch. (10% chance) |
| SKY UPPERCUT | Fighting | 85 | 95 | The user attacks with an uppercut thrown skywards with force. |
| SAND TOMB | Ground | 15 | 70 | The foe is trapped inside a painful sandstorm for two to five turns. |
| SHEER COLD | Ice | 1 | 30 | The foe is attacked with ultimate cold that causes fainting if it hits. |
| MUDDY WATER | Water | 95 | 85 | The user attacks with muddy water. It may also lower the foe's accuracy. (30% chance) |
| BULLET SEED | Grass | 25 | 100 | The user shoots seeds at the foe. Two to five seeds are shot at once. |
| AERIAL ACE | Flying | 60 | — | An extremely fast attack against one target. It can't be evaded. |
| ICICLE SPEAR | Ice | 30 | 100 | Sharp icicles are fired at the foe. It strikes two to five times. |
| IRON DEFENSE | Steel | — | — | The user hardens its body's surface to sharply raise its DEFENSE stat. |
| BLOCK | Normal | — | 100 | The user blocks the foe's way with arms spread wide to prevent escape. |
| HOWL | Normal | — | — | The user howls to raise its spirit and boost its ATTACK stat. |
| DRAGON CLAW | Dragon | 80 | 100 | Sharp, huge claws hook and slash the foe quickly and with great power. |
| FRENZY PLANT | Grass | 200 | 90 | The foe is hit with an enormous branch. The user can't move on the next turn. |
| BULK UP | Fighting | — | — | The user bulks up its body to boost both its ATTACK and DEFENSE stats. |
| BOUNCE | Flying | 85 | 85 | The user bounces on the foe on the 2nd turn. It may paralyze the foe. (30% chance) |
| MUD SHOT | Ground | 55 | 95 | The user attacks by hurling mud. It also reduces the foe's SPEED. |
| POISON TAIL | Poison | 50 | 100 | An attack with a high critical-hit ratio. It may also poison the foe. (10% chance) |
| COVET | Normal | 40 | 100 | A cutely executed attack that also steals the foe's hold item. |
| VOLT TACKLE | Electric | 120 | 100 | The user throws an electrified tackle. It hurts the user a little. |
| MAGICAL LEAF | Grass | 60 | — | The foe is attacked with a strange leaf that cannot be evaded. |
| WATER SPORT | Water | — | 100 | Weakens FIRE-type attacks while the user is in the battle. |
| CALM MIND | Psychic | — | — | The user focuses its mind to raise the SP. ATK and SP. DEF stats. |
| LEAF BLADE | Grass | 90 | 100 | The foe is slashed with a sharp leaf. It has a high critical-hit ratio. |
| DRAGON DANCE | Dragon | — | — | A mystic, powerful dance that boosts the user's ATTACK and SPEED stats. |
| ROCK BLAST | Rock | 25 | 90 | The user hurls two to five hard rocks at the foe to attack. |
| SHOCK WAVE | Electric | 60 | — | A rapid jolt of electricity strikes the foe. It can't be evaded. |
| WATER PULSE | Water | 60 | 100 | An attack with a pulsing blast of water. It may also confuse the foe. (20% chance) |
| DOOM DESIRE | Steel | 120 | 85 | A move that attacks the foe with a blast of light two turns after use. |
| PSYCHO BOOST | Psychic | 140 | 90 | An intense attack that also sharply reduces the user's SP. ATK stat. |
| DRAGON PULSE | Dragon | 90 | 100 | The foe is attacked with a shock wave made by the user. |
| FOCUS BLAST | Fighting | 120 | 70 | The user attacks at full power. May lower foe's Sp. Def stat. (10% chance) |
| SHADOW CLAW | Ghost | 70 | 100 | The user slashes the foe the instant an opportunity arises. |
| DARK PULSE | Dark | 80 | 100 | The user releases an aura of darkness. May make the target flinch. (20% chance) |
| ROOST | Flying | — | — | The user lands and rests it's body, restoring HP by half. |
| BULLET PUNCH | Steel | 40 | 100 | The user strikes with as fast as a bullet. This move strikes first. |
| FLARE BLITZ | Fire | 120 | 100 | The user cloaks itself in fire and charges. The user takes damage. |
| POISON JAB | Poison | 80 | 100 | A sickening jab or strike that may leave the foe poisoned. (20% chance) |
| EARTH POWER | Ground | 80 | 100 | The ground under the foe erupts with power. It may lower foe's Sp. Def. (10% chance) |
| GIGA IMPACT | Normal | 150 | 90 | The user attacks with every bit of it's power. Must recharge after use. |
| ICE SHARD | Ice | 40 | 100 | Foe is attacked with chunks of ice. This move always goes first. |
| SHADOW SNEAK | Ghost | 40 | 100 | User extends its shadow to attack from behind. Always strikes first. |
| PSYCHO POWER | Psychic | 90 | 100 | User unleashes Psycho Power to crush the foe. May lower defense. (10% chance) |
| FLASH CANNON | Steel | 80 | 100 | The user attacks with light energy. May lower SP. DEF stat. (10% chance) |
| DRACO METEOR | Dragon | 140 | 90 | Comets are summoned to strike the target. Sharply lowers own SP. ATK. |
| LEAF STORM | Grass | 140 | 90 | Opponent is hit by a storm of leaves. Sharply lowers own SP. ATK. |
| OMINOUS WIND | Ghost | 60 | 100 | Foe is struck with repulsive wind. May raise all user's stats. (10% chance) |
| SCORCH SAND | Ground | 70 | 100 | Scorching sand is thrown at the target. May also cause burn. (30% chance) |
| NASTY PLOT | Dark | — | 100 | User thinks of bad thoughts. It sharply raises SP. ATK stat. |
| X SCISSOR | Bug | 80 | 100 | The user slashes at the foe by crossing its scythes or claws. |
| SEED BOMB | Grass | 80 | 100 | The user slams a barrage of hard-shelled seeds down on the target. |
| DRAIN PUNCH | Fighting | 75 | 100 | An energy-draining punch that restores the user's health. |
| AQUA JET | Water | 40 | 100 | Attacks at speed that makes it almost invisible. Always goes first. |
| BOOMBURST | Normal | 140 | 100 | Attacks with the destructive power of an explosive sound. |
| NIGHT SLASH | Dark | 70 | 100 | User slashes when an opportunity arises. High crit chance. |
| AURA SPHERE | Fighting | 80 | — | The user blasts the foe with its aura. This attack never misses. |
| MOONBLAST | Fairy | 95 | 100 | The user attacks with the moon's power. It may lower the foe's SP. ATK. (20% chance) |
| PLAY ROUGH | Fairy | 90 | 90 | The user plays rough with the foe. It may also lower the foe's ATTACK. (10% chance) |
| FAIRY WIND | Fairy | 40 | 100 | The user stirs up a fairy wind and strikes the foe with it. |
| DRAIN KISS | Fairy | 50 | 100 | A draining kiss. The user gets back most of the damage it deals as HP. |
| DAZZLE GLEAM | Fairy | 80 | 100 | The user gives off a powerful flash that damages both foes. |
| FAE VOICE | Fairy | 40 | — | A charming cry that hits both foes. This attack never misses. |
| CLOSE COMBAT | Fighting | 120 | 100 | The user fights up close, lowering its own DEFENSE and SP. DEF. |
| BRAVE BIRD | Flying | 120 | 100 | A reckless dive at full power. The user also takes damage. |
| WILD CHARGE | Electric | 110 | 100 | An electrified tackle that also hurts the user a little. |
| ICICLE CRASH | Ice | 85 | 90 | Large icicles drop onto the foe. It may make the foe flinch. (30% chance) |
| IRON HEAD | Steel | 80 | 100 | The user rams with its steel-hard head. It may make the foe flinch. (20% chance) |
| BUG BUZZ | Bug | 90 | 100 | A buzzing sound wave attacks. It may lower the foe's SP. DEF. (10% chance) |
| POWER GEM | Rock | 80 | 100 | The user attacks with a ray of light that sparkles like gemstones. |
| ENERGY BALL | Grass | 90 | 100 | The power of nature is fired in a ball. It may lower the foe's SP. DEF. (10% chance) |
| BULLDOZE | Ground | 60 | 100 | The user stomps, hitting everyone nearby and lowering their SPEED. |
| SNARL | Dark | 55 | 95 | The user yells at the foes, lowering their SP. ATK. |
| QUIVER DANCE | Bug | — | — | A mystic dance that raises SP. ATK, SP. DEF, and SPEED. |
| SHELL SMASH | Normal | — | — | Lowers defenses to sharply raise ATTACK, SP. ATK, and SPEED. |
| AURORA VEIL | Ice | — | — | Weakens all attacks for five turns. Can only be used in a hailstorm. |
| TAILWIND | Flying | — | — | Stirs up a wind that doubles the party's SPEED for four turns. |
| AIR SLASH | Flying | 75 | 95 | Attacks with a blade of air that slices the sky. It may make the foe flinch. (30% chance) |

## Changes from FireRed

Compared with the original FireRed (commit `539ed3616`, where the hack split from pret/pokefirered). Changes made only in battle code, without touching a move's data or description, don't show up here.

### Changed moves (68)

| Move | Changes |
|---|---|
| DOUBLESLAP | type Normal → Fairy |
| COMET PUNCH | type Normal → Fighting; power 18 → 15 |
| RAZOR WIND | type Normal → Flying; accuracy 100 → 95; PP 10 → 15; side-effect chance — → 20%; effect: 2-turn attack → one-turn attack, high critical-hit ratio; hits both foes → one foe; new description: "Blades of wind hit the foe quickly. It has a high critical-hit ratio." |
| CUT | type Normal → Bug; power 50 → 60; accuracy 95 → 100; PP 30 → 25 |
| FLY | power 70 → 100; accuracy 95 → 100 |
| MEGA KICK | power 120 → 110; accuracy 75 → 85; PP 5 → 10 |
| ROLLING KICK | accuracy 85 → 100; PP 15 → 25 |
| THRASH | power 90 → 120 |
| POISON STING | power 15 → 25 |
| TWINEEDLE | power 25 → 40 |
| PIN MISSILE | power 14 → 25; accuracy 85 → 95 |
| HYDRO PUMP | PP 5 → 10 |
| ICE BEAM | PP 10 → 15 |
| BLIZZARD | accuracy 70 → 75 |
| STRENGTH | type Normal → Rock; power 80 → 75 |
| ABSORB | power 20 → 35; PP 20 → 35 |
| MEGA DRAIN | power 40 → 60; PP 10 → 25 |
| GROWTH | effect: raises SP. ATK by 1 → raises SP. ATK by 2; new description: "The user's body is forced to grow, sharply raising SP. ATK" |
| PETAL DANCE | power 70 → 120 |
| THUNDER | accuracy 70 → 75 |
| ROCK THROW | accuracy 90 → 95 |
| PSYCHIC | PP 10 → 15 |
| NIGHT SHADE | power 1 → 40; PP 15 → 30; effect: damage equal to the user's level → normal damaging attack; new description: "An attack with a mirage that inflicts damage, haunting the opponent." |
| RECOVER | PP 20 → 5 |
| EGG BOMB | type Normal → Grass; accuracy 75 → 100; PP 10 → 15 |
| FIRE BLAST | PP 5 → 10 |
| SPIKE CANNON | type Normal → Steel |
| KINESIS | no longer reflected by MAGIC COAT |
| SOFTBOILED | PP 10 → 5 |
| HI JUMP KICK | power 85 → 130; PP 20 → 10 |
| GLARE | accuracy 75 → 85 |
| DREAM EATER | type Psychic → Dark; accuracy 100 → 120 |
| POISON GAS | accuracy 55 → 90 |
| LEECH LIFE | power 20 → 40 |
| SKY ATTACK | side-effect chance 30% → 100%; effect: 2-turn attack, may flinch → one-turn attack, sharply lowers the user's SP. ATK; new description: "A diving attack at full power. It also sharply lowers the user's SP. ATK." |
| TRANSFORM | priority 0 → +1 |
| BUBBLE | power 20 → 30 |
| CRABHAMMER | power 90 → 100; accuracy 85 → 95 |
| REST | PP 10 → 5 |
| ROCK SLIDE | power 75 → 90; PP 10 → 15; side-effect chance 30% → 20% |
| TRIPLE KICK | PP 10 → 20 |
| CURSE | type ??? → Ghost |
| SWEET KISS | type Normal → Fairy |
| OCTAZOOKA | accuracy 85 → 100 |
| BONE RUSH | accuracy 80 → 90 |
| OUTRAGE | power 90 → 120 |
| GIGA DRAIN | power 60 → 75; PP 5 → 15 |
| CHARM | type Normal → Fairy |
| FALSE SWIPE | power 40 → 60 |
| STEEL WING | power 70 → 75; accuracy 90 → 100 |
| RAPID SPIN | new description: "Frees the user from BIND, LEECH SEED, SPIKES and more, and raises its SPEED." |
| IRON TAIL | accuracy 75 → 85; side-effect chance 30% → 10% |
| METAL CLAW | accuracy 95 → 100 |
| MOONLIGHT | type Normal → Fairy |
| EXTREMESPEED | priority +1 → +2 |
| FUTURE SIGHT | power 80 → 120; accuracy 90 → 100 |
| NATURE POWER | accuracy — → 95 |
| SNATCH | now copied by MIRROR MOVE |
| BLAZE KICK | power 85 → 95; accuracy 90 → 100 |
| BLAST BURN | power 150 → 200 |
| HYDRO CANNON | power 150 → 200 |
| METEOR MASH | accuracy 85 → 90 |
| SKY UPPERCUT | accuracy 90 → 95 |
| BULLET SEED | power 10 → 25 |
| ICICLE SPEAR | power 10 → 30 |
| FRENZY PLANT | power 150 → 200 |
| LEAF BLADE | power 70 → 90 |
| ROCK BLAST | accuracy 80 → 90 |

### Physical and special (55)

In FireRed a move's type decided whether it was physical or special (Fire, Water, Grass, Electric, Psychic, Ice, Dragon and Dark were special). Each move now has its own category, as in later games. These moves are in a different category from before:

| Move | FireRed | Now |
|---|---|---|
| FIRE PUNCH | Special | Physical |
| ICE PUNCH | Special | Physical |
| THUNDERPUNCH | Special | Physical |
| RAZOR WIND | Physical | Special |
| GUST | Physical | Special |
| VINE WHIP | Special | Physical |
| BITE | Special | Physical |
| SONICBOOM | Physical | Special |
| ACID | Physical | Special |
| HYPER BEAM | Physical | Special |
| RAZOR LEAF | Special | Physical |
| NIGHT SHADE | Physical | Special |
| SMOG | Physical | Special |
| SLUDGE | Physical | Special |
| WATERFALL | Special | Physical |
| CLAMP | Special | Physical |
| SWIFT | Physical | Special |
| SKY ATTACK | Physical | Special |
| CRABHAMMER | Special | Physical |
| TRI ATTACK | Physical | Special |
| THIEF | Special | Physical |
| FLAME WHEEL | Special | Physical |
| SNORE | Physical | Special |
| AEROBLAST | Physical | Special |
| FAINT ATTACK | Special | Physical |
| SLUDGE BOMB | Physical | Special |
| MUD-SLAP | Physical | Special |
| OUTRAGE | Special | Physical |
| SPARK | Special | Physical |
| SACRED FIRE | Special | Physical |
| PURSUIT | Special | Physical |
| HIDDEN POWER | Physical | Special |
| CRUNCH | Special | Physical |
| ANCIENTPOWER | Physical | Special |
| SHADOW BALL | Physical | Special |
| BEAT UP | Special | Physical |
| UPROAR | Physical | Special |
| SPIT UP | Physical | Special |
| KNOCK OFF | Special | Physical |
| DIVE | Special | Physical |
| BLAZE KICK | Special | Physical |
| ICE BALL | Special | Physical |
| NEEDLE ARM | Special | Physical |
| HYPER VOICE | Physical | Special |
| WEATHER BALL | Physical | Special |
| AIR CUTTER | Physical | Special |
| SILVER WIND | Physical | Special |
| SIGNAL BEAM | Physical | Special |
| BULLET SEED | Special | Physical |
| ICICLE SPEAR | Special | Physical |
| DRAGON CLAW | Special | Physical |
| MUD SHOT | Physical | Special |
| VOLT TACKLE | Special | Physical |
| LEAF BLADE | Special | Physical |
| DOOM DESIRE | Physical | Special |

### New moves (47)

Not in FireRed. Their power, accuracy and effect are in the table above.

| Move | Type | Category |
|---|---|---|
| DRAGON PULSE | Dragon | Special |
| FOCUS BLAST | Fighting | Special |
| SHADOW CLAW | Ghost | Physical |
| DARK PULSE | Dark | Special |
| ROOST | Flying | Status |
| BULLET PUNCH | Steel | Physical |
| FLARE BLITZ | Fire | Physical |
| POISON JAB | Poison | Physical |
| EARTH POWER | Ground | Special |
| GIGA IMPACT | Normal | Physical |
| ICE SHARD | Ice | Physical |
| SHADOW SNEAK | Ghost | Physical |
| PSYCHO POWER | Psychic | Physical |
| FLASH CANNON | Steel | Special |
| DRACO METEOR | Dragon | Special |
| LEAF STORM | Grass | Special |
| OMINOUS WIND | Ghost | Special |
| SCORCH SAND | Ground | Special |
| NASTY PLOT | Dark | Status |
| X SCISSOR | Bug | Physical |
| SEED BOMB | Grass | Physical |
| DRAIN PUNCH | Fighting | Physical |
| AQUA JET | Water | Physical |
| BOOMBURST | Normal | Special |
| NIGHT SLASH | Dark | Physical |
| AURA SPHERE | Fighting | Special |
| MOONBLAST | Fairy | Special |
| PLAY ROUGH | Fairy | Physical |
| FAIRY WIND | Fairy | Special |
| DRAIN KISS | Fairy | Special |
| DAZZLE GLEAM | Fairy | Special |
| FAE VOICE | Fairy | Special |
| CLOSE COMBAT | Fighting | Physical |
| BRAVE BIRD | Flying | Physical |
| WILD CHARGE | Electric | Physical |
| ICICLE CRASH | Ice | Physical |
| IRON HEAD | Steel | Physical |
| BUG BUZZ | Bug | Special |
| POWER GEM | Rock | Special |
| ENERGY BALL | Grass | Special |
| BULLDOZE | Ground | Physical |
| SNARL | Dark | Special |
| QUIVER DANCE | Bug | Status |
| SHELL SMASH | Normal | Status |
| AURORA VEIL | Ice | Status |
| TAILWIND | Flying | Status |
| AIR SLASH | Flying | Special |
