#include "game_decls.h"

u32 psx_func_800412EC(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(3);
    r_a2 = r_a2 << 3;
    r_a2 = r_a2 + r_a1;
    gte_write_data(8, r_a3);
L_800412F8:;
    CYCLES(27);
    r_t0 = LW(r_a1 + 0);
    r_t2 = (u32)(s32)(s16)LH(r_a1 + 4);
    r_t1 = (u32)((s32)r_t0 >> 16);
    r_t0 = r_t0 & 65535u;
    gte_write_data(9, r_t0);
    gte_write_data(10, r_t1);
    gte_write_data(11, r_t2);
    gte_command(0x198003Du);
    r_v0 = LW(r_a0 + 0);
    r_a3 = (u32)(s32)(s16)LH(r_a0 + 4);
    r_v1 = (u32)((s32)r_v0 >> 16);
    r_v0 = r_v0 & 65535u;
    r_a1 = r_a1 + 8;
    r_t0 = gte_read_data(9);
    r_t1 = gte_read_data(10);
    r_t2 = gte_read_data(11);
    r_v0 = r_v0 + r_t0;
    r_v1 = r_v1 + r_t1;
    r_a3 = r_a3 + r_t2;
    SH(r_a0 + 0, r_v0);
    SH(r_a0 + 2, r_v1);
    SH(r_a0 + 4, r_a3);
    r_a0 = r_a0 + 8;
    cond = (r_a1 != r_a2);
    if (cond) goto L_800412F8;
    CYCLES(2);
    return r_v0;

    return r_v0;
}

u32 psx_func_8004136C(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(31);
    r_t0 = LW(r_a0 + 0);
    r_t2 = (u32)(s32)(s16)LH(r_a0 + 4);
    r_t1 = (u32)((s32)r_t0 >> 16);
    r_t0 = r_t0 << 16;
    r_t0 = (u32)((s32)r_t0 >> 16);
    gte_write_data(8, r_a2);
    gte_write_ctrl(21, r_t0);
    gte_write_ctrl(22, r_t1);
    gte_write_ctrl(23, r_t2);
    r_t0 = LW(r_a1 + 0);
    r_t2 = (u32)(s32)(s16)LH(r_a1 + 4);
    r_t1 = (u32)((s32)r_t0 >> 16);
    r_t0 = r_t0 << 16;
    r_t0 = (u32)((s32)r_t0 >> 16);
    gte_write_data(9, r_t0);
    gte_write_data(10, r_t1);
    gte_write_data(11, r_t2);
    gte_command(0x0980011u);
    r_t0 = gte_read_data(9);
    r_t0 = gte_read_data(9);
    r_t1 = gte_read_data(10);
    r_t2 = gte_read_data(11);
    r_t0 = r_t0 & 65535u;
    r_t1 = r_t1 << 16;
    r_t0 = r_t0 | r_t1;
    SW(r_a3 + 0, r_t0);
    SW(r_a3 + 4, r_t2);
    return r_v0;

    return r_v0;
}

u32 psx_func_800413E8(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(19);
    r_t0 = LB(r_a0 + 0);
    r_t1 = LB(r_a0 + 1);
    gte_write_data(8, r_a2);
    gte_write_ctrl(21, r_t0);
    gte_write_ctrl(22, r_t1);
    r_t0 = LB(r_a1 + 0);
    r_t1 = LB(r_a1 + 1);
    gte_write_data(9, r_t0);
    gte_write_data(10, r_t1);
    gte_command(0x0980011u);
    r_t0 = gte_read_data(9);
    r_t0 = gte_read_data(9);
    r_t1 = gte_read_data(10);
    SB(r_a3 + 0, r_t0);
    SB(r_a3 + 1, r_t1);
    return r_v0;
    CYCLES(1);
    return r_v0;
}

u32 psx_func_80041438(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(7);
    g_sp = g_sp + -72;
    SW(g_sp + 84, r_a3);
    SW(g_sp + 36, r_ra);
    r_a3 = LW(g_sp + 84);
    SW(g_sp + 32, r_s2);
    SW(g_sp + 28, r_s1);
    r_v0 = psx_func_80041528(r_a0, r_a1, r_a2, r_a3);
    CYCLES(3);
    r_s2 = r_v0 + 0;
    cond = ((s32)r_v0 <= 0);
    r_s1 = 0 + 0;
    if (cond) goto L_80041498;
    CYCLES(3);
    SW(g_sp + 52, r_s0);
    r_s0 = LW(g_sp + 84);
L_8004146C:;
    CYCLES(5);
    r_a0 = LW(r_s0 + 0);
    r_a3 = g_sp + 60;
    r_a1 = r_a0 + 24;
    r_a2 = r_a0 + 20;
    r_v0 = psx_gte_rtps(r_a0, r_a1, r_a2, r_a3);
    CYCLES(4);
    r_s1 = r_s1 + 1;
    r_at = ((s32)r_s1 < (s32)r_s2);
    cond = (r_at != 0);
    r_s0 = r_s0 + 4;
    if (cond) goto L_8004146C;
    CYCLES(2);
    r_s0 = LW(g_sp + 52);
L_80041498:;
    CYCLES(6);
    r_ra = LW(g_sp + 36);
    r_v0 = r_s2 + 0;
    r_s2 = LW(g_sp + 32);
    r_s1 = LW(g_sp + 28);
    g_sp = g_sp + 72;
    return r_v0;

    return r_v0;
}

u32 psx_func_800414B0(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(7);
    g_sp = g_sp + -80;
    r_t6 = LW(g_sp + 96);
    SW(g_sp + 44, r_ra);
    SW(g_sp + 40, r_s2);
    SW(g_sp + 36, r_s1);
    SW(g_sp + 16, r_t6);
    r_v0 = psx_func_800416D8(r_a0, r_a1, r_a2, r_a3);
    CYCLES(3);
    r_s2 = r_v0 + 0;
    cond = ((s32)r_v0 <= 0);
    r_s1 = 0 + 0;
    if (cond) goto L_80041510;
    CYCLES(3);
    SW(g_sp + 60, r_s0);
    r_s0 = LW(g_sp + 96);
L_800414E4:;
    CYCLES(5);
    r_a0 = LW(r_s0 + 0);
    r_a3 = g_sp + 68;
    r_a1 = r_a0 + 24;
    r_a2 = r_a0 + 20;
    r_v0 = psx_gte_rtps(r_a0, r_a1, r_a2, r_a3);
    CYCLES(4);
    r_s1 = r_s1 + 1;
    r_at = ((s32)r_s1 < (s32)r_s2);
    cond = (r_at != 0);
    r_s0 = r_s0 + 4;
    if (cond) goto L_800414E4;
    CYCLES(2);
    r_s0 = LW(g_sp + 60);
L_80041510:;
    CYCLES(6);
    r_ra = LW(g_sp + 44);
    r_v0 = r_s2 + 0;
    r_s2 = LW(g_sp + 40);
    r_s1 = LW(g_sp + 36);
    g_sp = g_sp + 80;
    return r_v0;

    return r_v0;
}

u32 psx_func_80041528(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(43);
    g_sp = g_sp + -64;
    SW(g_sp + 44, r_ra);
    SW(g_sp + 40, r_s3);
    SW(g_sp + 36, r_s2);
    SW(g_sp + 32, r_s1);
    SW(g_sp + 28, r_s0);
    SW(g_sp + 76, r_a3);
    { u32 a = r_a0 + 3; int n = (int)(a & 3); u32 w = LW(a & ~3u); r_at = (r_at & (u32)((1u << (24 - 8 * n)) - 1u)) | (w << (24 - 8 * n)); }
    r_t6 = 32775u << 16;
    r_t6 = LW(r_t6 + 24768);
    { u32 a = r_a0 + 0; int n = (int)(a & 3); u32 w = LW(a & ~3u); u32 m = (n == 0) ? 0u : (0xFFFFFFFFu << (32 - 8 * n)); r_at = (r_at & m) | (w >> (8 * n)); }
    r_t8 = 32775u << 16;
    { u32 a = r_t6 + 3; int n = (int)(a & 3); u32 b = a & ~3u; u32 w = LW(b); u32 m = (0xFFFFFFFFu << (8 * (3 - n) + 8)) & 0xFFFFFFFFu; if (n == 3) m = 0u; SW(b, (w & m) | (r_at >> (24 - 8 * n))); }
    { u32 a = r_t6 + 0; int n = (int)(a & 3); u32 b = a & ~3u; u32 w = LW(b); u32 m = (n == 0) ? 0u : ((1u << (8 * n)) - 1u); SW(b, (w & m) | (r_at << (8 * n))); }
    { u32 a = r_a0 + 7; int n = (int)(a & 3); u32 w = LW(a & ~3u); r_t7 = (r_t7 & (u32)((1u << (24 - 8 * n)) - 1u)) | (w << (24 - 8 * n)); }
    { u32 a = r_a0 + 4; int n = (int)(a & 3); u32 w = LW(a & ~3u); u32 m = (n == 0) ? 0u : (0xFFFFFFFFu << (32 - 8 * n)); r_t7 = (r_t7 & m) | (w >> (8 * n)); }
    r_t0 = 32775u << 16;
    { u32 a = r_t6 + 7; int n = (int)(a & 3); u32 b = a & ~3u; u32 w = LW(b); u32 m = (0xFFFFFFFFu << (8 * (3 - n) + 8)) & 0xFFFFFFFFu; if (n == 3) m = 0u; SW(b, (w & m) | (r_t7 >> (24 - 8 * n))); }
    { u32 a = r_t6 + 4; int n = (int)(a & 3); u32 b = a & ~3u; u32 w = LW(b); u32 m = (n == 0) ? 0u : ((1u << (8 * n)) - 1u); SW(b, (w & m) | (r_t7 << (8 * n))); }
    { u32 a = r_a1 + 3; int n = (int)(a & 3); u32 w = LW(a & ~3u); r_at = (r_at & (u32)((1u << (24 - 8 * n)) - 1u)) | (w << (24 - 8 * n)); }
    r_t8 = LW(r_t8 + 24768);
    { u32 a = r_a1 + 0; int n = (int)(a & 3); u32 w = LW(a & ~3u); u32 m = (n == 0) ? 0u : (0xFFFFFFFFu << (32 - 8 * n)); r_at = (r_at & m) | (w >> (8 * n)); }
    r_s1 = 0 + 0;
    { u32 a = r_t8 + 47; int n = (int)(a & 3); u32 b = a & ~3u; u32 w = LW(b); u32 m = (0xFFFFFFFFu << (8 * (3 - n) + 8)) & 0xFFFFFFFFu; if (n == 3) m = 0u; SW(b, (w & m) | (r_at >> (24 - 8 * n))); }
    { u32 a = r_t8 + 44; int n = (int)(a & 3); u32 b = a & ~3u; u32 w = LW(b); u32 m = (n == 0) ? 0u : ((1u << (8 * n)) - 1u); SW(b, (w & m) | (r_at << (8 * n))); }
    { u32 a = r_a1 + 7; int n = (int)(a & 3); u32 w = LW(a & ~3u); r_t9 = (r_t9 & (u32)((1u << (24 - 8 * n)) - 1u)) | (w << (24 - 8 * n)); }
    { u32 a = r_a1 + 4; int n = (int)(a & 3); u32 w = LW(a & ~3u); u32 m = (n == 0) ? 0u : (0xFFFFFFFFu << (32 - 8 * n)); r_t9 = (r_t9 & m) | (w >> (8 * n)); }
    r_s3 = 0 + 3;
    { u32 a = r_t8 + 51; int n = (int)(a & 3); u32 b = a & ~3u; u32 w = LW(b); u32 m = (0xFFFFFFFFu << (8 * (3 - n) + 8)) & 0xFFFFFFFFu; if (n == 3) m = 0u; SW(b, (w & m) | (r_t9 >> (24 - 8 * n))); }
    { u32 a = r_t8 + 48; int n = (int)(a & 3); u32 b = a & ~3u; u32 w = LW(b); u32 m = (n == 0) ? 0u : ((1u << (8 * n)) - 1u); SW(b, (w & m) | (r_t9 << (8 * n))); }
    { u32 a = r_a2 + 3; int n = (int)(a & 3); u32 w = LW(a & ~3u); r_at = (r_at & (u32)((1u << (24 - 8 * n)) - 1u)) | (w << (24 - 8 * n)); }
    r_t0 = LW(r_t0 + 24768);
    { u32 a = r_a2 + 0; int n = (int)(a & 3); u32 w = LW(a & ~3u); u32 m = (n == 0) ? 0u : (0xFFFFFFFFu << (32 - 8 * n)); r_at = (r_at & m) | (w >> (8 * n)); }
    { u32 a = r_t0 + 91; int n = (int)(a & 3); u32 b = a & ~3u; u32 w = LW(b); u32 m = (0xFFFFFFFFu << (8 * (3 - n) + 8)) & 0xFFFFFFFFu; if (n == 3) m = 0u; SW(b, (w & m) | (r_at >> (24 - 8 * n))); }
    { u32 a = r_t0 + 88; int n = (int)(a & 3); u32 b = a & ~3u; u32 w = LW(b); u32 m = (n == 0) ? 0u : ((1u << (8 * n)) - 1u); SW(b, (w & m) | (r_at << (8 * n))); }
    { u32 a = r_a2 + 7; int n = (int)(a & 3); u32 w = LW(a & ~3u); r_t1 = (r_t1 & (u32)((1u << (24 - 8 * n)) - 1u)) | (w << (24 - 8 * n)); }
    { u32 a = r_a2 + 4; int n = (int)(a & 3); u32 w = LW(a & ~3u); u32 m = (n == 0) ? 0u : (0xFFFFFFFFu << (32 - 8 * n)); r_t1 = (r_t1 & m) | (w >> (8 * n)); }
    { u32 a = r_t0 + 95; int n = (int)(a & 3); u32 b = a & ~3u; u32 w = LW(b); u32 m = (0xFFFFFFFFu << (8 * (3 - n) + 8)) & 0xFFFFFFFFu; if (n == 3) m = 0u; SW(b, (w & m) | (r_t1 >> (24 - 8 * n))); }
    { u32 a = r_t0 + 92; int n = (int)(a & 3); u32 b = a & ~3u; u32 w = LW(b); u32 m = (n == 0) ? 0u : ((1u << (8 * n)) - 1u); SW(b, (w & m) | (r_t1 << (8 * n))); }
    r_s2 = LW(g_sp + 76);
L_800415D4:;
    CYCLES(12);
    r_t3 = r_s1 << 2;
    r_t3 = r_t3 - r_s1;
    r_t3 = r_t3 << 2;
    r_t2 = 32775u << 16;
    r_t2 = LW(r_t2 + 24768);
    r_t3 = r_t3 - r_s1;
    r_t3 = r_t3 << 2;
    r_s0 = r_t2 + r_t3;
    r_a0 = r_s0 + 0;
    r_a1 = r_s0 + 8;
    r_a2 = g_sp + 56;
    r_v0 = psx_gte_mvmva(r_a0, r_a1, r_a2, r_a3);
    CYCLES(43);
    r_t5 = r_s1 << 2;
    r_t5 = r_t5 - r_s1;
    r_t5 = r_t5 << 2;
    r_t4 = 32775u << 16;
    r_t4 = LW(r_t4 + 24768);
    r_t5 = r_t5 - r_s1;
    r_t5 = r_t5 << 2;
    r_t7 = 32775u << 16;
    r_s0 = r_t4 + r_t5;
    r_t6 = LW(r_s0 + 16);
    r_t7 = LW(r_t7 + 30512);
    r_t1 = r_s1 << 2;
    { u64 t = (u64)r_t6 * (u64)r_t7; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t1 = r_t1 - r_s1;
    r_t1 = r_t1 << 2;
    r_t0 = 32775u << 16;
    r_t1 = r_t1 - r_s1;
    r_t1 = r_t1 << 2;
    r_t3 = 32775u << 16;
    r_t7 = r_s1 << 2;
    r_t7 = r_t7 - r_s1;
    r_t7 = r_t7 << 2;
    r_t6 = 32775u << 16;
    r_t7 = r_t7 - r_s1;
    r_t8 = r_lo;
    r_t9 = (u32)((s32)r_t8 >> 12);
    SW(r_s0 + 36, r_t9);
    r_t0 = LW(r_t0 + 24768);
    r_t3 = LW(r_t3 + 30520);
    r_s0 = r_t0 + r_t1;
    r_t2 = LW(r_s0 + 16);
    r_t7 = r_t7 << 2;
    { u64 t = (u64)r_t2 * (u64)r_t3; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_s1 = r_s1 + 1;
    r_s2 = r_s2 + 4;
    r_t4 = r_lo;
    r_t5 = (u32)((s32)r_t4 >> 12);
    SW(r_s0 + 40, r_t5);
    r_t6 = LW(r_t6 + 24768);
    r_t8 = r_t6 + r_t7;
    cond = (r_s1 != r_s3);
    SW(r_s2 + -4, r_t8);
    if (cond) goto L_800415D4;
    CYCLES(3);
    r_a1 = LW(g_sp + 76);
    r_a0 = r_s1 + 0;
    r_v0 = psx_func_800418B0(r_a0, r_a1, r_a2, r_a3);
    CYCLES(7);
    r_ra = LW(g_sp + 44);
    r_s0 = LW(g_sp + 28);
    r_s1 = LW(g_sp + 32);
    r_s2 = LW(g_sp + 36);
    r_s3 = LW(g_sp + 40);
    g_sp = g_sp + 64;
    return r_v0;

    return r_v0;
}

u32 psx_func_800416D8(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(53);
    g_sp = g_sp + -64;
    SW(g_sp + 44, r_ra);
    SW(g_sp + 40, r_s3);
    SW(g_sp + 36, r_s2);
    SW(g_sp + 32, r_s1);
    SW(g_sp + 28, r_s0);
    { u32 a = r_a0 + 3; int n = (int)(a & 3); u32 w = LW(a & ~3u); r_at = (r_at & (u32)((1u << (24 - 8 * n)) - 1u)) | (w << (24 - 8 * n)); }
    r_t6 = 32775u << 16;
    r_t6 = LW(r_t6 + 24768);
    { u32 a = r_a0 + 0; int n = (int)(a & 3); u32 w = LW(a & ~3u); u32 m = (n == 0) ? 0u : (0xFFFFFFFFu << (32 - 8 * n)); r_at = (r_at & m) | (w >> (8 * n)); }
    r_t8 = 32775u << 16;
    { u32 a = r_t6 + 3; int n = (int)(a & 3); u32 b = a & ~3u; u32 w = LW(b); u32 m = (0xFFFFFFFFu << (8 * (3 - n) + 8)) & 0xFFFFFFFFu; if (n == 3) m = 0u; SW(b, (w & m) | (r_at >> (24 - 8 * n))); }
    { u32 a = r_t6 + 0; int n = (int)(a & 3); u32 b = a & ~3u; u32 w = LW(b); u32 m = (n == 0) ? 0u : ((1u << (8 * n)) - 1u); SW(b, (w & m) | (r_at << (8 * n))); }
    { u32 a = r_a0 + 7; int n = (int)(a & 3); u32 w = LW(a & ~3u); r_t7 = (r_t7 & (u32)((1u << (24 - 8 * n)) - 1u)) | (w << (24 - 8 * n)); }
    { u32 a = r_a0 + 4; int n = (int)(a & 3); u32 w = LW(a & ~3u); u32 m = (n == 0) ? 0u : (0xFFFFFFFFu << (32 - 8 * n)); r_t7 = (r_t7 & m) | (w >> (8 * n)); }
    r_t0 = 32775u << 16;
    { u32 a = r_t6 + 7; int n = (int)(a & 3); u32 b = a & ~3u; u32 w = LW(b); u32 m = (0xFFFFFFFFu << (8 * (3 - n) + 8)) & 0xFFFFFFFFu; if (n == 3) m = 0u; SW(b, (w & m) | (r_t7 >> (24 - 8 * n))); }
    { u32 a = r_t6 + 4; int n = (int)(a & 3); u32 b = a & ~3u; u32 w = LW(b); u32 m = (n == 0) ? 0u : ((1u << (8 * n)) - 1u); SW(b, (w & m) | (r_t7 << (8 * n))); }
    { u32 a = r_a1 + 3; int n = (int)(a & 3); u32 w = LW(a & ~3u); r_at = (r_at & (u32)((1u << (24 - 8 * n)) - 1u)) | (w << (24 - 8 * n)); }
    r_t8 = LW(r_t8 + 24768);
    { u32 a = r_a1 + 0; int n = (int)(a & 3); u32 w = LW(a & ~3u); u32 m = (n == 0) ? 0u : (0xFFFFFFFFu << (32 - 8 * n)); r_at = (r_at & m) | (w >> (8 * n)); }
    r_t2 = 32775u << 16;
    { u32 a = r_t8 + 47; int n = (int)(a & 3); u32 b = a & ~3u; u32 w = LW(b); u32 m = (0xFFFFFFFFu << (8 * (3 - n) + 8)) & 0xFFFFFFFFu; if (n == 3) m = 0u; SW(b, (w & m) | (r_at >> (24 - 8 * n))); }
    { u32 a = r_t8 + 44; int n = (int)(a & 3); u32 b = a & ~3u; u32 w = LW(b); u32 m = (n == 0) ? 0u : ((1u << (8 * n)) - 1u); SW(b, (w & m) | (r_at << (8 * n))); }
    { u32 a = r_a1 + 7; int n = (int)(a & 3); u32 w = LW(a & ~3u); r_t9 = (r_t9 & (u32)((1u << (24 - 8 * n)) - 1u)) | (w << (24 - 8 * n)); }
    { u32 a = r_a1 + 4; int n = (int)(a & 3); u32 w = LW(a & ~3u); u32 m = (n == 0) ? 0u : (0xFFFFFFFFu << (32 - 8 * n)); r_t9 = (r_t9 & m) | (w >> (8 * n)); }
    r_s1 = 0 + 0;
    { u32 a = r_t8 + 51; int n = (int)(a & 3); u32 b = a & ~3u; u32 w = LW(b); u32 m = (0xFFFFFFFFu << (8 * (3 - n) + 8)) & 0xFFFFFFFFu; if (n == 3) m = 0u; SW(b, (w & m) | (r_t9 >> (24 - 8 * n))); }
    { u32 a = r_t8 + 48; int n = (int)(a & 3); u32 b = a & ~3u; u32 w = LW(b); u32 m = (n == 0) ? 0u : ((1u << (8 * n)) - 1u); SW(b, (w & m) | (r_t9 << (8 * n))); }
    { u32 a = r_a3 + 3; int n = (int)(a & 3); u32 w = LW(a & ~3u); r_at = (r_at & (u32)((1u << (24 - 8 * n)) - 1u)) | (w << (24 - 8 * n)); }
    r_t0 = LW(r_t0 + 24768);
    { u32 a = r_a3 + 0; int n = (int)(a & 3); u32 w = LW(a & ~3u); u32 m = (n == 0) ? 0u : (0xFFFFFFFFu << (32 - 8 * n)); r_at = (r_at & m) | (w >> (8 * n)); }
    r_s3 = 0 + 4;
    { u32 a = r_t0 + 91; int n = (int)(a & 3); u32 b = a & ~3u; u32 w = LW(b); u32 m = (0xFFFFFFFFu << (8 * (3 - n) + 8)) & 0xFFFFFFFFu; if (n == 3) m = 0u; SW(b, (w & m) | (r_at >> (24 - 8 * n))); }
    { u32 a = r_t0 + 88; int n = (int)(a & 3); u32 b = a & ~3u; u32 w = LW(b); u32 m = (n == 0) ? 0u : ((1u << (8 * n)) - 1u); SW(b, (w & m) | (r_at << (8 * n))); }
    { u32 a = r_a3 + 7; int n = (int)(a & 3); u32 w = LW(a & ~3u); r_t1 = (r_t1 & (u32)((1u << (24 - 8 * n)) - 1u)) | (w << (24 - 8 * n)); }
    { u32 a = r_a3 + 4; int n = (int)(a & 3); u32 w = LW(a & ~3u); u32 m = (n == 0) ? 0u : (0xFFFFFFFFu << (32 - 8 * n)); r_t1 = (r_t1 & m) | (w >> (8 * n)); }
    { u32 a = r_t0 + 95; int n = (int)(a & 3); u32 b = a & ~3u; u32 w = LW(b); u32 m = (0xFFFFFFFFu << (8 * (3 - n) + 8)) & 0xFFFFFFFFu; if (n == 3) m = 0u; SW(b, (w & m) | (r_t1 >> (24 - 8 * n))); }
    { u32 a = r_t0 + 92; int n = (int)(a & 3); u32 b = a & ~3u; u32 w = LW(b); u32 m = (n == 0) ? 0u : ((1u << (8 * n)) - 1u); SW(b, (w & m) | (r_t1 << (8 * n))); }
    { u32 a = r_a2 + 3; int n = (int)(a & 3); u32 w = LW(a & ~3u); r_at = (r_at & (u32)((1u << (24 - 8 * n)) - 1u)) | (w << (24 - 8 * n)); }
    r_t2 = LW(r_t2 + 24768);
    { u32 a = r_a2 + 0; int n = (int)(a & 3); u32 w = LW(a & ~3u); u32 m = (n == 0) ? 0u : (0xFFFFFFFFu << (32 - 8 * n)); r_at = (r_at & m) | (w >> (8 * n)); }
    { u32 a = r_t2 + 135; int n = (int)(a & 3); u32 b = a & ~3u; u32 w = LW(b); u32 m = (0xFFFFFFFFu << (8 * (3 - n) + 8)) & 0xFFFFFFFFu; if (n == 3) m = 0u; SW(b, (w & m) | (r_at >> (24 - 8 * n))); }
    { u32 a = r_t2 + 132; int n = (int)(a & 3); u32 b = a & ~3u; u32 w = LW(b); u32 m = (n == 0) ? 0u : ((1u << (8 * n)) - 1u); SW(b, (w & m) | (r_at << (8 * n))); }
    { u32 a = r_a2 + 7; int n = (int)(a & 3); u32 w = LW(a & ~3u); r_t3 = (r_t3 & (u32)((1u << (24 - 8 * n)) - 1u)) | (w << (24 - 8 * n)); }
    { u32 a = r_a2 + 4; int n = (int)(a & 3); u32 w = LW(a & ~3u); u32 m = (n == 0) ? 0u : (0xFFFFFFFFu << (32 - 8 * n)); r_t3 = (r_t3 & m) | (w >> (8 * n)); }
    { u32 a = r_t2 + 139; int n = (int)(a & 3); u32 b = a & ~3u; u32 w = LW(b); u32 m = (0xFFFFFFFFu << (8 * (3 - n) + 8)) & 0xFFFFFFFFu; if (n == 3) m = 0u; SW(b, (w & m) | (r_t3 >> (24 - 8 * n))); }
    { u32 a = r_t2 + 136; int n = (int)(a & 3); u32 b = a & ~3u; u32 w = LW(b); u32 m = (n == 0) ? 0u : ((1u << (8 * n)) - 1u); SW(b, (w & m) | (r_t3 << (8 * n))); }
    r_s2 = LW(g_sp + 80);
L_800417AC:;
    CYCLES(12);
    r_t5 = r_s1 << 2;
    r_t5 = r_t5 - r_s1;
    r_t5 = r_t5 << 2;
    r_t4 = 32775u << 16;
    r_t4 = LW(r_t4 + 24768);
    r_t5 = r_t5 - r_s1;
    r_t5 = r_t5 << 2;
    r_s0 = r_t4 + r_t5;
    r_a0 = r_s0 + 0;
    r_a1 = r_s0 + 8;
    r_a2 = g_sp + 56;
    r_v0 = psx_gte_mvmva(r_a0, r_a1, r_a2, r_a3);
    CYCLES(43);
    r_t7 = r_s1 << 2;
    r_t7 = r_t7 - r_s1;
    r_t7 = r_t7 << 2;
    r_t6 = 32775u << 16;
    r_t6 = LW(r_t6 + 24768);
    r_t7 = r_t7 - r_s1;
    r_t7 = r_t7 << 2;
    r_t9 = 32775u << 16;
    r_s0 = r_t6 + r_t7;
    r_t8 = LW(r_s0 + 16);
    r_t9 = LW(r_t9 + 30512);
    r_t3 = r_s1 << 2;
    { u64 t = (u64)r_t8 * (u64)r_t9; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t3 = r_t3 - r_s1;
    r_t3 = r_t3 << 2;
    r_t2 = 32775u << 16;
    r_t3 = r_t3 - r_s1;
    r_t3 = r_t3 << 2;
    r_t5 = 32775u << 16;
    r_t9 = r_s1 << 2;
    r_t9 = r_t9 - r_s1;
    r_t9 = r_t9 << 2;
    r_t8 = 32775u << 16;
    r_t9 = r_t9 - r_s1;
    r_t0 = r_lo;
    r_t1 = (u32)((s32)r_t0 >> 12);
    SW(r_s0 + 36, r_t1);
    r_t2 = LW(r_t2 + 24768);
    r_t5 = LW(r_t5 + 30520);
    r_s0 = r_t2 + r_t3;
    r_t4 = LW(r_s0 + 16);
    r_t9 = r_t9 << 2;
    { u64 t = (u64)r_t4 * (u64)r_t5; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_s1 = r_s1 + 1;
    r_s2 = r_s2 + 4;
    r_t6 = r_lo;
    r_t7 = (u32)((s32)r_t6 >> 12);
    SW(r_s0 + 40, r_t7);
    r_t8 = LW(r_t8 + 24768);
    r_t0 = r_t8 + r_t9;
    cond = (r_s1 != r_s3);
    SW(r_s2 + -4, r_t0);
    if (cond) goto L_800417AC;
    CYCLES(3);
    r_a1 = LW(g_sp + 80);
    r_a0 = r_s1 + 0;
    r_v0 = psx_func_800418B0(r_a0, r_a1, r_a2, r_a3);
    CYCLES(7);
    r_ra = LW(g_sp + 44);
    r_s0 = LW(g_sp + 28);
    r_s1 = LW(g_sp + 32);
    r_s2 = LW(g_sp + 36);
    r_s3 = LW(g_sp + 40);
    g_sp = g_sp + 64;
    return r_v0;

    return r_v0;
}

u32 psx_func_800418B0(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(13);
    g_sp = g_sp + -168;
    SW(g_sp + 48, r_s6);
    SW(g_sp + 40, r_s4);
    SW(g_sp + 44, r_s5);
    r_s6 = r_a0 + 0;
    SW(g_sp + 36, r_s2);
    SW(g_sp + 32, r_s1);
    r_s5 = r_a1 + 0;
    SW(g_sp + 52, r_ra);
    r_s2 = r_s6 + 0;
    r_s1 = 0 + 0;
    cond = ((s32)r_s6 <= 0);
    r_s4 = 0 + 0;
    if (cond) goto L_80041A84;
    CYCLES(5);
    SW(g_sp + 72, r_s3);
    SW(g_sp + 68, r_s8);
    r_s8 = r_s6 + -1;
    r_s3 = r_s5 + 0;
    SW(g_sp + 76, r_s0);
L_800418F8:;
    CYCLES(3);
    r_t4 = LW(r_s3 + 0);
    cond = (r_s4 != r_s8);
    if (cond) goto L_80041910;
    CYCLES(3);
    r_t3 = LW(r_s5 + 0);
    cond = (0 == 0);
    if (cond) goto L_80041918;

L_80041910:;
    CYCLES(2);
    r_t3 = LW(r_s3 + 4);
L_80041918:;
    CYCLES(7);
    r_t6 = 32775u << 16;
    r_t6 = LW(r_t6 + 30528);
    r_v1 = LW(r_t4 + 16);
    r_at = ((s32)r_v1 < (s32)r_t6);
    cond = (r_at == 0);
    if (cond) goto L_800419D4;
    CYCLES(11);
    r_t7 = r_s1 << 2;
    r_s0 = r_s5 + r_t7;
    SW(r_s0 + 40, r_t4);
    r_t8 = 32775u << 16;
    r_t8 = LW(r_t8 + 30528);
    r_v0 = LW(r_t3 + 16);
    r_s0 = r_s0 + 40;
    r_at = ((s32)r_v0 < (s32)r_t8);
    r_s0 = r_s0 + 4;
    cond = (r_at != 0);
    r_s1 = r_s1 + 1;
    if (cond) goto L_80041A68;
    CYCLES(16);
    r_t6 = r_s2 << 2;
    r_t6 = r_t6 - r_s2;
    r_t9 = LW(r_t4 + 16);
    r_t6 = r_t6 << 2;
    r_t5 = 32775u << 16;
    r_t5 = LW(r_t5 + 24768);
    r_t6 = r_t6 - r_s2;
    r_t0 = r_t8 - r_v0;
    r_t6 = r_t6 << 2;
    r_t1 = r_t9 - r_v0;
    SW(g_sp + 16, r_t1);
    r_a3 = r_t0 + 0;
    r_a0 = r_t3 + 0;
    r_a1 = r_t4 + 0;
    r_a2 = r_t5 + r_t6;
    r_v0 = psx_func_80042468(r_a0, r_a1, r_a2, r_a3);
    CYCLES(13);
    r_t8 = r_s2 << 2;
    r_t8 = r_t8 - r_s2;
    r_t8 = r_t8 << 2;
    r_t7 = 32775u << 16;
    r_t7 = LW(r_t7 + 24768);
    r_t8 = r_t8 - r_s2;
    r_t8 = r_t8 << 2;
    r_t9 = r_t7 + r_t8;
    SW(r_s0 + 0, r_t9);
    r_s2 = r_s2 + 1;
    r_s1 = r_s1 + 1;
    cond = (0 == 0);
    r_s0 = r_s0 + 4;
    if (cond) goto L_80041A68;

L_800419D4:;
    CYCLES(7);
    r_t5 = 32775u << 16;
    r_t5 = LW(r_t5 + 30528);
    r_v0 = LW(r_t3 + 16);
    r_at = ((s32)r_v0 < (s32)r_t5);
    cond = (r_at == 0);
    if (cond) goto L_80041A68;
    CYCLES(18);
    r_t7 = r_s2 << 2;
    r_t7 = r_t7 - r_s2;
    r_t7 = r_t7 << 2;
    r_t6 = 32775u << 16;
    r_t6 = LW(r_t6 + 24768);
    r_t7 = r_t7 - r_s2;
    r_t8 = r_s1 << 2;
    r_t0 = r_t5 - r_v1;
    r_t1 = r_v0 - r_v1;
    r_s0 = r_s5 + r_t8;
    r_t7 = r_t7 << 2;
    r_s0 = r_s0 + 40;
    SW(g_sp + 16, r_t1);
    r_a3 = r_t0 + 0;
    r_a0 = r_t4 + 0;
    r_a1 = r_t3 + 0;
    r_a2 = r_t6 + r_t7;
    r_v0 = psx_func_80042468(r_a0, r_a1, r_a2, r_a3);
    CYCLES(12);
    r_t5 = r_s2 << 2;
    r_t5 = r_t5 - r_s2;
    r_t5 = r_t5 << 2;
    r_t9 = 32775u << 16;
    r_t9 = LW(r_t9 + 24768);
    r_t5 = r_t5 - r_s2;
    r_t5 = r_t5 << 2;
    r_t6 = r_t9 + r_t5;
    SW(r_s0 + 0, r_t6);
    r_s2 = r_s2 + 1;
    r_s1 = r_s1 + 1;
    r_s0 = r_s0 + 4;
L_80041A68:;
    CYCLES(3);
    r_s4 = r_s4 + 1;
    cond = (r_s4 != r_s6);
    r_s3 = r_s3 + 4;
    if (cond) goto L_800418F8;
    CYCLES(4);
    r_s0 = LW(g_sp + 76);
    r_s3 = LW(g_sp + 72);
    r_s8 = LW(g_sp + 68);
    r_s4 = 0 + 0;
L_80041A84:;
    CYCLES(3);
    r_s6 = r_s1 + 0;
    cond = ((s32)r_s6 <= 0);
    r_s1 = 0 + 0;
    if (cond) goto L_80041C34;
    CYCLES(7);
    SW(g_sp + 60, r_s7);
    SW(g_sp + 72, r_s3);
    r_s7 = r_s5 + 40;
    SW(g_sp + 68, r_s8);
    r_s8 = r_s6 + -1;
    r_s3 = r_s7 + 0;
    SW(g_sp + 76, r_s0);
L_80041AAC:;
    CYCLES(3);
    r_t4 = LW(r_s3 + 0);
    cond = (r_s4 != r_s8);
    if (cond) goto L_80041AC4;
    CYCLES(3);
    r_t3 = LW(r_s7 + 0);
    cond = (0 == 0);
    if (cond) goto L_80041ACC;

L_80041AC4:;
    CYCLES(2);
    r_t3 = LW(r_s3 + 4);
L_80041ACC:;
    CYCLES(7);
    r_t7 = 32775u << 16;
    r_t7 = LW(r_t7 + 30532);
    r_v1 = LW(r_t4 + 16);
    r_at = ((s32)r_v1 < (s32)r_t7);
    cond = (r_at != 0);
    if (cond) goto L_80041B84;
    CYCLES(10);
    r_t8 = r_s1 << 2;
    r_s0 = r_s5 + r_t8;
    SW(r_s0 + 0, r_t4);
    r_t9 = 32775u << 16;
    r_t9 = LW(r_t9 + 30532);
    r_v0 = LW(r_t3 + 16);
    r_s0 = r_s0 + 4;
    r_at = ((s32)r_v0 < (s32)r_t9);
    cond = (r_at == 0);
    r_s1 = r_s1 + 1;
    if (cond) goto L_80041C14;
    CYCLES(16);
    r_t7 = r_s2 << 2;
    r_t7 = r_t7 - r_s2;
    r_t5 = LW(r_t4 + 16);
    r_t7 = r_t7 << 2;
    r_t6 = 32775u << 16;
    r_t6 = LW(r_t6 + 24768);
    r_t7 = r_t7 - r_s2;
    r_t0 = r_t9 - r_v0;
    r_t7 = r_t7 << 2;
    r_t1 = r_t5 - r_v0;
    SW(g_sp + 16, r_t1);
    r_a3 = r_t0 + 0;
    r_a0 = r_t3 + 0;
    r_a1 = r_t4 + 0;
    r_a2 = r_t6 + r_t7;
    r_v0 = psx_func_80042468(r_a0, r_a1, r_a2, r_a3);
    CYCLES(13);
    r_t9 = r_s2 << 2;
    r_t9 = r_t9 - r_s2;
    r_t9 = r_t9 << 2;
    r_t8 = 32775u << 16;
    r_t8 = LW(r_t8 + 24768);
    r_t9 = r_t9 - r_s2;
    r_t9 = r_t9 << 2;
    r_t5 = r_t8 + r_t9;
    SW(r_s0 + 0, r_t5);
    r_s2 = r_s2 + 1;
    r_s1 = r_s1 + 1;
    cond = (0 == 0);
    r_s0 = r_s0 + 4;
    if (cond) goto L_80041C14;

L_80041B84:;
    CYCLES(7);
    r_t6 = 32775u << 16;
    r_t6 = LW(r_t6 + 30532);
    r_v0 = LW(r_t3 + 16);
    r_at = ((s32)r_v0 < (s32)r_t6);
    cond = (r_at != 0);
    if (cond) goto L_80041C14;
    CYCLES(17);
    r_t8 = r_s2 << 2;
    r_t8 = r_t8 - r_s2;
    r_t8 = r_t8 << 2;
    r_t7 = 32775u << 16;
    r_t7 = LW(r_t7 + 24768);
    r_t8 = r_t8 - r_s2;
    r_t0 = r_t6 - r_v1;
    r_t1 = r_v0 - r_v1;
    r_t8 = r_t8 << 2;
    r_t9 = r_s1 << 2;
    r_s0 = r_s5 + r_t9;
    SW(g_sp + 16, r_t1);
    r_a3 = r_t0 + 0;
    r_a0 = r_t4 + 0;
    r_a1 = r_t3 + 0;
    r_a2 = r_t7 + r_t8;
    r_v0 = psx_func_80042468(r_a0, r_a1, r_a2, r_a3);
    CYCLES(12);
    r_t6 = r_s2 << 2;
    r_t6 = r_t6 - r_s2;
    r_t6 = r_t6 << 2;
    r_t5 = 32775u << 16;
    r_t5 = LW(r_t5 + 24768);
    r_t6 = r_t6 - r_s2;
    r_t6 = r_t6 << 2;
    r_t7 = r_t5 + r_t6;
    SW(r_s0 + 0, r_t7);
    r_s2 = r_s2 + 1;
    r_s1 = r_s1 + 1;
    r_s0 = r_s0 + 4;
L_80041C14:;
    CYCLES(3);
    r_s4 = r_s4 + 1;
    cond = (r_s4 != r_s6);
    r_s3 = r_s3 + 4;
    if (cond) goto L_80041AAC;
    CYCLES(5);
    r_s0 = LW(g_sp + 76);
    r_s3 = LW(g_sp + 72);
    r_s7 = LW(g_sp + 60);
    r_s8 = LW(g_sp + 68);
    r_s4 = 0 + 0;
L_80041C34:;
    CYCLES(3);
    r_s6 = r_s1 + 0;
    cond = ((s32)r_s6 <= 0);
    r_s1 = 0 + 0;
    if (cond) goto L_80041E38;
    CYCLES(5);
    SW(g_sp + 72, r_s3);
    SW(g_sp + 68, r_s8);
    r_s8 = r_s6 + -1;
    r_s3 = r_s5 + 0;
    SW(g_sp + 76, r_s0);
L_80041C54:;
    CYCLES(3);
    r_t4 = LW(r_s3 + 0);
    cond = (r_s4 != r_s8);
    if (cond) goto L_80041C6C;
    CYCLES(3);
    r_t3 = LW(r_s5 + 0);
    cond = (0 == 0);
    r_t8 = LW(r_t4 + 40);
    if (cond) goto L_80041C78;

L_80041C6C:;
    CYCLES(3);
    r_t3 = LW(r_s3 + 4);
    r_t8 = LW(r_t4 + 40);
L_80041C78:;
    CYCLES(5);
    r_v0 = LW(r_t4 + 12);
    r_t9 = 0 - r_t8;
    r_at = ((s32)r_v0 < (s32)r_t9);
    cond = (r_at != 0);
    if (cond) goto L_80041D5C;
    CYCLES(11);
    r_t5 = r_s1 << 2;
    r_s0 = r_s5 + r_t5;
    SW(r_s0 + 40, r_t4);
    r_t6 = LW(r_t3 + 40);
    r_t2 = LW(r_t3 + 12);
    r_t7 = 0 - r_t6;
    r_s0 = r_s0 + 40;
    r_at = ((s32)r_t2 < (s32)r_t7);
    r_s0 = r_s0 + 4;
    cond = (r_at == 0);
    r_s1 = r_s1 + 1;
    if (cond) goto L_80041E1C;
    CYCLES(28);
    r_t8 = 32775u << 16;
    r_t8 = LW(r_t8 + 30524);
    r_t6 = LW(r_t4 + 12);
    { u64 t = (u64)r_t8 * (u64)r_t2; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t7 = r_t2 - r_t6;
    r_v0 = LW(r_t3 + 16);
    r_t6 = LW(r_t4 + 16);
    r_a0 = r_t3 + 0;
    r_a1 = r_t4 + 0;
    r_t9 = r_lo;
    r_t5 = (u32)((s32)r_t9 >> 12);
    r_t0 = r_v0 + r_t5;
    { u64 t = (u64)r_t8 * (u64)r_t7; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t7 = 32775u << 16;
    r_t7 = LW(r_t7 + 24768);
    r_t8 = r_v0 - r_t6;
    r_a3 = r_t0 + 0;
    r_t9 = r_lo;
    r_t5 = (u32)((s32)r_t9 >> 12);
    r_t9 = r_s2 << 2;
    r_t9 = r_t9 - r_s2;
    r_t9 = r_t9 << 2;
    r_t9 = r_t9 - r_s2;
    r_t1 = r_t8 + r_t5;
    r_t9 = r_t9 << 2;
    SW(g_sp + 16, r_t1);
    r_a2 = r_t7 + r_t9;
    r_v0 = psx_func_80042468(r_a0, r_a1, r_a2, r_a3);
    CYCLES(13);
    r_t8 = r_s2 << 2;
    r_t8 = r_t8 - r_s2;
    r_t8 = r_t8 << 2;
    r_t6 = 32775u << 16;
    r_t6 = LW(r_t6 + 24768);
    r_t8 = r_t8 - r_s2;
    r_t8 = r_t8 << 2;
    r_t5 = r_t6 + r_t8;
    SW(r_s0 + 0, r_t5);
    r_s2 = r_s2 + 1;
    r_s1 = r_s1 + 1;
    cond = (0 == 0);
    r_s0 = r_s0 + 4;
    if (cond) goto L_80041E1C;

L_80041D5C:;
    CYCLES(6);
    r_t7 = LW(r_t3 + 40);
    r_t2 = LW(r_t3 + 12);
    r_t9 = 0 - r_t7;
    r_at = ((s32)r_t2 < (s32)r_t9);
    cond = (r_at != 0);
    if (cond) goto L_80041E1C;
    CYCLES(30);
    r_t6 = 32775u << 16;
    r_t6 = LW(r_t6 + 30524);
    r_t7 = r_v0 - r_t2;
    { u64 t = (u64)r_t6 * (u64)r_v0; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_v1 = LW(r_t4 + 16);
    r_a0 = r_t4 + 0;
    r_a1 = r_t3 + 0;
    r_t8 = r_lo;
    r_t5 = (u32)((s32)r_t8 >> 12);
    r_t0 = r_v1 + r_t5;
    { u64 t = (u64)r_t6 * (u64)r_t7; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t5 = LW(r_t3 + 16);
    r_t7 = 32775u << 16;
    r_t6 = r_v1 - r_t5;
    r_t7 = LW(r_t7 + 24768);
    r_t5 = r_s1 << 2;
    r_s0 = r_s5 + r_t5;
    r_s0 = r_s0 + 40;
    r_a3 = r_t0 + 0;
    r_t9 = r_lo;
    r_t8 = (u32)((s32)r_t9 >> 12);
    r_t9 = r_s2 << 2;
    r_t9 = r_t9 - r_s2;
    r_t9 = r_t9 << 2;
    r_t9 = r_t9 - r_s2;
    r_t1 = r_t6 + r_t8;
    r_t9 = r_t9 << 2;
    SW(g_sp + 16, r_t1);
    r_a2 = r_t7 + r_t9;
    r_v0 = psx_func_80042468(r_a0, r_a1, r_a2, r_a3);
    CYCLES(12);
    r_t8 = r_s2 << 2;
    r_t8 = r_t8 - r_s2;
    r_t8 = r_t8 << 2;
    r_t6 = 32775u << 16;
    r_t6 = LW(r_t6 + 24768);
    r_t8 = r_t8 - r_s2;
    r_t8 = r_t8 << 2;
    r_t7 = r_t6 + r_t8;
    SW(r_s0 + 0, r_t7);
    r_s2 = r_s2 + 1;
    r_s1 = r_s1 + 1;
    r_s0 = r_s0 + 4;
L_80041E1C:;
    CYCLES(3);
    r_s4 = r_s4 + 1;
    cond = (r_s4 != r_s6);
    r_s3 = r_s3 + 4;
    if (cond) goto L_80041C54;
    CYCLES(4);
    r_s0 = LW(g_sp + 76);
    r_s3 = LW(g_sp + 72);
    r_s8 = LW(g_sp + 68);
    r_s4 = 0 + 0;
L_80041E38:;
    CYCLES(3);
    r_s6 = r_s1 + 0;
    cond = ((s32)r_s6 <= 0);
    r_s1 = 0 + 0;
    if (cond) goto L_8004203C;
    CYCLES(7);
    SW(g_sp + 60, r_s7);
    SW(g_sp + 72, r_s3);
    r_s7 = r_s5 + 40;
    SW(g_sp + 68, r_s8);
    r_s8 = r_s6 + -1;
    r_s3 = r_s7 + 0;
    SW(g_sp + 76, r_s0);
L_80041E60:;
    CYCLES(3);
    r_t4 = LW(r_s3 + 0);
    cond = (r_s4 != r_s8);
    if (cond) goto L_80041E78;
    CYCLES(3);
    r_t3 = LW(r_s7 + 0);
    cond = (0 == 0);
    r_v0 = LW(r_t4 + 12);
    if (cond) goto L_80041E84;

L_80041E78:;
    CYCLES(3);
    r_t3 = LW(r_s3 + 4);
    r_v0 = LW(r_t4 + 12);
L_80041E84:;
    CYCLES(5);
    r_t9 = LW(r_t4 + 40);
    r_at = ((s32)r_t9 < (s32)r_v0);
    cond = (r_at != 0);
    if (cond) goto L_80041F60;
    CYCLES(9);
    r_t5 = r_s1 << 2;
    r_s0 = r_s5 + r_t5;
    SW(r_s0 + 0, r_t4);
    r_t6 = LW(r_t3 + 40);
    r_t2 = LW(r_t3 + 12);
    r_s0 = r_s0 + 4;
    r_at = ((s32)r_t6 < (s32)r_t2);
    cond = (r_at == 0);
    r_s1 = r_s1 + 1;
    if (cond) goto L_8004201C;
    CYCLES(28);
    r_t8 = 32775u << 16;
    r_t8 = LW(r_t8 + 30524);
    r_t5 = LW(r_t4 + 12);
    { u64 t = (u64)r_t8 * (u64)r_t2; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t6 = r_t2 - r_t5;
    r_v0 = LW(r_t3 + 16);
    r_t5 = LW(r_t4 + 16);
    r_a0 = r_t3 + 0;
    r_a1 = r_t4 + 0;
    r_t7 = r_lo;
    r_t9 = (u32)((s32)r_t7 >> 12);
    r_t0 = r_v0 - r_t9;
    { u64 t = (u64)r_t8 * (u64)r_t6; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t6 = 32775u << 16;
    r_t6 = LW(r_t6 + 24768);
    r_t8 = r_v0 - r_t5;
    r_a3 = r_t0 + 0;
    r_t7 = r_lo;
    r_t9 = (u32)((s32)r_t7 >> 12);
    r_t7 = r_s2 << 2;
    r_t7 = r_t7 - r_s2;
    r_t7 = r_t7 << 2;
    r_t7 = r_t7 - r_s2;
    r_t1 = r_t8 - r_t9;
    r_t7 = r_t7 << 2;
    SW(g_sp + 16, r_t1);
    r_a2 = r_t6 + r_t7;
    r_v0 = psx_func_80042468(r_a0, r_a1, r_a2, r_a3);
    CYCLES(13);
    r_t8 = r_s2 << 2;
    r_t8 = r_t8 - r_s2;
    r_t8 = r_t8 << 2;
    r_t5 = 32775u << 16;
    r_t5 = LW(r_t5 + 24768);
    r_t8 = r_t8 - r_s2;
    r_t8 = r_t8 << 2;
    r_t9 = r_t5 + r_t8;
    SW(r_s0 + 0, r_t9);
    r_s2 = r_s2 + 1;
    r_s1 = r_s1 + 1;
    cond = (0 == 0);
    r_s0 = r_s0 + 4;
    if (cond) goto L_8004201C;

L_80041F60:;
    CYCLES(6);
    r_t2 = LW(r_t3 + 12);
    r_t6 = LW(r_t3 + 40);
    r_at = ((s32)r_t6 < (s32)r_t2);
    cond = (r_at != 0);
    if (cond) goto L_8004201C;
    CYCLES(29);
    r_t7 = 32775u << 16;
    r_t7 = LW(r_t7 + 30524);
    r_t9 = r_v0 - r_t2;
    { u64 t = (u64)r_t7 * (u64)r_v0; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_v1 = LW(r_t4 + 16);
    r_a0 = r_t4 + 0;
    r_a1 = r_t3 + 0;
    r_t5 = r_lo;
    r_t8 = (u32)((s32)r_t5 >> 12);
    r_t0 = r_v1 - r_t8;
    { u64 t = (u64)r_t7 * (u64)r_t9; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t8 = LW(r_t3 + 16);
    r_t9 = 32775u << 16;
    r_t7 = r_v1 - r_t8;
    r_t9 = LW(r_t9 + 24768);
    r_t8 = r_s1 << 2;
    r_s0 = r_s5 + r_t8;
    r_a3 = r_t0 + 0;
    r_t6 = r_lo;
    r_t5 = (u32)((s32)r_t6 >> 12);
    r_t6 = r_s2 << 2;
    r_t6 = r_t6 - r_s2;
    r_t6 = r_t6 << 2;
    r_t6 = r_t6 - r_s2;
    r_t1 = r_t7 - r_t5;
    r_t6 = r_t6 << 2;
    SW(g_sp + 16, r_t1);
    r_a2 = r_t9 + r_t6;
    r_v0 = psx_func_80042468(r_a0, r_a1, r_a2, r_a3);
    CYCLES(12);
    r_t5 = r_s2 << 2;
    r_t5 = r_t5 - r_s2;
    r_t5 = r_t5 << 2;
    r_t7 = 32775u << 16;
    r_t7 = LW(r_t7 + 24768);
    r_t5 = r_t5 - r_s2;
    r_t5 = r_t5 << 2;
    r_t9 = r_t7 + r_t5;
    SW(r_s0 + 0, r_t9);
    r_s2 = r_s2 + 1;
    r_s1 = r_s1 + 1;
    r_s0 = r_s0 + 4;
L_8004201C:;
    CYCLES(3);
    r_s4 = r_s4 + 1;
    cond = (r_s4 != r_s6);
    r_s3 = r_s3 + 4;
    if (cond) goto L_80041E60;
    CYCLES(5);
    r_s0 = LW(g_sp + 76);
    r_s3 = LW(g_sp + 72);
    r_s7 = LW(g_sp + 60);
    r_s8 = LW(g_sp + 68);
    r_s4 = 0 + 0;
L_8004203C:;
    CYCLES(3);
    r_s6 = r_s1 + 0;
    cond = ((s32)r_s6 <= 0);
    r_s1 = 0 + 0;
    if (cond) goto L_80042240;
    CYCLES(5);
    SW(g_sp + 72, r_s3);
    SW(g_sp + 68, r_s8);
    r_s8 = r_s6 + -1;
    r_s3 = r_s5 + 0;
    SW(g_sp + 76, r_s0);
L_8004205C:;
    CYCLES(3);
    r_t4 = LW(r_s3 + 0);
    cond = (r_s4 != r_s8);
    if (cond) goto L_80042074;
    CYCLES(3);
    r_t3 = LW(r_s5 + 0);
    cond = (0 == 0);
    r_t6 = LW(r_t4 + 36);
    if (cond) goto L_80042080;

L_80042074:;
    CYCLES(3);
    r_t3 = LW(r_s3 + 4);
    r_t6 = LW(r_t4 + 36);
L_80042080:;
    CYCLES(5);
    r_v0 = LW(r_t4 + 8);
    r_t8 = 0 - r_t6;
    r_at = ((s32)r_v0 < (s32)r_t8);
    cond = (r_at != 0);
    if (cond) goto L_80042164;
    CYCLES(11);
    r_t7 = r_s1 << 2;
    r_s0 = r_s5 + r_t7;
    SW(r_s0 + 40, r_t4);
    r_t5 = LW(r_t3 + 36);
    r_t2 = LW(r_t3 + 8);
    r_t9 = 0 - r_t5;
    r_s0 = r_s0 + 40;
    r_at = ((s32)r_t2 < (s32)r_t9);
    r_s0 = r_s0 + 4;
    cond = (r_at == 0);
    r_s1 = r_s1 + 1;
    if (cond) goto L_80042224;
    CYCLES(28);
    r_t6 = 32775u << 16;
    r_t6 = LW(r_t6 + 30516);
    r_t5 = LW(r_t4 + 8);
    { u64 t = (u64)r_t6 * (u64)r_t2; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t9 = r_t2 - r_t5;
    r_v0 = LW(r_t3 + 16);
    r_t5 = LW(r_t4 + 16);
    r_a0 = r_t3 + 0;
    r_a1 = r_t4 + 0;
    r_t8 = r_lo;
    r_t7 = (u32)((s32)r_t8 >> 12);
    r_t0 = r_v0 + r_t7;
    { u64 t = (u64)r_t6 * (u64)r_t9; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t9 = 32775u << 16;
    r_t9 = LW(r_t9 + 24768);
    r_t6 = r_v0 - r_t5;
    r_a3 = r_t0 + 0;
    r_t8 = r_lo;
    r_t7 = (u32)((s32)r_t8 >> 12);
    r_t8 = r_s2 << 2;
    r_t8 = r_t8 - r_s2;
    r_t8 = r_t8 << 2;
    r_t8 = r_t8 - r_s2;
    r_t1 = r_t6 + r_t7;
    r_t8 = r_t8 << 2;
    SW(g_sp + 16, r_t1);
    r_a2 = r_t9 + r_t8;
    r_v0 = psx_func_80042468(r_a0, r_a1, r_a2, r_a3);
    CYCLES(13);
    r_t6 = r_s2 << 2;
    r_t6 = r_t6 - r_s2;
    r_t6 = r_t6 << 2;
    r_t5 = 32775u << 16;
    r_t5 = LW(r_t5 + 24768);
    r_t6 = r_t6 - r_s2;
    r_t6 = r_t6 << 2;
    r_t7 = r_t5 + r_t6;
    SW(r_s0 + 0, r_t7);
    r_s2 = r_s2 + 1;
    r_s1 = r_s1 + 1;
    cond = (0 == 0);
    r_s0 = r_s0 + 4;
    if (cond) goto L_80042224;

L_80042164:;
    CYCLES(6);
    r_t9 = LW(r_t3 + 36);
    r_t2 = LW(r_t3 + 8);
    r_t8 = 0 - r_t9;
    r_at = ((s32)r_t2 < (s32)r_t8);
    cond = (r_at != 0);
    if (cond) goto L_80042224;
    CYCLES(30);
    r_t5 = 32775u << 16;
    r_t5 = LW(r_t5 + 30516);
    r_t9 = r_v0 - r_t2;
    { u64 t = (u64)r_t5 * (u64)r_v0; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_v1 = LW(r_t4 + 16);
    r_a0 = r_t4 + 0;
    r_a1 = r_t3 + 0;
    r_t6 = r_lo;
    r_t7 = (u32)((s32)r_t6 >> 12);
    r_t0 = r_v1 + r_t7;
    { u64 t = (u64)r_t5 * (u64)r_t9; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t7 = LW(r_t3 + 16);
    r_t9 = 32775u << 16;
    r_t5 = r_v1 - r_t7;
    r_t9 = LW(r_t9 + 24768);
    r_t7 = r_s1 << 2;
    r_s0 = r_s5 + r_t7;
    r_s0 = r_s0 + 40;
    r_a3 = r_t0 + 0;
    r_t8 = r_lo;
    r_t6 = (u32)((s32)r_t8 >> 12);
    r_t8 = r_s2 << 2;
    r_t8 = r_t8 - r_s2;
    r_t8 = r_t8 << 2;
    r_t8 = r_t8 - r_s2;
    r_t1 = r_t5 + r_t6;
    r_t8 = r_t8 << 2;
    SW(g_sp + 16, r_t1);
    r_a2 = r_t9 + r_t8;
    r_v0 = psx_func_80042468(r_a0, r_a1, r_a2, r_a3);
    CYCLES(12);
    r_t6 = r_s2 << 2;
    r_t6 = r_t6 - r_s2;
    r_t6 = r_t6 << 2;
    r_t5 = 32775u << 16;
    r_t5 = LW(r_t5 + 24768);
    r_t6 = r_t6 - r_s2;
    r_t6 = r_t6 << 2;
    r_t9 = r_t5 + r_t6;
    SW(r_s0 + 0, r_t9);
    r_s2 = r_s2 + 1;
    r_s1 = r_s1 + 1;
    r_s0 = r_s0 + 4;
L_80042224:;
    CYCLES(3);
    r_s4 = r_s4 + 1;
    cond = (r_s4 != r_s6);
    r_s3 = r_s3 + 4;
    if (cond) goto L_8004205C;
    CYCLES(4);
    r_s0 = LW(g_sp + 76);
    r_s3 = LW(g_sp + 72);
    r_s8 = LW(g_sp + 68);
    r_s4 = 0 + 0;
L_80042240:;
    CYCLES(3);
    r_s6 = r_s1 + 0;
    cond = ((s32)r_s6 <= 0);
    r_s1 = 0 + 0;
    if (cond) goto L_80042444;
    CYCLES(7);
    SW(g_sp + 60, r_s7);
    SW(g_sp + 72, r_s3);
    r_s7 = r_s5 + 40;
    SW(g_sp + 68, r_s8);
    r_s8 = r_s6 + -1;
    r_s3 = r_s7 + 0;
    SW(g_sp + 76, r_s0);
L_80042268:;
    CYCLES(3);
    r_t4 = LW(r_s3 + 0);
    cond = (r_s4 != r_s8);
    if (cond) goto L_80042280;
    CYCLES(3);
    r_t3 = LW(r_s7 + 0);
    cond = (0 == 0);
    r_v0 = LW(r_t4 + 8);
    if (cond) goto L_8004228C;

L_80042280:;
    CYCLES(3);
    r_t3 = LW(r_s3 + 4);
    r_v0 = LW(r_t4 + 8);
L_8004228C:;
    CYCLES(5);
    r_t8 = LW(r_t4 + 36);
    r_at = ((s32)r_t8 < (s32)r_v0);
    cond = (r_at != 0);
    if (cond) goto L_80042368;
    CYCLES(9);
    r_t7 = r_s1 << 2;
    r_s0 = r_s5 + r_t7;
    SW(r_s0 + 0, r_t4);
    r_t5 = LW(r_t3 + 36);
    r_t2 = LW(r_t3 + 8);
    r_s0 = r_s0 + 4;
    r_at = ((s32)r_t5 < (s32)r_t2);
    cond = (r_at == 0);
    r_s1 = r_s1 + 1;
    if (cond) goto L_80042424;
    CYCLES(28);
    r_t6 = 32775u << 16;
    r_t6 = LW(r_t6 + 30516);
    r_t7 = LW(r_t4 + 8);
    { u64 t = (u64)r_t6 * (u64)r_t2; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t5 = r_t2 - r_t7;
    r_v0 = LW(r_t3 + 16);
    r_t7 = LW(r_t4 + 16);
    r_a0 = r_t3 + 0;
    r_a1 = r_t4 + 0;
    r_t9 = r_lo;
    r_t8 = (u32)((s32)r_t9 >> 12);
    r_t0 = r_v0 - r_t8;
    { u64 t = (u64)r_t6 * (u64)r_t5; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t5 = 32775u << 16;
    r_t5 = LW(r_t5 + 24768);
    r_t6 = r_v0 - r_t7;
    r_a3 = r_t0 + 0;
    r_t9 = r_lo;
    r_t8 = (u32)((s32)r_t9 >> 12);
    r_t9 = r_s2 << 2;
    r_t9 = r_t9 - r_s2;
    r_t9 = r_t9 << 2;
    r_t9 = r_t9 - r_s2;
    r_t1 = r_t6 - r_t8;
    r_t9 = r_t9 << 2;
    SW(g_sp + 16, r_t1);
    r_a2 = r_t5 + r_t9;
    r_v0 = psx_func_80042468(r_a0, r_a1, r_a2, r_a3);
    CYCLES(13);
    r_t6 = r_s2 << 2;
    r_t6 = r_t6 - r_s2;
    r_t6 = r_t6 << 2;
    r_t7 = 32775u << 16;
    r_t7 = LW(r_t7 + 24768);
    r_t6 = r_t6 - r_s2;
    r_t6 = r_t6 << 2;
    r_t8 = r_t7 + r_t6;
    SW(r_s0 + 0, r_t8);
    r_s2 = r_s2 + 1;
    r_s1 = r_s1 + 1;
    cond = (0 == 0);
    r_s0 = r_s0 + 4;
    if (cond) goto L_80042424;

L_80042368:;
    CYCLES(6);
    r_t2 = LW(r_t3 + 8);
    r_t5 = LW(r_t3 + 36);
    r_at = ((s32)r_t5 < (s32)r_t2);
    cond = (r_at != 0);
    if (cond) goto L_80042424;
    CYCLES(29);
    r_t9 = 32775u << 16;
    r_t9 = LW(r_t9 + 30516);
    r_t8 = r_v0 - r_t2;
    { u64 t = (u64)r_t9 * (u64)r_v0; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_v1 = LW(r_t4 + 16);
    r_a0 = r_t4 + 0;
    r_a1 = r_t3 + 0;
    r_t7 = r_lo;
    r_t6 = (u32)((s32)r_t7 >> 12);
    r_t0 = r_v1 - r_t6;
    { u64 t = (u64)r_t9 * (u64)r_t8; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t6 = LW(r_t3 + 16);
    r_t8 = 32775u << 16;
    r_t9 = r_v1 - r_t6;
    r_t8 = LW(r_t8 + 24768);
    r_t6 = r_s1 << 2;
    r_s0 = r_s5 + r_t6;
    r_a3 = r_t0 + 0;
    r_t5 = r_lo;
    r_t7 = (u32)((s32)r_t5 >> 12);
    r_t5 = r_s2 << 2;
    r_t5 = r_t5 - r_s2;
    r_t5 = r_t5 << 2;
    r_t5 = r_t5 - r_s2;
    r_t1 = r_t9 - r_t7;
    r_t5 = r_t5 << 2;
    SW(g_sp + 16, r_t1);
    r_a2 = r_t8 + r_t5;
    r_v0 = psx_func_80042468(r_a0, r_a1, r_a2, r_a3);
    CYCLES(12);
    r_t7 = r_s2 << 2;
    r_t7 = r_t7 - r_s2;
    r_t7 = r_t7 << 2;
    r_t9 = 32775u << 16;
    r_t9 = LW(r_t9 + 24768);
    r_t7 = r_t7 - r_s2;
    r_t7 = r_t7 << 2;
    r_t8 = r_t9 + r_t7;
    SW(r_s0 + 0, r_t8);
    r_s2 = r_s2 + 1;
    r_s1 = r_s1 + 1;
    r_s0 = r_s0 + 4;
L_80042424:;
    CYCLES(3);
    r_s4 = r_s4 + 1;
    cond = (r_s4 != r_s6);
    r_s3 = r_s3 + 4;
    if (cond) goto L_80042268;
    CYCLES(5);
    r_s0 = LW(g_sp + 76);
    r_s3 = LW(g_sp + 72);
    r_s7 = LW(g_sp + 60);
    r_s8 = LW(g_sp + 68);
L_80042444:;
    CYCLES(9);
    r_ra = LW(g_sp + 52);
    r_v0 = r_s1 + 0;
    r_s1 = LW(g_sp + 32);
    r_s2 = LW(g_sp + 36);
    r_s4 = LW(g_sp + 40);
    r_s5 = LW(g_sp + 44);
    r_s6 = LW(g_sp + 48);
    g_sp = g_sp + 168;
    return r_v0;

    return r_v0;
}

u32 psx_func_80042468(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(6);
    g_sp = g_sp + -40;
    r_t0 = LW(g_sp + 56);
    SW(g_sp + 28, r_ra);
    r_v1 = r_a2 + 0;
    cond = (r_t0 != 0);
    r_t1 = r_a3 + 0;
    if (cond) goto L_80042488;
    CYCLES(2);
    cond = (0 == 0);
    r_a3 = 0 + 0;
    if (cond) goto L_800424B8;

L_80042488:;
    CYCLES(5);
    r_t6 = r_t1 << 12;
    if (r_t0) { r_lo = (u32)((s32)r_t6 / (s32)r_t0); r_hi = (u32)((s32)r_t6 % (s32)r_t0); }
    r_a3 = r_lo;
    cond = (r_t0 != 0);
    if (cond) goto L_800424A0;
    CYCLES(1);
    /* break */
L_800424A0:;
    CYCLES(3);
    r_at = 0 + -1;
    cond = (r_t0 != r_at);
    r_at = 32768u << 16;
    if (cond) goto L_800424B8;
    CYCLES(2);
    cond = (r_t6 != r_at);
    if (cond) goto L_800424B8;
    CYCLES(1);
    /* break */
L_800424B8:;
    CYCLES(5);
    r_t7 = 0 + 4096;
    SW(g_sp + 16, r_v1);
    r_a2 = r_t7 - r_a3;
    SW(g_sp + 48, r_v1);
    r_v0 = psx_func_80040DC8(r_a0, r_a1, r_a2, r_a3);
    CYCLES(5);
    r_v1 = LW(g_sp + 48);
    r_a2 = g_sp + 32;
    r_a0 = r_v1 + 0;
    r_a1 = r_v1 + 8;
    r_v0 = psx_gte_mvmva(r_a0, r_a1, r_a2, r_a3);
    CYCLES(19);
    r_v1 = LW(g_sp + 48);
    r_t8 = 32775u << 16;
    r_t8 = LW(r_t8 + 30512);
    r_v0 = LW(r_v1 + 16);
    r_t3 = 32775u << 16;
    { u64 t = (u64)r_v0 * (u64)r_t8; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t9 = r_lo;
    r_t2 = (u32)((s32)r_t9 >> 12);
    SW(r_v1 + 36, r_t2);
    r_t3 = LW(r_t3 + 30520);
    { u64 t = (u64)r_v0 * (u64)r_t3; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t4 = r_lo;
    r_t5 = (u32)((s32)r_t4 >> 12);
    SW(r_v1 + 40, r_t5);
    r_ra = LW(g_sp + 28);
    g_sp = g_sp + 40;
    return r_v0;
    CYCLES(3);
    return r_v0;
}

u32 psx_func_80042538(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(7);
    r_t1 = LW(g_sp + 20);
    r_t2 = LW(g_sp + 16);
    r_t1 = LW(r_t1 + 0);
    r_t3 = (u32)(s32)(s16)LH(r_t2 + 6);
    cond = ((s32)r_t3 <= 0);
    r_t0 = 0 + 0;
    if (cond) goto L_80042718;

L_80042554:;
    CYCLES(24);
    gte_write_data(0, LW(r_t1 + 0));
    r_t4 = LW(r_t1 + 4);
    r_t5 = LW(r_t1 + 8);
    gte_write_data(1, r_t4);
    r_t4 = r_t4 >> 16;
    r_t6 = r_t5 << 16;
    r_t4 = r_t4 | r_t6;
    r_t5 = r_t5 >> 16;
    gte_write_data(2, r_t4);
    gte_write_data(3, r_t5);
    r_t4 = LW(r_t1 + 16);
    gte_write_data(4, LW(r_t1 + 12));
    gte_write_data(5, r_t4);
    r_t5 = LW(r_t1 + 20);
    gte_command(0x0280030u);
    r_t4 = r_t4 >> 16;
    r_t6 = r_t5 << 16;
    r_t4 = r_t4 | r_t6;
    r_t5 = r_t5 >> 16;
    gte_command(0x1400006u);
    r_v0 = LW(r_a1 + 36);
    cond = (r_v0 != 0);
    if (cond) goto L_800425CC;
    CYCLES(4);
    r_v0 = gte_read_data(24);
    cond = ((s32)r_v0 > 0);
    if (cond) goto L_800425E4;
    CYCLES(2);
    cond = (0 == 0);
    if (cond) goto L_80042704;

L_800425CC:;
    CYCLES(4);
    r_v0 = gte_read_data(24);
    cond = ((s32)r_v0 < 0);
    if (cond) goto L_800425E4;
    CYCLES(2);
    cond = (0 == 0);
    if (cond) goto L_80042704;

L_800425E4:;
    CYCLES(27);
    SW(r_a0 + 8, gte_read_data(12));
    SW(r_a0 + 20, gte_read_data(13));
    SW(r_a0 + 32, gte_read_data(14));
    gte_write_data(0, r_t4);
    gte_write_data(1, r_t5);
    gte_command(0x0180001u);
    r_v0 = LW(r_t1 + 48);
    r_v1 = LW(r_t1 + 52);
    r_t8 = LH(r_t1 + 56);
    r_t9 = LH(r_t1 + 60);
    r_v0 = r_v0 + r_a3;
    SW(r_a0 + 12, r_v0);
    SW(r_a0 + 24, r_v1);
    SH(r_a0 + 36, r_t8);
    SH(r_a0 + 48, r_t9);
    SW(r_a0 + 44, gte_read_data(14));
    gte_command(0x168002Eu);
    r_v0 = LW(r_a1 + 32);
    r_v1 = gte_read_data(7);
    r_v0 = (u32)((s32)r_v1 >> (r_v0 & 31));
    r_v1 = r_v0 + -1;
    r_v1 = (r_v1 < (u32)447u);
    cond = (r_v1 == 0);
    if (cond) goto L_80042704;
    CYCLES(45);
    r_t6 = 15488u << 16;
    r_t6 = r_t6 | 32896u;
    gte_write_data(6, r_t6);
    gte_write_data(0, LW(r_t1 + 24));
    r_t4 = LW(r_t1 + 28);
    r_t5 = LW(r_t1 + 32);
    gte_write_data(1, r_t4);
    r_t4 = r_t4 >> 16;
    r_t6 = r_t5 << 16;
    r_t4 = r_t4 | r_t6;
    r_t5 = r_t5 >> 16;
    gte_write_data(2, r_t4);
    gte_write_data(3, r_t5);
    r_t4 = LW(r_t1 + 40);
    gte_write_data(4, LW(r_t1 + 36));
    gte_write_data(5, r_t4);
    r_t5 = LW(r_t1 + 44);
    gte_command(0x0D80420u);
    r_t4 = r_t4 >> 16;
    r_t6 = r_t5 << 16;
    r_t4 = r_t4 | r_t6;
    r_t5 = r_t5 >> 16;
    SW(r_a0 + 4, gte_read_data(20));
    SW(r_a0 + 16, gte_read_data(21));
    SW(r_a0 + 28, gte_read_data(22));
    gte_write_data(0, r_t4);
    gte_write_data(1, r_t5);
    gte_command(0x0C8041Eu);
    r_v1 = (u32)(s32)(s16)LH(r_t1 + 58);
    r_v1 = r_v1 + r_v0;
    r_v0 = LW(r_a1 + 0);
    r_v1 = r_v1 << 2;
    r_v1 = r_v1 + 512;
    r_v1 = r_v0 - r_v1;
    r_t8 = r_a0 << 8;
    r_v0 = LW(r_v1 + 0);
    r_t8 = r_t8 >> 8;
    r_at = 3072u << 16;
    r_v0 = r_v0 | r_at;
    SW(r_v1 + 0, r_t8);
    SW(r_a0 + 0, r_v0);
    SW(r_a0 + 40, gte_read_data(22));
    r_a0 = r_a0 + 52;
L_80042704:;
    CYCLES(5);
    r_t0 = r_t0 + 1;
    r_t1 = r_t1 + 64;
    r_v0 = ((s32)r_t0 < (s32)r_t3);
    cond = (r_v0 != 0);
    if (cond) goto L_80042554;

L_80042718:;
    CYCLES(6);
    r_v1 = LW(g_sp + 20);
    SW(r_v1 + 0, r_t1);
    r_v0 = r_a0 + 0;
    return r_v0;

    return r_v0;
}

u32 psx_func_80042730(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(7);
    r_t1 = LW(g_sp + 20);
    r_t2 = LW(g_sp + 16);
    r_t1 = LW(r_t1 + 0);
    r_t3 = (u32)(s32)(s16)LH(r_t2 + 6);
    cond = ((s32)r_t3 <= 0);
    r_t0 = 0 + 0;
    if (cond) goto L_8004291C;

L_8004274C:;
    CYCLES(24);
    gte_write_data(0, LW(r_t1 + 0));
    r_t4 = LW(r_t1 + 4);
    r_t5 = LW(r_t1 + 8);
    gte_write_data(1, r_t4);
    r_t4 = r_t4 >> 16;
    r_t6 = r_t5 << 16;
    r_t4 = r_t4 | r_t6;
    r_t5 = r_t5 >> 16;
    gte_write_data(2, r_t4);
    gte_write_data(3, r_t5);
    r_t4 = LW(r_t1 + 16);
    gte_write_data(4, LW(r_t1 + 12));
    gte_write_data(5, r_t4);
    r_t5 = LW(r_t1 + 20);
    gte_command(0x0280030u);
    r_t4 = r_t4 >> 16;
    r_t6 = r_t5 << 16;
    r_t4 = r_t4 | r_t6;
    r_t5 = r_t5 >> 16;
    gte_command(0x1400006u);
    r_v0 = LW(r_a1 + 36);
    cond = (r_v0 != 0);
    if (cond) goto L_800427C4;
    CYCLES(4);
    r_v0 = gte_read_data(24);
    cond = ((s32)r_v0 > 0);
    if (cond) goto L_800427DC;
    CYCLES(2);
    cond = (0 == 0);
    if (cond) goto L_80042908;

L_800427C4:;
    CYCLES(4);
    r_v0 = gte_read_data(24);
    cond = ((s32)r_v0 < 0);
    if (cond) goto L_800427DC;
    CYCLES(2);
    cond = (0 == 0);
    if (cond) goto L_80042908;

L_800427DC:;
    CYCLES(27);
    SW(r_a0 + 8, gte_read_data(12));
    SW(r_a0 + 20, gte_read_data(13));
    SW(r_a0 + 32, gte_read_data(14));
    gte_write_data(0, r_t4);
    gte_write_data(1, r_t5);
    gte_command(0x0180001u);
    r_v0 = LW(r_t1 + 48);
    r_v1 = LW(r_t1 + 52);
    r_t8 = LH(r_t1 + 56);
    r_t9 = LH(r_t1 + 60);
    r_v0 = r_v0 + r_a3;
    SW(r_a0 + 12, r_v0);
    SW(r_a0 + 24, r_v1);
    SH(r_a0 + 36, r_t8);
    SH(r_a0 + 48, r_t9);
    SW(r_a0 + 44, gte_read_data(14));
    gte_command(0x168002Eu);
    r_v0 = LW(r_a1 + 32);
    r_v1 = gte_read_data(7);
    r_v0 = (u32)((s32)r_v1 >> (r_v0 & 31));
    r_v1 = r_v0 + -1;
    r_v1 = (r_v1 < (u32)447u);
    cond = (r_v1 == 0);
    if (cond) goto L_80042908;
    CYCLES(48);
    r_t5 = LW(r_a1 + 12);
    r_t6 = 15360u << 16;
    r_t5 = r_t5 << 8;
    r_t5 = r_t5 >> 8;
    r_t6 = r_t6 | r_t5;
    gte_write_data(6, r_t6);
    gte_write_data(0, LW(r_t1 + 24));
    r_t4 = LW(r_t1 + 28);
    r_t5 = LW(r_t1 + 32);
    gte_write_data(1, r_t4);
    r_t4 = r_t4 >> 16;
    r_t6 = r_t5 << 16;
    r_t4 = r_t4 | r_t6;
    r_t5 = r_t5 >> 16;
    gte_write_data(2, r_t4);
    gte_write_data(3, r_t5);
    r_t4 = LW(r_t1 + 40);
    gte_write_data(4, LW(r_t1 + 36));
    gte_write_data(5, r_t4);
    r_t5 = LW(r_t1 + 44);
    gte_command(0x0F80416u);
    r_t4 = r_t4 >> 16;
    r_t6 = r_t5 << 16;
    r_t4 = r_t4 | r_t6;
    r_t5 = r_t5 >> 16;
    SW(r_a0 + 4, gte_read_data(20));
    SW(r_a0 + 16, gte_read_data(21));
    SW(r_a0 + 28, gte_read_data(22));
    gte_write_data(0, r_t4);
    gte_write_data(1, r_t5);
    gte_command(0x0E80413u);
    r_v1 = (u32)(s32)(s16)LH(r_t1 + 58);
    r_v1 = r_v1 + r_v0;
    r_v0 = LW(r_a1 + 0);
    r_v1 = r_v1 << 2;
    r_v1 = r_v1 + 512;
    r_v1 = r_v0 - r_v1;
    r_t8 = r_a0 << 8;
    r_v0 = LW(r_v1 + 0);
    r_t8 = r_t8 >> 8;
    r_at = 3072u << 16;
    r_v0 = r_v0 | r_at;
    SW(r_v1 + 0, r_t8);
    SW(r_a0 + 0, r_v0);
    SW(r_a0 + 40, gte_read_data(22));
    r_a0 = r_a0 + 52;
L_80042908:;
    CYCLES(5);
    r_t0 = r_t0 + 1;
    r_t1 = r_t1 + 64;
    r_v0 = ((s32)r_t0 < (s32)r_t3);
    cond = (r_v0 != 0);
    if (cond) goto L_8004274C;

L_8004291C:;
    CYCLES(6);
    r_v1 = LW(g_sp + 20);
    SW(r_v1 + 0, r_t1);
    r_v0 = r_a0 + 0;
    return r_v0;
    CYCLES(1);
    return r_v0;
}

u32 psx_func_80042938(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(98);
    r_t0 = LW(r_a0 + 0);
    r_t1 = LW(r_a0 + 4);
    r_t2 = LW(r_a0 + 8);
    r_t3 = LW(r_a0 + 12);
    r_t4 = LW(r_a0 + 16);
    gte_write_ctrl(0, r_t0);
    gte_write_ctrl(1, r_t1);
    gte_write_ctrl(2, r_t2);
    gte_write_ctrl(3, r_t3);
    gte_write_ctrl(4, r_t4);
    gte_write_ctrl(5, 0);
    gte_write_ctrl(6, 0);
    gte_write_ctrl(7, 0);
    r_t0 = LH(r_a1 + 0);
    r_t1 = LW(r_a1 + 4);
    r_t2 = LW(r_a1 + 12);
    r_at = 65535u << 16;
    r_t1 = r_t1 & r_at;
    r_t0 = r_t0 | r_t1;
    gte_write_data(0, r_t0);
    gte_write_data(1, r_t2);
    gte_command(0x0480012u);
    r_t0 = LH(r_a1 + 2);
    r_t1 = LW(r_a1 + 8);
    r_t2 = (u32)(s32)(s16)LH(r_a1 + 14);
    r_t1 = r_t1 << 16;
    r_t0 = r_t0 | r_t1;
    r_t3 = gte_read_data(9);
    r_t3 = gte_read_data(9);
    r_t4 = gte_read_data(10);
    r_t5 = gte_read_data(11);
    gte_write_data(0, r_t0);
    gte_write_data(1, r_t2);
    gte_command(0x0480012u);
    r_t0 = LH(r_a1 + 4);
    r_t1 = LW(r_a1 + 8);
    r_t2 = LW(r_a1 + 16);
    r_at = 65535u << 16;
    r_t1 = r_t1 & r_at;
    r_t0 = r_t0 | r_t1;
    r_t6 = gte_read_data(9);
    r_t6 = gte_read_data(9);
    r_t7 = gte_read_data(10);
    r_t8 = gte_read_data(11);
    gte_write_data(0, r_t0);
    gte_write_data(1, r_t2);
    gte_command(0x0480012u);
    r_t3 = r_t3 & 65535u;
    r_t6 = r_t6 << 16;
    r_t6 = r_t6 | r_t3;
    SW(r_a2 + 0, r_t6);
    r_t5 = r_t5 & 65535u;
    r_t8 = r_t8 << 16;
    r_t8 = r_t8 | r_t5;
    SW(r_a2 + 12, r_t8);
    r_t0 = gte_read_data(9);
    r_t0 = gte_read_data(9);
    r_t1 = gte_read_data(10);
    SW(r_a2 + 16, gte_read_data(11));
    gte_write_ctrl(5, 0);
    gte_write_ctrl(6, 0);
    gte_write_ctrl(7, 0);
    r_t5 = LH(r_a1 + 20);
    r_t6 = LW(r_a1 + 24);
    r_t2 = LW(r_a1 + 28);
    r_t6 = r_t6 << 16;
    r_t5 = r_t5 | r_t6;
    gte_write_data(0, r_t5);
    gte_write_data(1, r_t2);
    gte_command(0x0480012u);
    r_t4 = r_t4 << 16;
    r_t0 = r_t0 & 65535u;
    r_t0 = r_t0 | r_t4;
    SW(r_a2 + 4, r_t0);
    r_t7 = r_t7 & 65535u;
    r_t1 = r_t1 << 16;
    r_t1 = r_t1 | r_t7;
    SW(r_a2 + 8, r_t1);
    r_t0 = gte_read_data(9);
    r_t0 = gte_read_data(9);
    r_t1 = gte_read_data(10);
    r_t2 = gte_read_data(11);
    r_t3 = LW(r_a0 + 20);
    r_t4 = LW(r_a0 + 24);
    r_t5 = LW(r_a0 + 28);
    r_t0 = r_t0 + r_t3;
    r_t1 = r_t1 + r_t4;
    r_t2 = r_t2 + r_t5;
    SW(r_a2 + 20, r_t0);
    SW(r_a2 + 24, r_t1);
    SW(r_a2 + 28, r_t2);
    r_v0 = r_a2 + 0;
    return r_v0;

    return r_v0;
}

u32 psx_func_80042AC0(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(73);
    r_t0 = LW(r_a0 + 0);
    r_t1 = LW(r_a0 + 4);
    r_t2 = LW(r_a0 + 8);
    r_t3 = LW(r_a0 + 12);
    r_t4 = LW(r_a0 + 16);
    gte_write_ctrl(0, r_t0);
    gte_write_ctrl(1, r_t1);
    gte_write_ctrl(2, r_t2);
    gte_write_ctrl(3, r_t3);
    gte_write_ctrl(4, r_t4);
    gte_write_ctrl(5, 0);
    gte_write_ctrl(6, 0);
    gte_write_ctrl(7, 0);
    r_t0 = LH(r_a1 + 0);
    r_t1 = LW(r_a1 + 4);
    r_t2 = LW(r_a1 + 12);
    r_at = 65535u << 16;
    r_t1 = r_t1 & r_at;
    r_t0 = r_t0 | r_t1;
    gte_write_data(0, r_t0);
    gte_write_data(1, r_t2);
    gte_command(0x0480012u);
    r_t0 = LH(r_a1 + 2);
    r_t1 = LW(r_a1 + 8);
    r_t2 = (u32)(s32)(s16)LH(r_a1 + 14);
    r_t1 = r_t1 << 16;
    r_t0 = r_t0 | r_t1;
    r_t3 = gte_read_data(9);
    r_t3 = gte_read_data(9);
    r_t4 = gte_read_data(10);
    r_t5 = gte_read_data(11);
    gte_write_data(0, r_t0);
    gte_write_data(1, r_t2);
    gte_command(0x0480012u);
    r_t0 = LH(r_a1 + 4);
    r_t1 = LW(r_a1 + 8);
    r_t2 = LW(r_a1 + 16);
    r_at = 65535u << 16;
    r_t1 = r_t1 & r_at;
    r_t0 = r_t0 | r_t1;
    r_t6 = gte_read_data(9);
    r_t6 = gte_read_data(9);
    r_t7 = gte_read_data(10);
    r_t8 = gte_read_data(11);
    gte_write_data(0, r_t0);
    gte_write_data(1, r_t2);
    gte_command(0x0480012u);
    r_t3 = r_t3 & 65535u;
    r_t6 = r_t6 << 16;
    r_t6 = r_t6 | r_t3;
    SW(r_a2 + 0, r_t6);
    r_t5 = r_t5 & 65535u;
    r_t8 = r_t8 << 16;
    r_t8 = r_t8 | r_t5;
    SW(r_a2 + 12, r_t8);
    r_t0 = gte_read_data(9);
    r_t0 = gte_read_data(9);
    r_t1 = gte_read_data(10);
    r_t0 = r_t0 & 65535u;
    r_t4 = r_t4 << 16;
    r_t0 = r_t0 | r_t4;
    SW(r_a2 + 4, r_t0);
    r_t7 = r_t7 & 65535u;
    r_t1 = r_t1 << 16;
    r_t1 = r_t1 | r_t7;
    SW(r_a2 + 8, r_t1);
    SW(r_a2 + 16, gte_read_data(11));
    r_v0 = r_a2 + 0;
    return r_v0;

    return r_v0;
}

u32 psx_func_80042BE4(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(63);
    gte_write_ctrl(5, 0);
    gte_write_ctrl(6, 0);
    gte_write_ctrl(7, 0);
    r_t0 = LH(r_a0 + 0);
    r_t1 = LW(r_a0 + 4);
    r_t2 = LW(r_a0 + 12);
    r_at = 65535u << 16;
    r_t1 = r_t1 & r_at;
    r_t0 = r_t0 | r_t1;
    gte_write_data(0, r_t0);
    gte_write_data(1, r_t2);
    gte_command(0x0480012u);
    r_t0 = LH(r_a0 + 2);
    r_t1 = LW(r_a0 + 8);
    r_t2 = (u32)(s32)(s16)LH(r_a0 + 14);
    r_t1 = r_t1 << 16;
    r_t0 = r_t0 | r_t1;
    r_t3 = gte_read_data(9);
    r_t3 = gte_read_data(9);
    r_t4 = gte_read_data(10);
    r_t5 = gte_read_data(11);
    gte_write_data(0, r_t0);
    gte_write_data(1, r_t2);
    gte_command(0x0480012u);
    r_t0 = LH(r_a0 + 4);
    r_t1 = LW(r_a0 + 8);
    r_t2 = LW(r_a0 + 16);
    r_at = 65535u << 16;
    r_t1 = r_t1 & r_at;
    r_t0 = r_t0 | r_t1;
    r_t6 = gte_read_data(9);
    r_t6 = gte_read_data(9);
    r_t7 = gte_read_data(10);
    r_t8 = gte_read_data(11);
    gte_write_data(0, r_t0);
    gte_write_data(1, r_t2);
    gte_command(0x0480012u);
    r_t3 = r_t3 & 65535u;
    r_t6 = r_t6 << 16;
    r_t6 = r_t6 | r_t3;
    SW(r_a1 + 0, r_t6);
    r_t5 = r_t5 & 65535u;
    r_t8 = r_t8 << 16;
    r_t8 = r_t8 | r_t5;
    SW(r_a1 + 12, r_t8);
    r_t0 = gte_read_data(9);
    r_t0 = gte_read_data(9);
    r_t1 = gte_read_data(10);
    r_t0 = r_t0 & 65535u;
    r_t4 = r_t4 << 16;
    r_t0 = r_t0 | r_t4;
    SW(r_a1 + 4, r_t0);
    r_t7 = r_t7 & 65535u;
    r_t1 = r_t1 << 16;
    r_t1 = r_t1 | r_t7;
    SW(r_a1 + 8, r_t1);
    SW(r_a1 + 16, gte_read_data(11));
    r_v0 = r_a1 + 0;
    return r_v0;

    return r_v0;
}

u32 psx_func_80042CE0(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(74);
    r_t0 = LW(r_a0 + 0);
    r_t1 = LW(r_a0 + 4);
    r_t2 = LW(r_a0 + 8);
    r_t3 = LW(r_a0 + 12);
    r_t4 = LW(r_a0 + 16);
    gte_write_ctrl(0, r_t0);
    gte_write_ctrl(1, r_t1);
    gte_write_ctrl(2, r_t2);
    gte_write_ctrl(3, r_t3);
    gte_write_ctrl(4, r_t4);
    gte_write_ctrl(5, 0);
    gte_write_ctrl(5, 0);
    gte_write_ctrl(6, 0);
    gte_write_ctrl(7, 0);
    r_t0 = LH(r_a1 + 0);
    r_t1 = LW(r_a1 + 4);
    r_t2 = LW(r_a1 + 12);
    r_at = 65535u << 16;
    r_t1 = r_t1 & r_at;
    r_t0 = r_t0 | r_t1;
    gte_write_data(0, r_t0);
    gte_write_data(1, r_t2);
    gte_command(0x0480012u);
    r_t0 = LH(r_a1 + 2);
    r_t1 = LW(r_a1 + 8);
    r_t2 = (u32)(s32)(s16)LH(r_a1 + 14);
    r_t1 = r_t1 << 16;
    r_t0 = r_t0 | r_t1;
    r_t3 = gte_read_data(9);
    r_t3 = gte_read_data(9);
    r_t4 = gte_read_data(10);
    r_t5 = gte_read_data(11);
    gte_write_data(0, r_t0);
    gte_write_data(1, r_t2);
    gte_command(0x0480012u);
    r_t0 = LH(r_a1 + 4);
    r_t1 = LW(r_a1 + 8);
    r_t2 = LW(r_a1 + 16);
    r_at = 65535u << 16;
    r_t1 = r_t1 & r_at;
    r_t0 = r_t0 | r_t1;
    r_t6 = gte_read_data(9);
    r_t6 = gte_read_data(9);
    r_t7 = gte_read_data(10);
    r_t8 = gte_read_data(11);
    gte_write_data(0, r_t0);
    gte_write_data(1, r_t2);
    gte_command(0x0480012u);
    r_t3 = r_t3 & 65535u;
    r_t6 = r_t6 << 16;
    r_t6 = r_t6 | r_t3;
    SW(r_a0 + 0, r_t6);
    r_t5 = r_t5 & 65535u;
    r_t8 = r_t8 << 16;
    r_t8 = r_t8 | r_t5;
    SW(r_a0 + 12, r_t8);
    r_t0 = gte_read_data(9);
    r_t0 = gte_read_data(9);
    r_t1 = gte_read_data(10);
    r_t0 = r_t0 & 65535u;
    r_t4 = r_t4 << 16;
    r_t0 = r_t0 | r_t4;
    SW(r_a0 + 4, r_t0);
    r_t7 = r_t7 & 65535u;
    r_t1 = r_t1 << 16;
    r_t1 = r_t1 | r_t7;
    SW(r_a0 + 8, r_t1);
    SW(r_a0 + 16, gte_read_data(11));
    r_v0 = r_a0 + 0;
    return r_v0;

    return r_v0;
}

u32 psx_func_80042E08(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(74);
    r_t0 = LW(r_a0 + 0);
    r_t1 = LW(r_a0 + 4);
    r_t2 = LW(r_a0 + 8);
    r_t3 = LW(r_a0 + 12);
    r_t4 = LW(r_a0 + 16);
    gte_write_ctrl(0, r_t0);
    gte_write_ctrl(1, r_t1);
    gte_write_ctrl(2, r_t2);
    gte_write_ctrl(3, r_t3);
    gte_write_ctrl(4, r_t4);
    gte_write_ctrl(5, 0);
    gte_write_ctrl(5, 0);
    gte_write_ctrl(6, 0);
    gte_write_ctrl(7, 0);
    r_t0 = LH(r_a1 + 0);
    r_t1 = LW(r_a1 + 4);
    r_t2 = LW(r_a1 + 12);
    r_at = 65535u << 16;
    r_t1 = r_t1 & r_at;
    r_t0 = r_t0 | r_t1;
    gte_write_data(0, r_t0);
    gte_write_data(1, r_t2);
    gte_command(0x0480012u);
    r_t0 = LH(r_a1 + 2);
    r_t1 = LW(r_a1 + 8);
    r_t2 = (u32)(s32)(s16)LH(r_a1 + 14);
    r_t1 = r_t1 << 16;
    r_t0 = r_t0 | r_t1;
    r_t3 = gte_read_data(9);
    r_t3 = gte_read_data(9);
    r_t4 = gte_read_data(10);
    r_t5 = gte_read_data(11);
    gte_write_data(0, r_t0);
    gte_write_data(1, r_t2);
    gte_command(0x0480012u);
    r_t0 = LH(r_a1 + 4);
    r_t1 = LW(r_a1 + 8);
    r_t2 = LW(r_a1 + 16);
    r_at = 65535u << 16;
    r_t1 = r_t1 & r_at;
    r_t0 = r_t0 | r_t1;
    r_t6 = gte_read_data(9);
    r_t6 = gte_read_data(9);
    r_t7 = gte_read_data(10);
    r_t8 = gte_read_data(11);
    gte_write_data(0, r_t0);
    gte_write_data(1, r_t2);
    gte_command(0x0480012u);
    r_t3 = r_t3 & 65535u;
    r_t6 = r_t6 << 16;
    r_t6 = r_t6 | r_t3;
    SW(r_a1 + 0, r_t6);
    r_t5 = r_t5 & 65535u;
    r_t8 = r_t8 << 16;
    r_t8 = r_t8 | r_t5;
    SW(r_a1 + 12, r_t8);
    r_t0 = gte_read_data(9);
    r_t0 = gte_read_data(9);
    r_t1 = gte_read_data(10);
    r_t0 = r_t0 & 65535u;
    r_t4 = r_t4 << 16;
    r_t0 = r_t0 | r_t4;
    SW(r_a1 + 4, r_t0);
    r_t7 = r_t7 & 65535u;
    r_t1 = r_t1 << 16;
    r_t1 = r_t1 | r_t7;
    SW(r_a1 + 8, r_t1);
    SW(r_a1 + 16, gte_read_data(11));
    r_v0 = r_a1 + 0;
    return r_v0;

    return r_v0;
}

u32 psx_func_80042F30(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(64);
    gte_write_ctrl(5, 0);
    gte_write_ctrl(6, 0);
    gte_write_ctrl(7, 0);
    r_t0 = LW(r_a0 + 0);
    r_t1 = LW(r_a0 + 4);
    r_t2 = LW(r_a0 + 12);
    r_t0 = r_t0 & 65535u;
    r_at = 65535u << 16;
    r_t1 = r_t1 & r_at;
    r_t0 = r_t0 | r_t1;
    gte_write_data(0, r_t0);
    gte_write_data(1, r_t2);
    gte_command(0x0480012u);
    r_t0 = LH(r_a0 + 2);
    r_t1 = LW(r_a0 + 8);
    r_t2 = (u32)(s32)(s16)LH(r_a0 + 14);
    r_t1 = r_t1 << 16;
    r_t0 = r_t0 | r_t1;
    r_t3 = gte_read_data(9);
    r_t3 = gte_read_data(9);
    r_t4 = gte_read_data(10);
    r_t5 = gte_read_data(11);
    gte_write_data(0, r_t0);
    gte_write_data(1, r_t2);
    gte_command(0x0480012u);
    r_t0 = LH(r_a0 + 4);
    r_t1 = LW(r_a0 + 8);
    r_t2 = LW(r_a0 + 16);
    r_at = 65535u << 16;
    r_t1 = r_t1 & r_at;
    r_t0 = r_t0 | r_t1;
    r_t6 = gte_read_data(9);
    r_t6 = gte_read_data(9);
    r_t7 = gte_read_data(10);
    r_t8 = gte_read_data(11);
    gte_write_data(0, r_t0);
    gte_write_data(1, r_t2);
    gte_command(0x0480012u);
    r_t3 = r_t3 & 65535u;
    r_t6 = r_t6 << 16;
    r_t6 = r_t6 | r_t3;
    SW(r_a0 + 0, r_t6);
    r_t5 = r_t5 & 65535u;
    r_t8 = r_t8 << 16;
    r_t8 = r_t8 | r_t5;
    SW(r_a0 + 12, r_t8);
    r_t0 = gte_read_data(9);
    r_t0 = gte_read_data(9);
    r_t1 = gte_read_data(10);
    r_t0 = r_t0 & 65535u;
    r_t4 = r_t4 << 16;
    r_t0 = r_t0 | r_t4;
    SW(r_a0 + 4, r_t0);
    r_t7 = r_t7 & 65535u;
    r_t1 = r_t1 << 16;
    r_t1 = r_t1 | r_t7;
    SW(r_a0 + 8, r_t1);
    SW(r_a0 + 16, gte_read_data(11));
    r_v0 = r_a0 + 0;
    return r_v0;

    return r_v0;
}

u32 psx_func_80043030(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(75);
    r_t0 = LW(r_a0 + 0);
    r_t1 = LW(r_a0 + 4);
    r_t2 = LW(r_a0 + 8);
    r_t3 = LW(r_a0 + 12);
    r_t4 = LW(r_a0 + 16);
    gte_write_ctrl(0, r_t0);
    gte_write_ctrl(1, r_t1);
    gte_write_ctrl(2, r_t2);
    gte_write_ctrl(3, r_t3);
    gte_write_ctrl(4, r_t4);
    gte_write_ctrl(5, 0);
    gte_write_ctrl(5, 0);
    gte_write_ctrl(6, 0);
    gte_write_ctrl(7, 0);
    r_t0 = LH(r_a1 + 0);
    r_t1 = LW(r_a1 + 4);
    r_t2 = LW(r_a1 + 12);
    r_at = 65535u << 16;
    r_t1 = r_t1 & r_at;
    r_t0 = r_t0 | r_t1;
    gte_write_data(0, r_t0);
    gte_write_data(1, r_t2);
    gte_command(0x0480012u);
    r_t0 = LH(r_a1 + 2);
    r_t1 = LW(r_a1 + 8);
    r_t2 = (u32)(s32)(s16)LH(r_a1 + 14);
    r_t1 = r_t1 << 16;
    r_t0 = r_t0 | r_t1;
    r_t3 = gte_read_data(9);
    r_t3 = gte_read_data(9);
    r_t4 = gte_read_data(10);
    r_t5 = gte_read_data(11);
    gte_write_data(0, r_t0);
    gte_write_data(1, r_t2);
    gte_command(0x0480012u);
    r_t0 = LH(r_a1 + 4);
    r_t1 = LW(r_a1 + 8);
    r_t2 = LW(r_a1 + 16);
    r_at = 65535u << 16;
    r_t1 = r_t1 & r_at;
    r_t0 = r_t0 | r_t1;
    r_t6 = gte_read_data(9);
    r_t6 = gte_read_data(9);
    r_t7 = gte_read_data(10);
    r_t8 = gte_read_data(11);
    gte_write_data(0, r_t0);
    gte_write_data(1, r_t2);
    gte_command(0x0480012u);
    r_t3 = r_t3 & 65535u;
    r_t6 = r_t6 << 16;
    r_t6 = r_t6 | r_t3;
    r_t5 = r_t5 & 65535u;
    r_t8 = r_t8 << 16;
    r_t8 = r_t8 | r_t5;
    r_t0 = gte_read_data(9);
    r_t0 = gte_read_data(9);
    r_t1 = gte_read_data(10);
    r_t2 = gte_read_data(11);
    r_t0 = r_t0 & 65535u;
    r_t4 = r_t4 << 16;
    r_t0 = r_t0 | r_t4;
    r_t7 = r_t7 & 65535u;
    r_t1 = r_t1 << 16;
    r_t1 = r_t1 | r_t7;
    gte_write_ctrl(0, r_t6);
    gte_write_ctrl(1, r_t0);
    gte_write_ctrl(2, r_t1);
    gte_write_ctrl(3, r_t8);
    gte_write_ctrl(4, r_t2);
    r_v0 = r_a0 + 0;
    return r_v0;

    return r_v0;
}

u32 psx_ApplyMatrixSV(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(26);
    r_t0 = LW(r_a0 + 0);
    r_t1 = LW(r_a0 + 4);
    r_t2 = LW(r_a0 + 8);
    r_t3 = LW(r_a0 + 12);
    r_t4 = LW(r_a0 + 16);
    gte_write_ctrl(0, r_t0);
    gte_write_ctrl(1, r_t1);
    gte_write_ctrl(2, r_t2);
    gte_write_ctrl(3, r_t3);
    gte_write_ctrl(4, r_t4);
    gte_write_ctrl(5, 0);
    gte_write_ctrl(6, 0);
    gte_write_ctrl(7, 0);
    r_t0 = LW(r_a1 + 0);
    r_t1 = LW(r_a1 + 4);
    gte_write_data(0, r_t0);
    gte_write_data(1, r_t1);
    gte_command(0x0480012u);
    SW(r_a2 + 0, gte_read_data(9));
    SW(r_a2 + 0, gte_read_data(9));
    SW(r_a2 + 4, gte_read_data(10));
    SW(r_a2 + 8, gte_read_data(11));
    r_v0 = r_a2 + 0;
    return r_v0;

    return r_v0;
}

u32 psx_func_800431C4(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(16);
    gte_write_ctrl(5, 0);
    gte_write_ctrl(6, 0);
    gte_write_ctrl(7, 0);
    r_t0 = LW(r_a0 + 0);
    r_t1 = LW(r_a0 + 4);
    gte_write_data(0, r_t0);
    gte_write_data(1, r_t1);
    gte_command(0x0480012u);
    SW(r_a1 + 0, gte_read_data(9));
    SW(r_a1 + 0, gte_read_data(9));
    SW(r_a1 + 4, gte_read_data(10));
    SW(r_a1 + 8, gte_read_data(11));
    r_v0 = r_a2 + 0;
    return r_v0;

    return r_v0;
}

u32 psx_func_80043204(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(9);
    r_t0 = LW(r_a1 + 0);
    r_t1 = LW(r_a1 + 4);
    r_t2 = LW(r_a1 + 8);
    SW(r_a0 + 20, r_t0);
    SW(r_a0 + 24, r_t1);
    SW(r_a0 + 28, r_t2);
    r_v0 = r_a0 + 0;
    return r_v0;

    return r_v0;
}

u32 psx_func_80043228(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(73);
    r_t0 = LW(r_a0 + 0);
    r_t3 = LW(r_a1 + 0);
    r_t1 = r_t0 & 65535u;
    r_t1 = r_t1 << 16;
    r_t1 = (u32)((s32)r_t1 >> 16);
    { u64 t = (u64)r_t1 * (u64)r_t3; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t4 = LW(r_a1 + 4);
    r_t2 = (u32)((s32)r_t0 >> 16);
    r_t5 = LW(r_a1 + 8);
    r_t0 = LW(r_a0 + 4);
    r_v0 = r_a0 + 0;
    r_t1 = r_lo;
    r_t1 = (u32)((s32)r_t1 >> 12);
    r_t1 = r_t1 & 65535u;
    { u64 t = (u64)r_t2 * (u64)r_t4; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t2 = r_lo;
    r_t2 = (u32)((s32)r_t2 >> 12);
    r_t2 = r_t2 << 16;
    r_t1 = r_t1 | r_t2;
    SW(r_a0 + 0, r_t1);
    r_t1 = r_t0 & 65535u;
    r_t1 = r_t1 << 16;
    r_t1 = (u32)((s32)r_t1 >> 16);
    { u64 t = (u64)r_t1 * (u64)r_t5; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t2 = (u32)((s32)r_t0 >> 16);
    r_t0 = LW(r_a0 + 8);
    r_t1 = r_lo;
    r_t1 = (u32)((s32)r_t1 >> 12);
    r_t1 = r_t1 & 65535u;
    { u64 t = (u64)r_t2 * (u64)r_t3; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t2 = r_lo;
    r_t2 = (u32)((s32)r_t2 >> 12);
    r_t2 = r_t2 << 16;
    r_t1 = r_t1 | r_t2;
    SW(r_a0 + 4, r_t1);
    r_t1 = r_t0 & 65535u;
    r_t1 = r_t1 << 16;
    r_t1 = (u32)((s32)r_t1 >> 16);
    { u64 t = (u64)r_t1 * (u64)r_t4; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t2 = (u32)((s32)r_t0 >> 16);
    r_t0 = LW(r_a0 + 12);
    r_t1 = r_lo;
    r_t1 = (u32)((s32)r_t1 >> 12);
    r_t1 = r_t1 & 65535u;
    { u64 t = (u64)r_t2 * (u64)r_t5; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t2 = r_lo;
    r_t2 = (u32)((s32)r_t2 >> 12);
    r_t2 = r_t2 << 16;
    r_t1 = r_t1 | r_t2;
    SW(r_a0 + 8, r_t1);
    r_t1 = r_t0 & 65535u;
    r_t1 = r_t1 << 16;
    r_t1 = (u32)((s32)r_t1 >> 16);
    { u64 t = (u64)r_t1 * (u64)r_t3; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t2 = (u32)((s32)r_t0 >> 16);
    r_t0 = LW(r_a0 + 16);
    r_t1 = r_lo;
    r_t1 = (u32)((s32)r_t1 >> 12);
    r_t1 = r_t1 & 65535u;
    { u64 t = (u64)r_t2 * (u64)r_t4; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t2 = r_lo;
    r_t2 = (u32)((s32)r_t2 >> 12);
    r_t2 = r_t2 << 16;
    r_t1 = r_t1 | r_t2;
    SW(r_a0 + 12, r_t1);
    r_t1 = r_t0 & 65535u;
    r_t1 = r_t1 << 16;
    r_t1 = (u32)((s32)r_t1 >> 16);
    { u64 t = (u64)r_t1 * (u64)r_t5; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t1 = r_lo;
    r_t1 = (u32)((s32)r_t1 >> 12);
    SW(r_a0 + 16, r_t1);
    return r_v0;

    return r_v0;
}

u32 psx_func_8004334C(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(73);
    r_t0 = LW(r_a0 + 0);
    r_t3 = LW(r_a1 + 0);
    r_t1 = r_t0 & 65535u;
    r_t1 = r_t1 << 16;
    r_t1 = (u32)((s32)r_t1 >> 16);
    { u64 t = (u64)r_t1 * (u64)r_t3; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t2 = (u32)((s32)r_t0 >> 16);
    r_t4 = LW(r_a1 + 4);
    r_t5 = LW(r_a1 + 8);
    r_t0 = LW(r_a0 + 4);
    r_v0 = r_a0 + 0;
    r_t1 = r_lo;
    r_t1 = (u32)((s32)r_t1 >> 12);
    r_t1 = r_t1 & 65535u;
    { u64 t = (u64)r_t2 * (u64)r_t3; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t2 = r_lo;
    r_t2 = (u32)((s32)r_t2 >> 12);
    r_t2 = r_t2 << 16;
    r_t1 = r_t1 | r_t2;
    SW(r_a0 + 0, r_t1);
    r_t1 = r_t0 & 65535u;
    r_t1 = r_t1 << 16;
    r_t1 = (u32)((s32)r_t1 >> 16);
    { u64 t = (u64)r_t1 * (u64)r_t3; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t2 = (u32)((s32)r_t0 >> 16);
    r_t0 = LW(r_a0 + 8);
    r_t1 = r_lo;
    r_t1 = (u32)((s32)r_t1 >> 12);
    r_t1 = r_t1 & 65535u;
    { u64 t = (u64)r_t2 * (u64)r_t4; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t2 = r_lo;
    r_t2 = (u32)((s32)r_t2 >> 12);
    r_t2 = r_t2 << 16;
    r_t1 = r_t1 | r_t2;
    SW(r_a0 + 4, r_t1);
    r_t1 = r_t0 & 65535u;
    r_t1 = r_t1 << 16;
    r_t1 = (u32)((s32)r_t1 >> 16);
    { u64 t = (u64)r_t1 * (u64)r_t4; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t2 = (u32)((s32)r_t0 >> 16);
    r_t0 = LW(r_a0 + 12);
    r_t1 = r_lo;
    r_t1 = (u32)((s32)r_t1 >> 12);
    r_t1 = r_t1 & 65535u;
    { u64 t = (u64)r_t2 * (u64)r_t4; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t2 = r_lo;
    r_t2 = (u32)((s32)r_t2 >> 12);
    r_t2 = r_t2 << 16;
    r_t1 = r_t1 | r_t2;
    SW(r_a0 + 8, r_t1);
    r_t1 = r_t0 & 65535u;
    r_t1 = r_t1 << 16;
    r_t1 = (u32)((s32)r_t1 >> 16);
    { u64 t = (u64)r_t1 * (u64)r_t5; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t2 = (u32)((s32)r_t0 >> 16);
    r_t0 = LW(r_a0 + 16);
    r_t1 = r_lo;
    r_t1 = (u32)((s32)r_t1 >> 12);
    r_t1 = r_t1 & 65535u;
    { u64 t = (u64)r_t2 * (u64)r_t5; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t2 = r_lo;
    r_t2 = (u32)((s32)r_t2 >> 12);
    r_t2 = r_t2 << 16;
    r_t1 = r_t1 | r_t2;
    SW(r_a0 + 12, r_t1);
    r_t1 = r_t0 & 65535u;
    r_t1 = r_t1 << 16;
    r_t1 = (u32)((s32)r_t1 >> 16);
    { u64 t = (u64)r_t1 * (u64)r_t5; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t1 = r_lo;
    r_t1 = (u32)((s32)r_t1 >> 12);
    SW(r_a0 + 16, r_t1);
    return r_v0;

    return r_v0;
}

u32 psx_func_80043470(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(12);
    r_t0 = LW(r_a0 + 0);
    r_t1 = LW(r_a0 + 4);
    r_t2 = LW(r_a0 + 8);
    r_t3 = LW(r_a0 + 12);
    r_t4 = LW(r_a0 + 16);
    gte_write_ctrl(0, r_t0);
    gte_write_ctrl(1, r_t1);
    gte_write_ctrl(2, r_t2);
    gte_write_ctrl(3, r_t3);
    gte_write_ctrl(4, r_t4);
    return r_v0;

    return r_v0;
}

u32 psx_func_800434A0(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(12);
    r_t0 = LW(r_a0 + 0);
    r_t1 = LW(r_a0 + 4);
    r_t2 = LW(r_a0 + 8);
    r_t3 = LW(r_a0 + 12);
    r_t4 = LW(r_a0 + 16);
    gte_write_ctrl(8, r_t0);
    gte_write_ctrl(9, r_t1);
    gte_write_ctrl(10, r_t2);
    gte_write_ctrl(11, r_t3);
    gte_write_ctrl(12, r_t4);
    return r_v0;

    return r_v0;
}

u32 psx_func_800434D0(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(12);
    r_t0 = LW(r_a0 + 0);
    r_t1 = LW(r_a0 + 4);
    r_t2 = LW(r_a0 + 8);
    r_t3 = LW(r_a0 + 12);
    r_t4 = LW(r_a0 + 16);
    gte_write_ctrl(16, r_t0);
    gte_write_ctrl(17, r_t1);
    gte_write_ctrl(18, r_t2);
    gte_write_ctrl(19, r_t3);
    gte_write_ctrl(20, r_t4);
    return r_v0;

    return r_v0;
}

u32 psx_func_80043500(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(8);
    r_t0 = LW(r_a0 + 20);
    r_t1 = LW(r_a0 + 24);
    r_t2 = LW(r_a0 + 28);
    gte_write_ctrl(5, r_t0);
    gte_write_ctrl(6, r_t1);
    gte_write_ctrl(7, r_t2);
    return r_v0;

    return r_v0;
}

u32 psx_func_80043520(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(6);
    r_t6 = 32775u << 16;
    r_t6 = LW(r_t6 + 23692);
    r_at = ((s32)r_t6 < 640);
    cond = (r_at != 0);
    r_at = 32775u << 16;
    if (cond) goto L_8004355C;
    CYCLES(4);
    SW(r_at + 23680, r_ra);
    r_a0 = 32775u << 16;
    r_a0 = r_a0 + 24336;
    r_v0 = psx_printf(r_a0, r_a1, r_a2, r_a3);
    CYCLES(5);
    r_ra = 32775u << 16;
    r_ra = LW(r_ra + 23680);
    return r_v0;

L_8004355C:;
    CYCLES(25);
    r_t7 = 32775u << 16;
    r_t7 = r_t7 + r_t6;
    r_t7 = r_t7 + 23696;
    r_t0 = gte_read_ctrl(0);
    r_t1 = gte_read_ctrl(1);
    SW(r_t7 + 0, r_t0);
    SW(r_t7 + 4, r_t1);
    r_t0 = gte_read_ctrl(2);
    r_t1 = gte_read_ctrl(3);
    SW(r_t7 + 8, r_t0);
    SW(r_t7 + 12, r_t1);
    r_t0 = gte_read_ctrl(4);
    SW(r_t7 + 16, r_t0);
    r_t0 = gte_read_ctrl(5);
    r_t1 = gte_read_ctrl(6);
    r_t2 = gte_read_ctrl(7);
    SW(r_t7 + 20, r_t0);
    SW(r_t7 + 24, r_t1);
    SW(r_t7 + 28, r_t2);
    r_t6 = r_t6 + 32;
    r_at = 32775u << 16;
    SW(r_at + 23692, r_t6);
    return r_v0;

    return r_v0;
}

u32 psx_func_800435C0(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(5);
    r_t6 = 32775u << 16;
    r_t6 = LW(r_t6 + 23692);
    cond = ((s32)r_t6 > 0);
    r_at = 32775u << 16;
    if (cond) goto L_800435F8;
    CYCLES(4);
    SW(r_at + 23680, r_ra);
    r_a0 = 32775u << 16;
    r_a0 = r_a0 + 24385;
    r_v0 = psx_printf(r_a0, r_a1, r_a2, r_a3);
    CYCLES(5);
    r_ra = 32775u << 16;
    r_ra = LW(r_ra + 23680);
    return r_v0;

L_800435F8:;
    CYCLES(26);
    r_t6 = r_t6 + -32;
    r_at = 32775u << 16;
    SW(r_at + 23692, r_t6);
    r_t7 = 32775u << 16;
    r_t7 = r_t7 + r_t6;
    r_t7 = r_t7 + 23696;
    r_t0 = LW(r_t7 + 0);
    r_t1 = LW(r_t7 + 4);
    gte_write_ctrl(0, r_t0);
    gte_write_ctrl(1, r_t1);
    r_t0 = LW(r_t7 + 8);
    r_t1 = LW(r_t7 + 12);
    gte_write_ctrl(2, r_t0);
    gte_write_ctrl(3, r_t1);
    r_t0 = LW(r_t7 + 16);
    gte_write_ctrl(4, r_t0);
    r_t0 = LW(r_t7 + 20);
    r_t1 = LW(r_t7 + 24);
    r_t2 = LW(r_t7 + 28);
    gte_write_ctrl(5, r_t0);
    gte_write_ctrl(6, r_t1);
    gte_write_ctrl(7, r_t2);
    return r_v0;

    return r_v0;
}

u32 psx_func_80043660(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(18);
    r_t0 = gte_read_ctrl(0);
    r_t1 = gte_read_ctrl(1);
    r_t2 = gte_read_ctrl(2);
    r_t3 = gte_read_ctrl(3);
    r_t4 = gte_read_ctrl(4);
    SW(r_a0 + 0, r_t0);
    SW(r_a0 + 4, r_t1);
    SW(r_a0 + 8, r_t2);
    SW(r_a0 + 12, r_t3);
    SW(r_a0 + 16, r_t4);
    r_t0 = gte_read_ctrl(5);
    r_t1 = gte_read_ctrl(6);
    r_t2 = gte_read_ctrl(7);
    SW(r_a0 + 20, r_t0);
    SW(r_a0 + 24, r_t1);
    SW(r_a0 + 28, r_t2);
    return r_v0;

    return r_v0;
}

u32 psx_func_800436A8(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(18);
    r_t0 = gte_read_ctrl(8);
    r_t1 = gte_read_ctrl(9);
    r_t2 = gte_read_ctrl(10);
    r_t3 = gte_read_ctrl(11);
    r_t4 = gte_read_ctrl(12);
    SW(r_a0 + 0, r_t0);
    SW(r_a0 + 4, r_t1);
    SW(r_a0 + 8, r_t2);
    SW(r_a0 + 12, r_t3);
    SW(r_a0 + 16, r_t4);
    r_t0 = gte_read_ctrl(13);
    r_t1 = gte_read_ctrl(14);
    r_t2 = gte_read_ctrl(15);
    SW(r_a0 + 20, r_t0);
    SW(r_a0 + 24, r_t1);
    SW(r_a0 + 28, r_t2);
    return r_v0;

    return r_v0;
}

u32 psx_func_800436F0(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(18);
    r_t0 = gte_read_ctrl(16);
    r_t1 = gte_read_ctrl(17);
    r_t2 = gte_read_ctrl(18);
    r_t3 = gte_read_ctrl(19);
    r_t4 = gte_read_ctrl(20);
    SW(r_a0 + 0, r_t0);
    SW(r_a0 + 4, r_t1);
    SW(r_a0 + 8, r_t2);
    SW(r_a0 + 12, r_t3);
    SW(r_a0 + 16, r_t4);
    r_t0 = gte_read_ctrl(21);
    r_t1 = gte_read_ctrl(22);
    r_t2 = gte_read_ctrl(23);
    SW(r_a0 + 20, r_t0);
    SW(r_a0 + 24, r_t1);
    SW(r_a0 + 28, r_t2);
    return r_v0;

    return r_v0;
}

u32 psx_negate_rot_row0(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(23);
    r_t0 = gte_read_ctrl(0);
    r_t1 = gte_read_ctrl(1);
    r_t2 = r_t0 << 16;
    r_t2 = (u32)((s32)r_t2 >> 16);
    r_t2 = 0 - r_t2;
    r_t3 = (u32)((s32)r_t0 >> 16);
    r_t3 = 0 - r_t3;
    r_t3 = r_t3 << 16;
    r_t2 = r_t2 << 16;
    r_t2 = r_t2 >> 16;
    r_t2 = r_t2 | r_t3;
    gte_write_ctrl(0, r_t2);
    r_t2 = r_t1 << 16;
    r_t2 = (u32)((s32)r_t2 >> 16);
    r_t2 = 0 - r_t2;
    r_t3 = (u32)((s32)r_t1 >> 16);
    r_t3 = r_t3 << 16;
    r_t2 = r_t2 << 16;
    r_t2 = r_t2 >> 16;
    r_t2 = r_t2 | r_t3;
    gte_write_ctrl(1, r_t2);
    return r_v0;

    return r_v0;
}

u32 psx_func_80043794(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(6);
    r_t0 = gte_read_ctrl(5);
    r_t0 = 0 - r_t0;
    gte_write_ctrl(5, r_t0);
    return r_v0;

    return r_v0;
}

u32 psx_draw_sections(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(4);
    r_v0 = 0 + 44;
    SB(r_a1 + 19, r_v0);
    cond = ((s32)r_a3 <= 0);
    r_t7 = 0 + 0;
    if (cond) goto L_80043978;

L_800437BC:;
    CYCLES(4);
    r_v0 = LW(r_a2 + 12);
    cond = ((s32)r_v0 < 0);
    if (cond) goto L_80043964;
    CYCLES(6);
    r_v1 = LW(r_a1 + 36);
    r_t0 = LW(r_a2 + 0);
    r_t1 = LW(r_a2 + 4);
    r_t2 = LW(r_a2 + 8);
    cond = (r_v1 == 0);
    if (cond) goto L_800437E8;
    CYCLES(1);
    r_t0 = 0 - r_t0;
L_800437E8:;
    CYCLES(10);
    gte_write_ctrl(5, r_t0);
    gte_write_ctrl(6, r_t1);
    gte_write_ctrl(7, r_t2);
    r_t0 = LW(r_a1 + 4);
    r_v1 = r_v0 << 5;
    r_t2 = r_t0 + r_v1;
    r_t3 = (u32)(s32)(s16)LH(r_t2 + 12);
    r_t1 = LW(r_t2 + 0);
    cond = ((s32)r_t3 <= 0);
    r_t0 = 0 + 0;
    if (cond) goto L_80043964;

L_80043810:;
    CYCLES(24);
    gte_write_data(0, LW(r_t1 + 0));
    r_t4 = LW(r_t1 + 4);
    r_t5 = LW(r_t1 + 8);
    gte_write_data(1, r_t4);
    r_t4 = r_t4 >> 16;
    r_t6 = r_t5 << 16;
    r_t4 = r_t4 | r_t6;
    r_t5 = r_t5 >> 16;
    gte_write_data(2, r_t4);
    gte_write_data(3, r_t5);
    r_t4 = LW(r_t1 + 16);
    gte_write_data(4, LW(r_t1 + 12));
    gte_write_data(5, r_t4);
    r_t5 = LW(r_t1 + 20);
    gte_command(0x0280030u);
    r_t4 = r_t4 >> 16;
    r_t6 = r_t5 << 16;
    r_t4 = r_t4 | r_t6;
    r_t5 = r_t5 >> 16;
    gte_command(0x1400006u);
    r_v0 = LW(r_a1 + 36);
    cond = (r_v0 != 0);
    if (cond) goto L_80043888;
    CYCLES(4);
    r_v0 = gte_read_data(24);
    cond = ((s32)r_v0 > 0);
    if (cond) goto L_800438A0;
    CYCLES(2);
    cond = (0 == 0);
    if (cond) goto L_80043950;

L_80043888:;
    CYCLES(4);
    r_v0 = gte_read_data(24);
    cond = ((s32)r_v0 < 0);
    if (cond) goto L_800438A0;
    CYCLES(2);
    cond = (0 == 0);
    if (cond) goto L_80043950;

L_800438A0:;
    CYCLES(27);
    SW(r_a0 + 8, gte_read_data(12));
    SW(r_a0 + 16, gte_read_data(13));
    SW(r_a0 + 24, gte_read_data(14));
    gte_write_data(0, r_t4);
    gte_write_data(1, r_t5);
    gte_command(0x0180001u);
    r_v0 = LW(r_t1 + 24);
    r_v1 = LW(r_t1 + 28);
    r_t8 = LH(r_t1 + 32);
    r_t9 = LH(r_t1 + 36);
    SW(r_a0 + 12, r_v0);
    SW(r_a0 + 20, r_v1);
    SH(r_a0 + 28, r_t8);
    SH(r_a0 + 36, r_t9);
    SW(r_a0 + 32, gte_read_data(14));
    gte_command(0x168002Eu);
    r_v1 = gte_read_data(7);
    r_v0 = LW(r_a1 + 32);
    gte_write_data(6, LW(r_a1 + 16));
    r_v0 = (u32)((s32)r_v1 >> (r_v0 & 31));
    r_v1 = r_v0 + -1;
    r_v1 = (r_v1 < (u32)447u);
    cond = (r_v1 == 0);
    if (cond) goto L_80043950;
    CYCLES(17);
    gte_command(0x0780010u);
    r_v1 = (u32)(s32)(s16)LH(r_t1 + 34);
    r_v1 = r_v0 + r_v1;
    r_v0 = LW(r_a1 + 0);
    r_v1 = r_v1 << 2;
    r_v1 = r_v1 + 512;
    r_v1 = r_v0 - r_v1;
    r_t8 = r_a0 << 8;
    r_v0 = LW(r_v1 + 0);
    r_t8 = r_t8 >> 8;
    r_at = 2304u << 16;
    r_v0 = r_v0 | r_at;
    SW(r_v1 + 0, r_t8);
    SW(r_a0 + 0, r_v0);
    SW(r_a0 + 4, gte_read_data(22));
    r_a0 = r_a0 + 40;
L_80043950:;
    CYCLES(5);
    r_t0 = r_t0 + 1;
    r_t1 = r_t1 + 40;
    r_v0 = ((s32)r_t0 < (s32)r_t3);
    cond = (r_v0 != 0);
    if (cond) goto L_80043810;

L_80043964:;
    CYCLES(5);
    r_a2 = r_a2 + 16;
    r_t7 = r_t7 + 1;
    r_v0 = ((s32)r_t7 < (s32)r_a3);
    cond = (r_v0 != 0);
    if (cond) goto L_800437BC;

L_80043978:;
    CYCLES(3);
    r_v0 = r_a0 + 0;
    return r_v0;

    return r_v0;
}

u32 psx_func_80043984(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(20);
    r_t1 = LW(g_sp + 16);
    r_v0 = LW(r_a1 + 44);
    r_v1 = (u32)(s32)(s16)LH(r_t1 + 34);
    r_v1 = r_v0 + r_v1;
    r_v0 = LW(r_a1 + 0);
    r_v1 = r_v1 << 2;
    r_v1 = r_v1 + 512;
    r_v1 = r_v0 - r_v1;
    r_t8 = r_a0 << 8;
    r_v0 = LW(r_v1 + 0);
    r_t8 = r_t8 >> 8;
    r_at = 2304u << 16;
    r_v0 = r_v0 | r_at;
    SW(r_v1 + 0, r_t8);
    SW(r_a0 + 0, r_v0);
    r_a0 = r_a0 + 40;
    r_v0 = r_a0 + 0;
    return r_v0;
    CYCLES(1);
    return r_v0;
}

u32 psx_func_800439D8(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(5);
    r_at = 32775u << 16;
    SW(r_at + 24464, r_a0);
    r_t0 = r_a3 << 12;
    cond = ((s32)r_a1 >= 0);
    r_at = r_a1 + 0;
    if (cond) goto L_800439F0;
    CYCLES(1);
    r_at = r_at + 1;
L_800439F0:;
    CYCLES(5);
    r_v0 = (u32)((s32)r_at >> 1);
    if (r_v0) { r_lo = (u32)((s32)r_t0 / (s32)r_v0); r_hi = (u32)((s32)r_t0 % (s32)r_v0); }
    r_t8 = r_v0 << 12;
    cond = (r_v0 != 0);
    if (cond) goto L_80043A08;
    CYCLES(1);
    /* break */
L_80043A08:;
    CYCLES(3);
    r_at = 0 + -1;
    cond = (r_v0 != r_at);
    r_at = 32768u << 16;
    if (cond) goto L_80043A20;
    CYCLES(2);
    cond = (r_t0 != r_at);
    if (cond) goto L_80043A20;
    CYCLES(1);
    /* break */
L_80043A20:;
    CYCLES(7);
    r_at = 32775u << 16;
    r_t3 = LW(g_sp + 16);
    r_t4 = LW(g_sp + 20);
    r_t6 = r_lo;
    SW(r_at + 30516, r_t6);
    cond = ((s32)r_a2 >= 0);
    r_at = r_a2 + 0;
    if (cond) goto L_80043A40;
    CYCLES(1);
    r_at = r_at + 1;
L_80043A40:;
    CYCLES(5);
    r_v1 = (u32)((s32)r_at >> 1);
    if (r_v1) { r_lo = (u32)((s32)r_t0 / (s32)r_v1); r_hi = (u32)((s32)r_t0 % (s32)r_v1); }
    r_t1 = r_v1 << 12;
    cond = (r_v1 != 0);
    if (cond) goto L_80043A58;
    CYCLES(1);
    /* break */
L_80043A58:;
    CYCLES(3);
    r_at = 0 + -1;
    cond = (r_v1 != r_at);
    r_at = 32768u << 16;
    if (cond) goto L_80043A70;
    CYCLES(2);
    cond = (r_t0 != r_at);
    if (cond) goto L_80043A70;
    CYCLES(1);
    /* break */
L_80043A70:;
    CYCLES(7);
    r_at = 32775u << 16;
    r_t7 = r_lo;
    SW(r_at + 30524, r_t7);
    if (r_a3) { r_lo = (u32)((s32)r_t8 / (s32)r_a3); r_hi = (u32)((s32)r_t8 % (s32)r_a3); }
    cond = (r_a3 != 0);
    if (cond) goto L_80043A90;
    CYCLES(1);
    /* break */
L_80043A90:;
    CYCLES(3);
    r_at = 0 + -1;
    cond = (r_a3 != r_at);
    r_at = 32768u << 16;
    if (cond) goto L_80043AA8;
    CYCLES(2);
    cond = (r_t8 != r_at);
    if (cond) goto L_80043AA8;
    CYCLES(1);
    /* break */
L_80043AA8:;
    CYCLES(7);
    r_at = 32775u << 16;
    r_t9 = r_lo;
    SW(r_at + 30512, r_t9);
    if (r_a3) { r_lo = (u32)((s32)r_t1 / (s32)r_a3); r_hi = (u32)((s32)r_t1 % (s32)r_a3); }
    cond = (r_a3 != 0);
    if (cond) goto L_80043AC8;
    CYCLES(1);
    /* break */
L_80043AC8:;
    CYCLES(3);
    r_at = 0 + -1;
    cond = (r_a3 != r_at);
    r_at = 32768u << 16;
    if (cond) goto L_80043AE0;
    CYCLES(2);
    cond = (r_t1 != r_at);
    if (cond) goto L_80043AE0;
    CYCLES(1);
    /* break */
L_80043AE0:;
    CYCLES(8);
    r_at = 32775u << 16;
    r_t2 = r_lo;
    SW(r_at + 30520, r_t2);
    r_at = 32775u << 16;
    SW(r_at + 30532, r_t3);
    r_at = 32775u << 16;
    SW(r_at + 30528, r_t4);
    return r_v0;
    CYCLES(2);
    return r_v0;
}

u32 psx_gte_rtps(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(13);
    gte_write_data(0, LW(r_a0 + 0));
    gte_write_data(1, LW(r_a0 + 4));
    gte_command(0x0180001u);
    SW(r_a1 + 0, gte_read_data(14));
    SW(r_a1 + 0, gte_read_data(14));
    SW(r_a2 + 0, gte_read_data(8));
    r_v1 = gte_read_ctrl(31);
    r_v0 = gte_read_data(19);
    SW(r_a3 + 0, r_v1);
    r_v0 = (u32)((s32)r_v0 >> 2);
    return r_v0;

    return r_v0;
}

u32 psx_gte_rtpt(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(23);
    gte_write_data(0, LW(r_a0 + 0));
    gte_write_data(1, LW(r_a0 + 4));
    gte_write_data(2, LW(r_a1 + 0));
    gte_write_data(3, LW(r_a1 + 4));
    gte_write_data(4, LW(r_a2 + 0));
    gte_write_data(5, LW(r_a2 + 4));
    gte_command(0x0280030u);
    r_t0 = LW(g_sp + 16);
    r_t1 = LW(g_sp + 20);
    r_t2 = LW(g_sp + 24);
    r_t3 = LW(g_sp + 28);
    SW(r_a3 + 0, gte_read_data(12));
    SW(r_a3 + 0, gte_read_data(12));
    SW(r_t0 + 0, gte_read_data(13));
    SW(r_t1 + 0, gte_read_data(14));
    SW(r_t2 + 0, gte_read_data(8));
    r_v1 = gte_read_ctrl(31);
    r_v0 = gte_read_data(19);
    SW(r_t3 + 0, r_v1);
    r_v0 = (u32)((s32)r_v0 >> 2);
    return r_v0;

    return r_v0;
}

u32 psx_gte_mvmva(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(13);
    gte_write_data(0, LW(r_a0 + 0));
    gte_write_data(1, LW(r_a0 + 4));
    gte_command(0x0480012u);
    SW(r_a1 + 0, gte_read_data(25));
    SW(r_a1 + 0, gte_read_data(25));
    SW(r_a1 + 4, gte_read_data(26));
    SW(r_a1 + 8, gte_read_data(27));
    r_v0 = gte_read_ctrl(31);
    SW(r_a2 + 0, r_v0);
    return r_v0;

    return r_v0;
}

u32 psx_gte_mvmva_2(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(13);
    gte_write_data(0, LW(r_a0 + 0));
    gte_write_data(1, LW(r_a0 + 4));
    gte_command(0x0400012u);
    SW(r_a1 + 0, gte_read_data(25));
    SW(r_a1 + 0, gte_read_data(25));
    SW(r_a1 + 4, gte_read_data(26));
    SW(r_a1 + 8, gte_read_data(27));
    r_v0 = gte_read_ctrl(31);
    SW(r_a2 + 0, r_v0);
    return r_v0;

    return r_v0;
}

u32 psx_gte_mvmva_3(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(10);
    gte_write_data(0, LW(r_a0 + 0));
    gte_write_data(1, LW(r_a0 + 4));
    gte_command(0x04A6412u);
    SW(r_a1 + 0, gte_read_data(9));
    SW(r_a1 + 0, gte_read_data(9));
    SW(r_a1 + 4, gte_read_data(10));
    SW(r_a1 + 8, gte_read_data(11));
    return r_v0;

    return r_v0;
}

u32 psx_gte_mvmva_4(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(11);
    gte_write_data(9, LW(r_a0 + 0));
    gte_write_data(10, LW(r_a0 + 4));
    gte_write_data(11, LW(r_a0 + 8));
    gte_command(0x04DA412u);
    SW(r_a1 + 0, gte_read_data(9));
    SW(r_a1 + 0, gte_read_data(9));
    SW(r_a1 + 4, gte_read_data(10));
    SW(r_a1 + 8, gte_read_data(11));
    return r_v0;

    return r_v0;
}

u32 psx_gte_dpcl(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(11);
    gte_write_data(9, LW(r_a0 + 0));
    gte_write_data(10, LW(r_a0 + 4));
    gte_write_data(11, LW(r_a0 + 8));
    gte_write_data(6, LW(r_a1 + 0));
    gte_write_data(8, r_a2);
    gte_command(0x0680029u);
    SW(r_a3 + 0, gte_read_data(22));
    SW(r_a3 + 0, gte_read_data(22));
    return r_v0;

    return r_v0;
}

u32 psx_gte_dpcs(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(8);
    gte_write_data(6, LW(r_a0 + 0));
    gte_write_data(8, r_a1);
    gte_command(0x0780010u);
    SW(r_a2 + 0, gte_read_data(22));
    SW(r_a2 + 0, gte_read_data(22));
    return r_v0;

    return r_v0;
}

u32 psx_gte_dpct(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(16);
    gte_write_data(20, LW(r_a0 + 0));
    gte_write_data(21, LW(r_a1 + 0));
    gte_write_data(22, LW(r_a2 + 0));
    gte_write_data(6, LW(r_a2 + 0));
    gte_write_data(8, r_a3);
    gte_command(0x0F8002Au);
    r_t0 = LW(g_sp + 16);
    r_t1 = LW(g_sp + 20);
    r_t2 = LW(g_sp + 24);
    SW(r_t0 + 0, gte_read_data(20));
    SW(r_t0 + 0, gte_read_data(20));
    SW(r_t1 + 0, gte_read_data(21));
    SW(r_t2 + 0, gte_read_data(22));
    return r_v0;

    return r_v0;
}

u32 psx_gte_intpl(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(10);
    gte_write_data(9, LW(r_a0 + 0));
    gte_write_data(10, LW(r_a0 + 4));
    gte_write_data(11, LW(r_a0 + 8));
    gte_write_data(8, r_a1);
    gte_command(0x0980011u);
    SW(r_a2 + 0, gte_read_data(22));
    SW(r_a2 + 0, gte_read_data(22));
    return r_v0;

    return r_v0;
}

u32 psx_gte_sqr(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(12);
    gte_write_data(9, LW(r_a0 + 0));
    gte_write_data(10, LW(r_a0 + 4));
    gte_write_data(11, LW(r_a0 + 8));
    gte_command(0x0A80428u);
    SW(r_a1 + 0, gte_read_data(25));
    SW(r_a1 + 0, gte_read_data(25));
    SW(r_a1 + 4, gte_read_data(26));
    SW(r_a1 + 8, gte_read_data(27));
    r_v0 = r_a1 + 0;
    return r_v0;

    return r_v0;
}

u32 psx_gte_sqr_2(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(12);
    gte_write_data(9, LW(r_a0 + 0));
    gte_write_data(10, LW(r_a0 + 4));
    gte_write_data(11, LW(r_a0 + 8));
    gte_command(0x0A00428u);
    SW(r_a1 + 0, gte_read_data(25));
    SW(r_a1 + 0, gte_read_data(25));
    SW(r_a1 + 4, gte_read_data(26));
    SW(r_a1 + 8, gte_read_data(27));
    r_v0 = r_a1 + 0;
    return r_v0;

    return r_v0;
}

u32 psx_gte_ncs(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(9);
    gte_write_data(0, LW(r_a0 + 0));
    gte_write_data(1, LW(r_a0 + 4));
    gte_command(0x0C8041Eu);
    SW(r_a1 + 0, gte_read_data(22));
    SW(r_a1 + 0, gte_read_data(22));
    return r_v0;

    return r_v0;
}

u32 psx_gte_nct(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(17);
    gte_write_data(0, LW(r_a0 + 0));
    gte_write_data(1, LW(r_a0 + 4));
    gte_write_data(2, LW(r_a1 + 0));
    gte_write_data(3, LW(r_a1 + 4));
    gte_write_data(4, LW(r_a2 + 0));
    gte_write_data(5, LW(r_a2 + 4));
    gte_command(0x0D80420u);
    r_t0 = LW(g_sp + 16);
    r_t1 = LW(g_sp + 20);
    SW(r_a3 + 0, gte_read_data(20));
    SW(r_a3 + 0, gte_read_data(20));
    SW(r_t0 + 0, gte_read_data(21));
    SW(r_t1 + 0, gte_read_data(22));
    return r_v0;

    return r_v0;
}

u32 psx_gte_ncds(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(11);
    gte_write_data(0, LW(r_a0 + 0));
    gte_write_data(1, LW(r_a0 + 4));
    gte_write_data(6, LW(r_a1 + 0));
    gte_write_data(8, r_a2);
    gte_command(0x0E80413u);
    SW(r_a3 + 0, gte_read_data(22));
    SW(r_a3 + 0, gte_read_data(22));
    return r_v0;

    return r_v0;
}

u32 psx_gte_ncdt(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(19);
    gte_write_data(0, LW(r_a0 + 0));
    gte_write_data(1, LW(r_a0 + 4));
    gte_write_data(2, LW(r_a1 + 0));
    gte_write_data(3, LW(r_a1 + 4));
    gte_write_data(4, LW(r_a2 + 0));
    gte_write_data(5, LW(r_a2 + 4));
    gte_write_data(6, LW(r_a3 + 0));
    gte_write_data(8, LW(g_sp + 16));
    gte_command(0x0F80416u);
    r_t0 = LW(g_sp + 20);
    r_t1 = LW(g_sp + 24);
    r_t2 = LW(g_sp + 28);
    SW(r_t0 + 0, gte_read_data(20));
    SW(r_t0 + 0, gte_read_data(20));
    SW(r_t1 + 0, gte_read_data(21));
    SW(r_t2 + 0, gte_read_data(22));
    return r_v0;

    return r_v0;
}

u32 psx_gte_nccs(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(9);
    gte_write_data(0, LW(r_a0 + 0));
    gte_write_data(1, LW(r_a0 + 4));
    gte_write_data(6, LW(r_a1 + 0));
    gte_command(0x108041Bu);
    SW(r_a2 + 0, gte_read_data(22));
    SW(r_a2 + 0, gte_read_data(22));
    return r_v0;

    return r_v0;
}

u32 psx_gte_ncct(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(18);
    gte_write_data(0, LW(r_a0 + 0));
    gte_write_data(1, LW(r_a0 + 4));
    gte_write_data(2, LW(r_a1 + 0));
    gte_write_data(3, LW(r_a1 + 4));
    gte_write_data(4, LW(r_a2 + 0));
    gte_write_data(5, LW(r_a2 + 4));
    gte_write_data(6, LW(r_a3 + 0));
    gte_command(0x118043Fu);
    r_t0 = LW(g_sp + 16);
    r_t1 = LW(g_sp + 20);
    r_t2 = LW(g_sp + 24);
    SW(r_t0 + 0, gte_read_data(20));
    SW(r_t0 + 0, gte_read_data(20));
    SW(r_t1 + 0, gte_read_data(21));
    SW(r_t2 + 0, gte_read_data(22));
    return r_v0;

    return r_v0;
}

u32 psx_gte_cdp(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(11);
    gte_write_data(9, LW(r_a0 + 0));
    gte_write_data(10, LW(r_a0 + 4));
    gte_write_data(11, LW(r_a0 + 8));
    gte_write_data(6, LW(r_a1 + 0));
    gte_write_data(8, r_a2);
    gte_command(0x1280414u);
    SW(r_a3 + 0, gte_read_data(22));
    SW(r_a3 + 0, gte_read_data(22));
    return r_v0;

    return r_v0;
}

u32 psx_gte_cc(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(10);
    gte_write_data(9, LW(r_a0 + 0));
    gte_write_data(10, LW(r_a0 + 4));
    gte_write_data(11, LW(r_a0 + 8));
    gte_write_data(6, LW(r_a1 + 0));
    gte_command(0x138041Cu);
    SW(r_a2 + 0, gte_read_data(22));
    SW(r_a2 + 0, gte_read_data(22));
    return r_v0;

    return r_v0;
}

u32 psx_gte_nclip(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(11);
    gte_write_data(12, r_a0);
    gte_write_data(14, r_a2);
    gte_write_data(13, r_a1);
    gte_command(0x1400006u);
    r_v0 = gte_read_data(24);
    r_v0 = gte_read_data(24);
    return r_v0;

    return r_v0;
}

u32 psx_gte_nclip_2(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(6);
    gte_command(0x1400006u);
    r_v0 = gte_read_data(24);
    r_v0 = gte_read_data(24);
    return r_v0;

    return r_v0;
}

u32 psx_gte_avsz3(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(9);
    gte_write_data(17, r_a0);
    gte_write_data(18, r_a1);
    gte_write_data(19, r_a2);
    gte_command(0x158002Du);
    r_v0 = gte_read_data(7);
    r_v0 = gte_read_data(7);
    return r_v0;

    return r_v0;
}

u32 psx_gte_avsz3_2(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(5);
    gte_command(0x158002Du);
    r_v0 = gte_read_data(7);
    r_v0 = gte_read_data(7);
    return r_v0;

    return r_v0;
}

u32 psx_gte_avsz4(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(10);
    gte_write_data(16, r_a0);
    gte_write_data(17, r_a1);
    gte_write_data(18, r_a2);
    gte_write_data(19, r_a3);
    gte_command(0x168002Eu);
    r_v0 = gte_read_data(7);
    r_v0 = gte_read_data(7);
    return r_v0;

    return r_v0;
}

u32 psx_gte_avsz4_2(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(5);
    gte_command(0x168002Eu);
    r_v0 = gte_read_data(7);
    r_v0 = gte_read_data(7);
    return r_v0;

    return r_v0;
}

u32 psx_gte_op(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(23);
    r_t5 = gte_read_ctrl(0);
    r_t6 = gte_read_ctrl(2);
    r_t7 = gte_read_ctrl(4);
    r_t0 = LW(r_a0 + 0);
    r_t1 = LW(r_a0 + 4);
    r_t2 = LW(r_a0 + 8);
    gte_write_ctrl(0, r_t0);
    gte_write_ctrl(2, r_t1);
    gte_write_ctrl(4, r_t2);
    gte_write_data(11, LW(r_a1 + 8));
    gte_write_data(9, LW(r_a1 + 0));
    gte_write_data(10, LW(r_a1 + 4));
    gte_command(0x178000Cu);
    SW(r_a2 + 0, gte_read_data(25));
    SW(r_a2 + 0, gte_read_data(25));
    SW(r_a2 + 4, gte_read_data(26));
    SW(r_a2 + 8, gte_read_data(27));
    gte_write_ctrl(0, r_t5);
    gte_write_ctrl(2, r_t6);
    gte_write_ctrl(4, r_t7);
    return r_v0;

    return r_v0;
}

u32 psx_gte_op_2(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(23);
    r_t5 = gte_read_ctrl(0);
    r_t6 = gte_read_ctrl(2);
    r_t7 = gte_read_ctrl(4);
    r_t0 = LW(r_a0 + 0);
    r_t1 = LW(r_a0 + 4);
    r_t2 = LW(r_a0 + 8);
    gte_write_ctrl(0, r_t0);
    gte_write_ctrl(2, r_t1);
    gte_write_ctrl(4, r_t2);
    gte_write_data(11, LW(r_a1 + 8));
    gte_write_data(9, LW(r_a1 + 0));
    gte_write_data(10, LW(r_a1 + 4));
    gte_command(0x170000Cu);
    SW(r_a2 + 0, gte_read_data(25));
    SW(r_a2 + 0, gte_read_data(25));
    SW(r_a2 + 4, gte_read_data(26));
    SW(r_a2 + 8, gte_read_data(27));
    gte_write_ctrl(0, r_t5);
    gte_write_ctrl(2, r_t6);
    gte_write_ctrl(4, r_t7);
    return r_v0;

    return r_v0;
}

u32 psx_func_80044078(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(6);
    gte_write_data(30, r_a0);
    r_v0 = gte_read_data(31);
    return r_v0;
    CYCLES(2);
    return r_v0;
}

u32 psx_func_80044098(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(25);
    r_t0 = gte_read_ctrl(21);
    r_t1 = gte_read_ctrl(22);
    r_t2 = gte_read_ctrl(23);
    SW(r_a1 + 116, r_t0);
    SW(r_a1 + 120, r_t1);
    SW(r_a1 + 124, r_t2);
    r_t3 = 0 + 1;
    r_t0 = r_t3 << (r_a2 & 31);
    r_t1 = r_t3 << (r_a3 & 31);
    r_t3 = 0 + 12;
    r_a2 = r_t3 - r_a2;
    r_a3 = r_t3 - r_a3;
    r_t3 = LW(r_a1 + 8);
    r_t4 = LW(r_a1 + 12);
    SW(r_a1 + 56, r_t3);
    SW(r_a1 + 60, r_t4);
    r_t5 = LW(r_a1 + 24);
    r_t6 = LW(r_a1 + 28);
    SW(r_a1 + 72, r_t5);
    SW(r_a1 + 76, r_t6);
    r_t3 = LH(r_a1 + 40);
    r_t4 = LH(r_a1 + 44);
    SH(r_a1 + 82, r_t3);
    SH(r_a1 + 86, r_t4);
    r_v0 = 0 + 0;
L_800440FC:;
    CYCLES(3);
    r_t3 = r_t0 - r_v0;
    cond = ((s32)r_t3 <= 0);
    r_t3 = r_t3 + -1;
    if (cond) goto L_80044544;
    CYCLES(96);
    r_t3 = r_t3 << (r_a2 & 31);
    gte_write_data(8, r_t3);
    r_t3 = LW(r_a1 + 56);
    r_t4 = LW(r_a1 + 60);
    SW(r_a1 + 48, r_t3);
    SW(r_a1 + 52, r_t4);
    r_t5 = LW(r_a1 + 72);
    r_t6 = LW(r_a1 + 76);
    SW(r_a1 + 64, r_t5);
    SW(r_a1 + 68, r_t6);
    r_t3 = LB(r_a1 + 40);
    r_t4 = LB(r_a1 + 41);
    gte_write_ctrl(21, r_t3);
    gte_write_ctrl(22, r_t4);
    r_t5 = LB(r_a1 + 42);
    r_t6 = LB(r_a1 + 43);
    gte_write_data(9, r_t5);
    gte_write_data(10, r_t6);
    r_t3 = LH(r_a1 + 82);
    r_t4 = LH(r_a1 + 86);
    SH(r_a1 + 80, r_t3);
    SH(r_a1 + 84, r_t4);
    gte_command(0x0980011u);
    r_t3 = LB(r_a1 + 44);
    r_t4 = LB(r_a1 + 45);
    r_t5 = LB(r_a1 + 46);
    r_t6 = LB(r_a1 + 47);
    gte_write_ctrl(21, r_t3);
    gte_write_ctrl(22, r_t4);
    r_t3 = gte_read_data(9);
    r_t4 = gte_read_data(10);
    gte_write_data(9, r_t5);
    gte_write_data(10, r_t6);
    SB(r_a1 + 82, r_t3);
    SB(r_a1 + 83, r_t4);
    gte_command(0x0980011u);
    r_t3 = (u32)(s32)(s16)LH(r_a1 + 8);
    r_t4 = (u32)(s32)(s16)LH(r_a1 + 10);
    r_t5 = (u32)(s32)(s16)LH(r_a1 + 12);
    r_t6 = (u32)(s32)(s16)LH(r_a1 + 16);
    r_t7 = (u32)(s32)(s16)LH(r_a1 + 18);
    r_t8 = (u32)(s32)(s16)LH(r_a1 + 20);
    gte_write_ctrl(21, r_t3);
    gte_write_ctrl(22, r_t4);
    gte_write_ctrl(23, r_t5);
    r_t3 = gte_read_data(9);
    r_t4 = gte_read_data(10);
    gte_write_data(9, r_t6);
    gte_write_data(10, r_t7);
    gte_write_data(11, r_t8);
    SB(r_a1 + 86, r_t3);
    SB(r_a1 + 87, r_t4);
    gte_command(0x0980011u);
    r_t3 = (u32)(s32)(s16)LH(r_a1 + 24);
    r_t4 = (u32)(s32)(s16)LH(r_a1 + 26);
    r_t5 = (u32)(s32)(s16)LH(r_a1 + 28);
    r_t6 = (u32)(s32)(s16)LH(r_a1 + 32);
    r_t7 = (u32)(s32)(s16)LH(r_a1 + 34);
    r_t8 = (u32)(s32)(s16)LH(r_a1 + 36);
    gte_write_ctrl(21, r_t3);
    gte_write_ctrl(22, r_t4);
    gte_write_ctrl(23, r_t5);
    r_t3 = gte_read_data(9);
    r_t4 = gte_read_data(10);
    r_t5 = gte_read_data(11);
    r_t3 = r_t3 & 65535u;
    r_t4 = r_t4 << 16;
    r_t3 = r_t3 | r_t4;
    gte_write_data(9, r_t6);
    gte_write_data(10, r_t7);
    gte_write_data(11, r_t8);
    SW(r_a1 + 56, r_t3);
    SW(r_a1 + 60, r_t5);
    gte_command(0x0980011u);
    gte_write_data(0, LW(r_a1 + 48));
    gte_write_data(1, LW(r_a1 + 52));
    gte_write_data(2, LW(r_a1 + 56));
    gte_write_data(3, LW(r_a1 + 60));
    r_t3 = gte_read_data(9);
    r_t3 = gte_read_data(9);
    r_t4 = gte_read_data(10);
    r_t5 = gte_read_data(11);
    r_t3 = r_t3 & 65535u;
    gte_command(0x0280030u);
    r_t4 = r_t4 << 16;
    r_t3 = r_t3 | r_t4;
    SW(r_a1 + 72, r_t3);
    SW(r_a1 + 76, r_t5);
    r_t3 = LH(r_a1 + 80);
    r_t4 = LH(r_a1 + 82);
    SH(r_a1 + 88, r_t3);
    SH(r_a1 + 90, r_t4);
    r_t3 = gte_read_data(12);
    SW(r_a1 + 92, gte_read_data(12));
    SW(r_a1 + 96, gte_read_data(13));
    r_v1 = 0 + 0;
L_80044288:;
    CYCLES(3);
    r_t3 = r_t1 - r_v1;
    cond = ((s32)r_t3 <= 0);
    r_t3 = r_t3 + -1;
    if (cond) goto L_80044538;
    CYCLES(107);
    r_t3 = r_t3 << (r_a3 & 31);
    gte_write_data(8, r_t3);
    r_t3 = (u32)(s32)(s16)LH(r_a1 + 48);
    r_t4 = (u32)(s32)(s16)LH(r_a1 + 50);
    r_t5 = (u32)(s32)(s16)LH(r_a1 + 52);
    r_t6 = (u32)(s32)(s16)LH(r_a1 + 64);
    r_t7 = (u32)(s32)(s16)LH(r_a1 + 66);
    r_t8 = (u32)(s32)(s16)LH(r_a1 + 68);
    gte_write_ctrl(21, r_t3);
    gte_write_ctrl(22, r_t4);
    gte_write_ctrl(23, r_t5);
    gte_write_data(9, r_t6);
    gte_write_data(10, r_t7);
    gte_write_data(11, r_t8);
    r_t3 = (u32)(s32)(s16)LH(r_a1 + 56);
    gte_command(0x0980011u);
    r_t4 = (u32)(s32)(s16)LH(r_a1 + 58);
    r_t5 = (u32)(s32)(s16)LH(r_a1 + 60);
    r_t6 = (u32)(s32)(s16)LH(r_a1 + 72);
    r_t7 = (u32)(s32)(s16)LH(r_a1 + 74);
    r_t8 = (u32)(s32)(s16)LH(r_a1 + 76);
    gte_write_ctrl(21, r_t3);
    gte_write_ctrl(22, r_t4);
    gte_write_ctrl(23, r_t5);
    r_t3 = gte_read_data(9);
    r_t3 = gte_read_data(9);
    r_t4 = gte_read_data(10);
    r_t5 = gte_read_data(11);
    gte_write_data(9, r_t6);
    gte_write_data(10, r_t7);
    gte_write_data(11, r_t8);
    r_t3 = r_t3 & 65535u;
    gte_command(0x0980011u);
    r_t4 = r_t4 << 16;
    r_t3 = r_t3 | r_t4;
    gte_write_data(0, r_t3);
    gte_write_data(1, r_t5);
    r_t3 = LB(r_a1 + 80);
    r_t4 = LB(r_a1 + 81);
    r_t6 = LB(r_a1 + 84);
    r_t7 = LB(r_a1 + 85);
    gte_write_ctrl(21, r_t3);
    gte_write_ctrl(22, r_t4);
    r_t3 = gte_read_data(9);
    r_t4 = gte_read_data(10);
    r_t5 = gte_read_data(11);
    gte_write_data(9, r_t6);
    gte_write_data(10, r_t7);
    r_t3 = r_t3 & 65535u;
    r_t4 = r_t4 << 16;
    r_t3 = r_t3 | r_t4;
    gte_write_data(2, r_t3);
    gte_write_data(3, r_t5);
    r_t5 = LH(r_a1 + 0);
    gte_command(0x0980011u);
    r_t3 = LH(r_a1 + 88);
    r_t4 = LH(r_a1 + 90);
    r_t5 = r_t5 << 16;
    r_t3 = r_t3 | r_t5;
    SW(r_a0 + 12, r_t3);
    SH(r_a0 + 28, r_t4);
    r_t3 = LB(r_a1 + 82);
    r_t4 = LB(r_a1 + 83);
    r_t6 = LB(r_a1 + 86);
    r_t7 = LB(r_a1 + 87);
    r_t5 = LH(r_a1 + 2);
    gte_write_ctrl(21, r_t3);
    gte_write_ctrl(22, r_t4);
    r_t5 = r_t5 << 16;
    r_t3 = gte_read_data(9);
    r_t4 = gte_read_data(10);
    gte_write_data(9, r_t6);
    gte_write_data(10, r_t7);
    r_t3 = r_t3 & 255u;
    r_t4 = r_t4 << 8;
    gte_command(0x0980011u);
    r_t3 = r_t3 | r_t4;
    r_t3 = r_t3 | r_t5;
    SH(r_a1 + 88, r_t3);
    SW(r_a0 + 20, r_t3);
    r_t3 = gte_read_data(9);
    r_t3 = gte_read_data(9);
    r_t4 = gte_read_data(10);
    r_t3 = r_t3 & 255u;
    gte_command(0x0280030u);
    r_t4 = r_t4 << 8;
    r_t3 = r_t3 | r_t4;
    r_t4 = LW(r_a1 + 112);
    SH(r_a1 + 90, r_t3);
    SH(r_a0 + 36, r_t3);
    SW(r_a0 + 4, r_t4);
    r_t4 = (u32)(s32)(s16)LH(r_a1 + 92);
    r_t5 = (u32)(s32)(s16)LH(r_a1 + 96);
    r_t2 = (u32)(s32)(s16)LH(r_a1 + 94);
    r_t3 = (u32)(s32)(s16)LH(r_a1 + 98);
    r_t6 = LW(r_a1 + 92);
    r_t7 = LW(r_a1 + 96);
    SW(r_a0 + 8, r_t6);
    SW(r_a0 + 24, r_t7);
    SW(r_a1 + 100, gte_read_data(12));
    SW(r_a1 + 104, gte_read_data(13));
    r_t8 = 0 + 320;
    r_t6 = (u32)(s32)(s16)LH(r_a1 + 100);
    r_t7 = (u32)(s32)(s16)LH(r_a1 + 104);
    r_at = ((s32)r_t8 < (s32)r_t4);
    cond = (r_at == 0);
    r_at = ((s32)r_t8 < (s32)r_t5);
    if (cond) goto L_80044460;
    CYCLES(2);
    cond = (r_at == 0);
    r_at = ((s32)r_t8 < (s32)r_t6);
    if (cond) goto L_80044460;
    CYCLES(2);
    cond = (r_at == 0);
    r_at = ((s32)r_t8 < (s32)r_t7);
    if (cond) goto L_80044460;
    CYCLES(2);
    cond = (r_at == 0);
    if (cond) goto L_80044460;
    CYCLES(2);
    cond = (0 == 0);
    if (cond) goto L_80044524;

L_80044460:;
    CYCLES(4);
    r_t8 = 0 + 0;
    r_at = ((s32)r_t4 < (s32)r_t8);
    cond = (r_at == 0);
    r_at = ((s32)r_t5 < (s32)r_t8);
    if (cond) goto L_80044490;
    CYCLES(2);
    cond = (r_at == 0);
    r_at = ((s32)r_t6 < (s32)r_t8);
    if (cond) goto L_80044490;
    CYCLES(2);
    cond = (r_at == 0);
    r_at = ((s32)r_t7 < (s32)r_t8);
    if (cond) goto L_80044490;
    CYCLES(2);
    cond = (r_at == 0);
    if (cond) goto L_80044490;
    CYCLES(2);
    cond = (0 == 0);
    if (cond) goto L_80044524;

L_80044490:;
    CYCLES(6);
    r_t8 = 0 + 240;
    r_t6 = (u32)(s32)(s16)LH(r_a1 + 102);
    r_t7 = (u32)(s32)(s16)LH(r_a1 + 106);
    r_at = ((s32)r_t8 < (s32)r_t2);
    cond = (r_at == 0);
    r_at = ((s32)r_t8 < (s32)r_t3);
    if (cond) goto L_800444C8;
    CYCLES(2);
    cond = (r_at == 0);
    r_at = ((s32)r_t8 < (s32)r_t6);
    if (cond) goto L_800444C8;
    CYCLES(2);
    cond = (r_at == 0);
    r_at = ((s32)r_t8 < (s32)r_t7);
    if (cond) goto L_800444C8;
    CYCLES(2);
    cond = (r_at == 0);
    if (cond) goto L_800444C8;
    CYCLES(2);
    cond = (0 == 0);
    if (cond) goto L_80044524;

L_800444C8:;
    CYCLES(4);
    r_t8 = 0 + 0;
    r_at = ((s32)r_t2 < (s32)r_t8);
    cond = (r_at == 0);
    r_at = ((s32)r_t3 < (s32)r_t8);
    if (cond) goto L_800444F8;
    CYCLES(2);
    cond = (r_at == 0);
    r_at = ((s32)r_t6 < (s32)r_t8);
    if (cond) goto L_800444F8;
    CYCLES(2);
    cond = (r_at == 0);
    r_at = ((s32)r_t7 < (s32)r_t8);
    if (cond) goto L_800444F8;
    CYCLES(2);
    cond = (r_at == 0);
    if (cond) goto L_800444F8;
    CYCLES(2);
    cond = (0 == 0);
    if (cond) goto L_80044524;

L_800444F8:;
    CYCLES(11);
    r_t2 = LW(r_a1 + 4);
    r_t8 = r_a0 << 8;
    r_t5 = LW(r_t2 + 0);
    r_t8 = r_t8 >> 8;
    r_at = 2304u << 16;
    r_t5 = r_t5 | r_at;
    SW(r_t2 + 0, r_t8);
    SW(r_a0 + 0, r_t5);
    SW(r_a0 + 16, gte_read_data(12));
    SW(r_a0 + 32, gte_read_data(13));
    r_a0 = r_a0 + 40;
L_80044524:;
    CYCLES(5);
    SW(r_a1 + 92, gte_read_data(12));
    SW(r_a1 + 96, gte_read_data(13));
    r_v1 = r_v1 + 1;
    cond = (0 == 0);
    if (cond) goto L_80044288;

L_80044538:;
    CYCLES(3);
    r_v0 = r_v0 + 1;
    cond = (0 == 0);
    if (cond) goto L_800440FC;

L_80044544:;
    CYCLES(9);
    r_v0 = r_a0 + 0;
    r_t0 = LW(r_a1 + 116);
    r_t1 = LW(r_a1 + 120);
    r_t2 = LW(r_a1 + 124);
    gte_write_ctrl(21, r_t0);
    gte_write_ctrl(22, r_t1);
    gte_write_ctrl(23, r_t2);
    return r_v0;

    return r_v0;
}

u32 psx_func_80044568(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(27);
    r_t6 = (u32)(s32)(s16)LH(r_a0 + 0);
    r_v0 = r_a1 + 0;
    SH(r_a1 + 0, r_t6);
    r_t7 = (u32)(s32)(s16)LH(r_a0 + 6);
    SH(r_a1 + 2, r_t7);
    r_t8 = (u32)(s32)(s16)LH(r_a0 + 12);
    SH(r_a1 + 4, r_t8);
    r_t9 = (u32)(s32)(s16)LH(r_a0 + 2);
    SH(r_a1 + 6, r_t9);
    r_t0 = (u32)(s32)(s16)LH(r_a0 + 8);
    SH(r_a1 + 8, r_t0);
    r_t1 = (u32)(s32)(s16)LH(r_a0 + 14);
    SH(r_a1 + 10, r_t1);
    r_t2 = (u32)(s32)(s16)LH(r_a0 + 4);
    SH(r_a1 + 12, r_t2);
    r_t3 = (u32)(s32)(s16)LH(r_a0 + 10);
    SH(r_a1 + 14, r_t3);
    r_t4 = (u32)(s32)(s16)LH(r_a0 + 16);
    SH(r_a1 + 16, r_t4);
    return r_v0;

    return r_v0;
}

u32 psx_func_800445D4(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(10);
    g_sp = g_sp + -64;
    SW(g_sp + 24, r_s1);
    r_s1 = r_a0 + 0;
    SW(g_sp + 36, r_ra);
    SW(g_sp + 32, r_s3);
    SW(g_sp + 28, r_s2);
    SW(g_sp + 20, r_s0);
    r_a0 = (u32)(s32)(s16)LH(r_s1 + 0);
    r_s0 = r_a1 + 0;
    r_v0 = psx_rcos(r_a0, r_a1, r_a2, r_a3);
    CYCLES(3);
    r_a0 = (u32)(s32)(s16)LH(r_s1 + 2);
    r_s2 = r_v0 + 0;
    r_v0 = psx_rcos(r_a0, r_a1, r_a2, r_a3);
    CYCLES(3);
    r_a0 = (u32)(s32)(s16)LH(r_s1 + 4);
    r_s3 = r_v0 + 0;
    r_v0 = psx_rcos(r_a0, r_a1, r_a2, r_a3);
    CYCLES(4);
    r_a3 = r_v0 + 0;
    r_a0 = (u32)(s32)(s16)LH(r_s1 + 0);
    SW(g_sp + 52, r_a3);
    r_v0 = psx_rsin(r_a0, r_a1, r_a2, r_a3);
    CYCLES(5);
    r_a3 = LW(g_sp + 52);
    r_a1 = r_v0 + 0;
    r_a0 = (u32)(s32)(s16)LH(r_s1 + 2);
    SW(g_sp + 48, r_a1);
    r_v0 = psx_rsin(r_a0, r_a1, r_a2, r_a3);
    CYCLES(6);
    r_a1 = LW(g_sp + 48);
    r_a3 = LW(g_sp + 52);
    r_a2 = 0 - r_v0;
    r_a0 = (u32)(s32)(s16)LH(r_s1 + 4);
    SW(g_sp + 44, r_a2);
    r_v0 = psx_rsin(r_a0, r_a1, r_a2, r_a3);
    CYCLES(74);
    r_a3 = LW(g_sp + 52);
    r_a2 = LW(g_sp + 44);
    { u64 t = (u64)r_a3 * (u64)r_s3; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_a1 = LW(g_sp + 48);
    r_t6 = r_lo;
    r_t7 = (u32)((s32)r_t6 >> 12);
    SH(r_s0 + 0, r_t7);
    { u64 t = (u64)r_a3 * (u64)r_a2; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_v1 = r_lo;
    r_v1 = (u32)((s32)r_v1 >> 12);
    { u64 t = (u64)r_v0 * (u64)r_s2; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t8 = r_lo;
    r_t9 = (u32)((s32)r_t8 >> 12);
    { u64 t = (u64)r_v1 * (u64)r_a1; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t0 = r_lo;
    r_t1 = (u32)((s32)r_t0 >> 12);
    r_t2 = r_t9 - r_t1;
    { u64 t = (u64)r_v0 * (u64)r_a1; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    SH(r_s0 + 6, r_t2);
    r_t3 = r_lo;
    r_t4 = (u32)((s32)r_t3 >> 12);
    { u64 t = (u64)r_v1 * (u64)r_s2; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t5 = r_lo;
    r_t6 = (u32)((s32)r_t5 >> 12);
    r_t7 = r_t4 + r_t6;
    { u64 t = (u64)r_v0 * (u64)r_s3; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    SH(r_s0 + 12, r_t7);
    r_t8 = r_lo;
    r_t0 = 0 - r_t8;
    r_t9 = (u32)((s32)r_t0 >> 12);
    { u64 t = (u64)r_v0 * (u64)r_a2; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    SH(r_s0 + 2, r_t9);
    r_v0 = r_s0 + 0;
    r_a0 = r_lo;
    r_a0 = (u32)((s32)r_a0 >> 12);
    { u64 t = (u64)r_a3 * (u64)r_s2; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t1 = r_lo;
    r_t2 = (u32)((s32)r_t1 >> 12);
    r_t1 = 0 - r_a2;
    { u64 t = (u64)r_a0 * (u64)r_a1; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    SH(r_s0 + 4, r_t1);
    r_t3 = r_lo;
    r_t5 = (u32)((s32)r_t3 >> 12);
    r_t4 = r_t2 + r_t5;
    { u64 t = (u64)r_a3 * (u64)r_a1; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    SH(r_s0 + 8, r_t4);
    r_t6 = r_lo;
    r_t7 = (u32)((s32)r_t6 >> 12);
    { u64 t = (u64)r_a0 * (u64)r_s2; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t8 = r_lo;
    r_t0 = (u32)((s32)r_t8 >> 12);
    r_t9 = r_t7 - r_t0;
    { u64 t = (u64)r_s3 * (u64)r_a1; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    SH(r_s0 + 14, r_t9);
    r_t3 = r_lo;
    r_t2 = 0 - r_t3;
    r_t5 = (u32)((s32)r_t2 >> 12);
    { u64 t = (u64)r_s3 * (u64)r_s2; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    SH(r_s0 + 10, r_t5);
    r_t4 = r_lo;
    r_t6 = (u32)((s32)r_t4 >> 12);
    SH(r_s0 + 16, r_t6);
    r_ra = LW(g_sp + 36);
    r_s3 = LW(g_sp + 32);
    r_s2 = LW(g_sp + 28);
    r_s1 = LW(g_sp + 24);
    r_s0 = LW(g_sp + 20);
    g_sp = g_sp + 64;
    return r_v0;

    return r_v0;
}

u32 psx_func_80044778(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(10);
    g_sp = g_sp + -64;
    SW(g_sp + 24, r_s1);
    r_s1 = r_a0 + 0;
    SW(g_sp + 36, r_ra);
    SW(g_sp + 32, r_s3);
    SW(g_sp + 28, r_s2);
    SW(g_sp + 20, r_s0);
    r_a0 = (u32)(s32)(s16)LH(r_s1 + 0);
    r_s0 = r_a1 + 0;
    r_v0 = psx_rcos(r_a0, r_a1, r_a2, r_a3);
    CYCLES(3);
    r_a0 = (u32)(s32)(s16)LH(r_s1 + 2);
    r_s3 = r_v0 + 0;
    r_v0 = psx_rcos(r_a0, r_a1, r_a2, r_a3);
    CYCLES(3);
    r_a0 = (u32)(s32)(s16)LH(r_s1 + 4);
    r_s2 = r_v0 + 0;
    r_v0 = psx_rcos(r_a0, r_a1, r_a2, r_a3);
    CYCLES(4);
    r_a2 = r_v0 + 0;
    r_a0 = (u32)(s32)(s16)LH(r_s1 + 0);
    SW(g_sp + 52, r_a2);
    r_v0 = psx_rsin(r_a0, r_a1, r_a2, r_a3);
    CYCLES(5);
    r_a2 = LW(g_sp + 52);
    r_a3 = r_v0 + 0;
    r_a0 = (u32)(s32)(s16)LH(r_s1 + 2);
    SW(g_sp + 48, r_a3);
    r_v0 = psx_rsin(r_a0, r_a1, r_a2, r_a3);
    CYCLES(6);
    r_a2 = LW(g_sp + 52);
    r_a3 = LW(g_sp + 48);
    r_a1 = r_v0 + 0;
    r_a0 = (u32)(s32)(s16)LH(r_s1 + 4);
    SW(g_sp + 44, r_a1);
    r_v0 = psx_rsin(r_a0, r_a1, r_a2, r_a3);
    CYCLES(73);
    r_a1 = LW(g_sp + 44);
    r_a3 = LW(g_sp + 48);
    r_a2 = LW(g_sp + 52);
    { u64 t = (u64)r_a1 * (u64)r_a3; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_v1 = r_lo;
    r_v1 = (u32)((s32)r_v1 >> 12);
    { u64 t = (u64)r_s2 * (u64)r_a2; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t6 = r_lo;
    r_t7 = (u32)((s32)r_t6 >> 12);
    { u64 t = (u64)r_v1 * (u64)r_v0; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t8 = r_lo;
    r_t9 = (u32)((s32)r_t8 >> 12);
    r_t0 = r_t7 + r_t9;
    { u64 t = (u64)r_v0 * (u64)r_s3; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    SH(r_s0 + 0, r_t0);
    r_t1 = r_lo;
    r_t2 = (u32)((s32)r_t1 >> 12);
    SH(r_s0 + 6, r_t2);
    { u64 t = (u64)r_s2 * (u64)r_a3; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_a0 = r_lo;
    r_a0 = (u32)((s32)r_a0 >> 12);
    { u64 t = (u64)r_a0 * (u64)r_v0; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t3 = r_lo;
    r_t4 = (u32)((s32)r_t3 >> 12);
    { u64 t = (u64)r_a1 * (u64)r_a2; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t5 = r_lo;
    r_t6 = (u32)((s32)r_t5 >> 12);
    r_t8 = r_t4 - r_t6;
    { u64 t = (u64)r_v1 * (u64)r_a2; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    SH(r_s0 + 12, r_t8);
    r_t7 = r_lo;
    r_t9 = (u32)((s32)r_t7 >> 12);
    { u64 t = (u64)r_s2 * (u64)r_v0; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t0 = r_lo;
    r_t1 = (u32)((s32)r_t0 >> 12);
    r_t2 = r_t9 - r_t1;
    { u64 t = (u64)r_a2 * (u64)r_s3; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    SH(r_s0 + 2, r_t2);
    r_t2 = 0 - r_a3;
    SH(r_s0 + 10, r_t2);
    r_t3 = r_lo;
    r_t5 = (u32)((s32)r_t3 >> 12);
    SH(r_s0 + 8, r_t5);
    { u64 t = (u64)r_a1 * (u64)r_v0; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_v0 = r_s0 + 0;
    r_t4 = r_lo;
    r_t6 = (u32)((s32)r_t4 >> 12);
    { u64 t = (u64)r_a0 * (u64)r_a2; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t8 = r_lo;
    r_t7 = (u32)((s32)r_t8 >> 12);
    r_t0 = r_t6 + r_t7;
    { u64 t = (u64)r_a1 * (u64)r_s3; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    SH(r_s0 + 14, r_t0);
    r_t9 = r_lo;
    r_t1 = (u32)((s32)r_t9 >> 12);
    SH(r_s0 + 4, r_t1);
    { u64 t = (u64)r_s2 * (u64)r_s3; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t3 = r_lo;
    r_t5 = (u32)((s32)r_t3 >> 12);
    SH(r_s0 + 16, r_t5);
    r_ra = LW(g_sp + 36);
    r_s3 = LW(g_sp + 32);
    r_s2 = LW(g_sp + 28);
    r_s1 = LW(g_sp + 24);
    r_s0 = LW(g_sp + 20);
    g_sp = g_sp + 64;
    return r_v0;

    return r_v0;
}

u32 psx_func_80044918(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(6);
    g_sp = g_sp + -40;
    SW(g_sp + 40, r_a0);
    SW(g_sp + 28, r_ra);
    r_a0 = (u32)(s32)(s16)LH(g_sp + 40);
    SW(g_sp + 44, r_a1);
    r_v0 = psx_rcos(r_a0, r_a1, r_a2, r_a3);
    CYCLES(5);
    r_a1 = LW(g_sp + 44);
    r_v1 = r_v0 + 0;
    r_a0 = (u32)(s32)(s16)LH(g_sp + 40);
    SW(g_sp + 36, r_v1);
    r_v0 = psx_rsin(r_a0, r_a1, r_a2, r_a3);
    CYCLES(73);
    r_a1 = LW(g_sp + 44);
    r_v1 = LW(g_sp + 36);
    r_a0 = (u32)(s32)(s16)LH(r_a1 + 6);
    r_a2 = (u32)(s32)(s16)LH(r_a1 + 12);
    { u64 t = (u64)r_v1 * (u64)r_a0; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_a3 = (u32)(s32)(s16)LH(r_a1 + 8);
    r_t0 = (u32)(s32)(s16)LH(r_a1 + 14);
    r_t1 = (u32)(s32)(s16)LH(r_a1 + 10);
    r_t2 = (u32)(s32)(s16)LH(r_a1 + 16);
    r_t6 = r_lo;
    { u64 t = (u64)r_v0 * (u64)r_a2; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t7 = r_lo;
    r_t3 = r_t6 - r_t7;
    r_t3 = (u32)((s32)r_t3 >> 12);
    { u64 t = (u64)r_v1 * (u64)r_a3; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t3 = r_t3 << 16;
    r_t3 = (u32)((s32)r_t3 >> 16);
    SH(r_a1 + 6, r_t3);
    r_t8 = r_lo;
    { u64 t = (u64)r_v0 * (u64)r_t0; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t9 = r_lo;
    r_t4 = r_t8 - r_t9;
    r_t4 = (u32)((s32)r_t4 >> 12);
    { u64 t = (u64)r_v1 * (u64)r_t1; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t4 = r_t4 << 16;
    r_t4 = (u32)((s32)r_t4 >> 16);
    SH(r_a1 + 8, r_t4);
    r_t6 = r_lo;
    { u64 t = (u64)r_v0 * (u64)r_t2; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t7 = r_lo;
    r_t5 = r_t6 - r_t7;
    r_t5 = (u32)((s32)r_t5 >> 12);
    { u64 t = (u64)r_v0 * (u64)r_a0; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t5 = r_t5 << 16;
    r_t5 = (u32)((s32)r_t5 >> 16);
    SH(r_a1 + 10, r_t5);
    r_t8 = r_lo;
    { u64 t = (u64)r_v1 * (u64)r_a2; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t9 = r_lo;
    r_t6 = r_t8 + r_t9;
    r_t7 = (u32)((s32)r_t6 >> 12);
    { u64 t = (u64)r_v0 * (u64)r_a3; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    SH(r_a1 + 12, r_t7);
    r_t8 = r_lo;
    { u64 t = (u64)r_v1 * (u64)r_t0; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t9 = r_lo;
    r_t6 = r_t8 + r_t9;
    r_t7 = (u32)((s32)r_t6 >> 12);
    { u64 t = (u64)r_v0 * (u64)r_t1; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    SH(r_a1 + 14, r_t7);
    r_v0 = r_a1 + 0;
    r_t8 = r_lo;
    { u64 t = (u64)r_v1 * (u64)r_t2; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t9 = r_lo;
    r_t6 = r_t8 + r_t9;
    r_t7 = (u32)((s32)r_t6 >> 12);
    SH(r_a1 + 16, r_t7);
    r_ra = LW(g_sp + 28);
    g_sp = g_sp + 40;
    return r_v0;

    return r_v0;
}

u32 psx_func_80044A68(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(6);
    g_sp = g_sp + -40;
    SW(g_sp + 40, r_a0);
    SW(g_sp + 28, r_ra);
    r_a0 = (u32)(s32)(s16)LH(g_sp + 40);
    SW(g_sp + 44, r_a1);
    r_v0 = psx_rcos(r_a0, r_a1, r_a2, r_a3);
    CYCLES(5);
    r_a1 = LW(g_sp + 44);
    r_a2 = r_v0 + 0;
    r_a0 = (u32)(s32)(s16)LH(g_sp + 40);
    SW(g_sp + 36, r_a2);
    r_v0 = psx_rsin(r_a0, r_a1, r_a2, r_a3);
    CYCLES(74);
    r_a1 = LW(g_sp + 44);
    r_a2 = LW(g_sp + 36);
    r_a0 = (u32)(s32)(s16)LH(r_a1 + 0);
    r_a3 = (u32)(s32)(s16)LH(r_a1 + 12);
    { u64 t = (u64)r_a2 * (u64)r_a0; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_v1 = 0 - r_v0;
    r_t0 = (u32)(s32)(s16)LH(r_a1 + 2);
    r_t1 = (u32)(s32)(s16)LH(r_a1 + 14);
    r_t2 = (u32)(s32)(s16)LH(r_a1 + 4);
    r_t3 = (u32)(s32)(s16)LH(r_a1 + 16);
    r_v0 = r_a1 + 0;
    r_t6 = r_lo;
    { u64 t = (u64)r_v1 * (u64)r_a3; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t7 = r_lo;
    r_t4 = r_t6 - r_t7;
    r_t4 = (u32)((s32)r_t4 >> 12);
    { u64 t = (u64)r_a2 * (u64)r_t0; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t4 = r_t4 << 16;
    r_t4 = (u32)((s32)r_t4 >> 16);
    SH(r_a1 + 0, r_t4);
    r_t8 = r_lo;
    { u64 t = (u64)r_v1 * (u64)r_t1; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t9 = r_lo;
    r_t5 = r_t8 - r_t9;
    r_t5 = (u32)((s32)r_t5 >> 12);
    { u64 t = (u64)r_a2 * (u64)r_t2; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t5 = r_t5 << 16;
    r_t5 = (u32)((s32)r_t5 >> 16);
    SH(r_a1 + 2, r_t5);
    r_t6 = r_lo;
    { u64 t = (u64)r_v1 * (u64)r_t3; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t7 = r_lo;
    r_ra = r_t6 - r_t7;
    r_ra = (u32)((s32)r_ra >> 12);
    { u64 t = (u64)r_v1 * (u64)r_a0; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_ra = r_ra << 16;
    r_ra = (u32)((s32)r_ra >> 16);
    SH(r_a1 + 4, r_ra);
    r_t8 = r_lo;
    { u64 t = (u64)r_a2 * (u64)r_a3; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t9 = r_lo;
    r_t6 = r_t8 + r_t9;
    r_t7 = (u32)((s32)r_t6 >> 12);
    { u64 t = (u64)r_v1 * (u64)r_t0; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    SH(r_a1 + 12, r_t7);
    r_t8 = r_lo;
    { u64 t = (u64)r_a2 * (u64)r_t1; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t9 = r_lo;
    r_t6 = r_t8 + r_t9;
    r_t7 = (u32)((s32)r_t6 >> 12);
    { u64 t = (u64)r_v1 * (u64)r_t2; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    SH(r_a1 + 14, r_t7);
    r_t8 = r_lo;
    { u64 t = (u64)r_a2 * (u64)r_t3; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t9 = r_lo;
    r_t6 = r_t8 + r_t9;
    r_t7 = (u32)((s32)r_t6 >> 12);
    SH(r_a1 + 16, r_t7);
    r_ra = LW(g_sp + 28);
    g_sp = g_sp + 40;
    return r_v0;

    return r_v0;
}

u32 psx_func_80044BBC(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(6);
    g_sp = g_sp + -40;
    SW(g_sp + 40, r_a0);
    SW(g_sp + 28, r_ra);
    r_a0 = (u32)(s32)(s16)LH(g_sp + 40);
    SW(g_sp + 44, r_a1);
    r_v0 = psx_rcos(r_a0, r_a1, r_a2, r_a3);
    CYCLES(5);
    r_a1 = LW(g_sp + 44);
    r_v1 = r_v0 + 0;
    r_a0 = (u32)(s32)(s16)LH(g_sp + 40);
    SW(g_sp + 36, r_v1);
    r_v0 = psx_rsin(r_a0, r_a1, r_a2, r_a3);
    CYCLES(73);
    r_a1 = LW(g_sp + 44);
    r_v1 = LW(g_sp + 36);
    r_a0 = (u32)(s32)(s16)LH(r_a1 + 0);
    r_a2 = (u32)(s32)(s16)LH(r_a1 + 6);
    { u64 t = (u64)r_v1 * (u64)r_a0; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_a3 = (u32)(s32)(s16)LH(r_a1 + 2);
    r_t0 = (u32)(s32)(s16)LH(r_a1 + 8);
    r_t1 = (u32)(s32)(s16)LH(r_a1 + 4);
    r_t2 = (u32)(s32)(s16)LH(r_a1 + 10);
    r_t6 = r_lo;
    { u64 t = (u64)r_v0 * (u64)r_a2; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t7 = r_lo;
    r_t3 = r_t6 - r_t7;
    r_t3 = (u32)((s32)r_t3 >> 12);
    { u64 t = (u64)r_v1 * (u64)r_a3; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t3 = r_t3 << 16;
    r_t3 = (u32)((s32)r_t3 >> 16);
    SH(r_a1 + 0, r_t3);
    r_t8 = r_lo;
    { u64 t = (u64)r_v0 * (u64)r_t0; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t9 = r_lo;
    r_t4 = r_t8 - r_t9;
    r_t4 = (u32)((s32)r_t4 >> 12);
    { u64 t = (u64)r_v1 * (u64)r_t1; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t4 = r_t4 << 16;
    r_t4 = (u32)((s32)r_t4 >> 16);
    SH(r_a1 + 2, r_t4);
    r_t6 = r_lo;
    { u64 t = (u64)r_v0 * (u64)r_t2; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t7 = r_lo;
    r_t5 = r_t6 - r_t7;
    r_t5 = (u32)((s32)r_t5 >> 12);
    { u64 t = (u64)r_v0 * (u64)r_a0; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t5 = r_t5 << 16;
    r_t5 = (u32)((s32)r_t5 >> 16);
    SH(r_a1 + 4, r_t5);
    r_t8 = r_lo;
    { u64 t = (u64)r_v1 * (u64)r_a2; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t9 = r_lo;
    r_t6 = r_t8 + r_t9;
    r_t7 = (u32)((s32)r_t6 >> 12);
    { u64 t = (u64)r_v0 * (u64)r_a3; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    SH(r_a1 + 6, r_t7);
    r_t8 = r_lo;
    { u64 t = (u64)r_v1 * (u64)r_t0; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t9 = r_lo;
    r_t6 = r_t8 + r_t9;
    r_t7 = (u32)((s32)r_t6 >> 12);
    { u64 t = (u64)r_v0 * (u64)r_t1; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    SH(r_a1 + 8, r_t7);
    r_v0 = r_a1 + 0;
    r_t8 = r_lo;
    { u64 t = (u64)r_v1 * (u64)r_t2; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t9 = r_lo;
    r_t6 = r_t8 + r_t9;
    r_t7 = (u32)((s32)r_t6 >> 12);
    SH(r_a1 + 10, r_t7);
    r_ra = LW(g_sp + 28);
    g_sp = g_sp + 40;
    return r_v0;

    return r_v0;
}

u32 psx_rsin(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(4);
    g_sp = g_sp + -24;
    r_v1 = r_a0 + 0;
    cond = ((s32)r_v1 >= 0);
    SW(g_sp + 20, r_ra);
    if (cond) goto L_80044D44;
    CYCLES(3);
    r_v1 = 0 - r_v1;
    cond = ((s32)r_v1 >= 0);
    r_v1 = r_v1 & 4095u;
    if (cond) goto L_80044D34;
    CYCLES(2);
    cond = (r_v1 == 0);
    if (cond) goto L_80044D34;
    CYCLES(1);
    r_v1 = r_v1 + -4096;
L_80044D34:;
    CYCLES(2);
    r_a0 = r_v1 + 0;
    r_v0 = psx_rsin_quadrant(r_a0, r_a1, r_a2, r_a3);
    CYCLES(2);
    cond = (0 == 0);
    r_v0 = 0 - r_v0;
    if (cond) goto L_80044D60;

L_80044D44:;
    CYCLES(2);
    cond = ((s32)r_v1 >= 0);
    r_v1 = r_v1 & 4095u;
    if (cond) goto L_80044D58;
    CYCLES(2);
    cond = (r_v1 == 0);
    if (cond) goto L_80044D58;
    CYCLES(1);
    r_v1 = r_v1 + -4096;
L_80044D58:;
    CYCLES(2);
    r_a0 = r_v1 + 0;
    r_v0 = psx_rsin_quadrant(r_a0, r_a1, r_a2, r_a3);

L_80044D60:;
    CYCLES(4);
    r_ra = LW(g_sp + 20);
    g_sp = g_sp + 24;
    return r_v0;

    return r_v0;
}

u32 psx_rsin_quadrant(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(2);
    cond = ((s32)r_a0 < 0);
    r_at = ((s32)r_a0 < 1024);
    if (cond) goto L_80044D98;
    CYCLES(2);
    cond = (r_at == 0);
    r_at = ((s32)r_a0 < 1024);
    if (cond) goto L_80044D9C;
    CYCLES(6);
    r_t6 = r_a0 << 1;
    r_v0 = 32775u << 16;
    r_v0 = r_v0 + r_t6;
    r_v0 = (u32)(s32)(s16)LH(r_v0 + 24480);
    return r_v0;

L_80044D98:;
    CYCLES(1);
    r_at = ((s32)r_a0 < 1024);
L_80044D9C:;
    CYCLES(2);
    cond = (r_at != 0);
    r_at = ((s32)r_a0 < 2048);
    if (cond) goto L_80044DC8;
    CYCLES(2);
    cond = (r_at == 0);
    r_at = ((s32)r_a0 < 2048);
    if (cond) goto L_80044DCC;
    CYCLES(7);
    r_t7 = r_a0 << 1;
    r_t7 = 0 - r_t7;
    r_v0 = 32775u << 16;
    r_v0 = r_v0 + r_t7;
    r_v0 = (u32)(s32)(s16)LH(r_v0 + 28574);
    return r_v0;

L_80044DC8:;
    CYCLES(1);
    r_at = ((s32)r_a0 < 2048);
L_80044DCC:;
    CYCLES(2);
    cond = (r_at != 0);
    r_at = ((s32)r_a0 < 3072);
    if (cond) goto L_80044DF4;
    CYCLES(2);
    cond = (r_at == 0);
    r_at = ((s32)r_a0 < 3072);
    if (cond) goto L_80044DF8;
    CYCLES(6);
    r_t8 = r_a0 << 1;
    r_v0 = 32775u << 16;
    r_v0 = r_v0 + r_t8;
    r_v0 = (u32)(s32)(s16)LH(r_v0 + 20384);
    r_v0 = 0 - r_v0;
    return r_v0;

L_80044DF4:;
    CYCLES(1);
    r_at = ((s32)r_a0 < 3072);
L_80044DF8:;
    CYCLES(2);
    cond = (r_at != 0);
    r_at = ((s32)r_a0 < 4096);
    if (cond) goto L_80044E24;
    CYCLES(2);
    cond = (r_at == 0);
    if (cond) goto L_80044E24;
    CYCLES(7);
    r_t9 = r_a0 << 1;
    r_t9 = 0 - r_t9;
    r_v0 = 32775u << 16;
    r_v0 = r_v0 + r_t9;
    r_v0 = (u32)(s32)(s16)LH(r_v0 + 32670);
    r_v0 = 0 - r_v0;
L_80044E24:;
    CYCLES(2);
    return r_v0;

    return r_v0;
}

u32 psx_rcos(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(2);
    cond = ((s32)r_a0 >= 0);
    if (cond) goto L_80044E38;
    CYCLES(1);
    r_a0 = 0 - r_a0;
L_80044E38:;
    CYCLES(2);
    cond = ((s32)r_a0 >= 0);
    r_a0 = r_a0 & 4095u;
    if (cond) goto L_80044E4C;
    CYCLES(2);
    cond = (r_a0 == 0);
    if (cond) goto L_80044E4C;
    CYCLES(1);
    r_a0 = r_a0 + -4096;
L_80044E4C:;
    CYCLES(2);
    cond = ((s32)r_a0 < 0);
    r_at = ((s32)r_a0 < 1024);
    if (cond) goto L_80044E78;
    CYCLES(2);
    cond = (r_at == 0);
    r_at = ((s32)r_a0 < 1024);
    if (cond) goto L_80044E7C;
    CYCLES(7);
    r_t6 = r_a0 << 1;
    r_t6 = 0 - r_t6;
    r_v0 = 32775u << 16;
    r_v0 = r_v0 + r_t6;
    r_v0 = (u32)(s32)(s16)LH(r_v0 + 26526);
    return r_v0;

L_80044E78:;
    CYCLES(1);
    r_at = ((s32)r_a0 < 1024);
L_80044E7C:;
    CYCLES(2);
    cond = (r_at != 0);
    r_at = ((s32)r_a0 < 2048);
    if (cond) goto L_80044EA4;
    CYCLES(2);
    cond = (r_at == 0);
    r_at = ((s32)r_a0 < 2048);
    if (cond) goto L_80044EA8;
    CYCLES(6);
    r_t7 = r_a0 << 1;
    r_v0 = 32775u << 16;
    r_v0 = r_v0 + r_t7;
    r_v0 = (u32)(s32)(s16)LH(r_v0 + 22432);
    r_v0 = 0 - r_v0;
    return r_v0;

L_80044EA4:;
    CYCLES(1);
    r_at = ((s32)r_a0 < 2048);
L_80044EA8:;
    CYCLES(2);
    cond = (r_at != 0);
    r_at = ((s32)r_a0 < 3072);
    if (cond) goto L_80044ED4;
    CYCLES(2);
    cond = (r_at == 0);
    r_at = ((s32)r_a0 < 3072);
    if (cond) goto L_80044ED8;
    CYCLES(7);
    r_t8 = r_a0 << 1;
    r_t8 = 0 - r_t8;
    r_v0 = 32775u << 16;
    r_v0 = r_v0 + r_t8;
    r_v0 = (u32)(s32)(s16)LH(r_v0 + 30622);
    r_v0 = 0 - r_v0;
    return r_v0;

L_80044ED4:;
    CYCLES(1);
    r_at = ((s32)r_a0 < 3072);
L_80044ED8:;
    CYCLES(2);
    cond = (r_at != 0);
    r_at = ((s32)r_a0 < 4096);
    if (cond) goto L_80044EFC;
    CYCLES(2);
    cond = (r_at == 0);
    if (cond) goto L_80044EFC;
    CYCLES(5);
    r_t9 = r_a0 << 1;
    r_v0 = 32775u << 16;
    r_v0 = r_v0 + r_t9;
    r_v0 = (u32)(s32)(s16)LH(r_v0 + 18336);
L_80044EFC:;
    CYCLES(2);
    return r_v0;

    return r_v0;
}

u32 psx_func_80044F04(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(9);
    r_v1 = r_a0 + 0;
    r_t6 = 0 - r_v1;
    r_t7 = r_t6 << 6;
    if (r_a1) { r_lo = (u32)((s32)r_t7 / (s32)r_a1); r_hi = (u32)((s32)r_t7 % (s32)r_a1); }
    g_sp = g_sp + -24;
    SW(g_sp + 20, r_ra);
    r_a0 = r_lo;
    cond = (r_a1 != 0);
    if (cond) goto L_80044F2C;
    CYCLES(1);
    /* break */
L_80044F2C:;
    CYCLES(3);
    r_at = 0 + -1;
    cond = (r_a1 != r_at);
    r_at = 32768u << 16;
    if (cond) goto L_80044F44;
    CYCLES(2);
    cond = (r_t7 != r_at);
    if (cond) goto L_80044F44;
    CYCLES(1);
    /* break */
L_80044F44:;
    CYCLES(2);
    r_v0 = psx_func_8003FCC0(r_a0, r_a1, r_a2, r_a3);
    CYCLES(2);
    r_a0 = 320u << 16;
    r_v0 = psx_func_8003FCCC(r_a0, r_a1, r_a2, r_a3);
    CYCLES(4);
    r_ra = LW(g_sp + 20);
    g_sp = g_sp + 24;
    return r_v0;

    return r_v0;
}

u32 psx_func_80044F64(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(11);
    r_v1 = r_a0 + 0;
    r_t6 = r_v1 << 2;
    r_t6 = r_t6 + r_v1;
    r_t6 = r_t6 << 6;
    r_t6 = 0 - r_t6;
    if (r_a1) { r_lo = (u32)((s32)r_t6 / (s32)r_a1); r_hi = (u32)((s32)r_t6 % (s32)r_a1); }
    g_sp = g_sp + -24;
    SW(g_sp + 20, r_ra);
    r_a0 = r_lo;
    cond = (r_a1 != 0);
    if (cond) goto L_80044F94;
    CYCLES(1);
    /* break */
L_80044F94:;
    CYCLES(3);
    r_at = 0 + -1;
    cond = (r_a1 != r_at);
    r_at = 32768u << 16;
    if (cond) goto L_80044FAC;
    CYCLES(2);
    cond = (r_t6 != r_at);
    if (cond) goto L_80044FAC;
    CYCLES(1);
    /* break */
L_80044FAC:;
    CYCLES(2);
    r_v0 = psx_func_8003FCC0(r_a0, r_a1, r_a2, r_a3);
    CYCLES(2);
    r_a0 = 320u << 16;
    r_v0 = psx_func_8003FCCC(r_a0, r_a1, r_a2, r_a3);
    CYCLES(4);
    r_ra = LW(g_sp + 20);
    g_sp = g_sp + 24;
    return r_v0;

    return r_v0;
}

u32 psx_func_80044FCC(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;

L_80044FCC:;
    CYCLES(1);
    g_sp = g_sp + -256;
L_80044FD0:;
    CYCLES(1);
    SW(g_sp + 44, r_ra);
L_80044FD4:;
    CYCLES(1);
    SW(g_sp + 40, r_s0);
L_80044FD8:;
    CYCLES(1);
    r_t6 = (u32)(s32)(s16)LH(r_a0 + 10);
L_80044FDC:;
    CYCLES(1);
    r_t3 = (u32)(s32)(s16)LH(r_a0 + 0);
L_80044FE0:;
    CYCLES(1);
    r_a2 = (u32)(s32)(s16)LH(r_a0 + 2);
L_80044FE4:;
    CYCLES(1);
    r_t0 = (u32)(s32)(s16)LH(r_a0 + 4);
L_80044FE8:;
    CYCLES(1);
    r_t4 = (u32)(s32)(s16)LH(r_a0 + 6);
L_80044FEC:;
    CYCLES(1);
    r_t2 = (u32)(s32)(s16)LH(r_a0 + 8);
L_80044FF0:;
    CYCLES(1);
    SH(g_sp + 234, r_t6);
L_80044FF4:;
    CYCLES(1);
    r_ra = (u32)(s32)(s16)LH(r_a0 + 16);
L_80044FF8:;
    CYCLES(1);
    r_t2 = r_t2 + -4096;
L_80044FFC:;
    CYCLES(1);
    r_ra = r_ra + -4096;
L_80045000:;
    CYCLES(1);
    r_t2 = r_t2 << 16;
L_80045004:;
    CYCLES(1);
    r_ra = r_ra << 16;
L_80045008:;
    CYCLES(1);
    r_t2 = (u32)((s32)r_t2 >> 16);
L_8004500C:;
    CYCLES(1);
    r_ra = (u32)((s32)r_ra >> 16);
L_80045010:;
    CYCLES(1);
    { u64 t = (u64)r_t2 * (u64)r_ra; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
L_80045014:;
    CYCLES(1);
    r_t5 = (u32)(s32)(s16)LH(r_a0 + 14);
L_80045018:;
    CYCLES(1);
    r_t8 = (u32)(s32)(s16)LH(g_sp + 234);
L_8004501C:;
    CYCLES(1);
    r_a3 = (u32)(s32)(s16)LH(r_a0 + 12);
L_80045020:;
    CYCLES(1);
    r_t3 = r_t3 + -4096;
L_80045024:;
    CYCLES(1);
    r_t3 = r_t3 << 16;
L_80045028:;
    CYCLES(1);
    r_t3 = (u32)((s32)r_t3 >> 16);
L_8004502C:;
    CYCLES(1);
    SH(g_sp + 236, r_a3);
L_80045030:;
    CYCLES(1);
    SH(g_sp + 232, r_t2);
L_80045034:;
    CYCLES(1);
    r_s0 = r_a1 + 0;
L_80045038:;
    CYCLES(1);
    r_a1 = g_sp + 292;
L_8004503C:;
    CYCLES(1);
    r_t1 = g_sp + 256;
L_80045040:;
    CYCLES(1);
    r_t7 = r_lo;
L_80045044:;
    CYCLES(1);
L_80045048:;
    CYCLES(1);
L_8004504C:;
    CYCLES(1);
    { u64 t = (u64)r_t8 * (u64)r_t5; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
L_80045050:;
    CYCLES(1);
    r_t9 = r_lo;
L_80045054:;
    CYCLES(1);
    r_t6 = r_t7 - r_t9;
L_80045058:;
    CYCLES(1);
    SW(g_sp + 188, r_t6);
L_8004505C:;
    CYCLES(1);
    { u64 t = (u64)r_t0 * (u64)r_a3; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
L_80045060:;
    CYCLES(1);
    r_v0 = r_lo;
L_80045064:;
    CYCLES(1);
L_80045068:;
    CYCLES(1);
L_8004506C:;
    CYCLES(1);
    { u64 t = (u64)r_t4 * (u64)r_ra; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
L_80045070:;
    CYCLES(1);
    r_t7 = r_lo;
L_80045074:;
    CYCLES(1);
    r_t9 = r_t7 - r_v0;
L_80045078:;
    CYCLES(1);
    SW(g_sp + 192, r_t9);
L_8004507C:;
    CYCLES(1);
    { u64 t = (u64)r_t4 * (u64)r_t5; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
L_80045080:;
    CYCLES(1);
    r_t6 = r_lo;
L_80045084:;
    CYCLES(1);
L_80045088:;
    CYCLES(1);
L_8004508C:;
    CYCLES(1);
    { u64 t = (u64)r_t2 * (u64)r_a3; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
L_80045090:;
    CYCLES(1);
    r_t7 = r_lo;
L_80045094:;
    CYCLES(1);
    r_t9 = r_t6 - r_t7;
L_80045098:;
    CYCLES(1);
    SW(g_sp + 196, r_t9);
L_8004509C:;
    CYCLES(1);
    { u64 t = (u64)r_a2 * (u64)r_ra; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
L_800450A0:;
    CYCLES(1);
    r_t6 = r_lo;
L_800450A4:;
    CYCLES(1);
L_800450A8:;
    CYCLES(1);
L_800450AC:;
    CYCLES(1);
    { u64 t = (u64)r_t0 * (u64)r_t5; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
L_800450B0:;
    CYCLES(1);
    r_t7 = r_lo;
L_800450B4:;
    CYCLES(1);
    r_v1 = r_t6 - r_t7;
L_800450B8:;
    CYCLES(1);
    SW(g_sp + 200, r_v1);
L_800450BC:;
    CYCLES(1);
    { u64 t = (u64)r_t3 * (u64)r_ra; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
L_800450C0:;
    CYCLES(1);
    SW(g_sp + 212, r_v1);
L_800450C4:;
    CYCLES(1);
    r_t9 = r_lo;
L_800450C8:;
    CYCLES(1);
    r_t6 = r_t9 - r_v0;
L_800450CC:;
    CYCLES(1);
    SW(g_sp + 204, r_t6);
L_800450D0:;
    CYCLES(1);
    { u64 t = (u64)r_t3 * (u64)r_t5; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
L_800450D4:;
    CYCLES(1);
    r_v0 = 0 + 0;
L_800450D8:;
    CYCLES(1);
    r_t7 = r_lo;
L_800450DC:;
    CYCLES(1);
L_800450E0:;
    CYCLES(1);
L_800450E4:;
    CYCLES(1);
    { u64 t = (u64)r_a2 * (u64)r_a3; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
L_800450E8:;
    CYCLES(1);
    r_a3 = 0 + 3;
L_800450EC:;
    CYCLES(1);
    r_t9 = r_lo;
L_800450F0:;
    CYCLES(1);
    r_t6 = r_t7 - r_t9;
L_800450F4:;
    CYCLES(1);
    SW(g_sp + 208, r_t6);
L_800450F8:;
    CYCLES(1);
    { u64 t = (u64)r_t3 * (u64)r_t8; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
L_800450FC:;
    CYCLES(1);
    r_t7 = r_lo;
L_80045100:;
    CYCLES(1);
L_80045104:;
    CYCLES(1);
L_80045108:;
    CYCLES(1);
    { u64 t = (u64)r_t0 * (u64)r_t4; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
L_8004510C:;
    CYCLES(1);
    r_t9 = r_lo;
L_80045110:;
    CYCLES(1);
    r_t6 = r_t7 - r_t9;
L_80045114:;
    CYCLES(1);
    SW(g_sp + 216, r_t6);
L_80045118:;
    CYCLES(1);
    { u64 t = (u64)r_t3 * (u64)r_t2; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
L_8004511C:;
    CYCLES(1);
    r_t8 = r_lo;
L_80045120:;
    CYCLES(1);
L_80045124:;
    CYCLES(1);
L_80045128:;
    CYCLES(1);
    { u64 t = (u64)r_a2 * (u64)r_t4; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
L_8004512C:;
    CYCLES(1);
    r_t7 = r_lo;
L_80045130:;
    CYCLES(1);
    r_t9 = r_t8 - r_t7;
L_80045134:;
    CYCLES(1);
    SW(g_sp + 220, r_t9);
L_80045138:;
    CYCLES(1);
    r_t2 = (u32)(s32)(s16)LH(g_sp + 232);
L_8004513C:;
    CYCLES(1);
    r_v1 = 0 + 0;
L_80045140:;
    CYCLES(1);
    r_a0 = r_t1 + 0;
L_80045144:;
    CYCLES(1);
    r_v0 = LW(r_a0 + -68);
L_80045148:;
    CYCLES(1);
L_8004514C:;
    CYCLES(2);
    cond = ((s32)r_v0 >= 0);
    if (cond) goto L_8004515C;

    goto A_80045150;
L_80045150:;
A_80045150:;
L_80045154:;
    CYCLES(1);
    r_t6 = 0 - r_v0;
L_80045158:;
    CYCLES(1);
    SW(r_a0 + -68, r_t6);
L_8004515C:;
    CYCLES(1);
    r_v1 = r_v1 + 1;
L_80045160:;
    CYCLES(2);
    cond = (r_v1 != r_a3);
    r_a0 = r_a0 + 4;
    if (cond) goto L_80045144;

    goto A_80045164;
L_80045164:;
    r_a0 = r_a0 + 4;
A_80045164:;
L_80045168:;
    CYCLES(1);
    r_t1 = r_t1 + 12;
L_8004516C:;
    CYCLES(1);
    r_at = (r_t1 < r_a1);
L_80045170:;
    CYCLES(2);
    cond = (r_at != 0);
    r_t2 = (u32)(s32)(s16)LH(g_sp + 232);
    if (cond) goto L_8004513C;

    goto A_80045174;
L_80045174:;
    r_t2 = (u32)(s32)(s16)LH(g_sp + 232);
A_80045174:;
L_80045178:;
    CYCLES(1);
    SH(g_sp + 226, r_a2);
L_8004517C:;
    CYCLES(1);
    SH(g_sp + 228, r_t0);
L_80045180:;
    CYCLES(1);
    r_a1 = LW(g_sp + 188);
L_80045184:;
    CYCLES(1);
    r_t0 = 0 + 0;
L_80045188:;
    CYCLES(1);
    r_a2 = 0 + 0;
L_8004518C:;
    CYCLES(1);
    r_v0 = 0 + 0;
L_80045190:;
    CYCLES(1);
    r_t1 = g_sp + 256;
L_80045194:;
    CYCLES(1);
    r_t2 = g_sp + 292;
L_80045198:;
    CYCLES(1);
    r_v1 = 0 + 0;
L_8004519C:;
    CYCLES(1);
    r_a0 = r_t1 + 0;
L_800451A0:;
    CYCLES(1);
    r_t8 = LW(r_a0 + -68);
L_800451A4:;
    CYCLES(1);
L_800451A8:;
    CYCLES(1);
    r_at = ((s32)r_a1 < (s32)r_t8);
L_800451AC:;
    CYCLES(2);
    cond = (r_at == 0);
    if (cond) goto L_800451C8;

    goto A_800451B0;
L_800451B0:;
A_800451B0:;
L_800451B4:;
    CYCLES(1);
    r_v0 = r_a2 + r_v1;
L_800451B8:;
    CYCLES(1);
    r_t7 = r_v0 << 2;
L_800451BC:;
    CYCLES(1);
    r_a1 = g_sp + r_t7;
L_800451C0:;
    CYCLES(1);
    r_a1 = LW(r_a1 + 188);
L_800451C4:;
    CYCLES(1);
    r_t0 = r_v0 + 0;
L_800451C8:;
    CYCLES(1);
    r_v1 = r_v1 + 1;
L_800451CC:;
    CYCLES(2);
    cond = (r_v1 != r_a3);
    r_a0 = r_a0 + 4;
    if (cond) goto L_800451A0;

    goto A_800451D0;
L_800451D0:;
    r_a0 = r_a0 + 4;
A_800451D0:;
L_800451D4:;
    CYCLES(1);
    r_t1 = r_t1 + 12;
L_800451D8:;
    CYCLES(1);
    r_at = (r_t1 < r_t2);
L_800451DC:;
    CYCLES(2);
    cond = (r_at != 0);
    r_a2 = r_a2 + 3;
    if (cond) goto L_80045198;

    goto A_800451E0;
L_800451E0:;
    r_a2 = r_a2 + 3;
A_800451E0:;
L_800451E4:;
    CYCLES(1);
    r_v0 = r_t0 + 0;
L_800451E8:;
    CYCLES(1);
    r_at = (r_v0 < (u32)9u);
L_800451EC:;
    CYCLES(2);
    cond = (r_at == 0);
    if (cond) goto L_8004528C;

    goto A_800451F0;
L_800451F0:;
A_800451F0:;
L_800451F4:;
    CYCLES(1);
    r_t9 = r_v0 << 2;
L_800451F8:;
    CYCLES(1);
    r_at = 32769u << 16;
L_800451FC:;
    CYCLES(1);
    r_at = r_at + r_t9;
L_80045200:;
    CYCLES(1);
    r_t9 = LW(r_at + 3780);
L_80045204:;
    CYCLES(1);
L_80045208:;
    CYCLES(2);
    pc_next = r_t9;
    goto DISPATCH;

    goto A_8004520C;
L_8004520C:;
A_8004520C:;
L_80045210:;
    CYCLES(1);
    SW(g_sp + 148, r_t3);
L_80045214:;
    CYCLES(1);
    SW(g_sp + 164, r_t4);
L_80045218:;
    CYCLES(1);
    r_t6 = (u32)(s32)(s16)LH(g_sp + 226);
L_8004521C:;
    CYCLES(1);
    r_t8 = (u32)(s32)(s16)LH(g_sp + 228);
L_80045220:;
    CYCLES(1);
    r_t7 = (u32)(s32)(s16)LH(g_sp + 232);
L_80045224:;
    CYCLES(1);
    r_t9 = (u32)(s32)(s16)LH(g_sp + 234);
L_80045228:;
    CYCLES(1);
    SW(g_sp + 152, r_t6);
L_8004522C:;
    CYCLES(1);
    SW(g_sp + 156, r_t8);
L_80045230:;
    CYCLES(1);
    SW(g_sp + 168, r_t7);
L_80045234:;
    CYCLES(2);
    cond = (0 == 0);
    SW(g_sp + 172, r_t9);
    if (cond) goto L_8004528C;

    goto A_80045238;
L_80045238:;
    SW(g_sp + 172, r_t9);
A_80045238:;
L_8004523C:;
    CYCLES(1);
    SW(g_sp + 148, r_t3);
L_80045240:;
    CYCLES(1);
    SW(g_sp + 168, r_t5);
L_80045244:;
    CYCLES(1);
    r_t6 = (u32)(s32)(s16)LH(g_sp + 226);
L_80045248:;
    CYCLES(1);
    r_t8 = (u32)(s32)(s16)LH(g_sp + 228);
L_8004524C:;
    CYCLES(1);
    r_t7 = (u32)(s32)(s16)LH(g_sp + 236);
L_80045250:;
    CYCLES(1);
    SW(g_sp + 172, r_ra);
L_80045254:;
    CYCLES(1);
    SW(g_sp + 152, r_t6);
L_80045258:;
    CYCLES(1);
    SW(g_sp + 156, r_t8);
L_8004525C:;
    CYCLES(2);
    cond = (0 == 0);
    SW(g_sp + 164, r_t7);
    if (cond) goto L_8004528C;

    goto A_80045260;
L_80045260:;
    SW(g_sp + 164, r_t7);
A_80045260:;
L_80045264:;
    CYCLES(1);
    SW(g_sp + 148, r_t4);
L_80045268:;
    CYCLES(1);
    SW(g_sp + 168, r_t5);
L_8004526C:;
    CYCLES(1);
    r_t9 = (u32)(s32)(s16)LH(g_sp + 232);
L_80045270:;
    CYCLES(1);
    r_t6 = (u32)(s32)(s16)LH(g_sp + 234);
L_80045274:;
    CYCLES(1);
    r_t8 = (u32)(s32)(s16)LH(g_sp + 236);
L_80045278:;
    CYCLES(1);
    SW(g_sp + 172, r_ra);
L_8004527C:;
    CYCLES(1);
    SW(g_sp + 152, r_t9);
L_80045280:;
    CYCLES(1);
    SW(g_sp + 156, r_t6);
L_80045284:;
    CYCLES(2);
    cond = (0 == 0);
    SW(g_sp + 164, r_t8);
    if (cond) goto L_8004528C;

    goto A_80045288;
L_80045288:;
    SW(g_sp + 164, r_t8);
A_80045288:;
L_8004528C:;
    CYCLES(1);
    r_a0 = g_sp + 148;
L_80045290:;
    CYCLES(1);
    r_a1 = g_sp + 164;
L_80045294:;
    CYCLES(2);
    r_a2 = g_sp + 132;
    r_v0 = psx_gte_op(r_a0, r_a1, r_a2, r_a3);

    goto A_80045298;
L_80045298:;
    r_a2 = g_sp + 132;
A_80045298:;
L_8004529C:;
    CYCLES(1);
    r_a0 = g_sp + 132;
L_800452A0:;
    CYCLES(2);
    r_a1 = g_sp + 116;
    r_v0 = psx_func_80040FB8(r_a0, r_a1, r_a2, r_a3);

    goto A_800452A4;
L_800452A4:;
    r_a1 = g_sp + 116;
A_800452A4:;
L_800452A8:;
    CYCLES(1);
    r_t7 = LW(g_sp + 116);
L_800452AC:;
    CYCLES(1);
    r_a0 = g_sp + 148;
L_800452B0:;
    CYCLES(1);
    SH(r_s0 + 0, r_t7);
L_800452B4:;
    CYCLES(1);
    r_t9 = LW(g_sp + 120);
L_800452B8:;
    CYCLES(1);
    r_a1 = g_sp + 84;
L_800452BC:;
    CYCLES(1);
    SH(r_s0 + 6, r_t9);
L_800452C0:;
    CYCLES(1);
    r_t6 = LW(g_sp + 124);
L_800452C4:;
    CYCLES(2);
    SH(r_s0 + 12, r_t6);
    r_v0 = psx_func_80040FB8(r_a0, r_a1, r_a2, r_a3);

    goto A_800452C8;
L_800452C8:;
    SH(r_s0 + 12, r_t6);
A_800452C8:;
L_800452CC:;
    CYCLES(1);
    r_t8 = LW(g_sp + 84);
L_800452D0:;
    CYCLES(1);
    r_a0 = g_sp + 116;
L_800452D4:;
    CYCLES(1);
    SH(r_s0 + 2, r_t8);
L_800452D8:;
    CYCLES(1);
    r_t7 = LW(g_sp + 88);
L_800452DC:;
    CYCLES(1);
    r_a1 = g_sp + 84;
L_800452E0:;
    CYCLES(1);
    SH(r_s0 + 8, r_t7);
L_800452E4:;
    CYCLES(1);
    r_t9 = LW(g_sp + 92);
L_800452E8:;
    CYCLES(1);
    r_a2 = g_sp + 132;
L_800452EC:;
    CYCLES(2);
    SH(r_s0 + 14, r_t9);
    r_v0 = psx_gte_op(r_a0, r_a1, r_a2, r_a3);

    goto A_800452F0;
L_800452F0:;
    SH(r_s0 + 14, r_t9);
A_800452F0:;
L_800452F4:;
    CYCLES(1);
    r_a0 = g_sp + 132;
L_800452F8:;
    CYCLES(2);
    r_a1 = g_sp + 100;
    r_v0 = psx_func_80040FB8(r_a0, r_a1, r_a2, r_a3);

    goto A_800452FC;
L_800452FC:;
    r_a1 = g_sp + 100;
A_800452FC:;
L_80045300:;
    CYCLES(1);
    r_t6 = LW(g_sp + 100);
L_80045304:;
    CYCLES(1);
L_80045308:;
    CYCLES(1);
    SH(r_s0 + 4, r_t6);
L_8004530C:;
    CYCLES(1);
    r_t8 = LW(g_sp + 104);
L_80045310:;
    CYCLES(1);
L_80045314:;
    CYCLES(1);
    SH(r_s0 + 10, r_t8);
L_80045318:;
    CYCLES(1);
    r_t7 = LW(g_sp + 108);
L_8004531C:;
    CYCLES(1);
L_80045320:;
    CYCLES(1);
    SH(r_s0 + 16, r_t7);
L_80045324:;
    CYCLES(1);
    r_ra = LW(g_sp + 44);
L_80045328:;
    CYCLES(1);
    r_s0 = LW(g_sp + 40);
L_8004532C:;
    CYCLES(2);
    g_sp = g_sp + 256;
    return r_v0;

    goto A_80045330;
L_80045330:;
    g_sp = g_sp + 256;
A_80045330:;
    goto END;
DISPATCH:;
    switch (pc_next) {
    case 0x80044FCCu: goto L_80044FCC;
    case 0x80044FD0u: goto L_80044FD0;
    case 0x80044FD4u: goto L_80044FD4;
    case 0x80044FD8u: goto L_80044FD8;
    case 0x80044FDCu: goto L_80044FDC;
    case 0x80044FE0u: goto L_80044FE0;
    case 0x80044FE4u: goto L_80044FE4;
    case 0x80044FE8u: goto L_80044FE8;
    case 0x80044FECu: goto L_80044FEC;
    case 0x80044FF0u: goto L_80044FF0;
    case 0x80044FF4u: goto L_80044FF4;
    case 0x80044FF8u: goto L_80044FF8;
    case 0x80044FFCu: goto L_80044FFC;
    case 0x80045000u: goto L_80045000;
    case 0x80045004u: goto L_80045004;
    case 0x80045008u: goto L_80045008;
    case 0x8004500Cu: goto L_8004500C;
    case 0x80045010u: goto L_80045010;
    case 0x80045014u: goto L_80045014;
    case 0x80045018u: goto L_80045018;
    case 0x8004501Cu: goto L_8004501C;
    case 0x80045020u: goto L_80045020;
    case 0x80045024u: goto L_80045024;
    case 0x80045028u: goto L_80045028;
    case 0x8004502Cu: goto L_8004502C;
    case 0x80045030u: goto L_80045030;
    case 0x80045034u: goto L_80045034;
    case 0x80045038u: goto L_80045038;
    case 0x8004503Cu: goto L_8004503C;
    case 0x80045040u: goto L_80045040;
    case 0x80045044u: goto L_80045044;
    case 0x80045048u: goto L_80045048;
    case 0x8004504Cu: goto L_8004504C;
    case 0x80045050u: goto L_80045050;
    case 0x80045054u: goto L_80045054;
    case 0x80045058u: goto L_80045058;
    case 0x8004505Cu: goto L_8004505C;
    case 0x80045060u: goto L_80045060;
    case 0x80045064u: goto L_80045064;
    case 0x80045068u: goto L_80045068;
    case 0x8004506Cu: goto L_8004506C;
    case 0x80045070u: goto L_80045070;
    case 0x80045074u: goto L_80045074;
    case 0x80045078u: goto L_80045078;
    case 0x8004507Cu: goto L_8004507C;
    case 0x80045080u: goto L_80045080;
    case 0x80045084u: goto L_80045084;
    case 0x80045088u: goto L_80045088;
    case 0x8004508Cu: goto L_8004508C;
    case 0x80045090u: goto L_80045090;
    case 0x80045094u: goto L_80045094;
    case 0x80045098u: goto L_80045098;
    case 0x8004509Cu: goto L_8004509C;
    case 0x800450A0u: goto L_800450A0;
    case 0x800450A4u: goto L_800450A4;
    case 0x800450A8u: goto L_800450A8;
    case 0x800450ACu: goto L_800450AC;
    case 0x800450B0u: goto L_800450B0;
    case 0x800450B4u: goto L_800450B4;
    case 0x800450B8u: goto L_800450B8;
    case 0x800450BCu: goto L_800450BC;
    case 0x800450C0u: goto L_800450C0;
    case 0x800450C4u: goto L_800450C4;
    case 0x800450C8u: goto L_800450C8;
    case 0x800450CCu: goto L_800450CC;
    case 0x800450D0u: goto L_800450D0;
    case 0x800450D4u: goto L_800450D4;
    case 0x800450D8u: goto L_800450D8;
    case 0x800450DCu: goto L_800450DC;
    case 0x800450E0u: goto L_800450E0;
    case 0x800450E4u: goto L_800450E4;
    case 0x800450E8u: goto L_800450E8;
    case 0x800450ECu: goto L_800450EC;
    case 0x800450F0u: goto L_800450F0;
    case 0x800450F4u: goto L_800450F4;
    case 0x800450F8u: goto L_800450F8;
    case 0x800450FCu: goto L_800450FC;
    case 0x80045100u: goto L_80045100;
    case 0x80045104u: goto L_80045104;
    case 0x80045108u: goto L_80045108;
    case 0x8004510Cu: goto L_8004510C;
    case 0x80045110u: goto L_80045110;
    case 0x80045114u: goto L_80045114;
    case 0x80045118u: goto L_80045118;
    case 0x8004511Cu: goto L_8004511C;
    case 0x80045120u: goto L_80045120;
    case 0x80045124u: goto L_80045124;
    case 0x80045128u: goto L_80045128;
    case 0x8004512Cu: goto L_8004512C;
    case 0x80045130u: goto L_80045130;
    case 0x80045134u: goto L_80045134;
    case 0x80045138u: goto L_80045138;
    case 0x8004513Cu: goto L_8004513C;
    case 0x80045140u: goto L_80045140;
    case 0x80045144u: goto L_80045144;
    case 0x80045148u: goto L_80045148;
    case 0x8004514Cu: goto L_8004514C;
    case 0x80045150u: goto L_80045150;
    case 0x80045154u: goto L_80045154;
    case 0x80045158u: goto L_80045158;
    case 0x8004515Cu: goto L_8004515C;
    case 0x80045160u: goto L_80045160;
    case 0x80045164u: goto L_80045164;
    case 0x80045168u: goto L_80045168;
    case 0x8004516Cu: goto L_8004516C;
    case 0x80045170u: goto L_80045170;
    case 0x80045174u: goto L_80045174;
    case 0x80045178u: goto L_80045178;
    case 0x8004517Cu: goto L_8004517C;
    case 0x80045180u: goto L_80045180;
    case 0x80045184u: goto L_80045184;
    case 0x80045188u: goto L_80045188;
    case 0x8004518Cu: goto L_8004518C;
    case 0x80045190u: goto L_80045190;
    case 0x80045194u: goto L_80045194;
    case 0x80045198u: goto L_80045198;
    case 0x8004519Cu: goto L_8004519C;
    case 0x800451A0u: goto L_800451A0;
    case 0x800451A4u: goto L_800451A4;
    case 0x800451A8u: goto L_800451A8;
    case 0x800451ACu: goto L_800451AC;
    case 0x800451B0u: goto L_800451B0;
    case 0x800451B4u: goto L_800451B4;
    case 0x800451B8u: goto L_800451B8;
    case 0x800451BCu: goto L_800451BC;
    case 0x800451C0u: goto L_800451C0;
    case 0x800451C4u: goto L_800451C4;
    case 0x800451C8u: goto L_800451C8;
    case 0x800451CCu: goto L_800451CC;
    case 0x800451D0u: goto L_800451D0;
    case 0x800451D4u: goto L_800451D4;
    case 0x800451D8u: goto L_800451D8;
    case 0x800451DCu: goto L_800451DC;
    case 0x800451E0u: goto L_800451E0;
    case 0x800451E4u: goto L_800451E4;
    case 0x800451E8u: goto L_800451E8;
    case 0x800451ECu: goto L_800451EC;
    case 0x800451F0u: goto L_800451F0;
    case 0x800451F4u: goto L_800451F4;
    case 0x800451F8u: goto L_800451F8;
    case 0x800451FCu: goto L_800451FC;
    case 0x80045200u: goto L_80045200;
    case 0x80045204u: goto L_80045204;
    case 0x80045208u: goto L_80045208;
    case 0x8004520Cu: goto L_8004520C;
    case 0x80045210u: goto L_80045210;
    case 0x80045214u: goto L_80045214;
    case 0x80045218u: goto L_80045218;
    case 0x8004521Cu: goto L_8004521C;
    case 0x80045220u: goto L_80045220;
    case 0x80045224u: goto L_80045224;
    case 0x80045228u: goto L_80045228;
    case 0x8004522Cu: goto L_8004522C;
    case 0x80045230u: goto L_80045230;
    case 0x80045234u: goto L_80045234;
    case 0x80045238u: goto L_80045238;
    case 0x8004523Cu: goto L_8004523C;
    case 0x80045240u: goto L_80045240;
    case 0x80045244u: goto L_80045244;
    case 0x80045248u: goto L_80045248;
    case 0x8004524Cu: goto L_8004524C;
    case 0x80045250u: goto L_80045250;
    case 0x80045254u: goto L_80045254;
    case 0x80045258u: goto L_80045258;
    case 0x8004525Cu: goto L_8004525C;
    case 0x80045260u: goto L_80045260;
    case 0x80045264u: goto L_80045264;
    case 0x80045268u: goto L_80045268;
    case 0x8004526Cu: goto L_8004526C;
    case 0x80045270u: goto L_80045270;
    case 0x80045274u: goto L_80045274;
    case 0x80045278u: goto L_80045278;
    case 0x8004527Cu: goto L_8004527C;
    case 0x80045280u: goto L_80045280;
    case 0x80045284u: goto L_80045284;
    case 0x80045288u: goto L_80045288;
    case 0x8004528Cu: goto L_8004528C;
    case 0x80045290u: goto L_80045290;
    case 0x80045294u: goto L_80045294;
    case 0x80045298u: goto L_80045298;
    case 0x8004529Cu: goto L_8004529C;
    case 0x800452A0u: goto L_800452A0;
    case 0x800452A4u: goto L_800452A4;
    case 0x800452A8u: goto L_800452A8;
    case 0x800452ACu: goto L_800452AC;
    case 0x800452B0u: goto L_800452B0;
    case 0x800452B4u: goto L_800452B4;
    case 0x800452B8u: goto L_800452B8;
    case 0x800452BCu: goto L_800452BC;
    case 0x800452C0u: goto L_800452C0;
    case 0x800452C4u: goto L_800452C4;
    case 0x800452C8u: goto L_800452C8;
    case 0x800452CCu: goto L_800452CC;
    case 0x800452D0u: goto L_800452D0;
    case 0x800452D4u: goto L_800452D4;
    case 0x800452D8u: goto L_800452D8;
    case 0x800452DCu: goto L_800452DC;
    case 0x800452E0u: goto L_800452E0;
    case 0x800452E4u: goto L_800452E4;
    case 0x800452E8u: goto L_800452E8;
    case 0x800452ECu: goto L_800452EC;
    case 0x800452F0u: goto L_800452F0;
    case 0x800452F4u: goto L_800452F4;
    case 0x800452F8u: goto L_800452F8;
    case 0x800452FCu: goto L_800452FC;
    case 0x80045300u: goto L_80045300;
    case 0x80045304u: goto L_80045304;
    case 0x80045308u: goto L_80045308;
    case 0x8004530Cu: goto L_8004530C;
    case 0x80045310u: goto L_80045310;
    case 0x80045314u: goto L_80045314;
    case 0x80045318u: goto L_80045318;
    case 0x8004531Cu: goto L_8004531C;
    case 0x80045320u: goto L_80045320;
    case 0x80045324u: goto L_80045324;
    case 0x80045328u: goto L_80045328;
    case 0x8004532Cu: goto L_8004532C;
    case 0x80045330u: goto L_80045330;
    }
    return psx_dispatch(pc_next, r_a0, r_a1, r_a2, r_a3, r_t1);
END:;
    return r_v0;
}

u32 psx_func_80045334(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(30);
    r_t6 = (u32)(s32)(s16)LH(r_a0 + 0);
    g_sp = g_sp + -64;
    r_t7 = r_t6 + -4096;
    SW(g_sp + 20, r_t7);
    r_t8 = (u32)(s32)(s16)LH(r_a0 + 2);
    r_v0 = 0 + 0;
    SW(g_sp + 24, r_t8);
    r_t9 = (u32)(s32)(s16)LH(r_a0 + 4);
    r_a1 = g_sp + 64;
    SW(g_sp + 28, r_t9);
    r_t1 = (u32)(s32)(s16)LH(r_a0 + 6);
    r_t0 = g_sp + 100;
    SW(g_sp + 32, r_t1);
    r_t2 = (u32)(s32)(s16)LH(r_a0 + 8);
    r_v1 = 0 + 0;
    r_t3 = r_t2 + -4096;
    SW(g_sp + 36, r_t3);
    r_t4 = (u32)(s32)(s16)LH(r_a0 + 10);
    r_a3 = 0 + 3;
    SW(g_sp + 40, r_t4);
    r_t5 = (u32)(s32)(s16)LH(r_a0 + 12);
    SW(g_sp + 44, r_t5);
    r_t6 = (u32)(s32)(s16)LH(r_a0 + 14);
    SW(g_sp + 48, r_t6);
    r_t7 = (u32)(s32)(s16)LH(r_a0 + 16);
    r_t8 = r_t7 + -4096;
    SW(g_sp + 52, r_t8);
L_800453AC:;
    CYCLES(2);
    r_v1 = 0 + 0;
    r_a0 = r_a1 + 0;
L_800453B4:;
    CYCLES(4);
    r_a2 = LW(r_a0 + -44);
    cond = ((s32)r_a2 >= 0);
    if (cond) goto L_800453D4;
    CYCLES(4);
    r_t9 = 0 - r_a2;
    SW(r_a0 + -44, r_t9);
    r_a2 = LW(r_a0 + -44);
L_800453D4:;
    CYCLES(4);
    r_v1 = r_v1 + 1;
    r_v0 = r_v0 + r_a2;
    cond = (r_v1 != r_a3);
    r_a0 = r_a0 + 4;
    if (cond) goto L_800453B4;
    CYCLES(4);
    r_a1 = r_a1 + 12;
    r_at = (r_a1 < r_t0);
    cond = (r_at != 0);
    r_at = ((s32)r_v0 < 20);
    if (cond) goto L_800453AC;
    CYCLES(2);
    cond = (r_at == 0);
    r_v0 = 0 + 0;
    if (cond) goto L_80045408;
    CYCLES(2);
    cond = (0 == 0);
    r_v0 = 0 + 1;
    if (cond) goto L_80045408;
    CYCLES(1);
    r_v0 = 0 + 0;
L_80045408:;
    CYCLES(2);
    g_sp = g_sp + 64;
    return r_v0;
    CYCLES(2);
    return r_v0;
}

u32 psx_func_80045418(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(6);
    g_sp = g_sp + -24;
    SW(g_sp + 16, r_ra);
    r_v0 = 255u << 16;
    r_v0 = r_v0 | 65535u;
    r_a0 = r_a0 & r_v0;
    r_v0 = psx_GPU_cw(r_a0, r_a1, r_a2, r_a3);
    CYCLES(4);
    r_ra = LW(g_sp + 16);
    g_sp = g_sp + 24;
    return r_v0;

    return r_v0;
}

u32 psx_SetVideoMode(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(8);
    g_sp = g_sp + -24;
    SW(g_sp + 20, r_ra);
    SW(g_sp + 16, r_s0);
    r_s0 = r_a0 + 0;
    r_v1 = r_s0 & 3u;
    r_v0 = 0 | 1u;
    cond = (r_v1 == r_v0);
    r_v0 = ((s32)r_v1 < 2);
    if (cond) goto L_800454E8;
    CYCLES(2);
    cond = (r_v0 == 0);
    if (cond) goto L_80045478;
    CYCLES(2);
    cond = (r_v1 == 0);
    r_v0 = 0 + -1;
    if (cond) goto L_80045494;
    CYCLES(2);
    goto L_800455E4;

L_80045478:;
    CYCLES(3);
    r_v0 = 0 | 2u;
    cond = (r_v1 == r_v0);
    r_v0 = 0 | 3u;
    if (cond) goto L_800454E8;
    CYCLES(2);
    cond = (r_v1 == r_v0);
    r_v0 = 0 + -1;
    if (cond) goto L_8004550C;
    CYCLES(2);
    goto L_800455E4;

L_80045494:;
    CYCLES(4);
    r_a0 = 32775u << 16;
    r_a0 = LW(r_a0 + 29548);
    r_v0 = psx_func_80045418(r_a0, r_a1, r_a2, r_a3);
    CYCLES(7);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29548);
    r_v0 = LW(r_v0 + 52);
    r_a0 = 0 + 0;
    r_ra = 0;   /* return address, never read back */
    r_v0 = psx_dispatch(r_v0, r_a0, r_a1, r_a2, r_a3, r_t1);
    CYCLES(4);
    r_at = 32775u << 16;
    SW(r_at + 29560, r_v0);
    r_v0 = psx_func_80048F80(r_a0, r_a1, r_a2, r_a3);
    CYCLES(4);
    r_a0 = 32772u << 16;
    r_a0 = r_a0 + 29524;
    r_v0 = psx_func_8004908C(r_a0, r_a1, r_a2, r_a3);
    CYCLES(2);
    goto L_80045548;

L_800454E8:;
    CYCLES(7);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29548);
    r_v0 = LW(r_v0 + 52);
    r_a0 = 0 | 1u;
    r_ra = 0;   /* return address, never read back */
    r_v0 = psx_dispatch(r_v0, r_a0, r_a1, r_a2, r_a3, r_t1);
    CYCLES(2);
    goto L_80045548;

L_8004550C:;
    CYCLES(7);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29548);
    r_v0 = LW(r_v0 + 52);
    r_a0 = 0 | 1u;
    r_ra = 0;   /* return address, never read back */
    r_v0 = psx_dispatch(r_v0, r_a0, r_a1, r_a2, r_a3, r_t1);
    CYCLES(2);
    r_v0 = psx_func_80048F80(r_a0, r_a1, r_a2, r_a3);
    CYCLES(6);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29548);
    r_a0 = LW(r_v0 + 36);
    r_v0 = psx_func_8004908C(r_a0, r_a1, r_a2, r_a3);

L_80045548:;
    CYCLES(7);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29548);
    r_v0 = LW(r_v0 + 40);
    r_a0 = 0 | 8u;
    r_ra = 0;   /* return address, never read back */
    r_v0 = psx_dispatch(r_v0, r_a0, r_a1, r_a2, r_a3, r_t1);
    CYCLES(5);
    r_v1 = 32775u << 16;
    r_v1 = LW(r_v1 + 29564);
    cond = (r_v1 == 0);
    r_a0 = r_v0 + 0;
    if (cond) goto L_8004557C;
    CYCLES(1);
    r_a0 = r_a0 | 128u;
L_8004557C:;
    CYCLES(7);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29548);
    r_v0 = LW(r_v0 + 16);
    r_ra = 0;   /* return address, never read back */
    r_v0 = psx_dispatch(r_v0, r_a0, r_a1, r_a2, r_a3, r_t1);
    CYCLES(3);
    r_v0 = r_s0 & 8u;
    cond = (r_v0 == 0);
    r_a0 = 8192u << 16;
    if (cond) goto L_800455E4;
    CYCLES(10);
    r_v0 = 0 | 2u;
    r_at = 32775u << 16;
    SW(r_at + 29560, r_v0);
    r_v1 = 32775u << 16;
    r_v1 = LW(r_v1 + 29548);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29564);
    cond = (r_v0 == 0);
    r_a0 = r_a0 | 1284u;
    if (cond) goto L_800455D4;
    CYCLES(2);
    r_a0 = 8192u << 16;
    r_a0 = r_a0 | 1281u;
L_800455D4:;
    CYCLES(4);
    r_v0 = LW(r_v1 + 16);
    r_ra = 0;   /* return address, never read back */
    r_v0 = psx_dispatch(r_v0, r_a0, r_a1, r_a2, r_a3, r_t1);

L_800455E4:;
    CYCLES(4);
    r_ra = LW(g_sp + 20);
    r_s0 = LW(g_sp + 16);
    g_sp = g_sp + 24;
    return r_v0;

    return r_v0;
}

u32 psx_func_800455F4(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(12);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29548);
    g_sp = g_sp + -24;
    SW(g_sp + 20, r_ra);
    SW(g_sp + 16, r_s0);
    r_s0 = 32775u << 16;
    r_s0 = LW(r_s0 + 29564);
    r_v0 = LW(r_v0 + 48);
    r_at = 32775u << 16;
    SW(r_at + 29564, r_a0);
    r_a0 = 0 | 8u;
    r_ra = 0;   /* return address, never read back */
    r_v0 = psx_dispatch(r_v0, r_a0, r_a1, r_a2, r_a3, r_t1);
    CYCLES(5);
    r_v1 = 32775u << 16;
    r_v1 = LW(r_v1 + 29564);
    cond = (r_v1 == 0);
    r_a0 = r_v0 + 0;
    if (cond) goto L_8004563C;
    CYCLES(1);
    r_a0 = r_a0 | 128u;
L_8004563C:;
    CYCLES(7);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29548);
    r_v0 = LW(r_v0 + 16);
    r_ra = 0;   /* return address, never read back */
    r_v0 = psx_dispatch(r_v0, r_a0, r_a1, r_a2, r_a3, r_t1);
    CYCLES(5);
    r_v1 = 32775u << 16;
    r_v1 = LW(r_v1 + 29560);
    r_v0 = 0 | 2u;
    cond = (r_v1 != r_v0);
    r_v0 = r_s0 + 0;
    if (cond) goto L_800456A4;
    CYCLES(7);
    r_v1 = 32775u << 16;
    r_v1 = LW(r_v1 + 29548);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29564);
    r_a0 = 8192u << 16;
    cond = (r_v0 == 0);
    r_a0 = r_a0 | 1284u;
    if (cond) goto L_80045690;
    CYCLES(2);
    r_a0 = 8192u << 16;
    r_a0 = r_a0 | 1281u;
L_80045690:;
    CYCLES(4);
    r_v0 = LW(r_v1 + 16);
    r_ra = 0;   /* return address, never read back */
    r_v0 = psx_dispatch(r_v0, r_a0, r_a1, r_a2, r_a3, r_t1);
    CYCLES(1);
    r_v0 = r_s0 + 0;
L_800456A4:;
    CYCLES(4);
    r_ra = LW(g_sp + 20);
    r_s0 = LW(g_sp + 16);
    g_sp = g_sp + 24;
    return r_v0;

    return r_v0;
}

u32 psx_func_800456B4(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(10);
    g_sp = g_sp + -24;
    SW(g_sp + 16, r_s0);
    r_s0 = 32775u << 16;
    r_s0 = LW(r_s0 + 29556);
    SW(g_sp + 20, r_ra);
    r_a1 = r_a0 + 0;
    r_at = 32775u << 16;
    SW(r_at + 29556, r_a1);
    cond = (r_a1 == 0);
    r_v0 = r_s0 + 0;
    if (cond) goto L_80045708;
    CYCLES(10);
    r_a2 = 32775u << 16;
    r_a2 = LW(r_a2 + 29560);
    r_a3 = 32775u << 16;
    r_a3 = LW(r_a3 + 29564);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29552);
    r_a0 = 32769u << 16;
    r_a0 = r_a0 + 3828;
    r_ra = 0;   /* return address, never read back */
    r_v0 = psx_dispatch(r_v0, r_a0, r_a1, r_a2, r_a3, r_t1);
    CYCLES(1);
    r_v0 = r_s0 + 0;
L_80045708:;
    CYCLES(4);
    r_ra = LW(g_sp + 20);
    r_s0 = LW(g_sp + 16);
    g_sp = g_sp + 24;
    return r_v0;

    return r_v0;
}

u32 psx_func_80045718(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(4);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29560);
    return r_v0;

    return r_v0;
}

u32 psx_func_80045728(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(4);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29556);
    return r_v0;

    return r_v0;
}

u32 psx_func_80045738(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(6);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29568);
    r_at = 32775u << 16;
    SW(r_at + 29568, r_a0);
    return r_v0;

    return r_v0;
}

u32 psx_func_80045750(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(7);
    g_sp = g_sp + -24;
    SW(g_sp + 16, r_ra);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29548);
    r_v1 = 768u << 16;
    cond = (r_a0 == 0);
    r_v1 = r_v1 | 1u;
    if (cond) goto L_80045770;
    CYCLES(1);
    r_v1 = 768u << 16;
L_80045770:;
    CYCLES(4);
    r_v0 = LW(r_v0 + 16);
    r_a0 = r_v1 + 0;
    r_ra = 0;   /* return address, never read back */
    r_v0 = psx_dispatch(r_v0, r_a0, r_a1, r_a2, r_a3, r_t1);
    CYCLES(4);
    r_ra = LW(g_sp + 16);
    r_v0 = 0 + 0;
    g_sp = g_sp + 24;
    return r_v0;

    return r_v0;
}

u32 psx_func_80045790(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(8);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29548);
    g_sp = g_sp + -24;
    SW(g_sp + 16, r_ra);
    r_v0 = LW(r_v0 + 60);
    r_ra = 0;   /* return address, never read back */
    r_v0 = psx_dispatch(r_v0, r_a0, r_a1, r_a2, r_a3, r_t1);
    CYCLES(4);
    r_ra = LW(g_sp + 16);
    g_sp = g_sp + 24;
    return r_v0;

    return r_v0;
}

u32 psx_func_800457C0(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(14);
    g_sp = g_sp + -40;
    SW(g_sp + 32, r_ra);
    SW(g_sp + 28, r_s3);
    SW(g_sp + 24, r_s2);
    SW(g_sp + 20, r_s1);
    SW(g_sp + 16, r_s0);
    r_s3 = r_a0 + 0;
    r_a0 = 32769u << 16;
    r_a0 = r_a0 + 3872;
    r_s2 = r_a1 + 0;
    r_a1 = r_s3 + 0;
    r_s1 = r_a2 + 0;
    r_s0 = r_a3 + 0;
    r_v0 = psx_func_800459C0(r_a0, r_a1, r_a2, r_a3);
    CYCLES(15);
    r_a1 = r_s3 + 0;
    r_s3 = r_v0 + 0;
    r_s0 = r_s0 & 255u;
    r_s0 = r_s0 << 16;
    r_s1 = r_s1 & 255u;
    r_s1 = r_s1 << 8;
    r_v1 = 32775u << 16;
    r_v1 = LW(r_v1 + 29548);
    r_s0 = r_s0 | r_s1;
    r_s2 = r_s2 & 255u;
    r_a0 = LW(r_v1 + 12);
    r_v0 = LW(r_v1 + 8);
    r_a2 = 0 | 8u;
    r_a3 = r_s0 | r_s2;
    r_ra = 0;   /* return address, never read back */
    r_v0 = psx_dispatch(r_v0, r_a0, r_a1, r_a2, r_a3, r_t1);
    CYCLES(8);
    r_v0 = r_s3 + 0;
    r_ra = LW(g_sp + 32);
    r_s3 = LW(g_sp + 28);
    r_s2 = LW(g_sp + 24);
    r_s1 = LW(g_sp + 20);
    r_s0 = LW(g_sp + 16);
    g_sp = g_sp + 40;
    return r_v0;

    return r_v0;
}

u32 psx_func_80045854(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(10);
    g_sp = g_sp + -32;
    SW(g_sp + 24, r_ra);
    SW(g_sp + 20, r_s1);
    SW(g_sp + 16, r_s0);
    r_s0 = r_a0 + 0;
    r_s1 = r_a1 + 0;
    r_a0 = 32769u << 16;
    r_a0 = r_a0 + 3884;
    r_a1 = r_s0 + 0;
    r_v0 = psx_func_800459C0(r_a0, r_a1, r_a2, r_a3);
    CYCLES(9);
    r_v1 = 32775u << 16;
    r_v1 = LW(r_v1 + 29548);
    r_a1 = r_s0 + 0;
    r_s0 = r_v0 + 0;
    r_a0 = LW(r_v1 + 32);
    r_v0 = LW(r_v1 + 8);
    r_a2 = 0 | 8u;
    r_a3 = r_s1 + 0;
    r_ra = 0;   /* return address, never read back */
    r_v0 = psx_dispatch(r_v0, r_a0, r_a1, r_a2, r_a3, r_t1);
    CYCLES(6);
    r_v0 = r_s0 + 0;
    r_ra = LW(g_sp + 24);
    r_s1 = LW(g_sp + 20);
    r_s0 = LW(g_sp + 16);
    g_sp = g_sp + 32;
    return r_v0;

    return r_v0;
}

u32 psx_func_800458B8(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(10);
    g_sp = g_sp + -32;
    SW(g_sp + 24, r_ra);
    SW(g_sp + 20, r_s1);
    SW(g_sp + 16, r_s0);
    r_s0 = r_a0 + 0;
    r_s1 = r_a1 + 0;
    r_a0 = 32769u << 16;
    r_a0 = r_a0 + 3896;
    r_a1 = r_s0 + 0;
    r_v0 = psx_func_800459C0(r_a0, r_a1, r_a2, r_a3);
    CYCLES(9);
    r_v1 = 32775u << 16;
    r_v1 = LW(r_v1 + 29548);
    r_a1 = r_s0 + 0;
    r_s0 = r_v0 + 0;
    r_a0 = LW(r_v1 + 28);
    r_v0 = LW(r_v1 + 8);
    r_a2 = 0 | 8u;
    r_a3 = r_s1 + 0;
    r_ra = 0;   /* return address, never read back */
    r_v0 = psx_dispatch(r_v0, r_a0, r_a1, r_a2, r_a3, r_t1);
    CYCLES(6);
    r_v0 = r_s0 + 0;
    r_ra = LW(g_sp + 24);
    r_s1 = LW(g_sp + 20);
    r_s0 = LW(g_sp + 16);
    g_sp = g_sp + 32;
    return r_v0;

    return r_v0;
}

u32 psx_func_8004591C(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(12);
    g_sp = g_sp + -56;
    SW(g_sp + 52, r_ra);
    SW(g_sp + 48, r_s2);
    SW(g_sp + 44, r_s1);
    SW(g_sp + 40, r_s0);
    r_s2 = r_a0 + 0;
    r_s1 = r_a1 + 0;
    r_s0 = r_a2 + 0;
    r_a0 = 32769u << 16;
    r_a0 = r_a0 + 3908;
    r_a1 = r_s2 + 0;
    r_v0 = psx_func_800459C0(r_a0, r_a1, r_a2, r_a3);
    CYCLES(22);
    r_v1 = 1279u << 16;
    r_v1 = r_v1 | 65535u;
    SW(g_sp + 16, r_v1);
    r_v1 = 32768u << 16;
    SW(g_sp + 20, r_v1);
    r_s0 = r_s0 << 16;
    r_v1 = LW(r_s2 + 0);
    r_a2 = 32775u << 16;
    r_a2 = LW(r_a2 + 29548);
    r_s1 = r_s1 & 65535u;
    r_s0 = r_s0 | r_s1;
    SW(g_sp + 28, r_s0);
    SW(g_sp + 24, r_v1);
    r_v1 = LW(r_s2 + 4);
    r_s0 = r_v0 + 0;
    SW(g_sp + 32, r_v1);
    r_a0 = LW(r_a2 + 24);
    r_v0 = LW(r_a2 + 8);
    r_a1 = g_sp + 16;
    r_a3 = 0 + 0;
    r_a2 = 0 | 20u;
    r_ra = 0;   /* return address, never read back */
    r_v0 = psx_dispatch(r_v0, r_a0, r_a1, r_a2, r_a3, r_t1);
    CYCLES(7);
    r_v0 = r_s0 + 0;
    r_ra = LW(g_sp + 52);
    r_s2 = LW(g_sp + 48);
    r_s1 = LW(g_sp + 44);
    r_s0 = LW(g_sp + 40);
    g_sp = g_sp + 56;
    return r_v0;

    return r_v0;
}

u32 psx_func_800459C0(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(9);
    g_sp = g_sp + -32;
    SW(g_sp + 28, r_ra);
    SW(g_sp + 24, r_s0);
    r_a2 = r_a0 + 0;
    r_v1 = 32775u << 16;
    r_v1 = LW(r_v1 + 29556);
    r_v0 = 0 | 1u;
    cond = (r_v1 != r_v0);
    r_s0 = r_a1 + 0;
    if (cond) goto L_80045A88;
    CYCLES(4);
    r_v1 = (u32)(s32)(s16)LH(r_s0 + 0);
    cond = ((s32)r_v1 < 0);
    if (cond) goto L_80045A34;
    CYCLES(4);
    r_a0 = (u32)(s32)(s16)LH(r_s0 + 2);
    cond = ((s32)r_a0 < 0);
    if (cond) goto L_80045A34;
    CYCLES(6);
    r_v0 = (u32)(s32)(s16)LH(r_s0 + 4);
    r_v0 = r_v1 + r_v0;
    r_v0 = ((s32)r_v0 < 1025);
    cond = (r_v0 == 0);
    if (cond) goto L_80045A34;
    CYCLES(6);
    r_v0 = (u32)(s32)(s16)LH(r_s0 + 6);
    r_v0 = r_a0 + r_v0;
    r_v0 = ((s32)r_v0 < 513);
    cond = (r_v0 != 0);
    if (cond) goto L_80045A80;

L_80045A34:;
    CYCLES(6);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29552);
    r_a0 = 32769u << 16;
    r_a0 = r_a0 + 3920;
    r_a1 = r_a2 + 0;
    r_ra = 0;   /* return address, never read back */
    r_v0 = psx_dispatch(r_v0, r_a0, r_a1, r_a2, r_a3, r_t1);
    CYCLES(11);
    r_v0 = (u32)(s32)(s16)LH(r_s0 + 6);
    r_a1 = (u32)(s32)(s16)LH(r_s0 + 0);
    r_a2 = (u32)(s32)(s16)LH(r_s0 + 2);
    r_a3 = (u32)(s32)(s16)LH(r_s0 + 4);
    SW(g_sp + 16, r_v0);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29552);
    r_a0 = 32769u << 16;
    r_a0 = r_a0 + 3932;
    r_ra = 0;   /* return address, never read back */
    r_v0 = psx_dispatch(r_v0, r_a0, r_a1, r_a2, r_a3, r_t1);
    CYCLES(2);
    r_v0 = 0 + -1;
    goto L_80045ADC;

L_80045A80:;
    CYCLES(2);
    r_v1 = 32775u << 16;
    r_v1 = LW(r_v1 + 29556);
L_80045A88:;
    CYCLES(3);
    r_v0 = 0 | 2u;
    cond = (r_v1 != r_v0);
    r_v0 = 0 + 0;
    if (cond) goto L_80045ADC;
    CYCLES(6);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29552);
    r_a0 = 32775u << 16;
    r_a0 = r_a0 + 29572;
    r_a1 = r_a2 + 0;
    r_ra = 0;   /* return address, never read back */
    r_v0 = psx_dispatch(r_v0, r_a0, r_a1, r_a2, r_a3, r_t1);
    CYCLES(11);
    r_v0 = (u32)(s32)(s16)LH(r_s0 + 6);
    r_a1 = (u32)(s32)(s16)LH(r_s0 + 0);
    r_a2 = (u32)(s32)(s16)LH(r_s0 + 2);
    r_a3 = (u32)(s32)(s16)LH(r_s0 + 4);
    SW(g_sp + 16, r_v0);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29552);
    r_a0 = 32769u << 16;
    r_a0 = r_a0 + 3932;
    r_ra = 0;   /* return address, never read back */
    r_v0 = psx_dispatch(r_v0, r_a0, r_a1, r_a2, r_a3, r_t1);
    CYCLES(1);
    r_v0 = 0 + 0;
L_80045ADC:;
    CYCLES(4);
    r_ra = LW(g_sp + 28);
    r_s0 = LW(g_sp + 24);
    g_sp = g_sp + 32;
    return r_v0;

    return r_v0;
}

u32 psx_ClearOTagR(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(3);
    r_a1 = r_a1 + -1;
    cond = (r_a1 == 0);
    r_a2 = r_a0 + 0;
    if (cond) goto L_80045B2C;
    CYCLES(3);
    r_a3 = 255u << 16;
    r_a3 = r_a3 | 65535u;
    r_t0 = 65280u << 16;
L_80045B04:;
    CYCLES(10);
    SB(r_a2 + 3, 0);
    r_a1 = r_a1 + -1;
    r_v0 = LW(r_a2 + 0);
    r_a0 = r_a2 + 4;
    r_v1 = r_a0 & r_a3;
    r_v0 = r_v0 & r_t0;
    r_v0 = r_v0 | r_v1;
    SW(r_a2 + 0, r_v0);
    cond = (r_a1 != 0);
    r_a2 = r_a0 + 0;
    if (cond) goto L_80045B04;

L_80045B2C:;
    CYCLES(5);
    r_v0 = 255u << 16;
    r_v0 = r_v0 | 65535u;
    SW(r_a2 + 0, r_v0);
    r_v0 = r_a2 + 0;
    return r_v0;

    return r_v0;
}
