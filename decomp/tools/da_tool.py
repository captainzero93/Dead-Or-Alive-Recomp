#!/usr/bin/env python3
"""da_tool.py: swap DOA's CD music for your own.

  python da_tool.py list    <disc.bin>                       music slots: name, start sector, length
  python da_tool.py replace <disc.bin> <NAME.DA> <song.wav>  write song.wav into that slot

The SOUND/DA/*.DA files are the disc's CD audio tracks (raw 2352-byte sectors, 44.1 kHz 16-bit stereo).
replace needs a 44.1 kHz 16-bit stereo WAV; it is padded with silence or cut to the slot length.
The .bin is backed up to <disc.bin>.bak once, before the first replace.
"""
import os, shutil, struct, sys, wave

RAW = 2352


def sector(f, n):
    f.seek(n * RAW + 24)
    return f.read(2048)


def da_files(f):
    """{NAME.DA: (lba, sectors)} from the ISO directory /SOUND/DA"""
    pvd = sector(f, 16)
    lba, size = struct.unpack_from('<I', pvd, 158)[0], struct.unpack_from('<I', pvd, 166)[0]
    for part in ('SOUND', 'DA', None):
        data = b''.join(sector(f, lba + i) for i in range((size + 2047) // 2048))
        o, found = 0, {}
        while o < len(data):
            n = data[o]
            if n == 0:
                o = (o // 2048 + 1) * 2048
                continue
            e = data[o:o + n]
            name = e[33:33 + e[32]].decode('ascii', 'replace').split(';')[0]
            found[name] = (struct.unpack_from('<I', e, 2)[0], struct.unpack_from('<I', e, 10)[0])
            o += n
        if part is None:
            return {k: (l, s // 2048) for k, (l, s) in found.items() if k.endswith('.DA')}
        lba, size = found[part]


def main():
    if len(sys.argv) < 3 or sys.argv[1] not in ('list', 'replace'):
        sys.exit(__doc__)
    path = sys.argv[2]
    with open(path, 'rb') as f:
        slots = da_files(f)
    if sys.argv[1] == 'list':
        for name, (lba, n) in sorted(slots.items()):
            print('%-14s sector %6d  %6.1f s' % (name, lba, n * RAW / 4 / 44100))
        return
    name, wav = sys.argv[3].upper(), sys.argv[4]
    if name not in slots:
        sys.exit('no slot %s (see: list)' % name)
    lba, n = slots[name]
    with wave.open(wav, 'rb') as w:
        if (w.getframerate(), w.getsampwidth(), w.getnchannels()) != (44100, 2, 2):
            sys.exit('need 44.1 kHz 16-bit stereo, got %d Hz %d-bit %d ch' % (w.getframerate(), 8 * w.getsampwidth(), w.getnchannels()))
        pcm = w.readframes(w.getnframes())
    room = n * RAW
    if len(pcm) > room:
        print('cut %.1f s to fit the %.1f s slot' % (len(pcm) / 4 / 44100, room / 4 / 44100))
    pcm = pcm[:room].ljust(room, b'\0')
    if not os.path.exists(path + '.bak'):
        shutil.copyfile(path, path + '.bak')
    with open(path, 'r+b') as f:
        f.seek(lba * RAW)
        f.write(pcm)
    print('wrote %s (%.1f s) into %s' % (os.path.basename(wav), room / 4 / 44100, name))


if __name__ == '__main__':
    main()
