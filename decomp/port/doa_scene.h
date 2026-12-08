/* doa_scene.h: frame scene shared between the game (doa_gfx.c, writer) and the native viewer (doa_view.c, reader).
 * Named shared memory DOA_SCENE_NAME. seq is odd while the game writes a frame, even when it is complete.
 */
#pragma once
#include <stdint.h>

#define DOA_SCENE_NAME  "Local\\DOAScene"
#define DOA_SCENE_MAXP  4096
#define DOA_SCENE_2D    (1u << 16)        /* words of 2D packets */
enum { DOA_K_MODEL, DOA_K_TILE };
/* 2D: the rest of the game's ordering table (backdrop, shadows, effects, HUD), in draw order.
 * Record: u32 (phase | words << 8), then the packet words after the tag. Phase (low 4 bits): 0 before the first
 * native polygon in the table, 1 between, 2 after the last. Bit 0x10: backdrop panorama piece, repeats every pano_w. Coordinates are integer screen xy before the draw offset. */

typedef struct {
    uint8_t nv, cmd, n, kind;             /* corners, GP0 command, packet words incl. tag, DOA_K_* */
    float v[4][3];                        /* corners: float screen x, y (the game's projection, before the draw offset), z */
    uint32_t pkt[13];                     /* the game's own packet: colours, uv, clut, tpage */
} DoaPoly;

typedef struct {
    volatile uint32_t seq;
    uint32_t npoly;
    float h;                              /* GTE projection distance (last part) */
    uint32_t frame;
    float cx, cy, sh, par;                /* screen centre in projected xy, display lines, pixel aspect (4:3 display) */
    uint16_t vram[512 * 1024];
    DoaPoly poly[DOA_SCENE_MAXP];
    int32_t offx, offy;                   /* GPU draw offset: fill rectangles use VRAM coordinates */
    int32_t dl, dt, dr, db;               /* GPU draw area (VRAM coordinates, inclusive) */
    int32_t pano_w;                       /* backdrop panorama period in screen px (0: none) */
    uint32_t fb, depth24;                 /* fb: no native 3D this frame (menus, movies): show the game's display area of vram */
    int32_t disp_x, disp_y, disp_w, disp_h;
    uint32_t n2d;                         /* words used in pk2d */
    uint32_t pk2d[DOA_SCENE_2D];
} DoaScene;
