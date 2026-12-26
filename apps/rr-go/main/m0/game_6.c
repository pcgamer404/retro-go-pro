#include "game_decls.h"

u32 psx_func_80045B40(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(9);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29548);
    g_sp = g_sp + -24;
    SW(g_sp + 20, r_ra);
    SW(g_sp + 16, r_s0);
    r_v0 = LW(r_v0 + 44);
    r_s0 = r_a0 + 0;
    r_ra = 0;   /* return address, never read back */
    r_v0 = psx_dispatch(r_v0, r_a0, r_a1, r_a2, r_a3, r_t1);
    CYCLES(5);
    r_v0 = r_s0 + 0;
    r_ra = LW(g_sp + 20);
    r_s0 = LW(g_sp + 16);
    g_sp = g_sp + 24;
    return r_v0;

    return r_v0;
}

u32 psx_func_80045B78(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(7);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29556);
    g_sp = g_sp + -24;
    SW(g_sp + 20, r_ra);
    SW(g_sp + 16, r_s0);
    cond = (r_v0 == 0);
    r_s0 = r_a0 + 0;
    if (cond) goto L_80045BA4;
    CYCLES(4);
    r_a0 = 32769u << 16;
    r_a0 = r_a0 + 3952;
    r_a1 = r_s0 + 0;
    r_v0 = psx_func_80048CCC(r_a0, r_a1, r_a2, r_a3);

L_80045BA4:;
    CYCLES(7);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29548);
    r_v0 = LW(r_v0 + 60);
    r_a0 = 0 + 0;
    r_ra = 0;   /* return address, never read back */
    r_v0 = psx_dispatch(r_v0, r_a0, r_a1, r_a2, r_a3, r_t1);
    CYCLES(7);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29548);
    r_a1 = LB(r_s0 + 3);
    r_v0 = LW(r_v0 + 20);
    r_a0 = r_s0 + 4;
    r_ra = 0;   /* return address, never read back */
    r_v0 = psx_dispatch(r_v0, r_a0, r_a1, r_a2, r_a3, r_t1);
    CYCLES(4);
    r_ra = LW(g_sp + 20);
    r_s0 = LW(g_sp + 16);
    g_sp = g_sp + 24;
    return r_v0;

    return r_v0;
}

u32 psx_DrawOTag(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(6);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29556);
    g_sp = g_sp + -24;
    SW(g_sp + 16, r_ra);
    cond = (r_v0 == 0);
    r_a1 = r_a0 + 0;
    if (cond) goto L_80045C14;
    CYCLES(2);
    r_v0 = psx_func_80048ADC(r_a0, r_a1, r_a2, r_a3);
    CYCLES(2);
    goto L_80045C34;

L_80045C14:;
    CYCLES(8);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29548);
    r_a0 = LW(r_v0 + 24);
    r_v0 = LW(r_v0 + 4);
    r_a2 = 0 + 0;
    r_ra = 0;   /* return address, never read back */
    r_v0 = psx_dispatch(r_v0, r_a0, r_a1, r_a2, r_a3, r_t1);

L_80045C34:;
    CYCLES(4);
    r_ra = LW(g_sp + 16);
    g_sp = g_sp + 24;
    return r_v0;

    return r_v0;
}

u32 psx_PutDrawEnv(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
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
    r_s0 = r_s1 + 28;
    r_a0 = r_s0 + 0;
    r_a1 = r_s1 + 0;
    r_v0 = psx_SetDrawEnv(r_a0, r_a1, r_a2, r_a3);
    CYCLES(12);
    r_a0 = 255u << 16;
    r_v0 = LW(r_s1 + 28);
    r_v1 = 32775u << 16;
    r_v1 = LW(r_v1 + 29548);
    r_a0 = r_a0 | 65535u;
    r_v0 = r_v0 | r_a0;
    SW(r_s1 + 28, r_v0);
    r_a0 = LW(r_v1 + 24);
    r_v0 = LW(r_v1 + 4);
    r_a1 = r_s0 + 0;
    r_a2 = 0 + 0;
    r_ra = 0;   /* return address, never read back */
    r_v0 = psx_dispatch(r_v0, r_a0, r_a1, r_a2, r_a3, r_t1);
    CYCLES(4);
    r_a3 = 32776u << 16;
    r_a3 = r_a3 + -32184;
    r_a2 = r_s1 + 0;
    r_t0 = r_s1 + 80;
L_80045CA8:;
    CYCLES(11);
    r_v0 = LW(r_a2 + 0);
    r_v1 = LW(r_a2 + 4);
    r_a0 = LW(r_a2 + 8);
    r_a1 = LW(r_a2 + 12);
    SW(r_a3 + 0, r_v0);
    SW(r_a3 + 4, r_v1);
    SW(r_a3 + 8, r_a0);
    SW(r_a3 + 12, r_a1);
    r_a2 = r_a2 + 16;
    cond = (r_a2 != r_t0);
    r_a3 = r_a3 + 16;
    if (cond) goto L_80045CA8;
    CYCLES(12);
    r_v0 = LW(r_a2 + 0);
    r_v1 = LW(r_a2 + 4);
    r_a0 = LW(r_a2 + 8);
    SW(r_a3 + 0, r_v0);
    SW(r_a3 + 4, r_v1);
    SW(r_a3 + 8, r_a0);
    r_v0 = r_s1 + 0;
    r_ra = LW(g_sp + 24);
    r_s1 = LW(g_sp + 20);
    r_s0 = LW(g_sp + 16);
    g_sp = g_sp + 32;
    return r_v0;

    return r_v0;
}

u32 psx_func_80045D04(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(5);
    r_t0 = r_a0 + 0;
    r_a3 = r_t0 + 0;
    r_a2 = 32776u << 16;
    r_a2 = r_a2 + -32184;
    r_t1 = r_a2 + 80;
L_80045D18:;
    CYCLES(11);
    r_v0 = LW(r_a2 + 0);
    r_v1 = LW(r_a2 + 4);
    r_a0 = LW(r_a2 + 8);
    r_a1 = LW(r_a2 + 12);
    SW(r_a3 + 0, r_v0);
    SW(r_a3 + 4, r_v1);
    SW(r_a3 + 8, r_a0);
    SW(r_a3 + 12, r_a1);
    r_a2 = r_a2 + 16;
    cond = (r_a2 != r_t1);
    r_a3 = r_a3 + 16;
    if (cond) goto L_80045D18;
    CYCLES(8);
    r_v0 = LW(r_a2 + 0);
    r_v1 = LW(r_a2 + 4);
    r_a0 = LW(r_a2 + 8);
    SW(r_a3 + 0, r_v0);
    SW(r_a3 + 4, r_v1);
    SW(r_a3 + 8, r_a0);
    r_v0 = r_t0 + 0;
    return r_v0;

    return r_v0;
}

u32 psx_PutDispEnv(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(14);
    g_sp = g_sp + -48;
    SW(g_sp + 40, r_ra);
    SW(g_sp + 36, r_s5);
    SW(g_sp + 32, r_s4);
    SW(g_sp + 28, r_s3);
    SW(g_sp + 24, r_s2);
    SW(g_sp + 20, r_s1);
    SW(g_sp + 16, r_s0);
    r_s0 = r_a0 + 0;
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29564);
    r_a0 = 2048u << 16;
    cond = (r_v0 == 0);
    r_s1 = 1280u << 16;
    if (cond) goto L_80045DA0;
    CYCLES(1);
    r_a0 = r_a0 | 128u;
L_80045DA0:;
    CYCLES(4);
    r_v0 = LB(r_s0 + 16);
    cond = (r_v0 == 0);
    if (cond) goto L_80045DB4;
    CYCLES(1);
    r_a0 = r_a0 | 32u;
L_80045DB4:;
    CYCLES(4);
    r_v0 = LB(r_s0 + 17);
    cond = (r_v0 == 0);
    r_a3 = 0 | 256u;
    if (cond) goto L_80045DC8;
    CYCLES(1);
    r_a0 = r_a0 | 16u;
L_80045DC8:;
    CYCLES(5);
    r_v1 = (u32)(s32)(s16)LH(r_s0 + 12);
    r_t0 = (u32)(s32)(s16)LH(r_s0 + 8);
    r_t1 = (u32)(s32)(s16)LH(r_s0 + 10);
    cond = (r_v1 == 0);
    r_a2 = 0 | 240u;
    if (cond) goto L_80045DE0;
    CYCLES(1);
    r_a3 = r_v1 + 0;
L_80045DE0:;
    CYCLES(4);
    r_v0 = (u32)(s32)(s16)LH(r_s0 + 14);
    cond = (r_v0 == 0);
    if (cond) goto L_80045DF4;
    CYCLES(1);
    r_a2 = r_v0 + 0;
L_80045DF4:;
    CYCLES(3);
    r_v0 = ((s32)r_t0 < -6);
    cond = (r_v0 != 0);
    r_v1 = 0 + -6;
    if (cond) goto L_80045E18;
    CYCLES(4);
    r_v1 = r_t0 + 0;
    r_v0 = ((s32)r_v1 < 256);
    cond = (r_v0 != 0);
    r_v0 = ((s32)r_t1 < -16);
    if (cond) goto L_80045E1C;
    CYCLES(2);
    r_v1 = 0 | 255u;
    goto L_80045E1C;

L_80045E18:;
    CYCLES(1);
    r_v0 = ((s32)r_t1 < -16);
L_80045E1C:;
    CYCLES(2);
    cond = (r_v0 != 0);
    r_t0 = r_v1 + 0;
    if (cond) goto L_80045E3C;
    CYCLES(4);
    r_v1 = r_t1 + 0;
    r_v0 = ((s32)r_v1 < 240);
    cond = (r_v0 != 0);
    if (cond) goto L_80045E40;
    CYCLES(2);
    r_v1 = 0 | 239u;
    goto L_80045E40;

L_80045E3C:;
    CYCLES(1);
    r_v1 = 0 + -16;
L_80045E40:;
    CYCLES(2);
    cond = ((s32)r_a3 <= 0);
    r_t1 = r_v1 + 0;
    if (cond) goto L_80045E68;
    CYCLES(6);
    r_v1 = r_a3 + 0;
    r_v0 = 0 | 280u;
    r_a1 = r_v0 - r_t0;
    r_v0 = ((s32)r_a1 < (s32)r_v1);
    cond = (r_v0 == 0);
    if (cond) goto L_80045E6C;
    CYCLES(2);
    r_v1 = r_a1 + 0;
    goto L_80045E6C;

L_80045E68:;
    CYCLES(1);
    r_v1 = 0 | 1u;
L_80045E6C:;
    CYCLES(2);
    cond = ((s32)r_a2 <= 0);
    r_a3 = r_v1 + 0;
    if (cond) goto L_80045E94;
    CYCLES(6);
    r_a1 = r_a2 + 0;
    r_v0 = 0 | 240u;
    r_v1 = r_v0 - r_t1;
    r_v0 = ((s32)r_v1 < (s32)r_a1);
    cond = (r_v0 == 0);
    r_v0 = r_t0 << 2;
    if (cond) goto L_80045E9C;
    CYCLES(2);
    r_a1 = r_v1 + 0;
    goto L_80045E9C;

L_80045E94:;
    CYCLES(2);
    r_a1 = 0 | 1u;
    r_v0 = r_t0 << 2;
L_80045E9C:;
    CYCLES(12);
    r_v0 = r_v0 + r_t0;
    r_v1 = r_a3 << 2;
    r_v1 = r_v1 + r_a3;
    r_v0 = r_v0 << 1;
    r_s2 = r_v0 + 608;
    r_v1 = r_v1 << 1;
    r_s4 = r_s2 + r_v1;
    r_v1 = (u32)(s32)(s16)LH(r_s0 + 4);
    r_s3 = r_t1 + 16;
    r_v0 = ((s32)r_v1 < 281);
    cond = (r_v0 != 0);
    r_s5 = r_s3 + r_a1;
    if (cond) goto L_80045F04;
    CYCLES(3);
    r_v0 = ((s32)r_v1 < 353);
    cond = (r_v0 == 0);
    r_v0 = ((s32)r_v1 < 401);
    if (cond) goto L_80045EE0;
    CYCLES(2);
    r_a0 = r_a0 | 1u;
    goto L_80045F04;

L_80045EE0:;
    CYCLES(2);
    cond = (r_v0 == 0);
    r_v0 = ((s32)r_v1 < 561);
    if (cond) goto L_80045EF0;
    CYCLES(2);
    r_a0 = r_a0 | 64u;
    goto L_80045F04;

L_80045EF0:;
    CYCLES(2);
    cond = (r_v0 == 0);
    if (cond) goto L_80045F00;
    CYCLES(2);
    r_a0 = r_a0 | 2u;
    goto L_80045F04;

L_80045F00:;
    CYCLES(1);
    r_a0 = r_a0 | 3u;
L_80045F04:;
    CYCLES(5);
    r_v0 = (u32)(s32)(s16)LH(r_s0 + 6);
    r_v0 = ((s32)r_v0 < 241);
    cond = (r_v0 != 0);
    if (cond) goto L_80045F1C;
    CYCLES(1);
    r_a0 = r_a0 | 36u;
L_80045F1C:;
    CYCLES(7);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29548);
    r_v0 = LW(r_v0 + 16);
    r_ra = 0;   /* return address, never read back */
    r_v0 = psx_dispatch(r_v0, r_a0, r_a1, r_a2, r_a3, r_t1);
    CYCLES(5);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29560);
    cond = (r_v0 == 0);
    if (cond) goto L_80045F70;
    CYCLES(2);
    r_a0 = r_s0 + 0;
    r_v0 = psx_func_80046660(r_a0, r_a1, r_a2, r_a3);
    CYCLES(7);
    r_v1 = LH(r_s0 + 2);
    r_v0 = r_v0 & 4095u;
    r_v1 = r_v1 & 4095u;
    r_v1 = r_v1 << 12;
    r_v1 = r_v1 | r_v0;
    r_s1 = r_s1 | r_v1;
    goto L_80045F8C;

L_80045F70:;
    CYCLES(7);
    r_v0 = LH(r_s0 + 2);
    r_v1 = LH(r_s0 + 0);
    r_v0 = r_v0 & 511u;
    r_v0 = r_v0 << 10;
    r_v1 = r_v1 & 1023u;
    r_v0 = r_v0 | r_v1;
    r_s1 = r_s1 | r_v0;
L_80045F8C:;
    CYCLES(7);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29548);
    r_v0 = LW(r_v0 + 16);
    r_a0 = r_s1 + 0;
    r_ra = 0;   /* return address, never read back */
    r_v0 = psx_dispatch(r_v0, r_a0, r_a1, r_a2, r_a3, r_t1);
    CYCLES(10);
    r_v0 = r_s4 & 4095u;
    r_v0 = r_v0 << 12;
    r_a1 = 32775u << 16;
    r_a1 = LW(r_a1 + 29548);
    r_a0 = r_s2 & 4095u;
    r_v1 = 1536u << 16;
    r_a1 = LW(r_a1 + 16);
    r_a0 = r_a0 | r_v1;
    r_a0 = r_v0 | r_a0;
    r_ra = 0;   /* return address, never read back */
    r_v0 = psx_dispatch(r_a1, r_a0, r_a1, r_a2, r_a3, r_t1);
    CYCLES(10);
    r_v0 = r_s5 & 1023u;
    r_v0 = r_v0 << 10;
    r_a1 = 32775u << 16;
    r_a1 = LW(r_a1 + 29548);
    r_a0 = r_s3 & 1023u;
    r_v1 = 1792u << 16;
    r_a1 = LW(r_a1 + 16);
    r_a0 = r_a0 | r_v1;
    r_a0 = r_v0 | r_a0;
    r_ra = 0;   /* return address, never read back */
    r_v0 = psx_dispatch(r_a1, r_a0, r_a1, r_a2, r_a3, r_t1);
    CYCLES(32);
    r_a1 = 32776u << 16;
    r_a1 = r_a1 + -32088;
    { u32 a = r_s0 + 3; int n = (int)(a & 3); u32 w = LW(a & ~3u); r_v0 = (r_v0 & (u32)((1u << (24 - 8 * n)) - 1u)) | (w << (24 - 8 * n)); }
    { u32 a = r_s0 + 0; int n = (int)(a & 3); u32 w = LW(a & ~3u); u32 m = (n == 0) ? 0u : (0xFFFFFFFFu << (32 - 8 * n)); r_v0 = (r_v0 & m) | (w >> (8 * n)); }
    { u32 a = r_s0 + 7; int n = (int)(a & 3); u32 w = LW(a & ~3u); r_v1 = (r_v1 & (u32)((1u << (24 - 8 * n)) - 1u)) | (w << (24 - 8 * n)); }
    { u32 a = r_s0 + 4; int n = (int)(a & 3); u32 w = LW(a & ~3u); u32 m = (n == 0) ? 0u : (0xFFFFFFFFu << (32 - 8 * n)); r_v1 = (r_v1 & m) | (w >> (8 * n)); }
    { u32 a = r_s0 + 11; int n = (int)(a & 3); u32 w = LW(a & ~3u); r_a0 = (r_a0 & (u32)((1u << (24 - 8 * n)) - 1u)) | (w << (24 - 8 * n)); }
    { u32 a = r_s0 + 8; int n = (int)(a & 3); u32 w = LW(a & ~3u); u32 m = (n == 0) ? 0u : (0xFFFFFFFFu << (32 - 8 * n)); r_a0 = (r_a0 & m) | (w >> (8 * n)); }
    { u32 a = r_a1 + 3; int n = (int)(a & 3); u32 b = a & ~3u; u32 w = LW(b); u32 m = (0xFFFFFFFFu << (8 * (3 - n) + 8)) & 0xFFFFFFFFu; if (n == 3) m = 0u; SW(b, (w & m) | (r_v0 >> (24 - 8 * n))); }
    { u32 a = r_a1 + 0; int n = (int)(a & 3); u32 b = a & ~3u; u32 w = LW(b); u32 m = (n == 0) ? 0u : ((1u << (8 * n)) - 1u); SW(b, (w & m) | (r_v0 << (8 * n))); }
    { u32 a = r_a1 + 7; int n = (int)(a & 3); u32 b = a & ~3u; u32 w = LW(b); u32 m = (0xFFFFFFFFu << (8 * (3 - n) + 8)) & 0xFFFFFFFFu; if (n == 3) m = 0u; SW(b, (w & m) | (r_v1 >> (24 - 8 * n))); }
    { u32 a = r_a1 + 4; int n = (int)(a & 3); u32 b = a & ~3u; u32 w = LW(b); u32 m = (n == 0) ? 0u : ((1u << (8 * n)) - 1u); SW(b, (w & m) | (r_v1 << (8 * n))); }
    { u32 a = r_a1 + 11; int n = (int)(a & 3); u32 b = a & ~3u; u32 w = LW(b); u32 m = (0xFFFFFFFFu << (8 * (3 - n) + 8)) & 0xFFFFFFFFu; if (n == 3) m = 0u; SW(b, (w & m) | (r_a0 >> (24 - 8 * n))); }
    { u32 a = r_a1 + 8; int n = (int)(a & 3); u32 b = a & ~3u; u32 w = LW(b); u32 m = (n == 0) ? 0u : ((1u << (8 * n)) - 1u); SW(b, (w & m) | (r_a0 << (8 * n))); }
    { u32 a = r_s0 + 15; int n = (int)(a & 3); u32 w = LW(a & ~3u); r_v0 = (r_v0 & (u32)((1u << (24 - 8 * n)) - 1u)) | (w << (24 - 8 * n)); }
    { u32 a = r_s0 + 12; int n = (int)(a & 3); u32 w = LW(a & ~3u); u32 m = (n == 0) ? 0u : (0xFFFFFFFFu << (32 - 8 * n)); r_v0 = (r_v0 & m) | (w >> (8 * n)); }
    { u32 a = r_s0 + 19; int n = (int)(a & 3); u32 w = LW(a & ~3u); r_v1 = (r_v1 & (u32)((1u << (24 - 8 * n)) - 1u)) | (w << (24 - 8 * n)); }
    { u32 a = r_s0 + 16; int n = (int)(a & 3); u32 w = LW(a & ~3u); u32 m = (n == 0) ? 0u : (0xFFFFFFFFu << (32 - 8 * n)); r_v1 = (r_v1 & m) | (w >> (8 * n)); }
    { u32 a = r_a1 + 15; int n = (int)(a & 3); u32 b = a & ~3u; u32 w = LW(b); u32 m = (0xFFFFFFFFu << (8 * (3 - n) + 8)) & 0xFFFFFFFFu; if (n == 3) m = 0u; SW(b, (w & m) | (r_v0 >> (24 - 8 * n))); }
    { u32 a = r_a1 + 12; int n = (int)(a & 3); u32 b = a & ~3u; u32 w = LW(b); u32 m = (n == 0) ? 0u : ((1u << (8 * n)) - 1u); SW(b, (w & m) | (r_v0 << (8 * n))); }
    { u32 a = r_a1 + 19; int n = (int)(a & 3); u32 b = a & ~3u; u32 w = LW(b); u32 m = (0xFFFFFFFFu << (8 * (3 - n) + 8)) & 0xFFFFFFFFu; if (n == 3) m = 0u; SW(b, (w & m) | (r_v1 >> (24 - 8 * n))); }
    { u32 a = r_a1 + 16; int n = (int)(a & 3); u32 b = a & ~3u; u32 w = LW(b); u32 m = (n == 0) ? 0u : ((1u << (8 * n)) - 1u); SW(b, (w & m) | (r_v1 << (8 * n))); }
    r_v0 = r_s0 + 0;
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

u32 psx_func_80046078(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(25);
    r_v0 = r_a0 + 0;
    r_a2 = 32776u << 16;
    r_a2 = r_a2 + -32088;
    { u32 a = r_a2 + 3; int n = (int)(a & 3); u32 w = LW(a & ~3u); r_v1 = (r_v1 & (u32)((1u << (24 - 8 * n)) - 1u)) | (w << (24 - 8 * n)); }
    { u32 a = r_a2 + 0; int n = (int)(a & 3); u32 w = LW(a & ~3u); u32 m = (n == 0) ? 0u : (0xFFFFFFFFu << (32 - 8 * n)); r_v1 = (r_v1 & m) | (w >> (8 * n)); }
    { u32 a = r_a2 + 7; int n = (int)(a & 3); u32 w = LW(a & ~3u); r_a0 = (r_a0 & (u32)((1u << (24 - 8 * n)) - 1u)) | (w << (24 - 8 * n)); }
    { u32 a = r_a2 + 4; int n = (int)(a & 3); u32 w = LW(a & ~3u); u32 m = (n == 0) ? 0u : (0xFFFFFFFFu << (32 - 8 * n)); r_a0 = (r_a0 & m) | (w >> (8 * n)); }
    { u32 a = r_a2 + 11; int n = (int)(a & 3); u32 w = LW(a & ~3u); r_a1 = (r_a1 & (u32)((1u << (24 - 8 * n)) - 1u)) | (w << (24 - 8 * n)); }
    { u32 a = r_a2 + 8; int n = (int)(a & 3); u32 w = LW(a & ~3u); u32 m = (n == 0) ? 0u : (0xFFFFFFFFu << (32 - 8 * n)); r_a1 = (r_a1 & m) | (w >> (8 * n)); }
    { u32 a = r_v0 + 3; int n = (int)(a & 3); u32 b = a & ~3u; u32 w = LW(b); u32 m = (0xFFFFFFFFu << (8 * (3 - n) + 8)) & 0xFFFFFFFFu; if (n == 3) m = 0u; SW(b, (w & m) | (r_v1 >> (24 - 8 * n))); }
    { u32 a = r_v0 + 0; int n = (int)(a & 3); u32 b = a & ~3u; u32 w = LW(b); u32 m = (n == 0) ? 0u : ((1u << (8 * n)) - 1u); SW(b, (w & m) | (r_v1 << (8 * n))); }
    { u32 a = r_v0 + 7; int n = (int)(a & 3); u32 b = a & ~3u; u32 w = LW(b); u32 m = (0xFFFFFFFFu << (8 * (3 - n) + 8)) & 0xFFFFFFFFu; if (n == 3) m = 0u; SW(b, (w & m) | (r_a0 >> (24 - 8 * n))); }
    { u32 a = r_v0 + 4; int n = (int)(a & 3); u32 b = a & ~3u; u32 w = LW(b); u32 m = (n == 0) ? 0u : ((1u << (8 * n)) - 1u); SW(b, (w & m) | (r_a0 << (8 * n))); }
    { u32 a = r_v0 + 11; int n = (int)(a & 3); u32 b = a & ~3u; u32 w = LW(b); u32 m = (0xFFFFFFFFu << (8 * (3 - n) + 8)) & 0xFFFFFFFFu; if (n == 3) m = 0u; SW(b, (w & m) | (r_a1 >> (24 - 8 * n))); }
    { u32 a = r_v0 + 8; int n = (int)(a & 3); u32 b = a & ~3u; u32 w = LW(b); u32 m = (n == 0) ? 0u : ((1u << (8 * n)) - 1u); SW(b, (w & m) | (r_a1 << (8 * n))); }
    { u32 a = r_a2 + 15; int n = (int)(a & 3); u32 w = LW(a & ~3u); r_v1 = (r_v1 & (u32)((1u << (24 - 8 * n)) - 1u)) | (w << (24 - 8 * n)); }
    { u32 a = r_a2 + 12; int n = (int)(a & 3); u32 w = LW(a & ~3u); u32 m = (n == 0) ? 0u : (0xFFFFFFFFu << (32 - 8 * n)); r_v1 = (r_v1 & m) | (w >> (8 * n)); }
    { u32 a = r_a2 + 19; int n = (int)(a & 3); u32 w = LW(a & ~3u); r_a0 = (r_a0 & (u32)((1u << (24 - 8 * n)) - 1u)) | (w << (24 - 8 * n)); }
    { u32 a = r_a2 + 16; int n = (int)(a & 3); u32 w = LW(a & ~3u); u32 m = (n == 0) ? 0u : (0xFFFFFFFFu << (32 - 8 * n)); r_a0 = (r_a0 & m) | (w >> (8 * n)); }
    { u32 a = r_v0 + 15; int n = (int)(a & 3); u32 b = a & ~3u; u32 w = LW(b); u32 m = (0xFFFFFFFFu << (8 * (3 - n) + 8)) & 0xFFFFFFFFu; if (n == 3) m = 0u; SW(b, (w & m) | (r_v1 >> (24 - 8 * n))); }
    { u32 a = r_v0 + 12; int n = (int)(a & 3); u32 b = a & ~3u; u32 w = LW(b); u32 m = (n == 0) ? 0u : ((1u << (8 * n)) - 1u); SW(b, (w & m) | (r_v1 << (8 * n))); }
    { u32 a = r_v0 + 19; int n = (int)(a & 3); u32 b = a & ~3u; u32 w = LW(b); u32 m = (0xFFFFFFFFu << (8 * (3 - n) + 8)) & 0xFFFFFFFFu; if (n == 3) m = 0u; SW(b, (w & m) | (r_a0 >> (24 - 8 * n))); }
    { u32 a = r_v0 + 16; int n = (int)(a & 3); u32 b = a & ~3u; u32 w = LW(b); u32 m = (n == 0) ? 0u : ((1u << (8 * n)) - 1u); SW(b, (w & m) | (r_a0 << (8 * n))); }
    return r_v0;

    return r_v0;
}

u32 psx_func_800460DC(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(8);
    g_sp = g_sp + -24;
    SW(g_sp + 20, r_ra);
    SW(g_sp + 16, r_s0);
    r_s0 = r_a0 + 0;
    r_v0 = 0 | 2u;
    SB(r_s0 + 3, r_v0);
    r_a0 = r_a1 + 0;
    r_v0 = psx__get_tw(r_a0, r_a1, r_a2, r_a3);
    CYCLES(6);
    SW(r_s0 + 4, r_v0);
    SW(r_s0 + 8, 0);
    r_ra = LW(g_sp + 20);
    r_s0 = LW(g_sp + 16);
    g_sp = g_sp + 24;
    return r_v0;

    return r_v0;
}

u32 psx_func_80046114(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(10);
    g_sp = g_sp + -24;
    SW(g_sp + 20, r_ra);
    SW(g_sp + 16, r_s0);
    r_s0 = r_a0 + 0;
    r_v0 = 0 | 2u;
    SB(r_s0 + 3, r_v0);
    r_a0 = LH(r_a1 + 0);
    r_a1 = LH(r_a1 + 2);
    r_v0 = psx_func_800465A0(r_a0, r_a1, r_a2, r_a3);
    CYCLES(6);
    SW(r_s0 + 4, r_v0);
    SW(r_s0 + 8, 0);
    r_ra = LW(g_sp + 20);
    r_s0 = LW(g_sp + 16);
    g_sp = g_sp + 24;
    return r_v0;

    return r_v0;
}

u32 psx_func_80046154(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(4);
    r_v0 = 0 | 2u;
    SB(r_a0 + 3, r_v0);
    cond = (r_a1 == 0);
    r_v1 = 58880u << 16;
    if (cond) goto L_80046168;
    CYCLES(1);
    r_v1 = r_v1 | 2u;
L_80046168:;
    CYCLES(5);
    r_v0 = (0 < r_a2);
    r_v0 = r_v1 | r_v0;
    SW(r_a0 + 4, r_v0);
    SW(r_a0 + 8, 0);
    return r_v0;

    return r_v0;
}

u32 psx_SetDrawMode(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(12);
    g_sp = g_sp + -32;
    SW(g_sp + 24, r_ra);
    SW(g_sp + 20, r_s1);
    SW(g_sp + 16, r_s0);
    r_s1 = LW(g_sp + 48);
    r_s0 = r_a0 + 0;
    r_v0 = 0 | 2u;
    SB(r_s0 + 3, r_v0);
    r_a0 = r_a1 + 0;
    r_a1 = r_a2 + 0;
    r_a2 = r_a3 + 0;
    r_v0 = psx__get_mode(r_a0, r_a1, r_a2, r_a3);
    CYCLES(3);
    SW(r_s0 + 4, r_v0);
    r_a0 = r_s1 + 0;
    r_v0 = psx__get_tw(r_a0, r_a1, r_a2, r_a3);
    CYCLES(6);
    SW(r_s0 + 8, r_v0);
    r_ra = LW(g_sp + 24);
    r_s1 = LW(g_sp + 20);
    r_s0 = LW(g_sp + 16);
    g_sp = g_sp + 32;
    return r_v0;

    return r_v0;
}

u32 psx_SetDrawEnv(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(10);
    g_sp = g_sp + -40;
    SW(g_sp + 32, r_ra);
    SW(g_sp + 28, r_s1);
    SW(g_sp + 24, r_s0);
    r_s0 = r_a1 + 0;
    r_s1 = r_a0 + 0;
    r_a0 = (u32)(s32)(s16)LH(r_s0 + 0);
    r_a1 = (u32)(s32)(s16)LH(r_s0 + 2);
    r_v0 = psx_func_80046480(r_a0, r_a1, r_a2, r_a3);
    CYCLES(10);
    SW(r_s1 + 4, r_v0);
    r_a0 = (u32)(s32)(s16)LH(r_s0 + 4);
    r_v0 = (u32)(s32)(s16)LH(r_s0 + 0);
    r_a1 = (u32)(s32)(s16)LH(r_s0 + 2);
    r_v1 = (u32)(s32)(s16)LH(r_s0 + 6);
    r_a0 = r_a0 + r_v0;
    r_a0 = r_a0 + -1;
    r_a1 = r_a1 + r_v1;
    r_a1 = r_a1 + -1;
    r_v0 = psx_func_80046510(r_a0, r_a1, r_a2, r_a3);
    CYCLES(5);
    SW(r_s1 + 8, r_v0);
    r_a0 = (u32)(s32)(s16)LH(r_s0 + 8);
    r_a1 = (u32)(s32)(s16)LH(r_s0 + 10);
    r_v0 = psx_func_800465A0(r_a0, r_a1, r_a2, r_a3);
    CYCLES(6);
    SW(r_s1 + 12, r_v0);
    r_a0 = LB(r_s0 + 23);
    r_a1 = LB(r_s0 + 22);
    r_a2 = LH(r_s0 + 20);
    r_v0 = psx__get_mode(r_a0, r_a1, r_a2, r_a3);
    CYCLES(3);
    SW(r_s1 + 16, r_v0);
    r_a0 = r_s0 + 12;
    r_v0 = psx__get_tw(r_a0, r_a1, r_a2, r_a3);
    CYCLES(7);
    SW(r_s1 + 20, r_v0);
    r_v0 = 58880u << 16;
    SW(r_s1 + 24, r_v0);
    r_v0 = LB(r_s0 + 24);
    cond = (r_v0 == 0);
    r_t2 = 0 | 7u;
    if (cond) goto L_80046414;
    CYCLES(14);
    r_v0 = LH(r_s0 + 0);
    SH(g_sp + 16, r_v0);
    r_v0 = LH(r_s0 + 2);
    SH(g_sp + 18, r_v0);
    r_v0 = LH(r_s0 + 4);
    SH(g_sp + 20, r_v0);
    r_v1 = LH(r_s0 + 6);
    r_v0 = r_v0 << 16;
    r_v0 = (u32)((s32)r_v0 >> 16);
    cond = ((s32)r_v0 <= 0);
    SH(g_sp + 22, r_v1);
    if (cond) goto L_800462C4;
    CYCLES(4);
    r_v1 = r_v0 + 0;
    r_v0 = ((s32)r_v1 < 1024);
    cond = (r_v0 != 0);
    if (cond) goto L_800462C8;
    CYCLES(2);
    r_v1 = 0 | 1023u;
    goto L_800462C8;

L_800462C4:;
    CYCLES(1);
    r_v1 = 0 | 1u;
L_800462C8:;
    CYCLES(4);
    r_v0 = (u32)(s32)(s16)LH(g_sp + 22);
    cond = ((s32)r_v0 <= 0);
    SH(g_sp + 20, r_v1);
    if (cond) goto L_800462F4;
    CYCLES(4);
    r_v1 = r_v0 + 0;
    r_v0 = ((s32)r_v1 < 512);
    cond = (r_v0 != 0);
    r_v0 = r_v1 + 0;
    if (cond) goto L_800462F8;
    CYCLES(3);
    r_v1 = 0 | 511u;
    r_v0 = r_v1 + 0;
    goto L_800462F8;

L_800462F4:;
    CYCLES(1);
    r_v0 = 0 | 1u;
L_800462F8:;
    CYCLES(5);
    r_v1 = LH(g_sp + 16);
    SH(g_sp + 22, r_v0);
    r_v0 = r_v1 & 63u;
    cond = (r_v0 != 0);
    r_a3 = r_t2 << 2;
    if (cond) goto L_80046320;
    CYCLES(5);
    r_v0 = LH(g_sp + 20);
    r_v0 = r_v0 & 63u;
    cond = (r_v0 == 0);
    r_a1 = r_t2 << 2;
    if (cond) goto L_800463BC;

L_80046320:;
    CYCLES(39);
    r_t2 = r_t2 + 1;
    r_v0 = LH(r_s0 + 8);
    r_a1 = r_t2 << 2;
    r_t2 = r_t2 + 1;
    r_v0 = r_v1 - r_v0;
    SH(g_sp + 16, r_v0);
    r_v0 = LH(g_sp + 18);
    r_v1 = LH(r_s0 + 10);
    r_a3 = r_a3 + r_s1;
    r_a1 = r_a1 + r_s1;
    r_v0 = r_v0 - r_v1;
    SH(g_sp + 18, r_v0);
    r_v1 = 24576u << 16;
    r_a0 = LB(r_s0 + 26);
    r_v0 = LB(r_s0 + 27);
    r_a2 = LW(g_sp + 16);
    r_a0 = r_a0 << 8;
    r_a0 = r_a0 | r_v1;
    r_v1 = LB(r_s0 + 25);
    r_v0 = r_v0 << 16;
    r_v0 = r_v0 | r_a0;
    r_v0 = r_v0 | r_v1;
    SW(r_a3 + 0, r_v0);
    SW(r_a1 + 0, r_a2);
    r_v1 = LW(g_sp + 20);
    r_v0 = r_t2 << 2;
    r_v0 = r_v0 + r_s1;
    SW(r_v0 + 0, r_v1);
    r_v0 = LH(g_sp + 16);
    r_v1 = LH(r_s0 + 8);
    r_v0 = r_v0 + r_v1;
    SH(g_sp + 16, r_v0);
    r_v0 = LH(g_sp + 18);
    r_v1 = LH(r_s0 + 10);
    r_t2 = r_t2 + 1;
    r_v0 = r_v0 + r_v1;
    SH(g_sp + 18, r_v0);
    goto L_80046414;

L_800463BC:;
    CYCLES(22);
    r_t2 = r_t2 + 1;
    r_a2 = r_t2 << 2;
    r_t2 = r_t2 + 1;
    r_a3 = r_t2 << 2;
    r_t2 = r_t2 + 1;
    r_a1 = r_a1 + r_s1;
    r_v1 = 512u << 16;
    r_a2 = r_a2 + r_s1;
    r_a3 = r_a3 + r_s1;
    r_v0 = LB(r_s0 + 27);
    r_a0 = LB(r_s0 + 26);
    r_t0 = LW(g_sp + 16);
    r_t1 = LW(g_sp + 20);
    r_a0 = r_a0 << 8;
    r_a0 = r_a0 | r_v1;
    r_v1 = LB(r_s0 + 25);
    r_v0 = r_v0 << 16;
    r_v0 = r_v0 | r_a0;
    r_v0 = r_v0 | r_v1;
    SW(r_a1 + 0, r_v0);
    SW(r_a2 + 0, r_t0);
    SW(r_a3 + 0, r_t1);
L_80046414:;
    CYCLES(7);
    r_v0 = r_t2 + 255;
    SB(r_s1 + 3, r_v0);
    r_ra = LW(g_sp + 32);
    r_s1 = LW(g_sp + 28);
    r_s0 = LW(g_sp + 24);
    g_sp = g_sp + 40;
    return r_v0;

    return r_v0;
}

u32 psx__get_mode(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(5);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29560);
    cond = (r_v0 == 0);
    if (cond) goto L_80046460;
    CYCLES(2);
    cond = (r_a1 == 0);
    r_v1 = 57600u << 16;
    if (cond) goto L_80046450;
    CYCLES(1);
    r_v1 = r_v1 | 2048u;
L_80046450:;
    CYCLES(2);
    cond = (r_a0 == 0);
    r_v0 = r_a2 & 10239u;
    if (cond) goto L_80046478;
    CYCLES(2);
    r_v0 = r_v0 | 4096u;
    goto L_80046478;

L_80046460:;
    CYCLES(2);
    cond = (r_a1 == 0);
    r_v1 = 57600u << 16;
    if (cond) goto L_8004646C;
    CYCLES(1);
    r_v1 = r_v1 | 512u;
L_8004646C:;
    CYCLES(2);
    cond = (r_a0 == 0);
    r_v0 = r_a2 & 511u;
    if (cond) goto L_80046478;
    CYCLES(1);
    r_v0 = r_v0 | 1024u;
L_80046478:;
    CYCLES(2);
    r_v0 = r_v1 | r_v0;
    return r_v0;

    return r_v0;
}

u32 psx_func_80046480(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(5);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29560);
    cond = (r_v0 == 0);
    r_v0 = r_a1 << 16;
    if (cond) goto L_800464CC;
    CYCLES(3);
    r_v0 = (u32)((s32)r_v0 >> 16);
    cond = ((s32)r_v0 < 0);
    r_a1 = r_v0 + 0;
    if (cond) goto L_800464B8;
    CYCLES(3);
    r_v0 = ((s32)r_a1 < 1024);
    cond = (r_v0 != 0);
    if (cond) goto L_800464B0;
    CYCLES(1);
    r_a1 = 0 | 1023u;
L_800464B0:;
    CYCLES(2);
    r_v0 = r_a1 + 0;
    goto L_800464BC;

L_800464B8:;
    CYCLES(1);
    r_v0 = 0 + 0;
L_800464BC:;
    CYCLES(4);
    r_v0 = r_v0 & 4095u;
    r_v0 = r_v0 << 12;
    r_v1 = r_a0 & 4095u;
    goto L_80046500;

L_800464CC:;
    CYCLES(3);
    r_v0 = (u32)((s32)r_v0 >> 16);
    cond = ((s32)r_v0 < 0);
    r_a1 = r_v0 + 0;
    if (cond) goto L_800464F0;
    CYCLES(3);
    r_v0 = ((s32)r_a1 < 512);
    cond = (r_v0 != 0);
    if (cond) goto L_800464E8;
    CYCLES(1);
    r_a1 = 0 | 511u;
L_800464E8:;
    CYCLES(2);
    r_v0 = r_a1 + 0;
    goto L_800464F4;

L_800464F0:;
    CYCLES(1);
    r_v0 = 0 + 0;
L_800464F4:;
    CYCLES(3);
    r_v0 = r_v0 & 1023u;
    r_v0 = r_v0 << 10;
    r_v1 = r_a0 & 1023u;
L_80046500:;
    CYCLES(4);
    r_a0 = 58112u << 16;
    r_v1 = r_v1 | r_a0;
    r_v0 = r_v0 | r_v1;
    return r_v0;

    return r_v0;
}

u32 psx_func_80046510(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(5);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29560);
    cond = (r_v0 == 0);
    r_v0 = r_a1 << 16;
    if (cond) goto L_8004655C;
    CYCLES(3);
    r_v0 = (u32)((s32)r_v0 >> 16);
    cond = ((s32)r_v0 < 0);
    r_a1 = r_v0 + 0;
    if (cond) goto L_80046548;
    CYCLES(3);
    r_v0 = ((s32)r_a1 < 1024);
    cond = (r_v0 != 0);
    if (cond) goto L_80046540;
    CYCLES(1);
    r_a1 = 0 | 1023u;
L_80046540:;
    CYCLES(2);
    r_v0 = r_a1 + 0;
    goto L_8004654C;

L_80046548:;
    CYCLES(1);
    r_v0 = 0 + 0;
L_8004654C:;
    CYCLES(4);
    r_v0 = r_v0 & 4095u;
    r_v0 = r_v0 << 12;
    r_v1 = r_a0 & 4095u;
    goto L_80046590;

L_8004655C:;
    CYCLES(3);
    r_v0 = (u32)((s32)r_v0 >> 16);
    cond = ((s32)r_v0 < 0);
    r_a1 = r_v0 + 0;
    if (cond) goto L_80046580;
    CYCLES(3);
    r_v0 = ((s32)r_a1 < 512);
    cond = (r_v0 != 0);
    if (cond) goto L_80046578;
    CYCLES(1);
    r_a1 = 0 | 511u;
L_80046578:;
    CYCLES(2);
    r_v0 = r_a1 + 0;
    goto L_80046584;

L_80046580:;
    CYCLES(1);
    r_v0 = 0 + 0;
L_80046584:;
    CYCLES(3);
    r_v0 = r_v0 & 511u;
    r_v0 = r_v0 << 10;
    r_v1 = r_a0 & 1023u;
L_80046590:;
    CYCLES(4);
    r_a0 = 58368u << 16;
    r_v1 = r_v1 | r_a0;
    r_v0 = r_v0 | r_v1;
    return r_v0;

    return r_v0;
}

u32 psx_func_800465A0(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(5);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29560);
    cond = (r_v0 != 0);
    r_v1 = r_a0 & 4095u;
    if (cond) goto L_800465C4;
    CYCLES(4);
    r_v0 = r_a1 & 2047u;
    r_v0 = r_v0 << 11;
    r_v1 = r_a0 & 2047u;
    goto L_800465CC;

L_800465C4:;
    CYCLES(2);
    r_v0 = r_a1 & 4095u;
    r_v0 = r_v0 << 12;
L_800465CC:;
    CYCLES(4);
    r_a0 = 58624u << 16;
    r_v1 = r_v1 | r_a0;
    r_v0 = r_v0 | r_v1;
    return r_v0;

    return r_v0;
}

u32 psx__get_tw(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(2);
    cond = (r_a0 != 0);
    g_sp = g_sp + -16;
    if (cond) goto L_800465EC;
    CYCLES(2);
    r_v0 = 0 + 0;
    goto L_80046658;

L_800465EC:;
    CYCLES(27);
    r_a1 = LB(r_a0 + 0);
    r_a1 = r_a1 >> 3;
    SW(g_sp + 0, r_a1);
    r_a2 = (u32)(s32)(s16)LH(r_a0 + 4);
    r_a2 = 0 - r_a2;
    r_a2 = r_a2 & 255u;
    r_a2 = (u32)((s32)r_a2 >> 3);
    SW(g_sp + 8, r_a2);
    r_v0 = LB(r_a0 + 2);
    r_v0 = r_v0 >> 3;
    SW(g_sp + 4, r_v0);
    r_v1 = (u32)(s32)(s16)LH(r_a0 + 6);
    r_a1 = r_a1 << 10;
    r_v0 = r_v0 << 15;
    r_a0 = 57856u << 16;
    r_a1 = r_a1 | r_a0;
    r_v0 = r_v0 | r_a1;
    r_v1 = 0 - r_v1;
    r_v1 = r_v1 & 255u;
    r_v1 = (u32)((s32)r_v1 >> 3);
    SW(g_sp + 12, r_v1);
    r_v1 = r_v1 << 5;
    r_v0 = r_v0 | r_v1;
    r_v0 = r_v0 | r_a2;
L_80046658:;
    CYCLES(2);
    g_sp = g_sp + 16;
    return r_v0;

    return r_v0;
}

u32 psx_func_80046660(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(5);
    r_v1 = 32775u << 16;
    r_v1 = LW(r_v1 + 29560);
    r_v0 = 0 | 1u;
    cond = (r_v1 == r_v0);
    r_v0 = ((s32)r_v1 < 2);
    if (cond) goto L_800466AC;
    CYCLES(2);
    cond = (r_v0 == 0);
    if (cond) goto L_8004668C;
    CYCLES(2);
    cond = (r_v1 == 0);
    if (cond) goto L_800466A0;
    CYCLES(2);
    goto L_80046730;

L_8004668C:;
    CYCLES(3);
    r_v0 = 0 | 2u;
    cond = (r_v1 == r_v0);
    if (cond) goto L_800466E0;
    CYCLES(2);
    goto L_80046730;

L_800466A0:;
    CYCLES(3);
    r_v0 = (u32)(s32)(s16)LH(r_a0 + 0);
    goto L_80046730;

L_800466AC:;
    CYCLES(5);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29564);
    cond = (r_v0 == 0);
    r_v1 = 0 | 1024u;
    if (cond) goto L_800466D4;
    CYCLES(5);
    r_v0 = (u32)(s32)(s16)LH(r_a0 + 4);
    r_a0 = (u32)(s32)(s16)LH(r_a0 + 0);
    r_v1 = r_v1 - r_v0;
    r_v0 = r_v1 - r_a0;
    goto L_80046730;

L_800466D4:;
    CYCLES(3);
    r_v0 = (u32)(s32)(s16)LH(r_a0 + 0);
    goto L_80046730;

L_800466E0:;
    CYCLES(5);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29564);
    cond = (r_v0 == 0);
    if (cond) goto L_80046718;
    CYCLES(9);
    r_v1 = (u32)(s32)(s16)LH(r_a0 + 4);
    r_a0 = (u32)(s32)(s16)LH(r_a0 + 0);
    r_v0 = r_v1 >> 31;
    r_v1 = r_v1 + r_v0;
    r_v1 = (u32)((s32)r_v1 >> 1);
    r_v0 = 0 | 1024u;
    r_v0 = r_v0 - r_v1;
    r_v1 = r_v0 - r_a0;
    goto L_8004672C;

L_80046718:;
    CYCLES(5);
    r_v1 = (u32)(s32)(s16)LH(r_a0 + 0);
    r_v0 = r_v1 >> 31;
    r_v1 = r_v1 + r_v0;
    r_v1 = (u32)((s32)r_v1 >> 1);
L_8004672C:;
    CYCLES(1);
    r_v0 = r_v1 + 0;
L_80046730:;
    CYCLES(2);
    return r_v0;

    return r_v0;
}

u32 psx_func_80046738(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(4);
    g_sp = g_sp + -40;
    SW(g_sp + 32, r_ra);
    r_v0 = psx_func_8004713C(r_a0, r_a1, r_a2, r_a3);
    CYCLES(21);
    r_v1 = r_v0 >> 26;
    r_v1 = r_v1 & 1u;
    SW(g_sp + 16, r_v1);
    r_v1 = 24576u << 16;
    r_a0 = 32775u << 16;
    r_a0 = LW(r_a0 + 29600);
    r_v1 = r_v0 & r_v1;
    r_v1 = (0 < r_v1);
    SW(g_sp + 20, r_v1);
    r_v1 = LW(r_a0 + 0);
    r_a1 = 32775u << 16;
    r_a1 = LW(r_a1 + 29576);
    r_v0 = r_v0 >> 28;
    r_v0 = r_v0 & 1u;
    r_a2 = 32775u << 16;
    r_a2 = LW(r_a2 + 29580);
    r_a3 = r_v0 + 0;
    r_a0 = 32769u << 16;
    r_a0 = r_a0 + 3964;
    SW(g_sp + 24, r_v1);
    r_v0 = psx_printf(r_a0, r_a1, r_a2, r_a3);
    CYCLES(2);
    r_a0 = 0 | 1u;
    r_v0 = psx_func_80047508(r_a0, r_a1, r_a2, r_a3);
    CYCLES(4);
    r_ra = LW(g_sp + 32);
    g_sp = g_sp + 40;
    return r_v0;

    return r_v0;
}

u32 psx_func_800467B4(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(47);
    r_a2 = r_a1 + 0;
    r_a1 = 32775u << 16;
    r_a1 = LW(r_a1 + 29616);
    g_sp = g_sp + -32;
    SW(g_sp + 24, r_ra);
    r_v0 = 128u << 16;
    SW(g_sp + 16, r_v0);
    r_v0 = LW(r_a1 + 0);
    r_v0 = LW(r_a1 + 0);
    r_v1 = 0 + -2049;
    r_v0 = r_v0 & r_v1;
    SW(r_a1 + 0, r_v0);
    r_a1 = 32775u << 16;
    r_a1 = LW(r_a1 + 29616);
    r_v0 = LW(r_a1 + 0);
    r_v1 = 2048u << 16;
    r_v0 = r_v0 | r_v1;
    SW(r_a1 + 0, r_v0);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29612);
    SW(r_v0 + 0, 0);
    r_v0 = r_a2 << 2;
    r_v1 = 32775u << 16;
    r_v1 = LW(r_v1 + 29604);
    r_v0 = r_v0 + -4;
    r_a0 = r_a0 + r_v0;
    SW(r_v1 + 0, r_a0);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29608);
    SW(r_v0 + 0, r_a2);
    r_v1 = 32775u << 16;
    r_v1 = LW(r_v1 + 29612);
    r_v0 = 4352u << 16;
    r_v0 = r_v0 | 2u;
    SW(r_v1 + 0, r_v0);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29612);
    r_v0 = LW(r_v0 + 0);
    r_v1 = 256u << 16;
    r_v0 = r_v0 & r_v1;
    cond = (r_v0 == 0);
    r_a0 = 256u << 16;
    if (cond) goto L_800468B8;

L_80046870:;
    CYCLES(6);
    r_v1 = LW(g_sp + 16);
    r_v0 = r_v1 + -1;
    SW(g_sp + 16, r_v0);
    cond = (r_v1 != 0);
    if (cond) goto L_80046898;
    CYCLES(2);
    r_v0 = psx_func_80046738(r_a0, r_a1, r_a2, r_a3);
    CYCLES(2);
    r_v0 = 0 + -1;
    goto L_800468D4;

L_80046898:;
    CYCLES(8);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29612);
    r_v0 = LW(r_v0 + 0);
    r_v0 = r_v0 & r_a0;
    cond = (r_v0 != 0);
    if (cond) goto L_80046870;

L_800468B8:;
    CYCLES(7);
    r_a0 = 32775u << 16;
    r_a0 = LW(r_a0 + 29616);
    r_v1 = LW(r_a0 + 0);
    r_v0 = r_a2 + 0;
    r_v1 = r_v1 | 2048u;
    SW(r_a0 + 0, r_v1);
L_800468D4:;
    CYCLES(4);
    r_ra = LW(g_sp + 24);
    g_sp = g_sp + 32;
    return r_v0;

    return r_v0;
}

u32 psx_func_800468E4(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(18);
    g_sp = g_sp + -40;
    SW(g_sp + 32, r_ra);
    SW(g_sp + 28, r_s1);
    SW(g_sp + 24, r_s0);
    r_v0 = LH(r_a0 + 0);
    SH(g_sp + 16, r_v0);
    r_v0 = LH(r_a0 + 2);
    SH(g_sp + 18, r_v0);
    r_v0 = LH(r_a0 + 4);
    SH(g_sp + 20, r_v0);
    r_v1 = LH(r_a0 + 6);
    r_v0 = r_v0 << 16;
    r_v0 = (u32)((s32)r_v0 >> 16);
    cond = ((s32)r_v0 <= 0);
    SH(g_sp + 22, r_v1);
    if (cond) goto L_80046944;
    CYCLES(4);
    r_v1 = r_v0 + 0;
    r_v0 = ((s32)r_v1 < 1024);
    cond = (r_v0 != 0);
    if (cond) goto L_80046948;
    CYCLES(2);
    r_v1 = 0 | 1023u;
    goto L_80046948;

L_80046944:;
    CYCLES(1);
    r_v1 = 0 | 1u;
L_80046948:;
    CYCLES(4);
    r_v0 = (u32)(s32)(s16)LH(g_sp + 22);
    cond = ((s32)r_v0 <= 0);
    SH(g_sp + 20, r_v1);
    if (cond) goto L_80046970;
    CYCLES(4);
    r_v1 = r_v0 + 0;
    r_v0 = ((s32)r_v1 < 512);
    cond = (r_v0 != 0);
    if (cond) goto L_80046974;
    CYCLES(2);
    r_v1 = 0 | 511u;
    goto L_80046974;

L_80046970:;
    CYCLES(1);
    r_v1 = 0 | 1u;
L_80046974:;
    CYCLES(5);
    r_v0 = LH(g_sp + 16);
    r_v0 = r_v0 & 63u;
    cond = (r_v0 != 0);
    SH(g_sp + 22, r_v1);
    if (cond) goto L_8004699C;
    CYCLES(5);
    r_v0 = LH(g_sp + 20);
    r_v0 = r_v0 & 63u;
    cond = (r_v0 == 0);
    r_v0 = 1279u << 16;
    if (cond) goto L_80046A74;

L_8004699C:;
    CYCLES(38);
    r_a0 = 255u << 16;
    r_a0 = r_a0 | 65535u;
    r_a2 = 32775u << 16;
    r_a2 = r_a2 + 31272;
    r_v0 = r_a2 & r_a0;
    r_v1 = 1792u << 16;
    r_v0 = r_v0 | r_v1;
    r_at = 32775u << 16;
    SW(r_at + 31240, r_v0);
    r_s0 = 58112u << 16;
    r_at = 32775u << 16;
    SW(r_at + 31244, r_s0);
    r_v0 = 58623u << 16;
    r_v0 = r_v0 | 65535u;
    r_at = 32775u << 16;
    SW(r_at + 31248, r_v0);
    r_s1 = 58624u << 16;
    r_at = 32775u << 16;
    SW(r_at + 31252, r_s1);
    r_v0 = 58880u << 16;
    r_at = 32775u << 16;
    SW(r_at + 31256, r_v0);
    r_a0 = r_a1 & r_a0;
    r_v0 = 24576u << 16;
    r_a0 = r_a0 | r_v0;
    r_at = 32775u << 16;
    SW(r_at + 31260, r_a0);
    r_v1 = LW(g_sp + 16);
    r_a1 = LW(g_sp + 20);
    r_v0 = 1023u << 16;
    r_v0 = r_v0 | 65535u;
    SW(r_a2 + 0, r_v0);
    r_at = 32775u << 16;
    SW(r_at + 31264, r_v1);
    r_at = 32775u << 16;
    SW(r_at + 31268, r_a1);
    r_a0 = 0 | 3u;
    r_v0 = psx_func_80047154(r_a0, r_a1, r_a2, r_a3);
    CYCLES(5);
    r_v0 = r_v0 | r_s0;
    r_at = 32775u << 16;
    SW(r_at + 31276, r_v0);
    r_a0 = 0 | 4u;
    r_v0 = psx_func_80047154(r_a0, r_a1, r_a2, r_a3);
    CYCLES(6);
    r_v1 = 58368u << 16;
    r_v0 = r_v0 | r_v1;
    r_at = 32775u << 16;
    SW(r_at + 31280, r_v0);
    r_a0 = 0 | 5u;
    r_v0 = psx_func_80047154(r_a0, r_a1, r_a2, r_a3);
    CYCLES(5);
    r_v0 = r_v0 | r_s1;
    r_at = 32775u << 16;
    SW(r_at + 31284, r_v0);
    goto L_80046AC0;

L_80046A74:;
    CYCLES(19);
    r_v0 = r_v0 | 65535u;
    r_at = 32775u << 16;
    SW(r_at + 31240, r_v0);
    r_v0 = 58880u << 16;
    r_at = 32775u << 16;
    SW(r_at + 31244, r_v0);
    r_v1 = 255u << 16;
    r_v1 = r_v1 | 65535u;
    r_v1 = r_a1 & r_v1;
    r_a0 = LW(g_sp + 16);
    r_a1 = LW(g_sp + 20);
    r_v0 = 512u << 16;
    r_v1 = r_v1 | r_v0;
    r_at = 32775u << 16;
    SW(r_at + 31248, r_v1);
    r_at = 32775u << 16;
    SW(r_at + 31252, r_a0);
    r_at = 32775u << 16;
    SW(r_at + 31256, r_a1);
L_80046AC0:;
    CYCLES(4);
    r_a0 = 32775u << 16;
    r_a0 = r_a0 + 31240;
    r_v0 = psx_func_800470D0(r_a0, r_a1, r_a2, r_a3);
    CYCLES(6);
    r_v0 = 0 + 0;
    r_ra = LW(g_sp + 32);
    r_s1 = LW(g_sp + 28);
    r_s0 = LW(g_sp + 24);
    g_sp = g_sp + 40;
    return r_v0;

    return r_v0;
}

u32 psx_func_80046AE8(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(25);
    g_sp = g_sp + -64;
    SW(g_sp + 56, r_ra);
    SW(g_sp + 52, r_s5);
    SW(g_sp + 48, r_s4);
    SW(g_sp + 44, r_s3);
    SW(g_sp + 40, r_s2);
    SW(g_sp + 36, r_s1);
    SW(g_sp + 32, r_s0);
    r_v0 = LH(r_a0 + 0);
    SH(g_sp + 24, r_v0);
    r_v0 = LH(r_a0 + 2);
    SH(g_sp + 26, r_v0);
    r_v1 = LH(r_a0 + 4);
    r_s2 = r_a1 + 0;
    SH(g_sp + 28, r_v1);
    r_a0 = LH(r_a0 + 6);
    r_s5 = 0 + 0;
    r_v0 = 128u << 16;
    SW(g_sp + 16, r_v0);
    r_v1 = r_v1 << 16;
    r_v0 = (u32)((s32)r_v1 >> 16);
    cond = ((s32)r_v0 <= 0);
    SH(g_sp + 30, r_a0);
    if (cond) goto L_80046B64;
    CYCLES(4);
    r_v1 = r_v0 + 0;
    r_v0 = ((s32)r_v1 < 1024);
    cond = (r_v0 != 0);
    if (cond) goto L_80046B68;
    CYCLES(2);
    r_v1 = 0 | 1023u;
    goto L_80046B68;

L_80046B64:;
    CYCLES(1);
    r_v1 = 0 | 1u;
L_80046B68:;
    CYCLES(4);
    r_v0 = (u32)(s32)(s16)LH(g_sp + 30);
    cond = ((s32)r_v0 <= 0);
    SH(g_sp + 28, r_v1);
    if (cond) goto L_80046B94;
    CYCLES(4);
    r_v1 = r_v0 + 0;
    r_v0 = ((s32)r_v1 < 512);
    cond = (r_v0 != 0);
    r_a0 = r_v1 + 0;
    if (cond) goto L_80046B98;
    CYCLES(3);
    r_v1 = 0 | 511u;
    r_a0 = r_v1 + 0;
    goto L_80046B98;

L_80046B94:;
    CYCLES(1);
    r_a0 = 0 | 1u;
L_80046B98:;
    CYCLES(5);
    r_v1 = (u32)(s32)(s16)LH(g_sp + 24);
    r_v0 = ((s32)r_v1 < 1024);
    cond = (r_v0 != 0);
    SH(g_sp + 30, r_a0);
    if (cond) goto L_80046BC4;
    CYCLES(6);
    r_v0 = r_v1 + -1024;
    r_v1 = r_v0 >> 31;
    r_v0 = r_v0 + r_v1;
    r_v0 = (u32)((s32)r_v0 >> 1);
    SH(g_sp + 24, r_v0);
    r_s5 = 0 | 1u;
L_80046BC4:;
    CYCLES(13);
    r_v1 = (u32)(s32)(s16)LH(g_sp + 28);
    r_v0 = r_a0 << 16;
    r_v0 = (u32)((s32)r_v0 >> 16);
    { s64 t = (s64)(s32)r_v1 * (s64)(s32)r_v0; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_v0 = r_lo;
    r_v1 = r_v0 + 1;
    r_v0 = r_v1 >> 31;
    r_v1 = r_v1 + r_v0;
    r_s0 = (u32)((s32)r_v1 >> 1);
    cond = ((s32)r_s0 >= 0);
    r_v1 = r_s0 + 0;
    if (cond) goto L_80046BFC;
    CYCLES(1);
    r_s0 = r_s0 + 15;
L_80046BFC:;
    CYCLES(5);
    r_s0 = (u32)((s32)r_s0 >> 4);
    r_v0 = r_s0 << 4;
    r_s1 = r_v1 + 0;
    cond = ((s32)r_s1 >= 0);
    r_s0 = r_v1 - r_v0;
    if (cond) goto L_80046C14;
    CYCLES(1);
    r_s1 = r_s1 + 15;
L_80046C14:;
    CYCLES(8);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29588);
    r_v0 = LW(r_v0 + 0);
    r_v1 = 1024u << 16;
    r_v0 = r_v0 & r_v1;
    cond = (r_v0 != 0);
    r_s1 = (u32)((s32)r_s1 >> 4);
    if (cond) goto L_80046C84;
    CYCLES(2);
    r_s4 = 0 + -1;
    r_s3 = 1024u << 16;
L_80046C3C:;
    CYCLES(8);
    r_v0 = LW(g_sp + 16);
    r_v0 = r_v0 + -1;
    SW(g_sp + 16, r_v0);
    r_v0 = LW(g_sp + 16);
    cond = (r_v0 != r_s4);
    if (cond) goto L_80046C64;
    CYCLES(2);
    r_v0 = psx_func_80046738(r_a0, r_a1, r_a2, r_a3);

L_80046C64:;
    CYCLES(8);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29588);
    r_v0 = LW(r_v0 + 0);
    r_v0 = r_v0 & r_s3;
    cond = (r_v0 == 0);
    if (cond) goto L_80046C3C;

L_80046C84:;
    CYCLES(8);
    r_v1 = 32775u << 16;
    r_v1 = LW(r_v1 + 29584);
    r_v0 = 256u << 16;
    SW(r_v1 + 0, r_v0);
    r_v1 = 32775u << 16;
    r_v1 = LW(r_v1 + 29584);
    cond = (r_s5 == 0);
    r_v0 = 40960u << 16;
    if (cond) goto L_80046CA8;
    CYCLES(1);
    r_v0 = 45056u << 16;
L_80046CA8:;
    CYCLES(14);
    SW(r_v1 + 0, r_v0);
    r_v1 = 32775u << 16;
    r_v1 = LW(r_v1 + 29584);
    r_v0 = LW(g_sp + 24);
    SW(r_v1 + 0, r_v0);
    r_v1 = 32775u << 16;
    r_v1 = LW(r_v1 + 29584);
    r_v0 = LW(g_sp + 28);
    r_s0 = r_s0 + -1;
    SW(r_v1 + 0, r_v0);
    r_v0 = 0 + -1;
    cond = (r_s0 == r_v0);
    if (cond) goto L_80046D04;
    CYCLES(1);
    r_a0 = 0 + -1;
L_80046CE4:;
    CYCLES(8);
    r_v1 = LW(r_s2 + 0);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29584);
    r_s2 = r_s2 + 4;
    r_s0 = r_s0 + -1;
    SW(r_v0 + 0, r_v1);
    cond = (r_s0 != r_a0);
    if (cond) goto L_80046CE4;

L_80046D04:;
    CYCLES(2);
    cond = (r_s1 == 0);
    r_v0 = 1024u << 16;
    if (cond) goto L_80046D70;
    CYCLES(25);
    r_v1 = 32775u << 16;
    r_v1 = LW(r_v1 + 29588);
    r_v0 = r_v0 | 2u;
    SW(r_v1 + 0, r_v0);
    r_v1 = 32775u << 16;
    r_v1 = LW(r_v1 + 29616);
    r_v0 = LW(r_v1 + 0);
    r_v0 = r_v0 | 2048u;
    SW(r_v1 + 0, r_v0);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29592);
    SW(r_v0 + 0, r_s2);
    r_v1 = 32775u << 16;
    r_v1 = LW(r_v1 + 29596);
    r_v0 = r_s1 << 16;
    r_v0 = r_v0 | 16u;
    SW(r_v1 + 0, r_v0);
    r_v1 = 32775u << 16;
    r_v1 = LW(r_v1 + 29600);
    r_v0 = 256u << 16;
    r_v0 = r_v0 | 513u;
    SW(r_v1 + 0, r_v0);
L_80046D70:;
    CYCLES(10);
    r_v0 = 0 + 0;
    r_ra = LW(g_sp + 56);
    r_s5 = LW(g_sp + 52);
    r_s4 = LW(g_sp + 48);
    r_s3 = LW(g_sp + 44);
    r_s2 = LW(g_sp + 40);
    r_s1 = LW(g_sp + 36);
    r_s0 = LW(g_sp + 32);
    g_sp = g_sp + 64;
    return r_v0;

    return r_v0;
}

u32 psx_func_80046D98(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(24);
    g_sp = g_sp + -56;
    SW(g_sp + 52, r_ra);
    SW(g_sp + 48, r_s4);
    SW(g_sp + 44, r_s3);
    SW(g_sp + 40, r_s2);
    SW(g_sp + 36, r_s1);
    SW(g_sp + 32, r_s0);
    r_v0 = LH(r_a0 + 0);
    SH(g_sp + 24, r_v0);
    r_v0 = LH(r_a0 + 2);
    SH(g_sp + 26, r_v0);
    r_v1 = LH(r_a0 + 4);
    SH(g_sp + 28, r_v1);
    r_a0 = LH(r_a0 + 6);
    r_s2 = r_a1 + 0;
    r_v0 = 128u << 16;
    SW(g_sp + 16, r_v0);
    r_v1 = r_v1 << 16;
    r_v0 = (u32)((s32)r_v1 >> 16);
    cond = ((s32)r_v0 <= 0);
    SH(g_sp + 30, r_a0);
    if (cond) goto L_80046E10;
    CYCLES(4);
    r_v1 = r_v0 + 0;
    r_v0 = ((s32)r_v1 < 1024);
    cond = (r_v0 != 0);
    if (cond) goto L_80046E14;
    CYCLES(2);
    r_v1 = 0 | 1023u;
    goto L_80046E14;

L_80046E10:;
    CYCLES(1);
    r_v1 = 0 | 1u;
L_80046E14:;
    CYCLES(4);
    r_v0 = (u32)(s32)(s16)LH(g_sp + 30);
    cond = ((s32)r_v0 <= 0);
    SH(g_sp + 28, r_v1);
    if (cond) goto L_80046E40;
    CYCLES(4);
    r_v1 = r_v0 + 0;
    r_v0 = ((s32)r_v1 < 512);
    cond = (r_v0 != 0);
    r_a0 = r_v1 + 0;
    if (cond) goto L_80046E44;
    CYCLES(3);
    r_v1 = 0 | 511u;
    r_a0 = r_v1 + 0;
    goto L_80046E44;

L_80046E40:;
    CYCLES(1);
    r_a0 = 0 | 1u;
L_80046E44:;
    CYCLES(13);
    r_v1 = (u32)(s32)(s16)LH(g_sp + 28);
    r_v0 = r_a0 << 16;
    r_v0 = (u32)((s32)r_v0 >> 16);
    { s64 t = (s64)(s32)r_v1 * (s64)(s32)r_v0; r_lo = (u32)t; r_hi = (u32)(t >> 32); }
    r_v0 = r_lo;
    SH(g_sp + 30, r_a0);
    r_v1 = r_v0 + 1;
    r_v0 = r_v1 >> 31;
    r_v1 = r_v1 + r_v0;
    r_s0 = (u32)((s32)r_v1 >> 1);
    cond = ((s32)r_s0 >= 0);
    r_v1 = r_s0 + 0;
    if (cond) goto L_80046E7C;
    CYCLES(1);
    r_s0 = r_s0 + 15;
L_80046E7C:;
    CYCLES(5);
    r_s0 = (u32)((s32)r_s0 >> 4);
    r_v0 = r_s0 << 4;
    r_s1 = r_v1 + 0;
    cond = ((s32)r_s1 >= 0);
    r_s0 = r_v1 - r_v0;
    if (cond) goto L_80046E94;
    CYCLES(1);
    r_s1 = r_s1 + 15;
L_80046E94:;
    CYCLES(2);
    cond = (r_v1 != 0);
    r_s1 = (u32)((s32)r_s1 >> 4);
    if (cond) goto L_80046EA4;
    CYCLES(2);
    r_v0 = 0 + -1;
    goto L_8004701C;

L_80046EA4:;
    CYCLES(8);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29588);
    r_v0 = LW(r_v0 + 0);
    r_v1 = 1024u << 16;
    r_v0 = r_v0 & r_v1;
    cond = (r_v0 != 0);
    if (cond) goto L_80046F14;
    CYCLES(2);
    r_s4 = 0 + -1;
    r_s3 = 1024u << 16;
L_80046ECC:;
    CYCLES(8);
    r_v0 = LW(g_sp + 16);
    r_v0 = r_v0 + -1;
    SW(g_sp + 16, r_v0);
    r_v0 = LW(g_sp + 16);
    cond = (r_v0 != r_s4);
    if (cond) goto L_80046EF4;
    CYCLES(2);
    r_v0 = psx_func_80046738(r_a0, r_a1, r_a2, r_a3);

L_80046EF4:;
    CYCLES(8);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29588);
    r_v0 = LW(r_v0 + 0);
    r_v0 = r_v0 & r_s3;
    cond = (r_v0 == 0);
    if (cond) goto L_80046ECC;

L_80046F14:;
    CYCLES(20);
    r_v1 = 32775u << 16;
    r_v1 = LW(r_v1 + 29584);
    r_v0 = 256u << 16;
    SW(r_v1 + 0, r_v0);
    r_v1 = 32775u << 16;
    r_v1 = LW(r_v1 + 29584);
    r_v0 = 49152u << 16;
    SW(r_v1 + 0, r_v0);
    r_v1 = 32775u << 16;
    r_v1 = LW(r_v1 + 29584);
    r_v0 = LW(g_sp + 24);
    SW(r_v1 + 0, r_v0);
    r_v1 = 32775u << 16;
    r_v1 = LW(r_v1 + 29584);
    r_v0 = LW(g_sp + 28);
    r_a0 = 2048u << 16;
    SW(r_v1 + 0, r_v0);
    r_v1 = 32775u << 16;
    r_v1 = LW(r_v1 + 29588);
L_80046F64:;
    CYCLES(6);
    r_v0 = LW(r_v1 + 0);
    r_v0 = r_v0 & r_a0;
    cond = (r_v0 == 0);
    r_v0 = 0 + -1;
    if (cond) goto L_80046F64;
    CYCLES(3);
    r_s0 = r_s0 + -1;
    cond = (r_s0 == r_v0);
    if (cond) goto L_80046FAC;
    CYCLES(1);
    r_v1 = 0 + -1;
L_80046F8C:;
    CYCLES(8);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29584);
    r_v0 = LW(r_v0 + 0);
    r_s0 = r_s0 + -1;
    SW(r_s2 + 0, r_v0);
    cond = (r_s0 != r_v1);
    r_s2 = r_s2 + 4;
    if (cond) goto L_80046F8C;

L_80046FAC:;
    CYCLES(2);
    cond = (r_s1 == 0);
    r_v0 = 1024u << 16;
    if (cond) goto L_80047018;
    CYCLES(25);
    r_v1 = 32775u << 16;
    r_v1 = LW(r_v1 + 29588);
    r_v0 = r_v0 | 3u;
    SW(r_v1 + 0, r_v0);
    r_v1 = 32775u << 16;
    r_v1 = LW(r_v1 + 29616);
    r_v0 = LW(r_v1 + 0);
    r_v0 = r_v0 | 2048u;
    SW(r_v1 + 0, r_v0);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29592);
    SW(r_v0 + 0, r_s2);
    r_v1 = 32775u << 16;
    r_v1 = LW(r_v1 + 29596);
    r_v0 = r_s1 << 16;
    r_v0 = r_v0 | 16u;
    SW(r_v1 + 0, r_v0);
    r_v1 = 32775u << 16;
    r_v1 = LW(r_v1 + 29600);
    r_v0 = 256u << 16;
    r_v0 = r_v0 | 512u;
    SW(r_v1 + 0, r_v0);
L_80047018:;
    CYCLES(1);
    r_v0 = 0 + 0;
L_8004701C:;
    CYCLES(8);
    r_ra = LW(g_sp + 52);
    r_s4 = LW(g_sp + 48);
    r_s3 = LW(g_sp + 44);
    r_s2 = LW(g_sp + 40);
    r_s1 = LW(g_sp + 36);
    r_s0 = LW(g_sp + 32);
    g_sp = g_sp + 56;
    return r_v0;

    return r_v0;
}

u32 psx_func_8004703C(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(14);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29588);
    r_v1 = 255u << 16;
    r_v1 = r_v1 | 65535u;
    SW(r_v0 + 0, r_a0);
    r_v0 = r_a0 >> 24;
    r_v0 = r_v0 << 2;
    r_a0 = r_a0 & r_v1;
    r_at = 32776u << 16;
    r_at = r_at + -31040;
    r_at = r_at + r_v0;
    SW(r_at + 0, r_a0);
    return r_v0;

    return r_v0;
}

u32 psx_func_80047074(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(8);
    r_v0 = r_a0 << 2;
    r_at = 32776u << 16;
    r_at = r_at + -31040;
    r_at = r_at + r_v0;
    r_v0 = LW(r_at + 0);
    r_a0 = r_a0 << 24;
    r_v0 = r_a0 | r_v0;
    return r_v0;

    return r_v0;
}

u32 psx_func_80047094(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(3);
    g_sp = g_sp + -8;
    cond = (r_a1 == 0);
    r_a2 = r_a1 + -1;
    if (cond) goto L_800470C4;
    CYCLES(1);
    r_a1 = 0 + -1;
L_800470A4:;
    CYCLES(8);
    r_v1 = LW(r_a0 + 0);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29584);
    r_a0 = r_a0 + 4;
    r_a2 = r_a2 + -1;
    SW(r_v0 + 0, r_v1);
    cond = (r_a2 != r_a1);
    if (cond) goto L_800470A4;

L_800470C4:;
    CYCLES(3);
    r_v0 = 0 + 0;
    g_sp = g_sp + 8;
    return r_v0;

    return r_v0;
}

u32 psx_func_800470D0(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(27);
    r_v1 = 32775u << 16;
    r_v1 = LW(r_v1 + 29588);
    r_v0 = 1024u << 16;
    r_v0 = r_v0 | 2u;
    SW(r_v1 + 0, r_v0);
    r_v1 = 32775u << 16;
    r_v1 = LW(r_v1 + 29616);
    r_v0 = LW(r_v1 + 0);
    r_v0 = r_v0 | 2048u;
    SW(r_v1 + 0, r_v0);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29592);
    SW(r_v0 + 0, r_a0);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29596);
    SW(r_v0 + 0, 0);
    r_v1 = 32775u << 16;
    r_v1 = LW(r_v1 + 29600);
    r_v0 = 256u << 16;
    r_v0 = r_v0 | 1025u;
    SW(r_v1 + 0, r_v0);
    return r_v0;

    return r_v0;
}

u32 psx_func_8004713C(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(6);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29588);
    r_v0 = LW(r_v0 + 0);
    return r_v0;

    return r_v0;
}

u32 psx_func_80047154(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(13);
    r_v1 = 32775u << 16;
    r_v1 = LW(r_v1 + 29588);
    r_v0 = 4096u << 16;
    r_a0 = r_a0 | r_v0;
    SW(r_v1 + 0, r_a0);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29584);
    r_v1 = LW(r_v0 + 0);
    r_v0 = 255u << 16;
    r_v0 = r_v0 | 65535u;
    r_v0 = r_v1 & r_v0;
    return r_v0;

    return r_v0;
}

u32 psx_func_80047188(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(14);
    g_sp = g_sp + -32;
    SW(g_sp + 28, r_ra);
    SW(g_sp + 24, r_s2);
    SW(g_sp + 20, r_s1);
    SW(g_sp + 16, r_s0);
    r_s2 = r_a0 + 0;
    r_a0 = 32775u << 16;
    r_a0 = LW(r_a0 + 29620);
    r_s1 = r_a3 + 0;
    r_s0 = 32775u << 16;
    r_s0 = r_s0 + 31304;
    r_a0 = r_a0 << 5;
    r_a0 = r_a0 + r_s0;
    r_v0 = psx_func_80047834(r_a0, r_a1, r_a2, r_a3);
    CYCLES(7);
    r_a1 = 32775u << 16;
    r_a1 = LW(r_a1 + 29620);
    r_a0 = r_s2 + 0;
    r_a2 = r_s1 + 0;
    r_a1 = r_a1 << 5;
    r_a1 = r_a1 + r_s0;
    r_v0 = psx_func_80047210(r_a0, r_a1, r_a2, r_a3);
    CYCLES(13);
    r_v1 = 32775u << 16;
    r_v1 = LW(r_v1 + 29620);
    r_v1 = r_v1 + 1;
    r_v1 = r_v1 & 63u;
    r_at = 32775u << 16;
    SW(r_at + 29620, r_v1);
    r_ra = LW(g_sp + 28);
    r_s2 = LW(g_sp + 24);
    r_s1 = LW(g_sp + 20);
    r_s0 = LW(g_sp + 16);
    g_sp = g_sp + 32;
    return r_v0;

    return r_v0;
}

u32 psx_func_80047210(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(15);
    g_sp = g_sp + -32;
    r_v0 = 128u << 16;
    SW(g_sp + 16, r_v0);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29576);
    r_v0 = r_v0 + 1;
    r_v0 = r_v0 & 63u;
    SW(g_sp + 20, r_v0);
    r_v1 = LW(g_sp + 20);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29580);
    cond = (r_v1 != r_v0);
    SW(g_sp + 24, r_ra);
    if (cond) goto L_80047298;
    CYCLES(1);
    r_a3 = 0 + -1;
L_80047250:;
    CYCLES(8);
    r_v0 = LW(g_sp + 16);
    r_v0 = r_v0 + -1;
    SW(g_sp + 16, r_v0);
    r_v0 = LW(g_sp + 16);
    cond = (r_v0 != r_a3);
    if (cond) goto L_80047280;
    CYCLES(2);
    r_v0 = psx_func_80046738(r_a0, r_a1, r_a2, r_a3);
    CYCLES(2);
    r_v0 = 0 + -1;
    goto L_80047344;

L_80047280:;
    CYCLES(6);
    r_v1 = LW(g_sp + 20);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29580);
    cond = (r_v1 == r_v0);
    if (cond) goto L_80047250;

L_80047298:;
    CYCLES(34);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29576);
    r_v0 = r_v0 << 4;
    r_at = 32776u << 16;
    r_at = r_at + -32064;
    r_at = r_at + r_v0;
    SW(r_at + 0, r_a0);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29576);
    r_v0 = r_v0 << 4;
    r_at = 32776u << 16;
    r_at = r_at + -32060;
    r_at = r_at + r_v0;
    SW(r_at + 0, r_a1);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29576);
    r_v1 = 32775u << 16;
    r_v1 = LW(r_v1 + 29600);
    r_v0 = r_v0 << 4;
    r_at = 32776u << 16;
    r_at = r_at + -32056;
    r_at = r_at + r_v0;
    SW(r_at + 0, r_a2);
    r_v0 = LW(g_sp + 20);
    r_at = 32775u << 16;
    SW(r_at + 29576, r_v0);
    r_v0 = LW(r_v1 + 0);
    r_v1 = 256u << 16;
    r_v0 = r_v0 & r_v1;
    cond = (r_v0 != 0);
    if (cond) goto L_80047328;
    CYCLES(2);
    r_v0 = psx_func_80047354(r_a0, r_a1, r_a2, r_a3);

L_80047328:;
    CYCLES(7);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29576);
    r_v1 = 32775u << 16;
    r_v1 = LW(r_v1 + 29580);
    r_v0 = r_v0 - r_v1;
    r_v0 = r_v0 & 63u;
L_80047344:;
    CYCLES(4);
    r_ra = LW(g_sp + 24);
    g_sp = g_sp + 32;
    return r_v0;

    return r_v0;
}

u32 psx_func_80047354(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(6);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29624);
    g_sp = g_sp + -32;
    SW(g_sp + 28, r_ra);
    cond = (r_v0 == 0);
    SW(g_sp + 24, r_s0);
    if (cond) goto L_80047374;
    CYCLES(2);
    r_v0 = 0 + -1;
    goto L_800474F8;

L_80047374:;
    CYCLES(7);
    r_v1 = 32775u << 16;
    r_v1 = LW(r_v1 + 29600);
    r_v0 = 0 | 1u;
    r_at = 32775u << 16;
    SW(r_at + 29624, r_v0);
    goto L_800474B4;

L_80047390:;
    CYCLES(2);
    r_s0 = 0 + 0;
    goto L_800474C8;

L_80047398:;
    CYCLES(7);
    r_v1 = 32775u << 16;
    r_v1 = LW(r_v1 + 29576);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29580);
    cond = (r_v1 == r_v0);
    r_v0 = 128u << 16;
    if (cond) goto L_80047390;
    CYCLES(8);
    r_v1 = 32775u << 16;
    r_v1 = LW(r_v1 + 29588);
    SW(g_sp + 16, r_v0);
    r_v0 = LW(r_v1 + 0);
    r_v1 = 4096u << 16;
    r_v0 = r_v0 & r_v1;
    cond = (r_v0 != 0);
    r_a0 = 0 + -1;
    if (cond) goto L_80047424;

L_800473D4:;
    CYCLES(8);
    r_v0 = LW(g_sp + 16);
    r_v0 = r_v0 + -1;
    SW(g_sp + 16, r_v0);
    r_v0 = LW(g_sp + 16);
    cond = (r_v0 != r_a0);
    if (cond) goto L_80047404;
    CYCLES(2);
    r_v0 = psx_func_80046738(r_a0, r_a1, r_a2, r_a3);
    CYCLES(2);
    goto L_80047424;

L_80047404:;
    CYCLES(8);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29588);
    r_v0 = LW(r_v0 + 0);
    r_v0 = r_v0 & r_v1;
    cond = (r_v0 == 0);
    if (cond) goto L_800473D4;

L_80047424:;
    CYCLES(28);
    r_v1 = 32775u << 16;
    r_v1 = LW(r_v1 + 29588);
    r_v0 = 1024u << 16;
    SW(r_v1 + 0, r_v0);
    r_a2 = 32775u << 16;
    r_a2 = LW(r_a2 + 29580);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29580);
    r_v1 = 32775u << 16;
    r_v1 = LW(r_v1 + 29580);
    r_v0 = r_v0 << 4;
    r_at = 32776u << 16;
    r_at = r_at + -32060;
    r_at = r_at + r_v0;
    r_a0 = LW(r_at + 0);
    r_v1 = r_v1 << 4;
    r_at = 32776u << 16;
    r_at = r_at + -32056;
    r_at = r_at + r_v1;
    r_a1 = LW(r_at + 0);
    r_a2 = r_a2 << 4;
    r_at = 32776u << 16;
    r_at = r_at + -32064;
    r_at = r_at + r_a2;
    r_v0 = LW(r_at + 0);
    r_ra = 0;   /* return address, never read back */
    r_v0 = psx_dispatch(r_v0, r_a0, r_a1, r_a2, r_a3, r_t1);
    CYCLES(8);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29580);
    r_v1 = 32775u << 16;
    r_v1 = LW(r_v1 + 29600);
    r_v0 = r_v0 + 1;
    r_v0 = r_v0 & 63u;
    r_at = 32775u << 16;
    SW(r_at + 29580, r_v0);
L_800474B4:;
    CYCLES(5);
    r_v0 = LW(r_v1 + 0);
    r_v1 = 256u << 16;
    r_v0 = r_v0 & r_v1;
    cond = (r_v0 == 0);
    r_s0 = 0 | 1u;
    if (cond) goto L_80047398;

L_800474C8:;
    CYCLES(4);
    r_at = 32775u << 16;
    SW(r_at + 29624, 0);
    cond = (r_s0 != 0);
    r_v0 = r_s0 + 0;
    if (cond) goto L_800474F8;
    CYCLES(5);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29568);
    cond = (r_v0 == 0);
    if (cond) goto L_800474F4;
    CYCLES(2);
    r_ra = 0;   /* return address, never read back */
    r_v0 = psx_dispatch(r_v0, r_a0, r_a1, r_a2, r_a3, r_t1);

L_800474F4:;
    CYCLES(1);
    r_v0 = r_s0 + 0;
L_800474F8:;
    CYCLES(4);
    r_ra = LW(g_sp + 28);
    r_s0 = LW(g_sp + 24);
    g_sp = g_sp + 32;
    return r_v0;

    return r_v0;
}

u32 psx_func_80047508(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(2);
    cond = (r_a0 == 0);
    r_v0 = 0 | 1025u;
    if (cond) goto L_80047524;
    CYCLES(3);
    r_v0 = 0 | 1u;
    cond = (r_a0 == r_v0);
    if (cond) goto L_8004754C;
    CYCLES(2);
    goto L_800475A8;

L_80047524:;
    CYCLES(10);
    r_v1 = 32775u << 16;
    r_v1 = LW(r_v1 + 29600);
    SW(r_v1 + 0, r_v0);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29588);
    SW(r_v0 + 0, 0);
    goto L_8004758C;

L_8004754C:;
    CYCLES(16);
    r_v1 = 32775u << 16;
    r_v1 = LW(r_v1 + 29600);
    r_v0 = 0 | 1025u;
    SW(r_v1 + 0, r_v0);
    r_v1 = 32775u << 16;
    r_v1 = LW(r_v1 + 29588);
    r_v0 = 1024u << 16;
    SW(r_v1 + 0, r_v0);
    r_v1 = 32775u << 16;
    r_v1 = LW(r_v1 + 29588);
    r_v0 = 512u << 16;
    SW(r_v1 + 0, r_v0);
    r_v1 = 32775u << 16;
    r_v1 = LW(r_v1 + 29588);
    r_v0 = 256u << 16;
    SW(r_v1 + 0, r_v0);
L_8004758C:;
    CYCLES(7);
    r_at = 32775u << 16;
    SW(r_at + 29580, 0);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29580);
    r_at = 32775u << 16;
    SW(r_at + 29576, r_v0);
L_800475A8:;
    CYCLES(23);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29588);
    r_a0 = 57600u << 16;
    r_v0 = LW(r_v0 + 0);
    r_a0 = r_a0 | 4096u;
    r_v1 = 32775u << 16;
    r_v1 = LW(r_v1 + 29584);
    r_v0 = r_v0 & 16383u;
    r_v0 = r_v0 | r_a0;
    SW(r_v1 + 0, r_v0);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29584);
    r_v0 = LW(r_v0 + 0);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29588);
    r_v0 = LW(r_v0 + 0);
    r_v0 = r_v0 >> 12;
    r_v0 = r_v0 & 1u;
    return r_v0;

    return r_v0;
}

u32 psx_func_80047604(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(7);
    g_sp = g_sp + -32;
    SW(g_sp + 28, r_ra);
    SW(g_sp + 24, r_s2);
    SW(g_sp + 20, r_s1);
    SW(g_sp + 16, r_s0);
    cond = (r_a0 != 0);
    r_s0 = 128u << 16;
    if (cond) goto L_80047770;
    CYCLES(7);
    r_v1 = 32775u << 16;
    r_v1 = LW(r_v1 + 29576);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29580);
    cond = (r_v1 == r_v0);
    r_t0 = 0 + -1;
    if (cond) goto L_8004769C;
    CYCLES(3);
    r_s2 = 0 + -1;
    r_s1 = 256u << 16;
    r_s0 = r_s0 + -1;
L_80047648:;
    CYCLES(2);
    cond = (r_s0 == r_s2);
    if (cond) goto L_800477E8;
    CYCLES(8);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29600);
    r_v0 = LW(r_v0 + 0);
    r_v0 = r_v0 & r_s1;
    cond = (r_v0 != 0);
    if (cond) goto L_80047678;
    CYCLES(2);
    r_v0 = psx_func_80047354(r_a0, r_a1, r_a2, r_a3);

L_80047678:;
    CYCLES(7);
    r_v1 = 32775u << 16;
    r_v1 = LW(r_v1 + 29576);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29580);
    cond = (r_v1 != r_v0);
    r_s0 = r_s0 + -1;
    if (cond) goto L_80047648;
    CYCLES(2);
    r_s0 = 128u << 16;
    r_t0 = 0 + -1;
L_8004769C:;
    CYCLES(5);
    r_a3 = 24576u << 16;
    r_a2 = 4096u << 16;
    r_a0 = 256u << 16;
    r_a1 = 1024u << 16;
    r_s0 = r_s0 + -1;
L_800476B0:;
    CYCLES(2);
    cond = (r_s0 == r_t0);
    if (cond) goto L_800477F8;
    CYCLES(8);
    r_v1 = 32775u << 16;
    r_v1 = LW(r_v1 + 29588);
    r_v0 = LW(r_v1 + 0);
    r_v0 = r_v0 & r_a3;
    cond = (r_v0 != 0);
    if (cond) goto L_800476F4;
    CYCLES(5);
    r_v0 = LW(r_v1 + 0);
    r_v0 = r_v0 & r_a2;
    cond = (r_v0 != 0);
    if (cond) goto L_8004771C;
    CYCLES(2);
    r_s0 = r_s0 + -1;
    goto L_800476B0;

L_800476F4:;
    CYCLES(8);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29600);
    r_v0 = LW(r_v0 + 0);
    r_v0 = r_v0 & r_a0;
    cond = (r_v0 != 0);
    r_s0 = r_s0 + -1;
    if (cond) goto L_800476B0;
    CYCLES(2);
    r_s0 = r_s0 + 1;
    SW(r_v1 + 0, r_a1);
L_8004771C:;
    CYCLES(8);
    r_a0 = 32775u << 16;
    r_a0 = LW(r_a0 + 29588);
    r_v0 = LW(r_a0 + 0);
    r_v1 = 1024u << 16;
    r_v0 = r_v0 & r_v1;
    cond = (r_v0 != 0);
    r_s0 = 128u << 16;
    if (cond) goto L_8004781C;
    CYCLES(4);
    r_a1 = 0 + -1;
    r_v1 = r_a0 + 0;
    r_a0 = 1024u << 16;
    r_s0 = r_s0 + -1;
L_8004774C:;
    CYCLES(2);
    cond = (r_s0 == r_a1);
    if (cond) goto L_80047808;
    CYCLES(5);
    r_v0 = LW(r_v1 + 0);
    r_v0 = r_v0 & r_a0;
    cond = (r_v0 == 0);
    r_s0 = r_s0 + -1;
    if (cond) goto L_8004774C;
    CYCLES(2);
    goto L_8004781C;

L_80047770:;
    CYCLES(7);
    r_v1 = 32775u << 16;
    r_v1 = LW(r_v1 + 29576);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29580);
    cond = (r_v1 == r_v0);
    if (cond) goto L_800477AC;
    CYCLES(8);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29576);
    r_v1 = 32775u << 16;
    r_v1 = LW(r_v1 + 29580);
    r_v0 = r_v0 - r_v1;
    r_v0 = r_v0 & 63u;
    goto L_8004781C;

L_800477AC:;
    CYCLES(8);
    r_a0 = 32775u << 16;
    r_a0 = LW(r_a0 + 29588);
    r_v0 = LW(r_a0 + 0);
    r_v1 = 4096u << 16;
    r_v0 = r_v0 & r_v1;
    cond = (r_v0 == 0);
    r_v0 = 0 | 1u;
    if (cond) goto L_8004781C;
    CYCLES(5);
    r_v0 = LW(r_a0 + 0);
    r_v1 = 1024u << 16;
    r_v0 = r_v0 & r_v1;
    cond = (r_v0 == 0);
    r_v0 = 0 | 1u;
    if (cond) goto L_80047818;
    CYCLES(2);
    goto L_8004781C;

L_800477E8:;
    CYCLES(2);
    r_v0 = psx_func_80046738(r_a0, r_a1, r_a2, r_a3);
    CYCLES(2);
    r_v0 = 0 + -1;
    goto L_8004781C;

L_800477F8:;
    CYCLES(2);
    r_v0 = psx_func_80046738(r_a0, r_a1, r_a2, r_a3);
    CYCLES(2);
    r_v0 = 0 + -1;
    goto L_8004781C;

L_80047808:;
    CYCLES(2);
    r_v0 = psx_func_80046738(r_a0, r_a1, r_a2, r_a3);
    CYCLES(2);
    r_v0 = 0 + -1;
    goto L_8004781C;

L_80047818:;
    CYCLES(1);
    r_v0 = 0 + 0;
L_8004781C:;
    CYCLES(6);
    r_ra = LW(g_sp + 28);
    r_s2 = LW(g_sp + 24);
    r_s1 = LW(g_sp + 20);
    r_s0 = LW(g_sp + 16);
    g_sp = g_sp + 32;
    return r_v0;

    return r_v0;
}

u32 psx_func_80047834(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(3);
    g_sp = g_sp + -8;
    cond = (r_a2 == 0);
    r_v1 = r_a2 + -1;
    if (cond) goto L_8004785C;
    CYCLES(1);
    r_a2 = 0 + -1;
L_80047844:;
    CYCLES(6);
    r_v0 = LB(r_a1 + 0);
    r_a1 = r_a1 + 1;
    r_v1 = r_v1 + -1;
    SB(r_a0 + 0, r_v0);
    cond = (r_v1 != r_a2);
    r_a0 = r_a0 + 1;
    if (cond) goto L_80047844;

L_8004785C:;
    CYCLES(2);
    g_sp = g_sp + 8;
    return r_v0;

    return r_v0;
}

u32 psx_func_80047864(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(3);
    g_sp = g_sp + -8;
    cond = (r_a2 == 0);
    r_v0 = r_a2 + -1;
    if (cond) goto L_80047884;
    CYCLES(1);
    r_v1 = 0 + -1;
L_80047874:;
    CYCLES(4);
    SB(r_a0 + 0, r_a1);
    r_v0 = r_v0 + -1;
    cond = (r_v0 != r_v1);
    r_a0 = r_a0 + 1;
    if (cond) goto L_80047874;

L_80047884:;
    CYCLES(2);
    g_sp = g_sp + 8;
    return r_v0;

    return r_v0;
}

u32 psx_func_8004788C(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(11);
    g_sp = g_sp + -40;
    SW(g_sp + 32, r_ra);
    SW(g_sp + 28, r_s3);
    SW(g_sp + 24, r_s2);
    SW(g_sp + 20, r_s1);
    SW(g_sp + 16, r_s0);
    r_s0 = r_a0 + 0;
    r_s1 = r_a1 + 0;
    r_s3 = r_a2 + 0;
    r_s2 = r_a3 + 0;
    r_v0 = psx_func_80045718(r_a0, r_a1, r_a2, r_a3);
    CYCLES(2);
    cond = (r_v0 == 0);
    r_v1 = r_s0 & 3u;
    if (cond) goto L_800478DC;
    CYCLES(7);
    r_v1 = r_v1 << 9;
    r_v0 = r_s1 & 3u;
    r_v0 = r_v0 << 7;
    r_v1 = r_v1 | r_v0;
    r_v0 = r_s2 & 768u;
    r_v0 = (u32)((s32)r_v0 >> 3);
    goto L_800478F4;

L_800478DC:;
    CYCLES(6);
    r_v1 = r_v1 << 7;
    r_v0 = r_s1 & 3u;
    r_v0 = r_v0 << 5;
    r_v1 = r_v1 | r_v0;
    r_v0 = r_s2 & 256u;
    r_v0 = (u32)((s32)r_v0 >> 4);
L_800478F4:;
    CYCLES(11);
    r_v1 = r_v1 | r_v0;
    r_v0 = r_s3 & 1023u;
    r_v0 = (u32)((s32)r_v0 >> 6);
    r_v0 = r_v1 | r_v0;
    r_ra = LW(g_sp + 32);
    r_s3 = LW(g_sp + 28);
    r_s2 = LW(g_sp + 24);
    r_s1 = LW(g_sp + 20);
    r_s0 = LW(g_sp + 16);
    g_sp = g_sp + 40;
    return r_v0;

    return r_v0;
}

u32 psx_func_80047920(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(6);
    r_v0 = r_a1 << 6;
    r_a0 = (u32)((s32)r_a0 >> 4);
    r_a0 = r_a0 & 63u;
    r_v0 = r_v0 | r_a0;
    r_v0 = r_v0 & 65535u;
    return r_v0;

    return r_v0;
}

u32 psx_func_80047938(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(5);
    g_sp = g_sp + -32;
    SW(g_sp + 28, r_ra);
    SW(g_sp + 24, r_s0);
    r_s0 = r_a0 + 0;
    r_v0 = psx_func_80045718(r_a0, r_a1, r_a2, r_a3);
    CYCLES(2);
    cond = (r_v0 == 0);
    if (cond) goto L_8004797C;
    CYCLES(10);
    r_a3 = r_s0 & 65535u;
    r_v0 = r_a3 << 3;
    r_v0 = r_v0 & 768u;
    SW(g_sp + 16, r_v0);
    r_a0 = 32769u << 16;
    r_a0 = r_a0 + 4024;
    r_a1 = r_a3 >> 9;
    r_a1 = r_a1 & 3u;
    r_a2 = r_a3 >> 7;
    goto L_800479A0;

L_8004797C:;
    CYCLES(9);
    r_a3 = r_s0 & 65535u;
    r_v0 = r_a3 << 4;
    r_v0 = r_v0 & 256u;
    SW(g_sp + 16, r_v0);
    r_a0 = 32769u << 16;
    r_a0 = r_a0 + 4024;
    r_a1 = r_a3 >> 7;
    r_a1 = r_a1 & 3u;
    r_a2 = r_a3 >> 5;
L_800479A0:;
    CYCLES(6);
    r_a2 = r_a2 & 3u;
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29552);
    r_a3 = r_a3 << 6;
    r_a3 = r_a3 & 1984u;
    r_ra = 0;   /* return address, never read back */
    r_v0 = psx_dispatch(r_v0, r_a0, r_a1, r_a2, r_a3, r_t1);
    CYCLES(4);
    r_ra = LW(g_sp + 28);
    r_s0 = LW(g_sp + 24);
    g_sp = g_sp + 32;
    return r_v0;

    return r_v0;
}

u32 psx_func_800479C8(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(12);
    g_sp = g_sp + -24;
    SW(g_sp + 16, r_ra);
    r_a2 = r_a0 + 0;
    r_a0 = 32769u << 16;
    r_a0 = r_a0 + 4048;
    r_a1 = r_a2 & 63u;
    r_a1 = r_a1 << 4;
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29552);
    r_a2 = r_a2 & 65535u;
    r_a2 = r_a2 >> 6;
    r_ra = 0;   /* return address, never read back */
    r_v0 = psx_dispatch(r_v0, r_a0, r_a1, r_a2, r_a3, r_t1);
    CYCLES(4);
    r_ra = LW(g_sp + 16);
    g_sp = g_sp + 24;
    return r_v0;

    return r_v0;
}

u32 psx_func_80047A08(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(7);
    r_v0 = LW(r_a0 + 0);
    r_v1 = 255u << 16;
    r_v1 = r_v1 | 65535u;
    r_v0 = r_v0 & r_v1;
    r_v1 = 32768u << 16;
    r_v0 = r_v0 | r_v1;
    return r_v0;

    return r_v0;
}

u32 psx_func_80047A24(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(7);
    r_v0 = LW(r_a0 + 0);
    r_v1 = 255u << 16;
    r_v1 = r_v1 | 65535u;
    r_v0 = r_v0 & r_v1;
    r_v0 = r_v0 ^ r_v1;
    r_v0 = (r_v0 < (u32)1u);
    return r_v0;

    return r_v0;
}

u32 psx_AddPrim(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(15);
    r_a2 = 255u << 16;
    r_a2 = r_a2 | 65535u;
    r_v0 = LW(r_a1 + 0);
    r_v1 = LW(r_a0 + 0);
    r_a3 = 65280u << 16;
    r_v0 = r_v0 & r_a3;
    r_v1 = r_v1 & r_a2;
    r_v0 = r_v0 | r_v1;
    SW(r_a1 + 0, r_v0);
    r_v0 = LW(r_a0 + 0);
    r_a1 = r_a1 & r_a2;
    r_v0 = r_v0 & r_a3;
    r_v0 = r_v0 | r_a1;
    SW(r_a0 + 0, r_v0);
    return r_v0;

    return r_v0;
}

u32 psx_func_80047A7C(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(15);
    r_a3 = 255u << 16;
    r_a3 = r_a3 | 65535u;
    r_v0 = LW(r_a2 + 0);
    r_v1 = LW(r_a0 + 0);
    r_t0 = 65280u << 16;
    r_v0 = r_v0 & r_t0;
    r_v1 = r_v1 & r_a3;
    r_v0 = r_v0 | r_v1;
    SW(r_a2 + 0, r_v0);
    r_v0 = LW(r_a0 + 0);
    r_a1 = r_a1 & r_a3;
    r_v0 = r_v0 & r_t0;
    r_v0 = r_v0 | r_a1;
    SW(r_a0 + 0, r_v0);
    return r_v0;

    return r_v0;
}

u32 psx_func_80047AB8(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(10);
    r_a2 = 255u << 16;
    r_v1 = LW(r_a1 + 0);
    r_v0 = LW(r_a0 + 0);
    r_a2 = r_a2 | 65535u;
    r_a1 = 65280u << 16;
    r_v0 = r_v0 & r_a1;
    r_v1 = r_v1 & r_a2;
    r_v0 = r_v0 | r_v1;
    SW(r_a0 + 0, r_v0);
    return r_v0;

    return r_v0;
}

u32 psx_TermPrim(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(6);
    r_v0 = LW(r_a0 + 0);
    r_v1 = 255u << 16;
    r_v1 = r_v1 | 65535u;
    r_v0 = r_v0 | r_v1;
    SW(r_a0 + 0, r_v0);
    return r_v0;

    return r_v0;
}

u32 psx_SetSemiTrans(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(2);
    cond = (r_a1 == 0);
    if (cond) goto L_80047B0C;
    CYCLES(3);
    r_v0 = LB(r_a0 + 7);
    r_v0 = r_v0 | 2u;
    goto L_80047B18;

L_80047B0C:;
    CYCLES(3);
    r_v0 = LB(r_a0 + 7);
    r_v0 = r_v0 & 253u;
L_80047B18:;
    CYCLES(2);
    SB(r_a0 + 7, r_v0);
    return r_v0;

    return r_v0;
}

u32 psx_SetShadeTex(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(2);
    cond = (r_a1 == 0);
    if (cond) goto L_80047B34;
    CYCLES(3);
    r_v0 = LB(r_a0 + 7);
    r_v0 = r_v0 | 1u;
    goto L_80047B40;

L_80047B34:;
    CYCLES(3);
    r_v0 = LB(r_a0 + 7);
    r_v0 = r_v0 & 254u;
L_80047B40:;
    CYCLES(2);
    SB(r_a0 + 7, r_v0);
    return r_v0;

    return r_v0;
}

u32 psx_SetPolyF3(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(5);
    r_v0 = 0 | 4u;
    SB(r_a0 + 3, r_v0);
    r_v0 = 0 | 32u;
    SB(r_a0 + 7, r_v0);
    return r_v0;

    return r_v0;
}

u32 psx_SetPolyFT3(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(5);
    r_v0 = 0 | 7u;
    SB(r_a0 + 3, r_v0);
    r_v0 = 0 | 36u;
    SB(r_a0 + 7, r_v0);
    return r_v0;

    return r_v0;
}

u32 psx_SetPolyG3(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(5);
    r_v0 = 0 | 6u;
    SB(r_a0 + 3, r_v0);
    r_v0 = 0 | 48u;
    SB(r_a0 + 7, r_v0);
    return r_v0;

    return r_v0;
}

u32 psx_SetPolyGT3(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(5);
    r_v0 = 0 | 9u;
    SB(r_a0 + 3, r_v0);
    r_v0 = 0 | 52u;
    SB(r_a0 + 7, r_v0);
    return r_v0;

    return r_v0;
}

u32 psx_SetPolyF4(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(5);
    r_v0 = 0 | 5u;
    SB(r_a0 + 3, r_v0);
    r_v0 = 0 | 40u;
    SB(r_a0 + 7, r_v0);
    return r_v0;

    return r_v0;
}

u32 psx_SetPolyFT4(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(5);
    r_v0 = 0 | 9u;
    SB(r_a0 + 3, r_v0);
    r_v0 = 0 | 44u;
    SB(r_a0 + 7, r_v0);
    return r_v0;

    return r_v0;
}

u32 psx_SetPolyG4(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(5);
    r_v0 = 0 | 8u;
    SB(r_a0 + 3, r_v0);
    r_v0 = 0 | 56u;
    SB(r_a0 + 7, r_v0);
    return r_v0;

    return r_v0;
}

u32 psx_SetPolyGT4(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(5);
    r_v0 = 0 | 12u;
    SB(r_a0 + 3, r_v0);
    r_v0 = 0 | 60u;
    SB(r_a0 + 7, r_v0);
    return r_v0;

    return r_v0;
}

u32 psx_SetSprt8(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(5);
    r_v0 = 0 | 3u;
    SB(r_a0 + 3, r_v0);
    r_v0 = 0 | 116u;
    SB(r_a0 + 7, r_v0);
    return r_v0;

    return r_v0;
}

u32 psx_SetSprt16(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(5);
    r_v0 = 0 | 3u;
    SB(r_a0 + 3, r_v0);
    r_v0 = 0 | 124u;
    SB(r_a0 + 7, r_v0);
    return r_v0;

    return r_v0;
}

u32 psx_SetSprt(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(5);
    r_v0 = 0 | 4u;
    SB(r_a0 + 3, r_v0);
    r_v0 = 0 | 100u;
    SB(r_a0 + 7, r_v0);
    return r_v0;

    return r_v0;
}

u32 psx_SetTile1(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(5);
    r_v0 = 0 | 2u;
    SB(r_a0 + 3, r_v0);
    r_v0 = 0 | 104u;
    SB(r_a0 + 7, r_v0);
    return r_v0;

    return r_v0;
}

u32 psx_SetTile8(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(5);
    r_v0 = 0 | 2u;
    SB(r_a0 + 3, r_v0);
    r_v0 = 0 | 112u;
    SB(r_a0 + 7, r_v0);
    return r_v0;

    return r_v0;
}

u32 psx_SetTile16(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(5);
    r_v0 = 0 | 2u;
    SB(r_a0 + 3, r_v0);
    r_v0 = 0 | 120u;
    SB(r_a0 + 7, r_v0);
    return r_v0;

    return r_v0;
}

u32 psx_SetTile(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(5);
    r_v0 = 0 | 3u;
    SB(r_a0 + 3, r_v0);
    r_v0 = 0 | 96u;
    SB(r_a0 + 7, r_v0);
    return r_v0;

    return r_v0;
}

u32 psx_SetFill(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(5);
    r_v0 = 0 | 3u;
    SB(r_a0 + 3, r_v0);
    r_v0 = 0 | 2u;
    SB(r_a0 + 7, r_v0);
    return r_v0;

    return r_v0;
}

u32 psx_SetLineF2(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(5);
    r_v0 = 0 | 3u;
    SB(r_a0 + 3, r_v0);
    r_v0 = 0 | 64u;
    SB(r_a0 + 7, r_v0);
    return r_v0;

    return r_v0;
}

u32 psx_SetLineG2(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(5);
    r_v0 = 0 | 4u;
    SB(r_a0 + 3, r_v0);
    r_v0 = 0 | 80u;
    SB(r_a0 + 7, r_v0);
    return r_v0;

    return r_v0;
}

u32 psx_SetLineF3(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(5);
    r_v0 = 0 | 5u;
    SB(r_a0 + 3, r_v0);
    r_v0 = 0 | 72u;
    SB(r_a0 + 7, r_v0);
    return r_v0;

    return r_v0;
}

u32 psx_SetLineG3(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(8);
    r_v0 = 0 | 7u;
    SB(r_a0 + 3, r_v0);
    r_v0 = 0 | 88u;
    SB(r_a0 + 7, r_v0);
    r_v0 = 21845u << 16;
    r_v0 = r_v0 | 21845u;
    SW(r_a0 + 28, r_v0);
    return r_v0;

    return r_v0;
}

u32 psx_SetLineF4(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(8);
    r_v0 = 0 | 6u;
    SB(r_a0 + 3, r_v0);
    r_v0 = 0 | 76u;
    SB(r_a0 + 7, r_v0);
    r_v0 = 21845u << 16;
    r_v0 = r_v0 | 21845u;
    SW(r_a0 + 24, r_v0);
    return r_v0;

    return r_v0;
}

u32 psx_SetLineG4(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(8);
    r_v0 = 0 | 9u;
    SB(r_a0 + 3, r_v0);
    r_v0 = 0 | 92u;
    SB(r_a0 + 7, r_v0);
    r_v0 = 21845u << 16;
    r_v0 = r_v0 | 21845u;
    SW(r_a0 + 36, r_v0);
    return r_v0;

    return r_v0;
}

u32 psx_MargePrim(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(8);
    r_v0 = LB(r_a0 + 3);
    r_v1 = LB(r_a1 + 3);
    r_v0 = r_v0 + r_v1;
    r_v1 = r_v0 + 1;
    r_v0 = ((s32)r_v1 < 33);
    cond = (r_v0 == 0);
    r_v0 = 0 + 0;
    if (cond) goto L_80047D50;
    CYCLES(3);
    SB(r_a0 + 3, r_v1);
    SW(r_a1 + 0, 0);
    goto L_80047D54;

L_80047D50:;
    CYCLES(1);
    r_v0 = 0 + -1;
L_80047D54:;
    CYCLES(2);
    return r_v0;

    return r_v0;
}

u32 psx_func_80047D5C(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(15);
    g_sp = g_sp + -32;
    SW(g_sp + 28, r_ra);
    SW(g_sp + 24, r_s0);
    r_s0 = r_a0 + 0;
    r_v0 = (u32)(s32)(s16)LH(r_s0 + 6);
    r_a1 = (u32)(s32)(s16)LH(r_s0 + 0);
    r_a2 = (u32)(s32)(s16)LH(r_s0 + 2);
    r_a3 = (u32)(s32)(s16)LH(r_s0 + 4);
    SW(g_sp + 16, r_v0);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29552);
    r_a0 = 32769u << 16;
    r_a0 = r_a0 + 4064;
    r_ra = 0;   /* return address, never read back */
    r_v0 = psx_dispatch(r_v0, r_a0, r_a1, r_a2, r_a3, r_t1);
    CYCLES(8);
    r_a1 = (u32)(s32)(s16)LH(r_s0 + 8);
    r_a2 = (u32)(s32)(s16)LH(r_s0 + 10);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29552);
    r_a0 = 32769u << 16;
    r_a0 = r_a0 + 4088;
    r_ra = 0;   /* return address, never read back */
    r_v0 = psx_dispatch(r_v0, r_a0, r_a1, r_a2, r_a3, r_t1);
    CYCLES(11);
    r_v0 = (u32)(s32)(s16)LH(r_s0 + 18);
    r_a1 = (u32)(s32)(s16)LH(r_s0 + 12);
    r_a2 = (u32)(s32)(s16)LH(r_s0 + 14);
    r_a3 = (u32)(s32)(s16)LH(r_s0 + 16);
    SW(g_sp + 16, r_v0);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29552);
    r_a0 = 32769u << 16;
    r_a0 = r_a0 + 4104;
    r_ra = 0;   /* return address, never read back */
    r_v0 = psx_dispatch(r_v0, r_a0, r_a1, r_a2, r_a3, r_t1);
    CYCLES(7);
    r_a1 = LB(r_s0 + 22);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29552);
    r_a0 = 32769u << 16;
    r_a0 = r_a0 + 4128;
    r_ra = 0;   /* return address, never read back */
    r_v0 = psx_dispatch(r_v0, r_a0, r_a1, r_a2, r_a3, r_t1);
    CYCLES(7);
    r_a1 = LB(r_s0 + 23);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29552);
    r_a0 = 32769u << 16;
    r_a0 = r_a0 + 4140;
    r_ra = 0;   /* return address, never read back */
    r_v0 = psx_dispatch(r_v0, r_a0, r_a1, r_a2, r_a3, r_t1);
    CYCLES(2);
    r_v0 = psx_func_80045718(r_a0, r_a1, r_a2, r_a3);
    CYCLES(2);
    cond = (r_v0 == 0);
    if (cond) goto L_80047E54;
    CYCLES(10);
    r_a3 = LH(r_s0 + 20);
    r_a0 = 32769u << 16;
    r_a0 = r_a0 + 4024;
    r_v0 = r_a3 << 3;
    r_v0 = r_v0 & 768u;
    SW(g_sp + 16, r_v0);
    r_a1 = r_a3 >> 9;
    r_a1 = r_a1 & 3u;
    r_a2 = r_a3 >> 7;
    goto L_80047E78;

L_80047E54:;
    CYCLES(9);
    r_a3 = LH(r_s0 + 20);
    r_a0 = 32769u << 16;
    r_a0 = r_a0 + 4024;
    r_v0 = r_a3 << 4;
    r_v0 = r_v0 & 256u;
    SW(g_sp + 16, r_v0);
    r_a1 = r_a3 >> 7;
    r_a1 = r_a1 & 3u;
    r_a2 = r_a3 >> 5;
L_80047E78:;
    CYCLES(6);
    r_a2 = r_a2 & 3u;
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29552);
    r_a3 = r_a3 << 6;
    r_a3 = r_a3 & 1984u;
    r_ra = 0;   /* return address, never read back */
    r_v0 = psx_dispatch(r_v0, r_a0, r_a1, r_a2, r_a3, r_t1);
    CYCLES(4);
    r_ra = LW(g_sp + 28);
    r_s0 = LW(g_sp + 24);
    g_sp = g_sp + 32;
    return r_v0;

    return r_v0;
}

u32 psx_func_80047EA0(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(15);
    g_sp = g_sp + -32;
    SW(g_sp + 28, r_ra);
    SW(g_sp + 24, r_s0);
    r_s0 = r_a0 + 0;
    r_v0 = (u32)(s32)(s16)LH(r_s0 + 6);
    r_a1 = (u32)(s32)(s16)LH(r_s0 + 0);
    r_a2 = (u32)(s32)(s16)LH(r_s0 + 2);
    r_a3 = (u32)(s32)(s16)LH(r_s0 + 4);
    SW(g_sp + 16, r_v0);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29552);
    r_a0 = 32769u << 16;
    r_a0 = r_a0 + 4152;
    r_ra = 0;   /* return address, never read back */
    r_v0 = psx_dispatch(r_v0, r_a0, r_a1, r_a2, r_a3, r_t1);
    CYCLES(11);
    r_v0 = (u32)(s32)(s16)LH(r_s0 + 14);
    r_a1 = (u32)(s32)(s16)LH(r_s0 + 8);
    r_a2 = (u32)(s32)(s16)LH(r_s0 + 10);
    r_a3 = (u32)(s32)(s16)LH(r_s0 + 12);
    SW(g_sp + 16, r_v0);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29552);
    r_a0 = 32769u << 16;
    r_a0 = r_a0 + 4180;
    r_ra = 0;   /* return address, never read back */
    r_v0 = psx_dispatch(r_v0, r_a0, r_a1, r_a2, r_a3, r_t1);
    CYCLES(7);
    r_a1 = LB(r_s0 + 16);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29552);
    r_a0 = 32769u << 16;
    r_a0 = r_a0 + 4208;
    r_ra = 0;   /* return address, never read back */
    r_v0 = psx_dispatch(r_v0, r_a0, r_a1, r_a2, r_a3, r_t1);
    CYCLES(7);
    r_a1 = LB(r_s0 + 17);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29552);
    r_a0 = 32769u << 16;
    r_a0 = r_a0 + 4220;
    r_ra = 0;   /* return address, never read back */
    r_v0 = psx_dispatch(r_v0, r_a0, r_a1, r_a2, r_a3, r_t1);
    CYCLES(4);
    r_ra = LW(g_sp + 28);
    r_s0 = LW(g_sp + 24);
    g_sp = g_sp + 32;
    return r_v0;

    return r_v0;
}

u32 psx_func_80047F50(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(18);
    g_sp = g_sp + -48;
    SW(g_sp + 40, r_ra);
    SW(g_sp + 36, r_s3);
    SW(g_sp + 32, r_s2);
    SW(g_sp + 28, r_s1);
    SW(g_sp + 24, r_s0);
    r_t0 = r_a0 + 0;
    r_s0 = r_a1 + 0;
    r_s3 = LW(g_sp + 64);
    r_v1 = LW(g_sp + 68);
    r_v0 = LW(g_sp + 72);
    r_s1 = r_a3 + 0;
    SH(g_sp + 16, r_s1);
    SH(g_sp + 18, r_s3);
    SH(g_sp + 22, r_v0);
    r_v0 = 0 | 1u;
    cond = (r_s0 == r_v0);
    r_s2 = r_a2 + 0;
    if (cond) goto L_80047FE0;
    CYCLES(3);
    r_v0 = ((s32)r_s0 < 2);
    cond = (r_v0 == 0);
    if (cond) goto L_80047FB4;
    CYCLES(2);
    cond = (r_s0 == 0);
    r_a0 = g_sp + 16;
    if (cond) goto L_80047FC8;
    CYCLES(2);
    goto L_80047FFC;

L_80047FB4:;
    CYCLES(3);
    r_v0 = 0 | 2u;
    cond = (r_s0 == r_v0);
    r_a0 = g_sp + 16;
    if (cond) goto L_80047FF4;
    CYCLES(2);
    goto L_80047FFC;

L_80047FC8:;
    CYCLES(2);
    cond = ((s32)r_v1 >= 0);
    r_v0 = r_v1 + 0;
    if (cond) goto L_80047FD4;
    CYCLES(1);
    r_v0 = r_v1 + 3;
L_80047FD4:;
    CYCLES(3);
    r_v0 = (u32)((s32)r_v0 >> 2);
    SH(g_sp + 20, r_v0);
    goto L_80047FF8;

L_80047FE0:;
    CYCLES(5);
    r_v0 = r_v1 >> 31;
    r_v0 = r_v1 + r_v0;
    r_v0 = (u32)((s32)r_v0 >> 1);
    SH(g_sp + 20, r_v0);
    goto L_80047FF8;

L_80047FF4:;
    CYCLES(1);
    SH(g_sp + 20, r_v1);
L_80047FF8:;
    CYCLES(1);
    r_a0 = g_sp + 16;
L_80047FFC:;
    CYCLES(2);
    r_a1 = r_t0 + 0;
    r_v0 = psx_func_80045854(r_a0, r_a1, r_a2, r_a3);
    CYCLES(5);
    r_a0 = r_s0 + 0;
    r_a1 = r_s2 + 0;
    r_a2 = r_s1 + 0;
    r_a3 = r_s3 + 0;
    r_v0 = psx_func_8004788C(r_a0, r_a1, r_a2, r_a3);
    CYCLES(8);
    r_v0 = r_v0 & 65535u;
    r_ra = LW(g_sp + 40);
    r_s3 = LW(g_sp + 36);
    r_s2 = LW(g_sp + 32);
    r_s1 = LW(g_sp + 28);
    r_s0 = LW(g_sp + 24);
    g_sp = g_sp + 48;
    return r_v0;

    return r_v0;
}

u32 psx_func_80048038(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(16);
    g_sp = g_sp + -40;
    SW(g_sp + 32, r_ra);
    SW(g_sp + 28, r_s1);
    SW(g_sp + 24, r_s0);
    r_v1 = r_a0 + 0;
    r_s0 = r_a1 + 0;
    r_s1 = r_a2 + 0;
    SH(g_sp + 16, r_s0);
    SH(g_sp + 18, r_s1);
    r_v0 = 0 | 256u;
    SH(g_sp + 20, r_v0);
    r_v0 = 0 | 1u;
    SH(g_sp + 22, r_v0);
    r_a0 = g_sp + 16;
    r_a1 = r_v1 + 0;
    r_v0 = psx_func_80045854(r_a0, r_a1, r_a2, r_a3);
    CYCLES(3);
    r_a0 = r_s0 + 0;
    r_a1 = r_s1 + 0;
    r_v0 = psx_func_80047920(r_a0, r_a1, r_a2, r_a3);
    CYCLES(6);
    r_v0 = r_v0 & 65535u;
    r_ra = LW(g_sp + 32);
    r_s1 = LW(g_sp + 28);
    r_s0 = LW(g_sp + 24);
    g_sp = g_sp + 40;
    return r_v0;

    return r_v0;
}

u32 psx_func_8004809C(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(28);
    g_sp = g_sp + -24;
    r_v1 = LW(g_sp + 40);
    SW(g_sp + 20, r_ra);
    SW(g_sp + 16, r_s0);
    r_s0 = r_a0 + 0;
    SH(r_s0 + 0, r_a1);
    SH(r_s0 + 2, r_a2);
    SH(r_s0 + 4, r_a3);
    SH(r_s0 + 12, 0);
    SH(r_s0 + 14, 0);
    SH(r_s0 + 16, 0);
    SH(r_s0 + 18, 0);
    SB(r_s0 + 25, 0);
    SB(r_s0 + 26, 0);
    SB(r_s0 + 27, 0);
    r_v0 = 0 | 1u;
    SB(r_s0 + 22, r_v0);
    SH(r_s0 + 8, r_a1);
    SH(r_s0 + 10, r_a2);
    r_a0 = 0 + 0;
    r_a1 = 0 + 0;
    r_a2 = 0 | 640u;
    r_a3 = 0 + 0;
    SH(r_s0 + 6, r_v1);
    r_v1 = r_v1 ^ 480u;
    r_v1 = (0 < r_v1);
    SB(r_s0 + 23, r_v1);
    r_v0 = psx_func_8004788C(r_a0, r_a1, r_a2, r_a3);
    CYCLES(7);
    SH(r_s0 + 20, r_v0);
    SB(r_s0 + 24, 0);
    r_v0 = r_s0 + 0;
    r_ra = LW(g_sp + 20);
    r_s0 = LW(g_sp + 16);
    g_sp = g_sp + 24;
    return r_v0;

    return r_v0;
}

u32 psx_func_80048128(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(13);
    r_v1 = LW(g_sp + 16);
    r_v0 = r_a0 + 0;
    SH(r_v0 + 0, r_a1);
    SH(r_v0 + 2, r_a2);
    SH(r_v0 + 4, r_a3);
    SH(r_v0 + 8, 0);
    SH(r_v0 + 10, 0);
    SH(r_v0 + 12, 0);
    SH(r_v0 + 14, 0);
    SB(r_v0 + 17, 0);
    SB(r_v0 + 16, 0);
    SH(r_v0 + 6, r_v1);
    return r_v0;

    return r_v0;
}

u32 psx_func_8004815C(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(9);
    g_sp = g_sp + -24;
    SW(g_sp + 16, r_ra);
    r_a2 = r_a0 + 0;
    r_a0 = 32776u << 16;
    r_a0 = r_a0 + -30904;
    r_a1 = 32775u << 16;
    r_a1 = r_a1 + 29628;
    r_v0 = psx_func_80048198(r_a0, r_a1, r_a2, r_a3);
    CYCLES(6);
    r_v0 = 32776u << 16;
    r_v0 = r_v0 + -30904;
    r_ra = LW(g_sp + 16);
    g_sp = g_sp + 24;
    return r_v0;

    return r_v0;
}

u32 psx_func_80048198(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;

L_80048198:;
    CYCLES(1);
    SW(g_sp + 4, r_a1);
L_8004819C:;
    CYCLES(1);
    SW(g_sp + 8, r_a2);
L_800481A0:;
    CYCLES(1);
    SW(g_sp + 12, r_a3);
L_800481A4:;
    CYCLES(1);
    g_sp = g_sp + -584;
L_800481A8:;
    CYCLES(1);
    SW(g_sp + 580, r_ra);
L_800481AC:;
    CYCLES(1);
    SW(g_sp + 576, r_s6);
L_800481B0:;
    CYCLES(1);
    SW(g_sp + 572, r_s5);
L_800481B4:;
    CYCLES(1);
    SW(g_sp + 568, r_s4);
L_800481B8:;
    CYCLES(1);
    SW(g_sp + 564, r_s3);
L_800481BC:;
    CYCLES(1);
    SW(g_sp + 560, r_s2);
L_800481C0:;
    CYCLES(1);
    SW(g_sp + 556, r_s1);
L_800481C4:;
    CYCLES(1);
    SW(g_sp + 552, r_s0);
L_800481C8:;
    CYCLES(1);
    SW(g_sp + 588, r_a1);
L_800481CC:;
    CYCLES(1);
    r_v0 = g_sp + 592;
L_800481D0:;
    CYCLES(1);
    SW(g_sp + 544, r_v0);
L_800481D4:;
    CYCLES(1);
    r_s2 = LB(r_a1 + 0);
L_800481D8:;
    CYCLES(1);
    r_s4 = r_a0 + 0;
L_800481DC:;
    CYCLES(2);
    cond = (r_s2 == 0);
    r_s3 = 0 + 0;
    if (cond) goto L_800489B8;

    goto A_800481E0;
L_800481E0:;
    r_s3 = 0 + 0;
A_800481E0:;
L_800481E4:;
    CYCLES(1);
    r_s5 = 0 | 45u;
L_800481E8:;
    CYCLES(1);
    r_s6 = 0 | 43u;
L_800481EC:;
    CYCLES(1);
    r_v0 = 0 | 37u;
L_800481F0:;
    CYCLES(2);
    cond = (r_s2 != r_v0);
    r_v0 = r_s4 + r_s3;
    if (cond) goto L_800488FC;

    goto A_800481F4;
L_800481F4:;
    r_v0 = r_s4 + r_s3;
A_800481F4:;
L_800481F8:;
    CYCLES(1);
    r_a1 = 32775u << 16;
L_800481FC:;
    CYCLES(1);
    r_a1 = r_a1 + 26748;
L_80048200:;
    CYCLES(1);
    r_v0 = LW(r_a1 + 0);
L_80048204:;
    CYCLES(1);
    r_v1 = LW(r_a1 + 4);
L_80048208:;
    CYCLES(1);
    r_a0 = LW(r_a1 + 8);
L_8004820C:;
    CYCLES(1);
    SW(g_sp + 528, r_v0);
L_80048210:;
    CYCLES(1);
    SW(g_sp + 532, r_v1);
L_80048214:;
    CYCLES(1);
    SW(g_sp + 536, r_a0);
L_80048218:;
    CYCLES(1);
    r_a2 = 0 | 32u;
L_8004821C:;
    CYCLES(1);
    r_a1 = 0 | 35u;
L_80048220:;
    CYCLES(1);
    r_v1 = 0 | 48u;
L_80048224:;
    CYCLES(1);
    r_a0 = LW(g_sp + 588);
L_80048228:;
    CYCLES(1);
L_8004822C:;
    CYCLES(1);
    r_v0 = r_a0 + 1;
L_80048230:;
    CYCLES(1);
    SW(g_sp + 588, r_v0);
L_80048234:;
    CYCLES(1);
    r_s2 = LB(r_a0 + 1);
L_80048238:;
    CYCLES(1);
L_8004823C:;
    CYCLES(2);
    cond = (r_s2 != r_s5);
    if (cond) goto L_80048258;

    goto A_80048240;
L_80048240:;
A_80048240:;
L_80048244:;
    CYCLES(1);
    r_v0 = LW(g_sp + 528);
L_80048248:;
    CYCLES(1);
L_8004824C:;
    CYCLES(1);
    r_v0 = r_v0 | 1u;
L_80048250:;
    CYCLES(2);
    SW(g_sp + 528, r_v0);
    goto L_80048224;

    goto A_80048254;
L_80048254:;
    SW(g_sp + 528, r_v0);
A_80048254:;
L_80048258:;
    CYCLES(2);
    cond = (r_s2 != r_s6);
    if (cond) goto L_80048274;

    goto A_8004825C;
L_8004825C:;
A_8004825C:;
L_80048260:;
    CYCLES(1);
    r_v0 = LW(g_sp + 528);
L_80048264:;
    CYCLES(1);
L_80048268:;
    CYCLES(1);
    r_v0 = r_v0 | 2u;
L_8004826C:;
    CYCLES(2);
    SW(g_sp + 528, r_v0);
    goto L_80048224;

    goto A_80048270;
L_80048270:;
    SW(g_sp + 528, r_v0);
A_80048270:;
L_80048274:;
    CYCLES(2);
    cond = (r_s2 != r_a2);
    if (cond) goto L_80048284;

    goto A_80048278;
L_80048278:;
A_80048278:;
L_8004827C:;
    CYCLES(2);
    SB(g_sp + 529, r_s2);
    goto L_80048224;

    goto A_80048280;
L_80048280:;
    SB(g_sp + 529, r_s2);
A_80048280:;
L_80048284:;
    CYCLES(2);
    cond = (r_s2 != r_a1);
    if (cond) goto L_800482A0;

    goto A_80048288;
L_80048288:;
A_80048288:;
L_8004828C:;
    CYCLES(1);
    r_v0 = LW(g_sp + 528);
L_80048290:;
    CYCLES(1);
L_80048294:;
    CYCLES(1);
    r_v0 = r_v0 | 4u;
L_80048298:;
    CYCLES(2);
    SW(g_sp + 528, r_v0);
    goto L_80048224;

    goto A_8004829C;
L_8004829C:;
    SW(g_sp + 528, r_v0);
A_8004829C:;
L_800482A0:;
    CYCLES(2);
    cond = (r_s2 != r_v1);
    r_v0 = 0 | 42u;
    if (cond) goto L_800482BC;

    goto A_800482A4;
L_800482A4:;
    r_v0 = 0 | 42u;
A_800482A4:;
L_800482A8:;
    CYCLES(1);
    r_v0 = LW(g_sp + 528);
L_800482AC:;
    CYCLES(1);
L_800482B0:;
    CYCLES(1);
    r_v0 = r_v0 | 8u;
L_800482B4:;
    CYCLES(2);
    SW(g_sp + 528, r_v0);
    goto L_80048224;

    goto A_800482B8;
L_800482B8:;
    SW(g_sp + 528, r_v0);
A_800482B8:;
L_800482BC:;
    CYCLES(2);
    cond = (r_s2 != r_v0);
    r_v0 = r_s2 + -48;
    if (cond) goto L_80048348;

    goto A_800482C0;
L_800482C0:;
    r_v0 = r_s2 + -48;
A_800482C0:;
L_800482C4:;
    CYCLES(1);
    r_v1 = LW(g_sp + 544);
L_800482C8:;
    CYCLES(1);
L_800482CC:;
    CYCLES(1);
    r_v0 = r_v1 + 4;
L_800482D0:;
    CYCLES(1);
    SW(g_sp + 544, r_v0);
L_800482D4:;
    CYCLES(1);
    r_v0 = LW(r_v1 + 0);
L_800482D8:;
    CYCLES(1);
L_800482DC:;
    CYCLES(2);
    cond = ((s32)r_v0 >= 0);
    SW(g_sp + 532, r_v0);
    if (cond) goto L_800482F8;

    goto A_800482E0;
L_800482E0:;
    SW(g_sp + 532, r_v0);
A_800482E0:;
L_800482E4:;
    CYCLES(1);
    r_v1 = LW(g_sp + 528);
L_800482E8:;
    CYCLES(1);
    r_v0 = 0 - r_v0;
L_800482EC:;
    CYCLES(1);
    SW(g_sp + 532, r_v0);
L_800482F0:;
    CYCLES(1);
    r_v1 = r_v1 | 1u;
L_800482F4:;
    CYCLES(1);
    SW(g_sp + 528, r_v1);
L_800482F8:;
    CYCLES(1);
    r_v0 = r_a0 + 2;
L_800482FC:;
    CYCLES(1);
    SW(g_sp + 588, r_v0);
L_80048300:;
    CYCLES(1);
    r_s2 = LB(r_a0 + 2);
L_80048304:;
    CYCLES(2);
    r_v0 = 0 | 46u;
    goto L_80048354;

    goto A_80048308;
L_80048308:;
    r_v0 = 0 | 46u;
A_80048308:;
L_8004830C:;
    CYCLES(1);
    r_v1 = LW(g_sp + 532);
L_80048310:;
    CYCLES(1);
L_80048314:;
    CYCLES(1);
    r_v0 = r_v1 << 2;
L_80048318:;
    CYCLES(1);
    r_v0 = r_v0 + r_v1;
L_8004831C:;
    CYCLES(1);
    r_v0 = r_v0 << 1;
L_80048320:;
    CYCLES(1);
    r_v0 = r_v0 + -48;
L_80048324:;
    CYCLES(1);
    r_v0 = r_v0 + r_s2;
L_80048328:;
    CYCLES(1);
    SW(g_sp + 532, r_v0);
L_8004832C:;
    CYCLES(1);
    r_v1 = LW(g_sp + 588);
L_80048330:;
    CYCLES(1);
L_80048334:;
    CYCLES(1);
    r_v0 = r_v1 + 1;
L_80048338:;
    CYCLES(1);
    SW(g_sp + 588, r_v0);
L_8004833C:;
    CYCLES(1);
    r_s2 = LB(r_v1 + 1);
L_80048340:;
    CYCLES(1);
L_80048344:;
    CYCLES(1);
    r_v0 = r_s2 + -48;
L_80048348:;
    CYCLES(1);
    r_v0 = (r_v0 < (u32)10u);
L_8004834C:;
    CYCLES(2);
    cond = (r_v0 != 0);
    r_v0 = 0 | 46u;
    if (cond) goto L_8004830C;

    goto A_80048350;
L_80048350:;
    r_v0 = 0 | 46u;
A_80048350:;
L_80048354:;
    CYCLES(2);
    cond = (r_s2 != r_v0);
    if (cond) goto L_80048414;

    goto A_80048358;
L_80048358:;
A_80048358:;
L_8004835C:;
    CYCLES(1);
    r_a0 = LW(g_sp + 588);
L_80048360:;
    CYCLES(1);
L_80048364:;
    CYCLES(1);
    r_v0 = r_a0 + 1;
L_80048368:;
    CYCLES(1);
    SW(g_sp + 588, r_v0);
L_8004836C:;
    CYCLES(1);
    r_s2 = LB(r_a0 + 1);
L_80048370:;
    CYCLES(1);
    r_v0 = 0 | 42u;
L_80048374:;
    CYCLES(2);
    cond = (r_s2 != r_v0);
    r_v0 = r_s2 + -48;
    if (cond) goto L_800483E8;

    goto A_80048378;
L_80048378:;
    r_v0 = r_s2 + -48;
A_80048378:;
L_8004837C:;
    CYCLES(1);
    r_v1 = LW(g_sp + 544);
L_80048380:;
    CYCLES(1);
L_80048384:;
    CYCLES(1);
    r_v0 = r_v1 + 4;
L_80048388:;
    CYCLES(1);
    SW(g_sp + 544, r_v0);
L_8004838C:;
    CYCLES(1);
    r_v0 = LW(r_v1 + 0);
L_80048390:;
    CYCLES(1);
L_80048394:;
    CYCLES(1);
    SW(g_sp + 536, r_v0);
L_80048398:;
    CYCLES(1);
    r_v0 = r_a0 + 2;
L_8004839C:;
    CYCLES(1);
    SW(g_sp + 588, r_v0);
L_800483A0:;
    CYCLES(1);
    r_s2 = LB(r_a0 + 2);
L_800483A4:;
    CYCLES(2);
    goto L_800483F4;

    goto A_800483A8;
L_800483A8:;
A_800483A8:;
L_800483AC:;
    CYCLES(1);
    r_v1 = LW(g_sp + 536);
L_800483B0:;
    CYCLES(1);
L_800483B4:;
    CYCLES(1);
    r_v0 = r_v1 << 2;
L_800483B8:;
    CYCLES(1);
    r_v0 = r_v0 + r_v1;
L_800483BC:;
    CYCLES(1);
    r_v0 = r_v0 << 1;
L_800483C0:;
    CYCLES(1);
    r_v0 = r_v0 + -48;
L_800483C4:;
    CYCLES(1);
    r_v0 = r_v0 + r_s2;
L_800483C8:;
    CYCLES(1);
    SW(g_sp + 536, r_v0);
L_800483CC:;
    CYCLES(1);
    r_v1 = LW(g_sp + 588);
L_800483D0:;
    CYCLES(1);
L_800483D4:;
    CYCLES(1);
    r_v0 = r_v1 + 1;
L_800483D8:;
    CYCLES(1);
    SW(g_sp + 588, r_v0);
L_800483DC:;
    CYCLES(1);
    r_s2 = LB(r_v1 + 1);
L_800483E0:;
    CYCLES(1);
L_800483E4:;
    CYCLES(1);
    r_v0 = r_s2 + -48;
L_800483E8:;
    CYCLES(1);
    r_v0 = (r_v0 < (u32)10u);
L_800483EC:;
    CYCLES(2);
    cond = (r_v0 != 0);
    if (cond) goto L_800483AC;

    goto A_800483F0;
L_800483F0:;
A_800483F0:;
L_800483F4:;
    CYCLES(1);
    r_v0 = LW(g_sp + 536);
L_800483F8:;
    CYCLES(1);
L_800483FC:;
    CYCLES(2);
    cond = ((s32)r_v0 < 0);
    if (cond) goto L_80048414;

    goto A_80048400;
L_80048400:;
A_80048400:;
L_80048404:;
    CYCLES(1);
    r_v0 = LW(g_sp + 528);
L_80048408:;
    CYCLES(1);
L_8004840C:;
    CYCLES(1);
    r_v0 = r_v0 | 16u;
L_80048410:;
    CYCLES(1);
    SW(g_sp + 528, r_v0);
L_80048414:;
    CYCLES(1);
    r_v1 = LW(g_sp + 528);
L_80048418:;
    CYCLES(1);
L_8004841C:;
    CYCLES(1);
    r_v0 = r_v1 & 1u;
L_80048420:;
    CYCLES(2);
    cond = (r_v0 == 0);
    r_s1 = g_sp + 528;
    if (cond) goto L_80048434;

    goto A_80048424;
L_80048424:;
    r_s1 = g_sp + 528;
A_80048424:;
L_80048428:;
    CYCLES(1);
    r_v0 = 0 + -9;
L_8004842C:;
    CYCLES(1);
    r_v0 = r_v1 & r_v0;
L_80048430:;
    CYCLES(1);
    SW(g_sp + 528, r_v0);
L_80048434:;
    CYCLES(1);
    r_v1 = r_s2 + -76;
L_80048438:;
    CYCLES(1);
    r_v0 = 0 | 44u;
L_8004843C:;
    CYCLES(1);
    r_v0 = (r_v0 < r_v1);
L_80048440:;
    CYCLES(2);
    cond = (r_v0 != 0);
    r_v0 = 0 | 37u;
    if (cond) goto L_800488F4;

    goto A_80048444;
L_80048444:;
    r_v0 = 0 | 37u;
A_80048444:;
L_80048448:;
    CYCLES(1);
    r_v0 = r_v1 << 2;
L_8004844C:;
    CYCLES(1);
    r_at = 32769u << 16;
L_80048450:;
    CYCLES(1);
    r_at = r_at + 4272;
L_80048454:;
    CYCLES(1);
    r_at = r_at + r_v0;
L_80048458:;
    CYCLES(1);
    r_v0 = LW(r_at + 0);
L_8004845C:;
    CYCLES(1);
L_80048460:;
    CYCLES(2);
    pc_next = r_v0;
    goto DISPATCH;

    goto A_80048464;
L_80048464:;
A_80048464:;
L_80048468:;
    CYCLES(1);
    r_v0 = LW(g_sp + 528);
L_8004846C:;
    CYCLES(2);
    r_v0 = r_v0 | 32u;
    goto L_8004848C;

    goto A_80048470;
L_80048470:;
    r_v0 = r_v0 | 32u;
A_80048470:;
L_80048474:;
    CYCLES(1);
    r_v0 = LW(g_sp + 528);
L_80048478:;
    CYCLES(2);
    r_v0 = r_v0 | 64u;
    goto L_8004848C;

    goto A_8004847C;
L_8004847C:;
    r_v0 = r_v0 | 64u;
A_8004847C:;
L_80048480:;
    CYCLES(1);
    r_v0 = LW(g_sp + 528);
L_80048484:;
    CYCLES(1);
L_80048488:;
    CYCLES(1);
    r_v0 = r_v0 | 128u;
L_8004848C:;
    CYCLES(1);
    SW(g_sp + 528, r_v0);
L_80048490:;
    CYCLES(1);
    r_v1 = LW(g_sp + 588);
L_80048494:;
    CYCLES(1);
L_80048498:;
    CYCLES(1);
    r_v0 = r_v1 + 1;
L_8004849C:;
    CYCLES(1);
    SW(g_sp + 588, r_v0);
L_800484A0:;
    CYCLES(1);
    r_s2 = LB(r_v1 + 1);
L_800484A4:;
    CYCLES(2);
    r_v1 = r_s2 + -76;
    goto L_80048438;

    goto A_800484A8;
L_800484A8:;
    r_v1 = r_s2 + -76;
A_800484A8:;
L_800484AC:;
    CYCLES(1);
    r_v1 = LW(g_sp + 544);
L_800484B0:;
    CYCLES(1);
L_800484B4:;
    CYCLES(1);
    r_v0 = r_v1 + 4;
L_800484B8:;
    CYCLES(1);
    SW(g_sp + 544, r_v0);
L_800484BC:;
    CYCLES(1);
    r_v1 = LW(r_v1 + 0);
L_800484C0:;
    CYCLES(1);
    r_a0 = LW(g_sp + 528);
L_800484C4:;
    CYCLES(1);
L_800484C8:;
    CYCLES(1);
    r_v0 = r_a0 & 32u;
L_800484CC:;
    CYCLES(2);
    cond = (r_v0 == 0);
    r_v0 = r_v1 << 16;
    if (cond) goto L_800484D8;

    goto A_800484D0;
L_800484D0:;
    r_v0 = r_v1 << 16;
A_800484D0:;
L_800484D4:;
    CYCLES(1);
    r_v1 = (u32)((s32)r_v0 >> 16);
L_800484D8:;
    CYCLES(2);
    cond = ((s32)r_v1 >= 0);
    r_v0 = r_a0 & 2u;
    if (cond) goto L_800484EC;

    goto A_800484DC;
L_800484DC:;
    r_v0 = r_a0 & 2u;
A_800484DC:;
L_800484E0:;
    CYCLES(1);
    r_v1 = 0 - r_v1;
L_800484E4:;
    CYCLES(2);
    SB(g_sp + 529, r_s5);
    goto L_80048528;

    goto A_800484E8;
L_800484E8:;
    SB(g_sp + 529, r_s5);
A_800484E8:;
L_800484EC:;
    CYCLES(2);
    cond = (r_v0 == 0);
    if (cond) goto L_80048528;

    goto A_800484F0;
L_800484F0:;
A_800484F0:;
L_800484F4:;
    CYCLES(2);
    SB(g_sp + 529, r_s6);
    goto L_80048528;

    goto A_800484F8;
L_800484F8:;
    SB(g_sp + 529, r_s6);
A_800484F8:;
L_800484FC:;
    CYCLES(1);
    r_v1 = LW(g_sp + 544);
L_80048500:;
    CYCLES(1);
L_80048504:;
    CYCLES(1);
    r_v0 = r_v1 + 4;
L_80048508:;
    CYCLES(1);
    SW(g_sp + 544, r_v0);
L_8004850C:;
    CYCLES(1);
    r_v1 = LW(r_v1 + 0);
L_80048510:;
    CYCLES(1);
    r_v0 = LW(g_sp + 528);
L_80048514:;
    CYCLES(1);
L_80048518:;
    CYCLES(1);
    r_v0 = r_v0 & 32u;
L_8004851C:;
    CYCLES(2);
    cond = (r_v0 == 0);
    SB(g_sp + 529, 0);
    if (cond) goto L_80048528;

    goto A_80048520;
L_80048520:;
    SB(g_sp + 529, 0);
A_80048520:;
L_80048524:;
    CYCLES(1);
    r_v1 = r_v1 & 65535u;
L_80048528:;
    CYCLES(1);
    r_a0 = LW(g_sp + 528);
L_8004852C:;
    CYCLES(1);
L_80048530:;
    CYCLES(1);
    r_v0 = r_a0 & 16u;
L_80048534:;
    CYCLES(2);
    cond = (r_v0 != 0);
    r_v0 = r_a0 & 8u;
    if (cond) goto L_80048574;

    goto A_80048538;
L_80048538:;
    r_v0 = r_a0 & 8u;
A_80048538:;
L_8004853C:;
    CYCLES(2);
    cond = (r_v0 == 0);
    if (cond) goto L_80048560;

    goto A_80048540;
L_80048540:;
A_80048540:;
L_80048544:;
    CYCLES(1);
    r_a0 = LW(g_sp + 532);
L_80048548:;
    CYCLES(1);
    r_v0 = LB(g_sp + 529);
L_8004854C:;
    CYCLES(1);
L_80048550:;
    CYCLES(2);
    cond = (r_v0 == 0);
    SW(g_sp + 536, r_a0);
    if (cond) goto L_80048560;

    goto A_80048554;
L_80048554:;
    SW(g_sp + 536, r_a0);
A_80048554:;
L_80048558:;
    CYCLES(1);
    r_v0 = r_a0 + -1;
L_8004855C:;
    CYCLES(1);
    SW(g_sp + 536, r_v0);
L_80048560:;
    CYCLES(1);
    r_v0 = LW(g_sp + 536);
L_80048564:;
    CYCLES(1);
L_80048568:;
    CYCLES(2);
    cond = ((s32)r_v0 > 0);
    r_v0 = 0 | 1u;
    if (cond) goto L_80048574;

    goto A_8004856C;
L_8004856C:;
    r_v0 = 0 | 1u;
A_8004856C:;
L_80048570:;
    CYCLES(1);
    SW(g_sp + 536, r_v0);
L_80048574:;
    CYCLES(2);
    cond = (r_v1 == 0);
    r_s0 = 0 + 0;
    if (cond) goto L_800485AC;

    goto A_80048578;
L_80048578:;
    r_s0 = 0 + 0;
A_80048578:;
L_8004857C:;
    CYCLES(1);
    r_a0 = 0 | 10u;
L_80048580:;
    CYCLES(1);
    if (r_a0) { r_lo = r_v1 / r_a0; r_hi = r_v1 % r_a0; }
L_80048584:;
    CYCLES(2);
    cond = (r_a0 != 0);
    if (cond) goto L_80048590;

    goto A_80048588;
L_80048588:;
A_80048588:;
L_8004858C:;
    CYCLES(1);
    /* break */
L_80048590:;
    CYCLES(1);
    r_v1 = r_lo;
L_80048594:;
    CYCLES(1);
    r_v0 = r_hi;
L_80048598:;
    CYCLES(1);
    r_s1 = r_s1 + -1;
L_8004859C:;
    CYCLES(1);
    r_s0 = r_s0 + 1;
L_800485A0:;
    CYCLES(1);
    r_v0 = r_v0 + 48;
L_800485A4:;
    CYCLES(2);
    cond = (r_v1 != 0);
    SB(r_s1 + 0, r_v0);
    if (cond) goto L_80048580;

    goto A_800485A8;
L_800485A8:;
    SB(r_s1 + 0, r_v0);
A_800485A8:;
L_800485AC:;
    CYCLES(1);
    r_v0 = LW(g_sp + 536);
L_800485B0:;
    CYCLES(1);
L_800485B4:;
    CYCLES(1);
    r_v0 = ((s32)r_s0 < (s32)r_v0);
L_800485B8:;
    CYCLES(2);
    cond = (r_v0 == 0);
    if (cond) goto L_800485E4;

    goto A_800485BC;
L_800485BC:;
A_800485BC:;
L_800485C0:;
    CYCLES(1);
    r_v1 = 0 | 48u;
L_800485C4:;
    CYCLES(1);
    r_s1 = r_s1 + -1;
L_800485C8:;
    CYCLES(1);
    SB(r_s1 + 0, r_v1);
L_800485CC:;
    CYCLES(1);
    r_v0 = LW(g_sp + 536);
L_800485D0:;
    CYCLES(1);
    r_s0 = r_s0 + 1;
L_800485D4:;
    CYCLES(1);
    r_v0 = ((s32)r_s0 < (s32)r_v0);
L_800485D8:;
    CYCLES(2);
    cond = (r_v0 != 0);
    r_s1 = r_s1 + -1;
    if (cond) goto L_800485C8;

    goto A_800485DC;
L_800485DC:;
    r_s1 = r_s1 + -1;
A_800485DC:;
L_800485E0:;
    CYCLES(1);
    r_s1 = r_s1 + 1;
L_800485E4:;
    CYCLES(1);
    r_v0 = LB(g_sp + 529);
L_800485E8:;
    CYCLES(1);
L_800485EC:;
    CYCLES(2);
    cond = (r_v0 == 0);
    if (cond) goto L_80048908;

    goto A_800485F0;
L_800485F0:;
A_800485F0:;
L_800485F4:;
    CYCLES(1);
    r_v0 = LB(g_sp + 529);
L_800485F8:;
    CYCLES(1);
    r_s1 = r_s1 + -1;
L_800485FC:;
    CYCLES(1);
    r_s0 = r_s0 + 1;
L_80048600:;
    CYCLES(2);
    SB(r_s1 + 0, r_v0);
    goto L_80048908;

    goto A_80048604;
L_80048604:;
    SB(r_s1 + 0, r_v0);
A_80048604:;
L_80048608:;
    CYCLES(1);
    r_v1 = LW(g_sp + 544);
L_8004860C:;
    CYCLES(1);
L_80048610:;
    CYCLES(1);
    r_v0 = r_v1 + 4;
L_80048614:;
    CYCLES(1);
    SW(g_sp + 544, r_v0);
L_80048618:;
    CYCLES(1);
    r_v1 = LW(r_v1 + 0);
L_8004861C:;
    CYCLES(1);
    r_a0 = LW(g_sp + 528);
L_80048620:;
    CYCLES(1);
L_80048624:;
    CYCLES(1);
    r_v0 = r_a0 & 32u;
L_80048628:;
    CYCLES(2);
    cond = (r_v0 == 0);
    r_v0 = r_a0 & 16u;
    if (cond) goto L_80048634;

    goto A_8004862C;
L_8004862C:;
    r_v0 = r_a0 & 16u;
A_8004862C:;
L_80048630:;
    CYCLES(1);
    r_v1 = r_v1 & 65535u;
L_80048634:;
    CYCLES(2);
    cond = (r_v0 != 0);
    r_v0 = r_a0 & 8u;
    if (cond) goto L_80048664;

    goto A_80048638;
L_80048638:;
    r_v0 = r_a0 & 8u;
A_80048638:;
L_8004863C:;
    CYCLES(2);
    cond = (r_v0 == 0);
    if (cond) goto L_80048650;

    goto A_80048640;
L_80048640:;
A_80048640:;
L_80048644:;
    CYCLES(1);
    r_v0 = LW(g_sp + 532);
L_80048648:;
    CYCLES(1);
L_8004864C:;
    CYCLES(1);
    SW(g_sp + 536, r_v0);
L_80048650:;
    CYCLES(1);
    r_v0 = LW(g_sp + 536);
L_80048654:;
    CYCLES(1);
L_80048658:;
    CYCLES(2);
    cond = ((s32)r_v0 > 0);
    r_v0 = 0 | 1u;
    if (cond) goto L_80048664;

    goto A_8004865C;
L_8004865C:;
    r_v0 = 0 | 1u;
A_8004865C:;
L_80048660:;
    CYCLES(1);
    SW(g_sp + 536, r_v0);
L_80048664:;
    CYCLES(2);
    cond = (r_v1 == 0);
    r_s0 = 0 + 0;
    if (cond) goto L_80048688;

    goto A_80048668;
L_80048668:;
    r_s0 = 0 + 0;
A_80048668:;
L_8004866C:;
    CYCLES(1);
    r_s1 = r_s1 + -1;
L_80048670:;
    CYCLES(1);
    r_v0 = r_v1 & 7u;
L_80048674:;
    CYCLES(1);
    r_v0 = r_v0 + 48;
L_80048678:;
    CYCLES(1);
    SB(r_s1 + 0, r_v0);
L_8004867C:;
    CYCLES(1);
    r_v1 = r_v1 >> 3;
L_80048680:;
    CYCLES(2);
    cond = (r_v1 != 0);
    r_s0 = r_s0 + 1;
    if (cond) goto L_8004866C;

    goto A_80048684;
L_80048684:;
    r_s0 = r_s0 + 1;
A_80048684:;
L_80048688:;
    CYCLES(1);
    r_v0 = LW(g_sp + 528);
L_8004868C:;
    CYCLES(1);
L_80048690:;
    CYCLES(1);
    r_v0 = r_v0 & 4u;
L_80048694:;
    CYCLES(2);
    cond = (r_v0 == 0);
    if (cond) goto L_800486C0;

    goto A_80048698;
L_80048698:;
A_80048698:;
L_8004869C:;
    CYCLES(2);
    cond = (r_s0 == 0);
    r_v0 = 0 | 48u;
    if (cond) goto L_800486C0;

    goto A_800486A0;
L_800486A0:;
    r_v0 = 0 | 48u;
A_800486A0:;
L_800486A4:;
    CYCLES(1);
    r_v1 = LB(r_s1 + 0);
L_800486A8:;
    CYCLES(1);
L_800486AC:;
    CYCLES(2);
    cond = (r_v1 == r_v0);
    r_v0 = 0 | 48u;
    if (cond) goto L_800486C0;

    goto A_800486B0;
L_800486B0:;
    r_v0 = 0 | 48u;
A_800486B0:;
L_800486B4:;
    CYCLES(1);
    r_s1 = r_s1 + -1;
L_800486B8:;
    CYCLES(1);
    SB(r_s1 + 0, r_v0);
L_800486BC:;
    CYCLES(1);
    r_s0 = r_s0 + 1;
L_800486C0:;
    CYCLES(1);
    r_v0 = LW(g_sp + 536);
L_800486C4:;
    CYCLES(1);
L_800486C8:;
    CYCLES(1);
    r_v0 = ((s32)r_s0 < (s32)r_v0);
L_800486CC:;
    CYCLES(2);
    cond = (r_v0 == 0);
    r_v1 = 0 | 48u;
    if (cond) goto L_80048908;

    goto A_800486D0;
L_800486D0:;
    r_v1 = 0 | 48u;
A_800486D0:;
L_800486D4:;
    CYCLES(1);
    r_s1 = r_s1 + -1;
L_800486D8:;
    CYCLES(1);
    SB(r_s1 + 0, r_v1);
L_800486DC:;
    CYCLES(1);
    r_v0 = LW(g_sp + 536);
L_800486E0:;
    CYCLES(1);
    r_s0 = r_s0 + 1;
L_800486E4:;
    CYCLES(1);
    r_v0 = ((s32)r_s0 < (s32)r_v0);
L_800486E8:;
    CYCLES(2);
    cond = (r_v0 != 0);
    r_s1 = r_s1 + -1;
    if (cond) goto L_800486D8;

    goto A_800486EC;
L_800486EC:;
    r_s1 = r_s1 + -1;
A_800486EC:;
L_800486F0:;
    CYCLES(2);
    r_s1 = r_s1 + 1;
    goto L_80048908;

    goto A_800486F4;
L_800486F4:;
    r_s1 = r_s1 + 1;
A_800486F4:;
L_800486F8:;
    CYCLES(1);
    r_v1 = LW(g_sp + 528);
L_800486FC:;
    CYCLES(1);
    r_v0 = 0 | 8u;
L_80048700:;
    CYCLES(1);
    SW(g_sp + 536, r_v0);
L_80048704:;
    CYCLES(1);
    r_v1 = r_v1 | 80u;
L_80048708:;
    CYCLES(1);
    SW(g_sp + 528, r_v1);
L_8004870C:;
    CYCLES(1);
    r_a2 = 32769u << 16;
L_80048710:;
    CYCLES(1);
    r_a2 = r_a2 + 4232;
L_80048714:;
    CYCLES(2);
    goto L_80048724;

    goto A_80048718;
L_80048718:;
A_80048718:;
L_8004871C:;
    CYCLES(1);
    r_a2 = 32769u << 16;
L_80048720:;
    CYCLES(1);
    r_a2 = r_a2 + 4252;
L_80048724:;
    CYCLES(1);
    r_v1 = LW(g_sp + 544);
L_80048728:;
    CYCLES(1);
L_8004872C:;
    CYCLES(1);
    r_v0 = r_v1 + 4;
L_80048730:;
    CYCLES(1);
    SW(g_sp + 544, r_v0);
L_80048734:;
    CYCLES(1);
    r_v1 = LW(r_v1 + 0);
L_80048738:;
    CYCLES(1);
    r_a0 = LW(g_sp + 528);
L_8004873C:;
    CYCLES(1);
L_80048740:;
    CYCLES(1);
    r_v0 = r_a0 & 32u;
L_80048744:;
    CYCLES(2);
    cond = (r_v0 == 0);
    r_v0 = r_a0 & 16u;
    if (cond) goto L_80048750;

    goto A_80048748;
L_80048748:;
    r_v0 = r_a0 & 16u;
A_80048748:;
L_8004874C:;
    CYCLES(1);
    r_v1 = r_v1 & 65535u;
L_80048750:;
    CYCLES(2);
    cond = (r_v0 != 0);
    r_v0 = r_a0 & 8u;
    if (cond) goto L_80048788;

    goto A_80048754;
L_80048754:;
    r_v0 = r_a0 & 8u;
A_80048754:;
L_80048758:;
    CYCLES(2);
    cond = (r_v0 == 0);
    r_v0 = r_a0 & 4u;
    if (cond) goto L_80048774;

    goto A_8004875C;
L_8004875C:;
    r_v0 = r_a0 & 4u;
A_8004875C:;
L_80048760:;
    CYCLES(1);
    r_a1 = LW(g_sp + 532);
L_80048764:;
    CYCLES(2);
    cond = (r_v0 == 0);
    SW(g_sp + 536, r_a1);
    if (cond) goto L_80048774;

    goto A_80048768;
L_80048768:;
    SW(g_sp + 536, r_a1);
A_80048768:;
L_8004876C:;
    CYCLES(1);
    r_v0 = r_a1 + -2;
L_80048770:;
    CYCLES(1);
    SW(g_sp + 536, r_v0);
L_80048774:;
    CYCLES(1);
    r_v0 = LW(g_sp + 536);
L_80048778:;
    CYCLES(1);
L_8004877C:;
    CYCLES(2);
    cond = ((s32)r_v0 > 0);
    r_v0 = 0 | 1u;
    if (cond) goto L_80048788;

    goto A_80048780;
L_80048780:;
    r_v0 = 0 | 1u;
A_80048780:;
L_80048784:;
    CYCLES(1);
    SW(g_sp + 536, r_v0);
L_80048788:;
    CYCLES(2);
    cond = (r_v1 == 0);
    r_s0 = 0 + 0;
    if (cond) goto L_800487B0;

    goto A_8004878C;
L_8004878C:;
    r_s0 = 0 + 0;
A_8004878C:;
L_80048790:;
    CYCLES(1);
    r_s1 = r_s1 + -1;
L_80048794:;
    CYCLES(1);
    r_v0 = r_v1 & 15u;
L_80048798:;
    CYCLES(1);
    r_v0 = r_a2 + r_v0;
L_8004879C:;
    CYCLES(1);
    r_v0 = LB(r_v0 + 0);
L_800487A0:;
    CYCLES(1);
    r_v1 = r_v1 >> 4;
L_800487A4:;
    CYCLES(1);
    r_s0 = r_s0 + 1;
L_800487A8:;
    CYCLES(2);
    cond = (r_v1 != 0);
    SB(r_s1 + 0, r_v0);
    if (cond) goto L_80048790;

    goto A_800487AC;
L_800487AC:;
    SB(r_s1 + 0, r_v0);
A_800487AC:;
L_800487B0:;
    CYCLES(1);
    r_v0 = LW(g_sp + 536);
L_800487B4:;
    CYCLES(1);
L_800487B8:;
    CYCLES(1);
    r_v0 = ((s32)r_s0 < (s32)r_v0);
L_800487BC:;
    CYCLES(2);
    cond = (r_v0 == 0);
    if (cond) goto L_800487E8;

    goto A_800487C0;
L_800487C0:;
A_800487C0:;
L_800487C4:;
    CYCLES(1);
    r_v1 = 0 | 48u;
L_800487C8:;
    CYCLES(1);
    r_s1 = r_s1 + -1;
L_800487CC:;
    CYCLES(1);
    SB(r_s1 + 0, r_v1);
L_800487D0:;
    CYCLES(1);
    r_v0 = LW(g_sp + 536);
L_800487D4:;
    CYCLES(1);
    r_s0 = r_s0 + 1;
L_800487D8:;
    CYCLES(1);
    r_v0 = ((s32)r_s0 < (s32)r_v0);
L_800487DC:;
    CYCLES(2);
    cond = (r_v0 != 0);
    r_s1 = r_s1 + -1;
    if (cond) goto L_800487CC;

    goto A_800487E0;
L_800487E0:;
    r_s1 = r_s1 + -1;
A_800487E0:;
L_800487E4:;
    CYCLES(1);
    r_s1 = r_s1 + 1;
L_800487E8:;
    CYCLES(1);
    r_v0 = LW(g_sp + 528);
L_800487EC:;
    CYCLES(1);
L_800487F0:;
    CYCLES(1);
    r_v0 = r_v0 & 4u;
L_800487F4:;
    CYCLES(2);
    cond = (r_v0 == 0);
    r_v0 = 0 | 48u;
    if (cond) goto L_80048908;

    goto A_800487F8;
L_800487F8:;
    r_v0 = 0 | 48u;
A_800487F8:;
L_800487FC:;
    CYCLES(1);
    r_s1 = r_s1 + -1;
L_80048800:;
    CYCLES(1);
    SB(r_s1 + 0, r_s2);
L_80048804:;
    CYCLES(1);
    r_s1 = r_s1 + -1;
L_80048808:;
    CYCLES(1);
    SB(r_s1 + 0, r_v0);
L_8004880C:;
    CYCLES(2);
    r_s0 = r_s0 + 2;
    goto L_80048908;

    goto A_80048810;
L_80048810:;
    r_s0 = r_s0 + 2;
A_80048810:;
L_80048814:;
    CYCLES(1);
    r_v0 = LW(g_sp + 544);
L_80048818:;
    CYCLES(1);
L_8004881C:;
    CYCLES(1);
    r_v1 = r_v0 + 4;
L_80048820:;
    CYCLES(1);
    SW(g_sp + 544, r_v1);
L_80048824:;
    CYCLES(1);
    r_v0 = LB(r_v0 + 0);
L_80048828:;
    CYCLES(1);
    r_s1 = r_s1 + -1;
L_8004882C:;
    CYCLES(1);
    r_s0 = 0 | 1u;
L_80048830:;
    CYCLES(2);
    SB(r_s1 + 0, r_v0);
    goto L_80048908;

    goto A_80048834;
L_80048834:;
    SB(r_s1 + 0, r_v0);
A_80048834:;
L_80048838:;
    CYCLES(1);
    r_v0 = LW(g_sp + 544);
L_8004883C:;
    CYCLES(1);
L_80048840:;
    CYCLES(1);
    r_v1 = r_v0 + 4;
L_80048844:;
    CYCLES(1);
    SW(g_sp + 544, r_v1);
L_80048848:;
    CYCLES(1);
    r_v1 = LW(g_sp + 528);
L_8004884C:;
    CYCLES(1);
    r_s1 = LW(r_v0 + 0);
L_80048850:;
    CYCLES(1);
    r_v0 = r_v1 & 4u;
L_80048854:;
    CYCLES(2);
    cond = (r_v0 == 0);
    r_v0 = r_v1 & 16u;
    if (cond) goto L_80048884;

    goto A_80048858;
L_80048858:;
    r_v0 = r_v1 & 16u;
A_80048858:;
L_8004885C:;
    CYCLES(1);
    r_s0 = LB(r_s1 + 0);
L_80048860:;
    CYCLES(2);
    cond = (r_v0 == 0);
    r_s1 = r_s1 + 1;
    if (cond) goto L_80048908;

    goto A_80048864;
L_80048864:;
    r_s1 = r_s1 + 1;
A_80048864:;
L_80048868:;
    CYCLES(1);
    r_v1 = LW(g_sp + 536);
L_8004886C:;
    CYCLES(1);
L_80048870:;
    CYCLES(1);
    r_v0 = ((s32)r_v1 < (s32)r_s0);
L_80048874:;
    CYCLES(2);
    cond = (r_v0 == 0);
    if (cond) goto L_80048908;

    goto A_80048878;
L_80048878:;
A_80048878:;
L_8004887C:;
    CYCLES(2);
    r_s0 = r_v1 + 0;
    goto L_80048908;

    goto A_80048880;
L_80048880:;
    r_s0 = r_v1 + 0;
A_80048880:;
L_80048884:;
    CYCLES(2);
    cond = (r_v0 != 0);
    r_a0 = r_s1 + 0;
    if (cond) goto L_8004889C;

    goto A_80048888;
L_80048888:;
    r_a0 = r_s1 + 0;
A_80048888:;
L_8004888C:;
    CYCLES(2);
    r_v0 = psx_strlen(r_a0, r_a1, r_a2, r_a3);

    goto A_80048890;
L_80048890:;
A_80048890:;
L_80048894:;
    CYCLES(2);
    r_s0 = r_v0 + 0;
    goto L_80048908;

    goto A_80048898;
L_80048898:;
    r_s0 = r_v0 + 0;
A_80048898:;
L_8004889C:;
    CYCLES(1);
    r_a2 = LW(g_sp + 536);
L_800488A0:;
    CYCLES(2);
    r_a1 = 0 + 0;
    r_v0 = psx_memchr(r_a0, r_a1, r_a2, r_a3);

    goto A_800488A4;
L_800488A4:;
    r_a1 = 0 + 0;
A_800488A4:;
L_800488A8:;
    CYCLES(2);
    cond = (r_v0 != 0);
    r_s0 = r_v0 - r_s1;
    if (cond) goto L_80048908;

    goto A_800488AC;
L_800488AC:;
    r_s0 = r_v0 - r_s1;
A_800488AC:;
L_800488B0:;
    CYCLES(1);
    r_s0 = LW(g_sp + 536);
L_800488B4:;
    CYCLES(2);
    goto L_80048908;

    goto A_800488B8;
L_800488B8:;
A_800488B8:;
L_800488BC:;
    CYCLES(1);
    r_v0 = LW(g_sp + 544);
L_800488C0:;
    CYCLES(1);
L_800488C4:;
    CYCLES(1);
    r_v1 = r_v0 + 4;
L_800488C8:;
    CYCLES(1);
    SW(g_sp + 544, r_v1);
L_800488CC:;
    CYCLES(1);
    r_v1 = LW(g_sp + 528);
L_800488D0:;
    CYCLES(1);
    r_s1 = LW(r_v0 + 0);
L_800488D4:;
    CYCLES(1);
    r_v0 = r_v1 & 32u;
L_800488D8:;
    CYCLES(2);
    cond = (r_v0 == 0);
    if (cond) goto L_800488E8;

    goto A_800488DC;
L_800488DC:;
A_800488DC:;
L_800488E0:;
    CYCLES(2);
    SH(r_s1 + 0, r_s3);
    goto L_80048998;

    goto A_800488E4;
L_800488E4:;
    SH(r_s1 + 0, r_s3);
A_800488E4:;
L_800488E8:;
    CYCLES(2);
    SW(r_s1 + 0, r_s3);
    goto L_80048998;

    goto A_800488EC;
L_800488EC:;
    SW(r_s1 + 0, r_s3);
A_800488EC:;
L_800488F0:;
    CYCLES(1);
    r_v0 = 0 | 37u;
L_800488F4:;
    CYCLES(2);
    cond = (r_s2 != r_v0);
    r_v0 = r_s4 + r_s3;
    if (cond) goto L_800489B8;

    goto A_800488F8;
L_800488F8:;
    r_v0 = r_s4 + r_s3;
A_800488F8:;
L_800488FC:;
    CYCLES(1);
    SB(r_v0 + 0, r_s2);
L_80048900:;
    CYCLES(2);
    r_s3 = r_s3 + 1;
    goto L_80048998;

    goto A_80048904;
L_80048904:;
    r_s3 = r_s3 + 1;
A_80048904:;
L_80048908:;
    CYCLES(1);
    r_v0 = LW(g_sp + 532);
L_8004890C:;
    CYCLES(1);
L_80048910:;
    CYCLES(1);
    r_v0 = ((s32)r_s0 < (s32)r_v0);
L_80048914:;
    CYCLES(2);
    cond = (r_v0 == 0);
    r_a0 = r_s4 + r_s3;
    if (cond) goto L_80048958;

    goto A_80048918;
L_80048918:;
    r_a0 = r_s4 + r_s3;
A_80048918:;
L_8004891C:;
    CYCLES(1);
    r_v0 = LW(g_sp + 528);
L_80048920:;
    CYCLES(1);
L_80048924:;
    CYCLES(1);
    r_v0 = r_v0 & 1u;
L_80048928:;
    CYCLES(2);
    cond = (r_v0 != 0);
    r_a1 = r_s1 + 0;
    if (cond) goto L_8004895C;

    goto A_8004892C;
L_8004892C:;
    r_a1 = r_s1 + 0;
A_8004892C:;
L_80048930:;
    CYCLES(1);
    r_v1 = r_s3 + r_s4;
L_80048934:;
    CYCLES(1);
    SB(r_v1 + 0, r_s2);
L_80048938:;
    CYCLES(1);
    r_v0 = LW(g_sp + 532);
L_8004893C:;
    CYCLES(1);
    r_v1 = r_v1 + 1;
L_80048940:;
    CYCLES(1);
    r_v0 = r_v0 + -1;
L_80048944:;
    CYCLES(1);
    SW(g_sp + 532, r_v0);
L_80048948:;
    CYCLES(1);
    r_v0 = ((s32)r_s0 < (s32)r_v0);
L_8004894C:;
    CYCLES(2);
    cond = (r_v0 != 0);
    r_s3 = r_s3 + 1;
    if (cond) goto L_80048934;

    goto A_80048950;
L_80048950:;
    r_s3 = r_s3 + 1;
A_80048950:;
L_80048954:;
    CYCLES(1);
    r_a0 = r_s4 + r_s3;
L_80048958:;
    CYCLES(1);
    r_a1 = r_s1 + 0;
L_8004895C:;
    CYCLES(2);
    r_a2 = r_s0 + 0;
    r_v0 = psx_memmove(r_a0, r_a1, r_a2, r_a3);

    goto A_80048960;
L_80048960:;
    r_a2 = r_s0 + 0;
A_80048960:;
L_80048964:;
    CYCLES(1);
    r_v0 = LW(g_sp + 532);
L_80048968:;
    CYCLES(1);
L_8004896C:;
    CYCLES(1);
    r_v0 = ((s32)r_s0 < (s32)r_v0);
L_80048970:;
    CYCLES(2);
    cond = (r_v0 == 0);
    r_s3 = r_s3 + r_s0;
    if (cond) goto L_80048998;

    goto A_80048974;
L_80048974:;
    r_s3 = r_s3 + r_s0;
A_80048974:;
L_80048978:;
    CYCLES(1);
    r_v1 = r_s3 + r_s4;
L_8004897C:;
    CYCLES(1);
    SB(r_v1 + 0, r_s2);
L_80048980:;
    CYCLES(1);
    r_v1 = r_v1 + 1;
L_80048984:;
    CYCLES(1);
    r_v0 = LW(g_sp + 532);
L_80048988:;
    CYCLES(1);
    r_s0 = r_s0 + 1;
L_8004898C:;
    CYCLES(1);
    r_v0 = ((s32)r_s0 < (s32)r_v0);
L_80048990:;
    CYCLES(2);
    cond = (r_v0 != 0);
    r_s3 = r_s3 + 1;
    if (cond) goto L_8004897C;

    goto A_80048994;
L_80048994:;
    r_s3 = r_s3 + 1;
A_80048994:;
L_80048998:;
    CYCLES(1);
    r_v1 = LW(g_sp + 588);
L_8004899C:;
    CYCLES(1);
L_800489A0:;
    CYCLES(1);
    r_v0 = r_v1 + 1;
L_800489A4:;
    CYCLES(1);
    SW(g_sp + 588, r_v0);
L_800489A8:;
    CYCLES(1);
    r_s2 = LB(r_v1 + 1);
L_800489AC:;
    CYCLES(1);
L_800489B0:;
    CYCLES(2);
    cond = (r_s2 != 0);
    r_v0 = 0 | 37u;
    if (cond) goto L_800481F0;

    goto A_800489B4;
L_800489B4:;
    r_v0 = 0 | 37u;
A_800489B4:;
L_800489B8:;
    CYCLES(1);
    r_v0 = r_s4 + r_s3;
L_800489BC:;
    CYCLES(1);
    SB(r_v0 + 0, 0);
L_800489C0:;
    CYCLES(1);
    r_v0 = r_s3 + 0;
L_800489C4:;
    CYCLES(1);
    r_ra = LW(g_sp + 580);
L_800489C8:;
    CYCLES(1);
    r_s6 = LW(g_sp + 576);
L_800489CC:;
    CYCLES(1);
    r_s5 = LW(g_sp + 572);
L_800489D0:;
    CYCLES(1);
    r_s4 = LW(g_sp + 568);
L_800489D4:;
    CYCLES(1);
    r_s3 = LW(g_sp + 564);
L_800489D8:;
    CYCLES(1);
    r_s2 = LW(g_sp + 560);
L_800489DC:;
    CYCLES(1);
    r_s1 = LW(g_sp + 556);
L_800489E0:;
    CYCLES(1);
    r_s0 = LW(g_sp + 552);
L_800489E4:;
    CYCLES(2);
    g_sp = g_sp + 584;
    return r_v0;

    goto A_800489E8;
L_800489E8:;
    g_sp = g_sp + 584;
A_800489E8:;
    goto END;
DISPATCH:;
    switch (pc_next) {
    case 0x80048198u: goto L_80048198;
    case 0x8004819Cu: goto L_8004819C;
    case 0x800481A0u: goto L_800481A0;
    case 0x800481A4u: goto L_800481A4;
    case 0x800481A8u: goto L_800481A8;
    case 0x800481ACu: goto L_800481AC;
    case 0x800481B0u: goto L_800481B0;
    case 0x800481B4u: goto L_800481B4;
    case 0x800481B8u: goto L_800481B8;
    case 0x800481BCu: goto L_800481BC;
    case 0x800481C0u: goto L_800481C0;
    case 0x800481C4u: goto L_800481C4;
    case 0x800481C8u: goto L_800481C8;
    case 0x800481CCu: goto L_800481CC;
    case 0x800481D0u: goto L_800481D0;
    case 0x800481D4u: goto L_800481D4;
    case 0x800481D8u: goto L_800481D8;
    case 0x800481DCu: goto L_800481DC;
    case 0x800481E0u: goto L_800481E0;
    case 0x800481E4u: goto L_800481E4;
    case 0x800481E8u: goto L_800481E8;
    case 0x800481ECu: goto L_800481EC;
    case 0x800481F0u: goto L_800481F0;
    case 0x800481F4u: goto L_800481F4;
    case 0x800481F8u: goto L_800481F8;
    case 0x800481FCu: goto L_800481FC;
    case 0x80048200u: goto L_80048200;
    case 0x80048204u: goto L_80048204;
    case 0x80048208u: goto L_80048208;
    case 0x8004820Cu: goto L_8004820C;
    case 0x80048210u: goto L_80048210;
    case 0x80048214u: goto L_80048214;
    case 0x80048218u: goto L_80048218;
    case 0x8004821Cu: goto L_8004821C;
    case 0x80048220u: goto L_80048220;
    case 0x80048224u: goto L_80048224;
    case 0x80048228u: goto L_80048228;
    case 0x8004822Cu: goto L_8004822C;
    case 0x80048230u: goto L_80048230;
    case 0x80048234u: goto L_80048234;
    case 0x80048238u: goto L_80048238;
    case 0x8004823Cu: goto L_8004823C;
    case 0x80048240u: goto L_80048240;
    case 0x80048244u: goto L_80048244;
    case 0x80048248u: goto L_80048248;
    case 0x8004824Cu: goto L_8004824C;
    case 0x80048250u: goto L_80048250;
    case 0x80048254u: goto L_80048254;
    case 0x80048258u: goto L_80048258;
    case 0x8004825Cu: goto L_8004825C;
    case 0x80048260u: goto L_80048260;
    case 0x80048264u: goto L_80048264;
    case 0x80048268u: goto L_80048268;
    case 0x8004826Cu: goto L_8004826C;
    case 0x80048270u: goto L_80048270;
    case 0x80048274u: goto L_80048274;
    case 0x80048278u: goto L_80048278;
    case 0x8004827Cu: goto L_8004827C;
    case 0x80048280u: goto L_80048280;
    case 0x80048284u: goto L_80048284;
    case 0x80048288u: goto L_80048288;
    case 0x8004828Cu: goto L_8004828C;
    case 0x80048290u: goto L_80048290;
    case 0x80048294u: goto L_80048294;
    case 0x80048298u: goto L_80048298;
    case 0x8004829Cu: goto L_8004829C;
    case 0x800482A0u: goto L_800482A0;
    case 0x800482A4u: goto L_800482A4;
    case 0x800482A8u: goto L_800482A8;
    case 0x800482ACu: goto L_800482AC;
    case 0x800482B0u: goto L_800482B0;
    case 0x800482B4u: goto L_800482B4;
    case 0x800482B8u: goto L_800482B8;
    case 0x800482BCu: goto L_800482BC;
    case 0x800482C0u: goto L_800482C0;
    case 0x800482C4u: goto L_800482C4;
    case 0x800482C8u: goto L_800482C8;
    case 0x800482CCu: goto L_800482CC;
    case 0x800482D0u: goto L_800482D0;
    case 0x800482D4u: goto L_800482D4;
    case 0x800482D8u: goto L_800482D8;
    case 0x800482DCu: goto L_800482DC;
    case 0x800482E0u: goto L_800482E0;
    case 0x800482E4u: goto L_800482E4;
    case 0x800482E8u: goto L_800482E8;
    case 0x800482ECu: goto L_800482EC;
    case 0x800482F0u: goto L_800482F0;
    case 0x800482F4u: goto L_800482F4;
    case 0x800482F8u: goto L_800482F8;
    case 0x800482FCu: goto L_800482FC;
    case 0x80048300u: goto L_80048300;
    case 0x80048304u: goto L_80048304;
    case 0x80048308u: goto L_80048308;
    case 0x8004830Cu: goto L_8004830C;
    case 0x80048310u: goto L_80048310;
    case 0x80048314u: goto L_80048314;
    case 0x80048318u: goto L_80048318;
    case 0x8004831Cu: goto L_8004831C;
    case 0x80048320u: goto L_80048320;
    case 0x80048324u: goto L_80048324;
    case 0x80048328u: goto L_80048328;
    case 0x8004832Cu: goto L_8004832C;
    case 0x80048330u: goto L_80048330;
    case 0x80048334u: goto L_80048334;
    case 0x80048338u: goto L_80048338;
    case 0x8004833Cu: goto L_8004833C;
    case 0x80048340u: goto L_80048340;
    case 0x80048344u: goto L_80048344;
    case 0x80048348u: goto L_80048348;
    case 0x8004834Cu: goto L_8004834C;
    case 0x80048350u: goto L_80048350;
    case 0x80048354u: goto L_80048354;
    case 0x80048358u: goto L_80048358;
    case 0x8004835Cu: goto L_8004835C;
    case 0x80048360u: goto L_80048360;
    case 0x80048364u: goto L_80048364;
    case 0x80048368u: goto L_80048368;
    case 0x8004836Cu: goto L_8004836C;
    case 0x80048370u: goto L_80048370;
    case 0x80048374u: goto L_80048374;
    case 0x80048378u: goto L_80048378;
    case 0x8004837Cu: goto L_8004837C;
    case 0x80048380u: goto L_80048380;
    case 0x80048384u: goto L_80048384;
    case 0x80048388u: goto L_80048388;
    case 0x8004838Cu: goto L_8004838C;
    case 0x80048390u: goto L_80048390;
    case 0x80048394u: goto L_80048394;
    case 0x80048398u: goto L_80048398;
    case 0x8004839Cu: goto L_8004839C;
    case 0x800483A0u: goto L_800483A0;
    case 0x800483A4u: goto L_800483A4;
    case 0x800483A8u: goto L_800483A8;
    case 0x800483ACu: goto L_800483AC;
    case 0x800483B0u: goto L_800483B0;
    case 0x800483B4u: goto L_800483B4;
    case 0x800483B8u: goto L_800483B8;
    case 0x800483BCu: goto L_800483BC;
    case 0x800483C0u: goto L_800483C0;
    case 0x800483C4u: goto L_800483C4;
    case 0x800483C8u: goto L_800483C8;
    case 0x800483CCu: goto L_800483CC;
    case 0x800483D0u: goto L_800483D0;
    case 0x800483D4u: goto L_800483D4;
    case 0x800483D8u: goto L_800483D8;
    case 0x800483DCu: goto L_800483DC;
    case 0x800483E0u: goto L_800483E0;
    case 0x800483E4u: goto L_800483E4;
    case 0x800483E8u: goto L_800483E8;
    case 0x800483ECu: goto L_800483EC;
    case 0x800483F0u: goto L_800483F0;
    case 0x800483F4u: goto L_800483F4;
    case 0x800483F8u: goto L_800483F8;
    case 0x800483FCu: goto L_800483FC;
    case 0x80048400u: goto L_80048400;
    case 0x80048404u: goto L_80048404;
    case 0x80048408u: goto L_80048408;
    case 0x8004840Cu: goto L_8004840C;
    case 0x80048410u: goto L_80048410;
    case 0x80048414u: goto L_80048414;
    case 0x80048418u: goto L_80048418;
    case 0x8004841Cu: goto L_8004841C;
    case 0x80048420u: goto L_80048420;
    case 0x80048424u: goto L_80048424;
    case 0x80048428u: goto L_80048428;
    case 0x8004842Cu: goto L_8004842C;
    case 0x80048430u: goto L_80048430;
    case 0x80048434u: goto L_80048434;
    case 0x80048438u: goto L_80048438;
    case 0x8004843Cu: goto L_8004843C;
    case 0x80048440u: goto L_80048440;
    case 0x80048444u: goto L_80048444;
    case 0x80048448u: goto L_80048448;
    case 0x8004844Cu: goto L_8004844C;
    case 0x80048450u: goto L_80048450;
    case 0x80048454u: goto L_80048454;
    case 0x80048458u: goto L_80048458;
    case 0x8004845Cu: goto L_8004845C;
    case 0x80048460u: goto L_80048460;
    case 0x80048464u: goto L_80048464;
    case 0x80048468u: goto L_80048468;
    case 0x8004846Cu: goto L_8004846C;
    case 0x80048470u: goto L_80048470;
    case 0x80048474u: goto L_80048474;
    case 0x80048478u: goto L_80048478;
    case 0x8004847Cu: goto L_8004847C;
    case 0x80048480u: goto L_80048480;
    case 0x80048484u: goto L_80048484;
    case 0x80048488u: goto L_80048488;
    case 0x8004848Cu: goto L_8004848C;
    case 0x80048490u: goto L_80048490;
    case 0x80048494u: goto L_80048494;
    case 0x80048498u: goto L_80048498;
    case 0x8004849Cu: goto L_8004849C;
    case 0x800484A0u: goto L_800484A0;
    case 0x800484A4u: goto L_800484A4;
    case 0x800484A8u: goto L_800484A8;
    case 0x800484ACu: goto L_800484AC;
    case 0x800484B0u: goto L_800484B0;
    case 0x800484B4u: goto L_800484B4;
    case 0x800484B8u: goto L_800484B8;
    case 0x800484BCu: goto L_800484BC;
    case 0x800484C0u: goto L_800484C0;
    case 0x800484C4u: goto L_800484C4;
    case 0x800484C8u: goto L_800484C8;
    case 0x800484CCu: goto L_800484CC;
    case 0x800484D0u: goto L_800484D0;
    case 0x800484D4u: goto L_800484D4;
    case 0x800484D8u: goto L_800484D8;
    case 0x800484DCu: goto L_800484DC;
    case 0x800484E0u: goto L_800484E0;
    case 0x800484E4u: goto L_800484E4;
    case 0x800484E8u: goto L_800484E8;
    case 0x800484ECu: goto L_800484EC;
    case 0x800484F0u: goto L_800484F0;
    case 0x800484F4u: goto L_800484F4;
    case 0x800484F8u: goto L_800484F8;
    case 0x800484FCu: goto L_800484FC;
    case 0x80048500u: goto L_80048500;
    case 0x80048504u: goto L_80048504;
    case 0x80048508u: goto L_80048508;
    case 0x8004850Cu: goto L_8004850C;
    case 0x80048510u: goto L_80048510;
    case 0x80048514u: goto L_80048514;
    case 0x80048518u: goto L_80048518;
    case 0x8004851Cu: goto L_8004851C;
    case 0x80048520u: goto L_80048520;
    case 0x80048524u: goto L_80048524;
    case 0x80048528u: goto L_80048528;
    case 0x8004852Cu: goto L_8004852C;
    case 0x80048530u: goto L_80048530;
    case 0x80048534u: goto L_80048534;
    case 0x80048538u: goto L_80048538;
    case 0x8004853Cu: goto L_8004853C;
    case 0x80048540u: goto L_80048540;
    case 0x80048544u: goto L_80048544;
    case 0x80048548u: goto L_80048548;
    case 0x8004854Cu: goto L_8004854C;
    case 0x80048550u: goto L_80048550;
    case 0x80048554u: goto L_80048554;
    case 0x80048558u: goto L_80048558;
    case 0x8004855Cu: goto L_8004855C;
    case 0x80048560u: goto L_80048560;
    case 0x80048564u: goto L_80048564;
    case 0x80048568u: goto L_80048568;
    case 0x8004856Cu: goto L_8004856C;
    case 0x80048570u: goto L_80048570;
    case 0x80048574u: goto L_80048574;
    case 0x80048578u: goto L_80048578;
    case 0x8004857Cu: goto L_8004857C;
    case 0x80048580u: goto L_80048580;
    case 0x80048584u: goto L_80048584;
    case 0x80048588u: goto L_80048588;
    case 0x8004858Cu: goto L_8004858C;
    case 0x80048590u: goto L_80048590;
    case 0x80048594u: goto L_80048594;
    case 0x80048598u: goto L_80048598;
    case 0x8004859Cu: goto L_8004859C;
    case 0x800485A0u: goto L_800485A0;
    case 0x800485A4u: goto L_800485A4;
    case 0x800485A8u: goto L_800485A8;
    case 0x800485ACu: goto L_800485AC;
    case 0x800485B0u: goto L_800485B0;
    case 0x800485B4u: goto L_800485B4;
    case 0x800485B8u: goto L_800485B8;
    case 0x800485BCu: goto L_800485BC;
    case 0x800485C0u: goto L_800485C0;
    case 0x800485C4u: goto L_800485C4;
    case 0x800485C8u: goto L_800485C8;
    case 0x800485CCu: goto L_800485CC;
    case 0x800485D0u: goto L_800485D0;
    case 0x800485D4u: goto L_800485D4;
    case 0x800485D8u: goto L_800485D8;
    case 0x800485DCu: goto L_800485DC;
    case 0x800485E0u: goto L_800485E0;
    case 0x800485E4u: goto L_800485E4;
    case 0x800485E8u: goto L_800485E8;
    case 0x800485ECu: goto L_800485EC;
    case 0x800485F0u: goto L_800485F0;
    case 0x800485F4u: goto L_800485F4;
    case 0x800485F8u: goto L_800485F8;
    case 0x800485FCu: goto L_800485FC;
    case 0x80048600u: goto L_80048600;
    case 0x80048604u: goto L_80048604;
    case 0x80048608u: goto L_80048608;
    case 0x8004860Cu: goto L_8004860C;
    case 0x80048610u: goto L_80048610;
    case 0x80048614u: goto L_80048614;
    case 0x80048618u: goto L_80048618;
    case 0x8004861Cu: goto L_8004861C;
    case 0x80048620u: goto L_80048620;
    case 0x80048624u: goto L_80048624;
    case 0x80048628u: goto L_80048628;
    case 0x8004862Cu: goto L_8004862C;
    case 0x80048630u: goto L_80048630;
    case 0x80048634u: goto L_80048634;
    case 0x80048638u: goto L_80048638;
    case 0x8004863Cu: goto L_8004863C;
    case 0x80048640u: goto L_80048640;
    case 0x80048644u: goto L_80048644;
    case 0x80048648u: goto L_80048648;
    case 0x8004864Cu: goto L_8004864C;
    case 0x80048650u: goto L_80048650;
    case 0x80048654u: goto L_80048654;
    case 0x80048658u: goto L_80048658;
    case 0x8004865Cu: goto L_8004865C;
    case 0x80048660u: goto L_80048660;
    case 0x80048664u: goto L_80048664;
    case 0x80048668u: goto L_80048668;
    case 0x8004866Cu: goto L_8004866C;
    case 0x80048670u: goto L_80048670;
    case 0x80048674u: goto L_80048674;
    case 0x80048678u: goto L_80048678;
    case 0x8004867Cu: goto L_8004867C;
    case 0x80048680u: goto L_80048680;
    case 0x80048684u: goto L_80048684;
    case 0x80048688u: goto L_80048688;
    case 0x8004868Cu: goto L_8004868C;
    case 0x80048690u: goto L_80048690;
    case 0x80048694u: goto L_80048694;
    case 0x80048698u: goto L_80048698;
    case 0x8004869Cu: goto L_8004869C;
    case 0x800486A0u: goto L_800486A0;
    case 0x800486A4u: goto L_800486A4;
    case 0x800486A8u: goto L_800486A8;
    case 0x800486ACu: goto L_800486AC;
    case 0x800486B0u: goto L_800486B0;
    case 0x800486B4u: goto L_800486B4;
    case 0x800486B8u: goto L_800486B8;
    case 0x800486BCu: goto L_800486BC;
    case 0x800486C0u: goto L_800486C0;
    case 0x800486C4u: goto L_800486C4;
    case 0x800486C8u: goto L_800486C8;
    case 0x800486CCu: goto L_800486CC;
    case 0x800486D0u: goto L_800486D0;
    case 0x800486D4u: goto L_800486D4;
    case 0x800486D8u: goto L_800486D8;
    case 0x800486DCu: goto L_800486DC;
    case 0x800486E0u: goto L_800486E0;
    case 0x800486E4u: goto L_800486E4;
    case 0x800486E8u: goto L_800486E8;
    case 0x800486ECu: goto L_800486EC;
    case 0x800486F0u: goto L_800486F0;
    case 0x800486F4u: goto L_800486F4;
    case 0x800486F8u: goto L_800486F8;
    case 0x800486FCu: goto L_800486FC;
    case 0x80048700u: goto L_80048700;
    case 0x80048704u: goto L_80048704;
    case 0x80048708u: goto L_80048708;
    case 0x8004870Cu: goto L_8004870C;
    case 0x80048710u: goto L_80048710;
    case 0x80048714u: goto L_80048714;
    case 0x80048718u: goto L_80048718;
    case 0x8004871Cu: goto L_8004871C;
    case 0x80048720u: goto L_80048720;
    case 0x80048724u: goto L_80048724;
    case 0x80048728u: goto L_80048728;
    case 0x8004872Cu: goto L_8004872C;
    case 0x80048730u: goto L_80048730;
    case 0x80048734u: goto L_80048734;
    case 0x80048738u: goto L_80048738;
    case 0x8004873Cu: goto L_8004873C;
    case 0x80048740u: goto L_80048740;
    case 0x80048744u: goto L_80048744;
    case 0x80048748u: goto L_80048748;
    case 0x8004874Cu: goto L_8004874C;
    case 0x80048750u: goto L_80048750;
    case 0x80048754u: goto L_80048754;
    case 0x80048758u: goto L_80048758;
    case 0x8004875Cu: goto L_8004875C;
    case 0x80048760u: goto L_80048760;
    case 0x80048764u: goto L_80048764;
    case 0x80048768u: goto L_80048768;
    case 0x8004876Cu: goto L_8004876C;
    case 0x80048770u: goto L_80048770;
    case 0x80048774u: goto L_80048774;
    case 0x80048778u: goto L_80048778;
    case 0x8004877Cu: goto L_8004877C;
    case 0x80048780u: goto L_80048780;
    case 0x80048784u: goto L_80048784;
    case 0x80048788u: goto L_80048788;
    case 0x8004878Cu: goto L_8004878C;
    case 0x80048790u: goto L_80048790;
    case 0x80048794u: goto L_80048794;
    case 0x80048798u: goto L_80048798;
    case 0x8004879Cu: goto L_8004879C;
    case 0x800487A0u: goto L_800487A0;
    case 0x800487A4u: goto L_800487A4;
    case 0x800487A8u: goto L_800487A8;
    case 0x800487ACu: goto L_800487AC;
    case 0x800487B0u: goto L_800487B0;
    case 0x800487B4u: goto L_800487B4;
    case 0x800487B8u: goto L_800487B8;
    case 0x800487BCu: goto L_800487BC;
    case 0x800487C0u: goto L_800487C0;
    case 0x800487C4u: goto L_800487C4;
    case 0x800487C8u: goto L_800487C8;
    case 0x800487CCu: goto L_800487CC;
    case 0x800487D0u: goto L_800487D0;
    case 0x800487D4u: goto L_800487D4;
    case 0x800487D8u: goto L_800487D8;
    case 0x800487DCu: goto L_800487DC;
    case 0x800487E0u: goto L_800487E0;
    case 0x800487E4u: goto L_800487E4;
    case 0x800487E8u: goto L_800487E8;
    case 0x800487ECu: goto L_800487EC;
    case 0x800487F0u: goto L_800487F0;
    case 0x800487F4u: goto L_800487F4;
    case 0x800487F8u: goto L_800487F8;
    case 0x800487FCu: goto L_800487FC;
    case 0x80048800u: goto L_80048800;
    case 0x80048804u: goto L_80048804;
    case 0x80048808u: goto L_80048808;
    case 0x8004880Cu: goto L_8004880C;
    case 0x80048810u: goto L_80048810;
    case 0x80048814u: goto L_80048814;
    case 0x80048818u: goto L_80048818;
    case 0x8004881Cu: goto L_8004881C;
    case 0x80048820u: goto L_80048820;
    case 0x80048824u: goto L_80048824;
    case 0x80048828u: goto L_80048828;
    case 0x8004882Cu: goto L_8004882C;
    case 0x80048830u: goto L_80048830;
    case 0x80048834u: goto L_80048834;
    case 0x80048838u: goto L_80048838;
    case 0x8004883Cu: goto L_8004883C;
    case 0x80048840u: goto L_80048840;
    case 0x80048844u: goto L_80048844;
    case 0x80048848u: goto L_80048848;
    case 0x8004884Cu: goto L_8004884C;
    case 0x80048850u: goto L_80048850;
    case 0x80048854u: goto L_80048854;
    case 0x80048858u: goto L_80048858;
    case 0x8004885Cu: goto L_8004885C;
    case 0x80048860u: goto L_80048860;
    case 0x80048864u: goto L_80048864;
    case 0x80048868u: goto L_80048868;
    case 0x8004886Cu: goto L_8004886C;
    case 0x80048870u: goto L_80048870;
    case 0x80048874u: goto L_80048874;
    case 0x80048878u: goto L_80048878;
    case 0x8004887Cu: goto L_8004887C;
    case 0x80048880u: goto L_80048880;
    case 0x80048884u: goto L_80048884;
    case 0x80048888u: goto L_80048888;
    case 0x8004888Cu: goto L_8004888C;
    case 0x80048890u: goto L_80048890;
    case 0x80048894u: goto L_80048894;
    case 0x80048898u: goto L_80048898;
    case 0x8004889Cu: goto L_8004889C;
    case 0x800488A0u: goto L_800488A0;
    case 0x800488A4u: goto L_800488A4;
    case 0x800488A8u: goto L_800488A8;
    case 0x800488ACu: goto L_800488AC;
    case 0x800488B0u: goto L_800488B0;
    case 0x800488B4u: goto L_800488B4;
    case 0x800488B8u: goto L_800488B8;
    case 0x800488BCu: goto L_800488BC;
    case 0x800488C0u: goto L_800488C0;
    case 0x800488C4u: goto L_800488C4;
    case 0x800488C8u: goto L_800488C8;
    case 0x800488CCu: goto L_800488CC;
    case 0x800488D0u: goto L_800488D0;
    case 0x800488D4u: goto L_800488D4;
    case 0x800488D8u: goto L_800488D8;
    case 0x800488DCu: goto L_800488DC;
    case 0x800488E0u: goto L_800488E0;
    case 0x800488E4u: goto L_800488E4;
    case 0x800488E8u: goto L_800488E8;
    case 0x800488ECu: goto L_800488EC;
    case 0x800488F0u: goto L_800488F0;
    case 0x800488F4u: goto L_800488F4;
    case 0x800488F8u: goto L_800488F8;
    case 0x800488FCu: goto L_800488FC;
    case 0x80048900u: goto L_80048900;
    case 0x80048904u: goto L_80048904;
    case 0x80048908u: goto L_80048908;
    case 0x8004890Cu: goto L_8004890C;
    case 0x80048910u: goto L_80048910;
    case 0x80048914u: goto L_80048914;
    case 0x80048918u: goto L_80048918;
    case 0x8004891Cu: goto L_8004891C;
    case 0x80048920u: goto L_80048920;
    case 0x80048924u: goto L_80048924;
    case 0x80048928u: goto L_80048928;
    case 0x8004892Cu: goto L_8004892C;
    case 0x80048930u: goto L_80048930;
    case 0x80048934u: goto L_80048934;
    case 0x80048938u: goto L_80048938;
    case 0x8004893Cu: goto L_8004893C;
    case 0x80048940u: goto L_80048940;
    case 0x80048944u: goto L_80048944;
    case 0x80048948u: goto L_80048948;
    case 0x8004894Cu: goto L_8004894C;
    case 0x80048950u: goto L_80048950;
    case 0x80048954u: goto L_80048954;
    case 0x80048958u: goto L_80048958;
    case 0x8004895Cu: goto L_8004895C;
    case 0x80048960u: goto L_80048960;
    case 0x80048964u: goto L_80048964;
    case 0x80048968u: goto L_80048968;
    case 0x8004896Cu: goto L_8004896C;
    case 0x80048970u: goto L_80048970;
    case 0x80048974u: goto L_80048974;
    case 0x80048978u: goto L_80048978;
    case 0x8004897Cu: goto L_8004897C;
    case 0x80048980u: goto L_80048980;
    case 0x80048984u: goto L_80048984;
    case 0x80048988u: goto L_80048988;
    case 0x8004898Cu: goto L_8004898C;
    case 0x80048990u: goto L_80048990;
    case 0x80048994u: goto L_80048994;
    case 0x80048998u: goto L_80048998;
    case 0x8004899Cu: goto L_8004899C;
    case 0x800489A0u: goto L_800489A0;
    case 0x800489A4u: goto L_800489A4;
    case 0x800489A8u: goto L_800489A8;
    case 0x800489ACu: goto L_800489AC;
    case 0x800489B0u: goto L_800489B0;
    case 0x800489B4u: goto L_800489B4;
    case 0x800489B8u: goto L_800489B8;
    case 0x800489BCu: goto L_800489BC;
    case 0x800489C0u: goto L_800489C0;
    case 0x800489C4u: goto L_800489C4;
    case 0x800489C8u: goto L_800489C8;
    case 0x800489CCu: goto L_800489CC;
    case 0x800489D0u: goto L_800489D0;
    case 0x800489D4u: goto L_800489D4;
    case 0x800489D8u: goto L_800489D8;
    case 0x800489DCu: goto L_800489DC;
    case 0x800489E0u: goto L_800489E0;
    case 0x800489E4u: goto L_800489E4;
    case 0x800489E8u: goto L_800489E8;
    }
    return psx_dispatch(pc_next, r_a0, r_a1, r_a2, r_a3, r_t1);
END:;
    return r_v0;
}

u32 psx_func_800489EC(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(5);
    g_sp = g_sp + -24;
    r_a2 = r_a0 & 255u;
    r_v0 = 0 | 2u;
    cond = (r_a2 != r_v0);
    SW(g_sp + 16, r_ra);
    if (cond) goto L_80048A10;
    CYCLES(4);
    r_v0 = 32775u << 16;
    r_v0 = r_v0 + 29704;
    goto L_80048A70;

L_80048A10:;
    CYCLES(5);
    r_v0 = r_a0 + -32;
    r_v0 = r_v0 & 255u;
    r_v0 = (r_v0 < (u32)96u);
    cond = (r_v0 == 0);
    r_v0 = r_a2 + -32;
    if (cond) goto L_80048A50;
    CYCLES(2);
    cond = ((s32)r_v0 >= 0);
    r_v0 = (u32)((s32)r_v0 >> 2);
    if (cond) goto L_80048A34;
    CYCLES(2);
    r_v0 = r_a2 + -29;
    r_v0 = (u32)((s32)r_v0 >> 2);
L_80048A34:;
    CYCLES(7);
    r_v0 = r_v0 << 2;
    r_at = 32775u << 16;
    r_at = r_at + 26812;
    r_at = r_at + r_v0;
    r_v0 = LW(r_at + 0);
    goto L_80048A70;

L_80048A50:;
    CYCLES(6);
    r_a0 = 32775u << 16;
    r_a0 = r_a0 + 30176;
    r_a1 = 32775u << 16;
    r_a1 = r_a1 + 29708;
    r_v0 = psx_func_80048198(r_a0, r_a1, r_a2, r_a3);
    CYCLES(2);
    r_v0 = 32775u << 16;
    r_v0 = r_v0 + 30176;
L_80048A70:;
    CYCLES(4);
    r_ra = LW(g_sp + 16);
    g_sp = g_sp + 24;
    return r_v0;

    return r_v0;
}

u32 psx_func_80048A80(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(4);
    r_v1 = r_a0 & 255u;
    r_v0 = 0 | 2u;
    cond = (r_v1 != r_v0);
    r_v0 = r_a0 + -32;
    if (cond) goto L_80048A98;
    CYCLES(2);
    r_v0 = 0 | 3u;
    goto L_80048AD4;

L_80048A98:;
    CYCLES(4);
    r_v0 = r_v0 & 255u;
    r_v0 = (r_v0 < (u32)96u);
    cond = (r_v0 == 0);
    r_v0 = r_v1 + -32;
    if (cond) goto L_80048AD0;
    CYCLES(2);
    cond = ((s32)r_v0 >= 0);
    r_v0 = (u32)((s32)r_v0 >> 2);
    if (cond) goto L_80048AB8;
    CYCLES(2);
    r_v0 = r_v1 + -29;
    r_v0 = (u32)((s32)r_v0 >> 2);
L_80048AB8:;
    CYCLES(6);
    r_at = 32775u << 16;
    r_at = r_at + 26908;
    r_at = r_at + r_v0;
    r_v0 = LB(r_at + 0);
    goto L_80048AD4;

L_80048AD0:;
    CYCLES(1);
    r_v0 = 0 + 0;
L_80048AD4:;
    CYCLES(2);
    return r_v0;

    return r_v0;
}

u32 psx_func_80048ADC(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(12);
    g_sp = g_sp + -32;
    SW(g_sp + 28, r_ra);
    SW(g_sp + 24, r_s2);
    SW(g_sp + 20, r_s1);
    SW(g_sp + 16, r_s0);
    r_s0 = r_a0 + 0;
    r_v0 = LW(r_s0 + 0);
    r_v1 = 255u << 16;
    r_v1 = r_v1 | 65535u;
    r_v0 = r_v0 & r_v1;
    cond = (r_v0 == r_v1);
    if (cond) goto L_80048B54;
    CYCLES(3);
    r_s1 = 255u << 16;
    r_s1 = r_s1 | 65535u;
    r_s2 = 32768u << 16;
L_80048B18:;
    CYCLES(4);
    r_v0 = LB(r_s0 + 3);
    cond = (r_v0 == 0);
    if (cond) goto L_80048B30;
    CYCLES(2);
    r_a0 = r_s0 + 0;
    r_v0 = psx_func_80045B78(r_a0, r_a1, r_a2, r_a3);

L_80048B30:;
    CYCLES(9);
    r_v0 = LW(r_s0 + 0);
    r_v0 = r_v0 & r_s1;
    r_s0 = r_v0 | r_s2;
    r_v0 = LW(r_s0 + 0);
    r_v0 = r_v0 & r_s1;
    cond = (r_v0 != r_s1);
    if (cond) goto L_80048B18;

L_80048B54:;
    CYCLES(4);
    r_v0 = LB(r_s0 + 3);
    cond = (r_v0 == 0);
    if (cond) goto L_80048B6C;
    CYCLES(2);
    r_a0 = r_s0 + 0;
    r_v0 = psx_func_80045B78(r_a0, r_a1, r_a2, r_a3);

L_80048B6C:;
    CYCLES(6);
    r_ra = LW(g_sp + 28);
    r_s2 = LW(g_sp + 24);
    r_s1 = LW(g_sp + 20);
    r_s0 = LW(g_sp + 16);
    g_sp = g_sp + 32;
    return r_v0;

    return r_v0;
}

u32 psx_func_80048B84(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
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
    r_s0 = r_a0 + 0;
    r_s2 = 0 | 1u;
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29552);
    r_a0 = 32769u << 16;
    r_a0 = r_a0 + 4452;
    r_a1 = 0 + 0;
    r_ra = 0;   /* return address, never read back */
    r_v0 = psx_dispatch(r_v0, r_a0, r_a1, r_a2, r_a3, r_t1);
    CYCLES(6);
    r_a0 = LW(r_s0 + 0);
    r_v1 = 255u << 16;
    r_v1 = r_v1 | 65535u;
    r_v0 = r_a0 & r_v1;
    cond = (r_v0 == r_v1);
    if (cond) goto L_80048C7C;
    CYCLES(3);
    r_s1 = 255u << 16;
    r_s1 = r_s1 | 65535u;
    r_s3 = 32768u << 16;
L_80048BE0:;
    CYCLES(4);
    r_v0 = LB(r_s0 + 3);
    cond = (r_v0 != 0);
    r_v0 = r_a0 & r_s1;
    if (cond) goto L_80048C24;
    CYCLES(5);
    r_v0 = r_v0 | r_s3;
    r_v0 = LB(r_v0 + 3);
    cond = (r_v0 == 0);
    if (cond) goto L_80048C1C;
    CYCLES(6);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29552);
    r_a0 = 32775u << 16;
    r_a0 = r_a0 + 29716;
    r_a1 = r_s2 + 0;
    r_ra = 0;   /* return address, never read back */
    r_v0 = psx_dispatch(r_v0, r_a0, r_a1, r_a2, r_a3, r_t1);

L_80048C1C:;
    CYCLES(2);
    r_s2 = r_s2 + 1;
    goto L_80048C58;

L_80048C24:;
    CYCLES(4);
    r_a0 = 32769u << 16;
    r_a0 = r_a0 + 4468;
    r_a1 = r_s0 + 0;
    r_v0 = psx_func_80048CCC(r_a0, r_a1, r_a2, r_a3);
    CYCLES(3);
    r_a0 = LB(r_s0 + 7);
    r_v0 = psx_func_800489EC(r_a0, r_a1, r_a2, r_a3);
    CYCLES(6);
    r_v1 = 32775u << 16;
    r_v1 = LW(r_v1 + 29552);
    r_a0 = 32775u << 16;
    r_a0 = r_a0 + 29724;
    r_a1 = r_v0 + 0;
    r_ra = 0;   /* return address, never read back */
    r_v0 = psx_dispatch(r_v1, r_a0, r_a1, r_a2, r_a3, r_t1);

L_80048C58:;
    CYCLES(9);
    r_v0 = LW(r_s0 + 0);
    r_v0 = r_v0 & r_s1;
    r_s0 = r_v0 | r_s3;
    r_a0 = LW(r_s0 + 0);
    r_v0 = r_a0 & r_s1;
    cond = (r_v0 != r_s1);
    if (cond) goto L_80048BE0;

L_80048C7C:;
    CYCLES(4);
    r_a0 = 32769u << 16;
    r_a0 = r_a0 + 4468;
    r_a1 = r_s0 + 0;
    r_v0 = psx_func_80048CCC(r_a0, r_a1, r_a2, r_a3);
    CYCLES(3);
    r_a0 = LB(r_s0 + 7);
    r_v0 = psx_func_800489EC(r_a0, r_a1, r_a2, r_a3);
    CYCLES(6);
    r_v1 = 32775u << 16;
    r_v1 = LW(r_v1 + 29552);
    r_a0 = 32775u << 16;
    r_a0 = r_a0 + 29728;
    r_a1 = r_v0 + 0;
    r_ra = 0;   /* return address, never read back */
    r_v0 = psx_dispatch(r_v1, r_a0, r_a1, r_a2, r_a3, r_t1);
    CYCLES(7);
    r_ra = LW(g_sp + 32);
    r_s3 = LW(g_sp + 28);
    r_s2 = LW(g_sp + 24);
    r_s1 = LW(g_sp + 20);
    r_s0 = LW(g_sp + 16);
    g_sp = g_sp + 40;
    return r_v0;

    return r_v0;
}

u32 psx_func_80048CCC(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(9);
    g_sp = g_sp + -40;
    SW(g_sp + 32, r_ra);
    SW(g_sp + 28, r_s1);
    SW(g_sp + 24, r_s0);
    r_s1 = r_a0 + 0;
    r_s0 = r_a1 + 0;
    r_a0 = LB(r_s0 + 7);
    r_v0 = psx_func_80048A80(r_a0, r_a1, r_a2, r_a3);
    CYCLES(3);
    r_v1 = r_v0 & 255u;
    cond = (r_v1 == 0);
    r_v0 = 0 + 0;
    if (cond) goto L_80048D4C;
    CYCLES(4);
    r_v0 = LB(r_s0 + 3);
    cond = (r_v1 == r_v0);
    if (cond) goto L_80048D48;
    CYCLES(3);
    r_a0 = LB(r_s0 + 7);
    r_v0 = psx_func_800489EC(r_a0, r_a1, r_a2, r_a3);
    CYCLES(10);
    r_v1 = LB(r_s0 + 3);
    r_a0 = 32769u << 16;
    r_a0 = r_a0 + 4480;
    r_a1 = r_s1 + 0;
    SW(g_sp + 16, r_v1);
    r_v1 = 32775u << 16;
    r_v1 = LW(r_v1 + 29552);
    r_a2 = r_s0 + 0;
    r_a3 = r_v0 + 0;
    r_ra = 0;   /* return address, never read back */
    r_v0 = psx_dispatch(r_v1, r_a0, r_a1, r_a2, r_a3, r_t1);
    CYCLES(2);
    r_v0 = 0 + -1;
    goto L_80048D4C;

L_80048D48:;
    CYCLES(1);
    r_v0 = 0 + 0;
L_80048D4C:;
    CYCLES(5);
    r_ra = LW(g_sp + 32);
    r_s1 = LW(g_sp + 28);
    r_s0 = LW(g_sp + 24);
    g_sp = g_sp + 40;
    return r_v0;

    return r_v0;
}

u32 psx_VSync(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(8);
    g_sp = g_sp + -32;
    SW(g_sp + 24, r_ra);
    SW(g_sp + 20, r_s1);
    SW(g_sp + 16, r_s0);
    r_s0 = 0 + 0;
    r_v0 = ((s32)r_a0 < 2);
    cond = (r_v0 == 0);
    r_s1 = r_a0 << 8;
    if (cond) goto L_80048DA4;
    CYCLES(2);
    cond = ((s32)r_a0 < 0);
    r_v0 = ((s32)r_s1 < (s32)r_s0);
    if (cond) goto L_80048DA8;
    CYCLES(2);
    r_v0 = psx_func_80048DC4(r_a0, r_a1, r_a2, r_a3);
    CYCLES(2);
    goto L_80048DB0;

L_80048D98:;
    CYCLES(2);
    r_a0 = 0 + 0;
    r_v0 = psx_func_80048DC4(r_a0, r_a1, r_a2, r_a3);
    CYCLES(1);
    r_s0 = r_s0 + r_v0;
L_80048DA4:;
    CYCLES(1);
    r_v0 = ((s32)r_s1 < (s32)r_s0);
L_80048DA8:;
    CYCLES(2);
    cond = (r_v0 == 0);
    r_v0 = r_s0 + 0;
    if (cond) goto L_80048D98;

L_80048DB0:;
    CYCLES(5);
    r_ra = LW(g_sp + 24);
    r_s1 = LW(g_sp + 20);
    r_s0 = LW(g_sp + 16);
    g_sp = g_sp + 32;
    return r_v0;

    return r_v0;
}

u32 psx_func_80048DC4(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(12);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29736);
    g_sp = g_sp + -32;
    SW(g_sp + 24, r_ra);
    SW(g_sp + 20, r_s1);
    SW(g_sp + 16, r_s0);
    r_s0 = LW(r_v0 + 0);
    r_v1 = 32775u << 16;
    r_v1 = LW(r_v1 + 29748);
    r_v0 = 0 | 1u;
    cond = (r_v1 != r_v0);
    r_s1 = r_a0 + 0;
    if (cond) goto L_80048E1C;
    CYCLES(7);
    r_at = 32775u << 16;
    SW(r_at + 29748, 0);
    r_a0 = 61952u << 16;
    r_a0 = r_a0 | 1u;
    r_a1 = 0 + -1;
    r_a2 = 0 | 8192u;
    r_v0 = psx_init_timer(r_a0, r_a1, r_a2, r_a3);
    CYCLES(3);
    r_a0 = 61952u << 16;
    r_a0 = r_a0 | 1u;
    r_v0 = psx_enable_timer_irq(r_a0, r_a1, r_a2, r_a3);

L_80048E1C:;
    CYCLES(2);
    cond = (r_s1 != 0);
    r_v0 = 8u << 16;
    if (cond) goto L_80048F4C;
    CYCLES(3);
    r_v0 = r_s0 & r_v0;
    cond = (r_v0 == 0);
    if (cond) goto L_80048E70;
    CYCLES(8);
    r_v1 = 32775u << 16;
    r_v1 = LW(r_v1 + 29736);
    r_v0 = LW(r_v1 + 0);
    r_v0 = r_s0 ^ r_v0;
    cond = ((s32)r_v0 < 0);
    r_a0 = 32768u << 16;
    if (cond) goto L_80048F14;

L_80048E50:;
    CYCLES(6);
    r_v0 = LW(r_v1 + 0);
    r_v0 = r_s0 ^ r_v0;
    r_v0 = r_v0 & r_a0;
    cond = (r_v0 == 0);
    if (cond) goto L_80048E50;
    CYCLES(2);
    r_a0 = 61952u << 16;
    goto L_80048F18;

L_80048E70:;
    CYCLES(16);
    r_a0 = 32775u << 16;
    r_a0 = LW(r_a0 + 29744);
    r_a1 = LW(r_a0 + 0);
    r_v0 = LW(r_a0 + 0);
    r_v1 = 0 + -2;
    r_v0 = r_v0 & r_v1;
    SW(r_a0 + 0, r_v0);
    r_v1 = 32775u << 16;
    r_v1 = LW(r_v1 + 29740);
    r_v0 = LW(r_v1 + 0);
    r_v0 = r_v0 & 1u;
    cond = (r_v0 == 0);
    r_a1 = r_a1 & 1u;
    if (cond) goto L_80048EE4;
    CYCLES(1);
    r_a0 = 0 + -2;
L_80048EB4:;
    CYCLES(12);
    r_v0 = LW(r_v1 + 0);
    r_v0 = r_v0 & r_a0;
    SW(r_v1 + 0, r_v0);
    r_v1 = 32775u << 16;
    r_v1 = LW(r_v1 + 29740);
    r_v0 = LW(r_v1 + 0);
    r_v0 = r_v0 & 1u;
    cond = (r_v0 != 0);
    if (cond) goto L_80048EB4;

L_80048EE4:;
    CYCLES(5);
    r_v0 = LW(r_v1 + 0);
    r_v0 = r_v0 & 1u;
    cond = (r_v0 == 0);
    if (cond) goto L_80048EE4;
    CYCLES(7);
    r_v1 = 32775u << 16;
    r_v1 = LW(r_v1 + 29744);
    r_v0 = LW(r_v1 + 0);
    r_v0 = r_a1 | r_v0;
    SW(r_v1 + 0, r_v0);
L_80048F14:;
    CYCLES(1);
    r_a0 = 61952u << 16;
L_80048F18:;
    CYCLES(2);
    r_a0 = r_a0 | 1u;
    r_v0 = psx_get_timer(r_a0, r_a1, r_a2, r_a3);
    CYCLES(11);
    r_v1 = 32775u << 16;
    r_v1 = LW(r_v1 + 29752);
    r_v0 = r_v0 - r_v1;
    r_v0 = r_v0 & 65535u;
    r_v1 = r_v0 + r_v1;
    r_v1 = r_v1 & 65535u;
    r_at = 32775u << 16;
    SW(r_at + 29752, r_v1);
    goto L_80048F6C;

L_80048F4C:;
    CYCLES(3);
    r_a0 = 61952u << 16;
    r_a0 = r_a0 | 1u;
    r_v0 = psx_get_timer(r_a0, r_a1, r_a2, r_a3);
    CYCLES(5);
    r_v1 = 32775u << 16;
    r_v1 = LW(r_v1 + 29752);
    r_v0 = r_v0 - r_v1;
    r_v0 = r_v0 & 65535u;
L_80048F6C:;
    CYCLES(5);
    r_ra = LW(g_sp + 24);
    r_s1 = LW(g_sp + 20);
    r_s0 = LW(g_sp + 16);
    g_sp = g_sp + 32;
    return r_v0;

    return r_v0;
}

u32 psx_func_80048F80(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(5);
    r_v0 = 32775u << 16;
    r_v0 = LW(r_v0 + 29756);
    g_sp = g_sp + -24;
    cond = (r_v0 != 0);
    SW(g_sp + 16, r_ra);
    if (cond) goto L_80048FB0;
    CYCLES(5);
    r_v0 = 0 | 1u;
    r_at = 32775u << 16;
    SW(r_at + 29756, r_v0);
    r_v0 = psx_func_80048FC0(r_a0, r_a1, r_a2, r_a3);
    CYCLES(2);
    r_v0 = psx_func_800492B0(r_a0, r_a1, r_a2, r_a3);

L_80048FB0:;
    CYCLES(4);
    r_ra = LW(g_sp + 16);
    g_sp = g_sp + 24;
    return r_v0;

    return r_v0;
}

u32 psx_func_80048FC0(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(13);
    g_sp = g_sp + -24;
    SW(g_sp + 16, r_ra);
    r_v0 = 8064u << 16;
    r_v0 = LW(r_v0 + 6164);
    r_a0 = 57600u << 16;
    r_a0 = r_a0 | 4096u;
    r_v1 = r_v0 & 16383u;
    r_v1 = r_v1 | r_a0;
    r_at = 8064u << 16;
    SW(r_at + 6160, r_v1);
    r_v0 = r_v0 & 4096u;
    cond = (r_v0 != 0);
    if (cond) goto L_8004900C;
    CYCLES(4);
    r_a0 = 32769u << 16;
    r_a0 = r_a0 + 4520;
    r_v0 = psx_printf(r_a0, r_a1, r_a2, r_a3);
    CYCLES(2);
    r_v0 = psx__96_remove(r_a0, r_a1, r_a2, r_a3);

L_8004900C:;
    CYCLES(4);
    r_ra = LW(g_sp + 16);
    g_sp = g_sp + 24;
    return r_v0;

    return r_v0;
}

u32 psx_func_8004901C(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(6);
    g_sp = g_sp + -24;
    SW(g_sp + 16, r_ra);
    r_at = 32775u << 16;
    SW(r_at + 29756, 0);
    r_v0 = psx_func_80049580(r_a0, r_a1, r_a2, r_a3);
    CYCLES(4);
    r_ra = LW(g_sp + 16);
    g_sp = g_sp + 24;
    return r_v0;

    return r_v0;
}

u32 psx_func_80049044(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(5);
    g_sp = g_sp + -24;
    SW(g_sp + 16, r_ra);
    r_a1 = r_a0 + 0;
    r_a0 = 0 + 0;
    r_v0 = psx_func_800491AC(r_a0, r_a1, r_a2, r_a3);
    CYCLES(4);
    r_ra = LW(g_sp + 16);
    g_sp = g_sp + 24;
    return r_v0;

    return r_v0;
}

u32 psx_func_80049068(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(5);
    g_sp = g_sp + -24;
    SW(g_sp + 16, r_ra);
    r_a1 = r_a0 + 0;
    r_a0 = 0 | 1u;
    r_v0 = psx_func_800491AC(r_a0, r_a1, r_a2, r_a3);
    CYCLES(4);
    r_ra = LW(g_sp + 16);
    g_sp = g_sp + 24;
    return r_v0;

    return r_v0;
}

u32 psx_func_8004908C(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(5);
    g_sp = g_sp + -24;
    SW(g_sp + 16, r_ra);
    r_a1 = r_a0 + 0;
    r_a0 = 0 | 2u;
    r_v0 = psx_func_800491AC(r_a0, r_a1, r_a2, r_a3);
    CYCLES(4);
    r_ra = LW(g_sp + 16);
    g_sp = g_sp + 24;
    return r_v0;

    return r_v0;
}

u32 psx_func_800490B0(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(5);
    g_sp = g_sp + -24;
    SW(g_sp + 16, r_ra);
    r_a1 = r_a0 + 0;
    r_a0 = 0 | 3u;
    r_v0 = psx_func_800491AC(r_a0, r_a1, r_a2, r_a3);
    CYCLES(4);
    r_ra = LW(g_sp + 16);
    g_sp = g_sp + 24;
    return r_v0;

    return r_v0;
}

u32 psx_func_800490D4(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(5);
    g_sp = g_sp + -24;
    SW(g_sp + 16, r_ra);
    r_a1 = r_a0 + 0;
    r_a0 = 0 | 4u;
    r_v0 = psx_func_800491AC(r_a0, r_a1, r_a2, r_a3);
    CYCLES(4);
    r_ra = LW(g_sp + 16);
    g_sp = g_sp + 24;
    return r_v0;

    return r_v0;
}

u32 psx_func_800490F8(u32 r_a0, u32 r_a1, u32 r_a2, u32 r_a3)
{
    u32 r_at = 0, r_gp = 0, r_k0 = 0, r_k1 = 0, r_ra = 0, r_s0 = 0, r_s1 = 0, r_s2 = 0, r_s3 = 0, r_s4 = 0, r_s5 = 0, r_s6 = 0, r_s7 = 0, r_s8 = 0, r_t0 = 0, r_t1 = 0, r_t2 = 0, r_t3 = 0, r_t4 = 0, r_t5 = 0, r_t6 = 0, r_t7 = 0, r_t8 = 0, r_t9 = 0, r_v0 = 0, r_v1 = 0;
    u32 r_hi = 0, r_lo = 0, cond = 0, pc_next = 0;
    (void)r_hi; (void)r_lo; (void)cond; (void)pc_next;
    CYCLES(5);
    g_sp = g_sp + -24;
    SW(g_sp + 16, r_ra);
    r_a1 = r_a0 + 0;
    r_a0 = 0 | 5u;
    r_v0 = psx_func_800491AC(r_a0, r_a1, r_a2, r_a3);
    CYCLES(4);
    r_ra = LW(g_sp + 16);
    g_sp = g_sp + 24;
    return r_v0;

    return r_v0;
}
