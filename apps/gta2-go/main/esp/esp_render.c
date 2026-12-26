#include <stddef.h>
#include <stdint.h>
#include <stdbool.h>
#include <stdio.h>
#include <string.h>
#include <math.h>
#include <esp_timer.h>
#include <esp_heap_caps.h>
#include <esp_attr.h>
#include <rg_system.h>
#include <rg_display.h>
#include <rg_surface.h>
#include "render/n64tex.h"

#define FB_W 320
#define FB_H 240
#define TEX_TOKEN_BASE 1000u
#define ESP_CACHE_N 512

typedef struct { float x, y, w, u, v; uint32_t rgba; } FVert;
typedef struct { uint32_t kind, texture, blend, first, count, colour; int32_t rect[4]; } FCmd;

typedef struct {
    const N64Tex *owner;
    uint16_t gen;
    uint16_t w, h;
    uint8_t key1;
    uint8_t empty;
    uint8_t pow2_w;
    uint8_t pow2_h;
    uint32_t last_use;
    const uint8_t *pix;      // 256-byte stride 8-bit indexed pixels
    uint16_t pal_be[256];    // preconverted RGB565 big-endian (direct display format!)
} EspTexSlot;

static rg_surface_t *s_surfs[2] = {NULL, NULL};
static int s_cur_surf = 0;
static uint16_t *s_fb = NULL;    // points directly to s_surfs[s_cur_surf]->data (zero extra copy/swap!)
static EspTexSlot *s_cache = NULL;
static uint32_t s_frame_num = 0;
static uint32_t s_next_slot = 0;
static int64_t s_last_log_us = 0;
static int64_t s_accum_draw_us = 0;
static uint32_t s_log_frames = 0;
static uint32_t s_log_tris = 0;

extern const char *gta2_frame_text_pool(void);
extern const uint32_t *gta2_n64_palette_ptr(int palid);
extern const uint16_t *gta2_n64_image_get(int idx, int *stw, int *sth, int *lw, int *lh);
extern int gta2_get_aim_dir(float *out_dx, float *out_dy);
extern int gta2_game_in_menu(void);
extern int g_gta2_aim_sight;

static void draw_aim_indicator(void)
{
    if (!g_gta2_aim_sight || gta2_game_in_menu()) return;
    float dx = 0.0f, dy = 0.0f;
    if (!gta2_get_aim_dir(&dx, &dy)) return;

    const float cx = (float)(FB_W / 2);
    const float cy = (float)(FB_H / 2);
    const uint16_t col_yellow = 0xE0FFu; // swap16(0xFFE0)
    const uint16_t col_red    = 0x00F8u; // swap16(0xF800)
    const uint16_t col_black  = 0x0000u;

    // Crisp 4-dot sight line ahead of player (12..30 px from screen center)
    const float dists[4] = {12.0f, 18.0f, 24.0f, 30.0f};
    for (int i = 0; i < 4; i++)
    {
        int px = (int)(cx + dx * dists[i] + 0.5f);
        int py = (int)(cy + dy * dists[i] + 0.5f);
        if (px < 1 || px >= FB_W - 1 || py < 1 || py >= FB_H - 1) continue;
        uint16_t fg = (i == 3) ? col_red : col_yellow;
        int r = (i == 3) ? 1 : 0;
        // 1px dark outline behind dot for visibility on any road/grass
        s_fb[py * FB_W + (px - 1)] = col_black;
        s_fb[py * FB_W + (px + 1)] = col_black;
        s_fb[(py - 1) * FB_W + px] = col_black;
        s_fb[(py + 1) * FB_W + px] = col_black;
        if (r)
        {
            for (int oy = -1; oy <= 1; oy++)
                for (int ox = -1; ox <= 1; ox++)
                    s_fb[(py + oy) * FB_W + (px + ox)] = fg;
        }
        else
        {
            s_fb[py * FB_W + px] = fg;
        }
    }
}

static inline uint16_t swap16(uint16_t v)
{
    return (uint16_t)((v >> 8) | (v << 8));
}

static inline uint16_t rgb32_to_565_be(uint32_t rgb)
{
    uint32_t r = (rgb >> 16) & 0xFFu;
    uint32_t g = (rgb >> 8) & 0xFFu;
    uint32_t b = rgb & 0xFFu;
    uint16_t p = (uint16_t)(((r >> 3) << 11) | ((g >> 2) << 5) | (b >> 3));
    return swap16(p);
}

static inline uint16_t rgba5551_to_565_be(uint16_t p)
{
    uint16_t r = (p >> 11) & 31u;
    uint16_t g = (p >> 6) & 31u;
    uint16_t b = (p >> 1) & 31u;
    uint16_t g6 = (uint16_t)((g << 1) | (g >> 4)); // full 5->6 bit expansion
    uint16_t c = (uint16_t)((r << 11) | (g6 << 5) | b);
    return swap16(c);
}

static inline uint16_t blend_add_be(uint16_t dst_be, uint16_t src_be)
{
    uint16_t dst = swap16(dst_be);
    uint16_t src = swap16(src_be);
    uint32_t r = ((dst >> 11) & 31u) + ((src >> 11) & 31u);
    uint32_t g = ((dst >> 5) & 63u) + ((src >> 5) & 63u);
    uint32_t b = (dst & 31u) + (src & 31u);
    if (r > 31u) r = 31u;
    if (g > 63u) g = 63u;
    if (b > 31u) b = 31u;
    return swap16((uint16_t)((r << 11) | (g << 5) | b));
}

static inline uint16_t blend_alpha_be(uint16_t dst_be, uint16_t src_be)
{
    uint16_t dst = swap16(dst_be);
    uint16_t src = swap16(src_be);
    return swap16((uint16_t)(((dst & 0xF7DEu) >> 1) + ((src & 0xF7DEu) >> 1)));
}

// Minimal 5x7 ASCII font (space 0x20 .. '_' 0x5F; lowercase maps to uppercase)
static const uint8_t s_font5x7[64][5] = {
    {0x00,0x00,0x00,0x00,0x00}, {0x00,0x00,0x5F,0x00,0x00},
    {0x00,0x07,0x00,0x07,0x00}, {0x14,0x7F,0x14,0x7F,0x14},
    {0x24,0x2A,0x7F,0x2A,0x12}, {0x23,0x13,0x08,0x64,0x62},
    {0x36,0x49,0x55,0x22,0x50}, {0x00,0x05,0x03,0x00,0x00},
    {0x00,0x1C,0x22,0x41,0x00}, {0x00,0x41,0x22,0x1C,0x00},
    {0x14,0x08,0x3E,0x08,0x14}, {0x08,0x08,0x3E,0x08,0x08},
    {0x00,0x50,0x30,0x00,0x00}, {0x08,0x08,0x08,0x08,0x08},
    {0x00,0x60,0x60,0x00,0x00}, {0x20,0x10,0x08,0x04,0x02},
    {0x3E,0x51,0x49,0x45,0x3E}, {0x00,0x42,0x7F,0x40,0x00},
    {0x42,0x61,0x51,0x49,0x46}, {0x21,0x41,0x45,0x4B,0x31},
    {0x18,0x14,0x12,0x7F,0x10}, {0x27,0x45,0x45,0x45,0x39},
    {0x3C,0x4A,0x49,0x49,0x30}, {0x01,0x71,0x09,0x05,0x03},
    {0x36,0x49,0x49,0x49,0x36}, {0x06,0x49,0x49,0x29,0x1E},
    {0x00,0x36,0x36,0x00,0x00}, {0x00,0x56,0x36,0x00,0x00},
    {0x08,0x14,0x22,0x41,0x00}, {0x14,0x14,0x14,0x14,0x14},
    {0x00,0x41,0x22,0x14,0x08}, {0x02,0x01,0x51,0x09,0x06},
    {0x32,0x49,0x79,0x41,0x3E}, {0x7E,0x11,0x11,0x11,0x7E},
    {0x7F,0x49,0x49,0x49,0x36}, {0x3E,0x41,0x41,0x41,0x22},
    {0x7F,0x41,0x41,0x22,0x1C}, {0x7F,0x49,0x49,0x49,0x41},
    {0x7F,0x09,0x09,0x09,0x01}, {0x3E,0x41,0x49,0x49,0x7A},
    {0x7F,0x08,0x08,0x08,0x7F}, {0x00,0x41,0x7F,0x41,0x00},
    {0x20,0x40,0x41,0x3F,0x01}, {0x7F,0x08,0x14,0x22,0x41},
    {0x7F,0x40,0x40,0x40,0x40}, {0x7F,0x02,0x0C,0x02,0x7F},
    {0x7F,0x04,0x08,0x10,0x7F}, {0x3E,0x41,0x41,0x41,0x3E},
    {0x7F,0x09,0x09,0x09,0x06}, {0x3E,0x41,0x51,0x21,0x5E},
    {0x7F,0x09,0x19,0x29,0x46}, {0x46,0x49,0x49,0x49,0x31},
    {0x01,0x01,0x7F,0x01,0x01}, {0x3F,0x40,0x40,0x40,0x3F},
    {0x1F,0x20,0x40,0x20,0x1F}, {0x3F,0x40,0x38,0x40,0x3F},
    {0x63,0x14,0x08,0x14,0x63}, {0x07,0x08,0x70,0x08,0x07},
    {0x61,0x51,0x49,0x45,0x43}, {0x00,0x7F,0x41,0x41,0x00},
    {0x02,0x04,0x08,0x10,0x20}, {0x00,0x41,0x41,0x7F,0x00},
    {0x04,0x02,0x01,0x02,0x04}, {0x40,0x40,0x40,0x40,0x40},
};

void gta2_esp_render_init(void)
{
    if (!s_surfs[0])
        s_surfs[0] = rg_surface_create(FB_W, FB_H, RG_PIXEL_565_BE, MEM_SLOW | MEM_NOPANIC);
    if (!s_surfs[1])
        s_surfs[1] = rg_surface_create(FB_W, FB_H, RG_PIXEL_565_BE, MEM_SLOW | MEM_NOPANIC);
    if (!s_cache)
        s_cache = (EspTexSlot *)heap_caps_calloc(ESP_CACHE_N, sizeof(EspTexSlot), MALLOC_CAP_SPIRAM | MALLOC_CAP_8BIT);
    if (!s_surfs[0] || !s_surfs[1] || !s_cache)
        RG_PANIC("GTA 2: Out of memory allocating framebuffer/texture cache");
    s_cur_surf = 0;
    s_fb = (uint16_t *)s_surfs[0]->data;
}

void gta2_n64_tex_forget(const N64Tex *t)
{
    if (!t || !s_cache) return;
    if (t->slot >= 0 && t->slot < ESP_CACHE_N && s_cache[t->slot].owner == t)
        s_cache[t->slot].owner = NULL;
}

uint32_t gta2_n64_tex_capture(N64Tex *t, float a_scr, float a_tex, int additive)
{
    (void)a_scr; (void)a_tex; (void)additive;
    if (!t || !t->pix || !s_cache) return 0;

    if (t->palid >= 0)
    {
        const uint32_t *cur = gta2_n64_palette_ptr(t->palid);
        if (cur && cur != t->pal)
        {
            t->pal = cur;
            if (t->slot >= 0 && t->slot < ESP_CACHE_N && s_cache[t->slot].owner == t)
                s_cache[t->slot].owner = NULL;
        }
    }

    int slot = t->slot;
    if (slot < 0 || slot >= ESP_CACHE_N || s_cache[slot].owner != t || s_cache[slot].gen != t->gen)
    {
        if (slot < 0 || slot >= ESP_CACHE_N || s_cache[slot].owner != t)
        {
            slot = (int)(s_next_slot++ % ESP_CACHE_N);
            t->slot = (int16_t)slot;
        }
        EspTexSlot *e = &s_cache[slot];
        e->owner = t;
        e->gen = t->gen;
        e->w = (t->w > 0 && t->w <= 256) ? t->w : 256;
        e->h = (t->h > 0 && t->h <= 256) ? t->h : 256;
        e->pow2_w = (e->w & (e->w - 1)) == 0 ? 1 : 0;
        e->pow2_h = (e->h & (e->h - 1)) == 0 ? 1 : 0;
        e->key1 = t->key1;
        e->pix = t->pix;
        e->empty = 0;

        const uint32_t *pal = t->pal;
        if (pal)
        {
            for (int i = 0; i < 256; i++)
                e->pal_be[i] = rgb32_to_565_be(pal[i * 64]);
        }
        else
        {
            for (int i = 0; i < 256; i++)
                e->pal_be[i] = swap16((uint16_t)(((i >> 3) << 11) | ((i >> 2) << 5) | (i >> 3)));
        }
        e->pal_be[0] = 0;
    }
    s_cache[slot].last_use = s_frame_num + 1;
    return TEX_TOKEN_BASE + (uint32_t)slot;
}

uint32_t gta2_n64_tex_capture_xy(N64Tex *t, float kx, float ky, int additive)
{
    (void)kx; (void)ky;
    return gta2_n64_tex_capture(t, 1.0f, 1.0f, additive);
}

int gta2_n64_tex_token_empty(uint32_t token)
{
    if (!s_cache || token < TEX_TOKEN_BASE) return 1;
    uint32_t slot = token - TEX_TOKEN_BASE;
    if (slot >= ESP_CACHE_N) return 1;
    return s_cache[slot].empty ? 1 : 0;
}

static void draw_char_5x7(int x, int y, char ch, uint16_t fg_be)
{
    if (ch >= 'a' && ch <= 'z') ch -= 32;
    if (ch < 0x20 || ch > 0x5F) return;
    const uint8_t *glyph = s_font5x7[ch - 0x20];
    for (int col = 0; col < 5; col++)
    {
        int px = x + col;
        if (px < 0 || px >= FB_W) continue;
        uint8_t bits = glyph[col];
        for (int row = 0; row < 7; row++)
        {
            if (bits & (1u << row))
            {
                int py = y + row;
                if (py >= 0 && py < FB_H)
                {
                    if (py + 1 < FB_H && px + 1 < FB_W)
                        s_fb[(py + 1) * FB_W + (px + 1)] = 0x0000u;
                    s_fb[py * FB_W + px] = fg_be;
                }
            }
        }
    }
}

static void draw_text_cmd(const FCmd *c, float sx, float sy)
{
    const char *pool = gta2_frame_text_pool();
    if (!pool || c->count == 0) return;
    const char *s = pool + c->first;
    int len = (int)c->count;
    int x0 = (int)((float)c->rect[0] * (1.0f / 256.0f) * sx + 0.5f);
    int y = (int)((float)c->rect[1] * (1.0f / 256.0f) * sy + 0.5f);
    int line_h = (int)((float)c->rect[2] * (1.0f / 256.0f) * sy + 0.5f);
    if (line_h < 9) line_h = 9;
    int x = x0;
    uint16_t fg = swap16(0xFFFFu);

    for (int i = 0; i < len; i++)
    {
        char ch = s[i];
        if (ch == '^' && i + 2 < len && s[i + 1] == '0')
        {
            char code = s[i + 2];
            if (code == '1') fg = swap16(0xFFE0u);
            else if (code == '2') fg = swap16(0xF800u);
            else fg = swap16(0xFFFFu);
            i += 2;
            continue;
        }
        if (ch == '\n' || ch == '\r')
        {
            x = x0;
            y += line_h;
            if (ch == '\r' && i + 1 < len && s[i + 1] == '\n') i++;
            continue;
        }
        draw_char_5x7(x, y, ch, fg);
        x += 6;
    }
}

static void draw_clear_rect(const FCmd *c, float sx, float sy)
{
    int x0 = (int)(c->rect[0] * sx);
    int y0 = (int)(c->rect[1] * sy);
    int x1 = (int)(c->rect[2] * sx);
    int y1 = (int)(c->rect[3] * sy);
    if (x0 < 0) x0 = 0;
    if (y0 < 0) y0 = 0;
    if (x1 > FB_W) x1 = FB_W;
    if (y1 > FB_H) y1 = FB_H;
    if (x1 <= x0 || y1 <= y0) return;

    uint16_t col = rgb32_to_565_be(c->colour);
    if (col == 0 && x0 == 0 && x1 == FB_W)
    {
        memset(s_fb + y0 * FB_W, 0, (size_t)(y1 - y0) * FB_W * 2);
        return;
    }
    uint32_t col32 = (uint32_t)col | ((uint32_t)col << 16);
    for (int y = y0; y < y1; y++)
    {
        uint16_t *row = s_fb + y * FB_W;
        int x = x0;
        if ((x & 1) && x < x1) { row[x++] = col; }
        uint32_t *r32 = (uint32_t *)(row + x);
        int pairs = (x1 - x) >> 1;
        for (int k = 0; k < pairs; k++) r32[k] = col32;
        x += pairs << 1;
        if (x < x1) row[x] = col;
    }
}

static void draw_blit_img(const FCmd *c, float sx, float sy)
{
    int stw = 0, sth = 0, lw = 0, lh = 0;
    const uint16_t *px = gta2_n64_image_get((int)c->texture, &stw, &sth, &lw, &lh);
    if (!px || stw <= 0 || sth <= 0 || lw <= 0 || lh <= 0) return;

    int l = c->rect[0], t = c->rect[1], r = c->rect[2], b = c->rect[3];
    if (r <= l || b <= t) return;

    int s0 = l * stw / lw;
    int t0 = t * sth / lh;
    int sw = ((r - l) * stw + lw / 2) / lw;
    int sh = ((b - t) * sth + lh / 2) / lh;
    if (s0 < 0) { sw += s0; s0 = 0; }
    if (t0 < 0) { sh += t0; t0 = 0; }
    if (s0 + sw > stw) sw = stw - s0;
    if (t0 + sh > sth) sh = sth - t0;
    if (sw <= 0 || sh <= 0) return;

    int dx0 = (int)((float)(int32_t)c->first * sx + 0.5f);
    int dy0 = (int)((float)(int32_t)c->count * sy + 0.5f);
    int dw = (int)((float)(r - l) * sx + 0.5f);
    int dh = (int)((float)(b - t) * sy + 0.5f);
    if (dw <= 0 || dh <= 0) return;

    int x_start = dx0 < 0 ? 0 : dx0;
    int y_start = dy0 < 0 ? 0 : dy0;
    int x_end = dx0 + dw; if (x_end > FB_W) x_end = FB_W;
    int y_end = dy0 + dh; if (y_end > FB_H) y_end = FB_H;
    if (x_end <= x_start || y_end <= y_start) return;

    // Fast exact 1:1 path (zero resampling blur!)
    if (dw == sw && dh == sh)
    {
        int sx_base = s0 + (x_start - dx0);
        int sy_base = t0 + (y_start - dy0);
        int copy_w = x_end - x_start;
        for (int y = y_start; y < y_end; y++)
        {
            const uint16_t *srow = px + (sy_base + (y - y_start)) * stw + sx_base;
            uint16_t *drow = s_fb + y * FB_W + x_start;
            for (int x = 0; x < copy_w; x++)
                drow[x] = rgba5551_to_565_be(srow[x]);
        }
        return;
    }

    int32_t du = (sw << 16) / dw;
    int32_t dv = (sh << 16) / dh;
    int32_t sv = (t0 << 16) + (y_start - dy0) * dv;
    int32_t su0 = (s0 << 16) + (x_start - dx0) * du;
    for (int y = y_start; y < y_end; y++)
    {
        int sy_idx = sv >> 16;
        if (sy_idx >= sth) sy_idx = sth - 1;
        const uint16_t *srow = px + sy_idx * stw;
        uint16_t *drow = s_fb + y * FB_W;
        int32_t su = su0;
        for (int x = x_start; x < x_end; x++)
        {
            int sx_idx = su >> 16;
            if (sx_idx >= stw) sx_idx = stw - 1;
            drow[x] = rgba5551_to_565_be(srow[sx_idx]);
            su += du;
        }
        sv += dv;
    }
}

// Fast top-left-rule scanline triangle rasterizer with pixel-center UV snapping
static void draw_tri_2d(const FVert *a, const FVert *b, const FVert *c,
                        const EspTexSlot *tex, uint32_t blend, float sx, float sy)
{
    // Treat kBlendAlpha with opaque vertex alpha (>= 220) as solid opaque (rigid cars/peds + faster!)
    if (blend == 1 && ((a->rgba >> 24) & 0xFFu) >= 220u)
        blend = 0;

    float x0 = a->x * sx, y0 = a->y * sy, u0 = a->u, v0 = a->v;
    float x1 = b->x * sx, y1 = b->y * sy, u1 = b->u, v1 = b->v;
    float x2 = c->x * sx, y2 = c->y * sy, u2 = c->u, v2 = c->v;

    // Early X-bounds reject (skips off-screen explosion/building triangles immediately)
    float min_x = x0; if (x1 < min_x) min_x = x1; if (x2 < min_x) min_x = x2;
    float max_x = x0; if (x1 > max_x) max_x = x1; if (x2 > max_x) max_x = x2;
    if (max_x <= 0.0f || min_x >= (float)FB_W) return;

    if (y0 > y1) { float t; t=x0;x0=x1;x1=t; t=y0;y0=y1;y1=t; t=u0;u0=u1;u1=t; t=v0;v0=v1;v1=t; }
    if (y1 > y2) { float t; t=x1;x1=x2;x2=t; t=y1;y1=y2;y2=t; t=u1;u1=u2;u2=t; t=v1;v1=v2;v2=t; }
    if (y0 > y1) { float t; t=x0;x0=x1;x1=t; t=y0;y0=y1;y1=t; t=u0;u0=u1;u1=t; t=v0;v0=v1;v1=t; }

    int iy0 = (int)ceilf(y0 - 0.5f);
    int iy2 = (int)ceilf(y2 - 0.5f);
    if (iy2 <= iy0 || iy2 <= 0 || iy0 >= FB_H) return;
    if (iy0 < 0) iy0 = 0;
    if (iy2 > FB_H) iy2 = FB_H;

    float dy02 = y2 - y0;
    if (dy02 < 0.001f) return;

    // Precompute long-edge (0->2) slopes once per triangle
    float inv02 = 1.0f / dy02;
    float dx02 = (x2 - x0) * inv02;
    float du02 = (u2 - u0) * inv02;
    float dv02 = (v2 - v0) * inv02;

    int iy1 = (int)ceilf(y1 - 0.5f);
    if (iy1 < iy0) iy1 = iy0;
    if (iy1 > iy2) iy1 = iy2;

    float tw_f = 1.0f, th_f = 1.0f;
    const uint8_t *pix = NULL;
    const uint16_t *pal = NULL;
    uint8_t key1 = 0, pow2 = 0;
    int tw = 0, th = 0, tw_mask = 0, th_mask = 0;
    uint16_t flat_col = 0;

    if (tex && tex->pix)
    {
        pix = tex->pix;
        pal = tex->pal_be;
        key1 = tex->key1;
        tw = tex->w;
        th = tex->h;
        tw_mask = tw - 1;
        th_mask = th - 1;
        pow2 = (tex->pow2_w && tex->pow2_h);
        tw_f = (float)tw * 65536.0f;
        th_f = (float)th * 65536.0f;
    }
    else
    {
        flat_col = rgb32_to_565_be(a->rgba);
    }

    // Two-pass vertical loop: top half (0->1) and bottom half (1->2)
    for (int half = 0; half < 2; half++)
    {
        int ya = (half == 0) ? iy0 : iy1;
        int yb = (half == 0) ? iy1 : iy2;
        if (yb <= ya) continue;

        float sy0 = (half == 0) ? y0 : y1;
        float sdy = (half == 0) ? (y1 - y0) : (y2 - y1);
        if (sdy < 0.001f) continue;
        float inv_s = 1.0f / sdy;
        float sx_base = (half == 0) ? x0 : x1;
        float su_base = (half == 0) ? u0 : u1;
        float sv_base = (half == 0) ? v0 : v1;
        float dsx = ((half == 0) ? (x1 - x0) : (x2 - x1)) * inv_s;
        float dsu = ((half == 0) ? (u1 - u0) : (u2 - u1)) * inv_s;
        float dsv = ((half == 0) ? (v1 - v0) : (v2 - v1)) * inv_s;

        float fl = ((float)ya + 0.5f) - y0;
        float xl = x0 + dx02 * fl;
        float ul = u0 + du02 * fl;
        float vl = v0 + dv02 * fl;

        float fs = ((float)ya + 0.5f) - sy0;
        float xr = sx_base + dsx * fs;
        float ur = su_base + dsu * fs;
        float vr = sv_base + dsv * fs;

        for (int y = ya; y < yb; y++)
        {
            float lx = xl, rx = xr, lu = ul, ru = ur, lv = vl, rv = vr;
            if (lx > rx)
            {
                float t;
                t = lx; lx = rx; rx = t;
                t = lu; lu = ru; ru = t;
                t = lv; lv = rv; rv = t;
            }
            int ixl = (int)ceilf(lx - 0.5f);
            int ixr = (int)ceilf(rx - 0.5f);
            float span_f = rx - lx;
            if (ixl < 0) ixl = 0;
            if (ixr > FB_W) ixr = FB_W;

            if (ixr > ixl && span_f >= 0.25f)
            {
                uint16_t *row = s_fb + y * FB_W;
                if (!pix)
                {
                    if (blend == 0)
                    {
                        for (int x = ixl; x < ixr; x++) row[x] = flat_col;
                    }
                    else if (blend == 2)
                    {
                        for (int x = ixl; x < ixr; x++) row[x] = blend_add_be(row[x], flat_col);
                    }
                    else
                    {
                        for (int x = ixl; x < ixr; x++) row[x] = blend_alpha_be(row[x], flat_col);
                    }
                }
                else
                {
                    float inv_span = 1.0f / span_f;
                    float du = (ru - lu) * inv_span;
                    float dv = (rv - lv) * inv_span;
                    float dx_snap = ((float)ixl + 0.5f) - lx;
                    int32_t iu = (int32_t)((lu + du * dx_snap) * tw_f);
                    int32_t iv = (int32_t)((lv + dv * dx_snap) * th_f);
                    int32_t idu = (int32_t)(du * tw_f);
                    int32_t idv = (int32_t)(dv * th_f);
                    int span = ixr - ixl;
                    uint16_t *dst = row + ixl;

                    if (blend == 0 && pow2 && !key1)
                    {
                        // Hot path: ~90% of GTA 2 tiles & opaque sprites
                        for (int k = 0; k < span; k++)
                        {
                            uint8_t idx = pix[(((iv >> 16) & th_mask) << 8) | ((iu >> 16) & tw_mask)];
                            if (idx) dst[k] = pal[idx];
                            iu += idu;
                            iv += idv;
                        }
                    }
                    else if (blend == 0 && pow2)
                    {
                        for (int k = 0; k < span; k++)
                        {
                            uint8_t idx = pix[(((iv >> 16) & th_mask) << 8) | ((iu >> 16) & tw_mask)];
                            if (idx > 1) dst[k] = pal[idx];
                            iu += idu;
                            iv += idv;
                        }
                    }
                    else if (blend == 0)
                    {
                        // Non-power-of-2 glyphs/sprites: clamped cleanly
                        for (int k = 0; k < span; k++)
                        {
                            int tx = iu >> 16;
                            int ty = iv >> 16;
                            if (tx < 0) tx = 0; else if (tx >= tw) tx = tw - 1;
                            if (ty < 0) ty = 0; else if (ty >= th) ty = th - 1;
                            uint8_t idx = pix[(ty << 8) | tx];
                            if (idx && !(key1 && idx == 1)) dst[k] = pal[idx];
                            iu += idu;
                            iv += idv;
                        }
                    }
                    else if (blend == 2 && pow2)
                    {
                        // Fast additive explosion/fire path (skip black texels!)
                        for (int k = 0; k < span; k++)
                        {
                            uint8_t idx = pix[(((iv >> 16) & th_mask) << 8) | ((iu >> 16) & tw_mask)];
                            if (idx && !(key1 && idx == 1))
                            {
                                uint16_t src = pal[idx];
                                if (src) dst[k] = blend_add_be(dst[k], src);
                            }
                            iu += idu;
                            iv += idv;
                        }
                    }
                    else if (blend == 2)
                    {
                        for (int k = 0; k < span; k++)
                        {
                            int tx = iu >> 16;
                            int ty = iv >> 16;
                            if (tx < 0) tx = 0; else if (tx >= tw) tx = tw - 1;
                            if (ty < 0) ty = 0; else if (ty >= th) ty = th - 1;
                            uint8_t idx = pix[(ty << 8) | tx];
                            if (idx && !(key1 && idx == 1))
                            {
                                uint16_t src = pal[idx];
                                if (src) dst[k] = blend_add_be(dst[k], src);
                            }
                            iu += idu;
                            iv += idv;
                        }
                    }
                    else if (pow2)
                    {
                        for (int k = 0; k < span; k++)
                        {
                            uint8_t idx = pix[(((iv >> 16) & th_mask) << 8) | ((iu >> 16) & tw_mask)];
                            if (idx && !(key1 && idx == 1)) dst[k] = blend_alpha_be(dst[k], pal[idx]);
                            iu += idu;
                            iv += idv;
                        }
                    }
                    else
                    {
                        for (int k = 0; k < span; k++)
                        {
                            int tx = pow2 ? ((iu >> 16) & tw_mask) : (iu >> 16);
                            int ty = pow2 ? ((iv >> 16) & th_mask) : (iv >> 16);
                            if (!pow2) { if (tx < 0) tx = 0; else if (tx >= tw) tx = tw - 1; if (ty < 0) ty = 0; else if (ty >= th) ty = th - 1; }
                            uint8_t idx = pix[(ty << 8) | tx];
                            if (idx && !(key1 && idx == 1)) dst[k] = blend_alpha_be(dst[k], pal[idx]);
                            iu += idu;
                            iv += idv;
                        }
                    }
                }
            }

            xl += dx02; ul += du02; vl += dv02;
            xr += dsx;  ur += dsu;  vr += dsv;
        }
    }
}

void gta2_n64_present(const void *cmds_v, int cmdCount, const void *verts_v, int vertCount, int refWidth)
{
    if (!s_surfs[0] || !s_surfs[1] || !s_fb) gta2_esp_render_init();
    int64_t t0 = esp_timer_get_time();

    rg_surface_t *dst_surf = s_surfs[s_cur_surf];
    s_fb = (uint16_t *)dst_surf->data;

    const FCmd *cmds = (const FCmd *)cmds_v;
    const FVert *verts = (const FVert *)verts_v;
    float rw = (refWidth > 0) ? (float)refWidth : 640.0f;
    float sx = (float)FB_W / rw;
    float sy = (float)FB_H / 480.0f;

    // Skip full-screen memset when the first command already clears the whole screen
    bool first_clears_all = (cmdCount > 0 && cmds[0].kind == 1 &&
                             cmds[0].rect[0] <= 0 && cmds[0].rect[1] <= 0 &&
                             cmds[0].rect[2] >= (int32_t)rw && cmds[0].rect[3] >= 480);
    if (!first_clears_all)
        memset(s_fb, 0, FB_W * FB_H * 2);

    uint32_t tris = 0, n_clr = 0, n_txt = 0, n_blt = 0;
    for (int i = 0; i < cmdCount; i++)
    {
        const FCmd *c = &cmds[i];
        if (c->kind == 0 && c->count >= 3 && (int)(c->first + c->count) <= vertCount)
        {
            const EspTexSlot *tex = NULL;
            if (c->texture >= TEX_TOKEN_BASE && s_cache)
            {
                uint32_t slot = c->texture - TEX_TOKEN_BASE;
                if (slot < ESP_CACHE_N && s_cache[slot].owner)
                    tex = &s_cache[slot];
            }
            uint32_t bmode = c->blend & 0xFFu;
            if (c->blend & 0x200u)
            {
                for (uint32_t j = 0; j + 3 < c->count; j += 4)
                {
                    draw_tri_2d(&verts[c->first + j],
                                &verts[c->first + j + 1],
                                &verts[c->first + j + 2],
                                tex, bmode, sx, sy);
                    draw_tri_2d(&verts[c->first + j],
                                &verts[c->first + j + 2],
                                &verts[c->first + j + 3],
                                tex, bmode, sx, sy);
                    tris += 2;
                }
            }
            else
            {
                for (uint32_t j = 0; j + 2 < c->count; j += 3)
                {
                    draw_tri_2d(&verts[c->first + j],
                                &verts[c->first + j + 1],
                                &verts[c->first + j + 2],
                                tex, bmode, sx, sy);
                    tris++;
                }
            }
        }
        else if (c->kind == 1)
        {
            draw_clear_rect(c, sx, sy);
            n_clr++;
        }
        else if (c->kind == 2)
        {
            draw_text_cmd(c, sx, sy);
            n_txt++;
        }
        else if (c->kind == 3)
        {
            draw_blit_img(c, sx, sy);
            n_blt++;
        }
    }

    draw_aim_indicator();

    rg_display_sync();
    rg_display_submit(dst_surf, 0);
    s_cur_surf ^= 1;

    int64_t t1 = esp_timer_get_time();
    s_frame_num++;
    s_log_frames++;
    s_log_tris += tris;
    s_accum_draw_us += (t1 - t0);
    if (s_last_log_us == 0)
    {
        s_last_log_us = t1;
    }
    else if (t1 - s_last_log_us >= 2000000)
    {
        int64_t elapsed = t1 - s_last_log_us;
        float fps = (float)s_log_frames * 1000000.0f / (float)elapsed;
        float draw_ms = (float)s_accum_draw_us / (float)(s_log_frames * 1000);
        uint32_t avg_tris = s_log_tris / s_log_frames;
        RG_LOGI("[GTA2] %.1f fps | draw=%.1f ms | cmds=%d (tri=%u clr=%u txt=%u blt=%u) | int=%u KB | psram=%u KB",
                fps, draw_ms, cmdCount, (unsigned)avg_tris,
                (unsigned)n_clr, (unsigned)n_txt, (unsigned)n_blt,
                (unsigned)(heap_caps_get_free_size(MALLOC_CAP_INTERNAL) / 1024),
                (unsigned)(heap_caps_get_free_size(MALLOC_CAP_SPIRAM) / 1024));
        s_last_log_us = t1;
        s_log_frames = 0;
        s_log_tris = 0;
        s_accum_draw_us = 0;
    }
}
