# Viridian Gym (owner's plan, 23 December 2026)

Built 23 December. The full game was built and the gym played in an emulator (ROCKETs 1, 3 and 6, BUTCH and CASSIDY to the end; GIOVANNI's first five Pokémon; the gym guide before and after; the empty gym). **Tested by the owner 23 December** (levels are fine, DUGTRIO is the killer).

- All eight trainers are now TEAM ROCKET, with BUTCH and CASSIDY as solo fights. They reuse the old trainers' numbers (`TRAINER_VIRIDIAN_ROCKET_1`–`6`, `TRAINER_VIRIDIAN_BUTCH`, `TRAINER_VIRIDIAN_CASSIDY`). None has a VS SEEKER rematch.
- **They leave once GIOVANNI is beaten** (owner): `FLAG_HIDE_MISC_KANTO_ROCKETS`, the flag FireRed already sets then for Mt. Moon and the Rocket Hideout. They vanish with him in the blackout when you talk to him after the win; if you leave without that talk, they are gone when you come back.
- **7-badge level cap: 52** (was 55 for testing), GIOVANNI's highest level.
- The gym guide's "who could it be?" joke and ROCKET 6's plot twist are the owner's ideas; the other lines were drafted by Claude and approved. Text: `data/maps/ViridianCity_Gym/text.inc`.
- BUTCH and CASSIDY's old shared team is split as in the anime, plus PRIMEAPE and HOUNDOOM (owner approved). No potions (owner). AI level BOSS.
- Solo battle pictures `TRAINER_PIC_BUTCH` (156) and `TRAINER_PIC_CASSIDY` (157): the owner's pictures unchanged, written by `dev_scripts/butch_cassidy/make_gfx.py`. They can be reused for the planned earlier fights.
- CASSIDY's overworld palette uses the shared green slot, so nothing green may be added to this map.

| Trainer | Pokémon | Moves |
|---|---|---|
| ROCKET ♀ (2, 21) | Arbok 47 | Crunch, Poison Jab, Glare, Screech |
|  | Tauros 47 | Rest, Thrash, Take Down, Outrage |
| ROCKET ♂ (11, 14) | Gligar 46 | Aerial Ace, Bulldoze, Knock Off, Sand Attack |
|  | Marowak 46 | Bonemerang, Shadow Punch, Headbutt, Leer |
|  | Marowak 46 | Bone Rush, Brick Break, False Swipe, Focus Energy |
|  | Sandslash 46 (Sand Rush) | Metal Claw, Dig, Slash, Swift |
| ROCKET ♂ (3, 11) | Steelix 48 | Iron Head, Bulldoze, Dragon Breath, Curse |
| ROCKET ♀ (10, 10) | Pupitar 47 | Rock Slide, Thrash, Scary Face, Crunch |
|  | Kabutops 47 | Aqua Jet, Rock Tomb, Slash, Mega Drain |
| ROCKET ♀ (12, 10) | Sandslash 45 | Bulldoze, Metal Claw, Slash, Sand Attack |
|  | Graveler 45 | Rock Slide, Magnitude, Rollout, Defense Curl |
|  | Onix 45 | Rock Tomb, Dragon Breath, Slam, Screech |
|  | Graveler 45 | Rock Blast, Bulldoze, Spikes, Self Destruct |
|  | Marowak 45 | Bonemerang, Shadow Punch, Headbutt, Focus Energy |
| ROCKET ♂ (6, 8), 1 SUPER POTION | Nidorino 47 | Poison Jab, Horn Attack, Double Kick, Flatter |
|  | Nidorina 47 | Poison Jab, Bite, Double Kick, Toxic |
|  | Nidorino 47 | Earth Power, Sludge Bomb, Shock Wave, Focus Energy |
|  | Nidorina 47 | Earth Power, Crunch, Aerial Ace, Poison Jab |
| BUTCH (13, 7) | Hitmontop 48 (Technician) | Fake Out, Mach Punch, Triple Kick, Bulldoze |
|  | Primeape 48 | Cross Chop, Thrash, Rock Tomb, Shadow Claw |
|  | Cloyster 48 (Skill Link) | Icicle Spear, Rock Blast, Surf, Protect |
| CASSIDY (10, 2) | Raticate 48 (Guts) | Super Fang, Hyper Fang, Crunch, Quick Attack |
|  | Houndoom 48 | Flamethrower, Crunch, Will O Wisp, Taunt |
|  | Tentacruel 48 | Sludge Bomb, Surf, Ice Beam, Barrier |
| GIOVANNI (2, 2), 2 HYPER POTIONS, 1 FULL HEAL | Persian 50 (Technician; Scope Lens) | Slash, Night Slash, Aerial Ace, Fake Out |
|  | Dugtrio 48 (Arena Trap; Soft Sand) | Earthquake, Slash, Shadow Claw, Bulldoze |
|  | Rhydon 51 (Solid Rock; Muscle Band) | Earthquake, Horn Drill, Curse, Strength |
|  | Kangaskhan 48 (Iron Fist; Salac Berry) | Mega Punch, Ice Punch, Thunder Punch, Earthquake |
|  | Nidoqueen 52 (Sheer Force; Sitrus Berry) | Earthquake, Sludge Bomb, Blizzard, Seismic Toss |
|  | Nidoking 52 (Sheer Force; Sitrus Berry) | Earthquake, Poison Jab, Fire Blast, Thunder |
