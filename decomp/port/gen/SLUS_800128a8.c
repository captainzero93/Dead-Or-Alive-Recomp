#include "../doa_port.h"
/* SLUS particle_run_script_ops_800128a8 @0x800128a8 size 1500: asm leaf, no frame. a0 = 0-terminated particle list.
   Each particle (t1) runs its 4-byte op script at +0x28 until an op ends it (op 2, invalid op); ops 11/13/20 save to scratch
   0x1f800000.. like the original. v0 follows the original: last dispatch handler address / skip byte. */
#define B(a) (*(uint8_t *)DOA_P(a))
#define SB(a) (*(int8_t *)DOA_P(a))
#define H(a) (*(int16_t *)DOA_P(a))
#define W(a) (*(uint32_t *)DOA_P(a))
uint64_t P_SLUS_800128a8(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;
    uint32_t ra = doa_entry_ra(), v0 = 0, *scr = (uint32_t *)DOA_P(0x1f800000u);
    for (uint32_t t0 = a0, t1; (t1 = W(t0)) != 0; t0 += 4) {
        uint32_t t2 = W(t1 + 0x28);
        if (!t2) goto next;
        if ((v0 = B(t1 + 0x2f)) != 0) goto next;
        for (;;) {
            uint32_t op = B(t2);
            v0 = 0x80012e90u;
            if (op >= 0x1c) { t2 = 0; goto next; }
            v0 = W(0x80012e90u + op * 4);
            switch (op) {
            case 1: B(t1 + 0x2e) = B(t2 + 1); t2 += 4; continue;
            case 2: B(t1 + 0x2f) = B(t2 + 1); t2 += 4; goto next;
            case 3: B(t1 + 0x2d) = B(t2 + 1); t2 += 4; continue;
            case 4: t2 = W(t2 + 4); continue;
            case 5: W(t1) = 0; t2 += 4; continue;
            case 6: W(t1 + 4) = 0; t2 += 4; continue;
            case 7: W(t1 + 8) = 0; t2 += 4; continue;
            case 8: H(t1 + 0x10) = 0; t2 += 4; continue;
            case 9: H(t1 + 0x12) = 0; t2 += 4; continue;
            case 10: H(t1 + 0x14) = 0; t2 += 4; continue;
            case 11: {   /* normalise the vector at +0x10 to length t2[2] */
                int32_t x = H(t1 + 0x10), y = H(t1 + 0x12), z = H(t1 + 0x14);
                uint32_t sum = (uint32_t)x * (uint32_t)x + (uint32_t)y * (uint32_t)y + (uint32_t)z * (uint32_t)z;
                scr[0] = ra; scr[1] = (uint32_t)x; scr[2] = (uint32_t)y; scr[4] = t0; scr[3] = (uint32_t)z; scr[5] = t1; scr[6] = t2;
                if (sum) {
                    int32_t len = (int32_t)(v0 = (uint32_t)DOA_CALL(0x8001e91cu, sum));   /* SquareRoot0 */
                    if (len > 0) {
                        uint32_t k = (uint32_t)(int32_t)H(t2 + 2);
                        H(t1 + 0x10) = (int16_t)((int32_t)((uint32_t)x * k) / len);
                        H(t1 + 0x12) = (int16_t)((int32_t)((uint32_t)y * k) / len);
                        H(t1 + 0x14) = (int16_t)((int32_t)((uint32_t)z * k) / len);
                    }
                }
                t2 += 4; continue; }
            case 12: {   /* scale the vector by t2[1]/32 */
                uint32_t k = B(t2 + 1);
                H(t1 + 0x10) = (int16_t)((int32_t)((uint32_t)(int32_t)H(t1 + 0x10) * k) >> 5);
                H(t1 + 0x12) = (int16_t)((int32_t)((uint32_t)(int32_t)H(t1 + 0x12) * k) >> 5);
                H(t1 + 0x14) = (int16_t)((int32_t)((uint32_t)(int32_t)H(t1 + 0x14) * k) >> 5);
                t2 += 4; continue; }
            case 13: {   /* random spread: each axis += (rand & (2r-1)) - r, scaled by the vector length / 32 */
                int32_t r = SB(t2 + 1);
                if (!r) { t2 += 4; continue; }
                int32_t x = H(t1 + 0x10), y = H(t1 + 0x12), z = H(t1 + 0x14);
                scr[0] = ra; scr[1] = (uint32_t)x; scr[2] = (uint32_t)y; scr[4] = t0; scr[7] = (uint32_t)r; scr[3] = (uint32_t)z; scr[5] = t1; scr[6] = t2;
                uint32_t sum = (uint32_t)x * (uint32_t)x + (uint32_t)y * (uint32_t)y + (uint32_t)z * (uint32_t)z;
                if (!sum) sum = 1;
                int32_t len = (int32_t)(v0 = (uint32_t)DOA_CALL(0x8001e91cu, sum));   /* SquareRoot0 */
                scr[9] = v0;
                if (len <= 0) { t2 += 4; continue; }
                for (int i = 0; i < 3; i++) {
                    uint32_t rr = (uint32_t)DOA_CALL(DOA_RAND_STUB);
                    v0 = (rr & ((uint32_t)scr[7] * 2u - 1u)) - scr[7];
                    H(scr[5] + 0x10 + 2 * i) = (int16_t)(((int32_t)(v0 * scr[9]) >> 5) + (int32_t)scr[1 + i]);
                }
                t2 = scr[6] + 4; continue; }
            case 15: H(t1 + 0x1a) = (int16_t)-H(t2 + 2); t2 += 4; continue;
            case 16: H(t1 + 0x10) = (int16_t)(H(t1 + 0x10) + H(t2 + 2)); t2 += 4; continue;
            case 17: H(t1 + 0x12) = (int16_t)(H(t1 + 0x12) + H(t2 + 2)); t2 += 4; continue;
            case 18: H(t1 + 0x14) = (int16_t)(H(t1 + 0x14) + H(t2 + 2)); t2 += 4; continue;
            case 19: H(t1 + 0x20) = H(t2 + 2); t2 += 4; continue;
            case 20: {   /* spawn: copy this particle into a free slot of 0x800f7530 and start it at script table 0x80011ce8[t2[1]] */
                scr[0] = ra; scr[1] = t0; scr[2] = t1; scr[3] = t2;
                v0 = (uint32_t)DOA_CALL(0x800dd4a8u);   /* find_free_slot_of_16_else_lowest_byte_800dd4a8 */
                uint32_t t8 = v0 * 0x34u + 0x800f7530u;
                if (t8 == t1) goto next;
                scr[4] = t8;
                for (uint32_t i = 0; i < 0x34; i += 4) W(t8 + i) = W(t1 + i);   /* copy_words_then_tail_bytes_800133a4(t8, t1, 0x34) */
                B(t8 + 0x2c) = 0xff;
                W(t8 + 0x28) = W(0x80011ce8u + B(t2 + 1) * 4u);
                t2 += 4; continue; }
            case 23: {
                uint32_t k = B(t2 + 1), f = W(t1 + 0xc); t2 += 4;
                if (k == 0xff) { f &= 0xfdffffffu; k = 0; } else f |= 0x02000000u;
                W(t1 + 0xc) = f; B(t1 + 0x32) = (uint8_t)k; continue; }
            case 24: B(t1 + 0x24) = B(t2 + 1); B(t1 + 0x25) = B(t2 + 2); B(t1 + 0x26) = B(t2 + 3); t2 += 4; continue;
            case 25: B(t1 + 0x27) = B(t2 + 1); t2 += 4; continue;
            case 27: B(t1 + 0x33) = B(t2 + 1); t2 += 4; continue;
            default: t2 += 4; continue;   /* 0, 14, 21, 22, 26: no-op */
            }
        }
    next:
        W(t1 + 0x28) = t2;
    }
    return v0;
}
#undef B
#undef SB
#undef H
#undef W
