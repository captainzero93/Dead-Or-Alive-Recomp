#include "../doa_port.h"
/* SLUS scale_type9_prim_quads_by_sqrt_ratio_80012f04 @0x80012f04 size 324: asm leaf, no frame, saves to scratch 0x1f800000..14.
   a0 = 0-terminated list, a1 = value; if a1 < *0x801001b8: s = SquareRoot0((a1<<12)/max) << 4, then for each list entry the
   parallel prim at 0x800fea10[i] (type byte 9) has its quad x/y edges scaled about the centre by s/2048. */
uint64_t P_SLUS_80012f04(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t ra = doa_entry_ra(), mx = DOA_G(uint32_t, 0x801001b8u);
    if ((int32_t)(a1 - mx) >= 0) return (uint64_t)(a1 - mx) << 32 | 1;   /* v0 kept from entry: 1 (sltu) at the only call site */
    uint32_t t0 = a0, t1 = *(uint32_t *)DOA_P(t0);
    if (!t1) return (uint64_t)(a1 - mx) << 32 | 1;   /* v0 kept from entry: 1 (sltu) at the only call site */
    uint32_t *scr = (uint32_t *)DOA_P(0x1f800000u);
    uint32_t q = mx ? (a1 << 12) / mx : 0xffffffffu;
    scr[0] = ra; scr[1] = a0; scr[2] = a1; scr[3] = t0; scr[4] = t1; scr[5] = mx;   /* scr[0] = caller $ra */
    uint64_t r = DOA_CALL(0x8001e91cu, q);   /* SquareRoot0 */
    uint32_t v0 = (uint32_t)r, v1 = (uint32_t)(r >> 32);
    int32_t s = (int32_t)(v0 << 4);
    uint32_t t4 = 0x800fea10u;
    do {
        uint32_t t5 = *(uint32_t *)DOA_P(t4);
        if (t5 && *(uint8_t *)DOA_P(t5 + 3) == 9) {
            int16_t *p = (int16_t *)DOA_P(t5);
            int32_t x0 = p[4], y0 = p[5], x1 = p[16], y1 = p[17];
            int32_t c = (x0 + x1) >> 1, d = (int32_t)((uint32_t)(x1 - x0) * (uint32_t)s) >> 11;
            p[4] = p[12] = (int16_t)(c - d); p[8] = p[16] = (int16_t)(c + d);
            c = (y0 + y1) >> 1; d = (int32_t)((uint32_t)(y1 - y0) * (uint32_t)s) >> 11;
            p[5] = p[9] = (int16_t)(c - d); p[13] = p[17] = (int16_t)(c + d);
            v0 = (uint32_t)c; v1 = (uint32_t)d;
        }
        t0 += 4; t1 = *(uint32_t *)DOA_P(t0); t4 += 4;
    } while (t1);
    return (uint64_t)v1 << 32 | v0;
}
