#include "game/functions.h"

/* C33 0x0270bd62: GamShowLogo. ABI state preserved. */
void hss_GamShowLogo(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270bd62u: goto L_0270bd62;
    default: hss_fault(entry); return;
    }
L_0270bd62: /* 1d1d */
    hss_push(c, 0x0270bd6au);
    r[6] = 0x00000002u; /* delay slot */
    hss_LibGetSpecID(c, 0x027123a0u);
    goto L_0270bd6a;
L_0270bd68: /* 6c26 */
    r[6] = 0x00000002u;
L_0270bd6a: /* ad46 */
    r[6] = (unsigned short)r[4];
L_0270bd6c: /* 6c07 */
    r[7] = 0x00000000u;
L_0270bd6e: /* 2e78 */
    r[8] = r[7];
L_0270bd70: /* 1d57 */
    hss_push(c, 0x0270bd78u);
    r[9] = r[7]; /* delay slot */
    hss_ShowMovieRes(c, 0x02715622u);
    goto L_0270bd78;
L_0270bd76: /* 2e79 */
    r[9] = r[7];
L_0270bd78: /* 1d12 */
    hss_push(c, 0x0270bd80u);
    r[6] = 0x00000003u; /* delay slot */
    hss_LibGetSpecID(c, 0x027123a0u);
    goto L_0270bd80;
L_0270bd7e: /* 6c36 */
    r[6] = 0x00000003u;
L_0270bd80: /* ad46 */
    r[6] = (unsigned short)r[4];
L_0270bd82: /* 6c07 */
    r[7] = 0x00000000u;
L_0270bd84: /* 2e78 */
    r[8] = r[7];
L_0270bd86: /* 1d4c */
    hss_push(c, 0x0270bd8eu);
    r[9] = r[7]; /* delay slot */
    hss_ShowMovieRes(c, 0x02715622u);
    goto L_0270bd8e;
L_0270bd8c: /* 2e79 */
    r[9] = r[7];
L_0270bd8e: /* 0640 */
    c->sp += 4;
    return;
    hss_GamMainChose(c, 0x0270bd90u); return;
}

/* C33 0x0270bd90: GamMainChose. ABI state preserved. */
void hss_GamMainChose(HssContext *c, unsigned int entry)
{
    if(entry!=0x0270bd90u) {hss_fault(entry);return;}
    c->r[4]=hss_platform_main_menu();
    c->sp+=4;
}

/* C33 0x0270be32: GamMainMenu. ABI state preserved. */
void hss_GamMainMenu(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270be32u: goto L_0270be32;
    default: hss_fault(entry); return;
    }
L_0270be32: /* 0203 */
    hss_pushn(c, 3);
L_0270be34: /* 8404 */
    c->sp -= 16;
L_0270be36: /* a562 */
    r[2] = (unsigned char)r[6];
L_0270be38: /* 6cc6 */
    r[6] = 0x0000014cu;
L_0270be3c: /* 1df2 */
    hss_push(c, 0x0270be44u);
    r[1] = 0x00000000u; /* delay slot */
    hss_ConGetRes(c, 0x02712424u);
    goto L_0270be44;
L_0270be42: /* 6c01 */
    r[1] = 0x00000000u;
L_0270be44: /* 2e43 */
    r[3] = r[4];
L_0270be46: /* 2837 */
    r[7] = (int)(short)hss_load16(r[3] + 0x00000000u);
L_0270be48: /* 2838 */
    r[8] = (int)(short)hss_load16(r[3] + 0x00000002u);
L_0270be4c: /* 5c01 */
    hss_store32(c->sp + 0x00000000u, r[1]);
L_0270be4e: /* 6cb6 */
    r[6] = 0x0000014bu;
L_0270be52: /* 1dfc */
    hss_push(c, 0x0270be5au);
    r[9] = r[1]; /* delay slot */
    hss_ConShowResPic(c, 0x0271244eu);
    goto L_0270be5a;
L_0270be58: /* 2e19 */
    r[9] = r[1];
L_0270be5a: /* 2e20 */
    r[0] = r[2];
L_0270be5c: /* 8c10 */
    r[0] = r[0] << 1; hss_nz(c, r[0]);
L_0270be5e: /* 2e04 */
    r[4] = r[0];
L_0270be60: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c5d0u);
L_0270be66: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270be68: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x00000000u);
L_0270be6a: /* 1cdb */
    hss_push(c, 0x0270be70u);
    hss_ConGetRes(c, 0x02712424u);
L_0270be70: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c5c8u);
L_0270be76: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_0270be78: /* 2c06 */
    r[6] = hss_load16(r[0] + 0x00000000u);
L_0270be7a: /* 2847 */
    r[7] = (int)(short)hss_load16(r[4] + 0x00000000u);
L_0270be7c: /* 2848 */
    r[8] = (int)(short)hss_load16(r[4] + 0x00000002u);
L_0270be80: /* 6c14 */
    r[4] = 0x00000001u;
L_0270be82: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_0270be84: /* 1de3 */
    hss_push(c, 0x0270be8cu);
    r[9] = r[1]; /* delay slot */
    hss_ConShowResPic(c, 0x0271244eu);
    goto L_0270be8c;
L_0270be8a: /* 2e19 */
    r[9] = r[1];
L_0270be8c: /* a416 */
    r[6] = c->sp;
L_0270be8e: /* 1d95 */
    hss_push(c, 0x0270be96u);
    r[6] = hss_add(c, r[6], 0x00000004u); /* delay slot */
    hss_027003bc(c, 0x027003bcu);
    goto L_0270be96;
L_0270be94: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_0270be96: /* 5014 */
    r[4] = hss_load32(c->sp + 0x00000004u);
L_0270be98: /* 6904 */
    hss_sub(c, r[4], 0x00000010u);
L_0270be9a: /* 1af9 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0270be8c; }
L_0270be9c: /* 5024 */
    r[4] = hss_load32(c->sp + 0x00000008u);
L_0270be9e: /* 69c4 */
    hss_sub(c, r[4], 0x0000001cu);
L_0270bea0: /* 191f */
    condition = hss_condition(c, 12);
    hss_sub(c, r[4], 0x0000001cu); /* delay slot */
    if (condition) { goto L_0270bede; }
    goto L_0270bea4;
L_0270bea2: /* 69c4 */
    hss_sub(c, r[4], 0x0000001cu);
L_0270bea4: /* 0906 */
    condition = hss_condition(c, 4);
    hss_sub(c, r[4], 0x00000001u); /* delay slot */
    if (condition) { goto L_0270beb0; }
    goto L_0270bea8;
L_0270bea6: /* 6814 */
    hss_sub(c, r[4], 0x00000001u);
L_0270bea8: /* 191d */
    condition = hss_condition(c, 12);
    hss_sub(c, r[4], 0x00000019u); /* delay slot */
    if (condition) { goto L_0270bee2; }
    goto L_0270beac;
L_0270beaa: /* 6994 */
    hss_sub(c, r[4], 0x00000019u);
L_0270beac: /* 181e */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270bee8; }
L_0270beae: /* 1e20 */
    goto L_0270beee;
L_0270beb0: /* 6a74 */
    hss_sub(c, r[4], 0x00000067u);
L_0270beb4: /* 1907 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[2], 0x00000000u); /* delay slot */
    if (condition) { goto L_0270bec2; }
    goto L_0270beb8;
L_0270beb6: /* 6802 */
    hss_sub(c, r[2], 0x00000000u);
L_0270beb8: /* 6ac4 */
    hss_sub(c, r[4], 0x0000006cu);
L_0270bebc: /* 190a */
    condition = hss_condition(c, 12);
    hss_sub(c, r[2], 0x00000002u); /* delay slot */
    if (condition) { goto L_0270bed0; }
    goto L_0270bec0;
L_0270bebe: /* 6822 */
    hss_sub(c, r[2], 0x00000002u);
L_0270bec0: /* 1e17 */
    goto L_0270beee;
L_0270bec2: /* 1905 */
    condition = hss_condition(c, 12);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_0270becc; }
    goto L_0270bec6;
L_0270bec4: /* 2e24 */
    r[4] = r[2];
L_0270bec6: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_0270bec8: /* 1f13 */
    r[2] = (unsigned char)r[4]; /* delay slot */
    goto L_0270beee;
L_0270beca: /* a542 */
    r[2] = (unsigned char)r[4];
L_0270becc: /* 1f11 */
    r[2] = 0x00000003u; /* delay slot */
    goto L_0270beee;
L_0270bece: /* 6c32 */
    r[2] = 0x00000003u;
L_0270bed0: /* 1105 */
    condition = hss_condition(c, 8);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_0270beda; }
    goto L_0270bed4;
L_0270bed2: /* 2e24 */
    r[4] = r[2];
L_0270bed4: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270bed6: /* 1f0c */
    r[2] = (unsigned char)r[4]; /* delay slot */
    goto L_0270beee;
L_0270bed8: /* a542 */
    r[2] = (unsigned char)r[4];
L_0270beda: /* 1f0a */
    r[2] = 0x00000000u; /* delay slot */
    goto L_0270beee;
L_0270bedc: /* 6c02 */
    r[2] = 0x00000000u;
L_0270bede: /* 1f1e */
    r[4] = r[2]; /* delay slot */
    goto L_0270bf1a;
L_0270bee0: /* 2e24 */
    r[4] = r[2];
L_0270bee2: /* 6ff4 */
    r[4] = 0x000000ffu;
L_0270bee6: /* 1e1a */
    goto L_0270bf1a;
L_0270bee8: /* 1cde */
    hss_push(c, 0x0270beeeu);
    hss_GamVarOffFile(c, 0x0270c8a8u);
L_0270beee: /* 2837 */
    r[7] = (int)(short)hss_load16(r[3] + 0x00000000u);
L_0270bef0: /* 2838 */
    r[8] = (int)(short)hss_load16(r[3] + 0x00000002u);
L_0270bef4: /* 5c01 */
    hss_store32(c->sp + 0x00000000u, r[1]);
L_0270bef6: /* 6cb6 */
    r[6] = 0x0000014bu;
L_0270befa: /* 1da8 */
    hss_push(c, 0x0270bf02u);
    r[9] = r[1]; /* delay slot */
    hss_ConShowResPic(c, 0x0271244eu);
    goto L_0270bf02;
L_0270bf00: /* 2e19 */
    r[9] = r[1];
L_0270bf02: /* 2e20 */
    r[0] = r[2];
L_0270bf04: /* 8c10 */
    r[0] = r[0] << 1; hss_nz(c, r[0]);
L_0270bf06: /* 2e04 */
    r[4] = r[0];
L_0270bf08: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c5d0u);
L_0270bf0e: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270bf10: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x00000000u);
L_0270bf12: /* 1c87 */
    hss_push(c, 0x0270bf18u);
    hss_ConGetRes(c, 0x02712424u);
L_0270bf18: /* 1eac */
    goto L_0270be70;
L_0270bf1a: /* 8004 */
    c->sp += 16;
L_0270bf1c: /* 0243 */
    hss_popn(c, 3);
L_0270bf1e: /* 0640 */
    c->sp += 4;
    return;
    hss_GamOldGame(c, 0x0270bf20u); return;
}
