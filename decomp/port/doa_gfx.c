/* doa_gfx.c: frame capture for the native renderer.
 *
 * Logs the fight overlay's (OV00) 3D calls: gte_TransformVerticesRTPT (part vertices -> screen-vertex buffer)
 * with the GTE matrix and the result it wrote, the 7 model_Draw* primitive builders and gpu_DrawTileMesh.
 * When gfxdump.req exists in the working folder, the next GFX_FRAMES frames are written to gfxdump_<n>.bin:
 *   "DOAG" u32 version 2, u32 frame, u32 nevents, u32 drawotag ot
 *   nevents x { u32 kind, ra, a[4], ctrl[32], nout, out[2 * nout] }   (out: SXY, SZ pairs, transforms only)
 *   RAM 2 MB, scratchpad 1 KB, VRAM 1 MB (1024x512 u16)
 * Read by tools/gfx/gfxdump.py.
 *
 * Native scene: every frame (not only when dumping) the same hooks build s_scene, the fighter polygons with
 * float camera-space corners (from the part's raw vertices and GTE matrix) and the game's own packet
 * (texture, palette, colours). A polygon is taken only when every corner in the game packet equals the
 * game's screen vertex for its slot (front-facing and fully written). doa_gfx.log: stats every 600 frames.
 */
#include "cpu_state.h"
#include "func_override.h"
#include "mod_plugins.h"
#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <string.h>
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include "doa_scene.h"
#include "doa_gpu.h"

#define GFX_FRAMES   4
#define GFX_BUF      (4u << 20)           /* event bytes per frame */
#define A_DRAWOTAG   0x800190dcu
#define SCR_VERTS    0x7eu                /* first 0x7e screen vertices live in the scratchpad */
#define A_VERTBUF    0x801f1600u          /* g_gte_vertex_buf: the rest */
#define A_PANO       0x0fce80u            /* backdrop panorama packets: 2 buffers x 15 FT4, 0x28 each */
#define A_PANO_W     0x800ef0fcu          /* u16 panorama width per stage, indexed by g_clear_rect_index */
#define A_STAGE      0x80085a14u          /* g_clear_rect_index (u8) */
#define A_STRIP      0x100050u            /* horizon strip: 2 buffers x 9 SPRT 64x32, 0x14 each (stage_DrawFloorTiles) */
#define STRIP_HALF   512                  /* ponytail: fixed reach each side of screen centre, covers windows to 24:9; publish the window edge if wider is needed */
#define A_TILE_TAB   0x800f0588u          /* floor meshes [2 sets][25 slots] x 0x124: u32 count, count x 0x18 { .., +8 base, +0xc list } */
#define A_TILE_POS   0x800ee764u          /* [25 tile ids][25 slots] x { s8 x, s8 z }, units of 1000 */
#define A_RING_MAP   0x800eec48u          /* [25 slots] u8, non-zero: outside the ring */
#define TILE_RINGS   1                    /* rings of floor added round the game's 5x5 (1 covers 16:9, at most 5) */

const uint16_t *gpu_get_vram(void);
typedef struct { uint32_t left, top, right, bottom; int32_t offset_x, offset_y; } GpuDrawArea;   /* runtime gpu.h */
void gpu_get_draw_area(GpuDrawArea *out);
typedef struct { uint32_t display_x, display_y, width, height, screen_height, screen_origin_y, screen_source_skip_y;
                 int32_t screen_offset_y; int depth24, disabled; } GpuDisplayInfo;                    /* runtime gpu.h */
void gpu_get_display_info(GpuDisplayInfo *out);
void doa_view_frame(const DoaScene *sc);            /* doa_view.c */

enum { K_XFORM = 1, K_DRAW = 2, K_TILE = 3 };
static const struct { uint32_t addr, w0, w1, kind; const char *name; } s_hooks[] = {
    { 0x800a8a80u, 0x20190003u, 0x00b9001au, K_XFORM, "gte_TransformVerticesRTPT" },
    { 0x800a8bf8u, 0x27bdffe0u, 0xafb00010u, K_DRAW, "model_DrawGT4Lit" },
    { 0x800a8eb4u, 0x27bdffe0u, 0xafb00010u, K_DRAW, "model_DrawGT3Alpha" },
    { 0x800a9104u, 0x27bdffe0u, 0xafb00010u, K_DRAW, "model_DrawGT3Tex" },
    { 0x800a92d4u, 0x27bdffe0u, 0xafb00010u, K_DRAW, "model_DrawGT4Flat" },
    { 0x800a94b0u, 0x94990000u, 0x20840004u, K_DRAW, "model_DrawGT3Flat" },
    { 0x800a965cu, 0x27bdffe0u, 0xafb00010u, K_DRAW, "model_DrawPolyF3" },
    { 0x800a97bcu, 0x27bdffe0u, 0xafb00010u, K_DRAW, "model_DrawFT4" },
    { 0x800a98f0u, 0x94990000u, 0x20840004u, K_DRAW, "model_DrawFT3" },
    { 0x800e4f04u, 0x27bdffe0u, 0xafb00010u, K_TILE, "gpu_DrawTileMesh" },
};
#define NHOOKS (int)(sizeof s_hooks / sizeof s_hooks[0])

/* model_Draw* record: [packet A][packet B][corner slot pointers][EXTRA words]; per hook index */
static const uint8_t s_extra[NHOOKS] = { 0, 8, 6, 6, 8, 6, 2, 0, 2, 0 };

#define NSLOTS (SCR_VERTS + 0x400)
typedef struct { float x, y, z; uint32_t sxy; } Slot;           /* float screen xy, camera z; game screen xy */
static Slot s_slot[NSLOTS];
static float s_h, s_ofx, s_ofy;                                  /* projection of the last transform */

#define MAXPOLY DOA_SCENE_MAXP
typedef DoaPoly NativePoly;
static NativePoly s_scene[MAXPOLY];
static DoaScene *s_shared;                       /* published for doa_view.exe */
static uint32_t s_npoly, s_frames, s_st_poly, s_st_skip;
static float s_st_err;
static FILE *s_glog;
static int s_pending;                           /* a finished frame waits for the next vblank */
static int s_present_otag;                      /* DOA_PRESENT=otag: show at DrawOTag (old behaviour) */

/* DOA_PROF=1: stall profiler. A sampler thread watches the present counter; while no present happens for
 * more than 30 ms it samples the game thread (suspend, read context, unwind 12 frames, resume) every ~1 ms and
 * logs the hottest code addresses of each stall to doa_prof.log (module+offset: nm -n on the exe resolves them). */
static volatile unsigned s_presents;
static HANDLE s_prof_thr;
#define PROF_MAXA 4096
static DWORD64 s_pa[PROF_MAXA]; static unsigned s_pc[PROF_MAXA], s_pn;
static void prof_add(DWORD64 a) {
    unsigned h = (unsigned)((a >> 2) * 2654435761u) & (PROF_MAXA - 1);
    for (unsigned i = 0; i < PROF_MAXA; i++, h = (h + 1) & (PROF_MAXA - 1)) {
        if (s_pa[h] == a) { s_pc[h]++; return; }
        if (!s_pa[h]) { s_pa[h] = a; s_pc[h] = 1; s_pn++; return; }
    }
}
static void prof_dump(FILE *f, double ms, unsigned samples) {
    fprintf(f, "stall %.0f ms, %u samples (present %u)\n", ms, samples, s_presents);
    for (int k = 0; k < 16; k++) {
        unsigned best = 0, bi = 0;
        for (unsigned i = 0; i < PROF_MAXA; i++) if (s_pa[i] && s_pc[i] > best) { best = s_pc[i]; bi = i; }
        if (!best) break;
        HMODULE m = NULL; char name[MAX_PATH] = "?";
        if (GetModuleHandleExA(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS | GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT, (LPCSTR)(uintptr_t)s_pa[bi], &m) && m) {
            GetModuleFileNameA(m, name, sizeof name); char *b = strrchr(name, '\\'); if (b) memmove(name, b + 1, strlen(b));
        }
        fprintf(f, "  %4u %5.1f%%  %s+0x%llx\n", best, 100.0 * best / (samples ? samples : 1), name, (unsigned long long)(s_pa[bi] - (DWORD64)(uintptr_t)m));
        s_pc[bi] = 0;
    }
    fflush(f);
    memset(s_pa, 0, sizeof s_pa); memset(s_pc, 0, sizeof s_pc); s_pn = 0;
}
static DWORD WINAPI prof_main(LPVOID arg) {
    (void)arg; FILE *f = fopen("doa_prof.log", "w"); if (!f) return 0;
    { HMODULE w = LoadLibraryA("winmm.dll"); typedef UINT (WINAPI *tbp_t)(UINT); tbp_t t = w ? (tbp_t)(void *)GetProcAddress(w, "timeBeginPeriod") : NULL; if (t) t(1); }   /* 1 ms Sleep */
    LARGE_INTEGER fq, t0, now; QueryPerformanceFrequency(&fq);
    unsigned last = s_presents, samples = 0, dumps = 0; QueryPerformanceCounter(&t0);
    for (;;) {
        Sleep(1);
        unsigned p = s_presents; QueryPerformanceCounter(&now);
        double ms = (double)(now.QuadPart - t0.QuadPart) * 1000.0 / (double)fq.QuadPart;
        if (p != last) {
            if (samples && ms > 60.0 && dumps < 300) { prof_dump(f, ms, samples); dumps++; }
            else if (samples) { memset(s_pa, 0, sizeof s_pa); memset(s_pc, 0, sizeof s_pc); s_pn = 0; }
            samples = 0; last = p; t0 = now; continue;
        }
        if (ms < 30.0 || s_pn > PROF_MAXA / 2) continue;
        CONTEXT c; memset(&c, 0, sizeof c); c.ContextFlags = CONTEXT_CONTROL | CONTEXT_INTEGER;
        DWORD64 fr[12]; int nf = 0;
        if (SuspendThread(s_prof_thr) == (DWORD)-1) continue;
        if (GetThreadContext(s_prof_thr, &c)) {
            for (nf = 0; nf < 12 && c.Rip; nf++) {
                fr[nf] = c.Rip;
                DWORD64 base = 0; PRUNTIME_FUNCTION fe = RtlLookupFunctionEntry(c.Rip, &base, NULL);
                if (fe) { PVOID hd; DWORD64 ef; RtlVirtualUnwind(UNW_FLAG_NHANDLER, base, c.Rip, fe, &c, &hd, &ef, NULL); }
                else { if (!c.Rsp) break; c.Rip = *(DWORD64 *)(uintptr_t)c.Rsp; c.Rsp += 8; }
            }
        }
        ResumeThread(s_prof_thr);
        for (int i = 0; i < nf; i++) prof_add(fr[i]);
        samples++;
    }
}
static void prof_start(void) {
    static int done; if (done) return; done = 1;
    const char *e = getenv("DOA_PROF"); if (!e || *e != '1') return;
    if (!DuplicateHandle(GetCurrentProcess(), GetCurrentThread(), GetCurrentProcess(), &s_prof_thr, 0, FALSE, DUPLICATE_SAME_ACCESS)) return;
    CreateThread(NULL, 0, prof_main, NULL, 0, NULL);
}
void doa_view_frame(const DoaScene *sc);
/* show a frame and log the pacing: wall time between presents, one line per 600 */
static void present(const DoaScene *sc)
{
    prof_start();
    s_presents++;
    static LARGE_INTEGER f, last; static double sum, mx, mn = 1e9; static unsigned n, late, fast;
    LARGE_INTEGER now, t0; if (!f.QuadPart) QueryPerformanceFrequency(&f);
    QueryPerformanceCounter(&t0);
    doa_view_frame(sc);
    QueryPerformanceCounter(&now);
    if (last.QuadPart) {
        double ms = (double)(now.QuadPart - last.QuadPart) * 1000.0 / (double)f.QuadPart;
        /* a long gap: where the time went (our draw+swap, or before it), and what the game was doing */
        if (ms > 30.0 && ms < 500.0 && (s_glog || (s_glog = fopen("doa_gfx.log", "w")))) {
            static unsigned said;
            if (said++ < 200) {
                fprintf(s_glog, "spike %.1f ms at present %u: our draw+swap %.1f ms, before it %.1f ms; game frame %u, polys %u, cd audio_state %u init_state %d\n",
                        ms, s_presents, (double)(now.QuadPart - t0.QuadPart) * 1000.0 / (double)f.QuadPart,
                        (double)(t0.QuadPart - last.QuadPart) * 1000.0 / (double)f.QuadPart, s_frames, sc->npoly,
                        *(uint8_t *)(uintptr_t)0x80051570u, *(int16_t *)(uintptr_t)0x80068b1au);
                fflush(s_glog);
            }
        }
        if (ms < 500.0) { sum += ms; n++; if (ms > mx) mx = ms; if (ms < mn) mn = ms; if (ms > 20.0) late++; if (ms < 13.0) fast++; }
    }
    last = now;
    if (n >= 600 && (s_glog || (s_glog = fopen("doa_gfx.log", "w")))) {
        fprintf(s_glog, "pacing (%s): %u presents, mean %.2f ms (%.2f fps), min %.2f, max %.2f, over 20 ms: %u, under 13 ms: %u\n",
                s_present_otag ? "at DrawOTag" : "at vblank", n, sum / n, 1000.0 * n / sum, mn, mx, late, fast);
        fflush(s_glog); sum = mx = 0; mn = 1e9; n = late = fast = 0;
    }
}
static uint32_t s_idle;                         /* vblanks since the last DrawOTag frame */

static uint8_t s_buf[GFX_BUF];
static uint32_t s_used, s_nev, s_left, s_frame, s_seq;

#define G32(a) (*(uint32_t *)(uintptr_t)(uint32_t)(a))

static uint32_t screen_vert(uint32_t i) { return i < SCR_VERTS ? 0x1f800000u + i * 8 : A_VERTBUF + (i - SCR_VERTS) * 8; }

/* packets drawn natively this frame (address ranges): the ordering-table walk leaves them out */
#define MAXMARK (MAXPOLY + 64)
static struct { uint32_t lo, hi; } s_mark[MAXMARK];
static uint32_t s_nmark;
static void native_mark(uint32_t lo, uint32_t hi)
{
    if (s_nmark < MAXMARK) { s_mark[s_nmark].lo = lo & 0xffffff; s_mark[s_nmark].hi = hi & 0xffffff; s_nmark++; }
}
static int native_has(uint32_t a)
{
    for (uint32_t i = 0; i < s_nmark; i++) if (a >= s_mark[i].lo && a < s_mark[i].hi) return 1;   /* ponytail: linear scan, sort if slow */
    return 0;
}

/* backdrop panorama: the game only places the pieces near its 4:3 screen. From the first piece it placed
 * (index i at screen sx_i, sy_i) recover the scroll, then write every piece of the ring (period W) once,
 * centred on the screen; the viewer repeats the ring sideways. Returns words written, 0 to keep the original. */
static uint32_t pano_ring(uint32_t a, uint32_t phase, uint32_t *out, uint32_t cap)
{
    uint32_t st = *(uint8_t *)(uintptr_t)A_STAGE, n = *(uint8_t *)(uintptr_t)(0x800eec74u + st);
    uint32_t set = *(uint8_t *)(uintptr_t)(0x800eed74u + st), W = *(uint16_t *)(uintptr_t)(A_PANO_W + st * 2);
    uint32_t rel = a - A_PANO, base = 0x80000000u | (A_PANO + rel / 600 * 600), i = rel % 600 / 0x28;
    if (!W || !n || n > 15 || i >= n || n * 10 > cap) return 0;
    #define PX(j) (*(uint16_t *)(uintptr_t)(0x800eedc0u + (j) * 4 + set * 0x3c))
    #define PY(j) (*(int16_t *)(uintptr_t)(0x800eedc2u + (j) * 4 + set * 0x3c))
    #define PW(j) (*(uint16_t *)(uintptr_t)(0x800eec84u + (j) * 4 + set * 0x3c))
    #define PH(j) (*(int16_t *)(uintptr_t)(0x800eec86u + (j) * 4 + set * 0x3c) * 2)
    uint32_t xy = G32(base + i * 0x28 + 8);
    int scroll = (int)PX(i) - (int16_t)xy, c = (int16_t)(xy >> 16) - PY(i), m = 0;
    for (uint32_t j = 0; j < n; j++) {
        int sx = (((int)PX(j) - scroll) % (int)W + (int)W) % (int)W;
        if (sx >= (int)W / 2) sx -= (int)W;
        int sy = PY(j) + c, x1 = sx + PW(j), y1 = sy + PH(j);
        uint32_t *r = out + m;
        r[0] = phase | 9u << 8;
        memcpy(r + 1, (void *)(uintptr_t)(base + j * 0x28 + 4), 9 * 4);
        r[2] = (uint32_t)(sx & 0xffff) | (uint32_t)sy << 16;  r[4] = (uint32_t)(x1 & 0xffff) | (uint32_t)sy << 16;
        r[6] = (uint32_t)(sx & 0xffff) | (uint32_t)y1 << 16;  r[8] = (uint32_t)(x1 & 0xffff) | (uint32_t)y1 << 16;
        m += 10;
    }
    #undef PX
    #undef PY
    #undef PW
    #undef PH
    return m;
}

/* horizon strip: the game lays 9 sprites of a 64 px repeating tile across its 4:3 screen. Repeat the row at the
 * game's own spacing out to +-STRIP_HALF. a: any packet of the strip. Returns words written. */
static uint32_t strip_extend(uint32_t a, uint32_t phase, uint32_t *out, uint32_t cap)
{
    uint32_t base = 0x80000000u | (A_STRIP + (a - A_STRIP) / 0xb4 * 0xb4), m = 0;
    int x0 = (int16_t)G32(base + 8), step = (int16_t)G32(base + 0x14 + 8) - x0, w = (int16_t)G32(base + 0x10);
    if (G32(base + 4) >> 24 != 0x64 || step <= 0) return 0;
    for (int side = 0; side < 2; side++)
        for (int x = side ? x0 + 9 * step : x0 - step; (side ? x <= STRIP_HALF : x + w > -STRIP_HALF) && m + 5 <= cap;
             x += side ? step : -step) {
            out[m] = phase | 4u << 8;
            memcpy(out + m + 1, (void *)(uintptr_t)(base + 4), 16);
            out[m + 2] = (out[m + 2] & 0xffff0000u) | (uint32_t)(x & 0xffff);
            m += 5;
        }
    return m;
}

/* walk the frame's ordering table (DrawOTag argument) and copy every packet that is not native */
static uint32_t walk_ot(uint32_t ot, uint32_t *out, uint32_t cap)
{
    uint32_t n = 0, a = ot & 0xffffff, guard = 0, rec[DOA_SCENE_2D / 64], nrec = 0;
    int seen = 0, pano_done = 0, strip_done = 0;
    while (a != 0xffffff && guard++ < 200000 && a < 0x200000) {
        uint32_t tag = G32(0x80000000u | a), len = tag >> 24;
        if (len) {
            if (native_has(a)) {
                seen = 1;
                for (uint32_t i = 0; i < nrec; i++) out[rec[i]] = (out[rec[i]] & ~0x0fu) | 1;   /* earlier 2D: before a native one */
                nrec = 0;
            } else if (a >= A_PANO && a < A_PANO + 1200) {          /* stage_build_scroll_layer_packets output */
                uint32_t m = pano_done ? 0 : pano_ring(a, (seen ? 2u : 0u) | 0x10u, out + n, cap - n);
                pano_done = 1;
                for (uint32_t k = 0; k < m; k += 10)
                    if (seen && nrec < sizeof rec / sizeof rec[0]) rec[nrec++] = n + k;
                n += m;
            } else if (n + 1 + len <= cap) {
                out[n] = (seen ? 2u : 0u) | len << 8;
                if (seen && nrec < sizeof rec / sizeof rec[0]) rec[nrec++] = n;
                memcpy(out + n + 1, (void *)(uintptr_t)(0x80000000u | (a + 4)), len * 4);
                n += 1 + len;
                if (a >= A_STRIP && a < A_STRIP + 2 * 0xb4 && !strip_done) {   /* first strip sprite: add the repeats */
                    uint32_t m = strip_extend(a, seen ? 2u : 0u, out + n, cap - n);
                    strip_done = 1;
                    for (uint32_t k = 0; k < m; k += 5)
                        if (seen && nrec < sizeof rec / sizeof rec[0]) rec[nrec++] = n + k;
                    n += m;
                }
            }
        }
        a = tag & 0xffffff;
    }
    return n;
}

static int slot_of(uint32_t p)
{
    if (p >= 0x1f800000u && p < 0x1f800000u + SCR_VERTS * 8) return (int)((p - 0x1f800000u) / 8);
    if (p >= A_VERTBUF && p < A_VERTBUF + 0x400 * 8) return (int)(SCR_VERTS + (p - A_VERTBUF) / 8);
    return -1;
}

static float fix12(int16_t v) { return v / 4096.0f; }

/* after gte_TransformVerticesRTPT(hdr, count, first, _): float camera-space copy of the vertices it projected */
static void shadow_xform(const uint32_t *a, const uint32_t *c)
{
    float R[9];
    for (int i = 0; i < 9; i++) R[i] = fix12((int16_t)(c[i / 2] >> (i & 1 ? 16 : 0)));
    float T[3] = { (float)(int32_t)c[5], (float)(int32_t)c[6], (float)(int32_t)c[7] };
    s_ofx = (int32_t)c[24] / 65536.0f; s_ofy = (int32_t)c[25] / 65536.0f; s_h = (float)(c[26] & 0xffff);
    uint32_t vb = a[0] + G32(a[0] + 8) + a[2] * 8;
    for (uint32_t i = 0; i < a[1] && a[2] + i < NSLOTS; i++) {
        const int16_t *v = (const int16_t *)(uintptr_t)(vb + i * 8);
        Slot *s = &s_slot[a[2] + i];
        float x = R[0] * v[0] + R[1] * v[1] + R[2] * v[2] + T[0];
        float y = R[3] * v[0] + R[4] * v[1] + R[5] * v[2] + T[1];
        s->z = R[6] * v[0] + R[7] * v[1] + R[8] * v[2] + T[2];
        s->x = s->z > 0 ? s_ofx + x * s_h / s->z : 0;                      /* float screen x, y: the game's projection */
        s->y = s->z > 0 ? s_ofy + y * s_h / s->z : 0;
        s->sxy = G32(screen_vert(a[2] + i));
    }
}

/* GP0 polygon: corner count and word index (after the tag) of each corner's xy */
static int gp0_xy(uint32_t cmd, int xy[4])
{
    int nv = cmd & 8 ? 4 : 3, i = 1;
    for (int k = 0; k < nv; k++) { if (k && (cmd & 0x10)) i++; xy[k] = i++; if (cmd & 4) i++; }
    return nv;
}

/* after model_Draw*(blk, _, _, buf): take the polygons the game fully wrote this frame */
static void scene_draw(int h, const uint32_t *a)
{
    uint32_t blk = a[0], p = blk + 4, count = *(uint16_t *)(uintptr_t)blk;
    for (uint32_t i = 0; i < count; i++) {
        uint32_t n = (G32(p) >> 24) + 1, cmd = G32(p + 4) >> 24, pk = p + (a[3] ? n * 4 : 0);
        int xy[4], nv = gp0_xy(cmd, xy), ok = n <= 13;
        NativePoly *q = s_npoly < MAXPOLY ? &s_scene[s_npoly] : NULL;
        for (int k = 0; k < nv && ok; k++) {
            int s = slot_of(G32(p + 2 * n * 4 + k * 4));
            if (s < 0 || G32(pk + (xy[k] + 1) * 4) != s_slot[s].sxy || s_slot[s].z <= 0) { ok = 0; break; }
            if (q) { q->v[k][0] = s_slot[s].x; q->v[k][1] = s_slot[s].y; q->v[k][2] = s_slot[s].z; }
            float fx = s_slot[s].x, gx = (float)(int16_t)s_slot[s].sxy;
            float e = fx > gx ? fx - gx : gx - fx;
            if (e > s_st_err && e < 64) s_st_err = e;
        }
        if (ok && q) {
            q->nv = (uint8_t)nv; q->cmd = (uint8_t)cmd; q->n = (uint8_t)n; q->kind = DOA_K_MODEL;
            if (h == 2) {   /* model_DrawGT3Alpha sorts by record byte 0x13: 1 = nearest corner (decal on top of the surface it lies on),
                             * 2 = farthest (under it). Same plane as the base polygon, so nudge depth instead of z-fighting. */
                uint8_t m = *(uint8_t *)(uintptr_t)(p + 0x13);
                float f = m == 1 ? 0.999f : m == 2 ? 1.001f : 1.0f;   /* uniform scale of z: screen xy and texturing unchanged */
                for (int k = 0; k < nv; k++) q->v[k][2] *= f;
            }
            native_mark(pk, pk + n * 4);
            memcpy(q->pkt, (void *)(uintptr_t)pk, n * 4);
            s_npoly++; s_st_poly++;
        } else s_st_skip++;
        p += 2 * n * 4 + (nv + s_extra[h]) * 4;
    }
}

/* float screen x, y and camera z of a model-space vertex under GTE control registers c */
static void project(const uint32_t *c, const int16_t *v, float out[3])
{
    float R[9];
    for (int i = 0; i < 9; i++) R[i] = fix12((int16_t)(c[i / 2] >> (i & 1 ? 16 : 0)));
    float x = R[0] * v[0] + R[1] * v[1] + R[2] * v[2] + (int32_t)c[5];
    float y = R[3] * v[0] + R[4] * v[1] + R[5] * v[2] + (int32_t)c[6];
    float z = R[6] * v[0] + R[7] * v[1] + R[8] * v[2] + (int32_t)c[7], h = (float)(c[26] & 0xffff);
    out[2] = z;
    out[0] = z > 0 ? (int32_t)c[24] / 65536.0f + x * h / z : 0;
    out[1] = z > 0 ? (int32_t)c[25] / 65536.0f + y * h / z : 0;
}

/* GTE NCDS on colour 0x808080 in float: light matrix (ctrl 8-12) . normal, background + colour matrix
 * (13-15, 16-20), then depth cue toward the far colour (21-23) by IR0 = DQB + DQA * H / z (27, 28).
 * Matches the game's tile colours to about 2 levels on average. */
static uint32_t tile_colour(const uint32_t *c, const int16_t *nrm, float z)
{
    float L[9], C[9], n[3] = { fix12(nrm[0]), fix12(nrm[1]), fix12(nrm[2]) }, il[3], out = 0;
    for (int i = 0; i < 9; i++) { L[i] = fix12((int16_t)(c[8 + i / 2] >> (i & 1 ? 16 : 0))); C[i] = fix12((int16_t)(c[16 + i / 2] >> (i & 1 ? 16 : 0))); }
    float h = (float)(c[26] & 0xffff), ir0 = z > 0 ? ((int32_t)c[28] + (int16_t)c[27] * (h * 65536.0f / z)) / 16777216.0f : 1;
    if (ir0 < 0) ir0 = 0;
    if (ir0 > 1) ir0 = 1;
    uint32_t rgb = 0;
    for (int k = 0; k < 3; k++) {
        float v = L[k * 3] * n[0] + L[k * 3 + 1] * n[1] + L[k * 3 + 2] * n[2];
        il[k] = v < 0 ? 0 : v > 8 ? 8 : v;
    }
    for (int k = 0; k < 3; k++) {
        float ic = (int32_t)c[13 + k] / 4096.0f + C[k * 3] * il[0] + C[k * 3 + 1] * il[1] + C[k * 3 + 2] * il[2];
        ic = ic < 0 ? 0 : ic > 8 ? 8 : ic;
        out = 128 * ic;
        out += ((int32_t)c[21 + k] / 16.0f - out) * ir0;
        rgb |= (uint32_t)(out < 0 ? 0 : out > 255 ? 255 : out) << (8 * k);
    }
    return rgb;
}

/* gpu_DrawTileMesh(blk, ot, subdiv_buf, buf): stage floor. Tile record 0x78 bytes from blk+4:
 * [FT4 packet A 10 words][packet B][corners: 4 SVECTOR at +0x50..+0x68][+0x70 extra vertex].
 * Every tile is taken, including the ones the game culls at its 4:3 screen edges. */
static uint32_t s_st_tiles, s_st_tile_ok;
static struct { uint32_t c[32]; uint8_t seen, set; } s_tile[25];    /* per slot this frame: GTE state, mesh set drawn */

/* extra: a copy outside the game's 5x5 (tiles_extra), not one of the game's own tiles */
static void tiles_emit(uint32_t blk, const uint32_t *c, uint32_t buf, int extra)
{
    uint32_t t = blk + 4, count = *(uint16_t *)(uintptr_t)blk;
    if (extra && count > 16) return;
    for (uint32_t i = 0; i < count && s_npoly < MAXPOLY; i++, t += 0x78) {
        NativePoly *q = &s_scene[s_npoly];
        uint32_t pk = t + (buf ? 0x28 : 0);
        int ok = 1, match = 1;
        if (!extra) native_mark(pk, pk + 40);
        for (int k = 0; k < 4; k++) {
            project(c, (const int16_t *)(uintptr_t)(t + 0x50 + k * 8), q->v[k]);
            if (q->v[k][2] <= 0) ok = 0;
            uint32_t w = G32(pk + (2 + 2 * k) * 4);                 /* FT4 xy words 2,4,6,8 */
            float dx = q->v[k][0] - (int16_t)w, dy = q->v[k][1] - (int16_t)(w >> 16);
            if (dx * dx + dy * dy > 4) match = 0;
        }
        if (!extra) { s_st_tiles++; s_st_tile_ok += match; }       /* match: drawn by the game this frame */
        if (!ok) continue;                                           /* ponytail: no near-plane clipping yet */
        q->nv = 4; q->n = 10; q->kind = DOA_K_TILE; q->cmd = (uint8_t)(G32(pk + 4) >> 24);
        memcpy(q->pkt, (void *)(uintptr_t)pk, 40);
        /* the game only lights tiles it draws: redo its NCDS (normal at +0x70, depth cue from corner 3) for all */
        q->pkt[1] = (q->pkt[1] & 0xff000000u) | tile_colour(c, (const int16_t *)(uintptr_t)(t + 0x70), q->v[3][2]);
        s_npoly++;
    }
}

static int in_ram(uint32_t p) { return p >= 0x80000000u && p < 0x801ffffcu; }

/* nth mesh block of slot j in mesh set v, the way stage_DrawFloorTiles walks its table; 0 past the end */
static uint32_t tile_mesh(uint32_t v, uint32_t j, uint32_t nth)
{
    uint32_t e = A_TILE_TAB + v * 0x1c84 + j * 0x124, cnt = G32(e);
    for (uint32_t k = 0; k < cnt && k < 12; k++) {
        uint32_t base = G32(e + 4 + k * 0x18 + 8), list = G32(e + 4 + k * 0x18 + 0xc);
        if (!base || !in_ram(list) || G32(list) > 16) continue;
        if (nth < G32(list)) { base += G32(list + 4 + nth * 4); return in_ram(base) ? base : 0; }
        nth -= G32(list);
    }
    return 0;
}

static void scene_tiles(const uint32_t *a, const uint32_t *c)
{
    native_mark(a[2], a[2] + 5 * 4 * 0x28);    /* near tiles split into 4 here, at most 5 per frame */
    tiles_emit(a[0], c, *(uint32_t *)(uintptr_t)0x8008dedcu /* g_gfx_draw_buffer_idx */, 0);
    for (uint32_t v = 0; v < 2; v++)           /* which slot and mesh set this was, for tiles_extra */
        for (uint32_t j = 0; j < 25; j++)
            for (uint32_t nth = 0, b; (b = tile_mesh(v, j, nth)) != 0; nth++)
                if (b == a[0]) { memcpy(s_tile[j].c, c, sizeof s_tile[j].c); s_tile[j].set = (uint8_t)v; s_tile[j].seen = 1; return; }
}

static int fdiv5(int a) { return (a >= 0 ? a : a - 4) / 5; }
static int iround(float v) { return (int)(v < 0 ? v - 0.5f : v + 0.5f); }

/* The floor is a 5x5 grid of 4000-unit tile slots that follows the fighters, sized for a 4:3 view. It is a torus:
 * the cell 5 to the side is the same slot. Once the game has drawn its 25, add TILE_RINGS rings round them from
 * those repeats. Mesh set of a repeat, as stage_DrawFloorTiles picks it: when the game used one set for every
 * slot, that set; otherwise only the ring's own period of 5x5 has ring floor (map by slot), the rest is outside. */
static void tiles_extra(void)
{
    int ref = -1, mixed = 0, anchor = -1, tid = -1, d[25][2] = { { 0 } }, E = 2 + TILE_RINGS;
    for (int j = 0; j < 25; j++) {
        if (!s_tile[j].seen) continue;
        if (ref < 0) ref = j;
        if (s_tile[j].set != s_tile[ref].set) mixed = 1;
        if (!s_tile[j].set && anchor < 0) anchor = j;
    }
    if (ref < 0) return;
    const uint32_t *c0 = s_tile[ref].c;
    float R[9];
    for (int i = 0; i < 9; i++) R[i] = fix12((int16_t)(c0[i / 2] >> (i & 1 ? 16 : 0)));
    for (int j = 0; j < 25; j++) {              /* slot offsets from ref in world x, z: R transposed . translation difference */
        float t[3];
        for (int i = 0; i < 3; i++) t[i] = (float)((int32_t)s_tile[j].c[5 + i] - (int32_t)c0[5 + i]);
        d[j][0] = iround((R[0] * t[0] + R[3] * t[1] + R[6] * t[2]) / 1000);
        d[j][1] = iround((R[2] * t[0] + R[5] * t[1] + R[8] * t[2]) / 1000);
    }
    for (int id = 0; id < 25; id++) {           /* the row of the game's position table these offsets fit: g_stage_tile_id */
        const int8_t *p = (const int8_t *)(uintptr_t)(A_TILE_POS + id * 0x32);
        int fit = 1;
        for (int j = 0; j < 25 && fit; j++)
            if (s_tile[j].seen && (p[j * 2] - p[ref * 2] != d[j][0] || p[j * 2 + 1] - p[ref * 2 + 1] != d[j][1])) fit = 0;
        if (fit && tid >= 0) return;            /* too few slots drawn to tell: leave the floor as the game has it */
        if (fit) tid = id;
    }
    if (tid < 0) return;
    const int8_t *pos = (const int8_t *)(uintptr_t)(A_TILE_POS + tid * 0x32);
    const uint8_t *map = (const uint8_t *)(uintptr_t)A_RING_MAP;
    int apx = 0, apz = 0;                       /* period of 5x5 the ring floor is in, from a slot drawn as ring floor */
    if (mixed) { apx = fdiv5(tid % 5 + pos[anchor * 2] / 4); apz = -fdiv5(tid / 5 - pos[anchor * 2 + 1] / 4); }
    for (int j = 0; j < 25; j++)
        for (int k = 0; k < 9; k++) {
            int kx = k % 3 - 1, kz = k / 3 - 1, rx = pos[j * 2] / 4 + 5 * kx, rz = pos[j * 2 + 1] / 4 + 5 * kz;
            if (!s_tile[j].seen || k == 4 || rx < -E || rx > E || rz < -E || rz > E) continue;
            /* ponytail: with no ring floor in the game's 5x5 (fighters ~4 tiles out) a ring tile in the extra ring shows as outside; track g_tile_cur_x/z to fix */
            uint32_t set = s_tile[j].set, c[32], b;
            if (mixed) set = fdiv5(tid % 5 + rx) == apx && -fdiv5(tid / 5 - rz) == apz ? map[j] != 0 : 1;
            memcpy(c, s_tile[j].c, sizeof c);
            for (int i = 0; i < 3; i++) c[5 + i] += (uint32_t)iround((R[i * 3] * kx + R[i * 3 + 2] * kz) * 20000);
            for (uint32_t nth = 0; (b = tile_mesh(set, (uint32_t)j, nth)) != 0; nth++)
                tiles_emit(b, c, *(uint32_t *)(uintptr_t)0x8008dedcu, 1);
        }
}

static int on_call(struct CPUState *cpu, int h)
{
    uint32_t *g = cpu->gpr, a = s_hooks[h].addr;
    if (G32(a) != s_hooks[h].w0 || G32(a + 4) != s_hooks[h].w1) {   /* another overlay at this address */
        func_override_call_original(cpu);
        return 1;
    }
    uint32_t ev[6 + 32];
    ev[0] = s_hooks[h].kind | (uint32_t)h << 8; ev[1] = g[31];
    for (int i = 0; i < 4; i++) ev[2 + i] = g[4 + i];
    for (int i = 0; i < 32; i++) ev[6 + i] = gte_read_ctrl(cpu, (uint8_t)i);
    func_override_call_original(cpu);
    if (s_hooks[h].kind == K_XFORM) shadow_xform(ev + 2, ev + 6);
    else if (s_hooks[h].kind == K_DRAW) scene_draw(h, ev + 2);
    else if (s_hooks[h].kind == K_TILE) scene_tiles(ev + 2, ev + 6);
    if (!s_left) return 1;
    uint32_t nout = s_hooks[h].kind == K_XFORM ? ev[3] : 0;             /* a1 = vertex count, a2 = first index */
    if (nout > 1024) nout = 1024;
    uint32_t need = sizeof ev + 4 + nout * 8;
    if (s_used + need > GFX_BUF) return 1;
    memcpy(s_buf + s_used, ev, sizeof ev); s_used += sizeof ev;
    memcpy(s_buf + s_used, &nout, 4); s_used += 4;
    for (uint32_t i = 0; i < nout; i++) { memcpy(s_buf + s_used, (void *)(uintptr_t)screen_vert(ev[4] + i), 8); s_used += 8; }
    s_nev++;
    return 1;
}

#define HOOK(n) static int on_##n(struct CPUState *cpu) { return on_call(cpu, n); }
HOOK(0) HOOK(1) HOOK(2) HOOK(3) HOOK(4) HOOK(5) HOOK(6) HOOK(7) HOOK(8) HOOK(9)
static const FuncOverrideFn s_fns[NHOOKS] = { on_0, on_1, on_2, on_3, on_4, on_5, on_6, on_7, on_8, on_9 };

/* ---- own GPU (doa_gpu.c). Env DOA_GPU: off = psxrecomp's VRAM; on (default) = our VRAM, kept up from the
 * library calls below, feeds the viewer's textures and the frames with no DrawOTag (movies, loading);
 * soft = also show our software picture of every frame instead of the hi-res one (to check the rasteriser).
 * own = as on, and the image/draw library calls no longer reach psxrecomp's GPU (only PutDrawEnv, PutDispEnv,
 * SetDispMask, ResetGraph, DrawSync still do); draw area and display come from our own copies.
 * In on and soft the hooks only watch: the original library function still runs. */
static DoaGpu s_gpu;
static int s_gpu_mode;               /* 0 off, 1 on, 2 soft, 3 own */
static struct { int x, y, w, h, depth24, off; } s_disp;   /* PutDispEnv / SetDispMask, for mode own */
enum { L_CLEAR, L_LOAD, L_MOVE, L_PRIM, L_OTAG, L_PUTDRAW, L_OTAGENV, L_STORE, L_PUTDISP, L_DISPMASK, L_SYNC };
static const struct { uint32_t addr, w0, w1; int kind; const char *name; } s_lib[] = {
    { 0x80018c6cu, 0x27bdffd8u, 0xafb3001cu, L_CLEAR,   "doa_gpu:ClearImage" },
    { 0x80018cfcu, 0x27bdffd8u, 0xafb3001cu, L_CLEAR,   "doa_gpu:ClearImage2" },
    { 0x80018d94u, 0x27bdffe0u, 0xafb00010u, L_LOAD,    "doa_gpu:LoadImage" },
    { 0x80018e54u, 0x27bdffe0u, 0xafb00010u, L_MOVE,    "doa_gpu:MoveImage" },
    { 0x80019080u, 0x27bdffe0u, 0xafb00010u, L_PRIM,    "doa_gpu:DrawPrim" },
    { 0x8001914cu, 0x27bdffe0u, 0xafb20018u, L_PUTDRAW, "doa_gpu:PutDrawEnv" },
    { 0x8001920cu, 0x27bdffd8u, 0xafb20018u, L_OTAGENV, "doa_gpu:DrawOTagEnv" },
    /* the movie player (MOVIE2, PS-X EXE at 0x8012d000) has its own copy of the library */
    { 0x8012f674u, 0x27bdffd8u, 0xafb3001cu, L_CLEAR,   "doa_gpu:m2 ClearImage" },
    { 0x8012f704u, 0x27bdffd8u, 0xafb3001cu, L_CLEAR,   "doa_gpu:m2 ClearImage2" },
    { 0x8012f79cu, 0x27bdffe0u, 0xafb00010u, L_LOAD,    "doa_gpu:m2 LoadImage" },
    { 0x8012f85cu, 0x27bdffe0u, 0xafb00010u, L_MOVE,    "doa_gpu:m2 MoveImage" },
    { 0x8012fa88u, 0x27bdffe0u, 0xafb00010u, L_PRIM,    "doa_gpu:m2 DrawPrim" },
    { 0x8012faecu, 0x27bdffe8u, 0xafb00010u, L_OTAG,    "doa_gpu:m2 DrawOTag" },
    { 0x8012fb54u, 0x27bdffe0u, 0xafb20018u, L_PUTDRAW, "doa_gpu:m2 PutDrawEnv" },
    { 0x8012fc14u, 0x27bdffd8u, 0xafb20018u, L_OTAGENV, "doa_gpu:m2 DrawOTagEnv" },
    { 0x80018df4u, 0x27bdffe0u, 0xafb00010u, L_STORE,   "doa_gpu:StoreImage" },
    { 0x80019318u, 0x27bdffd8u, 0xafb00010u, L_PUTDISP, "doa_gpu:PutDispEnv" },
    { 0x80018a50u, 0x27bdffe0u, 0xafb10014u, L_DISPMASK,"doa_gpu:SetDispMask" },
    { 0x8012f7fcu, 0x27bdffe0u, 0xafb00010u, L_STORE,   "doa_gpu:m2 StoreImage" },
    { 0x8012fd20u, 0x27bdffd8u, 0xafb00010u, L_PUTDISP, "doa_gpu:m2 PutDispEnv" },
    { 0x8012f458u, 0x27bdffe0u, 0xafb10014u, L_DISPMASK,"doa_gpu:m2 SetDispMask" },
    { 0x80018ae8u, 0x3c028004u, 0x9042b31eu, L_SYNC,    "doa_gpu:DrawSync" },
    { 0x8012f4f0u, 0x3c028014u, 0x9042a6f6u, L_SYNC,    "doa_gpu:m2 DrawSync" },
};
#define NLIB (int)(sizeof s_lib / sizeof s_lib[0])
static uint8_t *gp(uint32_t a) { return (uint8_t *)(uintptr_t)(0x80000000u | (a & 0x1fffffu)); }   /* guest pointer (any segment) -> host */
static int gp_ok(uint32_t a, uint32_t bytes) { return (a & 0x1fffffu) + bytes <= 0x200000u && (a & 0x1fffffffu) < 0x200000u; }

/* PutDrawEnv(DRAWENV *): clip RECT +0, ofs s16[2] +8, tw RECT +0xc, tpage u16 +0x14, dtd u8 +0x16, isbg u8 +0x18, r0 g0 b0 +0x19 */
static void gpu_drawenv(uint32_t env)
{
    if (!gp_ok(env, 0x1c)) return;
    const int16_t *e = (const int16_t *)gp(env); const uint8_t *b = gp(env);
    s_gpu.dl = e[0]; s_gpu.dt = e[1]; s_gpu.dr = e[0] + e[2] - 1; s_gpu.db = e[1] + e[3] - 1;
    s_gpu.ox = e[4]; s_gpu.oy = e[5];
    { int tx = e[6], ty = e[7], tw = e[8], th = e[9];   /* texture window RECT (psyq sends E2 every env; 0 = off) */
      s_gpu.twmx = tw > 0 ? (~(tw - 1) & 255) >> 3 : 0; s_gpu.twmy = th > 0 ? (~(th - 1) & 255) >> 3 : 0;
      s_gpu.twox = tw > 0 ? ((tx & ~(tw - 1)) & 255) >> 3 : 0; s_gpu.twoy = th > 0 ? ((ty & ~(th - 1)) & 255) >> 3 : 0; }
    s_gpu.tpage = *(const uint16_t *)(b + 0x14) & 0x1ff; s_gpu.dither = b[0x16] != 0;
    if (b[0x18]) doa_gpu_clear(&s_gpu, e[0], e[1], e[2], e[3], b[0x19] | (uint32_t)b[0x1a] << 8 | (uint32_t)b[0x1b] << 16);
}

int psx_netplay_active(void);
void doa_logf(const char *fmt, ...);
/* Netplay presents psxrecomp's own GPU and switches the viewer package off, so own/full (which keep draws
 * away from psxrecomp's GPU) would leave every window black. Checked on the first graphics call, after the
 * session is armed: in a netplay session own/full become on (watch only, the original library code runs). */
static void gpu_mode_netplay_check(void)
{
    static int done;
    if (done) return;
    done = 1;
    if (psx_netplay_active() && s_gpu_mode >= 3) { s_gpu_mode = 1; doa_logf("doa_gfx: netplay session, DOA_GPU own/full -> on\n"); }
}
static int on_lib(struct CPUState *cpu, int i)
{
    gpu_mode_netplay_check();
    const uint32_t *g = cpu->gpr, a = s_lib[i].addr;
    if (G32(a) == s_lib[i].w0 && G32(a + 4) == s_lib[i].w1) {
        const int16_t *r = (const int16_t *)gp(g[4]);                 /* RECT { x, y, w, h } for the image calls */
        switch (s_lib[i].kind) {
        case L_CLEAR: if (gp_ok(g[4], 8)) doa_gpu_clear(&s_gpu, r[0], r[1], r[2], r[3], (g[5] & 255) | (g[6] & 255) << 8 | (g[7] & 255) << 16); break;
        case L_LOAD:  if (gp_ok(g[4], 8) && r[2] > 0 && r[3] > 0 && gp_ok(g[5], (uint32_t)r[2] * r[3] * 2))
                          doa_gpu_load(&s_gpu, r[0], r[1], r[2], r[3], (const uint16_t *)gp(g[5]));
                      break;
        case L_MOVE:  if (gp_ok(g[4], 8)) doa_gpu_move(&s_gpu, r[0], r[1], (int)g[5], (int)g[6], r[2], r[3]); break;
        case L_PRIM:  if (gp_ok(g[4], 4) && gp_ok(g[4], 4 + (G32(0x80000000u | (g[4] & 0x1fffffu)) >> 24) * 4))
                          doa_gpu_gp0(&s_gpu, (const uint32_t *)(gp(g[4]) + 4), (int)(G32(0x80000000u | (g[4] & 0x1fffffu)) >> 24));
                      break;
        case L_PUTDRAW: gpu_drawenv(g[4]); break;
        case L_OTAGENV: gpu_drawenv(g[5]); /* fall through */
        case L_OTAG:  doa_gpu_ot(&s_gpu, gp(0), g[4]); break;
        case L_STORE: if (s_gpu_mode >= 3 && gp_ok(g[4], 8) && r[2] > 0 && r[3] > 0 && gp_ok(g[5], (uint32_t)r[2] * r[3] * 2))
                          doa_gpu_store(&s_gpu, r[0], r[1], r[2], r[3], (uint16_t *)gp(g[5]));
                      break;
        case L_PUTDISP: if (gp_ok(g[4], 0x14)) { s_disp.x = r[0]; s_disp.y = r[1]; s_disp.w = r[2]; s_disp.h = r[3]; s_disp.depth24 = gp(g[4])[0x11] != 0; } break;
        case L_DISPMASK: s_disp.off = g[4] == 0; break;
        }
        /* own: the image and draw calls end here; psxrecomp's GPU only keeps the environment calls */
        int k = s_lib[i].kind;
        if (s_gpu_mode >= 3 && (k == L_CLEAR || k == L_LOAD || k == L_MOVE || k == L_PRIM || k == L_OTAG || k == L_STORE)) { cpu->gpr[2] = 0; return 1; }
        /* full: the environment calls and DrawSync end here too (PutDrawEnv/PutDispEnv return their argument, the rest 0) */
        if (s_gpu_mode == 4 && k != L_SYNC) { cpu->gpr[2] = k == L_PUTDRAW || k == L_PUTDISP ? cpu->gpr[4] : 0; return 1; }
        if (s_gpu_mode == 4) { cpu->gpr[2] = 0; return 1; }
    }
    func_override_call_original(cpu);
    return 1;
}
#define LHOOK(n) static int on_lib##n(struct CPUState *cpu) { return on_lib(cpu, n); }
LHOOK(0) LHOOK(1) LHOOK(2) LHOOK(3) LHOOK(4) LHOOK(5) LHOOK(6) LHOOK(7) LHOOK(8) LHOOK(9) LHOOK(10) LHOOK(11) LHOOK(12) LHOOK(13) LHOOK(14) LHOOK(15) LHOOK(16) LHOOK(17) LHOOK(18) LHOOK(19) LHOOK(20) LHOOK(21) LHOOK(22)
static const FuncOverrideFn s_libfns[NLIB] = { on_lib0, on_lib1, on_lib2, on_lib3, on_lib4, on_lib5, on_lib6, on_lib7, on_lib8, on_lib9, on_lib10, on_lib11, on_lib12, on_lib13, on_lib14, on_lib15, on_lib16, on_lib17, on_lib18, on_lib19, on_lib20, on_lib21, on_lib22 };
static const uint16_t *view_vram(void) { return s_gpu_mode ? s_gpu.vram : gpu_get_vram(); }
static void view_draw_area(GpuDrawArea *da)
{
    if (s_gpu_mode < 3) { gpu_get_draw_area(da); return; }
    da->left = (uint32_t)s_gpu.dl; da->top = (uint32_t)s_gpu.dt; da->right = (uint32_t)s_gpu.dr; da->bottom = (uint32_t)s_gpu.db;
    da->offset_x = s_gpu.ox; da->offset_y = s_gpu.oy;
}
static void view_display_info(GpuDisplayInfo *di)
{
    if (s_gpu_mode < 3 || s_disp.w <= 0 || s_disp.h <= 0) { gpu_get_display_info(di); return; }
    memset(di, 0, sizeof *di);
    di->display_x = (uint32_t)s_disp.x; di->display_y = (uint32_t)s_disp.y; di->width = (uint32_t)s_disp.w; di->height = (uint32_t)s_disp.h;
    di->depth24 = s_disp.depth24; di->disabled = s_disp.off;
}

static void write_frame(uint32_t ot)
{
    char name[64];
    snprintf(name, sizeof name, "gfxdump_%03u.bin", s_seq++);
    FILE *f = fopen(name, "wb");
    if (!f) return;
    uint32_t hdr[5] = { 0x47414f44u /* DOAG */, 2, s_frame, s_nev, ot };
    fwrite(hdr, 4, 5, f);
    fwrite(s_buf, 1, s_used, f);
    fwrite((void *)(uintptr_t)0x80000000u, 1, 0x200000, f);
    fwrite((void *)(uintptr_t)0x1f800000u, 1, 1024, f);
    fwrite(view_vram(), 2, 1024 * 512, f);
    fclose(f);
}

static int on_drawotag(struct CPUState *cpu)
{
    gpu_mode_netplay_check();
    if (s_gpu_mode) doa_gpu_ot(&s_gpu, gp(0), cpu->gpr[4]);
    s_frame++;
    if (s_left) {
        write_frame(cpu->gpr[4]);
        s_left--;
    } else {
        /* gfxdump.req is polled only when a test tool asked for dumps: an fopen per frame took up to 160 ms on the
           laptop (doa_prof.log 12-08) and stalled both netplay peers */
        static int poll = -1;
        if (poll < 0) poll = getenv("DOA_GFXDUMP") || getenv("DOA_PORT_TBLDUMP") || getenv("DOA_SHOT_EVERY") || getenv("DOA_BOT_SHOT_EVERY") || getenv("DOA_SHOT_FROM");
        FILE *r = poll && !(s_frame & 15) ? fopen("gfxdump.req", "rb") : NULL;
        if (r) { fclose(r); remove("gfxdump.req"); s_left = GFX_FRAMES; }
    }
    s_used = s_nev = 0;
    tiles_extra();
    memset(s_tile, 0, sizeof s_tile);
    if (s_shared) {                             /* publish the finished frame: seq odd while writing */
        s_shared->seq++;
        GpuDrawArea da; view_draw_area(&da);
        GpuDisplayInfo di; view_display_info(&di);       /* fight: 512x480 interlaced, offset = display centre */
        s_shared->npoly = s_npoly; s_shared->h = s_h; s_shared->frame = s_frame;
        s_shared->cx = di.display_x + di.width * 0.5f - da.offset_x;
        s_shared->cy = di.display_y + di.height * 0.5f - da.offset_y;
        s_shared->sh = (float)di.height;
        {   /* the fight draws 432 of the 480 lines (bars of 32 above, 16 below): fit the drawn lines to the window */
            int top = (int)da.top - (int)di.display_y, bot = (int)(di.display_y + di.height) - ((int)da.bottom + 1);
            if (top >= 0 && bot >= 0 && top + bot > 0 && (uint32_t)(top + bot) * 4 < di.height) {
                s_shared->sh -= (float)(top + bot); s_shared->cy += (top - bot) * 0.5f;
            }
        }
        s_shared->offx = da.offset_x; s_shared->offy = da.offset_y;
        s_shared->dl = (int32_t)da.left; s_shared->dt = (int32_t)da.top; s_shared->dr = (int32_t)da.right; s_shared->db = (int32_t)da.bottom;
        s_shared->par = di.width && di.height ? (4.0f / 3.0f) / ((float)di.width / di.height) : 1.0f;
        memcpy(s_shared->poly, s_scene, s_npoly * sizeof(NativePoly));
        memcpy(s_shared->vram, view_vram(), sizeof s_shared->vram);
        s_shared->n2d = walk_ot(cpu->gpr[4], s_shared->pk2d, DOA_SCENE_2D);
        s_shared->pano_w = *(uint16_t *)(uintptr_t)(A_PANO_W + *(uint8_t *)(uintptr_t)A_STAGE * 2);
        s_shared->fb = 0;                           /* draw from the ordering table; psxrecomp's CPU-side VRAM only holds uploads
                                                     * (textures, movie frames, loading pictures), not what its GPU rendered */
        if (s_gpu_mode == 2) { s_shared->fb = 1; s_shared->npoly = 0; s_shared->n2d = 0; }   /* DOA_GPU=soft: our software picture */
        s_shared->depth24 = (uint32_t)di.depth24;
        s_shared->disp_x = (int32_t)di.display_x; s_shared->disp_y = (int32_t)di.display_y;
        s_shared->disp_w = (int32_t)di.width; s_shared->disp_h = (int32_t)di.height;
        s_shared->seq++;
        if (s_present_otag) present(s_shared); else s_pending = 1;   /* shown at the next vblank: even spacing, as on the console */
        s_idle = 0;
    }
    s_npoly = 0; s_nmark = 0;
    if (++s_frames % 600 == 0 && (s_glog || (s_glog = fopen("doa_gfx.log", "w")))) {
        fprintf(s_glog, "frames %u: native polys/frame %u, skipped (culled/stale) %u, worst float-vs-game %.2f px\n",
                s_frames, s_st_poly / 600, s_st_skip / 600, s_st_err);
        fprintf(s_glog, "  stage tiles/frame %u, of which the game drew this frame %u\n", s_st_tiles / 600, s_st_tile_ok / 600);
        s_st_tiles = s_st_tile_ok = 0;
        GpuDrawArea da; view_draw_area(&da);
        GpuDisplayInfo di; view_display_info(&di);
        fprintf(s_glog, "  draw area %u,%u-%u,%u offset %d,%d  display %u,%u %ux%u  H %.0f\n", da.left, da.top, da.right,
                da.bottom, da.offset_x, da.offset_y, di.display_x, di.display_y, di.width, di.height, s_h);
        fflush(s_glog);
        s_st_poly = s_st_skip = 0; s_st_err = 0;
    }
    if (s_gpu_mode >= 3) return 1;              /* own: psxrecomp's GPU does not get the ordering table */
    func_override_call_original(cpu);
    return 1;
}

/* vblank: when the game has not reached DrawOTag for a few frames (movie player exe, loading), show its display area */
static void on_vblank(void)
{
    if (!s_shared) return;
    {   /* snapshot safety: native jobs parked on a guest call at the vblank (a rollback restore cannot resume them) */
        extern int doa_port_parked(uint32_t *first_fn);
        static unsigned vb, none, maxp; static uint32_t seen[4]; static unsigned nseen;
        uint32_t fn = 0; int n = doa_port_parked(&fn);
        vb++; if (!n) none++; else { if ((unsigned)n > maxp) maxp = (unsigned)n; int k; for (k = 0; k < (int)nseen; k++) if (seen[k] == fn) break; if (k == (int)nseen && nseen < 4) seen[nseen++] = fn; }
        if (vb % 600 == 0 && s_glog) {
            fprintf(s_glog, "parked native jobs at vblank: none in %u of 600, max %u, first parked fn seen:", none, maxp);
            for (unsigned k = 0; k < nseen; k++) fprintf(s_glog, " %08x", seen[k]);
            fprintf(s_glog, "\n"); none = 0; maxp = 0; nseen = 0;
        }
    }
    {   /* input delay (keyboard only): vblanks from a host key change to a change of the game's pad word g_pad_held_p1 */
        static const int keys[] = { 'X', 'Z', 'A', 'S', VK_UP, VK_DOWN, VK_LEFT, VK_RIGHT };
        static uint32_t hprev, wait, vb, hist[6]; static uint16_t gprev;
        uint32_t h = 0; for (int i = 0; i < 8; i++) if (GetAsyncKeyState(keys[i]) & 0x8000) h |= 1u << i;
        uint16_t g = *(const uint16_t *)(uintptr_t)0x8008e390u;
        if (wait) { if (g != gprev) { hist[wait - 1 < 5 ? wait - 1 : 5]++; wait = 0; } else if (++wait > 30) wait = 0; }
        if (h != hprev && !wait) wait = 1;
        hprev = h; gprev = g;
        if (++vb % 1800 == 0 && (hist[0] | hist[1] | hist[2] | hist[3] | hist[4] | hist[5]) && (s_glog || (s_glog = fopen("doa_gfx.log", "w")))) {
            fprintf(s_glog, "input delay, vblanks from key change to pad word change (0 1 2 3 4 5+): %u %u %u %u %u %u; the frame that shows it is drawn and presented after that\n",
                    hist[0], hist[1], hist[2], hist[3], hist[4], hist[5]);
            fflush(s_glog); memset(hist, 0, sizeof hist);
        }
    }
    if (s_pending) { s_pending = 0; present(s_shared); return; }
    if (++s_idle < 4) return;
    GpuDisplayInfo di; view_display_info(&di);
    s_shared->seq++;
    s_shared->npoly = 0; s_shared->n2d = 0; s_shared->fb = 1; s_shared->depth24 = (uint32_t)di.depth24;
    s_shared->disp_x = (int32_t)di.display_x; s_shared->disp_y = (int32_t)di.display_y;
    s_shared->disp_w = di.disabled ? 0 : (int32_t)di.width; s_shared->disp_h = (int32_t)di.height;
    memcpy(s_shared->vram, view_vram(), sizeof s_shared->vram);
    s_shared->seq++;
    present(s_shared);
}

PSX_MOD_CONSTRUCTOR(doa_gfx_register)
{
    psx_mod_register_vblank_plugin("doa_view", on_vblank);   /* listed by package doa.enhancement.native-view */
    HANDLE m = CreateFileMappingA(INVALID_HANDLE_VALUE, NULL, PAGE_READWRITE, 0, sizeof(DoaScene), DOA_SCENE_NAME);
    if (m) s_shared = (DoaScene *)MapViewOfFile(m, FILE_MAP_ALL_ACCESS, 0, 0, sizeof(DoaScene));
    for (int i = 0; i < NHOOKS; i++) func_override_add(s_hooks[i].name, s_hooks[i].addr, s_fns[i], FO_CREDIT_SELF);
    func_override_add("doa_gfx:drawotag", A_DRAWOTAG, on_drawotag, FO_CREDIT_SELF);
    { const char *pm = getenv("DOA_PRESENT"); s_present_otag = pm && !strcmp(pm, "otag"); }
    const char *gm = getenv("DOA_GPU");
    s_gpu_mode = !gm ? 4 : !strcmp(gm, "off") ? 0 : !strcmp(gm, "soft") ? 2 : !strcmp(gm, "on") ? 1 : !strcmp(gm, "own") ? 3 : 4;   /* default full */
    if (s_gpu_mode) {
        doa_gpu_reset(&s_gpu);
        for (int i = 0; i < NLIB; i++) func_override_add(s_lib[i].name, s_lib[i].addr, s_libfns[i], FO_CREDIT_SELF);
    }
}
