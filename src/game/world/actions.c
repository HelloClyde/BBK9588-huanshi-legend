#include "game/functions.h"

/* C33 0x027022a8: GamSayStringSub. ABI state preserved. */
void hss_GamSayStringSub(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027022a8u: goto L_027022a8;
    default: hss_fault(entry); return;
    }
L_027022a8: /* 0203 */
    hss_pushn(c, 3);
L_027022aa: /* 8411 */
    c->sp -= 68;
L_027022ac: /* 5cd7 */
    hss_store32(c->sp + 0x00000034u, r[7]);
L_027022ae: /* a960 */
    r[0] = (int)(short)r[6];
L_027022b0: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_027022b2: /* 1a25 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_027022fc; }
L_027022b4: /* 6c26 */
    r[6] = 0x00000182u;
L_027022b8: /* 1cb4 */
    hss_push(c, 0x027022beu);
    hss_ConGetRes(c, 0x02712424u);
L_027022be: /* 6fe6 */
    r[6] = 0x0000017eu;
L_027022c2: /* 1daf */
    hss_push(c, 0x027022cau);
    r[1] = r[4]; /* delay slot */
    hss_ConGetRes(c, 0x02712424u);
    goto L_027022ca;
L_027022c8: /* 2e41 */
    r[1] = r[4];
L_027022ca: /* 2e43 */
    r[3] = r[4];
L_027022cc: /* 24f4 */
    r[4] = hss_load8(r[15] + 0x0271cabfu);
L_027022d2: /* 2e47 */
    r[7] = r[4];
L_027022d4: /* 8c37 */
    r[7] = r[7] << 3; hss_nz(c, r[7]);
L_027022d6: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_027022d8: /* 8c57 */
    r[7] = r[7] << 5; hss_nz(c, r[7]);
L_027022da: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_027022dc: /* 8c27 */
    r[7] = r[7] << 2; hss_nz(c, r[7]);
L_027022de: /* 2e74 */
    r[4] = r[7];
L_027022e0: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_027022e6: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027022e8: /* 2c44 */
    r[4] = hss_load16(r[4] + 0x0000000au);
L_027022ec: /* 5ce4 */
    hss_store32(c->sp + 0x00000038u, r[4]);
L_027022ee: /* a416 */
    r[6] = c->sp;
L_027022f0: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_027022f2: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271d394u);
L_027022f8: /* 1f2a */
    r[7] = hss_add(c, r[7], r[4]); /* delay slot */
    goto L_0270234c;
L_027022fa: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_027022fc: /* 6c16 */
    r[6] = 0x00000181u;
L_02702300: /* 1c90 */
    hss_push(c, 0x02702306u);
    hss_ConGetRes(c, 0x02712424u);
L_02702306: /* 6fe6 */
    r[6] = 0x0000017eu;
L_0270230a: /* 1d8b */
    hss_push(c, 0x02702312u);
    r[1] = r[4]; /* delay slot */
    hss_ConGetRes(c, 0x02712424u);
    goto L_02702312;
L_02702310: /* 2e41 */
    r[1] = r[4];
L_02702312: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_02702314: /* 0f0f */
    condition = hss_condition(c, 7);
    r[3] = r[4]; /* delay slot */
    if (condition) { goto L_02702332; }
    goto L_02702318;
L_02702316: /* 2e43 */
    r[3] = r[4];
L_02702318: /* 1d10 */
    hss_push(c, 0x02702320u);
    r[6] = (unsigned short)r[0]; /* delay slot */
    hss_LibGetResAddr(c, 0x02711f3cu);
    goto L_02702320;
L_0270231e: /* ad06 */
    r[6] = (unsigned short)r[0];
L_02702320: /* 5d04 */
    hss_store32(c->sp + 0x00000040u, r[4]);
L_02702322: /* 2c45 */
    r[5] = hss_load16(r[4] + 0x00000010u);
L_02702326: /* 5ce5 */
    hss_store32(c->sp + 0x00000038u, r[5]);
L_02702328: /* a416 */
    r[6] = c->sp;
L_0270232a: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_0270232c: /* 2e47 */
    r[7] = r[4];
L_0270232e: /* 1f0f */
    r[7] = hss_add(c, r[7], 0x00000004u); /* delay slot */
    goto L_0270234c;
L_02702330: /* 6047 */
    r[7] = hss_add(c, r[7], 0x00000004u);
L_02702332: /* 6c04 */
    r[4] = 0x00000000u;
L_02702334: /* 5d04 */
    hss_store32(c->sp + 0x00000040u, r[4]);
L_02702336: /* 6f55 */
    r[5] = 0x00000175u;
L_0270233a: /* 5ce5 */
    hss_store32(c->sp + 0x00000038u, r[5]);
L_0270233c: /* 6f46 */
    r[6] = 0x00000174u;
L_02702340: /* 1c70 */
    hss_push(c, 0x02702346u);
    hss_ConGetRes(c, 0x02712424u);
L_02702346: /* a416 */
    r[6] = c->sp;
L_02702348: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_0270234a: /* 2e47 */
    r[7] = r[4];
L_0270234c: /* 1d69 */
    hss_push(c, 0x02702354u);
    r[0] = 0x00000000u; /* delay slot */
    hss_0271a422(c, 0x0271a422u);
    goto L_02702354;
L_02702352: /* 6c00 */
    r[0] = 0x00000000u;
L_02702354: /* 6ff6 */
    r[6] = 0x0000017fu;
L_02702358: /* 1c64 */
    hss_push(c, 0x0270235eu);
    hss_ConGetRes(c, 0x02712424u);
L_0270235e: /* 2e46 */
    r[6] = r[4];
L_02702360: /* 2c64 */
    r[4] = hss_load16(r[6] + 0x00000000u);
L_02702362: /* 2c15 */
    r[5] = hss_load16(r[1] + 0x00000000u);
L_02702364: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02702366: /* 5924 */
    hss_store16(c->sp + 0x00000024u, r[4]);
L_02702368: /* 2c64 */
    r[4] = hss_load16(r[6] + 0x00000002u);
L_0270236c: /* 2c15 */
    r[5] = hss_load16(r[1] + 0x00000002u);
L_02702370: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02702372: /* 5934 */
    hss_store16(c->sp + 0x00000026u, r[4]);
L_02702374: /* 2c64 */
    r[4] = hss_load16(r[6] + 0x00000004u);
L_02702378: /* 2c15 */
    r[5] = hss_load16(r[1] + 0x00000000u);
L_0270237a: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270237c: /* 5944 */
    hss_store16(c->sp + 0x00000028u, r[4]);
L_0270237e: /* 2c64 */
    r[4] = hss_load16(r[6] + 0x00000006u);
L_02702382: /* 2c15 */
    r[5] = hss_load16(r[1] + 0x00000002u);
L_02702386: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02702388: /* 5954 */
    hss_store16(c->sp + 0x0000002au, r[4]);
L_0270238a: /* 6c06 */
    r[6] = 0x00000180u;
L_0270238e: /* 1c49 */
    hss_push(c, 0x02702394u);
    hss_ConGetRes(c, 0x02712424u);
L_02702394: /* 2e46 */
    r[6] = r[4];
L_02702396: /* 2c64 */
    r[4] = hss_load16(r[6] + 0x00000000u);
L_02702398: /* 2c15 */
    r[5] = hss_load16(r[1] + 0x00000000u);
L_0270239a: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270239c: /* 5964 */
    hss_store16(c->sp + 0x0000002cu, r[4]);
L_0270239e: /* 2c64 */
    r[4] = hss_load16(r[6] + 0x00000002u);
L_027023a2: /* 2c15 */
    r[5] = hss_load16(r[1] + 0x00000002u);
L_027023a6: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027023a8: /* 5974 */
    hss_store16(c->sp + 0x0000002eu, r[4]);
L_027023aa: /* 2c64 */
    r[4] = hss_load16(r[6] + 0x00000004u);
L_027023ae: /* 2c15 */
    r[5] = hss_load16(r[1] + 0x00000000u);
L_027023b0: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027023b2: /* 5984 */
    hss_store16(c->sp + 0x00000030u, r[4]);
L_027023b4: /* 2c64 */
    r[4] = hss_load16(r[6] + 0x00000006u);
L_027023b8: /* 2c15 */
    r[5] = hss_load16(r[1] + 0x00000002u);
L_027023bc: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027023be: /* 5994 */
    hss_store16(c->sp + 0x00000032u, r[4]);
L_027023c0: /* 2817 */
    r[7] = (int)(short)hss_load16(r[1] + 0x00000000u);
L_027023c2: /* 2818 */
    r[8] = (int)(short)hss_load16(r[1] + 0x00000002u);
L_027023c6: /* 5c00 */
    hss_store32(c->sp + 0x00000000u, r[0]);
L_027023c8: /* 6fd6 */
    r[6] = 0x0000017du;
L_027023cc: /* 1d3f */
    hss_push(c, 0x027023d4u);
    r[9] = r[0]; /* delay slot */
    hss_ConShowResPic(c, 0x0271244eu);
    goto L_027023d4;
L_027023d2: /* 2e09 */
    r[9] = r[0];
L_027023d4: /* 5104 */
    r[4] = hss_load32(c->sp + 0x00000040u);
L_027023d6: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027023d8: /* 191c */
    condition = hss_condition(c, 12);
    r[9] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02702410; }
    goto L_027023dc;
L_027023da: /* 6c09 */
    r[9] = 0x00000000u;
L_027023dc: /* 50e6 */
    r[6] = hss_load32(c->sp + 0x00000038u);
L_027023de: /* 1cad */
    hss_push(c, 0x027023e4u);
    hss_LibGetResAddr(c, 0x02711f3cu);
L_027023e4: /* 2c44 */
    r[4] = hss_load16(r[4] + 0x00000008u);
L_027023e8: /* 5ce4 */
    hss_store32(c->sp + 0x00000038u, r[4]);
L_027023ea: /* 2c18 */
    r[8] = hss_load16(r[1] + 0x00000000u);
L_027023ec: /* 2c34 */
    r[4] = hss_load16(r[3] + 0x00000000u);
L_027023ee: /* 2248 */
    r[8] = hss_add(c, r[8], r[4]);
L_027023f0: /* 2c19 */
    r[9] = hss_load16(r[1] + 0x00000002u);
L_027023f4: /* 2c34 */
    r[4] = hss_load16(r[3] + 0x00000002u);
L_027023f8: /* 2249 */
    r[9] = hss_add(c, r[9], r[4]);
L_027023fa: /* 5c00 */
    hss_store32(c->sp + 0x00000000u, r[0]);
L_027023fc: /* 50e6 */
    r[6] = hss_load32(c->sp + 0x00000038u);
L_027023fe: /* 6f87 */
    r[7] = 0x00000038u;
L_02702402: /* a988 */
    r[8] = (int)(short)r[8];
L_02702404: /* 1dd7 */
    hss_push(c, 0x0270240cu);
    r[9] = (int)(short)r[9]; /* delay slot */
    hss_LibShowRes(c, 0x027121b6u);
    goto L_0270240c;
L_0270240a: /* a999 */
    r[9] = (int)(short)r[9];
L_0270240c: /* 1f12 */
    r[6] = 0x00000002u; /* delay slot */
    goto L_02702430;
L_0270240e: /* 6c26 */
    r[6] = 0x00000002u;
L_02702410: /* 2c17 */
    r[7] = hss_load16(r[1] + 0x00000000u);
L_02702412: /* 2c34 */
    r[4] = hss_load16(r[3] + 0x00000000u);
L_02702414: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_02702416: /* 2c18 */
    r[8] = hss_load16(r[1] + 0x00000002u);
L_0270241a: /* 2c34 */
    r[4] = hss_load16(r[3] + 0x00000002u);
L_0270241e: /* 2248 */
    r[8] = hss_add(c, r[8], r[4]);
L_02702420: /* 5c09 */
    hss_store32(c->sp + 0x00000000u, r[9]);
L_02702422: /* 50e6 */
    r[6] = hss_load32(c->sp + 0x00000038u);
L_02702424: /* a977 */
    r[7] = (int)(short)r[7];
L_02702426: /* 1d12 */
    hss_push(c, 0x0270242eu);
    r[8] = (int)(short)r[8]; /* delay slot */
    hss_ConShowResPic(c, 0x0271244eu);
    goto L_0270242e;
L_0270242c: /* a988 */
    r[8] = (int)(short)r[8];
L_0270242e: /* 6c26 */
    r[6] = 0x00000002u;
L_02702430: /* 1d07 */
    hss_push(c, 0x02702438u);
    r[7] = 0x00000000u; /* delay slot */
    hss_02701442(c, 0x02701442u);
    goto L_02702438;
L_02702436: /* 6c07 */
    r[7] = 0x00000000u;
L_02702438: /* a416 */
    r[6] = c->sp;
L_0270243a: /* 6246 */
    r[6] = hss_add(c, r[6], 0x00000024u);
L_0270243c: /* a417 */
    r[7] = c->sp;
L_0270243e: /* 6047 */
    r[7] = hss_add(c, r[7], 0x00000004u);
L_02702440: /* 6c08 */
    r[8] = 0x00000000u;
L_02702442: /* 1d94 */
    hss_push(c, 0x0270244au);
    r[9] = 0x00000002u; /* delay slot */
    hss_GamRectPrint(c, 0x0270336eu);
    goto L_0270244a;
L_02702448: /* 6c29 */
    r[9] = 0x00000002u;
L_0270244a: /* 6c36 */
    r[6] = 0x00000003u;
L_0270244c: /* 1df9 */
    hss_push(c, 0x02702454u);
    r[7] = 0x00000000u; /* delay slot */
    hss_02701442(c, 0x02701442u);
    goto L_02702454;
L_02702452: /* 6c07 */
    r[7] = 0x00000000u;
L_02702454: /* 50d6 */
    r[6] = hss_load32(c->sp + 0x00000034u);
L_02702456: /* 1cde */
    hss_push(c, 0x0270245cu);
    hss_0271a416(c, 0x0271a416u);
L_0270245c: /* 5cf4 */
    hss_store32(c->sp + 0x0000003cu, r[4]);
L_0270245e: /* a416 */
    r[6] = c->sp;
L_02702460: /* 62c6 */
    r[6] = hss_add(c, r[6], 0x0000002cu);
L_02702462: /* 50d7 */
    r[7] = hss_load32(c->sp + 0x00000034u);
L_02702464: /* 6c08 */
    r[8] = 0x00000000u;
L_02702466: /* 1d82 */
    hss_push(c, 0x0270246eu);
    r[9] = r[8]; /* delay slot */
    hss_GamRectPrint(c, 0x0270336eu);
    goto L_0270246e;
L_0270246c: /* 2e89 */
    r[9] = r[8];
L_0270246e: /* 2e42 */
    r[2] = r[4];
L_02702470: /* a416 */
    r[6] = c->sp;
L_02702472: /* 1da3 */
    hss_push(c, 0x0270247au);
    r[6] = hss_add(c, r[6], 0x00000018u); /* delay slot */
    hss_027003bc(c, 0x027003bcu);
    goto L_0270247a;
L_02702478: /* 6186 */
    r[6] = hss_add(c, r[6], 0x00000018u);
L_0270247a: /* 5064 */
    r[4] = hss_load32(c->sp + 0x00000018u);
L_0270247c: /* 6904 */
    hss_sub(c, r[4], 0x00000010u);
L_0270247e: /* 1af9 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02702470; }
L_02702480: /* 50f5 */
    r[5] = hss_load32(c->sp + 0x0000003cu);
L_02702482: /* 2a52 */
    hss_sub(c, r[2], r[5]);
L_02702484: /* 0b51 */
    condition = hss_condition(c, 5);
    r[0] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02702526; }
    goto L_02702488;
L_02702486: /* 6c00 */
    r[0] = 0x00000000u;
L_02702488: /* 2817 */
    r[7] = (int)(short)hss_load16(r[1] + 0x00000000u);
L_0270248a: /* 2818 */
    r[8] = (int)(short)hss_load16(r[1] + 0x00000002u);
L_0270248e: /* 5c00 */
    hss_store32(c->sp + 0x00000000u, r[0]);
L_02702490: /* 6fd6 */
    r[6] = 0x0000017du;
L_02702494: /* 1ddb */
    hss_push(c, 0x0270249cu);
    r[9] = r[0]; /* delay slot */
    hss_ConShowResPic(c, 0x0271244eu);
    goto L_0270249c;
L_0270249a: /* 2e09 */
    r[9] = r[0];
L_0270249c: /* 5104 */
    r[4] = hss_load32(c->sp + 0x00000040u);
L_0270249e: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027024a0: /* 1915 */
    condition = hss_condition(c, 12);
    r[5] = 0x00000000u; /* delay slot */
    if (condition) { goto L_027024ca; }
    goto L_027024a4;
L_027024a2: /* 6c05 */
    r[5] = 0x00000000u;
L_027024a4: /* 2c18 */
    r[8] = hss_load16(r[1] + 0x00000000u);
L_027024a6: /* 2c34 */
    r[4] = hss_load16(r[3] + 0x00000000u);
L_027024a8: /* 2248 */
    r[8] = hss_add(c, r[8], r[4]);
L_027024aa: /* 2c19 */
    r[9] = hss_load16(r[1] + 0x00000002u);
L_027024ae: /* 2c34 */
    r[4] = hss_load16(r[3] + 0x00000002u);
L_027024b2: /* 2249 */
    r[9] = hss_add(c, r[9], r[4]);
L_027024b4: /* 5c00 */
    hss_store32(c->sp + 0x00000000u, r[0]);
L_027024b6: /* 50e6 */
    r[6] = hss_load32(c->sp + 0x00000038u);
L_027024b8: /* 6f87 */
    r[7] = 0x00000038u;
L_027024bc: /* a988 */
    r[8] = (int)(short)r[8];
L_027024be: /* 1d7a */
    hss_push(c, 0x027024c6u);
    r[9] = (int)(short)r[9]; /* delay slot */
    hss_LibShowRes(c, 0x027121b6u);
    goto L_027024c6;
L_027024c4: /* a999 */
    r[9] = (int)(short)r[9];
L_027024c6: /* 1f13 */
    r[6] = 0x00000002u; /* delay slot */
    goto L_027024ec;
L_027024c8: /* 6c26 */
    r[6] = 0x00000002u;
L_027024ca: /* 2c17 */
    r[7] = hss_load16(r[1] + 0x00000000u);
L_027024cc: /* 2c34 */
    r[4] = hss_load16(r[3] + 0x00000000u);
L_027024ce: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_027024d0: /* 2c18 */
    r[8] = hss_load16(r[1] + 0x00000002u);
L_027024d4: /* 2c34 */
    r[4] = hss_load16(r[3] + 0x00000002u);
L_027024d8: /* 2248 */
    r[8] = hss_add(c, r[8], r[4]);
L_027024da: /* 5c05 */
    hss_store32(c->sp + 0x00000000u, r[5]);
L_027024dc: /* 50e6 */
    r[6] = hss_load32(c->sp + 0x00000038u);
L_027024de: /* a977 */
    r[7] = (int)(short)r[7];
L_027024e0: /* a988 */
    r[8] = (int)(short)r[8];
L_027024e2: /* 1db4 */
    hss_push(c, 0x027024eau);
    r[9] = r[5]; /* delay slot */
    hss_ConShowResPic(c, 0x0271244eu);
    goto L_027024ea;
L_027024e8: /* 2e59 */
    r[9] = r[5];
L_027024ea: /* 6c26 */
    r[6] = 0x00000002u;
L_027024ec: /* 1da9 */
    hss_push(c, 0x027024f4u);
    r[7] = 0x00000000u; /* delay slot */
    hss_02701442(c, 0x02701442u);
    goto L_027024f4;
L_027024f2: /* 6c07 */
    r[7] = 0x00000000u;
L_027024f4: /* a416 */
    r[6] = c->sp;
L_027024f6: /* 6246 */
    r[6] = hss_add(c, r[6], 0x00000024u);
L_027024f8: /* a417 */
    r[7] = c->sp;
L_027024fa: /* 6047 */
    r[7] = hss_add(c, r[7], 0x00000004u);
L_027024fc: /* 6c08 */
    r[8] = 0x00000000u;
L_027024fe: /* 1d36 */
    hss_push(c, 0x02702506u);
    r[9] = 0x00000002u; /* delay slot */
    hss_GamRectPrint(c, 0x0270336eu);
    goto L_02702506;
L_02702504: /* 6c29 */
    r[9] = 0x00000002u;
L_02702506: /* 6c36 */
    r[6] = 0x00000003u;
L_02702508: /* 1d9b */
    hss_push(c, 0x02702510u);
    r[7] = 0x00000000u; /* delay slot */
    hss_02701442(c, 0x02701442u);
    goto L_02702510;
L_0270250e: /* 6c07 */
    r[7] = 0x00000000u;
L_02702510: /* a416 */
    r[6] = c->sp;
L_02702512: /* 62c6 */
    r[6] = hss_add(c, r[6], 0x0000002cu);
L_02702514: /* 50d7 */
    r[7] = hss_load32(c->sp + 0x00000034u);
L_02702516: /* 2227 */
    r[7] = hss_add(c, r[7], r[2]);
L_02702518: /* 6c08 */
    r[8] = 0x00000000u;
L_0270251a: /* 1d28 */
    hss_push(c, 0x02702522u);
    r[9] = r[8]; /* delay slot */
    hss_GamRectPrint(c, 0x0270336eu);
    goto L_02702522;
L_02702520: /* 2e89 */
    r[9] = r[8];
L_02702522: /* 1fa7 */
    r[2] = hss_add(c, r[2], r[4]); /* delay slot */
    goto L_02702470;
L_02702524: /* 2242 */
    r[2] = hss_add(c, r[2], r[4]);
L_02702526: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271d338u);
L_0270252c: /* 1d95 */
    hss_push(c, 0x02702534u);
    r[6] = 0x00000000u; /* delay slot */
    hss_0270065a(c, 0x0270065au);
    goto L_02702534;
L_02702532: /* 6c06 */
    r[6] = 0x00000000u;
L_02702534: /* 8011 */
    c->sp += 68;
L_02702536: /* 0243 */
    hss_popn(c, 3);
L_02702538: /* 0640 */
    c->sp += 4;
    return;
    hss_0270253a(c, 0x0270253au); return;
}

/* C33 0x0270253a: unidentified routine. ABI state preserved. */
void hss_0270253a(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270253au: goto L_0270253a;
    default: hss_fault(entry); return;
    }
L_0270253a: /* a966 */
    r[6] = (int)(short)r[6];
L_0270253c: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_0270253e: /* 0f0a */
    condition = hss_condition(c, 7);
    r[7] = (int)(short)r[7]; /* delay slot */
    if (condition) { goto L_02702552; }
    goto L_02702542;
L_02702540: /* a977 */
    r[7] = (int)(short)r[7];
L_02702542: /* 6807 */
    hss_sub(c, r[7], 0x00000000u);
L_02702544: /* 0918 */
    condition = hss_condition(c, 4);
    r[4] = 0x00000007u; /* delay slot */
    if (condition) { goto L_02702574; }
    goto L_02702548;
L_02702546: /* 6c74 */
    r[4] = 0x00000007u;
L_02702548: /* 6807 */
    hss_sub(c, r[7], 0x00000000u);
L_0270254a: /* 0d15 */
    condition = hss_condition(c, 6);
    r[4] = 0x00000005u; /* delay slot */
    if (condition) { goto L_02702574; }
    goto L_0270254e;
L_0270254c: /* 6c54 */
    r[4] = 0x00000005u;
L_0270254e: /* 1f13 */
    r[4] = 0x00000006u; /* delay slot */
    goto L_02702574;
L_02702550: /* 6c64 */
    r[4] = 0x00000006u;
L_02702552: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_02702554: /* 0b09 */
    condition = hss_condition(c, 5);
    hss_sub(c, r[7], 0x00000000u); /* delay slot */
    if (condition) { goto L_02702566; }
    goto L_02702558;
L_02702556: /* 6807 */
    hss_sub(c, r[7], 0x00000000u);
L_02702558: /* 090e */
    condition = hss_condition(c, 4);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_02702574; }
    goto L_0270255c;
L_0270255a: /* 6c14 */
    r[4] = 0x00000001u;
L_0270255c: /* 6807 */
    hss_sub(c, r[7], 0x00000000u);
L_0270255e: /* 0d0b */
    condition = hss_condition(c, 6);
    r[4] = 0x00000003u; /* delay slot */
    if (condition) { goto L_02702574; }
    goto L_02702562;
L_02702560: /* 6c34 */
    r[4] = 0x00000003u;
L_02702562: /* 1f09 */
    r[4] = 0x00000002u; /* delay slot */
    goto L_02702574;
L_02702564: /* 6c24 */
    r[4] = 0x00000002u;
L_02702566: /* 0907 */
    condition = hss_condition(c, 4);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02702574; }
    goto L_0270256a;
L_02702568: /* 6c04 */
    r[4] = 0x00000000u;
L_0270256a: /* 6807 */
    hss_sub(c, r[7], 0x00000000u);
L_0270256c: /* 0d04 */
    condition = hss_condition(c, 6);
    r[4] = 0x00000004u; /* delay slot */
    if (condition) { goto L_02702574; }
    goto L_02702570;
L_0270256e: /* 6c44 */
    r[4] = 0x00000004u;
L_02702570: /* 6ff4 */
    r[4] = 0x000000ffu;
L_02702574: /* 0640 */
    c->sp += 4;
    return;
    hss_GamGetNeighbor(c, 0x02702576u); return;
}

/* C33 0x02702576: GamGetNeighbor. ABI state preserved. */
void hss_GamGetNeighbor(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02702576u: goto L_02702576;
    default: hss_fault(entry); return;
    }
L_02702576: /* 0203 */
    hss_pushn(c, 3);
L_02702578: /* 8406 */
    c->sp -= 24;
L_0270257a: /* 5c28 */
    hss_store32(c->sp + 0x00000008u, r[8]);
L_0270257c: /* 5c39 */
    hss_store32(c->sp + 0x0000000cu, r[9]);
L_0270257e: /* a960 */
    r[0] = (int)(short)r[6];
L_02702580: /* a972 */
    r[2] = (int)(short)r[7];
L_02702582: /* 4964 */
    r[4] = (int)(short)hss_load16(c->sp + 0x0000002cu);
L_02702584: /* a244 */
    hss_multiply(c, r[4], r[4], 0);
L_02702586: /* a424 */
    r[4] = c->alr;
L_02702588: /* a944 */
    r[4] = (int)(short)r[4];
L_0270258a: /* 5c54 */
    hss_store32(c->sp + 0x00000014u, r[4]);
L_0270258c: /* 2e46 */
    r[6] = r[4];
L_0270258e: /* 1d59 */
    hss_push(c, 0x02702596u);
    r[6] = r[6] << 2; hss_nz(c, r[6]); /* delay slot */
    hss_02700444(c, 0x02700444u);
    goto L_02702596;
L_02702594: /* 8c26 */
    r[6] = r[6] << 2; hss_nz(c, r[6]);
L_02702596: /* 2e41 */
    r[1] = r[4];
L_02702598: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_0270259a: /* 1b0f */
    condition = hss_condition(c, 13);
    r[3] = 0x00000001u; /* delay slot */
    if (condition) { goto L_027025b8; }
    goto L_0270259e;
L_0270259c: /* 6c13 */
    r[3] = 0x00000001u;
L_0270259e: /* 1e83 */
    goto L_027026a6;
L_027025a2: /* 5024 */
    r[4] = hss_load32(c->sp + 0x00000008u);
L_027025a4: /* 384a */
    hss_store16(r[4] + 0x00000000u, r[10]);
L_027025a6: /* 5034 */
    r[4] = hss_load32(c->sp + 0x0000000cu);
L_027025a8: /* 3849 */
    hss_store16(r[4] + 0x00000000u, r[9]);
L_027025aa: /* 1d51 */
    hss_push(c, 0x027025b2u);
    r[6] = r[1]; /* delay slot */
    hss_02700450(c, 0x02700450u);
    goto L_027025b2;
L_027025b0: /* 2e16 */
    r[6] = r[1];
L_027025b2: /* 1f79 */
    r[4] = 0x00000001u; /* delay slot */
    goto L_027026a6;
L_027025b6: /* 6c14 */
    r[4] = 0x00000001u;
L_027025b8: /* 3810 */
    hss_store16(r[1] + 0x00000000u, r[0]);
L_027025ba: /* 3812 */
    hss_store16(r[1] + 0x00000002u, r[2]);
L_027025be: /* 6c04 */
    r[4] = 0x00000000u;
L_027025c0: /* 5c44 */
    hss_store32(c->sp + 0x00000010u, r[4]);
L_027025c2: /* 6c02 */
    r[2] = 0x00000000u;
L_027025c4: /* 5044 */
    r[4] = hss_load32(c->sp + 0x00000010u);
L_027025c6: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_027025c8: /* 2e40 */
    r[0] = r[4];
L_027025ca: /* 2210 */
    r[0] = hss_add(c, r[0], r[1]);
L_027025cc: /* a416 */
    r[6] = c->sp;
L_027025ce: /* 2808 */
    r[8] = (int)(short)hss_load16(r[0] + 0x00000002u);
L_027025d2: /* 1d7e */
    hss_push(c, 0x027025dau);
    r[7] = r[2]; /* delay slot */
    hss_GamGetAMove(c, 0x027028d2u);
    goto L_027025da;
L_027025d8: /* 2e27 */
    r[7] = r[2];
L_027025da: /* 4c05 */
    r[5] = hss_load16(c->sp + 0x00000000u);
L_027025dc: /* 2c04 */
    r[4] = hss_load16(r[0] + 0x00000000u);
L_027025de: /* 2e5a */
    r[10] = r[5];
L_027025e0: /* 224a */
    r[10] = hss_add(c, r[10], r[4]);
L_027025e2: /* 580a */
    hss_store16(c->sp + 0x00000000u, r[10]);
L_027025e4: /* 4c15 */
    r[5] = hss_load16(c->sp + 0x00000002u);
L_027025e6: /* 2c04 */
    r[4] = hss_load16(r[0] + 0x00000002u);
L_027025ea: /* 2e59 */
    r[9] = r[5];
L_027025ec: /* 2249 */
    r[9] = hss_add(c, r[9], r[4]);
L_027025ee: /* 5819 */
    hss_store16(c->sp + 0x00000002u, r[9]);
L_027025f0: /* a9a7 */
    r[7] = (int)(short)r[10];
L_027025f2: /* 6807 */
    hss_sub(c, r[7], 0x00000000u);
L_027025f4: /* 0d49 */
    condition = hss_condition(c, 6);
    r[5] = (int)(short)r[9]; /* delay slot */
    if (condition) { goto L_02702686; }
    goto L_027025f8;
L_027025f6: /* a995 */
    r[5] = (int)(short)r[9];
L_027025f8: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_027025fa: /* 0d47 */
    condition = hss_condition(c, 6);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_02702688; }
    goto L_027025fe;
L_027025fc: /* 2e24 */
    r[4] = r[2];
L_027025fe: /* 2cf6 */
    r[6] = hss_load16(r[15] + 0x0271d348u);
L_02702604: /* 2e64 */
    r[4] = r[6];
L_02702606: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_02702608: /* 2a47 */
    hss_sub(c, r[7], r[4]);
L_0270260a: /* 093f */
    condition = hss_condition(c, 4);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_02702688; }
    goto L_0270260e;
L_0270260c: /* 2e24 */
    r[4] = r[2];
L_0270260e: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271d34au);
L_02702614: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_02702616: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_02702618: /* 0938 */
    condition = hss_condition(c, 4);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_02702688; }
    goto L_0270261c;
L_0270261a: /* 2e24 */
    r[4] = r[2];
L_0270261c: /* aa65 */
    hss_multiply(c, r[5], r[6], 2);
L_0270261e: /* a426 */
    r[6] = c->alr;
L_02702620: /* 2276 */
    r[6] = hss_add(c, r[6], r[7]);
L_02702622: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271d368u);
L_02702628: /* 2e64 */
    r[4] = r[6];
L_0270262a: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270262c: /* 2274 */
    r[4] = hss_add(c, r[4], r[7]);
L_0270262e: /* 2c48 */
    r[8] = hss_load16(r[4] + 0x00000002u);
L_02702632: /* 2e84 */
    r[4] = r[8];
L_02702634: /* 71c4 */
    r[4] = r[4] & 0x0000009cu; hss_nz(c, r[4]);
L_02702638: /* 1b28 */
    condition = hss_condition(c, 13);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_02702688; }
    goto L_0270263c;
L_0270263a: /* 2e24 */
    r[4] = r[2];
L_0270263c: /* 4824 */
    r[4] = (int)(short)hss_load16(c->sp + 0x00000004u);
L_0270263e: /* 2e65 */
    r[5] = r[6];
L_02702640: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02702642: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_02702644: /* 2275 */
    r[5] = hss_add(c, r[5], r[7]);
L_02702646: /* 4834 */
    r[4] = (int)(short)hss_load16(c->sp + 0x00000006u);
L_02702648: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270264a: /* 2e64 */
    r[4] = r[6];
L_0270264c: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270264e: /* 2274 */
    r[4] = hss_add(c, r[4], r[7]);
L_02702650: /* 2c55 */
    r[5] = hss_load16(r[5] + 0x00000002u);
L_02702654: /* 2c44 */
    r[4] = hss_load16(r[4] + 0x00000002u);
L_02702658: /* 3645 */
    r[5] = r[5] | r[4]; hss_nz(c, r[5]);
L_0270265a: /* 7145 */
    r[5] = r[5] & 0x00000094u; hss_nz(c, r[5]);
L_0270265e: /* 1b15 */
    condition = hss_condition(c, 13);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_02702688; }
    goto L_02702662;
L_02702660: /* 2e24 */
    r[4] = r[2];
L_02702662: /* 2e84 */
    r[4] = r[8];
L_02702664: /* 7024 */
    r[4] = r[4] & 0x00000002u; hss_nz(c, r[4]);
L_02702666: /* 189e */
    condition = hss_condition(c, 12);
    if (condition) { goto L_027025a2; }
L_02702668: /* 5054 */
    r[4] = hss_load32(c->sp + 0x00000014u);
L_0270266a: /* 2a43 */
    hss_sub(c, r[3], r[4]);
L_0270266c: /* 0b0e */
    condition = hss_condition(c, 5);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_02702688; }
    goto L_02702670;
L_0270266e: /* 2e24 */
    r[4] = r[2];
L_02702670: /* 2e35 */
    r[5] = r[3];
L_02702672: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_02702674: /* 2215 */
    r[5] = hss_add(c, r[5], r[1]);
L_02702676: /* ada4 */
    r[4] = (unsigned short)r[10];
L_02702678: /* 3854 */
    hss_store16(r[5] + 0x00000000u, r[4]);
L_0270267a: /* 4c14 */
    r[4] = hss_load16(c->sp + 0x00000002u);
L_0270267c: /* 3854 */
    hss_store16(r[5] + 0x00000002u, r[4]);
L_02702680: /* 2e34 */
    r[4] = r[3];
L_02702682: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02702684: /* a943 */
    r[3] = (int)(short)r[4];
L_02702686: /* 2e24 */
    r[4] = r[2];
L_02702688: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270268a: /* a542 */
    r[2] = (unsigned char)r[4];
L_0270268c: /* 6872 */
    hss_sub(c, r[2], 0x00000007u);
L_0270268e: /* 169f */
    condition = hss_condition(c, 11);
    if (condition) { goto L_027025cc; }
L_02702690: /* 5044 */
    r[4] = hss_load32(c->sp + 0x00000010u);
L_02702692: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02702694: /* a944 */
    r[4] = (int)(short)r[4];
L_02702696: /* 5c44 */
    hss_store32(c->sp + 0x00000010u, r[4]);
L_02702698: /* 2a34 */
    hss_sub(c, r[4], r[3]);
L_0270269a: /* 0c94 */
    condition = hss_condition(c, 6);
    if (condition) { goto L_027025c2; }
L_0270269c: /* 1dd8 */
    hss_push(c, 0x027026a4u);
    r[6] = r[1]; /* delay slot */
    hss_02700450(c, 0x02700450u);
    goto L_027026a4;
L_027026a2: /* 2e16 */
    r[6] = r[1];
L_027026a4: /* 6c04 */
    r[4] = 0x00000000u;
L_027026a6: /* 8006 */
    c->sp += 24;
L_027026a8: /* 0243 */
    hss_popn(c, 3);
L_027026aa: /* 0640 */
    c->sp += 4;
    return;
    hss_GamCell2Pixel(c, 0x027026acu); return;
}

/* C33 0x027026ac: GamCell2Pixel. ABI state preserved. */
void hss_GamCell2Pixel(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027026acu: goto L_027026ac;
    default: hss_fault(entry); return;
    }
L_027026ac: /* 0200 */
    hss_pushn(c, 0);
L_027026ae: /* a966 */
    r[6] = (int)(short)r[6];
L_027026b0: /* a977 */
    r[7] = (int)(short)r[7];
L_027026b2: /* 8c56 */
    r[6] = r[6] << 5; hss_nz(c, r[6]);
L_027026b4: /* 2e74 */
    r[4] = r[7];
L_027026b6: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_027026b8: /* 2e45 */
    r[5] = r[4];
L_027026ba: /* 9c15 */
    r[5] = hss_rotate(r[5], 1, 1); hss_nz(c, r[5]);
L_027026bc: /* 7015 */
    r[5] = r[5] & 0x00000001u; hss_nz(c, r[5]);
L_027026be: /* 2e40 */
    r[0] = r[4];
L_027026c0: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_027026c2: /* 2e05 */
    r[5] = r[0];
L_027026c4: /* 73e5 */
    r[5] = r[5] & 0xfffffffeu; hss_nz(c, r[5]);
L_027026c6: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_027026c8: /* 8c44 */
    r[4] = r[4] << 4; hss_nz(c, r[4]);
L_027026ca: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_027026cc: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_027026ce: /* 3886 */
    hss_store16(r[8] + 0x00000000u, r[6]);
L_027026d0: /* 8c37 */
    r[7] = r[7] << 3; hss_nz(c, r[7]);
L_027026d2: /* 6087 */
    r[7] = hss_add(c, r[7], 0x00000008u);
L_027026d4: /* 3897 */
    hss_store16(r[9] + 0x00000000u, r[7]);
L_027026d6: /* 0240 */
    hss_popn(c, 0);
L_027026d8: /* 0640 */
    c->sp += 4;
    return;
    hss_GamPixel2Cell(c, 0x027026dau); return;
}

/* C33 0x027026da: GamPixel2Cell. ABI state preserved. */
void hss_GamPixel2Cell(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027026dau: goto L_027026da;
    default: hss_fault(entry); return;
    }
L_027026da: /* 0203 */
    hss_pushn(c, 3);
L_027026dc: /* 8401 */
    c->sp -= 4;
L_027026de: /* 2e83 */
    r[3] = r[8];
L_027026e0: /* 5c09 */
    hss_store32(c->sp + 0x00000000u, r[9]);
L_027026e2: /* a961 */
    r[1] = (int)(short)r[6];
L_027026e4: /* a970 */
    r[0] = (int)(short)r[7];
L_027026e6: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_027026e8: /* 0b03 */
    condition = hss_condition(c, 5);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_027026ee; }
    goto L_027026ec;
L_027026ea: /* 2e14 */
    r[4] = r[1];
L_027026ec: /* 61f4 */
    r[4] = hss_add(c, r[4], 0x0000001fu);
L_027026ee: /* 7204 */
    r[4] = r[4] & 0xffffffe0u; hss_nz(c, r[4]);
L_027026f0: /* 2e16 */
    r[6] = r[1];
L_027026f2: /* 2646 */
    r[6] = hss_sub(c, r[6], r[4]);
L_027026f4: /* 1d66 */
    hss_push(c, 0x027026fcu);
    r[6] = (int)(short)r[6]; /* delay slot */
    hss_0271a3c4(c, 0x0271a3c4u);
    goto L_027026fc;
L_027026fa: /* a966 */
    r[6] = (int)(short)r[6];
L_027026fc: /* a942 */
    r[2] = (int)(short)r[4];
L_027026fe: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_02702700: /* 0b03 */
    condition = hss_condition(c, 5);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_02702706; }
    goto L_02702704;
L_02702702: /* 2e04 */
    r[4] = r[0];
L_02702704: /* 60f4 */
    r[4] = hss_add(c, r[4], 0x0000000fu);
L_02702706: /* 7304 */
    r[4] = r[4] & 0xfffffff0u; hss_nz(c, r[4]);
L_02702708: /* 2e06 */
    r[6] = r[0];
L_0270270a: /* 2646 */
    r[6] = hss_sub(c, r[6], r[4]);
L_0270270c: /* 1d5a */
    hss_push(c, 0x02702714u);
    r[6] = (int)(short)r[6]; /* delay slot */
    hss_0271a3c4(c, 0x0271a3c4u);
    goto L_02702714;
L_02702712: /* a966 */
    r[6] = (int)(short)r[6];
L_02702714: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_02702716: /* 0b05 */
    condition = hss_condition(c, 5);
    r[5] = (int)(short)r[4]; /* delay slot */
    if (condition) { goto L_02702720; }
    goto L_0270271a;
L_02702718: /* a945 */
    r[5] = (int)(short)r[4];
L_0270271a: /* 2e14 */
    r[4] = r[1];
L_0270271c: /* 65f4 */
    r[4] = hss_sub(c, r[4], 0x0000001fu);
L_0270271e: /* a941 */
    r[1] = (int)(short)r[4];
L_02702720: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_02702722: /* 0b03 */
    condition = hss_condition(c, 5);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_02702728; }
    goto L_02702726;
L_02702724: /* 2e14 */
    r[4] = r[1];
L_02702726: /* 61f4 */
    r[4] = hss_add(c, r[4], 0x0000001fu);
L_02702728: /* 9054 */
    r[4] = (int)r[4] >> 5; hss_nz(c, r[4]);
L_0270272a: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_0270272c: /* 0b05 */
    condition = hss_condition(c, 5);
    r[1] = (int)(short)r[4]; /* delay slot */
    if (condition) { goto L_02702736; }
    goto L_02702730;
L_0270272e: /* a941 */
    r[1] = (int)(short)r[4];
L_02702730: /* 2e04 */
    r[4] = r[0];
L_02702732: /* 64f4 */
    r[4] = hss_sub(c, r[4], 0x0000000fu);
L_02702734: /* a940 */
    r[0] = (int)(short)r[4];
L_02702736: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_02702738: /* 0b03 */
    condition = hss_condition(c, 5);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0270273e; }
    goto L_0270273c;
L_0270273a: /* 2e04 */
    r[4] = r[0];
L_0270273c: /* 60f4 */
    r[4] = hss_add(c, r[4], 0x0000000fu);
L_0270273e: /* 9044 */
    r[4] = (int)r[4] >> 4; hss_nz(c, r[4]);
L_02702740: /* a940 */
    r[0] = (int)(short)r[4];
L_02702742: /* 2e54 */
    r[4] = r[5];
L_02702744: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02702746: /* 2242 */
    r[2] = hss_add(c, r[2], r[4]);
L_02702748: /* 2e24 */
    r[4] = r[2];
L_0270274a: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271b420u);
L_02702750: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02702752: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000000u);
L_02702754: /* 6824 */
    hss_sub(c, r[4], 0x00000002u);
L_02702756: /* 1912 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[4], 0x00000002u); /* delay slot */
    if (condition) { goto L_0270277a; }
    goto L_0270275a;
L_02702758: /* 6824 */
    hss_sub(c, r[4], 0x00000002u);
L_0270275a: /* 0906 */
    condition = hss_condition(c, 4);
    hss_sub(c, r[4], 0x00000003u); /* delay slot */
    if (condition) { goto L_02702766; }
    goto L_0270275e;
L_0270275c: /* 6834 */
    hss_sub(c, r[4], 0x00000003u);
L_0270275e: /* 6814 */
    hss_sub(c, r[4], 0x00000001u);
L_02702760: /* 1908 */
    condition = hss_condition(c, 12);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_02702770; }
    goto L_02702764;
L_02702762: /* 2e14 */
    r[4] = r[1];
L_02702764: /* 1e15 */
    goto L_0270278e;
L_02702766: /* 190e */
    condition = hss_condition(c, 12);
    hss_sub(c, r[4], 0x00000004u); /* delay slot */
    if (condition) { goto L_02702782; }
    goto L_0270276a;
L_02702768: /* 6844 */
    hss_sub(c, r[4], 0x00000004u);
L_0270276a: /* 190f */
    condition = hss_condition(c, 12);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_02702788; }
    goto L_0270276e;
L_0270276c: /* 2e04 */
    r[4] = r[0];
L_0270276e: /* 1e10 */
    goto L_0270278e;
L_02702770: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_02702772: /* a941 */
    r[1] = (int)(short)r[4];
L_02702774: /* 2e04 */
    r[4] = r[0];
L_02702776: /* 1f0b */
    r[4] = r[4] << 1; hss_nz(c, r[4]); /* delay slot */
    goto L_0270278c;
L_02702778: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_0270277a: /* 2e04 */
    r[4] = r[0];
L_0270277c: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_0270277e: /* 1f07 */
    r[4] = hss_sub(c, r[4], 0x00000001u); /* delay slot */
    goto L_0270278c;
L_02702780: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_02702782: /* 2e04 */
    r[4] = r[0];
L_02702784: /* 1f04 */
    r[4] = r[4] << 1; hss_nz(c, r[4]); /* delay slot */
    goto L_0270278c;
L_02702786: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_02702788: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_0270278a: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270278c: /* a940 */
    r[0] = (int)(short)r[4];
L_0270278e: /* 3831 */
    hss_store16(r[3] + 0x00000000u, r[1]);
L_02702790: /* 5004 */
    r[4] = hss_load32(c->sp + 0x00000000u);
L_02702792: /* 3840 */
    hss_store16(r[4] + 0x00000000u, r[0]);
L_02702794: /* 8001 */
    c->sp += 4;
L_02702796: /* 0243 */
    hss_popn(c, 3);
L_02702798: /* 0640 */
    c->sp += 4;
    return;
    hss_GamGetMvPixOff(c, 0x0270279au); return;
}

/* C33 0x0270279a: GamGetMvPixOff. ABI state preserved. */
void hss_GamGetMvPixOff(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270279au: goto L_0270279a;
    case 0x027027b2u: goto L_027027b2;
    case 0x027027b8u: goto L_027027b8;
    case 0x027027c0u: goto L_027027c0;
    case 0x027027c8u: goto L_027027c8;
    case 0x027027d4u: goto L_027027d4;
    case 0x027027dau: goto L_027027da;
    case 0x027027e6u: goto L_027027e6;
    case 0x027027ecu: goto L_027027ec;
    default: hss_fault(entry); return;
    }
L_0270279a: /* a564 */
    r[4] = (unsigned char)r[6];
L_0270279c: /* 6c05 */
    r[5] = 0x00000000u;
L_0270279e: /* 6874 */
    hss_sub(c, r[4], 0x00000007u);
L_027027a0: /* 1129 */
    condition = hss_condition(c, 8);
    r[9] = r[5]; /* delay slot */
    if (condition) { goto L_027027f2; }
    goto L_027027a4;
L_027027a2: /* 2e59 */
    r[9] = r[5];
L_027027a4: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_027027a6: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271b620u);
L_027027ac: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_027027ae: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_027027b0: /* 0684 */
    target = r[4] & 0x0ffffffeu;
    switch (target) {
    case 0x0270279au: goto L_0270279a;
    case 0x027027b2u: goto L_027027b2;
    case 0x027027b8u: goto L_027027b8;
    case 0x027027c0u: goto L_027027c0;
    case 0x027027c8u: goto L_027027c8;
    case 0x027027d4u: goto L_027027d4;
    case 0x027027dau: goto L_027027da;
    case 0x027027e6u: goto L_027027e6;
    case 0x027027ecu: goto L_027027ec;
    default: hss_dispatch(c, target); return;
    }
L_027027b2: /* 2e54 */
    r[4] = r[5];
L_027027b4: /* 1f1e */
    r[4] = hss_sub(c, r[4], 0x00000004u); /* delay slot */
    goto L_027027f0;
L_027027b6: /* 6444 */
    r[4] = hss_sub(c, r[4], 0x00000004u);
L_027027b8: /* 2e94 */
    r[4] = r[9];
L_027027ba: /* 6484 */
    r[4] = hss_sub(c, r[4], 0x00000008u);
L_027027bc: /* 1f1b */
    r[9] = (int)(short)r[4]; /* delay slot */
    goto L_027027f2;
L_027027be: /* a949 */
    r[9] = (int)(short)r[4];
L_027027c0: /* 2e94 */
    r[4] = r[9];
L_027027c2: /* 6084 */
    r[4] = hss_add(c, r[4], 0x00000008u);
L_027027c4: /* 1f17 */
    r[9] = (int)(short)r[4]; /* delay slot */
    goto L_027027f2;
L_027027c6: /* a949 */
    r[9] = (int)(short)r[4];
L_027027c8: /* 2e94 */
    r[4] = r[9];
L_027027ca: /* 6484 */
    r[4] = hss_sub(c, r[4], 0x00000008u);
L_027027cc: /* a949 */
    r[9] = (int)(short)r[4];
L_027027ce: /* 2e54 */
    r[4] = r[5];
L_027027d0: /* 1f10 */
    r[4] = hss_sub(c, r[4], 0x00000004u); /* delay slot */
    goto L_027027f0;
L_027027d2: /* 6444 */
    r[4] = hss_sub(c, r[4], 0x00000004u);
L_027027d4: /* 2e94 */
    r[4] = r[9];
L_027027d6: /* 1f0a */
    r[4] = hss_sub(c, r[4], 0x00000008u); /* delay slot */
    goto L_027027ea;
L_027027d8: /* 6484 */
    r[4] = hss_sub(c, r[4], 0x00000008u);
L_027027da: /* 2e94 */
    r[4] = r[9];
L_027027dc: /* 6084 */
    r[4] = hss_add(c, r[4], 0x00000008u);
L_027027de: /* a949 */
    r[9] = (int)(short)r[4];
L_027027e0: /* 2e54 */
    r[4] = r[5];
L_027027e2: /* 1f07 */
    r[4] = hss_sub(c, r[4], 0x00000004u); /* delay slot */
    goto L_027027f0;
L_027027e4: /* 6444 */
    r[4] = hss_sub(c, r[4], 0x00000004u);
L_027027e6: /* 2e94 */
    r[4] = r[9];
L_027027e8: /* 6084 */
    r[4] = hss_add(c, r[4], 0x00000008u);
L_027027ea: /* a949 */
    r[9] = (int)(short)r[4];
L_027027ec: /* 2e54 */
    r[4] = r[5];
L_027027ee: /* 6044 */
    r[4] = hss_add(c, r[4], 0x00000004u);
L_027027f0: /* a945 */
    r[5] = (int)(short)r[4];
L_027027f2: /* 3879 */
    hss_store16(r[7] + 0x00000000u, r[9]);
L_027027f4: /* 3885 */
    hss_store16(r[8] + 0x00000000u, r[5]);
L_027027f6: /* 0640 */
    c->sp += 4;
    return;
    hss_GetMapEvtPot(c, 0x027027f8u); return;
}

/* C33 0x027027f8: GetMapEvtPot. ABI state preserved. */
void hss_GetMapEvtPot(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027027f8u: goto L_027027f8;
    default: hss_fault(entry); return;
    }
L_027027f8: /* a966 */
    r[6] = (int)(short)r[6];
L_027027fa: /* 6c09 */
    r[9] = 0x00000000u;
L_027027fc: /* 2c84 */
    r[4] = hss_load16(r[8] + 0x0000000eu);
L_02702800: /* 2a49 */
    hss_sub(c, r[9], r[4]);
L_02702802: /* 1319 */
    condition = hss_condition(c, 9);
    r[7] = (int)(short)r[7]; /* delay slot */
    if (condition) { goto L_02702834; }
    goto L_02702806;
L_02702804: /* a977 */
    r[7] = (int)(short)r[7];
L_02702806: /* 308a */
    r[10] = hss_load32(r[8] + 0x00000030u);
L_0270280a: /* 2e48 */
    r[8] = r[4];
L_0270280c: /* 2e94 */
    r[4] = r[9];
L_0270280e: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02702810: /* 2e45 */
    r[5] = r[4];
L_02702812: /* 22a5 */
    r[5] = hss_add(c, r[5], r[10]);
L_02702814: /* 2c54 */
    r[4] = hss_load16(r[5] + 0x00000000u);
L_02702816: /* 2a64 */
    hss_sub(c, r[4], r[6]);
L_02702818: /* 1b09 */
    condition = hss_condition(c, 13);
    r[4] = r[9]; /* delay slot */
    if (condition) { goto L_0270282a; }
    goto L_0270281c;
L_0270281a: /* 2e94 */
    r[4] = r[9];
L_0270281c: /* 2c54 */
    r[4] = hss_load16(r[5] + 0x00000002u);
L_02702820: /* 2a74 */
    hss_sub(c, r[4], r[7]);
L_02702822: /* 1b04 */
    condition = hss_condition(c, 13);
    r[4] = r[9]; /* delay slot */
    if (condition) { goto L_0270282a; }
    goto L_02702826;
L_02702824: /* 2e94 */
    r[4] = r[9];
L_02702826: /* 1f08 */
    r[4] = (int)(short)r[9]; /* delay slot */
    goto L_02702836;
L_02702828: /* a994 */
    r[4] = (int)(short)r[9];
L_0270282a: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270282c: /* ad49 */
    r[9] = (unsigned short)r[4];
L_0270282e: /* 2a89 */
    hss_sub(c, r[9], r[8]);
L_02702830: /* 15ef */
    condition = hss_condition(c, 10);
    r[4] = r[9]; /* delay slot */
    if (condition) { goto L_0270280e; }
    goto L_02702834;
L_02702832: /* 2e94 */
    r[4] = r[9];
L_02702834: /* 6ff4 */
    r[4] = 0xffffffffu;
L_02702836: /* 0640 */
    c->sp += 4;
    return;
    hss_GetMapSwtPot(c, 0x02702838u); return;
}

/* C33 0x02702838: GetMapSwtPot. ABI state preserved. */
void hss_GetMapSwtPot(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02702838u: goto L_02702838;
    default: hss_fault(entry); return;
    }
L_02702838: /* a966 */
    r[6] = (int)(short)r[6];
L_0270283a: /* 6c09 */
    r[9] = 0x00000000u;
L_0270283c: /* 2c84 */
    r[4] = hss_load16(r[8] + 0x0000000cu);
L_02702840: /* 2a49 */
    hss_sub(c, r[9], r[4]);
L_02702842: /* 131b */
    condition = hss_condition(c, 9);
    r[7] = (int)(short)r[7]; /* delay slot */
    if (condition) { goto L_02702878; }
    goto L_02702846;
L_02702844: /* a977 */
    r[7] = (int)(short)r[7];
L_02702846: /* 308a */
    r[10] = hss_load32(r[8] + 0x0000002cu);
L_0270284a: /* 2e48 */
    r[8] = r[4];
L_0270284c: /* 2e94 */
    r[4] = r[9];
L_0270284e: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_02702850: /* 2294 */
    r[4] = hss_add(c, r[4], r[9]);
L_02702852: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02702854: /* 2e45 */
    r[5] = r[4];
L_02702856: /* 22a5 */
    r[5] = hss_add(c, r[5], r[10]);
L_02702858: /* 2c54 */
    r[4] = hss_load16(r[5] + 0x00000000u);
L_0270285a: /* 2a64 */
    hss_sub(c, r[4], r[6]);
L_0270285c: /* 1b09 */
    condition = hss_condition(c, 13);
    r[4] = r[9]; /* delay slot */
    if (condition) { goto L_0270286e; }
    goto L_02702860;
L_0270285e: /* 2e94 */
    r[4] = r[9];
L_02702860: /* 2c54 */
    r[4] = hss_load16(r[5] + 0x00000002u);
L_02702864: /* 2a74 */
    hss_sub(c, r[4], r[7]);
L_02702866: /* 1b04 */
    condition = hss_condition(c, 13);
    r[4] = r[9]; /* delay slot */
    if (condition) { goto L_0270286e; }
    goto L_0270286a;
L_02702868: /* 2e94 */
    r[4] = r[9];
L_0270286a: /* 1f08 */
    r[4] = (int)(short)r[9]; /* delay slot */
    goto L_0270287a;
L_0270286c: /* a994 */
    r[4] = (int)(short)r[9];
L_0270286e: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02702870: /* ad49 */
    r[9] = (unsigned short)r[4];
L_02702872: /* 2a89 */
    hss_sub(c, r[9], r[8]);
L_02702874: /* 15ed */
    condition = hss_condition(c, 10);
    r[4] = r[9]; /* delay slot */
    if (condition) { goto L_0270284e; }
    goto L_02702878;
L_02702876: /* 2e94 */
    r[4] = r[9];
L_02702878: /* 6ff4 */
    r[4] = 0xffffffffu;
L_0270287a: /* 0640 */
    c->sp += 4;
    return;
    hss_Isometric2Tilted(c, 0x0270287cu); return;
}

/* C33 0x0270287c: Isometric2Tilted. ABI state preserved. */
void hss_Isometric2Tilted(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270287cu: goto L_0270287c;
    default: hss_fault(entry); return;
    }
L_0270287c: /* 0200 */
    hss_pushn(c, 0);
L_0270287e: /* ad88 */
    r[8] = (unsigned short)r[8];
L_02702880: /* 2874 */
    r[4] = (int)(short)hss_load16(r[7] + 0x00000000u);
L_02702882: /* 2e45 */
    r[5] = r[4];
L_02702884: /* 9c15 */
    r[5] = hss_rotate(r[5], 1, 1); hss_nz(c, r[5]);
L_02702886: /* 7015 */
    r[5] = r[5] & 0x00000001u; hss_nz(c, r[5]);
L_02702888: /* 2e49 */
    r[9] = r[4];
L_0270288a: /* 2259 */
    r[9] = hss_add(c, r[9], r[5]);
L_0270288c: /* 2e95 */
    r[5] = r[9];
L_0270288e: /* 9015 */
    r[5] = (int)r[5] >> 1; hss_nz(c, r[5]);
L_02702890: /* 2c69 */
    r[9] = hss_load16(r[6] + 0x00000000u);
L_02702892: /* 2e90 */
    r[0] = r[9];
L_02702894: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_02702896: /* 2698 */
    r[8] = hss_sub(c, r[8], r[9]);
L_02702898: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270289a: /* 2e45 */
    r[5] = r[4];
L_0270289c: /* 9c15 */
    r[5] = hss_rotate(r[5], 1, 1); hss_nz(c, r[5]);
L_0270289e: /* 7015 */
    r[5] = r[5] & 0x00000001u; hss_nz(c, r[5]);
L_027028a0: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027028a2: /* 9014 */
    r[4] = (int)r[4] >> 1; hss_nz(c, r[4]);
L_027028a4: /* 2248 */
    r[8] = hss_add(c, r[8], r[4]);
L_027028a6: /* 3860 */
    hss_store16(r[6] + 0x00000000u, r[0]);
L_027028a8: /* 3878 */
    hss_store16(r[7] + 0x00000000u, r[8]);
L_027028aa: /* 0240 */
    hss_popn(c, 0);
L_027028ac: /* 0640 */
    c->sp += 4;
    return;
    hss_027028ae(c, 0x027028aeu); return;
}

/* C33 0x027028ae: unidentified routine. ABI state preserved. */
void hss_027028ae(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027028aeu: goto L_027028ae;
    default: hss_fault(entry); return;
    }
L_027028ae: /* ad88 */
    r[8] = (unsigned short)r[8];
L_027028b0: /* 2c69 */
    r[9] = hss_load16(r[6] + 0x00000000u);
L_027028b2: /* 2c74 */
    r[4] = hss_load16(r[7] + 0x00000000u);
L_027028b4: /* 2e95 */
    r[5] = r[9];
L_027028b6: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_027028b8: /* 2685 */
    r[5] = hss_sub(c, r[5], r[8]);
L_027028ba: /* a955 */
    r[5] = (int)(short)r[5];
L_027028bc: /* 2e54 */
    r[4] = r[5];
L_027028be: /* 9c14 */
    r[4] = hss_rotate(r[4], 1, 1); hss_nz(c, r[4]);
L_027028c0: /* 7014 */
    r[4] = r[4] & 0x00000001u; hss_nz(c, r[4]);
L_027028c2: /* 2e58 */
    r[8] = r[5];
L_027028c4: /* 2248 */
    r[8] = hss_add(c, r[8], r[4]);
L_027028c6: /* 2e84 */
    r[4] = r[8];
L_027028c8: /* 9014 */
    r[4] = (int)r[4] >> 1; hss_nz(c, r[4]);
L_027028ca: /* 2649 */
    r[9] = hss_sub(c, r[9], r[4]);
L_027028cc: /* 3869 */
    hss_store16(r[6] + 0x00000000u, r[9]);
L_027028ce: /* 3875 */
    hss_store16(r[7] + 0x00000000u, r[5]);
L_027028d0: /* 0640 */
    c->sp += 4;
    return;
    hss_GamGetAMove(c, 0x027028d2u); return;
}

/* C33 0x027028d2: GamGetAMove. ABI state preserved. */
void hss_GamGetAMove(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027028d2u: goto L_027028d2;
    case 0x027028fcu: goto L_027028fc;
    case 0x02702924u: goto L_02702924;
    case 0x02702948u: goto L_02702948;
    case 0x0270296au: goto L_0270296a;
    case 0x0270299au: goto L_0270299a;
    case 0x027029a0u: goto L_027029a0;
    case 0x027029b8u: goto L_027029b8;
    case 0x027029d0u: goto L_027029d0;
    default: hss_fault(entry); return;
    }
L_027028d2: /* 0200 */
    hss_pushn(c, 0);
L_027028d4: /* 8402 */
    c->sp -= 8;
L_027028d6: /* 2e60 */
    r[0] = r[6];
L_027028d8: /* a577 */
    r[7] = (unsigned char)r[7];
L_027028da: /* 6c04 */
    r[4] = 0x00000000u;
L_027028dc: /* 5804 */
    hss_store16(c->sp + 0x00000000u, r[4]);
L_027028de: /* 5814 */
    hss_store16(c->sp + 0x00000002u, r[4]);
L_027028e0: /* 5824 */
    hss_store16(c->sp + 0x00000004u, r[4]);
L_027028e2: /* 5834 */
    hss_store16(c->sp + 0x00000006u, r[4]);
L_027028e4: /* 6877 */
    hss_sub(c, r[7], 0x00000007u);
L_027028e6: /* 1180 */
    condition = hss_condition(c, 8);
    r[8] = (int)(short)r[8]; /* delay slot */
    if (condition) { goto L_027029e8; }
    goto L_027028ec;
L_027028ea: /* a988 */
    r[8] = (int)(short)r[8];
L_027028ec: /* 2e74 */
    r[4] = r[7];
L_027028ee: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_027028f0: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271b640u);
L_027028f6: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027028f8: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_027028fa: /* 0684 */
    target = r[4] & 0x0ffffffeu;
    switch (target) {
    case 0x027028d2u: goto L_027028d2;
    case 0x027028fcu: goto L_027028fc;
    case 0x02702924u: goto L_02702924;
    case 0x02702948u: goto L_02702948;
    case 0x0270296au: goto L_0270296a;
    case 0x0270299au: goto L_0270299a;
    case 0x027029a0u: goto L_027029a0;
    case 0x027029b8u: goto L_027029b8;
    case 0x027029d0u: goto L_027029d0;
    default: hss_dispatch(c, target); return;
    }
L_027028fc: /* 4c14 */
    r[4] = hss_load16(c->sp + 0x00000002u);
L_027028fe: /* 6024 */
    r[4] = hss_add(c, r[4], 0x00000002u);
L_02702900: /* 5814 */
    hss_store16(c->sp + 0x00000002u, r[4]);
L_02702902: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271d348u);
L_02702908: /* 3e45 */
    r[5] = ~r[4]; hss_nz(c, r[5]);
L_0270290a: /* 6015 */
    r[5] = hss_add(c, r[5], 0x00000001u);
L_0270290c: /* 5825 */
    hss_store16(c->sp + 0x00000004u, r[5]);
L_0270290e: /* 2e84 */
    r[4] = r[8];
L_02702910: /* 7014 */
    r[4] = r[4] & 0x00000001u; hss_nz(c, r[4]);
L_02702912: /* 1b37 */
    condition = hss_condition(c, 13);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_02702980; }
    goto L_02702916;
L_02702914: /* 2e54 */
    r[4] = r[5];
L_02702916: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271d348u);
L_0270291c: /* 3e44 */
    r[4] = ~r[4]; hss_nz(c, r[4]);
L_0270291e: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02702920: /* 1f11 */
    r[4] = hss_add(c, r[4], 0x00000001u); /* delay slot */
    goto L_02702942;
L_02702922: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02702924: /* 4c14 */
    r[4] = hss_load16(c->sp + 0x00000002u);
L_02702926: /* 6424 */
    r[4] = hss_sub(c, r[4], 0x00000002u);
L_02702928: /* 5814 */
    hss_store16(c->sp + 0x00000002u, r[4]);
L_0270292a: /* 2cf5 */
    r[5] = hss_load16(r[15] + 0x0271d348u);
L_02702930: /* 5825 */
    hss_store16(c->sp + 0x00000004u, r[5]);
L_02702932: /* 2e84 */
    r[4] = r[8];
L_02702934: /* 7014 */
    r[4] = r[4] & 0x00000001u; hss_nz(c, r[4]);
L_02702936: /* 1b25 */
    condition = hss_condition(c, 13);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_02702980; }
    goto L_0270293a;
L_02702938: /* 2e54 */
    r[4] = r[5];
L_0270293a: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271d348u);
L_02702940: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02702942: /* 5834 */
    hss_store16(c->sp + 0x00000006u, r[4]);
L_02702944: /* 1f53 */
    r[6] = r[0]; /* delay slot */
    goto L_027029ea;
L_02702946: /* 2e06 */
    r[6] = r[0];
L_02702948: /* 4c04 */
    r[4] = hss_load16(c->sp + 0x00000000u);
L_0270294a: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_0270294c: /* 5804 */
    hss_store16(c->sp + 0x00000000u, r[4]);
L_0270294e: /* 2e84 */
    r[4] = r[8];
L_02702950: /* 7014 */
    r[4] = r[4] & 0x00000001u; hss_nz(c, r[4]);
L_02702952: /* 1b1b */
    condition = hss_condition(c, 13);
    r[6] = r[0]; /* delay slot */
    if (condition) { goto L_02702988; }
    goto L_02702956;
L_02702954: /* 2e06 */
    r[6] = r[0];
L_02702956: /* 2cf5 */
    r[5] = hss_load16(r[15] + 0x0271d348u);
L_0270295c: /* 3e54 */
    r[4] = ~r[5]; hss_nz(c, r[4]);
L_0270295e: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02702960: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02702962: /* 5824 */
    hss_store16(c->sp + 0x00000004u, r[4]);
L_02702964: /* 6015 */
    r[5] = hss_add(c, r[5], 0x00000001u);
L_02702966: /* 5835 */
    hss_store16(c->sp + 0x00000006u, r[5]);
L_02702968: /* 1e41 */
    goto L_027029ea;
L_0270296a: /* 4c04 */
    r[4] = hss_load16(c->sp + 0x00000000u);
L_0270296c: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270296e: /* 5804 */
    hss_store16(c->sp + 0x00000000u, r[4]);
L_02702970: /* 2e84 */
    r[4] = r[8];
L_02702972: /* 7014 */
    r[4] = r[4] & 0x00000001u; hss_nz(c, r[4]);
L_02702974: /* 180a */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02702988; }
L_02702976: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271d348u);
L_0270297c: /* 3e45 */
    r[5] = ~r[4]; hss_nz(c, r[5]);
L_0270297e: /* 5825 */
    hss_store16(c->sp + 0x00000004u, r[5]);
L_02702980: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_02702982: /* 5834 */
    hss_store16(c->sp + 0x00000006u, r[4]);
L_02702984: /* 1f33 */
    r[6] = r[0]; /* delay slot */
    goto L_027029ea;
L_02702986: /* 2e06 */
    r[6] = r[0];
L_02702988: /* 2cf5 */
    r[5] = hss_load16(r[15] + 0x0271d348u);
L_0270298e: /* 3e54 */
    r[4] = ~r[5]; hss_nz(c, r[4]);
L_02702990: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02702992: /* 5824 */
    hss_store16(c->sp + 0x00000004u, r[4]);
L_02702994: /* 5835 */
    hss_store16(c->sp + 0x00000006u, r[5]);
L_02702996: /* 1f2a */
    r[6] = r[0]; /* delay slot */
    goto L_027029ea;
L_02702998: /* 2e06 */
    r[6] = r[0];
L_0270299a: /* 4c14 */
    r[4] = hss_load16(c->sp + 0x00000002u);
L_0270299c: /* 1f1c */
    r[4] = hss_sub(c, r[4], 0x00000001u); /* delay slot */
    goto L_027029d4;
L_0270299e: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_027029a0: /* 4c14 */
    r[4] = hss_load16(c->sp + 0x00000002u);
L_027029a2: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_027029a4: /* 5814 */
    hss_store16(c->sp + 0x00000002u, r[4]);
L_027029a6: /* a944 */
    r[4] = (int)(short)r[4];
L_027029a8: /* 2248 */
    r[8] = hss_add(c, r[8], r[4]);
L_027029aa: /* 2e84 */
    r[4] = r[8];
L_027029ac: /* 7014 */
    r[4] = r[4] & 0x00000001u; hss_nz(c, r[4]);
L_027029ae: /* 1b1e */
    condition = hss_condition(c, 13);
    r[6] = r[0]; /* delay slot */
    if (condition) { goto L_027029ea; }
    goto L_027029b2;
L_027029b0: /* 2e06 */
    r[6] = r[0];
L_027029b2: /* 4c04 */
    r[4] = hss_load16(c->sp + 0x00000000u);
L_027029b4: /* 1f19 */
    r[4] = hss_sub(c, r[4], 0x00000001u); /* delay slot */
    goto L_027029e6;
L_027029b6: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_027029b8: /* 4c14 */
    r[4] = hss_load16(c->sp + 0x00000002u);
L_027029ba: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_027029bc: /* 5814 */
    hss_store16(c->sp + 0x00000002u, r[4]);
L_027029be: /* a944 */
    r[4] = (int)(short)r[4];
L_027029c0: /* 2248 */
    r[8] = hss_add(c, r[8], r[4]);
L_027029c2: /* 2e84 */
    r[4] = r[8];
L_027029c4: /* 7014 */
    r[4] = r[4] & 0x00000001u; hss_nz(c, r[4]);
L_027029c6: /* 1b12 */
    condition = hss_condition(c, 13);
    r[6] = r[0]; /* delay slot */
    if (condition) { goto L_027029ea; }
    goto L_027029ca;
L_027029c8: /* 2e06 */
    r[6] = r[0];
L_027029ca: /* 4c04 */
    r[4] = hss_load16(c->sp + 0x00000000u);
L_027029cc: /* 1f0d */
    r[4] = hss_sub(c, r[4], 0x00000001u); /* delay slot */
    goto L_027029e6;
L_027029ce: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_027029d0: /* 4c14 */
    r[4] = hss_load16(c->sp + 0x00000002u);
L_027029d2: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_027029d4: /* 5814 */
    hss_store16(c->sp + 0x00000002u, r[4]);
L_027029d6: /* a944 */
    r[4] = (int)(short)r[4];
L_027029d8: /* 2248 */
    r[8] = hss_add(c, r[8], r[4]);
L_027029da: /* 2e84 */
    r[4] = r[8];
L_027029dc: /* 7014 */
    r[4] = r[4] & 0x00000001u; hss_nz(c, r[4]);
L_027029de: /* 1906 */
    condition = hss_condition(c, 12);
    r[6] = r[0]; /* delay slot */
    if (condition) { goto L_027029ea; }
    goto L_027029e2;
L_027029e0: /* 2e06 */
    r[6] = r[0];
L_027029e2: /* 4c04 */
    r[4] = hss_load16(c->sp + 0x00000000u);
L_027029e4: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_027029e6: /* 5804 */
    hss_store16(c->sp + 0x00000000u, r[4]);
L_027029e8: /* 2e06 */
    r[6] = r[0];
L_027029ea: /* a417 */
    r[7] = c->sp;
L_027029ec: /* 1d1f */
    hss_push(c, 0x027029f4u);
    r[8] = 0x00000008u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_027029f4;
L_027029f2: /* 6c88 */
    r[8] = 0x00000008u;
L_027029f4: /* 2e04 */
    r[4] = r[0];
L_027029f6: /* 8002 */
    c->sp += 8;
L_027029f8: /* 0240 */
    hss_popn(c, 0);
L_027029fa: /* 0640 */
    c->sp += 4;
    return;
L_027029fc: /* 4836 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000006u);
L_027029fe: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271d348u);
L_02702a04: /* aa46 */
    hss_multiply(c, r[6], r[4], 2);
L_02702a06: /* a426 */
    r[6] = c->alr;
L_02702a08: /* 4824 */
    r[4] = (int)(short)hss_load16(c->sp + 0x00000004u);
L_02702a0a: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_02702a0c: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271d368u);
L_02702a12: /* 2e64 */
    r[4] = r[6];
L_02702a14: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02702a16: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02702a18: /* 2c44 */
    r[4] = hss_load16(r[4] + 0x00000002u);
L_02702a1c: /* 71c4 */
    r[4] = r[4] & 0x0000009cu; hss_nz(c, r[4]);
L_02702a20: /* 1b25 */
    condition = hss_condition(c, 13);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02702a6a; }
    goto L_02702a24;
L_02702a22: /* 6c04 */
    r[4] = 0x00000000u;
L_02702a24: /* 4844 */
    r[4] = (int)(short)hss_load16(c->sp + 0x00000008u);
L_02702a26: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02702a28: /* 1b07 */
    condition = hss_condition(c, 13);
    r[5] = r[6]; /* delay slot */
    if (condition) { goto L_02702a36; }
    goto L_02702a2c;
L_02702a2a: /* 2e65 */
    r[5] = r[6];
L_02702a2c: /* 4854 */
    r[4] = (int)(short)hss_load16(c->sp + 0x0000000au);
L_02702a2e: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02702a30: /* 191d */
    condition = hss_condition(c, 12);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_02702a6a; }
    goto L_02702a34;
L_02702a32: /* 6c14 */
    r[4] = 0x00000001u;
L_02702a34: /* 4844 */
    r[4] = (int)(short)hss_load16(c->sp + 0x00000008u);
L_02702a36: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02702a38: /* 2e54 */
    r[4] = r[5];
L_02702a3a: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271d368u);
L_02702a40: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02702a42: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02702a44: /* 2c44 */
    r[4] = hss_load16(r[4] + 0x00000002u);
L_02702a48: /* 7144 */
    r[4] = r[4] & 0x00000094u; hss_nz(c, r[4]);
L_02702a4c: /* 1803 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02702a52; }
L_02702a4e: /* 1f0e */
    r[4] = 0x00000000u; /* delay slot */
    goto L_02702a6a;
L_02702a50: /* 6c04 */
    r[4] = 0x00000000u;
L_02702a52: /* 4844 */
    r[4] = (int)(short)hss_load16(c->sp + 0x00000008u);
L_02702a54: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_02702a56: /* 2e64 */
    r[4] = r[6];
L_02702a58: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02702a5a: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02702a5c: /* 2c45 */
    r[5] = hss_load16(r[4] + 0x00000002u);
L_02702a60: /* 7145 */
    r[5] = r[5] & 0x00000094u; hss_nz(c, r[5]);
L_02702a64: /* 1b03 */
    condition = hss_condition(c, 13);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02702a6a; }
    goto L_02702a68;
L_02702a66: /* 6c04 */
    r[4] = 0x00000000u;
L_02702a68: /* 6c14 */
    r[4] = 0x00000001u;
L_02702a6a: /* 0640 */
    c->sp += 4;
    return;
    hss_GamSetObjIn(c, 0x02702a6cu); return;
}

/* C33 0x02702a6c: GamSetObjIn. ABI state preserved. */
void hss_GamSetObjIn(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02702a6cu: goto L_02702a6c;
    default: hss_fault(entry); return;
    }
L_02702a6c: /* a966 */
    r[6] = (int)(short)r[6];
L_02702a6e: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_02702a70: /* 0d12 */
    condition = hss_condition(c, 6);
    r[7] = (int)(short)r[7]; /* delay slot */
    if (condition) { goto L_02702a94; }
    goto L_02702a74;
L_02702a72: /* a977 */
    r[7] = (int)(short)r[7];
L_02702a74: /* 6807 */
    hss_sub(c, r[7], 0x00000000u);
L_02702a76: /* 0d22 */
    condition = hss_condition(c, 6);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02702aba; }
    goto L_02702a7a;
L_02702a78: /* 6c04 */
    r[4] = 0x00000000u;
L_02702a7a: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271d348u);
L_02702a80: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_02702a82: /* 2a46 */
    hss_sub(c, r[6], r[4]);
L_02702a84: /* 091b */
    condition = hss_condition(c, 4);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02702aba; }
    goto L_02702a88;
L_02702a86: /* 6c04 */
    r[4] = 0x00000000u;
L_02702a88: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271d34au);
L_02702a8e: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_02702a90: /* 2a47 */
    hss_sub(c, r[7], r[4]);
L_02702a92: /* 0e03 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_02702a98; }
L_02702a94: /* 1f13 */
    r[4] = 0x00000000u; /* delay slot */
    goto L_02702aba;
L_02702a96: /* 6c04 */
    r[4] = 0x00000000u;
L_02702a98: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271d348u);
L_02702a9e: /* aa47 */
    hss_multiply(c, r[7], r[4], 2);
L_02702aa0: /* a424 */
    r[4] = c->alr;
L_02702aa2: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_02702aa4: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271d368u);
L_02702aaa: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02702aac: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02702aae: /* 2c45 */
    r[5] = hss_load16(r[4] + 0x00000002u);
L_02702ab2: /* 7445 */
    r[5] = r[5] | 0x00000004u; hss_nz(c, r[5]);
L_02702ab4: /* 3845 */
    hss_store16(r[4] + 0x00000002u, r[5]);
L_02702ab8: /* 6c14 */
    r[4] = 0x00000001u;
L_02702aba: /* 0640 */
    c->sp += 4;
    return;
    hss_GamClsObjIn(c, 0x02702abcu); return;
}

/* C33 0x02702abc: GamClsObjIn. ABI state preserved. */
void hss_GamClsObjIn(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02702abcu: goto L_02702abc;
    default: hss_fault(entry); return;
    }
L_02702abc: /* a966 */
    r[6] = (int)(short)r[6];
L_02702abe: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_02702ac0: /* 0d12 */
    condition = hss_condition(c, 6);
    r[7] = (int)(short)r[7]; /* delay slot */
    if (condition) { goto L_02702ae4; }
    goto L_02702ac4;
L_02702ac2: /* a977 */
    r[7] = (int)(short)r[7];
L_02702ac4: /* 6807 */
    hss_sub(c, r[7], 0x00000000u);
L_02702ac6: /* 0d23 */
    condition = hss_condition(c, 6);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02702b0c; }
    goto L_02702aca;
L_02702ac8: /* 6c04 */
    r[4] = 0x00000000u;
L_02702aca: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271d348u);
L_02702ad0: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_02702ad2: /* 2a46 */
    hss_sub(c, r[6], r[4]);
L_02702ad4: /* 091c */
    condition = hss_condition(c, 4);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02702b0c; }
    goto L_02702ad8;
L_02702ad6: /* 6c04 */
    r[4] = 0x00000000u;
L_02702ad8: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271d34au);
L_02702ade: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_02702ae0: /* 2a47 */
    hss_sub(c, r[7], r[4]);
L_02702ae2: /* 0e03 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_02702ae8; }
L_02702ae4: /* 1f14 */
    r[4] = 0x00000000u; /* delay slot */
    goto L_02702b0c;
L_02702ae6: /* 6c04 */
    r[4] = 0x00000000u;
L_02702ae8: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271d348u);
L_02702aee: /* aa47 */
    hss_multiply(c, r[7], r[4], 2);
L_02702af0: /* a424 */
    r[4] = c->alr;
L_02702af2: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_02702af4: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271d368u);
L_02702afa: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02702afc: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02702afe: /* 2c45 */
    r[5] = hss_load16(r[4] + 0x00000002u);
L_02702b02: /* 73b5 */
    r[5] = r[5] & 0x0000fffbu; hss_nz(c, r[5]);
L_02702b06: /* 3845 */
    hss_store16(r[4] + 0x00000002u, r[5]);
L_02702b0a: /* 6c14 */
    r[4] = 0x00000001u;
L_02702b0c: /* 0640 */
    c->sp += 4;
    return;
    hss_GamExecStart(c, 0x02702b0eu); return;
}

/* C33 0x02702b0e: GamExecStart. ABI state preserved. */
void hss_GamExecStart(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02702b0eu: goto L_02702b0e;
    default: hss_fault(entry); return;
    }
L_02702b0e: /* 0202 */
    hss_pushn(c, 2);
L_02702b10: /* ad61 */
    r[1] = (unsigned short)r[6];
L_02702b12: /* 2cf2 */
    r[2] = hss_load16(r[15] + 0x0271cc70u);
L_02702b18: /* 6c04 */
    r[4] = 0x00000000u;
L_02702b1a: /* 38f4 */
    hss_store16(r[15] + 0x0271cc70u, r[4]);
L_02702b20: /* a970 */
    r[0] = (int)(short)r[7];
L_02702b22: /* 1dc9 */
    hss_push(c, 0x02702b2au);
    r[6] = r[0]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02702b2a;
L_02702b28: /* 2e06 */
    r[6] = r[0];
L_02702b2a: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_02702b2c: /* 0b0a */
    condition = hss_condition(c, 5);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_02702b40; }
    goto L_02702b30;
L_02702b2e: /* 2e16 */
    r[6] = r[1];
L_02702b30: /* 6c07 */
    r[7] = 0x47800000u;
L_02702b36: /* 1d9a */
    hss_push(c, 0x02702b3eu);
    r[6] = r[4]; /* delay slot */
    hss_0271a66e(c, 0x0271a66eu);
    goto L_02702b3e;
L_02702b3c: /* 2e46 */
    r[6] = r[4];
L_02702b3e: /* 2e16 */
    r[6] = r[1];
L_02702b40: /* 1d05 */
    hss_push(c, 0x02702b48u);
    r[7] = r[4]; /* delay slot */
    hss_GcsExecStart(c, 0x0270914eu);
    goto L_02702b48;
L_02702b46: /* 2e47 */
    r[7] = r[4];
L_02702b48: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02702b4a: /* 1813 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02702b70; }
L_02702b4c: /* 2cf6 */
    r[6] = hss_load16(r[15] + 0x0271cc70u);
L_02702b52: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_02702b54: /* 180a */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02702b68; }
L_02702b56: /* 28f7 */
    r[7] = (int)(short)hss_load16(r[15] + 0x0271cd60u);
L_02702b5c: /* 28f8 */
    r[8] = (int)(short)hss_load16(r[15] + 0x0271cd62u);
L_02702b62: /* 1c4e */
    hss_push(c, 0x02702b68u);
    hss_GamLoadScene(c, 0x02706c02u);
L_02702b68: /* 38f2 */
    hss_store16(r[15] + 0x0271cc70u, r[2]);
L_02702b6e: /* 6c14 */
    r[4] = 0x00000001u;
L_02702b70: /* 0242 */
    hss_popn(c, 2);
L_02702b72: /* 0640 */
    c->sp += 4;
    return;
    hss_GamQueryNpc(c, 0x02702b74u); return;
}

/* C33 0x02702b74: GamQueryNpc. ABI state preserved. */
void hss_GamQueryNpc(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02702b74u: goto L_02702b74;
    default: hss_fault(entry); return;
    }
L_02702b74: /* 0203 */
    hss_pushn(c, 3);
L_02702b76: /* 8404 */
    c->sp -= 16;
L_02702b78: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_02702b7e: /* 2e54 */
    r[4] = r[5];
L_02702b80: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02702b82: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02702b84: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02702b86: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02702b88: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02702b8a: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_02702b90: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02702b92: /* 2846 */
    r[6] = (int)(short)hss_load16(r[4] + 0x00000006u);
L_02702b96: /* 2847 */
    r[7] = (int)(short)hss_load16(r[4] + 0x00000008u);
L_02702b9a: /* a418 */
    r[8] = c->sp;
L_02702b9c: /* 6088 */
    r[8] = hss_add(c, r[8], 0x00000008u);
L_02702b9e: /* a419 */
    r[9] = c->sp;
L_02702ba0: /* 1d9b */
    hss_push(c, 0x02702ba8u);
    r[9] = hss_add(c, r[9], 0x0000000au); /* delay slot */
    hss_GamPixel2Cell(c, 0x027026dau);
    goto L_02702ba8;
L_02702ba6: /* 60a9 */
    r[9] = hss_add(c, r[9], 0x0000000au);
L_02702ba8: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_02702bae: /* 2e54 */
    r[4] = r[5];
L_02702bb0: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02702bb2: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02702bb4: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02702bb6: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02702bb8: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02702bba: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_02702bc0: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02702bc2: /* a416 */
    r[6] = c->sp;
L_02702bc4: /* 2447 */
    r[7] = hss_load8(r[4] + 0x00000000u);
L_02702bc6: /* 4858 */
    r[8] = (int)(short)hss_load16(c->sp + 0x0000000au);
L_02702bc8: /* 1c83 */
    hss_push(c, 0x02702bceu);
    hss_GamGetAMove(c, 0x027028d2u);
L_02702bce: /* 4c44 */
    r[4] = hss_load16(c->sp + 0x00000008u);
L_02702bd0: /* 4c05 */
    r[5] = hss_load16(c->sp + 0x00000000u);
L_02702bd2: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02702bd4: /* 5844 */
    hss_store16(c->sp + 0x00000008u, r[4]);
L_02702bd6: /* 4c54 */
    r[4] = hss_load16(c->sp + 0x0000000au);
L_02702bd8: /* 4c15 */
    r[5] = hss_load16(c->sp + 0x00000002u);
L_02702bda: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02702bdc: /* 5854 */
    hss_store16(c->sp + 0x0000000au, r[4]);
L_02702bde: /* 4845 */
    r[5] = (int)(short)hss_load16(c->sp + 0x00000008u);
L_02702be0: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_02702be2: /* 0ca0 */
    condition = hss_condition(c, 6);
    if (condition) { goto L_02702d24; }
L_02702be6: /* a946 */
    r[6] = (int)(short)r[4];
L_02702be8: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_02702bea: /* 0d9d */
    condition = hss_condition(c, 6);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02702d26; }
    goto L_02702bf0;
L_02702bee: /* 6c04 */
    r[4] = 0x00000000u;
L_02702bf0: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271d348u);
L_02702bf6: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_02702bf8: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_02702bfa: /* 0995 */
    condition = hss_condition(c, 4);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02702d26; }
    goto L_02702c00;
L_02702bfe: /* 6c04 */
    r[4] = 0x00000000u;
L_02702c00: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271d34au);
L_02702c06: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_02702c08: /* 2a46 */
    hss_sub(c, r[6], r[4]);
L_02702c0a: /* 098d */
    condition = hss_condition(c, 4);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02702d26; }
    goto L_02702c10;
L_02702c0e: /* 6c04 */
    r[4] = 0x00000000u;
L_02702c10: /* 4856 */
    r[6] = (int)(short)hss_load16(c->sp + 0x0000000au);
L_02702c12: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271d348u);
L_02702c18: /* aa46 */
    hss_multiply(c, r[6], r[4], 2);
L_02702c1a: /* a426 */
    r[6] = c->alr;
L_02702c1c: /* 4844 */
    r[4] = (int)(short)hss_load16(c->sp + 0x00000008u);
L_02702c1e: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_02702c20: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271d368u);
L_02702c26: /* 2e64 */
    r[4] = r[6];
L_02702c28: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02702c2a: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02702c2c: /* 2c44 */
    r[4] = hss_load16(r[4] + 0x00000002u);
L_02702c30: /* 7044 */
    r[4] = r[4] & 0x00000004u; hss_nz(c, r[4]);
L_02702c32: /* 1b33 */
    condition = hss_condition(c, 13);
    r[3] = 0xffffffffu; /* delay slot */
    if (condition) { goto L_02702c98; }
    goto L_02702c36;
L_02702c34: /* 6ff3 */
    r[3] = 0xffffffffu;
L_02702c36: /* 4824 */
    r[4] = (int)(short)hss_load16(c->sp + 0x00000004u);
L_02702c38: /* 2e67 */
    r[7] = r[6];
L_02702c3a: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_02702c3c: /* 0e2f */
    condition = hss_condition(c, 7);
    if (condition) { goto L_02702c9a; }
L_02702c3e: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271d348u);
L_02702c44: /* 2cf5 */
    r[5] = hss_load16(r[15] + 0x0271d34au);
L_02702c4a: /* a654 */
    hss_multiply(c, r[4], r[5], 1);
L_02702c4c: /* a424 */
    r[4] = c->alr;
L_02702c4e: /* 2a47 */
    hss_sub(c, r[7], r[4]);
L_02702c50: /* 0b25 */
    condition = hss_condition(c, 5);
    r[5] = r[7]; /* delay slot */
    if (condition) { goto L_02702c9a; }
    goto L_02702c54;
L_02702c52: /* 2e75 */
    r[5] = r[7];
L_02702c54: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271d368u);
L_02702c5a: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_02702c5c: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02702c5e: /* 2c54 */
    r[4] = hss_load16(r[5] + 0x00000002u);
L_02702c62: /* 7044 */
    r[4] = r[4] & 0x00000004u; hss_nz(c, r[4]);
L_02702c64: /* 1803 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02702c6a; }
L_02702c66: /* 1f1a */
    r[3] = r[7]; /* delay slot */
    goto L_02702c9a;
L_02702c68: /* 2e73 */
    r[3] = r[7];
L_02702c6a: /* 4834 */
    r[4] = (int)(short)hss_load16(c->sp + 0x00000006u);
L_02702c6c: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_02702c6e: /* 0e16 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_02702c9a; }
L_02702c70: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271d348u);
L_02702c76: /* 2cf5 */
    r[5] = hss_load16(r[15] + 0x0271d34au);
L_02702c7c: /* a654 */
    hss_multiply(c, r[4], r[5], 1);
L_02702c7e: /* a424 */
    r[4] = c->alr;
L_02702c80: /* 2a46 */
    hss_sub(c, r[6], r[4]);
L_02702c82: /* 0b0c */
    condition = hss_condition(c, 5);
    r[5] = r[6]; /* delay slot */
    if (condition) { goto L_02702c9a; }
    goto L_02702c86;
L_02702c84: /* 2e65 */
    r[5] = r[6];
L_02702c86: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271d368u);
L_02702c8c: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_02702c8e: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02702c90: /* 2c54 */
    r[4] = hss_load16(r[5] + 0x00000002u);
L_02702c94: /* 7044 */
    r[4] = r[4] & 0x00000004u; hss_nz(c, r[4]);
L_02702c96: /* 1802 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02702c9a; }
L_02702c98: /* 2e63 */
    r[3] = r[6];
L_02702c9a: /* 6803 */
    hss_sub(c, r[3], 0x00000000u);
L_02702c9c: /* 0b0a */
    condition = hss_condition(c, 5);
    r[0] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02702cb0; }
    goto L_02702ca0;
L_02702c9e: /* 6c00 */
    r[0] = 0x00000000u;
L_02702ca0: /* 1f43 */
    r[4] = 0x00000000u; /* delay slot */
    goto L_02702d26;
L_02702ca2: /* 6c04 */
    r[4] = 0x00000000u;
L_02702ca4: /* 1d33 */
    hss_push(c, 0x02702cacu);
    r[7] = 0x0000000au; /* delay slot */
    hss_GamExecStart(c, 0x02702b0eu);
    goto L_02702cac;
L_02702caa: /* 6ca7 */
    r[7] = 0x0000000au;
L_02702cac: /* 1f3d */
    r[4] = r[1]; /* delay slot */
    goto L_02702d26;
L_02702cae: /* 2e14 */
    r[4] = r[1];
L_02702cb0: /* 24f4 */
    r[4] = hss_load8(r[15] + 0x0271cab9u);
L_02702cb6: /* 2a40 */
    hss_sub(c, r[0], r[4]);
L_02702cb8: /* 0b37 */
    condition = hss_condition(c, 5);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02702d26; }
    goto L_02702cbc;
L_02702cba: /* 6c04 */
    r[4] = 0x00000000u;
L_02702cbc: /* 6c42 */
    r[2] = 0x00000484u;
L_02702cc0: /* a220 */
    hss_multiply(c, r[0], r[2], 0);
L_02702cc2: /* a424 */
    r[4] = c->alr;
L_02702cc4: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_02702cca: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02702ccc: /* 2441 */
    r[1] = hss_load8(r[4] + 0x00000011u);
L_02702cd0: /* 6811 */
    hss_sub(c, r[1], 0x00000001u);
L_02702cd2: /* 1a21 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02702d14; }
L_02702cd4: /* 2846 */
    r[6] = (int)(short)hss_load16(r[4] + 0x00000006u);
L_02702cd8: /* 2847 */
    r[7] = (int)(short)hss_load16(r[4] + 0x00000008u);
L_02702cdc: /* a418 */
    r[8] = c->sp;
L_02702cde: /* 60c8 */
    r[8] = hss_add(c, r[8], 0x0000000cu);
L_02702ce0: /* a419 */
    r[9] = c->sp;
L_02702ce2: /* 1dfa */
    hss_push(c, 0x02702ceau);
    r[9] = hss_add(c, r[9], 0x0000000eu); /* delay slot */
    hss_GamPixel2Cell(c, 0x027026dau);
    goto L_02702cea;
L_02702ce8: /* 60e9 */
    r[9] = hss_add(c, r[9], 0x0000000eu);
L_02702cea: /* 4874 */
    r[4] = (int)(short)hss_load16(c->sp + 0x0000000eu);
L_02702cec: /* 2cf5 */
    r[5] = hss_load16(r[15] + 0x0271d348u);
L_02702cf2: /* aa54 */
    hss_multiply(c, r[4], r[5], 2);
L_02702cf4: /* a424 */
    r[4] = c->alr;
L_02702cf6: /* 4865 */
    r[5] = (int)(short)hss_load16(c->sp + 0x0000000cu);
L_02702cf8: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02702cfa: /* 2a43 */
    hss_sub(c, r[3], r[4]);
L_02702cfc: /* 1b0d */
    condition = hss_condition(c, 13);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_02702d16; }
    goto L_02702d00;
L_02702cfe: /* 2e04 */
    r[4] = r[0];
L_02702d00: /* a220 */
    hss_multiply(c, r[0], r[2], 0);
L_02702d02: /* a424 */
    r[4] = c->alr;
L_02702d04: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_02702d0a: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02702d0c: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x00000012u);
L_02702d10: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_02702d12: /* 1ac9 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02702ca4; }
L_02702d14: /* 2e04 */
    r[4] = r[0];
L_02702d16: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02702d18: /* a940 */
    r[0] = (int)(short)r[4];
L_02702d1a: /* 24f4 */
    r[4] = hss_load8(r[15] + 0x0271cab9u);
L_02702d20: /* 2a40 */
    hss_sub(c, r[0], r[4]);
L_02702d22: /* 0ccf */
    condition = hss_condition(c, 6);
    if (condition) { goto L_02702cc0; }
L_02702d24: /* 6c04 */
    r[4] = 0x00000000u;
L_02702d26: /* 8004 */
    c->sp += 16;
L_02702d28: /* 0243 */
    hss_popn(c, 3);
L_02702d2a: /* 0640 */
    c->sp += 4;
    return;
    hss_GamQueryAObj(c, 0x02702d2cu); return;
}

/* C33 0x02702d2c: GamQueryAObj. ABI state preserved. */
void hss_GamQueryAObj(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02702d2cu: goto L_02702d2c;
    default: hss_fault(entry); return;
    }
L_02702d2c: /* 0203 */
    hss_pushn(c, 3);
L_02702d2e: /* 8404 */
    c->sp -= 16;
L_02702d30: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_02702d36: /* 2e54 */
    r[4] = r[5];
L_02702d38: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02702d3a: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02702d3c: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02702d3e: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02702d40: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02702d42: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_02702d48: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02702d4a: /* 2846 */
    r[6] = (int)(short)hss_load16(r[4] + 0x00000006u);
L_02702d4e: /* 2847 */
    r[7] = (int)(short)hss_load16(r[4] + 0x00000008u);
L_02702d52: /* a418 */
    r[8] = c->sp;
L_02702d54: /* 6088 */
    r[8] = hss_add(c, r[8], 0x00000008u);
L_02702d56: /* a419 */
    r[9] = c->sp;
L_02702d58: /* 1dbf */
    hss_push(c, 0x02702d60u);
    r[9] = hss_add(c, r[9], 0x0000000au); /* delay slot */
    hss_GamPixel2Cell(c, 0x027026dau);
    goto L_02702d60;
L_02702d5e: /* 60a9 */
    r[9] = hss_add(c, r[9], 0x0000000au);
L_02702d60: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_02702d66: /* 2e54 */
    r[4] = r[5];
L_02702d68: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02702d6a: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02702d6c: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02702d6e: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02702d70: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02702d72: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_02702d78: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02702d7a: /* a416 */
    r[6] = c->sp;
L_02702d7c: /* 2447 */
    r[7] = hss_load8(r[4] + 0x00000000u);
L_02702d7e: /* 4858 */
    r[8] = (int)(short)hss_load16(c->sp + 0x0000000au);
L_02702d80: /* 1ca7 */
    hss_push(c, 0x02702d86u);
    hss_GamGetAMove(c, 0x027028d2u);
L_02702d86: /* 4c44 */
    r[4] = hss_load16(c->sp + 0x00000008u);
L_02702d88: /* 4c05 */
    r[5] = hss_load16(c->sp + 0x00000000u);
L_02702d8a: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02702d8c: /* 5844 */
    hss_store16(c->sp + 0x00000008u, r[4]);
L_02702d8e: /* 4c54 */
    r[4] = hss_load16(c->sp + 0x0000000au);
L_02702d90: /* 4c15 */
    r[5] = hss_load16(c->sp + 0x00000002u);
L_02702d92: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02702d94: /* 5854 */
    hss_store16(c->sp + 0x0000000au, r[4]);
L_02702d96: /* 4845 */
    r[5] = (int)(short)hss_load16(c->sp + 0x00000008u);
L_02702d98: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_02702d9a: /* 0deb */
    condition = hss_condition(c, 6);
    r[6] = (int)(short)r[4]; /* delay slot */
    if (condition) { goto L_02702f72; }
    goto L_02702da0;
L_02702d9e: /* a946 */
    r[6] = (int)(short)r[4];
L_02702da0: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_02702da2: /* 0de8 */
    condition = hss_condition(c, 6);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02702f74; }
    goto L_02702da8;
L_02702da6: /* 6c04 */
    r[4] = 0x00000000u;
L_02702da8: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271d348u);
L_02702dae: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_02702db0: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_02702db2: /* 09e0 */
    condition = hss_condition(c, 4);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02702f74; }
    goto L_02702db8;
L_02702db6: /* 6c04 */
    r[4] = 0x00000000u;
L_02702db8: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271d34au);
L_02702dbe: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_02702dc0: /* 2a46 */
    hss_sub(c, r[6], r[4]);
L_02702dc2: /* 09d8 */
    condition = hss_condition(c, 4);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02702f74; }
    goto L_02702dc8;
L_02702dc6: /* 6c04 */
    r[4] = 0x00000000u;
L_02702dc8: /* 4856 */
    r[6] = (int)(short)hss_load16(c->sp + 0x0000000au);
L_02702dca: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271d348u);
L_02702dd0: /* aa46 */
    hss_multiply(c, r[6], r[4], 2);
L_02702dd2: /* a426 */
    r[6] = c->alr;
L_02702dd4: /* 4844 */
    r[4] = (int)(short)hss_load16(c->sp + 0x00000008u);
L_02702dd6: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_02702dd8: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271d368u);
L_02702dde: /* 2e64 */
    r[4] = r[6];
L_02702de0: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02702de2: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02702de4: /* 2c44 */
    r[4] = hss_load16(r[4] + 0x00000002u);
L_02702de8: /* 7064 */
    r[4] = r[4] & 0x00000006u; hss_nz(c, r[4]);
L_02702dea: /* 1b33 */
    condition = hss_condition(c, 13);
    r[3] = 0xffffffffu; /* delay slot */
    if (condition) { goto L_02702e50; }
    goto L_02702dee;
L_02702dec: /* 6ff3 */
    r[3] = 0xffffffffu;
L_02702dee: /* 4824 */
    r[4] = (int)(short)hss_load16(c->sp + 0x00000004u);
L_02702df0: /* 2e67 */
    r[7] = r[6];
L_02702df2: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_02702df4: /* 0e2f */
    condition = hss_condition(c, 7);
    if (condition) { goto L_02702e52; }
L_02702df6: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271d348u);
L_02702dfc: /* 2cf5 */
    r[5] = hss_load16(r[15] + 0x0271d34au);
L_02702e02: /* a654 */
    hss_multiply(c, r[4], r[5], 1);
L_02702e04: /* a424 */
    r[4] = c->alr;
L_02702e06: /* 2a47 */
    hss_sub(c, r[7], r[4]);
L_02702e08: /* 0b25 */
    condition = hss_condition(c, 5);
    r[5] = r[7]; /* delay slot */
    if (condition) { goto L_02702e52; }
    goto L_02702e0c;
L_02702e0a: /* 2e75 */
    r[5] = r[7];
L_02702e0c: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271d368u);
L_02702e12: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_02702e14: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02702e16: /* 2c54 */
    r[4] = hss_load16(r[5] + 0x00000002u);
L_02702e1a: /* 7064 */
    r[4] = r[4] & 0x00000006u; hss_nz(c, r[4]);
L_02702e1c: /* 1803 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02702e22; }
L_02702e1e: /* 1f1a */
    r[3] = r[7]; /* delay slot */
    goto L_02702e52;
L_02702e20: /* 2e73 */
    r[3] = r[7];
L_02702e22: /* 4834 */
    r[4] = (int)(short)hss_load16(c->sp + 0x00000006u);
L_02702e24: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_02702e26: /* 0e16 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_02702e52; }
L_02702e28: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271d348u);
L_02702e2e: /* 2cf5 */
    r[5] = hss_load16(r[15] + 0x0271d34au);
L_02702e34: /* a654 */
    hss_multiply(c, r[4], r[5], 1);
L_02702e36: /* a424 */
    r[4] = c->alr;
L_02702e38: /* 2a46 */
    hss_sub(c, r[6], r[4]);
L_02702e3a: /* 0b0c */
    condition = hss_condition(c, 5);
    r[5] = r[6]; /* delay slot */
    if (condition) { goto L_02702e52; }
    goto L_02702e3e;
L_02702e3c: /* 2e65 */
    r[5] = r[6];
L_02702e3e: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271d368u);
L_02702e44: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_02702e46: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02702e48: /* 2c54 */
    r[4] = hss_load16(r[5] + 0x00000002u);
L_02702e4c: /* 7064 */
    r[4] = r[4] & 0x00000006u; hss_nz(c, r[4]);
L_02702e4e: /* 1802 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02702e52; }
L_02702e50: /* 2e63 */
    r[3] = r[6];
L_02702e52: /* 6803 */
    hss_sub(c, r[3], 0x00000000u);
L_02702e54: /* 0d8f */
    condition = hss_condition(c, 6);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02702f74; }
    goto L_02702e5a;
L_02702e58: /* 6c04 */
    r[4] = 0x00000000u;
L_02702e5a: /* 6c01 */
    r[1] = 0x00000000u;
L_02702e5c: /* 6d82 */
    r[2] = 0x00000018u;
L_02702e5e: /* a221 */
    hss_multiply(c, r[1], r[2], 0);
L_02702e60: /* a420 */
    r[0] = c->alr;
L_02702e62: /* 2e05 */
    r[5] = r[0];
L_02702e64: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x027587c0u);
L_02702e6a: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02702e6c: /* 2454 */
    r[4] = hss_load8(r[5] + 0x00000011u);
L_02702e70: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02702e72: /* 1979 */
    condition = hss_condition(c, 12);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_02702f66; }
    goto L_02702e78;
L_02702e76: /* 2e14 */
    r[4] = r[1];
L_02702e78: /* 2856 */
    r[6] = (int)(short)hss_load16(r[5] + 0x00000006u);
L_02702e7c: /* 2857 */
    r[7] = (int)(short)hss_load16(r[5] + 0x00000008u);
L_02702e80: /* a418 */
    r[8] = c->sp;
L_02702e82: /* 60c8 */
    r[8] = hss_add(c, r[8], 0x0000000cu);
L_02702e84: /* a419 */
    r[9] = c->sp;
L_02702e86: /* 1d28 */
    hss_push(c, 0x02702e8eu);
    r[9] = hss_add(c, r[9], 0x0000000eu); /* delay slot */
    hss_GamPixel2Cell(c, 0x027026dau);
    goto L_02702e8e;
L_02702e8c: /* 60e9 */
    r[9] = hss_add(c, r[9], 0x0000000eu);
L_02702e8e: /* 4874 */
    r[4] = (int)(short)hss_load16(c->sp + 0x0000000eu);
L_02702e90: /* 2cf5 */
    r[5] = hss_load16(r[15] + 0x0271d348u);
L_02702e96: /* aa54 */
    hss_multiply(c, r[4], r[5], 2);
L_02702e98: /* a424 */
    r[4] = c->alr;
L_02702e9a: /* 4865 */
    r[5] = (int)(short)hss_load16(c->sp + 0x0000000cu);
L_02702e9c: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02702e9e: /* 2a43 */
    hss_sub(c, r[3], r[4]);
L_02702ea0: /* 1b63 */
    condition = hss_condition(c, 13);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_02702f66; }
    goto L_02702ea4;
L_02702ea2: /* 2e14 */
    r[4] = r[1];
L_02702ea4: /* 2e04 */
    r[4] = r[0];
L_02702ea6: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027587c0u);
L_02702eac: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02702eae: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000011u);
L_02702eb2: /* 6824 */
    hss_sub(c, r[4], 0x00000002u);
L_02702eb4: /* 1917 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[4], 0x00000002u); /* delay slot */
    if (condition) { goto L_02702ee2; }
    goto L_02702eb8;
L_02702eb6: /* 6824 */
    hss_sub(c, r[4], 0x00000002u);
L_02702eb8: /* 0906 */
    condition = hss_condition(c, 4);
    hss_sub(c, r[4], 0x00000003u); /* delay slot */
    if (condition) { goto L_02702ec4; }
    goto L_02702ebc;
L_02702eba: /* 6834 */
    hss_sub(c, r[4], 0x00000003u);
L_02702ebc: /* 6814 */
    hss_sub(c, r[4], 0x00000001u);
L_02702ebe: /* 1807 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02702ecc; }
L_02702ec0: /* 1f53 */
    r[4] = r[1]; /* delay slot */
    goto L_02702f66;
L_02702ec2: /* 2e14 */
    r[4] = r[1];
L_02702ec4: /* 190d */
    condition = hss_condition(c, 12);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_02702ede; }
    goto L_02702ec8;
L_02702ec6: /* 2e14 */
    r[4] = r[1];
L_02702ec8: /* 1f50 */
    r[4] = hss_add(c, r[4], 0x00000001u); /* delay slot */
    goto L_02702f68;
L_02702eca: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02702ecc: /* a221 */
    hss_multiply(c, r[1], r[2], 0);
L_02702ece: /* a424 */
    r[4] = c->alr;
L_02702ed0: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02702ed2: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x00000012u);
L_02702ed6: /* 1d1a */
    hss_push(c, 0x02702edeu);
    r[7] = 0x00000010u; /* delay slot */
    hss_GamExecStart(c, 0x02702b0eu);
    goto L_02702ede;
L_02702edc: /* 6d07 */
    r[7] = 0x00000010u;
L_02702ede: /* 1f4b */
    r[4] = 0x00000001u; /* delay slot */
    goto L_02702f74;
L_02702ee0: /* 6c14 */
    r[4] = 0x00000001u;
L_02702ee2: /* a221 */
    hss_multiply(c, r[1], r[2], 0);
L_02702ee4: /* a424 */
    r[4] = c->alr;
L_02702ee6: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027587d4u);
L_02702eec: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02702eee: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_02702ef0: /* 1c66 */
    hss_push(c, 0x02702ef6u);
    hss_GdsGain(c, 0x0270e9c0u);
L_02702ef6: /* a544 */
    r[4] = (unsigned char)r[4];
L_02702ef8: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02702efa: /* 1b08 */
    condition = hss_condition(c, 13);
    r[4] = hss_sub(c, r[4], 0x00000001u); /* delay slot */
    if (condition) { goto L_02702f0a; }
    goto L_02702efe;
L_02702efc: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_02702efe: /* 1d84 */
    hss_push(c, 0x02702f06u);
    r[6] = r[1]; /* delay slot */
    hss_GamDeleteAObj(c, 0x0271520au);
    goto L_02702f06;
L_02702f04: /* 2e16 */
    r[6] = r[1];
L_02702f06: /* 1f37 */
    r[4] = 0x00000001u; /* delay slot */
    goto L_02702f74;
L_02702f08: /* 6c14 */
    r[4] = 0x00000001u;
L_02702f0a: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_02702f0c: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c6a8u);
L_02702f12: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02702f14: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x00000000u);
L_02702f16: /* 1c85 */
    hss_push(c, 0x02702f1cu);
    hss_ConGetRes(c, 0x02712424u);
L_02702f1c: /* 2e41 */
    r[1] = r[4];
L_02702f1e: /* 1d7a */
    hss_push(c, 0x02702f26u);
    r[6] = r[1]; /* delay slot */
    hss_0271a416(c, 0x0271a416u);
    goto L_02702f26;
L_02702f24: /* 2e16 */
    r[6] = r[1];
L_02702f26: /* 2e46 */
    r[6] = r[4];
L_02702f28: /* 1d8c */
    hss_push(c, 0x02702f30u);
    r[6] = hss_add(c, r[6], 0x00000001u); /* delay slot */
    hss_02700444(c, 0x02700444u);
    goto L_02702f30;
L_02702f2e: /* 6016 */
    r[6] = hss_add(c, r[6], 0x00000001u);
L_02702f30: /* 2e40 */
    r[0] = r[4];
L_02702f32: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_02702f34: /* 19d5 */
    condition = hss_condition(c, 12);
    r[6] = r[0]; /* delay slot */
    if (condition) { goto L_02702ede; }
    goto L_02702f38;
L_02702f36: /* 2e06 */
    r[6] = r[0];
L_02702f38: /* 1d73 */
    hss_push(c, 0x02702f40u);
    r[7] = r[1]; /* delay slot */
    hss_0271a422(c, 0x0271a422u);
    goto L_02702f40;
L_02702f3e: /* 2e17 */
    r[7] = r[1];
L_02702f40: /* 24f4 */
    r[4] = hss_load8(r[15] + 0x0271cabfu);
L_02702f46: /* 2e46 */
    r[6] = r[4];
L_02702f48: /* 8c36 */
    r[6] = r[6] << 3; hss_nz(c, r[6]);
L_02702f4a: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_02702f4c: /* 8c56 */
    r[6] = r[6] << 5; hss_nz(c, r[6]);
L_02702f4e: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_02702f50: /* 8c26 */
    r[6] = r[6] << 2; hss_nz(c, r[6]);
L_02702f52: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271d378u);
L_02702f58: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_02702f5a: /* 1d81 */
    hss_push(c, 0x02702f62u);
    r[7] = r[0]; /* delay slot */
    hss_GamSetActorSay(c, 0x02708460u);
    goto L_02702f62;
L_02702f60: /* 2e07 */
    r[7] = r[0];
L_02702f62: /* 1f09 */
    r[4] = 0x00000001u; /* delay slot */
    goto L_02702f74;
L_02702f64: /* 6c14 */
    r[4] = 0x00000001u;
L_02702f66: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02702f68: /* a941 */
    r[1] = (int)(short)r[4];
L_02702f6a: /* 6b31 */
    hss_sub(c, r[1], 0x000001f3u);
L_02702f6e: /* 0e77 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_02702e5e; }
L_02702f72: /* 6c04 */
    r[4] = 0x00000000u;
L_02702f74: /* 8004 */
    c->sp += 16;
L_02702f76: /* 0243 */
    hss_popn(c, 3);
L_02702f78: /* 0640 */
    c->sp += 4;
    return;
    hss_GamGetLayerUpExp(c, 0x02702f7au); return;
}

/* C33 0x02702f7a: GamGetLayerUpExp. ABI state preserved. */
void hss_GamGetLayerUpExp(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02702f7au: goto L_02702f7a;
    default: hss_fault(entry); return;
    }
L_02702f7a: /* 6016 */
    r[6] = hss_add(c, r[6], 0x00000001u);
L_02702f7c: /* a566 */
    r[6] = (unsigned char)r[6];
L_02702f7e: /* 6c44 */
    r[4] = 0x000009c4u;
L_02702f82: /* aa46 */
    hss_multiply(c, r[6], r[4], 2);
L_02702f84: /* a424 */
    r[4] = c->alr;
L_02702f86: /* 66c4 */
    r[4] = hss_sub(c, r[4], 0x00002cecu);
L_02702f8a: /* aa64 */
    hss_multiply(c, r[4], r[6], 2);
L_02702f8c: /* a424 */
    r[4] = c->alr;
L_02702f8e: /* 63c4 */
    r[4] = hss_add(c, r[4], 0x000034bcu);
L_02702f92: /* 0640 */
    c->sp += 4;
    return;
    hss_02702f94(c, 0x02702f94u); return;
}

/* C33 0x02702f94: unidentified routine. ABI state preserved. */
void hss_02702f94(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02702f94u: goto L_02702f94;
    default: hss_fault(entry); return;
    }
L_02702f94: /* a566 */
    r[6] = (unsigned char)r[6];
L_02702f96: /* 2e64 */
    r[4] = r[6];
L_02702f98: /* 60a4 */
    r[4] = hss_add(c, r[4], 0x0000000au);
L_02702f9a: /* aa64 */
    hss_multiply(c, r[4], r[6], 2);
L_02702f9c: /* a424 */
    r[4] = c->alr;
L_02702f9e: /* 6054 */
    r[4] = hss_add(c, r[4], 0x00000005u);
L_02702fa0: /* ad44 */
    r[4] = (unsigned short)r[4];
L_02702fa2: /* 0640 */
    c->sp += 4;
    return;
    hss_02702fa4(c, 0x02702fa4u); return;
}

/* C33 0x02702fa4: unidentified routine. ABI state preserved. */
void hss_02702fa4(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02702fa4u: goto L_02702fa4;
    default: hss_fault(entry); return;
    }
L_02702fa4: /* 0203 */
    hss_pushn(c, 3);
L_02702fa6: /* a566 */
    r[6] = (unsigned char)r[6];
L_02702fa8: /* 2e61 */
    r[1] = r[6];
L_02702faa: /* 8c31 */
    r[1] = r[1] << 3; hss_nz(c, r[1]);
L_02702fac: /* 2261 */
    r[1] = hss_add(c, r[1], r[6]);
L_02702fae: /* 8c51 */
    r[1] = r[1] << 5; hss_nz(c, r[1]);
L_02702fb0: /* 2261 */
    r[1] = hss_add(c, r[1], r[6]);
L_02702fb2: /* 8c21 */
    r[1] = r[1] << 2; hss_nz(c, r[1]);
L_02702fb4: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271d390u);
L_02702fba: /* 2241 */
    r[1] = hss_add(c, r[1], r[4]);
L_02702fbc: /* 2416 */
    r[6] = hss_load8(r[1] + 0x00000000u);
L_02702fbe: /* 1d7b */
    hss_push(c, 0x02702fc6u);
    r[0] = (unsigned char)r[7]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02702fc6;
L_02702fc4: /* a570 */
    r[0] = (unsigned char)r[7];
L_02702fc6: /* 2e02 */
    r[2] = r[0];
L_02702fc8: /* 8c22 */
    r[2] = r[2] << 2; hss_nz(c, r[2]);
L_02702fca: /* 2202 */
    r[2] = hss_add(c, r[2], r[0]);
L_02702fcc: /* 8c22 */
    r[2] = r[2] << 2; hss_nz(c, r[2]);
L_02702fce: /* 2415 */
    r[5] = hss_load8(r[1] + 0x00000001u);
L_02702fd2: /* 6415 */
    r[5] = hss_sub(c, r[5], 0x00000001u);
L_02702fd4: /* 6ec6 */
    r[6] = 0x000000acu;
L_02702fd8: /* aa65 */
    hss_multiply(c, r[5], r[6], 2);
L_02702fda: /* a425 */
    r[5] = c->alr;
L_02702fdc: /* 2252 */
    r[2] = hss_add(c, r[2], r[5]);
L_02702fde: /* 22f3 */
    r[3] = hss_add(c, r[15], 0x0271c140u);
L_02702fe4: /* 2e25 */
    r[5] = r[2];
L_02702fe6: /* 2235 */
    r[5] = hss_add(c, r[5], r[3]);
L_02702fe8: /* 3057 */
    r[7] = hss_load32(r[5] + 0x00000000u);
L_02702fea: /* 1d9e */
    hss_push(c, 0x02702ff2u);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_02702ff2;
L_02702ff0: /* 2e46 */
    r[6] = r[4];
L_02702ff2: /* 1df3 */
    hss_push(c, 0x02702ffau);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02702ffa;
L_02702ff8: /* 2e46 */
    r[6] = r[4];
L_02702ffa: /* 2c16 */
    r[6] = hss_load16(r[1] + 0x00000010u);
L_02702ffe: /* 1d5b */
    hss_push(c, 0x02703006u);
    r[0] = (unsigned short)r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02703006;
L_02703004: /* ad40 */
    r[0] = (unsigned short)r[4];
L_02703006: /* 2e35 */
    r[5] = r[3];
L_02703008: /* 2225 */
    r[5] = hss_add(c, r[5], r[2]);
L_0270300a: /* 3057 */
    r[7] = hss_load32(r[5] + 0x00000004u);
L_0270300e: /* 1d8c */
    hss_push(c, 0x02703016u);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_02703016;
L_02703014: /* 2e46 */
    r[6] = r[4];
L_02703016: /* 1de1 */
    hss_push(c, 0x0270301eu);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_0270301e;
L_0270301c: /* 2e46 */
    r[6] = r[4];
L_0270301e: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_02703020: /* 2c16 */
    r[6] = hss_load16(r[1] + 0x00000012u);
L_02703024: /* 1d48 */
    hss_push(c, 0x0270302cu);
    r[0] = (unsigned short)r[0]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_0270302c;
L_0270302a: /* ad00 */
    r[0] = (unsigned short)r[0];
L_0270302c: /* 2e35 */
    r[5] = r[3];
L_0270302e: /* 2225 */
    r[5] = hss_add(c, r[5], r[2]);
L_02703030: /* 3057 */
    r[7] = hss_load32(r[5] + 0x00000008u);
L_02703034: /* 1d79 */
    hss_push(c, 0x0270303cu);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_0270303c;
L_0270303a: /* 2e46 */
    r[6] = r[4];
L_0270303c: /* 1dce */
    hss_push(c, 0x02703044u);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02703044;
L_02703042: /* 2e46 */
    r[6] = r[4];
L_02703044: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_02703046: /* 2c16 */
    r[6] = hss_load16(r[1] + 0x00000014u);
L_0270304a: /* 1d35 */
    hss_push(c, 0x02703052u);
    r[0] = (unsigned short)r[0]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02703052;
L_02703050: /* ad00 */
    r[0] = (unsigned short)r[0];
L_02703052: /* 2e35 */
    r[5] = r[3];
L_02703054: /* 2225 */
    r[5] = hss_add(c, r[5], r[2]);
L_02703056: /* 3057 */
    r[7] = hss_load32(r[5] + 0x0000000cu);
L_0270305a: /* 1d66 */
    hss_push(c, 0x02703062u);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_02703062;
L_02703060: /* 2e46 */
    r[6] = r[4];
L_02703062: /* 1dbb */
    hss_push(c, 0x0270306au);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_0270306a;
L_02703068: /* 2e46 */
    r[6] = r[4];
L_0270306a: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_0270306c: /* 2c16 */
    r[6] = hss_load16(r[1] + 0x00000016u);
L_02703070: /* 1d22 */
    hss_push(c, 0x02703078u);
    r[0] = (unsigned short)r[0]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02703078;
L_02703076: /* ad00 */
    r[0] = (unsigned short)r[0];
L_02703078: /* 2223 */
    r[3] = hss_add(c, r[3], r[2]);
L_0270307a: /* 3037 */
    r[7] = hss_load32(r[3] + 0x00000010u);
L_0270307e: /* 1d54 */
    hss_push(c, 0x02703086u);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_02703086;
L_02703084: /* 2e46 */
    r[6] = r[4];
L_02703086: /* 1da9 */
    hss_push(c, 0x0270308eu);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_0270308e;
L_0270308c: /* 2e46 */
    r[6] = r[4];
L_0270308e: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_02703090: /* ad04 */
    r[4] = (unsigned short)r[0];
L_02703092: /* 0243 */
    hss_popn(c, 3);
L_02703094: /* 0640 */
    c->sp += 4;
    return;
    hss_GamCollideTest(c, 0x02703096u); return;
}

/* C33 0x02703096: GamCollideTest. ABI state preserved. */
void hss_GamCollideTest(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02703096u: goto L_02703096;
    default: hss_fault(entry); return;
    }
L_02703096: /* 0203 */
    hss_pushn(c, 3);
L_02703098: /* 8404 */
    c->sp -= 16;
L_0270309a: /* 5c29 */
    hss_store32(c->sp + 0x00000008u, r[9]);
L_0270309c: /* a970 */
    r[0] = (int)(short)r[7];
L_0270309e: /* a982 */
    r[2] = (int)(short)r[8];
L_027030a0: /* 4643 */
    r[3] = hss_load8(c->sp + 0x00000024u);
L_027030a2: /* 6c11 */
    r[1] = 0x00000001u;
L_027030a4: /* 1d4a */
    hss_push(c, 0x027030acu);
    r[6] = (unsigned short)r[6]; /* delay slot */
    hss_LibGetResAddr(c, 0x02711f3cu);
    goto L_027030ac;
L_027030aa: /* ad66 */
    r[6] = (unsigned short)r[6];
L_027030ac: /* 5c34 */
    hss_store32(c->sp + 0x0000000cu, r[4]);
L_027030ae: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027030b0: /* 19ed */
    condition = hss_condition(c, 12);
    r[6] = r[0]; /* delay slot */
    if (condition) { goto L_0270328c; }
    goto L_027030b6;
L_027030b4: /* 2e06 */
    r[6] = r[0];
L_027030b6: /* 2e27 */
    r[7] = r[2];
L_027030b8: /* a418 */
    r[8] = c->sp;
L_027030ba: /* a419 */
    r[9] = c->sp;
L_027030bc: /* 1d0d */
    hss_push(c, 0x027030c4u);
    r[9] = hss_add(c, r[9], 0x00000002u); /* delay slot */
    hss_GamPixel2Cell(c, 0x027026dau);
    goto L_027030c4;
L_027030c2: /* 6029 */
    r[9] = hss_add(c, r[9], 0x00000002u);
L_027030c4: /* 2e27 */
    r[7] = r[2];
L_027030c6: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_027030c8: /* 2e06 */
    r[6] = r[0];
L_027030ca: /* a977 */
    r[7] = (int)(short)r[7];
L_027030cc: /* a418 */
    r[8] = c->sp;
L_027030ce: /* 6048 */
    r[8] = hss_add(c, r[8], 0x00000004u);
L_027030d0: /* a419 */
    r[9] = c->sp;
L_027030d2: /* 1d02 */
    hss_push(c, 0x027030dau);
    r[9] = hss_add(c, r[9], 0x00000006u); /* delay slot */
    hss_GamPixel2Cell(c, 0x027026dau);
    goto L_027030da;
L_027030d8: /* 6069 */
    r[9] = hss_add(c, r[9], 0x00000006u);
L_027030da: /* 4805 */
    r[5] = (int)(short)hss_load16(c->sp + 0x00000000u);
L_027030dc: /* 4824 */
    r[4] = (int)(short)hss_load16(c->sp + 0x00000004u);
L_027030de: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_027030e0: /* 1a06 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_027030ec; }
L_027030e2: /* 4815 */
    r[5] = (int)(short)hss_load16(c->sp + 0x00000002u);
L_027030e4: /* 4834 */
    r[4] = (int)(short)hss_load16(c->sp + 0x00000006u);
L_027030e6: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_027030e8: /* 190b */
    condition = hss_condition(c, 12);
    r[7] = r[2]; /* delay slot */
    if (condition) { goto L_027030fe; }
    goto L_027030ec;
L_027030ea: /* 2e27 */
    r[7] = r[2];
L_027030ec: /* 4806 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000000u);
L_027030ee: /* 4817 */
    r[7] = (int)(short)hss_load16(c->sp + 0x00000002u);
L_027030f0: /* 4828 */
    r[8] = (int)(short)hss_load16(c->sp + 0x00000004u);
L_027030f2: /* 4839 */
    r[9] = (int)(short)hss_load16(c->sp + 0x00000006u);
L_027030f4: /* 1c12 */
    hss_push(c, 0x027030fau);
    hss_0270331c(c, 0x0270331cu);
L_027030fa: /* 3241 */
    r[1] = r[1] & r[4]; hss_nz(c, r[1]);
L_027030fc: /* 2e27 */
    r[7] = r[2];
L_027030fe: /* 6047 */
    r[7] = hss_add(c, r[7], 0x00000004u);
L_02703100: /* 2e06 */
    r[6] = r[0];
L_02703102: /* a977 */
    r[7] = (int)(short)r[7];
L_02703104: /* a418 */
    r[8] = c->sp;
L_02703106: /* 6048 */
    r[8] = hss_add(c, r[8], 0x00000004u);
L_02703108: /* a419 */
    r[9] = c->sp;
L_0270310a: /* 1de6 */
    hss_push(c, 0x02703112u);
    r[9] = hss_add(c, r[9], 0x00000006u); /* delay slot */
    hss_GamPixel2Cell(c, 0x027026dau);
    goto L_02703112;
L_02703110: /* 6069 */
    r[9] = hss_add(c, r[9], 0x00000006u);
L_02703112: /* 4805 */
    r[5] = (int)(short)hss_load16(c->sp + 0x00000000u);
L_02703114: /* 4824 */
    r[4] = (int)(short)hss_load16(c->sp + 0x00000004u);
L_02703116: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_02703118: /* 1a06 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02703124; }
L_0270311a: /* 4815 */
    r[5] = (int)(short)hss_load16(c->sp + 0x00000002u);
L_0270311c: /* 4834 */
    r[4] = (int)(short)hss_load16(c->sp + 0x00000006u);
L_0270311e: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_02703120: /* 190b */
    condition = hss_condition(c, 12);
    r[6] = r[0]; /* delay slot */
    if (condition) { goto L_02703136; }
    goto L_02703124;
L_02703122: /* 2e06 */
    r[6] = r[0];
L_02703124: /* 4806 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000000u);
L_02703126: /* 4817 */
    r[7] = (int)(short)hss_load16(c->sp + 0x00000002u);
L_02703128: /* 4828 */
    r[8] = (int)(short)hss_load16(c->sp + 0x00000004u);
L_0270312a: /* 4839 */
    r[9] = (int)(short)hss_load16(c->sp + 0x00000006u);
L_0270312c: /* 1cf6 */
    hss_push(c, 0x02703132u);
    hss_0270331c(c, 0x0270331cu);
L_02703132: /* 3241 */
    r[1] = r[1] & r[4]; hss_nz(c, r[1]);
L_02703134: /* 2e06 */
    r[6] = r[0];
L_02703136: /* 6486 */
    r[6] = hss_sub(c, r[6], 0x00000008u);
L_02703138: /* a966 */
    r[6] = (int)(short)r[6];
L_0270313a: /* 2e27 */
    r[7] = r[2];
L_0270313c: /* a418 */
    r[8] = c->sp;
L_0270313e: /* 6048 */
    r[8] = hss_add(c, r[8], 0x00000004u);
L_02703140: /* a419 */
    r[9] = c->sp;
L_02703142: /* 1dca */
    hss_push(c, 0x0270314au);
    r[9] = hss_add(c, r[9], 0x00000006u); /* delay slot */
    hss_GamPixel2Cell(c, 0x027026dau);
    goto L_0270314a;
L_02703148: /* 6069 */
    r[9] = hss_add(c, r[9], 0x00000006u);
L_0270314a: /* 4805 */
    r[5] = (int)(short)hss_load16(c->sp + 0x00000000u);
L_0270314c: /* 4824 */
    r[4] = (int)(short)hss_load16(c->sp + 0x00000004u);
L_0270314e: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_02703150: /* 1a06 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0270315c; }
L_02703152: /* 4815 */
    r[5] = (int)(short)hss_load16(c->sp + 0x00000002u);
L_02703154: /* 4834 */
    r[4] = (int)(short)hss_load16(c->sp + 0x00000006u);
L_02703156: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_02703158: /* 190b */
    condition = hss_condition(c, 12);
    r[6] = r[0]; /* delay slot */
    if (condition) { goto L_0270316e; }
    goto L_0270315c;
L_0270315a: /* 2e06 */
    r[6] = r[0];
L_0270315c: /* 4806 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000000u);
L_0270315e: /* 4817 */
    r[7] = (int)(short)hss_load16(c->sp + 0x00000002u);
L_02703160: /* 4828 */
    r[8] = (int)(short)hss_load16(c->sp + 0x00000004u);
L_02703162: /* 4839 */
    r[9] = (int)(short)hss_load16(c->sp + 0x00000006u);
L_02703164: /* 1cda */
    hss_push(c, 0x0270316au);
    hss_0270331c(c, 0x0270331cu);
L_0270316a: /* 3241 */
    r[1] = r[1] & r[4]; hss_nz(c, r[1]);
L_0270316c: /* 2e06 */
    r[6] = r[0];
L_0270316e: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_02703170: /* a966 */
    r[6] = (int)(short)r[6];
L_02703172: /* 2e27 */
    r[7] = r[2];
L_02703174: /* a418 */
    r[8] = c->sp;
L_02703176: /* 6048 */
    r[8] = hss_add(c, r[8], 0x00000004u);
L_02703178: /* a419 */
    r[9] = c->sp;
L_0270317a: /* 1dae */
    hss_push(c, 0x02703182u);
    r[9] = hss_add(c, r[9], 0x00000006u); /* delay slot */
    hss_GamPixel2Cell(c, 0x027026dau);
    goto L_02703182;
L_02703180: /* 6069 */
    r[9] = hss_add(c, r[9], 0x00000006u);
L_02703182: /* 4805 */
    r[5] = (int)(short)hss_load16(c->sp + 0x00000000u);
L_02703184: /* 4824 */
    r[4] = (int)(short)hss_load16(c->sp + 0x00000004u);
L_02703186: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_02703188: /* 1a05 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02703192; }
L_0270318a: /* 4815 */
    r[5] = (int)(short)hss_load16(c->sp + 0x00000002u);
L_0270318c: /* 4834 */
    r[4] = (int)(short)hss_load16(c->sp + 0x00000006u);
L_0270318e: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_02703190: /* 1809 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_027031a2; }
L_02703192: /* 4806 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000000u);
L_02703194: /* 4817 */
    r[7] = (int)(short)hss_load16(c->sp + 0x00000002u);
L_02703196: /* 4828 */
    r[8] = (int)(short)hss_load16(c->sp + 0x00000004u);
L_02703198: /* 4839 */
    r[9] = (int)(short)hss_load16(c->sp + 0x00000006u);
L_0270319a: /* 1cbf */
    hss_push(c, 0x027031a0u);
    hss_0270331c(c, 0x0270331cu);
L_027031a0: /* 3241 */
    r[1] = r[1] & r[4]; hss_nz(c, r[1]);
L_027031a2: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_027031a4: /* 1974 */
    condition = hss_condition(c, 12);
    r[0] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0270328c; }
    goto L_027031a8;
L_027031a6: /* 6c00 */
    r[0] = 0x00000000u;
L_027031a8: /* 2e01 */
    r[1] = r[0];
L_027031aa: /* 2e07 */
    r[7] = r[0];
L_027031ac: /* 6823 */
    hss_sub(c, r[3], 0x00000002u);
L_027031ae: /* 1937 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[3], 0x00000002u); /* delay slot */
    if (condition) { goto L_0270321c; }
    goto L_027031b2;
L_027031b0: /* 6823 */
    hss_sub(c, r[3], 0x00000002u);
L_027031b2: /* 0907 */
    condition = hss_condition(c, 4);
    hss_sub(c, r[3], 0x00000003u); /* delay slot */
    if (condition) { goto L_027031c0; }
    goto L_027031b6;
L_027031b4: /* 6833 */
    hss_sub(c, r[3], 0x00000003u);
L_027031b6: /* 6813 */
    hss_sub(c, r[3], 0x00000001u);
L_027031b8: /* 1908 */
    condition = hss_condition(c, 12);
    r[4] = 0xffffffffu; /* delay slot */
    if (condition) { goto L_027031c8; }
    goto L_027031bc;
L_027031ba: /* 6ff4 */
    r[4] = 0xffffffffu;
L_027031bc: /* 1eac */
    goto L_02703316;
L_027031c0: /* 195c */
    condition = hss_condition(c, 12);
    r[4] = 0xffffffffu; /* delay slot */
    if (condition) { goto L_02703278; }
    goto L_027031c4;
L_027031c2: /* 6ff4 */
    r[4] = 0xffffffffu;
L_027031c4: /* 1ea8 */
    goto L_02703316;
L_027031c8: /* 2e04 */
    r[4] = r[0];
L_027031ca: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_027031cc: /* 2204 */
    r[4] = hss_add(c, r[4], r[0]);
L_027031ce: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_027031d0: /* 2204 */
    r[4] = hss_add(c, r[4], r[0]);
L_027031d2: /* 2e45 */
    r[5] = r[4];
L_027031d4: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_027031d6: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271d378u);
L_027031dc: /* 2e54 */
    r[4] = r[5];
L_027031de: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_027031e0: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000011u);
L_027031e4: /* 6844 */
    hss_sub(c, r[4], 0x00000004u);
L_027031e6: /* 1b08 */
    condition = hss_condition(c, 13);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_027031f6; }
    goto L_027031ea;
L_027031e8: /* 2e64 */
    r[4] = r[6];
L_027031ea: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027031ec: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000068u);
L_027031f0: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027031f2: /* 0908 */
    condition = hss_condition(c, 4);
    hss_sub(c, r[0], 0x00000009u); /* delay slot */
    if (condition) { goto L_02703202; }
    goto L_027031f6;
L_027031f4: /* 6890 */
    hss_sub(c, r[0], 0x00000009u);
L_027031f6: /* 6890 */
    hss_sub(c, r[0], 0x00000009u);
L_027031f8: /* 114c */
    condition = hss_condition(c, 8);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_02703290; }
    goto L_027031fc;
L_027031fa: /* 2e04 */
    r[4] = r[0];
L_027031fc: /* 1f89 */
    r[4] = hss_add(c, r[4], 0x00000001u); /* delay slot */
    goto L_02703310;
L_02703200: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02703202: /* 1147 */
    condition = hss_condition(c, 8);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_02703290; }
    goto L_02703206;
L_02703204: /* 2e04 */
    r[4] = r[0];
L_02703206: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02703208: /* 2204 */
    r[4] = hss_add(c, r[4], r[0]);
L_0270320a: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_0270320c: /* 2204 */
    r[4] = hss_add(c, r[4], r[0]);
L_0270320e: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02703210: /* 2e47 */
    r[7] = r[4];
L_02703212: /* 22f2 */
    r[2] = hss_add(c, r[15], 0x0271d378u);
L_02703218: /* 1f3c */
    r[7] = hss_add(c, r[7], r[2]); /* delay slot */
    goto L_02703290;
L_0270321a: /* 2227 */
    r[7] = hss_add(c, r[7], r[2]);
L_0270321c: /* 2e04 */
    r[4] = r[0];
L_0270321e: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02703220: /* 2204 */
    r[4] = hss_add(c, r[4], r[0]);
L_02703222: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02703224: /* 2204 */
    r[4] = hss_add(c, r[4], r[0]);
L_02703226: /* 2e45 */
    r[5] = r[4];
L_02703228: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_0270322a: /* 2e54 */
    r[4] = r[5];
L_0270322c: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x027200a0u);
L_02703232: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_02703234: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000011u);
L_02703238: /* 6424 */
    r[4] = hss_sub(c, r[4], 0x00000002u);
L_0270323a: /* 6814 */
    hss_sub(c, r[4], 0x00000001u);
L_0270323c: /* 1109 */
    condition = hss_condition(c, 8);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_0270324e; }
    goto L_02703240;
L_0270323e: /* 2e54 */
    r[4] = r[5];
L_02703240: /* 22f2 */
    r[2] = hss_add(c, r[15], 0x02720108u);
L_02703246: /* 2224 */
    r[4] = hss_add(c, r[4], r[2]);
L_02703248: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_0270324a: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270324c: /* 0807 */
    condition = hss_condition(c, 4);
    if (condition) { goto L_0270325a; }
L_0270324e: /* 6870 */
    hss_sub(c, r[0], 0x000000c7u);
L_02703252: /* 111f */
    condition = hss_condition(c, 8);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_02703290; }
    goto L_02703256;
L_02703254: /* 2e04 */
    r[4] = r[0];
L_02703256: /* 1f5d */
    r[4] = hss_add(c, r[4], 0x00000001u); /* delay slot */
    goto L_02703310;
L_02703258: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270325a: /* 6870 */
    hss_sub(c, r[0], 0x000000c7u);
L_0270325e: /* 1119 */
    condition = hss_condition(c, 8);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_02703290; }
    goto L_02703262;
L_02703260: /* 2e04 */
    r[4] = r[0];
L_02703262: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02703264: /* 2204 */
    r[4] = hss_add(c, r[4], r[0]);
L_02703266: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02703268: /* 2204 */
    r[4] = hss_add(c, r[4], r[0]);
L_0270326a: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270326c: /* 2e47 */
    r[7] = r[4];
L_0270326e: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_02703274: /* 1f0e */
    r[7] = hss_add(c, r[7], r[5]); /* delay slot */
    goto L_02703290;
L_02703276: /* 2257 */
    r[7] = hss_add(c, r[7], r[5]);
L_02703278: /* 2e04 */
    r[4] = r[0];
L_0270327a: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_0270327c: /* 2204 */
    r[4] = hss_add(c, r[4], r[0]);
L_0270327e: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02703280: /* 2e47 */
    r[7] = r[4];
L_02703282: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x027587c0u);
L_02703288: /* 1f04 */
    r[7] = hss_add(c, r[7], r[6]); /* delay slot */
    goto L_02703290;
L_0270328a: /* 2267 */
    r[7] = hss_add(c, r[7], r[6]);
L_0270328c: /* 1f45 */
    r[4] = 0xffffffffu; /* delay slot */
    goto L_02703316;
L_0270328e: /* 6ff4 */
    r[4] = 0xffffffffu;
L_02703290: /* 6807 */
    hss_sub(c, r[7], 0x00000000u);
L_02703292: /* 1942 */
    condition = hss_condition(c, 12);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_02703316; }
    goto L_02703296;
L_02703294: /* 2e14 */
    r[4] = r[1];
L_02703296: /* 2876 */
    r[6] = (int)(short)hss_load16(r[7] + 0x00000006u);
L_0270329a: /* 2877 */
    r[7] = (int)(short)hss_load16(r[7] + 0x00000008u);
L_0270329e: /* a418 */
    r[8] = c->sp;
L_027032a0: /* 6048 */
    r[8] = hss_add(c, r[8], 0x00000004u);
L_027032a2: /* a419 */
    r[9] = c->sp;
L_027032a4: /* 1d19 */
    hss_push(c, 0x027032acu);
    r[9] = hss_add(c, r[9], 0x00000006u); /* delay slot */
    hss_GamPixel2Cell(c, 0x027026dau);
    goto L_027032ac;
L_027032aa: /* 6069 */
    r[9] = hss_add(c, r[9], 0x00000006u);
L_027032ac: /* 4825 */
    r[5] = (int)(short)hss_load16(c->sp + 0x00000004u);
L_027032ae: /* 4804 */
    r[4] = (int)(short)hss_load16(c->sp + 0x00000000u);
L_027032b0: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_027032b2: /* 1a05 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_027032bc; }
L_027032b4: /* 4835 */
    r[5] = (int)(short)hss_load16(c->sp + 0x00000006u);
L_027032b6: /* 4814 */
    r[4] = (int)(short)hss_load16(c->sp + 0x00000002u);
L_027032b8: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_027032ba: /* 1822 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_027032fe; }
L_027032bc: /* 482a */
    r[10] = (int)(short)hss_load16(c->sp + 0x00000004u);
L_027032be: /* 4809 */
    r[9] = (int)(short)hss_load16(c->sp + 0x00000000u);
L_027032c0: /* 4838 */
    r[8] = (int)(short)hss_load16(c->sp + 0x00000006u);
L_027032c2: /* 4817 */
    r[7] = (int)(short)hss_load16(c->sp + 0x00000002u);
L_027032c4: /* 1f04 */
    r[6] = 0x00000000u; /* delay slot */
    goto L_027032cc;
L_027032c6: /* 6c06 */
    r[6] = 0x00000000u;
L_027032c8: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_027032ca: /* a546 */
    r[6] = (unsigned char)r[4];
L_027032cc: /* 5032 */
    r[2] = hss_load32(c->sp + 0x0000000cu);
L_027032ce: /* 2424 */
    r[4] = hss_load8(r[2] + 0x0000000du);
L_027032d2: /* 2a46 */
    hss_sub(c, r[6], r[4]);
L_027032d4: /* 131b */
    condition = hss_condition(c, 9);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_0270330a; }
    goto L_027032d8;
L_027032d6: /* 2e64 */
    r[4] = r[6];
L_027032d8: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_027032da: /* 2e25 */
    r[5] = r[2];
L_027032dc: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_027032de: /* 2054 */
    r[4] = (int)(signed char)hss_load8(r[5] + 0x00000010u);
L_027032e2: /* 2e92 */
    r[2] = r[9];
L_027032e4: /* 2242 */
    r[2] = hss_add(c, r[2], r[4]);
L_027032e6: /* 2e24 */
    r[4] = r[2];
L_027032e8: /* 2a4a */
    hss_sub(c, r[10], r[4]);
L_027032ea: /* 1bef */
    condition = hss_condition(c, 13);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_027032c8; }
    goto L_027032ee;
L_027032ec: /* 2e64 */
    r[4] = r[6];
L_027032ee: /* 2054 */
    r[4] = (int)(signed char)hss_load8(r[5] + 0x00000011u);
L_027032f2: /* 2e75 */
    r[5] = r[7];
L_027032f4: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_027032f6: /* 2e54 */
    r[4] = r[5];
L_027032f8: /* 2a48 */
    hss_sub(c, r[8], r[4]);
L_027032fa: /* 1be7 */
    condition = hss_condition(c, 13);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_027032c8; }
    goto L_027032fe;
L_027032fc: /* 2e64 */
    r[4] = r[6];
L_027032fe: /* 5024 */
    r[4] = hss_load32(c->sp + 0x00000008u);
L_02703300: /* 2214 */
    r[4] = hss_add(c, r[4], r[1]);
L_02703302: /* 3440 */
    hss_store8(r[4] + 0x00000000u, r[0]);
L_02703304: /* 2e14 */
    r[4] = r[1];
L_02703306: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02703308: /* a941 */
    r[1] = (int)(short)r[4];
L_0270330a: /* 6c07 */
    r[7] = 0x00000000u;
L_0270330c: /* 2e04 */
    r[4] = r[0];
L_0270330e: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02703310: /* 1f4d */
    r[0] = (unsigned char)r[4]; /* delay slot */
    goto L_027031ac;
L_02703314: /* a540 */
    r[0] = (unsigned char)r[4];
L_02703316: /* 8004 */
    c->sp += 16;
L_02703318: /* 0243 */
    hss_popn(c, 3);
L_0270331a: /* 0640 */
    c->sp += 4;
    return;
    hss_0270331c(c, 0x0270331cu); return;
}

/* C33 0x0270331c: unidentified routine. ABI state preserved. */
void hss_0270331c(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270331cu: goto L_0270331c;
    default: hss_fault(entry); return;
    }
L_0270331c: /* a988 */
    r[8] = (int)(short)r[8];
L_0270331e: /* a999 */
    r[9] = (int)(short)r[9];
L_02703320: /* 2cf6 */
    r[6] = hss_load16(r[15] + 0x0271d348u);
L_02703326: /* aa69 */
    hss_multiply(c, r[9], r[6], 2);
L_02703328: /* a424 */
    r[4] = c->alr;
L_0270332a: /* 2e85 */
    r[5] = r[8];
L_0270332c: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270332e: /* 2e54 */
    r[4] = r[5];
L_02703330: /* 6808 */
    hss_sub(c, r[8], 0x00000000u);
L_02703332: /* 0d10 */
    condition = hss_condition(c, 6);
    r[5] = (unsigned short)r[4]; /* delay slot */
    if (condition) { goto L_02703352; }
    goto L_02703336;
L_02703334: /* ad45 */
    r[5] = (unsigned short)r[4];
L_02703336: /* 6809 */
    hss_sub(c, r[9], 0x00000000u);
L_02703338: /* 0d0d */
    condition = hss_condition(c, 6);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_02703352; }
    goto L_0270333c;
L_0270333a: /* 2e64 */
    r[4] = r[6];
L_0270333c: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_0270333e: /* 2a48 */
    hss_sub(c, r[8], r[4]);
L_02703340: /* 0916 */
    condition = hss_condition(c, 4);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0270336c; }
    goto L_02703344;
L_02703342: /* 6c04 */
    r[4] = 0x00000000u;
L_02703344: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271d34au);
L_0270334a: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_0270334c: /* 2a49 */
    hss_sub(c, r[9], r[4]);
L_0270334e: /* 0f04 */
    condition = hss_condition(c, 7);
    r[5] = r[5] << 2; hss_nz(c, r[5]); /* delay slot */
    if (condition) { goto L_02703356; }
    goto L_02703352;
L_02703350: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_02703352: /* 1f0d */
    r[4] = 0x00000000u; /* delay slot */
    goto L_0270336c;
L_02703354: /* 6c04 */
    r[4] = 0x00000000u;
L_02703356: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271d368u);
L_0270335c: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270335e: /* 2c55 */
    r[5] = hss_load16(r[5] + 0x00000002u);
L_02703362: /* 7185 */
    r[5] = r[5] & 0x00000098u; hss_nz(c, r[5]);
L_02703366: /* 1b03 */
    condition = hss_condition(c, 13);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0270336c; }
    goto L_0270336a;
L_02703368: /* 6c04 */
    r[4] = 0x00000000u;
L_0270336a: /* 6c14 */
    r[4] = 0x00000001u;
L_0270336c: /* 0640 */
    c->sp += 4;
    return;
    hss_GamRectPrint(c, 0x0270336eu); return;
}

/* C33 0x0270336e: GamRectPrint. ABI state preserved. */
void hss_GamRectPrint(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270336eu: goto L_0270336e;
    default: hss_fault(entry); return;
    }
L_0270336e: /* 0203 */
    hss_pushn(c, 3);
L_02703370: /* 840c */
    c->sp -= 48;
L_02703372: /* 5c26 */
    hss_store32(c->sp + 0x00000008u, r[6]);
L_02703374: /* 5c37 */
    hss_store32(c->sp + 0x0000000cu, r[7]);
L_02703376: /* 5c48 */
    hss_store32(c->sp + 0x00000010u, r[8]);
L_02703378: /* a599 */
    r[9] = (unsigned char)r[9];
L_0270337a: /* 5c59 */
    hss_store32(c->sp + 0x00000014u, r[9]);
L_0270337c: /* 6807 */
    hss_sub(c, r[7], 0x00000000u);
L_0270337e: /* 195d */
    condition = hss_condition(c, 12);
    r[4] = 0xffffffffu; /* delay slot */
    if (condition) { goto L_0270363a; }
    goto L_02703384;
L_02703382: /* 6ff4 */
    r[4] = 0xffffffffu;
L_02703384: /* a416 */
    r[6] = c->sp;
L_02703386: /* 5047 */
    r[7] = hss_load32(c->sp + 0x00000010u);
L_02703388: /* 1ddb */
    hss_push(c, 0x02703390u);
    r[6] = hss_add(c, r[6], 0x00000004u); /* delay slot */
    hss_02701542(c, 0x02701542u);
    goto L_02703390;
L_0270338e: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_02703390: /* 5025 */
    r[5] = hss_load32(c->sp + 0x00000008u);
L_02703392: /* 2c54 */
    r[4] = hss_load16(r[5] + 0x00000004u);
L_02703396: /* 2c55 */
    r[5] = hss_load16(r[5] + 0x00000000u);
L_02703398: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_0270339a: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270339c: /* a944 */
    r[4] = (int)(short)r[4];
L_0270339e: /* 5ca4 */
    hss_store32(c->sp + 0x00000028u, r[4]);
L_027033a0: /* 4827 */
    r[7] = (int)(short)hss_load16(c->sp + 0x00000004u);
L_027033a2: /* 1dc4 */
    hss_push(c, 0x027033aau);
    r[6] = r[4]; /* delay slot */
    hss_0271b32e(c, 0x0271b32eu);
    goto L_027033aa;
L_027033a8: /* 2e46 */
    r[6] = r[4];
L_027033aa: /* a944 */
    r[4] = (int)(short)r[4];
L_027033ac: /* 5c74 */
    hss_store32(c->sp + 0x0000001cu, r[4]);
L_027033ae: /* 5024 */
    r[4] = hss_load32(c->sp + 0x00000008u);
L_027033b0: /* 2846 */
    r[6] = (int)(short)hss_load16(r[4] + 0x00000006u);
L_027033b4: /* 2844 */
    r[4] = (int)(short)hss_load16(r[4] + 0x00000002u);
L_027033b8: /* 2646 */
    r[6] = hss_sub(c, r[6], r[4]);
L_027033ba: /* 4837 */
    r[7] = (int)(short)hss_load16(c->sp + 0x00000006u);
L_027033bc: /* 6036 */
    r[6] = hss_add(c, r[6], 0x00000003u);
L_027033be: /* 1db6 */
    hss_push(c, 0x027033c6u);
    r[7] = hss_add(c, r[7], 0x00000001u); /* delay slot */
    hss_0271b32e(c, 0x0271b32eu);
    goto L_027033c6;
L_027033c4: /* 6017 */
    r[7] = hss_add(c, r[7], 0x00000001u);
L_027033c6: /* a944 */
    r[4] = (int)(short)r[4];
L_027033c8: /* 5c64 */
    hss_store32(c->sp + 0x00000018u, r[4]);
L_027033ca: /* 5075 */
    r[5] = hss_load32(c->sp + 0x0000001cu);
L_027033cc: /* 6815 */
    hss_sub(c, r[5], 0x00000001u);
L_027033ce: /* 0f03 */
    condition = hss_condition(c, 7);
    hss_sub(c, r[4], 0x00000000u); /* delay slot */
    if (condition) { goto L_027033d4; }
    goto L_027033d2;
L_027033d0: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027033d2: /* 0804 */
    condition = hss_condition(c, 4);
    if (condition) { goto L_027033da; }
L_027033d4: /* 1f32 */
    r[4] = 0xffffffffu; /* delay slot */
    goto L_0270363a;
L_027033d8: /* 6ff4 */
    r[4] = 0xffffffffu;
L_027033da: /* 5066 */
    r[6] = hss_load32(c->sp + 0x00000018u);
L_027033dc: /* 6816 */
    hss_sub(c, r[6], 0x00000001u);
L_027033de: /* 1817 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270340c; }
L_027033e0: /* 5036 */
    r[6] = hss_load32(c->sp + 0x0000000cu);
L_027033e2: /* 1c18 */
    hss_push(c, 0x027033e8u);
    hss_0271a416(c, 0x0271a416u);
L_027033e8: /* a944 */
    r[4] = (int)(short)r[4];
L_027033ea: /* 5075 */
    r[5] = hss_load32(c->sp + 0x0000001cu);
L_027033ec: /* 2a54 */
    hss_sub(c, r[4], r[5]);
L_027033ee: /* 0a3c */
    condition = hss_condition(c, 5);
    if (condition) { goto L_02703466; }
L_027033f0: /* 5036 */
    r[6] = hss_load32(c->sp + 0x0000000cu);
L_027033f2: /* 1c25 */
    hss_push(c, 0x027033f8u);
    hss_GamFindStrLine(c, 0x02703640u);
L_027033f8: /* 5036 */
    r[6] = hss_load32(c->sp + 0x0000000cu);
L_027033fa: /* 1d0c */
    hss_push(c, 0x02703402u);
    r[0] = (unsigned short)r[4]; /* delay slot */
    hss_0271a416(c, 0x0271a416u);
    goto L_02703402;
L_02703400: /* ad40 */
    r[0] = (unsigned short)r[4];
L_02703402: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02703404: /* a900 */
    r[0] = (int)(short)r[0];
L_02703406: /* a944 */
    r[4] = (int)(short)r[4];
L_02703408: /* 2a40 */
    hss_sub(c, r[0], r[4]);
L_0270340a: /* 1a2e */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02703466; }
L_0270340c: /* 5056 */
    r[6] = hss_load32(c->sp + 0x00000014u);
L_0270340e: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_02703410: /* 1818 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02703440; }
L_02703412: /* 5054 */
    r[4] = hss_load32(c->sp + 0x00000014u);
L_02703414: /* 6814 */
    hss_sub(c, r[4], 0x00000001u);
L_02703416: /* 1a09 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02703428; }
L_02703418: /* 5036 */
    r[6] = hss_load32(c->sp + 0x0000000cu);
L_0270341a: /* 1cfc */
    hss_push(c, 0x02703420u);
    hss_0271a416(c, 0x0271a416u);
L_02703420: /* 50a5 */
    r[5] = hss_load32(c->sp + 0x00000028u);
L_02703422: /* 2645 */
    r[5] = hss_sub(c, r[5], r[4]);
L_02703424: /* 1f0d */
    r[4] = r[5]; /* delay slot */
    goto L_0270343e;
L_02703426: /* 2e54 */
    r[4] = r[5];
L_02703428: /* 5036 */
    r[6] = hss_load32(c->sp + 0x0000000cu);
L_0270342a: /* 1cf4 */
    hss_push(c, 0x02703430u);
    hss_0271a416(c, 0x0271a416u);
L_02703430: /* 4825 */
    r[5] = (int)(short)hss_load16(c->sp + 0x00000004u);
L_02703432: /* aa54 */
    hss_multiply(c, r[4], r[5], 2);
L_02703434: /* a424 */
    r[4] = c->alr;
L_02703436: /* 50a6 */
    r[6] = hss_load32(c->sp + 0x00000028u);
L_02703438: /* 2646 */
    r[6] = hss_sub(c, r[6], r[4]);
L_0270343a: /* 2e64 */
    r[4] = r[6];
L_0270343c: /* 8814 */
    r[4] = r[4] >> 1; hss_nz(c, r[4]);
L_0270343e: /* a946 */
    r[6] = (int)(short)r[4];
L_02703440: /* 5025 */
    r[5] = hss_load32(c->sp + 0x00000008u);
L_02703442: /* 2c54 */
    r[4] = hss_load16(r[5] + 0x00000000u);
L_02703444: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_02703446: /* 2857 */
    r[7] = (int)(short)hss_load16(r[5] + 0x00000002u);
L_0270344a: /* 6c14 */
    r[4] = 0x00000001u;
L_0270344c: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_0270344e: /* 5038 */
    r[8] = hss_load32(c->sp + 0x0000000cu);
L_02703450: /* 5049 */
    r[9] = hss_load32(c->sp + 0x00000010u);
L_02703452: /* 1dd1 */
    hss_push(c, 0x0270345au);
    r[6] = (int)(short)r[6]; /* delay slot */
    hss_027017f8(c, 0x027017f8u);
    goto L_0270345a;
L_02703458: /* a966 */
    r[6] = (int)(short)r[6];
L_0270345a: /* 5036 */
    r[6] = hss_load32(c->sp + 0x0000000cu);
L_0270345c: /* 1cdb */
    hss_push(c, 0x02703462u);
    hss_0271a416(c, 0x0271a416u);
L_02703462: /* 1eeb */
    goto L_0270363a;
L_02703466: /* 5066 */
    r[6] = hss_load32(c->sp + 0x00000018u);
L_02703468: /* 5075 */
    r[5] = hss_load32(c->sp + 0x0000001cu);
L_0270346a: /* a256 */
    hss_multiply(c, r[6], r[5], 0);
L_0270346c: /* a424 */
    r[4] = c->alr;
L_0270346e: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_02703470: /* 2e64 */
    r[4] = r[6];
L_02703472: /* 60a4 */
    r[4] = hss_add(c, r[4], 0x0000000au);
L_02703474: /* a940 */
    r[0] = (int)(short)r[4];
L_02703476: /* 1de5 */
    hss_push(c, 0x0270347eu);
    r[6] = r[0]; /* delay slot */
    hss_02700444(c, 0x02700444u);
    goto L_0270347e;
L_0270347c: /* 2e06 */
    r[6] = r[0];
L_0270347e: /* 2e42 */
    r[2] = r[4];
L_02703480: /* 5076 */
    r[6] = hss_load32(c->sp + 0x0000001cu);
L_02703482: /* 1ddf */
    hss_push(c, 0x0270348au);
    r[6] = hss_add(c, r[6], 0x0000000au); /* delay slot */
    hss_02700444(c, 0x02700444u);
    goto L_0270348a;
L_02703488: /* 60a6 */
    r[6] = hss_add(c, r[6], 0x0000000au);
L_0270348a: /* 5cb4 */
    hss_store32(c->sp + 0x0000002cu, r[4]);
L_0270348c: /* 6802 */
    hss_sub(c, r[2], 0x00000000u);
L_0270348e: /* 1904 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[4], 0x00000000u); /* delay slot */
    if (condition) { goto L_02703496; }
    goto L_02703492;
L_02703490: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02703492: /* 1b0d */
    condition = hss_condition(c, 13);
    r[6] = 0x00000000u; /* delay slot */
    if (condition) { goto L_027034ac; }
    goto L_02703496;
L_02703494: /* 6c06 */
    r[6] = 0x00000000u;
L_02703496: /* 1ddb */
    hss_push(c, 0x0270349eu);
    r[6] = r[2]; /* delay slot */
    hss_02700450(c, 0x02700450u);
    goto L_0270349e;
L_0270349c: /* 2e26 */
    r[6] = r[2];
L_0270349e: /* 50b6 */
    r[6] = hss_load32(c->sp + 0x0000002cu);
L_027034a0: /* 1cd6 */
    hss_push(c, 0x027034a6u);
    hss_02700450(c, 0x02700450u);
L_027034a6: /* 1fc9 */
    r[4] = 0xfffffffeu; /* delay slot */
    goto L_0270363a;
L_027034aa: /* 6fe4 */
    r[4] = 0xfffffffeu;
L_027034ac: /* 5c96 */
    hss_store32(c->sp + 0x00000024u, r[6]);
L_027034ae: /* 5c86 */
    hss_store32(c->sp + 0x00000020u, r[6]);
L_027034b0: /* 2e61 */
    r[1] = r[6];
L_027034b2: /* 2a01 */
    hss_sub(c, r[1], r[0]);
L_027034b4: /* 0b57 */
    condition = hss_condition(c, 5);
    r[3] = r[6]; /* delay slot */
    if (condition) { goto L_02703562; }
    goto L_027034b8;
L_027034b6: /* 2e63 */
    r[3] = r[6];
L_027034b8: /* 5035 */
    r[5] = hss_load32(c->sp + 0x0000000cu);
L_027034ba: /* 2454 */
    r[4] = hss_load8(r[5] + 0x00000000u);
L_027034bc: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027034be: /* 1953 */
    condition = hss_condition(c, 12);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_02703564; }
    goto L_027034c2;
L_027034c0: /* 2e24 */
    r[4] = r[2];
L_027034c2: /* 6c06 */
    r[6] = 0x00000080u;
L_027034c6: /* 2e25 */
    r[5] = r[2];
L_027034c8: /* 5084 */
    r[4] = hss_load32(c->sp + 0x00000020u);
L_027034ca: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_027034cc: /* 5034 */
    r[4] = hss_load32(c->sp + 0x0000000cu);
L_027034ce: /* 2214 */
    r[4] = hss_add(c, r[4], r[1]);
L_027034d0: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000000u);
L_027034d2: /* 3454 */
    hss_store8(r[5] + 0x00000000u, r[4]);
L_027034d4: /* 2e34 */
    r[4] = r[3];
L_027034d6: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_027034d8: /* a943 */
    r[3] = (int)(short)r[4];
L_027034da: /* 2454 */
    r[4] = hss_load8(r[5] + 0x00000000u);
L_027034dc: /* 2a64 */
    hss_sub(c, r[4], r[6]);
L_027034de: /* 1716 */
    condition = hss_condition(c, 11);
    r[4] = r[3]; /* delay slot */
    if (condition) { goto L_0270350a; }
    goto L_027034e2;
L_027034e0: /* 2e34 */
    r[4] = r[3];
L_027034e2: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_027034e4: /* a943 */
    r[3] = (int)(short)r[4];
L_027034e6: /* 5074 */
    r[4] = hss_load32(c->sp + 0x0000001cu);
L_027034e8: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_027034ea: /* 2a43 */
    hss_sub(c, r[3], r[4]);
L_027034ec: /* 0b0f */
    condition = hss_condition(c, 5);
    r[5] = r[2]; /* delay slot */
    if (condition) { goto L_0270350a; }
    goto L_027034f0;
L_027034ee: /* 2e25 */
    r[5] = r[2];
L_027034f0: /* 5084 */
    r[4] = hss_load32(c->sp + 0x00000020u);
L_027034f2: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_027034f4: /* a944 */
    r[4] = (int)(short)r[4];
L_027034f6: /* 5c84 */
    hss_store32(c->sp + 0x00000020u, r[4]);
L_027034f8: /* 2e14 */
    r[4] = r[1];
L_027034fa: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_027034fc: /* a941 */
    r[1] = (int)(short)r[4];
L_027034fe: /* 5084 */
    r[4] = hss_load32(c->sp + 0x00000020u);
L_02703500: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02703502: /* 5034 */
    r[4] = hss_load32(c->sp + 0x0000000cu);
L_02703504: /* 2214 */
    r[4] = hss_add(c, r[4], r[1]);
L_02703506: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000000u);
L_02703508: /* 3454 */
    hss_store8(r[5] + 0x00000000u, r[4]);
L_0270350a: /* 5075 */
    r[5] = hss_load32(c->sp + 0x0000001cu);
L_0270350c: /* 2a53 */
    hss_sub(c, r[3], r[5]);
L_0270350e: /* 0f09 */
    condition = hss_condition(c, 7);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_02703520; }
    goto L_02703512;
L_02703510: /* 2e24 */
    r[4] = r[2];
L_02703512: /* 5085 */
    r[5] = hss_load32(c->sp + 0x00000020u);
L_02703514: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02703516: /* 6ca5 */
    r[5] = 0x0000000au;
L_02703518: /* 3445 */
    hss_store8(r[4] + 0x00000000u, r[5]);
L_0270351a: /* 2e14 */
    r[4] = r[1];
L_0270351c: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_0270351e: /* a941 */
    r[1] = (int)(short)r[4];
L_02703520: /* 2e24 */
    r[4] = r[2];
L_02703522: /* 5085 */
    r[5] = hss_load32(c->sp + 0x00000020u);
L_02703524: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02703526: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000000u);
L_02703528: /* 68a4 */
    hss_sub(c, r[4], 0x0000000au);
L_0270352a: /* 1a0b */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02703540; }
L_0270352c: /* 5094 */
    r[4] = hss_load32(c->sp + 0x00000024u);
L_0270352e: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02703530: /* a944 */
    r[4] = (int)(short)r[4];
L_02703532: /* 5c94 */
    hss_store32(c->sp + 0x00000024u, r[4]);
L_02703534: /* 5064 */
    r[4] = hss_load32(c->sp + 0x00000018u);
L_02703536: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_02703538: /* 5095 */
    r[5] = hss_load32(c->sp + 0x00000024u);
L_0270353a: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_0270353c: /* 0913 */
    condition = hss_condition(c, 4);
    r[3] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02703562; }
    goto L_02703540;
L_0270353e: /* 6c03 */
    r[3] = 0x00000000u;
L_02703540: /* 5084 */
    r[4] = hss_load32(c->sp + 0x00000020u);
L_02703542: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02703544: /* a944 */
    r[4] = (int)(short)r[4];
L_02703546: /* 5c84 */
    hss_store32(c->sp + 0x00000020u, r[4]);
L_02703548: /* 2e14 */
    r[4] = r[1];
L_0270354a: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270354c: /* a941 */
    r[1] = (int)(short)r[4];
L_0270354e: /* 5084 */
    r[4] = hss_load32(c->sp + 0x00000020u);
L_02703550: /* 2a04 */
    hss_sub(c, r[4], r[0]);
L_02703552: /* 0b09 */
    condition = hss_condition(c, 5);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_02703564; }
    goto L_02703556;
L_02703554: /* 2e24 */
    r[4] = r[2];
L_02703556: /* 5034 */
    r[4] = hss_load32(c->sp + 0x0000000cu);
L_02703558: /* 2214 */
    r[4] = hss_add(c, r[4], r[1]);
L_0270355a: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000000u);
L_0270355c: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270355e: /* 1bb5 */
    condition = hss_condition(c, 13);
    r[5] = r[2]; /* delay slot */
    if (condition) { goto L_027034c8; }
    goto L_02703562;
L_02703560: /* 2e25 */
    r[5] = r[2];
L_02703562: /* 2e24 */
    r[4] = r[2];
L_02703564: /* 5085 */
    r[5] = hss_load32(c->sp + 0x00000020u);
L_02703566: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02703568: /* 6c05 */
    r[5] = 0x00000000u;
L_0270356a: /* 3445 */
    hss_store8(r[4] + 0x00000000u, r[5]);
L_0270356c: /* 2e14 */
    r[4] = r[1];
L_0270356e: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02703570: /* a944 */
    r[4] = (int)(short)r[4];
L_02703572: /* 5c84 */
    hss_store32(c->sp + 0x00000020u, r[4]);
L_02703574: /* 6c01 */
    r[1] = 0x00000000u;
L_02703576: /* 5c91 */
    hss_store32(c->sp + 0x00000024u, r[1]);
L_02703578: /* 1e54 */
    goto L_02703620;
L_0270357a: /* 5094 */
    r[4] = hss_load32(c->sp + 0x00000024u);
L_0270357c: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_0270357e: /* 1d5f */
    hss_push(c, 0x02703586u);
    r[6] = r[0]; /* delay slot */
    hss_GamFindStrLine(c, 0x02703640u);
    goto L_02703586;
L_02703584: /* 2e06 */
    r[6] = r[0];
L_02703586: /* a943 */
    r[3] = (int)(short)r[4];
L_02703588: /* 50b6 */
    r[6] = hss_load32(c->sp + 0x0000002cu);
L_0270358a: /* 2e07 */
    r[7] = r[0];
L_0270358c: /* 1d4f */
    hss_push(c, 0x02703594u);
    r[8] = r[3]; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02703594;
L_02703592: /* 2e38 */
    r[8] = r[3];
L_02703594: /* 2e35 */
    r[5] = r[3];
L_02703596: /* 50b6 */
    r[6] = hss_load32(c->sp + 0x0000002cu);
L_02703598: /* 2265 */
    r[5] = hss_add(c, r[5], r[6]);
L_0270359a: /* 2e54 */
    r[4] = r[5];
L_0270359c: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_0270359e: /* 6c06 */
    r[6] = 0x00000000u;
L_027035a0: /* 3446 */
    hss_store8(r[4] + 0x00000000u, r[6]);
L_027035a2: /* 6425 */
    r[5] = hss_sub(c, r[5], 0x00000002u);
L_027035a4: /* 2454 */
    r[4] = hss_load8(r[5] + 0x00000000u);
L_027035a6: /* 68d4 */
    hss_sub(c, r[4], 0x0000000du);
L_027035a8: /* 1a02 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_027035ac; }
L_027035aa: /* 3456 */
    hss_store8(r[5] + 0x00000000u, r[6]);
L_027035ac: /* 5054 */
    r[4] = hss_load32(c->sp + 0x00000014u);
L_027035ae: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027035b0: /* 1919 */
    condition = hss_condition(c, 12);
    r[6] = r[4]; /* delay slot */
    if (condition) { goto L_027035e2; }
    goto L_027035b4;
L_027035b2: /* 2e46 */
    r[6] = r[4];
L_027035b4: /* 5055 */
    r[5] = hss_load32(c->sp + 0x00000014u);
L_027035b6: /* 6815 */
    hss_sub(c, r[5], 0x00000001u);
L_027035b8: /* 1a09 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_027035ca; }
L_027035ba: /* 50b6 */
    r[6] = hss_load32(c->sp + 0x0000002cu);
L_027035bc: /* 1c2b */
    hss_push(c, 0x027035c2u);
    hss_0271a416(c, 0x0271a416u);
L_027035c2: /* 50a6 */
    r[6] = hss_load32(c->sp + 0x00000028u);
L_027035c4: /* 2646 */
    r[6] = hss_sub(c, r[6], r[4]);
L_027035c6: /* 1f0d */
    r[4] = r[6]; /* delay slot */
    goto L_027035e0;
L_027035c8: /* 2e64 */
    r[4] = r[6];
L_027035ca: /* 50b6 */
    r[6] = hss_load32(c->sp + 0x0000002cu);
L_027035cc: /* 1c23 */
    hss_push(c, 0x027035d2u);
    hss_0271a416(c, 0x0271a416u);
L_027035d2: /* 4825 */
    r[5] = (int)(short)hss_load16(c->sp + 0x00000004u);
L_027035d4: /* aa54 */
    hss_multiply(c, r[4], r[5], 2);
L_027035d6: /* a424 */
    r[4] = c->alr;
L_027035d8: /* 50a5 */
    r[5] = hss_load32(c->sp + 0x00000028u);
L_027035da: /* 2645 */
    r[5] = hss_sub(c, r[5], r[4]);
L_027035dc: /* 2e54 */
    r[4] = r[5];
L_027035de: /* 8814 */
    r[4] = r[4] >> 1; hss_nz(c, r[4]);
L_027035e0: /* a946 */
    r[6] = (int)(short)r[4];
L_027035e2: /* 5025 */
    r[5] = hss_load32(c->sp + 0x00000008u);
L_027035e4: /* 2c54 */
    r[4] = hss_load16(r[5] + 0x00000000u);
L_027035e6: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_027035e8: /* 4834 */
    r[4] = (int)(short)hss_load16(c->sp + 0x00000006u);
L_027035ea: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_027035ec: /* aa41 */
    hss_multiply(c, r[1], r[4], 2);
L_027035ee: /* a424 */
    r[4] = c->alr;
L_027035f0: /* 2c57 */
    r[7] = hss_load16(r[5] + 0x00000002u);
L_027035f4: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_027035f6: /* 6c14 */
    r[4] = 0x00000001u;
L_027035f8: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_027035fa: /* a966 */
    r[6] = (int)(short)r[6];
L_027035fc: /* 50b8 */
    r[8] = hss_load32(c->sp + 0x0000002cu);
L_027035fe: /* 5049 */
    r[9] = hss_load32(c->sp + 0x00000010u);
L_02703600: /* 1dfa */
    hss_push(c, 0x02703608u);
    r[7] = (int)(short)r[7]; /* delay slot */
    hss_027017f8(c, 0x027017f8u);
    goto L_02703608;
L_02703606: /* a977 */
    r[7] = (int)(short)r[7];
L_02703608: /* 5094 */
    r[4] = hss_load32(c->sp + 0x00000024u);
L_0270360a: /* 2234 */
    r[4] = hss_add(c, r[4], r[3]);
L_0270360c: /* a944 */
    r[4] = (int)(short)r[4];
L_0270360e: /* 5c94 */
    hss_store32(c->sp + 0x00000024u, r[4]);
L_02703610: /* 2224 */
    r[4] = hss_add(c, r[4], r[2]);
L_02703612: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_02703614: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000000u);
L_02703616: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02703618: /* 1908 */
    condition = hss_condition(c, 12);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_02703628; }
    goto L_0270361c;
L_0270361a: /* 2e14 */
    r[4] = r[1];
L_0270361c: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270361e: /* a941 */
    r[1] = (int)(short)r[4];
L_02703620: /* 5066 */
    r[6] = hss_load32(c->sp + 0x00000018u);
L_02703622: /* 2a61 */
    hss_sub(c, r[1], r[6]);
L_02703624: /* 0dab */
    condition = hss_condition(c, 6);
    r[0] = r[2]; /* delay slot */
    if (condition) { goto L_0270357a; }
    goto L_02703628;
L_02703626: /* 2e20 */
    r[0] = r[2];
L_02703628: /* 1d12 */
    hss_push(c, 0x02703630u);
    r[6] = r[2]; /* delay slot */
    hss_02700450(c, 0x02700450u);
    goto L_02703630;
L_0270362e: /* 2e26 */
    r[6] = r[2];
L_02703630: /* 50b6 */
    r[6] = hss_load32(c->sp + 0x0000002cu);
L_02703632: /* 1c0d */
    hss_push(c, 0x02703638u);
    hss_02700450(c, 0x02700450u);
L_02703638: /* 5084 */
    r[4] = hss_load32(c->sp + 0x00000020u);
L_0270363a: /* 800c */
    c->sp += 48;
L_0270363c: /* 0243 */
    hss_popn(c, 3);
L_0270363e: /* 0640 */
    c->sp += 4;
    return;
    hss_GamFindStrLine(c, 0x02703640u); return;
}

/* C33 0x02703640: GamFindStrLine. ABI state preserved. */
void hss_GamFindStrLine(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02703640u: goto L_02703640;
    default: hss_fault(entry); return;
    }
L_02703640: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000000u);
L_02703642: /* 1f05 */
    r[5] = 0x00000000u; /* delay slot */
    goto L_0270364c;
L_02703644: /* 6c05 */
    r[5] = 0x00000000u;
L_02703646: /* 6015 */
    r[5] = hss_add(c, r[5], 0x00000001u);
L_02703648: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270364a: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000000u);
L_0270364c: /* 68a4 */
    hss_sub(c, r[4], 0x0000000au);
L_0270364e: /* 1904 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[4], 0x00000000u); /* delay slot */
    if (condition) { goto L_02703656; }
    goto L_02703652;
L_02703650: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02703652: /* 1bfa */
    condition = hss_condition(c, 13);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_02703646; }
    goto L_02703656;
L_02703654: /* 2e64 */
    r[4] = r[6];
L_02703656: /* 2e54 */
    r[4] = r[5];
L_02703658: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270365a: /* a944 */
    r[4] = (int)(short)r[4];
L_0270365c: /* 0640 */
    c->sp += 4;
    return;
    hss_GamGetMenuRect(c, 0x0270365eu); return;
}

/* C33 0x0270365e: GamGetMenuRect. ABI state preserved. */
void hss_GamGetMenuRect(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270365eu: goto L_0270365e;
    default: hss_fault(entry); return;
    }
L_0270365e: /* a966 */
    r[6] = (int)(short)r[6];
L_02703660: /* a977 */
    r[7] = (int)(short)r[7];
L_02703662: /* 6c04 */
    r[4] = 0x00000000u;
L_02703664: /* 3884 */
    hss_store16(r[8] + 0x00000000u, r[4]);
L_02703666: /* 3884 */
    hss_store16(r[8] + 0x00000002u, r[4]);
L_0270366a: /* 6c64 */
    r[4] = 0x00000006u;
L_0270366c: /* a246 */
    hss_multiply(c, r[6], r[4], 0);
L_0270366e: /* a426 */
    r[6] = c->alr;
L_02703670: /* 6076 */
    r[6] = hss_add(c, r[6], 0x00000007u);
L_02703672: /* 3886 */
    hss_store16(r[8] + 0x00000004u, r[6]);
L_02703676: /* 6cc4 */
    r[4] = 0x0000000cu;
L_02703678: /* a247 */
    hss_multiply(c, r[7], r[4], 0);
L_0270367a: /* a427 */
    r[7] = c->alr;
L_0270367c: /* 60c7 */
    r[7] = hss_add(c, r[7], 0x0000000cu);
L_0270367e: /* 3887 */
    hss_store16(r[8] + 0x00000006u, r[7]);
L_02703682: /* 0640 */
    c->sp += 4;
    return;
    hss_GamMenu(c, 0x02703684u); return;
}

/* C33 0x02703684: GamMenu. ABI state preserved. */
void hss_GamMenu(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02703684u: goto L_02703684;
    default: hss_fault(entry); return;
    }
L_02703684: /* 0203 */
    hss_pushn(c, 3);
L_02703686: /* 8419 */
    c->sp -= 100;
L_02703688: /* 2e71 */
    r[1] = r[7];
L_0270368a: /* 5d28 */
    hss_store32(c->sp + 0x00000048u, r[8]);
L_0270368c: /* 5d39 */
    hss_store32(c->sp + 0x0000004cu, r[9]);
L_0270368e: /* a966 */
    r[6] = (int)(short)r[6];
L_02703690: /* 5d16 */
    hss_store32(c->sp + 0x00000044u, r[6]);
L_02703692: /* 6c04 */
    r[4] = 0x00000000u;
L_02703694: /* 5d54 */
    hss_store32(c->sp + 0x00000054u, r[4]);
L_02703696: /* 2c14 */
    r[4] = hss_load16(r[1] + 0x00000004u);
L_0270369a: /* 2c15 */
    r[5] = hss_load16(r[1] + 0x00000000u);
L_0270369c: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_0270369e: /* a944 */
    r[4] = (int)(short)r[4];
L_027036a0: /* 5d74 */
    hss_store32(c->sp + 0x0000005cu, r[4]);
L_027036a2: /* 2c14 */
    r[4] = hss_load16(r[1] + 0x00000006u);
L_027036a6: /* 2c15 */
    r[5] = hss_load16(r[1] + 0x00000002u);
L_027036aa: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_027036ac: /* a944 */
    r[4] = (int)(short)r[4];
L_027036ae: /* 5d84 */
    hss_store32(c->sp + 0x00000060u, r[4]);
L_027036b0: /* 2814 */
    r[4] = (int)(short)hss_load16(r[1] + 0x00000000u);
L_027036b2: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027036b4: /* 0a06 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_027036c0; }
L_027036b6: /* 5155 */
    r[5] = hss_load32(c->sp + 0x00000054u);
L_027036b8: /* 3815 */
    hss_store16(r[1] + 0x00000000u, r[5]);
L_027036ba: /* 5174 */
    r[4] = hss_load32(c->sp + 0x0000005cu);
L_027036bc: /* 3814 */
    hss_store16(r[1] + 0x00000004u, r[4]);
L_027036c0: /* 2814 */
    r[4] = (int)(short)hss_load16(r[1] + 0x00000002u);
L_027036c4: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027036c6: /* 0b07 */
    condition = hss_condition(c, 5);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_027036d4; }
    goto L_027036ca;
L_027036c8: /* 6c04 */
    r[4] = 0x00000000u;
L_027036ca: /* 3814 */
    hss_store16(r[1] + 0x00000002u, r[4]);
L_027036ce: /* 5185 */
    r[5] = hss_load32(c->sp + 0x00000060u);
L_027036d0: /* 3815 */
    hss_store16(r[1] + 0x00000006u, r[5]);
L_027036d4: /* 2814 */
    r[4] = (int)(short)hss_load16(r[1] + 0x00000004u);
L_027036d8: /* 6804 */
    hss_sub(c, r[4], 0x00000140u);
L_027036dc: /* 0e0a */
    condition = hss_condition(c, 7);
    if (condition) { goto L_027036f0; }
L_027036de: /* 6c04 */
    r[4] = 0x00000140u;
L_027036e2: /* 3814 */
    hss_store16(r[1] + 0x00000004u, r[4]);
L_027036e6: /* 6c04 */
    r[4] = 0x00000140u;
L_027036ea: /* 5175 */
    r[5] = hss_load32(c->sp + 0x0000005cu);
L_027036ec: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_027036ee: /* 3814 */
    hss_store16(r[1] + 0x00000000u, r[4]);
L_027036f0: /* 2814 */
    r[4] = (int)(short)hss_load16(r[1] + 0x00000006u);
L_027036f4: /* 6b04 */
    hss_sub(c, r[4], 0x000000f0u);
L_027036f8: /* 0e0b */
    condition = hss_condition(c, 7);
    if (condition) { goto L_0270370e; }
L_027036fa: /* 6f04 */
    r[4] = 0x000000f0u;
L_027036fe: /* 3814 */
    hss_store16(r[1] + 0x00000006u, r[4]);
L_02703702: /* 6f04 */
    r[4] = 0x000000f0u;
L_02703706: /* 5185 */
    r[5] = hss_load32(c->sp + 0x00000060u);
L_02703708: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_0270370a: /* 3814 */
    hss_store16(r[1] + 0x00000002u, r[4]);
L_0270370e: /* 5114 */
    r[4] = hss_load32(c->sp + 0x00000044u);
L_02703710: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02703712: /* 0b12 */
    condition = hss_condition(c, 5);
    r[2] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02703736; }
    goto L_02703716;
L_02703714: /* 6c02 */
    r[2] = 0x00000000u;
L_02703716: /* 6c05 */
    r[5] = 0x00000000u;
L_02703718: /* 5d15 */
    hss_store32(c->sp + 0x00000044u, r[5]);
L_0270371a: /* 2816 */
    r[6] = (int)(short)hss_load16(r[1] + 0x00000000u);
L_0270371c: /* 2817 */
    r[7] = (int)(short)hss_load16(r[1] + 0x00000002u);
L_02703720: /* 2818 */
    r[8] = (int)(short)hss_load16(r[1] + 0x00000004u);
L_02703724: /* 2819 */
    r[9] = (int)(short)hss_load16(r[1] + 0x00000006u);
L_02703728: /* 6c14 */
    r[4] = 0x00000001u;
L_0270372a: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_0270372c: /* 5c15 */
    hss_store32(c->sp + 0x00000004u, r[5]);
L_0270372e: /* 1cd5 */
    hss_push(c, 0x02703734u);
    hss_027010dc(c, 0x027010dcu);
L_02703734: /* 1e39 */
    goto L_027037a6;
L_02703736: /* 5185 */
    r[5] = hss_load32(c->sp + 0x00000060u);
L_02703738: /* 2a52 */
    hss_sub(c, r[2], r[5]);
L_0270373a: /* 0a36 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_027037a6; }
L_0270373c: /* 1dbc */
    hss_push(c, 0x02703744u);
    r[6] = r[5]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02703744;
L_02703742: /* 2e56 */
    r[6] = r[5];
L_02703744: /* 5176 */
    r[6] = hss_load32(c->sp + 0x0000005cu);
L_02703746: /* 1db7 */
    hss_push(c, 0x0270374eu);
    r[3] = r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_0270374e;
L_0270374c: /* 2e43 */
    r[3] = r[4];
L_0270374e: /* 2e40 */
    r[0] = r[4];
L_02703750: /* 1db2 */
    hss_push(c, 0x02703758u);
    r[6] = r[2]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02703758;
L_02703756: /* 2e26 */
    r[6] = r[2];
L_02703758: /* 2e46 */
    r[6] = r[4];
L_0270375a: /* 1d49 */
    hss_push(c, 0x02703762u);
    r[7] = r[3]; /* delay slot */
    hss_0271a9f0(c, 0x0271a9f0u);
    goto L_02703762;
L_02703760: /* 2e37 */
    r[7] = r[3];
L_02703762: /* 2e46 */
    r[6] = r[4];
L_02703764: /* 1de1 */
    hss_push(c, 0x0270376cu);
    r[7] = r[0]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_0270376c;
L_0270376a: /* 2e07 */
    r[7] = r[0];
L_0270376c: /* 1d36 */
    hss_push(c, 0x02703774u);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02703774;
L_02703772: /* 2e46 */
    r[6] = r[4];
L_02703774: /* 2c18 */
    r[8] = hss_load16(r[1] + 0x00000000u);
L_02703776: /* 2248 */
    r[8] = hss_add(c, r[8], r[4]);
L_02703778: /* 2816 */
    r[6] = (int)(short)hss_load16(r[1] + 0x00000000u);
L_0270377a: /* 2817 */
    r[7] = (int)(short)hss_load16(r[1] + 0x00000002u);
L_0270377e: /* 2c14 */
    r[4] = hss_load16(r[1] + 0x00000002u);
L_02703782: /* 2e29 */
    r[9] = r[2];
L_02703784: /* 2249 */
    r[9] = hss_add(c, r[9], r[4]);
L_02703786: /* 6c14 */
    r[4] = 0x00000001u;
L_02703788: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_0270378a: /* 6c04 */
    r[4] = 0x00000000u;
L_0270378c: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_0270378e: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_02703790: /* a988 */
    r[8] = (int)(short)r[8];
L_02703792: /* 1d01 */
    hss_push(c, 0x0270379au);
    r[9] = (int)(short)r[9]; /* delay slot */
    hss_02700f98(c, 0x02700f98u);
    goto L_0270379a;
L_02703798: /* a999 */
    r[9] = (int)(short)r[9];
L_0270379a: /* 2e24 */
    r[4] = r[2];
L_0270379c: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270379e: /* a942 */
    r[2] = (int)(short)r[4];
L_027037a0: /* 5184 */
    r[4] = hss_load32(c->sp + 0x00000060u);
L_027037a2: /* 2a42 */
    hss_sub(c, r[2], r[4]);
L_027037a4: /* 0cd6 */
    condition = hss_condition(c, 6);
    if (condition) { goto L_02703750; }
L_027037a6: /* 2c14 */
    r[4] = hss_load16(r[1] + 0x00000000u);
L_027037a8: /* 6034 */
    r[4] = hss_add(c, r[4], 0x00000003u);
L_027037aa: /* 5a04 */
    hss_store16(c->sp + 0x00000040u, r[4]);
L_027037ac: /* 2c14 */
    r[4] = hss_load16(r[1] + 0x00000002u);
L_027037b0: /* 6034 */
    r[4] = hss_add(c, r[4], 0x00000003u);
L_027037b2: /* 5a14 */
    hss_store16(c->sp + 0x00000042u, r[4]);
L_027037b4: /* 2816 */
    r[6] = (int)(short)hss_load16(r[1] + 0x00000000u);
L_027037b6: /* 2817 */
    r[7] = (int)(short)hss_load16(r[1] + 0x00000002u);
L_027037ba: /* 2818 */
    r[8] = (int)(short)hss_load16(r[1] + 0x00000004u);
L_027037be: /* 2819 */
    r[9] = (int)(short)hss_load16(r[1] + 0x00000006u);
L_027037c2: /* 6c14 */
    r[4] = 0x00000001u;
L_027037c4: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_027037c6: /* 6c00 */
    r[0] = 0x00000000u;
L_027037c8: /* 5c10 */
    hss_store32(c->sp + 0x00000004u, r[0]);
L_027037ca: /* 5c20 */
    hss_store32(c->sp + 0x00000008u, r[0]);
L_027037cc: /* 1de4 */
    hss_push(c, 0x027037d4u);
    r[3] = r[0]; /* delay slot */
    hss_02700f98(c, 0x02700f98u);
    goto L_027037d4;
L_027037d2: /* 2e03 */
    r[3] = r[0];
L_027037d4: /* 4a06 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000040u);
L_027037d6: /* 4a17 */
    r[7] = (int)(short)hss_load16(c->sp + 0x00000042u);
L_027037d8: /* 2c18 */
    r[8] = hss_load16(r[1] + 0x00000004u);
L_027037dc: /* 6438 */
    r[8] = hss_sub(c, r[8], 0x00000003u);
L_027037de: /* 2c19 */
    r[9] = hss_load16(r[1] + 0x00000006u);
L_027037e2: /* 6439 */
    r[9] = hss_sub(c, r[9], 0x00000003u);
L_027037e4: /* 5c00 */
    hss_store32(c->sp + 0x00000000u, r[0]);
L_027037e6: /* 5c10 */
    hss_store32(c->sp + 0x00000004u, r[0]);
L_027037e8: /* a988 */
    r[8] = (int)(short)r[8];
L_027037ea: /* 1d77 */
    hss_push(c, 0x027037f2u);
    r[9] = (int)(short)r[9]; /* delay slot */
    hss_027010dc(c, 0x027010dcu);
    goto L_027037f2;
L_027037f0: /* a999 */
    r[9] = (int)(short)r[9];
L_027037f2: /* 5d40 */
    hss_store32(c->sp + 0x00000050u, r[0]);
L_027037f4: /* 5125 */
    r[5] = hss_load32(c->sp + 0x00000048u);
L_027037f6: /* 2454 */
    r[4] = hss_load8(r[5] + 0x00000000u);
L_027037f8: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027037fa: /* 1851 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270389c; }
L_027037fc: /* a412 */
    r[2] = c->sp;
L_027037fe: /* 60c2 */
    r[2] = hss_add(c, r[2], 0x0000000cu);
L_02703800: /* 5126 */
    r[6] = hss_load32(c->sp + 0x00000048u);
L_02703802: /* 1d1d */
    hss_push(c, 0x0270380au);
    r[6] = hss_add(c, r[6], r[0]); /* delay slot */
    hss_GamFindStrLine(c, 0x02703640u);
    goto L_0270380a;
L_02703808: /* 2206 */
    r[6] = hss_add(c, r[6], r[0]);
L_0270380a: /* a944 */
    r[4] = (int)(short)r[4];
L_0270380c: /* 5d44 */
    hss_store32(c->sp + 0x00000050u, r[4]);
L_0270380e: /* 6a74 */
    hss_sub(c, r[4], 0x00000027u);
L_02703812: /* 080d */
    condition = hss_condition(c, 4);
    if (condition) { goto L_02703a2e; }
L_02703816: /* a416 */
    r[6] = c->sp;
L_02703818: /* 60c6 */
    r[6] = hss_add(c, r[6], 0x0000000cu);
L_0270381a: /* 5127 */
    r[7] = hss_load32(c->sp + 0x00000048u);
L_0270381c: /* 2207 */
    r[7] = hss_add(c, r[7], r[0]);
L_0270381e: /* 1d06 */
    hss_push(c, 0x02703826u);
    r[8] = r[4]; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02703826;
L_02703824: /* 2e48 */
    r[8] = r[4];
L_02703826: /* 5144 */
    r[4] = hss_load32(c->sp + 0x00000050u);
L_02703828: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_0270382a: /* 2e25 */
    r[5] = r[2];
L_0270382c: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270382e: /* 2e54 */
    r[4] = r[5];
L_02703830: /* 6c06 */
    r[6] = 0x00000000u;
L_02703832: /* 3446 */
    hss_store8(r[4] + 0x00000000u, r[6]);
L_02703834: /* 5144 */
    r[4] = hss_load32(c->sp + 0x00000050u);
L_02703836: /* 6424 */
    r[4] = hss_sub(c, r[4], 0x00000002u);
L_02703838: /* 2e25 */
    r[5] = r[2];
L_0270383a: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270383c: /* 2454 */
    r[4] = hss_load8(r[5] + 0x00000000u);
L_0270383e: /* 68d4 */
    hss_sub(c, r[4], 0x0000000du);
L_02703840: /* 1a02 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02703844; }
L_02703842: /* 3456 */
    hss_store8(r[5] + 0x00000000u, r[6]);
L_02703844: /* 5134 */
    r[4] = hss_load32(c->sp + 0x0000004cu);
L_02703846: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02703848: /* 1906 */
    condition = hss_condition(c, 12);
    r[4] = hss_add(c, r[4], r[3]); /* delay slot */
    if (condition) { goto L_02703854; }
    goto L_0270384c;
L_0270384a: /* 2234 */
    r[4] = hss_add(c, r[4], r[3]);
L_0270384c: /* 2447 */
    r[7] = hss_load8(r[4] + 0x00000000u);
L_0270384e: /* 6807 */
    hss_sub(c, r[7], 0x00000000u);
L_02703850: /* 1904 */
    condition = hss_condition(c, 12);
    r[6] = 0x00000001u; /* delay slot */
    if (condition) { goto L_02703858; }
    goto L_02703854;
L_02703852: /* 6c16 */
    r[6] = 0x00000001u;
L_02703854: /* 6c36 */
    r[6] = 0x00000003u;
L_02703856: /* 6c07 */
    r[7] = 0x00000000u;
L_02703858: /* 1cf3 */
    hss_push(c, 0x0270385eu);
    hss_02701442(c, 0x02701442u);
L_0270385e: /* 2c16 */
    r[6] = hss_load16(r[1] + 0x00000000u);
L_02703860: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_02703862: /* 6ce4 */
    r[4] = 0x0000000eu;
L_02703864: /* a243 */
    hss_multiply(c, r[3], r[4], 0);
L_02703866: /* a424 */
    r[4] = c->alr;
L_02703868: /* 6044 */
    r[4] = hss_add(c, r[4], 0x00000004u);
L_0270386a: /* 2c17 */
    r[7] = hss_load16(r[1] + 0x00000002u);
L_0270386e: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_02703870: /* a966 */
    r[6] = (int)(short)r[6];
L_02703872: /* a977 */
    r[7] = (int)(short)r[7];
L_02703874: /* a418 */
    r[8] = c->sp;
L_02703876: /* 60c8 */
    r[8] = hss_add(c, r[8], 0x0000000cu);
L_02703878: /* 1d9d */
    hss_push(c, 0x02703880u);
    r[9] = 0x00000000u; /* delay slot */
    hss_027015b6(c, 0x027015b6u);
    goto L_02703880;
L_0270387e: /* 6c09 */
    r[9] = 0x00000000u;
L_02703880: /* 2e04 */
    r[4] = r[0];
L_02703882: /* 5145 */
    r[5] = hss_load32(c->sp + 0x00000050u);
L_02703884: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02703886: /* a940 */
    r[0] = (int)(short)r[4];
L_02703888: /* 2e05 */
    r[5] = r[0];
L_0270388a: /* 6415 */
    r[5] = hss_sub(c, r[5], 0x00000001u);
L_0270388c: /* 2e34 */
    r[4] = r[3];
L_0270388e: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02703890: /* a943 */
    r[3] = (int)(short)r[4];
L_02703892: /* 5124 */
    r[4] = hss_load32(c->sp + 0x00000048u);
L_02703894: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02703896: /* 2454 */
    r[4] = hss_load8(r[5] + 0x00000000u);
L_02703898: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270389a: /* 1ab3 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02703800; }
L_0270389c: /* 5d43 */
    hss_store32(c->sp + 0x00000050u, r[3]);
L_0270389e: /* 5115 */
    r[5] = hss_load32(c->sp + 0x00000044u);
L_027038a0: /* 2a35 */
    hss_sub(c, r[5], r[3]);
L_027038a2: /* 0f03 */
    condition = hss_condition(c, 7);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_027038a8; }
    goto L_027038a6;
L_027038a4: /* 6c04 */
    r[4] = 0x00000000u;
L_027038a6: /* 5d14 */
    hss_store32(c->sp + 0x00000044u, r[4]);
L_027038a8: /* 5113 */
    r[3] = hss_load32(c->sp + 0x00000044u);
L_027038aa: /* 2c14 */
    r[4] = hss_load16(r[1] + 0x00000004u);
L_027038ae: /* 6434 */
    r[4] = hss_sub(c, r[4], 0x00000003u);
L_027038b0: /* a944 */
    r[4] = (int)(short)r[4];
L_027038b2: /* 5d64 */
    hss_store32(c->sp + 0x00000058u, r[4]);
L_027038b4: /* 6ce5 */
    r[5] = 0x0000000eu;
L_027038b6: /* a253 */
    hss_multiply(c, r[3], r[5], 0);
L_027038b8: /* a425 */
    r[5] = c->alr;
L_027038ba: /* 4e14 */
    r[4] = hss_load16(c->sp + 0x00000042u);
L_027038bc: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027038be: /* a942 */
    r[2] = (int)(short)r[4];
L_027038c0: /* a416 */
    r[6] = c->sp;
L_027038c2: /* 6346 */
    r[6] = hss_add(c, r[6], 0x00000034u);
L_027038c4: /* 1c7a */
    hss_push(c, 0x027038cau);
    hss_027003bc(c, 0x027003bcu);
L_027038ca: /* 50d4 */
    r[4] = hss_load32(c->sp + 0x00000034u);
L_027038cc: /* 6904 */
    hss_sub(c, r[4], 0x00000010u);
L_027038ce: /* 1806 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_027038da; }
L_027038d0: /* 6844 */
    hss_sub(c, r[4], 0x00000144u);
L_027038d4: /* 188f */
    condition = hss_condition(c, 12);
    if (condition) { goto L_027039f4; }
L_027038d8: /* 1ef4 */
    goto L_027038c0;
L_027038da: /* 50e4 */
    r[4] = hss_load32(c->sp + 0x00000038u);
L_027038dc: /* 6a74 */
    hss_sub(c, r[4], 0x00000067u);
L_027038e0: /* 1813 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02703906; }
L_027038e2: /* 0906 */
    condition = hss_condition(c, 4);
    hss_sub(c, r[4], 0x00000001u); /* delay slot */
    if (condition) { goto L_027038ee; }
    goto L_027038e6;
L_027038e4: /* 6814 */
    hss_sub(c, r[4], 0x00000001u);
L_027038e6: /* 1932 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[4], 0x0000001cu); /* delay slot */
    if (condition) { goto L_0270394a; }
    goto L_027038ea;
L_027038e8: /* 69c4 */
    hss_sub(c, r[4], 0x0000001cu);
L_027038ea: /* 181f */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02703928; }
L_027038ec: /* 1e73 */
    goto L_027039d2;
L_027038ee: /* 6aa4 */
    hss_sub(c, r[4], 0x0000006au);
L_027038f2: /* 1811 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02703914; }
L_027038f4: /* 0805 */
    condition = hss_condition(c, 4);
    if (condition) { goto L_027038fe; }
L_027038f6: /* 6a94 */
    hss_sub(c, r[4], 0x00000069u);
L_027038fa: /* 1806 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02703906; }
L_027038fc: /* 1e6b */
    goto L_027039d2;
L_027038fe: /* 6ac4 */
    hss_sub(c, r[4], 0x0000006cu);
L_02703902: /* 1809 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02703914; }
L_02703904: /* 1e67 */
    goto L_027039d2;
L_02703906: /* 6803 */
    hss_sub(c, r[3], 0x00000000u);
L_02703908: /* 0903 */
    condition = hss_condition(c, 4);
    r[4] = r[3]; /* delay slot */
    if (condition) { goto L_0270390e; }
    goto L_0270390c;
L_0270390a: /* 2e34 */
    r[4] = r[3];
L_0270390c: /* 5144 */
    r[4] = hss_load32(c->sp + 0x00000050u);
L_0270390e: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_02703910: /* 1f61 */
    r[3] = (int)(short)r[4]; /* delay slot */
    goto L_027039d2;
L_02703912: /* a943 */
    r[3] = (int)(short)r[4];
L_02703914: /* 5144 */
    r[4] = hss_load32(c->sp + 0x00000050u);
L_02703916: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_02703918: /* 2a43 */
    hss_sub(c, r[3], r[4]);
L_0270391a: /* 0b05 */
    condition = hss_condition(c, 5);
    r[4] = r[3]; /* delay slot */
    if (condition) { goto L_02703924; }
    goto L_0270391e;
L_0270391c: /* 2e34 */
    r[4] = r[3];
L_0270391e: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02703920: /* 1f59 */
    r[3] = (int)(short)r[4]; /* delay slot */
    goto L_027039d2;
L_02703922: /* a943 */
    r[3] = (int)(short)r[4];
L_02703924: /* 1f57 */
    r[3] = 0x00000000u; /* delay slot */
    goto L_027039d2;
L_02703926: /* 6c03 */
    r[3] = 0x00000000u;
L_02703928: /* 5135 */
    r[5] = hss_load32(c->sp + 0x0000004cu);
L_0270392a: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_0270392c: /* 1906 */
    condition = hss_condition(c, 12);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_02703938; }
    goto L_02703930;
L_0270392e: /* 2e54 */
    r[4] = r[5];
L_02703930: /* 2234 */
    r[4] = hss_add(c, r[4], r[3]);
L_02703932: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000000u);
L_02703934: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02703936: /* 184e */
    condition = hss_condition(c, 12);
    if (condition) { goto L_027039d2; }
L_02703938: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271d338u);
L_0270393e: /* 1d8c */
    hss_push(c, 0x02703946u);
    r[6] = 0x00000000u; /* delay slot */
    hss_0270065a(c, 0x0270065au);
    goto L_02703946;
L_02703944: /* 6c06 */
    r[6] = 0x00000000u;
L_02703946: /* 1f76 */
    r[4] = (unsigned char)r[3]; /* delay slot */
    goto L_02703a32;
L_02703948: /* a534 */
    r[4] = (unsigned char)r[3];
L_0270394a: /* 6c14 */
    r[4] = 0x00000001u;
L_0270394c: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270394e: /* 1a38 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_027039be; }
L_02703950: /* 5182 */
    r[2] = hss_load32(c->sp + 0x00000060u);
L_02703952: /* 6802 */
    hss_sub(c, r[2], 0x00000000u);
L_02703954: /* 0e35 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_027039be; }
L_02703956: /* 1daf */
    hss_push(c, 0x0270395eu);
    r[6] = r[2]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_0270395e;
L_0270395c: /* 2e26 */
    r[6] = r[2];
L_0270395e: /* 5176 */
    r[6] = hss_load32(c->sp + 0x0000005cu);
L_02703960: /* 1daa */
    hss_push(c, 0x02703968u);
    r[3] = r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02703968;
L_02703966: /* 2e43 */
    r[3] = r[4];
L_02703968: /* 2e40 */
    r[0] = r[4];
L_0270396a: /* 1da5 */
    hss_push(c, 0x02703972u);
    r[6] = r[2]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02703972;
L_02703970: /* 2e26 */
    r[6] = r[2];
L_02703972: /* 2e46 */
    r[6] = r[4];
L_02703974: /* 1d3c */
    hss_push(c, 0x0270397cu);
    r[7] = r[3]; /* delay slot */
    hss_0271a9f0(c, 0x0271a9f0u);
    goto L_0270397c;
L_0270397a: /* 2e37 */
    r[7] = r[3];
L_0270397c: /* 2e46 */
    r[6] = r[4];
L_0270397e: /* 1dd4 */
    hss_push(c, 0x02703986u);
    r[7] = r[0]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_02703986;
L_02703984: /* 2e07 */
    r[7] = r[0];
L_02703986: /* 1d29 */
    hss_push(c, 0x0270398eu);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_0270398e;
L_0270398c: /* 2e46 */
    r[6] = r[4];
L_0270398e: /* 2c18 */
    r[8] = hss_load16(r[1] + 0x00000000u);
L_02703990: /* 2248 */
    r[8] = hss_add(c, r[8], r[4]);
L_02703992: /* 2816 */
    r[6] = (int)(short)hss_load16(r[1] + 0x00000000u);
L_02703994: /* 2817 */
    r[7] = (int)(short)hss_load16(r[1] + 0x00000002u);
L_02703998: /* 2c14 */
    r[4] = hss_load16(r[1] + 0x00000002u);
L_0270399c: /* 2e29 */
    r[9] = r[2];
L_0270399e: /* 2249 */
    r[9] = hss_add(c, r[9], r[4]);
L_027039a0: /* 6c34 */
    r[4] = 0x00000003u;
L_027039a2: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_027039a4: /* 6c04 */
    r[4] = 0x00000000u;
L_027039a6: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_027039a8: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_027039aa: /* a988 */
    r[8] = (int)(short)r[8];
L_027039ac: /* 1df4 */
    hss_push(c, 0x027039b4u);
    r[9] = (int)(short)r[9]; /* delay slot */
    hss_02700f98(c, 0x02700f98u);
    goto L_027039b4;
L_027039b2: /* a999 */
    r[9] = (int)(short)r[9];
L_027039b4: /* 2e24 */
    r[4] = r[2];
L_027039b6: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_027039b8: /* a942 */
    r[2] = (int)(short)r[4];
L_027039ba: /* 6802 */
    hss_sub(c, r[2], 0x00000000u);
L_027039bc: /* 08d7 */
    condition = hss_condition(c, 4);
    if (condition) { goto L_0270396a; }
L_027039be: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271d338u);
L_027039c4: /* 1d49 */
    hss_push(c, 0x027039ccu);
    r[6] = 0x00000000u; /* delay slot */
    hss_0270065a(c, 0x0270065au);
    goto L_027039cc;
L_027039ca: /* 6c06 */
    r[6] = 0x00000000u;
L_027039cc: /* 6ff4 */
    r[4] = 0x000000ffu;
L_027039d0: /* 1e31 */
    goto L_02703a32;
L_027039d2: /* 4a06 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000040u);
L_027039d4: /* 2e29 */
    r[9] = r[2];
L_027039d6: /* 60d9 */
    r[9] = hss_add(c, r[9], 0x0000000du);
L_027039d8: /* 6c00 */
    r[0] = 0x00000000u;
L_027039da: /* 5c00 */
    hss_store32(c->sp + 0x00000000u, r[0]);
L_027039dc: /* 5c10 */
    hss_store32(c->sp + 0x00000004u, r[0]);
L_027039de: /* 5c20 */
    hss_store32(c->sp + 0x00000008u, r[0]);
L_027039e0: /* 2e27 */
    r[7] = r[2];
L_027039e2: /* 5168 */
    r[8] = hss_load32(c->sp + 0x00000058u);
L_027039e4: /* 1dd8 */
    hss_push(c, 0x027039ecu);
    r[9] = (int)(short)r[9]; /* delay slot */
    hss_02700f98(c, 0x02700f98u);
    goto L_027039ec;
L_027039ea: /* a999 */
    r[9] = (int)(short)r[9];
L_027039ec: /* 5d50 */
    hss_store32(c->sp + 0x00000054u, r[0]);
L_027039ee: /* 1f63 */
    r[5] = 0x0000000eu; /* delay slot */
    goto L_027038b6;
L_027039f2: /* 6ce5 */
    r[5] = 0x0000000eu;
L_027039f4: /* 5155 */
    r[5] = hss_load32(c->sp + 0x00000054u);
L_027039f6: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_027039f8: /* 1b03 */
    condition = hss_condition(c, 13);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_027039fe; }
    goto L_027039fc;
L_027039fa: /* 6c04 */
    r[4] = 0x00000000u;
L_027039fc: /* 6c14 */
    r[4] = 0x00000001u;
L_027039fe: /* 5d54 */
    hss_store32(c->sp + 0x00000054u, r[4]);
L_02703a00: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02703a02: /* 1908 */
    condition = hss_condition(c, 12);
    r[9] = r[2]; /* delay slot */
    if (condition) { goto L_02703a12; }
    goto L_02703a06;
L_02703a04: /* 2e29 */
    r[9] = r[2];
L_02703a06: /* 4a06 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000040u);
L_02703a08: /* 60d9 */
    r[9] = hss_add(c, r[9], 0x0000000du);
L_02703a0a: /* 6c24 */
    r[4] = 0x00000002u;
L_02703a0c: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02703a0e: /* 1f06 */
    r[4] = 0x00000000u; /* delay slot */
    goto L_02703a1a;
L_02703a10: /* 6c04 */
    r[4] = 0x00000000u;
L_02703a12: /* 4a06 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000040u);
L_02703a14: /* 60d9 */
    r[9] = hss_add(c, r[9], 0x0000000du);
L_02703a16: /* 6c04 */
    r[4] = 0x00000000u;
L_02703a18: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02703a1a: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_02703a1c: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_02703a1e: /* 2e27 */
    r[7] = r[2];
L_02703a20: /* 5168 */
    r[8] = hss_load32(c->sp + 0x00000058u);
L_02703a22: /* 1db9 */
    hss_push(c, 0x02703a2au);
    r[9] = (int)(short)r[9]; /* delay slot */
    hss_02700f98(c, 0x02700f98u);
    goto L_02703a2a;
L_02703a28: /* a999 */
    r[9] = (int)(short)r[9];
L_02703a2a: /* 1e4a */
    goto L_027038c0;
L_02703a2e: /* 6fe4 */
    r[4] = 0x000000feu;
L_02703a32: /* 8019 */
    c->sp += 100;
L_02703a34: /* 0243 */
    hss_popn(c, 3);
L_02703a36: /* 0640 */
    c->sp += 4;
    return;
    hss_GamGetRowsAndLines(c, 0x02703a38u); return;
}

/* C33 0x02703a38: GamGetRowsAndLines. ABI state preserved. */
void hss_GamGetRowsAndLines(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02703a38u: goto L_02703a38;
    default: hss_fault(entry); return;
    }
L_02703a38: /* 0203 */
    hss_pushn(c, 3);
L_02703a3a: /* 8402 */
    c->sp -= 8;
L_02703a3c: /* 5c06 */
    hss_store32(c->sp + 0x00000000u, r[6]);
L_02703a3e: /* 2e73 */
    r[3] = r[7];
L_02703a40: /* 2e80 */
    r[0] = r[8];
L_02703a42: /* 6c01 */
    r[1] = 0x00000000u;
L_02703a44: /* 3831 */
    hss_store16(r[3] + 0x00000000u, r[1]);
L_02703a46: /* 5c11 */
    hss_store32(c->sp + 0x00000004u, r[1]);
L_02703a48: /* 2404 */
    r[4] = hss_load8(r[0] + 0x00000000u);
L_02703a4a: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02703a4c: /* 1922 */
    condition = hss_condition(c, 12);
    r[2] = r[1]; /* delay slot */
    if (condition) { goto L_02703a90; }
    goto L_02703a50;
L_02703a4e: /* 2e12 */
    r[2] = r[1];
L_02703a50: /* 2c34 */
    r[4] = hss_load16(r[3] + 0x00000000u);
L_02703a52: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02703a54: /* 3834 */
    hss_store16(r[3] + 0x00000000u, r[4]);
L_02703a56: /* 2e06 */
    r[6] = r[0];
L_02703a58: /* 1df2 */
    hss_push(c, 0x02703a60u);
    r[6] = hss_add(c, r[6], r[2]); /* delay slot */
    hss_GamFindStrLine(c, 0x02703640u);
    goto L_02703a60;
L_02703a5e: /* 2226 */
    r[6] = hss_add(c, r[6], r[2]);
L_02703a60: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_02703a62: /* 1b0a */
    condition = hss_condition(c, 13);
    r[5] = (int)(short)r[4]; /* delay slot */
    if (condition) { goto L_02703a76; }
    goto L_02703a66;
L_02703a64: /* a945 */
    r[5] = (int)(short)r[4];
L_02703a66: /* 2e54 */
    r[4] = r[5];
L_02703a68: /* 2204 */
    r[4] = hss_add(c, r[4], r[0]);
L_02703a6a: /* 6424 */
    r[4] = hss_sub(c, r[4], 0x00000002u);
L_02703a6c: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000000u);
L_02703a6e: /* 68d4 */
    hss_sub(c, r[4], 0x0000000du);
L_02703a70: /* 1b03 */
    condition = hss_condition(c, 13);
    r[1] = 0x00000001u; /* delay slot */
    if (condition) { goto L_02703a76; }
    goto L_02703a74;
L_02703a72: /* 6c11 */
    r[1] = 0x00000001u;
L_02703a74: /* 6c21 */
    r[1] = 0x00000002u;
L_02703a76: /* 5014 */
    r[4] = hss_load32(c->sp + 0x00000004u);
L_02703a78: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_02703a7a: /* 0f03 */
    condition = hss_condition(c, 7);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_02703a80; }
    goto L_02703a7e;
L_02703a7c: /* 2e24 */
    r[4] = r[2];
L_02703a7e: /* 5c15 */
    hss_store32(c->sp + 0x00000004u, r[5]);
L_02703a80: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02703a82: /* a942 */
    r[2] = (int)(short)r[4];
L_02703a84: /* 2e24 */
    r[4] = r[2];
L_02703a86: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_02703a88: /* 2204 */
    r[4] = hss_add(c, r[4], r[0]);
L_02703a8a: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000000u);
L_02703a8c: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02703a8e: /* 1ae1 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02703a50; }
L_02703a90: /* 5014 */
    r[4] = hss_load32(c->sp + 0x00000004u);
L_02703a92: /* 2614 */
    r[4] = hss_sub(c, r[4], r[1]);
L_02703a94: /* 5005 */
    r[5] = hss_load32(c->sp + 0x00000000u);
L_02703a96: /* 3854 */
    hss_store16(r[5] + 0x00000000u, r[4]);
L_02703a98: /* 8002 */
    c->sp += 8;
L_02703a9a: /* 0243 */
    hss_popn(c, 3);
L_02703a9c: /* 0640 */
    c->sp += 4;
    return;
    hss_GamMsgBoxEx(c, 0x02703a9eu); return;
}

/* C33 0x02703a9e: GamMsgBoxEx. ABI state preserved. */
void hss_GamMsgBoxEx(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02703a9eu: goto L_02703a9e;
    default: hss_fault(entry); return;
    }
L_02703a9e: /* 0203 */
    hss_pushn(c, 3);
L_02703aa0: /* 840e */
    c->sp -= 56;
L_02703aa2: /* 5cd7 */
    hss_store32(c->sp + 0x00000034u, r[7]);
L_02703aa4: /* a580 */
    r[0] = (unsigned char)r[8];
L_02703aa6: /* 2e04 */
    r[4] = r[0];
L_02703aa8: /* 7014 */
    r[4] = r[4] & 0x00000001u; hss_nz(c, r[4]);
L_02703aaa: /* 1913 */
    condition = hss_condition(c, 12);
    r[1] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02703ad0; }
    goto L_02703aae;
L_02703aac: /* 6c01 */
    r[1] = 0x00000000u;
L_02703aae: /* 6dc6 */
    r[6] = 0x0000005cu;
L_02703ab2: /* 1cb7 */
    hss_push(c, 0x02703ab8u);
    hss_ConGetRes(c, 0x02712424u);
L_02703ab8: /* a415 */
    r[5] = c->sp;
L_02703aba: /* 6185 */
    r[5] = hss_add(c, r[5], 0x00000018u);
L_02703abc: /* 2946 */
    r[6] = (int)(short)hss_load16(r[4]); r[4] += 2;
L_02703abe: /* 2947 */
    r[7] = (int)(short)hss_load16(r[4]); r[4] += 2;
L_02703ac0: /* 3956 */
    hss_store16(r[5], r[6]); r[5] += 2;
L_02703ac2: /* 3957 */
    hss_store16(r[5], r[7]); r[5] += 2;
L_02703ac4: /* 6c14 */
    r[4] = 0x00000001u;
L_02703ac6: /* 54c4 */
    hss_store8(c->sp + 0x0000000cu, r[4]);
L_02703ac8: /* 6db4 */
    r[4] = 0x0000005bu;
L_02703acc: /* 5884 */
    hss_store16(c->sp + 0x00000010u, r[4]);
L_02703ace: /* 6c11 */
    r[1] = 0x00000001u;
L_02703ad0: /* 2e04 */
    r[4] = r[0];
L_02703ad2: /* 7024 */
    r[4] = r[4] & 0x00000002u; hss_nz(c, r[4]);
L_02703ad4: /* 1921 */
    condition = hss_condition(c, 12);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_02703b16; }
    goto L_02703ad8;
L_02703ad6: /* 2e04 */
    r[4] = r[0];
L_02703ad8: /* 6d96 */
    r[6] = 0x00000059u;
L_02703adc: /* 1ca2 */
    hss_push(c, 0x02703ae2u);
    hss_ConGetRes(c, 0x02712424u);
L_02703ae2: /* a415 */
    r[5] = c->sp;
L_02703ae4: /* 6185 */
    r[5] = hss_add(c, r[5], 0x00000018u);
L_02703ae6: /* 2e16 */
    r[6] = r[1];
L_02703ae8: /* 8c26 */
    r[6] = r[6] << 2; hss_nz(c, r[6]);
L_02703aea: /* 2265 */
    r[5] = hss_add(c, r[5], r[6]);
L_02703aec: /* 2946 */
    r[6] = (int)(short)hss_load16(r[4]); r[4] += 2;
L_02703aee: /* 2947 */
    r[7] = (int)(short)hss_load16(r[4]); r[4] += 2;
L_02703af0: /* 3956 */
    hss_store16(r[5], r[6]); r[5] += 2;
L_02703af2: /* 3957 */
    hss_store16(r[5], r[7]); r[5] += 2;
L_02703af4: /* a415 */
    r[5] = c->sp;
L_02703af6: /* 2215 */
    r[5] = hss_add(c, r[5], r[1]);
L_02703af8: /* 6c24 */
    r[4] = 0x00000002u;
L_02703afa: /* 3454 */
    hss_store8(r[5] + 0x0000000cu, r[4]);
L_02703afe: /* 2e14 */
    r[4] = r[1];
L_02703b00: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_02703b02: /* a415 */
    r[5] = c->sp;
L_02703b04: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02703b06: /* 6d64 */
    r[4] = 0x00000056u;
L_02703b0a: /* 3854 */
    hss_store16(r[5] + 0x00000010u, r[4]);
L_02703b0e: /* 2e14 */
    r[4] = r[1];
L_02703b10: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02703b12: /* a541 */
    r[1] = (unsigned char)r[4];
L_02703b14: /* 2e04 */
    r[4] = r[0];
L_02703b16: /* 7044 */
    r[4] = r[4] & 0x00000004u; hss_nz(c, r[4]);
L_02703b18: /* 181f */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02703b56; }
L_02703b1a: /* 6da6 */
    r[6] = 0x0000005au;
L_02703b1e: /* 1c81 */
    hss_push(c, 0x02703b24u);
    hss_ConGetRes(c, 0x02712424u);
L_02703b24: /* a415 */
    r[5] = c->sp;
L_02703b26: /* 6185 */
    r[5] = hss_add(c, r[5], 0x00000018u);
L_02703b28: /* 2e16 */
    r[6] = r[1];
L_02703b2a: /* 8c26 */
    r[6] = r[6] << 2; hss_nz(c, r[6]);
L_02703b2c: /* 2265 */
    r[5] = hss_add(c, r[5], r[6]);
L_02703b2e: /* 2946 */
    r[6] = (int)(short)hss_load16(r[4]); r[4] += 2;
L_02703b30: /* 2947 */
    r[7] = (int)(short)hss_load16(r[4]); r[4] += 2;
L_02703b32: /* 3956 */
    hss_store16(r[5], r[6]); r[5] += 2;
L_02703b34: /* 3957 */
    hss_store16(r[5], r[7]); r[5] += 2;
L_02703b36: /* a415 */
    r[5] = c->sp;
L_02703b38: /* 2215 */
    r[5] = hss_add(c, r[5], r[1]);
L_02703b3a: /* 6c44 */
    r[4] = 0x00000004u;
L_02703b3c: /* 3454 */
    hss_store8(r[5] + 0x0000000cu, r[4]);
L_02703b40: /* 2e14 */
    r[4] = r[1];
L_02703b42: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_02703b44: /* a415 */
    r[5] = c->sp;
L_02703b46: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02703b48: /* 6d74 */
    r[4] = 0x00000057u;
L_02703b4c: /* 3854 */
    hss_store16(r[5] + 0x00000010u, r[4]);
L_02703b50: /* 2e14 */
    r[4] = r[1];
L_02703b52: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02703b54: /* a541 */
    r[1] = (unsigned char)r[4];
L_02703b56: /* 6db6 */
    r[6] = 0x0000005bu;
L_02703b5a: /* a417 */
    r[7] = c->sp;
L_02703b5c: /* 6307 */
    r[7] = hss_add(c, r[7], 0x00000030u);
L_02703b5e: /* a418 */
    r[8] = c->sp;
L_02703b60: /* 6328 */
    r[8] = hss_add(c, r[8], 0x00000032u);
L_02703b62: /* 1db8 */
    hss_push(c, 0x02703b6au);
    r[0] = 0x00000000u; /* delay slot */
    hss_ConGetPicSize(c, 0x027124d6u);
    goto L_02703b6a;
L_02703b68: /* 6c00 */
    r[0] = 0x00000000u;
L_02703b6a: /* 6d86 */
    r[6] = 0x00000058u;
L_02703b6e: /* 1c59 */
    hss_push(c, 0x02703b74u);
    hss_ConGetRes(c, 0x02712424u);
L_02703b74: /* 2847 */
    r[7] = (int)(short)hss_load16(r[4] + 0x00000000u);
L_02703b76: /* 2848 */
    r[8] = (int)(short)hss_load16(r[4] + 0x00000002u);
L_02703b7a: /* 6c14 */
    r[4] = 0x00000001u;
L_02703b7c: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02703b7e: /* 6d56 */
    r[6] = 0x00000055u;
L_02703b82: /* 30f9 */
    r[9] = hss_load32(r[15] + 0x0271d338u);
L_02703b88: /* 1c61 */
    hss_push(c, 0x02703b8eu);
    hss_ConShowResPic(c, 0x0271244eu);
L_02703b8e: /* 2a10 */
    hss_sub(c, r[0], r[1]);
L_02703b90: /* 1322 */
    condition = hss_condition(c, 9);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_02703bd4; }
    goto L_02703b94;
L_02703b92: /* 2e04 */
    r[4] = r[0];
L_02703b94: /* a413 */
    r[3] = c->sp;
L_02703b96: /* 6103 */
    r[3] = hss_add(c, r[3], 0x00000010u);
L_02703b98: /* a412 */
    r[2] = c->sp;
L_02703b9a: /* 6182 */
    r[2] = hss_add(c, r[2], 0x00000018u);
L_02703b9c: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_02703b9e: /* 2e35 */
    r[5] = r[3];
L_02703ba0: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02703ba2: /* 2e54 */
    r[4] = r[5];
L_02703ba4: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x00000000u);
L_02703ba6: /* 2e05 */
    r[5] = r[0];
L_02703ba8: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_02703baa: /* 2e24 */
    r[4] = r[2];
L_02703bac: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02703bae: /* 2847 */
    r[7] = (int)(short)hss_load16(r[4] + 0x00000000u);
L_02703bb0: /* a414 */
    r[4] = c->sp;
L_02703bb2: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02703bb4: /* 2848 */
    r[8] = (int)(short)hss_load16(r[4] + 0x0000001au);
L_02703bb8: /* 30f9 */
    r[9] = hss_load32(r[15] + 0x0271d338u);
L_02703bbe: /* 6c14 */
    r[4] = 0x00000001u;
L_02703bc0: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02703bc2: /* 1c44 */
    hss_push(c, 0x02703bc8u);
    hss_ConShowResPic(c, 0x0271244eu);
L_02703bc8: /* 2e04 */
    r[4] = r[0];
L_02703bca: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02703bcc: /* a540 */
    r[0] = (unsigned char)r[4];
L_02703bce: /* 2a10 */
    hss_sub(c, r[0], r[1]);
L_02703bd0: /* 15e6 */
    condition = hss_condition(c, 10);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_02703b9c; }
    goto L_02703bd4;
L_02703bd2: /* 2e04 */
    r[4] = r[0];
L_02703bd4: /* 6c00 */
    r[0] = 0x00000000u;
L_02703bd6: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271d338u);
L_02703bdc: /* 1d31 */
    hss_push(c, 0x02703be4u);
    r[6] = 0x00000003u; /* delay slot */
    hss_02701442(c, 0x02701442u);
    goto L_02703be4;
L_02703be2: /* 6c36 */
    r[6] = 0x00000003u;
L_02703be4: /* 6dd6 */
    r[6] = 0x0000005du;
L_02703be8: /* 1c1c */
    hss_push(c, 0x02703beeu);
    hss_ConGetRes(c, 0x02712424u);
L_02703bee: /* 2e46 */
    r[6] = r[4];
L_02703bf0: /* 50d7 */
    r[7] = hss_load32(c->sp + 0x00000034u);
L_02703bf2: /* 30f8 */
    r[8] = hss_load32(r[15] + 0x0271d338u);
L_02703bf8: /* 1db9 */
    hss_push(c, 0x02703c00u);
    r[9] = r[0]; /* delay slot */
    hss_GamRectPrint(c, 0x0270336eu);
    goto L_02703c00;
L_02703bfe: /* 2e09 */
    r[9] = r[0];
L_02703c00: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271d338u);
L_02703c06: /* 1d28 */
    hss_push(c, 0x02703c0eu);
    r[6] = r[0]; /* delay slot */
    hss_0270065a(c, 0x0270065au);
    goto L_02703c0e;
L_02703c0c: /* 2e06 */
    r[6] = r[0];
L_02703c0e: /* 48c6 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000018u);
L_02703c10: /* 48d7 */
    r[7] = (int)(short)hss_load16(c->sp + 0x0000001au);
L_02703c12: /* 4cc8 */
    r[8] = hss_load16(c->sp + 0x00000018u);
L_02703c14: /* 4d84 */
    r[4] = hss_load16(c->sp + 0x00000030u);
L_02703c16: /* 2248 */
    r[8] = hss_add(c, r[8], r[4]);
L_02703c18: /* 4cd9 */
    r[9] = hss_load16(c->sp + 0x0000001au);
L_02703c1a: /* 4d94 */
    r[4] = hss_load16(c->sp + 0x00000032u);
L_02703c1c: /* 2249 */
    r[9] = hss_add(c, r[9], r[4]);
L_02703c1e: /* 6c34 */
    r[4] = 0x00000003u;
L_02703c20: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02703c22: /* 5c10 */
    hss_store32(c->sp + 0x00000004u, r[0]);
L_02703c24: /* 5c20 */
    hss_store32(c->sp + 0x00000008u, r[0]);
L_02703c26: /* a988 */
    r[8] = (int)(short)r[8];
L_02703c28: /* 1db6 */
    hss_push(c, 0x02703c30u);
    r[9] = (int)(short)r[9]; /* delay slot */
    hss_02700f98(c, 0x02700f98u);
    goto L_02703c30;
L_02703c2e: /* a999 */
    r[9] = (int)(short)r[9];
L_02703c30: /* a416 */
    r[6] = c->sp;
L_02703c32: /* 6246 */
    r[6] = hss_add(c, r[6], 0x00000024u);
L_02703c34: /* 1cc2 */
    hss_push(c, 0x02703c3au);
    hss_027003bc(c, 0x027003bcu);
L_02703c3a: /* 5094 */
    r[4] = hss_load32(c->sp + 0x00000024u);
L_02703c3c: /* 6904 */
    hss_sub(c, r[4], 0x00000010u);
L_02703c3e: /* 1af9 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02703c30; }
L_02703c40: /* 50a4 */
    r[4] = hss_load32(c->sp + 0x00000028u);
L_02703c42: /* 69c4 */
    hss_sub(c, r[4], 0x0000001cu);
L_02703c44: /* 191e */
    condition = hss_condition(c, 12);
    hss_sub(c, r[4], 0x0000001cu); /* delay slot */
    if (condition) { goto L_02703c80; }
    goto L_02703c48;
L_02703c46: /* 69c4 */
    hss_sub(c, r[4], 0x0000001cu);
L_02703c48: /* 0904 */
    condition = hss_condition(c, 4);
    hss_sub(c, r[4], 0x00000001u); /* delay slot */
    if (condition) { goto L_02703c50; }
    goto L_02703c4c;
L_02703c4a: /* 6814 */
    hss_sub(c, r[4], 0x00000001u);
L_02703c4c: /* 181f */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02703c8a; }
L_02703c4e: /* 1e21 */
    goto L_02703c90;
L_02703c50: /* 6a94 */
    hss_sub(c, r[4], 0x00000069u);
L_02703c54: /* 1907 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[0], 0x00000000u); /* delay slot */
    if (condition) { goto L_02703c62; }
    goto L_02703c58;
L_02703c56: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_02703c58: /* 6aa4 */
    hss_sub(c, r[4], 0x0000006au);
L_02703c5c: /* 1909 */
    condition = hss_condition(c, 12);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_02703c6e; }
    goto L_02703c60;
L_02703c5e: /* 2e14 */
    r[4] = r[1];
L_02703c60: /* 1e18 */
    goto L_02703c90;
L_02703c62: /* 1903 */
    condition = hss_condition(c, 12);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_02703c68; }
    goto L_02703c66;
L_02703c64: /* 2e14 */
    r[4] = r[1];
L_02703c66: /* 2e04 */
    r[4] = r[0];
L_02703c68: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_02703c6a: /* 1f13 */
    r[0] = (unsigned char)r[4]; /* delay slot */
    goto L_02703c90;
L_02703c6c: /* a540 */
    r[0] = (unsigned char)r[4];
L_02703c6e: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_02703c70: /* 2a40 */
    hss_sub(c, r[0], r[4]);
L_02703c72: /* 0b05 */
    condition = hss_condition(c, 5);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_02703c7c; }
    goto L_02703c76;
L_02703c74: /* 2e04 */
    r[4] = r[0];
L_02703c76: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02703c78: /* 1f0c */
    r[0] = (unsigned char)r[4]; /* delay slot */
    goto L_02703c90;
L_02703c7a: /* a540 */
    r[0] = (unsigned char)r[4];
L_02703c7c: /* 1f0a */
    r[0] = 0x00000000u; /* delay slot */
    goto L_02703c90;
L_02703c7e: /* 6c00 */
    r[0] = 0x00000000u;
L_02703c80: /* a414 */
    r[4] = c->sp;
L_02703c82: /* 2204 */
    r[4] = hss_add(c, r[4], r[0]);
L_02703c84: /* 2444 */
    r[4] = hss_load8(r[4] + 0x0000000cu);
L_02703c88: /* 1e22 */
    goto L_02703ccc;
L_02703c8a: /* 6c04 */
    r[4] = 0x00000080u;
L_02703c8e: /* 1e1f */
    goto L_02703ccc;
L_02703c90: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271d338u);
L_02703c96: /* 1de0 */
    hss_push(c, 0x02703c9eu);
    r[6] = 0x00000000u; /* delay slot */
    hss_0270065a(c, 0x0270065au);
    goto L_02703c9e;
L_02703c9c: /* 6c06 */
    r[6] = 0x00000000u;
L_02703c9e: /* a414 */
    r[4] = c->sp;
L_02703ca0: /* 6184 */
    r[4] = hss_add(c, r[4], 0x00000018u);
L_02703ca2: /* 2e07 */
    r[7] = r[0];
L_02703ca4: /* 8c27 */
    r[7] = r[7] << 2; hss_nz(c, r[7]);
L_02703ca6: /* 2274 */
    r[4] = hss_add(c, r[4], r[7]);
L_02703ca8: /* 2846 */
    r[6] = (int)(short)hss_load16(r[4] + 0x00000000u);
L_02703caa: /* a415 */
    r[5] = c->sp;
L_02703cac: /* 61a5 */
    r[5] = hss_add(c, r[5], 0x0000001au);
L_02703cae: /* 2275 */
    r[5] = hss_add(c, r[5], r[7]);
L_02703cb0: /* 2857 */
    r[7] = (int)(short)hss_load16(r[5] + 0x00000000u);
L_02703cb2: /* 2c48 */
    r[8] = hss_load16(r[4] + 0x00000000u);
L_02703cb4: /* 4d84 */
    r[4] = hss_load16(c->sp + 0x00000030u);
L_02703cb6: /* 2248 */
    r[8] = hss_add(c, r[8], r[4]);
L_02703cb8: /* 2c59 */
    r[9] = hss_load16(r[5] + 0x00000000u);
L_02703cba: /* 4d94 */
    r[4] = hss_load16(c->sp + 0x00000032u);
L_02703cbc: /* 2249 */
    r[9] = hss_add(c, r[9], r[4]);
L_02703cbe: /* 6c34 */
    r[4] = 0x00000003u;
L_02703cc0: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02703cc2: /* 6c04 */
    r[4] = 0x00000000u;
L_02703cc4: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_02703cc6: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_02703cc8: /* 1fb0 */
    r[8] = (int)(short)r[8]; /* delay slot */
    goto L_02703c28;
L_02703cca: /* a988 */
    r[8] = (int)(short)r[8];
L_02703ccc: /* 800e */
    c->sp += 56;
L_02703cce: /* 0243 */
    hss_popn(c, 3);
L_02703cd0: /* 0640 */
    c->sp += 4;
    return;
    hss_GamMsgBox(c, 0x02703cd2u); return;
}

/* C33 0x02703cd2: GamMsgBox. ABI state preserved. */
void hss_GamMsgBox(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02703cd2u: goto L_02703cd2;
    default: hss_fault(entry); return;
    }
L_02703cd2: /* 0203 */
    hss_pushn(c, 3);
L_02703cd4: /* 8405 */
    c->sp -= 20;
L_02703cd6: /* 2e63 */
    r[3] = r[6];
L_02703cd8: /* 6803 */
    hss_sub(c, r[3], 0x00000000u);
L_02703cda: /* 1893 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02703e02; }
L_02703cde: /* a416 */
    r[6] = c->sp;
L_02703ce0: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_02703ce2: /* 1d2e */
    hss_push(c, 0x02703ceau);
    r[7] = 0x00000000u; /* delay slot */
    hss_02701542(c, 0x02701542u);
    goto L_02703cea;
L_02703ce8: /* 6c07 */
    r[7] = 0x00000000u;
L_02703cea: /* 1d94 */
    hss_push(c, 0x02703cf2u);
    r[6] = r[3]; /* delay slot */
    hss_0271a416(c, 0x0271a416u);
    goto L_02703cf2;
L_02703cf0: /* 2e36 */
    r[6] = r[3];
L_02703cf2: /* a940 */
    r[0] = (int)(short)r[4];
L_02703cf4: /* 2e06 */
    r[6] = r[0];
L_02703cf6: /* 1d1a */
    hss_push(c, 0x02703cfeu);
    r[7] = 0x00000018u; /* delay slot */
    hss_0271b32e(c, 0x0271b32eu);
    goto L_02703cfe;
L_02703cfc: /* 6d87 */
    r[7] = 0x00000018u;
L_02703cfe: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02703d00: /* a942 */
    r[2] = (int)(short)r[4];
L_02703d02: /* 6812 */
    hss_sub(c, r[2], 0x00000001u);
L_02703d04: /* 1b0b */
    condition = hss_condition(c, 13);
    r[5] = 0x0000000cu; /* delay slot */
    if (condition) { goto L_02703d1a; }
    goto L_02703d08;
L_02703d06: /* 6cc5 */
    r[5] = 0x0000000cu;
L_02703d08: /* 4c84 */
    r[4] = hss_load16(c->sp + 0x00000010u);
L_02703d0a: /* a240 */
    hss_multiply(c, r[0], r[4], 0);
L_02703d0c: /* a424 */
    r[4] = c->alr;
L_02703d0e: /* 2e45 */
    r[5] = r[4];
L_02703d10: /* 9c15 */
    r[5] = hss_rotate(r[5], 1, 1); hss_nz(c, r[5]);
L_02703d12: /* 7015 */
    r[5] = r[5] & 0x00000001u; hss_nz(c, r[5]);
L_02703d14: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02703d16: /* 1f05 */
    r[4] = (int)r[4] >> 1; hss_nz(c, r[4]); /* delay slot */
    goto L_02703d20;
L_02703d18: /* 9014 */
    r[4] = (int)r[4] >> 1; hss_nz(c, r[4]);
L_02703d1a: /* 4c84 */
    r[4] = hss_load16(c->sp + 0x00000010u);
L_02703d1c: /* a254 */
    hss_multiply(c, r[4], r[5], 0);
L_02703d1e: /* a424 */
    r[4] = c->alr;
L_02703d20: /* 6e05 */
    r[5] = 0x000000a0u;
L_02703d24: /* 2645 */
    r[5] = hss_sub(c, r[5], r[4]);
L_02703d26: /* 5845 */
    hss_store16(c->sp + 0x00000008u, r[5]);
L_02703d28: /* 6204 */
    r[4] = hss_add(c, r[4], 0x000000a0u);
L_02703d2c: /* 5864 */
    hss_store16(c->sp + 0x0000000cu, r[4]);
L_02703d2e: /* 6c36 */
    r[6] = 0x00000183u;
L_02703d32: /* 1c77 */
    hss_push(c, 0x02703d38u);
    hss_ConGetRes(c, 0x02712424u);
L_02703d38: /* a411 */
    r[1] = c->sp;
L_02703d3a: /* 6101 */
    r[1] = hss_add(c, r[1], 0x00000010u);
L_02703d3c: /* 2c15 */
    r[5] = hss_load16(r[1] + 0x00000002u);
L_02703d40: /* a252 */
    hss_multiply(c, r[2], r[5], 0);
L_02703d42: /* a425 */
    r[5] = c->alr;
L_02703d44: /* 2e56 */
    r[6] = r[5];
L_02703d46: /* 9c16 */
    r[6] = hss_rotate(r[6], 1, 1); hss_nz(c, r[6]);
L_02703d48: /* 7016 */
    r[6] = r[6] & 0x00000001u; hss_nz(c, r[6]);
L_02703d4a: /* 2265 */
    r[5] = hss_add(c, r[5], r[6]);
L_02703d4c: /* 9015 */
    r[5] = (int)r[5] >> 1; hss_nz(c, r[5]);
L_02703d4e: /* 6f80 */
    r[0] = 0x00000078u;
L_02703d52: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_02703d54: /* 1d42 */
    hss_push(c, 0x02703d5cu);
    r[0] = hss_sub(c, r[0], r[5]); /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02703d5c;
L_02703d5a: /* 2650 */
    r[0] = hss_sub(c, r[0], r[5]);
L_02703d5c: /* 2640 */
    r[0] = hss_sub(c, r[0], r[4]);
L_02703d5e: /* 5850 */
    hss_store16(c->sp + 0x0000000au, r[0]);
L_02703d60: /* 6c36 */
    r[6] = 0x00000183u;
L_02703d64: /* 1c5e */
    hss_push(c, 0x02703d6au);
    hss_ConGetRes(c, 0x02712424u);
L_02703d6a: /* 2c10 */
    r[0] = hss_load16(r[1] + 0x00000002u);
L_02703d6e: /* a202 */
    hss_multiply(c, r[2], r[0], 0);
L_02703d70: /* a420 */
    r[0] = c->alr;
L_02703d72: /* 2e05 */
    r[5] = r[0];
L_02703d74: /* 9c15 */
    r[5] = hss_rotate(r[5], 1, 1); hss_nz(c, r[5]);
L_02703d76: /* 7015 */
    r[5] = r[5] & 0x00000001u; hss_nz(c, r[5]);
L_02703d78: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_02703d7a: /* 9010 */
    r[0] = (int)r[0] >> 1; hss_nz(c, r[0]);
L_02703d7c: /* 6380 */
    r[0] = hss_add(c, r[0], 0x00000078u);
L_02703d80: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_02703d82: /* 1d2b */
    hss_push(c, 0x02703d8au);
    r[1] = 0x00000000u; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02703d8a;
L_02703d88: /* 6c01 */
    r[1] = 0x00000000u;
L_02703d8a: /* 2640 */
    r[0] = hss_sub(c, r[0], r[4]);
L_02703d8c: /* 5870 */
    hss_store16(c->sp + 0x0000000eu, r[0]);
L_02703d8e: /* 4c46 */
    r[6] = hss_load16(c->sp + 0x00000008u);
L_02703d90: /* 6466 */
    r[6] = hss_sub(c, r[6], 0x00000006u);
L_02703d92: /* 4c57 */
    r[7] = hss_load16(c->sp + 0x0000000au);
L_02703d94: /* 6467 */
    r[7] = hss_sub(c, r[7], 0x00000006u);
L_02703d96: /* 4c68 */
    r[8] = hss_load16(c->sp + 0x0000000cu);
L_02703d98: /* 6078 */
    r[8] = hss_add(c, r[8], 0x00000007u);
L_02703d9a: /* 6070 */
    r[0] = hss_add(c, r[0], 0x00000007u);
L_02703d9c: /* 6c14 */
    r[4] = 0x00000001u;
L_02703d9e: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02703da0: /* 5c11 */
    hss_store32(c->sp + 0x00000004u, r[1]);
L_02703da2: /* a966 */
    r[6] = (int)(short)r[6];
L_02703da4: /* a977 */
    r[7] = (int)(short)r[7];
L_02703da6: /* a988 */
    r[8] = (int)(short)r[8];
L_02703da8: /* 1d98 */
    hss_push(c, 0x02703db0u);
    r[9] = (int)(short)r[0]; /* delay slot */
    hss_027010dc(c, 0x027010dcu);
    goto L_02703db0;
L_02703dae: /* a909 */
    r[9] = (int)(short)r[0];
L_02703db0: /* 4c46 */
    r[6] = hss_load16(c->sp + 0x00000008u);
L_02703db2: /* 6436 */
    r[6] = hss_sub(c, r[6], 0x00000003u);
L_02703db4: /* 4c57 */
    r[7] = hss_load16(c->sp + 0x0000000au);
L_02703db6: /* 6437 */
    r[7] = hss_sub(c, r[7], 0x00000003u);
L_02703db8: /* 4c68 */
    r[8] = hss_load16(c->sp + 0x0000000cu);
L_02703dba: /* 6048 */
    r[8] = hss_add(c, r[8], 0x00000004u);
L_02703dbc: /* 4c79 */
    r[9] = hss_load16(c->sp + 0x0000000eu);
L_02703dbe: /* 6049 */
    r[9] = hss_add(c, r[9], 0x00000004u);
L_02703dc0: /* 5c01 */
    hss_store32(c->sp + 0x00000000u, r[1]);
L_02703dc2: /* 5c11 */
    hss_store32(c->sp + 0x00000004u, r[1]);
L_02703dc4: /* a966 */
    r[6] = (int)(short)r[6];
L_02703dc6: /* a977 */
    r[7] = (int)(short)r[7];
L_02703dc8: /* a988 */
    r[8] = (int)(short)r[8];
L_02703dca: /* 1d87 */
    hss_push(c, 0x02703dd2u);
    r[9] = (int)(short)r[9]; /* delay slot */
    hss_027010dc(c, 0x027010dcu);
    goto L_02703dd2;
L_02703dd0: /* a999 */
    r[9] = (int)(short)r[9];
L_02703dd2: /* 6c36 */
    r[6] = 0x00000003u;
L_02703dd4: /* 1d35 */
    hss_push(c, 0x02703ddcu);
    r[7] = r[1]; /* delay slot */
    hss_02701442(c, 0x02701442u);
    goto L_02703ddc;
L_02703dda: /* 2e17 */
    r[7] = r[1];
L_02703ddc: /* a416 */
    r[6] = c->sp;
L_02703dde: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_02703de0: /* 2e37 */
    r[7] = r[3];
L_02703de2: /* 2e18 */
    r[8] = r[1];
L_02703de4: /* 1dc3 */
    hss_push(c, 0x02703decu);
    r[9] = r[1]; /* delay slot */
    hss_GamRectPrint(c, 0x0270336eu);
    goto L_02703dec;
L_02703dea: /* 2e19 */
    r[9] = r[1];
L_02703dec: /* 1d47 */
    hss_push(c, 0x02703df4u);
    r[6] = 0x00000002u; /* delay slot */
    hss_02701c7e(c, 0x02701c7eu);
    goto L_02703df4;
L_02703df2: /* 6c26 */
    r[6] = 0x00000002u;
L_02703df4: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271d338u);
L_02703dfa: /* 1d2e */
    hss_push(c, 0x02703e02u);
    r[6] = r[1]; /* delay slot */
    hss_0270065a(c, 0x0270065au);
    goto L_02703e02;
L_02703e00: /* 2e16 */
    r[6] = r[1];
L_02703e02: /* 8005 */
    c->sp += 20;
L_02703e04: /* 0243 */
    hss_popn(c, 3);
L_02703e06: /* 0640 */
    c->sp += 4;
    return;
    hss_GamActorExtSay(c, 0x02703e08u); return;
}

/* C33 0x02703e08: GamActorExtSay. ABI state preserved. */
void hss_GamActorExtSay(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02703e08u: goto L_02703e08;
    default: hss_fault(entry); return;
    }
L_02703e08: /* 0203 */
    hss_pushn(c, 3);
L_02703e0a: /* 8407 */
    c->sp -= 28;
L_02703e0c: /* 2e63 */
    r[3] = r[6];
L_02703e0e: /* 5c57 */
    hss_store32(c->sp + 0x00000014u, r[7]);
L_02703e10: /* 6803 */
    hss_sub(c, r[3], 0x00000000u);
L_02703e12: /* 18ce */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02703fb0; }
L_02703e16: /* 3034 */
    r[4] = hss_load32(r[3] + 0x00000014u);
L_02703e1a: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02703e1c: /* 18c9 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02703fb0; }
L_02703e20: /* 6f56 */
    r[6] = 0x00000075u;
L_02703e24: /* 1cfe */
    hss_push(c, 0x02703e2au);
    hss_ConGetRes(c, 0x02712424u);
L_02703e2a: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02703e2c: /* 19c1 */
    condition = hss_condition(c, 12);
    r[7] = r[4]; /* delay slot */
    if (condition) { goto L_02703fb0; }
    goto L_02703e32;
L_02703e30: /* 2e47 */
    r[7] = r[4];
L_02703e32: /* a416 */
    r[6] = c->sp;
L_02703e34: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_02703e36: /* 1dfa */
    hss_push(c, 0x02703e3eu);
    r[8] = 0x00000008u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02703e3e;
L_02703e3c: /* 6c88 */
    r[8] = 0x00000008u;
L_02703e3e: /* 2432 */
    r[2] = hss_load8(r[3] + 0x0000000fu);
L_02703e42: /* 6802 */
    hss_sub(c, r[2], 0x00000000u);
L_02703e44: /* 1a30 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02703ea4; }
L_02703e46: /* a411 */
    r[1] = c->sp;
L_02703e48: /* 60c1 */
    r[1] = hss_add(c, r[1], 0x0000000cu);
L_02703e4a: /* 5057 */
    r[7] = hss_load32(c->sp + 0x00000014u);
L_02703e4c: /* 1d79 */
    hss_push(c, 0x02703e54u);
    r[6] = r[1]; /* delay slot */
    hss_02701542(c, 0x02701542u);
    goto L_02703e54;
L_02703e52: /* 2e16 */
    r[6] = r[1];
L_02703e54: /* 4846 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000008u);
L_02703e56: /* 4824 */
    r[4] = (int)(short)hss_load16(c->sp + 0x00000004u);
L_02703e58: /* 2646 */
    r[6] = hss_sub(c, r[6], r[4]);
L_02703e5a: /* 4867 */
    r[7] = (int)(short)hss_load16(c->sp + 0x0000000cu);
L_02703e5c: /* 1d67 */
    hss_push(c, 0x02703e64u);
    r[6] = hss_add(c, r[6], 0x00000001u); /* delay slot */
    hss_0271b32e(c, 0x0271b32eu);
    goto L_02703e64;
L_02703e62: /* 6016 */
    r[6] = hss_add(c, r[6], 0x00000001u);
L_02703e64: /* 3434 */
    hss_store8(r[3] + 0x0000000fu, r[4]);
L_02703e68: /* a540 */
    r[0] = (unsigned char)r[4];
L_02703e6a: /* 4856 */
    r[6] = (int)(short)hss_load16(c->sp + 0x0000000au);
L_02703e6c: /* 4834 */
    r[4] = (int)(short)hss_load16(c->sp + 0x00000006u);
L_02703e6e: /* 2646 */
    r[6] = hss_sub(c, r[6], r[4]);
L_02703e70: /* 2817 */
    r[7] = (int)(short)hss_load16(r[1] + 0x00000002u);
L_02703e74: /* 1d5b */
    hss_push(c, 0x02703e7cu);
    r[6] = hss_add(c, r[6], 0x00000001u); /* delay slot */
    hss_0271b32e(c, 0x0271b32eu);
    goto L_02703e7c;
L_02703e7a: /* 6016 */
    r[6] = hss_add(c, r[6], 0x00000001u);
L_02703e7c: /* aa40 */
    hss_multiply(c, r[0], r[4], 2);
L_02703e7e: /* a420 */
    r[0] = c->alr;
L_02703e80: /* 3430 */
    hss_store8(r[3] + 0x0000000fu, r[0]);
L_02703e84: /* 3036 */
    r[6] = hss_load32(r[3] + 0x00000014u);
L_02703e88: /* 1cc5 */
    hss_push(c, 0x02703e8eu);
    hss_0271a416(c, 0x0271a416u);
L_02703e8e: /* 2437 */
    r[7] = hss_load8(r[3] + 0x0000000fu);
L_02703e92: /* 1d5f */
    hss_push(c, 0x02703e9au);
    r[6] = r[4]; /* delay slot */
    hss_0271b354(c, 0x0271b354u);
    goto L_02703e9a;
L_02703e98: /* 2e46 */
    r[6] = r[4];
L_02703e9a: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02703e9c: /* 3434 */
    hss_store8(r[3] + 0x0000000fu, r[4]);
L_02703ea0: /* 3832 */
    hss_store16(r[3] + 0x0000000cu, r[2]);
L_02703ea4: /* 2c36 */
    r[6] = hss_load16(r[3] + 0x0000000au);
L_02703ea8: /* 1c48 */
    hss_push(c, 0x02703eaeu);
    hss_LibGetResAddr(c, 0x02711f3cu);
L_02703eae: /* a412 */
    r[2] = c->sp;
L_02703eb0: /* 6102 */
    r[2] = hss_add(c, r[2], 0x00000010u);
L_02703eb2: /* a415 */
    r[5] = c->sp;
L_02703eb4: /* 6125 */
    r[5] = hss_add(c, r[5], 0x00000012u);
L_02703eb6: /* 5c65 */
    hss_store32(c->sp + 0x00000018u, r[5]);
L_02703eb8: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x00000008u);
L_02703ebc: /* 2e27 */
    r[7] = r[2];
L_02703ebe: /* 1d50 */
    hss_push(c, 0x02703ec6u);
    r[8] = r[5]; /* delay slot */
    hss_LibGetPicDvdSize(c, 0x02712362u);
    goto L_02703ec6;
L_02703ec4: /* 2e58 */
    r[8] = r[5];
L_02703ec6: /* 2c31 */
    r[1] = hss_load16(r[3] + 0x00000006u);
L_02703eca: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x02771a02u);
L_02703ed0: /* 2641 */
    r[1] = hss_sub(c, r[1], r[4]);
L_02703ed2: /* a911 */
    r[1] = (int)(short)r[1];
L_02703ed4: /* 2c30 */
    r[0] = hss_load16(r[3] + 0x00000008u);
L_02703ed8: /* 4c94 */
    r[4] = hss_load16(c->sp + 0x00000012u);
L_02703eda: /* 2640 */
    r[0] = hss_sub(c, r[0], r[4]);
L_02703edc: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x02771a04u);
L_02703ee2: /* 2640 */
    r[0] = hss_sub(c, r[0], r[4]);
L_02703ee4: /* a900 */
    r[0] = (int)(short)r[0];
L_02703ee6: /* 6f46 */
    r[6] = 0x00000074u;
L_02703eea: /* 5068 */
    r[8] = hss_load32(c->sp + 0x00000018u);
L_02703eec: /* 1df3 */
    hss_push(c, 0x02703ef4u);
    r[7] = r[2]; /* delay slot */
    hss_ConGetPicSize(c, 0x027124d6u);
    goto L_02703ef4;
L_02703ef2: /* 2e27 */
    r[7] = r[2];
L_02703ef4: /* 4c84 */
    r[4] = hss_load16(c->sp + 0x00000010u);
L_02703ef6: /* 8814 */
    r[4] = r[4] >> 1; hss_nz(c, r[4]);
L_02703ef8: /* 2641 */
    r[1] = hss_sub(c, r[1], r[4]);
L_02703efa: /* a911 */
    r[1] = (int)(short)r[1];
L_02703efc: /* 4c94 */
    r[4] = hss_load16(c->sp + 0x00000012u);
L_02703efe: /* 2640 */
    r[0] = hss_sub(c, r[0], r[4]);
L_02703f00: /* a900 */
    r[0] = (int)(short)r[0];
L_02703f02: /* 4c24 */
    r[4] = hss_load16(c->sp + 0x00000004u);
L_02703f04: /* 2e15 */
    r[5] = r[1];
L_02703f06: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02703f08: /* 2e54 */
    r[4] = r[5];
L_02703f0a: /* 5824 */
    hss_store16(c->sp + 0x00000004u, r[4]);
L_02703f0c: /* 4c44 */
    r[4] = hss_load16(c->sp + 0x00000008u);
L_02703f0e: /* 2e15 */
    r[5] = r[1];
L_02703f10: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02703f12: /* 2e54 */
    r[4] = r[5];
L_02703f14: /* 5844 */
    hss_store16(c->sp + 0x00000008u, r[4]);
L_02703f16: /* 4c34 */
    r[4] = hss_load16(c->sp + 0x00000006u);
L_02703f18: /* 2e05 */
    r[5] = r[0];
L_02703f1a: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02703f1c: /* 2e54 */
    r[4] = r[5];
L_02703f1e: /* 5834 */
    hss_store16(c->sp + 0x00000006u, r[4]);
L_02703f20: /* 4c54 */
    r[4] = hss_load16(c->sp + 0x0000000au);
L_02703f22: /* 2e05 */
    r[5] = r[0];
L_02703f24: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02703f26: /* 2e54 */
    r[4] = r[5];
L_02703f28: /* 5854 */
    hss_store16(c->sp + 0x0000000au, r[4]);
L_02703f2a: /* 5057 */
    r[7] = hss_load32(c->sp + 0x00000014u);
L_02703f2c: /* 1d89 */
    hss_push(c, 0x02703f34u);
    r[6] = 0x00000003u; /* delay slot */
    hss_02701442(c, 0x02701442u);
    goto L_02703f34;
L_02703f32: /* 6c36 */
    r[6] = 0x00000003u;
L_02703f34: /* 6c14 */
    r[4] = 0x00000001u;
L_02703f36: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02703f38: /* 6f46 */
    r[6] = 0x00000074u;
L_02703f3c: /* 2e17 */
    r[7] = r[1];
L_02703f3e: /* 5059 */
    r[9] = hss_load32(c->sp + 0x00000014u);
L_02703f40: /* 1d85 */
    hss_push(c, 0x02703f48u);
    r[8] = r[0]; /* delay slot */
    hss_ConShowResPic(c, 0x0271244eu);
    goto L_02703f48;
L_02703f46: /* 2e08 */
    r[8] = r[0];
L_02703f48: /* 2837 */
    r[7] = (int)(short)hss_load16(r[3] + 0x0000000cu);
L_02703f4c: /* 3034 */
    r[4] = hss_load32(r[3] + 0x00000014u);
L_02703f50: /* a416 */
    r[6] = c->sp;
L_02703f52: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_02703f54: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_02703f56: /* 5058 */
    r[8] = hss_load32(c->sp + 0x00000014u);
L_02703f58: /* 1d09 */
    hss_push(c, 0x02703f60u);
    r[9] = 0x00000000u; /* delay slot */
    hss_GamRectPrint(c, 0x0270336eu);
    goto L_02703f60;
L_02703f5e: /* 6c09 */
    r[9] = 0x00000000u;
L_02703f60: /* a945 */
    r[5] = (int)(short)r[4];
L_02703f62: /* 2434 */
    r[4] = hss_load8(r[3] + 0x0000000eu);
L_02703f66: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_02703f68: /* 3434 */
    hss_store8(r[3] + 0x0000000eu, r[4]);
L_02703f6c: /* a544 */
    r[4] = (unsigned char)r[4];
L_02703f6e: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02703f70: /* 1a20 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02703fb0; }
L_02703f72: /* 2434 */
    r[4] = hss_load8(r[3] + 0x0000000fu);
L_02703f76: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02703f78: /* 181c */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02703fb0; }
L_02703f7a: /* 2434 */
    r[4] = hss_load8(r[3] + 0x0000000fu);
L_02703f7e: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_02703f80: /* 3434 */
    hss_store8(r[3] + 0x0000000fu, r[4]);
L_02703f84: /* a544 */
    r[4] = (unsigned char)r[4];
L_02703f86: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02703f88: /* 180c */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02703fa0; }
L_02703f8a: /* 6f24 */
    r[4] = 0x00000032u;
L_02703f8e: /* 3434 */
    hss_store8(r[3] + 0x0000000eu, r[4]);
L_02703f92: /* 2c34 */
    r[4] = hss_load16(r[3] + 0x0000000cu);
L_02703f96: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02703f98: /* 2e54 */
    r[4] = r[5];
L_02703f9a: /* 3834 */
    hss_store16(r[3] + 0x0000000cu, r[4]);
L_02703f9e: /* 1e09 */
    goto L_02703fb0;
L_02703fa0: /* 3036 */
    r[6] = hss_load32(r[3] + 0x00000014u);
L_02703fa4: /* 1c54 */
    hss_push(c, 0x02703faau);
    hss_02700450(c, 0x02700450u);
L_02703faa: /* 6c04 */
    r[4] = 0x00000000u;
L_02703fac: /* 3c34 */
    hss_store32(r[3] + 0x00000014u, r[4]);
L_02703fb0: /* 8007 */
    c->sp += 28;
L_02703fb2: /* 0243 */
    hss_popn(c, 3);
L_02703fb4: /* 0640 */
    c->sp += 4;
    return;
    hss_GamGNShowBack(c, 0x02703fb6u); return;
}

/* C33 0x02703fb6: GamGNShowBack. ABI state preserved. */
void hss_GamGNShowBack(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02703fb6u: goto L_02703fb6;
    default: hss_fault(entry); return;
    }
L_02703fb6: /* 0202 */
    hss_pushn(c, 2);
L_02703fb8: /* 8407 */
    c->sp -= 28;
L_02703fba: /* 2e62 */
    r[2] = r[6];
L_02703fbc: /* 6e66 */
    r[6] = 0x00000066u;
L_02703fc0: /* 1c30 */
    hss_push(c, 0x02703fc6u);
    hss_ConGetRes(c, 0x02712424u);
L_02703fc6: /* 6e76 */
    r[6] = 0x00000067u;
L_02703fca: /* 1d2b */
    hss_push(c, 0x02703fd2u);
    r[0] = r[4]; /* delay slot */
    hss_ConGetRes(c, 0x02712424u);
    goto L_02703fd2;
L_02703fd0: /* 2e40 */
    r[0] = r[4];
L_02703fd2: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_02703fd4: /* 1904 */
    condition = hss_condition(c, 12);
    r[1] = r[4]; /* delay slot */
    if (condition) { goto L_02703fdc; }
    goto L_02703fd8;
L_02703fd6: /* 2e41 */
    r[1] = r[4];
L_02703fd8: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_02703fda: /* 1a03 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02703fe0; }
L_02703fdc: /* 1f2b */
    r[4] = 0x00000000u; /* delay slot */
    goto L_02704032;
L_02703fde: /* 6c04 */
    r[4] = 0x00000000u;
L_02703fe0: /* 2807 */
    r[7] = (int)(short)hss_load16(r[0] + 0x00000000u);
L_02703fe2: /* 2808 */
    r[8] = (int)(short)hss_load16(r[0] + 0x00000002u);
L_02703fe6: /* 6c10 */
    r[0] = 0x00000001u;
L_02703fe8: /* 5c00 */
    hss_store32(c->sp + 0x00000000u, r[0]);
L_02703fea: /* 6e56 */
    r[6] = 0x00000065u;
L_02703fee: /* 30f9 */
    r[9] = hss_load32(r[15] + 0x0271d338u);
L_02703ff4: /* 1c2b */
    hss_push(c, 0x02703ffau);
    hss_ConShowResPic(c, 0x0271244eu);
L_02703ffa: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271b660u);
L_02704000: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02704002: /* 5c12 */
    hss_store32(c->sp + 0x00000004u, r[2]);
L_02704004: /* a416 */
    r[6] = c->sp;
L_02704006: /* 1d80 */
    hss_push(c, 0x0270400eu);
    r[6] = hss_add(c, r[6], 0x00000008u); /* delay slot */
    hss_0271950a(c, 0x0271950au);
    goto L_0270400e;
L_0270400c: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_0270400e: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271d338u);
L_02704014: /* 1d15 */
    hss_push(c, 0x0270401cu);
    r[6] = 0x00000000u; /* delay slot */
    hss_02701442(c, 0x02701442u);
    goto L_0270401c;
L_0270401a: /* 6c06 */
    r[6] = 0x00000000u;
L_0270401c: /* 2e16 */
    r[6] = r[1];
L_0270401e: /* a417 */
    r[7] = c->sp;
L_02704020: /* 6087 */
    r[7] = hss_add(c, r[7], 0x00000008u);
L_02704022: /* 30f8 */
    r[8] = hss_load32(r[15] + 0x0271d338u);
L_02704028: /* 1da1 */
    hss_push(c, 0x02704030u);
    r[9] = 0x00000000u; /* delay slot */
    hss_GamRectPrint(c, 0x0270336eu);
    goto L_02704030;
L_0270402e: /* 6c09 */
    r[9] = 0x00000000u;
L_02704030: /* 2e04 */
    r[4] = r[0];
L_02704032: /* 8007 */
    c->sp += 28;
L_02704034: /* 0242 */
    hss_popn(c, 2);
L_02704036: /* 0640 */
    c->sp += 4;
    return;
    hss_02704038(c, 0x02704038u); return;
}

/* C33 0x02704038: unidentified routine. ABI state preserved. */
void hss_02704038(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02704038u: goto L_02704038;
    case 0x0270404eu: goto L_0270404e;
    case 0x02704052u: goto L_02704052;
    case 0x02704056u: goto L_02704056;
    case 0x0270405au: goto L_0270405a;
    case 0x0270405eu: goto L_0270405e;
    case 0x02704062u: goto L_02704062;
    case 0x02704066u: goto L_02704066;
    case 0x0270406au: goto L_0270406a;
    case 0x0270406eu: goto L_0270406e;
    case 0x02704072u: goto L_02704072;
    default: hss_fault(entry); return;
    }
L_02704038: /* 2e64 */
    r[4] = r[6];
L_0270403a: /* 6424 */
    r[4] = hss_sub(c, r[4], 0x00000002u);
L_0270403c: /* 6894 */
    hss_sub(c, r[4], 0x00000009u);
L_0270403e: /* 111c */
    condition = hss_condition(c, 8);
    r[4] = r[4] << 2; hss_nz(c, r[4]); /* delay slot */
    if (condition) { goto L_02704076; }
    goto L_02704042;
L_02704040: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02704042: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271b664u);
L_02704048: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270404a: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_0270404c: /* 0684 */
    target = r[4] & 0x0ffffffeu;
    switch (target) {
    case 0x02704038u: goto L_02704038;
    case 0x0270404eu: goto L_0270404e;
    case 0x02704052u: goto L_02704052;
    case 0x02704056u: goto L_02704056;
    case 0x0270405au: goto L_0270405a;
    case 0x0270405eu: goto L_0270405e;
    case 0x02704062u: goto L_02704062;
    case 0x02704066u: goto L_02704066;
    case 0x0270406au: goto L_0270406a;
    case 0x0270406eu: goto L_0270406e;
    case 0x02704072u: goto L_02704072;
    default: hss_dispatch(c, target); return;
    }
L_0270404e: /* 1f15 */
    r[4] = 0x00000009u; /* delay slot */
    goto L_02704078;
L_02704050: /* 6c94 */
    r[4] = 0x00000009u;
L_02704052: /* 1f13 */
    r[4] = 0x00000000u; /* delay slot */
    goto L_02704078;
L_02704054: /* 6c04 */
    r[4] = 0x00000000u;
L_02704056: /* 1f11 */
    r[4] = 0x00000001u; /* delay slot */
    goto L_02704078;
L_02704058: /* 6c14 */
    r[4] = 0x00000001u;
L_0270405a: /* 1f0f */
    r[4] = 0x00000002u; /* delay slot */
    goto L_02704078;
L_0270405c: /* 6c24 */
    r[4] = 0x00000002u;
L_0270405e: /* 1f0d */
    r[4] = 0x00000003u; /* delay slot */
    goto L_02704078;
L_02704060: /* 6c34 */
    r[4] = 0x00000003u;
L_02704062: /* 1f0b */
    r[4] = 0x00000004u; /* delay slot */
    goto L_02704078;
L_02704064: /* 6c44 */
    r[4] = 0x00000004u;
L_02704066: /* 1f09 */
    r[4] = 0x00000005u; /* delay slot */
    goto L_02704078;
L_02704068: /* 6c54 */
    r[4] = 0x00000005u;
L_0270406a: /* 1f07 */
    r[4] = 0x00000006u; /* delay slot */
    goto L_02704078;
L_0270406c: /* 6c64 */
    r[4] = 0x00000006u;
L_0270406e: /* 1f05 */
    r[4] = 0x00000007u; /* delay slot */
    goto L_02704078;
L_02704070: /* 6c74 */
    r[4] = 0x00000007u;
L_02704072: /* 1f03 */
    r[4] = 0x00000008u; /* delay slot */
    goto L_02704078;
L_02704074: /* 6c84 */
    r[4] = 0x00000008u;
L_02704076: /* 6ff4 */
    r[4] = 0xffffffffu;
L_02704078: /* 0640 */
    c->sp += 4;
    return;
    hss_GamGetNumber(c, 0x0270407au); return;
}

/* C33 0x0270407a: GamGetNumber. ABI state preserved. */
void hss_GamGetNumber(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270407au: goto L_0270407a;
    default: hss_fault(entry); return;
    }
L_0270407a: /* 0203 */
    hss_pushn(c, 3);
L_0270407c: /* 840a */
    c->sp -= 40;
L_0270407e: /* 2e62 */
    r[2] = r[6];
L_02704080: /* 5c67 */
    hss_store32(c->sp + 0x00000018u, r[7]);
L_02704082: /* 6ff4 */
    r[4] = 0x000000ffu;
L_02704086: /* 5c74 */
    hss_store32(c->sp + 0x0000001cu, r[4]);
L_02704088: /* 6c15 */
    r[5] = 0x00000001u;
L_0270408a: /* 5c85 */
    hss_store32(c->sp + 0x00000020u, r[5]);
L_0270408c: /* 6c06 */
    r[6] = 0x00000000u;
L_0270408e: /* 5c96 */
    hss_store32(c->sp + 0x00000024u, r[6]);
L_02704090: /* 1d91 */
    hss_push(c, 0x02704098u);
    r[6] = r[2]; /* delay slot */
    hss_GamGNShowBack(c, 0x02703fb6u);
    goto L_02704098;
L_02704096: /* 2e26 */
    r[6] = r[2];
L_02704098: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270409a: /* 1915 */
    condition = hss_condition(c, 12);
    r[4] = 0xffffffffu; /* delay slot */
    if (condition) { goto L_027042c6; }
    goto L_027040a0;
L_0270409e: /* 6ff4 */
    r[4] = 0xffffffffu;
L_027040a0: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271d338u);
L_027040a6: /* 1dd8 */
    hss_push(c, 0x027040aeu);
    r[6] = 0x00000000u; /* delay slot */
    hss_0270065a(c, 0x0270065au);
    goto L_027040ae;
L_027040ac: /* 6c06 */
    r[6] = 0x00000000u;
L_027040ae: /* 6c01 */
    r[1] = 0x00000000u;
L_027040b0: /* 2cf6 */
    r[6] = hss_load16(r[15] + 0x0271c6dcu);
L_027040b6: /* 1cb5 */
    hss_push(c, 0x027040bcu);
    hss_ConGetRes(c, 0x02712424u);
L_027040bc: /* 6f76 */
    r[6] = 0x00000077u;
L_027040c0: /* 1db0 */
    hss_push(c, 0x027040c8u);
    r[0] = r[4]; /* delay slot */
    hss_ConGetRes(c, 0x02712424u);
    goto L_027040c8;
L_027040c6: /* 2e40 */
    r[0] = r[4];
L_027040c8: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_027040ca: /* 1c87 */
    hss_push(c, 0x027040d0u);
    hss_0271addc(c, 0x0271addcu);
L_027040d0: /* a143 */
    r[3] = (int)(signed char)r[4];
L_027040d2: /* 2806 */
    r[6] = (int)(short)hss_load16(r[0] + 0x00000000u);
L_027040d4: /* 2807 */
    r[7] = (int)(short)hss_load16(r[0] + 0x00000002u);
L_027040d8: /* 2c08 */
    r[8] = hss_load16(r[0] + 0x00000004u);
L_027040dc: /* 6018 */
    r[8] = hss_add(c, r[8], 0x00000001u);
L_027040de: /* 2c09 */
    r[9] = hss_load16(r[0] + 0x00000006u);
L_027040e2: /* 6019 */
    r[9] = hss_add(c, r[9], 0x00000001u);
L_027040e4: /* 5c01 */
    hss_store32(c->sp + 0x00000000u, r[1]);
L_027040e6: /* 5c11 */
    hss_store32(c->sp + 0x00000004u, r[1]);
L_027040e8: /* 5c21 */
    hss_store32(c->sp + 0x00000008u, r[1]);
L_027040ea: /* a988 */
    r[8] = (int)(short)r[8];
L_027040ec: /* 1d54 */
    hss_push(c, 0x027040f4u);
    r[9] = (int)(short)r[9]; /* delay slot */
    hss_02700f98(c, 0x02700f98u);
    goto L_027040f4;
L_027040f2: /* a999 */
    r[9] = (int)(short)r[9];
L_027040f4: /* a416 */
    r[6] = c->sp;
L_027040f6: /* 1d61 */
    hss_push(c, 0x027040feu);
    r[6] = hss_add(c, r[6], 0x0000000cu); /* delay slot */
    hss_027003bc(c, 0x027003bcu);
    goto L_027040fe;
L_027040fc: /* 60c6 */
    r[6] = hss_add(c, r[6], 0x0000000cu);
L_027040fe: /* 5034 */
    r[4] = hss_load32(c->sp + 0x0000000cu);
L_02704100: /* 6904 */
    hss_sub(c, r[4], 0x00000010u);
L_02704102: /* 1806 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270410e; }
L_02704104: /* 6844 */
    hss_sub(c, r[4], 0x00000144u);
L_02704108: /* 18b2 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270426e; }
L_0270410c: /* 1ef4 */
    goto L_027040f4;
L_0270410e: /* 5044 */
    r[4] = hss_load32(c->sp + 0x00000010u);
L_02704110: /* 6a94 */
    hss_sub(c, r[4], 0x00000069u);
L_02704114: /* 1924 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[1], 0x00000000u); /* delay slot */
    if (condition) { goto L_0270415c; }
    goto L_02704118;
L_02704116: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_02704118: /* 6a94 */
    hss_sub(c, r[4], 0x00000069u);
L_0270411c: /* 090f */
    condition = hss_condition(c, 4);
    hss_sub(c, r[4], 0x0000001cu); /* delay slot */
    if (condition) { goto L_0270413a; }
    goto L_02704120;
L_0270411e: /* 69c4 */
    hss_sub(c, r[4], 0x0000001cu);
L_02704120: /* 1953 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[4], 0x0000001cu); /* delay slot */
    if (condition) { goto L_027041c6; }
    goto L_02704124;
L_02704122: /* 69c4 */
    hss_sub(c, r[4], 0x0000001cu);
L_02704124: /* 0906 */
    condition = hss_condition(c, 4);
    hss_sub(c, r[4], 0x00000001u); /* delay slot */
    if (condition) { goto L_02704130; }
    goto L_02704128;
L_02704126: /* 6814 */
    hss_sub(c, r[4], 0x00000001u);
L_02704128: /* 19ce */
    condition = hss_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_027042c6; }
    goto L_0270412e;
L_0270412c: /* 6c04 */
    r[4] = 0x00000000u;
L_0270412e: /* 1e67 */
    goto L_027041fc;
L_02704130: /* 6a74 */
    hss_sub(c, r[4], 0x00000067u);
L_02704134: /* 1922 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[1], 0x0000000bu); /* delay slot */
    if (condition) { goto L_02704178; }
    goto L_02704138;
L_02704136: /* 68b1 */
    hss_sub(c, r[1], 0x0000000bu);
L_02704138: /* 1e62 */
    goto L_027041fc;
L_0270413a: /* 6ac4 */
    hss_sub(c, r[4], 0x0000006cu);
L_0270413e: /* 192a */
    condition = hss_condition(c, 12);
    hss_sub(c, r[1], 0x00000009u); /* delay slot */
    if (condition) { goto L_02704192; }
    goto L_02704142;
L_02704140: /* 6891 */
    hss_sub(c, r[1], 0x00000009u);
L_02704142: /* 6ac4 */
    hss_sub(c, r[4], 0x0000006cu);
L_02704146: /* 0806 */
    condition = hss_condition(c, 4);
    if (condition) { goto L_02704152; }
L_02704148: /* 6aa4 */
    hss_sub(c, r[4], 0x0000006au);
L_0270414c: /* 190f */
    condition = hss_condition(c, 12);
    hss_sub(c, r[1], 0x0000000au); /* delay slot */
    if (condition) { goto L_0270416a; }
    goto L_02704150;
L_0270414e: /* 68a1 */
    hss_sub(c, r[1], 0x0000000au);
L_02704150: /* 1e56 */
    goto L_027041fc;
L_02704152: /* 6af4 */
    hss_sub(c, r[4], 0x0000006fu);
L_02704156: /* 194c */
    condition = hss_condition(c, 12);
    r[1] = 0x0000000au; /* delay slot */
    if (condition) { goto L_027041ee; }
    goto L_0270415a;
L_02704158: /* 6ca1 */
    r[1] = 0x0000000au;
L_0270415a: /* 1e51 */
    goto L_027041fc;
L_0270415c: /* 0f05 */
    condition = hss_condition(c, 7);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_02704166; }
    goto L_02704160;
L_0270415e: /* 2e14 */
    r[4] = r[1];
L_02704160: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_02704162: /* 1f62 */
    r[1] = (int)(signed char)r[4]; /* delay slot */
    goto L_02704226;
L_02704164: /* a141 */
    r[1] = (int)(signed char)r[4];
L_02704166: /* 1f60 */
    r[1] = 0x0000000bu; /* delay slot */
    goto L_02704226;
L_02704168: /* 6cb1 */
    r[1] = 0x0000000bu;
L_0270416a: /* 0905 */
    condition = hss_condition(c, 4);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_02704174; }
    goto L_0270416e;
L_0270416c: /* 2e14 */
    r[4] = r[1];
L_0270416e: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02704170: /* 1f5b */
    r[1] = (int)(signed char)r[4]; /* delay slot */
    goto L_02704226;
L_02704172: /* a141 */
    r[1] = (int)(signed char)r[4];
L_02704174: /* 1f59 */
    r[1] = 0x00000000u; /* delay slot */
    goto L_02704226;
L_02704176: /* 6c01 */
    r[1] = 0x00000000u;
L_02704178: /* 1b04 */
    condition = hss_condition(c, 13);
    hss_sub(c, r[1], 0x0000000au); /* delay slot */
    if (condition) { goto L_02704180; }
    goto L_0270417c;
L_0270417a: /* 68a1 */
    hss_sub(c, r[1], 0x0000000au);
L_0270417c: /* 1f55 */
    r[1] = 0x00000009u; /* delay slot */
    goto L_02704226;
L_0270417e: /* 6c91 */
    r[1] = 0x00000009u;
L_02704180: /* 1b04 */
    condition = hss_condition(c, 13);
    hss_sub(c, r[1], r[3]); /* delay slot */
    if (condition) { goto L_02704188; }
    goto L_02704184;
L_02704182: /* 2a31 */
    hss_sub(c, r[1], r[3]);
L_02704184: /* 1f51 */
    r[1] = r[3]; /* delay slot */
    goto L_02704226;
L_02704186: /* 2e31 */
    r[1] = r[3];
L_02704188: /* 0d4f */
    condition = hss_condition(c, 6);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_02704226; }
    goto L_0270418c;
L_0270418a: /* 2e14 */
    r[4] = r[1];
L_0270418c: /* 2634 */
    r[4] = hss_sub(c, r[4], r[3]);
L_0270418e: /* 1f4c */
    r[1] = (int)(signed char)r[4]; /* delay slot */
    goto L_02704226;
L_02704190: /* a141 */
    r[1] = (int)(signed char)r[4];
L_02704192: /* 094a */
    condition = hss_condition(c, 4);
    r[4] = 0x0000000au; /* delay slot */
    if (condition) { goto L_02704226; }
    goto L_02704196;
L_02704194: /* 6ca4 */
    r[4] = 0x0000000au;
L_02704196: /* 2634 */
    r[4] = hss_sub(c, r[4], r[3]);
L_02704198: /* 2a41 */
    hss_sub(c, r[1], r[4]);
L_0270419a: /* 0b06 */
    condition = hss_condition(c, 5);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_027041a6; }
    goto L_0270419e;
L_0270419c: /* 2e16 */
    r[6] = r[1];
L_0270419e: /* 2e14 */
    r[4] = r[1];
L_027041a0: /* 2234 */
    r[4] = hss_add(c, r[4], r[3]);
L_027041a2: /* 1f42 */
    r[1] = (int)(signed char)r[4]; /* delay slot */
    goto L_02704226;
L_027041a4: /* a141 */
    r[1] = (int)(signed char)r[4];
L_027041a6: /* 1de4 */
    hss_push(c, 0x027041aeu);
    r[7] = r[3]; /* delay slot */
    hss_0271b372(c, 0x0271b372u);
    goto L_027041ae;
L_027041ac: /* 2e37 */
    r[7] = r[3];
L_027041ae: /* 2e35 */
    r[5] = r[3];
L_027041b0: /* 9c15 */
    r[5] = hss_rotate(r[5], 1, 1); hss_nz(c, r[5]);
L_027041b2: /* 7015 */
    r[5] = r[5] & 0x00000001u; hss_nz(c, r[5]);
L_027041b4: /* 2e36 */
    r[6] = r[3];
L_027041b6: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_027041b8: /* 2e65 */
    r[5] = r[6];
L_027041ba: /* 9015 */
    r[5] = (int)r[5] >> 1; hss_nz(c, r[5]);
L_027041bc: /* 2a54 */
    hss_sub(c, r[4], r[5]);
L_027041be: /* 0b34 */
    condition = hss_condition(c, 5);
    r[1] = 0x0000000bu; /* delay slot */
    if (condition) { goto L_02704226; }
    goto L_027041c2;
L_027041c0: /* 6cb1 */
    r[1] = 0x0000000bu;
L_027041c2: /* 1f32 */
    r[1] = 0x0000000au; /* delay slot */
    goto L_02704226;
L_027041c4: /* 6ca1 */
    r[1] = 0x0000000au;
L_027041c6: /* 68b1 */
    hss_sub(c, r[1], 0x0000000bu);
L_027041c8: /* 1b05 */
    condition = hss_condition(c, 13);
    hss_sub(c, r[1], 0x0000000au); /* delay slot */
    if (condition) { goto L_027041d2; }
    goto L_027041cc;
L_027041ca: /* 68a1 */
    hss_sub(c, r[1], 0x0000000au);
L_027041cc: /* 1f7c */
    r[4] = r[2]; /* delay slot */
    goto L_027042c6;
L_027041d0: /* 2e24 */
    r[4] = r[2];
L_027041d2: /* 190e */
    condition = hss_condition(c, 12);
    r[0] = r[2]; /* delay slot */
    if (condition) { goto L_027041ee; }
    goto L_027041d6;
L_027041d4: /* 2e20 */
    r[0] = r[2];
L_027041d6: /* 8c20 */
    r[0] = r[0] << 2; hss_nz(c, r[0]);
L_027041d8: /* 2220 */
    r[0] = hss_add(c, r[0], r[2]);
L_027041da: /* 8c10 */
    r[0] = r[0] << 1; hss_nz(c, r[0]);
L_027041dc: /* 2e16 */
    r[6] = r[1];
L_027041de: /* 6016 */
    r[6] = hss_add(c, r[6], 0x00000001u);
L_027041e0: /* 1dc7 */
    hss_push(c, 0x027041e8u);
    r[7] = 0x0000000au; /* delay slot */
    hss_0271b372(c, 0x0271b372u);
    goto L_027041e8;
L_027041e6: /* 6ca7 */
    r[7] = 0x0000000au;
L_027041e8: /* 2e02 */
    r[2] = r[0];
L_027041ea: /* 1f21 */
    r[2] = hss_add(c, r[2], r[4]); /* delay slot */
    goto L_0270422c;
L_027041ec: /* 2242 */
    r[2] = hss_add(c, r[2], r[4]);
L_027041ee: /* 2e26 */
    r[6] = r[2];
L_027041f0: /* 1d9d */
    hss_push(c, 0x027041f8u);
    r[7] = r[1]; /* delay slot */
    hss_0271b32e(c, 0x0271b32eu);
    goto L_027041f8;
L_027041f6: /* 2e17 */
    r[7] = r[1];
L_027041f8: /* 1f1a */
    r[2] = r[4]; /* delay slot */
    goto L_0270422c;
L_027041fa: /* 2e42 */
    r[2] = r[4];
L_027041fc: /* 5046 */
    r[6] = hss_load32(c->sp + 0x00000010u);
L_027041fe: /* 1c1b */
    hss_push(c, 0x02704204u);
    hss_02704038(c, 0x02704038u);
L_02704204: /* a141 */
    r[1] = (int)(signed char)r[4];
L_02704206: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_02704208: /* 0d0f */
    condition = hss_condition(c, 6);
    r[0] = r[2]; /* delay slot */
    if (condition) { goto L_02704226; }
    goto L_0270420c;
L_0270420a: /* 2e20 */
    r[0] = r[2];
L_0270420c: /* 8c20 */
    r[0] = r[0] << 2; hss_nz(c, r[0]);
L_0270420e: /* 2220 */
    r[0] = hss_add(c, r[0], r[2]);
L_02704210: /* 8c10 */
    r[0] = r[0] << 1; hss_nz(c, r[0]);
L_02704212: /* 2e16 */
    r[6] = r[1];
L_02704214: /* 6016 */
    r[6] = hss_add(c, r[6], 0x00000001u);
L_02704216: /* 1dac */
    hss_push(c, 0x0270421eu);
    r[7] = 0x0000000au; /* delay slot */
    hss_0271b372(c, 0x0271b372u);
    goto L_0270421e;
L_0270421c: /* 6ca7 */
    r[7] = 0x0000000au;
L_0270421e: /* 2e02 */
    r[2] = r[0];
L_02704220: /* 2242 */
    r[2] = hss_add(c, r[2], r[4]);
L_02704222: /* 6c14 */
    r[4] = 0x00000001u;
L_02704224: /* 5c94 */
    hss_store32(c->sp + 0x00000024u, r[4]);
L_02704226: /* 5095 */
    r[5] = hss_load32(c->sp + 0x00000024u);
L_02704228: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_0270422a: /* 180b */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02704240; }
L_0270422c: /* 5066 */
    r[6] = hss_load32(c->sp + 0x00000018u);
L_0270422e: /* 2a62 */
    hss_sub(c, r[2], r[6]);
L_02704230: /* 0e02 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_02704234; }
L_02704232: /* 2e62 */
    r[2] = r[6];
L_02704234: /* 1dbf */
    hss_push(c, 0x0270423cu);
    r[6] = r[2]; /* delay slot */
    hss_GamGNShowBack(c, 0x02703fb6u);
    goto L_0270423c;
L_0270423a: /* 2e26 */
    r[6] = r[2];
L_0270423c: /* 6c04 */
    r[4] = 0x00000000u;
L_0270423e: /* 5c94 */
    hss_store32(c->sp + 0x00000024u, r[4]);
L_02704240: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271d338u);
L_02704246: /* 1d08 */
    hss_push(c, 0x0270424eu);
    r[6] = 0x00000000u; /* delay slot */
    hss_0270065a(c, 0x0270065au);
    goto L_0270424e;
L_0270424c: /* 6c06 */
    r[6] = 0x00000000u;
L_0270424e: /* 2e14 */
    r[4] = r[1];
L_02704250: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_02704252: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c6dcu);
L_02704258: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270425a: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x00000000u);
L_0270425c: /* 1ce2 */
    hss_push(c, 0x02704262u);
    hss_ConGetRes(c, 0x02712424u);
L_02704262: /* 2e40 */
    r[0] = r[4];
L_02704264: /* 6c06 */
    r[6] = 0x00000000u;
L_02704266: /* 5c86 */
    hss_store32(c->sp + 0x00000020u, r[6]);
L_02704268: /* 6ff4 */
    r[4] = 0x000000ffu;
L_0270426c: /* 5c74 */
    hss_store32(c->sp + 0x0000001cu, r[4]);
L_0270426e: /* 5074 */
    r[4] = hss_load32(c->sp + 0x0000001cu);
L_02704270: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02704272: /* a544 */
    r[4] = (unsigned char)r[4];
L_02704274: /* 5c74 */
    hss_store32(c->sp + 0x0000001cu, r[4]);
L_02704276: /* 2e46 */
    r[6] = r[4];
L_02704278: /* 1d8e */
    hss_push(c, 0x02704280u);
    r[7] = 0x0000000au; /* delay slot */
    hss_0271b398(c, 0x0271b398u);
    goto L_02704280;
L_0270427e: /* 6ca7 */
    r[7] = 0x0000000au;
L_02704280: /* a544 */
    r[4] = (unsigned char)r[4];
L_02704282: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02704284: /* 1a37 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_027040f4; }
L_02704288: /* 5085 */
    r[5] = hss_load32(c->sp + 0x00000020u);
L_0270428a: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_0270428c: /* 1a02 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02704290; }
L_0270428e: /* 6c14 */
    r[4] = 0x00000001u;
L_02704290: /* 5c84 */
    hss_store32(c->sp + 0x00000020u, r[4]);
L_02704292: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02704294: /* 1910 */
    condition = hss_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_027042b4; }
    goto L_02704298;
L_02704296: /* 6c04 */
    r[4] = 0x00000000u;
L_02704298: /* 2806 */
    r[6] = (int)(short)hss_load16(r[0] + 0x00000000u);
L_0270429a: /* 2807 */
    r[7] = (int)(short)hss_load16(r[0] + 0x00000002u);
L_0270429e: /* 2c08 */
    r[8] = hss_load16(r[0] + 0x00000004u);
L_027042a2: /* 6018 */
    r[8] = hss_add(c, r[8], 0x00000001u);
L_027042a4: /* 2c09 */
    r[9] = hss_load16(r[0] + 0x00000006u);
L_027042a8: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_027042aa: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_027042ac: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_027042ae: /* 1f1d */
    r[9] = hss_add(c, r[9], 0x00000001u); /* delay slot */
    goto L_027040ea;
L_027042b2: /* 6019 */
    r[9] = hss_add(c, r[9], 0x00000001u);
L_027042b4: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271d338u);
L_027042ba: /* 1dce */
    hss_push(c, 0x027042c2u);
    r[6] = 0x00000000u; /* delay slot */
    hss_0270065a(c, 0x0270065au);
    goto L_027042c2;
L_027042c0: /* 6c06 */
    r[6] = 0x00000000u;
L_027042c2: /* 1e18 */
    goto L_027040f4;
L_027042c6: /* 800a */
    c->sp += 40;
L_027042c8: /* 0243 */
    hss_popn(c, 3);
L_027042ca: /* 0640 */
    c->sp += 4;
    return;
    hss_027042cc(c, 0x027042ccu); return;
}

/* C33 0x027042cc: unidentified routine. ABI state preserved. */
void hss_027042cc(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027042ccu: goto L_027042cc;
    default: hss_fault(entry); return;
    }
L_027042cc: /* 24f9 */
    r[9] = hss_load8(r[15] + 0x0271ce20u);
L_027042d2: /* 6a39 */
    hss_sub(c, r[9], 0x00000063u);
L_027042d6: /* 111f */
    condition = hss_condition(c, 8);
    r[10] = r[7]; /* delay slot */
    if (condition) { goto L_02704314; }
    goto L_027042da;
L_027042d8: /* 2e7a */
    r[10] = r[7];
L_027042da: /* 2e97 */
    r[7] = r[9];
L_027042dc: /* 8c27 */
    r[7] = r[7] << 2; hss_nz(c, r[7]);
L_027042de: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271ce24u);
L_027042e4: /* 2e74 */
    r[4] = r[7];
L_027042e6: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027042e8: /* 3c46 */
    hss_store32(r[4] + 0x00000000u, r[6]);
L_027042ea: /* 2e56 */
    r[6] = r[5];
L_027042ec: /* 2296 */
    r[6] = hss_add(c, r[6], r[9]);
L_027042ee: /* 6c54 */
    r[4] = 0x00000005u;
L_027042f0: /* 3464 */
    hss_store8(r[6] + 0x00000320u, r[4]);
L_027042f4: /* 2e54 */
    r[4] = r[5];
L_027042f6: /* 2274 */
    r[4] = hss_add(c, r[4], r[7]);
L_027042f8: /* 3c4a */
    hss_store32(r[4] + 0x00000190u, r[10]);
L_027042fc: /* 2275 */
    r[5] = hss_add(c, r[5], r[7]);
L_027042fe: /* 3c58 */
    hss_store32(r[5] + 0x00000384u, r[8]);
L_02704302: /* 24f4 */
    r[4] = hss_load8(r[15] + 0x0271ce20u);
L_02704308: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270430a: /* 34f4 */
    hss_store8(r[15] + 0x0271ce20u, r[4]);
L_02704310: /* 1f03 */
    r[4] = 0x00000001u; /* delay slot */
    goto L_02704316;
L_02704312: /* 6c14 */
    r[4] = 0x00000001u;
L_02704314: /* 6c04 */
    r[4] = 0x00000000u;
L_02704316: /* 0640 */
    c->sp += 4;
    return;
    hss_02704318(c, 0x02704318u); return;
}

/* C33 0x02704318: unidentified routine. ABI state preserved. */
void hss_02704318(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02704318u: goto L_02704318;
    default: hss_fault(entry); return;
    }
L_02704318: /* 20f4 */
    r[4] = (int)(signed char)hss_load8(r[15] + 0x0271ce20u);
L_0270431e: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02704320: /* 0f2b */
    condition = hss_condition(c, 7);
    r[10] = (int)(signed char)r[6]; /* delay slot */
    if (condition) { goto L_02704376; }
    goto L_02704324;
L_02704322: /* a16a */
    r[10] = (int)(signed char)r[6];
L_02704324: /* 24f4 */
    r[4] = hss_load8(r[15] + 0x0271ce20u);
L_0270432a: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_0270432c: /* a144 */
    r[4] = (int)(signed char)r[4];
L_0270432e: /* 2ea9 */
    r[9] = r[10];
L_02704330: /* 8c29 */
    r[9] = r[9] << 2; hss_nz(c, r[9]);
L_02704332: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271ce24u);
L_02704338: /* 2e98 */
    r[8] = r[9];
L_0270433a: /* 2268 */
    r[8] = hss_add(c, r[8], r[6]);
L_0270433c: /* 2e47 */
    r[7] = r[4];
L_0270433e: /* 8c27 */
    r[7] = r[7] << 2; hss_nz(c, r[7]);
L_02704340: /* 2e75 */
    r[5] = r[7];
L_02704342: /* 2265 */
    r[5] = hss_add(c, r[5], r[6]);
L_02704344: /* 3055 */
    r[5] = hss_load32(r[5] + 0x00000000u);
L_02704346: /* 3c85 */
    hss_store32(r[8] + 0x00000000u, r[5]);
L_02704348: /* 2e65 */
    r[5] = r[6];
L_0270434a: /* 6205 */
    r[5] = hss_add(c, r[5], 0x00000320u);
L_0270434e: /* 2ea8 */
    r[8] = r[10];
L_02704350: /* 2258 */
    r[8] = hss_add(c, r[8], r[5]);
L_02704352: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02704354: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000000u);
L_02704356: /* 3484 */
    hss_store8(r[8] + 0x00000000u, r[4]);
L_02704358: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000190u);
L_0270435c: /* 2269 */
    r[9] = hss_add(c, r[9], r[6]);
L_0270435e: /* 2267 */
    r[7] = hss_add(c, r[7], r[6]);
L_02704360: /* 3074 */
    r[4] = hss_load32(r[7] + 0x00000000u);
L_02704362: /* 3c94 */
    hss_store32(r[9] + 0x00000000u, r[4]);
L_02704364: /* 24f4 */
    r[4] = hss_load8(r[15] + 0x0271ce20u);
L_0270436a: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_0270436c: /* 34f4 */
    hss_store8(r[15] + 0x0271ce20u, r[4]);
L_02704372: /* 1f03 */
    r[4] = 0x00000001u; /* delay slot */
    goto L_02704378;
L_02704374: /* 6c14 */
    r[4] = 0x00000001u;
L_02704376: /* 6c04 */
    r[4] = 0x00000000u;
L_02704378: /* 0640 */
    c->sp += 4;
    return;
    hss_GamDrvLifeEffPt(c, 0x0270437au); return;
}

/* C33 0x0270437a: GamDrvLifeEffPt. ABI state preserved. */
void hss_GamDrvLifeEffPt(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270437au: goto L_0270437a;
    default: hss_fault(entry); return;
    }
L_0270437a: /* 0203 */
    hss_pushn(c, 3);
L_0270437c: /* 840a */
    c->sp -= 40;
L_0270437e: /* 5c96 */
    hss_store32(c->sp + 0x00000024u, r[6]);
L_02704380: /* 1f89 */
    r[3] = 0x00000000u; /* delay slot */
    goto L_02704494;
L_02704384: /* 6c03 */
    r[3] = 0x00000000u;
L_02704386: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02704388: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271ce24u);
L_0270438e: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02704390: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_02704392: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000068u);
L_02704396: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02704398: /* 0f0c */
    condition = hss_condition(c, 7);
    r[4] = r[3]; /* delay slot */
    if (condition) { goto L_027043b0; }
    goto L_0270439c;
L_0270439a: /* 2e34 */
    r[4] = r[3];
L_0270439c: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d144u);
L_027043a2: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027043a4: /* 2445 */
    r[5] = hss_load8(r[4] + 0x00000000u);
L_027043a6: /* 6415 */
    r[5] = hss_sub(c, r[5], 0x00000001u);
L_027043a8: /* 3445 */
    hss_store8(r[4] + 0x00000000u, r[5]);
L_027043aa: /* a154 */
    r[4] = (int)(signed char)r[5];
L_027043ac: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027043ae: /* 0a07 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_027043bc; }
L_027043b0: /* 1db2 */
    hss_push(c, 0x027043b8u);
    r[6] = (int)(signed char)r[3]; /* delay slot */
    hss_02704318(c, 0x02704318u);
    goto L_027043b8;
L_027043b6: /* a136 */
    r[6] = (int)(signed char)r[3];
L_027043b8: /* 1f6c */
    r[4] = r[3]; /* delay slot */
    goto L_02704490;
L_027043ba: /* 2e34 */
    r[4] = r[3];
L_027043bc: /* a416 */
    r[6] = c->sp;
L_027043be: /* 5097 */
    r[7] = hss_load32(c->sp + 0x00000024u);
L_027043c0: /* 1dbf */
    hss_push(c, 0x027043c8u);
    r[6] = hss_add(c, r[6], 0x0000001cu); /* delay slot */
    hss_02701542(c, 0x02701542u);
    goto L_027043c8;
L_027043c6: /* 61c6 */
    r[6] = hss_add(c, r[6], 0x0000001cu);
L_027043c8: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271b660u);
L_027043ce: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_027043d0: /* 2e32 */
    r[2] = r[3];
L_027043d2: /* 8c22 */
    r[2] = r[2] << 2; hss_nz(c, r[2]);
L_027043d4: /* 2e24 */
    r[4] = r[2];
L_027043d6: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d1a8u);
L_027043dc: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027043de: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_027043e0: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_027043e2: /* a416 */
    r[6] = c->sp;
L_027043e4: /* 1d91 */
    hss_push(c, 0x027043ecu);
    r[6] = hss_add(c, r[6], 0x00000008u); /* delay slot */
    hss_0271950a(c, 0x0271950au);
    goto L_027043ec;
L_027043ea: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_027043ec: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271d1a8u);
L_027043f2: /* 6444 */
    r[4] = hss_sub(c, r[4], 0x00000384u);
L_027043f6: /* 2e25 */
    r[5] = r[2];
L_027043f8: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_027043fa: /* 2e54 */
    r[4] = r[5];
L_027043fc: /* 3040 */
    r[0] = hss_load32(r[4] + 0x00000000u);
L_027043fe: /* 2c06 */
    r[6] = hss_load16(r[0] + 0x0000000au);
L_02704402: /* 1c9b */
    hss_push(c, 0x02704408u);
    hss_LibGetResAddr(c, 0x02711f3cu);
L_02704408: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x00000008u);
L_0270440c: /* a417 */
    r[7] = c->sp;
L_0270440e: /* 6207 */
    r[7] = hss_add(c, r[7], 0x00000020u);
L_02704410: /* a418 */
    r[8] = c->sp;
L_02704412: /* 6228 */
    r[8] = hss_add(c, r[8], 0x00000022u);
L_02704414: /* 1ca5 */
    hss_push(c, 0x0270441au);
    hss_LibGetPicDvdSize(c, 0x02712362u);
L_0270441a: /* a416 */
    r[6] = c->sp;
L_0270441c: /* 1dfb */
    hss_push(c, 0x02704424u);
    r[6] = hss_add(c, r[6], 0x00000008u); /* delay slot */
    hss_0271a416(c, 0x0271a416u);
    goto L_02704424;
L_02704422: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_02704424: /* 2c01 */
    r[1] = hss_load16(r[0] + 0x00000006u);
L_02704428: /* 2cf5 */
    r[5] = hss_load16(r[15] + 0x02771a02u);
L_0270442e: /* 2651 */
    r[1] = hss_sub(c, r[1], r[5]);
L_02704430: /* 48e5 */
    r[5] = (int)(short)hss_load16(c->sp + 0x0000001cu);
L_02704432: /* aa54 */
    hss_multiply(c, r[4], r[5], 2);
L_02704434: /* a424 */
    r[4] = c->alr;
L_02704436: /* 8814 */
    r[4] = r[4] >> 1; hss_nz(c, r[4]);
L_02704438: /* 2641 */
    r[1] = hss_sub(c, r[1], r[4]);
L_0270443a: /* a911 */
    r[1] = (int)(short)r[1];
L_0270443c: /* 2c00 */
    r[0] = hss_load16(r[0] + 0x00000008u);
L_02704440: /* 4d14 */
    r[4] = hss_load16(c->sp + 0x00000022u);
L_02704442: /* 2640 */
    r[0] = hss_sub(c, r[0], r[4]);
L_02704444: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x02771a04u);
L_0270444a: /* 2640 */
    r[0] = hss_sub(c, r[0], r[4]);
L_0270444c: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271d1a8u);
L_02704452: /* 6644 */
    r[4] = hss_sub(c, r[4], 0x00000064u);
L_02704456: /* 2e35 */
    r[5] = r[3];
L_02704458: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270445a: /* 2e54 */
    r[4] = r[5];
L_0270445c: /* 2045 */
    r[5] = (int)(signed char)hss_load8(r[4] + 0x00000000u);
L_0270445e: /* 6c54 */
    r[4] = 0x00000005u;
L_02704460: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_02704462: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_02704464: /* 2640 */
    r[0] = hss_sub(c, r[0], r[4]);
L_02704466: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271cfb4u);
L_0270446c: /* 2242 */
    r[2] = hss_add(c, r[2], r[4]);
L_0270446e: /* 3026 */
    r[6] = hss_load32(r[2] + 0x00000000u);
L_02704470: /* 5097 */
    r[7] = hss_load32(c->sp + 0x00000024u);
L_02704472: /* 1de6 */
    hss_push(c, 0x0270447au);
    r[0] = (int)(short)r[0]; /* delay slot */
    hss_02701442(c, 0x02701442u);
    goto L_0270447a;
L_02704478: /* a900 */
    r[0] = (int)(short)r[0];
L_0270447a: /* 6c14 */
    r[4] = 0x00000001u;
L_0270447c: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_0270447e: /* 2e16 */
    r[6] = r[1];
L_02704480: /* 2e07 */
    r[7] = r[0];
L_02704482: /* a418 */
    r[8] = c->sp;
L_02704484: /* 5099 */
    r[9] = hss_load32(c->sp + 0x00000024u);
L_02704486: /* 1db7 */
    hss_push(c, 0x0270448eu);
    r[8] = hss_add(c, r[8], 0x00000008u); /* delay slot */
    hss_027017f8(c, 0x027017f8u);
    goto L_0270448e;
L_0270448c: /* 6088 */
    r[8] = hss_add(c, r[8], 0x00000008u);
L_0270448e: /* 2e34 */
    r[4] = r[3];
L_02704490: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02704492: /* a543 */
    r[3] = (unsigned char)r[4];
L_02704494: /* 20f4 */
    r[4] = (int)(signed char)hss_load8(r[15] + 0x0271ce20u);
L_0270449a: /* 2a43 */
    hss_sub(c, r[3], r[4]);
L_0270449c: /* 0d74 */
    condition = hss_condition(c, 6);
    r[4] = r[3]; /* delay slot */
    if (condition) { goto L_02704386; }
    goto L_027044a2;
L_027044a0: /* 2e34 */
    r[4] = r[3];
L_027044a2: /* 800a */
    c->sp += 40;
L_027044a4: /* 0243 */
    hss_popn(c, 3);
L_027044a6: /* 0640 */
    c->sp += 4;
    return;
    hss_GamDrvLayerUp(c, 0x027044a8u); return;
}

/* C33 0x027044a8: GamDrvLayerUp. ABI state preserved. */
void hss_GamDrvLayerUp(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027044a8u: goto L_027044a8;
    default: hss_fault(entry); return;
    }
L_027044a8: /* 0203 */
    hss_pushn(c, 3);
L_027044aa: /* 8403 */
    c->sp -= 12;
L_027044ac: /* 2e63 */
    r[3] = r[6];
L_027044ae: /* 3035 */
    r[5] = hss_load32(r[3] + 0x00000030u);
L_027044b2: /* 2e57 */
    r[7] = r[5];
L_027044b4: /* 3034 */
    r[4] = hss_load32(r[3] + 0x00000034u);
L_027044b8: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_027044ba: /* 15aa */
    condition = hss_condition(c, 10);
    r[6] = r[4]; /* delay slot */
    if (condition) { goto L_02704810; }
    goto L_027044c0;
L_027044be: /* 2e46 */
    r[6] = r[4];
L_027044c0: /* 2e74 */
    r[4] = r[7];
L_027044c2: /* 2664 */
    r[4] = hss_sub(c, r[4], r[6]);
L_027044c4: /* 3c34 */
    hss_store32(r[3] + 0x00000030u, r[4]);
L_027044c8: /* 2432 */
    r[2] = hss_load8(r[3] + 0x00000018u);
L_027044cc: /* 2e26 */
    r[6] = r[2];
L_027044ce: /* 1df3 */
    hss_push(c, 0x027044d6u);
    r[6] = hss_add(c, r[6], 0x00000001u); /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_027044d6;
L_027044d4: /* 6016 */
    r[6] = hss_add(c, r[6], 0x00000001u);
L_027044d6: /* 2430 */
    r[0] = hss_load8(r[3] + 0x00000019u);
L_027044da: /* 6410 */
    r[0] = hss_sub(c, r[0], 0x00000001u);
L_027044dc: /* 6ec5 */
    r[5] = 0x000000acu;
L_027044e0: /* aa50 */
    hss_multiply(c, r[0], r[5], 2);
L_027044e2: /* a420 */
    r[0] = c->alr;
L_027044e4: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c140u);
L_027044ea: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_027044ec: /* 3007 */
    r[7] = hss_load32(r[0] + 0x00000000u);
L_027044ee: /* 1d1c */
    hss_push(c, 0x027044f6u);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_027044f6;
L_027044f4: /* 2e46 */
    r[6] = r[4];
L_027044f6: /* 1d71 */
    hss_push(c, 0x027044feu);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_027044fe;
L_027044fc: /* 2e46 */
    r[6] = r[4];
L_027044fe: /* 2e41 */
    r[1] = r[4];
L_02704500: /* 1dda */
    hss_push(c, 0x02704508u);
    r[6] = r[2]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02704508;
L_02704506: /* 2e26 */
    r[6] = r[2];
L_02704508: /* 3007 */
    r[7] = hss_load32(r[0] + 0x00000000u);
L_0270450a: /* 1d0e */
    hss_push(c, 0x02704512u);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_02704512;
L_02704510: /* 2e46 */
    r[6] = r[4];
L_02704512: /* 1d63 */
    hss_push(c, 0x0270451au);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_0270451a;
L_02704518: /* 2e46 */
    r[6] = r[4];
L_0270451a: /* 2641 */
    r[1] = hss_sub(c, r[1], r[4]);
L_0270451c: /* 2c34 */
    r[4] = hss_load16(r[3] + 0x00000060u);
L_02704520: /* 2214 */
    r[4] = hss_add(c, r[4], r[1]);
L_02704522: /* 3834 */
    hss_store16(r[3] + 0x00000060u, r[4]);
L_02704526: /* 2e26 */
    r[6] = r[2];
L_02704528: /* 1dc6 */
    hss_push(c, 0x02704530u);
    r[6] = hss_add(c, r[6], 0x00000001u); /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02704530;
L_0270452e: /* 6016 */
    r[6] = hss_add(c, r[6], 0x00000001u);
L_02704530: /* 2430 */
    r[0] = hss_load8(r[3] + 0x00000019u);
L_02704534: /* 6410 */
    r[0] = hss_sub(c, r[0], 0x00000001u);
L_02704536: /* 6ec5 */
    r[5] = 0x000000acu;
L_0270453a: /* aa50 */
    hss_multiply(c, r[0], r[5], 2);
L_0270453c: /* a420 */
    r[0] = c->alr;
L_0270453e: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c140u);
L_02704544: /* 6145 */
    r[5] = hss_add(c, r[5], 0x00000014u);
L_02704546: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_02704548: /* 3007 */
    r[7] = hss_load32(r[0] + 0x00000000u);
L_0270454a: /* 1dee */
    hss_push(c, 0x02704552u);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_02704552;
L_02704550: /* 2e46 */
    r[6] = r[4];
L_02704552: /* 1d43 */
    hss_push(c, 0x0270455au);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_0270455a;
L_02704558: /* 2e46 */
    r[6] = r[4];
L_0270455a: /* 2e41 */
    r[1] = r[4];
L_0270455c: /* 1dac */
    hss_push(c, 0x02704564u);
    r[6] = r[2]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02704564;
L_02704562: /* 2e26 */
    r[6] = r[2];
L_02704564: /* 3007 */
    r[7] = hss_load32(r[0] + 0x00000000u);
L_02704566: /* 1de0 */
    hss_push(c, 0x0270456eu);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_0270456e;
L_0270456c: /* 2e46 */
    r[6] = r[4];
L_0270456e: /* 1d35 */
    hss_push(c, 0x02704576u);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02704576;
L_02704574: /* 2e46 */
    r[6] = r[4];
L_02704576: /* 2641 */
    r[1] = hss_sub(c, r[1], r[4]);
L_02704578: /* 2c34 */
    r[4] = hss_load16(r[3] + 0x00000062u);
L_0270457c: /* 2214 */
    r[4] = hss_add(c, r[4], r[1]);
L_0270457e: /* 3834 */
    hss_store16(r[3] + 0x00000062u, r[4]);
L_02704582: /* 2e21 */
    r[1] = r[2];
L_02704584: /* 2e16 */
    r[6] = r[1];
L_02704586: /* 1d97 */
    hss_push(c, 0x0270458eu);
    r[6] = hss_add(c, r[6], 0x00000001u); /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_0270458e;
L_0270458c: /* 6016 */
    r[6] = hss_add(c, r[6], 0x00000001u);
L_0270458e: /* 2430 */
    r[0] = hss_load8(r[3] + 0x00000019u);
L_02704592: /* 6410 */
    r[0] = hss_sub(c, r[0], 0x00000001u);
L_02704594: /* 6ec5 */
    r[5] = 0x000000acu;
L_02704598: /* aa50 */
    hss_multiply(c, r[0], r[5], 2);
L_0270459a: /* a420 */
    r[0] = c->alr;
L_0270459c: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c140u);
L_027045a2: /* 6285 */
    r[5] = hss_add(c, r[5], 0x00000028u);
L_027045a4: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_027045a6: /* 3007 */
    r[7] = hss_load32(r[0] + 0x00000000u);
L_027045a8: /* 1dbf */
    hss_push(c, 0x027045b0u);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_027045b0;
L_027045ae: /* 2e46 */
    r[6] = r[4];
L_027045b0: /* 1d14 */
    hss_push(c, 0x027045b8u);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_027045b8;
L_027045b6: /* 2e46 */
    r[6] = r[4];
L_027045b8: /* ad42 */
    r[2] = (unsigned short)r[4];
L_027045ba: /* 1d7d */
    hss_push(c, 0x027045c2u);
    r[6] = r[1]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_027045c2;
L_027045c0: /* 2e16 */
    r[6] = r[1];
L_027045c2: /* 3007 */
    r[7] = hss_load32(r[0] + 0x00000000u);
L_027045c4: /* 1db1 */
    hss_push(c, 0x027045ccu);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_027045cc;
L_027045ca: /* 2e46 */
    r[6] = r[4];
L_027045cc: /* 1d06 */
    hss_push(c, 0x027045d4u);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_027045d4;
L_027045d2: /* 2e46 */
    r[6] = r[4];
L_027045d4: /* ad44 */
    r[4] = (unsigned short)r[4];
L_027045d6: /* 2e25 */
    r[5] = r[2];
L_027045d8: /* 2645 */
    r[5] = hss_sub(c, r[5], r[4]);
L_027045da: /* 3034 */
    r[4] = hss_load32(r[3] + 0x00000064u);
L_027045de: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_027045e0: /* 5c05 */
    hss_store32(c->sp + 0x00000000u, r[5]);
L_027045e2: /* 3c35 */
    hss_store32(r[3] + 0x00000064u, r[5]);
L_027045e6: /* 2432 */
    r[2] = hss_load8(r[3] + 0x00000018u);
L_027045ea: /* 2e26 */
    r[6] = r[2];
L_027045ec: /* 1d64 */
    hss_push(c, 0x027045f4u);
    r[6] = hss_add(c, r[6], 0x00000001u); /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_027045f4;
L_027045f2: /* 6016 */
    r[6] = hss_add(c, r[6], 0x00000001u);
L_027045f4: /* 2430 */
    r[0] = hss_load8(r[3] + 0x00000019u);
L_027045f8: /* 6410 */
    r[0] = hss_sub(c, r[0], 0x00000001u);
L_027045fa: /* 6ec5 */
    r[5] = 0x000000acu;
L_027045fe: /* aa50 */
    hss_multiply(c, r[0], r[5], 2);
L_02704600: /* a420 */
    r[0] = c->alr;
L_02704602: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c140u);
L_02704608: /* 63c5 */
    r[5] = hss_add(c, r[5], 0x0000003cu);
L_0270460a: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_0270460c: /* 3007 */
    r[7] = hss_load32(r[0] + 0x00000000u);
L_0270460e: /* 1d8c */
    hss_push(c, 0x02704616u);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_02704616;
L_02704614: /* 2e46 */
    r[6] = r[4];
L_02704616: /* 1de1 */
    hss_push(c, 0x0270461eu);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_0270461e;
L_0270461c: /* 2e46 */
    r[6] = r[4];
L_0270461e: /* 2e41 */
    r[1] = r[4];
L_02704620: /* 1d4a */
    hss_push(c, 0x02704628u);
    r[6] = r[2]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02704628;
L_02704626: /* 2e26 */
    r[6] = r[2];
L_02704628: /* 3007 */
    r[7] = hss_load32(r[0] + 0x00000000u);
L_0270462a: /* 1d7e */
    hss_push(c, 0x02704632u);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_02704632;
L_02704630: /* 2e46 */
    r[6] = r[4];
L_02704632: /* 1dd3 */
    hss_push(c, 0x0270463au);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_0270463a;
L_02704638: /* 2e46 */
    r[6] = r[4];
L_0270463a: /* 2641 */
    r[1] = hss_sub(c, r[1], r[4]);
L_0270463c: /* 2c34 */
    r[4] = hss_load16(r[3] + 0x0000006cu);
L_02704640: /* 2e45 */
    r[5] = r[4];
L_02704642: /* 2215 */
    r[5] = hss_add(c, r[5], r[1]);
L_02704644: /* 5c15 */
    hss_store32(c->sp + 0x00000004u, r[5]);
L_02704646: /* 3835 */
    hss_store16(r[3] + 0x0000006cu, r[5]);
L_0270464a: /* 2432 */
    r[2] = hss_load8(r[3] + 0x00000018u);
L_0270464e: /* 2e26 */
    r[6] = r[2];
L_02704650: /* 1d32 */
    hss_push(c, 0x02704658u);
    r[6] = hss_add(c, r[6], 0x00000001u); /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02704658;
L_02704656: /* 6016 */
    r[6] = hss_add(c, r[6], 0x00000001u);
L_02704658: /* 2430 */
    r[0] = hss_load8(r[3] + 0x00000019u);
L_0270465c: /* 6410 */
    r[0] = hss_sub(c, r[0], 0x00000001u);
L_0270465e: /* 6ec5 */
    r[5] = 0x000000acu;
L_02704662: /* aa50 */
    hss_multiply(c, r[0], r[5], 2);
L_02704664: /* a420 */
    r[0] = c->alr;
L_02704666: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c140u);
L_0270466c: /* 6105 */
    r[5] = hss_add(c, r[5], 0x00000050u);
L_02704670: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_02704672: /* 3007 */
    r[7] = hss_load32(r[0] + 0x00000000u);
L_02704674: /* 1d59 */
    hss_push(c, 0x0270467cu);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_0270467c;
L_0270467a: /* 2e46 */
    r[6] = r[4];
L_0270467c: /* 1dae */
    hss_push(c, 0x02704684u);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02704684;
L_02704682: /* 2e46 */
    r[6] = r[4];
L_02704684: /* 2e41 */
    r[1] = r[4];
L_02704686: /* 1d17 */
    hss_push(c, 0x0270468eu);
    r[6] = r[2]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_0270468e;
L_0270468c: /* 2e26 */
    r[6] = r[2];
L_0270468e: /* 3007 */
    r[7] = hss_load32(r[0] + 0x00000000u);
L_02704690: /* 1d4b */
    hss_push(c, 0x02704698u);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_02704698;
L_02704696: /* 2e46 */
    r[6] = r[4];
L_02704698: /* 1da0 */
    hss_push(c, 0x027046a0u);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_027046a0;
L_0270469e: /* 2e46 */
    r[6] = r[4];
L_027046a0: /* 2641 */
    r[1] = hss_sub(c, r[1], r[4]);
L_027046a2: /* 2c34 */
    r[4] = hss_load16(r[3] + 0x00000070u);
L_027046a6: /* 2214 */
    r[4] = hss_add(c, r[4], r[1]);
L_027046a8: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_027046aa: /* 3834 */
    hss_store16(r[3] + 0x00000070u, r[4]);
L_027046ae: /* 2432 */
    r[2] = hss_load8(r[3] + 0x00000018u);
L_027046b2: /* 2e26 */
    r[6] = r[2];
L_027046b4: /* 1d00 */
    hss_push(c, 0x027046bcu);
    r[6] = hss_add(c, r[6], 0x00000001u); /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_027046bc;
L_027046ba: /* 6016 */
    r[6] = hss_add(c, r[6], 0x00000001u);
L_027046bc: /* 2430 */
    r[0] = hss_load8(r[3] + 0x00000019u);
L_027046c0: /* 6410 */
    r[0] = hss_sub(c, r[0], 0x00000001u);
L_027046c2: /* 6ec5 */
    r[5] = 0x000000acu;
L_027046c6: /* aa50 */
    hss_multiply(c, r[0], r[5], 2);
L_027046c8: /* a420 */
    r[0] = c->alr;
L_027046ca: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c140u);
L_027046d0: /* 6245 */
    r[5] = hss_add(c, r[5], 0x00000064u);
L_027046d4: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_027046d6: /* 3007 */
    r[7] = hss_load32(r[0] + 0x00000000u);
L_027046d8: /* 1d27 */
    hss_push(c, 0x027046e0u);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_027046e0;
L_027046de: /* 2e46 */
    r[6] = r[4];
L_027046e0: /* 1d7c */
    hss_push(c, 0x027046e8u);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_027046e8;
L_027046e6: /* 2e46 */
    r[6] = r[4];
L_027046e8: /* 2e41 */
    r[1] = r[4];
L_027046ea: /* 1de5 */
    hss_push(c, 0x027046f2u);
    r[6] = r[2]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_027046f2;
L_027046f0: /* 2e26 */
    r[6] = r[2];
L_027046f2: /* 3007 */
    r[7] = hss_load32(r[0] + 0x00000000u);
L_027046f4: /* 1d19 */
    hss_push(c, 0x027046fcu);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_027046fc;
L_027046fa: /* 2e46 */
    r[6] = r[4];
L_027046fc: /* 1d6e */
    hss_push(c, 0x02704704u);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02704704;
L_02704702: /* 2e46 */
    r[6] = r[4];
L_02704704: /* 2641 */
    r[1] = hss_sub(c, r[1], r[4]);
L_02704706: /* 2c34 */
    r[4] = hss_load16(r[3] + 0x00000074u);
L_0270470a: /* 2214 */
    r[4] = hss_add(c, r[4], r[1]);
L_0270470c: /* 3834 */
    hss_store16(r[3] + 0x00000074u, r[4]);
L_02704710: /* 2e26 */
    r[6] = r[2];
L_02704712: /* 1dd1 */
    hss_push(c, 0x0270471au);
    r[6] = hss_add(c, r[6], 0x00000001u); /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_0270471a;
L_02704718: /* 6016 */
    r[6] = hss_add(c, r[6], 0x00000001u);
L_0270471a: /* 2430 */
    r[0] = hss_load8(r[3] + 0x00000019u);
L_0270471e: /* 6410 */
    r[0] = hss_sub(c, r[0], 0x00000001u);
L_02704720: /* 6ec5 */
    r[5] = 0x000000acu;
L_02704724: /* aa50 */
    hss_multiply(c, r[0], r[5], 2);
L_02704726: /* a420 */
    r[0] = c->alr;
L_02704728: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c140u);
L_0270472e: /* 6385 */
    r[5] = hss_add(c, r[5], 0x00000078u);
L_02704732: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_02704734: /* 3007 */
    r[7] = hss_load32(r[0] + 0x00000000u);
L_02704736: /* 1df8 */
    hss_push(c, 0x0270473eu);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_0270473e;
L_0270473c: /* 2e46 */
    r[6] = r[4];
L_0270473e: /* 1d4d */
    hss_push(c, 0x02704746u);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02704746;
L_02704744: /* 2e46 */
    r[6] = r[4];
L_02704746: /* 2e41 */
    r[1] = r[4];
L_02704748: /* 1db6 */
    hss_push(c, 0x02704750u);
    r[6] = r[2]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02704750;
L_0270474e: /* 2e26 */
    r[6] = r[2];
L_02704750: /* 3007 */
    r[7] = hss_load32(r[0] + 0x00000000u);
L_02704752: /* 1dea */
    hss_push(c, 0x0270475au);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_0270475a;
L_02704758: /* 2e46 */
    r[6] = r[4];
L_0270475a: /* 1d3f */
    hss_push(c, 0x02704762u);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02704762;
L_02704760: /* 2e46 */
    r[6] = r[4];
L_02704762: /* 2641 */
    r[1] = hss_sub(c, r[1], r[4]);
L_02704764: /* 2c34 */
    r[4] = hss_load16(r[3] + 0x00000076u);
L_02704768: /* 2214 */
    r[4] = hss_add(c, r[4], r[1]);
L_0270476a: /* 3834 */
    hss_store16(r[3] + 0x00000076u, r[4]);
L_0270476e: /* 2e26 */
    r[6] = r[2];
L_02704770: /* 1da2 */
    hss_push(c, 0x02704778u);
    r[6] = hss_add(c, r[6], 0x00000001u); /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02704778;
L_02704776: /* 6016 */
    r[6] = hss_add(c, r[6], 0x00000001u);
L_02704778: /* 2430 */
    r[0] = hss_load8(r[3] + 0x00000019u);
L_0270477c: /* 6410 */
    r[0] = hss_sub(c, r[0], 0x00000001u);
L_0270477e: /* 6ec5 */
    r[5] = 0x000000acu;
L_02704782: /* aa50 */
    hss_multiply(c, r[0], r[5], 2);
L_02704784: /* a420 */
    r[0] = c->alr;
L_02704786: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c1ccu);
L_0270478c: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_0270478e: /* 3007 */
    r[7] = hss_load32(r[0] + 0x00000000u);
L_02704790: /* 1dcb */
    hss_push(c, 0x02704798u);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_02704798;
L_02704796: /* 2e46 */
    r[6] = r[4];
L_02704798: /* 1d20 */
    hss_push(c, 0x027047a0u);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_027047a0;
L_0270479e: /* 2e46 */
    r[6] = r[4];
L_027047a0: /* 2e41 */
    r[1] = r[4];
L_027047a2: /* 1d89 */
    hss_push(c, 0x027047aau);
    r[6] = r[2]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_027047aa;
L_027047a8: /* 2e26 */
    r[6] = r[2];
L_027047aa: /* 3007 */
    r[7] = hss_load32(r[0] + 0x00000000u);
L_027047ac: /* 1dbd */
    hss_push(c, 0x027047b4u);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_027047b4;
L_027047b2: /* 2e46 */
    r[6] = r[4];
L_027047b4: /* 1d12 */
    hss_push(c, 0x027047bcu);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_027047bc;
L_027047ba: /* 2e46 */
    r[6] = r[4];
L_027047bc: /* 2641 */
    r[1] = hss_sub(c, r[1], r[4]);
L_027047be: /* 2c34 */
    r[4] = hss_load16(r[3] + 0x00000078u);
L_027047c2: /* 2214 */
    r[4] = hss_add(c, r[4], r[1]);
L_027047c4: /* 3834 */
    hss_store16(r[3] + 0x00000078u, r[4]);
L_027047c8: /* 5004 */
    r[4] = hss_load32(c->sp + 0x00000000u);
L_027047ca: /* 3c34 */
    hss_store32(r[3] + 0x00000068u, r[4]);
L_027047ce: /* 5015 */
    r[5] = hss_load32(c->sp + 0x00000004u);
L_027047d0: /* 3835 */
    hss_store16(r[3] + 0x0000006eu, r[5]);
L_027047d4: /* 5024 */
    r[4] = hss_load32(c->sp + 0x00000008u);
L_027047d6: /* 3834 */
    hss_store16(r[3] + 0x00000072u, r[4]);
L_027047da: /* 2434 */
    r[4] = hss_load8(r[3] + 0x00000018u);
L_027047de: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_027047e0: /* 3434 */
    hss_store8(r[3] + 0x00000018u, r[4]);
L_027047e4: /* 1dc9 */
    hss_push(c, 0x027047ecu);
    r[6] = (unsigned char)r[4]; /* delay slot */
    hss_GamGetLayerUpExp(c, 0x02702f7au);
    goto L_027047ec;
L_027047ea: /* a546 */
    r[6] = (unsigned char)r[4];
L_027047ec: /* 3c34 */
    hss_store32(r[3] + 0x00000034u, r[4]);
L_027047f0: /* 2434 */
    r[4] = hss_load8(r[3] + 0x00000058u);
L_027047f4: /* 6054 */
    r[4] = hss_add(c, r[4], 0x00000005u);
L_027047f6: /* 3434 */
    hss_store8(r[3] + 0x00000058u, r[4]);
L_027047fa: /* 1c93 */
    hss_push(c, 0x02704800u);
    hss_GdsMdyLevelUp(c, 0x02711b24u);
L_02704800: /* 3037 */
    r[7] = hss_load32(r[3] + 0x00000030u);
L_02704804: /* 3036 */
    r[6] = hss_load32(r[3] + 0x00000034u);
L_02704808: /* 2a67 */
    hss_sub(c, r[7], r[6]);
L_0270480a: /* 135b */
    condition = hss_condition(c, 9);
    r[4] = r[7]; /* delay slot */
    if (condition) { goto L_027044c2; }
    goto L_02704810;
L_0270480e: /* 2e74 */
    r[4] = r[7];
L_02704810: /* 8003 */
    c->sp += 12;
L_02704812: /* 0243 */
    hss_popn(c, 3);
L_02704814: /* 0640 */
    c->sp += 4;
    return;
    hss_GamDrvAddOdd(c, 0x02704816u); return;
}

/* C33 0x02704816: GamDrvAddOdd. ABI state preserved. */
void hss_GamDrvAddOdd(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02704816u: goto L_02704816;
    default: hss_fault(entry); return;
    }
L_02704816: /* 0203 */
    hss_pushn(c, 3);
L_02704818: /* 8422 */
    c->sp -= 136;
L_0270481a: /* 2e61 */
    r[1] = r[6];
L_0270481c: /* a577 */
    r[7] = (unsigned char)r[7];
L_0270481e: /* 5d67 */
    hss_store32(c->sp + 0x00000058u, r[7]);
L_02704820: /* a988 */
    r[8] = (int)(short)r[8];
L_02704822: /* 5d78 */
    hss_store32(c->sp + 0x0000005cu, r[8]);
L_02704824: /* 2e12 */
    r[2] = r[1];
L_02704826: /* 2c16 */
    r[6] = hss_load16(r[1] + 0x00000028u);
L_0270482a: /* 1d45 */
    hss_push(c, 0x02704832u);
    r[2] = hss_add(c, r[2], 0x00000018u); /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02704832;
L_02704830: /* 6182 */
    r[2] = hss_add(c, r[2], 0x00000018u);
L_02704832: /* 2425 */
    r[5] = hss_load8(r[2] + 0x00000001u);
L_02704836: /* 6415 */
    r[5] = hss_sub(c, r[5], 0x00000001u);
L_02704838: /* 6ec6 */
    r[6] = 0x000000acu;
L_0270483c: /* aa65 */
    hss_multiply(c, r[5], r[6], 2);
L_0270483e: /* a425 */
    r[5] = c->alr;
L_02704840: /* 22f0 */
    r[0] = hss_add(c, r[15], 0x0271c144u);
L_02704846: /* 2205 */
    r[5] = hss_add(c, r[5], r[0]);
L_02704848: /* 3057 */
    r[7] = hss_load32(r[5] + 0x00000000u);
L_0270484a: /* 1d6e */
    hss_push(c, 0x02704852u);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_02704852;
L_02704850: /* 2e46 */
    r[6] = r[4];
L_02704852: /* 1dc3 */
    hss_push(c, 0x0270485au);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_0270485a;
L_02704858: /* 2e46 */
    r[6] = r[4];
L_0270485a: /* 2c16 */
    r[6] = hss_load16(r[1] + 0x0000002au);
L_0270485e: /* 1d2b */
    hss_push(c, 0x02704866u);
    r[3] = (unsigned short)r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02704866;
L_02704864: /* ad43 */
    r[3] = (unsigned short)r[4];
L_02704866: /* 2425 */
    r[5] = hss_load8(r[2] + 0x00000001u);
L_0270486a: /* 6415 */
    r[5] = hss_sub(c, r[5], 0x00000001u);
L_0270486c: /* 6ec6 */
    r[6] = 0x000000acu;
L_02704870: /* aa65 */
    hss_multiply(c, r[5], r[6], 2);
L_02704872: /* a425 */
    r[5] = c->alr;
L_02704874: /* 2e06 */
    r[6] = r[0];
L_02704876: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_02704878: /* 2e65 */
    r[5] = r[6];
L_0270487a: /* 3057 */
    r[7] = hss_load32(r[5] + 0x00000004u);
L_0270487e: /* 1d54 */
    hss_push(c, 0x02704886u);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_02704886;
L_02704884: /* 2e46 */
    r[6] = r[4];
L_02704886: /* 1da9 */
    hss_push(c, 0x0270488eu);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_0270488e;
L_0270488c: /* 2e46 */
    r[6] = r[4];
L_0270488e: /* 2243 */
    r[3] = hss_add(c, r[3], r[4]);
L_02704890: /* 2e34 */
    r[4] = r[3];
L_02704892: /* 2c16 */
    r[6] = hss_load16(r[1] + 0x0000002cu);
L_02704896: /* 1d0f */
    hss_push(c, 0x0270489eu);
    r[3] = (unsigned short)r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_0270489e;
L_0270489c: /* ad43 */
    r[3] = (unsigned short)r[4];
L_0270489e: /* 2425 */
    r[5] = hss_load8(r[2] + 0x00000001u);
L_027048a2: /* 6415 */
    r[5] = hss_sub(c, r[5], 0x00000001u);
L_027048a4: /* 6ec6 */
    r[6] = 0x000000acu;
L_027048a8: /* aa65 */
    hss_multiply(c, r[5], r[6], 2);
L_027048aa: /* a425 */
    r[5] = c->alr;
L_027048ac: /* 2e06 */
    r[6] = r[0];
L_027048ae: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_027048b0: /* 2e65 */
    r[5] = r[6];
L_027048b2: /* 3057 */
    r[7] = hss_load32(r[5] + 0x00000008u);
L_027048b6: /* 1d38 */
    hss_push(c, 0x027048beu);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_027048be;
L_027048bc: /* 2e46 */
    r[6] = r[4];
L_027048be: /* 1d8d */
    hss_push(c, 0x027048c6u);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_027048c6;
L_027048c4: /* 2e46 */
    r[6] = r[4];
L_027048c6: /* 2243 */
    r[3] = hss_add(c, r[3], r[4]);
L_027048c8: /* 2e34 */
    r[4] = r[3];
L_027048ca: /* 2c16 */
    r[6] = hss_load16(r[1] + 0x0000002eu);
L_027048ce: /* 1df3 */
    hss_push(c, 0x027048d6u);
    r[3] = (unsigned short)r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_027048d6;
L_027048d4: /* ad43 */
    r[3] = (unsigned short)r[4];
L_027048d6: /* 2425 */
    r[5] = hss_load8(r[2] + 0x00000001u);
L_027048da: /* 6415 */
    r[5] = hss_sub(c, r[5], 0x00000001u);
L_027048dc: /* 6ec6 */
    r[6] = 0x000000acu;
L_027048e0: /* aa65 */
    hss_multiply(c, r[5], r[6], 2);
L_027048e2: /* a425 */
    r[5] = c->alr;
L_027048e4: /* 2e06 */
    r[6] = r[0];
L_027048e6: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_027048e8: /* 2e65 */
    r[5] = r[6];
L_027048ea: /* 3057 */
    r[7] = hss_load32(r[5] + 0x0000000cu);
L_027048ee: /* 1d1c */
    hss_push(c, 0x027048f6u);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_027048f6;
L_027048f4: /* 2e46 */
    r[6] = r[4];
L_027048f6: /* 1d71 */
    hss_push(c, 0x027048feu);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_027048fe;
L_027048fc: /* 2e46 */
    r[6] = r[4];
L_027048fe: /* 2243 */
    r[3] = hss_add(c, r[3], r[4]);
L_02704900: /* 2e34 */
    r[4] = r[3];
L_02704902: /* 5844 */
    hss_store16(c->sp + 0x00000008u, r[4]);
L_02704904: /* 2c16 */
    r[6] = hss_load16(r[1] + 0x00000028u);
L_02704908: /* 1cd6 */
    hss_push(c, 0x0270490eu);
    hss_0271aeb8(c, 0x0271aeb8u);
L_0270490e: /* 2425 */
    r[5] = hss_load8(r[2] + 0x00000001u);
L_02704912: /* 6415 */
    r[5] = hss_sub(c, r[5], 0x00000001u);
L_02704914: /* 6ec6 */
    r[6] = 0x000000acu;
L_02704918: /* aa65 */
    hss_multiply(c, r[5], r[6], 2);
L_0270491a: /* a425 */
    r[5] = c->alr;
L_0270491c: /* 2e06 */
    r[6] = r[0];
L_0270491e: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_02704920: /* 2e65 */
    r[5] = r[6];
L_02704922: /* 3057 */
    r[7] = hss_load32(r[5] + 0x00000014u);
L_02704926: /* 1d00 */
    hss_push(c, 0x0270492eu);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_0270492e;
L_0270492c: /* 2e46 */
    r[6] = r[4];
L_0270492e: /* 1d55 */
    hss_push(c, 0x02704936u);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02704936;
L_02704934: /* 2e46 */
    r[6] = r[4];
L_02704936: /* 2c16 */
    r[6] = hss_load16(r[1] + 0x0000002au);
L_0270493a: /* 1dbd */
    hss_push(c, 0x02704942u);
    r[3] = (unsigned short)r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02704942;
L_02704940: /* ad43 */
    r[3] = (unsigned short)r[4];
L_02704942: /* 2425 */
    r[5] = hss_load8(r[2] + 0x00000001u);
L_02704946: /* 6415 */
    r[5] = hss_sub(c, r[5], 0x00000001u);
L_02704948: /* 6ec6 */
    r[6] = 0x000000acu;
L_0270494c: /* aa65 */
    hss_multiply(c, r[5], r[6], 2);
L_0270494e: /* a425 */
    r[5] = c->alr;
L_02704950: /* 2e06 */
    r[6] = r[0];
L_02704952: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_02704954: /* 2e65 */
    r[5] = r[6];
L_02704956: /* 3057 */
    r[7] = hss_load32(r[5] + 0x00000018u);
L_0270495a: /* 1de6 */
    hss_push(c, 0x02704962u);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_02704962;
L_02704960: /* 2e46 */
    r[6] = r[4];
L_02704962: /* 1d3b */
    hss_push(c, 0x0270496au);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_0270496a;
L_02704968: /* 2e46 */
    r[6] = r[4];
L_0270496a: /* 2243 */
    r[3] = hss_add(c, r[3], r[4]);
L_0270496c: /* 2e34 */
    r[4] = r[3];
L_0270496e: /* 2c16 */
    r[6] = hss_load16(r[1] + 0x0000002cu);
L_02704972: /* 1da1 */
    hss_push(c, 0x0270497au);
    r[3] = (unsigned short)r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_0270497a;
L_02704978: /* ad43 */
    r[3] = (unsigned short)r[4];
L_0270497a: /* 2425 */
    r[5] = hss_load8(r[2] + 0x00000001u);
L_0270497e: /* 6415 */
    r[5] = hss_sub(c, r[5], 0x00000001u);
L_02704980: /* 6ec6 */
    r[6] = 0x000000acu;
L_02704984: /* aa65 */
    hss_multiply(c, r[5], r[6], 2);
L_02704986: /* a425 */
    r[5] = c->alr;
L_02704988: /* 2e06 */
    r[6] = r[0];
L_0270498a: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_0270498c: /* 2e65 */
    r[5] = r[6];
L_0270498e: /* 3057 */
    r[7] = hss_load32(r[5] + 0x0000001cu);
L_02704992: /* 1dca */
    hss_push(c, 0x0270499au);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_0270499a;
L_02704998: /* 2e46 */
    r[6] = r[4];
L_0270499a: /* 1d1f */
    hss_push(c, 0x027049a2u);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_027049a2;
L_027049a0: /* 2e46 */
    r[6] = r[4];
L_027049a2: /* 2243 */
    r[3] = hss_add(c, r[3], r[4]);
L_027049a4: /* 2e34 */
    r[4] = r[3];
L_027049a6: /* 2c16 */
    r[6] = hss_load16(r[1] + 0x0000002eu);
L_027049aa: /* 1d85 */
    hss_push(c, 0x027049b2u);
    r[3] = (unsigned short)r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_027049b2;
L_027049b0: /* ad43 */
    r[3] = (unsigned short)r[4];
L_027049b2: /* 2425 */
    r[5] = hss_load8(r[2] + 0x00000001u);
L_027049b6: /* 6415 */
    r[5] = hss_sub(c, r[5], 0x00000001u);
L_027049b8: /* 6ec6 */
    r[6] = 0x000000acu;
L_027049bc: /* aa65 */
    hss_multiply(c, r[5], r[6], 2);
L_027049be: /* a425 */
    r[5] = c->alr;
L_027049c0: /* 2e06 */
    r[6] = r[0];
L_027049c2: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_027049c4: /* 2e65 */
    r[5] = r[6];
L_027049c6: /* 3057 */
    r[7] = hss_load32(r[5] + 0x00000020u);
L_027049ca: /* 1dae */
    hss_push(c, 0x027049d2u);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_027049d2;
L_027049d0: /* 2e46 */
    r[6] = r[4];
L_027049d2: /* 1d03 */
    hss_push(c, 0x027049dau);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_027049da;
L_027049d8: /* 2e46 */
    r[6] = r[4];
L_027049da: /* 2243 */
    r[3] = hss_add(c, r[3], r[4]);
L_027049dc: /* 2e34 */
    r[4] = r[3];
L_027049de: /* 5854 */
    hss_store16(c->sp + 0x0000000au, r[4]);
L_027049e0: /* 2c16 */
    r[6] = hss_load16(r[1] + 0x00000028u);
L_027049e4: /* 1c68 */
    hss_push(c, 0x027049eau);
    hss_0271aeb8(c, 0x0271aeb8u);
L_027049ea: /* 2425 */
    r[5] = hss_load8(r[2] + 0x00000001u);
L_027049ee: /* 6415 */
    r[5] = hss_sub(c, r[5], 0x00000001u);
L_027049f0: /* 6ec6 */
    r[6] = 0x000000acu;
L_027049f4: /* aa65 */
    hss_multiply(c, r[5], r[6], 2);
L_027049f6: /* a425 */
    r[5] = c->alr;
L_027049f8: /* 2e06 */
    r[6] = r[0];
L_027049fa: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_027049fc: /* 2e65 */
    r[5] = r[6];
L_027049fe: /* 3057 */
    r[7] = hss_load32(r[5] + 0x00000028u);
L_02704a02: /* 1d92 */
    hss_push(c, 0x02704a0au);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_02704a0a;
L_02704a08: /* 2e46 */
    r[6] = r[4];
L_02704a0a: /* 1de7 */
    hss_push(c, 0x02704a12u);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02704a12;
L_02704a10: /* 2e46 */
    r[6] = r[4];
L_02704a12: /* 2c16 */
    r[6] = hss_load16(r[1] + 0x0000002au);
L_02704a16: /* 1d4f */
    hss_push(c, 0x02704a1eu);
    r[3] = (unsigned short)r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02704a1e;
L_02704a1c: /* ad43 */
    r[3] = (unsigned short)r[4];
L_02704a1e: /* 2425 */
    r[5] = hss_load8(r[2] + 0x00000001u);
L_02704a22: /* 6415 */
    r[5] = hss_sub(c, r[5], 0x00000001u);
L_02704a24: /* 6ec6 */
    r[6] = 0x000000acu;
L_02704a28: /* aa65 */
    hss_multiply(c, r[5], r[6], 2);
L_02704a2a: /* a425 */
    r[5] = c->alr;
L_02704a2c: /* 2e06 */
    r[6] = r[0];
L_02704a2e: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_02704a30: /* 2e65 */
    r[5] = r[6];
L_02704a32: /* 3057 */
    r[7] = hss_load32(r[5] + 0x0000002cu);
L_02704a36: /* 1d78 */
    hss_push(c, 0x02704a3eu);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_02704a3e;
L_02704a3c: /* 2e46 */
    r[6] = r[4];
L_02704a3e: /* 1dcd */
    hss_push(c, 0x02704a46u);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02704a46;
L_02704a44: /* 2e46 */
    r[6] = r[4];
L_02704a46: /* 2243 */
    r[3] = hss_add(c, r[3], r[4]);
L_02704a48: /* 2e34 */
    r[4] = r[3];
L_02704a4a: /* 2c16 */
    r[6] = hss_load16(r[1] + 0x0000002cu);
L_02704a4e: /* 1d33 */
    hss_push(c, 0x02704a56u);
    r[3] = (unsigned short)r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02704a56;
L_02704a54: /* ad43 */
    r[3] = (unsigned short)r[4];
L_02704a56: /* 2425 */
    r[5] = hss_load8(r[2] + 0x00000001u);
L_02704a5a: /* 6415 */
    r[5] = hss_sub(c, r[5], 0x00000001u);
L_02704a5c: /* 6ec6 */
    r[6] = 0x000000acu;
L_02704a60: /* aa65 */
    hss_multiply(c, r[5], r[6], 2);
L_02704a62: /* a425 */
    r[5] = c->alr;
L_02704a64: /* 2e06 */
    r[6] = r[0];
L_02704a66: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_02704a68: /* 2e65 */
    r[5] = r[6];
L_02704a6a: /* 3057 */
    r[7] = hss_load32(r[5] + 0x00000030u);
L_02704a6e: /* 1d5c */
    hss_push(c, 0x02704a76u);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_02704a76;
L_02704a74: /* 2e46 */
    r[6] = r[4];
L_02704a76: /* 1db1 */
    hss_push(c, 0x02704a7eu);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02704a7e;
L_02704a7c: /* 2e46 */
    r[6] = r[4];
L_02704a7e: /* 2243 */
    r[3] = hss_add(c, r[3], r[4]);
L_02704a80: /* 2e34 */
    r[4] = r[3];
L_02704a82: /* 2c16 */
    r[6] = hss_load16(r[1] + 0x0000002eu);
L_02704a86: /* 1d17 */
    hss_push(c, 0x02704a8eu);
    r[3] = (unsigned short)r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02704a8e;
L_02704a8c: /* ad43 */
    r[3] = (unsigned short)r[4];
L_02704a8e: /* 2425 */
    r[5] = hss_load8(r[2] + 0x00000001u);
L_02704a92: /* 6415 */
    r[5] = hss_sub(c, r[5], 0x00000001u);
L_02704a94: /* 6ec6 */
    r[6] = 0x000000acu;
L_02704a98: /* aa65 */
    hss_multiply(c, r[5], r[6], 2);
L_02704a9a: /* a425 */
    r[5] = c->alr;
L_02704a9c: /* 2e06 */
    r[6] = r[0];
L_02704a9e: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_02704aa0: /* 2e65 */
    r[5] = r[6];
L_02704aa2: /* 3057 */
    r[7] = hss_load32(r[5] + 0x00000034u);
L_02704aa6: /* 1d40 */
    hss_push(c, 0x02704aaeu);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_02704aae;
L_02704aac: /* 2e46 */
    r[6] = r[4];
L_02704aae: /* 1d95 */
    hss_push(c, 0x02704ab6u);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02704ab6;
L_02704ab4: /* 2e46 */
    r[6] = r[4];
L_02704ab6: /* 2243 */
    r[3] = hss_add(c, r[3], r[4]);
L_02704ab8: /* 2e34 */
    r[4] = r[3];
L_02704aba: /* ad43 */
    r[3] = (unsigned short)r[4];
L_02704abc: /* 5c33 */
    hss_store32(c->sp + 0x0000000cu, r[3]);
L_02704abe: /* 2c16 */
    r[6] = hss_load16(r[1] + 0x00000028u);
L_02704ac2: /* 1cf9 */
    hss_push(c, 0x02704ac8u);
    hss_0271aeb8(c, 0x0271aeb8u);
L_02704ac8: /* 2425 */
    r[5] = hss_load8(r[2] + 0x00000001u);
L_02704acc: /* 6415 */
    r[5] = hss_sub(c, r[5], 0x00000001u);
L_02704ace: /* 6ec6 */
    r[6] = 0x000000acu;
L_02704ad2: /* aa65 */
    hss_multiply(c, r[5], r[6], 2);
L_02704ad4: /* a425 */
    r[5] = c->alr;
L_02704ad6: /* 2e06 */
    r[6] = r[0];
L_02704ad8: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_02704ada: /* 2e65 */
    r[5] = r[6];
L_02704adc: /* 3057 */
    r[7] = hss_load32(r[5] + 0x0000003cu);
L_02704ae0: /* 1d23 */
    hss_push(c, 0x02704ae8u);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_02704ae8;
L_02704ae6: /* 2e46 */
    r[6] = r[4];
L_02704ae8: /* 1d78 */
    hss_push(c, 0x02704af0u);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02704af0;
L_02704aee: /* 2e46 */
    r[6] = r[4];
L_02704af0: /* 2c16 */
    r[6] = hss_load16(r[1] + 0x0000002au);
L_02704af4: /* 1de0 */
    hss_push(c, 0x02704afcu);
    r[3] = (unsigned short)r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02704afc;
L_02704afa: /* ad43 */
    r[3] = (unsigned short)r[4];
L_02704afc: /* 2425 */
    r[5] = hss_load8(r[2] + 0x00000001u);
L_02704b00: /* 6415 */
    r[5] = hss_sub(c, r[5], 0x00000001u);
L_02704b02: /* 6ec6 */
    r[6] = 0x000000acu;
L_02704b06: /* aa65 */
    hss_multiply(c, r[5], r[6], 2);
L_02704b08: /* a425 */
    r[5] = c->alr;
L_02704b0a: /* 2e06 */
    r[6] = r[0];
L_02704b0c: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_02704b0e: /* 2e65 */
    r[5] = r[6];
L_02704b10: /* 3057 */
    r[7] = hss_load32(r[5] + 0x00000040u);
L_02704b14: /* 1d09 */
    hss_push(c, 0x02704b1cu);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_02704b1c;
L_02704b1a: /* 2e46 */
    r[6] = r[4];
L_02704b1c: /* 1d5e */
    hss_push(c, 0x02704b24u);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02704b24;
L_02704b22: /* 2e46 */
    r[6] = r[4];
L_02704b24: /* 2243 */
    r[3] = hss_add(c, r[3], r[4]);
L_02704b26: /* 2e34 */
    r[4] = r[3];
L_02704b28: /* 2c16 */
    r[6] = hss_load16(r[1] + 0x0000002cu);
L_02704b2c: /* 1dc4 */
    hss_push(c, 0x02704b34u);
    r[3] = (unsigned short)r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02704b34;
L_02704b32: /* ad43 */
    r[3] = (unsigned short)r[4];
L_02704b34: /* 2425 */
    r[5] = hss_load8(r[2] + 0x00000001u);
L_02704b38: /* 6415 */
    r[5] = hss_sub(c, r[5], 0x00000001u);
L_02704b3a: /* 6ec6 */
    r[6] = 0x000000acu;
L_02704b3e: /* aa65 */
    hss_multiply(c, r[5], r[6], 2);
L_02704b40: /* a425 */
    r[5] = c->alr;
L_02704b42: /* 2e06 */
    r[6] = r[0];
L_02704b44: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_02704b46: /* 2e65 */
    r[5] = r[6];
L_02704b48: /* 3057 */
    r[7] = hss_load32(r[5] + 0x00000044u);
L_02704b4c: /* 1ded */
    hss_push(c, 0x02704b54u);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_02704b54;
L_02704b52: /* 2e46 */
    r[6] = r[4];
L_02704b54: /* 1d42 */
    hss_push(c, 0x02704b5cu);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02704b5c;
L_02704b5a: /* 2e46 */
    r[6] = r[4];
L_02704b5c: /* 2243 */
    r[3] = hss_add(c, r[3], r[4]);
L_02704b5e: /* 2e34 */
    r[4] = r[3];
L_02704b60: /* 2c16 */
    r[6] = hss_load16(r[1] + 0x0000002eu);
L_02704b64: /* 1da8 */
    hss_push(c, 0x02704b6cu);
    r[3] = (unsigned short)r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02704b6c;
L_02704b6a: /* ad43 */
    r[3] = (unsigned short)r[4];
L_02704b6c: /* 2425 */
    r[5] = hss_load8(r[2] + 0x00000001u);
L_02704b70: /* 6415 */
    r[5] = hss_sub(c, r[5], 0x00000001u);
L_02704b72: /* 6ec6 */
    r[6] = 0x000000acu;
L_02704b76: /* aa65 */
    hss_multiply(c, r[5], r[6], 2);
L_02704b78: /* a425 */
    r[5] = c->alr;
L_02704b7a: /* 2e06 */
    r[6] = r[0];
L_02704b7c: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_02704b7e: /* 2e65 */
    r[5] = r[6];
L_02704b80: /* 3057 */
    r[7] = hss_load32(r[5] + 0x00000048u);
L_02704b84: /* 1dd1 */
    hss_push(c, 0x02704b8cu);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_02704b8c;
L_02704b8a: /* 2e46 */
    r[6] = r[4];
L_02704b8c: /* 1d26 */
    hss_push(c, 0x02704b94u);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02704b94;
L_02704b92: /* 2e46 */
    r[6] = r[4];
L_02704b94: /* 2243 */
    r[3] = hss_add(c, r[3], r[4]);
L_02704b96: /* 2e34 */
    r[4] = r[3];
L_02704b98: /* 58a4 */
    hss_store16(c->sp + 0x00000014u, r[4]);
L_02704b9a: /* 2c16 */
    r[6] = hss_load16(r[1] + 0x00000028u);
L_02704b9e: /* 1c8b */
    hss_push(c, 0x02704ba4u);
    hss_0271aeb8(c, 0x0271aeb8u);
L_02704ba4: /* 2425 */
    r[5] = hss_load8(r[2] + 0x00000001u);
L_02704ba8: /* 6415 */
    r[5] = hss_sub(c, r[5], 0x00000001u);
L_02704baa: /* 6ec6 */
    r[6] = 0x000000acu;
L_02704bae: /* aa65 */
    hss_multiply(c, r[5], r[6], 2);
L_02704bb0: /* a425 */
    r[5] = c->alr;
L_02704bb2: /* 2e06 */
    r[6] = r[0];
L_02704bb4: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_02704bb6: /* 2e65 */
    r[5] = r[6];
L_02704bb8: /* 3057 */
    r[7] = hss_load32(r[5] + 0x00000050u);
L_02704bbc: /* 1db5 */
    hss_push(c, 0x02704bc4u);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_02704bc4;
L_02704bc2: /* 2e46 */
    r[6] = r[4];
L_02704bc4: /* 1d0a */
    hss_push(c, 0x02704bccu);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02704bcc;
L_02704bca: /* 2e46 */
    r[6] = r[4];
L_02704bcc: /* 2c16 */
    r[6] = hss_load16(r[1] + 0x0000002au);
L_02704bd0: /* 1d72 */
    hss_push(c, 0x02704bd8u);
    r[3] = (unsigned short)r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02704bd8;
L_02704bd6: /* ad43 */
    r[3] = (unsigned short)r[4];
L_02704bd8: /* 2425 */
    r[5] = hss_load8(r[2] + 0x00000001u);
L_02704bdc: /* 6415 */
    r[5] = hss_sub(c, r[5], 0x00000001u);
L_02704bde: /* 6ec6 */
    r[6] = 0x000000acu;
L_02704be2: /* aa65 */
    hss_multiply(c, r[5], r[6], 2);
L_02704be4: /* a425 */
    r[5] = c->alr;
L_02704be6: /* 2e06 */
    r[6] = r[0];
L_02704be8: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_02704bea: /* 2e65 */
    r[5] = r[6];
L_02704bec: /* 3057 */
    r[7] = hss_load32(r[5] + 0x00000054u);
L_02704bf0: /* 1d9b */
    hss_push(c, 0x02704bf8u);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_02704bf8;
L_02704bf6: /* 2e46 */
    r[6] = r[4];
L_02704bf8: /* 1df0 */
    hss_push(c, 0x02704c00u);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02704c00;
L_02704bfe: /* 2e46 */
    r[6] = r[4];
L_02704c00: /* 2243 */
    r[3] = hss_add(c, r[3], r[4]);
L_02704c02: /* 2e34 */
    r[4] = r[3];
L_02704c04: /* 2c16 */
    r[6] = hss_load16(r[1] + 0x0000002cu);
L_02704c08: /* 1d56 */
    hss_push(c, 0x02704c10u);
    r[3] = (unsigned short)r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02704c10;
L_02704c0e: /* ad43 */
    r[3] = (unsigned short)r[4];
L_02704c10: /* 2425 */
    r[5] = hss_load8(r[2] + 0x00000001u);
L_02704c14: /* 6415 */
    r[5] = hss_sub(c, r[5], 0x00000001u);
L_02704c16: /* 6ec6 */
    r[6] = 0x000000acu;
L_02704c1a: /* aa65 */
    hss_multiply(c, r[5], r[6], 2);
L_02704c1c: /* a425 */
    r[5] = c->alr;
L_02704c1e: /* 2e06 */
    r[6] = r[0];
L_02704c20: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_02704c22: /* 2e65 */
    r[5] = r[6];
L_02704c24: /* 3057 */
    r[7] = hss_load32(r[5] + 0x00000058u);
L_02704c28: /* 1d7f */
    hss_push(c, 0x02704c30u);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_02704c30;
L_02704c2e: /* 2e46 */
    r[6] = r[4];
L_02704c30: /* 1dd4 */
    hss_push(c, 0x02704c38u);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02704c38;
L_02704c36: /* 2e46 */
    r[6] = r[4];
L_02704c38: /* 2243 */
    r[3] = hss_add(c, r[3], r[4]);
L_02704c3a: /* 2e34 */
    r[4] = r[3];
L_02704c3c: /* 2c16 */
    r[6] = hss_load16(r[1] + 0x0000002eu);
L_02704c40: /* 1d3a */
    hss_push(c, 0x02704c48u);
    r[3] = (unsigned short)r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02704c48;
L_02704c46: /* ad43 */
    r[3] = (unsigned short)r[4];
L_02704c48: /* 2425 */
    r[5] = hss_load8(r[2] + 0x00000001u);
L_02704c4c: /* 6415 */
    r[5] = hss_sub(c, r[5], 0x00000001u);
L_02704c4e: /* 6ec6 */
    r[6] = 0x000000acu;
L_02704c52: /* aa65 */
    hss_multiply(c, r[5], r[6], 2);
L_02704c54: /* a425 */
    r[5] = c->alr;
L_02704c56: /* 2e06 */
    r[6] = r[0];
L_02704c58: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_02704c5a: /* 2e65 */
    r[5] = r[6];
L_02704c5c: /* 3057 */
    r[7] = hss_load32(r[5] + 0x0000005cu);
L_02704c60: /* 1d63 */
    hss_push(c, 0x02704c68u);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_02704c68;
L_02704c66: /* 2e46 */
    r[6] = r[4];
L_02704c68: /* 1db8 */
    hss_push(c, 0x02704c70u);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02704c70;
L_02704c6e: /* 2e46 */
    r[6] = r[4];
L_02704c70: /* 2243 */
    r[3] = hss_add(c, r[3], r[4]);
L_02704c72: /* 2e34 */
    r[4] = r[3];
L_02704c74: /* 58c4 */
    hss_store16(c->sp + 0x00000018u, r[4]);
L_02704c76: /* 2c16 */
    r[6] = hss_load16(r[1] + 0x00000028u);
L_02704c7a: /* 1c1d */
    hss_push(c, 0x02704c80u);
    hss_0271aeb8(c, 0x0271aeb8u);
L_02704c80: /* 2425 */
    r[5] = hss_load8(r[2] + 0x00000001u);
L_02704c84: /* 6415 */
    r[5] = hss_sub(c, r[5], 0x00000001u);
L_02704c86: /* 6ec6 */
    r[6] = 0x000000acu;
L_02704c8a: /* aa65 */
    hss_multiply(c, r[5], r[6], 2);
L_02704c8c: /* a425 */
    r[5] = c->alr;
L_02704c8e: /* 2e06 */
    r[6] = r[0];
L_02704c90: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_02704c92: /* 2e65 */
    r[5] = r[6];
L_02704c94: /* 3057 */
    r[7] = hss_load32(r[5] + 0x00000064u);
L_02704c98: /* 1d47 */
    hss_push(c, 0x02704ca0u);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_02704ca0;
L_02704c9e: /* 2e46 */
    r[6] = r[4];
L_02704ca0: /* 1d9c */
    hss_push(c, 0x02704ca8u);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02704ca8;
L_02704ca6: /* 2e46 */
    r[6] = r[4];
L_02704ca8: /* 2c16 */
    r[6] = hss_load16(r[1] + 0x0000002au);
L_02704cac: /* 1d04 */
    hss_push(c, 0x02704cb4u);
    r[3] = (unsigned short)r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02704cb4;
L_02704cb2: /* ad43 */
    r[3] = (unsigned short)r[4];
L_02704cb4: /* 2425 */
    r[5] = hss_load8(r[2] + 0x00000001u);
L_02704cb8: /* 6415 */
    r[5] = hss_sub(c, r[5], 0x00000001u);
L_02704cba: /* 6ec6 */
    r[6] = 0x000000acu;
L_02704cbe: /* aa65 */
    hss_multiply(c, r[5], r[6], 2);
L_02704cc0: /* a425 */
    r[5] = c->alr;
L_02704cc2: /* 2e06 */
    r[6] = r[0];
L_02704cc4: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_02704cc6: /* 2e65 */
    r[5] = r[6];
L_02704cc8: /* 3057 */
    r[7] = hss_load32(r[5] + 0x00000068u);
L_02704ccc: /* 1d2d */
    hss_push(c, 0x02704cd4u);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_02704cd4;
L_02704cd2: /* 2e46 */
    r[6] = r[4];
L_02704cd4: /* 1d82 */
    hss_push(c, 0x02704cdcu);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02704cdc;
L_02704cda: /* 2e46 */
    r[6] = r[4];
L_02704cdc: /* 2243 */
    r[3] = hss_add(c, r[3], r[4]);
L_02704cde: /* 2e34 */
    r[4] = r[3];
L_02704ce0: /* 2c16 */
    r[6] = hss_load16(r[1] + 0x0000002cu);
L_02704ce4: /* 1de8 */
    hss_push(c, 0x02704cecu);
    r[3] = (unsigned short)r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02704cec;
L_02704cea: /* ad43 */
    r[3] = (unsigned short)r[4];
L_02704cec: /* 2425 */
    r[5] = hss_load8(r[2] + 0x00000001u);
L_02704cf0: /* 6415 */
    r[5] = hss_sub(c, r[5], 0x00000001u);
L_02704cf2: /* 6ec6 */
    r[6] = 0x000000acu;
L_02704cf6: /* aa65 */
    hss_multiply(c, r[5], r[6], 2);
L_02704cf8: /* a425 */
    r[5] = c->alr;
L_02704cfa: /* 2e06 */
    r[6] = r[0];
L_02704cfc: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_02704cfe: /* 2e65 */
    r[5] = r[6];
L_02704d00: /* 3057 */
    r[7] = hss_load32(r[5] + 0x0000006cu);
L_02704d04: /* 1d11 */
    hss_push(c, 0x02704d0cu);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_02704d0c;
L_02704d0a: /* 2e46 */
    r[6] = r[4];
L_02704d0c: /* 1d66 */
    hss_push(c, 0x02704d14u);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02704d14;
L_02704d12: /* 2e46 */
    r[6] = r[4];
L_02704d14: /* 2243 */
    r[3] = hss_add(c, r[3], r[4]);
L_02704d16: /* 2e34 */
    r[4] = r[3];
L_02704d18: /* 2c16 */
    r[6] = hss_load16(r[1] + 0x0000002eu);
L_02704d1c: /* 1dcc */
    hss_push(c, 0x02704d24u);
    r[3] = (unsigned short)r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02704d24;
L_02704d22: /* ad43 */
    r[3] = (unsigned short)r[4];
L_02704d24: /* 2425 */
    r[5] = hss_load8(r[2] + 0x00000001u);
L_02704d28: /* 6415 */
    r[5] = hss_sub(c, r[5], 0x00000001u);
L_02704d2a: /* 6ec6 */
    r[6] = 0x000000acu;
L_02704d2e: /* aa65 */
    hss_multiply(c, r[5], r[6], 2);
L_02704d30: /* a425 */
    r[5] = c->alr;
L_02704d32: /* 2e06 */
    r[6] = r[0];
L_02704d34: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_02704d36: /* 2e65 */
    r[5] = r[6];
L_02704d38: /* 3057 */
    r[7] = hss_load32(r[5] + 0x00000070u);
L_02704d3c: /* 1df5 */
    hss_push(c, 0x02704d44u);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_02704d44;
L_02704d42: /* 2e46 */
    r[6] = r[4];
L_02704d44: /* 1d4a */
    hss_push(c, 0x02704d4cu);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02704d4c;
L_02704d4a: /* 2e46 */
    r[6] = r[4];
L_02704d4c: /* 2243 */
    r[3] = hss_add(c, r[3], r[4]);
L_02704d4e: /* 2e34 */
    r[4] = r[3];
L_02704d50: /* 58e4 */
    hss_store16(c->sp + 0x0000001cu, r[4]);
L_02704d52: /* 2c16 */
    r[6] = hss_load16(r[1] + 0x00000028u);
L_02704d56: /* 1caf */
    hss_push(c, 0x02704d5cu);
    hss_0271aeb8(c, 0x0271aeb8u);
L_02704d5c: /* 2425 */
    r[5] = hss_load8(r[2] + 0x00000001u);
L_02704d60: /* 6415 */
    r[5] = hss_sub(c, r[5], 0x00000001u);
L_02704d62: /* 6ec6 */
    r[6] = 0x000000acu;
L_02704d66: /* aa65 */
    hss_multiply(c, r[5], r[6], 2);
L_02704d68: /* a425 */
    r[5] = c->alr;
L_02704d6a: /* 2e06 */
    r[6] = r[0];
L_02704d6c: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_02704d6e: /* 2e65 */
    r[5] = r[6];
L_02704d70: /* 3057 */
    r[7] = hss_load32(r[5] + 0x00000078u);
L_02704d74: /* 1dd9 */
    hss_push(c, 0x02704d7cu);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_02704d7c;
L_02704d7a: /* 2e46 */
    r[6] = r[4];
L_02704d7c: /* 1d2e */
    hss_push(c, 0x02704d84u);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02704d84;
L_02704d82: /* 2e46 */
    r[6] = r[4];
L_02704d84: /* 2c16 */
    r[6] = hss_load16(r[1] + 0x0000002au);
L_02704d88: /* 1d96 */
    hss_push(c, 0x02704d90u);
    r[3] = (unsigned short)r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02704d90;
L_02704d8e: /* ad43 */
    r[3] = (unsigned short)r[4];
L_02704d90: /* 2425 */
    r[5] = hss_load8(r[2] + 0x00000001u);
L_02704d94: /* 6415 */
    r[5] = hss_sub(c, r[5], 0x00000001u);
L_02704d96: /* 6ec6 */
    r[6] = 0x000000acu;
L_02704d9a: /* aa65 */
    hss_multiply(c, r[5], r[6], 2);
L_02704d9c: /* a425 */
    r[5] = c->alr;
L_02704d9e: /* 2e06 */
    r[6] = r[0];
L_02704da0: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_02704da2: /* 2e65 */
    r[5] = r[6];
L_02704da4: /* 3057 */
    r[7] = hss_load32(r[5] + 0x0000007cu);
L_02704da8: /* 1dbf */
    hss_push(c, 0x02704db0u);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_02704db0;
L_02704dae: /* 2e46 */
    r[6] = r[4];
L_02704db0: /* 1d14 */
    hss_push(c, 0x02704db8u);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02704db8;
L_02704db6: /* 2e46 */
    r[6] = r[4];
L_02704db8: /* 2243 */
    r[3] = hss_add(c, r[3], r[4]);
L_02704dba: /* 2e34 */
    r[4] = r[3];
L_02704dbc: /* 2c16 */
    r[6] = hss_load16(r[1] + 0x0000002cu);
L_02704dc0: /* 1d7a */
    hss_push(c, 0x02704dc8u);
    r[3] = (unsigned short)r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02704dc8;
L_02704dc6: /* ad43 */
    r[3] = (unsigned short)r[4];
L_02704dc8: /* 2425 */
    r[5] = hss_load8(r[2] + 0x00000001u);
L_02704dcc: /* 6415 */
    r[5] = hss_sub(c, r[5], 0x00000001u);
L_02704dce: /* 6ec6 */
    r[6] = 0x000000acu;
L_02704dd2: /* aa65 */
    hss_multiply(c, r[5], r[6], 2);
L_02704dd4: /* a425 */
    r[5] = c->alr;
L_02704dd6: /* 2e06 */
    r[6] = r[0];
L_02704dd8: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_02704dda: /* 2e65 */
    r[5] = r[6];
L_02704ddc: /* 3057 */
    r[7] = hss_load32(r[5] + 0x00000080u);
L_02704de0: /* 1da3 */
    hss_push(c, 0x02704de8u);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_02704de8;
L_02704de6: /* 2e46 */
    r[6] = r[4];
L_02704de8: /* 1df8 */
    hss_push(c, 0x02704df0u);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02704df0;
L_02704dee: /* 2e46 */
    r[6] = r[4];
L_02704df0: /* 2243 */
    r[3] = hss_add(c, r[3], r[4]);
L_02704df2: /* 2e34 */
    r[4] = r[3];
L_02704df4: /* 2c16 */
    r[6] = hss_load16(r[1] + 0x0000002eu);
L_02704df8: /* 1d5e */
    hss_push(c, 0x02704e00u);
    r[3] = (unsigned short)r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02704e00;
L_02704dfe: /* ad43 */
    r[3] = (unsigned short)r[4];
L_02704e00: /* 2425 */
    r[5] = hss_load8(r[2] + 0x00000001u);
L_02704e04: /* 6415 */
    r[5] = hss_sub(c, r[5], 0x00000001u);
L_02704e06: /* 6ec6 */
    r[6] = 0x000000acu;
L_02704e0a: /* aa65 */
    hss_multiply(c, r[5], r[6], 2);
L_02704e0c: /* a425 */
    r[5] = c->alr;
L_02704e0e: /* 2e06 */
    r[6] = r[0];
L_02704e10: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_02704e12: /* 2e65 */
    r[5] = r[6];
L_02704e14: /* 3057 */
    r[7] = hss_load32(r[5] + 0x00000084u);
L_02704e18: /* 1d87 */
    hss_push(c, 0x02704e20u);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_02704e20;
L_02704e1e: /* 2e46 */
    r[6] = r[4];
L_02704e20: /* 1ddc */
    hss_push(c, 0x02704e28u);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02704e28;
L_02704e26: /* 2e46 */
    r[6] = r[4];
L_02704e28: /* 2243 */
    r[3] = hss_add(c, r[3], r[4]);
L_02704e2a: /* 2e34 */
    r[4] = r[3];
L_02704e2c: /* 58f4 */
    hss_store16(c->sp + 0x0000001eu, r[4]);
L_02704e2e: /* 2c16 */
    r[6] = hss_load16(r[1] + 0x00000028u);
L_02704e32: /* 1c41 */
    hss_push(c, 0x02704e38u);
    hss_0271aeb8(c, 0x0271aeb8u);
L_02704e38: /* 2425 */
    r[5] = hss_load8(r[2] + 0x00000001u);
L_02704e3c: /* 6415 */
    r[5] = hss_sub(c, r[5], 0x00000001u);
L_02704e3e: /* 6ec6 */
    r[6] = 0x000000acu;
L_02704e42: /* aa65 */
    hss_multiply(c, r[5], r[6], 2);
L_02704e44: /* a425 */
    r[5] = c->alr;
L_02704e46: /* 2e06 */
    r[6] = r[0];
L_02704e48: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_02704e4a: /* 2e65 */
    r[5] = r[6];
L_02704e4c: /* 3057 */
    r[7] = hss_load32(r[5] + 0x0000008cu);
L_02704e50: /* 1d6b */
    hss_push(c, 0x02704e58u);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_02704e58;
L_02704e56: /* 2e46 */
    r[6] = r[4];
L_02704e58: /* 1dc0 */
    hss_push(c, 0x02704e60u);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02704e60;
L_02704e5e: /* 2e46 */
    r[6] = r[4];
L_02704e60: /* 2c16 */
    r[6] = hss_load16(r[1] + 0x0000002au);
L_02704e64: /* 1d28 */
    hss_push(c, 0x02704e6cu);
    r[3] = (unsigned short)r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02704e6c;
L_02704e6a: /* ad43 */
    r[3] = (unsigned short)r[4];
L_02704e6c: /* 2425 */
    r[5] = hss_load8(r[2] + 0x00000001u);
L_02704e70: /* 6415 */
    r[5] = hss_sub(c, r[5], 0x00000001u);
L_02704e72: /* 6ec6 */
    r[6] = 0x000000acu;
L_02704e76: /* aa65 */
    hss_multiply(c, r[5], r[6], 2);
L_02704e78: /* a425 */
    r[5] = c->alr;
L_02704e7a: /* 2e06 */
    r[6] = r[0];
L_02704e7c: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_02704e7e: /* 2e65 */
    r[5] = r[6];
L_02704e80: /* 3057 */
    r[7] = hss_load32(r[5] + 0x00000090u);
L_02704e84: /* 1d51 */
    hss_push(c, 0x02704e8cu);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_02704e8c;
L_02704e8a: /* 2e46 */
    r[6] = r[4];
L_02704e8c: /* 1da6 */
    hss_push(c, 0x02704e94u);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02704e94;
L_02704e92: /* 2e46 */
    r[6] = r[4];
L_02704e94: /* 2243 */
    r[3] = hss_add(c, r[3], r[4]);
L_02704e96: /* 2e34 */
    r[4] = r[3];
L_02704e98: /* 2c16 */
    r[6] = hss_load16(r[1] + 0x0000002cu);
L_02704e9c: /* 1d0c */
    hss_push(c, 0x02704ea4u);
    r[3] = (unsigned short)r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02704ea4;
L_02704ea2: /* ad43 */
    r[3] = (unsigned short)r[4];
L_02704ea4: /* 2425 */
    r[5] = hss_load8(r[2] + 0x00000001u);
L_02704ea8: /* 6415 */
    r[5] = hss_sub(c, r[5], 0x00000001u);
L_02704eaa: /* 6ec6 */
    r[6] = 0x000000acu;
L_02704eae: /* aa65 */
    hss_multiply(c, r[5], r[6], 2);
L_02704eb0: /* a425 */
    r[5] = c->alr;
L_02704eb2: /* 2e06 */
    r[6] = r[0];
L_02704eb4: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_02704eb6: /* 2e65 */
    r[5] = r[6];
L_02704eb8: /* 3057 */
    r[7] = hss_load32(r[5] + 0x00000094u);
L_02704ebc: /* 1d35 */
    hss_push(c, 0x02704ec4u);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_02704ec4;
L_02704ec2: /* 2e46 */
    r[6] = r[4];
L_02704ec4: /* 1d8a */
    hss_push(c, 0x02704eccu);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02704ecc;
L_02704eca: /* 2e46 */
    r[6] = r[4];
L_02704ecc: /* 2243 */
    r[3] = hss_add(c, r[3], r[4]);
L_02704ece: /* 2e34 */
    r[4] = r[3];
L_02704ed0: /* 2c16 */
    r[6] = hss_load16(r[1] + 0x0000002eu);
L_02704ed4: /* 1df0 */
    hss_push(c, 0x02704edcu);
    r[3] = (unsigned short)r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02704edc;
L_02704eda: /* ad43 */
    r[3] = (unsigned short)r[4];
L_02704edc: /* 2425 */
    r[5] = hss_load8(r[2] + 0x00000001u);
L_02704ee0: /* 6415 */
    r[5] = hss_sub(c, r[5], 0x00000001u);
L_02704ee2: /* 6ec6 */
    r[6] = 0x000000acu;
L_02704ee6: /* aa65 */
    hss_multiply(c, r[5], r[6], 2);
L_02704ee8: /* a425 */
    r[5] = c->alr;
L_02704eea: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_02704eec: /* 3007 */
    r[7] = hss_load32(r[0] + 0x00000098u);
L_02704ef0: /* 1d1b */
    hss_push(c, 0x02704ef8u);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_02704ef8;
L_02704ef6: /* 2e46 */
    r[6] = r[4];
L_02704ef8: /* 1d70 */
    hss_push(c, 0x02704f00u);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02704f00;
L_02704efe: /* 2e46 */
    r[6] = r[4];
L_02704f00: /* 2243 */
    r[3] = hss_add(c, r[3], r[4]);
L_02704f02: /* 2e34 */
    r[4] = r[3];
L_02704f04: /* 5904 */
    hss_store16(c->sp + 0x00000020u, r[4]);
L_02704f06: /* 5164 */
    r[4] = hss_load32(c->sp + 0x00000058u);
L_02704f08: /* 6814 */
    hss_sub(c, r[4], 0x00000001u);
L_02704f0a: /* 1913 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[4], 0x00000001u); /* delay slot */
    if (condition) { goto L_02704f30; }
    goto L_02704f0e;
L_02704f0c: /* 6814 */
    hss_sub(c, r[4], 0x00000001u);
L_02704f0e: /* 0904 */
    condition = hss_condition(c, 4);
    hss_sub(c, r[4], 0x00000000u); /* delay slot */
    if (condition) { goto L_02704f16; }
    goto L_02704f12;
L_02704f10: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02704f12: /* 1808 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02704f22; }
L_02704f14: /* 1e22 */
    goto L_02704f58;
L_02704f16: /* 5165 */
    r[5] = hss_load32(c->sp + 0x00000058u);
L_02704f18: /* 6825 */
    hss_sub(c, r[5], 0x00000002u);
L_02704f1a: /* 1912 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[5], 0x00000003u); /* delay slot */
    if (condition) { goto L_02704f3e; }
    goto L_02704f1e;
L_02704f1c: /* 6835 */
    hss_sub(c, r[5], 0x00000003u);
L_02704f1e: /* 1817 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02704f4c; }
L_02704f20: /* 1e1c */
    goto L_02704f58;
L_02704f22: /* 2c24 */
    r[4] = hss_load16(r[2] + 0x00000010u);
L_02704f26: /* 5176 */
    r[6] = hss_load32(c->sp + 0x0000005cu);
L_02704f28: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_02704f2a: /* 3824 */
    hss_store16(r[2] + 0x00000010u, r[4]);
L_02704f2e: /* 1e15 */
    goto L_02704f58;
L_02704f30: /* 2c24 */
    r[4] = hss_load16(r[2] + 0x00000012u);
L_02704f34: /* 5175 */
    r[5] = hss_load32(c->sp + 0x0000005cu);
L_02704f36: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02704f38: /* 3824 */
    hss_store16(r[2] + 0x00000012u, r[4]);
L_02704f3c: /* 1e0e */
    goto L_02704f58;
L_02704f3e: /* 2c24 */
    r[4] = hss_load16(r[2] + 0x00000014u);
L_02704f42: /* 5176 */
    r[6] = hss_load32(c->sp + 0x0000005cu);
L_02704f44: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_02704f46: /* 3824 */
    hss_store16(r[2] + 0x00000014u, r[4]);
L_02704f4a: /* 1e07 */
    goto L_02704f58;
L_02704f4c: /* 2c24 */
    r[4] = hss_load16(r[2] + 0x00000016u);
L_02704f50: /* 5175 */
    r[5] = hss_load32(c->sp + 0x0000005cu);
L_02704f52: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02704f54: /* 3824 */
    hss_store16(r[2] + 0x00000016u, r[4]);
L_02704f58: /* 2c26 */
    r[6] = hss_load16(r[2] + 0x00000010u);
L_02704f5c: /* 1cac */
    hss_push(c, 0x02704f62u);
    hss_0271aeb8(c, 0x0271aeb8u);
L_02704f62: /* 2420 */
    r[0] = hss_load8(r[2] + 0x00000001u);
L_02704f66: /* 6410 */
    r[0] = hss_sub(c, r[0], 0x00000001u);
L_02704f68: /* 6ec6 */
    r[6] = 0x000000acu;
L_02704f6c: /* aa60 */
    hss_multiply(c, r[0], r[6], 2);
L_02704f6e: /* a420 */
    r[0] = c->alr;
L_02704f70: /* 2e05 */
    r[5] = r[0];
L_02704f72: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271c144u);
L_02704f78: /* 2265 */
    r[5] = hss_add(c, r[5], r[6]);
L_02704f7a: /* 3057 */
    r[7] = hss_load32(r[5] + 0x00000000u);
L_02704f7c: /* 1dd5 */
    hss_push(c, 0x02704f84u);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_02704f84;
L_02704f82: /* 2e46 */
    r[6] = r[4];
L_02704f84: /* 1d2a */
    hss_push(c, 0x02704f8cu);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02704f8c;
L_02704f8a: /* 2e46 */
    r[6] = r[4];
L_02704f8c: /* 2c26 */
    r[6] = hss_load16(r[2] + 0x00000012u);
L_02704f90: /* 1d92 */
    hss_push(c, 0x02704f98u);
    r[3] = (unsigned short)r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02704f98;
L_02704f96: /* ad43 */
    r[3] = (unsigned short)r[4];
L_02704f98: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c144u);
L_02704f9e: /* 2205 */
    r[5] = hss_add(c, r[5], r[0]);
L_02704fa0: /* 3057 */
    r[7] = hss_load32(r[5] + 0x00000004u);
L_02704fa4: /* 1dc1 */
    hss_push(c, 0x02704facu);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_02704fac;
L_02704faa: /* 2e46 */
    r[6] = r[4];
L_02704fac: /* 1d16 */
    hss_push(c, 0x02704fb4u);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02704fb4;
L_02704fb2: /* 2e46 */
    r[6] = r[4];
L_02704fb4: /* 2243 */
    r[3] = hss_add(c, r[3], r[4]);
L_02704fb6: /* 2e34 */
    r[4] = r[3];
L_02704fb8: /* 2c26 */
    r[6] = hss_load16(r[2] + 0x00000014u);
L_02704fbc: /* 1d7c */
    hss_push(c, 0x02704fc4u);
    r[3] = (unsigned short)r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02704fc4;
L_02704fc2: /* ad43 */
    r[3] = (unsigned short)r[4];
L_02704fc4: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c144u);
L_02704fca: /* 2205 */
    r[5] = hss_add(c, r[5], r[0]);
L_02704fcc: /* 3057 */
    r[7] = hss_load32(r[5] + 0x00000008u);
L_02704fd0: /* 1dab */
    hss_push(c, 0x02704fd8u);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_02704fd8;
L_02704fd6: /* 2e46 */
    r[6] = r[4];
L_02704fd8: /* 1d00 */
    hss_push(c, 0x02704fe0u);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02704fe0;
L_02704fde: /* 2e46 */
    r[6] = r[4];
L_02704fe0: /* 2243 */
    r[3] = hss_add(c, r[3], r[4]);
L_02704fe2: /* 2e34 */
    r[4] = r[3];
L_02704fe4: /* 2c26 */
    r[6] = hss_load16(r[2] + 0x00000016u);
L_02704fe8: /* 1d66 */
    hss_push(c, 0x02704ff0u);
    r[3] = (unsigned short)r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02704ff0;
L_02704fee: /* ad43 */
    r[3] = (unsigned short)r[4];
L_02704ff0: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c144u);
L_02704ff6: /* 2205 */
    r[5] = hss_add(c, r[5], r[0]);
L_02704ff8: /* 3057 */
    r[7] = hss_load32(r[5] + 0x0000000cu);
L_02704ffc: /* 1d95 */
    hss_push(c, 0x02705004u);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_02705004;
L_02705002: /* 2e46 */
    r[6] = r[4];
L_02705004: /* 1dea */
    hss_push(c, 0x0270500cu);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_0270500c;
L_0270500a: /* 2e46 */
    r[6] = r[4];
L_0270500c: /* 2243 */
    r[3] = hss_add(c, r[3], r[4]);
L_0270500e: /* 2e34 */
    r[4] = r[3];
L_02705010: /* a415 */
    r[5] = c->sp;
L_02705012: /* 62c5 */
    r[5] = hss_add(c, r[5], 0x0000002cu);
L_02705014: /* 5d85 */
    hss_store32(c->sp + 0x00000060u, r[5]);
L_02705016: /* 59a4 */
    hss_store16(c->sp + 0x00000034u, r[4]);
L_02705018: /* 2c26 */
    r[6] = hss_load16(r[2] + 0x00000010u);
L_0270501c: /* 1c4c */
    hss_push(c, 0x02705022u);
    hss_0271aeb8(c, 0x0271aeb8u);
L_02705022: /* 2420 */
    r[0] = hss_load8(r[2] + 0x00000001u);
L_02705026: /* 6410 */
    r[0] = hss_sub(c, r[0], 0x00000001u);
L_02705028: /* 6ec6 */
    r[6] = 0x000000acu;
L_0270502c: /* aa60 */
    hss_multiply(c, r[0], r[6], 2);
L_0270502e: /* a420 */
    r[0] = c->alr;
L_02705030: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c144u);
L_02705036: /* 2205 */
    r[5] = hss_add(c, r[5], r[0]);
L_02705038: /* 3057 */
    r[7] = hss_load32(r[5] + 0x00000014u);
L_0270503c: /* 1d75 */
    hss_push(c, 0x02705044u);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_02705044;
L_02705042: /* 2e46 */
    r[6] = r[4];
L_02705044: /* 1dca */
    hss_push(c, 0x0270504cu);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_0270504c;
L_0270504a: /* 2e46 */
    r[6] = r[4];
L_0270504c: /* 2c26 */
    r[6] = hss_load16(r[2] + 0x00000012u);
L_02705050: /* 1d32 */
    hss_push(c, 0x02705058u);
    r[3] = (unsigned short)r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02705058;
L_02705056: /* ad43 */
    r[3] = (unsigned short)r[4];
L_02705058: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c144u);
L_0270505e: /* 2205 */
    r[5] = hss_add(c, r[5], r[0]);
L_02705060: /* 3057 */
    r[7] = hss_load32(r[5] + 0x00000018u);
L_02705064: /* 1d61 */
    hss_push(c, 0x0270506cu);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_0270506c;
L_0270506a: /* 2e46 */
    r[6] = r[4];
L_0270506c: /* 1db6 */
    hss_push(c, 0x02705074u);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02705074;
L_02705072: /* 2e46 */
    r[6] = r[4];
L_02705074: /* 2243 */
    r[3] = hss_add(c, r[3], r[4]);
L_02705076: /* 2e34 */
    r[4] = r[3];
L_02705078: /* 2c26 */
    r[6] = hss_load16(r[2] + 0x00000014u);
L_0270507c: /* 1d1c */
    hss_push(c, 0x02705084u);
    r[3] = (unsigned short)r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02705084;
L_02705082: /* ad43 */
    r[3] = (unsigned short)r[4];
L_02705084: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c144u);
L_0270508a: /* 2205 */
    r[5] = hss_add(c, r[5], r[0]);
L_0270508c: /* 3057 */
    r[7] = hss_load32(r[5] + 0x0000001cu);
L_02705090: /* 1d4b */
    hss_push(c, 0x02705098u);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_02705098;
L_02705096: /* 2e46 */
    r[6] = r[4];
L_02705098: /* 1da0 */
    hss_push(c, 0x027050a0u);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_027050a0;
L_0270509e: /* 2e46 */
    r[6] = r[4];
L_027050a0: /* 2243 */
    r[3] = hss_add(c, r[3], r[4]);
L_027050a2: /* 2e34 */
    r[4] = r[3];
L_027050a4: /* 2c26 */
    r[6] = hss_load16(r[2] + 0x00000016u);
L_027050a8: /* 1d06 */
    hss_push(c, 0x027050b0u);
    r[3] = (unsigned short)r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_027050b0;
L_027050ae: /* ad43 */
    r[3] = (unsigned short)r[4];
L_027050b0: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c144u);
L_027050b6: /* 2205 */
    r[5] = hss_add(c, r[5], r[0]);
L_027050b8: /* 3057 */
    r[7] = hss_load32(r[5] + 0x00000020u);
L_027050bc: /* 1d35 */
    hss_push(c, 0x027050c4u);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_027050c4;
L_027050c2: /* 2e46 */
    r[6] = r[4];
L_027050c4: /* 1d8a */
    hss_push(c, 0x027050ccu);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_027050cc;
L_027050ca: /* 2e46 */
    r[6] = r[4];
L_027050cc: /* 2243 */
    r[3] = hss_add(c, r[3], r[4]);
L_027050ce: /* 2e34 */
    r[4] = r[3];
L_027050d0: /* 59b4 */
    hss_store16(c->sp + 0x00000036u, r[4]);
L_027050d2: /* 2c26 */
    r[6] = hss_load16(r[2] + 0x00000010u);
L_027050d6: /* 1cef */
    hss_push(c, 0x027050dcu);
    hss_0271aeb8(c, 0x0271aeb8u);
L_027050dc: /* 2420 */
    r[0] = hss_load8(r[2] + 0x00000001u);
L_027050e0: /* 6410 */
    r[0] = hss_sub(c, r[0], 0x00000001u);
L_027050e2: /* 6ec5 */
    r[5] = 0x000000acu;
L_027050e6: /* aa50 */
    hss_multiply(c, r[0], r[5], 2);
L_027050e8: /* a420 */
    r[0] = c->alr;
L_027050ea: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c144u);
L_027050f0: /* 2205 */
    r[5] = hss_add(c, r[5], r[0]);
L_027050f2: /* 3057 */
    r[7] = hss_load32(r[5] + 0x00000028u);
L_027050f6: /* 1d18 */
    hss_push(c, 0x027050feu);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_027050fe;
L_027050fc: /* 2e46 */
    r[6] = r[4];
L_027050fe: /* 1d6d */
    hss_push(c, 0x02705106u);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02705106;
L_02705104: /* 2e46 */
    r[6] = r[4];
L_02705106: /* 2c26 */
    r[6] = hss_load16(r[2] + 0x00000012u);
L_0270510a: /* 1dd5 */
    hss_push(c, 0x02705112u);
    r[3] = (unsigned short)r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02705112;
L_02705110: /* ad43 */
    r[3] = (unsigned short)r[4];
L_02705112: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c144u);
L_02705118: /* 2205 */
    r[5] = hss_add(c, r[5], r[0]);
L_0270511a: /* 3057 */
    r[7] = hss_load32(r[5] + 0x0000002cu);
L_0270511e: /* 1d04 */
    hss_push(c, 0x02705126u);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_02705126;
L_02705124: /* 2e46 */
    r[6] = r[4];
L_02705126: /* 1d59 */
    hss_push(c, 0x0270512eu);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_0270512e;
L_0270512c: /* 2e46 */
    r[6] = r[4];
L_0270512e: /* 2243 */
    r[3] = hss_add(c, r[3], r[4]);
L_02705130: /* 2e34 */
    r[4] = r[3];
L_02705132: /* 2c26 */
    r[6] = hss_load16(r[2] + 0x00000014u);
L_02705136: /* 1dbf */
    hss_push(c, 0x0270513eu);
    r[3] = (unsigned short)r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_0270513e;
L_0270513c: /* ad43 */
    r[3] = (unsigned short)r[4];
L_0270513e: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c144u);
L_02705144: /* 2205 */
    r[5] = hss_add(c, r[5], r[0]);
L_02705146: /* 3057 */
    r[7] = hss_load32(r[5] + 0x00000030u);
L_0270514a: /* 1dee */
    hss_push(c, 0x02705152u);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_02705152;
L_02705150: /* 2e46 */
    r[6] = r[4];
L_02705152: /* 1d43 */
    hss_push(c, 0x0270515au);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_0270515a;
L_02705158: /* 2e46 */
    r[6] = r[4];
L_0270515a: /* 2243 */
    r[3] = hss_add(c, r[3], r[4]);
L_0270515c: /* 2e34 */
    r[4] = r[3];
L_0270515e: /* 2c26 */
    r[6] = hss_load16(r[2] + 0x00000016u);
L_02705162: /* 1da9 */
    hss_push(c, 0x0270516au);
    r[3] = (unsigned short)r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_0270516a;
L_02705168: /* ad43 */
    r[3] = (unsigned short)r[4];
L_0270516a: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c144u);
L_02705170: /* 2205 */
    r[5] = hss_add(c, r[5], r[0]);
L_02705172: /* 3057 */
    r[7] = hss_load32(r[5] + 0x00000034u);
L_02705176: /* 1dd8 */
    hss_push(c, 0x0270517eu);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_0270517e;
L_0270517c: /* 2e46 */
    r[6] = r[4];
L_0270517e: /* 1d2d */
    hss_push(c, 0x02705186u);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02705186;
L_02705184: /* 2e46 */
    r[6] = r[4];
L_02705186: /* 2243 */
    r[3] = hss_add(c, r[3], r[4]);
L_02705188: /* 2e34 */
    r[4] = r[3];
L_0270518a: /* ad43 */
    r[3] = (unsigned short)r[4];
L_0270518c: /* 5ce3 */
    hss_store32(c->sp + 0x00000038u, r[3]);
L_0270518e: /* 2c26 */
    r[6] = hss_load16(r[2] + 0x00000010u);
L_02705192: /* 1c91 */
    hss_push(c, 0x02705198u);
    hss_0271aeb8(c, 0x0271aeb8u);
L_02705198: /* 2420 */
    r[0] = hss_load8(r[2] + 0x00000001u);
L_0270519c: /* 6410 */
    r[0] = hss_sub(c, r[0], 0x00000001u);
L_0270519e: /* 6ec6 */
    r[6] = 0x000000acu;
L_027051a2: /* aa60 */
    hss_multiply(c, r[0], r[6], 2);
L_027051a4: /* a420 */
    r[0] = c->alr;
L_027051a6: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c144u);
L_027051ac: /* 2205 */
    r[5] = hss_add(c, r[5], r[0]);
L_027051ae: /* 3057 */
    r[7] = hss_load32(r[5] + 0x0000003cu);
L_027051b2: /* 1dba */
    hss_push(c, 0x027051bau);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_027051ba;
L_027051b8: /* 2e46 */
    r[6] = r[4];
L_027051ba: /* 1d0f */
    hss_push(c, 0x027051c2u);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_027051c2;
L_027051c0: /* 2e46 */
    r[6] = r[4];
L_027051c2: /* 2c26 */
    r[6] = hss_load16(r[2] + 0x00000012u);
L_027051c6: /* 1d77 */
    hss_push(c, 0x027051ceu);
    r[3] = (unsigned short)r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_027051ce;
L_027051cc: /* ad43 */
    r[3] = (unsigned short)r[4];
L_027051ce: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c144u);
L_027051d4: /* 2205 */
    r[5] = hss_add(c, r[5], r[0]);
L_027051d6: /* 3057 */
    r[7] = hss_load32(r[5] + 0x00000040u);
L_027051da: /* 1da6 */
    hss_push(c, 0x027051e2u);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_027051e2;
L_027051e0: /* 2e46 */
    r[6] = r[4];
L_027051e2: /* 1dfb */
    hss_push(c, 0x027051eau);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_027051ea;
L_027051e8: /* 2e46 */
    r[6] = r[4];
L_027051ea: /* 2243 */
    r[3] = hss_add(c, r[3], r[4]);
L_027051ec: /* 2e34 */
    r[4] = r[3];
L_027051ee: /* 2c26 */
    r[6] = hss_load16(r[2] + 0x00000014u);
L_027051f2: /* 1d61 */
    hss_push(c, 0x027051fau);
    r[3] = (unsigned short)r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_027051fa;
L_027051f8: /* ad43 */
    r[3] = (unsigned short)r[4];
L_027051fa: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c144u);
L_02705200: /* 2205 */
    r[5] = hss_add(c, r[5], r[0]);
L_02705202: /* 3057 */
    r[7] = hss_load32(r[5] + 0x00000044u);
L_02705206: /* 1d90 */
    hss_push(c, 0x0270520eu);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_0270520e;
L_0270520c: /* 2e46 */
    r[6] = r[4];
L_0270520e: /* 1de5 */
    hss_push(c, 0x02705216u);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02705216;
L_02705214: /* 2e46 */
    r[6] = r[4];
L_02705216: /* 2243 */
    r[3] = hss_add(c, r[3], r[4]);
L_02705218: /* 2e34 */
    r[4] = r[3];
L_0270521a: /* 2c26 */
    r[6] = hss_load16(r[2] + 0x00000016u);
L_0270521e: /* 1d4b */
    hss_push(c, 0x02705226u);
    r[3] = (unsigned short)r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02705226;
L_02705224: /* ad43 */
    r[3] = (unsigned short)r[4];
L_02705226: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c144u);
L_0270522c: /* 2205 */
    r[5] = hss_add(c, r[5], r[0]);
L_0270522e: /* 3057 */
    r[7] = hss_load32(r[5] + 0x00000048u);
L_02705232: /* 1d7a */
    hss_push(c, 0x0270523au);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_0270523a;
L_02705238: /* 2e46 */
    r[6] = r[4];
L_0270523a: /* 1dcf */
    hss_push(c, 0x02705242u);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02705242;
L_02705240: /* 2e46 */
    r[6] = r[4];
L_02705242: /* 2243 */
    r[3] = hss_add(c, r[3], r[4]);
L_02705244: /* 2e34 */
    r[4] = r[3];
L_02705246: /* 5a04 */
    hss_store16(c->sp + 0x00000040u, r[4]);
L_02705248: /* 2c26 */
    r[6] = hss_load16(r[2] + 0x00000010u);
L_0270524c: /* 1c34 */
    hss_push(c, 0x02705252u);
    hss_0271aeb8(c, 0x0271aeb8u);
L_02705252: /* 2420 */
    r[0] = hss_load8(r[2] + 0x00000001u);
L_02705256: /* 6410 */
    r[0] = hss_sub(c, r[0], 0x00000001u);
L_02705258: /* 6ec5 */
    r[5] = 0x000000acu;
L_0270525c: /* aa50 */
    hss_multiply(c, r[0], r[5], 2);
L_0270525e: /* a420 */
    r[0] = c->alr;
L_02705260: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c144u);
L_02705266: /* 2205 */
    r[5] = hss_add(c, r[5], r[0]);
L_02705268: /* 3057 */
    r[7] = hss_load32(r[5] + 0x00000050u);
L_0270526c: /* 1d5d */
    hss_push(c, 0x02705274u);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_02705274;
L_02705272: /* 2e46 */
    r[6] = r[4];
L_02705274: /* 1db2 */
    hss_push(c, 0x0270527cu);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_0270527c;
L_0270527a: /* 2e46 */
    r[6] = r[4];
L_0270527c: /* 2c26 */
    r[6] = hss_load16(r[2] + 0x00000012u);
L_02705280: /* 1d1a */
    hss_push(c, 0x02705288u);
    r[3] = (unsigned short)r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02705288;
L_02705286: /* ad43 */
    r[3] = (unsigned short)r[4];
L_02705288: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c144u);
L_0270528e: /* 2205 */
    r[5] = hss_add(c, r[5], r[0]);
L_02705290: /* 3057 */
    r[7] = hss_load32(r[5] + 0x00000054u);
L_02705294: /* 1d49 */
    hss_push(c, 0x0270529cu);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_0270529c;
L_0270529a: /* 2e46 */
    r[6] = r[4];
L_0270529c: /* 1d9e */
    hss_push(c, 0x027052a4u);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_027052a4;
L_027052a2: /* 2e46 */
    r[6] = r[4];
L_027052a4: /* 2243 */
    r[3] = hss_add(c, r[3], r[4]);
L_027052a6: /* 2e34 */
    r[4] = r[3];
L_027052a8: /* 2c26 */
    r[6] = hss_load16(r[2] + 0x00000014u);
L_027052ac: /* 1d04 */
    hss_push(c, 0x027052b4u);
    r[3] = (unsigned short)r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_027052b4;
L_027052b2: /* ad43 */
    r[3] = (unsigned short)r[4];
L_027052b4: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c144u);
L_027052ba: /* 2205 */
    r[5] = hss_add(c, r[5], r[0]);
L_027052bc: /* 3057 */
    r[7] = hss_load32(r[5] + 0x00000058u);
L_027052c0: /* 1d33 */
    hss_push(c, 0x027052c8u);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_027052c8;
L_027052c6: /* 2e46 */
    r[6] = r[4];
L_027052c8: /* 1d88 */
    hss_push(c, 0x027052d0u);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_027052d0;
L_027052ce: /* 2e46 */
    r[6] = r[4];
L_027052d0: /* 2243 */
    r[3] = hss_add(c, r[3], r[4]);
L_027052d2: /* 2e34 */
    r[4] = r[3];
L_027052d4: /* 2c26 */
    r[6] = hss_load16(r[2] + 0x00000016u);
L_027052d8: /* 1dee */
    hss_push(c, 0x027052e0u);
    r[3] = (unsigned short)r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_027052e0;
L_027052de: /* ad43 */
    r[3] = (unsigned short)r[4];
L_027052e0: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c144u);
L_027052e6: /* 2205 */
    r[5] = hss_add(c, r[5], r[0]);
L_027052e8: /* 3057 */
    r[7] = hss_load32(r[5] + 0x0000005cu);
L_027052ec: /* 1d1d */
    hss_push(c, 0x027052f4u);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_027052f4;
L_027052f2: /* 2e46 */
    r[6] = r[4];
L_027052f4: /* 1d72 */
    hss_push(c, 0x027052fcu);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_027052fc;
L_027052fa: /* 2e46 */
    r[6] = r[4];
L_027052fc: /* 2243 */
    r[3] = hss_add(c, r[3], r[4]);
L_027052fe: /* 2e34 */
    r[4] = r[3];
L_02705300: /* 5a24 */
    hss_store16(c->sp + 0x00000044u, r[4]);
L_02705302: /* 2c26 */
    r[6] = hss_load16(r[2] + 0x00000010u);
L_02705306: /* 1cd7 */
    hss_push(c, 0x0270530cu);
    hss_0271aeb8(c, 0x0271aeb8u);
L_0270530c: /* 2420 */
    r[0] = hss_load8(r[2] + 0x00000001u);
L_02705310: /* 6410 */
    r[0] = hss_sub(c, r[0], 0x00000001u);
L_02705312: /* 6ec6 */
    r[6] = 0x000000acu;
L_02705316: /* aa60 */
    hss_multiply(c, r[0], r[6], 2);
L_02705318: /* a420 */
    r[0] = c->alr;
L_0270531a: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c144u);
L_02705320: /* 2205 */
    r[5] = hss_add(c, r[5], r[0]);
L_02705322: /* 3057 */
    r[7] = hss_load32(r[5] + 0x00000064u);
L_02705326: /* 1d00 */
    hss_push(c, 0x0270532eu);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_0270532e;
L_0270532c: /* 2e46 */
    r[6] = r[4];
L_0270532e: /* 1d55 */
    hss_push(c, 0x02705336u);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02705336;
L_02705334: /* 2e46 */
    r[6] = r[4];
L_02705336: /* 2c26 */
    r[6] = hss_load16(r[2] + 0x00000012u);
L_0270533a: /* 1dbd */
    hss_push(c, 0x02705342u);
    r[3] = (unsigned short)r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02705342;
L_02705340: /* ad43 */
    r[3] = (unsigned short)r[4];
L_02705342: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c144u);
L_02705348: /* 2205 */
    r[5] = hss_add(c, r[5], r[0]);
L_0270534a: /* 3057 */
    r[7] = hss_load32(r[5] + 0x00000068u);
L_0270534e: /* 1dec */
    hss_push(c, 0x02705356u);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_02705356;
L_02705354: /* 2e46 */
    r[6] = r[4];
L_02705356: /* 1d41 */
    hss_push(c, 0x0270535eu);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_0270535e;
L_0270535c: /* 2e46 */
    r[6] = r[4];
L_0270535e: /* 2243 */
    r[3] = hss_add(c, r[3], r[4]);
L_02705360: /* 2e34 */
    r[4] = r[3];
L_02705362: /* 2c26 */
    r[6] = hss_load16(r[2] + 0x00000014u);
L_02705366: /* 1da7 */
    hss_push(c, 0x0270536eu);
    r[3] = (unsigned short)r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_0270536e;
L_0270536c: /* ad43 */
    r[3] = (unsigned short)r[4];
L_0270536e: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c144u);
L_02705374: /* 2205 */
    r[5] = hss_add(c, r[5], r[0]);
L_02705376: /* 3057 */
    r[7] = hss_load32(r[5] + 0x0000006cu);
L_0270537a: /* 1dd6 */
    hss_push(c, 0x02705382u);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_02705382;
L_02705380: /* 2e46 */
    r[6] = r[4];
L_02705382: /* 1d2b */
    hss_push(c, 0x0270538au);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_0270538a;
L_02705388: /* 2e46 */
    r[6] = r[4];
L_0270538a: /* 2243 */
    r[3] = hss_add(c, r[3], r[4]);
L_0270538c: /* 2e34 */
    r[4] = r[3];
L_0270538e: /* 2c26 */
    r[6] = hss_load16(r[2] + 0x00000016u);
L_02705392: /* 1d91 */
    hss_push(c, 0x0270539au);
    r[3] = (unsigned short)r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_0270539a;
L_02705398: /* ad43 */
    r[3] = (unsigned short)r[4];
L_0270539a: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c144u);
L_027053a0: /* 2205 */
    r[5] = hss_add(c, r[5], r[0]);
L_027053a2: /* 3057 */
    r[7] = hss_load32(r[5] + 0x00000070u);
L_027053a6: /* 1dc0 */
    hss_push(c, 0x027053aeu);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_027053ae;
L_027053ac: /* 2e46 */
    r[6] = r[4];
L_027053ae: /* 1d15 */
    hss_push(c, 0x027053b6u);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_027053b6;
L_027053b4: /* 2e46 */
    r[6] = r[4];
L_027053b6: /* 2243 */
    r[3] = hss_add(c, r[3], r[4]);
L_027053b8: /* 2e34 */
    r[4] = r[3];
L_027053ba: /* 5a44 */
    hss_store16(c->sp + 0x00000048u, r[4]);
L_027053bc: /* 2c26 */
    r[6] = hss_load16(r[2] + 0x00000010u);
L_027053c0: /* 1c7a */
    hss_push(c, 0x027053c6u);
    hss_0271aeb8(c, 0x0271aeb8u);
L_027053c6: /* 2420 */
    r[0] = hss_load8(r[2] + 0x00000001u);
L_027053ca: /* 6410 */
    r[0] = hss_sub(c, r[0], 0x00000001u);
L_027053cc: /* 6ec5 */
    r[5] = 0x000000acu;
L_027053d0: /* aa50 */
    hss_multiply(c, r[0], r[5], 2);
L_027053d2: /* a420 */
    r[0] = c->alr;
L_027053d4: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c144u);
L_027053da: /* 2205 */
    r[5] = hss_add(c, r[5], r[0]);
L_027053dc: /* 3057 */
    r[7] = hss_load32(r[5] + 0x00000078u);
L_027053e0: /* 1da3 */
    hss_push(c, 0x027053e8u);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_027053e8;
L_027053e6: /* 2e46 */
    r[6] = r[4];
L_027053e8: /* 1df8 */
    hss_push(c, 0x027053f0u);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_027053f0;
L_027053ee: /* 2e46 */
    r[6] = r[4];
L_027053f0: /* 2c26 */
    r[6] = hss_load16(r[2] + 0x00000012u);
L_027053f4: /* 1d60 */
    hss_push(c, 0x027053fcu);
    r[3] = (unsigned short)r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_027053fc;
L_027053fa: /* ad43 */
    r[3] = (unsigned short)r[4];
L_027053fc: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c144u);
L_02705402: /* 2205 */
    r[5] = hss_add(c, r[5], r[0]);
L_02705404: /* 3057 */
    r[7] = hss_load32(r[5] + 0x0000007cu);
L_02705408: /* 1d8f */
    hss_push(c, 0x02705410u);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_02705410;
L_0270540e: /* 2e46 */
    r[6] = r[4];
L_02705410: /* 1de4 */
    hss_push(c, 0x02705418u);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02705418;
L_02705416: /* 2e46 */
    r[6] = r[4];
L_02705418: /* 2243 */
    r[3] = hss_add(c, r[3], r[4]);
L_0270541a: /* 2e34 */
    r[4] = r[3];
L_0270541c: /* 2c26 */
    r[6] = hss_load16(r[2] + 0x00000014u);
L_02705420: /* 1d4a */
    hss_push(c, 0x02705428u);
    r[3] = (unsigned short)r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02705428;
L_02705426: /* ad43 */
    r[3] = (unsigned short)r[4];
L_02705428: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c144u);
L_0270542e: /* 2205 */
    r[5] = hss_add(c, r[5], r[0]);
L_02705430: /* 3057 */
    r[7] = hss_load32(r[5] + 0x00000080u);
L_02705434: /* 1d79 */
    hss_push(c, 0x0270543cu);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_0270543c;
L_0270543a: /* 2e46 */
    r[6] = r[4];
L_0270543c: /* 1dce */
    hss_push(c, 0x02705444u);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02705444;
L_02705442: /* 2e46 */
    r[6] = r[4];
L_02705444: /* 2243 */
    r[3] = hss_add(c, r[3], r[4]);
L_02705446: /* 2e34 */
    r[4] = r[3];
L_02705448: /* 2c26 */
    r[6] = hss_load16(r[2] + 0x00000016u);
L_0270544c: /* 1d34 */
    hss_push(c, 0x02705454u);
    r[3] = (unsigned short)r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02705454;
L_02705452: /* ad43 */
    r[3] = (unsigned short)r[4];
L_02705454: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c144u);
L_0270545a: /* 2205 */
    r[5] = hss_add(c, r[5], r[0]);
L_0270545c: /* 3057 */
    r[7] = hss_load32(r[5] + 0x00000084u);
L_02705460: /* 1d63 */
    hss_push(c, 0x02705468u);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_02705468;
L_02705466: /* 2e46 */
    r[6] = r[4];
L_02705468: /* 1db8 */
    hss_push(c, 0x02705470u);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02705470;
L_0270546e: /* 2e46 */
    r[6] = r[4];
L_02705470: /* 2243 */
    r[3] = hss_add(c, r[3], r[4]);
L_02705472: /* 2e34 */
    r[4] = r[3];
L_02705474: /* 5a54 */
    hss_store16(c->sp + 0x0000004au, r[4]);
L_02705476: /* 2c26 */
    r[6] = hss_load16(r[2] + 0x00000010u);
L_0270547a: /* 5d96 */
    hss_store32(c->sp + 0x00000064u, r[6]);
L_0270547c: /* 2420 */
    r[0] = hss_load8(r[2] + 0x00000001u);
L_02705480: /* 6410 */
    r[0] = hss_sub(c, r[0], 0x00000001u);
L_02705482: /* 6ec4 */
    r[4] = 0x000000acu;
L_02705486: /* aa40 */
    hss_multiply(c, r[0], r[4], 2);
L_02705488: /* a420 */
    r[0] = c->alr;
L_0270548a: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271c144u);
L_02705490: /* 60c4 */
    r[4] = hss_add(c, r[4], 0x0000008cu);
L_02705494: /* 2e05 */
    r[5] = r[0];
L_02705496: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02705498: /* 5da5 */
    hss_store32(c->sp + 0x00000068u, r[5]);
L_0270549a: /* 2c26 */
    r[6] = hss_load16(r[2] + 0x00000012u);
L_0270549e: /* 5db6 */
    hss_store32(c->sp + 0x0000006cu, r[6]);
L_027054a0: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271c144u);
L_027054a6: /* 6104 */
    r[4] = hss_add(c, r[4], 0x00000090u);
L_027054aa: /* 2e05 */
    r[5] = r[0];
L_027054ac: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_027054ae: /* 5dc5 */
    hss_store32(c->sp + 0x00000070u, r[5]);
L_027054b0: /* 2c26 */
    r[6] = hss_load16(r[2] + 0x00000014u);
L_027054b4: /* 5dd6 */
    hss_store32(c->sp + 0x00000074u, r[6]);
L_027054b6: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271c144u);
L_027054bc: /* 6144 */
    r[4] = hss_add(c, r[4], 0x00000094u);
L_027054c0: /* 2e05 */
    r[5] = r[0];
L_027054c2: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_027054c4: /* 5de5 */
    hss_store32(c->sp + 0x00000078u, r[5]);
L_027054c6: /* 2c26 */
    r[6] = hss_load16(r[2] + 0x00000016u);
L_027054ca: /* 5df6 */
    hss_store32(c->sp + 0x0000007cu, r[6]);
L_027054cc: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271c144u);
L_027054d2: /* 6184 */
    r[4] = hss_add(c, r[4], 0x00000098u);
L_027054d6: /* 2e05 */
    r[5] = r[0];
L_027054d8: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_027054da: /* 5e05 */
    hss_store32(c->sp + 0x00000080u, r[5]);
L_027054dc: /* 2426 */
    r[6] = hss_load8(r[2] + 0x00000000u);
L_027054de: /* 1ceb */
    hss_push(c, 0x027054e4u);
    hss_0271aeb8(c, 0x0271aeb8u);
L_027054e4: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271c144u);
L_027054ea: /* 2206 */
    r[6] = hss_add(c, r[6], r[0]);
L_027054ec: /* 5e16 */
    hss_store32(c->sp + 0x00000084u, r[6]);
L_027054ee: /* 2e46 */
    r[6] = r[4];
L_027054f0: /* 5214 */
    r[4] = hss_load32(c->sp + 0x00000084u);
L_027054f2: /* 3047 */
    r[7] = hss_load32(r[4] + 0x00000088u);
L_027054f6: /* 1c18 */
    hss_push(c, 0x027054fcu);
    hss_0271b12a(c, 0x0271b12au);
L_027054fc: /* 1d6e */
    hss_push(c, 0x02705504u);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02705504;
L_02705502: /* 2e46 */
    r[6] = r[4];
L_02705504: /* 5196 */
    r[6] = hss_load32(c->sp + 0x00000064u);
L_02705506: /* 1dd7 */
    hss_push(c, 0x0270550eu);
    r[3] = (unsigned short)r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_0270550e;
L_0270550c: /* ad43 */
    r[3] = (unsigned short)r[4];
L_0270550e: /* 51a5 */
    r[5] = hss_load32(c->sp + 0x00000068u);
L_02705510: /* 3057 */
    r[7] = hss_load32(r[5] + 0x00000000u);
L_02705512: /* 1d0a */
    hss_push(c, 0x0270551au);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_0270551a;
L_02705518: /* 2e46 */
    r[6] = r[4];
L_0270551a: /* 1d5f */
    hss_push(c, 0x02705522u);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02705522;
L_02705520: /* 2e46 */
    r[6] = r[4];
L_02705522: /* 2243 */
    r[3] = hss_add(c, r[3], r[4]);
L_02705524: /* 2e34 */
    r[4] = r[3];
L_02705526: /* 51b6 */
    r[6] = hss_load32(c->sp + 0x0000006cu);
L_02705528: /* 1dc6 */
    hss_push(c, 0x02705530u);
    r[3] = (unsigned short)r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02705530;
L_0270552e: /* ad43 */
    r[3] = (unsigned short)r[4];
L_02705530: /* 2e46 */
    r[6] = r[4];
L_02705532: /* 51c4 */
    r[4] = hss_load32(c->sp + 0x00000070u);
L_02705534: /* 3047 */
    r[7] = hss_load32(r[4] + 0x00000000u);
L_02705536: /* 1cf8 */
    hss_push(c, 0x0270553cu);
    hss_0271b12a(c, 0x0271b12au);
L_0270553c: /* 1d4e */
    hss_push(c, 0x02705544u);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02705544;
L_02705542: /* 2e46 */
    r[6] = r[4];
L_02705544: /* 2243 */
    r[3] = hss_add(c, r[3], r[4]);
L_02705546: /* 2e34 */
    r[4] = r[3];
L_02705548: /* 51d6 */
    r[6] = hss_load32(c->sp + 0x00000074u);
L_0270554a: /* 1db5 */
    hss_push(c, 0x02705552u);
    r[3] = (unsigned short)r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02705552;
L_02705550: /* ad43 */
    r[3] = (unsigned short)r[4];
L_02705552: /* 51e5 */
    r[5] = hss_load32(c->sp + 0x00000078u);
L_02705554: /* 3057 */
    r[7] = hss_load32(r[5] + 0x00000000u);
L_02705556: /* 1de8 */
    hss_push(c, 0x0270555eu);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_0270555e;
L_0270555c: /* 2e46 */
    r[6] = r[4];
L_0270555e: /* 1d3d */
    hss_push(c, 0x02705566u);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02705566;
L_02705564: /* 2e46 */
    r[6] = r[4];
L_02705566: /* 2243 */
    r[3] = hss_add(c, r[3], r[4]);
L_02705568: /* 2e34 */
    r[4] = r[3];
L_0270556a: /* 51f6 */
    r[6] = hss_load32(c->sp + 0x0000007cu);
L_0270556c: /* 1da4 */
    hss_push(c, 0x02705574u);
    r[3] = (unsigned short)r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02705574;
L_02705572: /* ad43 */
    r[3] = (unsigned short)r[4];
L_02705574: /* 2e46 */
    r[6] = r[4];
L_02705576: /* 5204 */
    r[4] = hss_load32(c->sp + 0x00000080u);
L_02705578: /* 3047 */
    r[7] = hss_load32(r[4] + 0x00000000u);
L_0270557a: /* 1cd6 */
    hss_push(c, 0x02705580u);
    hss_0271b12a(c, 0x0271b12au);
L_02705580: /* 1d2c */
    hss_push(c, 0x02705588u);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02705588;
L_02705586: /* 2e46 */
    r[6] = r[4];
L_02705588: /* 2243 */
    r[3] = hss_add(c, r[3], r[4]);
L_0270558a: /* 2e34 */
    r[4] = r[3];
L_0270558c: /* ad43 */
    r[3] = (unsigned short)r[4];
L_0270558e: /* 5185 */
    r[5] = hss_load32(c->sp + 0x00000060u);
L_02705590: /* 3853 */
    hss_store16(r[5] + 0x00000020u, r[3]);
L_02705594: /* 4da5 */
    r[5] = hss_load16(c->sp + 0x00000034u);
L_02705596: /* 4c44 */
    r[4] = hss_load16(c->sp + 0x00000008u);
L_02705598: /* 2645 */
    r[5] = hss_sub(c, r[5], r[4]);
L_0270559a: /* 2c14 */
    r[4] = hss_load16(r[1] + 0x00000060u);
L_0270559e: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027055a0: /* 3814 */
    hss_store16(r[1] + 0x00000060u, r[4]);
L_027055a4: /* 4db5 */
    r[5] = hss_load16(c->sp + 0x00000036u);
L_027055a6: /* 4c54 */
    r[4] = hss_load16(c->sp + 0x0000000au);
L_027055a8: /* 2645 */
    r[5] = hss_sub(c, r[5], r[4]);
L_027055aa: /* 2c14 */
    r[4] = hss_load16(r[1] + 0x00000062u);
L_027055ae: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027055b0: /* 3814 */
    hss_store16(r[1] + 0x00000062u, r[4]);
L_027055b4: /* 50e4 */
    r[4] = hss_load32(c->sp + 0x00000038u);
L_027055b6: /* 5035 */
    r[5] = hss_load32(c->sp + 0x0000000cu);
L_027055b8: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_027055ba: /* 3015 */
    r[5] = hss_load32(r[1] + 0x00000064u);
L_027055be: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027055c0: /* 3c14 */
    hss_store32(r[1] + 0x00000064u, r[4]);
L_027055c4: /* 4e05 */
    r[5] = hss_load16(c->sp + 0x00000040u);
L_027055c6: /* 4ca4 */
    r[4] = hss_load16(c->sp + 0x00000014u);
L_027055c8: /* 2645 */
    r[5] = hss_sub(c, r[5], r[4]);
L_027055ca: /* 2c14 */
    r[4] = hss_load16(r[1] + 0x0000006cu);
L_027055ce: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027055d0: /* 3814 */
    hss_store16(r[1] + 0x0000006cu, r[4]);
L_027055d4: /* 4e25 */
    r[5] = hss_load16(c->sp + 0x00000044u);
L_027055d6: /* 4cc4 */
    r[4] = hss_load16(c->sp + 0x00000018u);
L_027055d8: /* 2645 */
    r[5] = hss_sub(c, r[5], r[4]);
L_027055da: /* 2c14 */
    r[4] = hss_load16(r[1] + 0x00000070u);
L_027055de: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027055e0: /* 3814 */
    hss_store16(r[1] + 0x00000070u, r[4]);
L_027055e4: /* 4e45 */
    r[5] = hss_load16(c->sp + 0x00000048u);
L_027055e6: /* 4ce4 */
    r[4] = hss_load16(c->sp + 0x0000001cu);
L_027055e8: /* 2645 */
    r[5] = hss_sub(c, r[5], r[4]);
L_027055ea: /* 2c14 */
    r[4] = hss_load16(r[1] + 0x00000074u);
L_027055ee: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027055f0: /* 3814 */
    hss_store16(r[1] + 0x00000074u, r[4]);
L_027055f4: /* 4e55 */
    r[5] = hss_load16(c->sp + 0x0000004au);
L_027055f6: /* 4cf4 */
    r[4] = hss_load16(c->sp + 0x0000001eu);
L_027055f8: /* 2645 */
    r[5] = hss_sub(c, r[5], r[4]);
L_027055fa: /* 2c14 */
    r[4] = hss_load16(r[1] + 0x00000076u);
L_027055fe: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02705600: /* 3814 */
    hss_store16(r[1] + 0x00000076u, r[4]);
L_02705604: /* 4d04 */
    r[4] = hss_load16(c->sp + 0x00000020u);
L_02705606: /* 2e35 */
    r[5] = r[3];
L_02705608: /* 2645 */
    r[5] = hss_sub(c, r[5], r[4]);
L_0270560a: /* 2c14 */
    r[4] = hss_load16(r[1] + 0x00000078u);
L_0270560e: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02705610: /* 3814 */
    hss_store16(r[1] + 0x00000078u, r[4]);
L_02705614: /* 8022 */
    c->sp += 136;
L_02705616: /* 0243 */
    hss_popn(c, 3);
L_02705618: /* 0640 */
    c->sp += 4;
    return;
    hss_GamDrvImpact(c, 0x0270561au); return;
}

/* C33 0x0270561a: GamDrvImpact. ABI state preserved. */
void hss_GamDrvImpact(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270561au: goto L_0270561a;
    default: hss_fault(entry); return;
    }
L_0270561a: /* 0201 */
    hss_pushn(c, 1);
L_0270561c: /* 2e61 */
    r[1] = r[6];
L_0270561e: /* 2c15 */
    r[5] = hss_load16(r[1] + 0x0000003au);
L_02705622: /* 2e54 */
    r[4] = r[5];
L_02705624: /* 7004 */
    r[4] = r[4] & 0x00008000u; hss_nz(c, r[4]);
L_02705628: /* 1912 */
    condition = hss_condition(c, 12);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_0270564c; }
    goto L_0270562c;
L_0270562a: /* 2e54 */
    r[4] = r[5];
L_0270562c: /* 2414 */
    r[4] = hss_load8(r[1] + 0x0000003cu);
L_02705630: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_02705632: /* 3414 */
    hss_store8(r[1] + 0x0000003cu, r[4]);
L_02705636: /* a544 */
    r[4] = (unsigned char)r[4];
L_02705638: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270563a: /* 1b06 */
    condition = hss_condition(c, 13);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_02705646; }
    goto L_0270563e;
L_0270563c: /* 2e54 */
    r[4] = r[5];
L_0270563e: /* 73f4 */
    r[4] = r[4] & 0x00007fffu; hss_nz(c, r[4]);
L_02705642: /* 3814 */
    hss_store16(r[1] + 0x0000003au, r[4]);
L_02705646: /* 2c15 */
    r[5] = hss_load16(r[1] + 0x0000003au);
L_0270564a: /* 2e54 */
    r[4] = r[5];
L_0270564c: /* 7004 */
    r[4] = r[4] & 0x00004000u; hss_nz(c, r[4]);
L_02705650: /* 180e */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270566c; }
L_02705652: /* 2414 */
    r[4] = hss_load8(r[1] + 0x0000003du);
L_02705656: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_02705658: /* 3414 */
    hss_store8(r[1] + 0x0000003du, r[4]);
L_0270565c: /* a544 */
    r[4] = (unsigned char)r[4];
L_0270565e: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02705660: /* 1b06 */
    condition = hss_condition(c, 13);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_0270566c; }
    goto L_02705664;
L_02705662: /* 2e54 */
    r[4] = r[5];
L_02705664: /* 73f4 */
    r[4] = r[4] & 0x0000bfffu; hss_nz(c, r[4]);
L_02705668: /* 3814 */
    hss_store16(r[1] + 0x0000003au, r[4]);
L_0270566c: /* 2c15 */
    r[5] = hss_load16(r[1] + 0x0000003au);
L_02705670: /* 2e54 */
    r[4] = r[5];
L_02705672: /* 7004 */
    r[4] = r[4] & 0x00002000u; hss_nz(c, r[4]);
L_02705676: /* 1912 */
    condition = hss_condition(c, 12);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_0270569a; }
    goto L_0270567a;
L_02705678: /* 2e54 */
    r[4] = r[5];
L_0270567a: /* 2414 */
    r[4] = hss_load8(r[1] + 0x0000003eu);
L_0270567e: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_02705680: /* 3414 */
    hss_store8(r[1] + 0x0000003eu, r[4]);
L_02705684: /* a544 */
    r[4] = (unsigned char)r[4];
L_02705686: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02705688: /* 1b06 */
    condition = hss_condition(c, 13);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_02705694; }
    goto L_0270568c;
L_0270568a: /* 2e54 */
    r[4] = r[5];
L_0270568c: /* 73f4 */
    r[4] = r[4] & 0x0000dfffu; hss_nz(c, r[4]);
L_02705690: /* 3814 */
    hss_store16(r[1] + 0x0000003au, r[4]);
L_02705694: /* 2c15 */
    r[5] = hss_load16(r[1] + 0x0000003au);
L_02705698: /* 2e54 */
    r[4] = r[5];
L_0270569a: /* 7004 */
    r[4] = r[4] & 0x00001000u; hss_nz(c, r[4]);
L_0270569e: /* 180e */
    condition = hss_condition(c, 12);
    if (condition) { goto L_027056ba; }
L_027056a0: /* 2414 */
    r[4] = hss_load8(r[1] + 0x0000003fu);
L_027056a4: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_027056a6: /* 3414 */
    hss_store8(r[1] + 0x0000003fu, r[4]);
L_027056aa: /* a544 */
    r[4] = (unsigned char)r[4];
L_027056ac: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027056ae: /* 1b06 */
    condition = hss_condition(c, 13);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_027056ba; }
    goto L_027056b2;
L_027056b0: /* 2e54 */
    r[4] = r[5];
L_027056b2: /* 73f4 */
    r[4] = r[4] & 0x0000efffu; hss_nz(c, r[4]);
L_027056b6: /* 3814 */
    hss_store16(r[1] + 0x0000003au, r[4]);
L_027056ba: /* 2c15 */
    r[5] = hss_load16(r[1] + 0x0000003au);
L_027056be: /* 2e54 */
    r[4] = r[5];
L_027056c0: /* 7004 */
    r[4] = r[4] & 0x00000800u; hss_nz(c, r[4]);
L_027056c4: /* 190e */
    condition = hss_condition(c, 12);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_027056e0; }
    goto L_027056c8;
L_027056c6: /* 2e54 */
    r[4] = r[5];
L_027056c8: /* 2414 */
    r[4] = hss_load8(r[1] + 0x00000040u);
L_027056cc: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027056ce: /* 1b09 */
    condition = hss_condition(c, 13);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_027056e0; }
    goto L_027056d2;
L_027056d0: /* 2e54 */
    r[4] = r[5];
L_027056d2: /* 73f4 */
    r[4] = r[4] & 0x0000f7ffu; hss_nz(c, r[4]);
L_027056d6: /* 3814 */
    hss_store16(r[1] + 0x0000003au, r[4]);
L_027056da: /* 2c15 */
    r[5] = hss_load16(r[1] + 0x0000003au);
L_027056de: /* 2e54 */
    r[4] = r[5];
L_027056e0: /* 7004 */
    r[4] = r[4] & 0x00000100u; hss_nz(c, r[4]);
L_027056e4: /* 180e */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02705700; }
L_027056e6: /* 2414 */
    r[4] = hss_load8(r[1] + 0x00000043u);
L_027056ea: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_027056ec: /* 3414 */
    hss_store8(r[1] + 0x00000043u, r[4]);
L_027056f0: /* a544 */
    r[4] = (unsigned char)r[4];
L_027056f2: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027056f4: /* 1b06 */
    condition = hss_condition(c, 13);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_02705700; }
    goto L_027056f8;
L_027056f6: /* 2e54 */
    r[4] = r[5];
L_027056f8: /* 73f4 */
    r[4] = r[4] & 0x0000feffu; hss_nz(c, r[4]);
L_027056fc: /* 3814 */
    hss_store16(r[1] + 0x0000003au, r[4]);
L_02705700: /* 2414 */
    r[4] = hss_load8(r[1] + 0x00000085u);
L_02705704: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02705706: /* 180b */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270571c; }
L_02705708: /* 2414 */
    r[4] = hss_load8(r[1] + 0x00000085u);
L_0270570c: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_0270570e: /* 3414 */
    hss_store8(r[1] + 0x00000085u, r[4]);
L_02705712: /* a544 */
    r[4] = (unsigned char)r[4];
L_02705714: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02705716: /* 1a03 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0270571c; }
L_02705718: /* 3414 */
    hss_store8(r[1] + 0x00000084u, r[4]);
L_0270571c: /* 2414 */
    r[4] = hss_load8(r[1] + 0x00000087u);
L_02705720: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02705722: /* 180b */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02705738; }
L_02705724: /* 2414 */
    r[4] = hss_load8(r[1] + 0x00000087u);
L_02705728: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_0270572a: /* 3414 */
    hss_store8(r[1] + 0x00000087u, r[4]);
L_0270572e: /* a544 */
    r[4] = (unsigned char)r[4];
L_02705730: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02705732: /* 1a03 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02705738; }
L_02705734: /* 3414 */
    hss_store8(r[1] + 0x00000086u, r[4]);
L_02705738: /* 2414 */
    r[4] = hss_load8(r[1] + 0x00000089u);
L_0270573c: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270573e: /* 180b */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02705754; }
L_02705740: /* 2414 */
    r[4] = hss_load8(r[1] + 0x00000089u);
L_02705744: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_02705746: /* 3414 */
    hss_store8(r[1] + 0x00000089u, r[4]);
L_0270574a: /* a544 */
    r[4] = (unsigned char)r[4];
L_0270574c: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270574e: /* 1a03 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02705754; }
L_02705750: /* 3414 */
    hss_store8(r[1] + 0x00000088u, r[4]);
L_02705754: /* 2414 */
    r[4] = hss_load8(r[1] + 0x0000008bu);
L_02705758: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270575a: /* 180b */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02705770; }
L_0270575c: /* 2414 */
    r[4] = hss_load8(r[1] + 0x0000008bu);
L_02705760: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_02705762: /* 3414 */
    hss_store8(r[1] + 0x0000008bu, r[4]);
L_02705766: /* a544 */
    r[4] = (unsigned char)r[4];
L_02705768: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270576a: /* 1a03 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02705770; }
L_0270576c: /* 3414 */
    hss_store8(r[1] + 0x0000008au, r[4]);
L_02705770: /* 2414 */
    r[4] = hss_load8(r[1] + 0x0000008du);
L_02705774: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02705776: /* 1819 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_027057a8; }
L_02705778: /* 2416 */
    r[6] = hss_load8(r[1] + 0x0000008cu);
L_0270577c: /* 3010 */
    r[0] = hss_load32(r[1] + 0x00000068u);
L_02705780: /* aa06 */
    hss_multiply(c, r[6], r[0], 2);
L_02705782: /* a426 */
    r[6] = c->alr;
L_02705784: /* 6e47 */
    r[7] = 0x00000064u;
L_02705788: /* 1cd1 */
    hss_push(c, 0x0270578eu);
    hss_0271b32e(c, 0x0271b32eu);
L_0270578e: /* 2640 */
    r[0] = hss_sub(c, r[0], r[4]);
L_02705790: /* 3c10 */
    hss_store32(r[1] + 0x00000068u, r[0]);
L_02705794: /* 2414 */
    r[4] = hss_load8(r[1] + 0x0000008du);
L_02705798: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_0270579a: /* 3414 */
    hss_store8(r[1] + 0x0000008du, r[4]);
L_0270579e: /* a544 */
    r[4] = (unsigned char)r[4];
L_027057a0: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027057a2: /* 1a03 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_027057a8; }
L_027057a4: /* 3414 */
    hss_store8(r[1] + 0x0000008cu, r[4]);
L_027057a8: /* 2414 */
    r[4] = hss_load8(r[1] + 0x0000008fu);
L_027057ac: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027057ae: /* 180b */
    condition = hss_condition(c, 12);
    if (condition) { goto L_027057c4; }
L_027057b0: /* 2414 */
    r[4] = hss_load8(r[1] + 0x0000008fu);
L_027057b4: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_027057b6: /* 3414 */
    hss_store8(r[1] + 0x0000008fu, r[4]);
L_027057ba: /* a544 */
    r[4] = (unsigned char)r[4];
L_027057bc: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027057be: /* 1a03 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_027057c4; }
L_027057c0: /* 3414 */
    hss_store8(r[1] + 0x0000008eu, r[4]);
L_027057c4: /* 2414 */
    r[4] = hss_load8(r[1] + 0x00000091u);
L_027057c8: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027057ca: /* 180b */
    condition = hss_condition(c, 12);
    if (condition) { goto L_027057e0; }
L_027057cc: /* 2414 */
    r[4] = hss_load8(r[1] + 0x00000091u);
L_027057d0: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_027057d2: /* 3414 */
    hss_store8(r[1] + 0x00000091u, r[4]);
L_027057d6: /* a544 */
    r[4] = (unsigned char)r[4];
L_027057d8: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027057da: /* 1a03 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_027057e0; }
L_027057dc: /* 3414 */
    hss_store8(r[1] + 0x00000090u, r[4]);
L_027057e0: /* 2414 */
    r[4] = hss_load8(r[1] + 0x00000093u);
L_027057e4: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027057e6: /* 180b */
    condition = hss_condition(c, 12);
    if (condition) { goto L_027057fc; }
L_027057e8: /* 2414 */
    r[4] = hss_load8(r[1] + 0x00000093u);
L_027057ec: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_027057ee: /* 3414 */
    hss_store8(r[1] + 0x00000093u, r[4]);
L_027057f2: /* a544 */
    r[4] = (unsigned char)r[4];
L_027057f4: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027057f6: /* 1a03 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_027057fc; }
L_027057f8: /* 3414 */
    hss_store8(r[1] + 0x00000092u, r[4]);
L_027057fc: /* 2414 */
    r[4] = hss_load8(r[1] + 0x00000095u);
L_02705800: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02705802: /* 180b */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02705818; }
L_02705804: /* 2414 */
    r[4] = hss_load8(r[1] + 0x00000095u);
L_02705808: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_0270580a: /* 3414 */
    hss_store8(r[1] + 0x00000095u, r[4]);
L_0270580e: /* a544 */
    r[4] = (unsigned char)r[4];
L_02705810: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02705812: /* 1a03 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02705818; }
L_02705814: /* 3414 */
    hss_store8(r[1] + 0x00000094u, r[4]);
L_02705818: /* 2414 */
    r[4] = hss_load8(r[1] + 0x00000097u);
L_0270581c: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270581e: /* 180b */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02705834; }
L_02705820: /* 2414 */
    r[4] = hss_load8(r[1] + 0x00000097u);
L_02705824: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_02705826: /* 3414 */
    hss_store8(r[1] + 0x00000097u, r[4]);
L_0270582a: /* a544 */
    r[4] = (unsigned char)r[4];
L_0270582c: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270582e: /* 1a03 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02705834; }
L_02705830: /* 3414 */
    hss_store8(r[1] + 0x00000096u, r[4]);
L_02705834: /* 0241 */
    hss_popn(c, 1);
L_02705836: /* 0640 */
    c->sp += 4;
    return;
    hss_02705838(c, 0x02705838u); return;
}

/* C33 0x02705838: unidentified routine. ABI state preserved. */
void hss_02705838(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02705838u: goto L_02705838;
    default: hss_fault(entry); return;
    }
L_02705838: /* 0203 */
    hss_pushn(c, 3);
L_0270583a: /* ad71 */
    r[1] = (unsigned short)r[7];
L_0270583c: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_0270583e: /* 1b04 */
    condition = hss_condition(c, 13);
    r[0] = r[6]; /* delay slot */
    if (condition) { goto L_02705846; }
    goto L_02705842;
L_02705840: /* 2e60 */
    r[0] = r[6];
L_02705842: /* 1f53 */
    r[4] = r[1]; /* delay slot */
    goto L_027058e8;
L_02705844: /* 2e14 */
    r[4] = r[1];
L_02705846: /* 2c04 */
    r[4] = hss_load16(r[0] + 0x0000003au);
L_0270584a: /* 7004 */
    r[4] = r[4] & 0x00000100u; hss_nz(c, r[4]);
L_0270584e: /* 1904 */
    condition = hss_condition(c, 12);
    r[2] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02705856; }
    goto L_02705852;
L_02705850: /* 6c02 */
    r[2] = 0x00000000u;
L_02705852: /* 2e12 */
    r[2] = r[1];
L_02705854: /* 8812 */
    r[2] = r[2] >> 1; hss_nz(c, r[2]);
L_02705856: /* 2c04 */
    r[4] = hss_load16(r[0] + 0x0000003au);
L_0270585a: /* 7004 */
    r[4] = r[4] & 0x00000200u; hss_nz(c, r[4]);
L_0270585e: /* 190e */
    condition = hss_condition(c, 12);
    r[5] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0270587a; }
    goto L_02705862;
L_02705860: /* 6c05 */
    r[5] = 0x00000000u;
L_02705862: /* 2e14 */
    r[4] = r[1];
L_02705864: /* 2624 */
    r[4] = hss_sub(c, r[4], r[2]);
L_02705866: /* 2406 */
    r[6] = hss_load8(r[0] + 0x00000042u);
L_0270586a: /* aa64 */
    hss_multiply(c, r[4], r[6], 2);
L_0270586c: /* a426 */
    r[6] = c->alr;
L_0270586e: /* 6e47 */
    r[7] = 0x00000064u;
L_02705872: /* 1c5c */
    hss_push(c, 0x02705878u);
    hss_0271b32e(c, 0x0271b32eu);
L_02705878: /* ad45 */
    r[5] = (unsigned short)r[4];
L_0270587a: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_0270587c: /* 1813 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_027058a2; }
L_0270587e: /* 2804 */
    r[4] = (int)(short)hss_load16(r[0] + 0x0000006eu);
L_02705882: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02705884: /* 0f0f */
    condition = hss_condition(c, 7);
    hss_sub(c, r[4], r[5]); /* delay slot */
    if (condition) { goto L_027058a2; }
    goto L_02705888;
L_02705886: /* 2a54 */
    hss_sub(c, r[4], r[5]);
L_02705888: /* 0b06 */
    condition = hss_condition(c, 5);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02705894; }
    goto L_0270588c;
L_0270588a: /* 6c04 */
    r[4] = 0x00000000u;
L_0270588c: /* 3804 */
    hss_store16(r[0] + 0x0000006eu, r[4]);
L_02705890: /* 1f17 */
    r[6] = r[0]; /* delay slot */
    goto L_027058be;
L_02705892: /* 2e06 */
    r[6] = r[0];
L_02705894: /* 2c04 */
    r[4] = hss_load16(r[0] + 0x0000006eu);
L_02705898: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_0270589a: /* 3804 */
    hss_store16(r[0] + 0x0000006eu, r[4]);
L_0270589e: /* 1f10 */
    r[6] = r[0]; /* delay slot */
    goto L_027058be;
L_027058a0: /* 2e06 */
    r[6] = r[0];
L_027058a2: /* 2e15 */
    r[5] = r[1];
L_027058a4: /* 2625 */
    r[5] = hss_sub(c, r[5], r[2]);
L_027058a6: /* 3004 */
    r[4] = hss_load32(r[0] + 0x00000068u);
L_027058aa: /* 2a54 */
    hss_sub(c, r[4], r[5]);
L_027058ac: /* 0903 */
    condition = hss_condition(c, 4);
    r[4] = hss_sub(c, r[4], r[5]); /* delay slot */
    if (condition) { goto L_027058b2; }
    goto L_027058b0;
L_027058ae: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_027058b0: /* 6c04 */
    r[4] = 0x00000000u;
L_027058b2: /* 3c04 */
    hss_store32(r[0] + 0x00000068u, r[4]);
L_027058b6: /* 2e14 */
    r[4] = r[1];
L_027058b8: /* 2624 */
    r[4] = hss_sub(c, r[4], r[2]);
L_027058ba: /* ad43 */
    r[3] = (unsigned short)r[4];
L_027058bc: /* 2e06 */
    r[6] = r[0];
L_027058be: /* 3e38 */
    r[8] = ~r[3]; hss_nz(c, r[8]);
L_027058c0: /* 6018 */
    r[8] = hss_add(c, r[8], 0x00000001u);
L_027058c2: /* 1d03 */
    hss_push(c, 0x027058cau);
    r[7] = 0x00000003u; /* delay slot */
    hss_027042cc(c, 0x027042ccu);
    goto L_027058ca;
L_027058c8: /* 6c37 */
    r[7] = 0x00000003u;
L_027058ca: /* 2c04 */
    r[4] = hss_load16(r[0] + 0x0000003au);
L_027058ce: /* 7004 */
    r[4] = r[4] & 0x00000080u; hss_nz(c, r[4]);
L_027058d2: /* 180b */
    condition = hss_condition(c, 12);
    if (condition) { goto L_027058e8; }
L_027058d4: /* 2406 */
    r[6] = hss_load8(r[0] + 0x00000044u);
L_027058d8: /* aa61 */
    hss_multiply(c, r[1], r[6], 2);
L_027058da: /* a426 */
    r[6] = c->alr;
L_027058dc: /* 6e47 */
    r[7] = 0x00000064u;
L_027058e0: /* 1c25 */
    hss_push(c, 0x027058e6u);
    hss_0271b32e(c, 0x0271b32eu);
L_027058e6: /* ad44 */
    r[4] = (unsigned short)r[4];
L_027058e8: /* 0243 */
    hss_popn(c, 3);
L_027058ea: /* 0640 */
    c->sp += 4;
    return;
L_027058ec: /* 0203 */
    hss_pushn(c, 3);
L_027058ee: /* 2e60 */
    r[0] = r[6];
L_027058f0: /* ad71 */
    r[1] = (unsigned short)r[7];
L_027058f2: /* 2c04 */
    r[4] = hss_load16(r[0] + 0x0000003au);
L_027058f6: /* 7004 */
    r[4] = r[4] & 0x00000100u; hss_nz(c, r[4]);
L_027058fa: /* 1904 */
    condition = hss_condition(c, 12);
    r[2] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02705902; }
    goto L_027058fe;
L_027058fc: /* 6c02 */
    r[2] = 0x00000000u;
L_027058fe: /* 2e12 */
    r[2] = r[1];
L_02705900: /* 8812 */
    r[2] = r[2] >> 1; hss_nz(c, r[2]);
L_02705902: /* 2c04 */
    r[4] = hss_load16(r[0] + 0x0000003au);
L_02705906: /* 7004 */
    r[4] = r[4] & 0x00000200u; hss_nz(c, r[4]);
L_0270590a: /* 190e */
    condition = hss_condition(c, 12);
    r[5] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02705926; }
    goto L_0270590e;
L_0270590c: /* 6c05 */
    r[5] = 0x00000000u;
L_0270590e: /* 2e14 */
    r[4] = r[1];
L_02705910: /* 2624 */
    r[4] = hss_sub(c, r[4], r[2]);
L_02705912: /* 2406 */
    r[6] = hss_load8(r[0] + 0x00000042u);
L_02705916: /* aa64 */
    hss_multiply(c, r[4], r[6], 2);
L_02705918: /* a426 */
    r[6] = c->alr;
L_0270591a: /* 6e47 */
    r[7] = 0x00000064u;
L_0270591e: /* 1c06 */
    hss_push(c, 0x02705924u);
    hss_0271b32e(c, 0x0271b32eu);
L_02705924: /* ad45 */
    r[5] = (unsigned short)r[4];
L_02705926: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_02705928: /* 1813 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270594e; }
L_0270592a: /* 2804 */
    r[4] = (int)(short)hss_load16(r[0] + 0x0000006eu);
L_0270592e: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02705930: /* 0f0f */
    condition = hss_condition(c, 7);
    hss_sub(c, r[4], r[5]); /* delay slot */
    if (condition) { goto L_0270594e; }
    goto L_02705934;
L_02705932: /* 2a54 */
    hss_sub(c, r[4], r[5]);
L_02705934: /* 0b06 */
    condition = hss_condition(c, 5);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02705940; }
    goto L_02705938;
L_02705936: /* 6c04 */
    r[4] = 0x00000000u;
L_02705938: /* 3804 */
    hss_store16(r[0] + 0x0000006eu, r[4]);
L_0270593c: /* 1f17 */
    r[6] = r[0]; /* delay slot */
    goto L_0270596a;
L_0270593e: /* 2e06 */
    r[6] = r[0];
L_02705940: /* 2c04 */
    r[4] = hss_load16(r[0] + 0x0000006eu);
L_02705944: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_02705946: /* 3804 */
    hss_store16(r[0] + 0x0000006eu, r[4]);
L_0270594a: /* 1f10 */
    r[6] = r[0]; /* delay slot */
    goto L_0270596a;
L_0270594c: /* 2e06 */
    r[6] = r[0];
L_0270594e: /* 2e15 */
    r[5] = r[1];
L_02705950: /* 2625 */
    r[5] = hss_sub(c, r[5], r[2]);
L_02705952: /* 3004 */
    r[4] = hss_load32(r[0] + 0x00000068u);
L_02705956: /* 2a54 */
    hss_sub(c, r[4], r[5]);
L_02705958: /* 0903 */
    condition = hss_condition(c, 4);
    r[4] = hss_sub(c, r[4], r[5]); /* delay slot */
    if (condition) { goto L_0270595e; }
    goto L_0270595c;
L_0270595a: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_0270595c: /* 6c04 */
    r[4] = 0x00000000u;
L_0270595e: /* 3c04 */
    hss_store32(r[0] + 0x00000068u, r[4]);
L_02705962: /* 2e14 */
    r[4] = r[1];
L_02705964: /* 2624 */
    r[4] = hss_sub(c, r[4], r[2]);
L_02705966: /* ad43 */
    r[3] = (unsigned short)r[4];
L_02705968: /* 2e06 */
    r[6] = r[0];
L_0270596a: /* 3e38 */
    r[8] = ~r[3]; hss_nz(c, r[8]);
L_0270596c: /* 6018 */
    r[8] = hss_add(c, r[8], 0x00000001u);
L_0270596e: /* 1dad */
    hss_push(c, 0x02705976u);
    r[7] = 0x00000003u; /* delay slot */
    hss_027042cc(c, 0x027042ccu);
    goto L_02705976;
L_02705974: /* 6c37 */
    r[7] = 0x00000003u;
L_02705976: /* 2c04 */
    r[4] = hss_load16(r[0] + 0x0000003au);
L_0270597a: /* 7004 */
    r[4] = r[4] & 0x00000040u; hss_nz(c, r[4]);
L_0270597e: /* 180b */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02705994; }
L_02705980: /* 2406 */
    r[6] = hss_load8(r[0] + 0x00000045u);
L_02705984: /* aa61 */
    hss_multiply(c, r[1], r[6], 2);
L_02705986: /* a426 */
    r[6] = c->alr;
L_02705988: /* 6e47 */
    r[7] = 0x00000064u;
L_0270598c: /* 1ccf */
    hss_push(c, 0x02705992u);
    hss_0271b32e(c, 0x0271b32eu);
L_02705992: /* ad44 */
    r[4] = (unsigned short)r[4];
L_02705994: /* 0243 */
    hss_popn(c, 3);
L_02705996: /* 0640 */
    c->sp += 4;
    return;
    hss_02705998(c, 0x02705998u); return;
}

/* C33 0x02705998: unidentified routine. ABI state preserved. */
void hss_02705998(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02705998u: goto L_02705998;
    default: hss_fault(entry); return;
    }
L_02705998: /* 2c67 */
    r[7] = hss_load16(r[6] + 0x0000003au);
L_0270599c: /* 2e75 */
    r[5] = r[7];
L_0270599e: /* 7005 */
    r[5] = r[5] & 0x00000800u; hss_nz(c, r[5]);
L_027059a2: /* 1a23 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_027059e8; }
L_027059a4: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000040u);
L_027059a8: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_027059aa: /* 3464 */
    hss_store8(r[6] + 0x00000040u, r[4]);
L_027059ae: /* 3064 */
    r[4] = hss_load32(r[6] + 0x00000064u);
L_027059b2: /* 3c64 */
    hss_store32(r[6] + 0x00000068u, r[4]);
L_027059b6: /* 2c64 */
    r[4] = hss_load16(r[6] + 0x00000070u);
L_027059ba: /* 3864 */
    hss_store16(r[6] + 0x00000072u, r[4]);
L_027059be: /* 2c64 */
    r[4] = hss_load16(r[6] + 0x0000006cu);
L_027059c2: /* 3864 */
    hss_store16(r[6] + 0x0000006eu, r[4]);
L_027059c6: /* 2e74 */
    r[4] = r[7];
L_027059c8: /* 73f4 */
    r[4] = r[4] & 0x00000fffu; hss_nz(c, r[4]);
L_027059cc: /* 3864 */
    hss_store16(r[6] + 0x0000003au, r[4]);
L_027059d0: /* 3465 */
    hss_store8(r[6] + 0x00000085u, r[5]);
L_027059d4: /* 3465 */
    hss_store8(r[6] + 0x00000087u, r[5]);
L_027059d8: /* 3465 */
    hss_store8(r[6] + 0x00000089u, r[5]);
L_027059dc: /* 3465 */
    hss_store8(r[6] + 0x0000008bu, r[5]);
L_027059e0: /* 3465 */
    hss_store8(r[6] + 0x0000008du, r[5]);
L_027059e4: /* 3465 */
    hss_store8(r[6] + 0x0000008fu, r[5]);
L_027059e8: /* 0640 */
    c->sp += 4;
    return;
    hss_GamGraShowHelp(c, 0x027059eau); return;
}

/* C33 0x027059ea: GamGraShowHelp. ABI state preserved. */
void hss_GamGraShowHelp(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027059eau: goto L_027059ea;
    default: hss_fault(entry); return;
    }
L_027059ea: /* 0203 */
    hss_pushn(c, 3);
L_027059ec: /* 8427 */
    c->sp -= 156;
L_027059ee: /* 2e61 */
    r[1] = r[6];
L_027059f0: /* 5e27 */
    hss_store32(c->sp + 0x00000088u, r[7]);
L_027059f2: /* 6c06 */
    r[6] = 0x00000000u;
L_027059f4: /* 1d7c */
    hss_push(c, 0x027059fcu);
    r[7] = r[6]; /* delay slot */
    hss_027014f0(c, 0x027014f0u);
    goto L_027059fc;
L_027059fa: /* 2e67 */
    r[7] = r[6];
L_027059fc: /* 6c06 */
    r[6] = 0x00000000u;
L_027059fe: /* 1d20 */
    hss_push(c, 0x02705a06u);
    r[7] = r[6]; /* delay slot */
    hss_02701442(c, 0x02701442u);
    goto L_02705a06;
L_02705a04: /* 2e67 */
    r[7] = r[6];
L_02705a06: /* 6d46 */
    r[6] = 0x00000114u;
L_02705a0a: /* 1d0b */
    hss_push(c, 0x02705a12u);
    r[0] = 0x00000000u; /* delay slot */
    hss_ConGetRes(c, 0x02712424u);
    goto L_02705a12;
L_02705a10: /* 6c00 */
    r[0] = 0x00000000u;
L_02705a12: /* 2e42 */
    r[2] = r[4];
L_02705a14: /* 2827 */
    r[7] = (int)(short)hss_load16(r[2] + 0x00000000u);
L_02705a16: /* 2828 */
    r[8] = (int)(short)hss_load16(r[2] + 0x00000002u);
L_02705a1a: /* 5c00 */
    hss_store32(c->sp + 0x00000000u, r[0]);
L_02705a1c: /* 6d36 */
    r[6] = 0x00000113u;
L_02705a20: /* 1d15 */
    hss_push(c, 0x02705a28u);
    r[9] = r[0]; /* delay slot */
    hss_ConShowResPic(c, 0x0271244eu);
    goto L_02705a28;
L_02705a26: /* 2e09 */
    r[9] = r[0];
L_02705a28: /* 6d56 */
    r[6] = 0x00000115u;
L_02705a2c: /* 1dfa */
    hss_push(c, 0x02705a34u);
    r[3] = r[0]; /* delay slot */
    hss_ConGetRes(c, 0x02712424u);
    goto L_02705a34;
L_02705a32: /* 2e03 */
    r[3] = r[0];
L_02705a34: /* 2e46 */
    r[6] = r[4];
L_02705a36: /* 2e17 */
    r[7] = r[1];
L_02705a38: /* 2e08 */
    r[8] = r[0];
L_02705a3a: /* 1d98 */
    hss_push(c, 0x02705a42u);
    r[9] = 0x00000002u; /* delay slot */
    hss_GamRectPrint(c, 0x0270336eu);
    goto L_02705a42;
L_02705a40: /* 6c29 */
    r[9] = 0x00000002u;
L_02705a42: /* 6d66 */
    r[6] = 0x00000116u;
L_02705a46: /* 1ced */
    hss_push(c, 0x02705a4cu);
    hss_ConGetRes(c, 0x02712424u);
L_02705a4c: /* 5e44 */
    hss_store32(c->sp + 0x00000090u, r[4]);
L_02705a4e: /* 5226 */
    r[6] = hss_load32(c->sp + 0x00000088u);
L_02705a50: /* 1ce1 */
    hss_push(c, 0x02705a56u);
    hss_0271a416(c, 0x0271a416u);
L_02705a56: /* 5e34 */
    hss_store32(c->sp + 0x0000008cu, r[4]);
L_02705a58: /* 5246 */
    r[6] = hss_load32(c->sp + 0x00000090u);
L_02705a5a: /* 5227 */
    r[7] = hss_load32(c->sp + 0x00000088u);
L_02705a5c: /* 2e08 */
    r[8] = r[0];
L_02705a5e: /* 1d86 */
    hss_push(c, 0x02705a66u);
    r[9] = 0x00000002u; /* delay slot */
    hss_GamRectPrint(c, 0x0270336eu);
    goto L_02705a66;
L_02705a64: /* 6c29 */
    r[9] = 0x00000002u;
L_02705a66: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_02705a68: /* a414 */
    r[4] = c->sp;
L_02705a6a: /* 6044 */
    r[4] = hss_add(c, r[4], 0x00000004u);
L_02705a6c: /* 5e64 */
    hss_store32(c->sp + 0x00000098u, r[4]);
L_02705a6e: /* 6384 */
    r[4] = hss_add(c, r[4], 0x00000078u);
L_02705a72: /* 5e54 */
    hss_store32(c->sp + 0x00000094u, r[4]);
L_02705a74: /* 5256 */
    r[6] = hss_load32(c->sp + 0x00000094u);
L_02705a76: /* 1ca1 */
    hss_push(c, 0x02705a7cu);
    hss_027003bc(c, 0x027003bcu);
L_02705a7c: /* 5255 */
    r[5] = hss_load32(c->sp + 0x00000094u);
L_02705a7e: /* 3054 */
    r[4] = hss_load32(r[5] + 0x00000000u);
L_02705a80: /* 6904 */
    hss_sub(c, r[4], 0x00000010u);
L_02705a82: /* 1af9 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02705a74; }
L_02705a84: /* 5204 */
    r[4] = hss_load32(c->sp + 0x00000080u);
L_02705a86: /* 69c4 */
    hss_sub(c, r[4], 0x0000001cu);
L_02705a88: /* 195a */
    condition = hss_condition(c, 12);
    hss_sub(c, r[4], 0x0000001cu); /* delay slot */
    if (condition) { goto L_02705b3c; }
    goto L_02705a8c;
L_02705a8a: /* 69c4 */
    hss_sub(c, r[4], 0x0000001cu);
L_02705a8c: /* 0904 */
    condition = hss_condition(c, 4);
    hss_sub(c, r[4], 0x00000001u); /* delay slot */
    if (condition) { goto L_02705a94; }
    goto L_02705a90;
L_02705a8e: /* 6814 */
    hss_sub(c, r[4], 0x00000001u);
L_02705a90: /* 1856 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02705b3c; }
L_02705a92: /* 1ef1 */
    goto L_02705a74;
L_02705a94: /* 6a84 */
    hss_sub(c, r[4], 0x00000068u);
L_02705a98: /* 1907 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[0], 0x00000000u); /* delay slot */
    if (condition) { goto L_02705aa6; }
    goto L_02705a9c;
L_02705a9a: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_02705a9c: /* 6ad4 */
    hss_sub(c, r[4], 0x0000006du);
L_02705aa0: /* 1920 */
    condition = hss_condition(c, 12);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_02705ae0; }
    goto L_02705aa4;
L_02705aa2: /* 2e04 */
    r[4] = r[0];
L_02705aa4: /* 1ee8 */
    goto L_02705a74;
L_02705aa6: /* 19e7 */
    condition = hss_condition(c, 12);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_02705a74; }
    goto L_02705aaa;
L_02705aa8: /* 2e04 */
    r[4] = r[0];
L_02705aaa: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_02705aac: /* a540 */
    r[0] = (unsigned char)r[4];
L_02705aae: /* 2827 */
    r[7] = (int)(short)hss_load16(r[2] + 0x00000000u);
L_02705ab0: /* 2828 */
    r[8] = (int)(short)hss_load16(r[2] + 0x00000002u);
L_02705ab4: /* 5c03 */
    hss_store32(c->sp + 0x00000000u, r[3]);
L_02705ab6: /* 6d36 */
    r[6] = 0x00000113u;
L_02705aba: /* 1dc8 */
    hss_push(c, 0x02705ac2u);
    r[9] = r[3]; /* delay slot */
    hss_ConShowResPic(c, 0x0271244eu);
    goto L_02705ac2;
L_02705ac0: /* 2e39 */
    r[9] = r[3];
L_02705ac2: /* 2e04 */
    r[4] = r[0];
L_02705ac4: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02705ac6: /* 5265 */
    r[5] = hss_load32(c->sp + 0x00000098u);
L_02705ac8: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02705aca: /* 2e54 */
    r[4] = r[5];
L_02705acc: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_02705ace: /* 5246 */
    r[6] = hss_load32(c->sp + 0x00000090u);
L_02705ad0: /* 5227 */
    r[7] = hss_load32(c->sp + 0x00000088u);
L_02705ad2: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_02705ad4: /* 2e38 */
    r[8] = r[3];
L_02705ad6: /* 1d4a */
    hss_push(c, 0x02705adeu);
    r[9] = 0x00000002u; /* delay slot */
    hss_GamRectPrint(c, 0x0270336eu);
    goto L_02705ade;
L_02705adc: /* 6c29 */
    r[9] = 0x00000002u;
L_02705ade: /* 1ecb */
    goto L_02705a74;
L_02705ae0: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02705ae2: /* a411 */
    r[1] = c->sp;
L_02705ae4: /* 6041 */
    r[1] = hss_add(c, r[1], 0x00000004u);
L_02705ae6: /* 2e15 */
    r[5] = r[1];
L_02705ae8: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02705aea: /* 2e54 */
    r[4] = r[5];
L_02705aec: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_02705aee: /* 5235 */
    r[5] = hss_load32(c->sp + 0x0000008cu);
L_02705af0: /* 2a54 */
    hss_sub(c, r[4], r[5]);
L_02705af2: /* 0bc1 */
    condition = hss_condition(c, 5);
    hss_sub(c, r[0], 0x0000001du); /* delay slot */
    if (condition) { goto L_02705a74; }
    goto L_02705af6;
L_02705af4: /* 69d0 */
    hss_sub(c, r[0], 0x0000001du);
L_02705af6: /* 11bf */
    condition = hss_condition(c, 8);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_02705a74; }
    goto L_02705afa;
L_02705af8: /* 2e04 */
    r[4] = r[0];
L_02705afa: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02705afc: /* a540 */
    r[0] = (unsigned char)r[4];
L_02705afe: /* 2827 */
    r[7] = (int)(short)hss_load16(r[2] + 0x00000000u);
L_02705b00: /* 2828 */
    r[8] = (int)(short)hss_load16(r[2] + 0x00000002u);
L_02705b04: /* 5c03 */
    hss_store32(c->sp + 0x00000000u, r[3]);
L_02705b06: /* 6d36 */
    r[6] = 0x00000113u;
L_02705b0a: /* 1da0 */
    hss_push(c, 0x02705b12u);
    r[9] = r[3]; /* delay slot */
    hss_ConShowResPic(c, 0x0271244eu);
    goto L_02705b12;
L_02705b10: /* 2e39 */
    r[9] = r[3];
L_02705b12: /* 2e04 */
    r[4] = r[0];
L_02705b14: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_02705b16: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02705b18: /* 2e15 */
    r[5] = r[1];
L_02705b1a: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02705b1c: /* 2e54 */
    r[4] = r[5];
L_02705b1e: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_02705b20: /* 5246 */
    r[6] = hss_load32(c->sp + 0x00000090u);
L_02705b22: /* 5227 */
    r[7] = hss_load32(c->sp + 0x00000088u);
L_02705b24: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_02705b26: /* 2e38 */
    r[8] = r[3];
L_02705b28: /* 1d21 */
    hss_push(c, 0x02705b30u);
    r[9] = 0x00000002u; /* delay slot */
    hss_GamRectPrint(c, 0x0270336eu);
    goto L_02705b30;
L_02705b2e: /* 6c29 */
    r[9] = 0x00000002u;
L_02705b30: /* 2e05 */
    r[5] = r[0];
L_02705b32: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_02705b34: /* 2251 */
    r[1] = hss_add(c, r[1], r[5]);
L_02705b36: /* 2e15 */
    r[5] = r[1];
L_02705b38: /* 3c54 */
    hss_store32(r[5] + 0x00000000u, r[4]);
L_02705b3a: /* 1e9d */
    goto L_02705a74;
L_02705b3c: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271d338u);
L_02705b42: /* 1d8a */
    hss_push(c, 0x02705b4au);
    r[6] = 0x00000000u; /* delay slot */
    hss_0270065a(c, 0x0270065au);
    goto L_02705b4a;
L_02705b48: /* 6c06 */
    r[6] = 0x00000000u;
L_02705b4a: /* 8027 */
    c->sp += 156;
L_02705b4c: /* 0243 */
    hss_popn(c, 3);
L_02705b4e: /* 0640 */
    c->sp += 4;
    return;
    hss_02705b50(c, 0x02705b50u); return;
}

/* C33 0x02705b50: unidentified routine. ABI state preserved. */
void hss_02705b50(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02705b50u: goto L_02705b50;
    default: hss_fault(entry); return;
    }
L_02705b50: /* 0202 */
    hss_pushn(c, 2);
L_02705b52: /* 8402 */
    c->sp -= 8;
L_02705b54: /* 2e82 */
    r[2] = r[8];
L_02705b56: /* a566 */
    r[6] = (unsigned char)r[6];
L_02705b58: /* ad71 */
    r[1] = (unsigned short)r[7];
L_02705b5a: /* 6816 */
    hss_sub(c, r[6], 0x00000001u);
L_02705b5c: /* 193c */
    condition = hss_condition(c, 12);
    r[0] = 0x00000014u; /* delay slot */
    if (condition) { goto L_02705bd4; }
    goto L_02705b60;
L_02705b5e: /* 6d40 */
    r[0] = 0x00000014u;
L_02705b60: /* 6836 */
    hss_sub(c, r[6], 0x00000003u);
L_02705b62: /* 1939 */
    condition = hss_condition(c, 12);
    r[0] = 0x00000015u; /* delay slot */
    if (condition) { goto L_02705bd4; }
    goto L_02705b66;
L_02705b64: /* 6d50 */
    r[0] = 0x00000015u;
L_02705b66: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0275b6a0u);
L_02705b6c: /* 2a14 */
    hss_sub(c, r[4], r[1]);
L_02705b6e: /* 1923 */
    condition = hss_condition(c, 12);
    r[0] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02705bb4; }
    goto L_02705b72;
L_02705b70: /* 6c00 */
    r[0] = 0x00000000u;
L_02705b72: /* 2e04 */
    r[4] = r[0];
L_02705b74: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0275b6a0u);
L_02705b7a: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02705b7c: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000004u);
L_02705b80: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02705b82: /* 1919 */
    condition = hss_condition(c, 12);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_02705bb4; }
    goto L_02705b86;
L_02705b84: /* 2e04 */
    r[4] = r[0];
L_02705b86: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0275b6a4u);
L_02705b8c: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02705b8e: /* a540 */
    r[0] = (unsigned char)r[4];
L_02705b90: /* 6930 */
    hss_sub(c, r[0], 0x00000013u);
L_02705b92: /* 1114 */
    condition = hss_condition(c, 8);
    r[5] = r[0]; /* delay slot */
    if (condition) { goto L_02705bba; }
    goto L_02705b96;
L_02705b94: /* 2e05 */
    r[5] = r[0];
L_02705b96: /* 8c35 */
    r[5] = r[5] << 3; hss_nz(c, r[5]);
L_02705b98: /* 2e54 */
    r[4] = r[5];
L_02705b9a: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0275b6a0u);
L_02705ba0: /* 2274 */
    r[4] = hss_add(c, r[4], r[7]);
L_02705ba2: /* 2c44 */
    r[4] = hss_load16(r[4] + 0x00000000u);
L_02705ba4: /* 2a14 */
    hss_sub(c, r[4], r[1]);
L_02705ba6: /* 1907 */
    condition = hss_condition(c, 12);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_02705bb4; }
    goto L_02705baa;
L_02705ba8: /* 2e54 */
    r[4] = r[5];
L_02705baa: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_02705bac: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_02705bae: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02705bb0: /* 1bee */
    condition = hss_condition(c, 13);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_02705b8c; }
    goto L_02705bb4;
L_02705bb2: /* 2e04 */
    r[4] = r[0];
L_02705bb4: /* 6930 */
    hss_sub(c, r[0], 0x00000013u);
L_02705bb6: /* 1704 */
    condition = hss_condition(c, 11);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_02705bbe; }
    goto L_02705bba;
L_02705bb8: /* 2e04 */
    r[4] = r[0];
L_02705bba: /* 1f4b */
    r[4] = 0x00000002u; /* delay slot */
    goto L_02705c50;
L_02705bbc: /* 6c24 */
    r[4] = 0x00000002u;
L_02705bbe: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02705bc0: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0275b6a0u);
L_02705bc6: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02705bc8: /* 2c44 */
    r[4] = hss_load16(r[4] + 0x00000000u);
L_02705bca: /* 2a14 */
    hss_sub(c, r[4], r[1]);
L_02705bcc: /* 1b05 */
    condition = hss_condition(c, 13);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_02705bd6; }
    goto L_02705bd0;
L_02705bce: /* 2e04 */
    r[4] = r[0];
L_02705bd0: /* 1f40 */
    r[4] = 0x00000001u; /* delay slot */
    goto L_02705c50;
L_02705bd2: /* 6c14 */
    r[4] = 0x00000001u;
L_02705bd4: /* 2e04 */
    r[4] = r[0];
L_02705bd6: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02705bd8: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0275b6a4u);
L_02705bde: /* 2274 */
    r[4] = hss_add(c, r[4], r[7]);
L_02705be0: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_02705be2: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_02705be4: /* 1804 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02705bec; }
L_02705be6: /* 1c33 */
    hss_push(c, 0x02705becu);
    hss_02700450(c, 0x02700450u);
L_02705bec: /* 1d13 */
    hss_push(c, 0x02705bf4u);
    r[6] = r[2]; /* delay slot */
    hss_0271a416(c, 0x0271a416u);
    goto L_02705bf4;
L_02705bf2: /* 2e26 */
    r[6] = r[2];
L_02705bf4: /* 2e46 */
    r[6] = r[4];
L_02705bf6: /* 1d25 */
    hss_push(c, 0x02705bfeu);
    r[6] = hss_add(c, r[6], 0x00000005u); /* delay slot */
    hss_02700444(c, 0x02700444u);
    goto L_02705bfe;
L_02705bfc: /* 6056 */
    r[6] = hss_add(c, r[6], 0x00000005u);
L_02705bfe: /* 2e06 */
    r[6] = r[0];
L_02705c00: /* 8c36 */
    r[6] = r[6] << 3; hss_nz(c, r[6]);
L_02705c02: /* 2e67 */
    r[7] = r[6];
L_02705c04: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0275b6a4u);
L_02705c0a: /* 2257 */
    r[7] = hss_add(c, r[7], r[5]);
L_02705c0c: /* 3c74 */
    hss_store32(r[7] + 0x00000000u, r[4]);
L_02705c0e: /* 6c05 */
    r[5] = 0x00000000u;
L_02705c10: /* 3445 */
    hss_store8(r[4] + 0x00000000u, r[5]);
L_02705c12: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0275b6a0u);
L_02705c18: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_02705c1a: /* 3861 */
    hss_store16(r[6] + 0x00000000u, r[1]);
L_02705c1c: /* 6930 */
    hss_sub(c, r[0], 0x00000013u);
L_02705c1e: /* 110e */
    condition = hss_condition(c, 8);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_02705c3a; }
    goto L_02705c22;
L_02705c20: /* 2e04 */
    r[4] = r[0];
L_02705c22: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271b68cu);
L_02705c28: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02705c2a: /* 2e04 */
    r[4] = r[0];
L_02705c2c: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02705c2e: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_02705c30: /* 3076 */
    r[6] = hss_load32(r[7] + 0x00000000u);
L_02705c32: /* 1c6a */
    hss_push(c, 0x02705c38u);
    hss_0271950a(c, 0x0271950au);
L_02705c38: /* 2e04 */
    r[4] = r[0];
L_02705c3a: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02705c3c: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0275b6a4u);
L_02705c42: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02705c44: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_02705c46: /* 1ddc */
    hss_push(c, 0x02705c4eu);
    r[7] = r[2]; /* delay slot */
    hss_0271a402(c, 0x0271a402u);
    goto L_02705c4e;
L_02705c4c: /* 2e27 */
    r[7] = r[2];
L_02705c4e: /* 6c04 */
    r[4] = 0x00000000u;
L_02705c50: /* 8002 */
    c->sp += 8;
L_02705c52: /* 0242 */
    hss_popn(c, 2);
L_02705c54: /* 0640 */
    c->sp += 4;
    return;
    hss_02705c56(c, 0x02705c56u); return;
}

/* C33 0x02705c56: unidentified routine. ABI state preserved. */
void hss_02705c56(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02705c56u: goto L_02705c56;
    default: hss_fault(entry); return;
    }
L_02705c56: /* 0201 */
    hss_pushn(c, 1);
L_02705c58: /* a566 */
    r[6] = (unsigned char)r[6];
L_02705c5a: /* ad77 */
    r[7] = (unsigned short)r[7];
L_02705c5c: /* 6816 */
    hss_sub(c, r[6], 0x00000001u);
L_02705c5e: /* 191d */
    condition = hss_condition(c, 12);
    r[5] = 0x00000014u; /* delay slot */
    if (condition) { goto L_02705c98; }
    goto L_02705c62;
L_02705c60: /* 6d45 */
    r[5] = 0x00000014u;
L_02705c62: /* 6836 */
    hss_sub(c, r[6], 0x00000003u);
L_02705c64: /* 191a */
    condition = hss_condition(c, 12);
    r[5] = 0x00000015u; /* delay slot */
    if (condition) { goto L_02705c98; }
    goto L_02705c68;
L_02705c66: /* 6d55 */
    r[5] = 0x00000015u;
L_02705c68: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0275b6a0u);
L_02705c6e: /* 2a74 */
    hss_sub(c, r[4], r[7]);
L_02705c70: /* 1911 */
    condition = hss_condition(c, 12);
    r[5] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02705c92; }
    goto L_02705c74;
L_02705c72: /* 6c05 */
    r[5] = 0x00000000u;
L_02705c74: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0275b6a0u);
L_02705c7a: /* 2e54 */
    r[4] = r[5];
L_02705c7c: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02705c7e: /* a545 */
    r[5] = (unsigned char)r[4];
L_02705c80: /* 6935 */
    hss_sub(c, r[5], 0x00000013u);
L_02705c82: /* 1123 */
    condition = hss_condition(c, 8);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_02705cc8; }
    goto L_02705c86;
L_02705c84: /* 2e54 */
    r[4] = r[5];
L_02705c86: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02705c88: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_02705c8a: /* 2c44 */
    r[4] = hss_load16(r[4] + 0x00000000u);
L_02705c8c: /* 2a74 */
    hss_sub(c, r[4], r[7]);
L_02705c8e: /* 1bf7 */
    condition = hss_condition(c, 13);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_02705c7c; }
    goto L_02705c92;
L_02705c90: /* 2e54 */
    r[4] = r[5];
L_02705c92: /* 6935 */
    hss_sub(c, r[5], 0x00000013u);
L_02705c94: /* 111b */
    condition = hss_condition(c, 8);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_02705cca; }
    goto L_02705c98;
L_02705c96: /* 6c14 */
    r[4] = 0x00000001u;
L_02705c98: /* 2e50 */
    r[0] = r[5];
L_02705c9a: /* 8c30 */
    r[0] = r[0] << 3; hss_nz(c, r[0]);
L_02705c9c: /* 2e01 */
    r[1] = r[0];
L_02705c9e: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0275b6a4u);
L_02705ca4: /* 2241 */
    r[1] = hss_add(c, r[1], r[4]);
L_02705ca6: /* 3016 */
    r[6] = hss_load32(r[1] + 0x00000000u);
L_02705ca8: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_02705caa: /* 1910 */
    condition = hss_condition(c, 12);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_02705cca; }
    goto L_02705cae;
L_02705cac: /* 6c14 */
    r[4] = 0x00000001u;
L_02705cae: /* 1ccf */
    hss_push(c, 0x02705cb4u);
    hss_02700450(c, 0x02700450u);
L_02705cb4: /* 2e04 */
    r[4] = r[0];
L_02705cb6: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0275b6a0u);
L_02705cbc: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02705cbe: /* 6c05 */
    r[5] = 0x00000000u;
L_02705cc0: /* 3845 */
    hss_store16(r[4] + 0x00000000u, r[5]);
L_02705cc2: /* 6c04 */
    r[4] = 0x00000000u;
L_02705cc4: /* 3c14 */
    hss_store32(r[1] + 0x00000000u, r[4]);
L_02705cc6: /* 1e02 */
    goto L_02705cca;
L_02705cc8: /* 6c14 */
    r[4] = 0x00000001u;
L_02705cca: /* 0241 */
    hss_popn(c, 1);
L_02705ccc: /* 0640 */
    c->sp += 4;
    return;
    hss_GamShowTaskBk(c, 0x02705cceu); return;
}

/* C33 0x02705cce: GamShowTaskBk. ABI state preserved. */
void hss_GamShowTaskBk(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02705cceu: goto L_02705cce;
    default: hss_fault(entry); return;
    }
L_02705cce: /* 0203 */
    hss_pushn(c, 3);
L_02705cd0: /* 8407 */
    c->sp -= 28;
L_02705cd2: /* a163 */
    r[3] = (int)(signed char)r[6];
L_02705cd4: /* 6f96 */
    r[6] = 0x00000139u;
L_02705cd8: /* 1da4 */
    hss_push(c, 0x02705ce0u);
    r[2] = (int)(signed char)r[7]; /* delay slot */
    hss_ConGetRes(c, 0x02712424u);
    goto L_02705ce0;
L_02705cde: /* a172 */
    r[2] = (int)(signed char)r[7];
L_02705ce0: /* 2847 */
    r[7] = (int)(short)hss_load16(r[4] + 0x00000000u);
L_02705ce2: /* 2848 */
    r[8] = (int)(short)hss_load16(r[4] + 0x00000002u);
L_02705ce6: /* 6c11 */
    r[1] = 0x00000001u;
L_02705ce8: /* 5c01 */
    hss_store32(c->sp + 0x00000000u, r[1]);
L_02705cea: /* 6f56 */
    r[6] = 0x00000135u;
L_02705cee: /* 1dae */
    hss_push(c, 0x02705cf6u);
    r[9] = 0x00000000u; /* delay slot */
    hss_ConShowResPic(c, 0x0271244eu);
    goto L_02705cf6;
L_02705cf4: /* 6c09 */
    r[9] = 0x00000000u;
L_02705cf6: /* 2e30 */
    r[0] = r[3];
L_02705cf8: /* 8c10 */
    r[0] = r[0] << 1; hss_nz(c, r[0]);
L_02705cfa: /* 2e04 */
    r[4] = r[0];
L_02705cfc: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c5b8u);
L_02705d02: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02705d04: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x00000000u);
L_02705d06: /* 1c8d */
    hss_push(c, 0x02705d0cu);
    hss_ConGetRes(c, 0x02712424u);
L_02705d0c: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c5c0u);
L_02705d12: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_02705d14: /* 2c06 */
    r[6] = hss_load16(r[0] + 0x00000000u);
L_02705d16: /* 2847 */
    r[7] = (int)(short)hss_load16(r[4] + 0x00000000u);
L_02705d18: /* 2848 */
    r[8] = (int)(short)hss_load16(r[4] + 0x00000002u);
L_02705d1c: /* 5c01 */
    hss_store32(c->sp + 0x00000000u, r[1]);
L_02705d1e: /* 1d96 */
    hss_push(c, 0x02705d26u);
    r[9] = 0x00000000u; /* delay slot */
    hss_ConShowResPic(c, 0x0271244eu);
    goto L_02705d26;
L_02705d24: /* 6c09 */
    r[9] = 0x00000000u;
L_02705d26: /* 6fd6 */
    r[6] = 0x0000013du;
L_02705d2a: /* 1c7b */
    hss_push(c, 0x02705d30u);
    hss_ConGetRes(c, 0x02712424u);
L_02705d30: /* 2e40 */
    r[0] = r[4];
L_02705d32: /* 6c06 */
    r[6] = 0x00000000u;
L_02705d34: /* 1d85 */
    hss_push(c, 0x02705d3cu);
    r[7] = r[6]; /* delay slot */
    hss_02701442(c, 0x02701442u);
    goto L_02705d3c;
L_02705d3a: /* 2e67 */
    r[7] = r[6];
L_02705d3c: /* 6803 */
    hss_sub(c, r[3], 0x00000000u);
L_02705d3e: /* 1b07 */
    condition = hss_condition(c, 13);
    hss_sub(c, r[3], 0x00000002u); /* delay slot */
    if (condition) { goto L_02705d4c; }
    goto L_02705d42;
L_02705d40: /* 6823 */
    hss_sub(c, r[3], 0x00000002u);
L_02705d42: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0275b744u);
L_02705d48: /* 1f07 */
    r[6] = r[0]; /* delay slot */
    goto L_02705d56;
L_02705d4a: /* 2e06 */
    r[6] = r[0];
L_02705d4c: /* 1a0c */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02705d64; }
L_02705d4e: /* 2e06 */
    r[6] = r[0];
L_02705d50: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0275b74cu);
L_02705d56: /* 6c08 */
    r[8] = 0x00000000u;
L_02705d58: /* 1d09 */
    hss_push(c, 0x02705d60u);
    r[9] = 0x00000000u; /* delay slot */
    hss_GamRectPrint(c, 0x0270336eu);
    goto L_02705d60;
L_02705d5e: /* 6c09 */
    r[9] = 0x00000000u;
L_02705d60: /* 1f65 */
    r[2] = 0x00000000u; /* delay slot */
    goto L_02705e2a;
L_02705d62: /* 6c02 */
    r[2] = 0x00000000u;
L_02705d64: /* a416 */
    r[6] = c->sp;
L_02705d66: /* 60c6 */
    r[6] = hss_add(c, r[6], 0x0000000cu);
L_02705d68: /* 1deb */
    hss_push(c, 0x02705d70u);
    r[7] = 0x00000000u; /* delay slot */
    hss_02701542(c, 0x02701542u);
    goto L_02705d70;
L_02705d6e: /* 6c07 */
    r[7] = 0x00000000u;
L_02705d70: /* a416 */
    r[6] = c->sp;
L_02705d72: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_02705d74: /* 2e07 */
    r[7] = r[0];
L_02705d76: /* 1d5a */
    hss_push(c, 0x02705d7eu);
    r[8] = 0x00000008u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02705d7e;
L_02705d7c: /* 6c88 */
    r[8] = 0x00000008u;
L_02705d7e: /* 4846 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000008u);
L_02705d80: /* 4824 */
    r[4] = (int)(short)hss_load16(c->sp + 0x00000004u);
L_02705d82: /* 2646 */
    r[6] = hss_sub(c, r[6], r[4]);
L_02705d84: /* 4867 */
    r[7] = (int)(short)hss_load16(c->sp + 0x0000000cu);
L_02705d86: /* 1dd2 */
    hss_push(c, 0x02705d8eu);
    r[6] = hss_add(c, r[6], 0x00000001u); /* delay slot */
    hss_0271b32e(c, 0x0271b32eu);
    goto L_02705d8e;
L_02705d8c: /* 6016 */
    r[6] = hss_add(c, r[6], 0x00000001u);
L_02705d8e: /* a944 */
    r[4] = (int)(short)r[4];
L_02705d90: /* 5c64 */
    hss_store32(c->sp + 0x00000018u, r[4]);
L_02705d92: /* 5c52 */
    hss_store32(c->sp + 0x00000014u, r[2]);
L_02705d94: /* 6c04 */
    r[4] = 0x00000000u;
L_02705d96: /* 5c44 */
    hss_store32(c->sp + 0x00000010u, r[4]);
L_02705d98: /* 6802 */
    hss_sub(c, r[2], 0x00000000u);
L_02705d9a: /* 0a40 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_02705e1a; }
L_02705d9c: /* 1f3f */
    r[2] = r[4]; /* delay slot */
    goto L_02705e1a;
L_02705d9e: /* 2e42 */
    r[2] = r[4];
L_02705da0: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02705da2: /* 2e41 */
    r[1] = r[4];
L_02705da4: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0275b6a4u);
L_02705daa: /* 2251 */
    r[1] = hss_add(c, r[1], r[5]);
L_02705dac: /* 3016 */
    r[6] = hss_load32(r[1] + 0x00000000u);
L_02705dae: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_02705db0: /* 1933 */
    condition = hss_condition(c, 12);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_02705e16; }
    goto L_02705db4;
L_02705db2: /* 2e24 */
    r[4] = r[2];
L_02705db4: /* 1c2f */
    hss_push(c, 0x02705dbau);
    hss_0271a416(c, 0x0271a416u);
L_02705dba: /* a940 */
    r[0] = (int)(short)r[4];
L_02705dbc: /* 4856 */
    r[6] = (int)(short)hss_load16(c->sp + 0x0000000au);
L_02705dbe: /* 4834 */
    r[4] = (int)(short)hss_load16(c->sp + 0x00000006u);
L_02705dc0: /* 2646 */
    r[6] = hss_sub(c, r[6], r[4]);
L_02705dc2: /* a413 */
    r[3] = c->sp;
L_02705dc4: /* 60c3 */
    r[3] = hss_add(c, r[3], 0x0000000cu);
L_02705dc6: /* 2837 */
    r[7] = (int)(short)hss_load16(r[3] + 0x00000002u);
L_02705dca: /* 1db0 */
    hss_push(c, 0x02705dd2u);
    r[6] = hss_add(c, r[6], 0x00000001u); /* delay slot */
    hss_0271b32e(c, 0x0271b32eu);
    goto L_02705dd2;
L_02705dd0: /* 6016 */
    r[6] = hss_add(c, r[6], 0x00000001u);
L_02705dd2: /* 5065 */
    r[5] = hss_load32(c->sp + 0x00000018u);
L_02705dd4: /* aa45 */
    hss_multiply(c, r[5], r[4], 2);
L_02705dd6: /* a424 */
    r[4] = c->alr;
L_02705dd8: /* 2a40 */
    hss_sub(c, r[0], r[4]);
L_02705dda: /* 0923 */
    condition = hss_condition(c, 4);
    r[8] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02705e20; }
    goto L_02705dde;
L_02705ddc: /* 6c08 */
    r[8] = 0x00000000u;
L_02705dde: /* a416 */
    r[6] = c->sp;
L_02705de0: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_02705de2: /* 3017 */
    r[7] = hss_load32(r[1] + 0x00000000u);
L_02705de4: /* 1dc3 */
    hss_push(c, 0x02705decu);
    r[9] = r[8]; /* delay slot */
    hss_GamRectPrint(c, 0x0270336eu);
    goto L_02705dec;
L_02705dea: /* 2e89 */
    r[9] = r[8];
L_02705dec: /* 3016 */
    r[6] = hss_load32(r[1] + 0x00000000u);
L_02705dee: /* 1c12 */
    hss_push(c, 0x02705df4u);
    hss_0271a416(c, 0x0271a416u);
L_02705df4: /* 5067 */
    r[7] = hss_load32(c->sp + 0x00000018u);
L_02705df6: /* 1dad */
    hss_push(c, 0x02705dfeu);
    r[6] = r[4]; /* delay slot */
    hss_0271b354(c, 0x0271b354u);
    goto L_02705dfe;
L_02705dfc: /* 2e46 */
    r[6] = r[4];
L_02705dfe: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02705e00: /* 2835 */
    r[5] = (int)(short)hss_load16(r[3] + 0x00000002u);
L_02705e04: /* 6015 */
    r[5] = hss_add(c, r[5], 0x00000001u);
L_02705e06: /* aa54 */
    hss_multiply(c, r[4], r[5], 2);
L_02705e08: /* a424 */
    r[4] = c->alr;
L_02705e0a: /* 4c35 */
    r[5] = hss_load16(c->sp + 0x00000006u);
L_02705e0c: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02705e0e: /* 5835 */
    hss_store16(c->sp + 0x00000006u, r[5]);
L_02705e10: /* 6c14 */
    r[4] = 0x00000001u;
L_02705e12: /* 5c44 */
    hss_store32(c->sp + 0x00000010u, r[4]);
L_02705e14: /* 2e24 */
    r[4] = r[2];
L_02705e16: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02705e18: /* a142 */
    r[2] = (int)(signed char)r[4];
L_02705e1a: /* 6932 */
    hss_sub(c, r[2], 0x00000013u);
L_02705e1c: /* 0fc2 */
    condition = hss_condition(c, 7);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_02705da0; }
    goto L_02705e20;
L_02705e1e: /* 2e24 */
    r[4] = r[2];
L_02705e20: /* 5045 */
    r[5] = hss_load32(c->sp + 0x00000010u);
L_02705e22: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_02705e24: /* 1b04 */
    condition = hss_condition(c, 13);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_02705e2c; }
    goto L_02705e28;
L_02705e26: /* 2e24 */
    r[4] = r[2];
L_02705e28: /* 5052 */
    r[2] = hss_load32(c->sp + 0x00000014u);
L_02705e2a: /* 2e24 */
    r[4] = r[2];
L_02705e2c: /* 8007 */
    c->sp += 28;
L_02705e2e: /* 0243 */
    hss_popn(c, 3);
L_02705e30: /* 0640 */
    c->sp += 4;
    return;
    hss_02705e32(c, 0x02705e32u); return;
}

/* C33 0x02705e32: unidentified routine. ABI state preserved. */
void hss_02705e32(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02705e32u: goto L_02705e32;
    default: hss_fault(entry); return;
    }
L_02705e32: /* 6c06 */
    r[6] = 0x00000000u;
L_02705e34: /* 2e65 */
    r[5] = r[6];
L_02705e36: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0275b6a4u);
L_02705e3c: /* 2e54 */
    r[4] = r[5];
L_02705e3e: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02705e40: /* 2274 */
    r[4] = hss_add(c, r[4], r[7]);
L_02705e42: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_02705e44: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02705e46: /* 1904 */
    condition = hss_condition(c, 12);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_02705e4e; }
    goto L_02705e4a;
L_02705e48: /* 2e64 */
    r[4] = r[6];
L_02705e4a: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02705e4c: /* a146 */
    r[6] = (int)(signed char)r[4];
L_02705e4e: /* 2e54 */
    r[4] = r[5];
L_02705e50: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02705e52: /* a145 */
    r[5] = (int)(signed char)r[4];
L_02705e54: /* 6935 */
    hss_sub(c, r[5], 0x00000013u);
L_02705e56: /* 0ff4 */
    condition = hss_condition(c, 7);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_02705e3e; }
    goto L_02705e5a;
L_02705e58: /* 2e54 */
    r[4] = r[5];
L_02705e5a: /* 2e64 */
    r[4] = r[6];
L_02705e5c: /* 0640 */
    c->sp += 4;
    return;
    hss_GamShowTask(c, 0x02705e5eu); return;
}

/* C33 0x02705e5e: GamShowTask. ABI state preserved. */
void hss_GamShowTask(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02705e5eu: goto L_02705e5e;
    default: hss_fault(entry); return;
    }
L_02705e5e: /* 0202 */
    hss_pushn(c, 2);
L_02705e60: /* 8403 */
    c->sp -= 12;
L_02705e62: /* 6c01 */
    r[1] = 0x00000000u;
L_02705e64: /* 1de5 */
    hss_push(c, 0x02705e6cu);
    r[0] = r[1]; /* delay slot */
    hss_02705e32(c, 0x02705e32u);
    goto L_02705e6c;
L_02705e6a: /* 2e10 */
    r[0] = r[1];
L_02705e6c: /* a142 */
    r[2] = (int)(signed char)r[4];
L_02705e6e: /* 2e16 */
    r[6] = r[1];
L_02705e70: /* 1d2d */
    hss_push(c, 0x02705e78u);
    r[7] = r[1]; /* delay slot */
    hss_GamShowTaskBk(c, 0x02705cceu);
    goto L_02705e78;
L_02705e76: /* 2e17 */
    r[7] = r[1];
L_02705e78: /* 6c14 */
    r[4] = 0x00000001u;
L_02705e7a: /* 3cf4 */
    hss_store32(r[15] + 0x02771a10u, r[4]);
L_02705e80: /* a416 */
    r[6] = c->sp;
L_02705e82: /* 1c9b */
    hss_push(c, 0x02705e88u);
    hss_027003bc(c, 0x027003bcu);
L_02705e88: /* 5004 */
    r[4] = hss_load32(c->sp + 0x00000000u);
L_02705e8a: /* 6904 */
    hss_sub(c, r[4], 0x00000010u);
L_02705e8c: /* 1afa */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02705e80; }
L_02705e8e: /* 5014 */
    r[4] = hss_load32(c->sp + 0x00000004u);
L_02705e90: /* 6a94 */
    hss_sub(c, r[4], 0x00000069u);
L_02705e94: /* 1915 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[0], 0x00000000u); /* delay slot */
    if (condition) { goto L_02705ebe; }
    goto L_02705e98;
L_02705e96: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_02705e98: /* 6a94 */
    hss_sub(c, r[4], 0x00000069u);
L_02705e9c: /* 0908 */
    condition = hss_condition(c, 4);
    hss_sub(c, r[4], 0x00000001u); /* delay slot */
    if (condition) { goto L_02705eac; }
    goto L_02705ea0;
L_02705e9e: /* 6814 */
    hss_sub(c, r[4], 0x00000001u);
L_02705ea0: /* 1830 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02705f00; }
L_02705ea2: /* 6a74 */
    hss_sub(c, r[4], 0x00000067u);
L_02705ea6: /* 191b */
    condition = hss_condition(c, 12);
    r[6] = r[0]; /* delay slot */
    if (condition) { goto L_02705edc; }
    goto L_02705eaa;
L_02705ea8: /* 2e06 */
    r[6] = r[0];
L_02705eaa: /* 1e26 */
    goto L_02705ef6;
L_02705eac: /* 6aa4 */
    hss_sub(c, r[4], 0x0000006au);
L_02705eb0: /* 190e */
    condition = hss_condition(c, 12);
    hss_sub(c, r[0], 0x00000001u); /* delay slot */
    if (condition) { goto L_02705ecc; }
    goto L_02705eb4;
L_02705eb2: /* 6810 */
    hss_sub(c, r[0], 0x00000001u);
L_02705eb4: /* 6ac4 */
    hss_sub(c, r[4], 0x0000006cu);
L_02705eb8: /* 1917 */
    condition = hss_condition(c, 12);
    r[6] = r[0]; /* delay slot */
    if (condition) { goto L_02705ee6; }
    goto L_02705ebc;
L_02705eba: /* 2e06 */
    r[6] = r[0];
L_02705ebc: /* 1e1d */
    goto L_02705ef6;
L_02705ebe: /* 0f05 */
    condition = hss_condition(c, 7);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_02705ec8; }
    goto L_02705ec2;
L_02705ec0: /* 2e04 */
    r[4] = r[0];
L_02705ec2: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_02705ec4: /* 1f0a */
    r[0] = (int)(signed char)r[4]; /* delay slot */
    goto L_02705ed8;
L_02705ec6: /* a140 */
    r[0] = (int)(signed char)r[4];
L_02705ec8: /* 1f08 */
    r[0] = 0x00000002u; /* delay slot */
    goto L_02705ed8;
L_02705eca: /* 6c20 */
    r[0] = 0x00000002u;
L_02705ecc: /* 0905 */
    condition = hss_condition(c, 4);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_02705ed6; }
    goto L_02705ed0;
L_02705ece: /* 2e04 */
    r[4] = r[0];
L_02705ed0: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02705ed2: /* 1f03 */
    r[0] = (int)(signed char)r[4]; /* delay slot */
    goto L_02705ed8;
L_02705ed4: /* a140 */
    r[0] = (int)(signed char)r[4];
L_02705ed6: /* 6c00 */
    r[0] = 0x00000000u;
L_02705ed8: /* 1f0e */
    r[1] = 0x00000000u; /* delay slot */
    goto L_02705ef4;
L_02705eda: /* 6c01 */
    r[1] = 0x00000000u;
L_02705edc: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_02705ede: /* 0f0b */
    condition = hss_condition(c, 7);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_02705ef4; }
    goto L_02705ee2;
L_02705ee0: /* 2e14 */
    r[4] = r[1];
L_02705ee2: /* 1f08 */
    r[4] = hss_sub(c, r[4], 0x00000001u); /* delay slot */
    goto L_02705ef2;
L_02705ee4: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_02705ee6: /* 2e24 */
    r[4] = r[2];
L_02705ee8: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_02705eea: /* 2a41 */
    hss_sub(c, r[1], r[4]);
L_02705eec: /* 0b05 */
    condition = hss_condition(c, 5);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_02705ef6; }
    goto L_02705ef0;
L_02705eee: /* 2e14 */
    r[4] = r[1];
L_02705ef0: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02705ef2: /* a141 */
    r[1] = (int)(signed char)r[4];
L_02705ef4: /* 2e06 */
    r[6] = r[0];
L_02705ef6: /* 1dea */
    hss_push(c, 0x02705efeu);
    r[7] = r[1]; /* delay slot */
    hss_GamShowTaskBk(c, 0x02705cceu);
    goto L_02705efe;
L_02705efc: /* 2e17 */
    r[7] = r[1];
L_02705efe: /* 1ec1 */
    goto L_02705e80;
L_02705f00: /* 8003 */
    c->sp += 12;
L_02705f02: /* 0242 */
    hss_popn(c, 2);
L_02705f04: /* 0640 */
    c->sp += 4;
    return;
    hss_02705f06(c, 0x02705f06u); return;
}

/* C33 0x02705f06: unidentified routine. ABI state preserved. */
void hss_02705f06(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02705f06u: goto L_02705f06;
    default: hss_fault(entry); return;
    }
L_02705f06: /* 2cf6 */
    r[6] = hss_load16(r[15] + 0x0271cc72u);
L_02705f0c: /* 28f7 */
    r[7] = (int)(short)hss_load16(r[15] + 0x0271cd64u);
L_02705f12: /* 28f8 */
    r[8] = (int)(short)hss_load16(r[15] + 0x0271cd66u);
L_02705f18: /* 1c73 */
    hss_push(c, 0x02705f1eu);
    hss_GamLoadScene(c, 0x02706c02u);
L_02705f1e: /* 24f4 */
    r[4] = hss_load8(r[15] + 0x0271cabfu);
L_02705f24: /* 2e45 */
    r[5] = r[4];
L_02705f26: /* 8c35 */
    r[5] = r[5] << 3; hss_nz(c, r[5]);
L_02705f28: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02705f2a: /* 8c55 */
    r[5] = r[5] << 5; hss_nz(c, r[5]);
L_02705f2c: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02705f2e: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_02705f30: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271d378u);
L_02705f36: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02705f38: /* 6c04 */
    r[4] = 0x00000000u;
L_02705f3a: /* 3454 */
    hss_store8(r[5] + 0x00000001u, r[4]);
L_02705f3e: /* 0640 */
    c->sp += 4;
    return;
    hss_GamCheckAttrValid(c, 0x02705f40u); return;
}

/* C33 0x02705f40: GamCheckAttrValid. ABI state preserved. */
void hss_GamCheckAttrValid(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02705f40u: goto L_02705f40;
    default: hss_fault(entry); return;
    }
L_02705f40: /* 2e67 */
    r[7] = r[6];
L_02705f42: /* 6187 */
    r[7] = hss_add(c, r[7], 0x00000058u);
L_02705f46: /* 3064 */
    r[4] = hss_load32(r[6] + 0x00000068u);
L_02705f4a: /* 3065 */
    r[5] = hss_load32(r[6] + 0x00000064u);
L_02705f4e: /* 2a54 */
    hss_sub(c, r[4], r[5]);
L_02705f50: /* 0e03 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_02705f56; }
L_02705f52: /* 3c65 */
    hss_store32(r[6] + 0x00000068u, r[5]);
L_02705f56: /* 2875 */
    r[5] = (int)(short)hss_load16(r[7] + 0x00000016u);
L_02705f5a: /* 2874 */
    r[4] = (int)(short)hss_load16(r[7] + 0x00000014u);
L_02705f5e: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_02705f60: /* 0e05 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_02705f6a; }
L_02705f62: /* 2c74 */
    r[4] = hss_load16(r[7] + 0x00000014u);
L_02705f66: /* 3874 */
    hss_store16(r[7] + 0x00000016u, r[4]);
L_02705f6a: /* 2c75 */
    r[5] = hss_load16(r[7] + 0x0000001eu);
L_02705f6e: /* 2c74 */
    r[4] = hss_load16(r[7] + 0x0000001cu);
L_02705f72: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_02705f74: /* 1606 */
    condition = hss_condition(c, 11);
    if (condition) { goto L_02705f80; }
L_02705f76: /* 2c74 */
    r[4] = hss_load16(r[7] + 0x0000001cu);
L_02705f7a: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_02705f7c: /* 3874 */
    hss_store16(r[7] + 0x0000001eu, r[4]);
L_02705f80: /* 0640 */
    c->sp += 4;
    return;
    hss_GamDrvActLoadSkill(c, 0x02705f82u); return;
}

/* C33 0x02705f82: GamDrvActLoadSkill. ABI state preserved. */
void hss_GamDrvActLoadSkill(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02705f82u: goto L_02705f82;
    default: hss_fault(entry); return;
    }
L_02705f82: /* 0202 */
    hss_pushn(c, 2);
L_02705f84: /* 2e60 */
    r[0] = r[6];
L_02705f86: /* ad72 */
    r[2] = (unsigned short)r[7];
L_02705f88: /* 2404 */
    r[4] = hss_load8(r[0] + 0x00000098u);
L_02705f8c: /* 6934 */
    hss_sub(c, r[4], 0x00000013u);
L_02705f8e: /* 116d */
    condition = hss_condition(c, 8);
    r[7] = r[4]; /* delay slot */
    if (condition) { goto L_02706068; }
    goto L_02705f92;
L_02705f90: /* 2e47 */
    r[7] = r[4];
L_02705f92: /* 6c05 */
    r[5] = 0x00000000u;
L_02705f94: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_02705f96: /* 1311 */
    condition = hss_condition(c, 9);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_02705fb8; }
    goto L_02705f9a;
L_02705f98: /* 2e54 */
    r[4] = r[5];
L_02705f9a: /* 61c6 */
    r[6] = hss_add(c, r[6], 0x0000045cu);
L_02705f9e: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_02705fa0: /* 2e68 */
    r[8] = r[6];
L_02705fa2: /* 2248 */
    r[8] = hss_add(c, r[8], r[4]);
L_02705fa4: /* 2e84 */
    r[4] = r[8];
L_02705fa6: /* 2c44 */
    r[4] = hss_load16(r[4] + 0x00000000u);
L_02705fa8: /* 2a24 */
    hss_sub(c, r[4], r[2]);
L_02705faa: /* 195f */
    condition = hss_condition(c, 12);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_02706068; }
    goto L_02705fae;
L_02705fac: /* 2e54 */
    r[4] = r[5];
L_02705fae: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02705fb0: /* a545 */
    r[5] = (unsigned char)r[4];
L_02705fb2: /* 2a75 */
    hss_sub(c, r[5], r[7]);
L_02705fb4: /* 15f5 */
    condition = hss_condition(c, 10);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_02705f9e; }
    goto L_02705fb8;
L_02705fb6: /* 2e54 */
    r[4] = r[5];
L_02705fb8: /* 1dc0 */
    hss_push(c, 0x02705fc0u);
    r[6] = r[2]; /* delay slot */
    hss_LibGetResAddr(c, 0x02711f3cu);
    goto L_02705fc0;
L_02705fbe: /* 2e26 */
    r[6] = r[2];
L_02705fc0: /* 2e41 */
    r[1] = r[4];
L_02705fc2: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_02705fc4: /* 1952 */
    condition = hss_condition(c, 12);
    r[6] = r[0]; /* delay slot */
    if (condition) { goto L_02706068; }
    goto L_02705fc8;
L_02705fc6: /* 2e06 */
    r[6] = r[0];
L_02705fc8: /* 2405 */
    r[5] = hss_load8(r[0] + 0x00000098u);
L_02705fcc: /* 2e54 */
    r[4] = r[5];
L_02705fce: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_02705fd0: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02705fd2: /* 8c44 */
    r[4] = r[4] << 4; hss_nz(c, r[4]);
L_02705fd4: /* 61c4 */
    r[4] = hss_add(c, r[4], 0x0000009cu);
L_02705fd8: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_02705fda: /* 6ec8 */
    r[8] = 0x0000002cu;
L_02705fde: /* 1d26 */
    hss_push(c, 0x02705fe6u);
    r[7] = r[1]; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02705fe6;
L_02705fe4: /* 2e17 */
    r[7] = r[1];
L_02705fe6: /* 2405 */
    r[5] = hss_load8(r[0] + 0x00000098u);
L_02705fea: /* 2e54 */
    r[4] = r[5];
L_02705fec: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_02705fee: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02705ff0: /* 8c44 */
    r[4] = r[4] << 4; hss_nz(c, r[4]);
L_02705ff2: /* 2e05 */
    r[5] = r[0];
L_02705ff4: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02705ff6: /* 2e54 */
    r[4] = r[5];
L_02705ff8: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x000000c0u);
L_02705ffc: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_02705ffe: /* 1828 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270604e; }
L_02706000: /* 1d20 */
    hss_push(c, 0x02706008u);
    r[6] = r[6] << 2; hss_nz(c, r[6]); /* delay slot */
    hss_02700444(c, 0x02700444u);
    goto L_02706008;
L_02706006: /* 8c26 */
    r[6] = r[6] << 2; hss_nz(c, r[6]);
L_02706008: /* 2406 */
    r[6] = hss_load8(r[0] + 0x00000098u);
L_0270600c: /* 2e65 */
    r[5] = r[6];
L_0270600e: /* 8c15 */
    r[5] = r[5] << 1; hss_nz(c, r[5]);
L_02706010: /* 2265 */
    r[5] = hss_add(c, r[5], r[6]);
L_02706012: /* 8c45 */
    r[5] = r[5] << 4; hss_nz(c, r[5]);
L_02706014: /* 2e06 */
    r[6] = r[0];
L_02706016: /* 6086 */
    r[6] = hss_add(c, r[6], 0x000000c8u);
L_0270601a: /* 2e67 */
    r[7] = r[6];
L_0270601c: /* 2257 */
    r[7] = hss_add(c, r[7], r[5]);
L_0270601e: /* 2e75 */
    r[5] = r[7];
L_02706020: /* 3c54 */
    hss_store32(r[5] + 0x00000000u, r[4]);
L_02706022: /* 2405 */
    r[5] = hss_load8(r[0] + 0x00000098u);
L_02706026: /* 2e54 */
    r[4] = r[5];
L_02706028: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_0270602a: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270602c: /* 8c44 */
    r[4] = r[4] << 4; hss_nz(c, r[4]);
L_0270602e: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_02706030: /* 3066 */
    r[6] = hss_load32(r[6] + 0x00000000u);
L_02706032: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_02706034: /* 191a */
    condition = hss_condition(c, 12);
    r[8] = r[0]; /* delay slot */
    if (condition) { goto L_02706068; }
    goto L_02706038;
L_02706036: /* 2e08 */
    r[8] = r[0];
L_02706038: /* 2248 */
    r[8] = hss_add(c, r[8], r[4]);
L_0270603a: /* 2e84 */
    r[4] = r[8];
L_0270603c: /* 2c48 */
    r[8] = hss_load16(r[4] + 0x000000c0u);
L_02706040: /* 2e17 */
    r[7] = r[1];
L_02706042: /* 6007 */
    r[7] = hss_add(c, r[7], 0x00000840u);
L_02706046: /* 1df2 */
    hss_push(c, 0x0270604eu);
    r[8] = r[8] << 2; hss_nz(c, r[8]); /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_0270604e;
L_0270604c: /* 8c28 */
    r[8] = r[8] << 2; hss_nz(c, r[8]);
L_0270604e: /* 2404 */
    r[4] = hss_load8(r[0] + 0x00000098u);
L_02706052: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_02706054: /* 2e05 */
    r[5] = r[0];
L_02706056: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02706058: /* 2e54 */
    r[4] = r[5];
L_0270605a: /* 3842 */
    hss_store16(r[4] + 0x0000045cu, r[2]);
L_0270605e: /* 2404 */
    r[4] = hss_load8(r[0] + 0x00000098u);
L_02706062: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02706064: /* 3404 */
    hss_store8(r[0] + 0x00000098u, r[4]);
L_02706068: /* 0242 */
    hss_popn(c, 2);
L_0270606a: /* 0640 */
    c->sp += 4;
    return;
    hss_0270606c(c, 0x0270606cu); return;
}

/* C33 0x0270606c: unidentified routine. ABI state preserved. */
void hss_0270606c(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270606cu: goto L_0270606c;
    default: hss_fault(entry); return;
    }
L_0270606c: /* 1f14 */
    r[7] = 0x00000000u; /* delay slot */
    goto L_02706094;
L_0270606e: /* 6c07 */
    r[7] = 0x00000000u;
L_02706070: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_02706072: /* 2274 */
    r[4] = hss_add(c, r[4], r[7]);
L_02706074: /* 8c44 */
    r[4] = r[4] << 4; hss_nz(c, r[4]);
L_02706076: /* 2e65 */
    r[5] = r[6];
L_02706078: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270607a: /* 2454 */
    r[4] = hss_load8(r[5] + 0x000000c6u);
L_0270607e: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02706080: /* 1908 */
    condition = hss_condition(c, 12);
    r[4] = r[7]; /* delay slot */
    if (condition) { goto L_02706090; }
    goto L_02706084;
L_02706082: /* 2e74 */
    r[4] = r[7];
L_02706084: /* 2454 */
    r[4] = hss_load8(r[5] + 0x000000c6u);
L_02706088: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_0270608a: /* 3454 */
    hss_store8(r[5] + 0x000000c6u, r[4]);
L_0270608e: /* 2e74 */
    r[4] = r[7];
L_02706090: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02706092: /* a547 */
    r[7] = (unsigned char)r[4];
L_02706094: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000098u);
L_02706098: /* 2a47 */
    hss_sub(c, r[7], r[4]);
L_0270609a: /* 15eb */
    condition = hss_condition(c, 10);
    r[4] = r[7]; /* delay slot */
    if (condition) { goto L_02706070; }
    goto L_0270609e;
L_0270609c: /* 2e74 */
    r[4] = r[7];
L_0270609e: /* 0640 */
    c->sp += 4;
    return;
    hss_027060a0(c, 0x027060a0u); return;
}

/* C33 0x027060a0: unidentified routine. ABI state preserved. */
void hss_027060a0(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027060a0u: goto L_027060a0;
    default: hss_fault(entry); return;
    }
L_027060a0: /* 6c04 */
    r[4] = 0x00000000u;
L_027060a2: /* 38f4 */
    hss_store16(r[15] + 0x02771a00u, r[4]);
L_027060a8: /* 0640 */
    c->sp += 4;
    return;
    hss_GamDrvReleaseObjLoad(c, 0x027060aau); return;
}

/* C33 0x027060aa: GamDrvReleaseObjLoad. ABI state preserved. */
void hss_GamDrvReleaseObjLoad(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027060aau: goto L_027060aa;
    default: hss_fault(entry); return;
    }
L_027060aa: /* 0202 */
    hss_pushn(c, 2);
L_027060ac: /* 6c01 */
    r[1] = 0x00000000u;
L_027060ae: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x02771a00u);
L_027060b4: /* 2a41 */
    hss_sub(c, r[1], r[4]);
L_027060b6: /* 131c */
    condition = hss_condition(c, 9);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_027060ee; }
    goto L_027060ba;
L_027060b8: /* 6c04 */
    r[4] = 0x00000000u;
L_027060ba: /* 2e12 */
    r[2] = r[1];
L_027060bc: /* 2e14 */
    r[4] = r[1];
L_027060be: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_027060c0: /* 2e40 */
    r[0] = r[4];
L_027060c2: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027713c0u);
L_027060c8: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_027060ca: /* 3006 */
    r[6] = hss_load32(r[0] + 0x00000000u);
L_027060cc: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_027060ce: /* 1907 */
    condition = hss_condition(c, 12);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_027060dc; }
    goto L_027060d2;
L_027060d0: /* 2e14 */
    r[4] = r[1];
L_027060d2: /* 1cbd */
    hss_push(c, 0x027060d8u);
    hss_02700450(c, 0x02700450u);
L_027060d8: /* 3c02 */
    hss_store32(r[0] + 0x00000000u, r[2]);
L_027060da: /* 2e14 */
    r[4] = r[1];
L_027060dc: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_027060de: /* ad41 */
    r[1] = (unsigned short)r[4];
L_027060e0: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x02771a00u);
L_027060e6: /* 2a41 */
    hss_sub(c, r[1], r[4]);
L_027060e8: /* 15eb */
    condition = hss_condition(c, 10);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_027060be; }
    goto L_027060ec;
L_027060ea: /* 2e14 */
    r[4] = r[1];
L_027060ec: /* 6c04 */
    r[4] = 0x00000000u;
L_027060ee: /* 38f4 */
    hss_store16(r[15] + 0x02771a00u, r[4]);
L_027060f4: /* 0242 */
    hss_popn(c, 2);
L_027060f6: /* 0640 */
    c->sp += 4;
    return;
    hss_GamDrvGetObjLoad(c, 0x027060f8u); return;
}

/* C33 0x027060f8: GamDrvGetObjLoad. ABI state preserved. */
void hss_GamDrvGetObjLoad(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027060f8u: goto L_027060f8;
    default: hss_fault(entry); return;
    }
L_027060f8: /* 0202 */
    hss_pushn(c, 2);
L_027060fa: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x02771a00u);
L_02706100: /* 6874 */
    hss_sub(c, r[4], 0x000000c7u);
L_02706104: /* 1157 */
    condition = hss_condition(c, 8);
    r[1] = (unsigned short)r[6]; /* delay slot */
    if (condition) { goto L_027061b2; }
    goto L_02706108;
L_02706106: /* ad61 */
    r[1] = (unsigned short)r[6];
L_02706108: /* 6c06 */
    r[6] = 0x00000000u;
L_0270610a: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x02771a00u);
L_02706110: /* 2a46 */
    hss_sub(c, r[6], r[4]);
L_02706112: /* 1313 */
    condition = hss_condition(c, 9);
    r[7] = r[4]; /* delay slot */
    if (condition) { goto L_02706138; }
    goto L_02706116;
L_02706114: /* 2e47 */
    r[7] = r[4];
L_02706116: /* 22f8 */
    r[8] = hss_add(c, r[15], 0x027713c0u);
L_0270611c: /* 2e64 */
    r[4] = r[6];
L_0270611e: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02706120: /* 2e45 */
    r[5] = r[4];
L_02706122: /* 2285 */
    r[5] = hss_add(c, r[5], r[8]);
L_02706124: /* 2c54 */
    r[4] = hss_load16(r[5] + 0x00000004u);
L_02706128: /* 2a14 */
    hss_sub(c, r[4], r[1]);
L_0270612a: /* 1942 */
    condition = hss_condition(c, 12);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_027061ae; }
    goto L_0270612e;
L_0270612c: /* 2e64 */
    r[4] = r[6];
L_0270612e: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02706130: /* ad46 */
    r[6] = (unsigned short)r[4];
L_02706132: /* 2a76 */
    hss_sub(c, r[6], r[7]);
L_02706134: /* 15f5 */
    condition = hss_condition(c, 10);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_0270611e; }
    goto L_02706138;
L_02706136: /* 2e64 */
    r[4] = r[6];
L_02706138: /* 1d00 */
    hss_push(c, 0x02706140u);
    r[6] = r[1]; /* delay slot */
    hss_LibGetResAddr(c, 0x02711f3cu);
    goto L_02706140;
L_0270613e: /* 2e16 */
    r[6] = r[1];
L_02706140: /* 2e40 */
    r[0] = r[4];
L_02706142: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_02706144: /* 1838 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_027061b4; }
L_02706146: /* 2406 */
    r[6] = hss_load8(r[0] + 0x0000000du);
L_0270614a: /* 8c26 */
    r[6] = r[6] << 2; hss_nz(c, r[6]);
L_0270614c: /* 1d7a */
    hss_push(c, 0x02706154u);
    r[6] = hss_add(c, r[6], 0x00000010u); /* delay slot */
    hss_02700444(c, 0x02700444u);
    goto L_02706154;
L_02706152: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_02706154: /* 2cf5 */
    r[5] = hss_load16(r[15] + 0x02771a00u);
L_0270615a: /* 8c35 */
    r[5] = r[5] << 3; hss_nz(c, r[5]);
L_0270615c: /* 22f2 */
    r[2] = hss_add(c, r[15], 0x027713c0u);
L_02706162: /* 2225 */
    r[5] = hss_add(c, r[5], r[2]);
L_02706164: /* 3c54 */
    hss_store32(r[5] + 0x00000000u, r[4]);
L_02706166: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x02771a00u);
L_0270616c: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_0270616e: /* 2224 */
    r[4] = hss_add(c, r[4], r[2]);
L_02706170: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_02706172: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_02706174: /* 191f */
    condition = hss_condition(c, 12);
    r[7] = r[0]; /* delay slot */
    if (condition) { goto L_027061b2; }
    goto L_02706178;
L_02706176: /* 2e07 */
    r[7] = r[0];
L_02706178: /* 2408 */
    r[8] = hss_load8(r[0] + 0x0000000du);
L_0270617c: /* 8c28 */
    r[8] = r[8] << 2; hss_nz(c, r[8]);
L_0270617e: /* 1d56 */
    hss_push(c, 0x02706186u);
    r[8] = hss_add(c, r[8], 0x00000010u); /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02706186;
L_02706184: /* 6108 */
    r[8] = hss_add(c, r[8], 0x00000010u);
L_02706186: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x02771a00u);
L_0270618c: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_0270618e: /* 2224 */
    r[4] = hss_add(c, r[4], r[2]);
L_02706190: /* 3841 */
    hss_store16(r[4] + 0x00000004u, r[1]);
L_02706194: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x02771a00u);
L_0270619a: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270619c: /* 38f4 */
    hss_store16(r[15] + 0x02771a00u, r[4]);
L_027061a2: /* ad44 */
    r[4] = (unsigned short)r[4];
L_027061a4: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_027061a6: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_027061a8: /* 2224 */
    r[4] = hss_add(c, r[4], r[2]);
L_027061aa: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_027061ac: /* 1e04 */
    goto L_027061b4;
L_027061ae: /* 3054 */
    r[4] = hss_load32(r[5] + 0x00000000u);
L_027061b0: /* 1e02 */
    goto L_027061b4;
L_027061b2: /* 6c04 */
    r[4] = 0x00000000u;
L_027061b4: /* 0242 */
    hss_popn(c, 2);
L_027061b6: /* 0640 */
    c->sp += 4;
    return;
    hss_GamEngDrv(c, 0x027061b8u); return;
}
