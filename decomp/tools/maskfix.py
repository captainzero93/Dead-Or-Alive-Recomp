#!/usr/bin/env python3
"""maskfix.py <file.c>...: a local pointer assigned only from DOA_P((x & 0xffffff)) holds a 24-bit address in the
original (OT links, packet pointers). DOA_P loses that, so every integer use of the pointer gets the mask back."""
import re, sys
for f in sys.argv[1:]:
    s = open(f).read(); o = s
    for v in set(re.findall(r'\b(\w+) = \([\w ]+\*\)DOA_P\(\(.*& 0xffffff\)\);', s)):
        if len(re.findall(r'^\s*%s = ' % v, s, re.M)) != len(re.findall(r'^\s*%s = \([\w ]+\*\)DOA_P\(\(.*& 0xffffff\)\);' % v, s, re.M)): continue
        s = re.sub(r'(\((?:uint|int|uint32_t|int32_t)\)%s\b|DOA_U\(%s\))(?! & 0xffffff)' % (v, v), r'(\1 & 0xffffff)', s)
    if s != o: open(f, 'w').write(s); print('maskfix', f)
