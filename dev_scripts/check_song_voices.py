"""Finds notes that fall on an unused instrument slot (voice_square_1 60, 0, 0, 2, 0, 0, 15, 0), heard as a beep: PHOEBE's
song, 1 January 2027. Run after a build, from the repository root: python3 dev_scripts/check_song_voices.py [song ...]
Without names it checks every mus_rse_, mus_rs_ and mus_hg_ song. Needs the mido package."""
import glob, os, re, struct, subprocess, sys
import mido
rom = open('pokefirered.gba', 'rb').read()
sym = {}
for l in subprocess.run(['arm-none-eabi-nm', 'pokefirered.elf'], capture_output=True, text=True).stdout.splitlines():
    p = l.split()
    if len(p) == 3: sym[p[2]] = int(p[0], 16)
u32 = lambda a: struct.unpack_from('<I', rom, a - 0x8000000)[0]
FILLER = bytes([1, 60, 0, 0, 2, 0, 0, 0, 0, 0, 15, 0])
def voice(a): return rom[a - 0x8000000:a - 0x8000000 + 12]
songs = sys.argv[1:] or sorted(os.path.basename(p)[:-4] for k in ('mus_rse_', 'mus_rs_', 'mus_hg_') for p in glob.glob('sound/songs/midi/%s*.mid' % k))
bad = 0
for s in songs:
    if s not in sym: continue
    group = u32(sym[s] + 4); found = {}
    for n, t in enumerate(mido.MidiFile('sound/songs/midi/%s.mid' % s).tracks):
        prog = None
        for m in t:
            if m.type == 'program_change': prog = m.program
            if m.type == 'note_on' and m.velocity and prog is not None:
                v = voice(group + 12 * prog)
                if v[0] == 0x80: v = voice(struct.unpack_from('<I', v, 4)[0] + 12 * m.note)
                elif v[0] == 0x40:
                    sub, keys = struct.unpack_from('<II', v, 4); v = voice(sub + 12 * rom[keys + m.note - 0x8000000])
                if v == FILLER or v[0] not in (0, 1, 2, 3, 4, 8, 9, 10, 11, 12, 16): found[(n, prog, m.note)] = found.get((n, prog, m.note), 0) + 1
    bad += bool(found)
    print('%-34s %s' % (s, 'ok' if not found else 'BEEPS (track, instrument, key: notes) %s' % found))
sys.exit(bad > 0)
