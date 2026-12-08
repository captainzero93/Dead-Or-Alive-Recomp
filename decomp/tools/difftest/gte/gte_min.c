/* gte_min.c: compact PS1 GTE (COP2) for the offline difftest only (both the reference emulator and the native
 * harness use it, so it checks that converted code drives the GTE exactly like the original). Follows psx-spx. */
#include <stdint.h>
#include <string.h>
typedef struct { uint32_t d[32], c[32]; } Gte;
Gte g_gte;
#define D g_gte.d
#define C g_gte.c
#define FLAG C[31]
static int64_t mac_chk(int n, int64_t v)
{
    if (n == 0) { if (v > 0x7fffffffLL) FLAG |= 1u << 16; else if (v < -0x80000000LL) FLAG |= 1u << 15; return v; }
    if (v > 0x7ffffffffffLL) FLAG |= 1u << (31 - n); else if (v < -0x80000000000LL) FLAG |= 1u << (28 - n);
    return (v << 20) >> 20;   /* 44-bit wrap */
}
static int32_t ir_sat(int n, int64_t v, int lm)
{
    int64_t lo = lm ? 0 : -0x8000;
    if (v < lo) { FLAG |= 1u << (25 - n); return (int32_t)lo; }
    if (v > 0x7fff) { FLAG |= 1u << (25 - n); return 0x7fff; }
    return (int32_t)v;
}
static uint8_t col_sat(int n, int32_t v) { if (v < 0) { FLAG |= 1u << (22 - n); return 0; } if (v > 255) { FLAG |= 1u << (22 - n); return 255; } return (uint8_t)v; }
static int16_t S16(uint32_t x) { return (int16_t)x; }
static void set_mac(int n, int64_t v, int sf) { D[24 + n] = (uint32_t)(int32_t)(mac_chk(n, v) >> (sf ? 12 : 0)); }
static void set_ir(int n, int lm) { D[8 + n] = (uint32_t)ir_sat(n, (int32_t)D[24 + n], lm); }
static void mac_to_ir(int sf, int lm, int64_t a, int64_t b, int64_t c) { set_mac(1, a, sf); set_mac(2, b, sf); set_mac(3, c, sf); set_ir(1, lm); set_ir(2, lm); set_ir(3, lm); }
static void push_sz(int64_t v) { D[16] = D[17]; D[17] = D[18]; D[18] = D[19]; if (v < 0) { FLAG |= 1u << 18; v = 0; } else if (v > 0xffff) { FLAG |= 1u << 18; v = 0xffff; } D[19] = (uint32_t)v; }
static void push_sxy(int64_t x, int64_t y)
{
    if (x < -0x400) { x = -0x400; FLAG |= 1u << 14; } else if (x > 0x3ff) { x = 0x3ff; FLAG |= 1u << 14; }
    if (y < -0x400) { y = -0x400; FLAG |= 1u << 13; } else if (y > 0x3ff) { y = 0x3ff; FLAG |= 1u << 13; }
    D[12] = D[13]; D[13] = D[14]; D[14] = ((uint32_t)(uint16_t)y << 16) | (uint16_t)x; D[15] = D[14];
}
static void push_rgb(void)
{
    uint32_t cd = D[6] >> 24;
    D[20] = D[21]; D[21] = D[22];
    D[22] = (cd << 24) | (col_sat(3, (int32_t)D[27] >> 4) << 16) | (col_sat(2, (int32_t)D[26] >> 4) << 8) | col_sat(1, (int32_t)D[25] >> 4);
}
static uint32_t divide(uint32_t h, uint32_t sz3)
{
    if (h < sz3 * 2) { uint64_t q = (((uint64_t)h << 17) / sz3 + 1) >> 1; if (q > 0x1ffff) q = 0x1ffff; return (uint32_t)q; }
    FLAG |= 1u << 17; return 0x1ffff;
}
/* matrices: 0 rotation (c0..4), 1 light (c8..12), 2 color (c16..20) */
static int16_t M(int m, int r, int k) { int i = r * 3 + k; uint32_t w = C[m * 8 + i / 2]; return (i & 1) ? S16(w >> 16) : S16(w); }
static void vec(int v, int16_t o[3])
{
    if (v < 3) { o[0] = S16(D[v * 2]); o[1] = S16(D[v * 2] >> 16); o[2] = S16(D[v * 2 + 1]); }
    else { o[0] = S16(D[9]); o[1] = S16(D[10]); o[2] = S16(D[11]); }
}
static void rtp(int v, int sf, int lm, int last)
{
    int16_t V[3]; vec(v, V);
    int64_t t[3] = {(int64_t)(int32_t)C[5] << 12, (int64_t)(int32_t)C[6] << 12, (int64_t)(int32_t)C[7] << 12};
    for (int r = 0; r < 3; r++) for (int k = 0; k < 3; k++) t[r] = mac_chk(r + 1, t[r] + (int64_t)M(0, r, k) * V[k]);
    set_mac(1, t[0], sf); set_mac(2, t[1], sf); set_mac(3, t[2], sf);
    set_ir(1, lm); set_ir(2, lm);
    int32_t z = (int32_t)(t[2] >> 12);
    int32_t i3 = (int32_t)D[27]; if (i3 < (lm ? 0 : -0x8000) || i3 > 0x7fff) FLAG |= 1u << 22;
    D[11] = (uint32_t)(i3 < (lm ? 0 : -0x8000) ? (lm ? 0 : -0x8000) : i3 > 0x7fff ? 0x7fff : i3);
    push_sz(z);
    int64_t q = divide(C[26] & 0xffff, D[19]);
    int64_t sx = mac_chk(0, q * S16(D[9]) + (int32_t)C[24]) >> 16, sy = mac_chk(0, q * S16(D[10]) + (int32_t)C[25]) >> 16;
    push_sxy(sx, sy);
    if (last) { int64_t m0 = mac_chk(0, q * S16(C[27]) + (int32_t)C[28]); D[24] = (uint32_t)m0; int64_t h = m0 >> 12; if (h < 0) { h = 0; FLAG |= 1u << 12; } else if (h > 0x1000) { h = 0x1000; FLAG |= 1u << 12; } D[8] = (uint32_t)h; }
}
static void mvmva_core(int m, int16_t V[3], int64_t T[3], int sf, int lm)
{
    int64_t t[3] = {T[0], T[1], T[2]};
    for (int r = 0; r < 3; r++) for (int k = 0; k < 3; k++) t[r] = mac_chk(r + 1, t[r] + (int64_t)M(m, r, k) * V[k]);
    mac_to_ir(sf, lm, t[0], t[1], t[2]);
}
static void ncd_core(int v, int sf, int lm, int dc, int color_only)
{
    int16_t V[3];
    if (!color_only) {
        vec(v, V); int64_t z[3] = {0, 0, 0};
        mvmva_core(1, V, z, sf, lm);                                     /* light matrix */
        int16_t I[3] = {S16(D[9]), S16(D[10]), S16(D[11])};
        int64_t bk[3] = {(int64_t)(int32_t)C[13] << 12, (int64_t)(int32_t)C[14] << 12, (int64_t)(int32_t)C[15] << 12};
        mvmva_core(2, I, bk, sf, lm);                                    /* color matrix + background */
    }
    if (dc >= 1) {
        int R = D[6] & 0xff, G = (D[6] >> 8) & 0xff, B = (D[6] >> 16) & 0xff;
        int64_t p[3] = {(int64_t)R * S16(D[9]) << 4, (int64_t)G * S16(D[10]) << 4, (int64_t)B * S16(D[11]) << 4};
        if (dc == 2) {
            int64_t f[3] = {(int64_t)(int32_t)C[21] << 12, (int64_t)(int32_t)C[22] << 12, (int64_t)(int32_t)C[23] << 12};
            int64_t ir0 = S16(D[8]);
            for (int i = 0; i < 3; i++) {
                int64_t d = ir_sat(i + 1, mac_chk(i + 1, f[i] - p[i]) >> (sf ? 12 : 0), 0);
                p[i] = mac_chk(i + 1, p[i] + ir0 * d);
            }
        }
        mac_to_ir(sf, lm, p[0], p[1], p[2]);
    } else {
        int R = D[6] & 0xff, G = (D[6] >> 8) & 0xff, B = (D[6] >> 16) & 0xff;
        (void)R; (void)G; (void)B;
    }
    push_rgb();
}
void gte_cmd(uint32_t cmd)
{
    int sf = (cmd >> 19) & 1, lm = (cmd >> 10) & 1, op = cmd & 0x3f;
    FLAG = 0;
    switch (op) {
    case 0x01: rtp(0, sf, lm, 1); break;
    case 0x30: rtp(0, sf, lm, 0); rtp(1, sf, lm, 0); rtp(2, sf, lm, 1); break;
    case 0x06: { int64_t a = (int64_t)S16(D[12]) * (S16(D[13] >> 16) - S16(D[14] >> 16)) + (int64_t)S16(D[13]) * (S16(D[14] >> 16) - S16(D[12] >> 16)) + (int64_t)S16(D[14]) * (S16(D[12] >> 16) - S16(D[13] >> 16)); D[24] = (uint32_t)mac_chk(0, a); break; }
    case 0x2d: { int64_t a = mac_chk(0, (int64_t)S16(C[29]) * ((D[17] & 0xffff) + (D[18] & 0xffff) + (D[19] & 0xffff))); D[24] = (uint32_t)a; int64_t o = a >> 12; if (o < 0) { o = 0; FLAG |= 1u << 18; } else if (o > 0xffff) { o = 0xffff; FLAG |= 1u << 18; } D[7] = (uint32_t)o; break; }
    case 0x2e: { int64_t a = mac_chk(0, (int64_t)S16(C[30]) * ((D[16] & 0xffff) + (D[17] & 0xffff) + (D[18] & 0xffff) + (D[19] & 0xffff))); D[24] = (uint32_t)a; int64_t o = a >> 12; if (o < 0) { o = 0; FLAG |= 1u << 18; } else if (o > 0xffff) { o = 0xffff; FLAG |= 1u << 18; } D[7] = (uint32_t)o; break; }
    case 0x0c: { int64_t i1 = S16(D[9]), i2 = S16(D[10]), i3 = S16(D[11]), d1 = S16(C[0]), d2 = S16(C[2]), d3 = S16(C[4]);
        mac_to_ir(sf, lm, d2 * i3 - d3 * i2, d3 * i1 - d1 * i3, d1 * i2 - d2 * i1); break; }
    case 0x28: { int64_t i1 = S16(D[9]), i2 = S16(D[10]), i3 = S16(D[11]); mac_to_ir(sf, lm, i1 * i1, i2 * i2, i3 * i3); break; }
    case 0x12: {
        int mx = (cmd >> 17) & 3, vx = (cmd >> 15) & 3, tx = (cmd >> 13) & 3;
        int16_t V[3]; vec(vx, V);
        int64_t T[3] = {0, 0, 0};
        if (tx != 3) for (int i = 0; i < 3; i++) T[i] = (int64_t)(int32_t)C[(tx == 0 ? 5 : tx == 1 ? 13 : 21) + i] << 12;
        if (mx == 3) { int64_t z[3] = {0, 0, 0}; mvmva_core(0, V, z, sf, lm); }   /* garbage matrix: approximate */
        else mvmva_core(mx, V, T, sf, lm);
        break; }
    case 0x13: ncd_core(0, sf, lm, 2, 0); break;                                         /* NCDS */
    case 0x16: for (int v = 0; v < 3; v++) ncd_core(v, sf, lm, 2, 0); break;            /* NCDT */
    case 0x1b: ncd_core(0, sf, lm, 1, 0); break;                                         /* NCCS */
    case 0x3f: for (int v = 0; v < 3; v++) ncd_core(v, sf, lm, 1, 0); break;            /* NCCT */
    case 0x1e: ncd_core(0, sf, lm, 0, 0); break;                                         /* NCS */
    case 0x20: for (int v = 0; v < 3; v++) ncd_core(v, sf, lm, 0, 0); break;            /* NCT */
    case 0x1c: { int16_t I[3] = {S16(D[9]), S16(D[10]), S16(D[11])}; int64_t bk[3] = {(int64_t)(int32_t)C[13] << 12, (int64_t)(int32_t)C[14] << 12, (int64_t)(int32_t)C[15] << 12}; mvmva_core(2, I, bk, sf, lm); ncd_core(0, sf, lm, 1, 1); break; } /* CC */
    case 0x14: { int16_t I[3] = {S16(D[9]), S16(D[10]), S16(D[11])}; int64_t bk[3] = {(int64_t)(int32_t)C[13] << 12, (int64_t)(int32_t)C[14] << 12, (int64_t)(int32_t)C[15] << 12}; mvmva_core(2, I, bk, sf, lm); ncd_core(0, sf, lm, 2, 1); break; } /* CDP */
    case 0x10: case 0x2a: case 0x11: case 0x29: {   /* DPCS DPCT INTPL DCPL */
        int n = op == 0x2a ? 3 : 1;
        for (int k = 0; k < n; k++) {
            int64_t p[3];
            uint32_t rgb = op == 0x2a ? D[20] : D[6];
            if (op == 0x11) { p[0] = (int64_t)S16(D[9]) << 12; p[1] = (int64_t)S16(D[10]) << 12; p[2] = (int64_t)S16(D[11]) << 12; }
            else if (op == 0x29) { p[0] = (int64_t)(rgb & 0xff) * S16(D[9]) << 4; p[1] = (int64_t)((rgb >> 8) & 0xff) * S16(D[10]) << 4; p[2] = (int64_t)((rgb >> 16) & 0xff) * S16(D[11]) << 4; }
            else { p[0] = (int64_t)(rgb & 0xff) << 16; p[1] = (int64_t)((rgb >> 8) & 0xff) << 16; p[2] = (int64_t)((rgb >> 16) & 0xff) << 16; }
            int64_t f[3] = {(int64_t)(int32_t)C[21] << 12, (int64_t)(int32_t)C[22] << 12, (int64_t)(int32_t)C[23] << 12}, ir0 = S16(D[8]);
            for (int i = 0; i < 3; i++) { int64_t d = ir_sat(i + 1, mac_chk(i + 1, f[i] - p[i]) >> (sf ? 12 : 0), 0); p[i] = mac_chk(i + 1, p[i] + ir0 * d); }
            mac_to_ir(sf, lm, p[0], p[1], p[2]); push_rgb();
        }
        break; }
    case 0x3d: { int64_t ir0 = S16(D[8]); mac_to_ir(sf, lm, ir0 * S16(D[9]), ir0 * S16(D[10]), ir0 * S16(D[11])); push_rgb(); break; }   /* GPF */
    case 0x3e: { int64_t ir0 = S16(D[8]), s = sf ? 12 : 0; mac_to_ir(sf, lm, ((int64_t)(int32_t)D[25] << s) + ir0 * S16(D[9]), ((int64_t)(int32_t)D[26] << s) + ir0 * S16(D[10]), ((int64_t)(int32_t)D[27] << s) + ir0 * S16(D[11])); push_rgb(); break; }   /* GPL */
    default: break;
    }
    if (FLAG & 0x7f87e000u) FLAG |= 0x80000000u;
}
uint32_t gte_rd(uint32_t r)
{
    switch (r) {
    case 1: case 3: case 5: case 8: case 9: case 10: case 11: return (uint32_t)(int32_t)S16(D[r]);
    case 7: case 16: case 17: case 18: case 19: return D[r] & 0xffff;
    case 15: return D[14];
    case 28: case 29: { uint32_t c = 0; for (int i = 0; i < 3; i++) { int32_t v = S16(D[9 + i]) >> 7; if (v < 0) v = 0; if (v > 0x1f) v = 0x1f; c |= (uint32_t)v << (5 * i); } return c; }
    case 31: { uint32_t v = D[30]; int n = 0; uint32_t s = v >> 31; while (n < 32 && ((v >> (31 - n)) & 1) == s) n++; return (uint32_t)n; }
    default: return D[r];
    }
}
void gte_wr(uint32_t r, uint32_t v)
{
    switch (r) {
    case 15: D[12] = D[13]; D[13] = D[14]; D[14] = v; D[15] = v; break;
    case 28: D[9] = (v & 0x1f) << 7; D[10] = ((v >> 5) & 0x1f) << 7; D[11] = ((v >> 10) & 0x1f) << 7; D[28] = v; break;
    case 29: case 31: break;
    case 1: case 3: case 5: case 8: case 9: case 10: case 11: D[r] = (uint32_t)(int32_t)(int16_t)v; break;   /* 16-bit regs, read back sign-extended (hardware) */
    case 7: case 16: case 17: case 18: case 19: D[r] = v & 0xffffu; break;
    default: D[r] = v;
    }
}
uint32_t gte_rc(uint32_t r)
{
    switch (r) {
    case 4: case 12: case 20: case 26: case 27: case 29: case 30: return (uint32_t)(int32_t)S16(C[r]);
    default: return C[r];
    }
}
void gte_wc(uint32_t r, uint32_t v) { if (r == 31) { v &= 0x7ffff000u; if (v & 0x7f87e000u) v |= 0x80000000u; } C[r] = v; }
/* raw state for the harness (save/compare) */
void *gte_state(void) { return &g_gte; }
