#include <rg_system.h>
#include <stdio.h>
#include <string.h>

#include "neo_ui.h"

/* Compact Neo palette (RGB565) */
#define NEO_BG_COLOR        ((rg_color_t)0x0843) /* Deep slate navy */
#define NEO_BAR_BG          ((rg_color_t)0x10A5) /* Slightly lighter header/footer */
#define NEO_ACCENT          ((rg_color_t)0x3DFB) /* Crisp sky cyan */
#define NEO_SEL_BG          ((rg_color_t)0x1968) /* Selected row highlight */
#define NEO_TEXT_MAIN       ((rg_color_t)C_WHITE)
#define NEO_TEXT_DIM        ((rg_color_t)0xAD75) /* Soft cool gray */
#define NEO_BORDER          ((rg_color_t)0x39E7) /* Subtle steel border */

#define NEO_HEADER_H        (36)
#define NEO_FOOTER_H        (18)
#define NEO_ART_MAX_W       (116)
#define NEO_ART_MAX_H       (116)
#define NEO_LIST_PAD_X      (10)

static const char *sort_badge(int sort_mode)
{
    switch (sort_mode)
    {
        case SORT_TEXT_ASC:  return "A-Z";
        case SORT_TEXT_DESC: return "Z-A";
        case SORT_ID_ASC:    return "ORD";
        case SORT_ID_DESC:   return "REV";
        default:             return "DEF";
    }
}

static void neo_darken_surface(rg_surface_t *surf, int shift)
{
    if (!surf || !surf->data)
        return;
    int total = surf->width * surf->height;
    uint16_t *px = (uint16_t *)surf->data;
    /* Fast RGB565 halve/quarter mask (branchless) */
    uint16_t mask = (shift == 1) ? 0x7BEF : 0x39E7;
    for (int i = 0; i < total; i++)
    {
        px[i] = (uint16_t)((px[i] >> shift) & mask);
    }
}

static void neo_draw_rect_frame(int x, int y, int w, int h, rg_color_t border)
{
    rg_gui_draw_rect(x, y, w, 1, 0, 0, border);
    rg_gui_draw_rect(x, y + h - 1, w, 1, 0, 0, border);
    rg_gui_draw_rect(x, y, 1, h, 0, 0, border);
    rg_gui_draw_rect(x + w - 1, y, 1, h, 0, 0, border);
}

static void neo_truncate_text(const char *src, char *dst, size_t dst_size, int max_chars)
{
    if (!src || dst_size == 0)
        return;
    size_t len = strlen(src);
    if ((int)len <= max_chars)
    {
        snprintf(dst, dst_size, "%s", src);
    }
    else if (max_chars > 3 && (size_t)max_chars < dst_size)
    {
        memcpy(dst, src, max_chars - 2);
        dst[max_chars - 2] = '.';
        dst[max_chars - 1] = '.';
        dst[max_chars] = '\0';
    }
    else
    {
        snprintf(dst, dst_size, "%s", src);
    }
}

static void neo_draw_background(tab_t *tab)
{
    bool per_game = (gui.neo_bg_mode == NEO_BG_PER_GAME && tab->preview != NULL);

    if (per_game)
    {
        /* V2.0 style: full-screen per-game background with translucent dark wash */
        rg_gui_draw_image(0, 0, gui.width, gui.height, false, tab->preview);
        neo_darken_surface(gui.surface, 2);
    }
    else
    {
        /* V1.0 style: tab background heavily shaded or clean deep slate */
        gui_draw_background(tab, 5);
        if (!tab->background)
            rg_gui_draw_rect(0, 0, gui.width, gui.height, 0, 0, NEO_BG_COLOR);
    }
}

static void neo_draw_header(tab_t *tab)
{
    /* Header panel + crisp accent line */
    rg_gui_draw_rect(0, 0, gui.width, NEO_HEADER_H, 0, 0, NEO_BAR_BG);
    rg_gui_draw_rect(0, NEO_HEADER_H - 2, gui.width, 2, 0, 0, NEO_ACCENT);

    /* Left/right console switch arrows */
    rg_gui_draw_text(6, 9, 16, "<", NEO_ACCENT, C_TRANSPARENT, RG_TEXT_BIGGER);
    rg_gui_draw_text(gui.width - 18, 9, 16, ">", NEO_ACCENT, C_TRANSPARENT, RG_TEXT_BIGGER);

    /* Centered console title (banner image if present, otherwise styled text) */
    if (!tab->banner)
    {
        /* Reuse gui_draw_header's loader indirectly only if we don't have it yet */
        extern rg_image_t *gui_load_tab_banner(tab_t *tab);
        tab->banner = gui_load_tab_banner(tab);
    }

    if (tab->banner)
    {
        int bw = RG_MIN(tab->banner->width, gui.width - 76);
        int bh = RG_MIN(tab->banner->height, NEO_HEADER_H - 10);
        int bx = (gui.width - bw) / 2;
        int by = (NEO_HEADER_H - 2 - bh) / 2;
        rg_gui_draw_image(bx, by, bw, bh, false, tab->banner);
    }
    else
    {
        char title[40];
        neo_truncate_text(tab->desc[0] ? tab->desc : tab->name, title, sizeof(title), 24);
        rg_gui_draw_text(22, 10, gui.width - 44, title, NEO_TEXT_MAIN, C_TRANSPARENT,
                         RG_TEXT_BIGGER | RG_TEXT_ALIGN_CENTER);
    }

    /* Small status row just below header: count + sort badge */
    char info[48];
    const listbox_t *list = &tab->listbox;
    if (strcmp(tab->name, "settings") == 0)
        snprintf(info, sizeof(info), "%d/%d", list->cursor + 1, list->length);
    else if (list->length > 0 && list->items[0].arg)
        snprintf(info, sizeof(info), "%d/%d  [%s]", list->cursor + 1, list->length, sort_badge(list->sort_mode));
    else
        snprintf(info, sizeof(info), "[%s]", sort_badge(list->sort_mode));

    rg_gui_draw_text(gui.width - 110, NEO_HEADER_H + 3, 102, info, NEO_TEXT_DIM, C_TRANSPARENT,
                     RG_TEXT_ALIGN_RIGHT);
}

static void neo_draw_body(tab_t *tab)
{
    const listbox_t *list = &tab->listbox;
    bool show_art_box = (gui.neo_bg_mode == NEO_BG_DEFAULT && tab->preview != NULL);

    int body_top = NEO_HEADER_H + 18;
    int body_bottom = gui.height - NEO_FOOTER_H - 4;
    int list_w = show_art_box ? (gui.width - NEO_ART_MAX_W - 22) : (gui.width - 16);
    int max_chars = show_art_box ? 22 : 38;

    /* Optional subfolder breadcrumb */
    if (tab->navpath)
    {
        char pathbuf[48];
        neo_truncate_text(rg_basename(tab->navpath), pathbuf, sizeof(pathbuf), max_chars - 2);
        char label[52];
        snprintf(label, sizeof(label), "/%s", pathbuf);
        rg_gui_draw_text(NEO_LIST_PAD_X, NEO_HEADER_H + 3, list_w, label, NEO_ACCENT, C_TRANSPARENT, 0);
    }

    int line_h = TEXT_RECT("ABC", 0).height + 4;
    int visible = (body_bottom - body_top) / line_h;
    if (visible < 1)
        visible = 1;

    int offset = 0;
    if (list->length > visible)
    {
        offset = list->cursor - (visible / 2);
        if (offset < 0)
            offset = 0;
        if (offset > list->length - visible)
            offset = list->length - visible;
    }

    for (int i = 0; i < visible; i++)
    {
        int idx = offset + i;
        if (idx < 0 || idx >= list->length)
            break;

        int y = body_top + i * line_h;
        bool selected = (idx == list->cursor);

        if (selected)
        {
            rg_gui_draw_rect(NEO_LIST_PAD_X - 4, y - 1, list_w + 4, line_h - 1, 0, 0, NEO_SEL_BG);
            rg_gui_draw_rect(NEO_LIST_PAD_X - 4, y - 1, 3, line_h - 1, 0, 0, NEO_ACCENT);
        }

        char label[64];
        neo_truncate_text(list->items[idx].text, label, sizeof(label), max_chars);
        rg_gui_draw_text(NEO_LIST_PAD_X + 2, y + 1, list_w - 4, label,
                         selected ? NEO_TEXT_MAIN : NEO_TEXT_DIM, C_TRANSPARENT, 0);
    }

    /* V1.0 side game-art box in bottom-right */
    if (show_art_box)
    {
        int pw = tab->preview->width;
        int ph = tab->preview->height;
        int dw = pw, dh = ph;
        if (dw > NEO_ART_MAX_W)
        {
            dh = (dh * NEO_ART_MAX_W) / dw;
            dw = NEO_ART_MAX_W;
        }
        if (dh > NEO_ART_MAX_H)
        {
            dw = (dw * NEO_ART_MAX_H) / dh;
            dh = NEO_ART_MAX_H;
        }
        int bx = gui.width - dw - 10;
        int by = body_bottom - dh - 4;
        rg_gui_draw_rect(bx - 2, by - 2, dw + 4, dh + 4, 0, 0, NEO_BAR_BG);
        rg_gui_draw_image(bx, by, dw, dh, true, tab->preview);
        neo_draw_rect_frame(bx - 2, by - 2, dw + 4, dh + 4, NEO_BORDER);
    }
}

static void neo_draw_footer(tab_t *tab)
{
    int fy = gui.height - NEO_FOOTER_H;
    const char *hints = (tab && strcmp(tab->name, "settings") == 0)
                      ? "L/R:Sys  A/START:Select"
                      : "L/R:Sys  START:Play  A:Opt  SEL:Sort";
    rg_gui_draw_rect(0, fy, gui.width, NEO_FOOTER_H, 0, 0, NEO_BAR_BG);
    rg_gui_draw_rect(0, fy, gui.width, 1, 0, 0, NEO_BORDER);
    rg_gui_draw_text(6, fy + 3, gui.width - 12, hints,
                     NEO_TEXT_DIM, C_TRANSPARENT, RG_TEXT_ALIGN_CENTER);
}

void neo_ui_draw(tab_t *tab)
{
    neo_draw_background(tab);
    neo_draw_header(tab);
    neo_draw_body(tab);
    neo_draw_footer(tab);
    rg_gui_draw_icons();
}
