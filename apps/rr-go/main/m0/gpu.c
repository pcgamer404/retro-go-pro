/* The PlayStation GPU, complete enough to see the picture.
 *
 * Why a software rasteriser rather than OpenGL
 * -------------------------------------------
 * What we are trying to establish is not speed but fidelity: does the stream
 * of primitives the game produces really form the game's picture? A rasteriser
 * written here answers that question without depending on a driver, a screen
 * or a context -- and it runs in a container with no display. The port to
 * hardware will come later, once the picture is right.
 *
 * What is implemented
 * -------------------
 * Video memory as it is: 1024 by 512 halfwords. Flat, gouraud and textured
 * polygons; rectangles and sprites; lines; transfers to and from video memory;
 * the texture window, the drawing area, the offset, the texture page and the
 * palette. Semi-transparency is applied in all four of its modes.
 */
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "rt.h"
#ifdef ESP_PLATFORM
#include "esp_timer.h"
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#define RR_DUAL_CORE 1
#endif
int64_t rr_gpu_us;
int64_t rr_sync_wait_us;

EXT_RAM_BSS_ATTR u16 VRAM[1024 * 512];

/* --- drawing state ------------------------------------------------------ */
static int draw_x0, draw_y0, draw_x1 = 1023, draw_y1 = 511;
static int off_x, off_y;
static u32 texpage;              /* last E1, or a primitive's page word */
static int tw_mx, tw_my, tw_ox, tw_oy;   /* null mask = the whole window */
static int mask_set, mask_test;

/* --- internal SRAM CLUT cache (eliminates per-pixel PSRAM CLUT reads) --- */
static u16 s_clut_cache[256];
static u32 s_clut_key = 0xFFFFFFFFu;
static int32_t s_inv_dy[512];
static int s_inv_dy_ready = 0;
static inline void init_inv_dy(void)
{
    if (!s_inv_dy_ready) {
        s_inv_dy[0] = 0;
        for (int i = 1; i < 512; i++) s_inv_dy[i] = 65536 / i;
        s_inv_dy_ready = 1;
    }
}
static inline void clut_invalidate(void) { s_clut_key = 0xFFFFFFFFu; }
static inline const u16 *clut_get(u32 clut, int depth)
{
    u32 key = (clut & 0xFFFFu) | ((u32)depth << 16);
    if (key != s_clut_key) {
        int cx = (int)(clut & 0x3F) * 16;
        int cy = (int)((clut >> 6) & 0x1FF);
        const u16 *src = VRAM + ((cy & 511) << 10) + (cx & 1023);
        int cnt = (depth == 0) ? 16 : 256;
        if (cx + cnt <= 1024) {
            memcpy(s_clut_cache, src, (size_t)cnt * 2u);
        } else {
            for (int i = 0; i < cnt; i++)
                s_clut_cache[i] = VRAM[((cy & 511) << 10) + ((cx + i) & 1023)];
        }
        s_clut_key = key;
    }
    return s_clut_cache;
}

/* --- display ------------------------------------------------------------ */
static int disp_x, disp_y, disp_w = 320, disp_h = 240;
unsigned long pixels_prev;
unsigned long long g_pixels;
int g_tint;
unsigned long gpu_frames, null_copies, tex_empty, tex_full, buffer_transfers, buffer_copies;

static inline u16 vram_get(int x, int y)
{
    return VRAM[((y & 511) << 10) | (x & 1023)];
}
static inline void vram_put(int x, int y, u16 c)
{
    VRAM[((y & 511) << 10) | (x & 1023)] = c;
}

/* Semi-transparent blending, in the four proportions of the hardware. */
static u16 blend(u16 back, u16 front, int mode)
{
    int br = back & 31, bg = (back >> 5) & 31, bb = (back >> 10) & 31;
    int fr = front & 31, fg = (front >> 5) & 31, fb = (front >> 10) & 31;
    int r, g, b;
    switch (mode) {
    case 0: r = (br + fr) / 2; g = (bg + fg) / 2; b = (bb + fb) / 2; break;
    case 1: r = br + fr; g = bg + fg; b = bb + fb; break;
    case 2: r = br - fr; g = bg - fg; b = bb - fb; break;
    default: r = br + fr / 4; g = bg + fg / 4; b = bb + fb / 4; break;
    }
    if (r < 0) r = 0; if (r > 31) r = 31;
    if (g < 0) g = 0; if (g > 31) g = 31;
    if (b < 0) b = 0; if (b > 31) b = 31;
    return (u16)(r | (g << 5) | (b << 10) | (front & 0x8000));
}

static void put_pixel(int x, int y, u16 c, int semi, int mode)
{
    u16 old;
    if (x < draw_x0 || x > draw_x1 || y < draw_y0 || y > draw_y1) return;
    if (x < 0 || x > 1023 || y < 0 || y > 511) return;
    old = vram_get(x, y);
    if (mask_test && (old & 0x8000)) return;
    if (semi) c = blend(old, c, mode);
    if (mask_set) c |= 0x8000;
    g_pixels++;
    vram_put(x, y, c);
}

static u16 to15(u32 rgb)
{
    return (u16)(((rgb & 0xFF) >> 3) | ((((rgb >> 8) & 0xFF) >> 3) << 5)
                 | ((((rgb >> 16) & 0xFF) >> 3) << 10));
}

/* --- reading a texel ---------------------------------------------------- */
static int tex_lookup(int u, int v, u32 tp, u32 clut, u16 *out)
{
    int bx = (int)(tp & 0xF) * 64;
    int by = (int)((tp >> 4) & 1) * 256;
    int depth = (int)((tp >> 7) & 3);
    int cx = (int)(clut & 0x3F) * 16;
    int cy = (int)((clut >> 6) & 0x1FF);
    u16 t;
    u = (u & ~(tw_mx * 8)) | ((tw_ox & tw_mx) * 8);
    v = (v & ~(tw_my * 8)) | ((tw_oy & tw_my) * 8);
    u &= 255; v &= 255;
    if (depth == 0) {                       /* sixteen colours */
        u16 w = vram_get(bx + (u >> 2), by + v);
        int idx = (w >> ((u & 3) * 4)) & 0xF;
        t = vram_get(cx + idx, cy);
    } else if (depth == 1) {                /* two hundred and fifty-six */
        u16 w = vram_get(bx + (u >> 1), by + v);
        int idx = (w >> ((u & 1) * 8)) & 0xFF;
        t = vram_get(cx + idx, cy);
    } else {                                /* direct colour */
        t = vram_get(bx + u, by + v);
    }
    /* Absolute black is transparent: that is the hardware's convention, and
       without it the scenery draws over a solid black field. */
    if (t == 0) { tex_empty++; return 0; }
    tex_full++;
    *out = t;
    return 1;
}

/* --- interpolating a triangle (incremental 16.16 fixed-point) ----------- */
struct vtx { int x, y; int r, g, b; int u, v; };

#ifdef ESP_PLATFORM
#define RR_IRAM IRAM_ATTR
#else
#define RR_IRAM
#endif

static RR_IRAM void tri(struct vtx a, struct vtx b, struct vtx c,
                        int textured, int shaded, int semi, int mode,
                        u32 tp, u32 clut, int blended)
{
    int minx, maxx, miny, maxy, x, y;
    int32_t area = (int32_t)(b.x - a.x) * (c.y - a.y) - (int32_t)(c.x - a.x) * (b.y - a.y);
    if (area == 0) return;
    if (area < 0) { struct vtx t = b; b = c; c = t; area = -area; }

    minx = a.x < b.x ? (a.x < c.x ? a.x : c.x) : (b.x < c.x ? b.x : c.x);
    maxx = a.x > b.x ? (a.x > c.x ? a.x : c.x) : (b.x > c.x ? b.x : c.x);
    miny = a.y < b.y ? (a.y < c.y ? a.y : c.y) : (b.y < c.y ? b.y : c.y);
    maxy = a.y > b.y ? (a.y > c.y ? a.y : c.y) : (b.y > c.y ? b.y : c.y);
    if (minx < draw_x0) minx = draw_x0;
    if (maxx > draw_x1) maxx = draw_x1;
    if (miny < draw_y0) miny = draw_y0;
    if (maxy > draw_y1) maxy = draw_y1;
    if (minx < 0) minx = 0;
    if (maxx > 1023) maxx = 1023;
    if (miny < 0) miny = 0;
    if (maxy > 511) maxy = 511;
    if (minx > maxx || miny > maxy) return;
    if (maxx - minx > 1024 || maxy - miny > 512) return;

    /* Edge step increments (constant per triangle) */
    int32_t e0_dx = -(b.y - a.y), e0_dy = (b.x - a.x);
    int32_t e1_dx = -(c.y - b.y), e1_dy = (c.x - b.x);
    int32_t e2_dx = -(a.y - c.y), e2_dy = (a.x - c.x);

    int32_t row_w0 = (int32_t)(b.x - a.x) * (miny - a.y) - (int32_t)(minx - a.x) * (b.y - a.y);
    int32_t row_w1 = (int32_t)(c.x - b.x) * (miny - b.y) - (int32_t)(minx - b.x) * (c.y - b.y);
    int32_t row_w2 = (int32_t)(a.x - c.x) * (miny - c.y) - (int32_t)(minx - c.x) * (a.y - c.y);

    /* Fast 32-bit reciprocal when area fits comfortably */
    int32_t inv_area = (area < (1 << 23)) ? ((1 << 23) / area) : 0;
    int32_t u_dx = 0, u_dy = 0, row_u = 0;
    int32_t v_dx = 0, v_dy = 0, row_v = 0;
    int32_t r_dx = 0, r_dy = 0, row_r = 0;
    int32_t g_dx = 0, g_dy = 0, row_g = 0;
    int32_t b_dx = 0, b_dy = 0, row_b = 0;

    int flat_col = (!textured && !shaded);
    u16 flat15 = flat_col ? (u16)((a.r >> 3) | ((a.g >> 3) << 5) | ((a.b >> 3) << 10)) : 0;
#ifndef RR_FAST_UNLIT
#define RR_FAST_UNLIT 1
#endif
#if RR_FAST_UNLIT
    int use_blend = 0;
#else
    int use_blend = (textured && blended);
    /* Skip modulation when all three vertices are neutral brightness (~0x80) */
    if (use_blend) {
        int ar = a.r, ag = a.g, ab = a.b;
        int br = b.r, bg = b.g, bb = b.b;
        int cr = c.r, cg = c.g, cb = c.b;
        if (((ar | ag | ab | br | bg | bb | cr | cg | cb) & ~0x0F) == 0x80) {
            use_blend = 0;
        }
    }
#endif
    int need_color = (!textured && shaded) || use_blend;

    if (textured) {
        int32_t num_u0 = e1_dx * a.u + e2_dx * b.u + e0_dx * c.u;
        int32_t num_u1 = e1_dy * a.u + e2_dy * b.u + e0_dy * c.u;
        int32_t num_v0 = e1_dx * a.v + e2_dx * b.v + e0_dx * c.v;
        int32_t num_v1 = e1_dy * a.v + e2_dy * b.v + e0_dy * c.v;
        if (inv_area) {
            u_dx = (int32_t)(((int64_t)num_u0 * inv_area) >> 7);
            u_dy = (int32_t)(((int64_t)num_u1 * inv_area) >> 7);
            v_dx = (int32_t)(((int64_t)num_v0 * inv_area) >> 7);
            v_dy = (int32_t)(((int64_t)num_v1 * inv_area) >> 7);
            row_u = (int32_t)((((int64_t)row_w1 * a.u + (int64_t)row_w2 * b.u + (int64_t)row_w0 * c.u) * inv_area) >> 7);
            row_v = (int32_t)((((int64_t)row_w1 * a.v + (int64_t)row_w2 * b.v + (int64_t)row_w0 * c.v) * inv_area) >> 7);
        } else {
            u_dx = (int32_t)(((int64_t)num_u0 << 16) / area);
            u_dy = (int32_t)(((int64_t)num_u1 << 16) / area);
            v_dx = (int32_t)(((int64_t)num_v0 << 16) / area);
            v_dy = (int32_t)(((int64_t)num_v1 << 16) / area);
            row_u = (int32_t)((((int64_t)row_w1 * a.u + (int64_t)row_w2 * b.u + (int64_t)row_w0 * c.u) << 16) / area);
            row_v = (int32_t)((((int64_t)row_w1 * a.v + (int64_t)row_w2 * b.v + (int64_t)row_w0 * c.v) << 16) / area);
        }
    }
    if (need_color) {
        int32_t nr0 = e1_dx * a.r + e2_dx * b.r + e0_dx * c.r;
        int32_t nr1 = e1_dy * a.r + e2_dy * b.r + e0_dy * c.r;
        int32_t ng0 = e1_dx * a.g + e2_dx * b.g + e0_dx * c.g;
        int32_t ng1 = e1_dy * a.g + e2_dy * b.g + e0_dy * c.g;
        int32_t nb0 = e1_dx * a.b + e2_dx * b.b + e0_dx * c.b;
        int32_t nb1 = e1_dy * a.b + e2_dy * b.b + e0_dy * c.b;
        if (inv_area) {
            r_dx = (int32_t)(((int64_t)nr0 * inv_area) >> 7);
            r_dy = (int32_t)(((int64_t)nr1 * inv_area) >> 7);
            g_dx = (int32_t)(((int64_t)ng0 * inv_area) >> 7);
            g_dy = (int32_t)(((int64_t)ng1 * inv_area) >> 7);
            b_dx = (int32_t)(((int64_t)nb0 * inv_area) >> 7);
            b_dy = (int32_t)(((int64_t)nb1 * inv_area) >> 7);
            row_r = (int32_t)((((int64_t)row_w1 * a.r + (int64_t)row_w2 * b.r + (int64_t)row_w0 * c.r) * inv_area) >> 7);
            row_g = (int32_t)((((int64_t)row_w1 * a.g + (int64_t)row_w2 * b.g + (int64_t)row_w0 * c.g) * inv_area) >> 7);
            row_b = (int32_t)((((int64_t)row_w1 * a.b + (int64_t)row_w2 * b.b + (int64_t)row_w0 * c.b) * inv_area) >> 7);
        } else {
            r_dx = (int32_t)(((int64_t)nr0 << 16) / area);
            r_dy = (int32_t)(((int64_t)nr1 << 16) / area);
            g_dx = (int32_t)(((int64_t)ng0 << 16) / area);
            g_dy = (int32_t)(((int64_t)ng1 << 16) / area);
            b_dx = (int32_t)(((int64_t)nb0 << 16) / area);
            b_dy = (int32_t)(((int64_t)nb1 << 16) / area);
            row_r = (int32_t)((((int64_t)row_w1 * a.r + (int64_t)row_w2 * b.r + (int64_t)row_w0 * c.r) << 16) / area);
            row_g = (int32_t)((((int64_t)row_w1 * a.g + (int64_t)row_w2 * b.g + (int64_t)row_w0 * c.g) << 16) / area);
            row_b = (int32_t)((((int64_t)row_w1 * a.b + (int64_t)row_w2 * b.b + (int64_t)row_w0 * c.b) << 16) / area);
        }
    }

    /* Hoist texture page / CLUT / texture window setup out of inner loop */
    int bx = (int)(tp & 0xF) * 64;
    int by = (int)((tp >> 4) & 1) * 256;
    int depth = (int)((tp >> 7) & 3);
    int cx = (int)(clut & 0x3F) * 16;
    int cy = (int)((clut >> 6) & 0x1FF);
    int mask_u = ~(tw_mx * 8);
    int mask_v = ~(tw_my * 8);
    int off_tw_u = (tw_ox & tw_mx) * 8;
    int off_tw_v = (tw_oy & tw_my) * 8;
    const u16 *clut_row = (textured && (depth == 0 || depth == 1))
                        ? clut_get(clut, depth)
                        : (VRAM + ((cy & 511) << 10) + (cx & 1023));
    int no_tw = (tw_mx == 0 && tw_my == 0);
    int opaque_fast = (!mask_test && !semi);
    u16 mset = mask_set ? 0x8000 : 0;

    /* Helper: sort vertices by Y for exact scanline span bounds (no bbox waste) */
    if (opaque_fast && (flat_col || (textured && no_tw && (depth == 0 || depth == 1)))) {
        struct vtx p0 = a, p1 = b, p2 = c;
        if (p0.y > p1.y) { struct vtx t = p0; p0 = p1; p1 = t; }
        if (p1.y > p2.y) { struct vtx t = p1; p1 = p2; p2 = t; }
        if (p0.y > p1.y) { struct vtx t = p0; p0 = p1; p1 = t; }
        int32_t total_dy = p2.y - p0.y;
        if (total_dy <= 0) return;
        init_inv_dy();
        int32_t dy01 = p1.y - p0.y;
        int32_t dy12 = p2.y - p1.y;
        int32_t s_long = (total_dy < 512) ? ((p2.x - p0.x) * s_inv_dy[total_dy]) : (((p2.x - p0.x) << 16) / total_dy);
        int32_t s_top  = (dy01 > 0) ? ((dy01 < 512) ? ((p1.x - p0.x) * s_inv_dy[dy01]) : (((p1.x - p0.x) << 16) / dy01)) : 0;
        int32_t s_bot  = (dy12 > 0) ? ((dy12 < 512) ? ((p2.x - p1.x) * s_inv_dy[dy12]) : (((p2.x - p1.x) << 16) / dy12)) : 0;
        int32_t x_long_0 = p0.x << 16;

        int clip_x0 = draw_x0 < 0 ? 0 : draw_x0;
        int clip_x1 = draw_x1 > 1023 ? 1023 : draw_x1;

        if (flat_col) {
            u16 val = flat15 | mset;
            u32 val32 = (u32)val | ((u32)val << 16);
            for (y = miny; y <= maxy; y++) {
                int32_t xA = x_long_0 + s_long * (y - p0.y);
                int32_t xB = (y < p1.y)
                           ? ((p0.x << 16) + s_top * (y - p0.y))
                           : ((p1.x << 16) + s_bot * (y - p1.y));
                int xl = (xA < xB ? xA : xB) >> 16;
                int xr = ((xA < xB ? xB : xA) + 0xFFFF) >> 16;
                if (xl < clip_x0) xl = clip_x0;
                if (xr > clip_x1) xr = clip_x1;
                if (xl > xr) continue;
                u16 *vrow = VRAM + (y << 10);
                x = xl;
                if (x & 1) { vrow[x++] = val; }
                u32 *vrow32 = (u32 *)(vrow + x);
                while (x + 1 <= xr) { *vrow32++ = val32; x += 2; }
                if (x <= xr) { vrow[x] = val; }
            }
            return;
        }

        const u16 *tpage_base = VRAM + bx;
        if (!use_blend) {
            if (depth == 0) {
                for (y = miny; y <= maxy; y++) {
                    int32_t xA = x_long_0 + s_long * (y - p0.y);
                    int32_t xB = (y < p1.y)
                               ? ((p0.x << 16) + s_top * (y - p0.y))
                               : ((p1.x << 16) + s_bot * (y - p1.y));
                    int xl = (xA < xB ? xA : xB) >> 16;
                    int xr = ((xA < xB ? xB : xA) + 0xFFFF) >> 16;
                    if (xl < clip_x0) xl = clip_x0;
                    if (xr > clip_x1) xr = clip_x1;
                    if (xl > xr) { row_u += u_dy; row_v += v_dy; continue; }
                    int dx0 = xl - minx;
                    int32_t tu = row_u + dx0 * u_dx;
                    int32_t tv = row_v + dx0 * v_dx;
                    u16 *vrow = VRAM + (y << 10);
                    for (x = xl; x <= xr; x++) {
                        int iu = (tu >> 16) & 255;
                        int ty = (by + ((tv >> 16) & 255)) & 511;
                        u16 w = tpage_base[(ty << 10) + (iu >> 2)];
                        u16 t = clut_row[(w >> ((iu & 3) << 2)) & 0xF];
                        if (t) vrow[x] = t | mset;
                        tu += u_dx; tv += v_dx;
                    }
                    row_u += u_dy; row_v += v_dy;
                }
            } else {
                for (y = miny; y <= maxy; y++) {
                    int32_t xA = x_long_0 + s_long * (y - p0.y);
                    int32_t xB = (y < p1.y)
                               ? ((p0.x << 16) + s_top * (y - p0.y))
                               : ((p1.x << 16) + s_bot * (y - p1.y));
                    int xl = (xA < xB ? xA : xB) >> 16;
                    int xr = ((xA < xB ? xB : xA) + 0xFFFF) >> 16;
                    if (xl < clip_x0) xl = clip_x0;
                    if (xr > clip_x1) xr = clip_x1;
                    if (xl > xr) { row_u += u_dy; row_v += v_dy; continue; }
                    int dx0 = xl - minx;
                    int32_t tu = row_u + dx0 * u_dx;
                    int32_t tv = row_v + dx0 * v_dx;
                    u16 *vrow = VRAM + (y << 10);
                    for (x = xl; x <= xr; x++) {
                        int iu = (tu >> 16) & 255;
                        int ty = (by + ((tv >> 16) & 255)) & 511;
                        u16 w = tpage_base[(ty << 10) + (iu >> 1)];
                        u16 t = clut_row[(w >> ((iu & 1) << 3)) & 0xFF];
                        if (t) vrow[x] = t | mset;
                        tu += u_dx; tv += v_dx;
                    }
                    row_u += u_dy; row_v += v_dy;
                }
            }
            return;
        } else {
            if (depth == 0) {
                for (y = miny; y <= maxy; y++) {
                    int32_t xA = x_long_0 + s_long * (y - p0.y);
                    int32_t xB = (y < p1.y)
                               ? ((p0.x << 16) + s_top * (y - p0.y))
                               : ((p1.x << 16) + s_bot * (y - p1.y));
                    int xl = (xA < xB ? xA : xB) >> 16;
                    int xr = ((xA < xB ? xB : xA) + 0xFFFF) >> 16;
                    if (xl < clip_x0) xl = clip_x0;
                    if (xr > clip_x1) xr = clip_x1;
                    if (xl > xr) {
                        row_u += u_dy; row_v += v_dy;
                        row_r += r_dy; row_g += g_dy; row_b += b_dy;
                        continue;
                    }
                    int dx0 = xl - minx;
                    int32_t tu = row_u + dx0 * u_dx;
                    int32_t tv = row_v + dx0 * v_dx;
                    int32_t rr = row_r + dx0 * r_dx;
                    int32_t gg = row_g + dx0 * g_dx;
                    int32_t bb = row_b + dx0 * b_dx;
                    u16 *vrow = VRAM + (y << 10);
                    for (x = xl; x <= xr; x++) {
                        int iu = (tu >> 16) & 255;
                        int ty = (by + ((tv >> 16) & 255)) & 511;
                        u16 w = tpage_base[(ty << 10) + (iu >> 2)];
                        u16 t = clut_row[(w >> ((iu & 3) << 2)) & 0xF];
                        if (t) {
                            int r = ((t & 31) * (rr >> 16)) >> 7;
                            int g = (((t >> 5) & 31) * (gg >> 16)) >> 7;
                            int bl = (((t >> 10) & 31) * (bb >> 16)) >> 7;
                            if (r > 31) r = 31; else if (r < 0) r = 0;
                            if (g > 31) g = 31; else if (g < 0) g = 0;
                            if (bl > 31) bl = 31; else if (bl < 0) bl = 0;
                            vrow[x] = (u16)(r | (g << 5) | (bl << 10)) | mset;
                        }
                        tu += u_dx; tv += v_dx;
                        rr += r_dx; gg += g_dx; bb += b_dx;
                    }
                    row_u += u_dy; row_v += v_dy;
                    row_r += r_dy; row_g += g_dy; row_b += b_dy;
                }
            } else {
                for (y = miny; y <= maxy; y++) {
                    int32_t xA = x_long_0 + s_long * (y - p0.y);
                    int32_t xB = (y < p1.y)
                               ? ((p0.x << 16) + s_top * (y - p0.y))
                               : ((p1.x << 16) + s_bot * (y - p1.y));
                    int xl = (xA < xB ? xA : xB) >> 16;
                    int xr = ((xA < xB ? xB : xA) + 0xFFFF) >> 16;
                    if (xl < clip_x0) xl = clip_x0;
                    if (xr > clip_x1) xr = clip_x1;
                    if (xl > xr) {
                        row_u += u_dy; row_v += v_dy;
                        row_r += r_dy; row_g += g_dy; row_b += b_dy;
                        continue;
                    }
                    int dx0 = xl - minx;
                    int32_t tu = row_u + dx0 * u_dx;
                    int32_t tv = row_v + dx0 * v_dx;
                    int32_t rr = row_r + dx0 * r_dx;
                    int32_t gg = row_g + dx0 * g_dx;
                    int32_t bb = row_b + dx0 * b_dx;
                    u16 *vrow = VRAM + (y << 10);
                    for (x = xl; x <= xr; x++) {
                        int iu = (tu >> 16) & 255;
                        int ty = (by + ((tv >> 16) & 255)) & 511;
                        u16 w = tpage_base[(ty << 10) + (iu >> 1)];
                        u16 t = clut_row[(w >> ((iu & 1) << 3)) & 0xFF];
                        if (t) {
                            int r = ((t & 31) * (rr >> 16)) >> 7;
                            int g = (((t >> 5) & 31) * (gg >> 16)) >> 7;
                            int bl = (((t >> 10) & 31) * (bb >> 16)) >> 7;
                            if (r > 31) r = 31; else if (r < 0) r = 0;
                            if (g > 31) g = 31; else if (g < 0) g = 0;
                            if (bl > 31) bl = 31; else if (bl < 0) bl = 0;
                            vrow[x] = (u16)(r | (g << 5) | (bl << 10)) | mset;
                        }
                        tu += u_dx; tv += v_dx;
                        rr += r_dx; gg += g_dx; bb += b_dx;
                    }
                    row_u += u_dy; row_v += v_dy;
                    row_r += r_dy; row_g += g_dy; row_b += b_dy;
                }
            }
            return;
        }
    }

    for (y = miny; y <= maxy; y++) {
        int32_t w0 = row_w0, w1 = row_w1, w2 = row_w2;
        int32_t tu = row_u, tv = row_v;
        int32_t rr = row_r, gg = row_g, bb = row_b;
        u16 *vrow = VRAM + (y << 10);
        int entered = 0;

        for (x = minx; x <= maxx; x++) {
            if ((w0 | w1 | w2) >= 0) {
                entered = 1;
                if (textured) {
                    int iu = (tu >> 16) & 255;
                    int iv = (tv >> 16) & 255;
                    if (!no_tw) {
                        iu = ((iu & mask_u) | off_tw_u) & 255;
                        iv = ((iv & mask_v) | off_tw_v) & 255;
                    }
                    u16 t;
                    int ty = (by + iv) & 511;
                    if (depth == 0) {
                        u16 w = VRAM[(ty << 10) + ((bx + (iu >> 2)) & 1023)];
                        t = clut_row[(w >> ((iu & 3) << 2)) & 0xF];
                    } else if (depth == 1) {
                        u16 w = VRAM[(ty << 10) + ((bx + (iu >> 1)) & 1023)];
                        t = clut_row[(w >> ((iu & 1) << 3)) & 0xFF];
                    } else {
                        t = VRAM[(ty << 10) + ((bx + iu) & 1023)];
                    }
                    if (t != 0) {
                        if (use_blend) {
                            int mr = rr >> 16, mg = gg >> 16, mb = bb >> 16;
                            if (mr < 0) mr = 0; if (mg < 0) mg = 0; if (mb < 0) mb = 0;
                            int r = ((t & 31) * mr) >> 7;
                            int g = (((t >> 5) & 31) * mg) >> 7;
                            int bl = (((t >> 10) & 31) * mb) >> 7;
                            if (r > 31) r = 31;
                            if (g > 31) g = 31;
                            if (bl > 31) bl = 31;
                            t = (u16)(r | (g << 5) | (bl << 10) | (t & 0x8000));
                        }
                        if (opaque_fast) {
                            vrow[x] = t | mset;
                        } else {
                            u16 old = vrow[x];
                            if (!(mask_test && (old & 0x8000))) {
                                if (semi && (t & 0x8000)) t = blend(old, t, mode);
                                vrow[x] = t | mset;
                            }
                        }
                    }
                } else {
                    u16 col;
                    if (flat_col) {
                        col = flat15;
                    } else {
                        int mr = rr >> 19, mg = gg >> 19, mb = bb >> 19;
                        if (mr < 0) mr = 0; else if (mr > 31) mr = 31;
                        if (mg < 0) mg = 0; else if (mg > 31) mg = 31;
                        if (mb < 0) mb = 0; else if (mb > 31) mb = 31;
                        col = (u16)(mr | (mg << 5) | (mb << 10));
                    }
                    if (opaque_fast) {
                        vrow[x] = col | mset;
                    } else {
                        u16 old = vrow[x];
                        if (!(mask_test && (old & 0x8000))) {
                            if (semi) col = blend(old, col, mode);
                            vrow[x] = col | mset;
                        }
                    }
                }
            } else if (entered) {
                break; /* Past the right edge of the triangle on this scanline */
            }
            w0 += e0_dx; w1 += e1_dx; w2 += e2_dx;
            tu += u_dx; tv += v_dx;
            rr += r_dx; gg += g_dx; bb += b_dx;
        }
        row_w0 += e0_dy; row_w1 += e1_dy; row_w2 += e2_dy;
        row_u += u_dy; row_v += v_dy;
        row_r += r_dy; row_g += g_dy; row_b += b_dy;
    }
}



/* --- the command queue --------------------------------------------------- */
static u32 fifo[16];
static int nfifo, want;
static int img_left, img_x, img_y, img_w, img_h, img_cx, img_cy;
static int rd_left, rd_x, rd_y, rd_w, rd_h, rd_cx, rd_cy;
unsigned long gp0_words, gp1_cmds, prim_count;
unsigned long prim_hist[256];

static int cmd_len(u32 c)
{
    u32 op = c >> 24;
    if (op == 0x02) return 3;
    if (op >= 0x20 && op <= 0x3F) {
        int quad = (op & 8) ? 4 : 3, tex = (op & 4) ? 1 : 0, sh = (op & 0x10) ? 1 : 0;
        return quad * (1 + tex + sh) + (sh ? 0 : 1);
    }
    if (op >= 0x40 && op <= 0x5F) return (op & 0x10) ? 4 : 3;
    if (op >= 0x60 && op <= 0x7F) {
        int tex = (op & 4) ? 1 : 0, var = (((op >> 3) & 3) == 0) ? 1 : 0;
        return 2 + tex + var;
    }
    if (op >= 0x80 && op <= 0x9F) return 4;
    if (op >= 0xA0 && op <= 0xDF) return 3;
    return 1;
}

static struct vtx mkv(u32 xy, u32 col, u32 uv)
{
    struct vtx v;
    v.x = (int)(s16)(xy & 0xFFFF) + off_x;
    v.y = (int)(s16)(xy >> 16) + off_y;
    v.r = (int)(col & 0xFF); v.g = (int)((col >> 8) & 0xFF); v.b = (int)((col >> 16) & 0xFF);
    v.u = (int)(uv & 0xFF); v.v = (int)((uv >> 8) & 0xFF);
    return v;
}

static RR_IRAM void draw_rect(u32 op)
{
    u32 col = fifo[0];
    int x = (int)(s16)(fifo[1] & 0xFFFF) + off_x;
    int y = (int)(s16)(fifo[1] >> 16) + off_y;
    int tex = (op & 4) ? 1 : 0, size = (op >> 3) & 3;
    int w, h, i, j, k = 2, bu = 0, bv = 0;
    u32 clut = 0;
    int semi = (op & 2) ? 1 : 0, mode = (int)((texpage >> 5) & 3);
    if (tex) { bu = (int)(fifo[k] & 0xFF); bv = (int)((fifo[k] >> 8) & 0xFF);
               clut = (fifo[k] >> 16) & 0xFFFF; k++; }
    if (size == 0) { w = (int)(fifo[k] & 0xFFFF); h = (int)(fifo[k] >> 16); }
    else if (size == 1) { w = h = 1; }
    else if (size == 2) { w = h = 8; }
    else { w = h = 16; }
    if (w > 1024) w = 1024;
    if (h > 512) h = 512;

    int x0 = x < draw_x0 ? draw_x0 : x;
    int y0 = y < draw_y0 ? draw_y0 : y;
    int x1 = x + w - 1; if (x1 > draw_x1) x1 = draw_x1;
    int y1 = y + h - 1; if (y1 > draw_y1) y1 = draw_y1;
    if (x0 < 0) x0 = 0; if (y0 < 0) y0 = 0;
    if (x1 > 1023) x1 = 1023; if (y1 > 511) y1 = 511;
    if (x0 > x1 || y0 > y1) goto done;

    int opaque_fast = (!mask_test && !semi);
    u16 mset = mask_set ? 0x8000 : 0;

    if (!tex) {
        u16 c15 = to15(col);
        if (opaque_fast) {
            u16 val = c15 | mset;
            u32 val32 = (u32)val | ((u32)val << 16);
            for (j = y0; j <= y1; j++) {
                u16 *vrow = VRAM + (j << 10);
                i = x0;
                if (i & 1) { vrow[i++] = val; }
                u32 *vrow32 = (u32 *)(vrow + i);
                while (i + 1 <= x1) { *vrow32++ = val32; i += 2; }
                if (i <= x1) { vrow[i] = val; }
            }
            g_pixels += (unsigned long long)(x1 - x0 + 1) * (unsigned long long)(y1 - y0 + 1);
        } else {
            for (j = y0; j <= y1; j++) {
                u16 *vrow = VRAM + (j << 10);
                for (i = x0; i <= x1; i++) {
                    u16 old = vrow[i];
                    if (mask_test && (old & 0x8000)) continue;
                    u16 out = semi ? blend(old, c15, mode) : c15;
                    vrow[i] = out | mset;
                    g_pixels++;
                }
            }
        }
    } else {
        int bx = (int)(texpage & 0xF) * 64;
        int by = (int)((texpage >> 4) & 1) * 256;
        int depth = (int)((texpage >> 7) & 3);
        int cx = (int)(clut & 0x3F) * 16;
        int cy = (int)((clut >> 6) & 0x1FF);
        int mask_u = ~(tw_mx * 8), mask_v = ~(tw_my * 8);
        int off_tw_u = (tw_ox & tw_mx) * 8, off_tw_v = (tw_oy & tw_my) * 8;
        int no_tw = (tw_mx == 0 && tw_my == 0);
        const u16 *clut_row = (depth == 0 || depth == 1)
                            ? clut_get(clut, depth)
                            : (VRAM + ((cy & 511) << 10) + (cx & 1023));
        for (j = y0; j <= y1; j++) {
            int iv = (bv + (j - y)) & 255;
            if (!no_tw) iv = ((iv & mask_v) | off_tw_v) & 255;
            const u16 *trow = VRAM + (((by + iv) & 511) << 10);
            u16 *vrow = VRAM + (j << 10);
            for (i = x0; i <= x1; i++) {
                int iu = (bu + (i - x)) & 255;
                if (!no_tw) iu = ((iu & mask_u) | off_tw_u) & 255;
                u16 t;
                if (depth == 0) {
                    u16 ww = trow[(bx + (iu >> 2)) & 1023];
                    t = clut_row[(ww >> ((iu & 3) << 2)) & 0xF];
                } else if (depth == 1) {
                    u16 ww = trow[(bx + (iu >> 1)) & 1023];
                    t = clut_row[(ww >> ((iu & 1) << 3)) & 0xFF];
                } else {
                    t = trow[(bx + iu) & 1023];
                }
                if (t == 0) continue;
                if (opaque_fast) {
                    vrow[i] = t | mset;
                    g_pixels++;
                } else {
                    u16 old = vrow[i];
                    if (mask_test && (old & 0x8000)) continue;
                    if (semi && (t & 0x8000)) t = blend(old, t, mode);
                    vrow[i] = t | mset;
                    g_pixels++;
                }
            }
        }
    }
done:
    return;
}

static void draw_poly(u32 op)
{
    int quad = (op & 8) ? 4 : 3, tex = (op & 4) ? 1 : 0, sh = (op & 0x10) ? 1 : 0;
    int semi = (op & 2) ? 1 : 0, blended = (op & 1) ? 0 : 1;
    struct vtx v[4];
    u32 clut = 0, tp = texpage;
    /* Without gouraud shading, the single colour occupies the first word: the
       vertices begin after it. Starting from zero made the command word be
       read as a coordinate -- the whole polygon landed anywhere at all. */
    int i, k = sh ? 0 : 1;
    u32 col = fifo[0] & 0xFFFFFF;
    for (i = 0; i < quad; i++) {
        u32 c = sh ? (fifo[k++] & 0xFFFFFF) : col;
        u32 xy = fifo[k++];
        u32 uv = 0;
        if (tex) {
            uv = fifo[k++];
            if (i == 0) clut = (uv >> 16) & 0xFFFF;
            if (i == 1) { tp = (uv >> 16) & 0xFFFF; texpage = tp; }
        }
        v[i] = mkv(xy, c, uv);
    }
    if (tex && !blended) { for (i = 0; i < quad; i++) { v[i].r = v[i].g = v[i].b = 0x80; } }
    tri(v[0], v[1], v[2], tex, sh, semi, (int)((tp >> 5) & 3), tp, clut, tex);
    if (quad == 4)
        tri(v[1], v[2], v[3], tex, sh, semi, (int)((tp >> 5) & 3), tp, clut, tex);
}

static void draw_line(u32 op)
{
    int sh = (op & 0x10) ? 1 : 0;
    u32 c0 = fifo[0] & 0xFFFFFF, c1 = sh ? (fifo[2] & 0xFFFFFF) : c0;
    u32 p0 = fifo[1], p1 = sh ? fifo[3] : fifo[2];
    int x0 = (int)(s16)(p0 & 0xFFFF) + off_x, y0 = (int)(s16)(p0 >> 16) + off_y;
    int x1 = (int)(s16)(p1 & 0xFFFF) + off_x, y1 = (int)(s16)(p1 >> 16) + off_y;
    int dx = x1 - x0, dy = y1 - y0, n, i;
    n = (dx < 0 ? -dx : dx) > (dy < 0 ? -dy : dy) ? (dx < 0 ? -dx : dx) : (dy < 0 ? -dy : dy);
    if (n <= 0) n = 1;
    if (n > 2048) return;
    for (i = 0; i <= n; i++) {
        u32 c = (i * 2 < n) ? c0 : c1;
        put_pixel(x0 + dx * i / n, y0 + dy * i / n, to15(c),
                  (op & 2) ? 1 : 0, (int)((texpage >> 5) & 3));
    }
}

static void execute(void)
{
    u32 op = fifo[0] >> 24;
    prim_hist[op]++;
    prim_count++;
    if (op == 0x02) {                          /* plain fill */
        int x = (int)(fifo[1] & 0x3F0), y = (int)((fifo[1] >> 16) & 0x1FF);
        int w = (int)(((fifo[2] & 0x3FF) + 15) & ~15), h = (int)((fifo[2] >> 16) & 0x1FF);
        int i, j;
        for (j = 0; j < h; j++)
            for (i = 0; i < w; i++)
                vram_put(x + i, y + j, to15(fifo[0]));
        clut_invalidate();
    } else if (op >= 0x20 && op <= 0x3F) {
        draw_poly(op);
    } else if (op >= 0x40 && op <= 0x5F) {
        draw_line(op);
    } else if (op >= 0x60 && op <= 0x7F) {
        draw_rect(op);
    } else if (op >= 0x80 && op <= 0x9F) {      /* internal copy */

        int sx = (int)(fifo[1] & 0x3FF), sy = (int)((fifo[1] >> 16) & 0x1FF);
        int dx = (int)(fifo[2] & 0x3FF), dy = (int)((fifo[2] >> 16) & 0x1FF);
        int w = (int)(fifo[3] & 0x3FF), h = (int)((fifo[3] >> 16) & 0x1FF);
        int i, j;
        /* A copy of zero size makes no sense: treating it as "the whole of
           video memory", which is what the letter of the specification says,
           amounts to smearing the screen from a badly framed word. We ignore
           it, and count how often -- the counter will say if the framing gets
           repaired. */
        if (!w || !h) { null_copies++; return; }
        for (j = 0; j < h; j++)
            for (i = 0; i < w; i++)
                vram_put(dx + i, dy + j, vram_get(sx + i, sy + j));
        clut_invalidate();
    } else if (op >= 0xA0 && op <= 0xBF) {      /* to video memory */
        img_x = (int)(fifo[1] & 0x3FF); img_y = (int)((fifo[1] >> 16) & 0x1FF);
        img_w = (int)(fifo[2] & 0x3FF); img_h = (int)((fifo[2] >> 16) & 0x1FF);
        if (!img_w) img_w = 1024;
        if (!img_h) img_h = 512;
        img_cx = img_cy = 0;
        img_left = (img_w * img_h + 1) / 2;
        clut_invalidate();
    } else if (op >= 0xC0 && op <= 0xDF) {   /* video memory -> main memory */
        rd_x = (int)(fifo[1] & 0x3FF); rd_y = (int)((fifo[1] >> 16) & 0x1FF);
        rd_w = (int)(fifo[2] & 0x3FF); rd_h = (int)((fifo[2] >> 16) & 0x1FF);
        if (!rd_w) rd_w = 1024;
        if (!rd_h) rd_h = 512;
        rd_cx = rd_cy = 0; rd_left = (rd_w * rd_h + 1) / 2;
    } else if (op == 0xE1) {
        texpage = fifo[0] & 0x3FFF;
    } else if (op == 0xE2) {
        tw_mx = (int)(fifo[0] & 0x1F); tw_my = (int)((fifo[0] >> 5) & 0x1F);
        tw_ox = (int)((fifo[0] >> 10) & 0x1F); tw_oy = (int)((fifo[0] >> 15) & 0x1F);
    } else if (op == 0xE3) {
        draw_x0 = (int)(fifo[0] & 0x3FF); draw_y0 = (int)((fifo[0] >> 10) & 0x1FF);
    } else if (op == 0xE4) {
        draw_x1 = (int)(fifo[0] & 0x3FF); draw_y1 = (int)((fifo[0] >> 10) & 0x1FF);
    } else if (op == 0xE5) {
        off_x = (int)(((s32)(fifo[0] << 21)) >> 21);
        off_y = (int)(((s32)(fifo[0] << 10)) >> 21);
    } else if (op == 0xE6) {
        mask_set = (int)(fifo[0] & 1); mask_test = (int)((fifo[0] >> 1) & 1);
    }
}

static void gpu_gp0_exec(u32 v)
{
    gp0_words++;
    if (img_left > 0) {
        int k;
        for (k = 0; k < 2; k++) {
            u16 half = (u16)(k ? (v >> 16) : v);
            if (img_cy < img_h) vram_put(img_x + img_cx, img_y + img_cy, half);
            if (++img_cx >= img_w) { img_cx = 0; img_cy++; }
        }
        img_left--;
        return;
    }
    if (nfifo == 0) {
        want = cmd_len(v);
        fifo[0] = v; nfifo = 1;
        if (want == 1) { execute(); nfifo = 0; }
        return;
    }
    if (nfifo < 16) fifo[nfifo] = v;
    nfifo++;
    if (nfifo >= want) { execute(); nfifo = 0; }
}

#if defined(RR_DUAL_CORE)
#define GPU_RING_SIZE 32768u
#define GPU_RING_MASK (GPU_RING_SIZE - 1u)
static EXT_RAM_BSS_ATTR u32 gpu_ring[GPU_RING_SIZE];
static volatile uint32_t gpu_head_seq;
static volatile uint32_t gpu_tail_seq;
static volatile int gpu_busy;
static volatile int gpu_sleeping;
static TaskHandle_t gpu_task;

static int pending_swap_valid;
static uint32_t pending_swap_seq;
static int pending_x, pending_y, pending_w, pending_h;

static volatile uint32_t blit_req_seq;
static volatile uint32_t blit_done_seq;
static volatile int blit_x, blit_y, blit_w, blit_h;
extern void video_image_only(const u16 *, int, int, int, int);
extern void video_poll_menu(void);

static void gpu_worker(void *arg)
{
    (void)arg;
    for (;;) {
        uint32_t br = __atomic_load_n(&blit_req_seq, __ATOMIC_ACQUIRE);
        uint32_t bd = __atomic_load_n(&blit_done_seq, __ATOMIC_RELAXED);
        if (br != bd) {
            video_image_only(VRAM, blit_x, blit_y, blit_w, blit_h);
            __atomic_store_n(&blit_done_seq, br, __ATOMIC_RELEASE);
            continue;
        }
        uint32_t t = __atomic_load_n(&gpu_tail_seq, __ATOMIC_RELAXED);
        uint32_t h = __atomic_load_n(&gpu_head_seq, __ATOMIC_ACQUIRE);
        if (t == h) {
            __atomic_store_n(&gpu_busy, 0, __ATOMIC_RELEASE);
            __atomic_store_n(&gpu_sleeping, 1, __ATOMIC_RELEASE);
            if (__atomic_load_n(&gpu_head_seq, __ATOMIC_ACQUIRE) == t &&
                __atomic_load_n(&blit_req_seq, __ATOMIC_ACQUIRE) == bd) {
                ulTaskNotifyTake(pdTRUE, pdMS_TO_TICKS(2));
            }
            __atomic_store_n(&gpu_sleeping, 0, __ATOMIC_RELAXED);
            continue;
        }
        __atomic_store_n(&gpu_busy, 1, __ATOMIC_RELAXED);
        int64_t _bt0 = esp_timer_get_time();
        while (t != h) {
            u32 v = gpu_ring[t & GPU_RING_MASK];
            t++;
            gpu_gp0_exec(v);
            if ((t & 31u) == 0u) {
                __atomic_store_n(&gpu_tail_seq, t, __ATOMIC_RELEASE);
            }
        }
        rr_gpu_us += esp_timer_get_time() - _bt0;
        __atomic_store_n(&gpu_tail_seq, t, __ATOMIC_RELEASE);
    }
}

void gpu_start_worker(void)
{
    if (!gpu_task) {
        xTaskCreatePinnedToCore(gpu_worker, "rr_gpu", 8192, NULL, 2, &gpu_task, 1);
    }
}

static void gpu_sync_seq(uint32_t target_seq)
{
    if (!gpu_task) return;
    if ((int32_t)(__atomic_load_n(&gpu_tail_seq, __ATOMIC_ACQUIRE) - target_seq) >= 0) {
        return;
    }
    int64_t wt0 = esp_timer_get_time();
    if (__atomic_load_n(&gpu_sleeping, __ATOMIC_ACQUIRE)) {
        xTaskNotifyGive(gpu_task);
    }
    while ((int32_t)(__atomic_load_n(&gpu_tail_seq, __ATOMIC_ACQUIRE) - target_seq) < 0) {
        if (__atomic_load_n(&gpu_sleeping, __ATOMIC_ACQUIRE)) {
            xTaskNotifyGive(gpu_task);
        }
        taskYIELD();
    }
    rr_sync_wait_us += esp_timer_get_time() - wt0;
}

void gpu_sync(void)
{
    if (!gpu_task) return;
    uint32_t h = __atomic_load_n(&gpu_head_seq, __ATOMIC_RELAXED);
    if (__atomic_load_n(&gpu_tail_seq, __ATOMIC_ACQUIRE) == h &&
        !__atomic_load_n(&gpu_busy, __ATOMIC_ACQUIRE)) {
        return;
    }
    int64_t wt0 = esp_timer_get_time();
    if (__atomic_load_n(&gpu_sleeping, __ATOMIC_ACQUIRE)) {
        xTaskNotifyGive(gpu_task);
    }
    while (__atomic_load_n(&gpu_tail_seq, __ATOMIC_ACQUIRE) != h ||
           __atomic_load_n(&gpu_busy, __ATOMIC_ACQUIRE)) {
        if (__atomic_load_n(&gpu_sleeping, __ATOMIC_ACQUIRE)) {
            xTaskNotifyGive(gpu_task);
        }
        taskYIELD();
    }
    rr_sync_wait_us += esp_timer_get_time() - wt0;
}

void gpu_gp0(u32 v)
{
    if (!gpu_task) gpu_start_worker();
    uint32_t h = __atomic_load_n(&gpu_head_seq, __ATOMIC_RELAXED);
    if ((uint32_t)(h - __atomic_load_n(&gpu_tail_seq, __ATOMIC_ACQUIRE)) >= GPU_RING_SIZE) {
        int64_t wt0 = esp_timer_get_time();
        if (__atomic_load_n(&gpu_sleeping, __ATOMIC_ACQUIRE)) {
            xTaskNotifyGive(gpu_task);
        }
        while ((uint32_t)(h - __atomic_load_n(&gpu_tail_seq, __ATOMIC_ACQUIRE)) >= GPU_RING_SIZE) {
            taskYIELD();
        }
        rr_sync_wait_us += esp_timer_get_time() - wt0;
    }
    gpu_ring[h & GPU_RING_MASK] = v;
    __atomic_store_n(&gpu_head_seq, h + 1u, __ATOMIC_RELEASE);
    if (__atomic_load_n(&gpu_sleeping, __ATOMIC_ACQUIRE)) {
        xTaskNotifyGive(gpu_task);
    }
}

void gpu_gp0_batch(const u32 *words, u32 count)
{
    if (count == 0) return;
    if (!gpu_task) gpu_start_worker();
    uint32_t h = __atomic_load_n(&gpu_head_seq, __ATOMIC_RELAXED);
    uint32_t t = __atomic_load_n(&gpu_tail_seq, __ATOMIC_ACQUIRE);
    uint32_t idx = 0;
    while (idx < count) {
        uint32_t free_slots = GPU_RING_SIZE - (uint32_t)(h - t);
        if (free_slots == 0) {
            int64_t wt0 = esp_timer_get_time();
            if (__atomic_load_n(&gpu_sleeping, __ATOMIC_ACQUIRE)) {
                xTaskNotifyGive(gpu_task);
            }
            do {
                taskYIELD();
                t = __atomic_load_n(&gpu_tail_seq, __ATOMIC_ACQUIRE);
                free_slots = GPU_RING_SIZE - (uint32_t)(h - t);
            } while (free_slots == 0);
            rr_sync_wait_us += esp_timer_get_time() - wt0;
        }
        uint32_t chunk = count - idx;
        if (chunk > free_slots) chunk = free_slots;
        uint32_t pos = h & GPU_RING_MASK;
        uint32_t first = GPU_RING_SIZE - pos;
        if (first > chunk) first = chunk;
        memcpy(&gpu_ring[pos], words + idx, first * 4u);
        if (chunk > first) {
            memcpy(&gpu_ring[0], words + idx + first, (chunk - first) * 4u);
        }
        h += chunk;
        idx += chunk;
        __atomic_store_n(&gpu_head_seq, h, __ATOMIC_RELEASE);
    }
    if (__atomic_load_n(&gpu_sleeping, __ATOMIC_ACQUIRE)) {
        xTaskNotifyGive(gpu_task);
    }
}
#else
void gpu_sync(void) {}
void gpu_gp0(u32 v) { gpu_gp0_exec(v); }
void gpu_gp0_batch(const u32 *words, u32 count) { for (u32 i = 0; i < count; i++) gpu_gp0_exec(words[i]); }
#endif

/* Reading video memory. The channel can also pull from the GPU into main
   memory: ignoring the direction bit amounted to pushing the contents of the
   stack into the GPU, which the hardware then read as commands. Hence internal
   copies drawn from nowhere, which smeared the display buffer with texture. */
u32 gpu_read_word(void)
{
    gpu_sync();
    u32 v = 0;
    int k;
    if (rd_left <= 0) return 0;
    for (k = 0; k < 2; k++) {
        u16 h = (rd_cy < rd_h) ? vram_get(rd_x + rd_cx, rd_y + rd_cy) : 0;
        v |= (u32)h << (16 * k);
        if (++rd_cx >= rd_w) { rd_cx = 0; rd_cy++; }
    }
    rd_left--;
    return v;
}

void gpu_reset_fifo(void)
{
    gpu_sync();
#if defined(RR_DUAL_CORE)
    pending_swap_valid = 0;
#endif
    nfifo = 0;
}

void gpu_gp1(u32 v)
{
    u32 op = (v >> 24) & 0xFF;
    gp1_cmds++;
    if (op == 0x00) {
        gpu_sync();
#if defined(RR_DUAL_CORE)
        pending_swap_valid = 0;
#endif
        nfifo = 0; img_left = 0;
    }
    else if (op == 0x05) {
        /* Async double-buffered frame swap:
           Core 0 presents the previous completed buffer while Core 1 is free
           to rasterize the newly queued frame into the alternate buffer. */
        void video_image(const u16 *, int, int, int, int);
        disp_x = (int)(v & 0x3FF); disp_y = (int)((v >> 10) & 0x1FF);
#if defined(RR_DUAL_CORE)
        uint32_t cur_seq = __atomic_load_n(&gpu_head_seq, __ATOMIC_RELAXED);
        if (pending_swap_valid) {
            if (disp_x == pending_x && disp_y == pending_y) {
                /* Single-buffered screen: sync and present immediately */
                gpu_sync();
                pending_swap_valid = 0;
                video_image(VRAM, disp_x, disp_y, disp_w, disp_h);
            } else {
                /* Double-buffered: wait only for the previous buffer, then offload blit to Core 1 */
                gpu_sync_seq(pending_swap_seq);
                int px = pending_x, py = pending_y, pw = pending_w, ph = pending_h;
                pending_x = disp_x; pending_y = disp_y;
                pending_w = disp_w; pending_h = disp_h;
                pending_swap_seq = cur_seq;
                uint32_t br = __atomic_load_n(&blit_req_seq, __ATOMIC_RELAXED);
                while (__atomic_load_n(&blit_done_seq, __ATOMIC_ACQUIRE) != br) {
                    if (__atomic_load_n(&gpu_sleeping, __ATOMIC_ACQUIRE))
                        xTaskNotifyGive(gpu_task);
                    taskYIELD();
                }
                blit_x = px; blit_y = py; blit_w = pw; blit_h = ph;
                __atomic_store_n(&blit_req_seq, br + 1u, __ATOMIC_RELEASE);
                if (__atomic_load_n(&gpu_sleeping, __ATOMIC_ACQUIRE))
                    xTaskNotifyGive(gpu_task);
                video_poll_menu();
            }
        } else {
            pending_x = disp_x; pending_y = disp_y;
            pending_w = disp_w; pending_h = disp_h;
            pending_swap_seq = cur_seq;
            pending_swap_valid = 1;
        }
#else
        video_image(VRAM, disp_x, disp_y, disp_w, disp_h);
#endif
    }
    else if (op == 0x08) {
        static const int wtab[4] = { 256, 320, 512, 640 };
        disp_w = (v & 0x40) ? 368 : wtab[v & 3];
        disp_h = (v & 4) ? 480 : 240;
    }
}

/* --- output ------------------------------------------------------------- */
void gpu_write_ppm(const char *path)
{
    FILE *f = fopen(path, "wb");
    int x, y;
    if (!f) return;
    fprintf(f, "P6\n%d %d\n255\n", disp_w, disp_h);
    for (y = 0; y < disp_h; y++)
        for (x = 0; x < disp_w; x++) {
            u16 c = vram_get(disp_x + x, disp_y + y);
            unsigned char px[3];
            px[0] = (unsigned char)((c & 31) << 3);
            px[1] = (unsigned char)(((c >> 5) & 31) << 3);
            px[2] = (unsigned char)(((c >> 10) & 31) << 3);
            fwrite(px, 1, 3, f);
        }
    fclose(f);
    gpu_frames++;
}

void gpu_write_vram(const char *path)
{
    FILE *f = fopen(path, "wb");
    int x, y;
    if (!f) return;
    fprintf(f, "P6\n1024 512\n255\n");
    for (y = 0; y < 512; y++)
        for (x = 0; x < 1024; x++) {
            u16 c = vram_get(x, y);
            unsigned char px[3];
            px[0] = (unsigned char)((c & 31) << 3);
            px[1] = (unsigned char)(((c >> 5) & 31) << 3);
            px[2] = (unsigned char)(((c >> 10) & 31) << 3);
            fwrite(px, 1, 3, f);
        }
    fclose(f);
}
FILE *gpulog;
