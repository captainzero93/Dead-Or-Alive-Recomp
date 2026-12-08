/* doa_gpu.h: software PS1 GPU for the DOA port (see doa_gpu.c) */
#pragma once
#include <stdint.h>

typedef struct {
    uint16_t vram[512 * 1024];
    int dl, dt, dr, db;                 /* draw area, inclusive (E3, E4) */
    int ox, oy;                         /* draw offset (E5) */
    uint32_t tpage;                     /* E1 state; textured polygons update the page bits */
    uint8_t twmx, twmy, twox, twoy;     /* texture window (E2) */
    uint8_t setmask, chkmask, dither;   /* E6, E1 bit 9 */
} DoaGpu;

void doa_gpu_reset(DoaGpu *g);
int  doa_gpu_gp0(DoaGpu *g, const uint32_t *words, int n);              /* GP0 commands; returns words used */
int  doa_gpu_ot(DoaGpu *g, const uint8_t *ram, uint32_t ot);            /* DrawOTag */
void doa_gpu_clear(DoaGpu *g, int x, int y, int w, int h, uint32_t rgb);/* ClearImage */
void doa_gpu_load(DoaGpu *g, int x, int y, int w, int h, const uint16_t *src);   /* LoadImage */
void doa_gpu_store(const DoaGpu *g, int x, int y, int w, int h, uint16_t *dst);  /* StoreImage */
void doa_gpu_move(DoaGpu *g, int sx, int sy, int dx, int dy, int w, int h);      /* MoveImage */
