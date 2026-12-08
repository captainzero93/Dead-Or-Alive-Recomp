/* doa_view.c: native viewer. Reads the scene doa_gfx.c publishes each frame (doa_scene.h) and draws the fighter
 * polygons with OpenGL from their float camera-space corners: any window size, Hor+ at any aspect
 * (240 vertical lines of the original view always fill the height). Textures come from the VRAM copy.
 * Built twice: inside DOA_Recompiled.exe (doa_view_frame, called by doa_gfx.c at each frame end, own window on the
 * game's thread) and as doa_view.exe (DOA_VIEW_STANDALONE: reads the shared scene, run next to the game).
 */
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <SDL3/SDL.h>
#ifdef DOA_VIEW_STANDALONE
#include <SDL3/SDL_main.h>
#endif
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "doa_scene.h"

/* --- the few GL entry points used, loaded through SDL --- */
typedef unsigned int GLenum, GLuint, GLbitfield; typedef int GLint, GLsizei; typedef float GLfloat;
typedef unsigned char GLboolean; typedef char GLchar; typedef ptrdiff_t GLsizeiptr, GLintptr;
#define GL_FALSE 0
#define GL_TRIANGLES 0x0004
#define GL_DEPTH_BUFFER_BIT 0x0100
#define GL_COLOR_BUFFER_BIT 0x4000
#define GL_DEPTH_TEST 0x0B71
#define GL_BLEND 0x0BE2
#define GL_LESS 0x0201
#define GL_SRC_ALPHA 0x0302
#define GL_ONE_MINUS_SRC_ALPHA 0x0303
#define GL_ONE 1
#define GL_FUNC_ADD 0x8006
#define GL_FUNC_REVERSE_SUBTRACT 0x800B
#define GL_TEXTURE_2D 0x0DE1
#define GL_UNSIGNED_SHORT 0x1403
#define GL_FLOAT 0x1406
#define GL_UNSIGNED_INT 0x1405
#define GL_NEAREST 0x2600
#define GL_TEXTURE_MAG_FILTER 0x2800
#define GL_TEXTURE_MIN_FILTER 0x2801
#define GL_R16UI 0x8234
#define GL_RED_INTEGER 0x8D94
#define GL_ARRAY_BUFFER 0x8892
#define GL_STREAM_DRAW 0x88E0
#define GL_FRAGMENT_SHADER 0x8B30
#define GL_VERTEX_SHADER 0x8B31
#define GL_COMPILE_STATUS 0x8B81
#define GL_LINK_STATUS 0x8B82
#define GL_TEXTURE0 0x84C0
#define GL_UNPACK_ALIGNMENT 0x0CF5
#define GL_SCISSOR_TEST 0x0C11

#define GLFNS(X) \
    X(void, glViewport, (GLint, GLint, GLsizei, GLsizei)) \
    X(void, glScissor, (GLint, GLint, GLsizei, GLsizei)) \
    X(void, glClearColor, (GLfloat, GLfloat, GLfloat, GLfloat)) \
    X(void, glClear, (GLbitfield)) \
    X(void, glEnable, (GLenum)) \
    X(void, glDisable, (GLenum)) \
    X(void, glDepthFunc, (GLenum)) \
    X(void, glDepthMask, (GLboolean)) \
    X(void, glBlendFunc, (GLenum, GLenum)) \
    X(void, glBlendEquation, (GLenum)) \
    X(void, glGenTextures, (GLsizei, GLuint *)) \
    X(void, glBindTexture, (GLenum, GLuint)) \
    X(void, glActiveTexture, (GLenum)) \
    X(void, glPixelStorei, (GLenum, GLint)) \
    X(void, glReadPixels, (GLint, GLint, GLsizei, GLsizei, GLenum, GLenum, void *)) \
    X(void, glTexParameteri, (GLenum, GLenum, GLint)) \
    X(void, glTexImage2D, (GLenum, GLint, GLint, GLsizei, GLsizei, GLint, GLenum, GLenum, const void *)) \
    X(void, glTexSubImage2D, (GLenum, GLint, GLint, GLint, GLsizei, GLsizei, GLenum, GLenum, const void *)) \
    X(GLuint, glCreateShader, (GLenum)) \
    X(void, glShaderSource, (GLuint, GLsizei, const GLchar *const *, const GLint *)) \
    X(void, glCompileShader, (GLuint)) \
    X(void, glGetShaderiv, (GLuint, GLenum, GLint *)) \
    X(void, glGetShaderInfoLog, (GLuint, GLsizei, GLsizei *, GLchar *)) \
    X(GLuint, glCreateProgram, (void)) \
    X(void, glAttachShader, (GLuint, GLuint)) \
    X(void, glLinkProgram, (GLuint)) \
    X(void, glGetProgramiv, (GLuint, GLenum, GLint *)) \
    X(void, glUseProgram, (GLuint)) \
    X(GLint, glGetUniformLocation, (GLuint, const GLchar *)) \
    X(void, glUniform1i, (GLint, GLint)) \
    X(void, glUniform2f, (GLint, GLfloat, GLfloat)) \
    X(void, glGenVertexArrays, (GLsizei, GLuint *)) \
    X(void, glBindVertexArray, (GLuint)) \
    X(void, glGenBuffers, (GLsizei, GLuint *)) \
    X(void, glBindBuffer, (GLenum, GLuint)) \
    X(void, glBufferData, (GLenum, GLsizeiptr, const void *, GLenum)) \
    X(void, glEnableVertexAttribArray, (GLuint)) \
    X(void, glVertexAttribPointer, (GLuint, GLint, GLenum, GLboolean, GLsizei, const void *)) \
    X(void, glVertexAttribIPointer, (GLuint, GLint, GLenum, GLsizei, const void *)) \
    X(void, glDrawArrays, (GLenum, GLint, GLsizei))
#define DECL(r, n, a) static r (APIENTRY *n) a;
GLFNS(DECL)

/* one vertex: camera-space position, uv, colour, and per-polygon clut/tpage/flags */
typedef struct { float x, y, z, u, v, r, g, b; uint32_t clut, tpage, flags; } Vtx;

static const char *VS =
    "#version 330 core\n"
    "layout(location=0) in vec3 pos; layout(location=1) in vec2 uv; layout(location=2) in vec3 col;\n"
    "layout(location=3) in uint clut; layout(location=4) in uint tpage; layout(location=5) in uint flags;\n"
    "uniform vec2 k, c;   /* k: screen px -> ndc; c: screen centre in the game's projected px */\n"
    "out vec2 vuv; out vec3 vcol; flat out uint vclut, vtpage, vflags;\n"
    "void main() {\n"
    "  /* pos: float screen x, y and z; w = z keeps textures perspective-correct */\n"
    "  gl_Position = vec4((pos.x - c.x) * k.x * pos.z, -(pos.y - c.y) * k.y * pos.z, pos.z * (1.0/65536.0) * pos.z, pos.z);\n"
    "  vuv = uv; vcol = col; vclut = clut; vtpage = tpage; vflags = flags;\n"
    "}\n";

/* PS1 texel fetch: 4/8-bit through the clut, 15-bit direct; texel 0 is transparent */
static const char *FS =
    "#version 330 core\n"
    "uniform usampler2D vram; uniform int semipass;   /* 0 opaque, 1..4 PS1 blend mode 0..3 */\n"
    "in vec2 vuv; in vec3 vcol; flat in uint vclut, vtpage, vflags; out vec4 o;\n"
    "vec4 c15(uint c) { return vec4(float(c & 31u), float((c >> 5) & 31u), float((c >> 10) & 31u), 0.0) * (8.0/255.0)"
    "  + vec4(0.0, 0.0, 0.0, float(c >> 15)); }\n"
    "void main() {\n"
    "  if ((vflags & 32u) != 0u) {   /* framebuffer: uv = display pixel, clut/tpage = display origin in vram */\n"
    "    if (semipass != 0) discard;\n"
    "    ivec2 p = ivec2(int(vuv.x), int(vuv.y)); int ox = int(vclut), oy = int(vtpage);\n"
    "    if ((vflags & 64u) != 0u) {   /* 24-bit display: 3 bytes per pixel */\n"
    "      int b = 3 * p.x; uint w0 = texelFetch(vram, ivec2(ox + b / 2, oy + p.y), 0).r, w1 = texelFetch(vram, ivec2(ox + b / 2 + 1, oy + p.y), 0).r;\n"
    "      vec3 c = (b & 1) == 0 ? vec3(float(w0 & 255u), float(w0 >> 8), float(w1 & 255u)) : vec3(float(w0 >> 8), float(w1 & 255u), float(w1 >> 8));\n"
    "      o = vec4(c / 255.0, 1.0);\n"
    "    } else o = vec4(c15(texelFetch(vram, ivec2(ox + p.x, oy + p.y), 0).r).rgb, 1.0);\n"
    "    return;\n"
    "  }\n"
    "  bool semi = (vflags & 2u) != 0u;\n"
    "  vec3 rgb = vcol; bool stp = semi;\n"
    "  if ((vflags & 4u) != 0u) {\n"
    "    ivec2 t = ivec2(int(vtpage & 15u) * 64, int((vtpage >> 4) & 1u) * 256);\n"
    "    ivec2 cl = ivec2(int(vclut & 63u) * 16, int((vclut >> 6) & 511u));\n"
    "    /* + 1/128: a uv that is exactly on a texel edge (single-texel colour swatches) must not round down into the neighbour */\n"
    "    uint u = uint(floor(vuv.x + 0.0078125)) & 255u, v = uint(floor(vuv.y + 0.0078125)) & 255u, depth = (vtpage >> 7) & 3u, c;\n"
    "    if (depth == 0u) { uint w = texelFetch(vram, ivec2(t.x + int(u >> 2), t.y + int(v)), 0).r;\n"
    "                      c = texelFetch(vram, ivec2(cl.x + int((w >> ((u & 3u) * 4u)) & 15u), cl.y), 0).r; }\n"
    "    else if (depth == 1u) { uint w = texelFetch(vram, ivec2(t.x + int(u >> 1), t.y + int(v)), 0).r;\n"
    "                      c = texelFetch(vram, ivec2(cl.x + int((w >> ((u & 1u) * 8u)) & 255u), cl.y), 0).r; }\n"
    "    else c = texelFetch(vram, ivec2(t.x + int(u), t.y + int(v)), 0).r;\n"
    "    if (c == 0u) discard;\n"
    "    vec4 tc = c15(c);\n"
    "    rgb = (vflags & 1u) != 0u ? tc.rgb : tc.rgb * vcol * (255.0/128.0);\n"
    "    stp = semi && tc.a > 0.5;\n"
    "  }\n"
    "  if ((semipass != 0) != stp) discard;\n"
    "  if (stp && int((vflags >> 3) & 3u) != semipass - 1) discard;\n"
    "  if (semipass == 4) rgb *= 0.25;   /* mode 3: B + F/4 */\n"
    "  o = vec4(rgb, 0.5);\n"
    "}\n";

static GLuint shader(GLenum type, const char *src)
{
    GLuint s = glCreateShader(type); GLint ok;
    glShaderSource(s, 1, &src, NULL); glCompileShader(s); glGetShaderiv(s, GL_COMPILE_STATUS, &ok);
    if (!ok) { char log[2048]; glGetShaderInfoLog(s, sizeof log, NULL, log); fprintf(stderr, "shader: %s\n", log); exit(1); }
    return s;
}

/* game packet -> triangle vertices (quads as two triangles) */
static uint32_t s_mode_tpage;              /* E1 texpage in force: blend mode of untextured see-through 2D */
static int emit(const DoaPoly *p, Vtx *out)
{
    const uint32_t *w = p->pkt + 1;                  /* after the tag */
    uint32_t cmd = p->cmd, gour = cmd & 0x10, tex = cmd & 4, clut = 0, tpage = 0, col = w[0];
    Vtx c[4]; int i = 1;
    for (int k = 0; k < p->nv; k++) {
        if (k && gour) col = w[i++];
        i++;                                          /* integer xy: replaced by the float corner */
        uint32_t uv = tex ? w[i++] : 0;
        if (k == 0) clut = uv >> 16;
        if (k == 1) tpage = uv >> 16;
        c[k] = (Vtx){ p->v[k][0], p->v[k][1], p->v[k][2], (float)(uv & 0xff), (float)((uv >> 8) & 0xff),
                      (col & 0xff) / 255.0f, ((col >> 8) & 0xff) / 255.0f, ((col >> 16) & 0xff) / 255.0f, 0, 0, 0 };
    }
    uint32_t mode = ((tex ? tpage : s_mode_tpage) >> 5) & 3;
    for (int k = 0; k < p->nv; k++) { c[k].clut = clut; c[k].tpage = tpage; c[k].flags = (cmd & 3) | (tex ? 4 : 0) | mode << 3; }
    out[0] = c[0]; out[1] = c[1]; out[2] = c[2];
    if (p->nv == 4) { out[3] = c[1]; out[4] = c[3]; out[5] = c[2]; return 6; }
    return 3;
}

/* one 2D packet (words after the tag) -> triangles at z = 1; *tpage tracks GP0 E1 for rectangles */
static int32_t s_offx, s_offy;
static int emit2d(const uint32_t *w, uint32_t len, uint32_t *tpage, Vtx *out)
{
    uint32_t cmd = w[0] >> 24;
    if (cmd == 0xe1) { *tpage = w[0] & 0x1ff; return 0; }
    if (cmd == 0x02 && len >= 3) {                   /* fill (VRAM coordinates): the game's background clear */
        float x0 = (float)((int)(w[1] & 0x3f0) - s_offx), y0 = (float)((int)((w[1] >> 16) & 0x1ff) - s_offy);
        float fw = (float)(((w[2] & 0x3ff) + 15) & ~15u), fh = (float)((w[2] >> 16) & 0x1ff);
        uint32_t col = w[0];
        if (fw >= 512) {                              /* full-width clear: extend it across a wide window */
            x0 = -8192; fw = 16384;
            /* attract demo clears only lines 32..463: stretch the coloured bands to the screen edges */
            if ((col & 0xffffff) && y0 > -240 && y0 <= -200) { fh += y0 + 240; y0 = -240; }
            if ((col & 0xffffff) && y0 + fh >= 216 && y0 + fh < 240) fh = 240 - y0;
        }
        Vtx c[4];
        for (int k = 0; k < 4; k++)
            c[k] = (Vtx){ x0 + ((k & 1) ? fw : 0), y0 + ((k & 2) ? fh : 0), 1, 0, 0,
                          (col & 0xff) / 255.0f, ((col >> 8) & 0xff) / 255.0f, ((col >> 16) & 0xff) / 255.0f, 0, 0, 0 };
        out[0] = c[0]; out[1] = c[1]; out[2] = c[2]; out[3] = c[1]; out[4] = c[3]; out[5] = c[2];
        return 6;
    }
    if (cmd >= 0x20 && cmd < 0x40) {                 /* polygon: same layout as the native packets */
        DoaPoly p = { 0 };
        int xy[4], i = 1, nv = cmd & 8 ? 4 : 3;
        for (int k = 0; k < nv; k++) { if (k && (cmd & 0x10)) i++; xy[k] = i++; if (cmd & 4) i++; }
        if ((uint32_t)i > len || len > 12) return 0;
        p.nv = (uint8_t)nv; p.cmd = (uint8_t)cmd;
        memcpy(p.pkt + 1, w, len * 4);
        for (int k = 0; k < nv; k++) {
            p.v[k][0] = (float)(int16_t)(w[xy[k]] & 0xffff); p.v[k][1] = (float)(int16_t)(w[xy[k]] >> 16); p.v[k][2] = 1;
        }
        s_mode_tpage = *tpage;
        return emit(&p, out);
    }
    if (cmd >= 0x60 && cmd < 0x80) {                 /* rectangle / sprite */
        uint32_t tex = cmd & 4, i = 2, uv = 0, size = (cmd >> 3) & 3, wh;
        if (tex) uv = w[i++];
        if (size == 0) { if (i >= len) return 0; wh = w[i]; }
        else wh = size == 1 ? 0x00010001u : size == 2 ? 0x00080008u : 0x00100010u;
        float x0 = (float)(int16_t)(w[1] & 0xffff), y0 = (float)(int16_t)(w[1] >> 16);
        float rw = (float)(wh & 0xffff), rh = (float)(wh >> 16);
        float u0 = (float)(uv & 0xff), v0 = (float)((uv >> 8) & 0xff);
        uint32_t col = w[0];
        /* attract demo letterbox bars (opaque black 512x80 at top and bottom, made for 4:3): not drawn */
        if (cmd == 0x60 && !(col & 0xffffff) && rw >= 512 && rh < 240) return 0;
        Vtx c[4];
        for (int k = 0; k < 4; k++) {
            float dx = (k & 1) ? rw : 0, dy = (k & 2) ? rh : 0;
            c[k] = (Vtx){ x0 + dx, y0 + dy, 1, u0 + dx, v0 + dy,
                          (col & 0xff) / 255.0f, ((col >> 8) & 0xff) / 255.0f, ((col >> 16) & 0xff) / 255.0f,
                          uv >> 16, *tpage, (cmd & 3) | (tex ? 4 : 0) | ((*tpage >> 5) & 3) << 3 };
        }
        out[0] = c[0]; out[1] = c[1]; out[2] = c[2]; out[3] = c[1]; out[4] = c[3]; out[5] = c[2];
        return 6;
    }
    return 0;                                         /* ponytail: lines and VRAM copies not drawn */
}

static SDL_Window *s_win;
static SDL_GLContext s_ctx;
static GLuint s_prog, s_tex;
static GLint u_k, u_c, u_semi;
static Vtx verts[DOA_SCENE_MAXP * 6 + DOA_SCENE_2D * 2];

/* window, context, shaders; 1 on failure */
static int view_init(const char *title, int vsync)
{
    SDL_GL_SetAttribute(SDL_GL_CONTEXT_MAJOR_VERSION, 3);
    SDL_GL_SetAttribute(SDL_GL_CONTEXT_MINOR_VERSION, 3);
    SDL_GL_SetAttribute(SDL_GL_CONTEXT_PROFILE_MASK, SDL_GL_CONTEXT_PROFILE_CORE);
    SDL_GL_SetAttribute(SDL_GL_DEPTH_SIZE, 24);
    s_win = SDL_CreateWindow(title, 1280, 720, SDL_WINDOW_OPENGL | SDL_WINDOW_RESIZABLE);
    if (!s_win || !(s_ctx = SDL_GL_CreateContext(s_win))) { fprintf(stderr, "window: %s\n", SDL_GetError()); return 1; }
    SDL_GL_SetSwapInterval(vsync);
#define LOAD(r, n, a) if (!(n = (r (APIENTRY *) a)SDL_GL_GetProcAddress(#n))) { fprintf(stderr, "missing %s\n", #n); return 1; }
    GLFNS(LOAD)

    s_prog = glCreateProgram(); GLint ok;
    glAttachShader(s_prog, shader(GL_VERTEX_SHADER, VS)); glAttachShader(s_prog, shader(GL_FRAGMENT_SHADER, FS));
    glLinkProgram(s_prog); glGetProgramiv(s_prog, GL_LINK_STATUS, &ok);
    if (!ok) { fprintf(stderr, "link failed\n"); return 1; }
    u_k = glGetUniformLocation(s_prog, "k");
    u_c = glGetUniformLocation(s_prog, "c");
    u_semi = glGetUniformLocation(s_prog, "semipass");

    GLuint vao, vbo;
    glGenTextures(1, &s_tex); glBindTexture(GL_TEXTURE_2D, s_tex);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_NEAREST);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_NEAREST);
    glPixelStorei(GL_UNPACK_ALIGNMENT, 2);
    glTexImage2D(GL_TEXTURE_2D, 0, GL_R16UI, 1024, 512, 0, GL_RED_INTEGER, GL_UNSIGNED_SHORT, NULL);
    glGenVertexArrays(1, &vao); glBindVertexArray(vao);
    glGenBuffers(1, &vbo); glBindBuffer(GL_ARRAY_BUFFER, vbo);
    glEnableVertexAttribArray(0); glVertexAttribPointer(0, 3, GL_FLOAT, GL_FALSE, sizeof(Vtx), (void *)0);
    glEnableVertexAttribArray(1); glVertexAttribPointer(1, 2, GL_FLOAT, GL_FALSE, sizeof(Vtx), (void *)12);
    glEnableVertexAttribArray(2); glVertexAttribPointer(2, 3, GL_FLOAT, GL_FALSE, sizeof(Vtx), (void *)20);
    glEnableVertexAttribArray(3); glVertexAttribIPointer(3, 1, GL_UNSIGNED_INT, sizeof(Vtx), (void *)32);
    glEnableVertexAttribArray(4); glVertexAttribIPointer(4, 1, GL_UNSIGNED_INT, sizeof(Vtx), (void *)36);
    glEnableVertexAttribArray(5); glVertexAttribIPointer(5, 1, GL_UNSIGNED_INT, sizeof(Vtx), (void *)40);

    return 0;
}

static void view_draw(const DoaScene *L)
{
    int w, h;
    SDL_GetWindowSizeInPixels(s_win, &w, &h);
    glViewport(0, 0, w, h);
    glClearColor(0, 0, 0, 1);
    glDepthMask(1);                                /* glClear skips the depth buffer while the mask is off */
    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
    if (L->fb) {                                    /* the game's own picture, 4:3 in the middle of the window */
        if (L->disp_w <= 0 || L->disp_h <= 0) return;
        float ax = (4.0f / 3.0f) / ((float)w / h), ay = 1, dw = (float)L->disp_w, dh = (float)L->disp_h;
        if (ax > 1) { ay = 1 / ax; ax = 1; }
        for (int k = 0; k < 6; k++) {
            static const int q[6] = { 0, 1, 2, 1, 3, 2 };
            int cx = q[k] & 1, cy = q[k] >> 1;
            verts[k] = (Vtx){ cx ? ax : -ax, cy ? ay : -ay, 1, cx ? dw : 0, cy ? dh : 0, 1, 1, 1,
                              (uint32_t)L->disp_x, (uint32_t)L->disp_y, 32u | (L->depth24 ? 64u : 0u) };
        }
        glUseProgram(s_prog);
        glActiveTexture(GL_TEXTURE0); glBindTexture(GL_TEXTURE_2D, s_tex);
        glTexSubImage2D(GL_TEXTURE_2D, 0, 0, 0, 1024, 512, GL_RED_INTEGER, GL_UNSIGNED_SHORT, L->vram);
        glUniform1i(glGetUniformLocation(s_prog, "vram"), 0);
        glUniform2f(u_k, 1, 1); glUniform2f(u_c, 0, 0);
        glBufferData(GL_ARRAY_BUFFER, 6 * (GLsizeiptr)sizeof(Vtx), verts, GL_STREAM_DRAW);
        glDisable(GL_DEPTH_TEST); glDisable(GL_BLEND); glDepthMask(0);
        glUniform1i(u_semi, 0); glDrawArrays(GL_TRIANGLES, 0, 6);
        return;
    }
    if (L->npoly || L->n2d) {
        s_offx = L->offx; s_offy = L->offy;
        /* draw order: 2D before the 3D, floor, 2D in between (shadows), fighters, 2D after (HUD) */
        int start[5], count[5], nv = 0;
        for (int pass = 0; pass < 5; pass++) {
            start[pass] = nv;
            if (pass == 1 || pass == 3) {
                for (uint32_t i = 0; i < L->npoly; i++)
                    if (L->poly[i].kind == (pass == 1 ? DOA_K_TILE : DOA_K_MODEL)) { s_mode_tpage = 0; nv += emit(&L->poly[i], verts + nv); }
            } else {
                uint32_t want = pass / 2, tpage = 0;
                for (uint32_t o = 0; o < L->n2d && o < DOA_SCENE_2D;) {
                    uint32_t ph = L->pk2d[o] & 0x0f, pano = L->pk2d[o] & 0x10, len = L->pk2d[o] >> 8;
                    if (o + 1 + len > L->n2d) break;
                    const uint32_t *w = L->pk2d + o + 1;
                    if ((w[0] >> 24) == 0xe1) tpage = w[0] & 0x1ff;   /* texpage state carries across phases */
                    else if (ph == want) {
                        int a = nv;
                        nv += emit2d(w, len, &tpage, verts + nv);
                        if (pano && L->pano_w > 0)              /* panorama wraps every pano_w px */
                            for (int r = -3, k = nv - a; r <= 3; r++) {
                                if (!r) continue;
                                for (int i = a; i < a + k && nv < (int)(sizeof verts / sizeof verts[0]); i++) {
                                    verts[nv] = verts[i]; verts[nv].x += r * (float)L->pano_w; nv++;
                                }
                            }
                    }
                    o += 1 + len;
                }
            }
            count[pass] = nv - start[pass];
        }
        glUseProgram(s_prog);
        glActiveTexture(GL_TEXTURE0); glBindTexture(GL_TEXTURE_2D, s_tex);
        glTexSubImage2D(GL_TEXTURE_2D, 0, 0, 0, 1024, 512, GL_RED_INTEGER, GL_UNSIGNED_SHORT, L->vram);
        glUniform1i(glGetUniformLocation(s_prog, "vram"), 0);
        /* the game's screen lines fill the window height; wider windows show more to the sides (Hor+) */
        float sh = L->sh > 0 ? L->sh : 240.0f, par = L->par > 0 ? L->par : 1.0f;
        glUniform2f(u_k, (h / sh) * par / (w / 2.0f), 2.0f / sh);
        glUniform2f(u_c, L->cx, L->cy);
        glBufferData(GL_ARRAY_BUFFER, nv * (GLsizeiptr)sizeof(Vtx), verts, GL_STREAM_DRAW);
        glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);
        for (int pass = 0; pass < 5; pass++) {
            if (!count[pass]) continue;
            int is3d = pass == 1 || pass == 3;
            if (is3d) { glEnable(GL_DEPTH_TEST); glDepthFunc(GL_LESS); } else glDisable(GL_DEPTH_TEST);
            glDepthMask(is3d); glDisable(GL_BLEND);
            glUniform1i(u_semi, 0); glDrawArrays(GL_TRIANGLES, start[pass], count[pass]);
            glEnable(GL_BLEND); glDepthMask(0);
            /* 2D see-through (shadows, effects) is built for the 4:3 screen: keep it inside the game's draw area */
            if (!is3d && pass) {
                float kx = (h / sh) * par, ky = h / sh;           /* game px -> window px */
                int x0 = (int)(w / 2.0f + ((L->dl - L->offx) - L->cx) * kx);
                int x1 = (int)(w / 2.0f + ((L->dr + 1 - L->offx) - L->cx) * kx);
                int y1 = (int)(h / 2.0f - ((L->dt - L->offy) - L->cy) * ky);
                int y0 = (int)(h / 2.0f - ((L->db + 1 - L->offy) - L->cy) * ky);
                glEnable(GL_SCISSOR_TEST); glScissor(x0, y0, x1 - x0, y1 - y0);
            }
            /* PS1 blend modes: 0 (B+F)/2, 1 B+F, 2 B-F, 3 B+F/4 */
            for (int m = 0; m < 4; m++) {
                glBlendEquation(m == 2 ? GL_FUNC_REVERSE_SUBTRACT : GL_FUNC_ADD);
                if (m == 0) glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA); else glBlendFunc(GL_ONE, GL_ONE);
                glUniform1i(u_semi, 1 + m); glDrawArrays(GL_TRIANGLES, start[pass], count[pass]);
            }
            glBlendEquation(GL_FUNC_ADD);
            glDisable(GL_SCISSOR_TEST);
        }
    }
}

#ifndef DOA_VIEW_STANDALONE
/* in the game process: draw the frame doa_gfx.c just finished. The game's own GL context is put back after.
 * psxrecomp's own 4:3 window is hidden. F9: fullscreen. DOA_VIEW=off: no widescreen window; DOA_VIEW=both: keep both. */
/* closing the widescreen window quits the game, like closing psxrecomp's own */
static bool on_event(void *user, SDL_Event *e)
{
    (void)user;
    if (e->type == SDL_EVENT_WINDOW_CLOSE_REQUESTED && s_win && e->window.windowID == SDL_GetWindowID(s_win)) {
        static int asked;
        if (asked++) ExitProcess(0);                /* psxrecomp did not act on the first request: second click exits */
        SDL_Event q; memset(&q, 0, sizeof q); q.type = SDL_EVENT_QUIT;
        SDL_PushEvent(&q);
    }
    if (e->type == SDL_EVENT_KEY_DOWN && e->key.key == SDLK_F9 && !e->key.repeat && s_win)
        SDL_SetWindowFullscreen(s_win, !(SDL_GetWindowFlags(s_win) & SDL_WINDOW_FULLSCREEN));
    return true;
}

int doa_viewshot_in, doa_viewshot_every, doa_viewshot_left;   /* frames until the next window screenshot (0 = none); repeats left */
static int s_exit_in;
void doa_view_frame(const DoaScene *sc)
{
    static int state;                               /* 0 new, 1 ready, -1 off */
    if (state == 0) {
        const char *m = getenv("DOA_VIEW");
        state = (m && !strcmp(m, "off")) || !SDL_IsMainThread() ? -1 : 1;   /* windows belong to the main thread */
        if (state == 1) {
            SDL_Window *pw = SDL_GL_GetCurrentWindow(); SDL_GLContext pc = SDL_GL_GetCurrentContext();
            if (view_init("DOA widescreen", 0)) state = -1;                  /* vsync 0: psxrecomp paces the frame */
            else {
                SDL_AddEventWatch(on_event, NULL);
                if (pw && !(m && !strcmp(m, "both"))) { SDL_HideWindow(pw); SDL_RaiseWindow(s_win); }   /* psxrecomp's 4:3 window */
            }
            if (pw) SDL_GL_MakeCurrent(pw, pc);
        }
    }
    if (state != 1) return;
    SDL_Window *pw = SDL_GL_GetCurrentWindow(); SDL_GLContext pc = SDL_GL_GetCurrentContext();
    SDL_GL_MakeCurrent(s_win, s_ctx);
    view_draw(sc);
    if (doa_viewshot_in > 0 && --doa_viewshot_in == 0) {   /* screenshot of this window -> viewshot_NNN.ppm (set by doa_port) */
        static unsigned n; int w, h; SDL_GetWindowSizeInPixels(s_win, &w, &h);
        unsigned char *px = malloc((size_t)w * h * 3); char nm[64]; snprintf(nm, sizeof nm, "viewshot_%03u.ppm", n++);
        FILE *f = px ? fopen(nm, "wb") : NULL;
        if (f) { glPixelStorei(0x0D05 /* GL_PACK_ALIGNMENT */, 1); glReadPixels(0, 0, w, h, 0x1907 /* GL_RGB */, 0x1401 /* GL_UNSIGNED_BYTE */, px);
                 fprintf(f, "P6\n%d %d\n255\n", w, h); for (int y = h - 1; y >= 0; y--) fwrite(px + (size_t)y * w * 3, 1, (size_t)w * 3, f); fclose(f); }
        free(px);
        snprintf(nm, sizeof nm, "viewscene_%03u.bin", n - 1);   /* the scene this shot drew, and the emulated frame (doa_gfx) */
        if ((f = fopen(nm, "wb"))) { fwrite(sc, sizeof *sc, 1, f); fclose(f); }
        if (!getenv("DOA_SHOT_NOGFX") && (f = fopen("gfxdump.req", "wb"))) fclose(f);
        const char *ex = getenv("DOA_EXIT_AFTER_SHOT");   /* unattended runs: quit once this many shots are written (gfxdump gets 8 more frames) */
        if (ex && (int)n >= atoi(ex)) s_exit_in = 8;
        else if (doa_viewshot_left > 0) { doa_viewshot_left--; doa_viewshot_in = doa_viewshot_every; }
    }
    if (s_exit_in > 0 && --s_exit_in == 0) ExitProcess(0);
    SDL_GL_SwapWindow(s_win);
    if (pw) SDL_GL_MakeCurrent(pw, pc);
}
#else
int main(int argc, char **argv)
{
    (void)argc; (void)argv;
    HANDLE map = NULL;
    const DoaScene *sh = NULL;
    static DoaScene local, incoming;          /* local: last complete frame; incoming: copy in progress */
    if (!SDL_Init(SDL_INIT_VIDEO)) { fprintf(stderr, "SDL_Init: %s\n", SDL_GetError()); return 1; }
    if (view_init("DOA native view", 1)) return 1;
    uint32_t last = 0;
    for (int run = 1; run;) {
        SDL_Event e;
        while (SDL_PollEvent(&e)) if (e.type == SDL_EVENT_QUIT) run = 0;
        if (!sh) {                                     /* the game may start after the viewer */
            map = OpenFileMappingA(FILE_MAP_READ, FALSE, DOA_SCENE_NAME);
            if (map) sh = (const DoaScene *)MapViewOfFile(map, FILE_MAP_READ, 0, 0, sizeof(DoaScene));
        }
        if (sh) {                                      /* copy a complete frame (seq even and unchanged) */
            uint32_t s = sh->seq;
            if (!(s & 1) && s != last) {
                memcpy(&incoming, (const void *)sh, sizeof incoming);
                if (sh->seq == s) { last = s; memcpy(&local, &incoming, sizeof local); }   /* torn copy: keep the last frame */
            }
        }
        view_draw(&local);
        SDL_GL_SwapWindow(s_win);
    }
    SDL_Quit();
    return 0;
}
#endif
