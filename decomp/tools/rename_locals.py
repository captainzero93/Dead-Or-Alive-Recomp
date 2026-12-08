#!/usr/bin/env python3
"""rename_locals.py <file.c>...: give Ghidra locals (iVar1, uVar2...) a meaningful name where the function assigns
them exactly once from a recognisable expression. Rules are per subsystem pattern; anything else is left alone."""
import re, sys
RULES = [
    (r'CAMSCR_KEY\(\d+\) - g_camscr_key_frame$', 'frames_left'),
    (r'- g_camscr_pos_x_start$', 'dx'), (r'- g_camscr_pos_y_start$', 'dy'), (r'- g_camscr_pos_z_start$', 'dz'),
    (r'^biosA0_rand\(\)$', 'rnd'),
    (r'^fighter_GetFacingMinus\w*\(', 'facing'),
    (r'^\(g_cam_yaw & 0xfff\) \* 4$', 'yaw_i'), (r'^\(g_cam_pitch & 0xfff\) \* 4$', 'pitch_i'),
    (r'^\(g_cam_roll & 0xfff\) \* 4$', 'roll_i'),
    (r'^g_cam_facing_angle( \+ \w+)?$', 'angle'),
    (r'^g_cam_follow_dist(_\w+)?$', 'dist'),
    (r'^math_Atan2\(', 'atan'), (r'^Square[Rr]oot\w*\(|^sqrt_\w+ ?\(', 'len'),
    (r'^\(uint\)g_cam_shake_state$', 'shake'),
    (r'^ReadGeomScreen\(\)$', 'screen_h'),
]
def fix(src):
    parts = re.split(r'(?m)(?=^/\* \w+ @0x[0-9a-f]{8} )', src)
    out = []
    for ch in parts:
        used = set(re.findall(r'\b[a-z_]\w*\b', ch))
        for v in sorted(set(re.findall(r'\b([iu]Var\d+|[sb]Var\d+)\b', ch))):
            assigns = re.findall(r'(?m)^\s*' + v + r' = (.+);$', ch)
            if len(assigns) != 1 or re.search(r'\b' + v + r'\s*(\+\+|--|[-+*/|&^]?=(?!=))', ch.replace(v + ' = ' + assigns[0], '', 1)):
                continue
            for pat, name in RULES:
                if re.search(pat, assigns[0].strip()):
                    n, k = name, 2
                    while n in used: n = '%s%d' % (name, k); k += 1
                    ch = re.sub(r'\b' + v + r'\b', n, ch); used.add(n)
                    break
        out.append(ch)
    return ''.join(out)
for p in sys.argv[1:]:
    s = open(p).read(); t = fix(s)
    if t != s: open(p, 'w').write(t)
