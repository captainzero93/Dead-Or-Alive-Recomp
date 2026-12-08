/* doa_snd.c: native sound effects. DOA's voice key on/off and key status go to
 * lain's software SPU and libsnd (decomp/port/snd, MIT) instead of psxrecomp's emulated SPU; the mix is
 * added to psxrecomp's audio through the PCM plugin.
 *
 * Split: setup, volume, reverb and sound-bank (VAB) loading run the original AND lain, so the emulated SPU
 * keeps everything the CD music and SEQ music need. Only SFX/voice key on/off and the key status the
 * effect queue polls are native-only, so effects play once, from lain.
 * On by default. DOA_SND=off: nothing is hooked and the PCM plugin stays silent.
 */
#include "cpu_state.h"
#include "func_override.h"
#include "mod_plugins.h"
#include "snd/psx/libsnd.h"
#include "snd/psx/libspu.h"
#include <stdint.h>
#include <stdlib.h>
#include <string.h>

void LainSpu_Render(short *stereo, int frames);
void SsUtAllKeyOff(short mode);

#define G32(a) (*(uint32_t *)(uintptr_t)(uint32_t)(a))
#define ARG(c, i) ((i) < 4 ? (c)->gpr[4 + (i)] : G32((c)->gpr[29] + 0x10 + ((i) - 4) * 4))
#define RET(c, v) ((c)->gpr[2] = (uint32_t)(v))

static void *gp(uint32_t a) { return (void *)(uintptr_t)a; }     /* guest RAM is identity-mapped */

/* both: original, then lain */
static int h_init(struct CPUState *c)     { func_override_call_original(c); SsInit(); return 1; }
static int h_inithot(struct CPUState *c)  { func_override_call_original(c); SsInitHot(); return 1; }
static int h_mvol(struct CPUState *c)
{
    short l = (short)ARG(c, 0), r = (short)ARG(c, 1);
    func_override_call_original(c); SsSetMVol(l, r); return 1;
}
static int h_rvbvol(struct CPUState *c)
{
    short l = (short)ARG(c, 0), r = (short)ARG(c, 1);
    func_override_call_original(c); SsUtSetReverbDepth(l, r); return 1;
}
static int h_rvbtype(struct CPUState *c)
{
    short t = (short)ARG(c, 0);
    func_override_call_original(c); SsUtSetReverbType(t); return 1;
}
static int h_rvbon(struct CPUState *c)    { func_override_call_original(c); SsUtReverbOn(); return 1; }
static int h_vabopen(struct CPUState *c)       /* (addr, id, sbaddr): sticky open; lain picks its own SPU address */
{
    uint32_t addr = ARG(c, 0);
    func_override_call_original(c);
    short id = (short)c->gpr[2];
    if (id >= 0) SsVabOpenHead((unsigned char *)gp(addr), id);
    return 1;
}
static int h_vabbody(struct CPUState *c)       /* (addr, id, size): whole body in one call in snd_LoadVab */
{
    uint32_t addr = ARG(c, 0); short id = (short)ARG(c, 1);
    func_override_call_original(c);
    if ((short)c->gpr[2] == id) SsVabTransBody((unsigned char *)gp(addr), id);
    return 1;
}
static int h_vabclose(struct CPUState *c)
{
    short id = (short)ARG(c, 0);
    func_override_call_original(c); SsVabClose(id); return 1;
}
static int h_allreset(struct CPUState *c) { func_override_call_original(c); SsUtAllKeyOff(0); return 1; }

/* native only, except in a netplay session: netplay mixes only psxrecomp's SPU (packages are off), and its
 * snapshots cover that SPU, not lain. The hooks above already feed both, so the emulated SPU is ready. */
int psx_netplay_active(void);
static int net_orig(struct CPUState *c) { if (!psx_netplay_active()) return 0; func_override_call_original(c); return 1; }
static int h_keyon(struct CPUState *c)         /* (voice, vab, prog, tone, note, fine, voll, volr) */
{
    if (net_orig(c)) return 1;
    RET(c, (int16_t)SsUtKeyOnV((short)ARG(c, 0), (short)ARG(c, 1), (short)ARG(c, 2), (short)(int8_t)ARG(c, 3),
                               (short)ARG(c, 4), (short)ARG(c, 5), (short)ARG(c, 6), (short)ARG(c, 7)));
    return 1;
}
static int h_keyoff(struct CPUState *c) { if (net_orig(c)) return 1; RET(c, (int16_t)SsUtKeyOffV((short)ARG(c, 0))); return 1; }
static int h_keystatus(struct CPUState *c) { if (net_orig(c)) return 1; SpuGetAllKeysStatus((char *)gp(ARG(c, 0))); return 1; }

/* lain's mix added to psxrecomp's output.
 * ponytail: lain's state is host memory, so save states and rewind do not restore effect voices. */
static int s_on;                                  /* not DOA_SND=off */
void doa_music_pcm(int16_t *stereo, uint32_t frames);   /* doa_music.c: CD audio, silent unless DOA_MUSIC=on */
static void pcm(int16_t *stereo, uint32_t frames)
{
    static int16_t buf[2 * 1024];
    doa_music_pcm(stereo, frames);
    if (!s_on) return;
    while (frames) {
        uint32_t n = frames > 1024 ? 1024 : frames;
        LainSpu_Render(buf, (int)n);
        for (uint32_t i = 0; i < n * 2; i++) {
            int32_t v = stereo[i] + buf[i];
            stereo[i] = (int16_t)(v > 32767 ? 32767 : v < -32768 ? -32768 : v);
        }
        stereo += n * 2; frames -= n;
    }
}

PSX_MOD_CONSTRUCTOR(doa_snd_register)
{
    const char *m = getenv("DOA_SND");
    /* the package manifest (decomp/mods/doa.enhancement.native-sound) lists plugin doa_snd: psxrecomp only
     * mixes PCM plugins its package plan selects, so register always and stay silent unless native */
    psx_mod_register_pcm_plugin("doa_snd", pcm);
    if (m && !strcmp(m, "off")) return;                  /* on by default; DOA_SND=off for psxrecomp's SPU */
    s_on = 1;
    static const struct { uint32_t a; FuncOverrideFn f; const char *n; } h[] = {
        { 0x8002820cu, h_init,      "doa_snd:InitSystem" },
        { 0x80028018u, h_inithot,   "doa_snd:InitHot" },
        { 0x8002aa2cu, h_mvol,      "doa_snd:SetMasterVolume" },
        { 0x8002d34cu, h_rvbvol,    "doa_snd:SetReverbVolume" },
        { 0x8002d3dcu, h_rvbtype,   "doa_snd:SetReverbType" },
        { 0x8002d4ecu, h_rvbon,     "doa_snd:ReverbOn" },
        { 0x80030d6cu, h_vabopen,   "doa_snd:VabOpenHeadSticky" },
        { 0x8003119cu, h_vabbody,   "doa_snd:VabTransBody" },
        { 0x80030cbcu, h_vabclose,  "doa_snd:VabClose" },
        { 0x8002ca4cu, h_allreset,  "doa_snd:AllVoicesReset" },
        { 0x8002cf2cu, h_keyon,     "doa_snd:KeyOnVoice" },
        { 0x8002d28cu, h_keyoff,    "doa_snd:KeyOffVoice" },
        { 0x80034650u, h_keystatus, "doa_snd:SpuGetAllKeysStatus" },
    };
    SsInit();
    for (unsigned i = 0; i < sizeof h / sizeof h[0]; i++) func_override_add(h[i].n, h[i].a, h[i].f, FO_CREDIT_SELF);
}
