# Custom music (23 December)

The owner may have MIDI songs to add. He was told it is possible and asked to send the `.mid`, where it came from, where it should play and who arranged it (for [CREDITS.md](../../CREDITS.md)).

- **Room:** about 1.3 MB free before the 16 MB ROM would grow (it can go to 32 MB); a song is roughly 10 KB. No EWRAM cost.
- **Limits:** 10 tracks for music (`NUM_TRACKS_BGM`, `sound/music_player_table.inc`), 5 sampled notes at once (`src/m4a.c`) plus the Game Boy channels. Loop markers are needed in the MIDI.
- **Instruments:** a MIDI only holds notes; pick an existing voicegroup (`sound/voice_groups.inc`).
- **Files to touch:** the `.mid` in `sound/songs/midi/`, a rule in `songs.mk`, `sound/song_table.inc`, `include/constants/songs.h`, `ld_script.ld`.
- **Spare slot:** `MUS_SEVII_123` is unused by maps since 23 December (it was a copy of Pewter City).
- Claude can check tracks, looping and which song plays, but cannot hear it: the owner is the ears.
