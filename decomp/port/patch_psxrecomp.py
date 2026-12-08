#!/usr/bin/env python3
"""patch_psxrecomp.py <psxrecomp/runtime dir>: DOA port local patches (idempotent).
func_override: 4096 overrides with direct address lookup. OpenBIOS_dispatch.c / dirty_ram_interp.c: an override
may redirect the guest pc (odd pc = redirect target | 1; doa_port fibers). memory.c: with DOA_IDENTITY_RAM, guest RAM at host
0x80000000 and scratchpad at 0x1F800000 (falls back to the static arrays if the addresses are taken)."""
import sys
R = sys.argv[1]
TAG = 'DOA_PORT_PATCH'
P = {
'include/func_override.h': [
('#define FO_MAX_OVERRIDES   128', '#define FO_MAX_OVERRIDES   4096 /* DOA_PORT_PATCH */', 1)],
'src/func_override.c': [
('static int   s_count = 0;\n',
 'static int   s_count = 0;\n'
 '/* DOA_PORT_PATCH: direct index (entry + 1) for RAM addresses */\n'
 'static uint16_t s_index[0x800000u >> 2];\n'
 'static void fo_reindex(void)\n{\n'
 '    memset(s_index, 0, sizeof s_index);\n'
 '    for (int i = 0; i < s_count; i++)\n'
 '        if (s_entries[i].phys < 0x800000u) s_index[s_entries[i].phys >> 2] = (uint16_t)(i + 1);\n}\n', 1),
('    s_count++;\n    return FO_OK;', '    s_count++;\n    fo_reindex();\n    return FO_OK;', 2),
('    s_count = w;\n', '    s_count = w;\n    fo_reindex();\n', 1),
('    for (int i = 0; i < s_count; i++) {\n        Entry *e = &s_entries[i];\n        if (e->phys != phys) continue;\n',
 '    {\n        Entry *e = NULL;\n'
 '        if (phys < 0x800000u) { if (s_index[phys >> 2]) e = &s_entries[s_index[phys >> 2] - 1]; }\n'
 '        else for (int i = 0; i < s_count; i++) if (s_entries[i].phys == phys) { e = &s_entries[i]; break; }\n'
 '        if (!e || e->phys != phys) return 0;\n', 1)],
'src/memory.c': [
('static uint8_t ram[RAM_SIZE];\nstatic uint8_t scratchpad[SCRATCHPAD_SIZE];\n',
 '#ifdef DOA_IDENTITY_RAM /* DOA_PORT_PATCH */\n'
 'static uint8_t ram_fallback[RAM_SIZE];\nstatic uint8_t scratchpad_fallback[SCRATCHPAD_SIZE];\n'
 'static uint8_t *ram = ram_fallback;\nstatic uint8_t *scratchpad = scratchpad_fallback;\n#else\n'
 'static uint8_t ram[RAM_SIZE];\nstatic uint8_t scratchpad[SCRATCHPAD_SIZE];\n#endif\n', 1),
('uint8_t *g_psx_ram = ram;\nuint8_t *g_psx_scratchpad = scratchpad;\n',
 '#ifdef DOA_IDENTITY_RAM /* DOA_PORT_PATCH */\n'
 'uint8_t *g_psx_ram = ram_fallback;\nuint8_t *g_psx_scratchpad = scratchpad_fallback;\n'
 '__declspec(dllimport) void *__stdcall VirtualAlloc(void *, size_t, unsigned long, unsigned long);\n'
 'int psx_ram_identity_mapped(void)\n{\n    static int done;\n    if (!done) {\n        done = 1;\n'
 '        void *r = VirtualAlloc((void *)(uintptr_t)0x80000000u, RAM_SIZE, 0x3000, 0x04);\n'
 '        void *s = r ? VirtualAlloc((void *)(uintptr_t)0x1F800000u, 0x10000, 0x3000, 0x04) : NULL;\n'
 '        if (r && s) { ram = r; scratchpad = s; g_psx_ram = ram; g_psx_scratchpad = scratchpad; }\n    }\n'
 '    return ram == (uint8_t *)(uintptr_t)0x80000000u;\n}\n'
 '__attribute__((constructor)) static void doa_identity_ram_init(void) { psx_ram_identity_mapped(); }\n#else\n'
 'uint8_t *g_psx_ram = ram;\nuint8_t *g_psx_scratchpad = scratchpad;\n#endif\n', 1),
('    memset(ram, 0, sizeof(ram));\n    memset(scratchpad, 0, sizeof(scratchpad));\n',
 '    memset(ram, 0, RAM_SIZE); /* DOA_PORT_PATCH */\n    memset(scratchpad, 0, SCRATCHPAD_SIZE);\n', 1)],
'../generated/OpenBIOS_dispatch.c': [
('            g_psx_func_override_hook(cpu, addr & 0x1FFFFFFFu)) {\n            cpu->pc = cpu->gpr[31];\n',
 '            g_psx_func_override_hook(cpu, addr & 0x1FFFFFFFu)) {\n'
 '            /* DOA_PORT_PATCH: an odd pc set by the override is an explicit redirect */\n'
 '            cpu->pc = (cpu->pc & 1u) ? (cpu->pc & ~1u) : cpu->gpr[31];\n', 2)],
'src/dirty_ram_interp.c': [
('                        if (cpu->pc != 0) CRET(CRES_OVERRIDE, 1);\n',
 '                        if (cpu->pc != 0) { cpu->pc &= ~1u; CRET(CRES_OVERRIDE, 1); }   /* DOA_PORT_PATCH: odd = redirect */\n', 1),
('                    if (cpu->pc != 0)    { XRES(XRES_OVERRIDE); return 1; }\n',
 '                    if (cpu->pc != 0)    { cpu->pc &= ~1u; XRES(XRES_OVERRIDE); return 1; }   /* DOA_PORT_PATCH */\n', 1)],
'src/dirty_ram_interp.c#jr': [
('             * avoid double-counting J/JR-to-compiled. */\n            cpu->pc = target;\n            return 1;\n        }\n        case 0x09: { /* JALR rd, rs */',
 "             * avoid double-counting J/JR-to-compiled. */\n            /* DOA_PORT_PATCH: a JR to the port's hand-back address (doa_port.c DOA_RET_ADDR 0x807FF000) runs its\n             * override here: the block-loop tail has no override tier, so an interpreted return never reached it */\n            if ((target & 0x1FFFFFFFu) == 0x007FF000u) {\n                extern int (*g_psx_func_override_hook)(CPUState *cpu, uint32_t phys);\n                if (g_psx_func_override_hook) {\n                    cpu->pc = 0;\n                    if (g_psx_func_override_hook(cpu, 0x007FF000u) && cpu->pc != 0) { cpu->pc &= ~1u; return 1; }\n                }\n            }\n            cpu->pc = target;\n            return 1;\n        }\n        case 0x09: { /* JALR rd, rs */", 1)],
'src/replay_session.c#rr': [
('\nstatic int arm_boundary(void)\n{',
 '\n/* DOA_PORT_PATCH: the low-latency re-sample after the pacer wait is what the guest reads; overwrite this boundary\'s recorded word with it */\n'
 'void replay_session_rerecord_last(uint16_t b, const uint8_t sticks[4])\n{\n'
 '    ReplayWord w; uint32_t i;\n'
 '    if (s_state != REPLAY_RECORDING || !s_frames || s_record_prepared) return;\n'
 '    i = s_frames - 1;\n'
 '    w.buttons = b;\n'
 '    w.axes_ly_lx_ry_rx[0] = sticks[1]; w.axes_ly_lx_ry_rx[1] = sticks[0];\n'
 '    w.axes_ly_lx_ry_rx[2] = sticks[3]; w.axes_ly_lx_ry_rx[3] = sticks[2];\n'
 '    if (!memcmp(&w, &s_words[i], sizeof w)) return;\n'
 '    if (!i || s_words[i - 1].buttons != s_words[i].buttons || memcmp(s_words[i - 1].axes_ly_lx_ry_rx, s_words[i].axes_ly_lx_ry_rx, 4)) s_rec_steps--;\n'
 '    s_words[i] = w;\n'
 '    if (!i || s_words[i - 1].buttons != w.buttons || memcmp(s_words[i - 1].axes_ly_lx_ry_rx, w.axes_ly_lx_ry_rx, 4)) s_rec_steps++;\n}\n'
 '\nstatic int arm_boundary(void)\n{', 1)],
'include/replay_session.h#rr': [
('void replay_session_prepare_record_boundary(void);\n',
 'void replay_session_prepare_record_boundary(void);\n/* DOA_PORT_PATCH: replace the word recorded at this boundary (low-latency re-sample) */\nvoid replay_session_rerecord_last(uint16_t buttons, const uint8_t sticks[4]);\n', 1)],
'src/main.cpp#rr': [
('            env_pad_hold_apply();\n            latency_ring_restamp_input();\n',
 '            env_pad_hold_apply();\n            { uint8_t st[4]; sio_get_pad_sticks(0, st); replay_session_rerecord_last(sio_get_pad_buttons_slot(0), st); }   /* DOA_PORT_PATCH */\n            latency_ring_restamp_input();\n', 1)],
'src/main.cpp': [
('    return (SDL_GetWindowFlags(sdl_window) & SDL_WINDOW_INPUT_FOCUS) != 0;\n',
 '    return SDL_GetKeyboardFocus() != NULL;   /* DOA_PORT_PATCH: any window of this process (doa_view.c widescreen window) */\n', 1)],
}
for f, reps in P.items():
    p = f'{R}/{f.split("#")[0]}'; s = open(p, newline='', encoding='utf-8').read()
    if (reps[0][1] in s.replace('\r\n', '\n')) if '#' in f else (TAG in s): print('already patched', f); continue
    crlf = '\r\n' in s; s = s.replace('\r\n', '\n')
    for old, new, n in reps:
        if s.count(old) != n: sys.exit(f'{f}: anchor found {s.count(old)}x, expected {n}: {old[:60]!r}')
        s = s.replace(old, new)
    open(p, 'w', newline='', encoding='utf-8').write(s.replace('\n', '\r\n') if crlf else s); print('patched', f)
