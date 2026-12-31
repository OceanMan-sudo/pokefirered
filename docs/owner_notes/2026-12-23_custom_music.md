# Custom music (23 December)

The owner may have MIDI songs to add. He was told it is possible and asked to send the `.mid`, where it came from, where it should play and who arranged it (for [CREDITS.md](../../CREDITS.md)).

- **Room:** about 5.5 MB free inside the 16 MB ROM (the gap between `multiboot_data` and `gfx_data`, which has a fixed address; the build's "45.94%" line counts the gap as used); a song is roughly 10 KB. No EWRAM cost.
- **Limits:** 10 tracks for music (`NUM_TRACKS_BGM`, `sound/music_player_table.inc`), 5 sampled notes at once (`src/m4a.c`) plus the Game Boy channels. Loop markers are needed in the MIDI.
- **Instruments:** a MIDI only holds notes; pick an existing voicegroup (`sound/voice_groups.inc`).
- **Files to touch:** the `.mid` in `sound/songs/midi/`, a rule in `songs.mk`, `sound/song_table.inc`, `include/constants/songs.h`, `ld_script.ld`.
- **Spare slot:** `MUS_SEVII_123` is unused by maps since 23 December (it was a copy of Pewter City).
- Claude can check tracks, looping and which song plays, but cannot hear it: the owner is the ears.

## Owner's picks (23 December)

All eight MIDIs are in `dev_scripts/music/source/`. `dev_scripts/music/arrange.py` turns them into game songs: it gives each part one of the game's own instruments (`voicegroup191`), puts drums on the real drum kit (the pack plays them on xylophone and timpani), cuts to 10 tracks and keeps the loops. **Six of the eight are in the game, tested by the owner** (23 December, owner approved after hearing previews; the intro echo in Gym Johto was removed at his request, `after` in the script). Saffron had HGSS Goldenrod City for a day; the owner wasn't in love with it, so it plays Pewter's song again. Black/White Legendary was tried and dropped (it didn't sound good on the GBA's instruments, even softened); LUGIA, HO-OH and future box legends share MEWTWO's song, which he loves. Loudness was matched to FireRed's songs with these `-V` values in `songs.mk`: Rocket 127, Johto gym 116, Dark Matter 127, Mt. Freeze 120, Victory Road 78, Pokeathlon 86.

| Where | Song |
|---|---|
| Team Rocket battles (grunts, JESSIE & JAMES, BUTCH & CASSIDY, GIOVANNI except his gym) | HGSS Team Rocket Battle |
| Seafoam Islands | PMD Mt. Freeze |
| Victory Road | RSE Victory Road |
| MEWTWO, LUGIA, HO-OH and later box legends | Second Dark Matter Battle (the pack lists it under Super Mystery Dungeon; he called it Sky) |
| JANINE | HGSS Gym Battle Johto |
| Gym leaders met after the Champion (30 December; drums, loop and crowded notes fixed 31 December, to hear) | HGSS Gym Battle Kanto (the owner's MIDI; its channels swap instruments, so `voices` in the script follows them) |
| SERENE WOODS and CRYSTALMERE (29 December, on trial) | DPPt Eterna Forest |
| SEASIDE CAVERN and CINNABAR VOLCANO (29 December, on trial) | HGSS Burned Tower |
| Battle Houses, as room music (Claude's suggestion; he said to try it) | HGSS Pokeathlon |

The FireRed gym leader and Elite Four theme stays: he likes it (owner, 23 December). Routes 16 to 18 stay as they are. Not picked: Cerulean Cave, Routes 9 and 10.

## Ideas sent 23 December

Source: [LibertyTwins' music pack](https://www.pokecommunity.com/threads/rom-hacking-music-pack-160-midi-songs-ready-to-use-with-sappy.527582/). Credit LibertyTwins, and GreasyGarlic if Voicegroup V2 is used (Alisa180 for the older All Instruments Patch). The songs expect that voicegroup, so its size and how it fits the decomp must be checked before adding any. The owner wants nothing drastic, only places that obviously need it.

| Where | Plays now | Suggested |
|---|---|---|
| MEWTWO and box legends | MEWTWO has its own theme; LUGIA and HO-OH share the birds' original one | Black/White Legendary |
| Team Rocket battles | the normal trainer theme | HGSS Team Rocket Battle |
| Seafoam Islands | Viridian Forest | PMD Mt. Freeze |
| Cerulean Cave | Rocket Hideout | Liquid Crystal Mt. Silver |
| Victory Road | Mt. Moon (Rock Tunnel too) | RSE Victory Road |
| Saffron City | Pewter City (Viridian too) | HGSS Goldenrod City |
| Routes 9 and 10 | Route 3 | RSE Route 120 |
| Routes 16 to 18 | Route 3 | RSE Route 110 |

The Route 3 song is on 15 routes: 3 to 10 and 16 to 22. Boss battles (the birds) use the Deoxys theme, the owner's choice, and stay.
