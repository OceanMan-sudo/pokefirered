#!/usr/bin/env python3
"""Turns the MIDIs in dev_scripts/music/source/ into songs the game can play.

python3 dev_scripts/music/arrange.py            (needs: pip install mido)

The source files come from LibertyTwins' music pack and expect its "All Instruments" voicegroup.
Here every part is given one of the game's own instruments instead (voicegroup191 in
sound/voice_groups.inc), drums go on the real drum kit, and the song is cut to the 10 tracks the
game can play. To change how a song sounds, edit its list below and run this again.

A part is (source channels, instrument, volume, pan, options). Volume is 0-127, pan 0-127 (64 = middle).
Options: up = semitones, top/low = keep only the highest/lowest note, after = leave out everything before this beat,
change = {beat: instrument} for a part that switches instrument on the way.
voices = {source program: instrument or (instrument, loudness)}: for songs whose channels keep switching instruments
(HGSS Gym Kanto). Notes of programs that are not listed are left out.
KIT and HATS parts instead give {source channel: {source note: drum note}}; "*" means any other note.
A (channel, program) pair in place of the channel takes only that program's notes.
"""
import os
import mido

HERE = os.path.dirname(os.path.abspath(__file__))
OUT = os.path.join(HERE, '../../sound/songs/midi')

# Slots of voicegroup191
PIANO, EP_LOW, EP_HIGH, GLOCK, XYLO, BELL, ORGAN = 1, 4, 5, 9, 13, 14, 17
NYLON, OVERDRIVE, DIST_HIGH, FINGER_BASS, FRETLESS, SYNTH_BASS = 24, 29, 30, 33, 35, 38
PIZZ, HARP, TIMPANI, STRINGS, CHOIR = 45, 46, 47, 48, 52
TRUMPET, TUBA, HORN, DIST_LOW, OBOE, FLUTE = 56, 58, 60, 62, 68, 73
SQUARE1, SQUARE2, WAVE = 80, 81, 87     # Game Boy channels: one note at a time each
HAT_OPEN, HAT_CLOSED = 126, 127         # Game Boy noise channel
KICK, SNARE, STICK, CRASH = 36, 38, 37, 49
OPEN, CLOSED = 'open', 'closed'

GM_KIT = {35: KICK, 40: SNARE, 41: 41, 43: 43, 44: None, 45: 45, 47: 47, 50: 50, 49: CRASH, 52: 52, 55: CRASH,
          57: 57, 59: None, 42: None, 46: None}
GM_HATS = {42: CLOSED, 44: CLOSED, 46: OPEN, 59: CLOSED}

SONGS = {
    'mus_hg_vs_rocket': ('HGSS_Battle_Team_Rocket.mid', [
        ([0], TRUMPET, 96, 64, {}),
        ([2], SYNTH_BASS, 84, 64, {}),
        ('KIT', {8: {'*': KICK}, 7: GM_KIT, 6: {'*': CRASH}}, 80, 64),
        ([10, 1], HORN, 92, 48, {}),
        ([3], DIST_LOW, 46, 84, {}),
        ([4], SQUARE2, 54, 40, {'top': 1}),
        ([5], STRINGS, 66, 74, {}),
        ('HATS', {7: GM_HATS}, 100, 64),
    ]),
    'mus_hg_vs_gym_leader_johto': ('HGSS_Battle_Gym_Johto.mid', [
        ([0], TRUMPET, 98, 60, {}),
        ([2], SYNTH_BASS, 84, 64, {}),
        ('KIT', {4: {'*': KICK}, 6: {**GM_KIT, 47: SNARE}, 7: {'*': SNARE}, 8: {'*': CRASH}}, 80, 64),
        ([13], SQUARE1, 64, 44, {'top': 1, 'after': 24}),
        ([1], HORN, 72, 80, {'top': 1}),
        ([10, 14], OVERDRIVE, 36, 88, {}),
        ([11], STRINGS, 72, 56, {}),
        ([3], SQUARE2, 52, 84, {'top': 1, 'after': 24}),
        ([12], GLOCK, 64, 40, {}),
        ('HATS', {5: {'*': CLOSED}, 6: {42: CLOSED, 44: CLOSED, 46: OPEN, 51: CLOSED}}, 90, 64),
    ]),
    'mus_psmd_dark_matter': ('PMD_Sky_Second_Dark_Matter_Battle.mid', [
        ([0], STRINGS, 114, 64, {}),
        ([1], PIANO, 122, 56, {}),
        ([2], HORN, 82, 76, {}),
        ([3], TIMPANI, 100, 64, {'low': 1}),
    ]),
    'mus_pmd_mt_freeze': ('PMD_RT_Mt_Freeze.mid', [
        ([1], FLUTE, 80, 64, {}),
        ([5], EP_LOW, 70, 40, {}),
        ([7], EP_HIGH, 48, 88, {}),
        ([3], PIZZ, 76, 64, {}),
        ([0], GLOCK, 44, 84, {}),
        ([4], WAVE, 72, 48, {'top': 1}),
        ([8], CHOIR, 48, 64, {}),
        ([10], STRINGS, 48, 64, {}),
        ('HATS', {12: {'*': CLOSED}}, 60, 64),
    ]),
    'mus_rse_victory_road': ('RSE_Victory_Road.mid', [
        ([2], TRUMPET, 66, 64, {}),
        ([0], FLUTE, 58, 44, {}),
        ([1], FINGER_BASS, 78, 64, {'low': 1}),
        ('KIT', {3: {'*': KICK}, 6: {'*': 57}}, 92, 64),
        ([5], HORN, 78, 80, {}),
        ([4], STRINGS, 46, 56, {}),
        ([7], BELL, 46, 88, {}),
    ]),
    'mus_hg_pokeathlon': ('HGSS_Pokeathlon.mid', [
        ([0], TRUMPET, 72, 64, {}),
        ([2], SYNTH_BASS, 84, 64, {}),
        ('KIT', {3: GM_KIT}, 100, 64),
        ([1], HORN, 70, 48, {}),
        ([4], DIST_LOW, 40, 88, {}),
        ([5], SQUARE1, 58, 40, {'top': 1}),
        ('HATS', {3: GM_HATS}, 100, 64),
    ]),
    # Five sampled notes at once is the limit: the bass and the echoes are on Game Boy channels
    'mus_dp_eterna_forest': ('DPPT_Eterna_Forest.mid', [
        ([0], FLUTE, 84, 60, {'change': {104: STRINGS, 128: PIANO, 143: FLUTE}}),
        # The bass: it starts and ends as the lowest of the four opening piano notes
        ([6], PIANO, 46, 64, {'change': {40: WAVE, 160: PIANO}}),
        ([2], PIANO, 30, 44, {'top': 1, 'change': {152: HARP, 160: PIANO}}),
        ([3], PIANO, 32, 64, {'change': {152: HARP, 160: PIANO}}),
        ([4], PIANO, 36, 84, {'change': {144: STRINGS, 152: HARP, 160: PIANO}}),
        ([5], GLOCK, 34, 88, {'change': {120: PIANO, 132: HARP, 177: GLOCK}}),
        ([1], SQUARE1, 22, 96, {}),
        ('KIT', {7: {36: KICK, 37: STICK}}, 58, 64),
        ('HATS', {7: {42: CLOSED, 44: CLOSED}}, 52, 64),
    ]),
    'mus_hg_burned_tower': ('HGSS_Burned_Tower.mid', [
        ([3], FLUTE, 104, 60, {'top': 1}),
        ([2], FINGER_BASS, 92, 64, {}),
        ([11], TIMPANI, 100, 64, {}),
        ([1], STRINGS, 62, 56, {}),
        ([0, 6], NYLON, 84, 72, {}),
        ([8], HARP, 80, 88, {}),
        ([4], SQUARE1, 28, 92, {'top': 1}),
        ([7], WAVE, 34, 40, {'top': 1}),
        ('KIT', {5: {'*': STICK}, 10: {'*': 45}}, 54, 64),
    ]),
    # From Heart & Soul's files: a music box and piano, each with its own echoes
    'mus_hg_mt_moon_square': ('HGSS_Mt_Moon_Square.mid', [
        ([0], PIANO, 92, 58, {}),
        ([1], PIANO, 60, 84, {}),
        ([2], PIANO, 40, 40, {}),
        ([3], GLOCK, 58, 70, {}),
        ([4], GLOCK, 34, 44, {}),
    ]),
    # From Heart & Soul's files
    'mus_hg_bug_catching_contest': ('HGSS_Bug_Catching_Contest.mid', [
        ([0], FLUTE, 88, 70, {}),
        ([1], NYLON, 80, 56, {}),
        ([2], FINGER_BASS, 92, 64, {}),
        ([3], PIZZ, 66, 36, {}),
        ([4], XYLO, 60, 84, {}),
        ([8], GLOCK, 30, 30, {}),
        ('KIT', {5: {38: KICK, 48: STICK}, 6: {47: 47, 57: CRASH}}, 70, 64),
    ]),
    # The source has 11 channels that swap instruments all the time, so each is followed by program ('voices').
    # Channel 7 (a few doublings) is left out; the three quietest parts are on the Game Boy channels
    'mus_hg_vs_gym_leader_kanto': ('HGSS_Battle_Gym_Kanto.mid', [
        ([2], TRUMPET, 98, 60, {'voices': {23: TRUMPET, 0: PIANO, 11: (STRINGS, .8), 29: (OVERDRIVE, .5), 16: HORN,
                                           63: STRINGS, 4: (GLOCK, .7), 21: SYNTH_BASS}}),
        ([3], SYNTH_BASS, 84, 64, {'voices': {62: SYNTH_BASS, 49: SYNTH_BASS, 30: SYNTH_BASS, 22: SYNTH_BASS,
                                              21: SYNTH_BASS, 11: (STRINGS, .8)}}),
        ('KIT', {10: {**GM_KIT, 36: KICK, 38: SNARE, 30: SNARE, 33: KICK, 34: SNARE}, 8: {'*': SNARE}, (0, 64): {'*': CRASH}, (2, 64): {'*': CRASH},
                 (4, 64): {'*': CRASH}, (6, 64): {'*': CRASH}, (7, 64): {'*': CRASH}}, 80, 64),
        ([1], TRUMPET, 84, 76, {'voices': {22: TRUMPET, 23: TRUMPET, 35: TRUMPET, 16: HORN, 11: (STRINGS, .8),
                                           0: PIANO, 46: STRINGS, 29: (OVERDRIVE, .5)}}),
        ([6], HORN, 80, 48, {'voices': {23: TRUMPET, 16: HORN, 61: TIMPANI, 65: TIMPANI, 8: (GLOCK, .7), 22: HORN}}),
        ([4], STRINGS, 66, 80, {'voices': {61: TIMPANI, 16: HORN, 5: (GLOCK, .7), 29: (OVERDRIVE, .5), 46: STRINGS,
                                           11: STRINGS}}),
        ([11], SQUARE2, 50, 84, {'top': 1, 'voices': {p: SQUARE2 for p in (33, 0, 11, 16, 29, 23, 24, 8)}}),
        ([0], SQUARE1, 50, 44, {'top': 1, 'voices': {p: SQUARE1 for p in (23, 16, 2, 29, 32)}}),
        ([5], WAVE, 60, 56, {'top': 1, 'voices': {p: WAVE for p in (16, 8, 29, 23, 7, 63)}}),
        ('HATS', {10: {42: CLOSED, 44: CLOSED, 46: OPEN}}, 90, 64),
    ]),
}

# The loop point in beats, where the source file's own is wrong (Kanto: its end matches beat 11, but it says 10.75,
# so every repeat stuttered by a sixteenth note)
LOOP_START = {'mus_hg_vs_gym_leader_kanto': 11}
# Notes changed by hand: {(source channel, beat, note): new note}
# Kanto: one lone high horn note and its echo in a phrase that otherwise follows the strings (owner heard a stray trumpet)
EDITS = {'mus_hg_vs_gym_leader_kanto': {(1, 24.5, 82): 63, (11, 24.75, 82): 63,
                                        (1, 45, 86): 50}}  # the same kind of jump at 14.7 seconds, three octaves down
# Songs with more than five sampled notes at once: the least important are taken out here (see thin), instead of
# the game cutting off whichever it likes
THIN = {'mus_hg_vs_gym_leader_kanto'}

# Songs in the game. A new one also needs a line in
# include/constants/songs.h, sound/song_table.inc, songs.mk and ld_script.ld.
INSTALLED = list(SONGS)


def read(path):
    """Notes, pitch bends, tempos and loop points, with times in ticks."""
    song = mido.MidiFile(path, clip=True)
    notes, bends, tempos, loop, programs = [], [], [], {}, {}
    for track in song.tracks:
        now, on, prog = 0, {}, {}
        for e in track:
            now += e.time
            if e.type == 'marker' and e.text in '[]':
                loop[e.text] = now
            elif e.type == 'set_tempo':
                tempos.append((now, e.tempo))
            elif e.type == 'pitchwheel':
                bends.append((now, e.channel, e.pitch))
            elif e.type == 'program_change':
                prog[e.channel] = e.program
            elif e.type == 'note_on' and e.velocity:
                programs[now, e.channel, e.note] = prog.get(e.channel, 0)
                on[e.channel, e.note] = (now, e.velocity)
            elif e.type in ('note_on', 'note_off') and (e.channel, e.note) in on:
                start, vel = on.pop((e.channel, e.note))
                notes.append([start, max(now, start + 1), e.channel, e.note, vel])
    return song.ticks_per_beat, sorted(notes), bends, sorted(tempos), loop['['], loop[']'], programs


def one_voice(notes, top):
    """Keeps one note at a time: the highest or lowest of each chord."""
    best = {}
    for n in notes:
        if n[0] not in best or (n[3] > best[n[0]][3]) == top:
            best[n[0]] = n
    out = [list(n) for _, n in sorted(best.items())]
    for a, b in zip(out, out[1:]):
        a[1] = min(a[1], b[0])
    return out


def thin(song, limit=5):
    """Leaves at most `limit` sampled notes at once. Kept first: each part's top note, in the order of the parts;
    then inner notes; a note another part already plays goes first."""
    game_boy = {SQUARE1, SQUARE2, WAVE, HAT_OPEN, HAT_CLOSED}
    tracks, notes = [], []
    for i, track in enumerate(song.tracks):
        now, slot, on, events = 0, 0, {}, []
        for m in track:
            now += m.time
            if m.type == 'program_change':
                slot = m.program
            if m.type == 'note_on':
                on[m.note] = {'a': now, 'part': i, 'note': m.note, 'on': m, 'kit': slot == 0, 'gb': slot in game_boy}
            elif m.type == 'note_off':
                n = on.pop(m.note)
                n.update(b=now, off=m)
                notes.append(n)
            else:
                events.append((now, 9 if m.type == 'end_of_track' else 2, m))
        tracks.append(events)
    sampled = sorted((n for n in notes if not n['gb']), key=lambda n: n['a'])
    playing, dropped, cut = [], 0, 0
    for time in sorted({n['a'] for n in sampled}):
        playing = [n for n in playing if n['b'] > time] + [n for n in sampled if n['a'] == time]
        while len(playing) > limit:
            def rank(n):
                same = any(m['note'] == n['note'] and m['part'] < n['part'] and not m['kit'] for m in playing)
                inner = any(m['note'] > n['note'] and m['part'] == n['part'] for m in playing)
                return (0, 0, 0) if n['kit'] else (same, inner, n['part'])
            worst = max(playing, key=rank)
            playing.remove(worst)
            if worst['a'] == time:
                dropped += 1
            else:
                cut += 1
            worst['b'] = time
    for n in notes:
        if n['b'] > n['a']:
            tracks[n['part']] += [(n['a'], 5, n['on']), (n['b'], 1, n['off'])]
    for track, events in zip(song.tracks, tracks):
        now, new = 0, []
        for time, _, m in sorted(events, key=lambda x: (x[0], x[1])):
            new.append(m.copy(time=time - now))
            now = time
        track[:] = new
    print('  thinned:', dropped, 'notes left out,', cut, 'shortened, of', len(notes))


def last_before(items, time, default):
    values = [v for t, v in items if t <= time]
    return values[-1] if values else default


def build(name, source, parts):
    tpb, notes, bends, tempos, start, end, programs = read(os.path.join(HERE, 'source', source))
    for (c, beat, old), new in EDITS.get(name, {}).items():
        n, = [n for n in notes if n[2] == c and n[0] == beat * tpb and n[3] == old]
        programs[n[0], c, new] = programs[n[0], c, old]
        n[3] = new
    start = LOOP_START[name] * tpb if name in LOOP_START else start
    song = mido.MidiFile(type=1, ticks_per_beat=tpb)
    notes = [[a, min(b, end), c, n, v] for a, b, c, n, v in notes if a < end]

    def add(events):
        track = mido.MidiTrack()
        now = 0
        for time, _, msg in sorted(events, key=lambda x: (x[0], x[1])):
            track.append(msg.copy(time=time - now))
            now = time
        track.append(mido.MetaMessage('end_of_track', time=max(0, end - now)))
        song.tracks.append(track)

    meta = [(0, 0, mido.MetaMessage('time_signature', numerator=4, denominator=4))]
    seen = None
    for t, tempo in tempos:
        if t < end and tempo != seen:
            meta.append((t, 1, mido.MetaMessage('set_tempo', tempo=tempo)))
            seen = tempo
    meta.append((start, 2, mido.MetaMessage('set_tempo', tempo=last_before(tempos, start, 500000))))
    meta.append((start, 0, mido.MetaMessage('marker', text='[')))
    meta.append((end, 9, mido.MetaMessage('marker', text=']')))
    add(meta)

    assert len(parts) <= 10, name
    for ch, part in enumerate(parts):
        ch += ch >= 9  # leave out MIDI's drum channel
        ev = []
        if part[0] in ('KIT', 'HATS'):
            kind, table, volume, pan = part
            hits = {}
            for a, b, c, n, v in notes:
                row = table.get(c, table.get((c, programs[a, c, n]), {}))
                drum = row.get(n, row.get('*'))
                if drum:
                    key = (a, drum) if kind == 'KIT' else a
                    if key not in hits or hits[key][2] < v:
                        hits[key] = (a, b, v, drum)
            program, mine, prev = (0 if kind == 'KIT' else HAT_CLOSED), [], None
            for a, b, v, drum in sorted(hits.values(), key=lambda h: (h[0], str(h[3]))):
                if kind == 'KIT':
                    mine.append([a, max(b, a + tpb // 4), 0, drum, v])
                else:
                    slot, note, vel = (HAT_OPEN, 87, v * 5 // 8) if drum == OPEN else (HAT_CLOSED, 91, v * 3 // 8)
                    if slot != prev or a >= start and prev_time < start:
                        ev.append((a, 3, mido.Message('program_change', channel=ch, program=slot)))
                    prev, prev_time = slot, a
                    mine.append([a, a + tpb // (4 if drum == OPEN else 8), 0, note, max(vel, 8)])
            # The same drum can't overlap itself
            last = {}
            for n in mine:
                key = n[3] if kind == 'KIT' else 0
                if key in last:
                    last[key][1] = min(last[key][1], n[0])
                last[key] = n
            mybends = []
        else:
            chans, program, volume, pan, opt = part
            mine = [list(n) for n in notes if n[2] in chans and n[0] >= opt.get('after', 0) * tpb]
            change = dict(opt.get('change', {}))
            if 'voices' in opt:
                mine = [n for n in mine if programs[n[0], n[2], n[3]] in opt['voices']]
                now = None
                for n in mine:
                    voice = opt['voices'][programs[n[0], n[2], n[3]]]
                    slot, gain = voice if isinstance(voice, tuple) else (voice, 1)
                    n[4] = max(1, min(127, round(n[4] * gain)))
                    if slot != now:
                        change[n[0] / tpb] = now = slot
            if 'top' in opt or 'low' in opt:
                mine = one_voice(mine, 'top' in opt)
            for n in mine:
                n[3] += opt.get('up', 0)
            mybends = [(t, p) for t, c, p in bends if c in chans and t < end]
        assert mine, (name, part)
        if part[0] in ('KIT', 'HATS'):
            change = {}
        change = {round(beat * tpb): slot for beat, slot in change.items()}
        for beat, slot in change.items():
            if beat not in (0, start) and beat < end:
                ev.append((beat, 2, mido.Message('program_change', channel=ch, program=slot)))
        for t in (0, start):  # said again at the loop point, so the second time round matches the first
            if t == 0 or part[0] != 'HATS':
                ev.append((t, 2, mido.Message('program_change', channel=ch,
                                                  program=last_before(sorted(change.items()), t, program))))
            ev.append((t, 2, mido.Message('control_change', channel=ch, control=7, value=volume)))
            ev.append((t, 2, mido.Message('control_change', channel=ch, control=10, value=pan)))
            if mybends:
                ev.append((t, 2, mido.Message('pitchwheel', channel=ch, pitch=last_before(mybends, t, 0))))
        for t, p in mybends:
            if t not in (0, start):
                ev.append((t, 2, mido.Message('pitchwheel', channel=ch, pitch=p)))
        for a, b, _, n, v in mine:
            b = min(b, end)
            if b > a:
                ev.append((a, 5, mido.Message('note_on', channel=ch, note=n, velocity=v)))
                ev.append((b, 1, mido.Message('note_off', channel=ch, note=n, velocity=0)))
        add(ev)
    if name in THIN:
        thin(song)
    song.save(os.path.join(OUT, name + '.mid'))
    print(name, len(parts), 'tracks, loops from beat', start / tpb, 'to', end // tpb)


if __name__ == '__main__':
    for name in INSTALLED:
        build(name, *SONGS[name])
