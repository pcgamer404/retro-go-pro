#include "game_decls.h"

u32 psx_func_8003D518(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(4);
    g_sp = g_sp + -24;
    SW(g_sp + 16, r_ra);
    r_a0 = 0 + 0;
    r_v0 = psx_func_80045750(r_a0, r_a1, r_a2, r_a3);
    CYCLES(4);
    r_a0 = 0 + 0;
    r_a1 = 0 + 0;
    r_a2 = 0 + 0;
    r_v0 = psx_func_80013338(r_a0, r_a1, r_a2, r_a3);
    CYCLES(18);
    r_at = 32791u << 16;
    SH(r_at + 13072, 0);
    r_at = 32787u << 16;
    SW(r_at + -12176, 0);
    r_at = 32799u << 16;
    SW(r_at + -28296, 0);
    r_v0 = 0 | 1u;
    r_at = 32791u << 16;
    SW(r_at + 13344, r_v0);
    r_at = 32797u << 16;
    SW(r_at + 32296, 0);
    r_v0 = 0 | 20u;
    r_at = 32797u << 16;
    SH(r_at + 13560, r_v0);
    r_ra = LW(g_sp + 16);
    g_sp = g_sp + 24;
    return r_v0;

    return r_v0;
}

u32 psx_func_8003D580(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(9);
    r_v0 = 32797u << 16;
    r_v0 = LH(r_v0 + 13742);
    g_sp = g_sp + -32;
    SW(g_sp + 28, r_ra);
    SW(g_sp + 24, r_s2);
    SW(g_sp + 20, r_s1);
    r_v0 = r_v0 & 2048u;
    cond = (r_v0 == 0);
    SW(g_sp + 16, r_s0);
    if (cond) goto L_8003D5B0;
    CYCLES(3);
    r_v0 = 0 | 2u;
    r_at = 32797u << 16;
    SH(r_at + 13560, r_v0);
L_8003D5B0:;
    CYCLES(6);
    r_s0 = 32775u << 16;
    r_s0 = r_s0 + 21460;
    r_v0 = LW(r_s0 + 0);
    cond = (r_v0 == 0);
    r_s2 = 0 + 0;
    if (cond) goto L_8003D5F4;
    CYCLES(1);
    r_s1 = 0 | 40u;
L_8003D5CC:;
    CYCLES(6);
    r_a0 = 0 | 96u;
    r_a2 = LW(r_s0 + 0);
    r_a1 = r_s1 + 0;
    r_a3 = 0 | 100u;
    r_s0 = r_s0 + 4;
    r_v0 = psx_func_80028578(r_a0, r_a1, r_a2, r_a3);
    CYCLES(4);
    r_v0 = LW(r_s0 + 0);
    r_s1 = r_s1 + 8;
    cond = (r_v0 != 0);
    r_s2 = r_s2 + 1;
    if (cond) goto L_8003D5CC;

L_8003D5F4:;
    CYCLES(9);
    r_v0 = 32787u << 16;
    r_v0 = LW(r_v0 + -12176);
    r_a3 = 0 | 127u;
    r_v1 = 32791u << 16;
    r_v1 = LH(r_v1 + 13072);
    r_v0 = r_v0 + 5;
    r_v1 = r_v1 & 8u;
    cond = (r_v1 == 0);
    r_a1 = r_v0 << 3;
    if (cond) goto L_8003D61C;
    CYCLES(1);
    r_a3 = 0 | 100u;
L_8003D61C:;
    CYCLES(4);
    r_a2 = 32775u << 16;
    r_a2 = r_a2 + 29480;
    r_a0 = 0 | 80u;
    r_v0 = psx_func_80028578(r_a0, r_a1, r_a2, r_a3);
    CYCLES(6);
    r_a0 = 0 | 32u;
    r_a1 = 0 | 200u;
    r_a2 = 32769u << 16;
    r_a2 = r_a2 + 2028;
    r_a3 = 0 | 127u;
    r_v0 = psx_func_80028578(r_a0, r_a1, r_a2, r_a3);
    CYCLES(6);
    r_v0 = 32797u << 16;
    r_v0 = LH(r_v0 + 13742);
    r_v0 = r_v0 & 4096u;
    cond = (r_v0 == 0);
    if (cond) goto L_8003D678;
    CYCLES(5);
    r_v0 = 32787u << 16;
    r_v0 = LW(r_v0 + -12176);
    cond = ((s32)r_v0 <= 0);
    r_v0 = r_v0 + -1;
    if (cond) goto L_8003D678;
    CYCLES(2);
    r_at = 32787u << 16;
    SW(r_at + -12176, r_v0);
L_8003D678:;
    CYCLES(6);
    r_v0 = 32797u << 16;
    r_v0 = LH(r_v0 + 13742);
    r_v0 = r_v0 & 16384u;
    cond = (r_v0 == 0);
    r_v0 = r_s2 + -1;
    if (cond) goto L_8003D6B0;
    CYCLES(6);
    r_v1 = 32787u << 16;
    r_v1 = LW(r_v1 + -12176);
    r_v0 = ((s32)r_v1 < (s32)r_v0);
    cond = (r_v0 == 0);
    r_v0 = r_v1 + 1;
    if (cond) goto L_8003D6B0;
    CYCLES(2);
    r_at = 32787u << 16;
    SW(r_at + -12176, r_v0);
L_8003D6B0:;
    CYCLES(6);
    r_v0 = 32797u << 16;
    r_v0 = LH(r_v0 + 13742);
    r_v0 = r_v0 & 64u;
    cond = (r_v0 == 0);
    if (cond) goto L_8003D6EC;
    CYCLES(7);
    r_v0 = 32787u << 16;
    r_v0 = LW(r_v0 + -12176);
    r_at = 32799u << 16;
    SW(r_at + -28296, r_v0);
    cond = (r_v0 != 0);
    r_v0 = 0 | 2u;
    if (cond) goto L_8003D6EC;
    CYCLES(2);
    r_at = 32797u << 16;
    SH(r_at + 13560, r_v0);
L_8003D6EC:;
    CYCLES(6);
    r_ra = LW(g_sp + 28);
    r_s2 = LW(g_sp + 24);
    r_s1 = LW(g_sp + 20);
    r_s0 = LW(g_sp + 16);
    g_sp = g_sp + 32;
    return r_v0;

    return r_v0;
}

u32 psx_func_8003D704(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(11);
    g_sp = g_sp + -40;
    SW(g_sp + 36, r_ra);
    SW(g_sp + 32, r_s2);
    SW(g_sp + 28, r_s1);
    SW(g_sp + 24, r_s0);
    r_a0 = 0 | 32u;
    r_a1 = 0 | 200u;
    r_a2 = 32769u << 16;
    r_a2 = r_a2 + 2048;
    r_a3 = 0 | 127u;
    r_v0 = psx_func_80028578(r_a0, r_a1, r_a2, r_a3);
    CYCLES(6);
    r_v0 = 32797u << 16;
    r_v0 = LH(r_v0 + 13742);
    r_v0 = r_v0 & 2048u;
    cond = (r_v0 == 0);
    r_a0 = 0 | 72u;
    if (cond) goto L_8003D750;
    CYCLES(2);
    r_at = 32799u << 16;
    SW(r_at + -28296, 0);
L_8003D750:;
    CYCLES(5);
    r_a1 = 0 | 32u;
    r_a2 = 32769u << 16;
    r_a2 = r_a2 + 2068;
    r_a3 = 0 | 100u;
    r_v0 = psx_func_80028578(r_a0, r_a1, r_a2, r_a3);
    CYCLES(2);
    r_s0 = 0 + 0;
    r_s2 = 0 + 0;
L_8003D76C:;
    CYCLES(1);
    r_s1 = 0 | 32u;
L_8003D770:;
    CYCLES(11);
    r_v0 = r_s2 + 32;
    r_v1 = r_s0 << 4;
    r_v0 = r_v0 + r_v1;
    SB(g_sp + 16, r_v0);
    SB(g_sp + 17, 0);
    r_a0 = r_s1 + 0;
    r_a1 = r_s0 + 8;
    r_a1 = r_a1 << 3;
    r_a2 = g_sp + 16;
    r_a3 = 0 | 100u;
    r_v0 = psx_func_80028578(r_a0, r_a1, r_a2, r_a3);
    CYCLES(6);
    r_a0 = r_s1 + 0;
    r_a1 = r_s0 + 13;
    r_a1 = r_a1 << 3;
    r_a2 = g_sp + 16;
    r_a3 = 0 | 127u;
    r_v0 = psx_func_80028578(r_a0, r_a1, r_a2, r_a3);
    CYCLES(4);
    r_s2 = r_s2 + 1;
    r_v0 = ((s32)r_s2 < 16);
    cond = (r_v0 != 0);
    r_s1 = r_s1 + 8;
    if (cond) goto L_8003D770;
    CYCLES(4);
    r_s0 = r_s0 + 1;
    r_v0 = ((s32)r_s0 < 4);
    cond = (r_v0 != 0);
    r_s2 = 0 + 0;
    if (cond) goto L_8003D76C;
    CYCLES(6);
    r_ra = LW(g_sp + 36);
    r_s2 = LW(g_sp + 32);
    r_s1 = LW(g_sp + 28);
    r_s0 = LW(g_sp + 24);
    g_sp = g_sp + 40;
    return r_v0;

    return r_v0;
}

u32 psx_func_8003D7EC(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(12);
    g_sp = g_sp + -296;
    SW(g_sp + 288, r_ra);
    SW(g_sp + 284, r_s3);
    SW(g_sp + 280, r_s2);
    SW(g_sp + 276, r_s1);
    SW(g_sp + 272, r_s0);
    r_a0 = 0 | 32u;
    r_a1 = 0 | 200u;
    r_a2 = 32769u << 16;
    r_a2 = r_a2 + 2048;
    r_a3 = 0 | 127u;
    r_v0 = psx_func_80028578(r_a0, r_a1, r_a2, r_a3);
    CYCLES(7);
    r_v0 = 32797u << 16;
    r_v0 = LH(r_v0 + 13742);
    r_s3 = 32791u << 16;
    r_s3 = r_s3 + 12656;
    r_v0 = r_v0 & 2048u;
    cond = (r_v0 == 0);
    r_a0 = 0 | 120u;
    if (cond) goto L_8003D840;
    CYCLES(2);
    r_at = 32799u << 16;
    SW(r_at + -28296, 0);
L_8003D840:;
    CYCLES(5);
    r_a1 = 0 | 32u;
    r_a2 = 32769u << 16;
    r_a2 = r_a2 + 2092;
    r_a3 = 0 | 100u;
    r_v0 = psx_func_80028578(r_a0, r_a1, r_a2, r_a3);
    CYCLES(6);
    r_a0 = 0 | 32u;
    r_a1 = 0 | 72u;
    r_a2 = 32769u << 16;
    r_a2 = r_a2 + 2104;
    r_a3 = 0 | 100u;
    r_v0 = psx_func_80028578(r_a0, r_a1, r_a2, r_a3);
    CYCLES(6);
    r_a0 = 0 | 32u;
    r_a1 = 0 | 80u;
    r_a2 = 32769u << 16;
    r_a2 = r_a2 + 2132;
    r_a3 = 0 | 100u;
    r_v0 = psx_func_80028578(r_a0, r_a1, r_a2, r_a3);
    CYCLES(3);
    r_s2 = 0 + 0;
    r_s1 = 0 | 32768u;
    r_s0 = 0 | 120u;
L_8003D890:;
    CYCLES(7);
    r_v0 = 32797u << 16;
    r_v0 = LH(r_v0 + 13738);
    r_a2 = 32775u << 16;
    r_a2 = r_a2 + 29488;
    r_v0 = r_v0 & r_s1;
    cond = (r_v0 == 0);
    r_a0 = r_s0 + 0;
    if (cond) goto L_8003D8B4;
    CYCLES(2);
    r_a2 = 32775u << 16;
    r_a2 = r_a2 + 29484;
L_8003D8B4:;
    CYCLES(3);
    r_a1 = 0 | 80u;
    r_a3 = 0 | 100u;
    r_v0 = psx_func_80028578(r_a0, r_a1, r_a2, r_a3);
    CYCLES(5);
    r_s0 = r_s0 + 8;
    r_s2 = r_s2 + 1;
    r_v0 = ((s32)r_s2 < 16);
    cond = (r_v0 != 0);
    r_s1 = (u32)((s32)r_s1 >> 1);
    if (cond) goto L_8003D890;
    CYCLES(7);
    r_a2 = LB(r_s3 + 4);
    r_a3 = 32797u << 16;
    r_a3 = (u32)(s32)(s16)LH(r_a3 + 13756);
    r_a1 = 32769u << 16;
    r_a1 = r_a1 + 2144;
    r_a0 = g_sp + 16;
    r_v0 = psx_func_80048198(r_a0, r_a1, r_a2, r_a3);
    CYCLES(5);
    r_a0 = 0 | 32u;
    r_a1 = 0 | 112u;
    r_a2 = g_sp + 16;
    r_a3 = 0 | 100u;
    r_v0 = psx_func_80028578(r_a0, r_a1, r_a2, r_a3);
    CYCLES(7);
    r_a2 = LB(r_s3 + 5);
    r_a3 = 32797u << 16;
    r_a3 = (u32)(s32)(s16)LH(r_a3 + 13746);
    r_a1 = 32769u << 16;
    r_a1 = r_a1 + 2172;
    r_a0 = g_sp + 16;
    r_v0 = psx_func_80048198(r_a0, r_a1, r_a2, r_a3);
    CYCLES(5);
    r_a0 = 0 | 32u;
    r_a1 = 0 | 120u;
    r_a2 = g_sp + 16;
    r_a3 = 0 | 100u;
    r_v0 = psx_func_80028578(r_a0, r_a1, r_a2, r_a3);
    CYCLES(7);
    r_a2 = LB(r_s3 + 6);
    r_a3 = 32797u << 16;
    r_a3 = (u32)(s32)(s16)LH(r_a3 + 13748);
    r_a1 = 32769u << 16;
    r_a1 = r_a1 + 2200;
    r_a0 = g_sp + 16;
    r_v0 = psx_func_80048198(r_a0, r_a1, r_a2, r_a3);
    CYCLES(5);
    r_a0 = 0 | 32u;
    r_a1 = 0 | 128u;
    r_a2 = g_sp + 16;
    r_a3 = 0 | 100u;
    r_v0 = psx_func_80028578(r_a0, r_a1, r_a2, r_a3);
    CYCLES(7);
    r_a2 = LB(r_s3 + 7);
    r_a3 = 32797u << 16;
    r_a3 = (u32)(s32)(s16)LH(r_a3 + 13750);
    r_a1 = 32769u << 16;
    r_a1 = r_a1 + 2228;
    r_a0 = g_sp + 16;
    r_v0 = psx_func_80048198(r_a0, r_a1, r_a2, r_a3);
    CYCLES(5);
    r_a0 = 0 | 32u;
    r_a1 = 0 | 136u;
    r_a2 = g_sp + 16;
    r_a3 = 0 | 100u;
    r_v0 = psx_func_80028578(r_a0, r_a1, r_a2, r_a3);
    CYCLES(7);
    r_ra = LW(g_sp + 288);
    r_s3 = LW(g_sp + 284);
    r_s2 = LW(g_sp + 280);
    r_s1 = LW(g_sp + 276);
    r_s0 = LW(g_sp + 272);
    g_sp = g_sp + 296;
    return r_v0;

    return r_v0;
}

u32 psx_func_8003D9B0(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(11);
    g_sp = g_sp + -200;
    SW(g_sp + 196, r_ra);
    SW(g_sp + 192, r_s2);
    SW(g_sp + 188, r_s1);
    SW(g_sp + 184, r_s0);
    r_a0 = 0 | 32u;
    r_a1 = 0 | 200u;
    r_a2 = 32769u << 16;
    r_a2 = r_a2 + 2048;
    r_a3 = 0 | 127u;
    r_v0 = psx_func_80028578(r_a0, r_a1, r_a2, r_a3);
    CYCLES(6);
    r_v0 = 32797u << 16;
    r_v0 = LH(r_v0 + 13742);
    r_v0 = r_v0 & 2048u;
    cond = (r_v0 == 0);
    r_a0 = 0 | 88u;
    if (cond) goto L_8003D9FC;
    CYCLES(2);
    r_at = 32799u << 16;
    SW(r_at + -28296, 0);
L_8003D9FC:;
    CYCLES(5);
    r_a1 = 0 | 32u;
    r_a2 = 32769u << 16;
    r_a2 = r_a2 + 2256;
    r_a3 = 0 | 100u;
    r_v0 = psx_func_80028578(r_a0, r_a1, r_a2, r_a3);
    CYCLES(3);
    r_s1 = 0 + 0;
    r_s2 = 0 | 48u;
    r_s0 = 0 + 0;
L_8003DA1C:;
    CYCLES(6);
    r_at = 32776u << 16;
    r_at = r_at + -15220;
    r_at = r_at + r_s0;
    r_a1 = LW(r_at + 0);
    r_a0 = g_sp + 64;
    r_v0 = psx_func_8003E55C(r_a0, r_a1, r_a2, r_a3);
    CYCLES(10);
    r_v1 = 32776u << 16;
    r_v1 = r_v1 + -15224;
    r_v1 = r_s0 + r_v1;
    SW(g_sp + 16, r_v1);
    r_a0 = g_sp + 24;
    r_a1 = 32769u << 16;
    r_a1 = r_a1 + 2276;
    r_a2 = r_s1 + 0;
    r_a3 = r_v0 + 0;
    r_v0 = psx_func_80048198(r_a0, r_a1, r_a2, r_a3);
    CYCLES(5);
    r_a0 = 0 | 32u;
    r_a1 = r_s2 + 0;
    r_a2 = g_sp + 24;
    r_a3 = 0 | 100u;
    r_v0 = psx_func_80028578(r_a0, r_a1, r_a2, r_a3);
    CYCLES(5);
    r_s2 = r_s2 + 8;
    r_s1 = r_s1 + 1;
    r_v0 = ((s32)r_s1 < 6);
    cond = (r_v0 != 0);
    r_s0 = r_s0 + 12;
    if (cond) goto L_8003DA1C;
    CYCLES(2);
    r_s1 = 0 + 0;
    r_s2 = 0 | 120u;
L_8003DA8C:;
    CYCLES(6);
    r_a0 = g_sp + 64;
    r_s0 = r_s1 << 5;
    r_a1 = 32787u << 16;
    r_a1 = r_a1 + -13000;
    r_a1 = r_s0 + r_a1;
    r_v0 = psx_func_8003E55C(r_a0, r_a1, r_a2, r_a3);
    CYCLES(6);
    r_a0 = g_sp + 104;
    r_a1 = 32797u << 16;
    r_a1 = r_a1 + 30248;
    r_a1 = r_s0 + r_a1;
    r_s0 = r_v0 + 0;
    r_v0 = psx_func_8003E55C(r_a0, r_a1, r_a2, r_a3);
    CYCLES(7);
    SW(g_sp + 16, r_v0);
    r_a0 = g_sp + 24;
    r_a1 = 32769u << 16;
    r_a1 = r_a1 + 2276;
    r_a2 = r_s1 + 0;
    r_a3 = r_s0 + 0;
    r_v0 = psx_func_80048198(r_a0, r_a1, r_a2, r_a3);
    CYCLES(5);
    r_a0 = 0 | 32u;
    r_a1 = r_s2 + 0;
    r_a2 = g_sp + 24;
    r_a3 = 0 | 100u;
    r_v0 = psx_func_80028578(r_a0, r_a1, r_a2, r_a3);
    CYCLES(4);
    r_s1 = r_s1 + 1;
    r_v0 = ((s32)r_s1 < 4);
    cond = (r_v0 != 0);
    r_s2 = r_s2 + 8;
    if (cond) goto L_8003DA8C;
    CYCLES(7);
    r_s1 = 32797u << 16;
    r_s1 = r_s1 + 13742;
    r_v0 = LH(r_s1 + 0);
    r_v0 = r_v0 & 4096u;
    cond = (r_v0 == 0);
    if (cond) goto L_8003DB40;
    CYCLES(4);
    r_a0 = 32775u << 16;
    r_a0 = r_a0 + 29492;
    r_v0 = psx_bios_format(r_a0, r_a1, r_a2, r_a3);
    CYCLES(6);
    r_a0 = 32775u << 16;
    r_a0 = r_a0 + 21496;
    r_a1 = 32769u << 16;
    r_a1 = r_a1 + 2288;
    r_a2 = r_v0 + 0;
    r_v0 = psx_func_80048198(r_a0, r_a1, r_a2, r_a3);

L_8003DB40:;
    CYCLES(5);
    r_v0 = LH(r_s1 + 0);
    r_v0 = r_v0 & 16384u;
    cond = (r_v0 == 0);
    r_a1 = 1u << 16;
    if (cond) goto L_8003DB8C;
    CYCLES(4);
    r_a0 = 32769u << 16;
    r_a0 = r_a0 + 2312;
    r_a1 = r_a1 | 512u;
    r_v0 = psx_bios_open(r_a0, r_a1, r_a2, r_a3);
    CYCLES(3);
    r_s0 = r_v0 + 0;
    r_a0 = r_s0 + 0;
    r_v0 = psx_bios_close(r_a0, r_a1, r_a2, r_a3);
    CYCLES(7);
    r_a0 = 32775u << 16;
    r_a0 = r_a0 + 21496;
    r_a1 = 32769u << 16;
    r_a1 = r_a1 + 2324;
    r_a2 = r_s0 + 0;
    r_a3 = r_v0 + 0;
    r_v0 = psx_func_80048198(r_a0, r_a1, r_a2, r_a3);

L_8003DB8C:;
    CYCLES(5);
    r_v0 = LH(r_s1 + 0);
    r_v0 = r_v0 & 32768u;
    cond = (r_v0 == 0);
    r_s0 = g_sp + 144;
    if (cond) goto L_8003DBF8;
    CYCLES(4);
    r_a0 = 32775u << 16;
    r_a0 = r_a0 + 29500;
    r_a1 = r_s0 + 0;
    r_v0 = psx_firstfile2(r_a0, r_a1, r_a2, r_a3);
    CYCLES(2);
    cond = (r_v0 == 0);
    r_s1 = 0 + 0;
    if (cond) goto L_8003DBE8;
    CYCLES(1);
    r_a1 = r_s1 + 0;
L_8003DBBC:;
    CYCLES(5);
    r_s1 = r_s1 + 1;
    r_a0 = 32769u << 16;
    r_a0 = r_a0 + 2348;
    r_a2 = r_s0 + 0;
    r_v0 = psx_printf(r_a0, r_a1, r_a2, r_a3);
    CYCLES(2);
    r_a0 = r_s0 + 0;
    r_v0 = psx_nextfile(r_a0, r_a1, r_a2, r_a3);
    CYCLES(2);
    cond = (r_v0 != 0);
    r_a1 = r_s1 + 0;
    if (cond) goto L_8003DBBC;
    CYCLES(2);
    r_a0 = 0 | 16u;
    goto L_8003DBFC;

L_8003DBE8:;
    CYCLES(4);
    r_a0 = 32769u << 16;
    r_a0 = r_a0 + 2360;
    r_v0 = psx_printf(r_a0, r_a1, r_a2, r_a3);

L_8003DBF8:;
    CYCLES(1);
    r_a0 = 0 | 16u;
L_8003DBFC:;
    CYCLES(5);
    r_a1 = 0 | 160u;
    r_a2 = 32775u << 16;
    r_a2 = r_a2 + 21496;
    r_a3 = 0 | 100u;
    r_v0 = psx_func_80028578(r_a0, r_a1, r_a2, r_a3);
    CYCLES(6);
    r_ra = LW(g_sp + 196);
    r_s2 = LW(g_sp + 192);
    r_s1 = LW(g_sp + 188);
    r_s0 = LW(g_sp + 184);
    g_sp = g_sp + 200;
    return r_v0;

    return r_v0;
}

u32 psx_func_8003DC28(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(8);
    g_sp = g_sp + -24;
    SW(g_sp + 16, r_ra);
    r_a0 = 0 | 32u;
    r_a1 = 0 | 200u;
    r_a2 = 32769u << 16;
    r_a2 = r_a2 + 2048;
    r_a3 = 0 | 127u;
    r_v0 = psx_func_80028578(r_a0, r_a1, r_a2, r_a3);
    CYCLES(6);
    r_v0 = 32797u << 16;
    r_v0 = LH(r_v0 + 13742);
    r_v0 = r_v0 & 2048u;
    cond = (r_v0 == 0);
    r_a0 = 0 | 120u;
    if (cond) goto L_8003DC68;
    CYCLES(2);
    r_at = 32799u << 16;
    SW(r_at + -28296, 0);
L_8003DC68:;
    CYCLES(5);
    r_a1 = 0 | 32u;
    r_a2 = 32769u << 16;
    r_a2 = r_a2 + 2376;
    r_a3 = 0 | 100u;
    r_v0 = psx_func_80028578(r_a0, r_a1, r_a2, r_a3);
    CYCLES(4);
    r_ra = LW(g_sp + 16);
    g_sp = g_sp + 24;
    return r_v0;

    return r_v0;
}

u32 psx_func_8003DC8C(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(7);
    r_v0 = 32797u << 16;
    r_v0 = LH(r_v0 + 13742);
    g_sp = g_sp + -152;
    SW(g_sp + 148, r_ra);
    r_v0 = r_v0 & 32768u;
    cond = (r_v0 == 0);
    SW(g_sp + 144, r_s0);
    if (cond) goto L_8003DCC8;
    CYCLES(6);
    r_v1 = 32791u << 16;
    r_v1 = LW(r_v1 + 13344);
    r_v0 = ((s32)r_v1 < 2);
    cond = (r_v0 != 0);
    r_v0 = r_v1 + -1;
    if (cond) goto L_8003DCC8;
    CYCLES(2);
    r_at = 32791u << 16;
    SW(r_at + 13344, r_v0);
L_8003DCC8:;
    CYCLES(6);
    r_v0 = 32797u << 16;
    r_v0 = LH(r_v0 + 13742);
    r_v0 = r_v0 & 8192u;
    cond = (r_v0 == 0);
    if (cond) goto L_8003DD00;
    CYCLES(6);
    r_v1 = 32791u << 16;
    r_v1 = LW(r_v1 + 13344);
    r_v0 = ((s32)r_v1 < 57);
    cond = (r_v0 == 0);
    r_v0 = r_v1 + 1;
    if (cond) goto L_8003DD00;
    CYCLES(2);
    r_at = 32791u << 16;
    SW(r_at + 13344, r_v0);
L_8003DD00:;
    CYCLES(7);
    r_s0 = 32797u << 16;
    r_s0 = r_s0 + 13742;
    r_v0 = LH(r_s0 + 0);
    r_v0 = r_v0 & 64u;
    cond = (r_v0 == 0);
    if (cond) goto L_8003DD34;
    CYCLES(4);
    r_a0 = 32791u << 16;
    r_a0 = LW(r_a0 + 13344);
    r_v0 = psx_snd_play_se(r_a0, r_a1, r_a2, r_a3);
    CYCLES(2);
    r_at = 32775u << 16;
    SH(r_at + 30156, r_v0);
L_8003DD34:;
    CYCLES(5);
    r_v0 = LH(r_s0 + 0);
    r_v0 = r_v0 & 128u;
    cond = (r_v0 == 0);
    r_a0 = 0 | 32u;
    if (cond) goto L_8003DD54;
    CYCLES(2);
    r_v0 = psx_func_8003AEC0(r_a0, r_a1, r_a2, r_a3);
    CYCLES(1);
    r_a0 = 0 | 32u;
L_8003DD54:;
    CYCLES(5);
    r_a1 = 0 | 200u;
    r_a2 = 32769u << 16;
    r_a2 = r_a2 + 2048;
    r_a3 = 0 | 127u;
    r_v0 = psx_func_80028578(r_a0, r_a1, r_a2, r_a3);
    CYCLES(5);
    r_v0 = LH(r_s0 + 0);
    r_v0 = r_v0 & 2048u;
    cond = (r_v0 == 0);
    r_a0 = 0 | 88u;
    if (cond) goto L_8003DD84;
    CYCLES(2);
    r_at = 32799u << 16;
    SW(r_at + -28296, 0);
L_8003DD84:;
    CYCLES(5);
    r_a1 = 0 | 32u;
    r_a2 = 32769u << 16;
    r_a2 = r_a2 + 2388;
    r_a3 = 0 | 100u;
    r_v0 = psx_func_80028578(r_a0, r_a1, r_a2, r_a3);
    CYCLES(6);
    r_v1 = 32791u << 16;
    r_v1 = LW(r_v1 + 13344);
    r_t0 = 0 | 100u;
    if (r_t0) { r_lo = (u32)((s32)r_v1 / (s32)r_t0); r_hi = (u32)((s32)r_v1 % (s32)r_t0); }
    cond = (r_t0 != 0);
    if (cond) goto L_8003DDB4;
    CYCLES(1);
    /* break */
L_8003DDB4:;
    CYCLES(3);
    r_at = 0 + -1;
    cond = (r_t0 != r_at);
    r_at = 32768u << 16;
    if (cond) goto L_8003DDCC;
    CYCLES(2);
    cond = (r_v1 != r_at);
    if (cond) goto L_8003DDCC;
    CYCLES(1);
    /* break */
L_8003DDCC:;
    CYCLES(5);
    r_t0 = r_lo;
    r_v0 = 0 | 10u;
    if (r_v0) { r_lo = (u32)((s32)r_v1 / (s32)r_v0); r_hi = (u32)((s32)r_v1 % (s32)r_v0); }
    cond = (r_v0 != 0);
    if (cond) goto L_8003DDE4;
    CYCLES(1);
    /* break */
L_8003DDE4:;
    CYCLES(3);
    r_at = 0 + -1;
    cond = (r_v0 != r_at);
    r_at = 32768u << 16;
    if (cond) goto L_8003DDFC;
    CYCLES(2);
    cond = (r_v1 != r_at);
    if (cond) goto L_8003DDFC;
    CYCLES(1);
    /* break */
L_8003DDFC:;
    CYCLES(5);
    r_v1 = r_lo;
    r_t1 = r_hi;
    if (r_v0) { r_lo = (u32)((s32)r_v1 / (s32)r_v0); r_hi = (u32)((s32)r_v1 % (s32)r_v0); }
    cond = (r_v0 != 0);
    if (cond) goto L_8003DE14;
    CYCLES(1);
    /* break */
L_8003DE14:;
    CYCLES(3);
    r_at = 0 + -1;
    cond = (r_v0 != r_at);
    r_at = 32768u << 16;
    if (cond) goto L_8003DE2C;
    CYCLES(2);
    cond = (r_v1 != r_at);
    if (cond) goto L_8003DE2C;
    CYCLES(1);
    /* break */
L_8003DE2C:;
    CYCLES(14);
    r_v0 = r_hi;
    SB(g_sp + 139, 0);
    r_a0 = 0 | 96u;
    r_a1 = 0 | 48u;
    r_a2 = 32775u << 16;
    r_a2 = r_a2 + 29508;
    r_a3 = 0 | 100u;
    r_t0 = r_t0 + 48;
    SB(g_sp + 136, r_t0);
    r_t1 = r_t1 + 48;
    SB(g_sp + 138, r_t1);
    r_v0 = r_v0 + 48;
    SB(g_sp + 137, r_v0);
    r_v0 = psx_func_80028578(r_a0, r_a1, r_a2, r_a3);
    CYCLES(5);
    r_a0 = 0 | 128u;
    r_a1 = 0 | 48u;
    r_a2 = g_sp + 136;
    r_a3 = 0 | 100u;
    r_v0 = psx_func_80028578(r_a0, r_a1, r_a2, r_a3);
    CYCLES(4);
    r_ra = LW(g_sp + 148);
    r_s0 = LW(g_sp + 144);
    g_sp = g_sp + 152;
    return r_v0;

    return r_v0;
}

u32 psx_func_8003DE88(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(2);
    return r_v0;

    return r_v0;
}

u32 psx_func_8003DE90(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(5);
    r_v0 = 32797u << 16;
    r_v0 = LW(r_v0 + 32296);
    g_sp = g_sp + -24;
    cond = (r_v0 != 0);
    SW(g_sp + 16, r_ra);
    if (cond) goto L_8003DEC0;
    CYCLES(2);
    r_v0 = psx_func_8002B238(r_a0, r_a1, r_a2, r_a3);
    CYCLES(5);
    r_at = 32775u << 16;
    SW(r_at + 30164, r_v0);
    r_v0 = 0 | 1u;
    r_at = 32797u << 16;
    SW(r_at + 32296, r_v0);
L_8003DEC0:;
    CYCLES(6);
    r_a0 = 0 | 32u;
    r_a1 = 0 | 200u;
    r_a2 = 32769u << 16;
    r_a2 = r_a2 + 2048;
    r_a3 = 0 | 127u;
    r_v0 = psx_func_80028578(r_a0, r_a1, r_a2, r_a3);
    CYCLES(6);
    r_v0 = 32797u << 16;
    r_v0 = LH(r_v0 + 13742);
    r_v0 = r_v0 & 2048u;
    cond = (r_v0 == 0);
    r_a0 = 0 | 88u;
    if (cond) goto L_8003DF00;
    CYCLES(4);
    r_at = 32799u << 16;
    SW(r_at + -28296, 0);
    r_at = 32797u << 16;
    SW(r_at + 32296, 0);
L_8003DF00:;
    CYCLES(5);
    r_a1 = 0 | 32u;
    r_a2 = 32769u << 16;
    r_a2 = r_a2 + 2408;
    r_a3 = 0 | 100u;
    r_v0 = psx_func_80028578(r_a0, r_a1, r_a2, r_a3);
    CYCLES(6);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 30164);
    r_a2 = 32769u << 16;
    r_a2 = r_a2 + 2440;
    cond = (r_v0 == 0);
    r_a3 = 0 | 127u;
    if (cond) goto L_8003DF34;
    CYCLES(2);
    r_a2 = 32769u << 16;
    r_a2 = r_a2 + 2428;
L_8003DF34:;
    CYCLES(2);
    cond = (r_v0 == 0);
    r_a0 = 0 | 96u;
    if (cond) goto L_8003DF40;
    CYCLES(1);
    r_a3 = 0 | 100u;
L_8003DF40:;
    CYCLES(2);
    r_a1 = 0 | 48u;
    r_v0 = psx_func_80028578(r_a0, r_a1, r_a2, r_a3);
    CYCLES(4);
    r_ra = LW(g_sp + 16);
    g_sp = g_sp + 24;
    return r_v0;

    return r_v0;
}

u32 psx_func_8003DF58(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(11);
    r_v0 = 32791u << 16;
    r_v0 = LH(r_v0 + 13072);
    g_sp = g_sp + -24;
    SW(g_sp + 16, r_ra);
    r_v1 = r_v0 + 1;
    r_at = 32791u << 16;
    SH(r_at + 13072, r_v1);
    r_v0 = r_v0 & 65535u;
    r_v1 = 0 | 2u;
    cond = (r_v0 != r_v1);
    r_a0 = 0 | 120u;
    if (cond) goto L_8003DF90;
    CYCLES(2);
    r_a0 = 0 | 1u;
    r_v0 = psx_func_80045750(r_a0, r_a1, r_a2, r_a3);
    CYCLES(1);
    r_a0 = 0 | 120u;
L_8003DF90:;
    CYCLES(5);
    r_a1 = 0 | 24u;
    r_a2 = 32769u << 16;
    r_a2 = r_a2 + 2452;
    r_a3 = 0 | 127u;
    r_v0 = psx_func_80028578(r_a0, r_a1, r_a2, r_a3);
    CYCLES(11);
    r_v0 = 32799u << 16;
    r_v0 = LW(r_v0 + -28296);
    r_v0 = r_v0 << 2;
    r_at = 32775u << 16;
    r_at = r_at + 21536;
    r_at = r_at + r_v0;
    r_v0 = LW(r_at + 0);
    r_ra = 0;   /* return address, never read back */
    r_v0 = psx_dispatch(r_v0, r_a0, r_a1, r_a2, r_a3, r_t1);
    CYCLES(4);
    r_ra = LW(g_sp + 16);
    g_sp = g_sp + 24;
    return r_v0;

    return r_v0;
}

u32 psx_func_8003DFE0(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(9);
    r_t0 = 0 + 0;
    r_t4 = 32775u << 16;
    r_t4 = r_t4 + 21568;
    r_t3 = 32775u << 16;
    r_t3 = r_t3 + 21584;
    r_t2 = 32787u << 16;
    r_t2 = r_t2 + -13000;
    r_t1 = 32797u << 16;
    r_t1 = r_t1 + 30248;
L_8003E004:;
    CYCLES(5);
    r_a0 = 0 + 0;
    r_a3 = r_t2 + 0;
    r_a2 = r_t3 + 0;
    r_a1 = r_t1 + 0;
    r_v1 = r_t4 + 0;
L_8003E018:;
    CYCLES(12);
    r_v0 = LW(r_v1 + 0);
    SW(r_a1 + 0, r_v0);
    r_v0 = LW(r_a2 + 0);
    r_v1 = r_v1 + 4;
    r_a0 = r_a0 + 1;
    r_a2 = r_a2 + 4;
    r_a1 = r_a1 + 4;
    SW(r_a3 + 0, r_v0);
    r_v0 = ((s32)r_a0 < 4);
    cond = (r_v0 != 0);
    r_a3 = r_a3 + 4;
    if (cond) goto L_8003E018;
    CYCLES(5);
    r_t2 = r_t2 + 16;
    r_t0 = r_t0 + 1;
    r_v0 = ((s32)r_t0 < 2);
    cond = (r_v0 != 0);
    r_t1 = r_t1 + 16;
    if (cond) goto L_8003E004;
    CYCLES(9);
    r_t0 = 0 + 0;
    r_t4 = 32775u << 16;
    r_t4 = r_t4 + 21568;
    r_t3 = 32775u << 16;
    r_t3 = r_t3 + 21584;
    r_t2 = 32787u << 16;
    r_t2 = r_t2 + -12968;
    r_t1 = 32797u << 16;
    r_t1 = r_t1 + 30280;
L_8003E080:;
    CYCLES(5);
    r_a0 = 0 + 0;
    r_a3 = r_t2 + 0;
    r_a2 = r_t3 + 0;
    r_a1 = r_t1 + 0;
    r_v1 = r_t4 + 0;
L_8003E094:;
    CYCLES(14);
    r_v0 = LW(r_v1 + 0);
    r_v0 = r_v0 + -198;
    SW(r_a1 + 0, r_v0);
    r_v0 = LW(r_a2 + 0);
    r_v1 = r_v1 + 4;
    r_a0 = r_a0 + 1;
    r_a2 = r_a2 + 4;
    r_a1 = r_a1 + 4;
    r_v0 = r_v0 + -198;
    SW(r_a3 + 0, r_v0);
    r_v0 = ((s32)r_a0 < 4);
    cond = (r_v0 != 0);
    r_a3 = r_a3 + 4;
    if (cond) goto L_8003E094;
    CYCLES(5);
    r_t2 = r_t2 + 16;
    r_t0 = r_t0 + 1;
    r_v0 = ((s32)r_t0 < 2);
    cond = (r_v0 != 0);
    r_t1 = r_t1 + 16;
    if (cond) goto L_8003E080;
    CYCLES(5);
    r_t0 = 32776u << 16;
    r_t0 = r_t0 + -15224;
    r_a3 = 32775u << 16;
    r_a3 = r_a3 + 21600;
    r_a2 = 0 + 0;
L_8003E0F4:;
    CYCLES(11);
    r_v0 = LW(r_a3 + 0);
    r_v1 = LW(r_a3 + 4);
    r_a0 = LW(r_a3 + 8);
    SW(r_t0 + 0, r_v0);
    SW(r_t0 + 4, r_v1);
    SW(r_t0 + 8, r_a0);
    r_t0 = r_t0 + 12;
    r_a2 = r_a2 + 3;
    r_v0 = ((s32)r_a2 < 18);
    cond = (r_v0 != 0);
    r_a3 = r_a3 + 12;
    if (cond) goto L_8003E0F4;
    CYCLES(2);
    return r_v0;

    return r_v0;
}

u32 psx_func_8003E128(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(23);
    g_sp = g_sp + -80;
    SW(g_sp + 76, r_ra);
    SW(g_sp + 72, r_s8);
    SW(g_sp + 68, r_s7);
    SW(g_sp + 64, r_s6);
    SW(g_sp + 60, r_s5);
    SW(g_sp + 56, r_s4);
    SW(g_sp + 52, r_s3);
    SW(g_sp + 48, r_s2);
    SW(g_sp + 44, r_s1);
    SW(g_sp + 40, r_s0);
    r_s2 = r_a0 + 0;
    r_s6 = r_a1 + 0;
    r_s0 = r_a2 + 0;
    r_s3 = r_a3 + 0;
    r_a0 = 0 + 0;
    r_a1 = 0 + 0;
    r_v0 = 32787u << 16;
    r_v0 = LW(r_v0 + -12440);
    r_a2 = 0 | 832u;
    r_a3 = 0 | 256u;
    r_s5 = r_v0 + 2920;
    r_v0 = psx_func_8004788C(r_a0, r_a1, r_a2, r_a3);
    CYCLES(6);
    r_a0 = LB(r_s0 + 0);
    r_s1 = 8064u << 16;
    r_s1 = LW(r_s1 + 0);
    r_s0 = r_s0 + 1;
    cond = (r_a0 == 0);
    r_s7 = r_v0 & 65535u;
    if (cond) goto L_8003E26C;
    CYCLES(3);
    r_s8 = 32775u << 16;
    r_s8 = r_s8 + 21800;
    r_s4 = 0 | 16u;
L_8003E1A8:;
    CYCLES(3);
    r_v0 = 0 | 32u;
    cond = (r_a0 == r_v0);
    r_v0 = 0 + -1;
    if (cond) goto L_8003E25C;
    CYCLES(2);
    cond = (r_s3 == r_v0);
    r_a0 = r_a0 + -32;
    if (cond) goto L_8003E1C4;
    CYCLES(2);
    r_t0 = r_s3 + 0;
    goto L_8003E204;

L_8003E1C4:;
    CYCLES(4);
    r_v0 = 0 | 6u;
    if (r_v0) { r_lo = (u32)((s32)r_a0 / (s32)r_v0); r_hi = (u32)((s32)r_a0 % (s32)r_v0); }
    cond = (r_v0 != 0);
    if (cond) goto L_8003E1D8;
    CYCLES(1);
    /* break */
L_8003E1D8:;
    CYCLES(3);
    r_at = 0 + -1;
    cond = (r_v0 != r_at);
    r_at = 32768u << 16;
    if (cond) goto L_8003E1F0;
    CYCLES(2);
    cond = (r_a0 != r_at);
    if (cond) goto L_8003E1F0;
    CYCLES(1);
    /* break */
L_8003E1F0:;
    CYCLES(5);
    r_v1 = r_hi;
    r_v1 = r_v1 << 1;
    r_v1 = r_v1 + r_s8;
    r_t0 = (u32)(s32)(s16)LH(r_v1 + 0);
L_8003E204:;
    CYCLES(21);
    SW(g_sp + 16, r_s4);
    SW(g_sp + 20, r_s4);
    r_v0 = r_a0 << 1;
    r_at = 32775u << 16;
    r_at = r_at + 21672;
    r_at = r_at + r_v0;
    r_v1 = LB(r_at + 0);
    r_a0 = r_s5 + 0;
    r_a1 = r_s1 + 0;
    r_v1 = r_v1 << 4;
    SW(g_sp + 24, r_v1);
    r_at = 32775u << 16;
    r_at = r_at + 21673;
    r_at = r_at + r_v0;
    r_v0 = LB(r_at + 0);
    r_a2 = r_s2 + 0;
    r_a3 = r_s6 + 0;
    SW(g_sp + 32, r_t0);
    r_v0 = r_v0 << 4;
    SW(g_sp + 28, r_v0);
    r_v0 = psx_func_80029278(r_a0, r_a1, r_a2, r_a3);
    CYCLES(1);
    r_s1 = r_v0 + 0;
L_8003E25C:;
    CYCLES(4);
    r_a0 = LB(r_s0 + 0);
    r_s2 = r_s2 + 16;
    cond = (r_a0 != 0);
    r_s0 = r_s0 + 1;
    if (cond) goto L_8003E1A8;

L_8003E26C:;
    CYCLES(8);
    r_v0 = 32775u << 16;
    r_v0 = r_v0 + 28968;
    SW(g_sp + 16, r_v0);
    r_a0 = r_s1 + 0;
    r_a1 = 0 + 0;
    r_a2 = 0 | 1u;
    r_a3 = r_s7 + 0;
    r_v0 = psx_SetDrawMode(r_a0, r_a1, r_a2, r_a3);
    CYCLES(3);
    r_a0 = r_s5 + 0;
    r_a1 = r_s1 + 0;
    r_v0 = psx_AddPrim(r_a0, r_a1, r_a2, r_a3);
    CYCLES(15);
    r_v0 = r_s1 + 12;
    r_at = 8064u << 16;
    SW(r_at + 0, r_v0);
    r_ra = LW(g_sp + 76);
    r_s8 = LW(g_sp + 72);
    r_s7 = LW(g_sp + 68);
    r_s6 = LW(g_sp + 64);
    r_s5 = LW(g_sp + 60);
    r_s4 = LW(g_sp + 56);
    r_s3 = LW(g_sp + 52);
    r_s2 = LW(g_sp + 48);
    r_s1 = LW(g_sp + 44);
    r_s0 = LW(g_sp + 40);
    g_sp = g_sp + 80;
    return r_v0;

    return r_v0;
}

u32 psx_func_8003E2D4(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;

L_8003E2D4:;
    CYCLES(1);
    g_sp = g_sp + -80;
L_8003E2D8:;
    CYCLES(1);
    SW(g_sp + 72, r_ra);
L_8003E2DC:;
    CYCLES(1);
    SW(g_sp + 68, r_s7);
L_8003E2E0:;
    CYCLES(1);
    SW(g_sp + 64, r_s6);
L_8003E2E4:;
    CYCLES(1);
    SW(g_sp + 60, r_s5);
L_8003E2E8:;
    CYCLES(1);
    SW(g_sp + 56, r_s4);
L_8003E2EC:;
    CYCLES(1);
    SW(g_sp + 52, r_s3);
L_8003E2F0:;
    CYCLES(1);
    SW(g_sp + 48, r_s2);
L_8003E2F4:;
    CYCLES(1);
    SW(g_sp + 44, r_s1);
L_8003E2F8:;
    CYCLES(1);
    SW(g_sp + 40, r_s0);
L_8003E2FC:;
    CYCLES(1);
    r_s0 = r_a0 + 0;
L_8003E300:;
    CYCLES(1);
    r_s5 = r_a1 + 0;
L_8003E304:;
    CYCLES(1);
    r_s2 = r_a2 + 0;
L_8003E308:;
    CYCLES(1);
    r_s6 = r_a3 + 0;
L_8003E30C:;
    CYCLES(1);
    r_a0 = 0 + 0;
L_8003E310:;
    CYCLES(1);
    r_a1 = 0 + 0;
L_8003E314:;
    CYCLES(1);
    r_v0 = 32787u << 16;
L_8003E318:;
    CYCLES(1);
    r_v0 = LW(r_v0 + -12440);
L_8003E31C:;
    CYCLES(1);
    r_a2 = 0 | 832u;
L_8003E320:;
    CYCLES(1);
    r_a3 = 0 | 256u;
L_8003E324:;
    CYCLES(2);
    r_s4 = r_v0 + 2920;
    r_v0 = psx_func_8004788C(r_a0, r_a1, r_a2, r_a3);

    goto A_8003E328;
L_8003E328:;
    r_s4 = r_v0 + 2920;
A_8003E328:;
L_8003E32C:;
    CYCLES(1);
    r_v1 = LB(r_s2 + 0);
L_8003E330:;
    CYCLES(1);
    r_a0 = 32775u << 16;
L_8003E334:;
    CYCLES(1);
    r_a0 = r_a0 + 21812;
L_8003E338:;
    CYCLES(1);
    SB(r_a0 + 0, r_v1);
L_8003E33C:;
    CYCLES(1);
    r_v1 = LB(r_s2 + 1);
L_8003E340:;
    CYCLES(1);
L_8003E344:;
    CYCLES(1);
    r_at = 32775u << 16;
L_8003E348:;
    CYCLES(1);
    SB(r_at + 21814, r_v1);
L_8003E34C:;
    CYCLES(1);
    r_v1 = LB(r_s2 + 2);
L_8003E350:;
    CYCLES(1);
L_8003E354:;
    CYCLES(1);
    r_at = 32775u << 16;
L_8003E358:;
    CYCLES(1);
    SB(r_at + 21815, r_v1);
L_8003E35C:;
    CYCLES(1);
    r_v1 = LB(r_s2 + 3);
L_8003E360:;
    CYCLES(1);
L_8003E364:;
    CYCLES(1);
    r_at = 32775u << 16;
L_8003E368:;
    CYCLES(1);
    SB(r_at + 21817, r_v1);
L_8003E36C:;
    CYCLES(1);
    r_v1 = LB(r_s2 + 4);
L_8003E370:;
    CYCLES(1);
L_8003E374:;
    CYCLES(1);
    r_at = 32775u << 16;
L_8003E378:;
    CYCLES(1);
    SB(r_at + 21818, r_v1);
L_8003E37C:;
    CYCLES(1);
    r_v1 = LB(r_s2 + 5);
L_8003E380:;
    CYCLES(1);
    r_s2 = r_a0 + 0;
L_8003E384:;
    CYCLES(1);
    r_at = 32775u << 16;
L_8003E388:;
    CYCLES(1);
    SB(r_at + 21819, r_v1);
L_8003E38C:;
    CYCLES(1);
    r_v1 = LB(r_s2 + 0);
L_8003E390:;
    CYCLES(1);
    r_s1 = 8064u << 16;
L_8003E394:;
    CYCLES(1);
    r_s1 = LW(r_s1 + 0);
L_8003E398:;
    CYCLES(1);
    r_s7 = r_v0 & 65535u;
L_8003E39C:;
    CYCLES(2);
    cond = (r_v1 == 0);
    r_s2 = r_s2 + 1;
    if (cond) goto L_8003E4F8;

    goto A_8003E3A0;
L_8003E3A0:;
    r_s2 = r_s2 + 1;
A_8003E3A0:;
L_8003E3A4:;
    CYCLES(1);
    r_s3 = 0 | 16u;
L_8003E3A8:;
    CYCLES(1);
    r_a0 = r_v1 + -32;
L_8003E3AC:;
    CYCLES(1);
    r_v0 = 0 | 25u;
L_8003E3B0:;
    CYCLES(1);
    r_v0 = (r_v0 < r_a0);
L_8003E3B4:;
    CYCLES(2);
    cond = (r_v0 != 0);
    r_v0 = r_a0 << 2;
    if (cond) goto L_8003E3D8;

    goto A_8003E3B8;
L_8003E3B8:;
    r_v0 = r_a0 << 2;
A_8003E3B8:;
L_8003E3BC:;
    CYCLES(1);
    r_at = 32769u << 16;
L_8003E3C0:;
    CYCLES(1);
    r_at = r_at + 2464;
L_8003E3C4:;
    CYCLES(1);
    r_at = r_at + r_v0;
L_8003E3C8:;
    CYCLES(1);
    r_v0 = LW(r_at + 0);
L_8003E3CC:;
    CYCLES(1);
L_8003E3D0:;
    CYCLES(2);
    pc_next = r_v0;
    goto DISPATCH;

    goto A_8003E3D4;
L_8003E3D4:;
A_8003E3D4:;
L_8003E3D8:;
    CYCLES(2);
    r_s0 = r_s0 + 16;
    goto L_8003E4E8;

    goto A_8003E3DC;
L_8003E3DC:;
    r_s0 = r_s0 + 16;
A_8003E3DC:;
L_8003E3E0:;
    CYCLES(1);
    r_v1 = r_v1 + -32;
L_8003E3E4:;
    CYCLES(1);
    SW(g_sp + 16, r_s3);
L_8003E3E8:;
    CYCLES(1);
    SW(g_sp + 20, r_s3);
L_8003E3EC:;
    CYCLES(1);
    r_a0 = r_s4 + 0;
L_8003E3F0:;
    CYCLES(1);
    r_v0 = r_v1 << 1;
L_8003E3F4:;
    CYCLES(1);
    r_at = 32775u << 16;
L_8003E3F8:;
    CYCLES(1);
    r_at = r_at + 21672;
L_8003E3FC:;
    CYCLES(1);
    r_at = r_at + r_v0;
L_8003E400:;
    CYCLES(1);
    r_v1 = LB(r_at + 0);
L_8003E404:;
    CYCLES(1);
    r_a1 = r_s1 + 0;
L_8003E408:;
    CYCLES(1);
    r_a2 = r_s0 + 0;
L_8003E40C:;
    CYCLES(1);
    r_v1 = r_v1 << 4;
L_8003E410:;
    CYCLES(1);
    SW(g_sp + 24, r_v1);
L_8003E414:;
    CYCLES(1);
    r_at = 32775u << 16;
L_8003E418:;
    CYCLES(1);
    r_at = r_at + 21673;
L_8003E41C:;
    CYCLES(1);
    r_at = r_at + r_v0;
L_8003E420:;
    CYCLES(1);
    r_v0 = LB(r_at + 0);
L_8003E424:;
    CYCLES(1);
    r_a3 = r_s5 + 0;
L_8003E428:;
    CYCLES(2);
    r_s0 = r_s0 + 16;
    goto L_8003E4D4;

    goto A_8003E42C;
L_8003E42C:;
    r_s0 = r_s0 + 16;
A_8003E42C:;
L_8003E430:;
    CYCLES(1);
    r_s0 = r_s0 + -1;
L_8003E434:;
    CYCLES(1);
    r_v1 = r_v1 + -32;
L_8003E438:;
    CYCLES(1);
    SW(g_sp + 16, r_s3);
L_8003E43C:;
    CYCLES(1);
    SW(g_sp + 20, r_s3);
L_8003E440:;
    CYCLES(1);
    r_a0 = r_s4 + 0;
L_8003E444:;
    CYCLES(1);
    r_v0 = r_v1 << 1;
L_8003E448:;
    CYCLES(1);
    r_at = 32775u << 16;
L_8003E44C:;
    CYCLES(1);
    r_at = r_at + 21672;
L_8003E450:;
    CYCLES(1);
    r_at = r_at + r_v0;
L_8003E454:;
    CYCLES(1);
    r_v1 = LB(r_at + 0);
L_8003E458:;
    CYCLES(1);
    r_a1 = r_s1 + 0;
L_8003E45C:;
    CYCLES(1);
    r_a2 = r_s0 + 0;
L_8003E460:;
    CYCLES(1);
    r_v1 = r_v1 << 4;
L_8003E464:;
    CYCLES(1);
    SW(g_sp + 24, r_v1);
L_8003E468:;
    CYCLES(1);
    r_at = 32775u << 16;
L_8003E46C:;
    CYCLES(1);
    r_at = r_at + 21673;
L_8003E470:;
    CYCLES(1);
    r_at = r_at + r_v0;
L_8003E474:;
    CYCLES(1);
    r_v0 = LB(r_at + 0);
L_8003E478:;
    CYCLES(1);
    r_a3 = r_s5 + 0;
L_8003E47C:;
    CYCLES(2);
    r_s0 = r_s0 + 8;
    goto L_8003E4D4;

    goto A_8003E480;
L_8003E480:;
    r_s0 = r_s0 + 8;
A_8003E480:;
L_8003E484:;
    CYCLES(1);
    r_s0 = r_s0 + -2;
L_8003E488:;
    CYCLES(1);
    r_v1 = r_v1 + -32;
L_8003E48C:;
    CYCLES(1);
    SW(g_sp + 16, r_s3);
L_8003E490:;
    CYCLES(1);
    SW(g_sp + 20, r_s3);
L_8003E494:;
    CYCLES(1);
    r_a0 = r_s4 + 0;
L_8003E498:;
    CYCLES(1);
    r_v0 = r_v1 << 1;
L_8003E49C:;
    CYCLES(1);
    r_at = 32775u << 16;
L_8003E4A0:;
    CYCLES(1);
    r_at = r_at + 21672;
L_8003E4A4:;
    CYCLES(1);
    r_at = r_at + r_v0;
L_8003E4A8:;
    CYCLES(1);
    r_v1 = LB(r_at + 0);
L_8003E4AC:;
    CYCLES(1);
    r_a1 = r_s1 + 0;
L_8003E4B0:;
    CYCLES(1);
    r_a2 = r_s0 + 0;
L_8003E4B4:;
    CYCLES(1);
    r_v1 = r_v1 << 4;
L_8003E4B8:;
    CYCLES(1);
    SW(g_sp + 24, r_v1);
L_8003E4BC:;
    CYCLES(1);
    r_at = 32775u << 16;
L_8003E4C0:;
    CYCLES(1);
    r_at = r_at + 21673;
L_8003E4C4:;
    CYCLES(1);
    r_at = r_at + r_v0;
L_8003E4C8:;
    CYCLES(1);
    r_v0 = LB(r_at + 0);
L_8003E4CC:;
    CYCLES(1);
    r_a3 = r_s5 + 0;
L_8003E4D0:;
    CYCLES(1);
    r_s0 = r_s0 + 10;
L_8003E4D4:;
    CYCLES(1);
    SW(g_sp + 32, r_s6);
L_8003E4D8:;
    CYCLES(1);
    r_v0 = r_v0 << 4;
L_8003E4DC:;
    CYCLES(2);
    SW(g_sp + 28, r_v0);
    r_v0 = psx_func_80029278(r_a0, r_a1, r_a2, r_a3);

    goto A_8003E4E0;
L_8003E4E0:;
    SW(g_sp + 28, r_v0);
A_8003E4E0:;
L_8003E4E4:;
    CYCLES(1);
    r_s1 = r_v0 + 0;
L_8003E4E8:;
    CYCLES(1);
    r_v1 = LB(r_s2 + 0);
L_8003E4EC:;
    CYCLES(1);
L_8003E4F0:;
    CYCLES(2);
    cond = (r_v1 != 0);
    r_s2 = r_s2 + 1;
    if (cond) goto L_8003E3A8;

    goto A_8003E4F4;
L_8003E4F4:;
    r_s2 = r_s2 + 1;
A_8003E4F4:;
L_8003E4F8:;
    CYCLES(1);
    r_v0 = 32775u << 16;
L_8003E4FC:;
    CYCLES(1);
    r_v0 = r_v0 + 28968;
L_8003E500:;
    CYCLES(1);
    SW(g_sp + 16, r_v0);
L_8003E504:;
    CYCLES(1);
    r_a0 = r_s1 + 0;
L_8003E508:;
    CYCLES(1);
    r_a1 = 0 + 0;
L_8003E50C:;
    CYCLES(1);
    r_a2 = 0 | 1u;
L_8003E510:;
    CYCLES(2);
    r_a3 = r_s7 + 0;
    r_v0 = psx_SetDrawMode(r_a0, r_a1, r_a2, r_a3);

    goto A_8003E514;
L_8003E514:;
    r_a3 = r_s7 + 0;
A_8003E514:;
L_8003E518:;
    CYCLES(1);
    r_a0 = r_s4 + 0;
L_8003E51C:;
    CYCLES(2);
    r_a1 = r_s1 + 0;
    r_v0 = psx_AddPrim(r_a0, r_a1, r_a2, r_a3);

    goto A_8003E520;
L_8003E520:;
    r_a1 = r_s1 + 0;
A_8003E520:;
L_8003E524:;
    CYCLES(1);
    r_v0 = r_s1 + 12;
L_8003E528:;
    CYCLES(1);
    r_at = 8064u << 16;
L_8003E52C:;
    CYCLES(1);
    SW(r_at + 0, r_v0);
L_8003E530:;
    CYCLES(1);
    r_ra = LW(g_sp + 72);
L_8003E534:;
    CYCLES(1);
    r_s7 = LW(g_sp + 68);
L_8003E538:;
    CYCLES(1);
    r_s6 = LW(g_sp + 64);
L_8003E53C:;
    CYCLES(1);
    r_s5 = LW(g_sp + 60);
L_8003E540:;
    CYCLES(1);
    r_s4 = LW(g_sp + 56);
L_8003E544:;
    CYCLES(1);
    r_s3 = LW(g_sp + 52);
L_8003E548:;
    CYCLES(1);
    r_s2 = LW(g_sp + 48);
L_8003E54C:;
    CYCLES(1);
    r_s1 = LW(g_sp + 44);
L_8003E550:;
    CYCLES(1);
    r_s0 = LW(g_sp + 40);
L_8003E554:;
    CYCLES(2);
    g_sp = g_sp + 80;
    return r_v0;

    goto A_8003E558;
L_8003E558:;
    g_sp = g_sp + 80;
A_8003E558:;
    goto END;
DISPATCH:;
    switch (pc_next) {
    case 0x8003E2D4u: goto L_8003E2D4;
    case 0x8003E2D8u: goto L_8003E2D8;
    case 0x8003E2DCu: goto L_8003E2DC;
    case 0x8003E2E0u: goto L_8003E2E0;
    case 0x8003E2E4u: goto L_8003E2E4;
    case 0x8003E2E8u: goto L_8003E2E8;
    case 0x8003E2ECu: goto L_8003E2EC;
    case 0x8003E2F0u: goto L_8003E2F0;
    case 0x8003E2F4u: goto L_8003E2F4;
    case 0x8003E2F8u: goto L_8003E2F8;
    case 0x8003E2FCu: goto L_8003E2FC;
    case 0x8003E300u: goto L_8003E300;
    case 0x8003E304u: goto L_8003E304;
    case 0x8003E308u: goto L_8003E308;
    case 0x8003E30Cu: goto L_8003E30C;
    case 0x8003E310u: goto L_8003E310;
    case 0x8003E314u: goto L_8003E314;
    case 0x8003E318u: goto L_8003E318;
    case 0x8003E31Cu: goto L_8003E31C;
    case 0x8003E320u: goto L_8003E320;
    case 0x8003E324u: goto L_8003E324;
    case 0x8003E328u: goto L_8003E328;
    case 0x8003E32Cu: goto L_8003E32C;
    case 0x8003E330u: goto L_8003E330;
    case 0x8003E334u: goto L_8003E334;
    case 0x8003E338u: goto L_8003E338;
    case 0x8003E33Cu: goto L_8003E33C;
    case 0x8003E340u: goto L_8003E340;
    case 0x8003E344u: goto L_8003E344;
    case 0x8003E348u: goto L_8003E348;
    case 0x8003E34Cu: goto L_8003E34C;
    case 0x8003E350u: goto L_8003E350;
    case 0x8003E354u: goto L_8003E354;
    case 0x8003E358u: goto L_8003E358;
    case 0x8003E35Cu: goto L_8003E35C;
    case 0x8003E360u: goto L_8003E360;
    case 0x8003E364u: goto L_8003E364;
    case 0x8003E368u: goto L_8003E368;
    case 0x8003E36Cu: goto L_8003E36C;
    case 0x8003E370u: goto L_8003E370;
    case 0x8003E374u: goto L_8003E374;
    case 0x8003E378u: goto L_8003E378;
    case 0x8003E37Cu: goto L_8003E37C;
    case 0x8003E380u: goto L_8003E380;
    case 0x8003E384u: goto L_8003E384;
    case 0x8003E388u: goto L_8003E388;
    case 0x8003E38Cu: goto L_8003E38C;
    case 0x8003E390u: goto L_8003E390;
    case 0x8003E394u: goto L_8003E394;
    case 0x8003E398u: goto L_8003E398;
    case 0x8003E39Cu: goto L_8003E39C;
    case 0x8003E3A0u: goto L_8003E3A0;
    case 0x8003E3A4u: goto L_8003E3A4;
    case 0x8003E3A8u: goto L_8003E3A8;
    case 0x8003E3ACu: goto L_8003E3AC;
    case 0x8003E3B0u: goto L_8003E3B0;
    case 0x8003E3B4u: goto L_8003E3B4;
    case 0x8003E3B8u: goto L_8003E3B8;
    case 0x8003E3BCu: goto L_8003E3BC;
    case 0x8003E3C0u: goto L_8003E3C0;
    case 0x8003E3C4u: goto L_8003E3C4;
    case 0x8003E3C8u: goto L_8003E3C8;
    case 0x8003E3CCu: goto L_8003E3CC;
    case 0x8003E3D0u: goto L_8003E3D0;
    case 0x8003E3D4u: goto L_8003E3D4;
    case 0x8003E3D8u: goto L_8003E3D8;
    case 0x8003E3DCu: goto L_8003E3DC;
    case 0x8003E3E0u: goto L_8003E3E0;
    case 0x8003E3E4u: goto L_8003E3E4;
    case 0x8003E3E8u: goto L_8003E3E8;
    case 0x8003E3ECu: goto L_8003E3EC;
    case 0x8003E3F0u: goto L_8003E3F0;
    case 0x8003E3F4u: goto L_8003E3F4;
    case 0x8003E3F8u: goto L_8003E3F8;
    case 0x8003E3FCu: goto L_8003E3FC;
    case 0x8003E400u: goto L_8003E400;
    case 0x8003E404u: goto L_8003E404;
    case 0x8003E408u: goto L_8003E408;
    case 0x8003E40Cu: goto L_8003E40C;
    case 0x8003E410u: goto L_8003E410;
    case 0x8003E414u: goto L_8003E414;
    case 0x8003E418u: goto L_8003E418;
    case 0x8003E41Cu: goto L_8003E41C;
    case 0x8003E420u: goto L_8003E420;
    case 0x8003E424u: goto L_8003E424;
    case 0x8003E428u: goto L_8003E428;
    case 0x8003E42Cu: goto L_8003E42C;
    case 0x8003E430u: goto L_8003E430;
    case 0x8003E434u: goto L_8003E434;
    case 0x8003E438u: goto L_8003E438;
    case 0x8003E43Cu: goto L_8003E43C;
    case 0x8003E440u: goto L_8003E440;
    case 0x8003E444u: goto L_8003E444;
    case 0x8003E448u: goto L_8003E448;
    case 0x8003E44Cu: goto L_8003E44C;
    case 0x8003E450u: goto L_8003E450;
    case 0x8003E454u: goto L_8003E454;
    case 0x8003E458u: goto L_8003E458;
    case 0x8003E45Cu: goto L_8003E45C;
    case 0x8003E460u: goto L_8003E460;
    case 0x8003E464u: goto L_8003E464;
    case 0x8003E468u: goto L_8003E468;
    case 0x8003E46Cu: goto L_8003E46C;
    case 0x8003E470u: goto L_8003E470;
    case 0x8003E474u: goto L_8003E474;
    case 0x8003E478u: goto L_8003E478;
    case 0x8003E47Cu: goto L_8003E47C;
    case 0x8003E480u: goto L_8003E480;
    case 0x8003E484u: goto L_8003E484;
    case 0x8003E488u: goto L_8003E488;
    case 0x8003E48Cu: goto L_8003E48C;
    case 0x8003E490u: goto L_8003E490;
    case 0x8003E494u: goto L_8003E494;
    case 0x8003E498u: goto L_8003E498;
    case 0x8003E49Cu: goto L_8003E49C;
    case 0x8003E4A0u: goto L_8003E4A0;
    case 0x8003E4A4u: goto L_8003E4A4;
    case 0x8003E4A8u: goto L_8003E4A8;
    case 0x8003E4ACu: goto L_8003E4AC;
    case 0x8003E4B0u: goto L_8003E4B0;
    case 0x8003E4B4u: goto L_8003E4B4;
    case 0x8003E4B8u: goto L_8003E4B8;
    case 0x8003E4BCu: goto L_8003E4BC;
    case 0x8003E4C0u: goto L_8003E4C0;
    case 0x8003E4C4u: goto L_8003E4C4;
    case 0x8003E4C8u: goto L_8003E4C8;
    case 0x8003E4CCu: goto L_8003E4CC;
    case 0x8003E4D0u: goto L_8003E4D0;
    case 0x8003E4D4u: goto L_8003E4D4;
    case 0x8003E4D8u: goto L_8003E4D8;
    case 0x8003E4DCu: goto L_8003E4DC;
    case 0x8003E4E0u: goto L_8003E4E0;
    case 0x8003E4E4u: goto L_8003E4E4;
    case 0x8003E4E8u: goto L_8003E4E8;
    case 0x8003E4ECu: goto L_8003E4EC;
    case 0x8003E4F0u: goto L_8003E4F0;
    case 0x8003E4F4u: goto L_8003E4F4;
    case 0x8003E4F8u: goto L_8003E4F8;
    case 0x8003E4FCu: goto L_8003E4FC;
    case 0x8003E500u: goto L_8003E500;
    case 0x8003E504u: goto L_8003E504;
    case 0x8003E508u: goto L_8003E508;
    case 0x8003E50Cu: goto L_8003E50C;
    case 0x8003E510u: goto L_8003E510;
    case 0x8003E514u: goto L_8003E514;
    case 0x8003E518u: goto L_8003E518;
    case 0x8003E51Cu: goto L_8003E51C;
    case 0x8003E520u: goto L_8003E520;
    case 0x8003E524u: goto L_8003E524;
    case 0x8003E528u: goto L_8003E528;
    case 0x8003E52Cu: goto L_8003E52C;
    case 0x8003E530u: goto L_8003E530;
    case 0x8003E534u: goto L_8003E534;
    case 0x8003E538u: goto L_8003E538;
    case 0x8003E53Cu: goto L_8003E53C;
    case 0x8003E540u: goto L_8003E540;
    case 0x8003E544u: goto L_8003E544;
    case 0x8003E548u: goto L_8003E548;
    case 0x8003E54Cu: goto L_8003E54C;
    case 0x8003E550u: goto L_8003E550;
    case 0x8003E554u: goto L_8003E554;
    case 0x8003E558u: goto L_8003E558;
    }
    return psx_dispatch(pc_next, r_a0, r_a1, r_a2, r_a3, r_t1);
END:;
    return r_v0;
}

u32 psx_func_8003E55C(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(4);
    r_v0 = 0 | 1000u;
    if (r_v0) { r_lo = (u32)((s32)r_a1 / (s32)r_v0); r_hi = (u32)((s32)r_a1 % (s32)r_v0); }
    cond = (r_v0 != 0);
    if (cond) goto L_8003E570;
    CYCLES(1);
    /* break */
L_8003E570:;
    CYCLES(3);
    r_at = 0 + -1;
    cond = (r_v0 != r_at);
    r_at = 32768u << 16;
    if (cond) goto L_8003E588;
    CYCLES(2);
    cond = (r_a1 != r_at);
    if (cond) goto L_8003E588;
    CYCLES(1);
    /* break */
L_8003E588:;
    CYCLES(6);
    r_a2 = r_lo;
    r_v1 = r_hi;
    r_v0 = 0 | 60u;
    if (r_v0) { r_lo = (u32)((s32)r_a2 / (s32)r_v0); r_hi = (u32)((s32)r_a2 % (s32)r_v0); }
    cond = (r_v0 != 0);
    if (cond) goto L_8003E5A4;
    CYCLES(1);
    /* break */
L_8003E5A4:;
    CYCLES(3);
    r_at = 0 + -1;
    cond = (r_v0 != r_at);
    r_at = 32768u << 16;
    if (cond) goto L_8003E5BC;
    CYCLES(2);
    cond = (r_a2 != r_at);
    if (cond) goto L_8003E5BC;
    CYCLES(1);
    /* break */
L_8003E5BC:;
    CYCLES(10);
    r_a2 = r_lo;
    r_a3 = r_hi;
    g_sp = g_sp + -32;
    SW(g_sp + 28, r_ra);
    SW(g_sp + 24, r_s0);
    r_s0 = r_a0 + 0;
    r_a1 = 32769u << 16;
    r_a1 = r_a1 + 2568;
    SW(g_sp + 16, r_v1);
    r_v0 = psx_func_80048198(r_a0, r_a1, r_a2, r_a3);
    CYCLES(5);
    r_v0 = r_s0 + 0;
    r_ra = LW(g_sp + 28);
    r_s0 = LW(g_sp + 24);
    g_sp = g_sp + 32;
    return r_v0;

    return r_v0;
}

u32 psx_func_8003E5F8(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(21);
    g_sp = g_sp + -104;
    SW(g_sp + 100, r_ra);
    SW(g_sp + 96, r_s8);
    SW(g_sp + 92, r_s7);
    SW(g_sp + 88, r_s6);
    SW(g_sp + 84, r_s5);
    SW(g_sp + 80, r_s4);
    SW(g_sp + 76, r_s3);
    SW(g_sp + 72, r_s2);
    SW(g_sp + 68, r_s1);
    SW(g_sp + 64, r_s0);
    r_s7 = r_a0 + 0;
    r_a0 = 0 + 0;
    r_a1 = 0 + 0;
    r_a2 = 0 | 832u;
    r_v0 = 32787u << 16;
    r_v0 = LW(r_v0 + -12440);
    r_a3 = 0 | 256u;
    r_s6 = 0 | 54u;
    r_s3 = r_v0 + 2920;
    r_v0 = psx_func_8004788C(r_a0, r_a1, r_a2, r_a3);
    CYCLES(3);
    r_s8 = r_v0 & 65535u;
    cond = (r_s7 != 0);
    r_s5 = 0 | 24u;
    if (cond) goto L_8003E65C;
    CYCLES(1);
    r_s6 = 0 | 70u;
L_8003E65C:;
    CYCLES(4);
    r_s2 = 8064u << 16;
    r_s2 = LW(r_s2 + 0);
    cond = (r_s7 == 0);
    r_v0 = 0 | 128u;
    if (cond) goto L_8003E878;
    CYCLES(12);
    SW(g_sp + 16, r_v0);
    SW(g_sp + 20, r_s5);
    SW(g_sp + 24, r_v0);
    r_v0 = 0 | 88u;
    SW(g_sp + 28, r_v0);
    r_v0 = 0 | 186u;
    SW(g_sp + 32, r_v0);
    r_a0 = r_s3 + 0;
    r_a1 = r_s2 + 0;
    r_a2 = 0 | 96u;
    r_a3 = 0 | 16u;
    r_v0 = psx_func_80029278(r_a0, r_a1, r_a2, r_a3);
    CYCLES(7);
    r_s0 = r_v0 + 0;
    r_s2 = r_s0 + 0;
    r_a0 = 0 + 0;
    r_a1 = 0 + 0;
    r_a2 = 0 | 832u;
    r_a3 = 0 | 256u;
    r_v0 = psx_func_8004788C(r_a0, r_a1, r_a2, r_a3);
    CYCLES(8);
    r_v1 = 32775u << 16;
    r_v1 = r_v1 + 28968;
    SW(g_sp + 16, r_v1);
    r_a0 = r_s0 + 0;
    r_a1 = 0 + 0;
    r_a2 = 0 | 1u;
    r_a3 = r_v0 & 65535u;
    r_v0 = psx_SetDrawMode(r_a0, r_a1, r_a2, r_a3);
    CYCLES(4);
    r_s0 = r_s0 + 12;
    r_a0 = r_s3 + 0;
    r_a1 = r_s2 + 0;
    r_v0 = psx_AddPrim(r_a0, r_a1, r_a2, r_a3);
    CYCLES(5);
    r_v0 = 32776u << 16;
    r_v0 = LW(r_v0 + -15872);
    r_s2 = r_s0 + 0;
    cond = (r_v0 != 0);
    r_a0 = 0 | 435u;
    if (cond) goto L_8003E718;
    CYCLES(6);
    r_v0 = 32791u << 16;
    r_v0 = LH(r_v0 + 13072);
    r_v0 = r_v0 & 8u;
    cond = (r_v0 == 0);
    r_v0 = 0 | 56u;
    if (cond) goto L_8003E71C;
    CYCLES(1);
    r_a0 = 0 | 436u;
L_8003E718:;
    CYCLES(1);
    r_v0 = 0 | 56u;
L_8003E71C:;
    CYCLES(13);
    SW(g_sp + 16, r_v0);
    r_v0 = 0 | 16u;
    SW(g_sp + 20, r_v0);
    r_v0 = 0 | 176u;
    SW(g_sp + 24, r_v0);
    r_v0 = 0 | 112u;
    SW(g_sp + 28, r_v0);
    SW(g_sp + 32, r_a0);
    r_a0 = r_s3 + 0;
    r_a1 = r_s2 + 0;
    r_a2 = 0 | 32u;
    r_a3 = 0 | 208u;
    r_v0 = psx_func_80029278(r_a0, r_a1, r_a2, r_a3);
    CYCLES(6);
    r_s2 = r_v0 + 0;
    r_v1 = 32776u << 16;
    r_v1 = LW(r_v1 + -15872);
    r_v0 = 0 | 1u;
    cond = (r_v1 != r_v0);
    r_a0 = 0 | 435u;
    if (cond) goto L_8003E784;
    CYCLES(6);
    r_v0 = 32791u << 16;
    r_v0 = LH(r_v0 + 13072);
    r_v0 = r_v0 & 8u;
    cond = (r_v0 == 0);
    r_v0 = 0 | 56u;
    if (cond) goto L_8003E788;
    CYCLES(1);
    r_a0 = 0 | 436u;
L_8003E784:;
    CYCLES(1);
    r_v0 = 0 | 56u;
L_8003E788:;
    CYCLES(13);
    SW(g_sp + 16, r_v0);
    r_v0 = 0 | 16u;
    SW(g_sp + 20, r_v0);
    r_v0 = 0 | 120u;
    SW(g_sp + 24, r_v0);
    r_v0 = 0 | 112u;
    SW(g_sp + 28, r_v0);
    SW(g_sp + 32, r_a0);
    r_a0 = r_s3 + 0;
    r_a1 = r_s2 + 0;
    r_a2 = 0 | 132u;
    r_a3 = 0 | 208u;
    r_v0 = psx_func_80029278(r_a0, r_a1, r_a2, r_a3);
    CYCLES(6);
    r_s2 = r_v0 + 0;
    r_v1 = 32776u << 16;
    r_v1 = LW(r_v1 + -15872);
    r_v0 = 0 | 2u;
    cond = (r_v1 != r_v0);
    r_a0 = 0 | 435u;
    if (cond) goto L_8003E7F0;
    CYCLES(6);
    r_v0 = 32791u << 16;
    r_v0 = LH(r_v0 + 13072);
    r_v0 = r_v0 & 8u;
    cond = (r_v0 == 0);
    r_v0 = 0 | 56u;
    if (cond) goto L_8003E7F4;
    CYCLES(1);
    r_a0 = 0 | 436u;
L_8003E7F0:;
    CYCLES(1);
    r_v0 = 0 | 56u;
L_8003E7F4:;
    CYCLES(13);
    SW(g_sp + 16, r_v0);
    r_v0 = 0 | 16u;
    SW(g_sp + 20, r_v0);
    r_v0 = 0 | 168u;
    SW(g_sp + 24, r_v0);
    r_v0 = 0 | 96u;
    SW(g_sp + 28, r_v0);
    SW(g_sp + 32, r_a0);
    r_a0 = r_s3 + 0;
    r_a1 = r_s2 + 0;
    r_a2 = 0 | 232u;
    r_a3 = 0 | 208u;
    r_v0 = psx_func_80029278(r_a0, r_a1, r_a2, r_a3);
    CYCLES(7);
    r_s0 = r_v0 + 0;
    r_s2 = r_s0 + 0;
    r_a0 = 0 + 0;
    r_a1 = 0 + 0;
    r_a2 = 0 | 704u;
    r_a3 = 0 | 256u;
    r_v0 = psx_func_8004788C(r_a0, r_a1, r_a2, r_a3);
    CYCLES(8);
    r_v1 = 32775u << 16;
    r_v1 = r_v1 + 28968;
    SW(g_sp + 16, r_v1);
    r_a0 = r_s0 + 0;
    r_a1 = 0 + 0;
    r_a2 = 0 | 1u;
    r_a3 = r_v0 & 65535u;
    r_v0 = psx_SetDrawMode(r_a0, r_a1, r_a2, r_a3);
    CYCLES(4);
    r_s0 = r_s0 + 12;
    r_a0 = r_s3 + 0;
    r_a1 = r_s2 + 0;
    r_v0 = psx_AddPrim(r_a0, r_a1, r_a2, r_a3);
    CYCLES(1);
    r_s2 = r_s0 + 0;
L_8003E878:;
    CYCLES(3);
    r_s1 = 32776u << 16;
    r_s1 = r_s1 + -15224;
    r_s0 = 0 + -8;
L_8003E884:;
    CYCLES(22);
    r_v1 = LW(r_s1 + 8);
    r_s4 = 0 | 48u;
    SW(g_sp + 16, r_s4);
    r_v0 = 0 | 32u;
    SW(g_sp + 20, r_v0);
    r_v0 = 32774u << 16;
    r_v0 = r_v0 + -27912;
    r_v1 = r_v1 << 2;
    r_v1 = r_v1 + r_v0;
    r_v0 = LB(r_v1 + 0);
    r_a0 = r_s3 + -4;
    r_a1 = r_s2 + 0;
    SW(g_sp + 24, r_v0);
    r_v0 = LB(r_v1 + 1);
    r_a2 = r_s5 + 234;
    r_a3 = r_s6 + r_s0;
    SW(g_sp + 28, r_v0);
    r_v0 = (u32)(s32)(s16)LH(r_v1 + 2);
    r_s0 = r_s0 + 20;
    r_s1 = r_s1 + 12;
    SW(g_sp + 32, r_v0);
    r_v0 = psx_func_80029278(r_a0, r_a1, r_a2, r_a3);
    CYCLES(4);
    r_s2 = r_v0 + 0;
    r_v0 = ((s32)r_s0 < 112);
    cond = (r_v0 != 0);
    r_a0 = 0 + 0;
    if (cond) goto L_8003E884;
    CYCLES(5);
    r_s0 = r_s2 + 0;
    r_a1 = 0 + 0;
    r_a2 = 0 | 640u;
    r_a3 = 0 | 256u;
    r_v0 = psx_func_8004788C(r_a0, r_a1, r_a2, r_a3);
    CYCLES(8);
    r_s1 = 32775u << 16;
    r_s1 = r_s1 + 28968;
    SW(g_sp + 16, r_s1);
    r_a0 = r_s0 + 0;
    r_a1 = 0 + 0;
    r_a2 = 0 | 1u;
    r_a3 = r_v0 & 65535u;
    r_v0 = psx_SetDrawMode(r_a0, r_a1, r_a2, r_a3);
    CYCLES(4);
    r_s0 = r_s0 + 12;
    r_a0 = r_s3 + -4;
    r_a1 = r_s2 + 0;
    r_v0 = psx_AddPrim(r_a0, r_a1, r_a2, r_a3);
    CYCLES(2);
    cond = (r_s7 != 0);
    r_s2 = r_s0 + 0;
    if (cond) goto L_8003E970;
    CYCLES(13);
    r_v0 = 0 | 192u;
    SW(g_sp + 16, r_v0);
    r_v1 = 0 | 24u;
    SW(g_sp + 20, r_v1);
    SW(g_sp + 24, 0);
    r_v1 = 0 | 64u;
    SW(g_sp + 28, r_v1);
    SW(g_sp + 32, r_v0);
    r_a0 = r_s3 + 0;
    r_a1 = r_s0 + 0;
    r_a2 = 0 | 64u;
    r_a3 = 0 | 28u;
    r_v0 = psx_func_80029278(r_a0, r_a1, r_a2, r_a3);
    CYCLES(1);
    r_s2 = r_v0 + 0;
L_8003E970:;
    CYCLES(14);
    r_v0 = 0 | 104u;
    SW(g_sp + 16, r_v0);
    r_v0 = 0 | 16u;
    SW(g_sp + 20, r_v0);
    r_v0 = 0 | 80u;
    SW(g_sp + 24, r_v0);
    SW(g_sp + 28, r_s4);
    r_v0 = 0 | 193u;
    SW(g_sp + 32, r_v0);
    r_a0 = r_s3 + 0;
    r_a1 = r_s2 + 0;
    r_a2 = 0 | 32u;
    r_a3 = r_s6 + 126;
    r_v0 = psx_func_80029278(r_a0, r_a1, r_a2, r_a3);
    CYCLES(8);
    r_s0 = r_v0 + 0;
    r_s2 = r_s0 + 0;
    SW(g_sp + 16, r_s1);
    r_a0 = r_s0 + 0;
    r_a1 = 0 + 0;
    r_a2 = 0 | 1u;
    r_a3 = r_s8 + 0;
    r_v0 = psx_SetDrawMode(r_a0, r_a1, r_a2, r_a3);
    CYCLES(4);
    r_s0 = r_s0 + 12;
    r_a0 = r_s3 + 0;
    r_a1 = r_s2 + 0;
    r_v0 = psx_AddPrim(r_a0, r_a1, r_a2, r_a3);
    CYCLES(8);
    r_at = 8064u << 16;
    SW(r_at + 0, r_s0);
    r_s1 = 32776u << 16;
    r_s1 = r_s1 + -15224;
    r_s3 = 0 + 0;
    r_s2 = 32775u << 16;
    r_s2 = r_s2 + 21844;
    r_s0 = r_s6 + 0;
L_8003E9F8:;
    CYCLES(6);
    r_a0 = r_s5 + -8;
    r_a2 = LW(r_s2 + 0);
    r_a1 = r_s0 + 0;
    r_a3 = 0 | 124u;
    r_s2 = r_s2 + 4;
    r_v0 = psx_func_8003E128(r_a0, r_a1, r_a2, r_a3);
    CYCLES(4);
    r_a1 = LW(r_s1 + 4);
    r_s3 = r_s3 + 1;
    r_a0 = g_sp + 40;
    r_v0 = psx_func_8003E55C(r_a0, r_a1, r_a2, r_a3);
    CYCLES(5);
    r_a0 = r_s5 + 48;
    r_a1 = r_s0 + 0;
    r_a2 = r_v0 + 0;
    r_a3 = 0 | 197u;
    r_v0 = psx_func_8003E128(r_a0, r_a1, r_a2, r_a3);
    CYCLES(5);
    r_a0 = r_s5 + 184;
    r_a1 = r_s0 + 0;
    r_a2 = r_s1 + 0;
    r_a3 = 0 + -1;
    r_v0 = psx_func_8003E128(r_a0, r_a1, r_a2, r_a3);
    CYCLES(4);
    r_s0 = r_s0 + 20;
    r_v0 = ((s32)r_s3 < 6);
    cond = (r_v0 != 0);
    r_s1 = r_s1 + 12;
    if (cond) goto L_8003E9F8;
    CYCLES(4);
    r_a1 = 32797u << 16;
    r_a1 = LW(r_a1 + 30260);
    r_a0 = g_sp + 40;
    r_v0 = psx_func_8003E55C(r_a0, r_a1, r_a2, r_a3);
    CYCLES(5);
    r_a0 = 0 | 146u;
    r_a1 = r_s6 + 126;
    r_a2 = r_v0 + 0;
    r_a3 = 0 | 120u;
    r_v0 = psx_func_8003E128(r_a0, r_a1, r_a2, r_a3);
    CYCLES(12);
    r_ra = LW(g_sp + 100);
    r_s8 = LW(g_sp + 96);
    r_s7 = LW(g_sp + 92);
    r_s6 = LW(g_sp + 88);
    r_s5 = LW(g_sp + 84);
    r_s4 = LW(g_sp + 80);
    r_s3 = LW(g_sp + 76);
    r_s2 = LW(g_sp + 72);
    r_s1 = LW(g_sp + 68);
    r_s0 = LW(g_sp + 64);
    g_sp = g_sp + 104;
    return r_v0;

    return r_v0;
}

u32 psx_func_8003EAAC(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(4);
    g_sp = g_sp + -24;
    SW(g_sp + 16, r_ra);
    r_a0 = 0 + 0;
    r_v0 = psx_func_80045750(r_a0, r_a1, r_a2, r_a3);
    CYCLES(7);
    r_v0 = 0 | 128u;
    r_at = 32787u << 16;
    SH(r_at + -12872, r_v0);
    r_a0 = 0 | 8u;
    r_a1 = 0 | 32u;
    r_a2 = 0 | 64u;
    r_v0 = psx_func_80013338(r_a0, r_a1, r_a2, r_a3);
    CYCLES(2);
    r_a0 = 0 + -1;
    r_v0 = psx_func_800376EC(r_a0, r_a1, r_a2, r_a3);
    CYCLES(4);
    r_at = 32791u << 16;
    SH(r_at + 13072, 0);
    r_v0 = psx_func_80026794(r_a0, r_a1, r_a2, r_a3);
    CYCLES(7);
    r_v0 = 0 | 28u;
    r_at = 32797u << 16;
    SH(r_at + 13560, r_v0);
    r_ra = LW(g_sp + 16);
    g_sp = g_sp + 24;
    return r_v0;

    return r_v0;
}

u32 psx_func_8003EB0C(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(6);
    r_v0 = 32787u << 16;
    r_v0 = LW(r_v0 + -13008);
    g_sp = g_sp + -24;
    r_v0 = ((s32)r_v0 < 51);
    cond = (r_v0 == 0);
    SW(g_sp + 16, r_ra);
    if (cond) goto L_8003EB2C;
    CYCLES(2);
    r_a0 = 0 + 0;
    r_v0 = psx_func_8001CE0C(r_a0, r_a1, r_a2, r_a3);

L_8003EB2C:;
    CYCLES(2);
    r_v0 = psx_func_800262B0(r_a0, r_a1, r_a2, r_a3);
    CYCLES(2);
    r_a0 = 0 | 1u;
    r_v0 = psx_func_800267E4(r_a0, r_a1, r_a2, r_a3);
    CYCLES(5);
    r_v1 = 32791u << 16;
    r_v1 = LH(r_v1 + 13072);
    r_v0 = 0 | 2u;
    cond = (r_v1 != r_v0);
    if (cond) goto L_8003EB58;
    CYCLES(2);
    r_a0 = 0 | 1u;
    r_v0 = psx_func_80045750(r_a0, r_a1, r_a2, r_a3);

L_8003EB58:;
    CYCLES(5);
    r_v0 = 32797u << 16;
    r_v0 = LH(r_v0 + 30672);
    cond = (r_v0 != 0);
    if (cond) goto L_8003EC3C;
    CYCLES(20);
    r_v0 = 32791u << 16;
    r_v0 = LH(r_v0 + 13072);
    r_v1 = 32776u << 16;
    r_v1 = LH(r_v1 + -19992);
    r_v0 = r_v0 + 1;
    r_at = 32791u << 16;
    SH(r_at + 13072, r_v0);
    r_v0 = 32797u << 16;
    r_v0 = LW(r_v0 + 30632);
    r_a0 = 32791u << 16;
    r_a0 = LH(r_a0 + 13072);
    r_v1 = r_v1 + 1;
    r_at = 32776u << 16;
    SH(r_at + -19992, r_v1);
    r_v0 = r_v0 + 1;
    r_at = 32797u << 16;
    SW(r_at + 30632, r_v0);
    r_v0 = 0 | 30u;
    cond = (r_a0 != r_v0);
    if (cond) goto L_8003EBE8;
    CYCLES(6);
    r_v0 = 32787u << 16;
    r_v0 = LW(r_v0 + -13008);
    r_v0 = ((s32)r_v0 < 51);
    cond = (r_v0 != 0);
    if (cond) goto L_8003EBE8;
    CYCLES(2);
    r_a0 = 0 | 8u;
    r_v0 = psx_func_8001CDBC(r_a0, r_a1, r_a2, r_a3);
    CYCLES(3);
    r_v0 = 0 | 1u;
    r_at = 32787u << 16;
    SW(r_at + -13008, r_v0);
L_8003EBE8:;
    CYCLES(6);
    r_v0 = 32791u << 16;
    r_v0 = LH(r_v0 + 13072);
    r_v0 = (r_v0 < (u32)451u);
    cond = (r_v0 != 0);
    r_v0 = 0 | 8u;
    if (cond) goto L_8003EC08;
    CYCLES(2);
    r_at = 32797u << 16;
    SH(r_at + 13560, r_v0);
L_8003EC08:;
    CYCLES(6);
    r_v0 = 32797u << 16;
    r_v0 = LH(r_v0 + 13742);
    r_v0 = r_v0 & 2288u;
    cond = (r_v0 == 0);
    if (cond) goto L_8003EC3C;
    CYCLES(2);
    r_a0 = 0 | 45u;
    r_v0 = psx_snd_play_se(r_a0, r_a1, r_a2, r_a3);
    CYCLES(5);
    r_v0 = 0 | 6u;
    r_at = 32797u << 16;
    SH(r_at + 13560, r_v0);
    r_v0 = psx_func_8001CEA0(r_a0, r_a1, r_a2, r_a3);

L_8003EC3C:;
    CYCLES(2);
    r_a0 = 0 | 1u;
    r_v0 = psx_func_800197A8(r_a0, r_a1, r_a2, r_a3);
    CYCLES(2);
    r_a0 = 0 + 0;
    r_v0 = psx_func_8003E5F8(r_a0, r_a1, r_a2, r_a3);
    CYCLES(4);
    r_ra = LW(g_sp + 16);
    g_sp = g_sp + 24;
    return r_v0;

    return r_v0;
}

u32 psx_func_8003EC5C(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(4);
    g_sp = g_sp + -24;
    SW(g_sp + 16, r_ra);
    r_a0 = 0 + 0;
    r_v0 = psx_func_80045750(r_a0, r_a1, r_a2, r_a3);
    CYCLES(4);
    r_a0 = 0 + 0;
    r_a1 = 0 + 0;
    r_a2 = 0 + 0;
    r_v0 = psx_func_80013338(r_a0, r_a1, r_a2, r_a3);
    CYCLES(9);
    r_at = 32791u << 16;
    SH(r_at + 13072, 0);
    r_v0 = 0 | 24u;
    r_at = 32797u << 16;
    SH(r_at + 13560, r_v0);
    r_ra = LW(g_sp + 16);
    g_sp = g_sp + 24;
    return r_v0;

    return r_v0;
}

u32 psx_func_8003ECA0(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(8);
    r_v0 = 32791u << 16;
    r_v0 = LH(r_v0 + 13072);
    g_sp = g_sp + -32;
    SW(g_sp + 24, r_ra);
    SW(g_sp + 20, r_s1);
    r_s1 = 0 | 2u;
    cond = (r_v0 != r_s1);
    SW(g_sp + 16, r_s0);
    if (cond) goto L_8003ECC8;
    CYCLES(2);
    r_a0 = 0 | 1u;
    r_v0 = psx_func_80045750(r_a0, r_a1, r_a2, r_a3);

L_8003ECC8:;
    CYCLES(5);
    r_v0 = 32797u << 16;
    r_v0 = LH(r_v0 + 30672);
    cond = (r_v0 != 0);
    if (cond) goto L_8003EDFC;
    CYCLES(11);
    r_s0 = 32797u << 16;
    r_s0 = r_s0 + 13742;
    r_v0 = 32791u << 16;
    r_v0 = LH(r_v0 + 13072);
    r_v1 = LH(r_s0 + 0);
    r_v0 = r_v0 + 1;
    r_at = 32791u << 16;
    SH(r_at + 13072, r_v0);
    r_v1 = r_v1 & 144u;
    cond = (r_v1 == 0);
    if (cond) goto L_8003ED1C;
    CYCLES(2);
    r_a0 = 0 | 36u;
    r_v0 = psx_snd_play_se(r_a0, r_a1, r_a2, r_a3);
    CYCLES(3);
    r_v0 = 0 | 17u;
    r_at = 32797u << 16;
    SH(r_at + 13560, r_v0);
L_8003ED1C:;
    CYCLES(5);
    r_v0 = LH(r_s0 + 0);
    r_v0 = r_v0 & 2144u;
    cond = (r_v0 == 0);
    if (cond) goto L_8003ED80;
    CYCLES(2);
    r_a0 = 0 | 45u;
    r_v0 = psx_snd_play_se(r_a0, r_a1, r_a2, r_a3);
    CYCLES(5);
    r_v1 = 32776u << 16;
    r_v1 = LW(r_v1 + -15872);
    r_v0 = 0 | 1u;
    cond = (r_v1 == r_v0);
    r_v0 = ((s32)r_v1 < 2);
    if (cond) goto L_8003ED74;
    CYCLES(2);
    cond = (r_v0 == 0);
    if (cond) goto L_8003ED64;
    CYCLES(2);
    cond = (r_v1 == 0);
    r_v0 = 0 | 17u;
    if (cond) goto L_8003ED78;
    CYCLES(2);
    goto L_8003ED80;

L_8003ED64:;
    CYCLES(2);
    cond = (r_v1 == r_s1);
    r_v0 = 0 | 32u;
    if (cond) goto L_8003ED78;
    CYCLES(2);
    goto L_8003ED80;

L_8003ED74:;
    CYCLES(1);
    r_v0 = 0 | 30u;
L_8003ED78:;
    CYCLES(2);
    r_at = 32797u << 16;
    SH(r_at + 13560, r_v0);
L_8003ED80:;
    CYCLES(6);
    r_v0 = 32797u << 16;
    r_v0 = LH(r_v0 + 13742);
    r_v0 = r_v0 & 32768u;
    cond = (r_v0 == 0);
    if (cond) goto L_8003EDBC;
    CYCLES(5);
    r_v0 = 32776u << 16;
    r_v0 = LW(r_v0 + -15872);
    cond = ((s32)r_v0 <= 0);
    r_v0 = r_v0 + -1;
    if (cond) goto L_8003EDBC;
    CYCLES(4);
    r_at = 32776u << 16;
    SW(r_at + -15872, r_v0);
    r_a0 = 0 | 31u;
    r_v0 = psx_snd_play_se(r_a0, r_a1, r_a2, r_a3);

L_8003EDBC:;
    CYCLES(6);
    r_v0 = 32797u << 16;
    r_v0 = LH(r_v0 + 13742);
    r_v0 = r_v0 & 8192u;
    cond = (r_v0 == 0);
    if (cond) goto L_8003EDFC;
    CYCLES(6);
    r_v1 = 32776u << 16;
    r_v1 = LW(r_v1 + -15872);
    r_v0 = ((s32)r_v1 < 2);
    cond = (r_v0 == 0);
    r_v0 = r_v1 + 1;
    if (cond) goto L_8003EDFC;
    CYCLES(4);
    r_at = 32776u << 16;
    SW(r_at + -15872, r_v0);
    r_a0 = 0 | 31u;
    r_v0 = psx_snd_play_se(r_a0, r_a1, r_a2, r_a3);

L_8003EDFC:;
    CYCLES(2);
    r_a0 = 0 | 1u;
    r_v0 = psx_func_8003E5F8(r_a0, r_a1, r_a2, r_a3);
    CYCLES(2);
    r_a0 = 0 | 243u;
    r_v0 = psx_func_8001EF54(r_a0, r_a1, r_a2, r_a3);
    CYCLES(5);
    r_ra = LW(g_sp + 24);
    r_s1 = LW(g_sp + 20);
    r_s0 = LW(g_sp + 16);
    g_sp = g_sp + 32;
    return r_v0;

    return r_v0;
}

u32 psx_func_8003EE20(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(4);
    g_sp = g_sp + -24;
    SW(g_sp + 16, r_ra);
    r_v0 = psx_func_8003AEC0(r_a0, r_a1, r_a2, r_a3);
    CYCLES(52);
    r_v0 = 0 + -1;
    r_at = 32797u << 16;
    SH(r_at + 13632, r_v0);
    r_at = 32797u << 16;
    SH(r_at + 13638, r_v0);
    r_at = 32797u << 16;
    SH(r_at + 13644, r_v0);
    r_at = 32797u << 16;
    SH(r_at + 13650, r_v0);
    r_at = 32797u << 16;
    SH(r_at + 13656, r_v0);
    r_at = 32797u << 16;
    SH(r_at + 13662, r_v0);
    r_at = 32797u << 16;
    SH(r_at + 13668, r_v0);
    r_at = 32797u << 16;
    SH(r_at + 13674, r_v0);
    r_at = 32797u << 16;
    SH(r_at + 13680, r_v0);
    r_at = 32797u << 16;
    SH(r_at + 13686, r_v0);
    r_at = 32797u << 16;
    SH(r_at + 13692, r_v0);
    r_at = 32797u << 16;
    SH(r_at + 13698, r_v0);
    r_v0 = 0 | 7680u;
    r_at = 32797u << 16;
    SH(r_at + 13636, r_v0);
    r_at = 32797u << 16;
    SH(r_at + 13642, r_v0);
    r_at = 32797u << 16;
    SH(r_at + 13648, r_v0);
    r_at = 32797u << 16;
    SH(r_at + 13654, r_v0);
    r_at = 32797u << 16;
    SH(r_at + 13660, r_v0);
    r_at = 32797u << 16;
    SH(r_at + 13666, r_v0);
    r_at = 32797u << 16;
    SH(r_at + 13678, r_v0);
    r_at = 32797u << 16;
    SH(r_at + 13684, r_v0);
    r_at = 32797u << 16;
    SH(r_at + 13690, r_v0);
    r_at = 32797u << 16;
    SH(r_at + 13696, r_v0);
    r_at = 32797u << 16;
    SH(r_at + 13702, r_v0);
    r_ra = LW(g_sp + 16);
    g_sp = g_sp + 24;
    return r_v0;

    return r_v0;
}

u32 psx_func_8003EF00(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(4);
    g_sp = g_sp + -24;
    SW(g_sp + 16, r_ra);
    r_a0 = 0 | 48u;
    r_v0 = psx_snd_play_se(r_a0, r_a1, r_a2, r_a3);
    CYCLES(9);
    r_at = 32797u << 16;
    SH(r_at + 13644, r_v0);
    r_at = 32797u << 16;
    SH(r_at + 13646, 0);
    r_v0 = r_v0 << 16;
    r_a0 = (u32)((s32)r_v0 >> 16);
    r_a1 = 0 + 0;
    r_a2 = 0 + 0;
    r_v0 = psx_func_8003B1EC(r_a0, r_a1, r_a2, r_a3);
    CYCLES(2);
    r_a0 = 0 | 53u;
    r_v0 = psx_snd_play_se(r_a0, r_a1, r_a2, r_a3);
    CYCLES(9);
    r_at = 32797u << 16;
    SH(r_at + 13680, r_v0);
    r_at = 32797u << 16;
    SH(r_at + 13682, 0);
    r_v0 = r_v0 << 16;
    r_a0 = (u32)((s32)r_v0 >> 16);
    r_a1 = 0 + 0;
    r_a2 = 0 + 0;
    r_v0 = psx_func_8003B1EC(r_a0, r_a1, r_a2, r_a3);
    CYCLES(2);
    r_a0 = 0 | 51u;
    r_v0 = psx_snd_play_se(r_a0, r_a1, r_a2, r_a3);
    CYCLES(9);
    r_at = 32797u << 16;
    SH(r_at + 13662, r_v0);
    r_at = 32797u << 16;
    SH(r_at + 13664, 0);
    r_v0 = r_v0 << 16;
    r_a0 = (u32)((s32)r_v0 >> 16);
    r_a1 = 0 + 0;
    r_a2 = 0 + 0;
    r_v0 = psx_func_8003B1EC(r_a0, r_a1, r_a2, r_a3);
    CYCLES(2);
    r_a0 = 0 | 51u;
    r_v0 = psx_snd_play_se(r_a0, r_a1, r_a2, r_a3);
    CYCLES(9);
    r_at = 32797u << 16;
    SH(r_at + 13668, r_v0);
    r_at = 32797u << 16;
    SH(r_at + 13670, 0);
    r_v0 = r_v0 << 16;
    r_a0 = (u32)((s32)r_v0 >> 16);
    r_a1 = 0 + 0;
    r_a2 = 0 + 0;
    r_v0 = psx_func_8003B1EC(r_a0, r_a1, r_a2, r_a3);
    CYCLES(2);
    r_a0 = 0 | 54u;
    r_v0 = psx_snd_play_se(r_a0, r_a1, r_a2, r_a3);
    CYCLES(9);
    r_at = 32797u << 16;
    SH(r_at + 13686, r_v0);
    r_at = 32797u << 16;
    SH(r_at + 13688, 0);
    r_v0 = r_v0 << 16;
    r_a0 = (u32)((s32)r_v0 >> 16);
    r_a1 = 0 + 0;
    r_a2 = 0 + 0;
    r_v0 = psx_func_8003B1EC(r_a0, r_a1, r_a2, r_a3);
    CYCLES(2);
    r_a0 = 0 | 55u;
    r_v0 = psx_snd_play_se(r_a0, r_a1, r_a2, r_a3);
    CYCLES(9);
    r_at = 32797u << 16;
    SH(r_at + 13692, r_v0);
    r_at = 32797u << 16;
    SH(r_at + 13694, 0);
    r_v0 = r_v0 << 16;
    r_a0 = (u32)((s32)r_v0 >> 16);
    r_a1 = 0 + 0;
    r_a2 = 0 + 0;
    r_v0 = psx_func_8003B1EC(r_a0, r_a1, r_a2, r_a3);
    CYCLES(2);
    r_a0 = 0 | 49u;
    r_v0 = psx_snd_play_se(r_a0, r_a1, r_a2, r_a3);
    CYCLES(9);
    r_at = 32797u << 16;
    SH(r_at + 13650, r_v0);
    r_at = 32797u << 16;
    SH(r_at + 13652, 0);
    r_v0 = r_v0 << 16;
    r_a0 = (u32)((s32)r_v0 >> 16);
    r_a1 = 0 + 0;
    r_a2 = 0 + 0;
    r_v0 = psx_func_8003B1EC(r_a0, r_a1, r_a2, r_a3);
    CYCLES(2);
    r_a0 = 0 | 50u;
    r_v0 = psx_snd_play_se(r_a0, r_a1, r_a2, r_a3);
    CYCLES(9);
    r_at = 32797u << 16;
    SH(r_at + 13656, r_v0);
    r_at = 32797u << 16;
    SH(r_at + 13658, 0);
    r_v0 = r_v0 << 16;
    r_a0 = (u32)((s32)r_v0 >> 16);
    r_a1 = 0 + 0;
    r_a2 = 0 + 0;
    r_v0 = psx_func_8003B1EC(r_a0, r_a1, r_a2, r_a3);
    CYCLES(2);
    r_a0 = 0 | 56u;
    r_v0 = psx_snd_play_se(r_a0, r_a1, r_a2, r_a3);
    CYCLES(9);
    r_at = 32797u << 16;
    SH(r_at + 13698, r_v0);
    r_at = 32797u << 16;
    SH(r_at + 13700, 0);
    r_v0 = r_v0 << 16;
    r_a0 = (u32)((s32)r_v0 >> 16);
    r_a1 = 0 + 0;
    r_a2 = 0 + 0;
    r_v0 = psx_func_8003B1EC(r_a0, r_a1, r_a2, r_a3);
    CYCLES(11);
    r_at = 32797u << 16;
    SH(r_at + 13634, 0);
    r_at = 32797u << 16;
    SH(r_at + 13640, 0);
    r_v0 = 0 | 4u;
    r_at = 32791u << 16;
    SW(r_at + 13152, r_v0);
    r_ra = LW(g_sp + 16);
    g_sp = g_sp + 24;
    return r_v0;

    return r_v0;
}

u32 psx_func_8003F0C0(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(9);
    g_sp = g_sp + -32;
    SW(g_sp + 24, r_ra);
    SW(g_sp + 20, r_s1);
    SW(g_sp + 16, r_s0);
    r_s1 = r_a0 + 0;
    r_a0 = (u32)(s32)(s16)LH(r_s1 + 0);
    cond = ((s32)r_a0 < 0);
    if (cond) goto L_8003F150;
    CYCLES(5);
    r_v0 = 32797u << 16;
    r_v0 = LH(r_v0 + 30672);
    cond = (r_v0 == 0);
    r_a1 = 0 + 0;
    if (cond) goto L_8003F108;
    CYCLES(2);
    r_a2 = 0 + 0;
    r_v0 = psx_func_8003B1EC(r_a0, r_a1, r_a2, r_a3);
    CYCLES(2);
    goto L_8003F150;

L_8003F108:;
    CYCLES(4);
    r_s0 = (u32)(s32)(s16)LH(r_s1 + 2);
    cond = ((s32)r_s0 >= 0);
    r_v0 = ((s32)r_s0 < 128);
    if (cond) goto L_8003F120;
    CYCLES(2);
    r_s0 = 0 + 0;
    r_v0 = ((s32)r_s0 < 128);
L_8003F120:;
    CYCLES(2);
    cond = (r_v0 != 0);
    r_a1 = r_s0 + 0;
    if (cond) goto L_8003F130;
    CYCLES(2);
    r_s0 = 0 | 127u;
    r_a1 = r_s0 + 0;
L_8003F130:;
    CYCLES(2);
    r_a2 = r_s0 + 0;
    r_v0 = psx_func_8003B1EC(r_a0, r_a1, r_a2, r_a3);
    CYCLES(2);
    cond = ((s32)r_s0 <= 0);
    if (cond) goto L_8003F150;
    CYCLES(4);
    r_a0 = (u32)(s32)(s16)LH(r_s1 + 0);
    r_a1 = (u32)(s32)(s16)LH(r_s1 + 4);
    r_v0 = psx_func_8003B118(r_a0, r_a1, r_a2, r_a3);

L_8003F150:;
    CYCLES(5);
    r_ra = LW(g_sp + 24);
    r_s1 = LW(g_sp + 20);
    r_s0 = LW(g_sp + 16);
    g_sp = g_sp + 32;
    return r_v0;

    return r_v0;
}

u32 psx_func_8003F164(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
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
    r_v0 = 32797u << 16;
    r_v0 = LH(r_v0 + 30672);
    r_a0 = r_a1 + 0;
    cond = (r_v0 != 0);
    r_s1 = r_a2 + 0;
    if (cond) goto L_8003F19C;
    CYCLES(4);
    r_v0 = (u32)(s32)(s16)LH(r_s0 + 2);
    cond = (r_v0 != 0);
    if (cond) goto L_8003F1D4;

L_8003F19C:;
    CYCLES(4);
    r_a0 = (u32)(s32)(s16)LH(r_s0 + 0);
    cond = ((s32)r_a0 < 0);
    if (cond) goto L_8003F258;
    CYCLES(2);
    r_v0 = psx_func_8003AE10(r_a0, r_a1, r_a2, r_a3);
    CYCLES(3);
    r_v0 = 0 + -1;
    cond = (r_s1 != 0);
    SH(r_s0 + 0, r_v0);
    if (cond) goto L_8003F258;
    CYCLES(5);
    r_v0 = 0 | 4u;
    r_at = 32791u << 16;
    SW(r_at + 13152, r_v0);
    goto L_8003F258;

L_8003F1D4:;
    CYCLES(4);
    r_v0 = (u32)(s32)(s16)LH(r_s0 + 0);
    cond = ((s32)r_v0 >= 0);
    if (cond) goto L_8003F238;
    CYCLES(2);
    cond = (r_s1 == 0);
    if (cond) goto L_8003F1FC;
    CYCLES(2);
    r_v0 = psx_snd_play_se(r_a0, r_a1, r_a2, r_a3);
    CYCLES(2);
    SH(r_s0 + 0, r_v0);
    goto L_8003F228;

L_8003F1FC:;
    CYCLES(8);
    r_v0 = 32791u << 16;
    r_v0 = LW(r_v0 + 13152);
    r_v0 = r_v0 + -1;
    r_at = 32791u << 16;
    SW(r_at + 13152, r_v0);
    cond = (r_v0 != 0);
    if (cond) goto L_8003F228;
    CYCLES(2);
    r_v0 = psx_snd_play_se(r_a0, r_a1, r_a2, r_a3);
    CYCLES(1);
    SH(r_s0 + 0, r_v0);
L_8003F228:;
    CYCLES(4);
    r_v0 = (u32)(s32)(s16)LH(r_s0 + 0);
    cond = ((s32)r_v0 < 0);
    if (cond) goto L_8003F258;

L_8003F238:;
    CYCLES(4);
    r_a1 = (u32)(s32)(s16)LH(r_s0 + 2);
    r_a0 = (u32)(s32)(s16)LH(r_s0 + 0);
    r_a2 = r_a1 + 0;
    r_v0 = psx_func_8003B1EC(r_a0, r_a1, r_a2, r_a3);
    CYCLES(4);
    r_a0 = (u32)(s32)(s16)LH(r_s0 + 0);
    r_a1 = (u32)(s32)(s16)LH(r_s0 + 4);
    r_v0 = psx_func_8003B118(r_a0, r_a1, r_a2, r_a3);

L_8003F258:;
    CYCLES(5);
    r_ra = LW(g_sp + 24);
    r_s1 = LW(g_sp + 20);
    r_s0 = LW(g_sp + 16);
    g_sp = g_sp + 32;
    return r_v0;

    return r_v0;
}

u32 psx_func_8003F26C(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(6);
    g_sp = g_sp + -24;
    SW(g_sp + 16, r_ra);
    r_a0 = 32797u << 16;
    r_a0 = r_a0 + 13644;
    r_v0 = psx_func_8003F0C0(r_a0, r_a1, r_a2, r_a3);
    CYCLES(4);
    r_a0 = 32797u << 16;
    r_a0 = r_a0 + 13680;
    r_v0 = psx_func_8003F0C0(r_a0, r_a1, r_a2, r_a3);
    CYCLES(4);
    r_a0 = 32797u << 16;
    r_a0 = r_a0 + 13662;
    r_v0 = psx_func_8003F0C0(r_a0, r_a1, r_a2, r_a3);
    CYCLES(4);
    r_a0 = 32797u << 16;
    r_a0 = r_a0 + 13668;
    r_v0 = psx_func_8003F0C0(r_a0, r_a1, r_a2, r_a3);
    CYCLES(4);
    r_a0 = 32797u << 16;
    r_a0 = r_a0 + 13686;
    r_v0 = psx_func_8003F0C0(r_a0, r_a1, r_a2, r_a3);
    CYCLES(4);
    r_a0 = 32797u << 16;
    r_a0 = r_a0 + 13692;
    r_v0 = psx_func_8003F0C0(r_a0, r_a1, r_a2, r_a3);
    CYCLES(4);
    r_a0 = 32797u << 16;
    r_a0 = r_a0 + 13650;
    r_v0 = psx_func_8003F0C0(r_a0, r_a1, r_a2, r_a3);
    CYCLES(4);
    r_a0 = 32797u << 16;
    r_a0 = r_a0 + 13656;
    r_v0 = psx_func_8003F0C0(r_a0, r_a1, r_a2, r_a3);
    CYCLES(4);
    r_a0 = 32797u << 16;
    r_a0 = r_a0 + 13698;
    r_v0 = psx_func_8003F0C0(r_a0, r_a1, r_a2, r_a3);
    CYCLES(5);
    r_a0 = 32797u << 16;
    r_a0 = r_a0 + 13632;
    r_a1 = 0 | 46u;
    r_a2 = 0 | 1u;
    r_v0 = psx_func_8003F164(r_a0, r_a1, r_a2, r_a3);
    CYCLES(5);
    r_a0 = 32797u << 16;
    r_a0 = r_a0 + 13638;
    r_a1 = 0 | 47u;
    r_a2 = 0 + 0;
    r_v0 = psx_func_8003F164(r_a0, r_a1, r_a2, r_a3);
    CYCLES(4);
    r_ra = LW(g_sp + 16);
    g_sp = g_sp + 24;
    return r_v0;

    return r_v0;
}

u32 psx_func_8003F33C(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(9);
    r_t1 = r_a0 + 0;
    r_t2 = 32775u << 16;
    r_t2 = r_t2 + 21868;
    r_t0 = 0 + 0;
    r_t4 = 0 | 1u;
    r_t3 = 0 | 8192u;
    r_a3 = r_t2 + 16;
    r_a2 = r_t1 + 8;
    r_v0 = ((s32)r_t0 < 12);
L_8003F360:;
    CYCLES(2);
    cond = (r_v0 == 0);
    SH(r_t1 + 0, r_v0);
    if (cond) goto L_8003F3B0;
    CYCLES(18);
    SW(r_a2 + 80, r_t4);
    r_v0 = LW(r_t2 + 0);
    r_v1 = LW(r_t2 + 4);
    r_a0 = LW(r_t2 + 8);
    r_a1 = LW(r_t2 + 12);
    SW(r_a2 + 8, r_v0);
    SW(r_a2 + 12, r_v1);
    SW(r_a2 + 16, r_a0);
    SW(r_a2 + 20, r_a1);
    SW(r_a2 + 24, 0);
    SW(r_a2 + 32, 0);
    r_v0 = LW(r_a3 + -4);
    r_v1 = LW(r_a2 + 12);
    SW(r_a2 + 28, r_v0);
    SW(r_a2 + 56, r_v1);
    r_v0 = LH(r_a3 + 0);
    SW(r_a2 + 0, r_t3);
    SH(r_a2 + -6, r_v0);
L_8003F3B0:;
    CYCLES(7);
    r_t0 = r_t0 + 1;
    r_a2 = r_a2 + 276;
    r_t1 = r_t1 + 276;
    r_a3 = r_a3 + 20;
    r_v0 = ((s32)r_t0 < 12);
    cond = (r_v0 != 0);
    r_t2 = r_t2 + 20;
    if (cond) goto L_8003F360;
    CYCLES(2);
    return r_v0;

    return r_v0;
}

u32 psx_func_8003F3D4(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(4);
    g_sp = g_sp + -24;
    SW(g_sp + 16, r_ra);
    r_a0 = 0 + 0;
    r_v0 = psx_func_80045750(r_a0, r_a1, r_a2, r_a3);
    CYCLES(4);
    r_a0 = 0 + 0;
    r_a1 = 0 + 0;
    r_a2 = 0 + 0;
    r_v0 = psx_func_80013338(r_a0, r_a1, r_a2, r_a3);
    CYCLES(5);
    r_v0 = 0 | 3u;
    r_at = 32798u << 16;
    SH(r_at + -28576, r_v0);
    r_v0 = psx_func_80013494(r_a0, r_a1, r_a2, r_a3);
    CYCLES(2);
    r_a0 = 0 | 4u;
    r_v0 = psx_func_80025D9C(r_a0, r_a1, r_a2, r_a3);
    CYCLES(3);
    r_a0 = 0 | 3000u;
    r_a1 = 0 | 320u;
    r_v0 = psx_func_80044F64(r_a0, r_a1, r_a2, r_a3);
    CYCLES(2);
    r_a0 = 0 | 5u;
    r_v0 = psx_func_800355A4(r_a0, r_a1, r_a2, r_a3);
    CYCLES(6);
    r_v0 = 32776u << 16;
    r_v0 = (u32)(s32)(s16)LH(r_v0 + -15856);
    r_a0 = 1u << 16;
    r_v0 = ((s32)r_v0 < 3);
    cond = (r_v0 == 0);
    r_a0 = r_a0 | 5888u;
    if (cond) goto L_8003F440;
    CYCLES(1);
    r_a0 = 0 | 42752u;
L_8003F440:;
    CYCLES(2);
    r_v0 = psx_func_800376EC(r_a0, r_a1, r_a2, r_a3);
    CYCLES(18);
    r_v0 = 32775u << 16;
    r_v0 = r_v0 + 22108;
    r_v1 = LW(r_v0 + 0);
    r_at = 32787u << 16;
    SW(r_at + -12392, r_v0);
    r_v0 = 0 | 384u;
    r_at = 32787u << 16;
    SH(r_at + -12872, r_v0);
    r_at = 32791u << 16;
    SH(r_at + 13072, 0);
    r_v0 = 0 | 38u;
    r_at = 32797u << 16;
    SH(r_at + 13560, r_v0);
    r_v1 = r_v1 << 8;
    r_at = 32791u << 16;
    SW(r_at + 13256, r_v1);
    r_v0 = psx_func_8003A640(r_a0, r_a1, r_a2, r_a3);
    CYCLES(2);
    r_a0 = 0 | 127u;
    r_v0 = psx_func_8003A1AC(r_a0, r_a1, r_a2, r_a3);
    CYCLES(6);
    r_at = 32787u << 16;
    SW(r_at + -12384, 0);
    r_ra = LW(g_sp + 16);
    g_sp = g_sp + 24;
    return r_v0;

    return r_v0;
}

u32 psx_func_8003F4B0(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(11);
    g_sp = g_sp + -48;
    SW(g_sp + 40, r_ra);
    SW(g_sp + 36, r_s5);
    SW(g_sp + 32, r_s4);
    SW(g_sp + 28, r_s3);
    SW(g_sp + 24, r_s2);
    SW(g_sp + 20, r_s1);
    r_s4 = r_a0 + 0;
    r_v0 = ((s32)r_s4 < 1381);
    cond = (r_v0 != 0);
    SW(g_sp + 16, r_s0);
    if (cond) goto L_8003F4E0;
    CYCLES(1);
    r_s4 = 0 | 1380u;
L_8003F4E0:;
    CYCLES(6);
    r_s2 = 32775u << 16;
    r_s2 = r_s2 + 22448;
    r_v0 = LW(r_s2 + 0);
    cond = (r_v0 == 0);
    r_s3 = 0 + 0;
    if (cond) goto L_8003F584;
    CYCLES(2);
    r_s5 = 32775u << 16;
    r_s5 = r_s5 + 29536;
L_8003F500:;
    CYCLES(4);
    r_s1 = LW(r_s2 + 0);
    r_v0 = 0 + -2;
    cond = (r_s1 != r_v0);
    r_v0 = 0 + -1;
    if (cond) goto L_8003F52C;
    CYCLES(7);
    r_v0 = 32787u << 16;
    r_v0 = LW(r_v0 + -12464);
    r_v0 = r_v0 << 2;
    r_v0 = r_v0 + r_s5;
    r_s1 = LW(r_v0 + 0);
    r_v0 = 0 + -1;
L_8003F52C:;
    CYCLES(2);
    cond = (r_s1 == r_v0);
    r_s2 = r_s2 + 4;
    if (cond) goto L_8003F574;
    CYCLES(7);
    r_v1 = r_s3 << 4;
    r_v0 = r_s4 + -240;
    r_s0 = r_v1 - r_v0;
    r_v0 = r_s0 + 7;
    r_v0 = (r_v0 < (u32)255u);
    cond = (r_v0 == 0);
    r_a0 = 0 + 0;
    if (cond) goto L_8003F574;
    CYCLES(4);
    r_a1 = r_s0 + 0;
    r_a2 = r_s1 + 0;
    r_a3 = 0 | 100u;
    r_v0 = psx_func_80028578(r_a0, r_a1, r_a2, r_a3);
    CYCLES(5);
    r_a0 = 0 | 1u;
    r_a1 = r_s0 + 1;
    r_a2 = r_s1 + 0;
    r_a3 = 0 | 285u;
    r_v0 = psx_func_80028578(r_a0, r_a1, r_a2, r_a3);

L_8003F574:;
    CYCLES(4);
    r_v0 = LW(r_s2 + 0);
    cond = (r_v0 != 0);
    r_s3 = r_s3 + 1;
    if (cond) goto L_8003F500;

L_8003F584:;
    CYCLES(9);
    r_ra = LW(g_sp + 40);
    r_s5 = LW(g_sp + 36);
    r_s4 = LW(g_sp + 32);
    r_s3 = LW(g_sp + 28);
    r_s2 = LW(g_sp + 24);
    r_s1 = LW(g_sp + 20);
    r_s0 = LW(g_sp + 16);
    g_sp = g_sp + 48;
    return r_v0;

    return r_v0;
}

u32 psx_func_8003F5A8(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(5);
    r_v0 = 32797u << 16;
    r_v0 = LH(r_v0 + 30672);
    g_sp = g_sp + -56;
    cond = (r_v0 != 0);
    SW(g_sp + 48, r_ra);
    if (cond) goto L_8003F708;
    CYCLES(16);
    r_v0 = 32791u << 16;
    r_v0 = LH(r_v0 + 13072);
    r_v0 = r_v0 + 1;
    r_at = 32791u << 16;
    SH(r_at + 13072, r_v0);
    r_v0 = 32776u << 16;
    r_v0 = LH(r_v0 + -19992);
    r_v1 = 32791u << 16;
    r_v1 = LH(r_v1 + 13072);
    r_v0 = r_v0 + 1;
    r_at = 32776u << 16;
    SH(r_at + -19992, r_v0);
    r_v0 = 0 | 8u;
    cond = (r_v1 != r_v0);
    if (cond) goto L_8003F604;
    CYCLES(2);
    r_a0 = 0 | 1u;
    r_v0 = psx_func_80045750(r_a0, r_a1, r_a2, r_a3);

L_8003F604:;
    CYCLES(4);
    r_a0 = 32799u << 16;
    r_a0 = r_a0 + -28080;
    r_v0 = psx_func_8003F33C(r_a0, r_a1, r_a2, r_a3);
    CYCLES(12);
    r_v0 = 32791u << 16;
    r_v0 = LW(r_v0 + 13256);
    r_v1 = r_v0 << 2;
    r_v1 = r_v1 + r_v0;
    r_v0 = r_v1 << 7;
    r_v0 = r_v0 - r_v1;
    r_v0 = r_v0 << 1;
    r_v1 = 0 | 1280u;
    if (r_v1) { r_lo = (u32)((s32)r_v0 / (s32)r_v1); r_hi = (u32)((s32)r_v0 % (s32)r_v1); }
    cond = (r_v1 != 0);
    if (cond) goto L_8003F648;
    CYCLES(1);
    /* break */
L_8003F648:;
    CYCLES(3);
    r_at = 0 + -1;
    cond = (r_v1 != r_at);
    r_at = 32768u << 16;
    if (cond) goto L_8003F660;
    CYCLES(2);
    cond = (r_v0 != r_at);
    if (cond) goto L_8003F660;
    CYCLES(1);
    /* break */
L_8003F660:;
    CYCLES(7);
    r_v0 = r_lo;
    r_at = 32791u << 16;
    SW(r_at + 13256, r_v0);
    r_v0 = ((s32)r_v0 < 2049);
    cond = (r_v0 == 0);
    if (cond) goto L_8003F6C4;
    CYCLES(13);
    r_v0 = 32787u << 16;
    r_v0 = LW(r_v0 + -12392);
    r_v1 = LW(r_v0 + 68);
    r_a0 = LW(r_v0 + 68);
    r_v0 = r_v0 + 68;
    r_at = 32787u << 16;
    SW(r_at + -12392, r_v0);
    r_v1 = r_v1 << 8;
    r_at = 32791u << 16;
    SW(r_at + 13256, r_v1);
    cond = ((s32)r_a0 >= 0);
    r_v0 = 0 | 128u;
    if (cond) goto L_8003F6C4;
    CYCLES(5);
    r_at = 32787u << 16;
    SH(r_at + -12872, r_v0);
    r_v0 = 0 | 13u;
    r_at = 32797u << 16;
    SH(r_at + 13560, r_v0);
L_8003F6C4:;
    CYCLES(5);
    r_v1 = 32791u << 16;
    r_v1 = LH(r_v1 + 13072);
    r_v0 = 0 | 1620u;
    cond = (r_v1 != r_v0);
    r_v0 = 0 | 1770u;
    if (cond) goto L_8003F6EC;
    CYCLES(2);
    r_a0 = 0 + -1;
    r_v0 = psx_func_8003A1AC(r_a0, r_a1, r_a2, r_a3);
    CYCLES(3);
    r_v1 = 32791u << 16;
    r_v1 = LH(r_v1 + 13072);
    r_v0 = 0 | 1770u;
L_8003F6EC:;
    CYCLES(2);
    cond = (r_v1 != r_v0);
    if (cond) goto L_8003F708;
    CYCLES(2);
    r_a0 = 0 | 12u;
    r_v0 = psx_func_8003A1D8(r_a0, r_a1, r_a2, r_a3);
    CYCLES(3);
    r_v0 = 0 | 1u;
    r_at = 32787u << 16;
    SW(r_at + -12384, r_v0);
L_8003F708:;
    CYCLES(6);
    r_a3 = 32791u << 16;
    r_a3 = LW(r_a3 + 13256);
    r_a2 = 32787u << 16;
    r_a2 = LW(r_a2 + -12392);
    cond = ((s32)r_a3 >= 0);
    if (cond) goto L_8003F724;
    CYCLES(1);
    r_a3 = r_a3 + 3;
L_8003F724:;
    CYCLES(17);
    r_v0 = LW(r_a2 + 4);
    r_a3 = (u32)((s32)r_a3 >> 2);
    { s64 t = (s64)(s32)r_a3 * (s64)(s32)r_v0; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_a0 = LW(r_a2 + 0);
    r_a1 = LW(r_a2 + 20);
    r_v1 = r_lo;
    r_v0 = r_a0 << 6;
    r_v0 = r_v0 - r_a3;
    { s64 t = (s64)(s32)r_v0 * (s64)(s32)r_a1; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_v0 = r_lo;
    r_v1 = r_v1 + r_v0;
    if (r_a0) { r_lo = (u32)((s32)r_v1 / (s32)r_a0); r_hi = (u32)((s32)r_v1 % (s32)r_a0); }
    cond = (r_a0 != 0);
    if (cond) goto L_8003F76C;
    CYCLES(1);
    /* break */
L_8003F76C:;
    CYCLES(3);
    r_at = 0 + -1;
    cond = (r_a0 != r_at);
    r_at = 32768u << 16;
    if (cond) goto L_8003F784;
    CYCLES(2);
    cond = (r_v1 != r_at);
    if (cond) goto L_8003F784;
    CYCLES(1);
    /* break */
L_8003F784:;
    CYCLES(4);
    r_v1 = r_lo;
    cond = ((s32)r_v1 >= 0);
    r_v0 = (u32)((s32)r_v1 >> 6);
    if (cond) goto L_8003F79C;
    CYCLES(2);
    r_v1 = r_v1 + 63;
    r_v0 = (u32)((s32)r_v1 >> 6);
L_8003F79C:;
    CYCLES(18);
    SW(g_sp + 16, r_v0);
    r_v0 = LW(r_a2 + 8);
    { s64 t = (s64)(s32)r_a3 * (s64)(s32)r_v0; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_a0 = LW(r_a2 + 0);
    r_a1 = LW(r_a2 + 24);
    r_v1 = r_lo;
    r_v0 = r_a0 << 6;
    r_v0 = r_v0 - r_a3;
    { s64 t = (s64)(s32)r_v0 * (s64)(s32)r_a1; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_v0 = r_lo;
    r_v1 = r_v1 + r_v0;
    if (r_a0) { r_lo = (u32)((s32)r_v1 / (s32)r_a0); r_hi = (u32)((s32)r_v1 % (s32)r_a0); }
    cond = (r_a0 != 0);
    if (cond) goto L_8003F7E8;
    CYCLES(1);
    /* break */
L_8003F7E8:;
    CYCLES(3);
    r_at = 0 + -1;
    cond = (r_a0 != r_at);
    r_at = 32768u << 16;
    if (cond) goto L_8003F800;
    CYCLES(2);
    cond = (r_v1 != r_at);
    if (cond) goto L_8003F800;
    CYCLES(1);
    /* break */
L_8003F800:;
    CYCLES(4);
    r_v1 = r_lo;
    cond = ((s32)r_v1 >= 0);
    r_v0 = (u32)((s32)r_v1 >> 6);
    if (cond) goto L_8003F818;
    CYCLES(2);
    r_v1 = r_v1 + 63;
    r_v0 = (u32)((s32)r_v1 >> 6);
L_8003F818:;
    CYCLES(18);
    SW(g_sp + 20, r_v0);
    r_v0 = LW(r_a2 + 12);
    { s64 t = (s64)(s32)r_a3 * (s64)(s32)r_v0; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_a0 = LW(r_a2 + 0);
    r_a1 = LW(r_a2 + 28);
    r_v1 = r_lo;
    r_v0 = r_a0 << 6;
    r_v0 = r_v0 - r_a3;
    { s64 t = (s64)(s32)r_v0 * (s64)(s32)r_a1; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_v0 = r_lo;
    r_v1 = r_v1 + r_v0;
    if (r_a0) { r_lo = (u32)((s32)r_v1 / (s32)r_a0); r_hi = (u32)((s32)r_v1 % (s32)r_a0); }
    cond = (r_a0 != 0);
    if (cond) goto L_8003F864;
    CYCLES(1);
    /* break */
L_8003F864:;
    CYCLES(3);
    r_at = 0 + -1;
    cond = (r_a0 != r_at);
    r_at = 32768u << 16;
    if (cond) goto L_8003F87C;
    CYCLES(2);
    cond = (r_v1 != r_at);
    if (cond) goto L_8003F87C;
    CYCLES(1);
    /* break */
L_8003F87C:;
    CYCLES(4);
    r_v1 = r_lo;
    cond = ((s32)r_v1 >= 0);
    r_v0 = (u32)((s32)r_v1 >> 6);
    if (cond) goto L_8003F894;
    CYCLES(2);
    r_v1 = r_v1 + 63;
    r_v0 = (u32)((s32)r_v1 >> 6);
L_8003F894:;
    CYCLES(18);
    SW(g_sp + 24, r_v0);
    r_v0 = LW(r_a2 + 36);
    { s64 t = (s64)(s32)r_a3 * (s64)(s32)r_v0; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_a0 = LW(r_a2 + 0);
    r_a1 = LW(r_a2 + 52);
    r_v1 = r_lo;
    r_v0 = r_a0 << 6;
    r_v0 = r_v0 - r_a3;
    { s64 t = (s64)(s32)r_v0 * (s64)(s32)r_a1; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_v0 = r_lo;
    r_v1 = r_v1 + r_v0;
    if (r_a0) { r_lo = (u32)((s32)r_v1 / (s32)r_a0); r_hi = (u32)((s32)r_v1 % (s32)r_a0); }
    cond = (r_a0 != 0);
    if (cond) goto L_8003F8E0;
    CYCLES(1);
    /* break */
L_8003F8E0:;
    CYCLES(3);
    r_at = 0 + -1;
    cond = (r_a0 != r_at);
    r_at = 32768u << 16;
    if (cond) goto L_8003F8F8;
    CYCLES(2);
    cond = (r_v1 != r_at);
    if (cond) goto L_8003F8F8;
    CYCLES(1);
    /* break */
L_8003F8F8:;
    CYCLES(4);
    r_v1 = r_lo;
    cond = ((s32)r_v1 >= 0);
    r_v0 = (u32)((s32)r_v1 >> 6);
    if (cond) goto L_8003F910;
    CYCLES(2);
    r_v1 = r_v1 + 63;
    r_v0 = (u32)((s32)r_v1 >> 6);
L_8003F910:;
    CYCLES(18);
    SW(g_sp + 32, r_v0);
    r_v0 = LW(r_a2 + 40);
    { s64 t = (s64)(s32)r_a3 * (s64)(s32)r_v0; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_a0 = LW(r_a2 + 0);
    r_a1 = LW(r_a2 + 56);
    r_v1 = r_lo;
    r_v0 = r_a0 << 6;
    r_v0 = r_v0 - r_a3;
    { s64 t = (s64)(s32)r_v0 * (s64)(s32)r_a1; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_v0 = r_lo;
    r_v1 = r_v1 + r_v0;
    if (r_a0) { r_lo = (u32)((s32)r_v1 / (s32)r_a0); r_hi = (u32)((s32)r_v1 % (s32)r_a0); }
    cond = (r_a0 != 0);
    if (cond) goto L_8003F95C;
    CYCLES(1);
    /* break */
L_8003F95C:;
    CYCLES(3);
    r_at = 0 + -1;
    cond = (r_a0 != r_at);
    r_at = 32768u << 16;
    if (cond) goto L_8003F974;
    CYCLES(2);
    cond = (r_v1 != r_at);
    if (cond) goto L_8003F974;
    CYCLES(1);
    /* break */
L_8003F974:;
    CYCLES(4);
    r_v1 = r_lo;
    cond = ((s32)r_v1 >= 0);
    r_v0 = (u32)((s32)r_v1 >> 6);
    if (cond) goto L_8003F98C;
    CYCLES(2);
    r_v1 = r_v1 + 63;
    r_v0 = (u32)((s32)r_v1 >> 6);
L_8003F98C:;
    CYCLES(18);
    SW(g_sp + 36, r_v0);
    r_v0 = LW(r_a2 + 44);
    { s64 t = (s64)(s32)r_a3 * (s64)(s32)r_v0; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_a0 = LW(r_a2 + 0);
    r_a1 = LW(r_a2 + 60);
    r_v1 = r_lo;
    r_v0 = r_a0 << 6;
    r_v0 = r_v0 - r_a3;
    { s64 t = (s64)(s32)r_v0 * (s64)(s32)r_a1; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_v0 = r_lo;
    r_v1 = r_v1 + r_v0;
    if (r_a0) { r_lo = (u32)((s32)r_v1 / (s32)r_a0); r_hi = (u32)((s32)r_v1 % (s32)r_a0); }
    cond = (r_a0 != 0);
    if (cond) goto L_8003F9D8;
    CYCLES(1);
    /* break */
L_8003F9D8:;
    CYCLES(3);
    r_at = 0 + -1;
    cond = (r_a0 != r_at);
    r_at = 32768u << 16;
    if (cond) goto L_8003F9F0;
    CYCLES(2);
    cond = (r_v1 != r_at);
    if (cond) goto L_8003F9F0;
    CYCLES(1);
    /* break */
L_8003F9F0:;
    CYCLES(4);
    r_v1 = r_lo;
    cond = ((s32)r_v1 >= 0);
    r_a0 = g_sp + 16;
    if (cond) goto L_8003FA04;
    CYCLES(1);
    r_v1 = r_v1 + 63;
L_8003FA04:;
    CYCLES(4);
    r_v0 = (u32)((s32)r_v1 >> 6);
    SW(g_sp + 40, r_v0);
    r_a1 = g_sp + 32;
    r_v0 = psx_func_8002CC44(r_a0, r_a1, r_a2, r_a3);
    CYCLES(6);
    r_v1 = 32791u << 16;
    r_v1 = LH(r_v1 + 13072);
    r_v0 = (r_v1 < (u32)1711u);
    cond = (r_v0 != 0);
    r_v0 = r_v1 + -1710;
    if (cond) goto L_8003FA4C;
    CYCLES(5);
    r_v1 = r_v0 << 1;
    r_a0 = r_v1 + r_v0;
    r_v0 = ((s32)r_a0 < 321);
    cond = (r_v0 != 0);
    if (cond) goto L_8003FA44;
    CYCLES(1);
    r_a0 = 0 | 320u;
L_8003FA44:;
    CYCLES(2);
    r_a1 = 0 | 2u;
    r_v0 = psx_func_8002A788(r_a0, r_a1, r_a2, r_a3);

L_8003FA4C:;
    CYCLES(4);
    r_a0 = 32791u << 16;
    r_a0 = LH(r_a0 + 13072);
    r_v0 = psx_func_8003F4B0(r_a0, r_a1, r_a2, r_a3);
    CYCLES(2);
    r_v0 = psx_func_80012E44(r_a0, r_a1, r_a2, r_a3);
    CYCLES(2);
    r_v0 = psx_func_800163E4(r_a0, r_a1, r_a2, r_a3);
    CYCLES(2);
    r_v0 = psx_func_80013240(r_a0, r_a1, r_a2, r_a3);
    CYCLES(2);
    r_v0 = psx_func_80025BFC(r_a0, r_a1, r_a2, r_a3);
    CYCLES(2);
    r_v0 = psx_func_80018A9C(r_a0, r_a1, r_a2, r_a3);
    CYCLES(4);
    r_ra = LW(g_sp + 48);
    g_sp = g_sp + 56;
    return r_v0;

    return r_v0;
}

u32 psx_func_8003FA94(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(2);
    return r_v0;
    CYCLES(4);
    r_v0 = 32775u << 16;
    r_v0 = r_v0 + 30148;
    r_v1 = 32799u << 16;
    r_v1 = r_v1 + -24744;
L_8003FAAC:;
    CYCLES(5);
    SW(r_v0 + 0, 0);
    r_v0 = r_v0 + 4;
    r_at = (r_v0 < r_v1);
    cond = (r_at != 0);
    if (cond) goto L_8003FAAC;
    CYCLES(28);
    r_v0 = 0 + 4;
    r_a0 = 32772u << 16;
    r_a0 = r_a0 + -1208;
    r_a0 = r_a0 + r_v0;
    r_v0 = LW(r_a0 + 0);
    r_t0 = 32768u << 16;
    g_sp = r_v0 | r_t0;
    r_a0 = 32799u << 16;
    r_a0 = r_a0 + -24744;
    r_a0 = r_a0 << 3;
    r_a0 = r_a0 >> 3;
    r_v1 = 32775u << 16;
    r_v1 = LW(r_v1 + 27092);
    r_a1 = r_v0 - r_v1;
    r_a1 = r_a1 - r_a0;
    r_a0 = r_a0 | r_t0;
    r_at = 32775u << 16;
    SW(r_at + 30172, r_ra);
    r_gp = 32775u << 16;
    r_gp = r_gp + 28968;
    r_s8 = g_sp + 0;
    r_a0 = r_a0 + 4;
    r_v0 = psx_InitHeap(r_a0, r_a1, r_a2, r_a3);
    CYCLES(5);
    r_ra = 32775u << 16;
    r_ra = LW(r_ra + 30172);
    r_v0 = psx_main(r_a0, r_a1, r_a2, r_a3);
    CYCLES(9);
    /* break */
    gte_write_data(0, LW(r_a0 + 0));
    gte_write_data(1, LW(r_a0 + 4));
    return r_v0;

    return r_v0;
}

u32 psx_gte_ldv1(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(4);
    gte_write_data(2, LW(r_a0 + 0));
    gte_write_data(3, LW(r_a0 + 4));
    return r_v0;

    return r_v0;
}

u32 psx_gte_ldv2(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(4);
    gte_write_data(4, LW(r_a0 + 0));
    gte_write_data(5, LW(r_a0 + 4));
    return r_v0;

    return r_v0;
}

u32 psx_gte_ldv3(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(8);
    gte_write_data(0, LW(r_a0 + 0));
    gte_write_data(1, LW(r_a0 + 4));
    gte_write_data(2, LW(r_a1 + 0));
    gte_write_data(3, LW(r_a1 + 4));
    gte_write_data(4, LW(r_a2 + 0));
    gte_write_data(5, LW(r_a2 + 4));
    return r_v0;

    return r_v0;
}

u32 psx_gte_ldrgb(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(3);
    gte_write_data(6, LW(r_a0 + 0));
    return r_v0;

    return r_v0;
}

u32 psx_gte_ldrgb3(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(5);
    gte_write_data(20, LW(r_a0 + 0));
    gte_write_data(21, LW(r_a1 + 0));
    gte_write_data(22, LW(r_a2 + 0));
    return r_v0;

    return r_v0;
}

u32 psx_func_8003FBC8(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(5);
    gte_write_data(9, r_a0);
    gte_write_data(10, r_a1);
    gte_write_data(11, r_a2);
    return r_v0;

    return r_v0;
}

u32 psx_func_8003FBDC(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(3);
    gte_write_data(8, r_a0);
    return r_v0;

    return r_v0;
}

u32 psx_func_8003FBE8(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(8);
    r_a0 = r_a0 << 4;
    r_a1 = r_a1 << 4;
    r_a2 = r_a2 << 4;
    gte_write_ctrl(13, r_a0);
    gte_write_ctrl(14, r_a1);
    gte_write_ctrl(15, r_a2);
    return r_v0;

    return r_v0;
}

u32 psx_func_8003FC08(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(8);
    r_a0 = r_a0 << 4;
    r_a1 = r_a1 << 4;
    r_a2 = r_a2 << 4;
    gte_write_ctrl(21, r_a0);
    gte_write_ctrl(22, r_a1);
    gte_write_ctrl(23, r_a2);
    return r_v0;

    return r_v0;
}

u32 psx_func_8003FC28(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(5);
    gte_write_data(17, r_a0);
    gte_write_data(18, r_a1);
    gte_write_data(19, r_a2);
    return r_v0;

    return r_v0;
}

u32 psx_func_8003FC3C(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(6);
    gte_write_data(16, r_a0);
    gte_write_data(17, r_a1);
    gte_write_data(18, r_a2);
    gte_write_data(19, r_a3);
    return r_v0;

    return r_v0;
}

u32 psx_func_8003FC54(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(5);
    gte_write_data(12, r_a0);
    gte_write_data(13, r_a1);
    gte_write_data(14, r_a2);
    return r_v0;

    return r_v0;
}

u32 psx_func_8003FC68(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(5);
    gte_write_ctrl(0, r_a0);
    gte_write_ctrl(2, r_a1);
    gte_write_ctrl(4, r_a2);
    return r_v0;

    return r_v0;
}

u32 psx_func_8003FC7C(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(5);
    gte_write_data(25, r_a0);
    gte_write_data(26, r_a1);
    gte_write_data(27, r_a2);
    return r_v0;

    return r_v0;
}

u32 psx_func_8003FC90(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(3);
    gte_write_data(30, r_a0);
    return r_v0;

    return r_v0;
}

u32 psx_func_8003FC9C(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(6);
    r_a0 = r_a0 << 16;
    r_a1 = r_a1 << 16;
    gte_write_ctrl(24, r_a0);
    gte_write_ctrl(25, r_a1);
    return r_v0;

    return r_v0;
}

u32 psx_func_8003FCB4(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(3);
    gte_write_ctrl(26, r_a0);
    return r_v0;

    return r_v0;
}

u32 psx_func_8003FCC0(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(3);
    gte_write_ctrl(27, r_a0);
    return r_v0;

    return r_v0;
}

u32 psx_func_8003FCCC(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(3);
    gte_write_ctrl(28, r_a0);
    return r_v0;

    return r_v0;
}

u32 psx_func_8003FCD8(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(3);
    r_v0 = gte_read_data(7);
    return r_v0;

    return r_v0;
}

u32 psx_func_8003FCE4(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(3);
    r_v0 = gte_read_data(8);
    return r_v0;

    return r_v0;
}

u32 psx_gte_st_ir3(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(5);
    SW(r_a0 + 0, gte_read_data(9));
    SW(r_a1 + 0, gte_read_data(10));
    SW(r_a2 + 0, gte_read_data(11));
    return r_v0;

    return r_v0;
}

u32 psx_gte_stsz(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(3);
    SW(r_a0 + 0, gte_read_data(19));
    return r_v0;

    return r_v0;
}

u32 psx_gte_stsz3(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(5);
    SW(r_a0 + 0, gte_read_data(17));
    SW(r_a1 + 0, gte_read_data(18));
    SW(r_a2 + 0, gte_read_data(19));
    return r_v0;

    return r_v0;
}

u32 psx_gte_stsz4(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(6);
    SW(r_a0 + 0, gte_read_data(16));
    SW(r_a1 + 0, gte_read_data(17));
    SW(r_a2 + 0, gte_read_data(18));
    SW(r_a3 + 0, gte_read_data(19));
    return r_v0;

    return r_v0;
}

u32 psx_gte_stsxy3(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(5);
    SW(r_a0 + 0, gte_read_data(12));
    SW(r_a1 + 0, gte_read_data(13));
    SW(r_a2 + 0, gte_read_data(14));
    return r_v0;

    return r_v0;
}

u32 psx_gte_strgb3(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(5);
    SW(r_a0 + 0, gte_read_data(20));
    SW(r_a1 + 0, gte_read_data(21));
    SW(r_a2 + 0, gte_read_data(22));
    return r_v0;

    return r_v0;
}

u32 psx_func_8003FD64(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(3);
    r_v0 = gte_read_data(24);
    return r_v0;

    return r_v0;
}

u32 psx_gte_st_mac3(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(5);
    SW(r_a0 + 0, gte_read_data(25));
    SW(r_a1 + 0, gte_read_data(26));
    SW(r_a2 + 0, gte_read_data(27));
    return r_v0;

    return r_v0;
}

u32 psx_gte_st_orgb3(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(12);
    r_t0 = gte_read_data(29);
    r_t1 = r_t0 & 31u;
    SW(r_a0 + 0, r_t1);
    r_t1 = r_t0 & 992u;
    r_t1 = r_t1 >> 5;
    SW(r_a0 + 4, r_t1);
    r_t1 = r_t0 & 31744u;
    r_t1 = r_t1 >> 10;
    SW(r_a0 + 8, r_t1);
    return r_v0;

    return r_v0;
}

u32 psx_func_8003FDB4(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(3);
    r_v0 = gte_read_data(31);
    return r_v0;

    return r_v0;
}

u32 psx_func_8003FDC0(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(3);
    r_v0 = gte_read_ctrl(31);
    return r_v0;

    return r_v0;
}

u32 psx_func_8003FDCC(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(8);
    r_t0 = gte_read_ctrl(24);
    r_t1 = gte_read_ctrl(25);
    r_t0 = (u32)((s32)r_t0 >> 16);
    r_t1 = (u32)((s32)r_t1 >> 16);
    SW(r_a0 + 0, r_t0);
    SW(r_a1 + 0, r_t1);
    return r_v0;

    return r_v0;
}

u32 psx_func_8003FDEC(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(3);
    r_v0 = gte_read_ctrl(26);
    return r_v0;

    return r_v0;
}

u32 psx_func_8003FDF8(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(15);
    gte_write_data(12, LW(r_a1 + 52));
    gte_write_data(14, LW(r_a1 + 60));
    gte_write_data(13, LW(r_a1 + 56));
    gte_command(0x1400006u);
    r_v0 = gte_read_data(24);
    gte_write_data(12, LW(r_a1 + 64));
    gte_write_data(14, LW(r_a1 + 56));
    gte_write_data(13, LW(r_a1 + 60));
    r_v1 = LW(r_a1 + 36);
    gte_command(0x1400006u);
    cond = (r_v1 != 0);
    if (cond) goto L_8003FE50;
    CYCLES(7);
    r_v1 = gte_read_data(24);
    r_v0 = ((s32)0 < (s32)r_v0);
    r_v1 = ((s32)0 < (s32)r_v1);
    r_v0 = r_v1 | r_v0;
    return r_v0;

L_8003FE50:;
    CYCLES(7);
    r_v1 = gte_read_data(24);
    r_v0 = ((s32)r_v0 < (s32)0);
    r_v1 = ((s32)r_v1 < (s32)0);
    r_v0 = r_v1 | r_v0;
    return r_v0;

    return r_v0;
}

u32 psx_func_8003FE6C(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(26);
    r_t1 = LW(g_sp + 16);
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
    gte_write_data(4, LW(r_t1 + 12));
    r_t4 = LW(r_t1 + 16);
    r_t5 = LW(r_t1 + 20);
    gte_write_data(5, r_t4);
    r_t4 = r_t4 >> 16;
    r_t6 = r_t5 << 16;
    r_t4 = r_t4 | r_t6;
    r_t5 = r_t5 >> 16;
    gte_command(0x0280030u);
    gte_command(0x1400006u);
    r_v0 = LW(r_a1 + 36);
    cond = (r_v0 != 0);
    if (cond) goto L_8003FEEC;
    CYCLES(4);
    r_v0 = gte_read_data(24);
    cond = ((s32)r_v0 > 0);
    if (cond) goto L_8003FF0C;
    CYCLES(2);
    cond = (0 == 0);
    if (cond) goto L_8003FF40;

L_8003FEEC:;
    CYCLES(6);
    r_v0 = gte_read_data(24);
    r_v0 = 0 - r_v0;
    cond = ((s32)r_v0 > 0);
    if (cond) goto L_8003FF0C;
    CYCLES(2);
    cond = (0 == 0);
    if (cond) goto L_8003FF40;

L_8003FF0C:;
    CYCLES(13);
    SW(r_a1 + 52, gte_read_data(12));
    SW(r_a1 + 56, gte_read_data(13));
    SW(r_a1 + 60, gte_read_data(14));
    gte_write_data(0, r_t4);
    gte_write_data(1, r_t5);
    gte_command(0x0180001u);
    SW(r_a1 + 64, gte_read_data(14));
    SW(r_a1 + 40, gte_read_data(8));
    gte_command(0x168002Eu);
    r_t0 = gte_read_data(7);
    SW(r_a1 + 44, r_t0);
L_8003FF40:;
    CYCLES(2);
    return r_v0;

    return r_v0;
}

u32 psx_func_8003FF48(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(44);
    r_t1 = LW(g_sp + 16);
    gte_write_data(0, LW(r_t1 + 0));
    r_t4 = LW(r_t1 + 4);
    r_t5 = LW(r_t1 + 8);
    gte_write_data(1, r_t4);
    r_t4 = r_t4 >> 16;
    r_t6 = r_t5 << 16;
    r_t4 = r_t4 | r_t6;
    r_t5 = r_t5 >> 16;
    SW(r_a1 + 172, gte_read_data(0));
    SW(r_a1 + 176, gte_read_data(1));
    gte_write_data(2, r_t4);
    gte_write_data(3, r_t5);
    SW(r_a1 + 180, r_t4);
    SW(r_a1 + 184, r_t5);
    gte_write_data(4, LW(r_t1 + 12));
    r_t4 = LW(r_t1 + 16);
    r_t5 = LW(r_t1 + 20);
    gte_write_data(5, r_t4);
    r_t4 = r_t4 >> 16;
    r_t6 = r_t5 << 16;
    r_t4 = r_t4 | r_t6;
    r_t5 = r_t5 >> 16;
    SW(r_a1 + 188, gte_read_data(4));
    SW(r_a1 + 192, gte_read_data(5));
    SW(r_a1 + 196, r_t4);
    SW(r_a1 + 200, r_t5);
    gte_command(0x0280030u);
    SW(r_a1 + 52, gte_read_data(12));
    SW(r_a1 + 56, gte_read_data(13));
    SW(r_a1 + 60, gte_read_data(14));
    gte_write_data(0, r_t4);
    gte_write_data(1, r_t5);
    gte_command(0x0180001u);
    SW(r_a1 + 64, gte_read_data(14));
    SW(r_a1 + 40, gte_read_data(8));
    gte_command(0x168002Eu);
    r_v0 = gte_read_data(7);
    SW(r_a1 + 44, r_v0);
    return r_v0;

    return r_v0;
}

u32 psx_func_8003FFF8(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(15);
    gte_write_data(12, LW(r_a0 + 52));
    gte_write_data(14, LW(r_a0 + 60));
    gte_write_data(13, LW(r_a0 + 56));
    gte_command(0x1400006u);
    r_v0 = gte_read_data(24);
    gte_write_data(12, LW(r_a0 + 64));
    gte_write_data(14, LW(r_a0 + 56));
    gte_write_data(13, LW(r_a0 + 60));
    r_v1 = LW(r_a0 + 36);
    gte_command(0x1400006u);
    cond = (r_v1 != 0);
    if (cond) goto L_80040050;
    CYCLES(7);
    r_v1 = gte_read_data(24);
    r_v0 = ((s32)0 < (s32)r_v0);
    r_v1 = ((s32)0 < (s32)r_v1);
    r_v0 = r_v1 | r_v0;
    return r_v0;

L_80040050:;
    CYCLES(7);
    r_v1 = gte_read_data(24);
    r_v0 = ((s32)r_v0 < (s32)0);
    r_v1 = ((s32)r_v1 < (s32)0);
    r_v0 = r_v1 | r_v0;
    return r_v0;

    return r_v0;
}

u32 psx_func_8004006C(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(24);
    gte_write_data(0, LW(r_a0 + 0));
    r_t4 = LW(r_a0 + 4);
    r_t5 = LW(r_a0 + 8);
    gte_write_data(1, r_t4);
    r_t4 = r_t4 >> 16;
    r_t6 = r_t5 << 16;
    r_t4 = r_t4 | r_t6;
    r_t5 = r_t5 >> 16;
    gte_write_data(2, r_t4);
    gte_write_data(3, r_t5);
    gte_write_data(4, LW(r_a0 + 12));
    r_t4 = LW(r_a0 + 16);
    r_t5 = LW(r_a0 + 20);
    gte_write_data(5, r_t4);
    r_t4 = r_t4 >> 16;
    r_t6 = r_t5 << 16;
    r_t4 = r_t4 | r_t6;
    r_t5 = r_t5 >> 16;
    gte_command(0x0280030u);
    gte_command(0x1400006u);
    r_v0 = LW(r_a1 + 36);
    cond = (r_v0 != 0);
    if (cond) goto L_800400E4;
    CYCLES(4);
    r_v0 = gte_read_data(24);
    cond = ((s32)r_v0 > 0);
    if (cond) goto L_80040104;
    CYCLES(2);
    cond = (0 == 0);
    if (cond) goto L_80040138;

L_800400E4:;
    CYCLES(6);
    r_v0 = gte_read_data(24);
    r_v0 = 0 - r_v0;
    cond = ((s32)r_v0 > 0);
    if (cond) goto L_80040104;
    CYCLES(2);
    cond = (0 == 0);
    if (cond) goto L_80040138;

L_80040104:;
    CYCLES(13);
    SW(r_a1 + 52, gte_read_data(12));
    SW(r_a1 + 56, gte_read_data(13));
    SW(r_a1 + 60, gte_read_data(14));
    gte_write_data(0, r_t4);
    gte_write_data(1, r_t5);
    gte_command(0x0180001u);
    SW(r_a1 + 64, gte_read_data(14));
    SW(r_a1 + 40, gte_read_data(8));
    gte_command(0x168002Eu);
    r_t0 = gte_read_data(7);
    SW(r_a1 + 44, r_t0);
L_80040138:;
    CYCLES(2);
    return r_v0;

    return r_v0;
}

u32 psx_func_80040140(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(42);
    gte_write_data(0, LW(r_a0 + 0));
    r_t4 = LW(r_a0 + 4);
    r_t5 = LW(r_a0 + 8);
    gte_write_data(1, r_t4);
    r_t4 = r_t4 >> 16;
    r_t6 = r_t5 << 16;
    r_t4 = r_t4 | r_t6;
    r_t5 = r_t5 >> 16;
    SW(r_a1 + 172, gte_read_data(0));
    SW(r_a1 + 176, gte_read_data(1));
    gte_write_data(2, r_t4);
    gte_write_data(3, r_t5);
    SW(r_a1 + 180, r_t4);
    SW(r_a1 + 184, r_t5);
    gte_write_data(4, LW(r_a0 + 12));
    r_t4 = LW(r_a0 + 16);
    r_t5 = LW(r_a0 + 20);
    gte_write_data(5, r_t4);
    r_t4 = r_t4 >> 16;
    r_t6 = r_t5 << 16;
    r_t4 = r_t4 | r_t6;
    r_t5 = r_t5 >> 16;
    SW(r_a1 + 188, gte_read_data(4));
    SW(r_a1 + 192, gte_read_data(5));
    SW(r_a1 + 196, r_t4);
    SW(r_a1 + 200, r_t5);
    gte_command(0x0280030u);
    SW(r_a1 + 52, gte_read_data(12));
    SW(r_a1 + 56, gte_read_data(13));
    SW(r_a1 + 60, gte_read_data(14));
    gte_write_data(0, r_t4);
    gte_write_data(1, r_t5);
    gte_command(0x0180001u);
    SW(r_a1 + 64, gte_read_data(14));
    SW(r_a1 + 40, gte_read_data(8));
    gte_command(0x168002Eu);
    r_v0 = gte_read_data(7);
    SW(r_a1 + 44, r_v0);
    return r_v0;

    return r_v0;
}

u32 psx_func_800401E8(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(32);
    r_t6 = 15488u << 16;
    r_t6 = r_t6 | 32896u;
    gte_write_data(6, r_t6);
    gte_write_data(0, LW(r_a2 + 24));
    r_t4 = LW(r_a2 + 28);
    r_t5 = LW(r_a2 + 32);
    gte_write_data(1, r_t4);
    r_t4 = r_t4 >> 16;
    r_t6 = r_t5 << 16;
    r_t4 = r_t4 | r_t6;
    r_t5 = r_t5 >> 16;
    gte_write_data(2, r_t4);
    gte_write_data(3, r_t5);
    r_t4 = LW(r_a2 + 40);
    gte_write_data(4, LW(r_a2 + 36));
    gte_write_data(5, r_t4);
    r_t5 = LW(r_a2 + 44);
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
    SW(r_a0 + 40, gte_read_data(22));
    return r_v0;

    return r_v0;
}

u32 psx_func_80040268(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(31);
    r_t5 = LW(r_a2 + 48);
    gte_write_data(0, LW(r_a2 + 24));
    gte_write_data(6, r_t5);
    r_t4 = LW(r_a2 + 28);
    r_t5 = LW(r_a2 + 32);
    gte_write_data(1, r_t4);
    r_t4 = r_t4 >> 16;
    r_t6 = r_t5 << 16;
    r_t4 = r_t4 | r_t6;
    r_t5 = r_t5 >> 16;
    gte_write_data(2, r_t4);
    gte_write_data(3, r_t5);
    r_t4 = LW(r_a2 + 40);
    gte_write_data(4, LW(r_a2 + 36));
    gte_write_data(5, r_t4);
    r_t5 = LW(r_a2 + 44);
    gte_command(0x118043Fu);
    r_t4 = r_t4 >> 16;
    r_t6 = r_t5 << 16;
    r_t4 = r_t4 | r_t6;
    r_t5 = r_t5 >> 16;
    SW(r_a0 + 4, gte_read_data(20));
    SW(r_a0 + 12, gte_read_data(21));
    SW(r_a0 + 20, gte_read_data(22));
    gte_write_data(0, r_t4);
    gte_write_data(1, r_t5);
    gte_command(0x108041Bu);
    SW(r_a0 + 28, gte_read_data(22));
    return r_v0;

    return r_v0;
}

u32 psx_func_800402E4(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(35);
    r_t5 = LW(r_a1 + 12);
    r_t6 = 15360u << 16;
    r_t5 = r_t5 << 8;
    r_t5 = r_t5 >> 8;
    r_t6 = r_t6 | r_t5;
    gte_write_data(6, r_t6);
    gte_write_data(0, LW(r_a2 + 24));
    r_t4 = LW(r_a2 + 28);
    r_t5 = LW(r_a2 + 32);
    gte_write_data(1, r_t4);
    r_t4 = r_t4 >> 16;
    r_t6 = r_t5 << 16;
    r_t4 = r_t4 | r_t6;
    r_t5 = r_t5 >> 16;
    gte_write_data(2, r_t4);
    gte_write_data(3, r_t5);
    r_t4 = LW(r_a2 + 40);
    gte_write_data(4, LW(r_a2 + 36));
    gte_write_data(5, r_t4);
    r_t5 = LW(r_a2 + 44);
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
    SW(r_a0 + 40, gte_read_data(22));
    return r_v0;

    return r_v0;
}

u32 psx_func_80040370(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(31);
    r_t5 = LW(r_a2 + 48);
    gte_write_data(0, LW(r_a2 + 24));
    gte_write_data(6, r_t5);
    r_t4 = LW(r_a2 + 28);
    r_t5 = LW(r_a2 + 32);
    gte_write_data(1, r_t4);
    r_t4 = r_t4 >> 16;
    r_t6 = r_t5 << 16;
    r_t4 = r_t4 | r_t6;
    r_t5 = r_t5 >> 16;
    gte_write_data(2, r_t4);
    gte_write_data(3, r_t5);
    r_t4 = LW(r_a2 + 40);
    gte_write_data(4, LW(r_a2 + 36));
    gte_write_data(5, r_t4);
    r_t5 = LW(r_a2 + 44);
    gte_command(0x0F80416u);
    r_t4 = r_t4 >> 16;
    r_t6 = r_t5 << 16;
    r_t4 = r_t4 | r_t6;
    r_t5 = r_t5 >> 16;
    SW(r_a0 + 4, gte_read_data(20));
    SW(r_a0 + 12, gte_read_data(21));
    SW(r_a0 + 20, gte_read_data(22));
    gte_write_data(0, r_t4);
    gte_write_data(1, r_t5);
    gte_command(0x0E80413u);
    SW(r_a0 + 28, gte_read_data(22));
    return r_v0;
    CYCLES(3);
    return r_v0;
}

u32 psx_func_800403F8(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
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
    r_v0 = psx_func_80040770(r_a0, r_a1, r_a2, r_a3);
    CYCLES(3);
    r_a0 = (u32)(s32)(s16)LH(r_s1 + 2);
    r_s2 = r_v0 + 0;
    r_v0 = psx_func_80040770(r_a0, r_a1, r_a2, r_a3);
    CYCLES(3);
    r_a0 = (u32)(s32)(s16)LH(r_s1 + 4);
    r_s3 = r_v0 + 0;
    r_v0 = psx_func_80040770(r_a0, r_a1, r_a2, r_a3);
    CYCLES(4);
    r_a3 = r_v0 + 0;
    r_a0 = (u32)(s32)(s16)LH(r_s1 + 0);
    SW(g_sp + 52, r_a3);
    r_v0 = psx_func_80040868(r_a0, r_a1, r_a2, r_a3);
    CYCLES(5);
    r_a3 = LW(g_sp + 52);
    r_a1 = r_v0 + 0;
    r_a0 = (u32)(s32)(s16)LH(r_s1 + 2);
    SW(g_sp + 48, r_a1);
    r_v0 = psx_func_80040868(r_a0, r_a1, r_a2, r_a3);
    CYCLES(6);
    r_a1 = LW(g_sp + 48);
    r_a3 = LW(g_sp + 52);
    r_a2 = 0 - r_v0;
    r_a0 = (u32)(s32)(s16)LH(r_s1 + 4);
    SW(g_sp + 44, r_a2);
    r_v0 = psx_func_80040868(r_a0, r_a1, r_a2, r_a3);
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

u32 psx_func_8004059C(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(12);
    g_sp = g_sp + -104;
    SW(g_sp + 44, 0);
    r_t6 = 0 + 2487;
    r_a3 = 32775u << 16;
    SW(g_sp + 72, r_t6);
    r_t1 = r_a1 + 0;
    r_t0 = r_a2 + 0;
    SW(g_sp + 16, r_a0);
    r_a3 = r_a3 + 22816;
    r_v1 = g_sp + 104;
    r_v0 = 0 + 0;
    r_t2 = 0 + 6;
L_800405CC:;
    CYCLES(4);
    r_a0 = LW(r_v1 + -88);
    cond = ((s32)r_a0 < 0);
    if (cond) goto L_8004060C;
    CYCLES(12);
    r_a1 = LW(r_v1 + -32);
    r_a2 = LW(r_v1 + -60);
    r_t4 = LW(r_a3 + 0);
    r_t9 = (u32)((s32)r_a1 >> (r_v0 & 31));
    r_t7 = (u32)((s32)r_a2 >> (r_v0 & 31));
    r_t8 = r_a1 - r_t7;
    r_t3 = r_a2 + r_t9;
    r_t5 = r_a0 - r_t4;
    SW(r_v1 + -28, r_t8);
    SW(r_v1 + -56, r_t3);
    cond = (0 == 0);
    SW(r_v1 + -84, r_t5);
    if (cond) goto L_80040638;

L_8004060C:;
    CYCLES(11);
    r_a1 = LW(r_v1 + -32);
    r_a2 = LW(r_v1 + -60);
    r_t3 = LW(r_a3 + 0);
    r_t8 = (u32)((s32)r_a1 >> (r_v0 & 31));
    r_t6 = (u32)((s32)r_a2 >> (r_v0 & 31));
    r_t7 = r_a1 + r_t6;
    SW(r_v1 + -28, r_t7);
    r_t9 = r_a2 - r_t8;
    r_t4 = r_a0 + r_t3;
    SW(r_v1 + -56, r_t9);
    SW(r_v1 + -84, r_t4);
L_80040638:;
    CYCLES(4);
    r_v0 = r_v0 + 1;
    r_v1 = r_v1 + 4;
    cond = (r_v0 != r_t2);
    r_a3 = r_a3 + 4;
    if (cond) goto L_800405CC;
    CYCLES(18);
    r_t5 = LW(g_sp + 40);
    r_t6 = LW(g_sp + 68);
    r_t9 = LW(g_sp + 96);
    { u64 t = (u64)r_t5 * (u64)r_t6; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t7 = r_lo;
    r_t8 = (u32)((s32)r_t7 >> 12);
    r_t3 = r_t9 - r_t8;
    SW(r_t0 + 0, r_t3);
    r_t5 = LW(g_sp + 96);
    r_t4 = LW(g_sp + 40);
    r_t9 = LW(g_sp + 68);
    { u64 t = (u64)r_t4 * (u64)r_t5; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    g_sp = g_sp + 104;
    r_t6 = r_lo;
    r_t7 = (u32)((s32)r_t6 >> 12);
    r_t8 = r_t9 + r_t7;
    SW(r_t1 + 0, r_t8);
    return r_v0;

    return r_v0;
}

u32 psx_func_80040690(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(4);
    g_sp = g_sp + -32;
    r_v1 = r_a0 + 0;
    cond = ((s32)r_v1 < 0);
    SW(g_sp + 20, r_ra);
    if (cond) goto L_800406C8;
    CYCLES(3);
    r_at = ((s32)r_v1 < 1024);
    cond = (r_at == 0);
    r_at = ((s32)r_v1 < 1024);
    if (cond) goto L_800406CC;
    CYCLES(4);
    r_a0 = r_v1 + 0;
    r_a1 = g_sp + 28;
    r_a2 = g_sp + 24;
    r_v0 = psx_func_8004059C(r_a0, r_a1, r_a2, r_a3);
    CYCLES(3);
    r_v0 = LW(g_sp + 28);
    cond = (0 == 0);
    r_ra = LW(g_sp + 20);
    if (cond) goto L_80040764;

L_800406C8:;
    CYCLES(1);
    r_at = ((s32)r_v1 < 1024);
L_800406CC:;
    CYCLES(2);
    cond = (r_at != 0);
    r_at = ((s32)r_v1 < 2048);
    if (cond) goto L_800406FC;
    CYCLES(2);
    cond = (r_at == 0);
    r_at = ((s32)r_v1 < 2048);
    if (cond) goto L_80040700;
    CYCLES(5);
    r_t6 = 0 + 2047;
    r_a0 = r_t6 - r_v1;
    r_a1 = g_sp + 28;
    r_a2 = g_sp + 24;
    r_v0 = psx_func_8004059C(r_a0, r_a1, r_a2, r_a3);
    CYCLES(3);
    r_v0 = LW(g_sp + 28);
    cond = (0 == 0);
    r_ra = LW(g_sp + 20);
    if (cond) goto L_80040764;

L_800406FC:;
    CYCLES(1);
    r_at = ((s32)r_v1 < 2048);
L_80040700:;
    CYCLES(2);
    cond = (r_at != 0);
    r_at = ((s32)r_v1 < 3072);
    if (cond) goto L_8004072C;
    CYCLES(2);
    cond = (r_at == 0);
    r_at = ((s32)r_v1 < 3072);
    if (cond) goto L_80040730;
    CYCLES(4);
    r_a0 = r_v1 + -2048;
    r_a1 = g_sp + 28;
    r_a2 = g_sp + 24;
    r_v0 = psx_func_8004059C(r_a0, r_a1, r_a2, r_a3);
    CYCLES(3);
    r_v0 = LW(g_sp + 28);
    cond = (0 == 0);
    r_v0 = 0 - r_v0;
    if (cond) goto L_80040760;

L_8004072C:;
    CYCLES(1);
    r_at = ((s32)r_v1 < 3072);
L_80040730:;
    CYCLES(2);
    cond = (r_at != 0);
    r_at = ((s32)r_v1 < 4096);
    if (cond) goto L_80040760;
    CYCLES(2);
    cond = (r_at == 0);
    r_ra = LW(g_sp + 20);
    if (cond) goto L_80040764;
    CYCLES(5);
    r_t7 = 0 + 4095;
    r_a0 = r_t7 - r_v1;
    r_a1 = g_sp + 28;
    r_a2 = g_sp + 24;
    r_v0 = psx_func_8004059C(r_a0, r_a1, r_a2, r_a3);
    CYCLES(3);
    r_v0 = LW(g_sp + 28);
    r_v0 = 0 - r_v0;
L_80040760:;
    CYCLES(1);
    r_ra = LW(g_sp + 20);
L_80040764:;
    CYCLES(3);
    g_sp = g_sp + 32;
    return r_v0;

    return r_v0;
}

u32 psx_func_80040770(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(4);
    g_sp = g_sp + -32;
    r_v1 = r_a0 + 0;
    cond = ((s32)r_v1 >= 0);
    SW(g_sp + 20, r_ra);
    if (cond) goto L_80040784;
    CYCLES(1);
    r_v1 = 0 - r_v1;
L_80040784:;
    CYCLES(2);
    cond = ((s32)r_v1 >= 0);
    r_v1 = r_v1 & 4095u;
    if (cond) goto L_80040798;
    CYCLES(2);
    cond = (r_v1 == 0);
    if (cond) goto L_80040798;
    CYCLES(1);
    r_v1 = r_v1 + -4096;
L_80040798:;
    CYCLES(2);
    cond = ((s32)r_v1 < 0);
    r_at = ((s32)r_v1 < 1024);
    if (cond) goto L_800407C4;
    CYCLES(2);
    cond = (r_at == 0);
    r_at = ((s32)r_v1 < 1024);
    if (cond) goto L_800407C8;
    CYCLES(4);
    r_a0 = r_v1 + 0;
    r_a1 = g_sp + 28;
    r_a2 = g_sp + 24;
    r_v0 = psx_func_8004059C(r_a0, r_a1, r_a2, r_a3);
    CYCLES(3);
    r_v0 = LW(g_sp + 24);
    cond = (0 == 0);
    r_ra = LW(g_sp + 20);
    if (cond) goto L_8004085C;

L_800407C4:;
    CYCLES(1);
    r_at = ((s32)r_v1 < 1024);
L_800407C8:;
    CYCLES(2);
    cond = (r_at != 0);
    r_at = ((s32)r_v1 < 2048);
    if (cond) goto L_800407F8;
    CYCLES(2);
    cond = (r_at == 0);
    r_at = ((s32)r_v1 < 2048);
    if (cond) goto L_800407FC;
    CYCLES(5);
    r_t6 = 0 + 2047;
    r_a0 = r_t6 - r_v1;
    r_a1 = g_sp + 28;
    r_a2 = g_sp + 24;
    r_v0 = psx_func_8004059C(r_a0, r_a1, r_a2, r_a3);
    CYCLES(3);
    r_v0 = LW(g_sp + 24);
    cond = (0 == 0);
    r_v0 = 0 - r_v0;
    if (cond) goto L_80040858;

L_800407F8:;
    CYCLES(1);
    r_at = ((s32)r_v1 < 2048);
L_800407FC:;
    CYCLES(2);
    cond = (r_at != 0);
    r_at = ((s32)r_v1 < 3072);
    if (cond) goto L_80040828;
    CYCLES(2);
    cond = (r_at == 0);
    r_at = ((s32)r_v1 < 3072);
    if (cond) goto L_8004082C;
    CYCLES(4);
    r_a0 = r_v1 + -2048;
    r_a1 = g_sp + 28;
    r_a2 = g_sp + 24;
    r_v0 = psx_func_8004059C(r_a0, r_a1, r_a2, r_a3);
    CYCLES(3);
    r_v0 = LW(g_sp + 24);
    cond = (0 == 0);
    r_v0 = 0 - r_v0;
    if (cond) goto L_80040858;

L_80040828:;
    CYCLES(1);
    r_at = ((s32)r_v1 < 3072);
L_8004082C:;
    CYCLES(2);
    cond = (r_at != 0);
    r_at = ((s32)r_v1 < 4096);
    if (cond) goto L_80040858;
    CYCLES(2);
    cond = (r_at == 0);
    r_ra = LW(g_sp + 20);
    if (cond) goto L_8004085C;
    CYCLES(5);
    r_t7 = 0 + 4095;
    r_a0 = r_t7 - r_v1;
    r_a1 = g_sp + 28;
    r_a2 = g_sp + 24;
    r_v0 = psx_func_8004059C(r_a0, r_a1, r_a2, r_a3);
    CYCLES(2);
    r_v0 = LW(g_sp + 24);
L_80040858:;
    CYCLES(1);
    r_ra = LW(g_sp + 20);
L_8004085C:;
    CYCLES(3);
    g_sp = g_sp + 32;
    return r_v0;

    return r_v0;
}

u32 psx_func_80040868(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(4);
    g_sp = g_sp + -24;
    r_v1 = r_a0 + 0;
    cond = ((s32)r_v1 >= 0);
    SW(g_sp + 20, r_ra);
    if (cond) goto L_800408A0;
    CYCLES(3);
    r_v1 = 0 - r_v1;
    cond = ((s32)r_v1 >= 0);
    r_v1 = r_v1 & 4095u;
    if (cond) goto L_80040890;
    CYCLES(2);
    cond = (r_v1 == 0);
    if (cond) goto L_80040890;
    CYCLES(1);
    r_v1 = r_v1 + -4096;
L_80040890:;
    CYCLES(2);
    r_a0 = r_v1 + 0;
    r_v0 = psx_func_80040690(r_a0, r_a1, r_a2, r_a3);
    CYCLES(2);
    cond = (0 == 0);
    r_v0 = 0 - r_v0;
    if (cond) goto L_800408BC;

L_800408A0:;
    CYCLES(2);
    cond = ((s32)r_v1 >= 0);
    r_v1 = r_v1 & 4095u;
    if (cond) goto L_800408B4;
    CYCLES(2);
    cond = (r_v1 == 0);
    if (cond) goto L_800408B4;
    CYCLES(1);
    r_v1 = r_v1 + -4096;
L_800408B4:;
    CYCLES(2);
    r_a0 = r_v1 + 0;
    r_v0 = psx_func_80040690(r_a0, r_a1, r_a2, r_a3);

L_800408BC:;
    CYCLES(4);
    r_ra = LW(g_sp + 20);
    g_sp = g_sp + 24;
    return r_v0;

    return r_v0;
}

u32 psx_func_800408CC(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(8);
    g_sp = g_sp + -72;
    r_a3 = 32775u << 16;
    SW(g_sp + 44, r_a0);
    SW(g_sp + 16, 0);
    r_a3 = r_a3 + 22840;
    r_a1 = g_sp + 76;
    r_v0 = 0 + 1;
    r_a2 = 0 + 7;
L_800408EC:;
    CYCLES(7);
    r_a0 = LW(r_a1 + -32);
    r_t6 = (u32)((s32)r_a0 >> (r_v0 & 31));
    r_v1 = r_a0 + r_t6;
    r_at = ((s32)r_v1 < 4096);
    cond = (r_at != 0);
    r_t9 = r_v0 << 2;
    if (cond) goto L_8004091C;
    CYCLES(4);
    r_t7 = LW(r_a1 + -60);
    SW(r_a1 + -28, r_a0);
    cond = (0 == 0);
    SW(r_a1 + -56, r_t7);
    if (cond) goto L_80040938;
    CYCLES(1);
    r_t9 = r_v0 << 2;
L_8004091C:;
    CYCLES(7);
    SW(r_a1 + -28, r_v1);
    r_t0 = r_a3 + r_t9;
    r_t1 = LW(r_t0 + 0);
    r_t8 = LW(r_a1 + -60);
    r_t2 = r_t8 - r_t1;
    SW(r_a1 + -56, r_t2);
L_80040938:;
    CYCLES(3);
    r_v0 = r_v0 + 1;
    cond = (r_v0 != r_a2);
    r_a1 = r_a1 + 4;
    if (cond) goto L_800408EC;
    CYCLES(6);
    r_t3 = LW(g_sp + 40);
    r_t4 = LW(g_sp + 68);
    g_sp = g_sp + 72;
    r_v0 = r_t3 + r_t4;
    r_v0 = r_v0 + -4096;
    return r_v0;

    return r_v0;
}

u32 psx_func_8004095C(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(6);
    g_sp = g_sp + -32;
    SW(g_sp + 20, r_ra);
    r_a1 = r_a0 + 0;
    r_a0 = r_a1 + 0;
    SW(g_sp + 32, r_a1);
    r_v0 = psx_func_80044078(r_a0, r_a1, r_a2, r_a3);
    CYCLES(7);
    r_t6 = 0 + 32;
    r_v1 = r_t6 - r_v0;
    r_a0 = r_v1 + -12;
    r_a1 = LW(g_sp + 32);
    r_at = ((s32)r_v1 < 12);
    cond = (r_at != 0);
    r_a2 = r_a0 + 0;
    if (cond) goto L_80040998;
    CYCLES(2);
    cond = (0 == 0);
    r_a1 = (u32)((s32)r_a1 >> (r_a0 & 31));
    if (cond) goto L_800409A0;

L_80040998:;
    CYCLES(2);
    r_t7 = 0 - r_a0;
    r_a1 = r_a1 << (r_t7 & 31);
L_800409A0:;
    CYCLES(3);
    r_a0 = r_a1 + 0;
    SW(g_sp + 28, r_a2);
    r_v0 = psx_func_800408CC(r_a0, r_a1, r_a2, r_a3);
    CYCLES(10);
    r_t8 = 32775u << 16;
    r_t8 = LW(r_t8 + 22840);
    r_a2 = LW(g_sp + 28);
    r_ra = LW(g_sp + 20);
    { u64 t = (u64)r_a2 * (u64)r_t8; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    g_sp = g_sp + 32;
    r_t9 = r_lo;
    r_v0 = r_v0 + r_t9;
    return r_v0;

    return r_v0;
}

u32 psx_func_800409D4(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(13);
    r_at = 93u << 16;
    r_at = r_at | 20653u;
    r_t6 = r_a0 + r_at;
    g_sp = g_sp + -80;
    r_at = 65442u << 16;
    r_at = r_at | 44883u;
    r_t7 = r_a0 + r_at;
    SW(g_sp + 52, r_t6);
    SW(g_sp + 20, r_t7);
    r_v1 = g_sp + 84;
    r_v0 = 0 + 1;
    r_a3 = 0 + 4;
    r_t0 = 0 + 7;
L_80040A08:;
    CYCLES(2);
    cond = (r_v0 == r_a3);
    if (cond) goto L_80040A60;
    CYCLES(4);
    r_a0 = LW(r_v1 + -64);
    cond = ((s32)r_a0 < 0);
    if (cond) goto L_80040A40;
    CYCLES(8);
    r_a1 = LW(r_v1 + -32);
    r_t8 = (u32)((s32)r_a0 >> (r_v0 & 31));
    r_t1 = (u32)((s32)r_a1 >> (r_v0 & 31));
    r_t2 = r_a0 - r_t1;
    r_t9 = r_a1 - r_t8;
    SW(r_v1 + -28, r_t9);
    cond = (0 == 0);
    SW(r_v1 + -60, r_t2);
    if (cond) goto L_80040B3C;

L_80040A40:;
    CYCLES(8);
    r_a1 = LW(r_v1 + -32);
    r_t3 = (u32)((s32)r_a0 >> (r_v0 & 31));
    r_t5 = (u32)((s32)r_a1 >> (r_v0 & 31));
    r_t6 = r_a0 + r_t5;
    r_t4 = r_a1 + r_t3;
    SW(r_v1 + -28, r_t4);
    cond = (0 == 0);
    SW(r_v1 + -60, r_t6);
    if (cond) goto L_80040B3C;

L_80040A60:;
    CYCLES(4);
    r_a0 = LW(r_v1 + -64);
    cond = ((s32)r_a0 < 0);
    if (cond) goto L_80040AD8;
    CYCLES(10);
    r_a1 = LW(r_v1 + -32);
    r_t7 = (u32)((s32)r_a0 >> (r_v0 & 31));
    r_a2 = r_a1 + 0;
    r_t9 = (u32)((s32)r_a2 >> (r_v0 & 31));
    r_t1 = r_a0 - r_t9;
    SW(r_v1 + -64, r_t1);
    r_a0 = LW(r_v1 + -64);
    r_t8 = r_a1 - r_t7;
    cond = ((s32)r_a0 < 0);
    SW(r_v1 + -32, r_t8);
    if (cond) goto L_80040AB8;
    CYCLES(8);
    r_a1 = LW(r_v1 + -32);
    r_t2 = (u32)((s32)r_a0 >> (r_v0 & 31));
    r_t4 = (u32)((s32)r_a1 >> (r_v0 & 31));
    r_t5 = r_a0 - r_t4;
    r_t3 = r_a1 - r_t2;
    SW(r_v1 + -28, r_t3);
    cond = (0 == 0);
    SW(r_v1 + -60, r_t5);
    if (cond) goto L_80040B3C;

L_80040AB8:;
    CYCLES(8);
    r_a1 = LW(r_v1 + -32);
    r_t6 = (u32)((s32)r_a0 >> (r_v0 & 31));
    r_t8 = (u32)((s32)r_a1 >> (r_v0 & 31));
    r_t9 = r_a0 + r_t8;
    r_t7 = r_a1 + r_t6;
    SW(r_v1 + -28, r_t7);
    cond = (0 == 0);
    SW(r_v1 + -60, r_t9);
    if (cond) goto L_80040B3C;

L_80040AD8:;
    CYCLES(10);
    r_a1 = LW(r_v1 + -32);
    r_t1 = (u32)((s32)r_a0 >> (r_v0 & 31));
    r_a2 = r_a1 + 0;
    r_t3 = (u32)((s32)r_a2 >> (r_v0 & 31));
    r_t4 = r_a0 + r_t3;
    SW(r_v1 + -64, r_t4);
    r_a0 = LW(r_v1 + -64);
    r_t2 = r_a1 + r_t1;
    cond = ((s32)r_a0 < 0);
    SW(r_v1 + -32, r_t2);
    if (cond) goto L_80040B20;
    CYCLES(8);
    r_a1 = LW(r_v1 + -32);
    r_t5 = (u32)((s32)r_a0 >> (r_v0 & 31));
    r_t7 = (u32)((s32)r_a1 >> (r_v0 & 31));
    r_t8 = r_a0 - r_t7;
    r_t6 = r_a1 - r_t5;
    SW(r_v1 + -28, r_t6);
    cond = (0 == 0);
    SW(r_v1 + -60, r_t8);
    if (cond) goto L_80040B3C;

L_80040B20:;
    CYCLES(7);
    r_a1 = LW(r_v1 + -32);
    r_t9 = (u32)((s32)r_a0 >> (r_v0 & 31));
    r_t2 = (u32)((s32)r_a1 >> (r_v0 & 31));
    r_t3 = r_a0 + r_t2;
    r_t1 = r_a1 + r_t9;
    SW(r_v1 + -28, r_t1);
    SW(r_v1 + -60, r_t3);
L_80040B3C:;
    CYCLES(3);
    r_v0 = r_v0 + 1;
    cond = (r_v0 != r_t0);
    r_v1 = r_v1 + 4;
    if (cond) goto L_80040A08;
    CYCLES(3);
    r_v0 = LW(g_sp + 76);
    g_sp = g_sp + 80;
    return r_v0;

    return r_v0;
}

u32 psx_SquareRoot(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(3);
    g_sp = g_sp + -40;
    cond = (r_a0 != 0);
    SW(g_sp + 20, r_ra);
    if (cond) goto L_80040B68;
    CYCLES(2);
    cond = (0 == 0);
    r_v0 = 0 + 0;
    if (cond) goto L_80040BF0;

L_80040B68:;
    CYCLES(2);
    SW(g_sp + 40, r_a0);
    r_v0 = psx_func_80044078(r_a0, r_a1, r_a2, r_a3);
    CYCLES(5);
    r_t6 = 0 + 8;
    r_a0 = LW(g_sp + 40);
    r_v1 = r_t6 - r_v0;
    cond = ((s32)r_v1 < 0);
    r_v0 = (u32)((s32)r_v1 >> 1);
    if (cond) goto L_80040B9C;
    CYCLES(5);
    r_v0 = (u32)((s32)r_v1 >> 1);
    r_t7 = r_v0 << 1;
    r_a1 = r_v0 + 0;
    cond = (0 == 0);
    r_a2 = (u32)((s32)r_a0 >> (r_t7 & 31));
    if (cond) goto L_80040BB0;
    CYCLES(1);
    r_v0 = (u32)((s32)r_v1 >> 1);
L_80040B9C:;
    CYCLES(5);
    r_v0 = r_v0 + 1;
    r_t8 = r_v0 << 1;
    r_t9 = 0 - r_t8;
    r_a1 = r_v0 + 0;
    r_a2 = r_a0 << (r_t9 & 31);
L_80040BB0:;
    CYCLES(3);
    r_a1 = r_a1 + -6;
    cond = ((s32)r_a1 < 0);
    r_a0 = r_a2 + 0;
    if (cond) goto L_80040BD8;
    CYCLES(3);
    r_a0 = r_a2 + 0;
    SW(g_sp + 28, r_a1);
    r_v0 = psx_func_800409D4(r_a0, r_a1, r_a2, r_a3);
    CYCLES(3);
    r_a1 = LW(g_sp + 28);
    cond = (0 == 0);
    r_v0 = r_v0 << (r_a1 & 31);
    if (cond) goto L_80040BF0;
    CYCLES(1);
    r_a0 = r_a2 + 0;
L_80040BD8:;
    CYCLES(2);
    SW(g_sp + 28, r_a1);
    r_v0 = psx_func_800409D4(r_a0, r_a1, r_a2, r_a3);
    CYCLES(4);
    r_a1 = LW(g_sp + 28);
    r_t0 = 0 - r_a1;
    r_v0 = (u32)((s32)r_v0 >> (r_t0 & 31));
L_80040BF0:;
    CYCLES(4);
    r_ra = LW(g_sp + 20);
    g_sp = g_sp + 40;
    return r_v0;

    return r_v0;
}

u32 psx_func_80040C00(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(10);
    g_sp = g_sp + -176;
    SW(g_sp + 68, r_a0);
    r_t6 = 0 + 4096;
    r_a2 = 32775u << 16;
    SW(g_sp + 120, r_t6);
    SW(g_sp + 16, 0);
    r_a2 = r_a2 + 22768;
    r_v1 = g_sp + 176;
    r_v0 = 0 + 0;
    r_a3 = 0 + 12;
L_80040C28:;
    CYCLES(4);
    r_a0 = LW(r_v1 + -108);
    cond = ((s32)r_a0 >= 0);
    if (cond) goto L_80040C68;
    CYCLES(12);
    r_a1 = LW(r_v1 + -56);
    r_t1 = LW(r_v1 + -160);
    r_t2 = LW(r_a2 + 0);
    r_t7 = (u32)((s32)r_a0 >> (r_v0 & 31));
    r_t9 = (u32)((s32)r_a1 >> (r_v0 & 31));
    r_t0 = r_a0 + r_t9;
    r_t8 = r_a1 - r_t7;
    r_t3 = r_t1 - r_t2;
    SW(r_v1 + -52, r_t8);
    SW(r_v1 + -104, r_t0);
    cond = (0 == 0);
    SW(r_v1 + -156, r_t3);
    if (cond) goto L_80040C94;

L_80040C68:;
    CYCLES(11);
    r_a1 = LW(r_v1 + -56);
    r_t8 = LW(r_v1 + -160);
    r_t9 = LW(r_a2 + 0);
    r_t4 = (u32)((s32)r_a0 >> (r_v0 & 31));
    r_t6 = (u32)((s32)r_a1 >> (r_v0 & 31));
    r_t7 = r_a0 - r_t6;
    SW(r_v1 + -104, r_t7);
    r_t5 = r_a1 + r_t4;
    r_t0 = r_t8 + r_t9;
    SW(r_v1 + -52, r_t5);
    SW(r_v1 + -156, r_t0);
L_80040C94:;
    CYCLES(4);
    r_v0 = r_v0 + 1;
    r_v1 = r_v1 + 4;
    cond = (r_v0 != r_a3);
    r_a2 = r_a2 + 4;
    if (cond) goto L_80040C28;
    CYCLES(3);
    r_v0 = LW(g_sp + 64);
    g_sp = g_sp + 176;
    return r_v0;
    CYCLES(2);
    return r_v0;
}

u32 psx_func_80040CB8(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(26);
    r_v0 = COP0[12];
    r_v1 = 16384u << 16;
    r_v0 = r_v0 | r_v1;
    COP0[12] = r_v0;
    r_t0 = 0 + 341;
    gte_write_ctrl(29, r_t0);
    r_t0 = 0 + 256;
    gte_write_ctrl(30, r_t0);
    r_t0 = 0 + 1000;
    gte_write_ctrl(26, r_t0);
    r_t0 = 0 + -4194;
    gte_write_ctrl(27, r_t0);
    r_t0 = 320u << 16;
    gte_write_ctrl(28, r_t0);
    gte_write_ctrl(24, 0);
    gte_write_ctrl(25, 0);
    return r_v0;

    return r_v0;
}

u32 psx_func_80040D20(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(21);
    gte_write_data(8, r_a2);
    gte_write_data(9, LW(r_a0 + 0));
    gte_write_data(10, LW(r_a0 + 4));
    gte_write_data(11, LW(r_a0 + 8));
    gte_command(0x198003Du);
    r_v0 = gte_read_data(31);
    gte_write_data(8, r_a3);
    gte_write_data(9, LW(r_a1 + 0));
    gte_write_data(10, LW(r_a1 + 4));
    gte_write_data(11, LW(r_a1 + 8));
    gte_command(0x1A8003Eu);
    r_t0 = LW(g_sp + 16);
    SW(r_t0 + 0, gte_read_data(9));
    SW(r_t0 + 0, gte_read_data(9));
    SW(r_t0 + 4, gte_read_data(10));
    SW(r_t0 + 8, gte_read_data(11));
    return r_v0;

    return r_v0;
}

u32 psx_func_80040D74(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(21);
    gte_write_data(8, r_a2);
    gte_write_data(9, LW(r_a0 + 0));
    gte_write_data(10, LW(r_a0 + 4));
    gte_write_data(11, LW(r_a0 + 8));
    gte_command(0x190003Du);
    r_v0 = gte_read_data(31);
    gte_write_data(8, r_a3);
    gte_write_data(9, LW(r_a1 + 0));
    gte_write_data(10, LW(r_a1 + 4));
    gte_write_data(11, LW(r_a1 + 8));
    gte_command(0x1A0003Eu);
    r_t0 = LW(g_sp + 16);
    SW(r_t0 + 0, gte_read_data(9));
    SW(r_t0 + 0, gte_read_data(9));
    SW(r_t0 + 4, gte_read_data(10));
    SW(r_t0 + 8, gte_read_data(11));
    return r_v0;

    return r_v0;
}

u32 psx_func_80040DC8(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(35);
    r_t0 = LW(r_a0 + 0);
    r_t2 = LW(r_a0 + 4);
    r_t1 = (u32)((s32)r_t0 >> 16);
    r_t0 = r_t0 & 65535u;
    r_t2 = r_t2 & 65535u;
    gte_write_data(8, r_a2);
    gte_write_data(9, r_t0);
    gte_write_data(10, r_t1);
    gte_write_data(11, r_t2);
    gte_command(0x198003Du);
    r_t0 = LW(r_a1 + 0);
    r_t2 = LW(r_a1 + 4);
    r_t1 = (u32)((s32)r_t0 >> 16);
    r_t0 = r_t0 & 65535u;
    r_t2 = r_t2 & 65535u;
    r_v0 = gte_read_data(31);
    gte_write_data(8, r_a3);
    gte_write_data(9, r_t0);
    gte_write_data(10, r_t1);
    gte_write_data(11, r_t2);
    gte_command(0x1A8003Eu);
    r_t0 = gte_read_data(9);
    r_t0 = gte_read_data(9);
    r_t1 = gte_read_data(10);
    r_t0 = r_t0 & 65535u;
    r_t1 = r_t1 << 16;
    r_t0 = r_t0 | r_t1;
    r_t5 = LW(g_sp + 16);
    r_t2 = gte_read_data(11);
    SW(r_t5 + 0, r_t0);
    SW(r_t5 + 4, r_t2);
    return r_v0;

    return r_v0;
}

u32 psx_func_80040E54(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(35);
    r_t0 = LW(r_a0 + 0);
    r_t2 = LW(r_a0 + 4);
    r_t1 = (u32)((s32)r_t0 >> 16);
    r_t0 = r_t0 & 65535u;
    r_t2 = r_t2 & 65535u;
    gte_write_data(8, r_a2);
    gte_write_data(9, r_t0);
    gte_write_data(10, r_t1);
    gte_write_data(11, r_t2);
    gte_command(0x190003Du);
    r_t0 = LW(r_a1 + 0);
    r_t2 = LW(r_a1 + 4);
    r_t1 = (u32)((s32)r_t0 >> 16);
    r_t0 = r_t0 & 65535u;
    r_t2 = r_t2 & 65535u;
    r_v0 = gte_read_data(31);
    gte_write_data(8, r_a3);
    gte_write_data(9, r_t0);
    gte_write_data(10, r_t1);
    gte_write_data(11, r_t2);
    gte_command(0x1A0003Eu);
    r_t0 = gte_read_data(9);
    r_t0 = gte_read_data(9);
    r_t1 = gte_read_data(10);
    r_t0 = r_t0 & 65535u;
    r_t1 = r_t1 << 16;
    r_t0 = r_t0 | r_t1;
    r_t5 = LW(g_sp + 16);
    r_t2 = gte_read_data(11);
    SW(r_t5 + 0, r_t0);
    SW(r_t5 + 4, r_t2);
    return r_v0;

    return r_v0;
}

u32 psx_func_80040EE0(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(24);
    r_t0 = LB(r_a0 + 0);
    r_t1 = LB(r_a0 + 1);
    gte_write_data(8, r_a2);
    gte_write_data(9, r_t0);
    gte_write_data(10, r_t1);
    gte_command(0x198003Du);
    r_t0 = LB(r_a1 + 0);
    r_t1 = LB(r_a1 + 1);
    r_v0 = gte_read_data(31);
    gte_write_data(8, r_a3);
    gte_write_data(9, r_t0);
    gte_write_data(10, r_t1);
    gte_command(0x1A8003Eu);
    r_t0 = gte_read_data(9);
    r_t0 = gte_read_data(9);
    r_t1 = gte_read_data(10);
    r_t5 = LW(g_sp + 16);
    SB(r_t5 + 0, r_t0);
    SB(r_t5 + 1, r_t1);
    return r_v0;

    return r_v0;
}

u32 psx_func_80040F40(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(30);
    r_t0 = LB(r_a0 + 0);
    r_t1 = LB(r_a0 + 1);
    r_t2 = LB(r_a0 + 2);
    gte_write_data(8, r_a2);
    gte_write_data(9, r_t0);
    gte_write_data(10, r_t1);
    gte_write_data(11, r_t2);
    gte_command(0x198003Du);
    r_t0 = LB(r_a1 + 0);
    r_t1 = LB(r_a1 + 1);
    r_t2 = LB(r_a1 + 2);
    r_v0 = gte_read_data(31);
    gte_write_data(8, r_a3);
    gte_write_data(9, r_t0);
    gte_write_data(10, r_t1);
    gte_write_data(11, r_t2);
    gte_command(0x1A8003Eu);
    r_t0 = gte_read_data(9);
    r_t0 = gte_read_data(9);
    r_t1 = gte_read_data(10);
    r_t2 = gte_read_data(11);
    r_t5 = LW(g_sp + 16);
    SB(r_t5 + 0, r_t0);
    SB(r_t5 + 1, r_t1);
    SB(r_t5 + 2, r_t2);
    return r_v0;

    return r_v0;
}

u32 psx_func_80040FB8(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(26);
    r_t0 = LW(r_a0 + 0);
    r_t1 = LW(r_a0 + 4);
    { u64 t = (u64)r_t0 * (u64)r_t0; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t2 = LW(r_a0 + 8);
    r_t3 = r_lo;
    { u64 t = (u64)r_t1 * (u64)r_t1; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t4 = r_lo;
    r_t3 = r_t3 + r_t4;
    { u64 t = (u64)r_t2 * (u64)r_t2; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t5 = r_lo;
    r_v1 = r_t3 + r_t5;
    r_t7 = r_a0 + 0;
    r_t8 = r_a1 + 0;
    r_a0 = r_v1 + 0;
    r_a1 = 32775u << 16;
    r_a1 = r_a1 + 22892;
    r_a2 = 32775u << 16;
    r_a2 = r_a2 + 22896;
    r_at = 32775u << 16;
    SW(r_at + 22884, r_ra);
    r_v0 = psx_func_80041260(r_a0, r_a1, r_a2, r_a3);
    CYCLES(24);
    r_ra = 32775u << 16;
    r_ra = LW(r_ra + 22884);
    r_t4 = 32775u << 16;
    r_t4 = LW(r_t4 + 22892);
    r_t5 = 32775u << 16;
    r_t5 = LW(r_t5 + 22896);
    r_t0 = LW(r_t7 + 0);
    r_t1 = LW(r_t7 + 4);
    { u64 t = (u64)r_t0 * (u64)r_t4; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t2 = LW(r_t7 + 8);
    r_v0 = r_v1 + 0;
    r_t0 = r_lo;
    r_t0 = (u32)((s32)r_t0 >> (r_t5 & 31));
    SW(r_t8 + 0, r_t0);
    { u64 t = (u64)r_t1 * (u64)r_t4; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t1 = r_lo;
    r_t1 = (u32)((s32)r_t1 >> (r_t5 & 31));
    SW(r_t8 + 4, r_t1);
    { u64 t = (u64)r_t2 * (u64)r_t4; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t2 = r_lo;
    r_t2 = (u32)((s32)r_t2 >> (r_t5 & 31));
    SW(r_t8 + 8, r_t2);
    return r_v0;

    return r_v0;
}

u32 psx_func_80041080(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(26);
    r_t0 = LW(r_a0 + 0);
    r_t1 = LW(r_a0 + 4);
    { u64 t = (u64)r_t0 * (u64)r_t0; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t2 = LW(r_a0 + 8);
    r_t3 = r_lo;
    { u64 t = (u64)r_t1 * (u64)r_t1; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t4 = r_lo;
    r_t3 = r_t3 + r_t4;
    { u64 t = (u64)r_t2 * (u64)r_t2; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t5 = r_lo;
    r_v1 = r_t3 + r_t5;
    r_t7 = r_a0 + 0;
    r_t8 = r_a1 + 0;
    r_a0 = r_v1 + 0;
    r_a1 = 32775u << 16;
    r_a1 = r_a1 + 22892;
    r_a2 = 32775u << 16;
    r_a2 = r_a2 + 22896;
    r_at = 32775u << 16;
    SW(r_at + 22884, r_ra);
    r_v0 = psx_func_80041260(r_a0, r_a1, r_a2, r_a3);
    CYCLES(24);
    r_ra = 32775u << 16;
    r_ra = LW(r_ra + 22884);
    r_t4 = 32775u << 16;
    r_t4 = LW(r_t4 + 22892);
    r_t5 = 32775u << 16;
    r_t5 = LW(r_t5 + 22896);
    r_t0 = LW(r_t7 + 0);
    r_t1 = LW(r_t7 + 4);
    { u64 t = (u64)r_t0 * (u64)r_t4; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t2 = LW(r_t7 + 8);
    r_v0 = r_v1 + 0;
    r_t0 = r_lo;
    r_t0 = (u32)((s32)r_t0 >> (r_t5 & 31));
    SH(r_t8 + 0, r_t0);
    { u64 t = (u64)r_t1 * (u64)r_t4; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t1 = r_lo;
    r_t1 = (u32)((s32)r_t1 >> (r_t5 & 31));
    SH(r_t8 + 2, r_t1);
    { u64 t = (u64)r_t2 * (u64)r_t4; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_t2 = r_lo;
    r_t2 = (u32)((s32)r_t2 >> (r_t5 & 31));
    SH(r_t8 + 4, r_t2);
    return r_v0;

    return r_v0;
}

u32 psx_func_80041148(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(7);
    gte_write_data(30, r_a0);
    r_v0 = gte_read_data(31);
    r_at = 0 + 32;
    cond = (r_v0 == r_at);
    if (cond) goto L_800411C4;
    CYCLES(9);
    r_t0 = r_v0 & 1u;
    r_t2 = 0 + -2;
    r_t2 = r_v0 & r_t2;
    r_t1 = 0 + 31;
    r_t1 = r_t1 - r_t2;
    r_t1 = (u32)((s32)r_t1 >> 1);
    r_t3 = r_t2 + -24;
    cond = ((s32)r_t3 < 0);
    if (cond) goto L_80041190;
    CYCLES(3);
    r_t4 = r_a0 << (r_t3 & 31);
    cond = (0 == 0);
    r_t3 = 0 + 24;
    if (cond) goto L_8004119C;
    CYCLES(2);
    goto A_80041190;
L_80041190:;
    r_t3 = 0 + 24;
A_80041190:;
    r_t3 = r_t3 - r_t2;
    r_t4 = (u32)((s32)r_a0 >> (r_t3 & 31));
L_8004119C:;
    CYCLES(10);
    r_t4 = r_t4 + -64;
    r_t4 = r_t4 << 1;
    r_t5 = 32775u << 16;
    r_t5 = r_t5 + r_t4;
    r_t5 = (u32)(s32)(s16)LH(r_t5 + 22900);
    r_t5 = r_t5 << (r_t1 & 31);
    r_v0 = r_t5 >> 12;
    return r_v0;

L_800411C4:;
    CYCLES(2);
    r_v0 = 0 + 0;
    return r_v0;

    return r_v0;
}

u32 psx_func_800411CC(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(7);
    gte_write_data(30, r_a0);
    r_v0 = gte_read_data(31);
    r_at = 0 + 32;
    cond = (r_v0 == r_at);
    if (cond) goto L_80041258;
    CYCLES(9);
    r_t0 = r_v0 & 1u;
    r_t2 = 0 + -2;
    r_t2 = r_v0 & r_t2;
    r_t1 = 0 + 19;
    r_t1 = r_t1 - r_t2;
    r_t1 = (u32)((s32)r_t1 >> 1);
    r_t3 = r_t2 + -24;
    cond = ((s32)r_t3 < 0);
    if (cond) goto L_80041214;
    CYCLES(3);
    r_t4 = r_a0 << (r_t3 & 31);
    cond = (0 == 0);
    r_t3 = 0 + 24;
    if (cond) goto L_80041220;
    CYCLES(2);
    goto A_80041214;
L_80041214:;
    r_t3 = 0 + 24;
A_80041214:;
    r_t3 = r_t3 - r_t2;
    r_t4 = (u32)((s32)r_a0 >> (r_t3 & 31));
L_80041220:;
    CYCLES(8);
    r_t4 = r_t4 + -64;
    r_t4 = r_t4 << 1;
    r_t5 = 32775u << 16;
    r_t5 = r_t5 + r_t4;
    r_t5 = (u32)(s32)(s16)LH(r_t5 + 22900);
    cond = ((s32)r_t1 < 0);
    if (cond) goto L_8004124C;
    CYCLES(3);
    r_v0 = r_t5 << (r_t1 & 31);
    return r_v0;

L_8004124C:;
    CYCLES(3);
    r_t1 = 0 - r_t1;
    r_v0 = r_t5 >> (r_t1 & 31);
    return r_v0;

L_80041258:;
    CYCLES(2);
    r_v0 = 0 + 0;
    return r_v0;

    return r_v0;
}

u32 psx_func_80041260(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(7);
    gte_write_data(30, r_a0);
    r_v0 = gte_read_data(31);
    r_at = 0 + 32;
    cond = (r_v0 == r_at);
    if (cond) goto L_800412E4;
    CYCLES(2);
    cond = (r_v0 == 0);
    if (cond) goto L_800412E4;
    CYCLES(9);
    r_t0 = r_v0 & 1u;
    r_t2 = 0 + -2;
    r_t2 = r_v0 & r_t2;
    r_t1 = 0 + 31;
    r_t1 = r_t1 - r_t2;
    r_t1 = (u32)((s32)r_t1 >> 1);
    r_t3 = r_t2 + -24;
    cond = ((s32)r_t3 < 0);
    if (cond) goto L_800412B0;
    CYCLES(3);
    r_t4 = r_a0 << (r_t3 & 31);
    cond = (0 == 0);
    r_t3 = 0 + 24;
    if (cond) goto L_800412BC;
    CYCLES(2);
    goto A_800412B0;
L_800412B0:;
    r_t3 = 0 + 24;
A_800412B0:;
    r_t3 = r_t3 - r_t2;
    r_t4 = (u32)((s32)r_a0 >> (r_t3 & 31));
L_800412BC:;
    CYCLES(10);
    r_t4 = r_t4 + -64;
    r_t4 = r_t4 << 1;
    r_t5 = 32775u << 16;
    r_t5 = r_t5 + r_t4;
    r_t5 = (u32)(s32)(s16)LH(r_t5 + 23284);
    SW(r_a2 + 0, r_t1);
    SW(r_a1 + 0, r_t5);
    r_v0 = 0 + 1;
    return r_v0;

L_800412E4:;
    CYCLES(2);
    r_v0 = 0 + -1;
    return r_v0;

    return r_v0;
}
