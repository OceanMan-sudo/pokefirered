# MOVE_TUTOR_LOCATIONS.md — move tutors now and in the original game

Documentation only. Built from the game files on 5 December 2026, updated 6 December (Celadon Body Slam, Celadon Seed Bomb), 8 December and 20 December (Game Corner prize room; light check: tutor constants in `include/constants/party_menu.h`, tutor scripts in `data/scripts/move_tutors.inc` and the maps that use them). Rows follow the tutor numbers; the vanilla columns are FireRed's original tutors.

**Repeat tutor (8 December):** the right cashier in the Celadon Game Corner prize room teaches a move again for COINS once its own tutor below has taught it: 300 Metronome, Mimic, Seismic Toss; 500 Mega Punch, Substitute; 1,000 Body Slam, Focus Blast, Icy Wind, Seed Bomb, Shadow Claw, Tailwind, Trick; 2,000 Double-Edge, Heat Wave, Iron Head, Mega Kick, Power Gem, Rock Slide, Scorch Sand, Superpower, Swords Dance, Wild Charge; 5,000 Explosion. Not there: the three punches (already repeatable), Thunder Wave (now TM20) and the Two Island starter moves. Shadow Claw appears once the Pokémon Tower CHANNELER has taught it (`FLAG_TUTOR_SHADOW_CLAW`), Power Gem once the Strange Cave HIKER has (`FLAG_TUTOR_POWER_GEM`, 19 December), Scorch Sand once the Route 19 beach SWIMMER has (`FLAG_TUTOR_SCORCH_SAND`, 19 December), Tailwind and Trick once their tutors have (20 December). **Rule (owner, 20 December): every new tutor move is added to the prize room too, unless that causes a problem.** Rows marked "+ prize room" below.

| Current Tutor Move | Current Location | Vanilla Tutor Move | Vanilla Location |
|---|---|---|---|
| Mega Punch | Route 4 + prize room | Mega Punch | Route 4 |
| Swords Dance | Viridian City + prize room | Swords Dance | Seven Island |
| Mega Kick | Route 4 + prize room | Mega Kick | Route 4 |
| Body Slam | Celadon Dept. Store 3F + prize room | Body Slam | Four Island |
| Double-Edge | Victory Road 2F + prize room | Double-Edge | Victory Road 2F |
| Counter | Not implemented (removed as a tutor move; the Celadon tutor teaches Body Slam since 6 December) | Counter | Celadon Dept. Store 3F |
| Seismic Toss | Pewter Museum 1F + prize room | Seismic Toss | Pewter Museum 1F |
| Mimic | Saffron City, Copycat's house 2F + prize room | Mimic | Saffron City, Copycat's house 2F |
| Metronome | Cinnabar Lab + prize room | Metronome | Cinnabar Lab |
| Soft-Boiled | Not implemented (removed as a tutor move; the Celadon tutor teaches Seed Bomb since 6 December) | Soft-Boiled | Celadon City |
| Dream Eater | Not implemented | Dream Eater | Viridian City |
| Trick | Silph Co. 2F, once (`FLAG_TUTOR_TRICK`; 15 December, was Thunder Wave, now TM20) + prize room (20 December) | Thunder Wave | Silph Co. 2F |
| Explosion | Mt. Ember + prize room | Explosion | Mt. Ember |
| Rock Slide | Rock Tunnel B1F + prize room | Rock Slide | Rock Tunnel B1F |
| Ice Punch | Route 15, House of Elements | — | — |
| Fire Punch | Route 15, House of Elements | — | — |
| Thunder Punch | Route 15, House of Elements | — | — |
| Substitute | Fuchsia City + prize room | Substitute | Fuchsia City |
| Icy Wind | Route 25 (beat every trainer) + prize room | — | — |
| Focus Blast | Route 13 BLACK BELT at (45, 13), beat the nine maze trainers (9 December; was the Saffron Dojo) + prize room | — | — |
| Shadow Claw | Pokémon Tower 1F, the freed CHANNELER at (12, 2), after MR. FUJI is rescued, once (`FLAG_TUTOR_SHADOW_CLAW`; 19 December) + prize room | — | — |
| Seed Bomb | Celadon City, old man behind the pond (was the Route 13 reward until 6 December; that NPC needs a new prize) + prize room | — | — |
| Wild Charge | Route 8, OFFICER JENNY (beat her five POLICEMEN) + prize room | — | — |
| Tailwind | Route 14, ROOST CAFE YOUNGSTER at (2, 2), once (`FLAG_TUTOR_TAILWIND`; 10 December) + prize room (20 December) | — | — |
| Power Gem | The Strange Cave HIKER, once (`FLAG_TUTOR_POWER_GEM`; 19 December): offered right after he is carried out of Strange Cave B4F (Route 21 South), then at the Cinnabar POKéMON CENTER if it wasn't taught + prize room (2,000 COINS) | — | — |
| Scorch Sand | Route 19, beach SWIMMER at (9, 12): beat all seven Route 19 trainers, then she teaches it once (`FLAG_TUTOR_SCORCH_SAND`; 19 December) + prize room (2,000 COINS) | — | — |
| Iron Head | Four Island, House 1 FAT MAN at (8, 3): show the two a WALREIN, then he teaches it once (`FLAG_TUTOR_IRON_HEAD`; 27 December) + prize room (2,000 COINS) | — | — |
| Earth Power | Five Island, Memorial Pillar man at (8, 44): leave a LEMONADE on TECTONIX's grave, then he teaches it once (`FLAG_TUTOR_EARTH_POWER`; 27 December) + prize room (2,000 COINS) | — | — |
| Superpower | Seven Island, man at (7, 18), once (`FLAG_TUTOR_SUPERPOWER`; 28 December) + prize room (2,000 COINS) | — | — |
| Draco Meteor | Route 12 north gatehouse 2F, CLAIR at (9, 2): beat LANCE & CLAIR (Champion), then she teaches it once (`VAR_CLAIR_DRACO_METEOR`; 28 December) + prize room (5,000 COINS) | — | — |
| Heat Wave | CINNABAR BEACH, BLAINE at (29, 14), once after his quest (`FLAG_TUTOR_HEAT_WAVE`; 31 December) + prize room (2,000 COINS) | — | — |
| Frenzy Plant | Two Island, Cape Brink, any number of times (22 December; VENUSAUR in the lead at max friendship) | Frenzy Plant | Two Island, Cape Brink |
| Blast Burn | Two Island, Cape Brink, any number of times (22 December; CHARIZARD in the lead at max friendship) | Blast Burn | Two Island, Cape Brink |
| Hydro Cannon | Two Island, Cape Brink, any number of times (22 December; BLASTOISE in the lead at max friendship) | Hydro Cannon | Two Island, Cape Brink |
