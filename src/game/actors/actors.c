#include "game/functions.h"

/* C33 0x0270bf64: GamInitActor. ABI state preserved. */
void hss_GamInitActor(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270bf64u: goto L_0270bf64;
    default: hss_fault(entry); return;
    }
L_0270bf64: /* 0201 */
    hss_pushn(c, 1);
L_0270bf66: /* 6c00 */
    r[0] = 0x00000000u;
L_0270bf68: /* 6c41 */
    r[1] = 0x00000484u;
L_0270bf6c: /* a610 */
    hss_multiply(c, r[0], r[1], 1);
L_0270bf6e: /* a426 */
    r[6] = c->alr;
L_0270bf70: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271d378u);
L_0270bf76: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270bf78: /* 6c07 */
    r[7] = 0x00000000u;
L_0270bf7a: /* 1d60 */
    hss_push(c, 0x0270bf82u);
    r[8] = 0x00000018u; /* delay slot */
    hss_0271a43e(c, 0x0271a43eu);
    goto L_0270bf82;
L_0270bf80: /* 6d88 */
    r[8] = 0x00000018u;
L_0270bf82: /* 2e04 */
    r[4] = r[0];
L_0270bf84: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270bf86: /* ad40 */
    r[0] = (unsigned short)r[4];
L_0270bf88: /* 6890 */
    hss_sub(c, r[0], 0x00000009u);
L_0270bf8a: /* 16f1 */
    condition = hss_condition(c, 11);
    if (condition) { goto L_0270bf6c; }
L_0270bf8c: /* 6c00 */
    r[0] = 0x00000000u;
L_0270bf8e: /* 6c41 */
    r[1] = 0x00000484u;
L_0270bf92: /* a610 */
    hss_multiply(c, r[0], r[1], 1);
L_0270bf94: /* a426 */
    r[6] = c->alr;
L_0270bf96: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x027200a0u);
L_0270bf9c: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270bf9e: /* 6c07 */
    r[7] = 0x00000000u;
L_0270bfa0: /* 1d4d */
    hss_push(c, 0x0270bfa8u);
    r[8] = 0x00000018u; /* delay slot */
    hss_0271a43e(c, 0x0271a43eu);
    goto L_0270bfa8;
L_0270bfa6: /* 6d88 */
    r[8] = 0x00000018u;
L_0270bfa8: /* 2e04 */
    r[4] = r[0];
L_0270bfaa: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270bfac: /* ad40 */
    r[0] = (unsigned short)r[4];
L_0270bfae: /* 6870 */
    hss_sub(c, r[0], 0x000000c7u);
L_0270bfb2: /* 16f0 */
    condition = hss_condition(c, 11);
    if (condition) { goto L_0270bf92; }
L_0270bfb4: /* 6c00 */
    r[0] = 0x00000000u;
L_0270bfb6: /* 6d81 */
    r[1] = 0x00000018u;
L_0270bfb8: /* a610 */
    hss_multiply(c, r[0], r[1], 1);
L_0270bfba: /* a426 */
    r[6] = c->alr;
L_0270bfbc: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x027587c0u);
L_0270bfc2: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270bfc4: /* 6c07 */
    r[7] = 0x00000000u;
L_0270bfc6: /* 1d3a */
    hss_push(c, 0x0270bfceu);
    r[8] = 0x00000018u; /* delay slot */
    hss_0271a43e(c, 0x0271a43eu);
    goto L_0270bfce;
L_0270bfcc: /* 6d88 */
    r[8] = 0x00000018u;
L_0270bfce: /* 2e04 */
    r[4] = r[0];
L_0270bfd0: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270bfd2: /* ad40 */
    r[0] = (unsigned short)r[4];
L_0270bfd4: /* 6b30 */
    hss_sub(c, r[0], 0x000001f3u);
L_0270bfd8: /* 17f0 */
    condition = hss_condition(c, 11);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_0270bfb8; }
    goto L_0270bfdc;
L_0270bfda: /* 6c14 */
    r[4] = 0x00000001u;
L_0270bfdc: /* 0241 */
    hss_popn(c, 1);
L_0270bfde: /* 0640 */
    c->sp += 4;
    return;
    hss_GamLoadGame(c, 0x0270bfe0u); return;
}

/* C33 0x027140d6: GamCreateBObj. ABI state preserved. */
void hss_GamCreateBObj(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027140d6u: goto L_027140d6;
    default: hss_fault(entry); return;
    }
L_027140d6: /* 0203 */
    hss_pushn(c, 3);
L_027140d8: /* 8403 */
    c->sp -= 12;
L_027140da: /* a963 */
    r[3] = (int)(short)r[6];
L_027140dc: /* a977 */
    r[7] = (int)(short)r[7];
L_027140de: /* 5c27 */
    hss_store32(c->sp + 0x00000008u, r[7]);
L_027140e0: /* 4d05 */
    r[5] = hss_load16(c->sp + 0x00000020u);
L_027140e2: /* 6fb4 */
    r[4] = 0xfffffffbu;
L_027140e4: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_027140e6: /* 5c15 */
    hss_store32(c->sp + 0x00000004u, r[5]);
L_027140e8: /* 2e36 */
    r[6] = r[3];
L_027140ea: /* ad88 */
    r[8] = (unsigned short)r[8];
L_027140ec: /* 1d4b */
    hss_push(c, 0x027140f4u);
    r[9] = (unsigned char)r[9]; /* delay slot */
    hss_GamCreateAObj(c, 0x02714186u);
    goto L_027140f4;
L_027140f2: /* a599 */
    r[9] = (unsigned char)r[9];
L_027140f4: /* a941 */
    r[1] = (int)(short)r[4];
L_027140f6: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_027140f8: /* 0d0d */
    condition = hss_condition(c, 6);
    r[4] = 0x00000018u; /* delay slot */
    if (condition) { goto L_02714112; }
    goto L_027140fc;
L_027140fa: /* 6d84 */
    r[4] = 0x00000018u;
L_027140fc: /* a241 */
    hss_multiply(c, r[1], r[4], 0);
L_027140fe: /* a424 */
    r[4] = c->alr;
L_02714100: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027587c0u);
L_02714106: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02714108: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000011u);
L_0271410c: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0271410e: /* 1b04 */
    condition = hss_condition(c, 13);
    r[4] = 0x00000018u; /* delay slot */
    if (condition) { goto L_02714116; }
    goto L_02714112;
L_02714110: /* 6d84 */
    r[4] = 0x00000018u;
L_02714112: /* 1f37 */
    r[4] = 0xffffffffu; /* delay slot */
    goto L_02714180;
L_02714114: /* 6ff4 */
    r[4] = 0xffffffffu;
L_02714116: /* a241 */
    hss_multiply(c, r[1], r[4], 0);
L_02714118: /* a424 */
    r[4] = c->alr;
L_0271411a: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027587c0u);
L_02714120: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02714122: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x0000000au);
L_02714126: /* 1ce7 */
    hss_push(c, 0x0271412cu);
    hss_GamDrvGetObjLoad(c, 0x027060f8u);
L_0271412c: /* 2e42 */
    r[2] = r[4];
L_0271412e: /* 6802 */
    hss_sub(c, r[2], 0x00000000u);
L_02714130: /* 1828 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02714180; }
L_02714132: /* 6d84 */
    r[4] = 0x00000018u;
L_02714134: /* a241 */
    hss_multiply(c, r[1], r[4], 0);
L_02714136: /* a424 */
    r[4] = c->alr;
L_02714138: /* 2e40 */
    r[0] = r[4];
L_0271413a: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027587c0u);
L_02714140: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_02714142: /* 2404 */
    r[4] = hss_load8(r[0] + 0x00000011u);
L_02714146: /* 6814 */
    hss_sub(c, r[4], 0x00000001u);
L_02714148: /* 1a09 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0271415a; }
L_0271414a: /* 5027 */
    r[7] = hss_load32(c->sp + 0x00000008u);
L_0271414c: /* 1d8e */
    hss_push(c, 0x02714154u);
    r[6] = r[3]; /* delay slot */
    hss_GamSetObjIn(c, 0x02702a6cu);
    goto L_02714154;
L_02714152: /* 2e36 */
    r[6] = r[3];
L_02714154: /* 6c44 */
    r[4] = 0x00000004u;
L_02714156: /* 3804 */
    hss_store16(r[0] + 0x0000000eu, r[4]);
L_0271415a: /* 6d80 */
    r[0] = 0x00000018u;
L_0271415c: /* a201 */
    hss_multiply(c, r[1], r[0], 0);
L_0271415e: /* a420 */
    r[0] = c->alr;
L_02714160: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x027587c0u);
L_02714166: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_02714168: /* 5c00 */
    hss_store32(c->sp + 0x00000000u, r[0]);
L_0271416a: /* 6c46 */
    r[6] = 0x00000004u;
L_0271416c: /* ad37 */
    r[7] = (unsigned short)r[3];
L_0271416e: /* 5025 */
    r[5] = hss_load32(c->sp + 0x00000008u);
L_02714170: /* ad58 */
    r[8] = (unsigned short)r[5];
L_02714172: /* 1d33 */
    hss_push(c, 0x0271417au);
    r[9] = r[2]; /* delay slot */
    hss_GraInsertVex(c, 0x0270abdcu);
    goto L_0271417a;
L_02714178: /* 2e29 */
    r[9] = r[2];
L_0271417a: /* 3804 */
    hss_store16(r[0] + 0x00000004u, r[4]);
L_0271417e: /* 2e14 */
    r[4] = r[1];
L_02714180: /* 8003 */
    c->sp += 12;
L_02714182: /* 0243 */
    hss_popn(c, 3);
L_02714184: /* 0640 */
    c->sp += 4;
    return;
    hss_GamCreateAObj(c, 0x02714186u); return;
}

/* C33 0x02714186: GamCreateAObj. ABI state preserved. */
void hss_GamCreateAObj(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02714186u: goto L_02714186;
    default: hss_fault(entry); return;
    }
L_02714186: /* 0203 */
    hss_pushn(c, 3);
L_02714188: /* 8403 */
    c->sp -= 12;
L_0271418a: /* 5084 */
    r[4] = hss_load32(c->sp + 0x00000020u);
L_0271418c: /* 5095 */
    r[5] = hss_load32(c->sp + 0x00000024u);
L_0271418e: /* 5806 */
    hss_store16(c->sp + 0x00000000u, r[6]);
L_02714190: /* a977 */
    r[7] = (int)(short)r[7];
L_02714192: /* 5817 */
    hss_store16(c->sp + 0x00000002u, r[7]);
L_02714194: /* ad83 */
    r[3] = (unsigned short)r[8];
L_02714196: /* a944 */
    r[4] = (int)(short)r[4];
L_02714198: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_0271419a: /* ad55 */
    r[5] = (unsigned short)r[5];
L_0271419c: /* 5c25 */
    hss_store32(c->sp + 0x00000008u, r[5]);
L_0271419e: /* 6803 */
    hss_sub(c, r[3], 0x00000000u);
L_027141a0: /* 194e */
    condition = hss_condition(c, 12);
    r[9] = (unsigned char)r[9]; /* delay slot */
    if (condition) { goto L_0271423c; }
    goto L_027141a4;
L_027141a2: /* a599 */
    r[9] = (unsigned char)r[9];
L_027141a4: /* 24f4 */
    r[4] = hss_load8(r[15] + 0x027587d1u);
L_027141aa: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027141ac: /* 1915 */
    condition = hss_condition(c, 12);
    r[2] = 0x00000000u; /* delay slot */
    if (condition) { goto L_027141d6; }
    goto L_027141b0;
L_027141ae: /* 6c02 */
    r[2] = 0x00000000u;
L_027141b0: /* 6f37 */
    r[7] = 0x000001f3u;
L_027141b4: /* 6d86 */
    r[6] = 0x00000018u;
L_027141b6: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027587c0u);
L_027141bc: /* 2e24 */
    r[4] = r[2];
L_027141be: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_027141c0: /* a942 */
    r[2] = (int)(short)r[4];
L_027141c2: /* 2a72 */
    hss_sub(c, r[2], r[7]);
L_027141c4: /* 0809 */
    condition = hss_condition(c, 4);
    if (condition) { goto L_027141d6; }
L_027141c6: /* a262 */
    hss_multiply(c, r[2], r[6], 0);
L_027141c8: /* a424 */
    r[4] = c->alr;
L_027141ca: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027141cc: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000011u);
L_027141d0: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027141d2: /* 1bf6 */
    condition = hss_condition(c, 13);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_027141be; }
    goto L_027141d6;
L_027141d4: /* 2e24 */
    r[4] = r[2];
L_027141d6: /* 6b42 */
    hss_sub(c, r[2], 0x000001f4u);
L_027141da: /* 1931 */
    condition = hss_condition(c, 12);
    r[0] = 0x00000018u; /* delay slot */
    if (condition) { goto L_0271423c; }
    goto L_027141de;
L_027141dc: /* 6d80 */
    r[0] = 0x00000018u;
L_027141de: /* a202 */
    hss_multiply(c, r[2], r[0], 0);
L_027141e0: /* a420 */
    r[0] = c->alr;
L_027141e2: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x027587c0u);
L_027141e8: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_027141ea: /* 3409 */
    hss_store8(r[0] + 0x00000011u, r[9]);
L_027141ee: /* 6c01 */
    r[1] = 0x00000000u;
L_027141f0: /* 3401 */
    hss_store8(r[0] + 0x00000000u, r[1]);
L_027141f2: /* 1ca5 */
    hss_push(c, 0x027141f8u);
    hss_02700540(c, 0x02700540u);
L_027141f8: /* 2e46 */
    r[6] = r[4];
L_027141fa: /* 1dba */
    hss_push(c, 0x02714202u);
    r[7] = 0x0000000au; /* delay slot */
    hss_0271b372(c, 0x0271b372u);
    goto L_02714202;
L_02714200: /* 6ca7 */
    r[7] = 0x0000000au;
L_02714202: /* 60a4 */
    r[4] = hss_add(c, r[4], 0x0000000au);
L_02714204: /* 3404 */
    hss_store8(r[0] + 0x00000002u, r[4]);
L_02714208: /* 4806 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000000u);
L_0271420a: /* 4817 */
    r[7] = (int)(short)hss_load16(c->sp + 0x00000002u);
L_0271420c: /* a418 */
    r[8] = c->sp;
L_0271420e: /* a419 */
    r[9] = c->sp;
L_02714210: /* 1d4c */
    hss_push(c, 0x02714218u);
    r[9] = hss_add(c, r[9], 0x00000002u); /* delay slot */
    hss_GamCell2Pixel(c, 0x027026acu);
    goto L_02714218;
L_02714216: /* 6029 */
    r[9] = hss_add(c, r[9], 0x00000002u);
L_02714218: /* 4c04 */
    r[4] = hss_load16(c->sp + 0x00000000u);
L_0271421a: /* 3804 */
    hss_store16(r[0] + 0x00000006u, r[4]);
L_0271421e: /* 4c14 */
    r[4] = hss_load16(c->sp + 0x00000002u);
L_02714220: /* 3804 */
    hss_store16(r[0] + 0x00000008u, r[4]);
L_02714224: /* 3803 */
    hss_store16(r[0] + 0x0000000au, r[3]);
L_02714228: /* 5024 */
    r[4] = hss_load32(c->sp + 0x00000008u);
L_0271422a: /* 3804 */
    hss_store16(r[0] + 0x00000012u, r[4]);
L_0271422e: /* 3401 */
    hss_store8(r[0] + 0x00000010u, r[1]);
L_02714232: /* 5014 */
    r[4] = hss_load32(c->sp + 0x00000004u);
L_02714234: /* 3804 */
    hss_store16(r[0] + 0x0000000cu, r[4]);
L_02714238: /* 1f03 */
    r[4] = r[2]; /* delay slot */
    goto L_0271423e;
L_0271423a: /* 2e24 */
    r[4] = r[2];
L_0271423c: /* 6ff4 */
    r[4] = 0xffffffffu;
L_0271423e: /* 8003 */
    c->sp += 12;
L_02714240: /* 0243 */
    hss_popn(c, 3);
L_02714242: /* 0640 */
    c->sp += 4;
    return;
    hss_GamCreateNpcEx(c, 0x02714244u); return;
}

/* C33 0x02714244: GamCreateNpcEx. ABI state preserved. */
void hss_GamCreateNpcEx(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02714244u: goto L_02714244;
    default: hss_fault(entry); return;
    }
L_02714244: /* 0203 */
    hss_pushn(c, 3);
L_02714246: /* 8401 */
    c->sp -= 4;
L_02714248: /* a566 */
    r[6] = (unsigned char)r[6];
L_0271424a: /* 5c06 */
    hss_store32(c->sp + 0x00000000u, r[6]);
L_0271424c: /* a970 */
    r[0] = (int)(short)r[7];
L_0271424e: /* 1d75 */
    hss_push(c, 0x02714256u);
    r[6] = (unsigned short)r[8]; /* delay slot */
    hss_LibGetResAddr(c, 0x02711f3cu);
    goto L_02714256;
L_02714254: /* ad86 */
    r[6] = (unsigned short)r[8];
L_02714256: /* 2e41 */
    r[1] = r[4];
L_02714258: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_0271425a: /* 193c */
    condition = hss_condition(c, 12);
    r[4] = 0xffffffffu; /* delay slot */
    if (condition) { goto L_027142d2; }
    goto L_0271425e;
L_0271425c: /* 6ff4 */
    r[4] = 0xffffffffu;
L_0271425e: /* 6c44 */
    r[4] = 0x00000484u;
L_02714262: /* a240 */
    hss_multiply(c, r[0], r[4], 0);
L_02714264: /* a423 */
    r[3] = c->alr;
L_02714266: /* 2e32 */
    r[2] = r[3];
L_02714268: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x027200b4u);
L_0271426e: /* 2242 */
    r[2] = hss_add(c, r[2], r[4]);
L_02714270: /* 3026 */
    r[6] = hss_load32(r[2] + 0x00000000u);
L_02714272: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_02714274: /* 180f */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02714292; }
L_02714276: /* 1ceb */
    hss_push(c, 0x0271427cu);
    hss_02700450(c, 0x02700450u);
L_0271427c: /* 6c04 */
    r[4] = 0x00000000u;
L_0271427e: /* 3c24 */
    hss_store32(r[2] + 0x00000000u, r[4]);
L_02714280: /* 2e35 */
    r[5] = r[3];
L_02714282: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x027200a0u);
L_02714288: /* 2265 */
    r[5] = hss_add(c, r[5], r[6]);
L_0271428a: /* 3454 */
    hss_store8(r[5] + 0x0000000fu, r[4]);
L_0271428e: /* 3454 */
    hss_store8(r[5] + 0x0000000eu, r[4]);
L_02714292: /* 6c44 */
    r[4] = 0x00000484u;
L_02714296: /* a240 */
    hss_multiply(c, r[0], r[4], 0);
L_02714298: /* a424 */
    r[4] = c->alr;
L_0271429a: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_027142a0: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027142a2: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_027142a4: /* 3446 */
    hss_store8(r[4] + 0x00000018u, r[6]);
L_027142a8: /* 2e06 */
    r[6] = r[0];
L_027142aa: /* 1da9 */
    hss_push(c, 0x027142b2u);
    r[7] = r[1]; /* delay slot */
    hss_GamInitEneState(c, 0x02714a00u);
    goto L_027142b2;
L_027142b0: /* 2e17 */
    r[7] = r[1];
L_027142b2: /* 2e06 */
    r[6] = r[0];
L_027142b4: /* 1d60 */
    hss_push(c, 0x027142bcu);
    r[7] = r[1]; /* delay slot */
    hss_02714d78(c, 0x02714d78u);
    goto L_027142bc;
L_027142ba: /* 2e17 */
    r[7] = r[1];
L_027142bc: /* 2e06 */
    r[6] = r[0];
L_027142be: /* 1de7 */
    hss_push(c, 0x027142c6u);
    r[7] = r[1]; /* delay slot */
    hss_02714e90(c, 0x02714e90u);
    goto L_027142c6;
L_027142c4: /* 2e17 */
    r[7] = r[1];
L_027142c6: /* 2e06 */
    r[6] = r[0];
L_027142c8: /* 1df2 */
    hss_push(c, 0x027142d0u);
    r[7] = r[1]; /* delay slot */
    hss_GamInitEneSkl(c, 0x02714eb0u);
    goto L_027142d0;
L_027142ce: /* 2e17 */
    r[7] = r[1];
L_027142d0: /* 2e04 */
    r[4] = r[0];
L_027142d2: /* 8001 */
    c->sp += 4;
L_027142d4: /* 0243 */
    hss_popn(c, 3);
L_027142d6: /* 0640 */
    c->sp += 4;
    return;
    hss_GamCreateNpc(c, 0x027142d8u); return;
}

/* C33 0x027142d8: GamCreateNpc. ABI state preserved. */
void hss_GamCreateNpc(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027142d8u: goto L_027142d8;
    default: hss_fault(entry); return;
    }
L_027142d8: /* 0203 */
    hss_pushn(c, 3);
L_027142da: /* 8401 */
    c->sp -= 4;
L_027142dc: /* 5806 */
    hss_store16(c->sp + 0x00000000u, r[6]);
L_027142de: /* a977 */
    r[7] = (int)(short)r[7];
L_027142e0: /* 5817 */
    hss_store16(c->sp + 0x00000002u, r[7]);
L_027142e2: /* ad93 */
    r[3] = (unsigned short)r[9];
L_027142e4: /* 1d2a */
    hss_push(c, 0x027142ecu);
    r[6] = (unsigned short)r[8]; /* delay slot */
    hss_LibGetResAddr(c, 0x02711f3cu);
    goto L_027142ec;
L_027142ea: /* ad86 */
    r[6] = (unsigned short)r[8];
L_027142ec: /* 1d2c */
    hss_push(c, 0x027142f4u);
    r[2] = r[4]; /* delay slot */
    hss_GamGetEneEnd(c, 0x02714f48u);
    goto L_027142f4;
L_027142f2: /* 2e42 */
    r[2] = r[4];
L_027142f4: /* 6802 */
    hss_sub(c, r[2], 0x00000000u);
L_027142f6: /* 1939 */
    condition = hss_condition(c, 12);
    r[1] = (int)(short)r[4]; /* delay slot */
    if (condition) { goto L_02714368; }
    goto L_027142fa;
L_027142f8: /* a941 */
    r[1] = (int)(short)r[4];
L_027142fa: /* 6c40 */
    r[0] = 0x00000484u;
L_027142fe: /* a201 */
    hss_multiply(c, r[1], r[0], 0);
L_02714300: /* a420 */
    r[0] = c->alr;
L_02714302: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x027200a0u);
L_02714308: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_0271430a: /* 6c14 */
    r[4] = 0x00000001u;
L_0271430c: /* 3404 */
    hss_store8(r[0] + 0x00000011u, r[4]);
L_02714310: /* 3803 */
    hss_store16(r[0] + 0x00000012u, r[3]);
L_02714314: /* 4806 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000000u);
L_02714316: /* 4817 */
    r[7] = (int)(short)hss_load16(c->sp + 0x00000002u);
L_02714318: /* a418 */
    r[8] = c->sp;
L_0271431a: /* a419 */
    r[9] = c->sp;
L_0271431c: /* 1dc6 */
    hss_push(c, 0x02714324u);
    r[9] = hss_add(c, r[9], 0x00000002u); /* delay slot */
    hss_GamCell2Pixel(c, 0x027026acu);
    goto L_02714324;
L_02714322: /* 6029 */
    r[9] = hss_add(c, r[9], 0x00000002u);
L_02714324: /* 2e16 */
    r[6] = r[1];
L_02714326: /* 4808 */
    r[8] = (int)(short)hss_load16(c->sp + 0x00000000u);
L_02714328: /* 4819 */
    r[9] = (int)(short)hss_load16(c->sp + 0x00000002u);
L_0271432a: /* 1d3d */
    hss_push(c, 0x02714332u);
    r[7] = r[2]; /* delay slot */
    hss_GamInitEneShow(c, 0x027149a8u);
    goto L_02714332;
L_02714330: /* 2e27 */
    r[7] = r[2];
L_02714332: /* 24f4 */
    r[4] = hss_load8(r[15] + 0x0271cabbu);
L_02714338: /* 3404 */
    hss_store8(r[0] + 0x00000018u, r[4]);
L_0271433c: /* 2e16 */
    r[6] = r[1];
L_0271433e: /* 1d5f */
    hss_push(c, 0x02714346u);
    r[7] = r[2]; /* delay slot */
    hss_GamInitEneState(c, 0x02714a00u);
    goto L_02714346;
L_02714344: /* 2e27 */
    r[7] = r[2];
L_02714346: /* 2e16 */
    r[6] = r[1];
L_02714348: /* 1d16 */
    hss_push(c, 0x02714350u);
    r[7] = r[2]; /* delay slot */
    hss_02714d78(c, 0x02714d78u);
    goto L_02714350;
L_0271434e: /* 2e27 */
    r[7] = r[2];
L_02714350: /* 2e16 */
    r[6] = r[1];
L_02714352: /* 1d9d */
    hss_push(c, 0x0271435au);
    r[7] = r[2]; /* delay slot */
    hss_02714e90(c, 0x02714e90u);
    goto L_0271435a;
L_02714358: /* 2e27 */
    r[7] = r[2];
L_0271435a: /* 2e16 */
    r[6] = r[1];
L_0271435c: /* 1da8 */
    hss_push(c, 0x02714364u);
    r[7] = r[2]; /* delay slot */
    hss_GamInitEneSkl(c, 0x02714eb0u);
    goto L_02714364;
L_02714362: /* 2e27 */
    r[7] = r[2];
L_02714364: /* 1f03 */
    r[4] = r[1]; /* delay slot */
    goto L_0271436a;
L_02714366: /* 2e14 */
    r[4] = r[1];
L_02714368: /* 6ff4 */
    r[4] = 0xffffffffu;
L_0271436a: /* 8001 */
    c->sp += 4;
L_0271436c: /* 0243 */
    hss_popn(c, 3);
L_0271436e: /* 0640 */
    c->sp += 4;
    return;
    hss_GamCreateBoss(c, 0x02714370u); return;
}

/* C33 0x02714370: GamCreateBoss. ABI state preserved. */
void hss_GamCreateBoss(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02714370u: goto L_02714370;
    default: hss_fault(entry); return;
    }
L_02714370: /* 0203 */
    hss_pushn(c, 3);
L_02714372: /* 8402 */
    c->sp -= 8;
L_02714374: /* 5806 */
    hss_store16(c->sp + 0x00000000u, r[6]);
L_02714376: /* a977 */
    r[7] = (int)(short)r[7];
L_02714378: /* 5817 */
    hss_store16(c->sp + 0x00000002u, r[7]);
L_0271437a: /* ad99 */
    r[9] = (unsigned short)r[9];
L_0271437c: /* 5c19 */
    hss_store32(c->sp + 0x00000004u, r[9]);
L_0271437e: /* 1ddd */
    hss_push(c, 0x02714386u);
    r[6] = (unsigned short)r[8]; /* delay slot */
    hss_LibGetResAddr(c, 0x02711f3cu);
    goto L_02714386;
L_02714384: /* ad86 */
    r[6] = (unsigned short)r[8];
L_02714386: /* 1ddf */
    hss_push(c, 0x0271438eu);
    r[3] = r[4]; /* delay slot */
    hss_GamGetEneEnd(c, 0x02714f48u);
    goto L_0271438e;
L_0271438c: /* 2e43 */
    r[3] = r[4];
L_0271438e: /* 6803 */
    hss_sub(c, r[3], 0x00000000u);
L_02714390: /* 195c */
    condition = hss_condition(c, 12);
    r[2] = (int)(short)r[4]; /* delay slot */
    if (condition) { goto L_02714448; }
    goto L_02714394;
L_02714392: /* a942 */
    r[2] = (int)(short)r[4];
L_02714394: /* 6c40 */
    r[0] = 0x00000484u;
L_02714398: /* a202 */
    hss_multiply(c, r[2], r[0], 0);
L_0271439a: /* a420 */
    r[0] = c->alr;
L_0271439c: /* 2e01 */
    r[1] = r[0];
L_0271439e: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x027200a0u);
L_027143a4: /* 2241 */
    r[1] = hss_add(c, r[1], r[4]);
L_027143a6: /* 6c24 */
    r[4] = 0x00000002u;
L_027143a8: /* 3414 */
    hss_store8(r[1] + 0x00000011u, r[4]);
L_027143ac: /* 5014 */
    r[4] = hss_load32(c->sp + 0x00000004u);
L_027143ae: /* 3814 */
    hss_store16(r[1] + 0x00000012u, r[4]);
L_027143b2: /* 4806 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000000u);
L_027143b4: /* 4817 */
    r[7] = (int)(short)hss_load16(c->sp + 0x00000002u);
L_027143b6: /* a418 */
    r[8] = c->sp;
L_027143b8: /* a419 */
    r[9] = c->sp;
L_027143ba: /* 1d77 */
    hss_push(c, 0x027143c2u);
    r[9] = hss_add(c, r[9], 0x00000002u); /* delay slot */
    hss_GamCell2Pixel(c, 0x027026acu);
    goto L_027143c2;
L_027143c0: /* 6029 */
    r[9] = hss_add(c, r[9], 0x00000002u);
L_027143c2: /* 2e26 */
    r[6] = r[2];
L_027143c4: /* 4808 */
    r[8] = (int)(short)hss_load16(c->sp + 0x00000000u);
L_027143c6: /* 4819 */
    r[9] = (int)(short)hss_load16(c->sp + 0x00000002u);
L_027143c8: /* 1dee */
    hss_push(c, 0x027143d0u);
    r[7] = r[3]; /* delay slot */
    hss_GamInitEneShow(c, 0x027149a8u);
    goto L_027143d0;
L_027143ce: /* 2e37 */
    r[7] = r[3];
L_027143d0: /* 1cb6 */
    hss_push(c, 0x027143d6u);
    hss_02700540(c, 0x02700540u);
L_027143d6: /* 2e46 */
    r[6] = r[4];
L_027143d8: /* 1dcb */
    hss_push(c, 0x027143e0u);
    r[7] = 0x00000003u; /* delay slot */
    hss_0271b372(c, 0x0271b372u);
    goto L_027143e0;
L_027143de: /* 6c37 */
    r[7] = 0x00000003u;
L_027143e0: /* 60a4 */
    r[4] = hss_add(c, r[4], 0x0000000au);
L_027143e2: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabbu);
L_027143e8: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_027143ea: /* 3415 */
    hss_store8(r[1] + 0x00000018u, r[5]);
L_027143ee: /* 2e26 */
    r[6] = r[2];
L_027143f0: /* 1d06 */
    hss_push(c, 0x027143f8u);
    r[7] = r[3]; /* delay slot */
    hss_GamInitEneState(c, 0x02714a00u);
    goto L_027143f8;
L_027143f6: /* 2e37 */
    r[7] = r[3];
L_027143f8: /* 2e26 */
    r[6] = r[2];
L_027143fa: /* 1dbd */
    hss_push(c, 0x02714402u);
    r[7] = r[3]; /* delay slot */
    hss_02714d78(c, 0x02714d78u);
    goto L_02714402;
L_02714400: /* 2e37 */
    r[7] = r[3];
L_02714402: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x02720108u);
L_02714408: /* 2e06 */
    r[6] = r[0];
L_0271440a: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_0271440c: /* 3064 */
    r[4] = hss_load32(r[6] + 0x00000000u);
L_0271440e: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02714410: /* 3c64 */
    hss_store32(r[6] + 0x00000000u, r[4]);
L_02714412: /* 6445 */
    r[5] = hss_sub(c, r[5], 0x00000004u);
L_02714414: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_02714416: /* 3004 */
    r[4] = hss_load32(r[0] + 0x00000000u);
L_02714418: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0271441a: /* 3c04 */
    hss_store32(r[0] + 0x00000000u, r[4]);
L_0271441c: /* 2814 */
    r[4] = (int)(short)hss_load16(r[1] + 0x0000006eu);
L_02714420: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_02714422: /* 3814 */
    hss_store16(r[1] + 0x0000006eu, r[4]);
L_02714426: /* 2814 */
    r[4] = (int)(short)hss_load16(r[1] + 0x0000006cu);
L_0271442a: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_0271442c: /* 3814 */
    hss_store16(r[1] + 0x0000006cu, r[4]);
L_02714430: /* 2e26 */
    r[6] = r[2];
L_02714432: /* 1d2d */
    hss_push(c, 0x0271443au);
    r[7] = r[3]; /* delay slot */
    hss_02714e90(c, 0x02714e90u);
    goto L_0271443a;
L_02714438: /* 2e37 */
    r[7] = r[3];
L_0271443a: /* 2e26 */
    r[6] = r[2];
L_0271443c: /* 1d38 */
    hss_push(c, 0x02714444u);
    r[7] = r[3]; /* delay slot */
    hss_GamInitEneSkl(c, 0x02714eb0u);
    goto L_02714444;
L_02714442: /* 2e37 */
    r[7] = r[3];
L_02714444: /* 1f03 */
    r[4] = r[2]; /* delay slot */
    goto L_0271444a;
L_02714446: /* 2e24 */
    r[4] = r[2];
L_02714448: /* 6ff4 */
    r[4] = 0xffffffffu;
L_0271444a: /* 8002 */
    c->sp += 8;
L_0271444c: /* 0243 */
    hss_popn(c, 3);
L_0271444e: /* 0640 */
    c->sp += 4;
    return;
    hss_GamCreatePlayer(c, 0x02714450u); return;
}

/* C33 0x02714450: GamCreatePlayer. ABI state preserved. */
void hss_GamCreatePlayer(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02714450u: goto L_02714450;
    default: hss_fault(entry); return;
    }
L_02714450: /* 0200 */
    hss_pushn(c, 0);
L_02714452: /* 840a */
    c->sp -= 40;
L_02714454: /* ad66 */
    r[6] = (unsigned short)r[6];
L_02714456: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_02714458: /* 1950 */
    condition = hss_condition(c, 12);
    r[4] = 0x0000000au; /* delay slot */
    if (condition) { goto L_027144f8; }
    goto L_0271445c;
L_0271445a: /* 6ca4 */
    r[4] = 0x0000000au;
L_0271445c: /* a410 */
    r[0] = c->sp;
L_0271445e: /* 6100 */
    r[0] = hss_add(c, r[0], 0x00000010u);
L_02714460: /* 3cf0 */
    hss_store32(r[15] + 0x0271cd68u, r[0]);
L_02714466: /* 38f4 */
    hss_store16(r[15] + 0x0271cc78u, r[4]);
L_0271446c: /* 1d4f */
    hss_push(c, 0x02714474u);
    r[7] = 0x00000000u; /* delay slot */
    hss_GamExecStart(c, 0x02702b0eu);
    goto L_02714474;
L_02714472: /* 6c07 */
    r[7] = 0x00000000u;
L_02714474: /* a416 */
    r[6] = c->sp;
L_02714476: /* 6246 */
    r[6] = hss_add(c, r[6], 0x00000024u);
L_02714478: /* a417 */
    r[7] = c->sp;
L_0271447a: /* 6047 */
    r[7] = hss_add(c, r[7], 0x00000004u);
L_0271447c: /* 1d7a */
    hss_push(c, 0x02714484u);
    r[8] = r[0]; /* delay slot */
    hss_GamGetPlayerParam(c, 0x02714f74u);
    goto L_02714484;
L_02714482: /* 2e08 */
    r[8] = r[0];
L_02714484: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02714486: /* 1939 */
    condition = hss_condition(c, 12);
    r[7] = 0x00000000u; /* delay slot */
    if (condition) { goto L_027144f8; }
    goto L_0271448a;
L_02714488: /* 6c07 */
    r[7] = 0x00000000u;
L_0271448a: /* 24f6 */
    r[6] = hss_load8(r[15] + 0x0271cabfu);
L_02714490: /* 4644 */
    r[4] = hss_load8(c->sp + 0x00000024u);
L_02714492: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_02714494: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_02714496: /* 2e04 */
    r[4] = r[0];
L_02714498: /* 2c44 */
    r[4] = hss_load16(r[4] + 0x00000000u);
L_0271449a: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_0271449c: /* 2e78 */
    r[8] = r[7];
L_0271449e: /* 1d7f */
    hss_push(c, 0x027144a6u);
    r[9] = r[7]; /* delay slot */
    hss_027145a0(c, 0x027145a0u);
    goto L_027144a6;
L_027144a4: /* 2e79 */
    r[9] = r[7];
L_027144a6: /* 24f6 */
    r[6] = hss_load8(r[15] + 0x0271cabfu);
L_027144ac: /* 4648 */
    r[8] = hss_load8(c->sp + 0x00000024u);
L_027144ae: /* a414 */
    r[4] = c->sp;
L_027144b0: /* 6044 */
    r[4] = hss_add(c, r[4], 0x00000004u);
L_027144b2: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_027144b4: /* 2e87 */
    r[7] = r[8];
L_027144b6: /* 8817 */
    r[7] = r[7] >> 1; hss_nz(c, r[7]);
L_027144b8: /* 7018 */
    r[8] = r[8] & 0x00000001u; hss_nz(c, r[8]);
L_027144ba: /* 1d91 */
    hss_push(c, 0x027144c2u);
    r[9] = 0x00000001u; /* delay slot */
    hss_GamInitActState(c, 0x027145e0u);
    goto L_027144c2;
L_027144c0: /* 6c19 */
    r[9] = 0x00000001u;
L_027144c2: /* 24f6 */
    r[6] = hss_load8(r[15] + 0x0271cabfu);
L_027144c8: /* 1cea */
    hss_push(c, 0x027144ceu);
    hss_027146a0(c, 0x027146a0u);
L_027144ce: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_027144d4: /* 2e54 */
    r[4] = r[5];
L_027144d6: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_027144d8: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027144da: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_027144dc: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027144de: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_027144e0: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_027144e6: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027144e8: /* 6c05 */
    r[5] = 0x00000000u;
L_027144ea: /* 3445 */
    hss_store8(r[4] + 0x00000098u, r[5]);
L_027144ee: /* 1c07 */
    hss_push(c, 0x027144f4u);
    hss_GamSetCenterPos(c, 0x02714500u);
L_027144f4: /* 1f03 */
    r[4] = 0x00000001u; /* delay slot */
    goto L_027144fa;
L_027144f6: /* 6c14 */
    r[4] = 0x00000001u;
L_027144f8: /* 6c04 */
    r[4] = 0x00000000u;
L_027144fa: /* 800a */
    c->sp += 40;
L_027144fc: /* 0240 */
    hss_popn(c, 0);
L_027144fe: /* 0640 */
    c->sp += 4;
    return;
    hss_GamSetCenterPos(c, 0x02714500u); return;
}

/* C33 0x02714500: GamSetCenterPos. ABI state preserved. */
void hss_GamSetCenterPos(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02714500u: goto L_02714500;
    default: hss_fault(entry); return;
    }
L_02714500: /* 0200 */
    hss_pushn(c, 0);
L_02714502: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_02714508: /* 2e54 */
    r[4] = r[5];
L_0271450a: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_0271450c: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0271450e: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02714510: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02714512: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02714514: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_0271451a: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0271451c: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x0000000au);
L_02714520: /* 1c0c */
    hss_push(c, 0x02714526u);
    hss_LibGetResAddr(c, 0x02711f3cu);
L_02714526: /* 2e40 */
    r[0] = r[4];
L_02714528: /* 2c05 */
    r[5] = hss_load16(r[0] + 0x00000004u);
L_0271452c: /* 6e04 */
    r[4] = 0x00000160u;
L_02714530: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_02714532: /* 9014 */
    r[4] = (int)r[4] >> 1; hss_nz(c, r[4]);
L_02714534: /* 38f4 */
    hss_store16(r[15] + 0x02771a0au, r[4]);
L_0271453a: /* 2c05 */
    r[5] = hss_load16(r[0] + 0x00000006u);
L_0271453e: /* 6c04 */
    r[4] = 0x00000100u;
L_02714542: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_02714544: /* 9014 */
    r[4] = (int)r[4] >> 1; hss_nz(c, r[4]);
L_02714546: /* 38f4 */
    hss_store16(r[15] + 0x02771a0cu, r[4]);
L_0271454c: /* 6c36 */
    r[6] = 0x00000183u;
L_02714550: /* 1c68 */
    hss_push(c, 0x02714556u);
    hss_ConGetRes(c, 0x02712424u);
L_02714556: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_02714558: /* 1c40 */
    hss_push(c, 0x0271455eu);
    hss_0271addc(c, 0x0271addcu);
L_0271455e: /* 2cf6 */
    r[6] = hss_load16(r[15] + 0x02771a0cu);
L_02714564: /* 2646 */
    r[6] = hss_sub(c, r[6], r[4]);
L_02714566: /* 38f6 */
    hss_store16(r[15] + 0x02771a0cu, r[6]);
L_0271456c: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x02771a0au);
L_02714572: /* 2c05 */
    r[5] = hss_load16(r[0] + 0x00000000u);
L_02714574: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02714576: /* 38f4 */
    hss_store16(r[15] + 0x02771a0au, r[4]);
L_0271457c: /* 2c04 */
    r[4] = hss_load16(r[0] + 0x00000002u);
L_02714580: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_02714582: /* 38f6 */
    hss_store16(r[15] + 0x02771a0cu, r[6]);
L_02714588: /* 28f4 */
    r[4] = (int)(short)hss_load16(r[15] + 0x02771a0au);
L_0271458e: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02714590: /* 0a02 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_02714594; }
L_02714592: /* 6034 */
    r[4] = hss_add(c, r[4], 0x00000003u);
L_02714594: /* 73c4 */
    r[4] = r[4] & 0xfffffffcu; hss_nz(c, r[4]);
L_02714596: /* 38f4 */
    hss_store16(r[15] + 0x02771a0au, r[4]);
L_0271459c: /* 0240 */
    hss_popn(c, 0);
L_0271459e: /* 0640 */
    c->sp += 4;
    return;
    hss_027145a0(c, 0x027145a0u); return;
}

/* C33 0x027145a0: unidentified routine. ABI state preserved. */
void hss_027145a0(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027145a0u: goto L_027145a0;
    default: hss_fault(entry); return;
    }
L_027145a0: /* a566 */
    r[6] = (unsigned char)r[6];
L_027145a2: /* 4c27 */
    r[7] = hss_load16(c->sp + 0x00000004u);
L_027145a4: /* 2e64 */
    r[4] = r[6];
L_027145a6: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_027145a8: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_027145aa: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_027145ac: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_027145ae: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_027145b0: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_027145b6: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027145b8: /* 6c45 */
    r[5] = 0x00000004u;
L_027145ba: /* 3445 */
    hss_store8(r[4] + 0x00000011u, r[5]);
L_027145be: /* 6c06 */
    r[6] = 0x00000000u;
L_027145c0: /* 3846 */
    hss_store16(r[4] + 0x00000006u, r[6]);
L_027145c4: /* 3846 */
    hss_store16(r[4] + 0x00000008u, r[6]);
L_027145c8: /* 3449 */
    hss_store8(r[4] + 0x00000000u, r[9]);
L_027145ca: /* 3446 */
    hss_store8(r[4] + 0x00000001u, r[6]);
L_027145ce: /* 3847 */
    hss_store16(r[4] + 0x0000000au, r[7]);
L_027145d2: /* 6c15 */
    r[5] = 0x00000001u;
L_027145d4: /* 3445 */
    hss_store8(r[4] + 0x00000002u, r[5]);
L_027145d8: /* 3446 */
    hss_store8(r[4] + 0x00000010u, r[6]);
L_027145dc: /* 6c14 */
    r[4] = 0x00000001u;
L_027145de: /* 0640 */
    c->sp += 4;
    return;
    hss_GamInitActState(c, 0x027145e0u); return;
}

/* C33 0x027145e0: GamInitActState. ABI state preserved. */
void hss_GamInitActState(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027145e0u: goto L_027145e0;
    default: hss_fault(entry); return;
    }
L_027145e0: /* 0201 */
    hss_pushn(c, 1);
L_027145e2: /* a571 */
    r[1] = (unsigned char)r[7];
L_027145e4: /* a588 */
    r[8] = (unsigned char)r[8];
L_027145e6: /* a599 */
    r[9] = (unsigned char)r[9];
L_027145e8: /* a560 */
    r[0] = (unsigned char)r[6];
L_027145ea: /* 2e04 */
    r[4] = r[0];
L_027145ec: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_027145ee: /* 2204 */
    r[4] = hss_add(c, r[4], r[0]);
L_027145f0: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_027145f2: /* 2204 */
    r[4] = hss_add(c, r[4], r[0]);
L_027145f4: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_027145f6: /* 2e40 */
    r[0] = r[4];
L_027145f8: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d390u);
L_027145fe: /* 6809 */
    hss_sub(c, r[9], 0x00000000u);
L_02714600: /* 1b03 */
    condition = hss_condition(c, 13);
    r[0] = hss_add(c, r[0], r[5]); /* delay slot */
    if (condition) { goto L_02714606; }
    goto L_02714604;
L_02714602: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_02714604: /* 6c19 */
    r[9] = 0x00000001u;
L_02714606: /* 3409 */
    hss_store8(r[0] + 0x00000000u, r[9]);
L_02714608: /* 3401 */
    hss_store8(r[0] + 0x00000001u, r[1]);
L_0271460c: /* 3408 */
    hss_store8(r[0] + 0x00000002u, r[8]);
L_02714610: /* 2e06 */
    r[6] = r[0];
L_02714612: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_02714614: /* 5037 */
    r[7] = hss_load32(c->sp + 0x0000000cu);
L_02714616: /* 1d0a */
    hss_push(c, 0x0271461eu);
    r[8] = 0x0000000cu; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_0271461e;
L_0271461c: /* 6cc8 */
    r[8] = 0x0000000cu;
L_0271461e: /* 2e14 */
    r[4] = r[1];
L_02714620: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_02714622: /* 6ec5 */
    r[5] = 0x000000acu;
L_02714626: /* aa54 */
    hss_multiply(c, r[4], r[5], 2);
L_02714628: /* a424 */
    r[4] = c->alr;
L_0271462a: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c134u);
L_02714630: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02714632: /* 2c45 */
    r[5] = hss_load16(r[4] + 0x00000000u);
L_02714634: /* 3805 */
    hss_store16(r[0] + 0x00000010u, r[5]);
L_02714638: /* 2c45 */
    r[5] = hss_load16(r[4] + 0x00000002u);
L_0271463c: /* 3805 */
    hss_store16(r[0] + 0x00000012u, r[5]);
L_02714640: /* 2c45 */
    r[5] = hss_load16(r[4] + 0x00000004u);
L_02714644: /* 3805 */
    hss_store16(r[0] + 0x00000014u, r[5]);
L_02714648: /* 2c44 */
    r[4] = hss_load16(r[4] + 0x00000006u);
L_0271464c: /* 3804 */
    hss_store16(r[0] + 0x00000016u, r[4]);
L_02714650: /* 2406 */
    r[6] = hss_load8(r[0] + 0x00000000u);
L_02714652: /* 1c92 */
    hss_push(c, 0x02714658u);
    hss_GamGetLayerUpExp(c, 0x02702f7au);
L_02714658: /* 3c04 */
    hss_store32(r[0] + 0x0000001cu, r[4]);
L_0271465c: /* 6c04 */
    r[4] = 0x00000000u;
L_0271465e: /* 3c04 */
    hss_store32(r[0] + 0x00000018u, r[4]);
L_02714662: /* 6f76 */
    r[6] = 0x00000177u;
L_02714666: /* 1cdd */
    hss_push(c, 0x0271466cu);
    hss_ConGetRes(c, 0x02712424u);
L_0271466c: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_0271466e: /* 1cb5 */
    hss_push(c, 0x02714674u);
    hss_0271addc(c, 0x0271addcu);
L_02714674: /* 2c05 */
    r[5] = hss_load16(r[0] + 0x00000010u);
L_02714678: /* a654 */
    hss_multiply(c, r[4], r[5], 1);
L_0271467a: /* a424 */
    r[4] = c->alr;
L_0271467c: /* 3804 */
    hss_store16(r[0] + 0x00000020u, r[4]);
L_02714680: /* 6c34 */
    r[4] = 0x00000003u;
L_02714682: /* 3404 */
    hss_store8(r[0] + 0x00000038u, r[4]);
L_02714686: /* 3404 */
    hss_store8(r[0] + 0x00000039u, r[4]);
L_0271468a: /* 3404 */
    hss_store8(r[0] + 0x0000003au, r[4]);
L_0271468e: /* 3404 */
    hss_store8(r[0] + 0x0000003bu, r[4]);
L_02714692: /* 3404 */
    hss_store8(r[0] + 0x0000003cu, r[4]);
L_02714696: /* 3404 */
    hss_store8(r[0] + 0x0000003du, r[4]);
L_0271469a: /* 6c14 */
    r[4] = 0x00000001u;
L_0271469c: /* 0241 */
    hss_popn(c, 1);
L_0271469e: /* 0640 */
    c->sp += 4;
    return;
    hss_027146a0(c, 0x027146a0u); return;
}

/* C33 0x027146a0: unidentified routine. ABI state preserved. */
void hss_027146a0(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027146a0u: goto L_027146a0;
    default: hss_fault(entry); return;
    }
L_027146a0: /* 0201 */
    hss_pushn(c, 1);
L_027146a2: /* a561 */
    r[1] = (unsigned char)r[6];
L_027146a4: /* 2e14 */
    r[4] = r[1];
L_027146a6: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_027146a8: /* 2214 */
    r[4] = hss_add(c, r[4], r[1]);
L_027146aa: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_027146ac: /* 2214 */
    r[4] = hss_add(c, r[4], r[1]);
L_027146ae: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_027146b0: /* 2e40 */
    r[0] = r[4];
L_027146b2: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d3d0u);
L_027146b8: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_027146ba: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d390u);
L_027146c0: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027146c2: /* 2445 */
    r[5] = hss_load8(r[4] + 0x00000000u);
L_027146c4: /* 6415 */
    r[5] = hss_sub(c, r[5], 0x00000001u);
L_027146c6: /* 2e54 */
    r[4] = r[5];
L_027146c8: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_027146ca: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027146cc: /* 3404 */
    hss_store8(r[0] + 0x00000000u, r[4]);
L_027146ce: /* 6da4 */
    r[4] = 0x0000005au;
L_027146d2: /* 3404 */
    hss_store8(r[0] + 0x00000001u, r[4]);
L_027146d6: /* 2e16 */
    r[6] = r[1];
L_027146d8: /* 1d64 */
    hss_push(c, 0x027146e0u);
    r[7] = 0x00000000u; /* delay slot */
    hss_02702fa4(c, 0x02702fa4u);
    goto L_027146e0;
L_027146de: /* 6c07 */
    r[7] = 0x00000000u;
L_027146e0: /* 3804 */
    hss_store16(r[0] + 0x00000008u, r[4]);
L_027146e4: /* 2e16 */
    r[6] = r[1];
L_027146e6: /* 1d5d */
    hss_push(c, 0x027146eeu);
    r[7] = 0x00000001u; /* delay slot */
    hss_02702fa4(c, 0x02702fa4u);
    goto L_027146ee;
L_027146ec: /* 6c17 */
    r[7] = 0x00000001u;
L_027146ee: /* 3804 */
    hss_store16(r[0] + 0x0000000au, r[4]);
L_027146f2: /* 2e16 */
    r[6] = r[1];
L_027146f4: /* 1d56 */
    hss_push(c, 0x027146fcu);
    r[7] = 0x00000002u; /* delay slot */
    hss_02702fa4(c, 0x02702fa4u);
    goto L_027146fc;
L_027146fa: /* 6c27 */
    r[7] = 0x00000002u;
L_027146fc: /* ad44 */
    r[4] = (unsigned short)r[4];
L_027146fe: /* 3c04 */
    hss_store32(r[0] + 0x0000000cu, r[4]);
L_02714702: /* 2e16 */
    r[6] = r[1];
L_02714704: /* 1d4e */
    hss_push(c, 0x0271470cu);
    r[7] = 0x00000003u; /* delay slot */
    hss_02702fa4(c, 0x02702fa4u);
    goto L_0271470c;
L_0271470a: /* 6c37 */
    r[7] = 0x00000003u;
L_0271470c: /* 3804 */
    hss_store16(r[0] + 0x00000014u, r[4]);
L_02714710: /* 2e16 */
    r[6] = r[1];
L_02714712: /* 1d47 */
    hss_push(c, 0x0271471au);
    r[7] = 0x00000004u; /* delay slot */
    hss_02702fa4(c, 0x02702fa4u);
    goto L_0271471a;
L_02714718: /* 6c47 */
    r[7] = 0x00000004u;
L_0271471a: /* 3804 */
    hss_store16(r[0] + 0x00000018u, r[4]);
L_0271471e: /* 2e16 */
    r[6] = r[1];
L_02714720: /* 1d40 */
    hss_push(c, 0x02714728u);
    r[7] = 0x00000005u; /* delay slot */
    hss_02702fa4(c, 0x02702fa4u);
    goto L_02714728;
L_02714726: /* 6c57 */
    r[7] = 0x00000005u;
L_02714728: /* 3804 */
    hss_store16(r[0] + 0x0000001cu, r[4]);
L_0271472c: /* 2e16 */
    r[6] = r[1];
L_0271472e: /* 1d39 */
    hss_push(c, 0x02714736u);
    r[7] = 0x00000006u; /* delay slot */
    hss_02702fa4(c, 0x02702fa4u);
    goto L_02714736;
L_02714734: /* 6c67 */
    r[7] = 0x00000006u;
L_02714736: /* 3804 */
    hss_store16(r[0] + 0x0000001eu, r[4]);
L_0271473a: /* 2e16 */
    r[6] = r[1];
L_0271473c: /* 1d32 */
    hss_push(c, 0x02714744u);
    r[7] = 0x00000007u; /* delay slot */
    hss_02702fa4(c, 0x02702fa4u);
    goto L_02714744;
L_02714742: /* 6c77 */
    r[7] = 0x00000007u;
L_02714744: /* 3804 */
    hss_store16(r[0] + 0x00000020u, r[4]);
L_02714748: /* 3004 */
    r[4] = hss_load32(r[0] + 0x0000000cu);
L_0271474c: /* 3c04 */
    hss_store32(r[0] + 0x00000010u, r[4]);
L_02714750: /* 2c04 */
    r[4] = hss_load16(r[0] + 0x00000014u);
L_02714754: /* 3804 */
    hss_store16(r[0] + 0x00000016u, r[4]);
L_02714758: /* 2c04 */
    r[4] = hss_load16(r[0] + 0x00000018u);
L_0271475c: /* 3804 */
    hss_store16(r[0] + 0x0000001au, r[4]);
L_02714760: /* 6c14 */
    r[4] = 0x00000001u;
L_02714762: /* 0241 */
    hss_popn(c, 1);
L_02714764: /* 0640 */
    c->sp += 4;
    return;
    hss_GamInitEnemy(c, 0x02714766u); return;
}

/* C33 0x02714766: GamInitEnemy. ABI state preserved. */
void hss_GamInitEnemy(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02714766u: goto L_02714766;
    default: hss_fault(entry); return;
    }
L_02714766: /* 0203 */
    hss_pushn(c, 3);
L_02714768: /* 8404 */
    c->sp -= 16;
L_0271476a: /* 1ced */
    hss_push(c, 0x02714770u);
    hss_GamGetEneEnd(c, 0x02714f48u);
L_02714770: /* a943 */
    r[3] = (int)(short)r[4];
L_02714772: /* 6803 */
    hss_sub(c, r[3], 0x00000000u);
L_02714774: /* 0b05 */
    condition = hss_condition(c, 5);
    r[5] = (unsigned char)r[3]; /* delay slot */
    if (condition) { goto L_0271477e; }
    goto L_02714778;
L_02714776: /* a535 */
    r[5] = (unsigned char)r[3];
L_02714778: /* 1fee */
    r[4] = 0x00000000u; /* delay slot */
    goto L_02714956;
L_0271477c: /* 6c04 */
    r[4] = 0x00000000u;
L_0271477e: /* 34f3 */
    hss_store8(r[15] + 0x0271cab9u, r[3]);
L_02714784: /* 24f6 */
    r[6] = hss_load8(r[15] + 0x0271cabau);
L_0271478a: /* 6c84 */
    r[4] = 0x000000c8u;
L_0271478e: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_02714790: /* 2a46 */
    hss_sub(c, r[6], r[4]);
L_02714792: /* 0f27 */
    condition = hss_condition(c, 7);
    r[3] = r[4]; /* delay slot */
    if (condition) { goto L_027147e0; }
    goto L_02714796;
L_02714794: /* 2e43 */
    r[3] = r[4];
L_02714796: /* 1dd3 */
    hss_push(c, 0x0271479eu);
    r[3] = (int)r[3] >> 1; hss_nz(c, r[3]); /* delay slot */
    hss_02700540(c, 0x02700540u);
    goto L_0271479e;
L_0271479c: /* 9013 */
    r[3] = (int)r[3] >> 1; hss_nz(c, r[3]);
L_0271479e: /* 2e46 */
    r[6] = r[4];
L_027147a0: /* 1de7 */
    hss_push(c, 0x027147a8u);
    r[7] = r[3]; /* delay slot */
    hss_0271b372(c, 0x0271b372u);
    goto L_027147a8;
L_027147a6: /* 2e37 */
    r[7] = r[3];
L_027147a8: /* 2243 */
    r[3] = hss_add(c, r[3], r[4]);
L_027147aa: /* 2e34 */
    r[4] = r[3];
L_027147ac: /* a943 */
    r[3] = (int)(short)r[4];
L_027147ae: /* 2cf5 */
    r[5] = hss_load16(r[15] + 0x0271d348u);
L_027147b4: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271d34au);
L_027147ba: /* a645 */
    hss_multiply(c, r[5], r[4], 1);
L_027147bc: /* a420 */
    r[0] = c->alr;
L_027147be: /* 6e47 */
    r[7] = 0x00000024u;
L_027147c2: /* 1db4 */
    hss_push(c, 0x027147cau);
    r[6] = r[0]; /* delay slot */
    hss_0271b32e(c, 0x0271b32eu);
    goto L_027147ca;
L_027147c8: /* 2e06 */
    r[6] = r[0];
L_027147ca: /* 2a43 */
    hss_sub(c, r[3], r[4]);
L_027147cc: /* 0f13 */
    condition = hss_condition(c, 7);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_027147f2; }
    goto L_027147d0;
L_027147ce: /* 6c04 */
    r[4] = 0x00000000u;
L_027147d0: /* 6e47 */
    r[7] = 0x00000024u;
L_027147d4: /* 1dab */
    hss_push(c, 0x027147dcu);
    r[6] = r[0]; /* delay slot */
    hss_0271b32e(c, 0x0271b32eu);
    goto L_027147dc;
L_027147da: /* 2e06 */
    r[6] = r[0];
L_027147dc: /* 1f0a */
    r[3] = (int)(short)r[4]; /* delay slot */
    goto L_027147f0;
L_027147de: /* a943 */
    r[3] = (int)(short)r[4];
L_027147e0: /* 24f3 */
    r[3] = hss_load8(r[15] + 0x0271cabau);
L_027147e6: /* 6c94 */
    r[4] = 0x000000c9u;
L_027147ea: /* 34f4 */
    hss_store8(r[15] + 0x0271cabau, r[4]);
L_027147f0: /* 6c04 */
    r[4] = 0x00000000u;
L_027147f2: /* 5c34 */
    hss_store32(c->sp + 0x0000000cu, r[4]);
L_027147f4: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271ccc4u);
L_027147fa: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027147fc: /* 180f */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0271481a; }
L_027147fe: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271ccc4u);
L_02714804: /* 5034 */
    r[4] = hss_load32(c->sp + 0x0000000cu);
L_02714806: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02714808: /* a544 */
    r[4] = (unsigned char)r[4];
L_0271480a: /* 5c34 */
    hss_store32(c->sp + 0x0000000cu, r[4]);
L_0271480c: /* 6894 */
    hss_sub(c, r[4], 0x00000009u);
L_0271480e: /* 1106 */
    condition = hss_condition(c, 8);
    r[4] = r[4] << 1; hss_nz(c, r[4]); /* delay slot */
    if (condition) { goto L_0271481a; }
    goto L_02714812;
L_02714810: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_02714812: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02714814: /* 2c44 */
    r[4] = hss_load16(r[4] + 0x00000000u);
L_02714816: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02714818: /* 1af6 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02714804; }
L_0271481a: /* 5035 */
    r[5] = hss_load32(c->sp + 0x0000000cu);
L_0271481c: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_0271481e: /* 1b07 */
    condition = hss_condition(c, 13);
    r[4] = r[3]; /* delay slot */
    if (condition) { goto L_0271482c; }
    goto L_02714822;
L_02714820: /* 2e34 */
    r[4] = r[3];
L_02714822: /* 24f4 */
    r[4] = hss_load8(r[15] + 0x0271cab9u);
L_02714828: /* 1e96 */
    goto L_02714956;
L_0271482c: /* 24f1 */
    r[1] = hss_load8(r[15] + 0x0271cab9u);
L_02714832: /* 5c11 */
    hss_store32(c->sp + 0x00000004u, r[1]);
L_02714834: /* 2214 */
    r[4] = hss_add(c, r[4], r[1]);
L_02714836: /* 2a41 */
    hss_sub(c, r[1], r[4]);
L_02714838: /* 0a89 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_0271494c; }
L_0271483c: /* 1c80 */
    hss_push(c, 0x02714842u);
    hss_02700540(c, 0x02700540u);
L_02714842: /* 5037 */
    r[7] = hss_load32(c->sp + 0x0000000cu);
L_02714844: /* 1d95 */
    hss_push(c, 0x0271484cu);
    r[6] = r[4]; /* delay slot */
    hss_0271b372(c, 0x0271b372u);
    goto L_0271484c;
L_0271484a: /* 2e46 */
    r[6] = r[4];
L_0271484c: /* a544 */
    r[4] = (unsigned char)r[4];
L_0271484e: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_02714850: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_02714852: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271ccc4u);
L_02714858: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0271485a: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x00000000u);
L_0271485c: /* 1c6e */
    hss_push(c, 0x02714862u);
    hss_LibGetResAddr(c, 0x02711f3cu);
L_02714862: /* 2e42 */
    r[2] = r[4];
L_02714864: /* 6802 */
    hss_sub(c, r[2], 0x00000000u);
L_02714866: /* 1977 */
    condition = hss_condition(c, 12);
    r[4] = 0xffffffffu; /* delay slot */
    if (condition) { goto L_02714956; }
    goto L_0271486c;
L_0271486a: /* 6ff4 */
    r[4] = 0xffffffffu;
L_0271486c: /* 1c68 */
    hss_push(c, 0x02714872u);
    hss_02700540(c, 0x02700540u);
L_02714872: /* 2cf7 */
    r[7] = hss_load16(r[15] + 0x0271d348u);
L_02714878: /* 1d7b */
    hss_push(c, 0x02714880u);
    r[6] = r[4]; /* delay slot */
    hss_0271b372(c, 0x0271b372u);
    goto L_02714880;
L_0271487e: /* 2e46 */
    r[6] = r[4];
L_02714880: /* 5804 */
    hss_store16(c->sp + 0x00000000u, r[4]);
L_02714882: /* 1c5d */
    hss_push(c, 0x02714888u);
    hss_02700540(c, 0x02700540u);
L_02714888: /* 2cf7 */
    r[7] = hss_load16(r[15] + 0x0271d34au);
L_0271488e: /* 1d70 */
    hss_push(c, 0x02714896u);
    r[6] = r[4]; /* delay slot */
    hss_0271b372(c, 0x0271b372u);
    goto L_02714896;
L_02714894: /* 2e46 */
    r[6] = r[4];
L_02714896: /* a944 */
    r[4] = (int)(short)r[4];
L_02714898: /* 5814 */
    hss_store16(c->sp + 0x00000002u, r[4]);
L_0271489a: /* 2cf5 */
    r[5] = hss_load16(r[15] + 0x0271d348u);
L_027148a0: /* a944 */
    r[4] = (int)(short)r[4];
L_027148a2: /* aa54 */
    hss_multiply(c, r[4], r[5], 2);
L_027148a4: /* a424 */
    r[4] = c->alr;
L_027148a6: /* 4805 */
    r[5] = (int)(short)hss_load16(c->sp + 0x00000000u);
L_027148a8: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027148aa: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271d368u);
L_027148b0: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_027148b2: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027148b4: /* 2c44 */
    r[4] = hss_load16(r[4] + 0x00000002u);
L_027148b8: /* 71c4 */
    r[4] = r[4] & 0x0000009cu; hss_nz(c, r[4]);
L_027148bc: /* 1a3a */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02714930; }
L_027148be: /* 6c40 */
    r[0] = 0x00000484u;
L_027148c2: /* a201 */
    hss_multiply(c, r[1], r[0], 0);
L_027148c4: /* a420 */
    r[0] = c->alr;
L_027148c6: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x027200a0u);
L_027148cc: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_027148ce: /* 6c34 */
    r[4] = 0x00000003u;
L_027148d0: /* 3404 */
    hss_store8(r[0] + 0x00000011u, r[4]);
L_027148d4: /* 4806 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000000u);
L_027148d6: /* 4817 */
    r[7] = (int)(short)hss_load16(c->sp + 0x00000002u);
L_027148d8: /* a418 */
    r[8] = c->sp;
L_027148da: /* a419 */
    r[9] = c->sp;
L_027148dc: /* 1de6 */
    hss_push(c, 0x027148e4u);
    r[9] = hss_add(c, r[9], 0x00000002u); /* delay slot */
    hss_GamCell2Pixel(c, 0x027026acu);
    goto L_027148e4;
L_027148e2: /* 6029 */
    r[9] = hss_add(c, r[9], 0x00000002u);
L_027148e4: /* 2e16 */
    r[6] = r[1];
L_027148e6: /* 4808 */
    r[8] = (int)(short)hss_load16(c->sp + 0x00000000u);
L_027148e8: /* 4819 */
    r[9] = (int)(short)hss_load16(c->sp + 0x00000002u);
L_027148ea: /* 1d5d */
    hss_push(c, 0x027148f2u);
    r[7] = r[2]; /* delay slot */
    hss_GamInitEneShow(c, 0x027149a8u);
    goto L_027148f2;
L_027148f0: /* 2e27 */
    r[7] = r[2];
L_027148f2: /* 24f4 */
    r[4] = hss_load8(r[15] + 0x0271cabbu);
L_027148f8: /* 5025 */
    r[5] = hss_load32(c->sp + 0x00000008u);
L_027148fa: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_027148fc: /* 2e54 */
    r[4] = r[5];
L_027148fe: /* 3404 */
    hss_store8(r[0] + 0x00000018u, r[4]);
L_02714902: /* 2e16 */
    r[6] = r[1];
L_02714904: /* 1d7c */
    hss_push(c, 0x0271490cu);
    r[7] = r[2]; /* delay slot */
    hss_GamInitEneState(c, 0x02714a00u);
    goto L_0271490c;
L_0271490a: /* 2e27 */
    r[7] = r[2];
L_0271490c: /* 2e16 */
    r[6] = r[1];
L_0271490e: /* 1d33 */
    hss_push(c, 0x02714916u);
    r[7] = r[2]; /* delay slot */
    hss_02714d78(c, 0x02714d78u);
    goto L_02714916;
L_02714914: /* 2e27 */
    r[7] = r[2];
L_02714916: /* 2e16 */
    r[6] = r[1];
L_02714918: /* 1dba */
    hss_push(c, 0x02714920u);
    r[7] = r[2]; /* delay slot */
    hss_02714e90(c, 0x02714e90u);
    goto L_02714920;
L_0271491e: /* 2e27 */
    r[7] = r[2];
L_02714920: /* 2e16 */
    r[6] = r[1];
L_02714922: /* 1dc5 */
    hss_push(c, 0x0271492au);
    r[7] = r[2]; /* delay slot */
    hss_GamInitEneSkl(c, 0x02714eb0u);
    goto L_0271492a;
L_02714928: /* 2e27 */
    r[7] = r[2];
L_0271492a: /* 2e14 */
    r[4] = r[1];
L_0271492c: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0271492e: /* a941 */
    r[1] = (int)(short)r[4];
L_02714930: /* 5014 */
    r[4] = hss_load32(c->sp + 0x00000004u);
L_02714932: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02714934: /* a944 */
    r[4] = (int)(short)r[4];
L_02714936: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_02714938: /* 24f4 */
    r[4] = hss_load8(r[15] + 0x0271cab9u);
L_0271493e: /* 2e35 */
    r[5] = r[3];
L_02714940: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02714942: /* 2e54 */
    r[4] = r[5];
L_02714944: /* 5015 */
    r[5] = hss_load32(c->sp + 0x00000004u);
L_02714946: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_02714948: /* 0c79 */
    condition = hss_condition(c, 6);
    if (condition) { goto L_0271483c; }
L_0271494c: /* 24f4 */
    r[4] = hss_load8(r[15] + 0x0271cab9u);
L_02714952: /* 2234 */
    r[4] = hss_add(c, r[4], r[3]);
L_02714954: /* a944 */
    r[4] = (int)(short)r[4];
L_02714956: /* 8004 */
    c->sp += 16;
L_02714958: /* 0243 */
    hss_popn(c, 3);
L_0271495a: /* 0640 */
    c->sp += 4;
    return;
L_0271495c: /* 0201 */
    hss_pushn(c, 1);
L_0271495e: /* 2e71 */
    r[1] = r[7];
L_02714960: /* a560 */
    r[0] = (unsigned char)r[6];
L_02714962: /* 28f6 */
    r[6] = (int)(short)hss_load16(r[15] + 0x0271d37eu);
L_02714968: /* 28f7 */
    r[7] = (int)(short)hss_load16(r[15] + 0x0271d380u);
L_0271496e: /* 2e18 */
    r[8] = r[1];
L_02714970: /* 1d4a */
    hss_push(c, 0x02714978u);
    r[9] = r[0]; /* delay slot */
    hss_GetSearchFarthest(c, 0x00000c08u);
    goto L_02714978;
L_02714976: /* 2e09 */
    r[9] = r[0];
L_02714978: /* a547 */
    r[7] = (unsigned char)r[4];
L_0271497a: /* 6807 */
    hss_sub(c, r[7], 0x00000000u);
L_0271497c: /* 1b10 */
    condition = hss_condition(c, 13);
    r[4] = r[7]; /* delay slot */
    if (condition) { goto L_0271499c; }
    goto L_02714980;
L_0271497e: /* 2e74 */
    r[4] = r[7];
L_02714980: /* 1e12 */
    goto L_027149a4;
L_02714982: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_02714984: /* 2215 */
    r[5] = hss_add(c, r[5], r[1]);
L_02714986: /* 2e56 */
    r[6] = r[5];
L_02714988: /* 6446 */
    r[6] = hss_sub(c, r[6], 0x00000004u);
L_0271498a: /* 2c64 */
    r[4] = hss_load16(r[6] + 0x00000000u);
L_0271498c: /* 3854 */
    hss_store16(r[5] + 0x00000000u, r[4]);
L_0271498e: /* 2c64 */
    r[4] = hss_load16(r[6] + 0x00000002u);
L_02714992: /* 3854 */
    hss_store16(r[5] + 0x00000002u, r[4]);
L_02714996: /* 2e74 */
    r[4] = r[7];
L_02714998: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0271499a: /* a547 */
    r[7] = (unsigned char)r[4];
L_0271499c: /* 2a07 */
    hss_sub(c, r[7], r[0]);
L_0271499e: /* 15f2 */
    condition = hss_condition(c, 10);
    r[5] = r[7]; /* delay slot */
    if (condition) { goto L_02714982; }
    goto L_027149a2;
L_027149a0: /* 2e75 */
    r[5] = r[7];
L_027149a2: /* 6c14 */
    r[4] = 0x00000001u;
L_027149a4: /* 0241 */
    hss_popn(c, 1);
L_027149a6: /* 0640 */
    c->sp += 4;
    return;
    hss_GamInitEneShow(c, 0x027149a8u); return;
}

/* C33 0x027149a8: GamInitEneShow. ABI state preserved. */
void hss_GamInitEneShow(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027149a8u: goto L_027149a8;
    default: hss_fault(entry); return;
    }
L_027149a8: /* 0200 */
    hss_pushn(c, 0);
L_027149aa: /* a966 */
    r[6] = (int)(short)r[6];
L_027149ac: /* 6c44 */
    r[4] = 0x00000484u;
L_027149b0: /* a246 */
    hss_multiply(c, r[6], r[4], 0);
L_027149b2: /* a426 */
    r[6] = c->alr;
L_027149b4: /* 2e60 */
    r[0] = r[6];
L_027149b6: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x027200a0u);
L_027149bc: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_027149be: /* 2c74 */
    r[4] = hss_load16(r[7] + 0x00000010u);
L_027149c2: /* 3804 */
    hss_store16(r[0] + 0x0000000au, r[4]);
L_027149c6: /* 3808 */
    hss_store16(r[0] + 0x00000006u, r[8]);
L_027149ca: /* 3809 */
    hss_store16(r[0] + 0x00000008u, r[9]);
L_027149ce: /* 1cb7 */
    hss_push(c, 0x027149d4u);
    hss_02700540(c, 0x02700540u);
L_027149d4: /* 2e46 */
    r[6] = r[4];
L_027149d6: /* 1dcc */
    hss_push(c, 0x027149deu);
    r[7] = 0x0000000au; /* delay slot */
    hss_0271b372(c, 0x0271b372u);
    goto L_027149de;
L_027149dc: /* 6ca7 */
    r[7] = 0x0000000au;
L_027149de: /* 60a4 */
    r[4] = hss_add(c, r[4], 0x0000000au);
L_027149e0: /* 3404 */
    hss_store8(r[0] + 0x00000002u, r[4]);
L_027149e4: /* 1cac */
    hss_push(c, 0x027149eau);
    hss_02700540(c, 0x02700540u);
L_027149ea: /* 2e45 */
    r[5] = r[4];
L_027149ec: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_027149ee: /* 0a02 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_027149f2; }
L_027149f0: /* 6074 */
    r[4] = hss_add(c, r[4], 0x00000007u);
L_027149f2: /* 7384 */
    r[4] = r[4] & 0xfffffff8u; hss_nz(c, r[4]);
L_027149f4: /* 2645 */
    r[5] = hss_sub(c, r[5], r[4]);
L_027149f6: /* 2e54 */
    r[4] = r[5];
L_027149f8: /* 3404 */
    hss_store8(r[0] + 0x00000000u, r[4]);
L_027149fa: /* 6c14 */
    r[4] = 0x00000001u;
L_027149fc: /* 0240 */
    hss_popn(c, 0);
L_027149fe: /* 0640 */
    c->sp += 4;
    return;
    hss_GamInitEneState(c, 0x02714a00u); return;
}

/* C33 0x02714a00: GamInitEneState. ABI state preserved. */
void hss_GamInitEneState(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02714a00u: goto L_02714a00;
    default: hss_fault(entry); return;
    }
L_02714a00: /* 0203 */
    hss_pushn(c, 3);
L_02714a02: /* 8403 */
    c->sp -= 12;
L_02714a04: /* 5c07 */
    hss_store32(c->sp + 0x00000000u, r[7]);
L_02714a06: /* a966 */
    r[6] = (int)(short)r[6];
L_02714a08: /* 6c44 */
    r[4] = 0x00000484u;
L_02714a0c: /* a246 */
    hss_multiply(c, r[6], r[4], 0);
L_02714a0e: /* a422 */
    r[2] = c->alr;
L_02714a10: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x027200b8u);
L_02714a16: /* 2242 */
    r[2] = hss_add(c, r[2], r[4]);
L_02714a18: /* 2424 */
    r[4] = hss_load8(r[2] + 0x00000000u);
L_02714a1a: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02714a1c: /* 1b03 */
    condition = hss_condition(c, 13);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_02714a22; }
    goto L_02714a20;
L_02714a1e: /* 6c14 */
    r[4] = 0x00000001u;
L_02714a20: /* 3424 */
    hss_store8(r[2] + 0x00000000u, r[4]);
L_02714a22: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_02714a28: /* 2e54 */
    r[4] = r[5];
L_02714a2a: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02714a2c: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02714a2e: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02714a30: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02714a32: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02714a34: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_02714a3a: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02714a3c: /* 2445 */
    r[5] = hss_load8(r[4] + 0x00000018u);
L_02714a40: /* 2424 */
    r[4] = hss_load8(r[2] + 0x00000000u);
L_02714a42: /* 2645 */
    r[5] = hss_sub(c, r[5], r[4]);
L_02714a44: /* 5c15 */
    hss_store32(c->sp + 0x00000004u, r[5]);
L_02714a46: /* 6855 */
    hss_sub(c, r[5], 0x00000005u);
L_02714a48: /* 0f09 */
    condition = hss_condition(c, 7);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_02714a5a; }
    goto L_02714a4c;
L_02714a4a: /* 6c14 */
    r[4] = 0x00000001u;
L_02714a4c: /* 5015 */
    r[5] = hss_load32(c->sp + 0x00000004u);
L_02714a4e: /* 6455 */
    r[5] = hss_sub(c, r[5], 0x00000005u);
L_02714a50: /* 2e54 */
    r[4] = r[5];
L_02714a52: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02714a54: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02714a56: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_02714a58: /* a944 */
    r[4] = (int)(short)r[4];
L_02714a5a: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_02714a5c: /* 2424 */
    r[4] = hss_load8(r[2] + 0x00000000u);
L_02714a5e: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02714a60: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_02714a62: /* 5005 */
    r[5] = hss_load32(c->sp + 0x00000000u);
L_02714a64: /* 2c54 */
    r[4] = hss_load16(r[5] + 0x00000012u);
L_02714a68: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02714a6a: /* 1b05 */
    condition = hss_condition(c, 13);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_02714a74; }
    goto L_02714a6e;
L_02714a6c: /* 6c14 */
    r[4] = 0x00000001u;
L_02714a6e: /* 3854 */
    hss_store16(r[5] + 0x00000012u, r[4]);
L_02714a72: /* 5005 */
    r[5] = hss_load32(c->sp + 0x00000000u);
L_02714a74: /* 2c54 */
    r[4] = hss_load16(r[5] + 0x00000014u);
L_02714a78: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02714a7a: /* 1b04 */
    condition = hss_condition(c, 13);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_02714a82; }
    goto L_02714a7e;
L_02714a7c: /* 6c14 */
    r[4] = 0x00000001u;
L_02714a7e: /* 3854 */
    hss_store16(r[5] + 0x00000014u, r[4]);
L_02714a82: /* 5005 */
    r[5] = hss_load32(c->sp + 0x00000000u);
L_02714a84: /* 2c54 */
    r[4] = hss_load16(r[5] + 0x00000016u);
L_02714a88: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02714a8a: /* 1b05 */
    condition = hss_condition(c, 13);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_02714a94; }
    goto L_02714a8e;
L_02714a8c: /* 6c14 */
    r[4] = 0x00000001u;
L_02714a8e: /* 3854 */
    hss_store16(r[5] + 0x00000016u, r[4]);
L_02714a92: /* 5005 */
    r[5] = hss_load32(c->sp + 0x00000000u);
L_02714a94: /* 2c54 */
    r[4] = hss_load16(r[5] + 0x00000018u);
L_02714a98: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02714a9a: /* 1b04 */
    condition = hss_condition(c, 13);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_02714aa2; }
    goto L_02714a9e;
L_02714a9c: /* 6c14 */
    r[4] = 0x00000001u;
L_02714a9e: /* 3854 */
    hss_store16(r[5] + 0x00000018u, r[4]);
L_02714aa2: /* 5004 */
    r[4] = hss_load32(c->sp + 0x00000000u);
L_02714aa4: /* 2c41 */
    r[1] = hss_load16(r[4] + 0x00000012u);
L_02714aa8: /* 2c44 */
    r[4] = hss_load16(r[4] + 0x00000014u);
L_02714aac: /* 2241 */
    r[1] = hss_add(c, r[1], r[4]);
L_02714aae: /* 5005 */
    r[5] = hss_load32(c->sp + 0x00000000u);
L_02714ab0: /* 2c54 */
    r[4] = hss_load16(r[5] + 0x00000016u);
L_02714ab4: /* 2241 */
    r[1] = hss_add(c, r[1], r[4]);
L_02714ab6: /* 2c54 */
    r[4] = hss_load16(r[5] + 0x00000018u);
L_02714aba: /* 2241 */
    r[1] = hss_add(c, r[1], r[4]);
L_02714abc: /* 2e26 */
    r[6] = r[2];
L_02714abe: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_02714ac0: /* 2e57 */
    r[7] = r[5];
L_02714ac2: /* 6047 */
    r[7] = hss_add(c, r[7], 0x00000004u);
L_02714ac4: /* 1db3 */
    hss_push(c, 0x02714accu);
    r[8] = 0x0000000cu; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02714acc;
L_02714aca: /* 6cc8 */
    r[8] = 0x0000000cu;
L_02714acc: /* 5004 */
    r[4] = hss_load32(c->sp + 0x00000000u);
L_02714ace: /* 2846 */
    r[6] = (int)(short)hss_load16(r[4] + 0x00000012u);
L_02714ad2: /* 1cf1 */
    hss_push(c, 0x02714ad8u);
    hss_0271aeb8(c, 0x0271aeb8u);
L_02714ad8: /* 2e40 */
    r[0] = r[4];
L_02714ada: /* 5005 */
    r[5] = hss_load32(c->sp + 0x00000000u);
L_02714adc: /* 2854 */
    r[4] = (int)(short)hss_load16(r[5] + 0x00000012u);
L_02714ae0: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02714ae2: /* 0a09 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_02714af4; }
L_02714ae4: /* 6c07 */
    r[7] = 0x47800000u;
L_02714aea: /* 1dc0 */
    hss_push(c, 0x02714af2u);
    r[6] = r[0]; /* delay slot */
    hss_0271a66e(c, 0x0271a66eu);
    goto L_02714af2;
L_02714af0: /* 2e06 */
    r[6] = r[0];
L_02714af2: /* 2e40 */
    r[0] = r[4];
L_02714af4: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_02714af6: /* 0d08 */
    condition = hss_condition(c, 6);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_02714b06; }
    goto L_02714afa;
L_02714af8: /* 2e14 */
    r[4] = r[1];
L_02714afa: /* 1ddd */
    hss_push(c, 0x02714b02u);
    r[6] = r[1]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02714b02;
L_02714b00: /* 2e16 */
    r[6] = r[1];
L_02714b02: /* 1f0f */
    r[6] = r[0]; /* delay slot */
    goto L_02714b20;
L_02714b04: /* 2e06 */
    r[6] = r[0];
L_02714b06: /* 2e16 */
    r[6] = r[1];
L_02714b08: /* 7016 */
    r[6] = r[6] & 0x00000001u; hss_nz(c, r[6]);
L_02714b0a: /* 8814 */
    r[4] = r[4] >> 1; hss_nz(c, r[4]);
L_02714b0c: /* 1dd4 */
    hss_push(c, 0x02714b14u);
    r[6] = r[6] | r[4]; hss_nz(c, r[6]); /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02714b14;
L_02714b12: /* 3646 */
    r[6] = r[6] | r[4]; hss_nz(c, r[6]);
L_02714b14: /* 2e46 */
    r[6] = r[4];
L_02714b16: /* 1daa */
    hss_push(c, 0x02714b1eu);
    r[7] = r[4]; /* delay slot */
    hss_0271a66e(c, 0x0271a66eu);
    goto L_02714b1e;
L_02714b1c: /* 2e47 */
    r[7] = r[4];
L_02714b1e: /* 2e06 */
    r[6] = r[0];
L_02714b20: /* 1d66 */
    hss_push(c, 0x02714b28u);
    r[7] = r[4]; /* delay slot */
    hss_0271a9f0(c, 0x0271a9f0u);
    goto L_02714b28;
L_02714b26: /* 2e47 */
    r[7] = r[4];
L_02714b28: /* 5026 */
    r[6] = hss_load32(c->sp + 0x00000008u);
L_02714b2a: /* 1dc5 */
    hss_push(c, 0x02714b32u);
    r[0] = r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02714b32;
L_02714b30: /* 2e40 */
    r[0] = r[4];
L_02714b32: /* 2e06 */
    r[6] = r[0];
L_02714b34: /* 1df9 */
    hss_push(c, 0x02714b3cu);
    r[7] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_02714b3c;
L_02714b3a: /* 2e47 */
    r[7] = r[4];
L_02714b3c: /* 1d4e */
    hss_push(c, 0x02714b44u);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02714b44;
L_02714b42: /* 2e46 */
    r[6] = r[4];
L_02714b44: /* 60a4 */
    r[4] = hss_add(c, r[4], 0x0000000au);
L_02714b46: /* 3824 */
    hss_store16(r[2] + 0x00000010u, r[4]);
L_02714b4a: /* 5004 */
    r[4] = hss_load32(c->sp + 0x00000000u);
L_02714b4c: /* 2840 */
    r[0] = (int)(short)hss_load16(r[4] + 0x00000014u);
L_02714b50: /* 1db2 */
    hss_push(c, 0x02714b58u);
    r[6] = r[0]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02714b58;
L_02714b56: /* 2e06 */
    r[6] = r[0];
L_02714b58: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_02714b5a: /* 0b0a */
    condition = hss_condition(c, 5);
    r[3] = r[4]; /* delay slot */
    if (condition) { goto L_02714b6e; }
    goto L_02714b5e;
L_02714b5c: /* 2e43 */
    r[3] = r[4];
L_02714b5e: /* 6c07 */
    r[7] = 0x47800000u;
L_02714b64: /* 1d83 */
    hss_push(c, 0x02714b6cu);
    r[6] = r[3]; /* delay slot */
    hss_0271a66e(c, 0x0271a66eu);
    goto L_02714b6c;
L_02714b6a: /* 2e36 */
    r[6] = r[3];
L_02714b6c: /* 2e43 */
    r[3] = r[4];
L_02714b6e: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_02714b70: /* 0d08 */
    condition = hss_condition(c, 6);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_02714b80; }
    goto L_02714b74;
L_02714b72: /* 2e14 */
    r[4] = r[1];
L_02714b74: /* 1da0 */
    hss_push(c, 0x02714b7cu);
    r[6] = r[1]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02714b7c;
L_02714b7a: /* 2e16 */
    r[6] = r[1];
L_02714b7c: /* 1f0f */
    r[6] = r[3]; /* delay slot */
    goto L_02714b9a;
L_02714b7e: /* 2e36 */
    r[6] = r[3];
L_02714b80: /* 2e16 */
    r[6] = r[1];
L_02714b82: /* 7016 */
    r[6] = r[6] & 0x00000001u; hss_nz(c, r[6]);
L_02714b84: /* 8814 */
    r[4] = r[4] >> 1; hss_nz(c, r[4]);
L_02714b86: /* 1d97 */
    hss_push(c, 0x02714b8eu);
    r[6] = r[6] | r[4]; hss_nz(c, r[6]); /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02714b8e;
L_02714b8c: /* 3646 */
    r[6] = r[6] | r[4]; hss_nz(c, r[6]);
L_02714b8e: /* 2e46 */
    r[6] = r[4];
L_02714b90: /* 1d6d */
    hss_push(c, 0x02714b98u);
    r[7] = r[4]; /* delay slot */
    hss_0271a66e(c, 0x0271a66eu);
    goto L_02714b98;
L_02714b96: /* 2e47 */
    r[7] = r[4];
L_02714b98: /* 2e36 */
    r[6] = r[3];
L_02714b9a: /* 1d29 */
    hss_push(c, 0x02714ba2u);
    r[7] = r[4]; /* delay slot */
    hss_0271a9f0(c, 0x0271a9f0u);
    goto L_02714ba2;
L_02714ba0: /* 2e47 */
    r[7] = r[4];
L_02714ba2: /* 5026 */
    r[6] = hss_load32(c->sp + 0x00000008u);
L_02714ba4: /* 1d88 */
    hss_push(c, 0x02714bacu);
    r[0] = r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02714bac;
L_02714baa: /* 2e40 */
    r[0] = r[4];
L_02714bac: /* 2e06 */
    r[6] = r[0];
L_02714bae: /* 1dbc */
    hss_push(c, 0x02714bb6u);
    r[7] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_02714bb6;
L_02714bb4: /* 2e47 */
    r[7] = r[4];
L_02714bb6: /* 1d11 */
    hss_push(c, 0x02714bbeu);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02714bbe;
L_02714bbc: /* 2e46 */
    r[6] = r[4];
L_02714bbe: /* 60a4 */
    r[4] = hss_add(c, r[4], 0x0000000au);
L_02714bc0: /* 3824 */
    hss_store16(r[2] + 0x00000012u, r[4]);
L_02714bc4: /* 5005 */
    r[5] = hss_load32(c->sp + 0x00000000u);
L_02714bc6: /* 2850 */
    r[0] = (int)(short)hss_load16(r[5] + 0x00000016u);
L_02714bca: /* 1d75 */
    hss_push(c, 0x02714bd2u);
    r[6] = r[0]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02714bd2;
L_02714bd0: /* 2e06 */
    r[6] = r[0];
L_02714bd2: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_02714bd4: /* 0b0a */
    condition = hss_condition(c, 5);
    r[3] = r[4]; /* delay slot */
    if (condition) { goto L_02714be8; }
    goto L_02714bd8;
L_02714bd6: /* 2e43 */
    r[3] = r[4];
L_02714bd8: /* 6c07 */
    r[7] = 0x47800000u;
L_02714bde: /* 1d46 */
    hss_push(c, 0x02714be6u);
    r[6] = r[3]; /* delay slot */
    hss_0271a66e(c, 0x0271a66eu);
    goto L_02714be6;
L_02714be4: /* 2e36 */
    r[6] = r[3];
L_02714be6: /* 2e43 */
    r[3] = r[4];
L_02714be8: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_02714bea: /* 0d08 */
    condition = hss_condition(c, 6);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_02714bfa; }
    goto L_02714bee;
L_02714bec: /* 2e14 */
    r[4] = r[1];
L_02714bee: /* 1d63 */
    hss_push(c, 0x02714bf6u);
    r[6] = r[1]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02714bf6;
L_02714bf4: /* 2e16 */
    r[6] = r[1];
L_02714bf6: /* 1f0f */
    r[6] = r[3]; /* delay slot */
    goto L_02714c14;
L_02714bf8: /* 2e36 */
    r[6] = r[3];
L_02714bfa: /* 2e16 */
    r[6] = r[1];
L_02714bfc: /* 7016 */
    r[6] = r[6] & 0x00000001u; hss_nz(c, r[6]);
L_02714bfe: /* 8814 */
    r[4] = r[4] >> 1; hss_nz(c, r[4]);
L_02714c00: /* 1d5a */
    hss_push(c, 0x02714c08u);
    r[6] = r[6] | r[4]; hss_nz(c, r[6]); /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02714c08;
L_02714c06: /* 3646 */
    r[6] = r[6] | r[4]; hss_nz(c, r[6]);
L_02714c08: /* 2e46 */
    r[6] = r[4];
L_02714c0a: /* 1d30 */
    hss_push(c, 0x02714c12u);
    r[7] = r[4]; /* delay slot */
    hss_0271a66e(c, 0x0271a66eu);
    goto L_02714c12;
L_02714c10: /* 2e47 */
    r[7] = r[4];
L_02714c12: /* 2e36 */
    r[6] = r[3];
L_02714c14: /* 1dec */
    hss_push(c, 0x02714c1cu);
    r[7] = r[4]; /* delay slot */
    hss_0271a9f0(c, 0x0271a9f0u);
    goto L_02714c1c;
L_02714c1a: /* 2e47 */
    r[7] = r[4];
L_02714c1c: /* 5026 */
    r[6] = hss_load32(c->sp + 0x00000008u);
L_02714c1e: /* 1d4b */
    hss_push(c, 0x02714c26u);
    r[0] = r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02714c26;
L_02714c24: /* 2e40 */
    r[0] = r[4];
L_02714c26: /* 2e06 */
    r[6] = r[0];
L_02714c28: /* 1d7f */
    hss_push(c, 0x02714c30u);
    r[7] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_02714c30;
L_02714c2e: /* 2e47 */
    r[7] = r[4];
L_02714c30: /* 1dd4 */
    hss_push(c, 0x02714c38u);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02714c38;
L_02714c36: /* 2e46 */
    r[6] = r[4];
L_02714c38: /* 60a4 */
    r[4] = hss_add(c, r[4], 0x0000000au);
L_02714c3a: /* 3824 */
    hss_store16(r[2] + 0x00000014u, r[4]);
L_02714c3e: /* 5004 */
    r[4] = hss_load32(c->sp + 0x00000000u);
L_02714c40: /* 2840 */
    r[0] = (int)(short)hss_load16(r[4] + 0x00000018u);
L_02714c44: /* 1d38 */
    hss_push(c, 0x02714c4cu);
    r[6] = r[0]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02714c4c;
L_02714c4a: /* 2e06 */
    r[6] = r[0];
L_02714c4c: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_02714c4e: /* 0b0a */
    condition = hss_condition(c, 5);
    r[3] = r[4]; /* delay slot */
    if (condition) { goto L_02714c62; }
    goto L_02714c52;
L_02714c50: /* 2e43 */
    r[3] = r[4];
L_02714c52: /* 6c07 */
    r[7] = 0x47800000u;
L_02714c58: /* 1d09 */
    hss_push(c, 0x02714c60u);
    r[6] = r[3]; /* delay slot */
    hss_0271a66e(c, 0x0271a66eu);
    goto L_02714c60;
L_02714c5e: /* 2e36 */
    r[6] = r[3];
L_02714c60: /* 2e43 */
    r[3] = r[4];
L_02714c62: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_02714c64: /* 0d08 */
    condition = hss_condition(c, 6);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_02714c74; }
    goto L_02714c68;
L_02714c66: /* 2e14 */
    r[4] = r[1];
L_02714c68: /* 1d26 */
    hss_push(c, 0x02714c70u);
    r[6] = r[1]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02714c70;
L_02714c6e: /* 2e16 */
    r[6] = r[1];
L_02714c70: /* 1f0f */
    r[6] = r[3]; /* delay slot */
    goto L_02714c8e;
L_02714c72: /* 2e36 */
    r[6] = r[3];
L_02714c74: /* 2e16 */
    r[6] = r[1];
L_02714c76: /* 7016 */
    r[6] = r[6] & 0x00000001u; hss_nz(c, r[6]);
L_02714c78: /* 8814 */
    r[4] = r[4] >> 1; hss_nz(c, r[4]);
L_02714c7a: /* 1d1d */
    hss_push(c, 0x02714c82u);
    r[6] = r[6] | r[4]; hss_nz(c, r[6]); /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02714c82;
L_02714c80: /* 3646 */
    r[6] = r[6] | r[4]; hss_nz(c, r[6]);
L_02714c82: /* 2e46 */
    r[6] = r[4];
L_02714c84: /* 1df3 */
    hss_push(c, 0x02714c8cu);
    r[7] = r[4]; /* delay slot */
    hss_0271a66e(c, 0x0271a66eu);
    goto L_02714c8c;
L_02714c8a: /* 2e47 */
    r[7] = r[4];
L_02714c8c: /* 2e36 */
    r[6] = r[3];
L_02714c8e: /* 1daf */
    hss_push(c, 0x02714c96u);
    r[7] = r[4]; /* delay slot */
    hss_0271a9f0(c, 0x0271a9f0u);
    goto L_02714c96;
L_02714c94: /* 2e47 */
    r[7] = r[4];
L_02714c96: /* 5026 */
    r[6] = hss_load32(c->sp + 0x00000008u);
L_02714c98: /* 1d0e */
    hss_push(c, 0x02714ca0u);
    r[0] = r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02714ca0;
L_02714c9e: /* 2e40 */
    r[0] = r[4];
L_02714ca0: /* 2e06 */
    r[6] = r[0];
L_02714ca2: /* 1d42 */
    hss_push(c, 0x02714caau);
    r[7] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_02714caa;
L_02714ca8: /* 2e47 */
    r[7] = r[4];
L_02714caa: /* 1d97 */
    hss_push(c, 0x02714cb2u);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02714cb2;
L_02714cb0: /* 2e46 */
    r[6] = r[4];
L_02714cb2: /* 60a4 */
    r[4] = hss_add(c, r[4], 0x0000000au);
L_02714cb4: /* 3824 */
    hss_store16(r[2] + 0x00000016u, r[4]);
L_02714cb8: /* 2c21 */
    r[1] = hss_load16(r[2] + 0x00000014u);
L_02714cbc: /* 8831 */
    r[1] = r[1] >> 3; hss_nz(c, r[1]);
L_02714cbe: /* a511 */
    r[1] = (unsigned char)r[1];
L_02714cc0: /* ad40 */
    r[0] = (unsigned short)r[4];
L_02714cc2: /* 8830 */
    r[0] = r[0] >> 3; hss_nz(c, r[0]);
L_02714cc4: /* 2426 */
    r[6] = hss_load8(r[2] + 0x00000000u);
L_02714cc6: /* 1d58 */
    hss_push(c, 0x02714cceu);
    r[0] = (unsigned char)r[0]; /* delay slot */
    hss_GamGetLayerUpExp(c, 0x02702f7au);
    goto L_02714cce;
L_02714ccc: /* a500 */
    r[0] = (unsigned char)r[0];
L_02714cce: /* 3c24 */
    hss_store32(r[2] + 0x0000001cu, r[4]);
L_02714cd2: /* 2426 */
    r[6] = hss_load8(r[2] + 0x00000000u);
L_02714cd4: /* 1c5e */
    hss_push(c, 0x02714cdau);
    hss_02702f94(c, 0x02702f94u);
L_02714cda: /* 3026 */
    r[6] = hss_load32(r[2] + 0x0000001cu);
L_02714cde: /* 1d39 */
    hss_push(c, 0x02714ce6u);
    r[7] = (unsigned short)r[4]; /* delay slot */
    hss_0271b354(c, 0x0271b354u);
    goto L_02714ce6;
L_02714ce4: /* ad47 */
    r[7] = (unsigned short)r[4];
L_02714ce6: /* 5017 */
    r[7] = hss_load32(c->sp + 0x00000004u);
L_02714ce8: /* 1d34 */
    hss_push(c, 0x02714cf0u);
    r[6] = r[4]; /* delay slot */
    hss_0271b354(c, 0x0271b354u);
    goto L_02714cf0;
L_02714cee: /* 2e46 */
    r[6] = r[4];
L_02714cf0: /* 3c24 */
    hss_store32(r[2] + 0x00000018u, r[4]);
L_02714cf4: /* 6f76 */
    r[6] = 0x00000177u;
L_02714cf8: /* 1c94 */
    hss_push(c, 0x02714cfeu);
    hss_ConGetRes(c, 0x02712424u);
L_02714cfe: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_02714d00: /* 1c6c */
    hss_push(c, 0x02714d06u);
    hss_0271addc(c, 0x0271addcu);
L_02714d06: /* 2c25 */
    r[5] = hss_load16(r[2] + 0x00000010u);
L_02714d0a: /* a654 */
    hss_multiply(c, r[4], r[5], 1);
L_02714d0c: /* a424 */
    r[4] = c->alr;
L_02714d0e: /* 3824 */
    hss_store16(r[2] + 0x00000020u, r[4]);
L_02714d12: /* 5005 */
    r[5] = hss_load32(c->sp + 0x00000000u);
L_02714d14: /* 2454 */
    r[4] = hss_load8(r[5] + 0x0000001au);
L_02714d18: /* 2e15 */
    r[5] = r[1];
L_02714d1a: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02714d1c: /* 2e54 */
    r[4] = r[5];
L_02714d1e: /* 3424 */
    hss_store8(r[2] + 0x00000038u, r[4]);
L_02714d22: /* 5005 */
    r[5] = hss_load32(c->sp + 0x00000000u);
L_02714d24: /* 2454 */
    r[4] = hss_load8(r[5] + 0x0000001bu);
L_02714d28: /* 2e15 */
    r[5] = r[1];
L_02714d2a: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02714d2c: /* 2e54 */
    r[4] = r[5];
L_02714d2e: /* 3424 */
    hss_store8(r[2] + 0x00000039u, r[4]);
L_02714d32: /* 5005 */
    r[5] = hss_load32(c->sp + 0x00000000u);
L_02714d34: /* 2454 */
    r[4] = hss_load8(r[5] + 0x0000001au);
L_02714d38: /* 2e05 */
    r[5] = r[0];
L_02714d3a: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02714d3c: /* 2e54 */
    r[4] = r[5];
L_02714d3e: /* 3424 */
    hss_store8(r[2] + 0x0000003au, r[4]);
L_02714d42: /* 5005 */
    r[5] = hss_load32(c->sp + 0x00000000u);
L_02714d44: /* 2454 */
    r[4] = hss_load8(r[5] + 0x0000001du);
L_02714d48: /* 2e05 */
    r[5] = r[0];
L_02714d4a: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02714d4c: /* 2e54 */
    r[4] = r[5];
L_02714d4e: /* 3424 */
    hss_store8(r[2] + 0x0000003bu, r[4]);
L_02714d52: /* 8811 */
    r[1] = r[1] >> 1; hss_nz(c, r[1]);
L_02714d54: /* 5005 */
    r[5] = hss_load32(c->sp + 0x00000000u);
L_02714d56: /* 2454 */
    r[4] = hss_load8(r[5] + 0x0000001eu);
L_02714d5a: /* 2214 */
    r[4] = hss_add(c, r[4], r[1]);
L_02714d5c: /* 8810 */
    r[0] = r[0] >> 1; hss_nz(c, r[0]);
L_02714d5e: /* 2204 */
    r[4] = hss_add(c, r[4], r[0]);
L_02714d60: /* 3424 */
    hss_store8(r[2] + 0x0000003cu, r[4]);
L_02714d64: /* 2454 */
    r[4] = hss_load8(r[5] + 0x0000001fu);
L_02714d68: /* 2214 */
    r[4] = hss_add(c, r[4], r[1]);
L_02714d6a: /* 2204 */
    r[4] = hss_add(c, r[4], r[0]);
L_02714d6c: /* 3424 */
    hss_store8(r[2] + 0x0000003du, r[4]);
L_02714d70: /* 6c14 */
    r[4] = 0x00000001u;
L_02714d72: /* 8003 */
    c->sp += 12;
L_02714d74: /* 0243 */
    hss_popn(c, 3);
L_02714d76: /* 0640 */
    c->sp += 4;
    return;
    hss_02714d78(c, 0x02714d78u); return;
}

/* C33 0x02714d78: unidentified routine. ABI state preserved. */
void hss_02714d78(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02714d78u: goto L_02714d78;
    default: hss_fault(entry); return;
    }
L_02714d78: /* 0202 */
    hss_pushn(c, 2);
L_02714d7a: /* a961 */
    r[1] = (int)(short)r[6];
L_02714d7c: /* 6c44 */
    r[4] = 0x00000484u;
L_02714d80: /* a241 */
    hss_multiply(c, r[1], r[4], 0);
L_02714d82: /* a422 */
    r[2] = c->alr;
L_02714d84: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200f8u);
L_02714d8a: /* 2252 */
    r[2] = hss_add(c, r[2], r[5]);
L_02714d8c: /* a241 */
    hss_multiply(c, r[1], r[4], 0);
L_02714d8e: /* a421 */
    r[1] = c->alr;
L_02714d90: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x027200b8u);
L_02714d96: /* 2241 */
    r[1] = hss_add(c, r[1], r[4]);
L_02714d98: /* 6da4 */
    r[4] = 0x0000005au;
L_02714d9c: /* 3424 */
    hss_store8(r[2] + 0x00000001u, r[4]);
L_02714da0: /* 2474 */
    r[4] = hss_load8(r[7] + 0x00000022u);
L_02714da4: /* 6044 */
    r[4] = hss_add(c, r[4], 0x00000004u);
L_02714da6: /* 3424 */
    hss_store8(r[2] + 0x00000002u, r[4]);
L_02714daa: /* 2474 */
    r[4] = hss_load8(r[7] + 0x00000023u);
L_02714dae: /* 6024 */
    r[4] = hss_add(c, r[4], 0x00000002u);
L_02714db0: /* 3424 */
    hss_store8(r[2] + 0x00000003u, r[4]);
L_02714db4: /* 6c04 */
    r[4] = 0x00000000u;
L_02714db6: /* 3424 */
    hss_store8(r[2] + 0x00000004u, r[4]);
L_02714dba: /* 2c15 */
    r[5] = hss_load16(r[1] + 0x00000010u);
L_02714dbe: /* 8835 */
    r[5] = r[5] >> 3; hss_nz(c, r[5]);
L_02714dc0: /* 2c14 */
    r[4] = hss_load16(r[1] + 0x00000012u);
L_02714dc4: /* 8814 */
    r[4] = r[4] >> 1; hss_nz(c, r[4]);
L_02714dc6: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02714dc8: /* 2414 */
    r[4] = hss_load8(r[1] + 0x00000000u);
L_02714dca: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02714dcc: /* 3824 */
    hss_store16(r[2] + 0x00000008u, r[4]);
L_02714dd0: /* 2c14 */
    r[4] = hss_load16(r[1] + 0x00000012u);
L_02714dd4: /* 8834 */
    r[4] = r[4] >> 3; hss_nz(c, r[4]);
L_02714dd6: /* 3824 */
    hss_store16(r[2] + 0x0000000au, r[4]);
L_02714dda: /* 2c15 */
    r[5] = hss_load16(r[1] + 0x00000014u);
L_02714dde: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_02714de0: /* 2414 */
    r[4] = hss_load8(r[1] + 0x00000000u);
L_02714de2: /* aa44 */
    hss_multiply(c, r[4], r[4], 2);
L_02714de4: /* a424 */
    r[4] = c->alr;
L_02714de6: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_02714de8: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02714dea: /* 3c25 */
    hss_store32(r[2] + 0x0000000cu, r[5]);
L_02714dee: /* 3c25 */
    hss_store32(r[2] + 0x00000010u, r[5]);
L_02714df2: /* 2c15 */
    r[5] = hss_load16(r[1] + 0x00000016u);
L_02714df6: /* 6c34 */
    r[4] = 0x00000003u;
L_02714df8: /* a645 */
    hss_multiply(c, r[5], r[4], 1);
L_02714dfa: /* a425 */
    r[5] = c->alr;
L_02714dfc: /* 2414 */
    r[4] = hss_load8(r[1] + 0x00000000u);
L_02714dfe: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_02714e00: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02714e02: /* 3825 */
    hss_store16(r[2] + 0x00000014u, r[5]);
L_02714e06: /* 3825 */
    hss_store16(r[2] + 0x00000016u, r[5]);
L_02714e0a: /* 2c14 */
    r[4] = hss_load16(r[1] + 0x00000010u);
L_02714e0e: /* 6cf6 */
    r[6] = 0x0000000fu;
L_02714e10: /* a664 */
    hss_multiply(c, r[4], r[6], 1);
L_02714e12: /* a426 */
    r[6] = c->alr;
L_02714e14: /* 6e47 */
    r[7] = 0x00000064u;
L_02714e18: /* 1c89 */
    hss_push(c, 0x02714e1eu);
    hss_0271b32e(c, 0x0271b32eu);
L_02714e1e: /* 2e40 */
    r[0] = r[4];
L_02714e20: /* 2c16 */
    r[6] = hss_load16(r[1] + 0x00000012u);
L_02714e24: /* 1d83 */
    hss_push(c, 0x02714e2cu);
    r[7] = 0x00000005u; /* delay slot */
    hss_0271b32e(c, 0x0271b32eu);
    goto L_02714e2c;
L_02714e2a: /* 6c57 */
    r[7] = 0x00000005u;
L_02714e2c: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_02714e2e: /* 2c14 */
    r[4] = hss_load16(r[1] + 0x00000014u);
L_02714e32: /* 6de6 */
    r[6] = 0x0000001eu;
L_02714e34: /* a664 */
    hss_multiply(c, r[4], r[6], 1);
L_02714e36: /* a426 */
    r[6] = c->alr;
L_02714e38: /* 6e47 */
    r[7] = 0x00000064u;
L_02714e3c: /* 1c77 */
    hss_push(c, 0x02714e42u);
    hss_0271b32e(c, 0x0271b32eu);
L_02714e42: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_02714e44: /* 2c14 */
    r[4] = hss_load16(r[1] + 0x00000016u);
L_02714e48: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_02714e4a: /* 3820 */
    hss_store16(r[2] + 0x00000018u, r[0]);
L_02714e4e: /* 3820 */
    hss_store16(r[2] + 0x0000001au, r[0]);
L_02714e52: /* 2c15 */
    r[5] = hss_load16(r[1] + 0x00000010u);
L_02714e56: /* 8815 */
    r[5] = r[5] >> 1; hss_nz(c, r[5]);
L_02714e58: /* 2414 */
    r[4] = hss_load8(r[1] + 0x00000000u);
L_02714e5a: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02714e5c: /* 3824 */
    hss_store16(r[2] + 0x0000001cu, r[4]);
L_02714e60: /* 2c16 */
    r[6] = hss_load16(r[1] + 0x00000010u);
L_02714e64: /* 2415 */
    r[5] = hss_load8(r[1] + 0x00000000u);
L_02714e66: /* 2e54 */
    r[4] = r[5];
L_02714e68: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_02714e6a: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02714e6c: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_02714e6e: /* 1d5e */
    hss_push(c, 0x02714e76u);
    r[7] = 0x00000005u; /* delay slot */
    hss_0271b32e(c, 0x0271b32eu);
    goto L_02714e76;
L_02714e74: /* 6c57 */
    r[7] = 0x00000005u;
L_02714e76: /* 3824 */
    hss_store16(r[2] + 0x0000001eu, r[4]);
L_02714e7a: /* 2c14 */
    r[4] = hss_load16(r[1] + 0x00000012u);
L_02714e7e: /* 2c15 */
    r[5] = hss_load16(r[1] + 0x00000014u);
L_02714e82: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02714e84: /* 9024 */
    r[4] = (int)r[4] >> 2; hss_nz(c, r[4]);
L_02714e86: /* 3824 */
    hss_store16(r[2] + 0x00000020u, r[4]);
L_02714e8a: /* 6c14 */
    r[4] = 0x00000001u;
L_02714e8c: /* 0242 */
    hss_popn(c, 2);
L_02714e8e: /* 0640 */
    c->sp += 4;
    return;
    hss_02714e90(c, 0x02714e90u); return;
}

/* C33 0x02714e90: unidentified routine. ABI state preserved. */
void hss_02714e90(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02714e90u: goto L_02714e90;
    default: hss_fault(entry); return;
    }
L_02714e90: /* a966 */
    r[6] = (int)(short)r[6];
L_02714e92: /* 6c44 */
    r[4] = 0x00000484u;
L_02714e96: /* a246 */
    hss_multiply(c, r[6], r[4], 0);
L_02714e98: /* a426 */
    r[6] = c->alr;
L_02714e9a: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x02720124u);
L_02714ea0: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_02714ea2: /* 6c07 */
    r[7] = 0x00000000u;
L_02714ea4: /* 1dcb */
    hss_push(c, 0x02714eacu);
    r[8] = 0x00000014u; /* delay slot */
    hss_0271a43e(c, 0x0271a43eu);
    goto L_02714eac;
L_02714eaa: /* 6d48 */
    r[8] = 0x00000014u;
L_02714eac: /* 6c14 */
    r[4] = 0x00000001u;
L_02714eae: /* 0640 */
    c->sp += 4;
    return;
    hss_GamInitEneSkl(c, 0x02714eb0u); return;
}

/* C33 0x02714eb0: GamInitEneSkl. ABI state preserved. */
void hss_GamInitEneSkl(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02714eb0u: goto L_02714eb0;
    default: hss_fault(entry); return;
    }
L_02714eb0: /* 0203 */
    hss_pushn(c, 3);
L_02714eb2: /* 2e73 */
    r[3] = r[7];
L_02714eb4: /* a962 */
    r[2] = (int)(short)r[6];
L_02714eb6: /* 2c34 */
    r[4] = hss_load16(r[3] + 0x00000024u);
L_02714eba: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02714ebc: /* 1912 */
    condition = hss_condition(c, 12);
    r[0] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02714ee0; }
    goto L_02714ec0;
L_02714ebe: /* 6c00 */
    r[0] = 0x00000000u;
L_02714ec0: /* 2e35 */
    r[5] = r[3];
L_02714ec2: /* 6245 */
    r[5] = hss_add(c, r[5], 0x00000024u);
L_02714ec4: /* 2e04 */
    r[4] = r[0];
L_02714ec6: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02714ec8: /* a540 */
    r[0] = (unsigned char)r[4];
L_02714eca: /* 6890 */
    hss_sub(c, r[0], 0x00000009u);
L_02714ecc: /* 110a */
    condition = hss_condition(c, 8);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_02714ee0; }
    goto L_02714ed0;
L_02714ece: /* 2e04 */
    r[4] = r[0];
L_02714ed0: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_02714ed2: /* 2e56 */
    r[6] = r[5];
L_02714ed4: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_02714ed6: /* 2e64 */
    r[4] = r[6];
L_02714ed8: /* 2c44 */
    r[4] = hss_load16(r[4] + 0x00000000u);
L_02714eda: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02714edc: /* 1bf5 */
    condition = hss_condition(c, 13);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_02714ec6; }
    goto L_02714ee0;
L_02714ede: /* 2e04 */
    r[4] = r[0];
L_02714ee0: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_02714ee2: /* 1b04 */
    condition = hss_condition(c, 13);
    r[8] = r[0]; /* delay slot */
    if (condition) { goto L_02714eea; }
    goto L_02714ee6;
L_02714ee4: /* 2e08 */
    r[8] = r[0];
L_02714ee6: /* 1f2f */
    r[4] = r[0]; /* delay slot */
    goto L_02714f44;
L_02714ee8: /* 2e04 */
    r[4] = r[0];
L_02714eea: /* 6c46 */
    r[6] = 0x00000484u;
L_02714eee: /* a262 */
    hss_multiply(c, r[2], r[6], 0);
L_02714ef0: /* a426 */
    r[6] = c->alr;
L_02714ef2: /* 8c18 */
    r[8] = r[8] << 1; hss_nz(c, r[8]);
L_02714ef4: /* 2208 */
    r[8] = hss_add(c, r[8], r[0]);
L_02714ef6: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0272013cu);
L_02714efc: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_02714efe: /* 6c07 */
    r[7] = 0x00000000u;
L_02714f00: /* 1d9d */
    hss_push(c, 0x02714f08u);
    r[8] = r[8] << 4; hss_nz(c, r[8]); /* delay slot */
    hss_0271a43e(c, 0x0271a43eu);
    goto L_02714f08;
L_02714f06: /* 8c48 */
    r[8] = r[8] << 4; hss_nz(c, r[8]);
L_02714f08: /* 6c01 */
    r[1] = 0x00000000u;
L_02714f0a: /* 2a01 */
    hss_sub(c, r[1], r[0]);
L_02714f0c: /* 131c */
    condition = hss_condition(c, 9);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_02714f44; }
    goto L_02714f10;
L_02714f0e: /* 6c14 */
    r[4] = 0x00000001u;
L_02714f10: /* 6c44 */
    r[4] = 0x00000484u;
L_02714f14: /* a242 */
    hss_multiply(c, r[2], r[4], 0);
L_02714f16: /* a422 */
    r[2] = c->alr;
L_02714f18: /* 2e14 */
    r[4] = r[1];
L_02714f1a: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_02714f1c: /* 2e35 */
    r[5] = r[3];
L_02714f1e: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02714f20: /* 2e54 */
    r[4] = r[5];
L_02714f22: /* 2e26 */
    r[6] = r[2];
L_02714f24: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_02714f2a: /* 2c47 */
    r[7] = hss_load16(r[4] + 0x00000024u);
L_02714f2e: /* 1d28 */
    hss_push(c, 0x02714f36u);
    r[6] = hss_add(c, r[6], r[5]); /* delay slot */
    hss_GamDrvActLoadSkill(c, 0x02705f82u);
    goto L_02714f36;
L_02714f34: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_02714f36: /* 2e14 */
    r[4] = r[1];
L_02714f38: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02714f3a: /* a541 */
    r[1] = (unsigned char)r[4];
L_02714f3c: /* 2a01 */
    hss_sub(c, r[1], r[0]);
L_02714f3e: /* 15ee */
    condition = hss_condition(c, 10);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_02714f1a; }
    goto L_02714f42;
L_02714f40: /* 2e14 */
    r[4] = r[1];
L_02714f42: /* 6c14 */
    r[4] = 0x00000001u;
L_02714f44: /* 0243 */
    hss_popn(c, 3);
L_02714f46: /* 0640 */
    c->sp += 4;
    return;
    hss_GamGetEneEnd(c, 0x02714f48u); return;
}

/* C33 0x02714f48: GamGetEneEnd. ABI state preserved. */
void hss_GamGetEneEnd(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02714f48u: goto L_02714f48;
    default: hss_fault(entry); return;
    }
L_02714f48: /* 6c05 */
    r[5] = 0x00000000u;
L_02714f4a: /* 6c48 */
    r[8] = 0x00000484u;
L_02714f4e: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x027200a0u);
L_02714f54: /* 6c76 */
    r[6] = 0x000000c7u;
L_02714f58: /* a285 */
    hss_multiply(c, r[5], r[8], 0);
L_02714f5a: /* a424 */
    r[4] = c->alr;
L_02714f5c: /* 2274 */
    r[4] = hss_add(c, r[4], r[7]);
L_02714f5e: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000011u);
L_02714f62: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02714f64: /* 1907 */
    condition = hss_condition(c, 12);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_02714f72; }
    goto L_02714f68;
L_02714f66: /* 2e54 */
    r[4] = r[5];
L_02714f68: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02714f6a: /* a945 */
    r[5] = (int)(short)r[4];
L_02714f6c: /* 2a65 */
    hss_sub(c, r[5], r[6]);
L_02714f6e: /* 0ff5 */
    condition = hss_condition(c, 7);
    r[4] = 0xffffffffu; /* delay slot */
    if (condition) { goto L_02714f58; }
    goto L_02714f72;
L_02714f70: /* 6ff4 */
    r[4] = 0xffffffffu;
L_02714f72: /* 0640 */
    c->sp += 4;
    return;
    hss_GamGetPlayerParam(c, 0x02714f74u); return;
}

/* C33 0x02714f74: GamGetPlayerParam. ABI state preserved. */
void hss_GamGetPlayerParam(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02714f74u: goto L_02714f74;
    default: hss_fault(entry); return;
    }
L_02714f74: /* 0203 */
    hss_pushn(c, 3);
L_02714f76: /* 8415 */
    c->sp -= 84;
L_02714f78: /* 5cf6 */
    hss_store32(c->sp + 0x0000003cu, r[6]);
L_02714f7a: /* 5d07 */
    hss_store32(c->sp + 0x00000040u, r[7]);
L_02714f7c: /* 5d18 */
    hss_store32(c->sp + 0x00000044u, r[8]);
L_02714f7e: /* a416 */
    r[6] = c->sp;
L_02714f80: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_02714f82: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271bf90u);
L_02714f88: /* 1d51 */
    hss_push(c, 0x02714f90u);
    r[8] = 0x0000001eu; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02714f90;
L_02714f8e: /* 6de8 */
    r[8] = 0x0000001eu;
L_02714f90: /* a416 */
    r[6] = c->sp;
L_02714f92: /* 6286 */
    r[6] = hss_add(c, r[6], 0x00000028u);
L_02714f94: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271bfb0u);
L_02714f9a: /* 1d48 */
    hss_push(c, 0x02714fa2u);
    r[8] = 0x00000008u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02714fa2;
L_02714fa0: /* 6c88 */
    r[8] = 0x00000008u;
L_02714fa2: /* 6c04 */
    r[4] = 0x00000000u;
L_02714fa4: /* 5d24 */
    hss_store32(c->sp + 0x00000048u, r[4]);
L_02714fa6: /* 5105 */
    r[5] = hss_load32(c->sp + 0x00000040u);
L_02714fa8: /* 3454 */
    hss_store8(r[5] + 0x00000000u, r[4]);
L_02714faa: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271bfb8u);
L_02714fb0: /* 5107 */
    r[7] = hss_load32(c->sp + 0x00000040u);
L_02714fb2: /* 1dc6 */
    hss_push(c, 0x02714fbau);
    r[8] = 0x0000000bu; /* delay slot */
    hss_02702142(c, 0x02702142u);
    goto L_02714fba;
L_02714fb8: /* 6cb8 */
    r[8] = 0x0000000bu;
L_02714fba: /* 5106 */
    r[6] = hss_load32(c->sp + 0x00000040u);
L_02714fbc: /* 1c2b */
    hss_push(c, 0x02714fc2u);
    hss_0271a416(c, 0x0271a416u);
L_02714fc2: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02714fc4: /* 19f3 */
    condition = hss_condition(c, 12);
    r[6] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02714faa; }
    goto L_02714fc8;
L_02714fc6: /* 6c06 */
    r[6] = 0x00000000u;
L_02714fc8: /* 5d46 */
    hss_store32(c->sp + 0x00000050u, r[6]);
L_02714fca: /* 1cad */
    hss_push(c, 0x02714fd0u);
    hss_02700928(c, 0x02700928u);
L_02714fd0: /* 6f26 */
    r[6] = 0x00000032u;
L_02714fd4: /* 22f8 */
    r[8] = hss_add(c, r[15], 0x0271bfc8u);
L_02714fda: /* 5149 */
    r[9] = hss_load32(c->sp + 0x00000050u);
L_02714fdc: /* 1deb */
    hss_push(c, 0x02714fe4u);
    r[7] = r[6]; /* delay slot */
    hss_027015b6(c, 0x027015b6u);
    goto L_02714fe4;
L_02714fe2: /* 2e67 */
    r[7] = r[6];
L_02714fe4: /* 6e26 */
    r[6] = 0x00000062u;
L_02714fe8: /* 6f27 */
    r[7] = 0x00000032u;
L_02714fec: /* 5108 */
    r[8] = hss_load32(c->sp + 0x00000040u);
L_02714fee: /* 5149 */
    r[9] = hss_load32(c->sp + 0x00000050u);
L_02714ff0: /* 1ce1 */
    hss_push(c, 0x02714ff6u);
    hss_027015b6(c, 0x027015b6u);
L_02714ff6: /* 6f26 */
    r[6] = 0x00000032u;
L_02714ffa: /* 6d27 */
    r[7] = 0x00000052u;
L_02714ffe: /* 22f8 */
    r[8] = hss_add(c, r[15], 0x0271bfd0u);
L_02715004: /* 5149 */
    r[9] = hss_load32(c->sp + 0x00000050u);
L_02715006: /* 1cd6 */
    hss_push(c, 0x0271500cu);
    hss_027015b6(c, 0x027015b6u);
L_0271500c: /* a418 */
    r[8] = c->sp;
L_0271500e: /* 6288 */
    r[8] = hss_add(c, r[8], 0x00000028u);
L_02715010: /* 5124 */
    r[4] = hss_load32(c->sp + 0x00000048u);
L_02715012: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02715014: /* 6e26 */
    r[6] = 0x00000062u;
L_02715018: /* 6d27 */
    r[7] = 0x00000052u;
L_0271501c: /* 5149 */
    r[9] = hss_load32(c->sp + 0x00000050u);
L_0271501e: /* 1dca */
    hss_push(c, 0x02715026u);
    r[8] = hss_add(c, r[8], r[4]); /* delay slot */
    hss_027015b6(c, 0x027015b6u);
    goto L_02715026;
L_02715024: /* 2248 */
    r[8] = hss_add(c, r[8], r[4]);
L_02715026: /* 6f26 */
    r[6] = 0x00000032u;
L_0271502a: /* 6f27 */
    r[7] = 0x00000072u;
L_0271502e: /* 22f8 */
    r[8] = hss_add(c, r[15], 0x0271bfd8u);
L_02715034: /* 5149 */
    r[9] = hss_load32(c->sp + 0x00000050u);
L_02715036: /* 1cbe */
    hss_push(c, 0x0271503cu);
    hss_027015b6(c, 0x027015b6u);
L_0271503c: /* 6e26 */
    r[6] = 0x00000062u;
L_02715040: /* 6f27 */
    r[7] = 0x00000072u;
L_02715044: /* a418 */
    r[8] = c->sp;
L_02715046: /* 5149 */
    r[9] = hss_load32(c->sp + 0x00000050u);
L_02715048: /* 1db5 */
    hss_push(c, 0x02715050u);
    r[8] = hss_add(c, r[8], 0x00000008u); /* delay slot */
    hss_027015b6(c, 0x027015b6u);
    goto L_02715050;
L_0271504e: /* 6088 */
    r[8] = hss_add(c, r[8], 0x00000008u);
L_02715050: /* 5144 */
    r[4] = hss_load32(c->sp + 0x00000050u);
L_02715052: /* 5d34 */
    hss_store32(c->sp + 0x0000004cu, r[4]);
L_02715054: /* 1ec1 */
    goto L_027151d8;
L_02715058: /* 50d4 */
    r[4] = hss_load32(c->sp + 0x00000034u);
L_0271505a: /* 6814 */
    hss_sub(c, r[4], 0x00000001u);
L_0271505c: /* 1a04 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02715064; }
L_0271505e: /* 1fd2 */
    r[4] = 0x00000000u; /* delay slot */
    goto L_02715204;
L_02715062: /* 6c04 */
    r[4] = 0x00000000u;
L_02715064: /* 6a74 */
    hss_sub(c, r[4], 0x00000067u);
L_02715068: /* 1a04 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02715070; }
L_0271506a: /* 5146 */
    r[6] = hss_load32(c->sp + 0x00000050u);
L_0271506c: /* 1f08 */
    r[6] = hss_add(c, r[6], 0x00000002u); /* delay slot */
    goto L_0271507c;
L_0271506e: /* 6026 */
    r[6] = hss_add(c, r[6], 0x00000002u);
L_02715070: /* 50d4 */
    r[4] = hss_load32(c->sp + 0x00000034u);
L_02715072: /* 6ac4 */
    hss_sub(c, r[4], 0x0000006cu);
L_02715076: /* 1a0b */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0271508c; }
L_02715078: /* 5146 */
    r[6] = hss_load32(c->sp + 0x00000050u);
L_0271507a: /* 6016 */
    r[6] = hss_add(c, r[6], 0x00000001u);
L_0271507c: /* 1d79 */
    hss_push(c, 0x02715084u);
    r[7] = 0x00000003u; /* delay slot */
    hss_0271b372(c, 0x0271b372u);
    goto L_02715084;
L_02715082: /* 6c37 */
    r[7] = 0x00000003u;
L_02715084: /* a544 */
    r[4] = (unsigned char)r[4];
L_02715086: /* 5d44 */
    hss_store32(c->sp + 0x00000050u, r[4]);
L_02715088: /* 1ea7 */
    goto L_027151d8;
L_0271508c: /* 6a94 */
    hss_sub(c, r[4], 0x00000069u);
L_02715090: /* 1a0b */
    condition = hss_condition(c, 13);
    if (condition) { goto L_027150a6; }
L_02715092: /* 5145 */
    r[5] = hss_load32(c->sp + 0x00000050u);
L_02715094: /* 6815 */
    hss_sub(c, r[5], 0x00000001u);
L_02715096: /* 1aa0 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_027151d8; }
L_0271509a: /* 5124 */
    r[4] = hss_load32(c->sp + 0x00000048u);
L_0271509c: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0271509e: /* 7014 */
    r[4] = r[4] & 0x00000001u; hss_nz(c, r[4]);
L_027150a0: /* 5d24 */
    hss_store32(c->sp + 0x00000048u, r[4]);
L_027150a2: /* 1e9a */
    goto L_027151d8;
L_027150a6: /* 50d4 */
    r[4] = hss_load32(c->sp + 0x00000034u);
L_027150a8: /* 6aa4 */
    hss_sub(c, r[4], 0x0000006au);
L_027150ac: /* 1a95 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_027151d8; }
L_027150b0: /* 5146 */
    r[6] = hss_load32(c->sp + 0x00000050u);
L_027150b2: /* 6816 */
    hss_sub(c, r[6], 0x00000001u);
L_027150b4: /* 1a91 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_027151d8; }
L_027150b8: /* 5125 */
    r[5] = hss_load32(c->sp + 0x00000048u);
L_027150ba: /* 6015 */
    r[5] = hss_add(c, r[5], 0x00000001u);
L_027150bc: /* 2e54 */
    r[4] = r[5];
L_027150be: /* 9c14 */
    r[4] = hss_rotate(r[4], 1, 1); hss_nz(c, r[4]);
L_027150c0: /* 7014 */
    r[4] = r[4] & 0x00000001u; hss_nz(c, r[4]);
L_027150c2: /* 2e56 */
    r[6] = r[5];
L_027150c4: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_027150c6: /* 2e64 */
    r[4] = r[6];
L_027150c8: /* 73e4 */
    r[4] = r[4] & 0xfffffffeu; hss_nz(c, r[4]);
L_027150ca: /* 2645 */
    r[5] = hss_sub(c, r[5], r[4]);
L_027150cc: /* a555 */
    r[5] = (unsigned char)r[5];
L_027150ce: /* 5d25 */
    hss_store32(c->sp + 0x00000048u, r[5]);
L_027150d0: /* 1e83 */
    goto L_027151d8;
L_027150d4: /* 50c4 */
    r[4] = hss_load32(c->sp + 0x00000030u);
L_027150d6: /* 6844 */
    hss_sub(c, r[4], 0x00000144u);
L_027150da: /* 1b7e */
    condition = hss_condition(c, 13);
    r[3] = 0x00000000u; /* delay slot */
    if (condition) { goto L_027151d8; }
    goto L_027150e0;
L_027150de: /* 6c03 */
    r[3] = 0x00000000u;
L_027150e0: /* 5134 */
    r[4] = hss_load32(c->sp + 0x0000004cu);
L_027150e2: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_027150e4: /* a544 */
    r[4] = (unsigned char)r[4];
L_027150e6: /* 5d34 */
    hss_store32(c->sp + 0x0000004cu, r[4]);
L_027150e8: /* 6e21 */
    r[1] = 0x00000062u;
L_027150ec: /* a410 */
    r[0] = c->sp;
L_027150ee: /* 6080 */
    r[0] = hss_add(c, r[0], 0x00000008u);
L_027150f0: /* 5149 */
    r[9] = hss_load32(c->sp + 0x00000050u);
L_027150f2: /* 8c59 */
    r[9] = r[9] << 5; hss_nz(c, r[9]);
L_027150f4: /* 1f36 */
    r[2] = r[3]; /* delay slot */
    goto L_02715160;
L_027150f6: /* 2e32 */
    r[2] = r[3];
L_027150f8: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_027150fa: /* 5125 */
    r[5] = hss_load32(c->sp + 0x00000048u);
L_027150fc: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027150fe: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_02715100: /* 5116 */
    r[6] = hss_load32(c->sp + 0x00000044u);
L_02715102: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_02715104: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x00000000u);
L_02715106: /* 1c19 */
    hss_push(c, 0x0271510cu);
    hss_LibGetResAddr(c, 0x02711f3cu);
L_0271510c: /* 2e40 */
    r[0] = r[4];
L_0271510e: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_02715110: /* 1864 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_027151d8; }
L_02715112: /* 2c06 */
    r[6] = hss_load16(r[0] + 0x00000008u);
L_02715116: /* 1c38 */
    hss_push(c, 0x0271511cu);
    hss_LibGetResPicCount(c, 0x0271238au);
L_0271511c: /* a541 */
    r[1] = (unsigned char)r[4];
L_0271511e: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_02715120: /* 185c */
    condition = hss_condition(c, 12);
    if (condition) { goto L_027151d8; }
L_02715122: /* 5c02 */
    hss_store32(c->sp + 0x00000000u, r[2]);
L_02715124: /* 5c12 */
    hss_store32(c->sp + 0x00000004u, r[2]);
L_02715126: /* 6c86 */
    r[6] = 0x000000c8u;
L_0271512a: /* 6f27 */
    r[7] = 0x00000032u;
L_0271512e: /* 6c08 */
    r[8] = 0x00000140u;
L_02715132: /* 6f09 */
    r[9] = 0x000000f0u;
L_02715136: /* 1c42 */
    hss_push(c, 0x0271513cu);
    hss_027007be(c, 0x027007beu);
L_0271513c: /* 2c00 */
    r[0] = hss_load16(r[0] + 0x00000008u);
L_02715140: /* 5136 */
    r[6] = hss_load32(c->sp + 0x0000004cu);
L_02715142: /* 1d29 */
    hss_push(c, 0x0271514au);
    r[7] = r[1]; /* delay slot */
    hss_0271b398(c, 0x0271b398u);
    goto L_0271514a;
L_02715148: /* 2e17 */
    r[7] = r[1];
L_0271514a: /* 5c02 */
    hss_store32(c->sp + 0x00000000u, r[2]);
L_0271514c: /* 2e06 */
    r[6] = r[0];
L_0271514e: /* 6c88 */
    r[8] = 0x000000c8u;
L_02715152: /* 6f29 */
    r[9] = 0x00000032u;
L_02715156: /* 1d2e */
    hss_push(c, 0x0271515eu);
    r[7] = (unsigned char)r[4]; /* delay slot */
    hss_LibShowRes(c, 0x027121b6u);
    goto L_0271515e;
L_0271515c: /* a547 */
    r[7] = (unsigned char)r[4];
L_0271515e: /* 1e3d */
    goto L_027151d8;
L_02715160: /* 5134 */
    r[4] = hss_load32(c->sp + 0x0000004cu);
L_02715162: /* 7074 */
    r[4] = r[4] & 0x00000007u; hss_nz(c, r[4]);
L_02715164: /* 6844 */
    hss_sub(c, r[4], 0x00000004u);
L_02715166: /* 1721 */
    condition = hss_condition(c, 11);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_027151a8; }
    goto L_0271516a;
L_02715168: /* 2e16 */
    r[6] = r[1];
L_0271516a: /* 6f27 */
    r[7] = 0x00000032u;
L_0271516e: /* 5108 */
    r[8] = hss_load32(c->sp + 0x00000040u);
L_02715170: /* 1d21 */
    hss_push(c, 0x02715178u);
    r[9] = 0x00000000u; /* delay slot */
    hss_027015b6(c, 0x027015b6u);
    goto L_02715178;
L_02715176: /* 6c09 */
    r[9] = 0x00000000u;
L_02715178: /* 2e08 */
    r[8] = r[0];
L_0271517a: /* 6208 */
    r[8] = hss_add(c, r[8], 0x00000020u);
L_0271517c: /* 5124 */
    r[4] = hss_load32(c->sp + 0x00000048u);
L_0271517e: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02715180: /* 2e16 */
    r[6] = r[1];
L_02715182: /* 6d27 */
    r[7] = 0x00000052u;
L_02715186: /* 2248 */
    r[8] = hss_add(c, r[8], r[4]);
L_02715188: /* 1d15 */
    hss_push(c, 0x02715190u);
    r[9] = 0x00000000u; /* delay slot */
    hss_027015b6(c, 0x027015b6u);
    goto L_02715190;
L_0271518e: /* 6c09 */
    r[9] = 0x00000000u;
L_02715190: /* 2e34 */
    r[4] = r[3];
L_02715192: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_02715194: /* 2e16 */
    r[6] = r[1];
L_02715196: /* 6f27 */
    r[7] = 0x00000072u;
L_0271519a: /* 2e08 */
    r[8] = r[0];
L_0271519c: /* 2248 */
    r[8] = hss_add(c, r[8], r[4]);
L_0271519e: /* 1d0a */
    hss_push(c, 0x027151a6u);
    r[9] = 0x00000000u; /* delay slot */
    hss_027015b6(c, 0x027015b6u);
    goto L_027151a6;
L_027151a4: /* 6c09 */
    r[9] = 0x00000000u;
L_027151a6: /* 1e10 */
    goto L_027151c6;
L_027151a8: /* 2e97 */
    r[7] = r[9];
L_027151aa: /* 6327 */
    r[7] = hss_add(c, r[7], 0x00000032u);
L_027151ac: /* 6029 */
    r[9] = hss_add(c, r[9], 0x00000042u);
L_027151b0: /* 5c02 */
    hss_store32(c->sp + 0x00000000u, r[2]);
L_027151b2: /* 5c12 */
    hss_store32(c->sp + 0x00000004u, r[2]);
L_027151b4: /* 6e26 */
    r[6] = 0x00000062u;
L_027151b8: /* a977 */
    r[7] = (int)(short)r[7];
L_027151ba: /* 6c88 */
    r[8] = 0x000000c8u;
L_027151be: /* 1dfe */
    hss_push(c, 0x027151c6u);
    r[9] = (int)(short)r[9]; /* delay slot */
    hss_027007be(c, 0x027007beu);
    goto L_027151c6;
L_027151c4: /* a999 */
    r[9] = (int)(short)r[9];
L_027151c6: /* 5136 */
    r[6] = hss_load32(c->sp + 0x0000004cu);
L_027151c8: /* 1de6 */
    hss_push(c, 0x027151d0u);
    r[7] = 0x00000003u; /* delay slot */
    hss_0271b398(c, 0x0271b398u);
    goto L_027151d0;
L_027151ce: /* 6c37 */
    r[7] = 0x00000003u;
L_027151d0: /* a544 */
    r[4] = (unsigned char)r[4];
L_027151d2: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027151d4: /* 1992 */
    condition = hss_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_027150f8; }
    goto L_027151d8;
L_027151d6: /* 6c04 */
    r[4] = 0x00000000u;
L_027151d8: /* a411 */
    r[1] = c->sp;
L_027151da: /* 6081 */
    r[1] = hss_add(c, r[1], 0x00000008u);
L_027151dc: /* 2e10 */
    r[0] = r[1];
L_027151de: /* 6280 */
    r[0] = hss_add(c, r[0], 0x00000028u);
L_027151e0: /* 1dec */
    hss_push(c, 0x027151e8u);
    r[6] = r[0]; /* delay slot */
    hss_027003bc(c, 0x027003bcu);
    goto L_027151e8;
L_027151e6: /* 2e06 */
    r[6] = r[0];
L_027151e8: /* 3004 */
    r[4] = hss_load32(r[0] + 0x00000000u);
L_027151ea: /* 6904 */
    hss_sub(c, r[4], 0x00000010u);
L_027151ec: /* 1a73 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_027150d4; }
L_027151f0: /* 3014 */
    r[4] = hss_load32(r[1] + 0x0000002cu);
L_027151f4: /* 69c4 */
    hss_sub(c, r[4], 0x0000001cu);
L_027151f6: /* 1a30 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02715058; }
L_027151fa: /* 5124 */
    r[4] = hss_load32(c->sp + 0x00000048u);
L_027151fc: /* 6024 */
    r[4] = hss_add(c, r[4], 0x00000002u);
L_027151fe: /* 50f5 */
    r[5] = hss_load32(c->sp + 0x0000003cu);
L_02715200: /* 3454 */
    hss_store8(r[5] + 0x00000000u, r[4]);
L_02715202: /* 6c14 */
    r[4] = 0x00000001u;
L_02715204: /* 8015 */
    c->sp += 84;
L_02715206: /* 0243 */
    hss_popn(c, 3);
L_02715208: /* 0640 */
    c->sp += 4;
    return;
    hss_GamDeleteAObj(c, 0x0271520au); return;
}

/* C33 0x0271520a: GamDeleteAObj. ABI state preserved. */
void hss_GamDeleteAObj(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0271520au: goto L_0271520a;
    default: hss_fault(entry); return;
    }
L_0271520a: /* 0200 */
    hss_pushn(c, 0);
L_0271520c: /* 8401 */
    c->sp -= 4;
L_0271520e: /* a960 */
    r[0] = (int)(short)r[6];
L_02715210: /* 6d84 */
    r[4] = 0x00000018u;
L_02715212: /* a240 */
    hss_multiply(c, r[0], r[4], 0);
L_02715214: /* a420 */
    r[0] = c->alr;
L_02715216: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x027587c0u);
L_0271521c: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_0271521e: /* 6c04 */
    r[4] = 0x00000000u;
L_02715220: /* 3404 */
    hss_store8(r[0] + 0x00000011u, r[4]);
L_02715224: /* 2806 */
    r[6] = (int)(short)hss_load16(r[0] + 0x00000004u);
L_02715228: /* 1c78 */
    hss_push(c, 0x0271522eu);
    hss_GraDeleteVex(c, 0x0270ad1cu);
L_0271522e: /* 2806 */
    r[6] = (int)(short)hss_load16(r[0] + 0x00000006u);
L_02715232: /* 2807 */
    r[7] = (int)(short)hss_load16(r[0] + 0x00000008u);
L_02715236: /* a418 */
    r[8] = c->sp;
L_02715238: /* a419 */
    r[9] = c->sp;
L_0271523a: /* 1d4e */
    hss_push(c, 0x02715242u);
    r[9] = hss_add(c, r[9], 0x00000002u); /* delay slot */
    hss_GamPixel2Cell(c, 0x027026dau);
    goto L_02715242;
L_02715240: /* 6029 */
    r[9] = hss_add(c, r[9], 0x00000002u);
L_02715242: /* 4815 */
    r[5] = (int)(short)hss_load16(c->sp + 0x00000002u);
L_02715244: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271d348u);
L_0271524a: /* aa45 */
    hss_multiply(c, r[5], r[4], 2);
L_0271524c: /* a425 */
    r[5] = c->alr;
L_0271524e: /* 4804 */
    r[4] = (int)(short)hss_load16(c->sp + 0x00000000u);
L_02715250: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02715252: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271d368u);
L_02715258: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_0271525a: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0271525c: /* 2c06 */
    r[6] = hss_load16(r[0] + 0x0000000eu);
L_02715260: /* 3e66 */
    r[6] = ~r[6]; hss_nz(c, r[6]);
L_02715262: /* 2c54 */
    r[4] = hss_load16(r[5] + 0x00000002u);
L_02715266: /* 3264 */
    r[4] = r[4] & r[6]; hss_nz(c, r[4]);
L_02715268: /* 3854 */
    hss_store16(r[5] + 0x00000002u, r[4]);
L_0271526c: /* 8001 */
    c->sp += 4;
L_0271526e: /* 0240 */
    hss_popn(c, 0);
L_02715270: /* 0640 */
    c->sp += 4;
    return;
    hss_GamDeleteGdsObj(c, 0x02715272u); return;
}

/* C33 0x02715272: GamDeleteGdsObj. ABI state preserved. */
void hss_GamDeleteGdsObj(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02715272u: goto L_02715272;
    default: hss_fault(entry); return;
    }
L_02715272: /* 0201 */
    hss_pushn(c, 1);
L_02715274: /* a961 */
    r[1] = (int)(short)r[6];
L_02715276: /* 6d84 */
    r[4] = 0x00000018u;
L_02715278: /* a241 */
    hss_multiply(c, r[1], r[4], 0);
L_0271527a: /* a424 */
    r[4] = c->alr;
L_0271527c: /* 2e40 */
    r[0] = r[4];
L_0271527e: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027587d4u);
L_02715284: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_02715286: /* 3006 */
    r[6] = hss_load32(r[0] + 0x00000000u);
L_02715288: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_0271528a: /* 1806 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02715296; }
L_0271528c: /* 1ce0 */
    hss_push(c, 0x02715292u);
    hss_02700450(c, 0x02700450u);
L_02715292: /* 6c04 */
    r[4] = 0x00000000u;
L_02715294: /* 3c04 */
    hss_store32(r[0] + 0x00000000u, r[4]);
L_02715296: /* 1db8 */
    hss_push(c, 0x0271529eu);
    r[6] = r[1]; /* delay slot */
    hss_GamDeleteAObj(c, 0x0271520au);
    goto L_0271529e;
L_0271529c: /* 2e16 */
    r[6] = r[1];
L_0271529e: /* 6c14 */
    r[4] = 0x00000001u;
L_027152a0: /* 0241 */
    hss_popn(c, 1);
L_027152a2: /* 0640 */
    c->sp += 4;
    return;
    hss_ShowMovieAct(c, 0x027152a4u); return;
}
