# Custom music (23 December)

The owner may have MIDI songs to add. He was told it is possible and asked to send the `.mid`, where it came from, where it should play and who arranged it (for [CREDITS.md](../../CREDITS.md)).

- **Room:** about 1.3 MB free before the 16 MB ROM would grow (it can go to 32 MB); a song is roughly 10 KB. No EWRAM cost.
- **Limits:** 10 tracks for music (`NUM_TRACKS_BGM`, `sound/music_player_table.inc`), 5 sampled notes at once (`src/m4a.c`) plus the Game Boy channels. Loop markers are needed in the MIDI.
- **Instruments:** a MIDI only holds notes; pick an existing voicegroup (`sound/voice_groups.inc`).
- **Files to touch:** the `.mid` in `sound/songs/midi/`, a rule in `songs.mk`, `sound/song_table.inc`, `include/constants/songs.h`, `ld_script.ld`.
- **Spare slot:** `MUS_SEVII_123` is unused by maps since 23 December (it was a copy of Pewter City).
- Claude can check tracks, looping and which song plays, but cannot hear it: the owner is the ears.

## Ideas sent 23 December (none approved yet)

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

The Route 3 song is on 16 routes: 3 to 10 and 16 to 22. Boss battles (the birds) use the Deoxys theme, the owner's choice, and stay.
