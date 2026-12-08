/* doa_gpu.c: software PS1 GPU for the DOA port (own code, written from the public GP0 command documentation).
 * Owns a 1024x512 15-bit VRAM and draws GP0 packets into it: polygons, lines, rectangles/sprites, fill,
 * VRAM copies and image transfers, draw environment (E1-E6). No GP1/timing: the port calls it from the
 * library level (DrawOTag, LoadImage, ClearImage, MoveImage, StoreImage).
 */
#include "doa_gpu.h"
#include <string.h>

#define VW 1024
#define VH 512
#define PX(g, x, y) ((g)->vram[((y) & (VH - 1)) * VW + ((x) & (VW - 1))])

void doa_gpu_reset(DoaGpu *g)
{
    memset(g, 0, sizeof *g);
    g->dr = VW - 1; g->db = VH - 1;
}

static int sx11(uint32_t v) { return (int)(v << 21) >> 21; }

static const int8_t s_dither[4][4] = { { -4, 0, -3, 1 }, { 2, -2, 3, -1 }, { -3, 1, -4, 0 }, { 3, -1, 2, -2 } };

/* texel through the texture window, page and clut; 0 = fully transparent */
static uint16_t texel(const DoaGpu *g, uint32_t tpage, uint32_t clut, int u, int v)
{
    u = (u & ~(g->twmx * 8)) | ((g->twox & g->twmx) * 8);
    v = (v & ~(g->twmy * 8)) | ((g->twoy & g->twmy) * 8);
    u &= 255; v &= 255;
    int tx = (tpage & 15) * 64, ty = ((tpage >> 4) & 1) * 256, depth = (tpage >> 7) & 3;
    int cx = (clut & 63) * 16, cy = (clut >> 6) & 511;
    if (depth == 0) { uint16_t w = PX(g, tx + (u >> 2), ty + v); return PX(g, cx + ((w >> ((u & 3) * 4)) & 15), cy); }
    if (depth == 1) { uint16_t w = PX(g, tx + (u >> 1), ty + v); return PX(g, cx + ((w >> ((u & 1) * 8)) & 255), cy); }
    return PX(g, tx + u, ty + v);
}

/* one pixel. r,g,b: 8-bit (may be out of range before clamping); semi: blend with mode; mask15: source bit 15 */
static void put(DoaGpu *g, int x, int y, int r, int gg, int b, int semi, int mode, int mask15, int dither)
{
    if (x < g->dl || x > g->dr || y < g->dt || y > g->db) return;
    uint16_t *d = &PX(g, x, y);
    if (g->chkmask && (*d & 0x8000)) return;
    if (dither) { int k = s_dither[y & 3][x & 3]; r += k; gg += k; b += k; }
    r = r < 0 ? 0 : r > 255 ? 255 : r; gg = gg < 0 ? 0 : gg > 255 ? 255 : gg; b = b < 0 ? 0 : b > 255 ? 255 : b;
    r >>= 3; gg >>= 3; b >>= 3;
    if (semi) {
        int dr = *d & 31, dg = (*d >> 5) & 31, db = (*d >> 10) & 31;
        switch (mode) {
        case 0: r = (dr + r) >> 1; gg = (dg + gg) >> 1; b = (db + b) >> 1; break;
        case 1: r += dr; gg += dg; b += db; break;
        case 2: r = dr - r; gg = dg - gg; b = db - b; break;
        default: r = dr + (r >> 2); gg = dg + (gg >> 2); b = db + (b >> 2); break;
        }
        r = r < 0 ? 0 : r > 31 ? 31 : r; gg = gg < 0 ? 0 : gg > 31 ? 31 : gg; b = b < 0 ? 0 : b > 31 ? 31 : b;
    }
    *d = (uint16_t)(r | gg << 5 | b << 10 | (mask15 || g->setmask ? 0x8000 : 0));
}

/* textured pixel: tc texel (non-zero), col 8-bit vertex colour, raw = no modulation */
static void put_tex(DoaGpu *g, int x, int y, uint16_t tc, int cr, int cg, int cb, int raw, int semi, int mode, int dither)
{
    int r = (tc & 31) << 3, gg = ((tc >> 5) & 31) << 3, b = ((tc >> 10) & 31) << 3;
    if (!raw) { r = r * cr >> 7; gg = gg * cg >> 7; b = b * cb >> 7; }
    put(g, x, y, r, gg, b, semi && (tc & 0x8000), mode, tc & 0x8000, dither && !raw);
}

typedef struct { int x, y, u, v, r, g, b; } V;

static int64_t edge(const V *a, const V *b, int x, int y) { return (int64_t)(b->x - a->x) * (y - a->y) - (int64_t)(b->y - a->y) * (x - a->x); }
static int64_t fdiv(int64_t a, int64_t b) { int64_t q = a / b; return (a % b != 0 && ((a < 0) != (b < 0))) ? q - 1 : q; }

/* flags: 1 textured, 2 semi, 4 raw texture, 8 gouraud */
static void tri(DoaGpu *g, const V *p0, const V *p1, const V *p2, int flags, uint32_t tpage, uint32_t clut)
{
    const V *a = p0, *b = p1, *c = p2;
    int64_t area = edge(a, b, c->x, c->y);
    if (area == 0) return;
    if (area < 0) { const V *t = b; b = c; c = t; area = -area; }
    int minx = a->x < b->x ? a->x : b->x, maxx = a->x > b->x ? a->x : b->x;
    int miny = a->y < b->y ? a->y : b->y, maxy = a->y > b->y ? a->y : b->y;
    if (c->x < minx) minx = c->x; if (c->x > maxx) maxx = c->x;
    if (c->y < miny) miny = c->y; if (c->y > maxy) maxy = c->y;
    if (maxx - minx > 1023 || maxy - miny > 511) return;          /* the GPU drops oversized polygons */
    if (minx < g->dl) minx = g->dl; if (maxx > g->dr) maxx = g->dr;
    if (miny < g->dt) miny = g->dt; if (maxy > g->db) maxy = g->db;
    /* top-left rule: an edge owns its pixels if it is a top edge or a left edge */
    const V *e[3][2] = { { b, c }, { c, a }, { a, b } };
    int bias[3];
    for (int i = 0; i < 3; i++) {
        int dx = e[i][1]->x - e[i][0]->x, dy = e[i][1]->y - e[i][0]->y;
        bias[i] = (dy < 0 || (dy == 0 && dx > 0)) ? 0 : -1;          /* with area > 0 in screen space (y down) */
    }
    int mode = (tpage >> 5) & 3, semi = flags & 2, dither = g->dither && ((flags & 8) || ((flags & 1) && !(flags & 4)));
    for (int y = miny; y <= maxy; y++)
        for (int x = minx; x <= maxx; x++) {
            int64_t w0 = edge(b, c, x, y), w1 = edge(c, a, x, y), w2 = edge(a, b, x, y);
            if (w0 + bias[0] < 0 || w1 + bias[1] < 0 || w2 + bias[2] < 0) continue;
            int r = a->r, gg = a->g, bb = a->b;
            if (flags & 8) {
                r = (int)fdiv(w0 * a->r + w1 * b->r + w2 * c->r, area);
                gg = (int)fdiv(w0 * a->g + w1 * b->g + w2 * c->g, area);
                bb = (int)fdiv(w0 * a->b + w1 * b->b + w2 * c->b, area);
            }
            if (flags & 1) {
                int u = (int)fdiv(w0 * a->u + w1 * b->u + w2 * c->u, area), v = (int)fdiv(w0 * a->v + w1 * b->v + w2 * c->v, area);
                uint16_t tc = texel(g, tpage, clut, u, v);
                if (tc) put_tex(g, x, y, tc, r, gg, bb, flags & 4, semi, mode, dither);
            } else put(g, x, y, r, gg, bb, semi, mode, 0, dither);
        }
}

static void line(DoaGpu *g, V a, V b, int semi, int gour)
{
    int dx = b.x - a.x, dy = b.y - a.y, n = (dx < 0 ? -dx : dx) > (dy < 0 ? -dy : dy) ? (dx < 0 ? -dx : dx) : (dy < 0 ? -dy : dy);
    if ((dx < 0 ? -dx : dx) > 1023 || (dy < 0 ? -dy : dy) > 511) return;
    int mode = (g->tpage >> 5) & 3;
    for (int i = 0; i <= n; i++) {
        int x = n ? a.x + (int)fdiv((int64_t)dx * i * 2 + n, 2 * n) : a.x, y = n ? a.y + (int)fdiv((int64_t)dy * i * 2 + n, 2 * n) : a.y;
        int r = a.r, gg = a.g, bb = a.b;
        if (gour && n) { r += (b.r - a.r) * i / n; gg += (b.g - a.g) * i / n; bb += (b.b - a.b) * i / n; }
        put(g, x, y, r, gg, bb, semi, mode, 0, g->dither);
    }
}

static void fill(DoaGpu *g, uint32_t col, int x, int y, int w, int h)
{
    uint16_t c = (uint16_t)(((col >> 3) & 31) | ((col >> 11) & 31) << 5 | ((col >> 19) & 31) << 10);
    for (int j = 0; j < h; j++) for (int i = 0; i < w; i++) PX(g, x + i, y + j) = c;
}

void doa_gpu_clear(DoaGpu *g, int x, int y, int w, int h, uint32_t rgb) { fill(g, rgb, x, y, w, h); }

void doa_gpu_load(DoaGpu *g, int x, int y, int w, int h, const uint16_t *src)
{
    for (int j = 0; j < h; j++) for (int i = 0; i < w; i++) {
        uint16_t *d = &PX(g, x + i, y + j);
        if (g->chkmask && (*d & 0x8000)) continue;
        *d = (uint16_t)(src[j * w + i] | (g->setmask ? 0x8000 : 0));
    }
}

void doa_gpu_store(const DoaGpu *g, int x, int y, int w, int h, uint16_t *dst)
{
    for (int j = 0; j < h; j++) for (int i = 0; i < w; i++) dst[j * w + i] = PX(g, x + i, y + j);
}

void doa_gpu_move(DoaGpu *g, int sx, int sy, int dx, int dy, int w, int h)
{
    static uint16_t tmp[VW * VH];
    if (w <= 0 || h <= 0 || w > VW || h > VH) return;
    for (int j = 0; j < h; j++) for (int i = 0; i < w; i++) tmp[j * w + i] = PX(g, sx + i, sy + j);
    doa_gpu_load(g, dx, dy, w, h, tmp);
}


#include <stdio.h>
#include <stdlib.h>
/* DOA_GPUDBG=1: log big untextured prims/fills (first 400) to doa_gpudbg.log, for the attract HUD box hunt */
static void dbg(const DoaGpu *g, const char *what, uint32_t w0, int x0, int y0, int x1, int y1, int tex)
{
    static int on = -1, n; static FILE *f;
    if (on < 0) on = getenv("DOA_GPUDBG") != 0;
    if (!on || n >= 400 || tex || x1 - x0 < 100 || y1 - y0 < 8) return;
    { static uint32_t seen[400]; uint32_t h = w0 * 31u + x0 * 7u + y0 * 13u + x1 * 17u + y1 * 19u + g->tpage * 3u + g->setmask + g->chkmask * 2u + (uint32_t)(what[0]) * 101u; if (!h) h = 1;
      for (int i = 0; i < n; i++) if (seen[i] == h) return; seen[n] = h; }
    if (!f) f = fopen("doa_gpudbg.log", "w");
    if (f) { fprintf(f, "%s cmd %08x box %d,%d-%d,%d tpage %x ofs %d,%d clip %d,%d-%d,%d setmask %d chkmask %d\n", what, w0, x0, y0, x1, y1, g->tpage, g->ox, g->oy, g->dl, g->dt, g->dr, g->db, g->setmask, g->chkmask); fflush(f); n++; }
}


/* DOA_GPUDBG=2: when the 40th 0x60000000 black rect arrives, dump the 48 commands before it and 120 after (raw words) to doa_gpudbg2.log */
static void trace_cmd(const DoaGpu *g, const uint32_t *p, int len)
{
    static int on = -1, cnt, left, head; static uint32_t ring[48][4]; static FILE *f;
    if (on < 0) { const char *e = getenv("DOA_GPUDBG"); on = e && e[0] == '2'; }
    if (!on) return;
    uint32_t r[4] = { p[0], len > 1 ? p[1] : 0, len > 2 ? p[2] : 0, len > 3 ? p[3] : 0 };
    if (left > 0) { fprintf(f, "%08x %08x %08x %08x  (len %d) tpage %x clip %d,%d-%d,%d ofs %d,%d\n", r[0], r[1], r[2], r[3], len, g->tpage, g->dl, g->dt, g->dr, g->db, g->ox, g->oy); if (--left == 0) { fclose(f); on = 0; } return; }
    if (cnt < 40 && p[0] == 0x60000000u && ++cnt == 40) {
        f = fopen("doa_gpudbg2.log", "w"); if (!f) { on = 0; return; }
        fprintf(f, "-- before --\n");
        for (int i = 0; i < 48; i++) { uint32_t *q = ring[(head + i) % 48]; fprintf(f, "%08x %08x %08x %08x\n", q[0], q[1], q[2], q[3]); }
        fprintf(f, "-- the rect and after --\n"); left = 120; fprintf(f, "%08x %08x %08x %08x  (len %d) tpage %x clip %d,%d-%d,%d ofs %d,%d\n", r[0], r[1], r[2], r[3], len, g->tpage, g->dl, g->dt, g->dr, g->db, g->ox, g->oy);
        return;
    }
    memcpy(ring[head], r, 16); head = (head + 1) % 48;
}

/* words of one GP0 command starting at w[0] (0 = unknown) */
static int cmd_len(uint32_t w0)
{
    uint32_t c = w0 >> 24;
    if (c == 0x02) return 3;
    if (c >= 0x20 && c < 0x40) { int nv = c & 8 ? 4 : 3; return 1 + nv + (c & 4 ? nv : 0) + (c & 0x10 ? nv - 1 : 0); }
    if (c >= 0x40 && c < 0x60) return c & 8 ? -1 : (c & 0x10 ? 4 : 3);      /* -1: polyline, ends at 0x5xxx5xxx */
    if (c >= 0x60 && c < 0x80) return 2 + (c & 4 ? 1 : 0) + ((c & 0x18) == 0 ? 1 : 0);
    if (c >= 0x80 && c < 0xa0) return 4;
    if (c >= 0xa0 && c < 0xe0) return 3;
    return 1;
}

static void rgb8(uint32_t w, V *v) { v->r = w & 255; v->g = (w >> 8) & 255; v->b = (w >> 16) & 255; }

int doa_gpu_gp0(DoaGpu *g, const uint32_t *w, int n)
{
    int used = 0;
    while (used < n) {
        const uint32_t *p = w + used;
        uint32_t c = p[0] >> 24;
        int len = cmd_len(p[0]);
        if (len < 0) {                                              /* polyline */
            int gour = c & 0x10, semi = c & 2, i = 1; V a, b; rgb8(p[0], &a);
            a.x = sx11(p[i]) + g->ox; a.y = sx11(p[i] >> 16) + g->oy; i++;
            while (used + i < n && (p[i] & 0xf000f000u) != 0x50005000u) {
                b = a; if (gour) { rgb8(p[i], &b); i++; if (used + i >= n) break; }
                b.x = sx11(p[i]) + g->ox; b.y = sx11(p[i] >> 16) + g->oy; i++;
                line(g, a, b, semi, gour); a = b;
            }
            used += i + 1; continue;
        }
        if (used + len > n) break;
        trace_cmd(g, p, len);
        if (c == 0x02) {
            int x = p[1] & 0x3f0, y = (p[1] >> 16) & 0x1ff, fw = ((p[2] & 0x3ff) + 15) & ~15, fh = (p[2] >> 16) & 0x1ff;
            dbg(g, "fill", p[0], x, y, x + fw, y + fh, 0); fill(g, p[0], x, y, fw, fh);
        } else if (c >= 0x20 && c < 0x40) {
            int nv = c & 8 ? 4 : 3, tex = c & 4, gour = c & 0x10, i = 1;
            V v[4]; uint32_t clut = 0, tpage = g->tpage;
            for (int k = 0; k < nv; k++) {
                if (k == 0 || !gour) rgb8(p[0], &v[k]); else { rgb8(p[i], &v[k]); i++; }
                v[k].x = sx11(p[i]) + g->ox; v[k].y = sx11(p[i] >> 16) + g->oy; i++;
                v[k].u = v[k].v = 0;
                if (tex) {
                    v[k].u = p[i] & 255; v[k].v = (p[i] >> 8) & 255;
                    if (k == 0) clut = p[i] >> 16;
                    if (k == 1) { tpage = (p[i] >> 16) & 0x1ff; g->tpage = (g->tpage & ~0x1ffu) | tpage; }
                    i++;
                }
            }
            if (!tex) tpage = g->tpage;
            { int x0 = v[0].x, x1 = x0, y0 = v[0].y, y1 = y0; for (int k = 1; k < nv; k++) { if (v[k].x < x0) x0 = v[k].x; if (v[k].x > x1) x1 = v[k].x; if (v[k].y < y0) y0 = v[k].y; if (v[k].y > y1) y1 = v[k].y; } dbg(g, "poly", p[0], x0, y0, x1, y1, tex); }
            int flags = (tex ? 1 : 0) | (c & 2) | (c & 1 ? 4 : 0) | (gour ? 8 : 0);
            tri(g, &v[0], &v[1], &v[2], flags, tpage, clut);
            if (nv == 4) tri(g, &v[1], &v[2], &v[3], flags, tpage, clut);
        } else if (c >= 0x40 && c < 0x60) {
            V a, b; rgb8(p[0], &a); b = a;
            a.x = sx11(p[1]) + g->ox; a.y = sx11(p[1] >> 16) + g->oy;
            if (c & 0x10) { rgb8(p[2], &b); b.x = sx11(p[3]) + g->ox; b.y = sx11(p[3] >> 16) + g->oy; }
            else { b.x = sx11(p[2]) + g->ox; b.y = sx11(p[2] >> 16) + g->oy; }
            line(g, a, b, c & 2, c & 0x10);
        } else if (c >= 0x60 && c < 0x80) {
            int tex = c & 4, raw = c & 1, semi = c & 2, sz = (c >> 3) & 3, i = 2;
            int x = sx11(p[1]) + g->ox, y = sx11(p[1] >> 16) + g->oy, u0 = 0, v0 = 0, rw, rh;
            uint32_t clut = 0;
            if (tex) { u0 = p[2] & 255; v0 = (p[2] >> 8) & 255; clut = p[2] >> 16; i = 3; }
            if (sz == 0) { rw = p[i] & 0x3ff; rh = (p[i] >> 16) & 0x1ff; } else rw = rh = sz == 1 ? 1 : sz == 2 ? 8 : 16;
            dbg(g, "rect", p[0], x, y, x + rw, y + rh, tex);
            int cr = p[0] & 255, cg = (p[0] >> 8) & 255, cb = (p[0] >> 16) & 255, mode = (g->tpage >> 5) & 3;
            for (int j = 0; j < rh; j++) for (int k = 0; k < rw; k++) {
                if (tex) { uint16_t tc = texel(g, g->tpage, clut, u0 + k, v0 + j); if (tc) put_tex(g, x + k, y + j, tc, cr, cg, cb, raw, semi, mode, 0); }
                else put(g, x + k, y + j, cr, cg, cb, semi, mode, 0, 0);
            }
        } else if (c >= 0x80 && c < 0xa0) {
            doa_gpu_move(g, p[1] & 0x3ff, (p[1] >> 16) & 0x1ff, p[2] & 0x3ff, (p[2] >> 16) & 0x1ff,
                         ((p[3] - 1) & 0x3ff) + 1, (((p[3] >> 16) - 1) & 0x1ff) + 1);
        } else if (c >= 0xa0 && c < 0xc0) {                         /* image data follows in the same packet */
            int x = p[1] & 0x3ff, y = (p[1] >> 16) & 0x1ff, iw = ((p[2] - 1) & 0x3ff) + 1, ih = (((p[2] >> 16) - 1) & 0x1ff) + 1;
            int words = (iw * ih + 1) / 2;
            if (used + 3 + words <= n) doa_gpu_load(g, x, y, iw, ih, (const uint16_t *)(p + 3));
            len = 3 + words;
        } else if (c == 0xe1) { g->tpage = p[0] & 0x7ff; g->dither = (p[0] >> 9) & 1; }
        else if (c == 0xe2) { g->twmx = p[0] & 31; g->twmy = (p[0] >> 5) & 31; g->twox = (p[0] >> 10) & 31; g->twoy = (p[0] >> 15) & 31; }
        else if (c == 0xe3) { g->dl = p[0] & 0x3ff; g->dt = (p[0] >> 10) & 0x1ff; }
        else if (c == 0xe4) { g->dr = p[0] & 0x3ff; g->db = (p[0] >> 10) & 0x1ff; }
        else if (c == 0xe5) { g->ox = sx11(p[0]); g->oy = sx11(p[0] >> 11); }
        else if (c == 0xe6) { g->setmask = p[0] & 1; g->chkmask = (p[0] >> 1) & 1; }
        used += len;
    }
    return used;
}

/* walk an ordering table in guest RAM (2 MB image at ram) and draw every packet */
int doa_gpu_ot(DoaGpu *g, const uint8_t *ram, uint32_t ot)
{
    int n = 0;
    for (uint32_t a = ot & 0xffffff; a != 0xffffff && a < 0x200000 - 4 && n < 100000; n++) {
        uint32_t tag; memcpy(&tag, ram + a, 4);
        uint32_t len = tag >> 24;
        if (len && a + 4 + len * 4 <= 0x200000) doa_gpu_gp0(g, (const uint32_t *)(ram + a + 4), (int)len);
        a = tag & 0xffffff;
    }
    return n;
}
