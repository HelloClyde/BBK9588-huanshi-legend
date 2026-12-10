#include "game/functions.h"

/* C33 0x027061b8: GamEngDrv. ABI state preserved. */
void hss_GamEngDrv(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027061b8u: goto L_027061b8;
    default: hss_fault(entry); return;
    }
L_027061b8: /* 0201 */
    hss_pushn(c, 1);
L_027061ba: /* 8407 */
    c->sp -= 28;
L_027061bc: /* 1d18 */
    hss_push(c, 0x027061c4u);
    r[1] = 0x00000000u; /* delay slot */
    hss_GamShowMap(c, 0x027071f0u);
    goto L_027061c4;
L_027061c2: /* 6c01 */
    r[1] = 0x00000000u;
L_027061c4: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271cc7eu);
L_027061ca: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027061cc: /* 1a4d */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02706266; }
L_027061ce: /* a410 */
    r[0] = c->sp;
L_027061d0: /* 6100 */
    r[0] = hss_add(c, r[0], 0x00000010u);
L_027061d2: /* a416 */
    r[6] = c->sp;
L_027061d4: /* 1df2 */
    hss_push(c, 0x027061dcu);
    r[6] = hss_add(c, r[6], 0x00000010u); /* delay slot */
    hss_027003bc(c, 0x027003bcu);
    goto L_027061dc;
L_027061da: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_027061dc: /* a416 */
    r[6] = c->sp;
L_027061de: /* 1c76 */
    hss_push(c, 0x027061e4u);
    hss_027004ce(c, 0x027004ceu);
L_027061e4: /* ad15 */
    r[5] = (unsigned short)r[1];
L_027061e6: /* 4c04 */
    r[4] = hss_load16(c->sp + 0x00000000u);
L_027061e8: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_027061ea: /* 1911 */
    condition = hss_condition(c, 12);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_0270620c; }
    goto L_027061ee;
L_027061ec: /* 6c14 */
    r[4] = 0x00000001u;
L_027061ee: /* 4401 */
    r[1] = hss_load8(c->sp + 0x00000000u);
L_027061f0: /* 34f4 */
    hss_store8(r[15] + 0x0271cabdu, r[4]);
L_027061f6: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd34u);
L_027061fc: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_027061fe: /* 3cf4 */
    hss_store32(r[15] + 0x0271cd34u, r[4]);
L_02706204: /* 1ca7 */
    hss_push(c, 0x0270620au);
    hss_02706356(c, 0x02706356u);
L_0270620a: /* 1e05 */
    goto L_02706214;
L_0270620c: /* 6c04 */
    r[4] = 0x00000000u;
L_0270620e: /* 34f4 */
    hss_store8(r[15] + 0x0271cabdu, r[4]);
L_02706214: /* 5044 */
    r[4] = hss_load32(c->sp + 0x00000010u);
L_02706216: /* 6904 */
    hss_sub(c, r[4], 0x00000010u);
L_02706218: /* 1805 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02706222; }
L_0270621a: /* 6844 */
    hss_sub(c, r[4], 0x00000144u);
L_0270621e: /* 1812 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02706242; }
L_02706220: /* 1e1e */
    goto L_0270625c;
L_02706222: /* 3004 */
    r[4] = hss_load32(r[0] + 0x00000004u);
L_02706226: /* 6814 */
    hss_sub(c, r[4], 0x00000001u);
L_02706228: /* 1a07 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02706236; }
L_0270622a: /* 1c25 */
    hss_push(c, 0x02706230u);
    hss_GamDrvMenu(c, 0x02706278u);
L_02706230: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02706232: /* 1820 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02706272; }
L_02706234: /* 1e14 */
    goto L_0270625c;
L_02706236: /* 3006 */
    r[6] = hss_load32(r[0] + 0x00000004u);
L_0270623a: /* 1c1b */
    hss_push(c, 0x02706240u);
    hss_GamPlayerKey(c, 0x02708274u);
L_02706240: /* 1e0e */
    goto L_0270625c;
L_02706242: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x02771a10u);
L_02706248: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270624a: /* 1a06 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02706256; }
L_0270624c: /* 1c65 */
    hss_push(c, 0x02706252u);
    hss_GamTimerCall(c, 0x0270631au);
L_02706252: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02706254: /* 1804 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270625c; }
L_02706256: /* 1ccb */
    hss_push(c, 0x0270625cu);
    hss_GamShowMap(c, 0x027071f0u);
L_0270625c: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271cc7eu);
L_02706262: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02706264: /* 18b7 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_027061d2; }
L_02706266: /* 6834 */
    hss_sub(c, r[4], 0x00000003u);
L_02706268: /* 1b05 */
    condition = hss_condition(c, 13);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02706272; }
    goto L_0270626c;
L_0270626a: /* 6c04 */
    r[4] = 0x00000000u;
L_0270626c: /* 38f4 */
    hss_store16(r[15] + 0x0271cc7eu, r[4]);
L_02706272: /* 8007 */
    c->sp += 28;
L_02706274: /* 0241 */
    hss_popn(c, 1);
L_02706276: /* 0640 */
    c->sp += 4;
    return;
    hss_GamDrvMenu(c, 0x02706278u); return;
}

/* C33 0x02706278: GamDrvMenu. ABI state preserved. */
void hss_GamDrvMenu(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02706278u: goto L_02706278;
    default: hss_fault(entry); return;
    }
L_02706278: /* 0200 */
    hss_pushn(c, 0);
L_0270627a: /* 6c00 */
    r[0] = 0x00000000u;
L_0270627c: /* 6c14 */
    r[4] = 0x00000001u;
L_0270627e: /* 3cf4 */
    hss_store32(r[15] + 0x02771a10u, r[4]);
L_02706284: /* 2e06 */
    r[6] = r[0];
L_02706286: /* 22f8 */
    r[8] = hss_add(c, r[15], 0x0271c6b0u);
L_0270628c: /* 22f9 */
    r[9] = hss_add(c, r[15], 0x0271c6bcu);
L_02706292: /* 1dff */
    hss_push(c, 0x0270629au);
    r[7] = 0x00000003u; /* delay slot */
    hss_GamSysMenu(c, 0x02708494u);
    goto L_0270629a;
L_02706298: /* 6c37 */
    r[7] = 0x00000003u;
L_0270629a: /* a540 */
    r[0] = (unsigned char)r[4];
L_0270629c: /* 6810 */
    hss_sub(c, r[0], 0x00000001u);
L_0270629e: /* 1935 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[0], 0x00000001u); /* delay slot */
    if (condition) { goto L_02706308; }
    goto L_027062a2;
L_027062a0: /* 6810 */
    hss_sub(c, r[0], 0x00000001u);
L_027062a2: /* 093a */
    condition = hss_condition(c, 4);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_02706316; }
    goto L_027062a6;
L_027062a4: /* 6c14 */
    r[4] = 0x00000001u;
L_027062a6: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_027062a8: /* 1b37 */
    condition = hss_condition(c, 13);
    r[6] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02706316; }
    goto L_027062ac;
L_027062aa: /* 6c06 */
    r[6] = 0x00000000u;
L_027062ac: /* 22f8 */
    r[8] = hss_add(c, r[15], 0x0271c6c4u);
L_027062b2: /* 22f9 */
    r[9] = hss_add(c, r[15], 0x0271c6d4u);
L_027062b8: /* 1dec */
    hss_push(c, 0x027062c0u);
    r[7] = 0x00000004u; /* delay slot */
    hss_GamSysMenu(c, 0x02708494u);
    goto L_027062c0;
L_027062be: /* 6c47 */
    r[7] = 0x00000004u;
L_027062c0: /* a544 */
    r[4] = (unsigned char)r[4];
L_027062c2: /* 6814 */
    hss_sub(c, r[4], 0x00000001u);
L_027062c4: /* 1912 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[4], 0x00000001u); /* delay slot */
    if (condition) { goto L_027062e8; }
    goto L_027062c8;
L_027062c6: /* 6814 */
    hss_sub(c, r[4], 0x00000001u);
L_027062c8: /* 0906 */
    condition = hss_condition(c, 4);
    hss_sub(c, r[4], 0x00000002u); /* delay slot */
    if (condition) { goto L_027062d4; }
    goto L_027062cc;
L_027062ca: /* 6824 */
    hss_sub(c, r[4], 0x00000002u);
L_027062cc: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027062ce: /* 1908 */
    condition = hss_condition(c, 12);
    r[6] = r[0]; /* delay slot */
    if (condition) { goto L_027062de; }
    goto L_027062d2;
L_027062d0: /* 2e06 */
    r[6] = r[0];
L_027062d2: /* 1eda */
    goto L_02706286;
L_027062d4: /* 1910 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[4], 0x00000003u); /* delay slot */
    if (condition) { goto L_027062f4; }
    goto L_027062d8;
L_027062d6: /* 6834 */
    hss_sub(c, r[4], 0x00000003u);
L_027062d8: /* 1913 */
    condition = hss_condition(c, 12);
    r[6] = r[0]; /* delay slot */
    if (condition) { goto L_027062fe; }
    goto L_027062dc;
L_027062da: /* 2e06 */
    r[6] = r[0];
L_027062dc: /* 1ed5 */
    goto L_02706286;
L_027062de: /* 1c29 */
    hss_push(c, 0x027062e4u);
    hss_PlayerState(c, 0x02716734u);
L_027062e4: /* 1f19 */
    r[4] = 0x00000001u; /* delay slot */
    goto L_02706316;
L_027062e6: /* 6c14 */
    r[4] = 0x00000001u;
L_027062e8: /* 1dc4 */
    hss_push(c, 0x027062f0u);
    r[6] = 0x00000000u; /* delay slot */
    hss_GamShowWear(c, 0x0270d074u);
    goto L_027062f0;
L_027062ee: /* 6c06 */
    r[6] = 0x00000000u;
L_027062f0: /* 1f13 */
    r[4] = 0x00000001u; /* delay slot */
    goto L_02706316;
L_027062f2: /* 6c14 */
    r[4] = 0x00000001u;
L_027062f4: /* 1ce7 */
    hss_push(c, 0x027062fau);
    hss_PlayerSkills(c, 0x02716cc6u);
L_027062fa: /* 1f0e */
    r[4] = 0x00000001u; /* delay slot */
    goto L_02706316;
L_027062fc: /* 6c14 */
    r[4] = 0x00000001u;
L_027062fe: /* 1c64 */
    hss_push(c, 0x02706304u);
    hss_GamSysSet(c, 0x027085cau);
L_02706304: /* 1f09 */
    r[4] = 0x00000001u; /* delay slot */
    goto L_02706316;
L_02706306: /* 6c14 */
    r[4] = 0x00000001u;
L_02706308: /* 1ce8 */
    hss_push(c, 0x0270630eu);
    hss_GamSaveGame(c, 0x0270c4dcu);
L_0270630e: /* 1c64 */
    hss_push(c, 0x02706314u);
    hss_02708dda(c, 0x02708ddau);
L_02706314: /* 6c04 */
    r[4] = 0x00000000u;
L_02706316: /* 0240 */
    hss_popn(c, 0);
L_02706318: /* 0640 */
    c->sp += 4;
    return;
    hss_GamTimerCall(c, 0x0270631au); return;
}

/* C33 0x0270631a: GamTimerCall. ABI state preserved. */
void hss_GamTimerCall(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270631au: goto L_0270631a;
    default: hss_fault(entry); return;
    }
L_0270631a: /* 0200 */
    hss_pushn(c, 0);
L_0270631c: /* 28f4 */
    r[4] = (int)(short)hss_load16(r[15] + 0x0271cc6eu);
L_02706322: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02706324: /* 0f09 */
    condition = hss_condition(c, 7);
    r[0] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02706336; }
    goto L_02706328;
L_02706326: /* 6c00 */
    r[0] = 0x00000000u;
L_02706328: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271cc6eu);
L_0270632e: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_02706330: /* 38f4 */
    hss_store16(r[15] + 0x0271cc6eu, r[4]);
L_02706336: /* 1c5c */
    hss_push(c, 0x0270633cu);
    hss_GamDrvPlayer(c, 0x027065f2u);
L_0270633c: /* 1d44 */
    hss_push(c, 0x02706344u);
    r[0] = r[0] | r[4]; hss_nz(c, r[0]); /* delay slot */
    hss_GamDrvObjNPC(c, 0x000019c8u);
    goto L_02706344;
L_02706342: /* 3640 */
    r[0] = r[0] | r[4]; hss_nz(c, r[0]);
L_02706344: /* 1d38 */
    hss_push(c, 0x0270634cu);
    r[0] = r[0] | r[4]; hss_nz(c, r[0]); /* delay slot */
    hss_MagicDoDrv(c, 0x027139b8u);
    goto L_0270634c;
L_0270634a: /* 3640 */
    r[0] = r[0] | r[4]; hss_nz(c, r[0]);
L_0270634c: /* a544 */
    r[4] = (unsigned char)r[4];
L_0270634e: /* 3640 */
    r[0] = r[0] | r[4]; hss_nz(c, r[0]);
L_02706350: /* 2e04 */
    r[4] = r[0];
L_02706352: /* 0240 */
    hss_popn(c, 0);
L_02706354: /* 0640 */
    c->sp += 4;
    return;
    hss_02706356(c, 0x02706356u); return;
}

/* C33 0x02706356: unidentified routine. ABI state preserved. */
void hss_02706356(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02706356u: goto L_02706356;
    default: hss_fault(entry); return;
    }
L_02706356: /* 0203 */
    hss_pushn(c, 3);
L_02706358: /* 24f4 */
    r[4] = hss_load8(r[15] + 0x0271cabdu);
L_0270635e: /* 6814 */
    hss_sub(c, r[4], 0x00000001u);
L_02706360: /* 1a46 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_027065ee; }
L_02706364: /* 28f4 */
    r[4] = (int)(short)hss_load16(r[15] + 0x0271cc7cu);
L_0270636a: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270636c: /* 0f30 */
    condition = hss_condition(c, 7);
    r[2] = 0x00000000u; /* delay slot */
    if (condition) { goto L_027063cc; }
    goto L_02706370;
L_0270636e: /* 6c02 */
    r[2] = 0x00000000u;
L_02706370: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271cc7cu);
L_02706376: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_02706378: /* 38f4 */
    hss_store16(r[15] + 0x0271cc7cu, r[4]);
L_0270637e: /* a940 */
    r[0] = (int)(short)r[4];
L_02706380: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_02706382: /* 1a35 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_027065ee; }
L_02706386: /* 1dbe */
    hss_push(c, 0x0270638eu);
    r[2] = r[0]; /* delay slot */
    hss_02705f06(c, 0x02705f06u);
    goto L_0270638e;
L_0270638c: /* 2e02 */
    r[2] = r[0];
L_0270638e: /* 22f8 */
    r[8] = hss_add(c, r[15], 0x0271d3e0u);
L_02706394: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271d3dcu);
L_0270639a: /* 2e24 */
    r[4] = r[2];
L_0270639c: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_0270639e: /* 2224 */
    r[4] = hss_add(c, r[4], r[2]);
L_027063a0: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_027063a2: /* 2224 */
    r[4] = hss_add(c, r[4], r[2]);
L_027063a4: /* 2e45 */
    r[5] = r[4];
L_027063a6: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_027063a8: /* 2e56 */
    r[6] = r[5];
L_027063aa: /* 2286 */
    r[6] = hss_add(c, r[6], r[8]);
L_027063ac: /* 3064 */
    r[4] = hss_load32(r[6] + 0x00000000u);
L_027063ae: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027063b0: /* 0907 */
    condition = hss_condition(c, 4);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_027063be; }
    goto L_027063b4;
L_027063b2: /* 2e24 */
    r[4] = r[2];
L_027063b4: /* 2e54 */
    r[4] = r[5];
L_027063b6: /* 2274 */
    r[4] = hss_add(c, r[4], r[7]);
L_027063b8: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_027063ba: /* 3c64 */
    hss_store32(r[6] + 0x00000000u, r[4]);
L_027063bc: /* 2e24 */
    r[4] = r[2];
L_027063be: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_027063c0: /* a542 */
    r[2] = (unsigned char)r[4];
L_027063c2: /* 6892 */
    hss_sub(c, r[2], 0x00000009u);
L_027063c4: /* 17ec */
    condition = hss_condition(c, 11);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_0270639c; }
    goto L_027063c8;
L_027063c6: /* 2e24 */
    r[4] = r[2];
L_027063c8: /* 1e12 */
    goto L_027065ee;
L_027063cc: /* 2e24 */
    r[4] = r[2];
L_027063ce: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_027063d0: /* 2224 */
    r[4] = hss_add(c, r[4], r[2]);
L_027063d2: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_027063d4: /* 2224 */
    r[4] = hss_add(c, r[4], r[2]);
L_027063d6: /* 2e40 */
    r[0] = r[4];
L_027063d8: /* 8c20 */
    r[0] = r[0] << 2; hss_nz(c, r[0]);
L_027063da: /* 2e04 */
    r[4] = r[0];
L_027063dc: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d3e0u);
L_027063e2: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027063e4: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_027063e6: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027063e8: /* 0ffb */
    condition = hss_condition(c, 7);
    r[3] = r[0]; /* delay slot */
    if (condition) { goto L_027065e0; }
    goto L_027063ee;
L_027063ec: /* 2e03 */
    r[3] = r[0];
L_027063ee: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271d378u);
L_027063f4: /* 2263 */
    r[3] = hss_add(c, r[3], r[6]);
L_027063f6: /* 2437 */
    r[7] = hss_load8(r[3] + 0x00000051u);
L_027063fa: /* 6807 */
    hss_sub(c, r[7], 0x00000000u);
L_027063fc: /* 191c */
    condition = hss_condition(c, 12);
    r[1] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02706434; }
    goto L_02706400;
L_027063fe: /* 6c01 */
    r[1] = 0x00000000u;
L_02706400: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd34u);
L_02706406: /* 1cc7 */
    hss_push(c, 0x0270640cu);
    hss_0271b398(c, 0x0271b398u);
L_0270640c: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270640e: /* 1b31 */
    condition = hss_condition(c, 13);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_02706470; }
    goto L_02706412;
L_02706410: /* 2e24 */
    r[4] = r[2];
L_02706412: /* 2e04 */
    r[4] = r[0];
L_02706414: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d3dcu);
L_0270641a: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270641c: /* 2435 */
    r[5] = hss_load8(r[3] + 0x00000050u);
L_02706420: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_02706422: /* aa65 */
    hss_multiply(c, r[5], r[6], 2);
L_02706424: /* a426 */
    r[6] = c->alr;
L_02706426: /* 6e87 */
    r[7] = 0x000003e8u;
L_0270642a: /* 1c80 */
    hss_push(c, 0x02706430u);
    hss_0271b32e(c, 0x0271b32eu);
L_02706430: /* 1f1c */
    r[1] = r[4]; /* delay slot */
    goto L_02706468;
L_02706432: /* 2e41 */
    r[1] = r[4];
L_02706434: /* 2e24 */
    r[4] = r[2];
L_02706436: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02706438: /* 2224 */
    r[4] = hss_add(c, r[4], r[2]);
L_0270643a: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_0270643c: /* 2224 */
    r[4] = hss_add(c, r[4], r[2]);
L_0270643e: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02706440: /* 2e45 */
    r[5] = r[4];
L_02706442: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271d3dcu);
L_02706448: /* 2265 */
    r[5] = hss_add(c, r[5], r[6]);
L_0270644a: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271d378u);
L_02706450: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_02706452: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000050u);
L_02706456: /* 3056 */
    r[6] = hss_load32(r[5] + 0x00000000u);
L_02706458: /* aa64 */
    hss_multiply(c, r[4], r[6], 2);
L_0270645a: /* a426 */
    r[6] = c->alr;
L_0270645c: /* 6e87 */
    r[7] = 0x000003e8u;
L_02706460: /* 1c65 */
    hss_push(c, 0x02706466u);
    hss_0271b32e(c, 0x0271b32eu);
L_02706466: /* 2e41 */
    r[1] = r[4];
L_02706468: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_0270646a: /* 1b03 */
    condition = hss_condition(c, 13);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_02706470; }
    goto L_0270646e;
L_0270646c: /* 2e24 */
    r[4] = r[2];
L_0270646e: /* 6c11 */
    r[1] = 0x00000001u;
L_02706470: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02706472: /* 2224 */
    r[4] = hss_add(c, r[4], r[2]);
L_02706474: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02706476: /* 2224 */
    r[4] = hss_add(c, r[4], r[2]);
L_02706478: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270647a: /* 2e47 */
    r[7] = r[4];
L_0270647c: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d3e0u);
L_02706482: /* 2257 */
    r[7] = hss_add(c, r[7], r[5]);
L_02706484: /* 3075 */
    r[5] = hss_load32(r[7] + 0x00000000u);
L_02706486: /* 2251 */
    r[1] = hss_add(c, r[1], r[5]);
L_02706488: /* 2e15 */
    r[5] = r[1];
L_0270648a: /* 3c75 */
    hss_store32(r[7] + 0x00000000u, r[5]);
L_0270648c: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271d3dcu);
L_02706492: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_02706494: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_02706496: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_02706498: /* 0e02 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_0270649c; }
L_0270649a: /* 3c74 */
    hss_store32(r[7] + 0x00000000u, r[4]);
L_0270649c: /* 2e24 */
    r[4] = r[2];
L_0270649e: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_027064a0: /* 2224 */
    r[4] = hss_add(c, r[4], r[2]);
L_027064a2: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_027064a4: /* 2224 */
    r[4] = hss_add(c, r[4], r[2]);
L_027064a6: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_027064a8: /* 2e40 */
    r[0] = r[4];
L_027064aa: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_027064b0: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_027064b2: /* 2407 */
    r[7] = hss_load8(r[0] + 0x00000053u);
L_027064b6: /* 6807 */
    hss_sub(c, r[7], 0x00000000u);
L_027064b8: /* 1910 */
    condition = hss_condition(c, 12);
    r[1] = 0x00000000u; /* delay slot */
    if (condition) { goto L_027064d8; }
    goto L_027064bc;
L_027064ba: /* 6c01 */
    r[1] = 0x00000000u;
L_027064bc: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd34u);
L_027064c2: /* 1c69 */
    hss_push(c, 0x027064c8u);
    hss_0271b398(c, 0x0271b398u);
L_027064c8: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027064ca: /* 1b21 */
    condition = hss_condition(c, 13);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_0270650c; }
    goto L_027064ce;
L_027064cc: /* 2e24 */
    r[4] = r[2];
L_027064ce: /* 2801 */
    r[1] = (int)(short)hss_load16(r[0] + 0x0000006cu);
L_027064d2: /* 2406 */
    r[6] = hss_load8(r[0] + 0x00000052u);
L_027064d6: /* 1e0f */
    goto L_027064f4;
L_027064d8: /* 2e24 */
    r[4] = r[2];
L_027064da: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_027064dc: /* 2224 */
    r[4] = hss_add(c, r[4], r[2]);
L_027064de: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_027064e0: /* 2224 */
    r[4] = hss_add(c, r[4], r[2]);
L_027064e2: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_027064e4: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271d378u);
L_027064ea: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_027064ec: /* 2841 */
    r[1] = (int)(short)hss_load16(r[4] + 0x0000006cu);
L_027064f0: /* 2446 */
    r[6] = hss_load8(r[4] + 0x00000052u);
L_027064f4: /* aa61 */
    hss_multiply(c, r[1], r[6], 2);
L_027064f6: /* a426 */
    r[6] = c->alr;
L_027064f8: /* 6e87 */
    r[7] = 0x000003e8u;
L_027064fc: /* 1c17 */
    hss_push(c, 0x02706502u);
    hss_0271b32e(c, 0x0271b32eu);
L_02706502: /* 2e41 */
    r[1] = r[4];
L_02706504: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_02706506: /* 1b03 */
    condition = hss_condition(c, 13);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_0270650c; }
    goto L_0270650a;
L_02706508: /* 2e24 */
    r[4] = r[2];
L_0270650a: /* 6c11 */
    r[1] = 0x00000001u;
L_0270650c: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_0270650e: /* 2224 */
    r[4] = hss_add(c, r[4], r[2]);
L_02706510: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02706512: /* 2224 */
    r[4] = hss_add(c, r[4], r[2]);
L_02706514: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02706516: /* 2e47 */
    r[7] = r[4];
L_02706518: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_0270651e: /* 2257 */
    r[7] = hss_add(c, r[7], r[5]);
L_02706520: /* 2c74 */
    r[4] = hss_load16(r[7] + 0x0000006eu);
L_02706524: /* 2214 */
    r[4] = hss_add(c, r[4], r[1]);
L_02706526: /* 3874 */
    hss_store16(r[7] + 0x0000006eu, r[4]);
L_0270652a: /* a945 */
    r[5] = (int)(short)r[4];
L_0270652c: /* 2874 */
    r[4] = (int)(short)hss_load16(r[7] + 0x0000006cu);
L_02706530: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_02706532: /* 0f07 */
    condition = hss_condition(c, 7);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_02706540; }
    goto L_02706536;
L_02706534: /* 2e24 */
    r[4] = r[2];
L_02706536: /* 2c74 */
    r[4] = hss_load16(r[7] + 0x0000006cu);
L_0270653a: /* 3874 */
    hss_store16(r[7] + 0x0000006eu, r[4]);
L_0270653e: /* 2e24 */
    r[4] = r[2];
L_02706540: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02706542: /* 2224 */
    r[4] = hss_add(c, r[4], r[2]);
L_02706544: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02706546: /* 2224 */
    r[4] = hss_add(c, r[4], r[2]);
L_02706548: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270654a: /* 2e40 */
    r[0] = r[4];
L_0270654c: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271d378u);
L_02706552: /* 2260 */
    r[0] = hss_add(c, r[0], r[6]);
L_02706554: /* 2407 */
    r[7] = hss_load8(r[0] + 0x00000055u);
L_02706558: /* 6807 */
    hss_sub(c, r[7], 0x00000000u);
L_0270655a: /* 1910 */
    condition = hss_condition(c, 12);
    r[1] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0270657a; }
    goto L_0270655e;
L_0270655c: /* 6c01 */
    r[1] = 0x00000000u;
L_0270655e: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd34u);
L_02706564: /* 1c18 */
    hss_push(c, 0x0270656au);
    hss_0271b398(c, 0x0271b398u);
L_0270656a: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270656c: /* 1b21 */
    condition = hss_condition(c, 13);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_027065ae; }
    goto L_02706570;
L_0270656e: /* 2e24 */
    r[4] = r[2];
L_02706570: /* 2801 */
    r[1] = (int)(short)hss_load16(r[0] + 0x00000070u);
L_02706574: /* 2406 */
    r[6] = hss_load8(r[0] + 0x00000054u);
L_02706578: /* 1e0f */
    goto L_02706596;
L_0270657a: /* 2e24 */
    r[4] = r[2];
L_0270657c: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_0270657e: /* 2224 */
    r[4] = hss_add(c, r[4], r[2]);
L_02706580: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02706582: /* 2224 */
    r[4] = hss_add(c, r[4], r[2]);
L_02706584: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02706586: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_0270658c: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270658e: /* 2841 */
    r[1] = (int)(short)hss_load16(r[4] + 0x00000070u);
L_02706592: /* 2446 */
    r[6] = hss_load8(r[4] + 0x00000054u);
L_02706596: /* aa61 */
    hss_multiply(c, r[1], r[6], 2);
L_02706598: /* a426 */
    r[6] = c->alr;
L_0270659a: /* 6e87 */
    r[7] = 0x000003e8u;
L_0270659e: /* 1cc6 */
    hss_push(c, 0x027065a4u);
    hss_0271b32e(c, 0x0271b32eu);
L_027065a4: /* 2e41 */
    r[1] = r[4];
L_027065a6: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_027065a8: /* 1b03 */
    condition = hss_condition(c, 13);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_027065ae; }
    goto L_027065ac;
L_027065aa: /* 2e24 */
    r[4] = r[2];
L_027065ac: /* 6c11 */
    r[1] = 0x00000001u;
L_027065ae: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_027065b0: /* 2224 */
    r[4] = hss_add(c, r[4], r[2]);
L_027065b2: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_027065b4: /* 2224 */
    r[4] = hss_add(c, r[4], r[2]);
L_027065b6: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_027065b8: /* 2e47 */
    r[7] = r[4];
L_027065ba: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271d378u);
L_027065c0: /* 2267 */
    r[7] = hss_add(c, r[7], r[6]);
L_027065c2: /* 2c74 */
    r[4] = hss_load16(r[7] + 0x00000072u);
L_027065c6: /* 2214 */
    r[4] = hss_add(c, r[4], r[1]);
L_027065c8: /* 3874 */
    hss_store16(r[7] + 0x00000072u, r[4]);
L_027065cc: /* a945 */
    r[5] = (int)(short)r[4];
L_027065ce: /* 2874 */
    r[4] = (int)(short)hss_load16(r[7] + 0x00000070u);
L_027065d2: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_027065d4: /* 0f07 */
    condition = hss_condition(c, 7);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_027065e2; }
    goto L_027065d8;
L_027065d6: /* 2e24 */
    r[4] = r[2];
L_027065d8: /* 2c74 */
    r[4] = hss_load16(r[7] + 0x00000070u);
L_027065dc: /* 3874 */
    hss_store16(r[7] + 0x00000072u, r[4]);
L_027065e0: /* 2e24 */
    r[4] = r[2];
L_027065e2: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_027065e4: /* a542 */
    r[2] = (unsigned char)r[4];
L_027065e6: /* 6892 */
    hss_sub(c, r[2], 0x00000009u);
L_027065e8: /* 17f2 */
    condition = hss_condition(c, 11);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_027063ce; }
    goto L_027065ee;
L_027065ec: /* 2e24 */
    r[4] = r[2];
L_027065ee: /* 0243 */
    hss_popn(c, 3);
L_027065f0: /* 0640 */
    c->sp += 4;
    return;
    hss_GamDrvPlayer(c, 0x027065f2u); return;
}

/* C33 0x027065f2: GamDrvPlayer. ABI state preserved. */
void hss_GamDrvPlayer(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027065f2u: goto L_027065f2;
    default: hss_fault(entry); return;
    }
L_027065f2: /* 0201 */
    hss_pushn(c, 1);
L_027065f4: /* 1d05 */
    hss_push(c, 0x027065fcu);
    r[0] = 0x00000000u; /* delay slot */
    hss_02706a02(c, 0x02706a02u);
    goto L_027065fc;
L_027065fa: /* 6c00 */
    r[0] = 0x00000000u;
L_027065fc: /* a541 */
    r[1] = (unsigned char)r[4];
L_027065fe: /* 28f4 */
    r[4] = (int)(short)hss_load16(r[15] + 0x0271cc7cu);
L_02706604: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02706606: /* 094b */
    condition = hss_condition(c, 4);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0270669c; }
    goto L_0270660a;
L_02706608: /* 2e04 */
    r[4] = r[0];
L_0270660a: /* 24f4 */
    r[4] = hss_load8(r[15] + 0x0271cac3u);
L_02706610: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02706612: /* 1806 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270661e; }
L_02706614: /* 1d48 */
    hss_push(c, 0x0270661cu);
    r[6] = r[1]; /* delay slot */
    hss_GamAutoMoveActor(c, 0x027088a8u);
    goto L_0270661c;
L_0270661a: /* 2e16 */
    r[6] = r[1];
L_0270661c: /* 1e40 */
    goto L_0270669c;
L_0270661e: /* 24f4 */
    r[4] = hss_load8(r[15] + 0x0271cabfu);
L_02706624: /* 2e46 */
    r[6] = r[4];
L_02706626: /* 8c36 */
    r[6] = r[6] << 3; hss_nz(c, r[6]);
L_02706628: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270662a: /* 8c56 */
    r[6] = r[6] << 5; hss_nz(c, r[6]);
L_0270662c: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270662e: /* 8c26 */
    r[6] = r[6] << 2; hss_nz(c, r[6]);
L_02706630: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271d378u);
L_02706636: /* 1df0 */
    hss_push(c, 0x0270663eu);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_GamDrvImpact(c, 0x0270561au);
    goto L_0270663e;
L_0270663c: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270663e: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_02706644: /* 2e54 */
    r[4] = r[5];
L_02706646: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02706648: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270664a: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_0270664c: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270664e: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02706650: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_02706656: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02706658: /* 2c44 */
    r[4] = hss_load16(r[4] + 0x0000003au);
L_0270665c: /* 7004 */
    r[4] = r[4] & 0x00001000u; hss_nz(c, r[4]);
L_02706660: /* 1b1e */
    condition = hss_condition(c, 13);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0270669c; }
    goto L_02706664;
L_02706662: /* 6c04 */
    r[4] = 0x00000000u;
L_02706664: /* 24f4 */
    r[4] = hss_load8(r[15] + 0x0271cabfu);
L_0270666a: /* 2e45 */
    r[5] = r[4];
L_0270666c: /* 8c35 */
    r[5] = r[5] << 3; hss_nz(c, r[5]);
L_0270666e: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02706670: /* 8c55 */
    r[5] = r[5] << 5; hss_nz(c, r[5]);
L_02706672: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02706674: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_02706676: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271d378u);
L_0270667c: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270667e: /* 2c54 */
    r[4] = hss_load16(r[5] + 0x0000003au);
L_02706682: /* 7004 */
    r[4] = r[4] & 0x00004000u; hss_nz(c, r[4]);
L_02706686: /* 1a06 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02706692; }
L_02706688: /* 1d8c */
    hss_push(c, 0x02706690u);
    r[6] = r[1]; /* delay slot */
    hss_GamUpdateAct(c, 0x02707ba4u);
    goto L_02706690;
L_0270668e: /* 2e16 */
    r[6] = r[1];
L_02706690: /* 3640 */
    r[0] = r[0] | r[4]; hss_nz(c, r[0]);
L_02706692: /* 1cd8 */
    hss_push(c, 0x02706698u);
    hss_GamDrvPlaAttack(c, 0x02706846u);
L_02706698: /* 3640 */
    r[0] = r[0] | r[4]; hss_nz(c, r[0]);
L_0270669a: /* 2e04 */
    r[4] = r[0];
L_0270669c: /* 0241 */
    hss_popn(c, 1);
L_0270669e: /* 0640 */
    c->sp += 4;
    return;
    hss_GamGetAtcAim(c, 0x027066a0u); return;
}

/* C33 0x027066a0: GamGetAtcAim. ABI state preserved. */
void hss_GamGetAtcAim(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027066a0u: goto L_027066a0;
    default: hss_fault(entry); return;
    }
L_027066a0: /* 0203 */
    hss_pushn(c, 3);
L_027066a2: /* 8404 */
    c->sp -= 16;
L_027066a4: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_027066aa: /* 2e54 */
    r[4] = r[5];
L_027066ac: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_027066ae: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027066b0: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_027066b2: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027066b4: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_027066b6: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_027066bc: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027066be: /* 2846 */
    r[6] = (int)(short)hss_load16(r[4] + 0x00000006u);
L_027066c2: /* 2847 */
    r[7] = (int)(short)hss_load16(r[4] + 0x00000008u);
L_027066c6: /* a418 */
    r[8] = c->sp;
L_027066c8: /* 6088 */
    r[8] = hss_add(c, r[8], 0x00000008u);
L_027066ca: /* a419 */
    r[9] = c->sp;
L_027066cc: /* 1d05 */
    hss_push(c, 0x027066d4u);
    r[9] = hss_add(c, r[9], 0x0000000au); /* delay slot */
    hss_GamPixel2Cell(c, 0x027026dau);
    goto L_027066d4;
L_027066d2: /* 60a9 */
    r[9] = hss_add(c, r[9], 0x0000000au);
L_027066d4: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_027066da: /* 2e54 */
    r[4] = r[5];
L_027066dc: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_027066de: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027066e0: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_027066e2: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027066e4: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_027066e6: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_027066ec: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027066ee: /* a416 */
    r[6] = c->sp;
L_027066f0: /* 2447 */
    r[7] = hss_load8(r[4] + 0x00000000u);
L_027066f2: /* 4858 */
    r[8] = (int)(short)hss_load16(c->sp + 0x0000000au);
L_027066f4: /* 1ced */
    hss_push(c, 0x027066fau);
    hss_GamGetAMove(c, 0x027028d2u);
L_027066fa: /* 4c44 */
    r[4] = hss_load16(c->sp + 0x00000008u);
L_027066fc: /* 4c05 */
    r[5] = hss_load16(c->sp + 0x00000000u);
L_027066fe: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02706700: /* 5844 */
    hss_store16(c->sp + 0x00000008u, r[4]);
L_02706702: /* 4c54 */
    r[4] = hss_load16(c->sp + 0x0000000au);
L_02706704: /* 4c15 */
    r[5] = hss_load16(c->sp + 0x00000002u);
L_02706706: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02706708: /* 5854 */
    hss_store16(c->sp + 0x0000000au, r[4]);
L_0270670a: /* 4845 */
    r[5] = (int)(short)hss_load16(c->sp + 0x00000008u);
L_0270670c: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_0270670e: /* 0d97 */
    condition = hss_condition(c, 6);
    r[6] = (int)(short)r[4]; /* delay slot */
    if (condition) { goto L_0270683e; }
    goto L_02706714;
L_02706712: /* a946 */
    r[6] = (int)(short)r[4];
L_02706714: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_02706716: /* 0d94 */
    condition = hss_condition(c, 6);
    r[4] = 0xffffffffu; /* delay slot */
    if (condition) { goto L_02706840; }
    goto L_0270671c;
L_0270671a: /* 6ff4 */
    r[4] = 0xffffffffu;
L_0270671c: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271d348u);
L_02706722: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_02706724: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_02706726: /* 098c */
    condition = hss_condition(c, 4);
    r[4] = 0xffffffffu; /* delay slot */
    if (condition) { goto L_02706840; }
    goto L_0270672c;
L_0270672a: /* 6ff4 */
    r[4] = 0xffffffffu;
L_0270672c: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271d34au);
L_02706732: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_02706734: /* 2a46 */
    hss_sub(c, r[6], r[4]);
L_02706736: /* 0984 */
    condition = hss_condition(c, 4);
    r[4] = 0xffffffffu; /* delay slot */
    if (condition) { goto L_02706840; }
    goto L_0270673c;
L_0270673a: /* 6ff4 */
    r[4] = 0xffffffffu;
L_0270673c: /* 4856 */
    r[6] = (int)(short)hss_load16(c->sp + 0x0000000au);
L_0270673e: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271d348u);
L_02706744: /* aa46 */
    hss_multiply(c, r[6], r[4], 2);
L_02706746: /* a426 */
    r[6] = c->alr;
L_02706748: /* 4844 */
    r[4] = (int)(short)hss_load16(c->sp + 0x00000008u);
L_0270674a: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270674c: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271d368u);
L_02706752: /* 2e64 */
    r[4] = r[6];
L_02706754: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02706756: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02706758: /* 2c44 */
    r[4] = hss_load16(r[4] + 0x00000002u);
L_0270675c: /* 7044 */
    r[4] = r[4] & 0x00000004u; hss_nz(c, r[4]);
L_0270675e: /* 1b33 */
    condition = hss_condition(c, 13);
    r[2] = 0xffffffffu; /* delay slot */
    if (condition) { goto L_027067c4; }
    goto L_02706762;
L_02706760: /* 6ff2 */
    r[2] = 0xffffffffu;
L_02706762: /* 4824 */
    r[4] = (int)(short)hss_load16(c->sp + 0x00000004u);
L_02706764: /* 2e67 */
    r[7] = r[6];
L_02706766: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_02706768: /* 0e2f */
    condition = hss_condition(c, 7);
    if (condition) { goto L_027067c6; }
L_0270676a: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271d348u);
L_02706770: /* 2cf5 */
    r[5] = hss_load16(r[15] + 0x0271d34au);
L_02706776: /* a654 */
    hss_multiply(c, r[4], r[5], 1);
L_02706778: /* a424 */
    r[4] = c->alr;
L_0270677a: /* 2a47 */
    hss_sub(c, r[7], r[4]);
L_0270677c: /* 0b25 */
    condition = hss_condition(c, 5);
    r[5] = r[7]; /* delay slot */
    if (condition) { goto L_027067c6; }
    goto L_02706780;
L_0270677e: /* 2e75 */
    r[5] = r[7];
L_02706780: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271d368u);
L_02706786: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_02706788: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270678a: /* 2c54 */
    r[4] = hss_load16(r[5] + 0x00000002u);
L_0270678e: /* 7044 */
    r[4] = r[4] & 0x00000004u; hss_nz(c, r[4]);
L_02706790: /* 1803 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02706796; }
L_02706792: /* 1f1a */
    r[2] = r[7]; /* delay slot */
    goto L_027067c6;
L_02706794: /* 2e72 */
    r[2] = r[7];
L_02706796: /* 4834 */
    r[4] = (int)(short)hss_load16(c->sp + 0x00000006u);
L_02706798: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270679a: /* 0e16 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_027067c6; }
L_0270679c: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271d348u);
L_027067a2: /* 2cf5 */
    r[5] = hss_load16(r[15] + 0x0271d34au);
L_027067a8: /* a654 */
    hss_multiply(c, r[4], r[5], 1);
L_027067aa: /* a424 */
    r[4] = c->alr;
L_027067ac: /* 2a46 */
    hss_sub(c, r[6], r[4]);
L_027067ae: /* 0b0c */
    condition = hss_condition(c, 5);
    r[5] = r[6]; /* delay slot */
    if (condition) { goto L_027067c6; }
    goto L_027067b2;
L_027067b0: /* 2e65 */
    r[5] = r[6];
L_027067b2: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271d368u);
L_027067b8: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_027067ba: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_027067bc: /* 2c54 */
    r[4] = hss_load16(r[5] + 0x00000002u);
L_027067c0: /* 7044 */
    r[4] = r[4] & 0x00000004u; hss_nz(c, r[4]);
L_027067c2: /* 1802 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_027067c6; }
L_027067c4: /* 2e62 */
    r[2] = r[6];
L_027067c6: /* 6802 */
    hss_sub(c, r[2], 0x00000000u);
L_027067c8: /* 0b04 */
    condition = hss_condition(c, 5);
    r[0] = 0x00000000u; /* delay slot */
    if (condition) { goto L_027067d0; }
    goto L_027067cc;
L_027067ca: /* 6c00 */
    r[0] = 0x00000000u;
L_027067cc: /* 1f3a */
    r[4] = 0xffffffffu; /* delay slot */
    goto L_02706840;
L_027067ce: /* 6ff4 */
    r[4] = 0xffffffffu;
L_027067d0: /* 6c41 */
    r[1] = 0x00000484u;
L_027067d4: /* 22f3 */
    r[3] = hss_add(c, r[15], 0x02720108u);
L_027067da: /* a210 */
    hss_multiply(c, r[0], r[1], 0);
L_027067dc: /* a425 */
    r[5] = c->alr;
L_027067de: /* 2e56 */
    r[6] = r[5];
L_027067e0: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x027200a0u);
L_027067e6: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_027067e8: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000011u);
L_027067ec: /* 6424 */
    r[4] = hss_sub(c, r[4], 0x00000002u);
L_027067ee: /* 6814 */
    hss_sub(c, r[4], 0x00000001u);
L_027067f0: /* 1121 */
    condition = hss_condition(c, 8);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_02706832; }
    goto L_027067f4;
L_027067f2: /* 2e54 */
    r[4] = r[5];
L_027067f4: /* 2234 */
    r[4] = hss_add(c, r[4], r[3]);
L_027067f6: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_027067f8: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027067fa: /* 0f1c */
    condition = hss_condition(c, 7);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_02706832; }
    goto L_027067fe;
L_027067fc: /* 2e54 */
    r[4] = r[5];
L_027067fe: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_02706804: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02706806: /* 2866 */
    r[6] = (int)(short)hss_load16(r[6] + 0x00000006u);
L_0270680a: /* 2847 */
    r[7] = (int)(short)hss_load16(r[4] + 0x00000008u);
L_0270680e: /* a418 */
    r[8] = c->sp;
L_02706810: /* 60c8 */
    r[8] = hss_add(c, r[8], 0x0000000cu);
L_02706812: /* a419 */
    r[9] = c->sp;
L_02706814: /* 1d61 */
    hss_push(c, 0x0270681cu);
    r[9] = hss_add(c, r[9], 0x0000000eu); /* delay slot */
    hss_GamPixel2Cell(c, 0x027026dau);
    goto L_0270681c;
L_0270681a: /* 60e9 */
    r[9] = hss_add(c, r[9], 0x0000000eu);
L_0270681c: /* 4875 */
    r[5] = (int)(short)hss_load16(c->sp + 0x0000000eu);
L_0270681e: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271d348u);
L_02706824: /* aa45 */
    hss_multiply(c, r[5], r[4], 2);
L_02706826: /* a425 */
    r[5] = c->alr;
L_02706828: /* 4864 */
    r[4] = (int)(short)hss_load16(c->sp + 0x0000000cu);
L_0270682a: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270682c: /* 2a52 */
    hss_sub(c, r[2], r[5]);
L_0270682e: /* 1909 */
    condition = hss_condition(c, 12);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_02706840; }
    goto L_02706832;
L_02706830: /* 2e04 */
    r[4] = r[0];
L_02706832: /* 2e04 */
    r[4] = r[0];
L_02706834: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02706836: /* a940 */
    r[0] = (int)(short)r[4];
L_02706838: /* 6870 */
    hss_sub(c, r[0], 0x000000c7u);
L_0270683c: /* 0ecf */
    condition = hss_condition(c, 7);
    if (condition) { goto L_027067da; }
L_0270683e: /* 6ff4 */
    r[4] = 0xffffffffu;
L_02706840: /* 8004 */
    c->sp += 16;
L_02706842: /* 0243 */
    hss_popn(c, 3);
L_02706844: /* 0640 */
    c->sp += 4;
    return;
    hss_GamDrvPlaAttack(c, 0x02706846u); return;
}

/* C33 0x02706846: GamDrvPlaAttack. ABI state preserved. */
void hss_GamDrvPlaAttack(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02706846u: goto L_02706846;
    default: hss_fault(entry); return;
    }
L_02706846: /* 8401 */
    c->sp -= 4;
L_02706848: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_0270684e: /* 2e54 */
    r[4] = r[5];
L_02706850: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02706852: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02706854: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02706856: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02706858: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270685a: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_02706860: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02706862: /* 2444 */
    r[4] = hss_load8(r[4] + 0x0000005cu);
L_02706866: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02706868: /* 18ca */
    condition = hss_condition(c, 12);
    if (condition) { goto L_027069fe; }
L_0270686c: /* 24f4 */
    r[4] = hss_load8(r[15] + 0x0271cabfu);
L_02706872: /* 2e45 */
    r[5] = r[4];
L_02706874: /* 8c35 */
    r[5] = r[5] << 3; hss_nz(c, r[5]);
L_02706876: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02706878: /* 8c55 */
    r[5] = r[5] << 5; hss_nz(c, r[5]);
L_0270687a: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270687c: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_0270687e: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271d378u);
L_02706884: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02706886: /* 2454 */
    r[4] = hss_load8(r[5] + 0x00000010u);
L_0270688a: /* 6824 */
    hss_sub(c, r[4], 0x00000002u);
L_0270688c: /* 1bb8 */
    condition = hss_condition(c, 13);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_027069fe; }
    goto L_02706892;
L_02706890: /* 6c04 */
    r[4] = 0x00000000u;
L_02706892: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271ca04u);
L_02706898: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_0270689a: /* 38f4 */
    hss_store16(r[15] + 0x0271ca04u, r[4]);
L_027068a0: /* a944 */
    r[4] = (int)(short)r[4];
L_027068a2: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027068a4: /* 09ac */
    condition = hss_condition(c, 4);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_027069fe; }
    goto L_027068aa;
L_027068a8: /* 6c04 */
    r[4] = 0x00000000u;
L_027068aa: /* 24f4 */
    r[4] = hss_load8(r[15] + 0x0271cabfu);
L_027068b0: /* 2e45 */
    r[5] = r[4];
L_027068b2: /* 8c35 */
    r[5] = r[5] << 3; hss_nz(c, r[5]);
L_027068b4: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_027068b6: /* 8c55 */
    r[5] = r[5] << 5; hss_nz(c, r[5]);
L_027068b8: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_027068ba: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_027068bc: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271d378u);
L_027068c2: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_027068c4: /* 2454 */
    r[4] = hss_load8(r[5] + 0x00000001u);
L_027068c8: /* 6824 */
    hss_sub(c, r[4], 0x00000002u);
L_027068ca: /* 1712 */
    condition = hss_condition(c, 11);
    r[4] = 0x00000003u; /* delay slot */
    if (condition) { goto L_027068ee; }
    goto L_027068ce;
L_027068cc: /* 6c34 */
    r[4] = 0x00000003u;
L_027068ce: /* 24f4 */
    r[4] = hss_load8(r[15] + 0x0271cabfu);
L_027068d4: /* 2e45 */
    r[5] = r[4];
L_027068d6: /* 8c35 */
    r[5] = r[5] << 3; hss_nz(c, r[5]);
L_027068d8: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_027068da: /* 8c55 */
    r[5] = r[5] << 5; hss_nz(c, r[5]);
L_027068dc: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_027068de: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_027068e0: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271d378u);
L_027068e6: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_027068e8: /* 2454 */
    r[4] = hss_load8(r[5] + 0x00000001u);
L_027068ec: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_027068ee: /* 3454 */
    hss_store8(r[5] + 0x00000001u, r[4]);
L_027068f2: /* 24f4 */
    r[4] = hss_load8(r[15] + 0x0271cabfu);
L_027068f8: /* 2e45 */
    r[5] = r[4];
L_027068fa: /* 8c35 */
    r[5] = r[5] << 3; hss_nz(c, r[5]);
L_027068fc: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_027068fe: /* 8c55 */
    r[5] = r[5] << 5; hss_nz(c, r[5]);
L_02706900: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02706902: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_02706904: /* 2e5a */
    r[10] = r[5];
L_02706906: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271d378u);
L_0270690c: /* 224a */
    r[10] = hss_add(c, r[10], r[4]);
L_0270690e: /* 24a4 */
    r[4] = hss_load8(r[10] + 0x00000001u);
L_02706912: /* 6844 */
    hss_sub(c, r[4], 0x00000004u);
L_02706914: /* 1771 */
    condition = hss_condition(c, 11);
    r[4] = 0x00000005u; /* delay slot */
    if (condition) { goto L_027069f6; }
    goto L_02706918;
L_02706916: /* 6c54 */
    r[4] = 0x00000005u;
L_02706918: /* 24a4 */
    r[4] = hss_load8(r[10] + 0x0000005cu);
L_0270691c: /* 6864 */
    hss_sub(c, r[4], 0x00000006u);
L_0270691e: /* 1a1d */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02706958; }
L_02706920: /* 24a4 */
    r[4] = hss_load8(r[10] + 0x00000098u);
L_02706924: /* 20a7 */
    r[7] = (int)(signed char)hss_load8(r[10] + 0x0000007au);
L_02706928: /* 2a74 */
    hss_sub(c, r[4], r[7]);
L_0270692a: /* 0f46 */
    condition = hss_condition(c, 7);
    r[6] = r[5]; /* delay slot */
    if (condition) { goto L_027069b6; }
    goto L_0270692e;
L_0270692c: /* 2e56 */
    r[6] = r[5];
L_0270692e: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271d414u);
L_02706934: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_02706936: /* 2e74 */
    r[4] = r[7];
L_02706938: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_0270693a: /* 2274 */
    r[4] = hss_add(c, r[4], r[7]);
L_0270693c: /* 8c44 */
    r[4] = r[4] << 4; hss_nz(c, r[4]);
L_0270693e: /* 28a7 */
    r[7] = (int)(short)hss_load16(r[10] + 0x00000006u);
L_02706942: /* 28a8 */
    r[8] = (int)(short)hss_load16(r[10] + 0x00000008u);
L_02706946: /* 24a9 */
    r[9] = hss_load8(r[10] + 0x00000000u);
L_02706948: /* 8c19 */
    r[9] = r[9] << 1; hss_nz(c, r[9]);
L_0270694a: /* 5c0a */
    hss_store32(c->sp + 0x00000000u, r[10]);
L_0270694c: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270694e: /* 1d7f */
    hss_push(c, 0x02706956u);
    r[9] = (unsigned char)r[9]; /* delay slot */
    hss_ActionMagic(c, 0x02712650u);
    goto L_02706956;
L_02706954: /* a599 */
    r[9] = (unsigned char)r[9];
L_02706956: /* 1e30 */
    goto L_027069b6;
L_02706958: /* 24f4 */
    r[4] = hss_load8(r[15] + 0x0271cabfu);
L_0270695e: /* 2e45 */
    r[5] = r[4];
L_02706960: /* 8c35 */
    r[5] = r[5] << 3; hss_nz(c, r[5]);
L_02706962: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02706964: /* 8c55 */
    r[5] = r[5] << 5; hss_nz(c, r[5]);
L_02706966: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02706968: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_0270696a: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271d378u);
L_02706970: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02706972: /* 2454 */
    r[4] = hss_load8(r[5] + 0x0000005cu);
L_02706976: /* 6854 */
    hss_sub(c, r[4], 0x00000005u);
L_02706978: /* 1a1f */
    condition = hss_condition(c, 13);
    if (condition) { goto L_027069b6; }
L_0270697a: /* 1c91 */
    hss_push(c, 0x02706980u);
    hss_GamGetAtcAim(c, 0x027066a0u);
L_02706980: /* a945 */
    r[5] = (int)(short)r[4];
L_02706982: /* 6bf5 */
    hss_sub(c, r[5], 0xffffffffu);
L_02706984: /* 1819 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_027069b6; }
L_02706986: /* 24f4 */
    r[4] = hss_load8(r[15] + 0x0271cabfu);
L_0270698c: /* 2e46 */
    r[6] = r[4];
L_0270698e: /* 8c36 */
    r[6] = r[6] << 3; hss_nz(c, r[6]);
L_02706990: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_02706992: /* 8c56 */
    r[6] = r[6] << 5; hss_nz(c, r[6]);
L_02706994: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_02706996: /* 8c26 */
    r[6] = r[6] << 2; hss_nz(c, r[6]);
L_02706998: /* 6c47 */
    r[7] = 0x00000484u;
L_0270699c: /* a275 */
    hss_multiply(c, r[5], r[7], 0);
L_0270699e: /* a427 */
    r[7] = c->alr;
L_027069a0: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_027069a6: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_027069a8: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x027200a0u);
L_027069ae: /* 1d80 */
    hss_push(c, 0x027069b6u);
    r[7] = hss_add(c, r[7], r[4]); /* delay slot */
    hss_ActAttack(c, 0x02713ab2u);
    goto L_027069b6;
L_027069b4: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_027069b6: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_027069bc: /* 2e54 */
    r[4] = r[5];
L_027069be: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_027069c0: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027069c2: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_027069c4: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027069c6: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_027069c8: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_027069ce: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027069d0: /* 6c06 */
    r[6] = 0x00000000u;
L_027069d2: /* 3446 */
    hss_store8(r[4] + 0x00000010u, r[6]);
L_027069d6: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_027069dc: /* 2e54 */
    r[4] = r[5];
L_027069de: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_027069e0: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027069e2: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_027069e4: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027069e6: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_027069e8: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_027069ee: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027069f0: /* 3446 */
    hss_store8(r[4] + 0x00000001u, r[6]);
L_027069f4: /* 6c04 */
    r[4] = 0x00000000u;
L_027069f6: /* 38f4 */
    hss_store16(r[15] + 0x0271ca04u, r[4]);
L_027069fc: /* 6c14 */
    r[4] = 0x00000001u;
L_027069fe: /* 8001 */
    c->sp += 4;
L_02706a00: /* 0640 */
    c->sp += 4;
    return;
    hss_02706a02(c, 0x02706a02u); return;
}

/* C33 0x02706a02: unidentified routine. ABI state preserved. */
void hss_02706a02(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02706a02u: goto L_02706a02;
    case 0x02706a8au: goto L_02706a8a;
    case 0x02706a8eu: goto L_02706a8e;
    case 0x02706a92u: goto L_02706a92;
    case 0x02706a96u: goto L_02706a96;
    case 0x02706a9au: goto L_02706a9a;
    case 0x02706a9eu: goto L_02706a9e;
    case 0x02706aa2u: goto L_02706aa2;
    case 0x02706aa6u: goto L_02706aa6;
    case 0x02706aa8u: goto L_02706aa8;
    default: hss_fault(entry); return;
    }
L_02706a02: /* 0201 */
    hss_pushn(c, 1);
L_02706a04: /* 6ff1 */
    r[1] = 0x000000ffu;
L_02706a08: /* 24f4 */
    r[4] = hss_load8(r[15] + 0x0271cac3u);
L_02706a0e: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02706a10: /* 1911 */
    condition = hss_condition(c, 12);
    r[0] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02706a32; }
    goto L_02706a14;
L_02706a12: /* 6c00 */
    r[0] = 0x00000000u;
L_02706a14: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_02706a1a: /* 2e54 */
    r[4] = r[5];
L_02706a1c: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02706a1e: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02706a20: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02706a22: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02706a24: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02706a26: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_02706a2c: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02706a2e: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000000u);
L_02706a30: /* 1e3d */
    goto L_02706aaa;
L_02706a32: /* 6e76 */
    r[6] = 0x00000067u;
L_02706a36: /* 1c68 */
    hss_push(c, 0x02706a3cu);
    hss_02701d0a(c, 0x02701d0au);
L_02706a3c: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02706a3e: /* 1802 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02706a42; }
L_02706a40: /* 7410 */
    r[0] = r[0] | 0x00000001u; hss_nz(c, r[0]);
L_02706a42: /* 6e96 */
    r[6] = 0x00000069u;
L_02706a46: /* 1c60 */
    hss_push(c, 0x02706a4cu);
    hss_02701d0a(c, 0x02701d0au);
L_02706a4c: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02706a4e: /* 1802 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02706a52; }
L_02706a50: /* 7420 */
    r[0] = r[0] | 0x00000002u; hss_nz(c, r[0]);
L_02706a52: /* 6ec6 */
    r[6] = 0x0000006cu;
L_02706a56: /* 1c58 */
    hss_push(c, 0x02706a5cu);
    hss_02701d0a(c, 0x02701d0au);
L_02706a5c: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02706a5e: /* 1802 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02706a62; }
L_02706a60: /* 7440 */
    r[0] = r[0] | 0x00000004u; hss_nz(c, r[0]);
L_02706a62: /* 6ea6 */
    r[6] = 0x0000006au;
L_02706a66: /* 1c50 */
    hss_push(c, 0x02706a6cu);
    hss_02701d0a(c, 0x02701d0au);
L_02706a6c: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02706a6e: /* 1904 */
    condition = hss_condition(c, 12);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_02706a76; }
    goto L_02706a72;
L_02706a70: /* 2e04 */
    r[4] = r[0];
L_02706a72: /* 7480 */
    r[0] = r[0] | 0x00000008u; hss_nz(c, r[0]);
L_02706a74: /* 2e04 */
    r[4] = r[0];
L_02706a76: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_02706a78: /* 68b4 */
    hss_sub(c, r[4], 0x0000000bu);
L_02706a7a: /* 1117 */
    condition = hss_condition(c, 8);
    r[4] = r[4] << 2; hss_nz(c, r[4]); /* delay slot */
    if (condition) { goto L_02706aa8; }
    goto L_02706a7e;
L_02706a7c: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02706a7e: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271b694u);
L_02706a84: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02706a86: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_02706a88: /* 0684 */
    target = r[4] & 0x0ffffffeu;
    switch (target) {
    case 0x02706a02u: goto L_02706a02;
    case 0x02706a8au: goto L_02706a8a;
    case 0x02706a8eu: goto L_02706a8e;
    case 0x02706a92u: goto L_02706a92;
    case 0x02706a96u: goto L_02706a96;
    case 0x02706a9au: goto L_02706a9a;
    case 0x02706a9eu: goto L_02706a9e;
    case 0x02706aa2u: goto L_02706aa2;
    case 0x02706aa6u: goto L_02706aa6;
    case 0x02706aa8u: goto L_02706aa8;
    default: hss_dispatch(c, target); return;
    }
L_02706a8a: /* 1f0f */
    r[1] = 0x00000004u; /* delay slot */
    goto L_02706aa8;
L_02706a8c: /* 6c41 */
    r[1] = 0x00000004u;
L_02706a8e: /* 1f0d */
    r[1] = 0x00000002u; /* delay slot */
    goto L_02706aa8;
L_02706a90: /* 6c21 */
    r[1] = 0x00000002u;
L_02706a92: /* 1f0b */
    r[1] = 0x00000000u; /* delay slot */
    goto L_02706aa8;
L_02706a94: /* 6c01 */
    r[1] = 0x00000000u;
L_02706a96: /* 1f09 */
    r[1] = 0x00000006u; /* delay slot */
    goto L_02706aa8;
L_02706a98: /* 6c61 */
    r[1] = 0x00000006u;
L_02706a9a: /* 1f07 */
    r[1] = 0x00000003u; /* delay slot */
    goto L_02706aa8;
L_02706a9c: /* 6c31 */
    r[1] = 0x00000003u;
L_02706a9e: /* 1f05 */
    r[1] = 0x00000005u; /* delay slot */
    goto L_02706aa8;
L_02706aa0: /* 6c51 */
    r[1] = 0x00000005u;
L_02706aa2: /* 1f03 */
    r[1] = 0x00000001u; /* delay slot */
    goto L_02706aa8;
L_02706aa4: /* 6c11 */
    r[1] = 0x00000001u;
L_02706aa6: /* 6c71 */
    r[1] = 0x00000007u;
L_02706aa8: /* 2e14 */
    r[4] = r[1];
L_02706aaa: /* 0241 */
    hss_popn(c, 1);
L_02706aac: /* 0640 */
    c->sp += 4;
    return;
    hss_02706aae(c, 0x02706aaeu); return;
}

/* C33 0x02706aae: unidentified routine. ABI state preserved. */
void hss_02706aae(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02706aaeu: goto L_02706aae;
    default: hss_fault(entry); return;
    }
L_02706aae: /* 0200 */
    hss_pushn(c, 0);
L_02706ab0: /* 6c10 */
    r[0] = 0x00000001u;
L_02706ab2: /* 3cf0 */
    hss_store32(r[15] + 0x02771a10u, r[0]);
L_02706ab8: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271d340u);
L_02706abe: /* 6e88 */
    r[8] = 0x00000028u;
L_02706ac2: /* 1dbc */
    hss_push(c, 0x02706acau);
    r[7] = 0x00000000u; /* delay slot */
    hss_0271a43e(c, 0x0271a43eu);
    goto L_02706aca;
L_02706ac8: /* 6c07 */
    r[7] = 0x00000000u;
L_02706aca: /* 6c04 */
    r[4] = 0x00000000u;
L_02706acc: /* 3cf4 */
    hss_store32(r[15] + 0x0271d368u, r[4]);
L_02706ad2: /* 3cf4 */
    hss_store32(r[15] + 0x0271d374u, r[4]);
L_02706ad8: /* 3cf4 */
    hss_store32(r[15] + 0x0271d36cu, r[4]);
L_02706ade: /* 3cf4 */
    hss_store32(r[15] + 0x0271d370u, r[4]);
L_02706ae4: /* 3cf4 */
    hss_store32(r[15] + 0x02771a18u, r[4]);
L_02706aea: /* 2e04 */
    r[4] = r[0];
L_02706aec: /* 0240 */
    hss_popn(c, 0);
L_02706aee: /* 0640 */
    c->sp += 4;
    return;
    hss_GamDestroyMap(c, 0x02706af0u); return;
}

/* C33 0x02706af0: GamDestroyMap. ABI state preserved. */
void hss_GamDestroyMap(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02706af0u: goto L_02706af0;
    default: hss_fault(entry); return;
    }
L_02706af0: /* 0203 */
    hss_pushn(c, 3);
L_02706af2: /* 6c01 */
    r[1] = 0x00000000u;
L_02706af4: /* 22f3 */
    r[3] = hss_add(c, r[15], 0x027587c0u);
L_02706afa: /* 22f2 */
    r[2] = hss_add(c, r[15], 0x027587d4u);
L_02706b00: /* 6d84 */
    r[4] = 0x00000018u;
L_02706b02: /* a241 */
    hss_multiply(c, r[1], r[4], 0);
L_02706b04: /* a425 */
    r[5] = c->alr;
L_02706b06: /* 2e54 */
    r[4] = r[5];
L_02706b08: /* 2234 */
    r[4] = hss_add(c, r[4], r[3]);
L_02706b0a: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000011u);
L_02706b0e: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02706b10: /* 190c */
    condition = hss_condition(c, 12);
    r[0] = r[5]; /* delay slot */
    if (condition) { goto L_02706b28; }
    goto L_02706b14;
L_02706b12: /* 2e50 */
    r[0] = r[5];
L_02706b14: /* 2220 */
    r[0] = hss_add(c, r[0], r[2]);
L_02706b16: /* 3006 */
    r[6] = hss_load32(r[0] + 0x00000000u);
L_02706b18: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_02706b1a: /* 1908 */
    condition = hss_condition(c, 12);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_02706b2a; }
    goto L_02706b1e;
L_02706b1c: /* 2e14 */
    r[4] = r[1];
L_02706b1e: /* 1c97 */
    hss_push(c, 0x02706b24u);
    hss_02700450(c, 0x02700450u);
L_02706b24: /* 6c04 */
    r[4] = 0x00000000u;
L_02706b26: /* 3c04 */
    hss_store32(r[0] + 0x00000000u, r[4]);
L_02706b28: /* 2e14 */
    r[4] = r[1];
L_02706b2a: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02706b2c: /* a941 */
    r[1] = (int)(short)r[4];
L_02706b2e: /* 6b31 */
    hss_sub(c, r[1], 0x000001f3u);
L_02706b32: /* 0fe8 */
    condition = hss_condition(c, 7);
    r[4] = 0x00000018u; /* delay slot */
    if (condition) { goto L_02706b02; }
    goto L_02706b36;
L_02706b34: /* 6d84 */
    r[4] = 0x00000018u;
L_02706b36: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_02706b3c: /* 2e54 */
    r[4] = r[5];
L_02706b3e: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02706b40: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02706b42: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02706b44: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02706b46: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02706b48: /* 22f0 */
    r[0] = hss_add(c, r[15], 0x0271d38cu);
L_02706b4e: /* 2204 */
    r[4] = hss_add(c, r[4], r[0]);
L_02706b50: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_02706b52: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_02706b54: /* 1810 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02706b74; }
L_02706b56: /* 1c7b */
    hss_push(c, 0x02706b5cu);
    hss_02700450(c, 0x02700450u);
L_02706b5c: /* 24f4 */
    r[4] = hss_load8(r[15] + 0x0271cabfu);
L_02706b62: /* 2e45 */
    r[5] = r[4];
L_02706b64: /* 8c35 */
    r[5] = r[5] << 3; hss_nz(c, r[5]);
L_02706b66: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02706b68: /* 8c55 */
    r[5] = r[5] << 5; hss_nz(c, r[5]);
L_02706b6a: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02706b6c: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_02706b6e: /* 2205 */
    r[5] = hss_add(c, r[5], r[0]);
L_02706b70: /* 6c04 */
    r[4] = 0x00000000u;
L_02706b72: /* 3c54 */
    hss_store32(r[5] + 0x00000000u, r[4]);
L_02706b74: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271d368u);
L_02706b7a: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_02706b7c: /* 1906 */
    condition = hss_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02706b88; }
    goto L_02706b80;
L_02706b7e: /* 6c04 */
    r[4] = 0x00000000u;
L_02706b80: /* 1c66 */
    hss_push(c, 0x02706b86u);
    hss_02700450(c, 0x02700450u);
L_02706b86: /* 6c04 */
    r[4] = 0x00000000u;
L_02706b88: /* 3cf4 */
    hss_store32(r[15] + 0x0271d368u, r[4]);
L_02706b8e: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271d374u);
L_02706b94: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_02706b96: /* 1906 */
    condition = hss_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02706ba2; }
    goto L_02706b9a;
L_02706b98: /* 6c04 */
    r[4] = 0x00000000u;
L_02706b9a: /* 1c59 */
    hss_push(c, 0x02706ba0u);
    hss_02700450(c, 0x02700450u);
L_02706ba0: /* 6c04 */
    r[4] = 0x00000000u;
L_02706ba2: /* 3cf4 */
    hss_store32(r[15] + 0x0271d374u, r[4]);
L_02706ba8: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271d370u);
L_02706bae: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_02706bb0: /* 1906 */
    condition = hss_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02706bbc; }
    goto L_02706bb4;
L_02706bb2: /* 6c04 */
    r[4] = 0x00000000u;
L_02706bb4: /* 1c4c */
    hss_push(c, 0x02706bbau);
    hss_02700450(c, 0x02700450u);
L_02706bba: /* 6c04 */
    r[4] = 0x00000000u;
L_02706bbc: /* 3cf4 */
    hss_store32(r[15] + 0x0271d370u, r[4]);
L_02706bc2: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271d36cu);
L_02706bc8: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_02706bca: /* 1906 */
    condition = hss_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02706bd6; }
    goto L_02706bce;
L_02706bcc: /* 6c04 */
    r[4] = 0x00000000u;
L_02706bce: /* 1c3f */
    hss_push(c, 0x02706bd4u);
    hss_02700450(c, 0x02700450u);
L_02706bd4: /* 6c04 */
    r[4] = 0x00000000u;
L_02706bd6: /* 3cf4 */
    hss_store32(r[15] + 0x0271d36cu, r[4]);
L_02706bdc: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x02771a18u);
L_02706be2: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_02706be4: /* 1906 */
    condition = hss_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02706bf0; }
    goto L_02706be8;
L_02706be6: /* 6c04 */
    r[4] = 0x00000000u;
L_02706be8: /* 1c32 */
    hss_push(c, 0x02706beeu);
    hss_02700450(c, 0x02700450u);
L_02706bee: /* 6c04 */
    r[4] = 0x00000000u;
L_02706bf0: /* 3cf4 */
    hss_store32(r[15] + 0x02771a18u, r[4]);
L_02706bf6: /* 6c14 */
    r[4] = 0x00000001u;
L_02706bf8: /* 3cf4 */
    hss_store32(r[15] + 0x02771a10u, r[4]);
L_02706bfe: /* 0243 */
    hss_popn(c, 3);
L_02706c00: /* 0640 */
    c->sp += 4;
    return;
    hss_GamLoadScene(c, 0x02706c02u); return;
}

/* C33 0x02706c02: GamLoadScene. ABI state preserved. */
void hss_GamLoadScene(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02706c02u: goto L_02706c02;
    default: hss_fault(entry); return;
    }
L_02706c02: /* 0202 */
    hss_pushn(c, 2);
L_02706c04: /* 8401 */
    c->sp -= 4;
L_02706c06: /* ad60 */
    r[0] = (unsigned short)r[6];
L_02706c08: /* a971 */
    r[1] = (int)(short)r[7];
L_02706c0a: /* 6c14 */
    r[4] = 0x00000001u;
L_02706c0c: /* 34f4 */
    hss_store8(r[15] + 0x0271cac4u, r[4]);
L_02706c12: /* 1d4a */
    hss_push(c, 0x02706c1au);
    r[2] = (int)(short)r[8]; /* delay slot */
    hss_GamDrvReleaseObjLoad(c, 0x027060aau);
    goto L_02706c1a;
L_02706c18: /* a982 */
    r[2] = (int)(short)r[8];
L_02706c1a: /* 1c0b */
    hss_push(c, 0x02706c20u);
    hss_MagicRelease(c, 0x02713a34u);
L_02706c20: /* 1c00 */
    hss_push(c, 0x02706c26u);
    hss_LibReleaseAllRes(c, 0x02711e24u);
L_02706c26: /* 2e06 */
    r[6] = r[0];
L_02706c28: /* 2e17 */
    r[7] = r[1];
L_02706c2a: /* 1d2c */
    hss_push(c, 0x02706c32u);
    r[8] = r[2]; /* delay slot */
    hss_GamLoadMap(c, 0x02706c86u);
    goto L_02706c32;
L_02706c30: /* 2e28 */
    r[8] = r[2];
L_02706c32: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02706c34: /* 1926 */
    condition = hss_condition(c, 12);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_02706c80; }
    goto L_02706c38;
L_02706c36: /* 2e16 */
    r[6] = r[1];
L_02706c38: /* 1deb */
    hss_push(c, 0x02706c40u);
    r[7] = r[2]; /* delay slot */
    hss_GamSetShowParam(c, 0x02706e12u);
    goto L_02706c40;
L_02706c3e: /* 2e27 */
    r[7] = r[2];
L_02706c40: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02706c42: /* 181f */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02706c80; }
L_02706c44: /* 1cb0 */
    hss_push(c, 0x02706c4au);
    hss_GamStartScene(c, 0x02706da8u);
L_02706c4a: /* a944 */
    r[4] = (int)(short)r[4];
L_02706c4c: /* 2cf5 */
    r[5] = hss_load16(r[15] + 0x0271d350u);
L_02706c52: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02706c54: /* 63e4 */
    r[4] = hss_add(c, r[4], 0x000001feu);
L_02706c58: /* 6cf7 */
    r[7] = 0x0000270fu;
L_02706c5c: /* 1d9f */
    hss_push(c, 0x02706c64u);
    r[6] = (int)(short)r[4]; /* delay slot */
    hss_GraCreateGraph(c, 0x0270a99eu);
    goto L_02706c64;
L_02706c62: /* a946 */
    r[6] = (int)(short)r[4];
L_02706c64: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02706c66: /* 190d */
    condition = hss_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02706c80; }
    goto L_02706c6a;
L_02706c68: /* 6c04 */
    r[4] = 0x00000000u;
L_02706c6a: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02706c6c: /* 6ff6 */
    r[6] = 0xffffffffu;
L_02706c6e: /* 2e67 */
    r[7] = r[6];
L_02706c70: /* 2e18 */
    r[8] = r[1];
L_02706c72: /* 1d8e */
    hss_push(c, 0x02706c7au);
    r[9] = r[2]; /* delay slot */
    hss_GamChkTilState(c, 0x02707f92u);
    goto L_02706c7a;
L_02706c78: /* 2e29 */
    r[9] = r[2];
L_02706c7a: /* 1c49 */
    hss_push(c, 0x02706c80u);
    hss_GamObjInsGra(c, 0x02706f10u);
L_02706c80: /* 8001 */
    c->sp += 4;
L_02706c82: /* 0242 */
    hss_popn(c, 2);
L_02706c84: /* 0640 */
    c->sp += 4;
    return;
    hss_GamLoadMap(c, 0x02706c86u); return;
}

/* C33 0x02706c86: GamLoadMap. ABI state preserved. */
void hss_GamLoadMap(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02706c86u: goto L_02706c86;
    default: hss_fault(entry); return;
    }
L_02706c86: /* 0201 */
    hss_pushn(c, 1);
L_02706c88: /* 1d32 */
    hss_push(c, 0x02706c90u);
    r[0] = (unsigned short)r[6]; /* delay slot */
    hss_GamDestroyMap(c, 0x02706af0u);
    goto L_02706c90;
L_02706c8e: /* ad60 */
    r[0] = (unsigned short)r[6];
L_02706c90: /* 1d54 */
    hss_push(c, 0x02706c98u);
    r[6] = r[0]; /* delay slot */
    hss_LibGetResAddr(c, 0x02711f3cu);
    goto L_02706c98;
L_02706c96: /* 2e06 */
    r[6] = r[0];
L_02706c98: /* 2e41 */
    r[1] = r[4];
L_02706c9a: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_02706c9c: /* 1883 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02706da4; }
L_02706ca0: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271d340u);
L_02706ca6: /* 6e88 */
    r[8] = 0x00000028u;
L_02706caa: /* 1dc0 */
    hss_push(c, 0x02706cb2u);
    r[7] = r[1]; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02706cb2;
L_02706cb0: /* 2e17 */
    r[7] = r[1];
L_02706cb2: /* 38f0 */
    hss_store16(r[15] + 0x0271d340u, r[0]);
L_02706cb8: /* 2cf5 */
    r[5] = hss_load16(r[15] + 0x0271d348u);
L_02706cbe: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271d34au);
L_02706cc4: /* a645 */
    hss_multiply(c, r[5], r[4], 1);
L_02706cc6: /* a420 */
    r[0] = c->alr;
L_02706cc8: /* 8c20 */
    r[0] = r[0] << 2; hss_nz(c, r[0]);
L_02706cca: /* 196d */
    condition = hss_condition(c, 12);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_02706da4; }
    goto L_02706cce;
L_02706ccc: /* 2e04 */
    r[4] = r[0];
L_02706cce: /* 1db9 */
    hss_push(c, 0x02706cd6u);
    r[6] = r[0]; /* delay slot */
    hss_02700444(c, 0x02700444u);
    goto L_02706cd6;
L_02706cd4: /* 2e06 */
    r[6] = r[0];
L_02706cd6: /* 3cf4 */
    hss_store32(r[15] + 0x0271d368u, r[4]);
L_02706cdc: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02706cde: /* 1963 */
    condition = hss_condition(c, 12);
    r[7] = r[1]; /* delay slot */
    if (condition) { goto L_02706da4; }
    goto L_02706ce2;
L_02706ce0: /* 2e17 */
    r[7] = r[1];
L_02706ce2: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271d368u);
L_02706ce8: /* 6287 */
    r[7] = hss_add(c, r[7], 0x00000028u);
L_02706cea: /* 1da0 */
    hss_push(c, 0x02706cf2u);
    r[8] = r[0]; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02706cf2;
L_02706cf0: /* 2e08 */
    r[8] = r[0];
L_02706cf2: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271d350u);
L_02706cf8: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02706cfa: /* 1818 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02706d2a; }
L_02706cfc: /* 2e40 */
    r[0] = r[4];
L_02706cfe: /* 8c30 */
    r[0] = r[0] << 3; hss_nz(c, r[0]);
L_02706d00: /* 1da0 */
    hss_push(c, 0x02706d08u);
    r[6] = r[0]; /* delay slot */
    hss_02700444(c, 0x02700444u);
    goto L_02706d08;
L_02706d06: /* 2e06 */
    r[6] = r[0];
L_02706d08: /* 3cf4 */
    hss_store32(r[15] + 0x0271d374u, r[4]);
L_02706d0e: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02706d10: /* 194a */
    condition = hss_condition(c, 12);
    r[7] = r[1]; /* delay slot */
    if (condition) { goto L_02706da4; }
    goto L_02706d14;
L_02706d12: /* 2e17 */
    r[7] = r[1];
L_02706d14: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271d35cu);
L_02706d1a: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271d374u);
L_02706d20: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_02706d22: /* 1d84 */
    hss_push(c, 0x02706d2au);
    r[8] = r[0]; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02706d2a;
L_02706d28: /* 2e08 */
    r[8] = r[0];
L_02706d2a: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271d34eu);
L_02706d30: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02706d32: /* 1818 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02706d62; }
L_02706d34: /* 2e40 */
    r[0] = r[4];
L_02706d36: /* 8c30 */
    r[0] = r[0] << 3; hss_nz(c, r[0]);
L_02706d38: /* 1d84 */
    hss_push(c, 0x02706d40u);
    r[6] = r[0]; /* delay slot */
    hss_02700444(c, 0x02700444u);
    goto L_02706d40;
L_02706d3e: /* 2e06 */
    r[6] = r[0];
L_02706d40: /* 3cf4 */
    hss_store32(r[15] + 0x0271d370u, r[4]);
L_02706d46: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02706d48: /* 192e */
    condition = hss_condition(c, 12);
    r[7] = r[1]; /* delay slot */
    if (condition) { goto L_02706da4; }
    goto L_02706d4c;
L_02706d4a: /* 2e17 */
    r[7] = r[1];
L_02706d4c: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271d358u);
L_02706d52: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271d370u);
L_02706d58: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_02706d5a: /* 1d68 */
    hss_push(c, 0x02706d62u);
    r[8] = r[0]; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02706d62;
L_02706d60: /* 2e08 */
    r[8] = r[0];
L_02706d62: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271d34cu);
L_02706d68: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02706d6a: /* 191c */
    condition = hss_condition(c, 12);
    r[4] = 0x0000000cu; /* delay slot */
    if (condition) { goto L_02706da2; }
    goto L_02706d6e;
L_02706d6c: /* 6cc4 */
    r[4] = 0x0000000cu;
L_02706d6e: /* 2cf5 */
    r[5] = hss_load16(r[15] + 0x0271d34cu);
L_02706d74: /* a645 */
    hss_multiply(c, r[5], r[4], 1);
L_02706d76: /* a420 */
    r[0] = c->alr;
L_02706d78: /* 1d64 */
    hss_push(c, 0x02706d80u);
    r[6] = r[0]; /* delay slot */
    hss_02700444(c, 0x02700444u);
    goto L_02706d80;
L_02706d7e: /* 2e06 */
    r[6] = r[0];
L_02706d80: /* 3cf4 */
    hss_store32(r[15] + 0x0271d36cu, r[4]);
L_02706d86: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02706d88: /* 190e */
    condition = hss_condition(c, 12);
    r[7] = r[1]; /* delay slot */
    if (condition) { goto L_02706da4; }
    goto L_02706d8c;
L_02706d8a: /* 2e17 */
    r[7] = r[1];
L_02706d8c: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271d354u);
L_02706d92: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271d36cu);
L_02706d98: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_02706d9a: /* 1d48 */
    hss_push(c, 0x02706da2u);
    r[8] = r[0]; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02706da2;
L_02706da0: /* 2e08 */
    r[8] = r[0];
L_02706da2: /* 6c14 */
    r[4] = 0x00000001u;
L_02706da4: /* 0241 */
    hss_popn(c, 1);
L_02706da6: /* 0640 */
    c->sp += 4;
    return;
    hss_GamStartScene(c, 0x02706da8u); return;
}

/* C33 0x02706da8: GamStartScene. ABI state preserved. */
void hss_GamStartScene(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02706da8u: goto L_02706da8;
    default: hss_fault(entry); return;
    }
L_02706da8: /* 0201 */
    hss_pushn(c, 1);
L_02706daa: /* 6c00 */
    r[0] = 0x00000000u;
L_02706dac: /* 6d81 */
    r[1] = 0x00000018u;
L_02706dae: /* a210 */
    hss_multiply(c, r[0], r[1], 0);
L_02706db0: /* a426 */
    r[6] = c->alr;
L_02706db2: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x027587c0u);
L_02706db8: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_02706dba: /* 6c07 */
    r[7] = 0x00000000u;
L_02706dbc: /* 1d3f */
    hss_push(c, 0x02706dc4u);
    r[8] = 0x00000018u; /* delay slot */
    hss_0271a43e(c, 0x0271a43eu);
    goto L_02706dc4;
L_02706dc2: /* 6d88 */
    r[8] = 0x00000018u;
L_02706dc4: /* 2e04 */
    r[4] = r[0];
L_02706dc6: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02706dc8: /* a940 */
    r[0] = (int)(short)r[4];
L_02706dca: /* 6b30 */
    hss_sub(c, r[0], 0x000001f3u);
L_02706dce: /* 0ef0 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_02706dae; }
L_02706dd0: /* 6c00 */
    r[0] = 0x00000000u;
L_02706dd2: /* 6c41 */
    r[1] = 0x00000484u;
L_02706dd6: /* a210 */
    hss_multiply(c, r[0], r[1], 0);
L_02706dd8: /* a426 */
    r[6] = c->alr;
L_02706dda: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x027200a0u);
L_02706de0: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_02706de2: /* 6c07 */
    r[7] = 0x00000000u;
L_02706de4: /* 1d2b */
    hss_push(c, 0x02706decu);
    r[8] = r[1]; /* delay slot */
    hss_0271a43e(c, 0x0271a43eu);
    goto L_02706dec;
L_02706dea: /* 2e18 */
    r[8] = r[1];
L_02706dec: /* 2e04 */
    r[4] = r[0];
L_02706dee: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02706df0: /* a940 */
    r[0] = (int)(short)r[4];
L_02706df2: /* 6870 */
    hss_sub(c, r[0], 0x000000c7u);
L_02706df6: /* 0ef0 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_02706dd6; }
L_02706df8: /* 2cf6 */
    r[6] = hss_load16(r[15] + 0x0271d346u);
L_02706dfe: /* 1d86 */
    hss_push(c, 0x02706e06u);
    r[7] = 0x00000001u; /* delay slot */
    hss_GamExecStart(c, 0x02702b0eu);
    goto L_02706e06;
L_02706e04: /* 6c17 */
    r[7] = 0x00000001u;
L_02706e06: /* 1cae */
    hss_push(c, 0x02706e0cu);
    hss_GamInitEnemy(c, 0x02714766u);
L_02706e0c: /* a944 */
    r[4] = (int)(short)r[4];
L_02706e0e: /* 0241 */
    hss_popn(c, 1);
L_02706e10: /* 0640 */
    c->sp += 4;
    return;
    hss_GamSetShowParam(c, 0x02706e12u); return;
}

/* C33 0x02706e12: GamSetShowParam. ABI state preserved. */
void hss_GamSetShowParam(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02706e12u: goto L_02706e12;
    default: hss_fault(entry); return;
    }
L_02706e12: /* a966 */
    r[6] = (int)(short)r[6];
L_02706e14: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_02706e16: /* 0d07 */
    condition = hss_condition(c, 6);
    r[7] = (int)(short)r[7]; /* delay slot */
    if (condition) { goto L_02706e24; }
    goto L_02706e1a;
L_02706e18: /* a977 */
    r[7] = (int)(short)r[7];
L_02706e1a: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271d348u);
L_02706e20: /* 2a46 */
    hss_sub(c, r[6], r[4]);
L_02706e22: /* 0e0b */
    condition = hss_condition(c, 7);
    if (condition) { goto L_02706e38; }
L_02706e24: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271d348u);
L_02706e2a: /* 68c4 */
    hss_sub(c, r[4], 0x0000000cu);
L_02706e2c: /* 1105 */
    condition = hss_condition(c, 8);
    r[4] = hss_sub(c, r[4], 0x0000000du); /* delay slot */
    if (condition) { goto L_02706e36; }
    goto L_02706e30;
L_02706e2e: /* 64d4 */
    r[4] = hss_sub(c, r[4], 0x0000000du);
L_02706e30: /* 9014 */
    r[4] = (int)r[4] >> 1; hss_nz(c, r[4]);
L_02706e32: /* 1f03 */
    r[6] = (int)(short)r[4]; /* delay slot */
    goto L_02706e38;
L_02706e34: /* a946 */
    r[6] = (int)(short)r[4];
L_02706e36: /* 6c66 */
    r[6] = 0x00000006u;
L_02706e38: /* 6807 */
    hss_sub(c, r[7], 0x00000000u);
L_02706e3a: /* 0c06 */
    condition = hss_condition(c, 6);
    if (condition) { goto L_02706e46; }
L_02706e3c: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271d34au);
L_02706e42: /* 2a47 */
    hss_sub(c, r[7], r[4]);
L_02706e44: /* 0e0b */
    condition = hss_condition(c, 7);
    if (condition) { goto L_02706e5a; }
L_02706e46: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271d34au);
L_02706e4c: /* 6a14 */
    hss_sub(c, r[4], 0x00000021u);
L_02706e50: /* 1105 */
    condition = hss_condition(c, 8);
    r[7] = 0x00000011u; /* delay slot */
    if (condition) { goto L_02706e5a; }
    goto L_02706e54;
L_02706e52: /* 6d17 */
    r[7] = 0x00000011u;
L_02706e54: /* 6624 */
    r[4] = hss_sub(c, r[4], 0x00000022u);
L_02706e56: /* 9014 */
    r[4] = (int)r[4] >> 1; hss_nz(c, r[4]);
L_02706e58: /* a947 */
    r[7] = (int)(short)r[4];
L_02706e5a: /* 22f8 */
    r[8] = hss_add(c, r[15], 0x02771a02u);
L_02706e60: /* 22f9 */
    r[9] = hss_add(c, r[15], 0x02771a04u);
L_02706e66: /* 1c21 */
    hss_push(c, 0x02706e6cu);
    hss_GamCell2Pixel(c, 0x027026acu);
L_02706e6c: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_02706e72: /* 2e54 */
    r[4] = r[5];
L_02706e74: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02706e76: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02706e78: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02706e7a: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02706e7c: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02706e7e: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_02706e84: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02706e86: /* 2cf5 */
    r[5] = hss_load16(r[15] + 0x02771a02u);
L_02706e8c: /* 3845 */
    hss_store16(r[4] + 0x00000006u, r[5]);
L_02706e90: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_02706e96: /* 2e54 */
    r[4] = r[5];
L_02706e98: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02706e9a: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02706e9c: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02706e9e: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02706ea0: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02706ea2: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_02706ea8: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02706eaa: /* 2cf5 */
    r[5] = hss_load16(r[15] + 0x02771a04u);
L_02706eb0: /* 3845 */
    hss_store16(r[4] + 0x00000008u, r[5]);
L_02706eb4: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_02706eba: /* 2e54 */
    r[4] = r[5];
L_02706ebc: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02706ebe: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02706ec0: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02706ec2: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02706ec4: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02706ec6: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_02706ecc: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02706ece: /* 2c44 */
    r[4] = hss_load16(r[4] + 0x00000006u);
L_02706ed2: /* 2cf5 */
    r[5] = hss_load16(r[15] + 0x02771a0au);
L_02706ed8: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_02706eda: /* 38f4 */
    hss_store16(r[15] + 0x02771a02u, r[4]);
L_02706ee0: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_02706ee6: /* 2e54 */
    r[4] = r[5];
L_02706ee8: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02706eea: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02706eec: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02706eee: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02706ef0: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02706ef2: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_02706ef8: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02706efa: /* 2c44 */
    r[4] = hss_load16(r[4] + 0x00000008u);
L_02706efe: /* 2cf5 */
    r[5] = hss_load16(r[15] + 0x02771a0cu);
L_02706f04: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_02706f06: /* 38f4 */
    hss_store16(r[15] + 0x02771a04u, r[4]);
L_02706f0c: /* 6c14 */
    r[4] = 0x00000001u;
L_02706f0e: /* 0640 */
    c->sp += 4;
    return;
    hss_GamObjInsGra(c, 0x02706f10u); return;
}

/* C33 0x02706f10: GamObjInsGra. ABI state preserved. */
void hss_GamObjInsGra(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02706f10u: goto L_02706f10;
    default: hss_fault(entry); return;
    }
L_02706f10: /* 0203 */
    hss_pushn(c, 3);
L_02706f12: /* 8402 */
    c->sp -= 8;
L_02706f14: /* 2cf6 */
    r[6] = hss_load16(r[15] + 0x0271d350u);
L_02706f1a: /* 1d93 */
    hss_push(c, 0x02706f22u);
    r[6] = r[6] << 1; hss_nz(c, r[6]); /* delay slot */
    hss_02700444(c, 0x02700444u);
    goto L_02706f22;
L_02706f20: /* 8c16 */
    r[6] = r[6] << 1; hss_nz(c, r[6]);
L_02706f22: /* 3cf4 */
    hss_store32(r[15] + 0x02771a18u, r[4]);
L_02706f28: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02706f2a: /* 1b58 */
    condition = hss_condition(c, 13);
    r[2] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02706fda; }
    goto L_02706f2e;
L_02706f2c: /* 6c02 */
    r[2] = 0x00000000u;
L_02706f2e: /* 1e5d */
    goto L_027071ea;
L_02706f32: /* 1f5b */
    r[4] = r[1]; /* delay slot */
    goto L_027071ea;
L_02706f36: /* 2e14 */
    r[4] = r[1];
L_02706f38: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271d374u);
L_02706f3e: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02706f40: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02706f42: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x00000004u);
L_02706f46: /* 1cd7 */
    hss_push(c, 0x02706f4cu);
    hss_GamDrvGetObjLoad(c, 0x027060f8u);
L_02706f4c: /* 2e41 */
    r[1] = r[4];
L_02706f4e: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_02706f50: /* 19f1 */
    condition = hss_condition(c, 12);
    r[7] = r[2]; /* delay slot */
    if (condition) { goto L_02706f32; }
    goto L_02706f54;
L_02706f52: /* 2e27 */
    r[7] = r[2];
L_02706f54: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x02771a18u);
L_02706f5a: /* 8c17 */
    r[7] = r[7] << 1; hss_nz(c, r[7]);
L_02706f5c: /* 2e76 */
    r[6] = r[7];
L_02706f5e: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_02706f60: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271d374u);
L_02706f66: /* 2e24 */
    r[4] = r[2];
L_02706f68: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02706f6a: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02706f6c: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000006u);
L_02706f70: /* 3464 */
    hss_store8(r[6] + 0x00000000u, r[4]);
L_02706f72: /* 2414 */
    r[4] = hss_load8(r[1] + 0x0000000cu);
L_02706f76: /* 6814 */
    hss_sub(c, r[4], 0x00000001u);
L_02706f78: /* 1b0a */
    condition = hss_condition(c, 13);
    r[5] = r[2]; /* delay slot */
    if (condition) { goto L_02706f8c; }
    goto L_02706f7c;
L_02706f7a: /* 2e25 */
    r[5] = r[2];
L_02706f7c: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x02771a18u);
L_02706f82: /* 2e75 */
    r[5] = r[7];
L_02706f84: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02706f86: /* 6ff4 */
    r[4] = 0x000000ffu;
L_02706f8a: /* 1e0e */
    goto L_02706fa6;
L_02706f8c: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x02771a18u);
L_02706f92: /* 8c15 */
    r[5] = r[5] << 1; hss_nz(c, r[5]);
L_02706f94: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02706f96: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271d374u);
L_02706f9c: /* 2e24 */
    r[4] = r[2];
L_02706f9e: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02706fa0: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_02706fa2: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000007u);
L_02706fa6: /* 3454 */
    hss_store8(r[5] + 0x00000001u, r[4]);
L_02706faa: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271d374u);
L_02706fb0: /* 2e24 */
    r[4] = r[2];
L_02706fb2: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02706fb4: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02706fb6: /* 2c47 */
    r[7] = hss_load16(r[4] + 0x00000000u);
L_02706fb8: /* 2c48 */
    r[8] = hss_load16(r[4] + 0x00000002u);
L_02706fbc: /* 2e24 */
    r[4] = r[2];
L_02706fbe: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_02706fc0: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x02771a18u);
L_02706fc6: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02706fc8: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02706fca: /* 6c16 */
    r[6] = 0x00000001u;
L_02706fcc: /* 1d06 */
    hss_push(c, 0x02706fd4u);
    r[9] = r[1]; /* delay slot */
    hss_GraInsertVex(c, 0x0270abdcu);
    goto L_02706fd4;
L_02706fd2: /* 2e19 */
    r[9] = r[1];
L_02706fd4: /* 2e24 */
    r[4] = r[2];
L_02706fd6: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02706fd8: /* a942 */
    r[2] = (int)(short)r[4];
L_02706fda: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271d350u);
L_02706fe0: /* 2a42 */
    hss_sub(c, r[2], r[4]);
L_02706fe2: /* 0dab */
    condition = hss_condition(c, 6);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_02706f38; }
    goto L_02706fe6;
L_02706fe4: /* 2e24 */
    r[4] = r[2];
L_02706fe6: /* 6c02 */
    r[2] = 0x00000000u;
L_02706fe8: /* 6c43 */
    r[3] = 0x00000484u;
L_02706fec: /* a232 */
    hss_multiply(c, r[2], r[3], 0);
L_02706fee: /* a424 */
    r[4] = c->alr;
L_02706ff0: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_02706ff6: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02706ff8: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x0000000au);
L_02706ffc: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_02706ffe: /* 192b */
    condition = hss_condition(c, 12);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_02707054; }
    goto L_02707002;
L_02707000: /* 2e24 */
    r[4] = r[2];
L_02707002: /* 1c79 */
    hss_push(c, 0x02707008u);
    hss_GamDrvGetObjLoad(c, 0x027060f8u);
L_02707008: /* 2e41 */
    r[1] = r[4];
L_0270700a: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270700c: /* 19ee */
    condition = hss_condition(c, 12);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_027071ea; }
    goto L_02707012;
L_02707010: /* 2e14 */
    r[4] = r[1];
L_02707012: /* a232 */
    hss_multiply(c, r[2], r[3], 0);
L_02707014: /* a420 */
    r[0] = c->alr;
L_02707016: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271d378u);
L_0270701c: /* 2260 */
    r[0] = hss_add(c, r[0], r[6]);
L_0270701e: /* 2806 */
    r[6] = (int)(short)hss_load16(r[0] + 0x00000006u);
L_02707022: /* 2807 */
    r[7] = (int)(short)hss_load16(r[0] + 0x00000008u);
L_02707026: /* a418 */
    r[8] = c->sp;
L_02707028: /* 6048 */
    r[8] = hss_add(c, r[8], 0x00000004u);
L_0270702a: /* a419 */
    r[9] = c->sp;
L_0270702c: /* 1d55 */
    hss_push(c, 0x02707034u);
    r[9] = hss_add(c, r[9], 0x00000006u); /* delay slot */
    hss_GamPixel2Cell(c, 0x027026dau);
    goto L_02707034;
L_02707032: /* 6069 */
    r[9] = hss_add(c, r[9], 0x00000006u);
L_02707034: /* 4826 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000004u);
L_02707036: /* 4837 */
    r[7] = (int)(short)hss_load16(c->sp + 0x00000006u);
L_02707038: /* 1c18 */
    hss_push(c, 0x0270703eu);
    hss_GamSetObjIn(c, 0x02702a6cu);
L_0270703e: /* 4c27 */
    r[7] = hss_load16(c->sp + 0x00000004u);
L_02707040: /* 4c38 */
    r[8] = hss_load16(c->sp + 0x00000006u);
L_02707042: /* 5c00 */
    hss_store32(c->sp + 0x00000000u, r[0]);
L_02707044: /* 6c26 */
    r[6] = 0x00000002u;
L_02707046: /* 1dc9 */
    hss_push(c, 0x0270704eu);
    r[9] = r[1]; /* delay slot */
    hss_GraInsertVex(c, 0x0270abdcu);
    goto L_0270704e;
L_0270704c: /* 2e19 */
    r[9] = r[1];
L_0270704e: /* 3804 */
    hss_store16(r[0] + 0x00000004u, r[4]);
L_02707052: /* 2e24 */
    r[4] = r[2];
L_02707054: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02707056: /* a942 */
    r[2] = (int)(short)r[4];
L_02707058: /* 6892 */
    hss_sub(c, r[2], 0x00000009u);
L_0270705a: /* 0ec9 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_02706fec; }
L_0270705c: /* 6c02 */
    r[2] = 0x00000000u;
L_0270705e: /* 6c43 */
    r[3] = 0x00000484u;
L_02707062: /* a232 */
    hss_multiply(c, r[2], r[3], 0);
L_02707064: /* a424 */
    r[4] = c->alr;
L_02707066: /* 2e45 */
    r[5] = r[4];
L_02707068: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x027200a0u);
L_0270706e: /* 2265 */
    r[5] = hss_add(c, r[5], r[6]);
L_02707070: /* 2454 */
    r[4] = hss_load8(r[5] + 0x00000011u);
L_02707074: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02707076: /* 192d */
    condition = hss_condition(c, 12);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_027070d0; }
    goto L_0270707a;
L_02707078: /* 2e24 */
    r[4] = r[2];
L_0270707a: /* 2c56 */
    r[6] = hss_load16(r[5] + 0x0000000au);
L_0270707e: /* 1c3b */
    hss_push(c, 0x02707084u);
    hss_GamDrvGetObjLoad(c, 0x027060f8u);
L_02707084: /* 2e41 */
    r[1] = r[4];
L_02707086: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02707088: /* 19b0 */
    condition = hss_condition(c, 12);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_027071ea; }
    goto L_0270708e;
L_0270708c: /* 2e14 */
    r[4] = r[1];
L_0270708e: /* a232 */
    hss_multiply(c, r[2], r[3], 0);
L_02707090: /* a420 */
    r[0] = c->alr;
L_02707092: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x027200a0u);
L_02707098: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_0270709a: /* 2806 */
    r[6] = (int)(short)hss_load16(r[0] + 0x00000006u);
L_0270709e: /* 2807 */
    r[7] = (int)(short)hss_load16(r[0] + 0x00000008u);
L_027070a2: /* a418 */
    r[8] = c->sp;
L_027070a4: /* 6048 */
    r[8] = hss_add(c, r[8], 0x00000004u);
L_027070a6: /* a419 */
    r[9] = c->sp;
L_027070a8: /* 1d17 */
    hss_push(c, 0x027070b0u);
    r[9] = hss_add(c, r[9], 0x00000006u); /* delay slot */
    hss_GamPixel2Cell(c, 0x027026dau);
    goto L_027070b0;
L_027070ae: /* 6069 */
    r[9] = hss_add(c, r[9], 0x00000006u);
L_027070b0: /* 4826 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000004u);
L_027070b2: /* 4837 */
    r[7] = (int)(short)hss_load16(c->sp + 0x00000006u);
L_027070b4: /* 1cda */
    hss_push(c, 0x027070bau);
    hss_GamSetObjIn(c, 0x02702a6cu);
L_027070ba: /* 4c27 */
    r[7] = hss_load16(c->sp + 0x00000004u);
L_027070bc: /* 4c38 */
    r[8] = hss_load16(c->sp + 0x00000006u);
L_027070be: /* 5c00 */
    hss_store32(c->sp + 0x00000000u, r[0]);
L_027070c0: /* 6c26 */
    r[6] = 0x00000002u;
L_027070c2: /* 1d8b */
    hss_push(c, 0x027070cau);
    r[9] = r[1]; /* delay slot */
    hss_GraInsertVex(c, 0x0270abdcu);
    goto L_027070ca;
L_027070c8: /* 2e19 */
    r[9] = r[1];
L_027070ca: /* 3804 */
    hss_store16(r[0] + 0x00000004u, r[4]);
L_027070ce: /* 2e24 */
    r[4] = r[2];
L_027070d0: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_027070d2: /* a942 */
    r[2] = (int)(short)r[4];
L_027070d4: /* 6872 */
    hss_sub(c, r[2], 0x000000c7u);
L_027070d8: /* 0ec5 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_02707062; }
L_027070da: /* 6c02 */
    r[2] = 0x00000000u;
L_027070dc: /* 6d83 */
    r[3] = 0x00000018u;
L_027070de: /* a232 */
    hss_multiply(c, r[2], r[3], 0);
L_027070e0: /* a424 */
    r[4] = c->alr;
L_027070e2: /* 2e45 */
    r[5] = r[4];
L_027070e4: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x027587c0u);
L_027070ea: /* 2265 */
    r[5] = hss_add(c, r[5], r[6]);
L_027070ec: /* 2454 */
    r[4] = hss_load8(r[5] + 0x00000011u);
L_027070f0: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027070f2: /* 1936 */
    condition = hss_condition(c, 12);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_0270715e; }
    goto L_027070f6;
L_027070f4: /* 2e24 */
    r[4] = r[2];
L_027070f6: /* 2c56 */
    r[6] = hss_load16(r[5] + 0x0000000au);
L_027070fa: /* 1cfd */
    hss_push(c, 0x02707100u);
    hss_GamDrvGetObjLoad(c, 0x027060f8u);
L_02707100: /* 2e41 */
    r[1] = r[4];
L_02707102: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02707104: /* 1973 */
    condition = hss_condition(c, 12);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_027071ea; }
    goto L_02707108;
L_02707106: /* 2e14 */
    r[4] = r[1];
L_02707108: /* a232 */
    hss_multiply(c, r[2], r[3], 0);
L_0270710a: /* a420 */
    r[0] = c->alr;
L_0270710c: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x027587c0u);
L_02707112: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_02707114: /* 2806 */
    r[6] = (int)(short)hss_load16(r[0] + 0x00000006u);
L_02707118: /* 2807 */
    r[7] = (int)(short)hss_load16(r[0] + 0x00000008u);
L_0270711c: /* a418 */
    r[8] = c->sp;
L_0270711e: /* 6048 */
    r[8] = hss_add(c, r[8], 0x00000004u);
L_02707120: /* a419 */
    r[9] = c->sp;
L_02707122: /* 1dda */
    hss_push(c, 0x0270712au);
    r[9] = hss_add(c, r[9], 0x00000006u); /* delay slot */
    hss_GamPixel2Cell(c, 0x027026dau);
    goto L_0270712a;
L_02707128: /* 6069 */
    r[9] = hss_add(c, r[9], 0x00000006u);
L_0270712a: /* 2404 */
    r[4] = hss_load8(r[0] + 0x00000011u);
L_0270712e: /* 6814 */
    hss_sub(c, r[4], 0x00000001u);
L_02707130: /* 1a06 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0270713c; }
L_02707132: /* 4826 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000004u);
L_02707134: /* 4837 */
    r[7] = (int)(short)hss_load16(c->sp + 0x00000006u);
L_02707136: /* 1c99 */
    hss_push(c, 0x0270713cu);
    hss_GamSetObjIn(c, 0x02702a6cu);
L_0270713c: /* 4c27 */
    r[7] = hss_load16(c->sp + 0x00000004u);
L_0270713e: /* 4c38 */
    r[8] = hss_load16(c->sp + 0x00000006u);
L_02707140: /* a232 */
    hss_multiply(c, r[2], r[3], 0);
L_02707142: /* a420 */
    r[0] = c->alr;
L_02707144: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027587c0u);
L_0270714a: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_0270714c: /* 5c00 */
    hss_store32(c->sp + 0x00000000u, r[0]);
L_0270714e: /* 6c36 */
    r[6] = 0x00000003u;
L_02707150: /* 1d44 */
    hss_push(c, 0x02707158u);
    r[9] = r[1]; /* delay slot */
    hss_GraInsertVex(c, 0x0270abdcu);
    goto L_02707158;
L_02707156: /* 2e19 */
    r[9] = r[1];
L_02707158: /* 3804 */
    hss_store16(r[0] + 0x00000004u, r[4]);
L_0270715c: /* 2e24 */
    r[4] = r[2];
L_0270715e: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02707160: /* a942 */
    r[2] = (int)(short)r[4];
L_02707162: /* 6b32 */
    hss_sub(c, r[2], 0x000001f3u);
L_02707166: /* 0ebc */
    condition = hss_condition(c, 7);
    if (condition) { goto L_027070de; }
L_02707168: /* 2cf5 */
    r[5] = hss_load16(r[15] + 0x0271ce10u);
L_0270716e: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271d340u);
L_02707174: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_02707176: /* 1b3a */
    condition = hss_condition(c, 13);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_027071ea; }
    goto L_0270717a;
L_02707178: /* 6c14 */
    r[4] = 0x00000001u;
L_0270717a: /* 2cf5 */
    r[5] = hss_load16(r[15] + 0x0271ce12u);
L_02707180: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271d346u);
L_02707186: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_02707188: /* 1b31 */
    condition = hss_condition(c, 13);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_027071ea; }
    goto L_0270718c;
L_0270718a: /* 6c14 */
    r[4] = 0x00000001u;
L_0270718c: /* 1f1e */
    r[2] = 0x00000000u; /* delay slot */
    goto L_027071c8;
L_0270718e: /* 6c02 */
    r[2] = 0x00000000u;
L_02707190: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ce1cu);
L_02707196: /* 8c20 */
    r[0] = r[0] << 2; hss_nz(c, r[0]);
L_02707198: /* 2e06 */
    r[6] = r[0];
L_0270719a: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270719c: /* 2e64 */
    r[4] = r[6];
L_0270719e: /* 28f6 */
    r[6] = (int)(short)hss_load16(r[15] + 0x0271ce14u);
L_027071a4: /* 28f7 */
    r[7] = (int)(short)hss_load16(r[15] + 0x0271ce16u);
L_027071aa: /* 6ec8 */
    r[8] = 0x0000012cu;
L_027071ae: /* 3049 */
    r[9] = hss_load32(r[4] + 0x00000000u);
L_027071b0: /* 1c5b */
    hss_push(c, 0x027071b6u);
    hss_GdsAddMapGds(c, 0x0270fa6au);
L_027071b6: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ce1cu);
L_027071bc: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_027071be: /* 6c04 */
    r[4] = 0x00000000u;
L_027071c0: /* 3c04 */
    hss_store32(r[0] + 0x00000000u, r[4]);
L_027071c2: /* 2e24 */
    r[4] = r[2];
L_027071c4: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_027071c6: /* a942 */
    r[2] = (int)(short)r[4];
L_027071c8: /* 28f4 */
    r[4] = (int)(short)hss_load16(r[15] + 0x0271ce1au);
L_027071ce: /* 2a42 */
    hss_sub(c, r[2], r[4]);
L_027071d0: /* 0de0 */
    condition = hss_condition(c, 6);
    r[0] = r[2]; /* delay slot */
    if (condition) { goto L_02707190; }
    goto L_027071d4;
L_027071d2: /* 2e20 */
    r[0] = r[2];
L_027071d4: /* 6c04 */
    r[4] = 0x00000000u;
L_027071d6: /* 38f4 */
    hss_store16(r[15] + 0x0271ce1au, r[4]);
L_027071dc: /* 38f4 */
    hss_store16(r[15] + 0x0271ce10u, r[4]);
L_027071e2: /* 38f4 */
    hss_store16(r[15] + 0x0271ce12u, r[4]);
L_027071e8: /* 6c14 */
    r[4] = 0x00000001u;
L_027071ea: /* 8002 */
    c->sp += 8;
L_027071ec: /* 0243 */
    hss_popn(c, 3);
L_027071ee: /* 0640 */
    c->sp += 4;
    return;
    hss_GamShowMap(c, 0x027071f0u); return;
}

/* C33 0x027071f0: GamShowMap. ABI state preserved. */
void hss_GamShowMap(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027071f0u: goto L_027071f0;
    default: hss_fault(entry); return;
    }
L_027071f0: /* 8402 */
    c->sp -= 8;
L_027071f2: /* 1c83 */
    hss_push(c, 0x027071f8u);
    hss_027076fc(c, 0x027076fcu);
L_027071f8: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027071fa: /* 1a06 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02707206; }
L_027071fc: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x02771a10u);
L_02707202: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02707204: /* 180b */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270721a; }
L_02707206: /* 1cba */
    hss_push(c, 0x0270720cu);
    hss_GamShowMapLayer(c, 0x0270777eu);
L_0270720c: /* 6c04 */
    r[4] = 0x00000000u;
L_0270720e: /* 3cf4 */
    hss_store32(r[15] + 0x02771a10u, r[4]);
L_02707214: /* 3cf4 */
    hss_store32(r[15] + 0x02771a14u, r[4]);
L_0270721a: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271d338u);
L_02707220: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271d33cu);
L_02707226: /* 1c18 */
    hss_push(c, 0x0270722cu);
    hss_0270065a(c, 0x0270065au);
L_0270722c: /* 28f6 */
    r[6] = (int)(short)hss_load16(r[15] + 0x02771a02u);
L_02707232: /* 28f7 */
    r[7] = (int)(short)hss_load16(r[15] + 0x02771a04u);
L_02707238: /* 1cb8 */
    hss_push(c, 0x0270723eu);
    hss_GraBRefrashGraph(c, 0x000015acu);
L_0270723e: /* 1c5a */
    hss_push(c, 0x02707244u);
    hss_GamShowRState(c, 0x027072f6u);
L_02707244: /* 1c39 */
    hss_push(c, 0x0270724au);
    hss_GamShowActSay(c, 0x027072bau);
L_0270724a: /* 24f4 */
    r[4] = hss_load8(r[15] + 0x0271cabfu);
L_02707250: /* 2e45 */
    r[5] = r[4];
L_02707252: /* 8c35 */
    r[5] = r[5] << 3; hss_nz(c, r[5]);
L_02707254: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02707256: /* 8c55 */
    r[5] = r[5] << 5; hss_nz(c, r[5]);
L_02707258: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270725a: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_0270725c: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271d378u);
L_02707262: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02707264: /* 2c54 */
    r[4] = hss_load16(r[5] + 0x0000003au);
L_02707268: /* 7004 */
    r[4] = r[4] & 0x00008000u; hss_nz(c, r[4]);
L_0270726c: /* 190e */
    condition = hss_condition(c, 12);
    r[4] = 0x00000003u; /* delay slot */
    if (condition) { goto L_02707288; }
    goto L_02707270;
L_0270726e: /* 6c34 */
    r[4] = 0x00000003u;
L_02707270: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02707272: /* 6c07 */
    r[7] = 0x00000000u;
L_02707274: /* 5c17 */
    hss_store32(c->sp + 0x00000004u, r[7]);
L_02707276: /* 6c08 */
    r[8] = 0x00000140u;
L_0270727a: /* 6f09 */
    r[9] = 0x000000f0u;
L_0270727e: /* 1d9e */
    hss_push(c, 0x02707286u);
    r[6] = r[7]; /* delay slot */
    hss_027007be(c, 0x027007beu);
    goto L_02707286;
L_02707284: /* 2e76 */
    r[6] = r[7];
L_02707286: /* 1e08 */
    goto L_02707296;
L_02707288: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271d338u);
L_0270728e: /* 1de4 */
    hss_push(c, 0x02707296u);
    r[6] = 0x00000000u; /* delay slot */
    hss_0270065a(c, 0x0270065au);
    goto L_02707296;
L_02707294: /* 6c06 */
    r[6] = 0x00000000u;
L_02707296: /* 24f4 */
    r[4] = hss_load8(r[15] + 0x0271cac4u);
L_0270729c: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270729e: /* 180c */
    condition = hss_condition(c, 12);
    if (condition) { goto L_027072b6; }
L_027072a0: /* 2cf6 */
    r[6] = hss_load16(r[15] + 0x0271d346u);
L_027072a6: /* 1d32 */
    hss_push(c, 0x027072aeu);
    r[7] = 0x00000012u; /* delay slot */
    hss_GamExecStart(c, 0x02702b0eu);
    goto L_027072ae;
L_027072ac: /* 6d27 */
    r[7] = 0x00000012u;
L_027072ae: /* 6c04 */
    r[4] = 0x00000000u;
L_027072b0: /* 34f4 */
    hss_store8(r[15] + 0x0271cac4u, r[4]);
L_027072b6: /* 8002 */
    c->sp += 8;
L_027072b8: /* 0640 */
    c->sp += 4;
    return;
    hss_GamShowActSay(c, 0x027072bau); return;
}

/* C33 0x027072ba: GamShowActSay. ABI state preserved. */
void hss_GamShowActSay(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027072bau: goto L_027072ba;
    default: hss_fault(entry); return;
    }
L_027072ba: /* 0200 */
    hss_pushn(c, 0);
L_027072bc: /* 1f11 */
    r[0] = 0x00000000u; /* delay slot */
    goto L_027072de;
L_027072be: /* 6c00 */
    r[0] = 0x00000000u;
L_027072c0: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_027072c2: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x02771a1cu);
L_027072c8: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027072ca: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_027072cc: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271d338u);
L_027072d2: /* 1c99 */
    hss_push(c, 0x027072d8u);
    hss_GamActorExtSay(c, 0x02703e08u);
L_027072d8: /* 2e04 */
    r[4] = r[0];
L_027072da: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_027072dc: /* a140 */
    r[0] = (int)(signed char)r[4];
L_027072de: /* 20f4 */
    r[4] = (int)(signed char)hss_load8(r[15] + 0x0271cac1u);
L_027072e4: /* 2a40 */
    hss_sub(c, r[0], r[4]);
L_027072e6: /* 0ded */
    condition = hss_condition(c, 6);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_027072c0; }
    goto L_027072ea;
L_027072e8: /* 2e04 */
    r[4] = r[0];
L_027072ea: /* 6c04 */
    r[4] = 0x00000000u;
L_027072ec: /* 34f4 */
    hss_store8(r[15] + 0x0271cac1u, r[4]);
L_027072f2: /* 0240 */
    hss_popn(c, 0);
L_027072f4: /* 0640 */
    c->sp += 4;
    return;
    hss_GamShowRState(c, 0x027072f6u); return;
}

/* C33 0x027072f6: GamShowRState. ABI state preserved. */
void hss_GamShowRState(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027072f6u: goto L_027072f6;
    default: hss_fault(entry); return;
    }
L_027072f6: /* 0203 */
    hss_pushn(c, 3);
L_027072f8: /* 8404 */
    c->sp -= 16;
L_027072fa: /* 24f4 */
    r[4] = hss_load8(r[15] + 0x0271cabfu);
L_02707300: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_02707302: /* 2e45 */
    r[5] = r[4];
L_02707304: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02707306: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02707308: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_0270730a: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270730c: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270730e: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271d3d0u);
L_02707314: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_02707316: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_02707318: /* 2e54 */
    r[4] = r[5];
L_0270731a: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_0270731c: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270731e: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02707320: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02707322: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02707324: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d390u);
L_0270732a: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270732c: /* 5c34 */
    hss_store32(c->sp + 0x0000000cu, r[4]);
L_0270732e: /* 1d79 */
    hss_push(c, 0x02707336u);
    r[6] = 0x00000005u; /* delay slot */
    hss_ConGetRes(c, 0x02712424u);
    goto L_02707336;
L_02707334: /* 6c56 */
    r[6] = 0x00000005u;
L_02707336: /* 2e40 */
    r[0] = r[4];
L_02707338: /* 1d74 */
    hss_push(c, 0x02707340u);
    r[6] = 0x0000000cu; /* delay slot */
    hss_ConGetRes(c, 0x02712424u);
    goto L_02707340;
L_0270733e: /* 6cc6 */
    r[6] = 0x0000000cu;
L_02707340: /* 2e42 */
    r[2] = r[4];
L_02707342: /* 2807 */
    r[7] = (int)(short)hss_load16(r[0] + 0x00000000u);
L_02707344: /* 2808 */
    r[8] = (int)(short)hss_load16(r[0] + 0x00000002u);
L_02707348: /* 6c06 */
    r[6] = 0x00000000u;
L_0270734a: /* 5c06 */
    hss_store32(c->sp + 0x00000000u, r[6]);
L_0270734c: /* 30f9 */
    r[9] = hss_load32(r[15] + 0x0271d338u);
L_02707352: /* 1d7c */
    hss_push(c, 0x0270735au);
    r[6] = 0x00000002u; /* delay slot */
    hss_ConShowResPic(c, 0x0271244eu);
    goto L_0270735a;
L_02707358: /* 6c26 */
    r[6] = 0x00000002u;
L_0270735a: /* 5024 */
    r[4] = hss_load32(c->sp + 0x00000008u);
L_0270735c: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000010u);
L_02707360: /* 1caa */
    hss_push(c, 0x02707366u);
    hss_0271aeb8(c, 0x0271aeb8u);
L_02707366: /* 5025 */
    r[5] = hss_load32(c->sp + 0x00000008u);
L_02707368: /* 3056 */
    r[6] = hss_load32(r[5] + 0x0000000cu);
L_0270736c: /* 1da4 */
    hss_push(c, 0x02707374u);
    r[3] = r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02707374;
L_02707372: /* 2e43 */
    r[3] = r[4];
L_02707374: /* 2e36 */
    r[6] = r[3];
L_02707376: /* 1d3b */
    hss_push(c, 0x0270737eu);
    r[7] = r[4]; /* delay slot */
    hss_0271a9f0(c, 0x0271a9f0u);
    goto L_0270737e;
L_0270737c: /* 2e47 */
    r[7] = r[4];
L_0270737e: /* 2e43 */
    r[3] = r[4];
L_02707380: /* 2826 */
    r[6] = (int)(short)hss_load16(r[2] + 0x00000006u);
L_02707384: /* 2824 */
    r[4] = (int)(short)hss_load16(r[2] + 0x00000002u);
L_02707388: /* 1d58 */
    hss_push(c, 0x02707390u);
    r[6] = hss_sub(c, r[6], r[4]); /* delay slot */
    hss_0271ae3c(c, 0x0271ae3cu);
    goto L_02707390;
L_0270738e: /* 2646 */
    r[6] = hss_sub(c, r[6], r[4]);
L_02707390: /* 2e40 */
    r[0] = r[4];
L_02707392: /* 2e51 */
    r[1] = r[5];
L_02707394: /* 1de3 */
    hss_push(c, 0x0270739cu);
    r[6] = r[3]; /* delay slot */
    hss_0271ab5e(c, 0x0271ab5eu);
    goto L_0270739c;
L_0270739a: /* 2e36 */
    r[6] = r[3];
L_0270739c: /* 6c06 */
    r[6] = 0x00000000u;
L_0270739e: /* 6c07 */
    r[7] = 0x3ff00000u;
L_027073a4: /* 2e48 */
    r[8] = r[4];
L_027073a6: /* 2e59 */
    r[9] = r[5];
L_027073a8: /* 1c57 */
    hss_push(c, 0x027073aeu);
    hss_0271a45a(c, 0x0271a45au);
L_027073ae: /* 2e06 */
    r[6] = r[0];
L_027073b0: /* 2e17 */
    r[7] = r[1];
L_027073b2: /* 2e48 */
    r[8] = r[4];
L_027073b4: /* 2e59 */
    r[9] = r[5];
L_027073b6: /* 1cb8 */
    hss_push(c, 0x027073bcu);
    hss_0271af2a(c, 0x0271af2au);
L_027073bc: /* 2e46 */
    r[6] = r[4];
L_027073be: /* 2e57 */
    r[7] = r[5];
L_027073c0: /* 1cce */
    hss_push(c, 0x027073c6u);
    hss_0271ad60(c, 0x0271ad60u);
L_027073c6: /* a949 */
    r[9] = (int)(short)r[4];
L_027073c8: /* 2826 */
    r[6] = (int)(short)hss_load16(r[2] + 0x00000000u);
L_027073ca: /* 2827 */
    r[7] = (int)(short)hss_load16(r[2] + 0x00000002u);
L_027073ce: /* 2828 */
    r[8] = (int)(short)hss_load16(r[2] + 0x00000004u);
L_027073d2: /* 2c24 */
    r[4] = hss_load16(r[2] + 0x00000002u);
L_027073d6: /* 2249 */
    r[9] = hss_add(c, r[9], r[4]);
L_027073d8: /* 6c04 */
    r[4] = 0x00000000u;
L_027073da: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_027073dc: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271d338u);
L_027073e2: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_027073e4: /* 1d7a */
    hss_push(c, 0x027073ecu);
    r[9] = (int)(short)r[9]; /* delay slot */
    hss_027010dc(c, 0x027010dcu);
    goto L_027073ec;
L_027073ea: /* a999 */
    r[9] = (int)(short)r[9];
L_027073ec: /* 1d1a */
    hss_push(c, 0x027073f4u);
    r[6] = 0x00000006u; /* delay slot */
    hss_ConGetRes(c, 0x02712424u);
    goto L_027073f4;
L_027073f2: /* 6c66 */
    r[6] = 0x00000006u;
L_027073f4: /* 2e40 */
    r[0] = r[4];
L_027073f6: /* 1d15 */
    hss_push(c, 0x027073feu);
    r[6] = 0x0000000du; /* delay slot */
    hss_ConGetRes(c, 0x02712424u);
    goto L_027073fe;
L_027073fc: /* 6cd6 */
    r[6] = 0x0000000du;
L_027073fe: /* 2e42 */
    r[2] = r[4];
L_02707400: /* 2807 */
    r[7] = (int)(short)hss_load16(r[0] + 0x00000000u);
L_02707402: /* 2808 */
    r[8] = (int)(short)hss_load16(r[0] + 0x00000002u);
L_02707406: /* 6c05 */
    r[5] = 0x00000000u;
L_02707408: /* 5c05 */
    hss_store32(c->sp + 0x00000000u, r[5]);
L_0270740a: /* 30f9 */
    r[9] = hss_load32(r[15] + 0x0271d338u);
L_02707410: /* 1d1d */
    hss_push(c, 0x02707418u);
    r[6] = 0x00000003u; /* delay slot */
    hss_ConShowResPic(c, 0x0271244eu);
    goto L_02707418;
L_02707416: /* 6c36 */
    r[6] = 0x00000003u;
L_02707418: /* 5024 */
    r[4] = hss_load32(c->sp + 0x00000008u);
L_0270741a: /* 2846 */
    r[6] = (int)(short)hss_load16(r[4] + 0x00000016u);
L_0270741e: /* 1c4b */
    hss_push(c, 0x02707424u);
    hss_0271aeb8(c, 0x0271aeb8u);
L_02707424: /* 5025 */
    r[5] = hss_load32(c->sp + 0x00000008u);
L_02707426: /* 2856 */
    r[6] = (int)(short)hss_load16(r[5] + 0x00000014u);
L_0270742a: /* 1d45 */
    hss_push(c, 0x02707432u);
    r[3] = r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02707432;
L_02707430: /* 2e43 */
    r[3] = r[4];
L_02707432: /* 2e36 */
    r[6] = r[3];
L_02707434: /* 1ddc */
    hss_push(c, 0x0270743cu);
    r[7] = r[4]; /* delay slot */
    hss_0271a9f0(c, 0x0271a9f0u);
    goto L_0270743c;
L_0270743a: /* 2e47 */
    r[7] = r[4];
L_0270743c: /* 2e43 */
    r[3] = r[4];
L_0270743e: /* 2826 */
    r[6] = (int)(short)hss_load16(r[2] + 0x00000006u);
L_02707442: /* 2824 */
    r[4] = (int)(short)hss_load16(r[2] + 0x00000002u);
L_02707446: /* 1df9 */
    hss_push(c, 0x0270744eu);
    r[6] = hss_sub(c, r[6], r[4]); /* delay slot */
    hss_0271ae3c(c, 0x0271ae3cu);
    goto L_0270744e;
L_0270744c: /* 2646 */
    r[6] = hss_sub(c, r[6], r[4]);
L_0270744e: /* 2e40 */
    r[0] = r[4];
L_02707450: /* 2e51 */
    r[1] = r[5];
L_02707452: /* 1d84 */
    hss_push(c, 0x0270745au);
    r[6] = r[3]; /* delay slot */
    hss_0271ab5e(c, 0x0271ab5eu);
    goto L_0270745a;
L_02707458: /* 2e36 */
    r[6] = r[3];
L_0270745a: /* 6c06 */
    r[6] = 0x00000000u;
L_0270745c: /* 6c07 */
    r[7] = 0x3ff00000u;
L_02707462: /* 2e48 */
    r[8] = r[4];
L_02707464: /* 2e59 */
    r[9] = r[5];
L_02707466: /* 1cf8 */
    hss_push(c, 0x0270746cu);
    hss_0271a45a(c, 0x0271a45au);
L_0270746c: /* 2e06 */
    r[6] = r[0];
L_0270746e: /* 2e17 */
    r[7] = r[1];
L_02707470: /* 2e48 */
    r[8] = r[4];
L_02707472: /* 2e59 */
    r[9] = r[5];
L_02707474: /* 1c59 */
    hss_push(c, 0x0270747au);
    hss_0271af2a(c, 0x0271af2au);
L_0270747a: /* 2e46 */
    r[6] = r[4];
L_0270747c: /* 2e57 */
    r[7] = r[5];
L_0270747e: /* 1c6f */
    hss_push(c, 0x02707484u);
    hss_0271ad60(c, 0x0271ad60u);
L_02707484: /* a949 */
    r[9] = (int)(short)r[4];
L_02707486: /* 2826 */
    r[6] = (int)(short)hss_load16(r[2] + 0x00000000u);
L_02707488: /* 2827 */
    r[7] = (int)(short)hss_load16(r[2] + 0x00000002u);
L_0270748c: /* 2828 */
    r[8] = (int)(short)hss_load16(r[2] + 0x00000004u);
L_02707490: /* 2c24 */
    r[4] = hss_load16(r[2] + 0x00000002u);
L_02707494: /* 2249 */
    r[9] = hss_add(c, r[9], r[4]);
L_02707496: /* 6c04 */
    r[4] = 0x00000000u;
L_02707498: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_0270749a: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271d338u);
L_027074a0: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_027074a2: /* 1d1b */
    hss_push(c, 0x027074aau);
    r[9] = (int)(short)r[9]; /* delay slot */
    hss_027010dc(c, 0x027010dcu);
    goto L_027074aa;
L_027074a8: /* a999 */
    r[9] = (int)(short)r[9];
L_027074aa: /* 1dbb */
    hss_push(c, 0x027074b2u);
    r[6] = 0x00000004u; /* delay slot */
    hss_ConGetRes(c, 0x02712424u);
    goto L_027074b2;
L_027074b0: /* 6c46 */
    r[6] = 0x00000004u;
L_027074b2: /* 2e40 */
    r[0] = r[4];
L_027074b4: /* 2807 */
    r[7] = (int)(short)hss_load16(r[0] + 0x00000000u);
L_027074b6: /* 2808 */
    r[8] = (int)(short)hss_load16(r[0] + 0x00000002u);
L_027074ba: /* 6c16 */
    r[6] = 0x00000001u;
L_027074bc: /* 5c06 */
    hss_store32(c->sp + 0x00000000u, r[6]);
L_027074be: /* 30f9 */
    r[9] = hss_load32(r[15] + 0x0271d338u);
L_027074c4: /* 1cc3 */
    hss_push(c, 0x027074cau);
    hss_ConShowResPic(c, 0x0271244eu);
L_027074ca: /* 1dab */
    hss_push(c, 0x027074d2u);
    r[6] = 0x0000000au; /* delay slot */
    hss_ConGetRes(c, 0x02712424u);
    goto L_027074d2;
L_027074d0: /* 6ca6 */
    r[6] = 0x0000000au;
L_027074d2: /* 5025 */
    r[5] = hss_load32(c->sp + 0x00000008u);
L_027074d4: /* 2856 */
    r[6] = (int)(short)hss_load16(r[5] + 0x0000001au);
L_027074d8: /* 1dee */
    hss_push(c, 0x027074e0u);
    r[2] = r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_027074e0;
L_027074de: /* 2e42 */
    r[2] = r[4];
L_027074e0: /* 2e43 */
    r[3] = r[4];
L_027074e2: /* 5024 */
    r[4] = hss_load32(c->sp + 0x00000008u);
L_027074e4: /* 2846 */
    r[6] = (int)(short)hss_load16(r[4] + 0x00000018u);
L_027074e8: /* 1ce6 */
    hss_push(c, 0x027074eeu);
    hss_0271aeb8(c, 0x0271aeb8u);
L_027074ee: /* 2e36 */
    r[6] = r[3];
L_027074f0: /* 1d7e */
    hss_push(c, 0x027074f8u);
    r[7] = r[4]; /* delay slot */
    hss_0271a9f0(c, 0x0271a9f0u);
    goto L_027074f8;
L_027074f6: /* 2e47 */
    r[7] = r[4];
L_027074f8: /* 2e43 */
    r[3] = r[4];
L_027074fa: /* 2826 */
    r[6] = (int)(short)hss_load16(r[2] + 0x00000004u);
L_027074fe: /* 2824 */
    r[4] = (int)(short)hss_load16(r[2] + 0x00000000u);
L_02707500: /* 1dda */
    hss_push(c, 0x02707508u);
    r[6] = hss_sub(c, r[6], r[4]); /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02707508;
L_02707506: /* 2646 */
    r[6] = hss_sub(c, r[6], r[4]);
L_02707508: /* 2e46 */
    r[6] = r[4];
L_0270750a: /* 1d0e */
    hss_push(c, 0x02707512u);
    r[7] = r[3]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_02707512;
L_02707510: /* 2e37 */
    r[7] = r[3];
L_02707512: /* 1d63 */
    hss_push(c, 0x0270751au);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_0270751a;
L_02707518: /* 2e46 */
    r[6] = r[4];
L_0270751a: /* a949 */
    r[9] = (int)(short)r[4];
L_0270751c: /* 2c24 */
    r[4] = hss_load16(r[2] + 0x00000000u);
L_0270751e: /* 2e96 */
    r[6] = r[9];
L_02707520: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_02707522: /* 2827 */
    r[7] = (int)(short)hss_load16(r[2] + 0x00000002u);
L_02707526: /* 2828 */
    r[8] = (int)(short)hss_load16(r[2] + 0x00000004u);
L_0270752a: /* 2829 */
    r[9] = (int)(short)hss_load16(r[2] + 0x00000006u);
L_0270752e: /* 6c05 */
    r[5] = 0x00000000u;
L_02707530: /* 5c05 */
    hss_store32(c->sp + 0x00000000u, r[5]);
L_02707532: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271d338u);
L_02707538: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_0270753a: /* 1dcf */
    hss_push(c, 0x02707542u);
    r[6] = (int)(short)r[6]; /* delay slot */
    hss_027010dc(c, 0x027010dcu);
    goto L_02707542;
L_02707540: /* a966 */
    r[6] = (int)(short)r[6];
L_02707542: /* 1d6f */
    hss_push(c, 0x0270754au);
    r[6] = 0x0000000bu; /* delay slot */
    hss_ConGetRes(c, 0x02712424u);
    goto L_0270754a;
L_02707548: /* 6cb6 */
    r[6] = 0x0000000bu;
L_0270754a: /* 2e42 */
    r[2] = r[4];
L_0270754c: /* 5034 */
    r[4] = hss_load32(c->sp + 0x0000000cu);
L_0270754e: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000018u);
L_02707552: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_02707554: /* 0c06 */
    condition = hss_condition(c, 6);
    if (condition) { goto L_02707560; }
L_02707556: /* 1caf */
    hss_push(c, 0x0270755cu);
    hss_0271aeb8(c, 0x0271aeb8u);
L_0270755c: /* 1f13 */
    r[3] = r[4]; /* delay slot */
    goto L_02707582;
L_0270755e: /* 2e43 */
    r[3] = r[4];
L_02707560: /* 5035 */
    r[5] = hss_load32(c->sp + 0x0000000cu);
L_02707562: /* 3054 */
    r[4] = hss_load32(r[5] + 0x00000018u);
L_02707566: /* 2e46 */
    r[6] = r[4];
L_02707568: /* 7016 */
    r[6] = r[6] & 0x00000001u; hss_nz(c, r[6]);
L_0270756a: /* 8814 */
    r[4] = r[4] >> 1; hss_nz(c, r[4]);
L_0270756c: /* 1da4 */
    hss_push(c, 0x02707574u);
    r[6] = r[6] | r[4]; hss_nz(c, r[6]); /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02707574;
L_02707572: /* 3646 */
    r[6] = r[6] | r[4]; hss_nz(c, r[6]);
L_02707574: /* 2e43 */
    r[3] = r[4];
L_02707576: /* 2e36 */
    r[6] = r[3];
L_02707578: /* 1d79 */
    hss_push(c, 0x02707580u);
    r[7] = r[3]; /* delay slot */
    hss_0271a66e(c, 0x0271a66eu);
    goto L_02707580;
L_0270757e: /* 2e37 */
    r[7] = r[3];
L_02707580: /* 2e43 */
    r[3] = r[4];
L_02707582: /* 5034 */
    r[4] = hss_load32(c->sp + 0x0000000cu);
L_02707584: /* 3046 */
    r[6] = hss_load32(r[4] + 0x0000001cu);
L_02707588: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_0270758a: /* 0c06 */
    condition = hss_condition(c, 6);
    if (condition) { goto L_02707596; }
L_0270758c: /* 1c94 */
    hss_push(c, 0x02707592u);
    hss_0271aeb8(c, 0x0271aeb8u);
L_02707592: /* 1f12 */
    r[6] = r[3]; /* delay slot */
    goto L_027075b6;
L_02707594: /* 2e36 */
    r[6] = r[3];
L_02707596: /* 5035 */
    r[5] = hss_load32(c->sp + 0x0000000cu);
L_02707598: /* 3054 */
    r[4] = hss_load32(r[5] + 0x0000001cu);
L_0270759c: /* 2e46 */
    r[6] = r[4];
L_0270759e: /* 7016 */
    r[6] = r[6] & 0x00000001u; hss_nz(c, r[6]);
L_027075a0: /* 8814 */
    r[4] = r[4] >> 1; hss_nz(c, r[4]);
L_027075a2: /* 1d89 */
    hss_push(c, 0x027075aau);
    r[6] = r[6] | r[4]; hss_nz(c, r[6]); /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_027075aa;
L_027075a8: /* 3646 */
    r[6] = r[6] | r[4]; hss_nz(c, r[6]);
L_027075aa: /* 2e46 */
    r[6] = r[4];
L_027075ac: /* 1d5f */
    hss_push(c, 0x027075b4u);
    r[7] = r[4]; /* delay slot */
    hss_0271a66e(c, 0x0271a66eu);
    goto L_027075b4;
L_027075b2: /* 2e47 */
    r[7] = r[4];
L_027075b4: /* 2e36 */
    r[6] = r[3];
L_027075b6: /* 1d1b */
    hss_push(c, 0x027075beu);
    r[7] = r[4]; /* delay slot */
    hss_0271a9f0(c, 0x0271a9f0u);
    goto L_027075be;
L_027075bc: /* 2e47 */
    r[7] = r[4];
L_027075be: /* 2e43 */
    r[3] = r[4];
L_027075c0: /* 2820 */
    r[0] = (int)(short)hss_load16(r[2] + 0x00000004u);
L_027075c4: /* 2824 */
    r[4] = (int)(short)hss_load16(r[2] + 0x00000000u);
L_027075c6: /* 2e06 */
    r[6] = r[0];
L_027075c8: /* 1d76 */
    hss_push(c, 0x027075d0u);
    r[6] = hss_sub(c, r[6], r[4]); /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_027075d0;
L_027075ce: /* 2646 */
    r[6] = hss_sub(c, r[6], r[4]);
L_027075d0: /* 2e46 */
    r[6] = r[4];
L_027075d2: /* 1daa */
    hss_push(c, 0x027075dau);
    r[7] = r[3]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_027075da;
L_027075d8: /* 2e37 */
    r[7] = r[3];
L_027075da: /* 1dff */
    hss_push(c, 0x027075e2u);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_027075e2;
L_027075e0: /* 2e46 */
    r[6] = r[4];
L_027075e2: /* a949 */
    r[9] = (int)(short)r[4];
L_027075e4: /* 2c24 */
    r[4] = hss_load16(r[2] + 0x00000000u);
L_027075e6: /* 2e96 */
    r[6] = r[9];
L_027075e8: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_027075ea: /* 2827 */
    r[7] = (int)(short)hss_load16(r[2] + 0x00000002u);
L_027075ee: /* 2829 */
    r[9] = (int)(short)hss_load16(r[2] + 0x00000006u);
L_027075f2: /* 6c02 */
    r[2] = 0x00000000u;
L_027075f4: /* 5c02 */
    hss_store32(c->sp + 0x00000000u, r[2]);
L_027075f6: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271d338u);
L_027075fc: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_027075fe: /* a966 */
    r[6] = (int)(short)r[6];
L_02707600: /* 1d6c */
    hss_push(c, 0x02707608u);
    r[8] = r[0]; /* delay slot */
    hss_027010dc(c, 0x027010dcu);
    goto L_02707608;
L_02707606: /* 2e08 */
    r[8] = r[0];
L_02707608: /* 1d0c */
    hss_push(c, 0x02707610u);
    r[6] = 0x00000008u; /* delay slot */
    hss_ConGetRes(c, 0x02712424u);
    goto L_02707610;
L_0270760e: /* 6c86 */
    r[6] = 0x00000008u;
L_02707610: /* 2e40 */
    r[0] = r[4];
L_02707612: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cdecu);
L_02707618: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270761a: /* 1811 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270763c; }
L_0270761c: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_0270761e: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02707620: /* 180e */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270763c; }
L_02707622: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x0000001au);
L_02707626: /* 2808 */
    r[8] = (int)(short)hss_load16(r[0] + 0x00000000u);
L_02707628: /* 2809 */
    r[9] = (int)(short)hss_load16(r[0] + 0x00000002u);
L_0270762c: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271d338u);
L_02707632: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02707634: /* 1dbf */
    hss_push(c, 0x0270763cu);
    r[7] = r[2]; /* delay slot */
    hss_LibShowRes(c, 0x027121b6u);
    goto L_0270763c;
L_0270763a: /* 2e27 */
    r[7] = r[2];
L_0270763c: /* 1df2 */
    hss_push(c, 0x02707644u);
    r[6] = 0x00000009u; /* delay slot */
    hss_ConGetRes(c, 0x02712424u);
    goto L_02707644;
L_02707642: /* 6c96 */
    r[6] = 0x00000009u;
L_02707644: /* 2e40 */
    r[0] = r[4];
L_02707646: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cdfcu);
L_0270764c: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270764e: /* 1811 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02707670; }
L_02707650: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_02707652: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02707654: /* 180e */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02707670; }
L_02707656: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x0000001au);
L_0270765a: /* 2808 */
    r[8] = (int)(short)hss_load16(r[0] + 0x00000000u);
L_0270765c: /* 2809 */
    r[9] = (int)(short)hss_load16(r[0] + 0x00000002u);
L_02707660: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271d338u);
L_02707666: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02707668: /* 1da5 */
    hss_push(c, 0x02707670u);
    r[7] = 0x00000000u; /* delay slot */
    hss_LibShowRes(c, 0x027121b6u);
    goto L_02707670;
L_0270766e: /* 6c07 */
    r[7] = 0x00000000u;
L_02707670: /* 5024 */
    r[4] = hss_load32(c->sp + 0x00000008u);
L_02707672: /* 2046 */
    r[6] = (int)(signed char)hss_load8(r[4] + 0x00000022u);
L_02707676: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_02707678: /* 0c39 */
    condition = hss_condition(c, 6);
    if (condition) { goto L_027076ea; }
L_0270767a: /* 24f4 */
    r[4] = hss_load8(r[15] + 0x0271cabfu);
L_02707680: /* 2e45 */
    r[5] = r[4];
L_02707682: /* 8c35 */
    r[5] = r[5] << 3; hss_nz(c, r[5]);
L_02707684: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02707686: /* 8c55 */
    r[5] = r[5] << 5; hss_nz(c, r[5]);
L_02707688: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270768a: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_0270768c: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271d378u);
L_02707692: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02707694: /* 2454 */
    r[4] = hss_load8(r[5] + 0x00000098u);
L_02707698: /* 2a46 */
    hss_sub(c, r[6], r[4]);
L_0270769a: /* 0a28 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_027076ea; }
L_0270769c: /* 1dc2 */
    hss_push(c, 0x027076a4u);
    r[6] = 0x00000007u; /* delay slot */
    hss_ConGetRes(c, 0x02712424u);
    goto L_027076a4;
L_027076a2: /* 6c76 */
    r[6] = 0x00000007u;
L_027076a4: /* 2e40 */
    r[0] = r[4];
L_027076a6: /* 5025 */
    r[5] = hss_load32(c->sp + 0x00000008u);
L_027076a8: /* 2054 */
    r[4] = (int)(signed char)hss_load8(r[5] + 0x00000022u);
L_027076ac: /* 2e45 */
    r[5] = r[4];
L_027076ae: /* 8c15 */
    r[5] = r[5] << 1; hss_nz(c, r[5]);
L_027076b0: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_027076b2: /* 8c45 */
    r[5] = r[5] << 4; hss_nz(c, r[5]);
L_027076b4: /* 24f6 */
    r[6] = hss_load8(r[15] + 0x0271cabfu);
L_027076ba: /* 2e64 */
    r[4] = r[6];
L_027076bc: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_027076be: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_027076c0: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_027076c2: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_027076c4: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_027076c6: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_027076c8: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271d378u);
L_027076ce: /* 2265 */
    r[5] = hss_add(c, r[5], r[6]);
L_027076d0: /* 2c56 */
    r[6] = hss_load16(r[5] + 0x000000c4u);
L_027076d4: /* 2808 */
    r[8] = (int)(short)hss_load16(r[0] + 0x00000000u);
L_027076d6: /* 2809 */
    r[9] = (int)(short)hss_load16(r[0] + 0x00000002u);
L_027076da: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271d338u);
L_027076e0: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_027076e2: /* 1d68 */
    hss_push(c, 0x027076eau);
    r[7] = 0x00000000u; /* delay slot */
    hss_LibShowRes(c, 0x027121b6u);
    goto L_027076ea;
L_027076e8: /* 6c07 */
    r[7] = 0x00000000u;
L_027076ea: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271d338u);
L_027076f0: /* 1c43 */
    hss_push(c, 0x027076f6u);
    hss_GamDrvLifeEffPt(c, 0x0270437au);
L_027076f6: /* 8004 */
    c->sp += 16;
L_027076f8: /* 0243 */
    hss_popn(c, 3);
L_027076fa: /* 0640 */
    c->sp += 4;
    return;
    hss_027076fc(c, 0x027076fcu); return;
}

/* C33 0x027076fc: unidentified routine. ABI state preserved. */
void hss_027076fc(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027076fcu: goto L_027076fc;
    default: hss_fault(entry); return;
    }
L_027076fc: /* 28f6 */
    r[6] = (int)(short)hss_load16(r[15] + 0x02771a02u);
L_02707702: /* 28f7 */
    r[7] = (int)(short)hss_load16(r[15] + 0x02771a04u);
L_02707708: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_0270770e: /* 2e54 */
    r[4] = r[5];
L_02707710: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02707712: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02707714: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02707716: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02707718: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270771a: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_02707720: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02707722: /* 2c44 */
    r[4] = hss_load16(r[4] + 0x00000006u);
L_02707726: /* 2cf5 */
    r[5] = hss_load16(r[15] + 0x02771a0au);
L_0270772c: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_0270772e: /* 38f4 */
    hss_store16(r[15] + 0x02771a02u, r[4]);
L_02707734: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_0270773a: /* 2e54 */
    r[4] = r[5];
L_0270773c: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_0270773e: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02707740: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02707742: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02707744: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02707746: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_0270774c: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270774e: /* 2c44 */
    r[4] = hss_load16(r[4] + 0x00000008u);
L_02707752: /* 2cf5 */
    r[5] = hss_load16(r[15] + 0x02771a0cu);
L_02707758: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_0270775a: /* 38f4 */
    hss_store16(r[15] + 0x02771a04u, r[4]);
L_02707760: /* 28f4 */
    r[4] = (int)(short)hss_load16(r[15] + 0x02771a02u);
L_02707766: /* 2a46 */
    hss_sub(c, r[6], r[4]);
L_02707768: /* 1b08 */
    condition = hss_condition(c, 13);
    r[5] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02707778; }
    goto L_0270776c;
L_0270776a: /* 6c05 */
    r[5] = 0x00000000u;
L_0270776c: /* 28f4 */
    r[4] = (int)(short)hss_load16(r[15] + 0x02771a04u);
L_02707772: /* 2a47 */
    hss_sub(c, r[7], r[4]);
L_02707774: /* 1904 */
    condition = hss_condition(c, 12);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_0270777c; }
    goto L_02707778;
L_02707776: /* 2e54 */
    r[4] = r[5];
L_02707778: /* 6c15 */
    r[5] = 0x00000001u;
L_0270777a: /* 2e54 */
    r[4] = r[5];
L_0270777c: /* 0640 */
    c->sp += 4;
    return;
    hss_GamShowMapLayer(c, 0x0270777eu); return;
}

/* C33 0x0270777e: GamShowMapLayer. ABI state preserved. */
void hss_GamShowMapLayer(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270777eu: goto L_0270777e;
    default: hss_fault(entry); return;
    }
L_0270777e: /* 0203 */
    hss_pushn(c, 3);
L_02707780: /* 8402 */
    c->sp -= 8;
L_02707782: /* 28f6 */
    r[6] = (int)(short)hss_load16(r[15] + 0x02771a02u);
L_02707788: /* 28f7 */
    r[7] = (int)(short)hss_load16(r[15] + 0x02771a04u);
L_0270778e: /* a418 */
    r[8] = c->sp;
L_02707790: /* 6048 */
    r[8] = hss_add(c, r[8], 0x00000004u);
L_02707792: /* a419 */
    r[9] = c->sp;
L_02707794: /* 1da1 */
    hss_push(c, 0x0270779cu);
    r[9] = hss_add(c, r[9], 0x00000006u); /* delay slot */
    hss_GamPixel2Cell(c, 0x027026dau);
    goto L_0270779c;
L_0270779a: /* 6069 */
    r[9] = hss_add(c, r[9], 0x00000006u);
L_0270779c: /* 4c24 */
    r[4] = hss_load16(c->sp + 0x00000004u);
L_0270779e: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_027077a0: /* 5824 */
    hss_store16(c->sp + 0x00000004u, r[4]);
L_027077a2: /* 4c34 */
    r[4] = hss_load16(c->sp + 0x00000006u);
L_027077a4: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_027077a6: /* 5834 */
    hss_store16(c->sp + 0x00000006u, r[4]);
L_027077a8: /* 4822 */
    r[2] = (int)(short)hss_load16(c->sp + 0x00000004u);
L_027077aa: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x02771a10u);
L_027077b0: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027077b2: /* 1811 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_027077d4; }
L_027077b4: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271d338u);
L_027077ba: /* 1cb5 */
    hss_push(c, 0x027077c0u);
    hss_02700928(c, 0x02700928u);
L_027077c0: /* 4c28 */
    r[8] = hss_load16(c->sp + 0x00000004u);
L_027077c2: /* 60d8 */
    r[8] = hss_add(c, r[8], 0x0000000du);
L_027077c4: /* 4c39 */
    r[9] = hss_load16(c->sp + 0x00000006u);
L_027077c6: /* 6229 */
    r[9] = hss_add(c, r[9], 0x00000022u);
L_027077c8: /* 4826 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000004u);
L_027077ca: /* 4837 */
    r[7] = (int)(short)hss_load16(c->sp + 0x00000006u);
L_027077cc: /* a988 */
    r[8] = (int)(short)r[8];
L_027077ce: /* 1fa9 */
    r[9] = (int)(short)r[9]; /* delay slot */
    goto L_02707922;
L_027077d2: /* a999 */
    r[9] = (int)(short)r[9];
L_027077d4: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271d338u);
L_027077da: /* 1ca5 */
    hss_push(c, 0x027077e0u);
    hss_02700928(c, 0x02700928u);
L_027077e0: /* 2cf6 */
    r[6] = hss_load16(r[15] + 0x02771a06u);
L_027077e6: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x02771a02u);
L_027077ec: /* 2646 */
    r[6] = hss_sub(c, r[6], r[4]);
L_027077ee: /* 2cf7 */
    r[7] = hss_load16(r[15] + 0x02771a08u);
L_027077f4: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x02771a04u);
L_027077fa: /* 2647 */
    r[7] = hss_sub(c, r[7], r[4]);
L_027077fc: /* a966 */
    r[6] = (int)(short)r[6];
L_027077fe: /* 30f8 */
    r[8] = hss_load32(r[15] + 0x0271d338u);
L_02707804: /* 30f9 */
    r[9] = hss_load32(r[15] + 0x0271d33cu);
L_0270780a: /* 1d6a */
    hss_push(c, 0x02707812u);
    r[7] = (int)(short)r[7]; /* delay slot */
    hss_027006e2(c, 0x027006e2u);
    goto L_02707812;
L_02707810: /* a977 */
    r[7] = (int)(short)r[7];
L_02707812: /* 28f5 */
    r[5] = (int)(short)hss_load16(r[15] + 0x02771a04u);
L_02707818: /* 28f4 */
    r[4] = (int)(short)hss_load16(r[15] + 0x02771a08u);
L_0270781e: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_02707820: /* 0a0f */
    condition = hss_condition(c, 5);
    if (condition) { goto L_0270783e; }
L_02707822: /* 28f5 */
    r[5] = (int)(short)hss_load16(r[15] + 0x02771a02u);
L_02707828: /* 28f4 */
    r[4] = (int)(short)hss_load16(r[15] + 0x02771a06u);
L_0270782e: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_02707830: /* 186f */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270790e; }
L_02707832: /* 28f5 */
    r[5] = (int)(short)hss_load16(r[15] + 0x02771a04u);
L_02707838: /* 28f4 */
    r[4] = (int)(short)hss_load16(r[15] + 0x02771a08u);
L_0270783e: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_02707840: /* 0e0c */
    condition = hss_condition(c, 7);
    if (condition) { goto L_02707858; }
L_02707842: /* 28f5 */
    r[5] = (int)(short)hss_load16(r[15] + 0x02771a02u);
L_02707848: /* 28f4 */
    r[4] = (int)(short)hss_load16(r[15] + 0x02771a06u);
L_0270784e: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_02707850: /* 1a0a */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02707864; }
L_02707852: /* 4c24 */
    r[4] = hss_load16(c->sp + 0x00000004u);
L_02707854: /* 1f55 */
    r[4] = hss_add(c, r[4], 0x0000000du); /* delay slot */
    goto L_027078fe;
L_02707856: /* 60d4 */
    r[4] = hss_add(c, r[4], 0x0000000du);
L_02707858: /* 28f5 */
    r[5] = (int)(short)hss_load16(r[15] + 0x02771a02u);
L_0270785e: /* 28f4 */
    r[4] = (int)(short)hss_load16(r[15] + 0x02771a06u);
L_02707864: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_02707866: /* 0a21 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_027078a8; }
L_02707868: /* 4c24 */
    r[4] = hss_load16(c->sp + 0x00000004u);
L_0270786a: /* 6034 */
    r[4] = hss_add(c, r[4], 0x00000003u);
L_0270786c: /* a941 */
    r[1] = (int)(short)r[4];
L_0270786e: /* 4c34 */
    r[4] = hss_load16(c->sp + 0x00000006u);
L_02707870: /* 6224 */
    r[4] = hss_add(c, r[4], 0x00000022u);
L_02707872: /* a940 */
    r[0] = (int)(short)r[4];
L_02707874: /* 28f5 */
    r[5] = (int)(short)hss_load16(r[15] + 0x02771a04u);
L_0270787a: /* 28f4 */
    r[4] = (int)(short)hss_load16(r[15] + 0x02771a08u);
L_02707880: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_02707882: /* 194c */
    condition = hss_condition(c, 12);
    r[8] = r[1]; /* delay slot */
    if (condition) { goto L_0270791a; }
    goto L_02707886;
L_02707884: /* 2e18 */
    r[8] = r[1];
L_02707886: /* 4826 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000004u);
L_02707888: /* 4837 */
    r[7] = (int)(short)hss_load16(c->sp + 0x00000006u);
L_0270788a: /* 1d1e */
    hss_push(c, 0x02707892u);
    r[9] = r[0]; /* delay slot */
    hss_GamShowMapArea(c, 0x02707acau);
    goto L_02707892;
L_02707890: /* 2e09 */
    r[9] = r[0];
L_02707892: /* 28f5 */
    r[5] = (int)(short)hss_load16(r[15] + 0x02771a04u);
L_02707898: /* 28f4 */
    r[4] = (int)(short)hss_load16(r[15] + 0x02771a08u);
L_0270789e: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_027078a0: /* 0e37 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_0270790e; }
L_027078a2: /* 4c24 */
    r[4] = hss_load16(c->sp + 0x00000004u);
L_027078a4: /* 1f2d */
    r[4] = hss_add(c, r[4], 0x0000000du); /* delay slot */
    goto L_027078fe;
L_027078a6: /* 60d4 */
    r[4] = hss_add(c, r[4], 0x0000000du);
L_027078a8: /* 28f5 */
    r[5] = (int)(short)hss_load16(r[15] + 0x02771a02u);
L_027078ae: /* 28f4 */
    r[4] = (int)(short)hss_load16(r[15] + 0x02771a06u);
L_027078b4: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_027078b6: /* 0e32 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_0270791a; }
L_027078b8: /* 4c24 */
    r[4] = hss_load16(c->sp + 0x00000004u);
L_027078ba: /* 60e4 */
    r[4] = hss_add(c, r[4], 0x0000000eu);
L_027078bc: /* a941 */
    r[1] = (int)(short)r[4];
L_027078be: /* 4c34 */
    r[4] = hss_load16(c->sp + 0x00000006u);
L_027078c0: /* 6224 */
    r[4] = hss_add(c, r[4], 0x00000022u);
L_027078c2: /* a940 */
    r[0] = (int)(short)r[4];
L_027078c4: /* 2e14 */
    r[4] = r[1];
L_027078c6: /* 6444 */
    r[4] = hss_sub(c, r[4], 0x00000004u);
L_027078c8: /* 5824 */
    hss_store16(c->sp + 0x00000004u, r[4]);
L_027078ca: /* 28f5 */
    r[5] = (int)(short)hss_load16(r[15] + 0x02771a04u);
L_027078d0: /* 28f4 */
    r[4] = (int)(short)hss_load16(r[15] + 0x02771a08u);
L_027078d6: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_027078d8: /* 1921 */
    condition = hss_condition(c, 12);
    r[8] = r[1]; /* delay slot */
    if (condition) { goto L_0270791a; }
    goto L_027078dc;
L_027078da: /* 2e18 */
    r[8] = r[1];
L_027078dc: /* 4826 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000004u);
L_027078de: /* 4837 */
    r[7] = (int)(short)hss_load16(c->sp + 0x00000006u);
L_027078e0: /* 1df3 */
    hss_push(c, 0x027078e8u);
    r[9] = r[0]; /* delay slot */
    hss_GamShowMapArea(c, 0x02707acau);
    goto L_027078e8;
L_027078e6: /* 2e09 */
    r[9] = r[0];
L_027078e8: /* 5822 */
    hss_store16(c->sp + 0x00000004u, r[2]);
L_027078ea: /* 28f5 */
    r[5] = (int)(short)hss_load16(r[15] + 0x02771a04u);
L_027078f0: /* 28f4 */
    r[4] = (int)(short)hss_load16(r[15] + 0x02771a08u);
L_027078f6: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_027078f8: /* 0f0b */
    condition = hss_condition(c, 7);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_0270790e; }
    goto L_027078fc;
L_027078fa: /* 2e24 */
    r[4] = r[2];
L_027078fc: /* 60d4 */
    r[4] = hss_add(c, r[4], 0x0000000du);
L_027078fe: /* a941 */
    r[1] = (int)(short)r[4];
L_02707900: /* 4c34 */
    r[4] = hss_load16(c->sp + 0x00000006u);
L_02707902: /* 6224 */
    r[4] = hss_add(c, r[4], 0x00000022u);
L_02707904: /* a940 */
    r[0] = (int)(short)r[4];
L_02707906: /* 2e04 */
    r[4] = r[0];
L_02707908: /* 6454 */
    r[4] = hss_sub(c, r[4], 0x00000005u);
L_0270790a: /* 5834 */
    hss_store16(c->sp + 0x00000006u, r[4]);
L_0270790c: /* 1e07 */
    goto L_0270791a;
L_0270790e: /* 4c24 */
    r[4] = hss_load16(c->sp + 0x00000004u);
L_02707910: /* 60d4 */
    r[4] = hss_add(c, r[4], 0x0000000du);
L_02707912: /* a941 */
    r[1] = (int)(short)r[4];
L_02707914: /* 4c34 */
    r[4] = hss_load16(c->sp + 0x00000006u);
L_02707916: /* 6044 */
    r[4] = hss_add(c, r[4], 0x00000004u);
L_02707918: /* a940 */
    r[0] = (int)(short)r[4];
L_0270791a: /* 4826 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000004u);
L_0270791c: /* 4837 */
    r[7] = (int)(short)hss_load16(c->sp + 0x00000006u);
L_0270791e: /* 2e18 */
    r[8] = r[1];
L_02707920: /* 2e09 */
    r[9] = r[0];
L_02707922: /* 1dd2 */
    hss_push(c, 0x0270792au);
    r[1] = 0x00000000u; /* delay slot */
    hss_GamShowMapArea(c, 0x02707acau);
    goto L_0270792a;
L_02707928: /* 6c01 */
    r[1] = 0x00000000u;
L_0270792a: /* 22f3 */
    r[3] = hss_add(c, r[15], 0x027200a0u);
L_02707930: /* 22f2 */
    r[2] = hss_add(c, r[15], 0x02720108u);
L_02707936: /* 6c44 */
    r[4] = 0x00000484u;
L_0270793a: /* a241 */
    hss_multiply(c, r[1], r[4], 0);
L_0270793c: /* a425 */
    r[5] = c->alr;
L_0270793e: /* 2e50 */
    r[0] = r[5];
L_02707940: /* 2230 */
    r[0] = hss_add(c, r[0], r[3]);
L_02707942: /* 2404 */
    r[4] = hss_load8(r[0] + 0x00000011u);
L_02707946: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02707948: /* 1947 */
    condition = hss_condition(c, 12);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_027079d6; }
    goto L_0270794c;
L_0270794a: /* 2e54 */
    r[4] = r[5];
L_0270794c: /* 2224 */
    r[4] = hss_add(c, r[4], r[2]);
L_0270794e: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_02707950: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02707952: /* 0943 */
    condition = hss_condition(c, 4);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_027079d8; }
    goto L_02707956;
L_02707954: /* 2e14 */
    r[4] = r[1];
L_02707956: /* 2c06 */
    r[6] = hss_load16(r[0] + 0x0000000au);
L_0270795a: /* 1cef */
    hss_push(c, 0x02707960u);
    hss_LibGetResAddr(c, 0x02711f3cu);
L_02707960: /* 2e46 */
    r[6] = r[4];
L_02707962: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_02707964: /* 193a */
    condition = hss_condition(c, 12);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_027079d8; }
    goto L_02707968;
L_02707966: /* 2e14 */
    r[4] = r[1];
L_02707968: /* 2c04 */
    r[4] = hss_load16(r[0] + 0x00000006u);
L_0270796c: /* 2c65 */
    r[5] = hss_load16(r[6] + 0x00000000u);
L_0270796e: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_02707970: /* 2cf5 */
    r[5] = hss_load16(r[15] + 0x02771a02u);
L_02707976: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_02707978: /* 6504 */
    r[4] = hss_sub(c, r[4], 0x00000010u);
L_0270797a: /* 5824 */
    hss_store16(c->sp + 0x00000004u, r[4]);
L_0270797c: /* 2c04 */
    r[4] = hss_load16(r[0] + 0x00000008u);
L_02707980: /* 2c65 */
    r[5] = hss_load16(r[6] + 0x00000002u);
L_02707984: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_02707986: /* 2cf5 */
    r[5] = hss_load16(r[15] + 0x02771a04u);
L_0270798c: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_0270798e: /* 6484 */
    r[4] = hss_sub(c, r[4], 0x00000008u);
L_02707990: /* 5834 */
    hss_store16(c->sp + 0x00000006u, r[4]);
L_02707992: /* 4828 */
    r[8] = (int)(short)hss_load16(c->sp + 0x00000004u);
L_02707994: /* 6808 */
    hss_sub(c, r[8], 0x00000140u);
L_02707998: /* 091f */
    condition = hss_condition(c, 4);
    r[9] = (int)(short)r[4]; /* delay slot */
    if (condition) { goto L_027079d6; }
    goto L_0270799c;
L_0270799a: /* a949 */
    r[9] = (int)(short)r[4];
L_0270799c: /* 6b09 */
    hss_sub(c, r[9], 0x000000f0u);
L_027079a0: /* 091c */
    condition = hss_condition(c, 4);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_027079d8; }
    goto L_027079a4;
L_027079a2: /* 2e14 */
    r[4] = r[1];
L_027079a4: /* 2c64 */
    r[4] = hss_load16(r[6] + 0x00000004u);
L_027079a8: /* 2e85 */
    r[5] = r[8];
L_027079aa: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_027079ac: /* 2e54 */
    r[4] = r[5];
L_027079ae: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027079b0: /* 0d13 */
    condition = hss_condition(c, 6);
    r[5] = r[9]; /* delay slot */
    if (condition) { goto L_027079d6; }
    goto L_027079b4;
L_027079b2: /* 2e95 */
    r[5] = r[9];
L_027079b4: /* 2c64 */
    r[4] = hss_load16(r[6] + 0x00000006u);
L_027079b8: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_027079ba: /* 2e54 */
    r[4] = r[5];
L_027079bc: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027079be: /* 0d0d */
    condition = hss_condition(c, 6);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_027079d8; }
    goto L_027079c2;
L_027079c0: /* 2e14 */
    r[4] = r[1];
L_027079c2: /* 2c66 */
    r[6] = hss_load16(r[6] + 0x00000008u);
L_027079c6: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271d338u);
L_027079cc: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_027079ce: /* 1df2 */
    hss_push(c, 0x027079d6u);
    r[7] = 0x00000006u; /* delay slot */
    hss_LibShowRes(c, 0x027121b6u);
    goto L_027079d6;
L_027079d4: /* 6c67 */
    r[7] = 0x00000006u;
L_027079d6: /* 2e14 */
    r[4] = r[1];
L_027079d8: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_027079da: /* a941 */
    r[1] = (int)(short)r[4];
L_027079dc: /* 6871 */
    hss_sub(c, r[1], 0x000000c7u);
L_027079e0: /* 0eab */
    condition = hss_condition(c, 7);
    if (condition) { goto L_02707936; }
L_027079e2: /* 6c01 */
    r[1] = 0x00000000u;
L_027079e4: /* 22f3 */
    r[3] = hss_add(c, r[15], 0x0271d378u);
L_027079ea: /* 22f2 */
    r[2] = hss_add(c, r[15], 0x0271d3e0u);
L_027079f0: /* 6c44 */
    r[4] = 0x00000484u;
L_027079f4: /* a241 */
    hss_multiply(c, r[1], r[4], 0);
L_027079f6: /* a425 */
    r[5] = c->alr;
L_027079f8: /* 2e50 */
    r[0] = r[5];
L_027079fa: /* 2230 */
    r[0] = hss_add(c, r[0], r[3]);
L_027079fc: /* 2404 */
    r[4] = hss_load8(r[0] + 0x00000011u);
L_02707a00: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02707a02: /* 1947 */
    condition = hss_condition(c, 12);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_02707a90; }
    goto L_02707a06;
L_02707a04: /* 2e54 */
    r[4] = r[5];
L_02707a06: /* 2224 */
    r[4] = hss_add(c, r[4], r[2]);
L_02707a08: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_02707a0a: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02707a0c: /* 0b43 */
    condition = hss_condition(c, 5);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_02707a92; }
    goto L_02707a10;
L_02707a0e: /* 2e14 */
    r[4] = r[1];
L_02707a10: /* 2c06 */
    r[6] = hss_load16(r[0] + 0x0000000au);
L_02707a14: /* 1c92 */
    hss_push(c, 0x02707a1au);
    hss_LibGetResAddr(c, 0x02711f3cu);
L_02707a1a: /* 2e46 */
    r[6] = r[4];
L_02707a1c: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_02707a1e: /* 193a */
    condition = hss_condition(c, 12);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_02707a92; }
    goto L_02707a22;
L_02707a20: /* 2e14 */
    r[4] = r[1];
L_02707a22: /* 2c04 */
    r[4] = hss_load16(r[0] + 0x00000006u);
L_02707a26: /* 2c65 */
    r[5] = hss_load16(r[6] + 0x00000000u);
L_02707a28: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_02707a2a: /* 2cf5 */
    r[5] = hss_load16(r[15] + 0x02771a02u);
L_02707a30: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_02707a32: /* 6504 */
    r[4] = hss_sub(c, r[4], 0x00000010u);
L_02707a34: /* 5824 */
    hss_store16(c->sp + 0x00000004u, r[4]);
L_02707a36: /* 2c04 */
    r[4] = hss_load16(r[0] + 0x00000008u);
L_02707a3a: /* 2c65 */
    r[5] = hss_load16(r[6] + 0x00000002u);
L_02707a3e: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_02707a40: /* 2cf5 */
    r[5] = hss_load16(r[15] + 0x02771a04u);
L_02707a46: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_02707a48: /* 6484 */
    r[4] = hss_sub(c, r[4], 0x00000008u);
L_02707a4a: /* 5834 */
    hss_store16(c->sp + 0x00000006u, r[4]);
L_02707a4c: /* 4828 */
    r[8] = (int)(short)hss_load16(c->sp + 0x00000004u);
L_02707a4e: /* 6808 */
    hss_sub(c, r[8], 0x00000140u);
L_02707a52: /* 091f */
    condition = hss_condition(c, 4);
    r[9] = (int)(short)r[4]; /* delay slot */
    if (condition) { goto L_02707a90; }
    goto L_02707a56;
L_02707a54: /* a949 */
    r[9] = (int)(short)r[4];
L_02707a56: /* 6b09 */
    hss_sub(c, r[9], 0x000000f0u);
L_02707a5a: /* 091c */
    condition = hss_condition(c, 4);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_02707a92; }
    goto L_02707a5e;
L_02707a5c: /* 2e14 */
    r[4] = r[1];
L_02707a5e: /* 2c64 */
    r[4] = hss_load16(r[6] + 0x00000004u);
L_02707a62: /* 2e85 */
    r[5] = r[8];
L_02707a64: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02707a66: /* 2e54 */
    r[4] = r[5];
L_02707a68: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02707a6a: /* 0d13 */
    condition = hss_condition(c, 6);
    r[5] = r[9]; /* delay slot */
    if (condition) { goto L_02707a90; }
    goto L_02707a6e;
L_02707a6c: /* 2e95 */
    r[5] = r[9];
L_02707a6e: /* 2c64 */
    r[4] = hss_load16(r[6] + 0x00000006u);
L_02707a72: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02707a74: /* 2e54 */
    r[4] = r[5];
L_02707a76: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02707a78: /* 0d0d */
    condition = hss_condition(c, 6);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_02707a92; }
    goto L_02707a7c;
L_02707a7a: /* 2e14 */
    r[4] = r[1];
L_02707a7c: /* 2c66 */
    r[6] = hss_load16(r[6] + 0x00000008u);
L_02707a80: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271d338u);
L_02707a86: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02707a88: /* 1d95 */
    hss_push(c, 0x02707a90u);
    r[7] = 0x00000006u; /* delay slot */
    hss_LibShowRes(c, 0x027121b6u);
    goto L_02707a90;
L_02707a8e: /* 6c67 */
    r[7] = 0x00000006u;
L_02707a90: /* 2e14 */
    r[4] = r[1];
L_02707a92: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02707a94: /* a941 */
    r[1] = (int)(short)r[4];
L_02707a96: /* 6891 */
    hss_sub(c, r[1], 0x00000009u);
L_02707a98: /* 0eac */
    condition = hss_condition(c, 7);
    if (condition) { goto L_027079f0; }
L_02707a9a: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271d33cu);
L_02707aa0: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271d338u);
L_02707aa6: /* 1cd8 */
    hss_push(c, 0x02707aacu);
    hss_0270065a(c, 0x0270065au);
L_02707aac: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x02771a02u);
L_02707ab2: /* 38f4 */
    hss_store16(r[15] + 0x02771a06u, r[4]);
L_02707ab8: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x02771a04u);
L_02707abe: /* 38f4 */
    hss_store16(r[15] + 0x02771a08u, r[4]);
L_02707ac4: /* 8002 */
    c->sp += 8;
L_02707ac6: /* 0243 */
    hss_popn(c, 3);
L_02707ac8: /* 0640 */
    c->sp += 4;
    return;
    hss_GamShowMapArea(c, 0x02707acau); return;
}

/* C33 0x02707aca: GamShowMapArea. ABI state preserved. */
void hss_GamShowMapArea(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02707acau: goto L_02707aca;
    default: hss_fault(entry); return;
    }
L_02707aca: /* 0203 */
    hss_pushn(c, 3);
L_02707acc: /* 8404 */
    c->sp -= 16;
L_02707ace: /* a966 */
    r[6] = (int)(short)r[6];
L_02707ad0: /* 5c26 */
    hss_store32(c->sp + 0x00000008u, r[6]);
L_02707ad2: /* a999 */
    r[9] = (int)(short)r[9];
L_02707ad4: /* 5c39 */
    hss_store32(c->sp + 0x0000000cu, r[9]);
L_02707ad6: /* a971 */
    r[1] = (int)(short)r[7];
L_02707ad8: /* 2a91 */
    hss_sub(c, r[1], r[9]);
L_02707ada: /* 0b62 */
    condition = hss_condition(c, 5);
    r[3] = (int)(short)r[8]; /* delay slot */
    if (condition) { goto L_02707b9e; }
    goto L_02707ade;
L_02707adc: /* a983 */
    r[3] = (int)(short)r[8];
L_02707ade: /* 1e57 */
    goto L_02707b8c;
L_02707ae0: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271d348u);
L_02707ae6: /* aa41 */
    hss_multiply(c, r[1], r[4], 2);
L_02707ae8: /* a422 */
    r[2] = c->alr;
L_02707aea: /* 5020 */
    r[0] = hss_load32(c->sp + 0x00000008u);
L_02707aec: /* 2a30 */
    hss_sub(c, r[0], r[3]);
L_02707aee: /* 0b49 */
    condition = hss_condition(c, 5);
    hss_sub(c, r[0], 0x00000000u); /* delay slot */
    if (condition) { goto L_02707b80; }
    goto L_02707af2;
L_02707af0: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_02707af2: /* 0d38 */
    condition = hss_condition(c, 6);
    r[4] = hss_sub(c, r[4], 0x00000001u); /* delay slot */
    if (condition) { goto L_02707b62; }
    goto L_02707af6;
L_02707af4: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_02707af6: /* 1e42 */
    goto L_02707b7a;
L_02707af8: /* 2e17 */
    r[7] = r[1];
L_02707afa: /* a418 */
    r[8] = c->sp;
L_02707afc: /* 6048 */
    r[8] = hss_add(c, r[8], 0x00000004u);
L_02707afe: /* a419 */
    r[9] = c->sp;
L_02707b00: /* 1dd4 */
    hss_push(c, 0x02707b08u);
    r[9] = hss_add(c, r[9], 0x00000006u); /* delay slot */
    hss_GamCell2Pixel(c, 0x027026acu);
    goto L_02707b08;
L_02707b06: /* 6069 */
    r[9] = hss_add(c, r[9], 0x00000006u);
L_02707b08: /* 4c24 */
    r[4] = hss_load16(c->sp + 0x00000004u);
L_02707b0a: /* 6504 */
    r[4] = hss_sub(c, r[4], 0x00000010u);
L_02707b0c: /* 4c36 */
    r[6] = hss_load16(c->sp + 0x00000006u);
L_02707b0e: /* 6486 */
    r[6] = hss_sub(c, r[6], 0x00000008u);
L_02707b10: /* 2cf5 */
    r[5] = hss_load16(r[15] + 0x02771a02u);
L_02707b16: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_02707b18: /* 5824 */
    hss_store16(c->sp + 0x00000004u, r[4]);
L_02707b1a: /* 2cf5 */
    r[5] = hss_load16(r[15] + 0x02771a04u);
L_02707b20: /* 2656 */
    r[6] = hss_sub(c, r[6], r[5]);
L_02707b22: /* 5836 */
    hss_store16(c->sp + 0x00000006u, r[6]);
L_02707b24: /* 6204 */
    r[4] = hss_add(c, r[4], 0x00000020u);
L_02707b26: /* ad44 */
    r[4] = (unsigned short)r[4];
L_02707b28: /* 69f4 */
    hss_sub(c, r[4], 0x0000015fu);
L_02707b2c: /* 111b */
    condition = hss_condition(c, 8);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_02707b62; }
    goto L_02707b30;
L_02707b2e: /* 2e64 */
    r[4] = r[6];
L_02707b30: /* 6104 */
    r[4] = hss_add(c, r[4], 0x00000010u);
L_02707b32: /* ad44 */
    r[4] = (unsigned short)r[4];
L_02707b34: /* 6bf4 */
    hss_sub(c, r[4], 0x000000ffu);
L_02707b38: /* 1115 */
    condition = hss_condition(c, 8);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_02707b62; }
    goto L_02707b3c;
L_02707b3a: /* 2e24 */
    r[4] = r[2];
L_02707b3c: /* 2cf6 */
    r[6] = hss_load16(r[15] + 0x0271d344u);
L_02707b42: /* 2204 */
    r[4] = hss_add(c, r[4], r[0]);
L_02707b44: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271d368u);
L_02707b4a: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02707b4c: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02707b4e: /* 2c47 */
    r[7] = hss_load16(r[4] + 0x00000000u);
L_02707b50: /* 4828 */
    r[8] = (int)(short)hss_load16(c->sp + 0x00000004u);
L_02707b52: /* 4839 */
    r[9] = (int)(short)hss_load16(c->sp + 0x00000006u);
L_02707b54: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271d338u);
L_02707b5a: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02707b5c: /* 1c2b */
    hss_push(c, 0x02707b62u);
    hss_LibShowRes(c, 0x027121b6u);
L_02707b62: /* 2e04 */
    r[4] = r[0];
L_02707b64: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02707b66: /* a940 */
    r[0] = (int)(short)r[4];
L_02707b68: /* 2a30 */
    hss_sub(c, r[0], r[3]);
L_02707b6a: /* 0b0b */
    condition = hss_condition(c, 5);
    hss_sub(c, r[0], 0x00000000u); /* delay slot */
    if (condition) { goto L_02707b80; }
    goto L_02707b6e;
L_02707b6c: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_02707b6e: /* 0dfb */
    condition = hss_condition(c, 6);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_02707b64; }
    goto L_02707b72;
L_02707b70: /* 2e04 */
    r[4] = r[0];
L_02707b72: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271d348u);
L_02707b78: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_02707b7a: /* 2a40 */
    hss_sub(c, r[0], r[4]);
L_02707b7c: /* 0fbe */
    condition = hss_condition(c, 7);
    r[6] = r[0]; /* delay slot */
    if (condition) { goto L_02707af8; }
    goto L_02707b80;
L_02707b7e: /* 2e06 */
    r[6] = r[0];
L_02707b80: /* 2e14 */
    r[4] = r[1];
L_02707b82: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02707b84: /* a941 */
    r[1] = (int)(short)r[4];
L_02707b86: /* 5034 */
    r[4] = hss_load32(c->sp + 0x0000000cu);
L_02707b88: /* 2a41 */
    hss_sub(c, r[1], r[4]);
L_02707b8a: /* 0a0a */
    condition = hss_condition(c, 5);
    if (condition) { goto L_02707b9e; }
L_02707b8c: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_02707b8e: /* 0dfa */
    condition = hss_condition(c, 6);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_02707b82; }
    goto L_02707b92;
L_02707b90: /* 2e14 */
    r[4] = r[1];
L_02707b92: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271d34au);
L_02707b98: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_02707b9a: /* 2a41 */
    hss_sub(c, r[1], r[4]);
L_02707b9c: /* 0ea2 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_02707ae0; }
L_02707b9e: /* 8004 */
    c->sp += 16;
L_02707ba0: /* 0243 */
    hss_popn(c, 3);
L_02707ba2: /* 0640 */
    c->sp += 4;
    return;
    hss_GamUpdateAct(c, 0x02707ba4u); return;
}

/* C33 0x02707ba4: GamUpdateAct. ABI state preserved. */
void hss_GamUpdateAct(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02707ba4u: goto L_02707ba4;
    default: hss_fault(entry); return;
    }
L_02707ba4: /* 0201 */
    hss_pushn(c, 1);
L_02707ba6: /* 8403 */
    c->sp -= 12;
L_02707ba8: /* 24f4 */
    r[4] = hss_load8(r[15] + 0x0271cabfu);
L_02707bae: /* 2e45 */
    r[5] = r[4];
L_02707bb0: /* 8c35 */
    r[5] = r[5] << 3; hss_nz(c, r[5]);
L_02707bb2: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02707bb4: /* 8c55 */
    r[5] = r[5] << 5; hss_nz(c, r[5]);
L_02707bb6: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02707bb8: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_02707bba: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271d378u);
L_02707bc0: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02707bc2: /* 2454 */
    r[4] = hss_load8(r[5] + 0x00000010u);
L_02707bc6: /* 6814 */
    hss_sub(c, r[4], 0x00000001u);
L_02707bc8: /* 112d */
    condition = hss_condition(c, 8);
    r[1] = (unsigned char)r[6]; /* delay slot */
    if (condition) { goto L_02707c22; }
    goto L_02707bcc;
L_02707bca: /* a561 */
    r[1] = (unsigned char)r[6];
L_02707bcc: /* 6bf1 */
    hss_sub(c, r[1], 0x000000ffu);
L_02707bd0: /* 193f */
    condition = hss_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02707e50; }
    goto L_02707bd6;
L_02707bd4: /* 6c04 */
    r[4] = 0x00000000u;
L_02707bd6: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_02707bdc: /* 2e54 */
    r[4] = r[5];
L_02707bde: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02707be0: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02707be2: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02707be4: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02707be6: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02707be8: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_02707bee: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02707bf0: /* 2445 */
    r[5] = hss_load8(r[4] + 0x00000003u);
L_02707bf4: /* 6015 */
    r[5] = hss_add(c, r[5], 0x00000001u);
L_02707bf6: /* 3445 */
    hss_store8(r[4] + 0x00000003u, r[5]);
L_02707bfa: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_02707c00: /* 2e54 */
    r[4] = r[5];
L_02707c02: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02707c04: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02707c06: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02707c08: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02707c0a: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02707c0c: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271d378u);
L_02707c12: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_02707c14: /* 2445 */
    r[5] = hss_load8(r[4] + 0x00000003u);
L_02707c18: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000002u);
L_02707c1c: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_02707c1e: /* 1305 */
    condition = hss_condition(c, 9);
    r[6] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02707c28; }
    goto L_02707c22;
L_02707c20: /* 6c06 */
    r[6] = 0x00000000u;
L_02707c22: /* 1f16 */
    r[4] = 0x00000000u; /* delay slot */
    goto L_02707e50;
L_02707c26: /* 6c04 */
    r[4] = 0x00000000u;
L_02707c28: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_02707c2e: /* 2e54 */
    r[4] = r[5];
L_02707c30: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02707c32: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02707c34: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02707c36: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02707c38: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02707c3a: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271d378u);
L_02707c40: /* 2274 */
    r[4] = hss_add(c, r[4], r[7]);
L_02707c42: /* 3446 */
    hss_store8(r[4] + 0x00000003u, r[6]);
L_02707c46: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_02707c4c: /* 2e54 */
    r[4] = r[5];
L_02707c4e: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02707c50: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02707c52: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02707c54: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02707c56: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02707c58: /* 2274 */
    r[4] = hss_add(c, r[4], r[7]);
L_02707c5a: /* 3441 */
    hss_store8(r[4] + 0x00000000u, r[1]);
L_02707c5c: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_02707c62: /* 2e54 */
    r[4] = r[5];
L_02707c64: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02707c66: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02707c68: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02707c6a: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02707c6c: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02707c6e: /* 2274 */
    r[4] = hss_add(c, r[4], r[7]);
L_02707c70: /* 2445 */
    r[5] = hss_load8(r[4] + 0x00000001u);
L_02707c74: /* 6015 */
    r[5] = hss_add(c, r[5], 0x00000001u);
L_02707c76: /* 3445 */
    hss_store8(r[4] + 0x00000001u, r[5]);
L_02707c7a: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_02707c80: /* 2e54 */
    r[4] = r[5];
L_02707c82: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02707c84: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02707c86: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02707c88: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02707c8a: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02707c8c: /* 2e45 */
    r[5] = r[4];
L_02707c8e: /* 2275 */
    r[5] = hss_add(c, r[5], r[7]);
L_02707c90: /* 2454 */
    r[4] = hss_load8(r[5] + 0x00000001u);
L_02707c94: /* 6824 */
    hss_sub(c, r[4], 0x00000002u);
L_02707c96: /* 1603 */
    condition = hss_condition(c, 11);
    if (condition) { goto L_02707c9c; }
L_02707c98: /* 3456 */
    hss_store8(r[5] + 0x00000001u, r[6]);
L_02707c9c: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_02707ca2: /* 2e54 */
    r[4] = r[5];
L_02707ca4: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02707ca6: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02707ca8: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02707caa: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02707cac: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02707cae: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_02707cb4: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02707cb6: /* 2847 */
    r[7] = (int)(short)hss_load16(r[4] + 0x00000006u);
L_02707cba: /* 2848 */
    r[8] = (int)(short)hss_load16(r[4] + 0x00000008u);
L_02707cbe: /* 1dca */
    hss_push(c, 0x02707cc6u);
    r[6] = r[1]; /* delay slot */
    hss_GamChkPlayerMove(c, 0x02707e56u);
    goto L_02707cc6;
L_02707cc4: /* 2e16 */
    r[6] = r[1];
L_02707cc6: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02707cc8: /* 19c3 */
    condition = hss_condition(c, 12);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_02707e50; }
    goto L_02707cce;
L_02707ccc: /* 6c14 */
    r[4] = 0x00000001u;
L_02707cce: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_02707cd4: /* 2e54 */
    r[4] = r[5];
L_02707cd6: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02707cd8: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02707cda: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02707cdc: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02707cde: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02707ce0: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271d378u);
L_02707ce6: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_02707ce8: /* a410 */
    r[0] = c->sp;
L_02707cea: /* 6060 */
    r[0] = hss_add(c, r[0], 0x00000006u);
L_02707cec: /* 2846 */
    r[6] = (int)(short)hss_load16(r[4] + 0x00000006u);
L_02707cf0: /* 2847 */
    r[7] = (int)(short)hss_load16(r[4] + 0x00000008u);
L_02707cf4: /* a418 */
    r[8] = c->sp;
L_02707cf6: /* 6048 */
    r[8] = hss_add(c, r[8], 0x00000004u);
L_02707cf8: /* 1def */
    hss_push(c, 0x02707d00u);
    r[9] = r[0]; /* delay slot */
    hss_GamPixel2Cell(c, 0x027026dau);
    goto L_02707d00;
L_02707cfe: /* 2e09 */
    r[9] = r[0];
L_02707d00: /* 4826 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000004u);
L_02707d02: /* 4837 */
    r[7] = (int)(short)hss_load16(c->sp + 0x00000006u);
L_02707d04: /* 1cda */
    hss_push(c, 0x02707d0au);
    hss_GamClsObjIn(c, 0x02702abcu);
L_02707d0a: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_02707d10: /* 2e54 */
    r[4] = r[5];
L_02707d12: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02707d14: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02707d16: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02707d18: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02707d1a: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02707d1c: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271d378u);
L_02707d22: /* 2274 */
    r[4] = hss_add(c, r[4], r[7]);
L_02707d24: /* 2846 */
    r[6] = (int)(short)hss_load16(r[4] + 0x00000004u);
L_02707d28: /* 1cf8 */
    hss_push(c, 0x02707d2eu);
    hss_GraDeleteVex(c, 0x0270ad1cu);
L_02707d2e: /* 2e16 */
    r[6] = r[1];
L_02707d30: /* a417 */
    r[7] = c->sp;
L_02707d32: /* 6087 */
    r[7] = hss_add(c, r[7], 0x00000008u);
L_02707d34: /* a418 */
    r[8] = c->sp;
L_02707d36: /* 1d30 */
    hss_push(c, 0x02707d3eu);
    r[8] = hss_add(c, r[8], 0x0000000au); /* delay slot */
    hss_GamGetMvPixOff(c, 0x0270279au);
    goto L_02707d3e;
L_02707d3c: /* 60a8 */
    r[8] = hss_add(c, r[8], 0x0000000au);
L_02707d3e: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_02707d44: /* 2e54 */
    r[4] = r[5];
L_02707d46: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02707d48: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02707d4a: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02707d4c: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02707d4e: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02707d50: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_02707d56: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02707d58: /* 2c45 */
    r[5] = hss_load16(r[4] + 0x00000006u);
L_02707d5c: /* 4c46 */
    r[6] = hss_load16(c->sp + 0x00000008u);
L_02707d5e: /* 2265 */
    r[5] = hss_add(c, r[5], r[6]);
L_02707d60: /* 3845 */
    hss_store16(r[4] + 0x00000006u, r[5]);
L_02707d64: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_02707d6a: /* 2e54 */
    r[4] = r[5];
L_02707d6c: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02707d6e: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02707d70: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02707d72: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02707d74: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02707d76: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271d378u);
L_02707d7c: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_02707d7e: /* 2c45 */
    r[5] = hss_load16(r[4] + 0x00000008u);
L_02707d82: /* 4c56 */
    r[6] = hss_load16(c->sp + 0x0000000au);
L_02707d84: /* 2265 */
    r[5] = hss_add(c, r[5], r[6]);
L_02707d86: /* 3845 */
    hss_store16(r[4] + 0x00000008u, r[5]);
L_02707d8a: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_02707d90: /* 2e54 */
    r[4] = r[5];
L_02707d92: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02707d94: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02707d96: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02707d98: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02707d9a: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02707d9c: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271d378u);
L_02707da2: /* 2274 */
    r[4] = hss_add(c, r[4], r[7]);
L_02707da4: /* 2846 */
    r[6] = (int)(short)hss_load16(r[4] + 0x00000006u);
L_02707da8: /* 2847 */
    r[7] = (int)(short)hss_load16(r[4] + 0x00000008u);
L_02707dac: /* a418 */
    r[8] = c->sp;
L_02707dae: /* 6048 */
    r[8] = hss_add(c, r[8], 0x00000004u);
L_02707db0: /* 1d93 */
    hss_push(c, 0x02707db8u);
    r[9] = r[0]; /* delay slot */
    hss_GamPixel2Cell(c, 0x027026dau);
    goto L_02707db8;
L_02707db6: /* 2e09 */
    r[9] = r[0];
L_02707db8: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_02707dbe: /* 2e54 */
    r[4] = r[5];
L_02707dc0: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02707dc2: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02707dc4: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02707dc6: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02707dc8: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02707dca: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_02707dd0: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02707dd2: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x0000000au);
L_02707dd6: /* 1c8f */
    hss_push(c, 0x02707ddcu);
    hss_GamDrvGetObjLoad(c, 0x027060f8u);
L_02707ddc: /* 4c27 */
    r[7] = hss_load16(c->sp + 0x00000004u);
L_02707dde: /* 4c38 */
    r[8] = hss_load16(c->sp + 0x00000006u);
L_02707de0: /* 24f6 */
    r[6] = hss_load8(r[15] + 0x0271cabfu);
L_02707de6: /* 2e65 */
    r[5] = r[6];
L_02707de8: /* 8c35 */
    r[5] = r[5] << 3; hss_nz(c, r[5]);
L_02707dea: /* 2265 */
    r[5] = hss_add(c, r[5], r[6]);
L_02707dec: /* 8c55 */
    r[5] = r[5] << 5; hss_nz(c, r[5]);
L_02707dee: /* 2265 */
    r[5] = hss_add(c, r[5], r[6]);
L_02707df0: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_02707df2: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271d378u);
L_02707df8: /* 2265 */
    r[5] = hss_add(c, r[5], r[6]);
L_02707dfa: /* 5c05 */
    hss_store32(c->sp + 0x00000000u, r[5]);
L_02707dfc: /* 6c26 */
    r[6] = 0x00000002u;
L_02707dfe: /* 1ded */
    hss_push(c, 0x02707e06u);
    r[9] = r[4]; /* delay slot */
    hss_GraInsertVex(c, 0x0270abdcu);
    goto L_02707e06;
L_02707e04: /* 2e49 */
    r[9] = r[4];
L_02707e06: /* 24f6 */
    r[6] = hss_load8(r[15] + 0x0271cabfu);
L_02707e0c: /* 2e65 */
    r[5] = r[6];
L_02707e0e: /* 8c35 */
    r[5] = r[5] << 3; hss_nz(c, r[5]);
L_02707e10: /* 2265 */
    r[5] = hss_add(c, r[5], r[6]);
L_02707e12: /* 8c55 */
    r[5] = r[5] << 5; hss_nz(c, r[5]);
L_02707e14: /* 2265 */
    r[5] = hss_add(c, r[5], r[6]);
L_02707e16: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_02707e18: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271d378u);
L_02707e1e: /* 2275 */
    r[5] = hss_add(c, r[5], r[7]);
L_02707e20: /* 3854 */
    hss_store16(r[5] + 0x00000004u, r[4]);
L_02707e24: /* 4826 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000004u);
L_02707e26: /* 4837 */
    r[7] = (int)(short)hss_load16(c->sp + 0x00000006u);
L_02707e28: /* 1c20 */
    hss_push(c, 0x02707e2eu);
    hss_GamSetObjIn(c, 0x02702a6cu);
L_02707e2e: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_02707e34: /* 2e54 */
    r[4] = r[5];
L_02707e36: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02707e38: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02707e3a: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02707e3c: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02707e3e: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02707e40: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_02707e46: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02707e48: /* 6c05 */
    r[5] = 0x00000000u;
L_02707e4a: /* 3445 */
    hss_store8(r[4] + 0x00000010u, r[5]);
L_02707e4e: /* 6c14 */
    r[4] = 0x00000001u;
L_02707e50: /* 8003 */
    c->sp += 12;
L_02707e52: /* 0241 */
    hss_popn(c, 1);
L_02707e54: /* 0640 */
    c->sp += 4;
    return;
    hss_GamChkPlayerMove(c, 0x02707e56u); return;
}

/* C33 0x02707e56: GamChkPlayerMove. ABI state preserved. */
void hss_GamChkPlayerMove(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02707e56u: goto L_02707e56;
    default: hss_fault(entry); return;
    }
L_02707e56: /* 0203 */
    hss_pushn(c, 3);
L_02707e58: /* 8405 */
    c->sp -= 20;
L_02707e5a: /* a562 */
    r[2] = (unsigned char)r[6];
L_02707e5c: /* a971 */
    r[1] = (int)(short)r[7];
L_02707e5e: /* a980 */
    r[0] = (int)(short)r[8];
L_02707e60: /* 6c13 */
    r[3] = 0x00000001u;
L_02707e62: /* 2e16 */
    r[6] = r[1];
L_02707e64: /* 2e07 */
    r[7] = r[0];
L_02707e66: /* a418 */
    r[8] = c->sp;
L_02707e68: /* 6048 */
    r[8] = hss_add(c, r[8], 0x00000004u);
L_02707e6a: /* a419 */
    r[9] = c->sp;
L_02707e6c: /* 1d35 */
    hss_push(c, 0x02707e74u);
    r[9] = hss_add(c, r[9], 0x00000006u); /* delay slot */
    hss_GamPixel2Cell(c, 0x027026dau);
    goto L_02707e74;
L_02707e72: /* 6069 */
    r[9] = hss_add(c, r[9], 0x00000006u);
L_02707e74: /* 4826 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000004u);
L_02707e76: /* 4837 */
    r[7] = (int)(short)hss_load16(c->sp + 0x00000006u);
L_02707e78: /* a418 */
    r[8] = c->sp;
L_02707e7a: /* 6088 */
    r[8] = hss_add(c, r[8], 0x00000008u);
L_02707e7c: /* a419 */
    r[9] = c->sp;
L_02707e7e: /* 1d15 */
    hss_push(c, 0x02707e86u);
    r[9] = hss_add(c, r[9], 0x0000000au); /* delay slot */
    hss_GamCell2Pixel(c, 0x027026acu);
    goto L_02707e86;
L_02707e84: /* 60a9 */
    r[9] = hss_add(c, r[9], 0x0000000au);
L_02707e86: /* 2e26 */
    r[6] = r[2];
L_02707e88: /* a417 */
    r[7] = c->sp;
L_02707e8a: /* 60c7 */
    r[7] = hss_add(c, r[7], 0x0000000cu);
L_02707e8c: /* a418 */
    r[8] = c->sp;
L_02707e8e: /* 1d84 */
    hss_push(c, 0x02707e96u);
    r[8] = hss_add(c, r[8], 0x0000000eu); /* delay slot */
    hss_GamGetMvPixOff(c, 0x0270279au);
    goto L_02707e96;
L_02707e94: /* 60e8 */
    r[8] = hss_add(c, r[8], 0x0000000eu);
L_02707e96: /* 4c64 */
    r[4] = hss_load16(c->sp + 0x0000000cu);
L_02707e98: /* 2241 */
    r[1] = hss_add(c, r[1], r[4]);
L_02707e9a: /* 5861 */
    hss_store16(c->sp + 0x0000000cu, r[1]);
L_02707e9c: /* 4c74 */
    r[4] = hss_load16(c->sp + 0x0000000eu);
L_02707e9e: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_02707ea0: /* 5870 */
    hss_store16(c->sp + 0x0000000eu, r[0]);
L_02707ea2: /* 6440 */
    r[0] = hss_sub(c, r[0], 0x00000004u);
L_02707ea4: /* a916 */
    r[6] = (int)(short)r[1];
L_02707ea6: /* a907 */
    r[7] = (int)(short)r[0];
L_02707ea8: /* a418 */
    r[8] = c->sp;
L_02707eaa: /* 6108 */
    r[8] = hss_add(c, r[8], 0x00000010u);
L_02707eac: /* a419 */
    r[9] = c->sp;
L_02707eae: /* 1d14 */
    hss_push(c, 0x02707eb6u);
    r[9] = hss_add(c, r[9], 0x00000012u); /* delay slot */
    hss_GamPixel2Cell(c, 0x027026dau);
    goto L_02707eb6;
L_02707eb4: /* 6129 */
    r[9] = hss_add(c, r[9], 0x00000012u);
L_02707eb6: /* 4825 */
    r[5] = (int)(short)hss_load16(c->sp + 0x00000004u);
L_02707eb8: /* 4884 */
    r[4] = (int)(short)hss_load16(c->sp + 0x00000010u);
L_02707eba: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_02707ebc: /* 1a05 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02707ec6; }
L_02707ebe: /* 4835 */
    r[5] = (int)(short)hss_load16(c->sp + 0x00000006u);
L_02707ec0: /* 4894 */
    r[4] = (int)(short)hss_load16(c->sp + 0x00000012u);
L_02707ec2: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_02707ec4: /* 180b */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02707eda; }
L_02707ec6: /* 4826 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000004u);
L_02707ec8: /* 4837 */
    r[7] = (int)(short)hss_load16(c->sp + 0x00000006u);
L_02707eca: /* 4888 */
    r[8] = (int)(short)hss_load16(c->sp + 0x00000010u);
L_02707ecc: /* 4899 */
    r[9] = (int)(short)hss_load16(c->sp + 0x00000012u);
L_02707ece: /* 6c14 */
    r[4] = 0x00000001u;
L_02707ed0: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02707ed2: /* 1c5e */
    hss_push(c, 0x02707ed8u);
    hss_GamChkTilState(c, 0x02707f92u);
L_02707ed8: /* 3243 */
    r[3] = r[3] & r[4]; hss_nz(c, r[3]);
L_02707eda: /* 4c77 */
    r[7] = hss_load16(c->sp + 0x0000000eu);
L_02707edc: /* 6047 */
    r[7] = hss_add(c, r[7], 0x00000004u);
L_02707ede: /* 4866 */
    r[6] = (int)(short)hss_load16(c->sp + 0x0000000cu);
L_02707ee0: /* a977 */
    r[7] = (int)(short)r[7];
L_02707ee2: /* a418 */
    r[8] = c->sp;
L_02707ee4: /* 6108 */
    r[8] = hss_add(c, r[8], 0x00000010u);
L_02707ee6: /* a419 */
    r[9] = c->sp;
L_02707ee8: /* 1df7 */
    hss_push(c, 0x02707ef0u);
    r[9] = hss_add(c, r[9], 0x00000012u); /* delay slot */
    hss_GamPixel2Cell(c, 0x027026dau);
    goto L_02707ef0;
L_02707eee: /* 6129 */
    r[9] = hss_add(c, r[9], 0x00000012u);
L_02707ef0: /* 4825 */
    r[5] = (int)(short)hss_load16(c->sp + 0x00000004u);
L_02707ef2: /* 4884 */
    r[4] = (int)(short)hss_load16(c->sp + 0x00000010u);
L_02707ef4: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_02707ef6: /* 1a05 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02707f00; }
L_02707ef8: /* 4835 */
    r[5] = (int)(short)hss_load16(c->sp + 0x00000006u);
L_02707efa: /* 4894 */
    r[4] = (int)(short)hss_load16(c->sp + 0x00000012u);
L_02707efc: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_02707efe: /* 180b */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02707f14; }
L_02707f00: /* 4826 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000004u);
L_02707f02: /* 4837 */
    r[7] = (int)(short)hss_load16(c->sp + 0x00000006u);
L_02707f04: /* 4888 */
    r[8] = (int)(short)hss_load16(c->sp + 0x00000010u);
L_02707f06: /* 4899 */
    r[9] = (int)(short)hss_load16(c->sp + 0x00000012u);
L_02707f08: /* 6c14 */
    r[4] = 0x00000001u;
L_02707f0a: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02707f0c: /* 1c41 */
    hss_push(c, 0x02707f12u);
    hss_GamChkTilState(c, 0x02707f92u);
L_02707f12: /* 3243 */
    r[3] = r[3] & r[4]; hss_nz(c, r[3]);
L_02707f14: /* 4c66 */
    r[6] = hss_load16(c->sp + 0x0000000cu);
L_02707f16: /* 6486 */
    r[6] = hss_sub(c, r[6], 0x00000008u);
L_02707f18: /* a966 */
    r[6] = (int)(short)r[6];
L_02707f1a: /* 4877 */
    r[7] = (int)(short)hss_load16(c->sp + 0x0000000eu);
L_02707f1c: /* a418 */
    r[8] = c->sp;
L_02707f1e: /* 6108 */
    r[8] = hss_add(c, r[8], 0x00000010u);
L_02707f20: /* a419 */
    r[9] = c->sp;
L_02707f22: /* 1dda */
    hss_push(c, 0x02707f2au);
    r[9] = hss_add(c, r[9], 0x00000012u); /* delay slot */
    hss_GamPixel2Cell(c, 0x027026dau);
    goto L_02707f2a;
L_02707f28: /* 6129 */
    r[9] = hss_add(c, r[9], 0x00000012u);
L_02707f2a: /* 4825 */
    r[5] = (int)(short)hss_load16(c->sp + 0x00000004u);
L_02707f2c: /* 4884 */
    r[4] = (int)(short)hss_load16(c->sp + 0x00000010u);
L_02707f2e: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_02707f30: /* 1a05 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02707f3a; }
L_02707f32: /* 4835 */
    r[5] = (int)(short)hss_load16(c->sp + 0x00000006u);
L_02707f34: /* 4894 */
    r[4] = (int)(short)hss_load16(c->sp + 0x00000012u);
L_02707f36: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_02707f38: /* 180b */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02707f4e; }
L_02707f3a: /* 4826 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000004u);
L_02707f3c: /* 4837 */
    r[7] = (int)(short)hss_load16(c->sp + 0x00000006u);
L_02707f3e: /* 4888 */
    r[8] = (int)(short)hss_load16(c->sp + 0x00000010u);
L_02707f40: /* 4899 */
    r[9] = (int)(short)hss_load16(c->sp + 0x00000012u);
L_02707f42: /* 6c14 */
    r[4] = 0x00000001u;
L_02707f44: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02707f46: /* 1c24 */
    hss_push(c, 0x02707f4cu);
    hss_GamChkTilState(c, 0x02707f92u);
L_02707f4c: /* 3243 */
    r[3] = r[3] & r[4]; hss_nz(c, r[3]);
L_02707f4e: /* 4c66 */
    r[6] = hss_load16(c->sp + 0x0000000cu);
L_02707f50: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_02707f52: /* a966 */
    r[6] = (int)(short)r[6];
L_02707f54: /* 4877 */
    r[7] = (int)(short)hss_load16(c->sp + 0x0000000eu);
L_02707f56: /* a418 */
    r[8] = c->sp;
L_02707f58: /* 6108 */
    r[8] = hss_add(c, r[8], 0x00000010u);
L_02707f5a: /* a419 */
    r[9] = c->sp;
L_02707f5c: /* 1dbd */
    hss_push(c, 0x02707f64u);
    r[9] = hss_add(c, r[9], 0x00000012u); /* delay slot */
    hss_GamPixel2Cell(c, 0x027026dau);
    goto L_02707f64;
L_02707f62: /* 6129 */
    r[9] = hss_add(c, r[9], 0x00000012u);
L_02707f64: /* 4825 */
    r[5] = (int)(short)hss_load16(c->sp + 0x00000004u);
L_02707f66: /* 4884 */
    r[4] = (int)(short)hss_load16(c->sp + 0x00000010u);
L_02707f68: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_02707f6a: /* 1a06 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02707f76; }
L_02707f6c: /* 4835 */
    r[5] = (int)(short)hss_load16(c->sp + 0x00000006u);
L_02707f6e: /* 4894 */
    r[4] = (int)(short)hss_load16(c->sp + 0x00000012u);
L_02707f70: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_02707f72: /* 190d */
    condition = hss_condition(c, 12);
    r[4] = r[3]; /* delay slot */
    if (condition) { goto L_02707f8c; }
    goto L_02707f76;
L_02707f74: /* 2e34 */
    r[4] = r[3];
L_02707f76: /* 4826 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000004u);
L_02707f78: /* 4837 */
    r[7] = (int)(short)hss_load16(c->sp + 0x00000006u);
L_02707f7a: /* 4888 */
    r[8] = (int)(short)hss_load16(c->sp + 0x00000010u);
L_02707f7c: /* 4899 */
    r[9] = (int)(short)hss_load16(c->sp + 0x00000012u);
L_02707f7e: /* 6c14 */
    r[4] = 0x00000001u;
L_02707f80: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02707f82: /* 1c06 */
    hss_push(c, 0x02707f88u);
    hss_GamChkTilState(c, 0x02707f92u);
L_02707f88: /* 3243 */
    r[3] = r[3] & r[4]; hss_nz(c, r[3]);
L_02707f8a: /* 2e34 */
    r[4] = r[3];
L_02707f8c: /* 8005 */
    c->sp += 20;
L_02707f8e: /* 0243 */
    hss_popn(c, 3);
L_02707f90: /* 0640 */
    c->sp += 4;
    return;
    hss_GamChkTilState(c, 0x02707f92u); return;
}

/* C33 0x02707f92: GamChkTilState. ABI state preserved. */
void hss_GamChkTilState(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02707f92u: goto L_02707f92;
    default: hss_fault(entry); return;
    }
L_02707f92: /* 0203 */
    hss_pushn(c, 3);
L_02707f94: /* 8403 */
    c->sp -= 12;
L_02707f96: /* a966 */
    r[6] = (int)(short)r[6];
L_02707f98: /* 5c06 */
    hss_store32(c->sp + 0x00000000u, r[6]);
L_02707f9a: /* a977 */
    r[7] = (int)(short)r[7];
L_02707f9c: /* 5c17 */
    hss_store32(c->sp + 0x00000004u, r[7]);
L_02707f9e: /* a982 */
    r[2] = (int)(short)r[8];
L_02707fa0: /* a993 */
    r[3] = (int)(short)r[9];
L_02707fa2: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271d348u);
L_02707fa8: /* aa43 */
    hss_multiply(c, r[3], r[4], 2);
L_02707faa: /* a421 */
    r[1] = c->alr;
L_02707fac: /* 6ff4 */
    r[4] = 0xffffffffu;
L_02707fae: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_02707fb0: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x02771a14u);
L_02707fb6: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02707fb8: /* 1bbd */
    condition = hss_condition(c, 13);
    r[1] = hss_add(c, r[1], r[2]); /* delay slot */
    if (condition) { goto L_02708134; }
    goto L_02707fbe;
L_02707fbc: /* 2221 */
    r[1] = hss_add(c, r[1], r[2]);
L_02707fbe: /* 0dba */
    condition = hss_condition(c, 6);
    hss_sub(c, r[2], 0x00000000u); /* delay slot */
    if (condition) { goto L_02708134; }
    goto L_02707fc4;
L_02707fc2: /* 6802 */
    hss_sub(c, r[2], 0x00000000u);
L_02707fc4: /* 0db7 */
    condition = hss_condition(c, 6);
    hss_sub(c, r[3], 0x00000000u); /* delay slot */
    if (condition) { goto L_02708134; }
    goto L_02707fca;
L_02707fc8: /* 6803 */
    hss_sub(c, r[3], 0x00000000u);
L_02707fca: /* 0db7 */
    condition = hss_condition(c, 6);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0270813a; }
    goto L_02707fd0;
L_02707fce: /* 6c04 */
    r[4] = 0x00000000u;
L_02707fd0: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271d348u);
L_02707fd6: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_02707fd8: /* 2a42 */
    hss_sub(c, r[2], r[4]);
L_02707fda: /* 09af */
    condition = hss_condition(c, 4);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0270813a; }
    goto L_02707fe0;
L_02707fde: /* 6c04 */
    r[4] = 0x00000000u;
L_02707fe0: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271d34au);
L_02707fe6: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_02707fe8: /* 2a43 */
    hss_sub(c, r[3], r[4]);
L_02707fea: /* 09a7 */
    condition = hss_condition(c, 4);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0270813a; }
    goto L_02707ff0;
L_02707fee: /* 6c04 */
    r[4] = 0x00000000u;
L_02707ff0: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271d368u);
L_02707ff6: /* 2e15 */
    r[5] = r[1];
L_02707ff8: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_02707ffa: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02707ffc: /* 2c55 */
    r[5] = hss_load16(r[5] + 0x00000002u);
L_02708000: /* 2e54 */
    r[4] = r[5];
L_02708002: /* 71c4 */
    r[4] = r[4] & 0x0000009cu; hss_nz(c, r[4]);
L_02708006: /* 1811 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02708028; }
L_02708008: /* 2e50 */
    r[0] = r[5];
L_0270800a: /* 7000 */
    r[0] = r[0] & 0x00000040u; hss_nz(c, r[0]);
L_0270800e: /* 1b0d */
    condition = hss_condition(c, 13);
    r[6] = r[2]; /* delay slot */
    if (condition) { goto L_02708028; }
    goto L_02708012;
L_02708010: /* 2e26 */
    r[6] = r[2];
L_02708012: /* 5088 */
    r[8] = hss_load32(c->sp + 0x00000020u);
L_02708014: /* 1d94 */
    hss_push(c, 0x0270801cu);
    r[7] = r[3]; /* delay slot */
    hss_GamEvtLinker(c, 0x02708140u);
    goto L_0270801c;
L_0270801a: /* 2e37 */
    r[7] = r[3];
L_0270801c: /* a944 */
    r[4] = (int)(short)r[4];
L_0270801e: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_02708020: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02708022: /* 0d8b */
    condition = hss_condition(c, 6);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0270813a; }
    goto L_02708028;
L_02708026: /* 6c04 */
    r[4] = 0x00000000u;
L_02708028: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271d348u);
L_0270802e: /* 5015 */
    r[5] = hss_load32(c->sp + 0x00000004u);
L_02708030: /* aa45 */
    hss_multiply(c, r[5], r[4], 2);
L_02708032: /* a424 */
    r[4] = c->alr;
L_02708034: /* 5005 */
    r[5] = hss_load32(c->sp + 0x00000000u);
L_02708036: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02708038: /* 2e54 */
    r[4] = r[5];
L_0270803a: /* a945 */
    r[5] = (int)(short)r[4];
L_0270803c: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_0270803e: /* 0d23 */
    condition = hss_condition(c, 6);
    r[5] = r[5] << 2; hss_nz(c, r[5]); /* delay slot */
    if (condition) { goto L_02708084; }
    goto L_02708042;
L_02708040: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_02708042: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271d368u);
L_02708048: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270804a: /* 2c54 */
    r[4] = hss_load16(r[5] + 0x00000002u);
L_0270804e: /* 7204 */
    r[4] = r[4] & 0x00000020u; hss_nz(c, r[4]);
L_02708052: /* 1819 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02708084; }
L_02708054: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_02708056: /* 5017 */
    r[7] = hss_load32(c->sp + 0x00000004u);
L_02708058: /* 22f8 */
    r[8] = hss_add(c, r[15], 0x0271d340u);
L_0270805e: /* 1ccb */
    hss_push(c, 0x02708064u);
    hss_GetMapEvtPot(c, 0x027027f8u);
L_02708064: /* a946 */
    r[6] = (int)(short)r[4];
L_02708066: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_02708068: /* 0d69 */
    condition = hss_condition(c, 6);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0270813a; }
    goto L_0270806c;
L_0270806a: /* 6c04 */
    r[4] = 0x00000000u;
L_0270806c: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271d370u);
L_02708072: /* 2e65 */
    r[5] = r[6];
L_02708074: /* 8c35 */
    r[5] = r[5] << 3; hss_nz(c, r[5]);
L_02708076: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02708078: /* a856 */
    c->psr = (c->psr & ~2u) | ((hss_load8(r[5] + 0x00000004u) & 64) ? 0 : 2);
L_0270807c: /* 1904 */
    condition = hss_condition(c, 12);
    r[8] = 0x00000003u; /* delay slot */
    if (condition) { goto L_02708084; }
    goto L_02708080;
L_0270807e: /* 6c38 */
    r[8] = 0x00000003u;
L_02708080: /* 5027 */
    r[7] = hss_load32(c->sp + 0x00000008u);
L_02708082: /* 1e23 */
    goto L_027080c8;
L_02708084: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271d368u);
L_0270808a: /* 2e15 */
    r[5] = r[1];
L_0270808c: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_0270808e: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02708090: /* 2c54 */
    r[4] = hss_load16(r[5] + 0x00000002u);
L_02708094: /* 7204 */
    r[4] = r[4] & 0x00000020u; hss_nz(c, r[4]);
L_02708098: /* 191d */
    condition = hss_condition(c, 12);
    r[6] = r[2]; /* delay slot */
    if (condition) { goto L_027080d2; }
    goto L_0270809c;
L_0270809a: /* 2e26 */
    r[6] = r[2];
L_0270809c: /* 22f8 */
    r[8] = hss_add(c, r[15], 0x0271d340u);
L_027080a2: /* 1da9 */
    hss_push(c, 0x027080aau);
    r[7] = r[3]; /* delay slot */
    hss_GetMapEvtPot(c, 0x027027f8u);
    goto L_027080aa;
L_027080a8: /* 2e37 */
    r[7] = r[3];
L_027080aa: /* a946 */
    r[6] = (int)(short)r[4];
L_027080ac: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_027080ae: /* 0d46 */
    condition = hss_condition(c, 6);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0270813a; }
    goto L_027080b2;
L_027080b0: /* 6c04 */
    r[4] = 0x00000000u;
L_027080b2: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271d370u);
L_027080b8: /* 2e65 */
    r[5] = r[6];
L_027080ba: /* 8c35 */
    r[5] = r[5] << 3; hss_nz(c, r[5]);
L_027080bc: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_027080be: /* a857 */
    c->psr = (c->psr & ~2u) | ((hss_load8(r[5] + 0x00000004u) & 128) ? 0 : 2);
L_027080c2: /* 1908 */
    condition = hss_condition(c, 12);
    r[8] = 0x00000002u; /* delay slot */
    if (condition) { goto L_027080d2; }
    goto L_027080c6;
L_027080c4: /* 6c28 */
    r[8] = 0x00000002u;
L_027080c6: /* 5027 */
    r[7] = hss_load32(c->sp + 0x00000008u);
L_027080c8: /* 5089 */
    r[9] = hss_load32(c->sp + 0x00000020u);
L_027080ca: /* 1ca3 */
    hss_push(c, 0x027080d0u);
    hss_GamAutoMoveChk(c, 0x02708614u);
L_027080d0: /* 1e35 */
    goto L_0270813a;
L_027080d2: /* 5084 */
    r[4] = hss_load32(c->sp + 0x00000020u);
L_027080d4: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027080d6: /* 1931 */
    condition = hss_condition(c, 12);
    r[5] = r[1]; /* delay slot */
    if (condition) { goto L_02708138; }
    goto L_027080da;
L_027080d8: /* 2e15 */
    r[5] = r[1];
L_027080da: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271d368u);
L_027080e0: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_027080e2: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_027080e4: /* 2c54 */
    r[4] = hss_load16(r[5] + 0x00000002u);
L_027080e8: /* 7004 */
    r[4] = r[4] & 0x00000040u; hss_nz(c, r[4]);
L_027080ec: /* 1926 */
    condition = hss_condition(c, 12);
    r[6] = r[2]; /* delay slot */
    if (condition) { goto L_02708138; }
    goto L_027080f0;
L_027080ee: /* 2e26 */
    r[6] = r[2];
L_027080f0: /* 22f8 */
    r[8] = hss_add(c, r[15], 0x0271d340u);
L_027080f6: /* 1d9f */
    hss_push(c, 0x027080feu);
    r[7] = r[3]; /* delay slot */
    hss_GetMapSwtPot(c, 0x02702838u);
    goto L_027080fe;
L_027080fc: /* 2e37 */
    r[7] = r[3];
L_027080fe: /* a946 */
    r[6] = (int)(short)r[4];
L_02708100: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_02708102: /* 0d19 */
    condition = hss_condition(c, 6);
    r[5] = r[6]; /* delay slot */
    if (condition) { goto L_02708134; }
    goto L_02708106;
L_02708104: /* 2e65 */
    r[5] = r[6];
L_02708106: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271d36cu);
L_0270810c: /* 8c15 */
    r[5] = r[5] << 1; hss_nz(c, r[5]);
L_0270810e: /* 2265 */
    r[5] = hss_add(c, r[5], r[6]);
L_02708110: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_02708112: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02708114: /* 2c56 */
    r[6] = hss_load16(r[5] + 0x00000004u);
L_02708118: /* 2857 */
    r[7] = (int)(short)hss_load16(r[5] + 0x00000008u);
L_0270811c: /* 2858 */
    r[8] = (int)(short)hss_load16(r[5] + 0x0000000au);
L_02708120: /* 1c6f */
    hss_push(c, 0x02708126u);
    hss_GamLoadScene(c, 0x02706c02u);
L_02708126: /* 6c14 */
    r[4] = 0x00000001u;
L_02708128: /* 3cf4 */
    hss_store32(r[15] + 0x02771a10u, r[4]);
L_0270812e: /* 3cf4 */
    hss_store32(r[15] + 0x02771a14u, r[4]);
L_02708134: /* 1f03 */
    r[4] = 0x00000000u; /* delay slot */
    goto L_0270813a;
L_02708136: /* 6c04 */
    r[4] = 0x00000000u;
L_02708138: /* 6c14 */
    r[4] = 0x00000001u;
L_0270813a: /* 8003 */
    c->sp += 12;
L_0270813c: /* 0243 */
    hss_popn(c, 3);
L_0270813e: /* 0640 */
    c->sp += 4;
    return;
    hss_GamEvtLinker(c, 0x02708140u); return;
}

/* C33 0x02708140: GamEvtLinker. ABI state preserved. */
void hss_GamEvtLinker(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02708140u: goto L_02708140;
    default: hss_fault(entry); return;
    }
L_02708140: /* 0203 */
    hss_pushn(c, 3);
L_02708142: /* 8401 */
    c->sp -= 4;
L_02708144: /* 5806 */
    hss_store16(c->sp + 0x00000000u, r[6]);
L_02708146: /* a977 */
    r[7] = (int)(short)r[7];
L_02708148: /* 5817 */
    hss_store16(c->sp + 0x00000002u, r[7]);
L_0270814a: /* a977 */
    r[7] = (int)(short)r[7];
L_0270814c: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271d348u);
L_02708152: /* aa47 */
    hss_multiply(c, r[7], r[4], 2);
L_02708154: /* a424 */
    r[4] = c->alr;
L_02708156: /* a966 */
    r[6] = (int)(short)r[6];
L_02708158: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_0270815a: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271d368u);
L_02708160: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02708162: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02708164: /* 2c44 */
    r[4] = hss_load16(r[4] + 0x00000002u);
L_02708168: /* 7204 */
    r[4] = r[4] & 0x00000020u; hss_nz(c, r[4]);
L_0270816c: /* 197f */
    condition = hss_condition(c, 12);
    r[3] = r[8]; /* delay slot */
    if (condition) { goto L_0270826c; }
    goto L_02708172;
L_02708170: /* 2e83 */
    r[3] = r[8];
L_02708172: /* 22f8 */
    r[8] = hss_add(c, r[15], 0x0271d340u);
L_02708178: /* 1c3e */
    hss_push(c, 0x0270817eu);
    hss_GetMapEvtPot(c, 0x027027f8u);
L_0270817e: /* a947 */
    r[7] = (int)(short)r[4];
L_02708180: /* 6807 */
    hss_sub(c, r[7], 0x00000000u);
L_02708182: /* 0d76 */
    condition = hss_condition(c, 6);
    r[4] = 0xffffffffu; /* delay slot */
    if (condition) { goto L_0270826e; }
    goto L_02708186;
L_02708184: /* 6ff4 */
    r[4] = 0xffffffffu;
L_02708186: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271d370u);
L_0270818c: /* 2e75 */
    r[5] = r[7];
L_0270818e: /* 8c35 */
    r[5] = r[5] << 3; hss_nz(c, r[5]);
L_02708190: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02708192: /* a853 */
    c->psr = (c->psr & ~2u) | ((hss_load8(r[5] + 0x00000004u) & 8) ? 0 : 2);
L_02708196: /* 196b */
    condition = hss_condition(c, 12);
    r[2] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0270826c; }
    goto L_0270819a;
L_02708198: /* 6c02 */
    r[2] = 0x00000000u;
L_0270819a: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271d34eu);
L_027081a0: /* 2a42 */
    hss_sub(c, r[2], r[4]);
L_027081a2: /* 0b66 */
    condition = hss_condition(c, 5);
    r[4] = 0xffffffffu; /* delay slot */
    if (condition) { goto L_0270826e; }
    goto L_027081a6;
L_027081a4: /* 6ff4 */
    r[4] = 0xffffffffu;
L_027081a6: /* 2e78 */
    r[8] = r[7];
L_027081a8: /* 8c38 */
    r[8] = r[8] << 3; hss_nz(c, r[8]);
L_027081aa: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271d370u);
L_027081b0: /* 2e24 */
    r[4] = r[2];
L_027081b2: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_027081b4: /* 2e46 */
    r[6] = r[4];
L_027081b6: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_027081b8: /* 2e84 */
    r[4] = r[8];
L_027081ba: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027081bc: /* 2c65 */
    r[5] = hss_load16(r[6] + 0x00000006u);
L_027081c0: /* 2c44 */
    r[4] = hss_load16(r[4] + 0x00000006u);
L_027081c4: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_027081c6: /* 1b35 */
    condition = hss_condition(c, 13);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_02708230; }
    goto L_027081ca;
L_027081c8: /* 2e24 */
    r[4] = r[2];
L_027081ca: /* 2a72 */
    hss_sub(c, r[2], r[7]);
L_027081cc: /* 1933 */
    condition = hss_condition(c, 12);
    r[4] = hss_add(c, r[4], 0x00000001u); /* delay slot */
    if (condition) { goto L_02708232; }
    goto L_027081d0;
L_027081ce: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_027081d0: /* a863 */
    c->psr = (c->psr & ~2u) | ((hss_load8(r[6] + 0x00000004u) & 8) ? 0 : 2);
L_027081d4: /* 192e */
    condition = hss_condition(c, 12);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_02708230; }
    goto L_027081d8;
L_027081d6: /* 2e24 */
    r[4] = r[2];
L_027081d8: /* 2c64 */
    r[4] = hss_load16(r[6] + 0x00000000u);
L_027081da: /* 4c05 */
    r[5] = hss_load16(c->sp + 0x00000000u);
L_027081dc: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_027081de: /* a940 */
    r[0] = (int)(short)r[4];
L_027081e0: /* 2c64 */
    r[4] = hss_load16(r[6] + 0x00000002u);
L_027081e4: /* 4c15 */
    r[5] = hss_load16(c->sp + 0x00000002u);
L_027081e6: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_027081e8: /* 6803 */
    hss_sub(c, r[3], 0x00000000u);
L_027081ea: /* 192c */
    condition = hss_condition(c, 12);
    r[1] = (int)(short)r[4]; /* delay slot */
    if (condition) { goto L_02708242; }
    goto L_027081ee;
L_027081ec: /* a941 */
    r[1] = (int)(short)r[4];
L_027081ee: /* 24f4 */
    r[4] = hss_load8(r[15] + 0x0271cabfu);
L_027081f4: /* 2e45 */
    r[5] = r[4];
L_027081f6: /* 8c35 */
    r[5] = r[5] << 3; hss_nz(c, r[5]);
L_027081f8: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_027081fa: /* 8c55 */
    r[5] = r[5] << 5; hss_nz(c, r[5]);
L_027081fc: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_027081fe: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_02708200: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271d378u);
L_02708206: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02708208: /* 2456 */
    r[6] = hss_load8(r[5] + 0x00000000u);
L_0270820a: /* a417 */
    r[7] = c->sp;
L_0270820c: /* a418 */
    r[8] = c->sp;
L_0270820e: /* 1dc4 */
    hss_push(c, 0x02708216u);
    r[8] = hss_add(c, r[8], 0x00000002u); /* delay slot */
    hss_GamGetMvPixOff(c, 0x0270279au);
    goto L_02708216;
L_02708214: /* 6028 */
    r[8] = hss_add(c, r[8], 0x00000002u);
L_02708216: /* 4c04 */
    r[4] = hss_load16(c->sp + 0x00000000u);
L_02708218: /* a240 */
    hss_multiply(c, r[0], r[4], 0);
L_0270821a: /* a424 */
    r[4] = c->alr;
L_0270821c: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270821e: /* 0f28 */
    condition = hss_condition(c, 7);
    r[4] = 0xffffffffu; /* delay slot */
    if (condition) { goto L_0270826e; }
    goto L_02708222;
L_02708220: /* 6ff4 */
    r[4] = 0xffffffffu;
L_02708222: /* 4c14 */
    r[4] = hss_load16(c->sp + 0x00000002u);
L_02708224: /* a241 */
    hss_multiply(c, r[1], r[4], 0);
L_02708226: /* a424 */
    r[4] = c->alr;
L_02708228: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270822a: /* 091f */
    condition = hss_condition(c, 4);
    r[4] = 0xffffffffu; /* delay slot */
    if (condition) { goto L_02708268; }
    goto L_0270822e;
L_0270822c: /* 6ff4 */
    r[4] = 0xffffffffu;
L_0270822e: /* 1e20 */
    goto L_0270826e;
L_02708230: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02708232: /* a942 */
    r[2] = (int)(short)r[4];
L_02708234: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271d34eu);
L_0270823a: /* 2a42 */
    hss_sub(c, r[2], r[4]);
L_0270823c: /* 0db7 */
    condition = hss_condition(c, 6);
    r[4] = 0xffffffffu; /* delay slot */
    if (condition) { goto L_027081aa; }
    goto L_02708240;
L_0270823e: /* 6ff4 */
    r[4] = 0xffffffffu;
L_02708240: /* 1e17 */
    goto L_0270826e;
L_02708242: /* 2e06 */
    r[6] = r[0];
L_02708244: /* 1d79 */
    hss_push(c, 0x0270824cu);
    r[7] = r[1]; /* delay slot */
    hss_0270253a(c, 0x0270253au);
    goto L_0270824c;
L_0270824a: /* 2e17 */
    r[7] = r[1];
L_0270824c: /* 24f6 */
    r[6] = hss_load8(r[15] + 0x0271cabfu);
L_02708252: /* 2e65 */
    r[5] = r[6];
L_02708254: /* 8c35 */
    r[5] = r[5] << 3; hss_nz(c, r[5]);
L_02708256: /* 2265 */
    r[5] = hss_add(c, r[5], r[6]);
L_02708258: /* 8c55 */
    r[5] = r[5] << 5; hss_nz(c, r[5]);
L_0270825a: /* 2265 */
    r[5] = hss_add(c, r[5], r[6]);
L_0270825c: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_0270825e: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271d378u);
L_02708264: /* 2265 */
    r[5] = hss_add(c, r[5], r[6]);
L_02708266: /* 3454 */
    hss_store8(r[5] + 0x00000000u, r[4]);
L_02708268: /* 1f03 */
    r[4] = r[2]; /* delay slot */
    goto L_0270826e;
L_0270826a: /* 2e24 */
    r[4] = r[2];
L_0270826c: /* 6ff4 */
    r[4] = 0xffffffffu;
L_0270826e: /* 8001 */
    c->sp += 4;
L_02708270: /* 0243 */
    hss_popn(c, 3);
L_02708272: /* 0640 */
    c->sp += 4;
    return;
    hss_GamPlayerKey(c, 0x02708274u); return;
}

/* C33 0x02708274: GamPlayerKey. ABI state preserved. */
void hss_GamPlayerKey(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02708274u: goto L_02708274;
    case 0x02708296u: goto L_02708296;
    case 0x0270829cu: goto L_0270829c;
    case 0x027082a2u: goto L_027082a2;
    case 0x027082a6u: goto L_027082a6;
    case 0x027082aau: goto L_027082aa;
    case 0x027082aeu: goto L_027082ae;
    case 0x027082b2u: goto L_027082b2;
    case 0x027082b6u: goto L_027082b6;
    case 0x027082bau: goto L_027082ba;
    case 0x027082eau: goto L_027082ea;
    case 0x027082f0u: goto L_027082f0;
    case 0x027082f4u: goto L_027082f4;
    case 0x027082feu: goto L_027082fe;
    case 0x0270830au: goto L_0270830a;
    case 0x02708314u: goto L_02708314;
    default: hss_fault(entry); return;
    }
L_02708274: /* 0200 */
    hss_pushn(c, 0);
L_02708276: /* 6c08 */
    r[8] = 0x00000000u;
L_02708278: /* 6ff0 */
    r[0] = 0xffffffffu;
L_0270827a: /* 2e09 */
    r[9] = r[0];
L_0270827c: /* 2e64 */
    r[4] = r[6];
L_0270827e: /* 6504 */
    r[4] = hss_sub(c, r[4], 0x00000010u);
L_02708280: /* 6a24 */
    hss_sub(c, r[4], 0x00000022u);
L_02708284: /* 1136 */
    condition = hss_condition(c, 8);
    r[7] = r[8]; /* delay slot */
    if (condition) { goto L_027082f0; }
    goto L_02708288;
L_02708286: /* 2e87 */
    r[7] = r[8];
L_02708288: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270828a: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271b6c4u);
L_02708290: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02708292: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_02708294: /* 0684 */
    target = r[4] & 0x0ffffffeu;
    switch (target) {
    case 0x02708274u: goto L_02708274;
    case 0x02708296u: goto L_02708296;
    case 0x0270829cu: goto L_0270829c;
    case 0x027082a2u: goto L_027082a2;
    case 0x027082a6u: goto L_027082a6;
    case 0x027082aau: goto L_027082aa;
    case 0x027082aeu: goto L_027082ae;
    case 0x027082b2u: goto L_027082b2;
    case 0x027082b6u: goto L_027082b6;
    case 0x027082bau: goto L_027082ba;
    case 0x027082eau: goto L_027082ea;
    case 0x027082f0u: goto L_027082f0;
    case 0x027082f4u: goto L_027082f4;
    case 0x027082feu: goto L_027082fe;
    case 0x0270830au: goto L_0270830a;
    case 0x02708314u: goto L_02708314;
    default: hss_dispatch(c, target); return;
    }
L_02708296: /* 6c58 */
    r[8] = 0x00000005u;
L_02708298: /* 1f43 */
    r[7] = 0x00000002u; /* delay slot */
    goto L_0270831e;
L_0270829a: /* 6c27 */
    r[7] = 0x00000002u;
L_0270829c: /* 6c68 */
    r[8] = 0x00000006u;
L_0270829e: /* 1f40 */
    r[7] = 0x00000002u; /* delay slot */
    goto L_0270831e;
L_027082a0: /* 6c27 */
    r[7] = 0x00000002u;
L_027082a2: /* 1f3e */
    r[0] = 0x00000000u; /* delay slot */
    goto L_0270831e;
L_027082a4: /* 6c00 */
    r[0] = 0x00000000u;
L_027082a6: /* 1f3c */
    r[0] = 0x00000001u; /* delay slot */
    goto L_0270831e;
L_027082a8: /* 6c10 */
    r[0] = 0x00000001u;
L_027082aa: /* 1f3a */
    r[9] = 0x00000000u; /* delay slot */
    goto L_0270831e;
L_027082ac: /* 6c09 */
    r[9] = 0x00000000u;
L_027082ae: /* 1f38 */
    r[9] = 0x00000001u; /* delay slot */
    goto L_0270831e;
L_027082b0: /* 6c19 */
    r[9] = 0x00000001u;
L_027082b2: /* 1f36 */
    r[9] = 0x00000002u; /* delay slot */
    goto L_0270831e;
L_027082b4: /* 6c29 */
    r[9] = 0x00000002u;
L_027082b6: /* 1f34 */
    r[9] = 0x00000003u; /* delay slot */
    goto L_0270831e;
L_027082b8: /* 6c39 */
    r[9] = 0x00000003u;
L_027082ba: /* 1c37 */
    hss_push(c, 0x027082c0u);
    hss_GamQueryAObj(c, 0x02702d2cu);
L_027082c0: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x02771a10u);
L_027082c6: /* 3654 */
    r[4] = r[4] | r[5]; hss_nz(c, r[4]);
L_027082c8: /* 3cf4 */
    hss_store32(r[15] + 0x02771a10u, r[4]);
L_027082ce: /* 1b6a */
    condition = hss_condition(c, 13);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_027083a2; }
    goto L_027082d2;
L_027082d0: /* 6c04 */
    r[4] = 0x00000000u;
L_027082d2: /* 1c4f */
    hss_push(c, 0x027082d8u);
    hss_GamQueryNpc(c, 0x02702b74u);
L_027082d8: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x02771a10u);
L_027082de: /* 3654 */
    r[4] = r[4] | r[5]; hss_nz(c, r[4]);
L_027082e0: /* 3cf4 */
    hss_store32(r[15] + 0x02771a10u, r[4]);
L_027082e6: /* 1f5e */
    r[4] = 0x00000000u; /* delay slot */
    goto L_027083a2;
L_027082e8: /* 6c04 */
    r[4] = 0x00000000u;
L_027082ea: /* 1cb8 */
    hss_push(c, 0x027082f0u);
    hss_GamShowTask(c, 0x02705e5eu);
L_027082f0: /* 1f59 */
    r[4] = 0x00000000u; /* delay slot */
    goto L_027083a2;
L_027082f2: /* 6c04 */
    r[4] = 0x00000000u;
L_027082f4: /* 1c69 */
    hss_push(c, 0x027082fau);
    hss_GamSysSet(c, 0x027085cau);
L_027082fa: /* 1f54 */
    r[4] = 0x00000000u; /* delay slot */
    goto L_027083a2;
L_027082fc: /* 6c04 */
    r[4] = 0x00000000u;
L_027082fe: /* 1db9 */
    hss_push(c, 0x02708306u);
    r[6] = 0x00000000u; /* delay slot */
    hss_GamShowWear(c, 0x0270d074u);
    goto L_02708306;
L_02708304: /* 6c06 */
    r[6] = 0x00000000u;
L_02708306: /* 1f4e */
    r[4] = 0x00000000u; /* delay slot */
    goto L_027083a2;
L_02708308: /* 6c04 */
    r[4] = 0x00000000u;
L_0270830a: /* 1c13 */
    hss_push(c, 0x02708310u);
    hss_PlayerState(c, 0x02716734u);
L_02708310: /* 1f49 */
    r[4] = 0x00000000u; /* delay slot */
    goto L_027083a2;
L_02708312: /* 6c04 */
    r[4] = 0x00000000u;
L_02708314: /* 1cd7 */
    hss_push(c, 0x0270831au);
    hss_PlayerSkills(c, 0x02716cc6u);
L_0270831a: /* 1f44 */
    r[4] = 0x00000000u; /* delay slot */
    goto L_027083a2;
L_0270831c: /* 6c04 */
    r[4] = 0x00000000u;
L_0270831e: /* 6808 */
    hss_sub(c, r[8], 0x00000000u);
L_02708320: /* 1833 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02708386; }
L_02708322: /* 24f4 */
    r[4] = hss_load8(r[15] + 0x0271cabfu);
L_02708328: /* 2e45 */
    r[5] = r[4];
L_0270832a: /* 8c35 */
    r[5] = r[5] << 3; hss_nz(c, r[5]);
L_0270832c: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270832e: /* 8c55 */
    r[5] = r[5] << 5; hss_nz(c, r[5]);
L_02708330: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02708332: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_02708334: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271d378u);
L_0270833a: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270833c: /* 2454 */
    r[4] = hss_load8(r[5] + 0x00000010u);
L_02708340: /* 2a47 */
    hss_sub(c, r[7], r[4]);
L_02708342: /* 1622 */
    condition = hss_condition(c, 11);
    if (condition) { goto L_02708386; }
L_02708344: /* 3457 */
    hss_store8(r[5] + 0x00000010u, r[7]);
L_02708348: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_0270834e: /* 2e54 */
    r[4] = r[5];
L_02708350: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02708352: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02708354: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02708356: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02708358: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270835a: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_02708360: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02708362: /* 3448 */
    hss_store8(r[4] + 0x0000005cu, r[8]);
L_02708366: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_0270836c: /* 2e54 */
    r[4] = r[5];
L_0270836e: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02708370: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02708372: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02708374: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02708376: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02708378: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_0270837e: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02708380: /* 6c15 */
    r[5] = 0x00000001u;
L_02708382: /* 3445 */
    hss_store8(r[4] + 0x0000005eu, r[5]);
L_02708386: /* 6809 */
    hss_sub(c, r[9], 0x00000000u);
L_02708388: /* 0c05 */
    condition = hss_condition(c, 6);
    if (condition) { goto L_02708392; }
L_0270838a: /* 1d0c */
    hss_push(c, 0x02708392u);
    r[6] = (unsigned char)r[9]; /* delay slot */
    hss_027083a6(c, 0x027083a6u);
    goto L_02708392;
L_02708390: /* a596 */
    r[6] = (unsigned char)r[9];
L_02708392: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_02708394: /* 0d07 */
    condition = hss_condition(c, 6);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_027083a2; }
    goto L_02708398;
L_02708396: /* 6c14 */
    r[4] = 0x00000001u;
L_02708398: /* 1d1c */
    hss_push(c, 0x027083a0u);
    r[6] = (unsigned char)r[0]; /* delay slot */
    hss_GamEatMedicine(c, 0x027083d4u);
    goto L_027083a0;
L_0270839e: /* a506 */
    r[6] = (unsigned char)r[0];
L_027083a0: /* 6c14 */
    r[4] = 0x00000001u;
L_027083a2: /* 0240 */
    hss_popn(c, 0);
L_027083a4: /* 0640 */
    c->sp += 4;
    return;
    hss_027083a6(c, 0x027083a6u); return;
}

/* C33 0x027083a6: unidentified routine. ABI state preserved. */
void hss_027083a6(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027083a6u: goto L_027083a6;
    default: hss_fault(entry); return;
    }
L_027083a6: /* a566 */
    r[6] = (unsigned char)r[6];
L_027083a8: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_027083ae: /* 2e54 */
    r[4] = r[5];
L_027083b0: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_027083b2: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027083b4: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_027083b6: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027083b8: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_027083ba: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_027083c0: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027083c2: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271cc68u);
L_027083c8: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_027083ca: /* 2465 */
    r[5] = hss_load8(r[6] + 0x00000000u);
L_027083cc: /* 3445 */
    hss_store8(r[4] + 0x0000007au, r[5]);
L_027083d0: /* 6c14 */
    r[4] = 0x00000001u;
L_027083d2: /* 0640 */
    c->sp += 4;
    return;
    hss_GamEatMedicine(c, 0x027083d4u); return;
}

/* C33 0x027083d4: GamEatMedicine. ABI state preserved. */
void hss_GamEatMedicine(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027083d4u: goto L_027083d4;
    default: hss_fault(entry); return;
    }
L_027083d4: /* 0200 */
    hss_pushn(c, 0);
L_027083d6: /* 28f4 */
    r[4] = (int)(short)hss_load16(r[15] + 0x0271cc6eu);
L_027083dc: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027083de: /* 090a */
    condition = hss_condition(c, 4);
    r[6] = (unsigned char)r[6]; /* delay slot */
    if (condition) { goto L_027083f2; }
    goto L_027083e2;
L_027083e0: /* a566 */
    r[6] = (unsigned char)r[6];
L_027083e2: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_027083e4: /* 1b06 */
    condition = hss_condition(c, 13);
    hss_sub(c, r[6], 0x00000001u); /* delay slot */
    if (condition) { goto L_027083f0; }
    goto L_027083e8;
L_027083e6: /* 6816 */
    hss_sub(c, r[6], 0x00000001u);
L_027083e8: /* 22f0 */
    r[0] = hss_add(c, r[15], 0x0271cde0u);
L_027083ee: /* 1e07 */
    goto L_027083fc;
L_027083f0: /* 1803 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_027083f6; }
L_027083f2: /* 1f35 */
    r[4] = 0x00000000u; /* delay slot */
    goto L_0270845c;
L_027083f4: /* 6c04 */
    r[4] = 0x00000000u;
L_027083f6: /* 22f0 */
    r[0] = hss_add(c, r[15], 0x0271cdf0u);
L_027083fc: /* 3004 */
    r[4] = hss_load32(r[0] + 0x0000000cu);
L_02708400: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02708402: /* 192d */
    condition = hss_condition(c, 12);
    r[6] = 0x00000001u; /* delay slot */
    if (condition) { goto L_0270845c; }
    goto L_02708406;
L_02708404: /* 6c16 */
    r[6] = 0x00000001u;
L_02708406: /* 24f4 */
    r[4] = hss_load8(r[15] + 0x0271cabfu);
L_0270840c: /* 2e47 */
    r[7] = r[4];
L_0270840e: /* 8c37 */
    r[7] = r[7] << 3; hss_nz(c, r[7]);
L_02708410: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_02708412: /* 8c57 */
    r[7] = r[7] << 5; hss_nz(c, r[7]);
L_02708414: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_02708416: /* 8c27 */
    r[7] = r[7] << 2; hss_nz(c, r[7]);
L_02708418: /* 3004 */
    r[4] = hss_load32(r[0] + 0x0000000cu);
L_0270841c: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_02708422: /* 3048 */
    r[8] = hss_load32(r[4] + 0x00000000u);
L_02708424: /* 1d9f */
    hss_push(c, 0x0270842cu);
    r[7] = hss_add(c, r[7], r[5]); /* delay slot */
    hss_GdsYaoPinUse(c, 0x0270f166u);
    goto L_0270842c;
L_0270842a: /* 2257 */
    r[7] = hss_add(c, r[7], r[5]);
L_0270842c: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270842e: /* 1817 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270845c; }
L_02708430: /* 3004 */
    r[4] = hss_load32(r[0] + 0x0000000cu);
L_02708434: /* 3045 */
    r[5] = hss_load32(r[4] + 0x00000000u);
L_02708436: /* 2454 */
    r[4] = hss_load8(r[5] + 0x00000000u);
L_02708438: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270843a: /* 1907 */
    condition = hss_condition(c, 12);
    r[6] = r[0]; /* delay slot */
    if (condition) { goto L_02708448; }
    goto L_0270843e;
L_0270843c: /* 2e06 */
    r[6] = r[0];
L_0270843e: /* 2454 */
    r[4] = hss_load8(r[5] + 0x00000000u);
L_02708440: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_02708442: /* 3454 */
    hss_store8(r[5] + 0x00000000u, r[4]);
L_02708444: /* 1f08 */
    r[4] = 0x00000019u; /* delay slot */
    goto L_02708454;
L_02708446: /* 6d94 */
    r[4] = 0x00000019u;
L_02708448: /* 6c07 */
    r[7] = 0x00000000u;
L_0270844a: /* 1dce */
    hss_push(c, 0x02708452u);
    r[8] = 0x00000001u; /* delay slot */
    hss_GdsSubFromSpace(c, 0x0270ebeau);
    goto L_02708452;
L_02708450: /* 6c18 */
    r[8] = 0x00000001u;
L_02708452: /* 6d94 */
    r[4] = 0x00000019u;
L_02708454: /* 38f4 */
    hss_store16(r[15] + 0x0271cc6eu, r[4]);
L_0270845a: /* 6c14 */
    r[4] = 0x00000001u;
L_0270845c: /* 0240 */
    hss_popn(c, 0);
L_0270845e: /* 0640 */
    c->sp += 4;
    return;
    hss_GamSetActorSay(c, 0x02708460u); return;
}

/* C33 0x02708460: GamSetActorSay. ABI state preserved. */
void hss_GamSetActorSay(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02708460u: goto L_02708460;
    default: hss_fault(entry); return;
    }
L_02708460: /* 0201 */
    hss_pushn(c, 1);
L_02708462: /* 2e60 */
    r[0] = r[6];
L_02708464: /* 3006 */
    r[6] = hss_load32(r[0] + 0x00000014u);
L_02708468: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_0270846a: /* 1908 */
    condition = hss_condition(c, 12);
    r[1] = r[7]; /* delay slot */
    if (condition) { goto L_0270847a; }
    goto L_0270846e;
L_0270846c: /* 2e71 */
    r[1] = r[7];
L_0270846e: /* 1cef */
    hss_push(c, 0x02708474u);
    hss_02700450(c, 0x02700450u);
L_02708474: /* 6c04 */
    r[4] = 0x00000000u;
L_02708476: /* 3c04 */
    hss_store32(r[0] + 0x00000014u, r[4]);
L_0270847a: /* 6f24 */
    r[4] = 0x00000032u;
L_0270847e: /* 3404 */
    hss_store8(r[0] + 0x0000000eu, r[4]);
L_02708482: /* 3c01 */
    hss_store32(r[0] + 0x00000014u, r[1]);
L_02708486: /* 6c04 */
    r[4] = 0x00000000u;
L_02708488: /* 3804 */
    hss_store16(r[0] + 0x0000000cu, r[4]);
L_0270848c: /* 3404 */
    hss_store8(r[0] + 0x0000000fu, r[4]);
L_02708490: /* 0241 */
    hss_popn(c, 1);
L_02708492: /* 0640 */
    c->sp += 4;
    return;
    hss_GamSysMenu(c, 0x02708494u); return;
}

/* C33 0x02708494: GamSysMenu. ABI state preserved. */
void hss_GamSysMenu(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02708494u: goto L_02708494;
    default: hss_fault(entry); return;
    }
L_02708494: /* 0203 */
    hss_pushn(c, 3);
L_02708496: /* 8405 */
    c->sp -= 20;
L_02708498: /* 2e83 */
    r[3] = r[8];
L_0270849a: /* 2e92 */
    r[2] = r[9];
L_0270849c: /* a566 */
    r[6] = (unsigned char)r[6];
L_0270849e: /* 5c46 */
    hss_store32(c->sp + 0x00000010u, r[6]);
L_027084a0: /* 6ff6 */
    r[6] = 0x0000007fu;
L_027084a4: /* 1dbe */
    hss_push(c, 0x027084acu);
    r[1] = (unsigned char)r[7]; /* delay slot */
    hss_ConGetRes(c, 0x02712424u);
    goto L_027084ac;
L_027084aa: /* a571 */
    r[1] = (unsigned char)r[7];
L_027084ac: /* 2e45 */
    r[5] = r[4];
L_027084ae: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_027084b0: /* 1987 */
    condition = hss_condition(c, 12);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_027085c0; }
    goto L_027084b6;
L_027084b4: /* 6c14 */
    r[4] = 0x00000001u;
L_027084b6: /* 2857 */
    r[7] = (int)(short)hss_load16(r[5] + 0x00000000u);
L_027084b8: /* 2858 */
    r[8] = (int)(short)hss_load16(r[5] + 0x00000002u);
L_027084bc: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_027084be: /* 6f86 */
    r[6] = 0x00000078u;
L_027084c2: /* 30f9 */
    r[9] = hss_load32(r[15] + 0x0271d338u);
L_027084c8: /* 1dc1 */
    hss_push(c, 0x027084d0u);
    r[0] = 0x00000000u; /* delay slot */
    hss_ConShowResPic(c, 0x0271244eu);
    goto L_027084d0;
L_027084ce: /* 6c00 */
    r[0] = 0x00000000u;
L_027084d0: /* 2a10 */
    hss_sub(c, r[0], r[1]);
L_027084d2: /* 1320 */
    condition = hss_condition(c, 9);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_02708512; }
    goto L_027084d6;
L_027084d4: /* 2e04 */
    r[4] = r[0];
L_027084d6: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_027084d8: /* 2224 */
    r[4] = hss_add(c, r[4], r[2]);
L_027084da: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x00000000u);
L_027084dc: /* 1ca2 */
    hss_push(c, 0x027084e2u);
    hss_ConGetRes(c, 0x02712424u);
L_027084e2: /* 2e45 */
    r[5] = r[4];
L_027084e4: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_027084e6: /* 196d */
    condition = hss_condition(c, 12);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_027085c0; }
    goto L_027084ea;
L_027084e8: /* 2e04 */
    r[4] = r[0];
L_027084ea: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_027084ec: /* 2234 */
    r[4] = hss_add(c, r[4], r[3]);
L_027084ee: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x00000000u);
L_027084f0: /* 2857 */
    r[7] = (int)(short)hss_load16(r[5] + 0x00000000u);
L_027084f2: /* 2858 */
    r[8] = (int)(short)hss_load16(r[5] + 0x00000002u);
L_027084f6: /* 30f9 */
    r[9] = hss_load32(r[15] + 0x0271d338u);
L_027084fc: /* 6c14 */
    r[4] = 0x00000001u;
L_027084fe: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02708500: /* 1ca5 */
    hss_push(c, 0x02708506u);
    hss_ConShowResPic(c, 0x0271244eu);
L_02708506: /* 2e04 */
    r[4] = r[0];
L_02708508: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270850a: /* a540 */
    r[0] = (unsigned char)r[4];
L_0270850c: /* 2a10 */
    hss_sub(c, r[0], r[1]);
L_0270850e: /* 15e4 */
    condition = hss_condition(c, 10);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_027084d6; }
    goto L_02708512;
L_02708510: /* 2e04 */
    r[4] = r[0];
L_02708512: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271d338u);
L_02708518: /* 1d9f */
    hss_push(c, 0x02708520u);
    r[6] = 0x00000000u; /* delay slot */
    hss_0270065a(c, 0x0270065au);
    goto L_02708520;
L_0270851e: /* 6c06 */
    r[6] = 0x00000000u;
L_02708520: /* 5040 */
    r[0] = hss_load32(c->sp + 0x00000010u);
L_02708522: /* 2e04 */
    r[4] = r[0];
L_02708524: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_02708526: /* 2224 */
    r[4] = hss_add(c, r[4], r[2]);
L_02708528: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x00000000u);
L_0270852a: /* 1c7b */
    hss_push(c, 0x02708530u);
    hss_ConGetRes(c, 0x02712424u);
L_02708530: /* 2e45 */
    r[5] = r[4];
L_02708532: /* 2e04 */
    r[4] = r[0];
L_02708534: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02708536: /* 2234 */
    r[4] = hss_add(c, r[4], r[3]);
L_02708538: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x00000002u);
L_0270853c: /* 2857 */
    r[7] = (int)(short)hss_load16(r[5] + 0x00000000u);
L_0270853e: /* 2858 */
    r[8] = (int)(short)hss_load16(r[5] + 0x00000002u);
L_02708542: /* 6c14 */
    r[4] = 0x00000001u;
L_02708544: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02708546: /* 1d82 */
    hss_push(c, 0x0270854eu);
    r[9] = 0x00000000u; /* delay slot */
    hss_ConShowResPic(c, 0x0271244eu);
    goto L_0270854e;
L_0270854c: /* 6c09 */
    r[9] = 0x00000000u;
L_0270854e: /* a416 */
    r[6] = c->sp;
L_02708550: /* 1d34 */
    hss_push(c, 0x02708558u);
    r[6] = hss_add(c, r[6], 0x00000004u); /* delay slot */
    hss_027003bc(c, 0x027003bcu);
    goto L_02708558;
L_02708556: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_02708558: /* 5014 */
    r[4] = hss_load32(c->sp + 0x00000004u);
L_0270855a: /* 6904 */
    hss_sub(c, r[4], 0x00000010u);
L_0270855c: /* 1af9 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0270854e; }
L_0270855e: /* 5024 */
    r[4] = hss_load32(c->sp + 0x00000008u);
L_02708560: /* 6a74 */
    hss_sub(c, r[4], 0x00000067u);
L_02708564: /* 1815 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270858e; }
L_02708566: /* 0907 */
    condition = hss_condition(c, 4);
    hss_sub(c, r[4], 0x00000001u); /* delay slot */
    if (condition) { goto L_02708574; }
    goto L_0270856a;
L_02708568: /* 6814 */
    hss_sub(c, r[4], 0x00000001u);
L_0270856a: /* 192b */
    condition = hss_condition(c, 12);
    hss_sub(c, r[4], 0x0000001cu); /* delay slot */
    if (condition) { goto L_027085c0; }
    goto L_0270856e;
L_0270856c: /* 69c4 */
    hss_sub(c, r[4], 0x0000001cu);
L_0270856e: /* 192b */
    condition = hss_condition(c, 12);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_027085c4; }
    goto L_02708572;
L_02708570: /* 2e04 */
    r[4] = r[0];
L_02708572: /* 1e1e */
    goto L_027085ae;
L_02708574: /* 6aa4 */
    hss_sub(c, r[4], 0x0000006au);
L_02708578: /* 1812 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270859c; }
L_0270857a: /* 0805 */
    condition = hss_condition(c, 4);
    if (condition) { goto L_02708584; }
L_0270857c: /* 6a94 */
    hss_sub(c, r[4], 0x00000069u);
L_02708580: /* 1807 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270858e; }
L_02708582: /* 1e16 */
    goto L_027085ae;
L_02708584: /* 6ac4 */
    hss_sub(c, r[4], 0x0000006cu);
L_02708588: /* 190b */
    condition = hss_condition(c, 12);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_0270859e; }
    goto L_0270858c;
L_0270858a: /* 2e14 */
    r[4] = r[1];
L_0270858c: /* 1e11 */
    goto L_027085ae;
L_0270858e: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_02708590: /* 1903 */
    condition = hss_condition(c, 12);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_02708596; }
    goto L_02708594;
L_02708592: /* 2e14 */
    r[4] = r[1];
L_02708594: /* 2e04 */
    r[4] = r[0];
L_02708596: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_02708598: /* 1f0b */
    r[0] = (unsigned char)r[4]; /* delay slot */
    goto L_027085ae;
L_0270859a: /* a540 */
    r[0] = (unsigned char)r[4];
L_0270859c: /* 2e14 */
    r[4] = r[1];
L_0270859e: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_027085a0: /* 2a40 */
    hss_sub(c, r[0], r[4]);
L_027085a2: /* 0b05 */
    condition = hss_condition(c, 5);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_027085ac; }
    goto L_027085a6;
L_027085a4: /* 2e04 */
    r[4] = r[0];
L_027085a6: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_027085a8: /* 1f03 */
    r[0] = (unsigned char)r[4]; /* delay slot */
    goto L_027085ae;
L_027085aa: /* a540 */
    r[0] = (unsigned char)r[4];
L_027085ac: /* 6c00 */
    r[0] = 0x00000000u;
L_027085ae: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271d338u);
L_027085b4: /* 1d51 */
    hss_push(c, 0x027085bcu);
    r[6] = 0x00000000u; /* delay slot */
    hss_0270065a(c, 0x0270065au);
    goto L_027085bc;
L_027085ba: /* 6c06 */
    r[6] = 0x00000000u;
L_027085bc: /* 1fb4 */
    r[4] = r[0]; /* delay slot */
    goto L_02708524;
L_027085be: /* 2e04 */
    r[4] = r[0];
L_027085c0: /* 6ff4 */
    r[4] = 0x000000ffu;
L_027085c4: /* 8005 */
    c->sp += 20;
L_027085c6: /* 0243 */
    hss_popn(c, 3);
L_027085c8: /* 0640 */
    c->sp += 4;
    return;
    hss_GamSysSet(c, 0x027085cau); return;
}

/* C33 0x027085ca: GamSysSet. ABI state preserved. */
void hss_GamSysSet(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027085cau: goto L_027085ca;
    default: hss_fault(entry); return;
    }
L_027085ca: /* 8404 */
    c->sp -= 16;
L_027085cc: /* 6c14 */
    r[4] = 0x00000001u;
L_027085ce: /* 3cf4 */
    hss_store32(r[15] + 0x02771a10u, r[4]);
L_027085d4: /* 6fb6 */
    r[6] = 0x0000017bu;
L_027085d8: /* 1c24 */
    hss_push(c, 0x027085deu);
    hss_ConGetRes(c, 0x02712424u);
L_027085de: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027085e0: /* 1918 */
    condition = hss_condition(c, 12);
    r[9] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02708610; }
    goto L_027085e4;
L_027085e2: /* 6c09 */
    r[9] = 0x00000000u;
L_027085e4: /* 2847 */
    r[7] = (int)(short)hss_load16(r[4] + 0x00000000u);
L_027085e6: /* 2848 */
    r[8] = (int)(short)hss_load16(r[4] + 0x00000002u);
L_027085ea: /* 5c09 */
    hss_store32(c->sp + 0x00000000u, r[9]);
L_027085ec: /* 6fa6 */
    r[6] = 0x0000017au;
L_027085f0: /* 1c2d */
    hss_push(c, 0x027085f6u);
    hss_ConShowResPic(c, 0x0271244eu);
L_027085f6: /* a416 */
    r[6] = c->sp;
L_027085f8: /* 1de0 */
    hss_push(c, 0x02708600u);
    r[6] = hss_add(c, r[6], 0x00000004u); /* delay slot */
    hss_027003bc(c, 0x027003bcu);
    goto L_02708600;
L_027085fe: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_02708600: /* 5014 */
    r[4] = hss_load32(c->sp + 0x00000004u);
L_02708602: /* 6904 */
    hss_sub(c, r[4], 0x00000010u);
L_02708604: /* 1af9 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_027085f6; }
L_02708606: /* 5024 */
    r[4] = hss_load32(c->sp + 0x00000008u);
L_02708608: /* 6814 */
    hss_sub(c, r[4], 0x00000001u);
L_0270860a: /* 1903 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[4], 0x0000001cu); /* delay slot */
    if (condition) { goto L_02708610; }
    goto L_0270860e;
L_0270860c: /* 69c4 */
    hss_sub(c, r[4], 0x0000001cu);
L_0270860e: /* 1af4 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_027085f6; }
L_02708610: /* 8004 */
    c->sp += 16;
L_02708612: /* 0640 */
    c->sp += 4;
    return;
    hss_GamAutoMoveChk(c, 0x02708614u); return;
}

/* C33 0x02708614: GamAutoMoveChk. ABI state preserved. */
void hss_GamAutoMoveChk(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02708614u: goto L_02708614;
    default: hss_fault(entry); return;
    }
L_02708614: /* 0203 */
    hss_pushn(c, 3);
L_02708616: /* 8402 */
    c->sp -= 8;
L_02708618: /* 2e93 */
    r[3] = r[9];
L_0270861a: /* a962 */
    r[2] = (int)(short)r[6];
L_0270861c: /* a970 */
    r[0] = (int)(short)r[7];
L_0270861e: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271d370u);
L_02708624: /* 2e21 */
    r[1] = r[2];
L_02708626: /* 8c31 */
    r[1] = r[1] << 3; hss_nz(c, r[1]);
L_02708628: /* 2e15 */
    r[5] = r[1];
L_0270862a: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270862c: /* 2e54 */
    r[4] = r[5];
L_0270862e: /* 2c44 */
    r[4] = hss_load16(r[4] + 0x00000006u);
L_02708632: /* 38f4 */
    hss_store16(r[15] + 0x0271cc74u, r[4]);
L_02708638: /* 2cf6 */
    r[6] = hss_load16(r[15] + 0x0271d346u);
L_0270863e: /* 1d66 */
    hss_push(c, 0x02708646u);
    r[7] = (unsigned short)r[8]; /* delay slot */
    hss_GamExecStart(c, 0x02702b0eu);
    goto L_02708646;
L_02708644: /* ad87 */
    r[7] = (unsigned short)r[8];
L_02708646: /* 28f4 */
    r[4] = (int)(short)hss_load16(r[15] + 0x0271cc74u);
L_0270864c: /* 6bf4 */
    hss_sub(c, r[4], 0xffffffffu);
L_0270864e: /* 1bdf */
    condition = hss_condition(c, 13);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_0270880e; }
    goto L_02708654;
L_02708652: /* 6c14 */
    r[4] = 0x00000001u;
L_02708654: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271d370u);
L_0270865a: /* 2e15 */
    r[5] = r[1];
L_0270865c: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270865e: /* a853 */
    c->psr = (c->psr & ~2u) | ((hss_load8(r[5] + 0x00000004u) & 8) ? 0 : 2);
L_02708662: /* 19d4 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[0], 0x00000000u); /* delay slot */
    if (condition) { goto L_0270880c; }
    goto L_02708668;
L_02708666: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_02708668: /* 0a0d */
    condition = hss_condition(c, 5);
    if (condition) { goto L_02708682; }
L_0270866a: /* 2856 */
    r[6] = (int)(short)hss_load16(r[5] + 0x00000000u);
L_0270866c: /* 2857 */
    r[7] = (int)(short)hss_load16(r[5] + 0x00000002u);
L_02708670: /* 1d66 */
    hss_push(c, 0x02708678u);
    r[8] = r[3]; /* delay slot */
    hss_GamEvtLinker(c, 0x02708140u);
    goto L_02708678;
L_02708676: /* 2e38 */
    r[8] = r[3];
L_02708678: /* 2e40 */
    r[0] = r[4];
L_0270867a: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_0270867c: /* 0dc8 */
    condition = hss_condition(c, 6);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_0270880e; }
    goto L_02708682;
L_02708680: /* 6c14 */
    r[4] = 0x00000001u;
L_02708682: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271d370u);
L_02708688: /* 2e24 */
    r[4] = r[2];
L_0270868a: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_0270868c: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270868e: /* 2846 */
    r[6] = (int)(short)hss_load16(r[4] + 0x00000000u);
L_02708690: /* 2847 */
    r[7] = (int)(short)hss_load16(r[4] + 0x00000002u);
L_02708694: /* a418 */
    r[8] = c->sp;
L_02708696: /* a419 */
    r[9] = c->sp;
L_02708698: /* 1d08 */
    hss_push(c, 0x027086a0u);
    r[9] = hss_add(c, r[9], 0x00000002u); /* delay slot */
    hss_GamCell2Pixel(c, 0x027026acu);
    goto L_027086a0;
L_0270869e: /* 6029 */
    r[9] = hss_add(c, r[9], 0x00000002u);
L_027086a0: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271d370u);
L_027086a6: /* 2e04 */
    r[4] = r[0];
L_027086a8: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_027086aa: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027086ac: /* 2846 */
    r[6] = (int)(short)hss_load16(r[4] + 0x00000000u);
L_027086ae: /* 2847 */
    r[7] = (int)(short)hss_load16(r[4] + 0x00000002u);
L_027086b2: /* a418 */
    r[8] = c->sp;
L_027086b4: /* 6048 */
    r[8] = hss_add(c, r[8], 0x00000004u);
L_027086b6: /* a419 */
    r[9] = c->sp;
L_027086b8: /* 1df8 */
    hss_push(c, 0x027086c0u);
    r[9] = hss_add(c, r[9], 0x00000006u); /* delay slot */
    hss_GamCell2Pixel(c, 0x027026acu);
    goto L_027086c0;
L_027086be: /* 6069 */
    r[9] = hss_add(c, r[9], 0x00000006u);
L_027086c0: /* 4836 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000006u);
L_027086c2: /* 4814 */
    r[4] = (int)(short)hss_load16(c->sp + 0x00000002u);
L_027086c4: /* 1df8 */
    hss_push(c, 0x027086ccu);
    r[6] = hss_sub(c, r[6], r[4]); /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_027086cc;
L_027086ca: /* 2646 */
    r[6] = hss_sub(c, r[6], r[4]);
L_027086cc: /* 2e40 */
    r[0] = r[4];
L_027086ce: /* 4826 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000004u);
L_027086d0: /* 4804 */
    r[4] = (int)(short)hss_load16(c->sp + 0x00000000u);
L_027086d2: /* 1df1 */
    hss_push(c, 0x027086dau);
    r[6] = hss_sub(c, r[6], r[4]); /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_027086da;
L_027086d8: /* 2646 */
    r[6] = hss_sub(c, r[6], r[4]);
L_027086da: /* 2e06 */
    r[6] = r[0];
L_027086dc: /* 1d88 */
    hss_push(c, 0x027086e4u);
    r[7] = r[4]; /* delay slot */
    hss_0271a9f0(c, 0x0271a9f0u);
    goto L_027086e4;
L_027086e2: /* 2e47 */
    r[7] = r[4];
L_027086e4: /* 3cf4 */
    hss_store32(r[15] + 0x0271cd50u, r[4]);
L_027086ea: /* 1d38 */
    hss_push(c, 0x027086f2u);
    r[6] = r[4]; /* delay slot */
    hss_0271ab5e(c, 0x0271ab5eu);
    goto L_027086f2;
L_027086f0: /* 2e46 */
    r[6] = r[4];
L_027086f2: /* 2e46 */
    r[6] = r[4];
L_027086f4: /* 2e57 */
    r[7] = r[5];
L_027086f6: /* 6c08 */
    r[8] = 0x00000000u;
L_027086f8: /* 6c09 */
    r[9] = 0x00000000u;
L_027086fa: /* 1cb5 */
    hss_push(c, 0x02708700u);
    hss_0271ac68(c, 0x0271ac68u);
L_02708700: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02708702: /* 0b0f */
    condition = hss_condition(c, 5);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_02708720; }
    goto L_02708706;
L_02708704: /* 6c14 */
    r[4] = 0x00000001u;
L_02708706: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd50u);
L_0270870c: /* 6c07 */
    r[7] = 0xbf800000u;
L_02708712: /* 1c0a */
    hss_push(c, 0x02708718u);
    hss_0271b12a(c, 0x0271b12au);
L_02708718: /* 3cf4 */
    hss_store32(r[15] + 0x0271cd50u, r[4]);
L_0270871e: /* 6c14 */
    r[4] = 0x00000001u;
L_02708720: /* 34f4 */
    hss_store8(r[15] + 0x0271cac2u, r[4]);
L_02708726: /* 34f4 */
    hss_store8(r[15] + 0x0271cac3u, r[4]);
L_0270872c: /* 4826 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000004u);
L_0270872e: /* 4804 */
    r[4] = (int)(short)hss_load16(c->sp + 0x00000000u);
L_02708730: /* 1d48 */
    hss_push(c, 0x02708738u);
    r[6] = hss_sub(c, r[6], r[4]); /* delay slot */
    hss_0271a3c4(c, 0x0271a3c4u);
    goto L_02708738;
L_02708736: /* 2646 */
    r[6] = hss_sub(c, r[6], r[4]);
L_02708738: /* 38f4 */
    hss_store16(r[15] + 0x0271cc76u, r[4]);
L_0270873e: /* 6c04 */
    r[4] = 0x00000000u;
L_02708740: /* 3cf4 */
    hss_store32(r[15] + 0x0271cd58u, r[4]);
L_02708746: /* 3cf4 */
    hss_store32(r[15] + 0x0271cd5cu, r[4]);
L_0270874c: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd50u);
L_02708752: /* 1c04 */
    hss_push(c, 0x02708758u);
    hss_0271ab5e(c, 0x0271ab5eu);
L_02708758: /* 2e46 */
    r[6] = r[4];
L_0270875a: /* 2e57 */
    r[7] = r[5];
L_0270875c: /* 6c08 */
    r[8] = 0x00000000u;
L_0270875e: /* 6c09 */
    r[9] = 0x3fe00000u;
L_02708764: /* 1c74 */
    hss_push(c, 0x0270876au);
    hss_0271ac50(c, 0x0271ac50u);
L_0270876a: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270876c: /* 0e0b */
    condition = hss_condition(c, 7);
    if (condition) { goto L_02708782; }
L_0270876e: /* 6c06 */
    r[6] = 0x40800000u;
L_02708774: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271cd50u);
L_0270877a: /* 1c39 */
    hss_push(c, 0x02708780u);
    hss_0271a9f0(c, 0x0271a9f0u);
L_02708780: /* 1e04 */
    goto L_02708788;
L_02708782: /* 6c04 */
    r[4] = 0x41000000u;
L_02708788: /* 3cf4 */
    hss_store32(r[15] + 0x0271cd54u, r[4]);
L_0270878e: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_02708794: /* 2e54 */
    r[4] = r[5];
L_02708796: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02708798: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270879a: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_0270879c: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270879e: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_027087a0: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_027087a6: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027087a8: /* 2846 */
    r[6] = (int)(short)hss_load16(r[4] + 0x00000006u);
L_027087ac: /* 2847 */
    r[7] = (int)(short)hss_load16(r[4] + 0x00000008u);
L_027087b0: /* a418 */
    r[8] = c->sp;
L_027087b2: /* 6048 */
    r[8] = hss_add(c, r[8], 0x00000004u);
L_027087b4: /* a419 */
    r[9] = c->sp;
L_027087b6: /* 1d90 */
    hss_push(c, 0x027087beu);
    r[9] = hss_add(c, r[9], 0x00000006u); /* delay slot */
    hss_GamPixel2Cell(c, 0x027026dau);
    goto L_027087be;
L_027087bc: /* 6069 */
    r[9] = hss_add(c, r[9], 0x00000006u);
L_027087be: /* 4826 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000004u);
L_027087c0: /* 4837 */
    r[7] = (int)(short)hss_load16(c->sp + 0x00000006u);
L_027087c2: /* 1c7b */
    hss_push(c, 0x027087c8u);
    hss_GamClsObjIn(c, 0x02702abcu);
L_027087c8: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_027087ce: /* 2e54 */
    r[4] = r[5];
L_027087d0: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_027087d2: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027087d4: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_027087d6: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027087d8: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_027087da: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_027087e0: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027087e2: /* 4c05 */
    r[5] = hss_load16(c->sp + 0x00000000u);
L_027087e4: /* 3845 */
    hss_store16(r[4] + 0x00000006u, r[5]);
L_027087e8: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_027087ee: /* 2e54 */
    r[4] = r[5];
L_027087f0: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_027087f2: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027087f4: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_027087f6: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027087f8: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_027087fa: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_02708800: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02708802: /* 4c15 */
    r[5] = hss_load16(c->sp + 0x00000002u);
L_02708804: /* 3845 */
    hss_store16(r[4] + 0x00000008u, r[5]);
L_02708808: /* 1f03 */
    r[4] = 0x00000000u; /* delay slot */
    goto L_0270880e;
L_0270880a: /* 6c04 */
    r[4] = 0x00000000u;
L_0270880c: /* 6c14 */
    r[4] = 0x00000001u;
L_0270880e: /* 8002 */
    c->sp += 8;
L_02708810: /* 0243 */
    hss_popn(c, 3);
L_02708812: /* 0640 */
    c->sp += 4;
    return;
    hss_GamReShowActor(c, 0x02708814u); return;
}

/* C33 0x02708814: GamReShowActor. ABI state preserved. */
void hss_GamReShowActor(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02708814u: goto L_02708814;
    default: hss_fault(entry); return;
    }
L_02708814: /* 8401 */
    c->sp -= 4;
L_02708816: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_0270881c: /* 2e54 */
    r[4] = r[5];
L_0270881e: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02708820: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02708822: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02708824: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02708826: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02708828: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_0270882e: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02708830: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x0000000au);
L_02708834: /* 1c60 */
    hss_push(c, 0x0270883au);
    hss_GamDrvGetObjLoad(c, 0x027060f8u);
L_0270883a: /* 2e4a */
    r[10] = r[4];
L_0270883c: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_02708842: /* 2e54 */
    r[4] = r[5];
L_02708844: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02708846: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02708848: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_0270884a: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270884c: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270884e: /* 2e46 */
    r[6] = r[4];
L_02708850: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_02708856: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_02708858: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000000u);
L_0270885a: /* 2e45 */
    r[5] = r[4];
L_0270885c: /* 8c35 */
    r[5] = r[5] << 3; hss_nz(c, r[5]);
L_0270885e: /* 2645 */
    r[5] = hss_sub(c, r[5], r[4]);
L_02708860: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000001u);
L_02708864: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02708866: /* a557 */
    r[7] = (unsigned char)r[5];
L_02708868: /* 2c68 */
    r[8] = hss_load16(r[6] + 0x00000006u);
L_0270886c: /* 2ca4 */
    r[4] = hss_load16(r[10] + 0x00000000u);
L_0270886e: /* 2648 */
    r[8] = hss_sub(c, r[8], r[4]);
L_02708870: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x02771a02u);
L_02708876: /* 2648 */
    r[8] = hss_sub(c, r[8], r[4]);
L_02708878: /* 6508 */
    r[8] = hss_sub(c, r[8], 0x00000010u);
L_0270887a: /* 2c69 */
    r[9] = hss_load16(r[6] + 0x00000008u);
L_0270887e: /* 2ca4 */
    r[4] = hss_load16(r[10] + 0x00000002u);
L_02708882: /* 2649 */
    r[9] = hss_sub(c, r[9], r[4]);
L_02708884: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x02771a04u);
L_0270888a: /* 2649 */
    r[9] = hss_sub(c, r[9], r[4]);
L_0270888c: /* 6489 */
    r[9] = hss_sub(c, r[9], 0x00000008u);
L_0270888e: /* 2ca6 */
    r[6] = hss_load16(r[10] + 0x00000008u);
L_02708892: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271d338u);
L_02708898: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_0270889a: /* a988 */
    r[8] = (int)(short)r[8];
L_0270889c: /* 1d8b */
    hss_push(c, 0x027088a4u);
    r[9] = (int)(short)r[9]; /* delay slot */
    hss_LibShowRes(c, 0x027121b6u);
    goto L_027088a4;
L_027088a2: /* a999 */
    r[9] = (int)(short)r[9];
L_027088a4: /* 8001 */
    c->sp += 4;
L_027088a6: /* 0640 */
    c->sp += 4;
    return;
    hss_GamAutoMoveActor(c, 0x027088a8u); return;
}

/* C33 0x027088a8: GamAutoMoveActor. ABI state preserved. */
void hss_GamAutoMoveActor(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027088a8u: goto L_027088a8;
    default: hss_fault(entry); return;
    }
L_027088a8: /* 0201 */
    hss_pushn(c, 1);
L_027088aa: /* 8403 */
    c->sp -= 12;
L_027088ac: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_027088b2: /* 2e54 */
    r[4] = r[5];
L_027088b4: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_027088b6: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027088b8: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_027088ba: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027088bc: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_027088be: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_027088c4: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027088c6: /* 2445 */
    r[5] = hss_load8(r[4] + 0x00000003u);
L_027088ca: /* 6015 */
    r[5] = hss_add(c, r[5], 0x00000001u);
L_027088cc: /* 3445 */
    hss_store8(r[4] + 0x00000003u, r[5]);
L_027088d0: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_027088d6: /* 2e54 */
    r[4] = r[5];
L_027088d8: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_027088da: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027088dc: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_027088de: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027088e0: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_027088e2: /* 22f8 */
    r[8] = hss_add(c, r[15], 0x0271d378u);
L_027088e8: /* 2284 */
    r[4] = hss_add(c, r[4], r[8]);
L_027088ea: /* 2445 */
    r[5] = hss_load8(r[4] + 0x00000003u);
L_027088ee: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000002u);
L_027088f2: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_027088f4: /* 1305 */
    condition = hss_condition(c, 9);
    r[6] = (unsigned char)r[6]; /* delay slot */
    if (condition) { goto L_027088fe; }
    goto L_027088f8;
L_027088f6: /* a566 */
    r[6] = (unsigned char)r[6];
L_027088f8: /* 1f6d */
    r[4] = 0x00000000u; /* delay slot */
    goto L_02708dd4;
L_027088fc: /* 6c04 */
    r[4] = 0x00000000u;
L_027088fe: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_02708904: /* 2e54 */
    r[4] = r[5];
L_02708906: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02708908: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270890a: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_0270890c: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270890e: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02708910: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_02708916: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02708918: /* 6c07 */
    r[7] = 0x00000000u;
L_0270891a: /* 3447 */
    hss_store8(r[4] + 0x00000003u, r[7]);
L_0270891e: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_02708924: /* 2e54 */
    r[4] = r[5];
L_02708926: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02708928: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270892a: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_0270892c: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270892e: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02708930: /* 22f8 */
    r[8] = hss_add(c, r[15], 0x0271d378u);
L_02708936: /* 2284 */
    r[4] = hss_add(c, r[4], r[8]);
L_02708938: /* 3446 */
    hss_store8(r[4] + 0x00000000u, r[6]);
L_0270893a: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_02708940: /* 2e54 */
    r[4] = r[5];
L_02708942: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02708944: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02708946: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02708948: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270894a: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270894c: /* 2284 */
    r[4] = hss_add(c, r[4], r[8]);
L_0270894e: /* 2445 */
    r[5] = hss_load8(r[4] + 0x00000001u);
L_02708952: /* 6015 */
    r[5] = hss_add(c, r[5], 0x00000001u);
L_02708954: /* 3445 */
    hss_store8(r[4] + 0x00000001u, r[5]);
L_02708958: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_0270895e: /* 2e54 */
    r[4] = r[5];
L_02708960: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02708962: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02708964: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02708966: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02708968: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270896a: /* 2e45 */
    r[5] = r[4];
L_0270896c: /* 2285 */
    r[5] = hss_add(c, r[5], r[8]);
L_0270896e: /* 2454 */
    r[4] = hss_load8(r[5] + 0x00000001u);
L_02708972: /* 6824 */
    hss_sub(c, r[4], 0x00000002u);
L_02708974: /* 1603 */
    condition = hss_condition(c, 11);
    if (condition) { goto L_0270897a; }
L_02708976: /* 3457 */
    hss_store8(r[5] + 0x00000001u, r[7]);
L_0270897a: /* a417 */
    r[7] = c->sp;
L_0270897c: /* 6047 */
    r[7] = hss_add(c, r[7], 0x00000004u);
L_0270897e: /* a418 */
    r[8] = c->sp;
L_02708980: /* 1d0b */
    hss_push(c, 0x02708988u);
    r[8] = hss_add(c, r[8], 0x00000006u); /* delay slot */
    hss_GamGetMvPixOff(c, 0x0270279au);
    goto L_02708988;
L_02708986: /* 6068 */
    r[8] = hss_add(c, r[8], 0x00000006u);
L_02708988: /* 28f6 */
    r[6] = (int)(short)hss_load16(r[15] + 0x0271cc76u);
L_0270898e: /* 1c93 */
    hss_push(c, 0x02708994u);
    hss_0271aeb8(c, 0x0271aeb8u);
L_02708994: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271cd54u);
L_0270899a: /* 1da0 */
    hss_push(c, 0x027089a2u);
    r[6] = r[4]; /* delay slot */
    hss_0271acde(c, 0x0271acdeu);
    goto L_027089a2;
L_027089a0: /* 2e46 */
    r[6] = r[4];
L_027089a2: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027089a4: /* 0e1f */
    condition = hss_condition(c, 7);
    if (condition) { goto L_02708be4; }
L_027089a8: /* 4826 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000004u);
L_027089aa: /* 1c0b */
    hss_push(c, 0x027089b0u);
    hss_0271a3c4(c, 0x0271a3c4u);
L_027089b0: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_027089b6: /* 2e50 */
    r[0] = r[5];
L_027089b8: /* 8c30 */
    r[0] = r[0] << 3; hss_nz(c, r[0]);
L_027089ba: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_027089bc: /* 8c50 */
    r[0] = r[0] << 5; hss_nz(c, r[0]);
L_027089be: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_027089c0: /* 8c20 */
    r[0] = r[0] << 2; hss_nz(c, r[0]);
L_027089c2: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_027089c8: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_027089ca: /* 4827 */
    r[7] = (int)(short)hss_load16(c->sp + 0x00000004u);
L_027089cc: /* 1daf */
    hss_push(c, 0x027089d4u);
    r[6] = r[4]; /* delay slot */
    hss_0271b32e(c, 0x0271b32eu);
    goto L_027089d4;
L_027089d2: /* 2e46 */
    r[6] = r[4];
L_027089d4: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd54u);
L_027089da: /* 1dff */
    hss_push(c, 0x027089e2u);
    r[1] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_027089e2;
L_027089e0: /* 2e41 */
    r[1] = r[4];
L_027089e2: /* a944 */
    r[4] = (int)(short)r[4];
L_027089e4: /* aa41 */
    hss_multiply(c, r[1], r[4], 2);
L_027089e6: /* a421 */
    r[1] = c->alr;
L_027089e8: /* 2c04 */
    r[4] = hss_load16(r[0] + 0x00000006u);
L_027089ec: /* 2214 */
    r[4] = hss_add(c, r[4], r[1]);
L_027089ee: /* 3804 */
    hss_store16(r[0] + 0x00000006u, r[4]);
L_027089f2: /* 4836 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000006u);
L_027089f4: /* 1ce6 */
    hss_push(c, 0x027089fau);
    hss_0271a3c4(c, 0x0271a3c4u);
L_027089fa: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_02708a00: /* 2e50 */
    r[0] = r[5];
L_02708a02: /* 8c30 */
    r[0] = r[0] << 3; hss_nz(c, r[0]);
L_02708a04: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_02708a06: /* 8c50 */
    r[0] = r[0] << 5; hss_nz(c, r[0]);
L_02708a08: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_02708a0a: /* 8c20 */
    r[0] = r[0] << 2; hss_nz(c, r[0]);
L_02708a0c: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271d378u);
L_02708a12: /* 2260 */
    r[0] = hss_add(c, r[0], r[6]);
L_02708a14: /* 4837 */
    r[7] = (int)(short)hss_load16(c->sp + 0x00000006u);
L_02708a16: /* 1d8a */
    hss_push(c, 0x02708a1eu);
    r[6] = r[4]; /* delay slot */
    hss_0271b32e(c, 0x0271b32eu);
    goto L_02708a1e;
L_02708a1c: /* 2e46 */
    r[6] = r[4];
L_02708a1e: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd54u);
L_02708a24: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271cd50u);
L_02708a2a: /* 1d7e */
    hss_push(c, 0x02708a32u);
    r[1] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_02708a32;
L_02708a30: /* 2e41 */
    r[1] = r[4];
L_02708a32: /* 1dd3 */
    hss_push(c, 0x02708a3au);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02708a3a;
L_02708a38: /* 2e46 */
    r[6] = r[4];
L_02708a3a: /* a944 */
    r[4] = (int)(short)r[4];
L_02708a3c: /* aa41 */
    hss_multiply(c, r[1], r[4], 2);
L_02708a3e: /* a421 */
    r[1] = c->alr;
L_02708a40: /* 2c04 */
    r[4] = hss_load16(r[0] + 0x00000008u);
L_02708a44: /* 2214 */
    r[4] = hss_add(c, r[4], r[1]);
L_02708a46: /* 3804 */
    hss_store16(r[0] + 0x00000008u, r[4]);
L_02708a4a: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd54u);
L_02708a50: /* 1cc4 */
    hss_push(c, 0x02708a56u);
    hss_0271addc(c, 0x0271addcu);
L_02708a56: /* 1d2f */
    hss_push(c, 0x02708a5eu);
    r[6] = (int)(short)r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02708a5e;
L_02708a5c: /* a946 */
    r[6] = (int)(short)r[4];
L_02708a5e: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd54u);
L_02708a64: /* 1d00 */
    hss_push(c, 0x02708a6cu);
    r[7] = r[4]; /* delay slot */
    hss_0271a668(c, 0x0271a668u);
    goto L_02708a6c;
L_02708a6a: /* 2e47 */
    r[7] = r[4];
L_02708a6c: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271cd58u);
L_02708a72: /* 1dfc */
    hss_push(c, 0x02708a7au);
    r[6] = r[4]; /* delay slot */
    hss_0271a66e(c, 0x0271a66eu);
    goto L_02708a7a;
L_02708a78: /* 2e46 */
    r[6] = r[4];
L_02708a7a: /* 3cf4 */
    hss_store32(r[15] + 0x0271cd58u, r[4]);
L_02708a80: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd54u);
L_02708a86: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271cd50u);
L_02708a8c: /* 1c4d */
    hss_push(c, 0x02708a92u);
    hss_0271b12a(c, 0x0271b12au);
L_02708a92: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd54u);
L_02708a98: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271cd50u);
L_02708a9e: /* 1d44 */
    hss_push(c, 0x02708aa6u);
    r[0] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_02708aa6;
L_02708aa4: /* 2e40 */
    r[0] = r[4];
L_02708aa6: /* 1d99 */
    hss_push(c, 0x02708aaeu);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02708aae;
L_02708aac: /* 2e46 */
    r[6] = r[4];
L_02708aae: /* 1d03 */
    hss_push(c, 0x02708ab6u);
    r[6] = (int)(short)r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02708ab6;
L_02708ab4: /* a946 */
    r[6] = (int)(short)r[4];
L_02708ab6: /* 2e06 */
    r[6] = r[0];
L_02708ab8: /* 1dd6 */
    hss_push(c, 0x02708ac0u);
    r[7] = r[4]; /* delay slot */
    hss_0271a668(c, 0x0271a668u);
    goto L_02708ac0;
L_02708abe: /* 2e47 */
    r[7] = r[4];
L_02708ac0: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271cd5cu);
L_02708ac6: /* 1dd2 */
    hss_push(c, 0x02708aceu);
    r[6] = r[4]; /* delay slot */
    hss_0271a66e(c, 0x0271a66eu);
    goto L_02708ace;
L_02708acc: /* 2e46 */
    r[6] = r[4];
L_02708ace: /* 3cf4 */
    hss_store32(r[15] + 0x0271cd5cu, r[4]);
L_02708ad4: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd54u);
L_02708ada: /* 1c7f */
    hss_push(c, 0x02708ae0u);
    hss_0271addc(c, 0x0271addcu);
L_02708ae0: /* 2cf5 */
    r[5] = hss_load16(r[15] + 0x0271cc76u);
L_02708ae6: /* 2645 */
    r[5] = hss_sub(c, r[5], r[4]);
L_02708ae8: /* 38f5 */
    hss_store16(r[15] + 0x0271cc76u, r[5]);
L_02708aee: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd58u);
L_02708af4: /* 1c33 */
    hss_push(c, 0x02708afau);
    hss_0271ab5e(c, 0x0271ab5eu);
L_02708afa: /* 2e46 */
    r[6] = r[4];
L_02708afc: /* 2e57 */
    r[7] = r[5];
L_02708afe: /* 6c08 */
    r[8] = 0x00000000u;
L_02708b00: /* 6c09 */
    r[9] = 0x3ff00000u;
L_02708b06: /* 1ca3 */
    hss_push(c, 0x02708b0cu);
    hss_0271ac50(c, 0x0271ac50u);
L_02708b0c: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02708b0e: /* 0e3a */
    condition = hss_condition(c, 7);
    if (condition) { goto L_02708b82; }
L_02708b10: /* 4826 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000004u);
L_02708b12: /* 1c57 */
    hss_push(c, 0x02708b18u);
    hss_0271a3c4(c, 0x0271a3c4u);
L_02708b18: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_02708b1e: /* 2e50 */
    r[0] = r[5];
L_02708b20: /* 8c30 */
    r[0] = r[0] << 3; hss_nz(c, r[0]);
L_02708b22: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_02708b24: /* 8c50 */
    r[0] = r[0] << 5; hss_nz(c, r[0]);
L_02708b26: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_02708b28: /* 8c20 */
    r[0] = r[0] << 2; hss_nz(c, r[0]);
L_02708b2a: /* 22f8 */
    r[8] = hss_add(c, r[15], 0x0271d378u);
L_02708b30: /* 2280 */
    r[0] = hss_add(c, r[0], r[8]);
L_02708b32: /* 4827 */
    r[7] = (int)(short)hss_load16(c->sp + 0x00000004u);
L_02708b34: /* 1dfb */
    hss_push(c, 0x02708b3cu);
    r[6] = r[4]; /* delay slot */
    hss_0271b32e(c, 0x0271b32eu);
    goto L_02708b3c;
L_02708b3a: /* 2e46 */
    r[6] = r[4];
L_02708b3c: /* 2c05 */
    r[5] = hss_load16(r[0] + 0x00000006u);
L_02708b40: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02708b42: /* 3805 */
    hss_store16(r[0] + 0x00000006u, r[5]);
L_02708b46: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271cc76u);
L_02708b4c: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_02708b4e: /* 38f4 */
    hss_store16(r[15] + 0x0271cc76u, r[4]);
L_02708b54: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd58u);
L_02708b5a: /* 1c00 */
    hss_push(c, 0x02708b60u);
    hss_0271ab5e(c, 0x0271ab5eu);
L_02708b60: /* 2e46 */
    r[6] = r[4];
L_02708b62: /* 2e57 */
    r[7] = r[5];
L_02708b64: /* 6c08 */
    r[8] = 0x00000000u;
L_02708b66: /* 6c09 */
    r[9] = 0x3ff00000u;
L_02708b6c: /* 1c75 */
    hss_push(c, 0x02708b72u);
    hss_0271a45a(c, 0x0271a45au);
L_02708b72: /* 2e46 */
    r[6] = r[4];
L_02708b74: /* 2e57 */
    r[7] = r[5];
L_02708b76: /* 1c93 */
    hss_push(c, 0x02708b7cu);
    hss_0271b2a0(c, 0x0271b2a0u);
L_02708b7c: /* 3cf4 */
    hss_store32(r[15] + 0x0271cd58u, r[4]);
L_02708b82: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd5cu);
L_02708b88: /* 1ce9 */
    hss_push(c, 0x02708b8eu);
    hss_0271ab5e(c, 0x0271ab5eu);
L_02708b8e: /* 2e46 */
    r[6] = r[4];
L_02708b90: /* 2e57 */
    r[7] = r[5];
L_02708b92: /* 6c08 */
    r[8] = 0x00000000u;
L_02708b94: /* 6c09 */
    r[9] = 0x3ff00000u;
L_02708b9a: /* 1c59 */
    hss_push(c, 0x02708ba0u);
    hss_0271ac50(c, 0x0271ac50u);
L_02708ba0: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02708ba2: /* 0f18 */
    condition = hss_condition(c, 7);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_02708dd4; }
    goto L_02708ba8;
L_02708ba6: /* 6c14 */
    r[4] = 0x00000001u;
L_02708ba8: /* 4836 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000006u);
L_02708baa: /* 1c0b */
    hss_push(c, 0x02708bb0u);
    hss_0271a3c4(c, 0x0271a3c4u);
L_02708bb0: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_02708bb6: /* 2e50 */
    r[0] = r[5];
L_02708bb8: /* 8c30 */
    r[0] = r[0] << 3; hss_nz(c, r[0]);
L_02708bba: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_02708bbc: /* 8c50 */
    r[0] = r[0] << 5; hss_nz(c, r[0]);
L_02708bbe: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_02708bc0: /* 8c20 */
    r[0] = r[0] << 2; hss_nz(c, r[0]);
L_02708bc2: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_02708bc8: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_02708bca: /* 4837 */
    r[7] = (int)(short)hss_load16(c->sp + 0x00000006u);
L_02708bcc: /* 1daf */
    hss_push(c, 0x02708bd4u);
    r[6] = r[4]; /* delay slot */
    hss_0271b32e(c, 0x0271b32eu);
    goto L_02708bd4;
L_02708bd2: /* 2e46 */
    r[6] = r[4];
L_02708bd4: /* 2c05 */
    r[5] = hss_load16(r[0] + 0x00000008u);
L_02708bd8: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02708bda: /* 3805 */
    hss_store16(r[0] + 0x00000008u, r[5]);
L_02708bde: /* 1ffa */
    r[4] = 0x00000001u; /* delay slot */
    goto L_02708dd4;
L_02708be2: /* 6c14 */
    r[4] = 0x00000001u;
L_02708be4: /* 4826 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000004u);
L_02708be6: /* 1ced */
    hss_push(c, 0x02708becu);
    hss_0271a3c4(c, 0x0271a3c4u);
L_02708bec: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_02708bf2: /* 2e50 */
    r[0] = r[5];
L_02708bf4: /* 8c30 */
    r[0] = r[0] << 3; hss_nz(c, r[0]);
L_02708bf6: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_02708bf8: /* 8c50 */
    r[0] = r[0] << 5; hss_nz(c, r[0]);
L_02708bfa: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_02708bfc: /* 8c20 */
    r[0] = r[0] << 2; hss_nz(c, r[0]);
L_02708bfe: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271d378u);
L_02708c04: /* 2260 */
    r[0] = hss_add(c, r[0], r[6]);
L_02708c06: /* 4827 */
    r[7] = (int)(short)hss_load16(c->sp + 0x00000004u);
L_02708c08: /* 1d91 */
    hss_push(c, 0x02708c10u);
    r[6] = r[4]; /* delay slot */
    hss_0271b32e(c, 0x0271b32eu);
    goto L_02708c10;
L_02708c0e: /* 2e46 */
    r[6] = r[4];
L_02708c10: /* 28f5 */
    r[5] = (int)(short)hss_load16(r[15] + 0x0271cc76u);
L_02708c16: /* aa54 */
    hss_multiply(c, r[4], r[5], 2);
L_02708c18: /* a424 */
    r[4] = c->alr;
L_02708c1a: /* 2c05 */
    r[5] = hss_load16(r[0] + 0x00000006u);
L_02708c1e: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02708c20: /* 3805 */
    hss_store16(r[0] + 0x00000006u, r[5]);
L_02708c24: /* 4836 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000006u);
L_02708c26: /* 1ccd */
    hss_push(c, 0x02708c2cu);
    hss_0271a3c4(c, 0x0271a3c4u);
L_02708c2c: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_02708c32: /* 2e50 */
    r[0] = r[5];
L_02708c34: /* 8c30 */
    r[0] = r[0] << 3; hss_nz(c, r[0]);
L_02708c36: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_02708c38: /* 8c50 */
    r[0] = r[0] << 5; hss_nz(c, r[0]);
L_02708c3a: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_02708c3c: /* 8c20 */
    r[0] = r[0] << 2; hss_nz(c, r[0]);
L_02708c3e: /* 22f8 */
    r[8] = hss_add(c, r[15], 0x0271d378u);
L_02708c44: /* 2280 */
    r[0] = hss_add(c, r[0], r[8]);
L_02708c46: /* 4837 */
    r[7] = (int)(short)hss_load16(c->sp + 0x00000006u);
L_02708c48: /* 1d71 */
    hss_push(c, 0x02708c50u);
    r[6] = r[4]; /* delay slot */
    hss_0271b32e(c, 0x0271b32eu);
    goto L_02708c50;
L_02708c4e: /* 2e46 */
    r[6] = r[4];
L_02708c50: /* 28f6 */
    r[6] = (int)(short)hss_load16(r[15] + 0x0271cc76u);
L_02708c56: /* 1d2f */
    hss_push(c, 0x02708c5eu);
    r[1] = r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02708c5e;
L_02708c5c: /* 2e41 */
    r[1] = r[4];
L_02708c5e: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271cd50u);
L_02708c64: /* 1d61 */
    hss_push(c, 0x02708c6cu);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_02708c6c;
L_02708c6a: /* 2e46 */
    r[6] = r[4];
L_02708c6c: /* 1db6 */
    hss_push(c, 0x02708c74u);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02708c74;
L_02708c72: /* 2e46 */
    r[6] = r[4];
L_02708c74: /* a944 */
    r[4] = (int)(short)r[4];
L_02708c76: /* aa41 */
    hss_multiply(c, r[1], r[4], 2);
L_02708c78: /* a421 */
    r[1] = c->alr;
L_02708c7a: /* 2c04 */
    r[4] = hss_load16(r[0] + 0x00000008u);
L_02708c7e: /* 2214 */
    r[4] = hss_add(c, r[4], r[1]);
L_02708c80: /* 3804 */
    hss_store16(r[0] + 0x00000008u, r[4]);
L_02708c84: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_02708c8a: /* 2e54 */
    r[4] = r[5];
L_02708c8c: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02708c8e: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02708c90: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02708c92: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02708c94: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02708c96: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_02708c9c: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02708c9e: /* 2846 */
    r[6] = (int)(short)hss_load16(r[4] + 0x00000004u);
L_02708ca2: /* 1c3b */
    hss_push(c, 0x02708ca8u);
    hss_GraDeleteVex(c, 0x0270ad1cu);
L_02708ca8: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_02708cae: /* 2e54 */
    r[4] = r[5];
L_02708cb0: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02708cb2: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02708cb4: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02708cb6: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02708cb8: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02708cba: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271d378u);
L_02708cc0: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_02708cc2: /* 2846 */
    r[6] = (int)(short)hss_load16(r[4] + 0x00000006u);
L_02708cc6: /* 2847 */
    r[7] = (int)(short)hss_load16(r[4] + 0x00000008u);
L_02708cca: /* a418 */
    r[8] = c->sp;
L_02708ccc: /* 6088 */
    r[8] = hss_add(c, r[8], 0x00000008u);
L_02708cce: /* a419 */
    r[9] = c->sp;
L_02708cd0: /* 1d03 */
    hss_push(c, 0x02708cd8u);
    r[9] = hss_add(c, r[9], 0x0000000au); /* delay slot */
    hss_GamPixel2Cell(c, 0x027026dau);
    goto L_02708cd8;
L_02708cd6: /* 60a9 */
    r[9] = hss_add(c, r[9], 0x0000000au);
L_02708cd8: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_02708cde: /* 2e54 */
    r[4] = r[5];
L_02708ce0: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02708ce2: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02708ce4: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02708ce6: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02708ce8: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02708cea: /* 22f8 */
    r[8] = hss_add(c, r[15], 0x0271d378u);
L_02708cf0: /* 2284 */
    r[4] = hss_add(c, r[4], r[8]);
L_02708cf2: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x0000000au);
L_02708cf6: /* 1cff */
    hss_push(c, 0x02708cfcu);
    hss_GamDrvGetObjLoad(c, 0x027060f8u);
L_02708cfc: /* 4c47 */
    r[7] = hss_load16(c->sp + 0x00000008u);
L_02708cfe: /* 4c58 */
    r[8] = hss_load16(c->sp + 0x0000000au);
L_02708d00: /* 24f6 */
    r[6] = hss_load8(r[15] + 0x0271cabfu);
L_02708d06: /* 2e65 */
    r[5] = r[6];
L_02708d08: /* 8c35 */
    r[5] = r[5] << 3; hss_nz(c, r[5]);
L_02708d0a: /* 2265 */
    r[5] = hss_add(c, r[5], r[6]);
L_02708d0c: /* 8c55 */
    r[5] = r[5] << 5; hss_nz(c, r[5]);
L_02708d0e: /* 2265 */
    r[5] = hss_add(c, r[5], r[6]);
L_02708d10: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_02708d12: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271d378u);
L_02708d18: /* 2265 */
    r[5] = hss_add(c, r[5], r[6]);
L_02708d1a: /* 5c05 */
    hss_store32(c->sp + 0x00000000u, r[5]);
L_02708d1c: /* 6c26 */
    r[6] = 0x00000002u;
L_02708d1e: /* 1d5d */
    hss_push(c, 0x02708d26u);
    r[9] = r[4]; /* delay slot */
    hss_GraInsertVex(c, 0x0270abdcu);
    goto L_02708d26;
L_02708d24: /* 2e49 */
    r[9] = r[4];
L_02708d26: /* 24f6 */
    r[6] = hss_load8(r[15] + 0x0271cabfu);
L_02708d2c: /* 2e65 */
    r[5] = r[6];
L_02708d2e: /* 8c35 */
    r[5] = r[5] << 3; hss_nz(c, r[5]);
L_02708d30: /* 2265 */
    r[5] = hss_add(c, r[5], r[6]);
L_02708d32: /* 8c55 */
    r[5] = r[5] << 5; hss_nz(c, r[5]);
L_02708d34: /* 2265 */
    r[5] = hss_add(c, r[5], r[6]);
L_02708d36: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_02708d38: /* 22f8 */
    r[8] = hss_add(c, r[15], 0x0271d378u);
L_02708d3e: /* 2285 */
    r[5] = hss_add(c, r[5], r[8]);
L_02708d40: /* 3854 */
    hss_store16(r[5] + 0x00000004u, r[4]);
L_02708d44: /* 4846 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000008u);
L_02708d46: /* 4857 */
    r[7] = (int)(short)hss_load16(c->sp + 0x0000000au);
L_02708d48: /* 1c90 */
    hss_push(c, 0x02708d4eu);
    hss_GamSetObjIn(c, 0x02702a6cu);
L_02708d4e: /* 6c04 */
    r[4] = 0x00000000u;
L_02708d50: /* 34f4 */
    hss_store8(r[15] + 0x0271cac2u, r[4]);
L_02708d56: /* 34f4 */
    hss_store8(r[15] + 0x0271cac3u, r[4]);
L_02708d5c: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_02708d62: /* 2e54 */
    r[4] = r[5];
L_02708d64: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02708d66: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02708d68: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02708d6a: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02708d6c: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02708d6e: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_02708d74: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02708d76: /* 2846 */
    r[6] = (int)(short)hss_load16(r[4] + 0x00000006u);
L_02708d7a: /* 2847 */
    r[7] = (int)(short)hss_load16(r[4] + 0x00000008u);
L_02708d7e: /* a418 */
    r[8] = c->sp;
L_02708d80: /* 6048 */
    r[8] = hss_add(c, r[8], 0x00000004u);
L_02708d82: /* a419 */
    r[9] = c->sp;
L_02708d84: /* 1da9 */
    hss_push(c, 0x02708d8cu);
    r[9] = hss_add(c, r[9], 0x00000006u); /* delay slot */
    hss_GamPixel2Cell(c, 0x027026dau);
    goto L_02708d8c;
L_02708d8a: /* 6069 */
    r[9] = hss_add(c, r[9], 0x00000006u);
L_02708d8c: /* 4826 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000004u);
L_02708d8e: /* 4837 */
    r[7] = (int)(short)hss_load16(c->sp + 0x00000006u);
L_02708d90: /* 22f8 */
    r[8] = hss_add(c, r[15], 0x0271d340u);
L_02708d96: /* 1c4f */
    hss_push(c, 0x02708d9cu);
    hss_GetMapSwtPot(c, 0x02702838u);
L_02708d9c: /* a946 */
    r[6] = (int)(short)r[4];
L_02708d9e: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_02708da0: /* 0d19 */
    condition = hss_condition(c, 6);
    r[5] = r[6]; /* delay slot */
    if (condition) { goto L_02708dd2; }
    goto L_02708da4;
L_02708da2: /* 2e65 */
    r[5] = r[6];
L_02708da4: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271d36cu);
L_02708daa: /* 8c15 */
    r[5] = r[5] << 1; hss_nz(c, r[5]);
L_02708dac: /* 2265 */
    r[5] = hss_add(c, r[5], r[6]);
L_02708dae: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_02708db0: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02708db2: /* 2c56 */
    r[6] = hss_load16(r[5] + 0x00000004u);
L_02708db6: /* 2857 */
    r[7] = (int)(short)hss_load16(r[5] + 0x00000008u);
L_02708dba: /* 2858 */
    r[8] = (int)(short)hss_load16(r[5] + 0x0000000au);
L_02708dbe: /* 1c20 */
    hss_push(c, 0x02708dc4u);
    hss_GamLoadScene(c, 0x02706c02u);
L_02708dc4: /* 6c14 */
    r[4] = 0x00000001u;
L_02708dc6: /* 3cf4 */
    hss_store32(r[15] + 0x02771a10u, r[4]);
L_02708dcc: /* 3cf4 */
    hss_store32(r[15] + 0x02771a14u, r[4]);
L_02708dd2: /* 6c14 */
    r[4] = 0x00000001u;
L_02708dd4: /* 8003 */
    c->sp += 12;
L_02708dd6: /* 0241 */
    hss_popn(c, 1);
L_02708dd8: /* 0640 */
    c->sp += 4;
    return;
    hss_02708dda(c, 0x02708ddau); return;
}

/* C33 0x02708dda: unidentified routine. ABI state preserved. */
void hss_02708dda(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02708ddau: goto L_02708dda;
    default: hss_fault(entry); return;
    }
L_02708dda: /* 0203 */
    hss_pushn(c, 3);
L_02708ddc: /* 6c01 */
    r[1] = 0x00000000u;
L_02708dde: /* 6c42 */
    r[2] = 0x00000484u;
L_02708de2: /* a221 */
    hss_multiply(c, r[1], r[2], 0);
L_02708de4: /* a424 */
    r[4] = c->alr;
L_02708de6: /* 2e40 */
    r[0] = r[4];
L_02708de8: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d38cu);
L_02708dee: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_02708df0: /* 3006 */
    r[6] = hss_load32(r[0] + 0x00000000u);
L_02708df2: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_02708df4: /* 1908 */
    condition = hss_condition(c, 12);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_02708e04; }
    goto L_02708df8;
L_02708df6: /* 2e14 */
    r[4] = r[1];
L_02708df8: /* 1c2a */
    hss_push(c, 0x02708dfeu);
    hss_02700450(c, 0x02700450u);
L_02708dfe: /* 6c04 */
    r[4] = 0x00000000u;
L_02708e00: /* 3c04 */
    hss_store32(r[0] + 0x00000000u, r[4]);
L_02708e02: /* 2e14 */
    r[4] = r[1];
L_02708e04: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02708e06: /* a941 */
    r[1] = (int)(short)r[4];
L_02708e08: /* 6891 */
    hss_sub(c, r[1], 0x00000009u);
L_02708e0a: /* 0eec */
    condition = hss_condition(c, 7);
    if (condition) { goto L_02708de2; }
L_02708e0c: /* 6c01 */
    r[1] = 0x00000000u;
L_02708e0e: /* 6c44 */
    r[4] = 0x00000484u;
L_02708e12: /* a241 */
    hss_multiply(c, r[1], r[4], 0);
L_02708e14: /* a424 */
    r[4] = c->alr;
L_02708e16: /* 2e40 */
    r[0] = r[4];
L_02708e18: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200b4u);
L_02708e1e: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_02708e20: /* 3006 */
    r[6] = hss_load32(r[0] + 0x00000000u);
L_02708e22: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_02708e24: /* 1908 */
    condition = hss_condition(c, 12);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_02708e34; }
    goto L_02708e28;
L_02708e26: /* 2e14 */
    r[4] = r[1];
L_02708e28: /* 1c12 */
    hss_push(c, 0x02708e2eu);
    hss_02700450(c, 0x02700450u);
L_02708e2e: /* 6c04 */
    r[4] = 0x00000000u;
L_02708e30: /* 3c04 */
    hss_store32(r[0] + 0x00000000u, r[4]);
L_02708e32: /* 2e14 */
    r[4] = r[1];
L_02708e34: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02708e36: /* a941 */
    r[1] = (int)(short)r[4];
L_02708e38: /* 6871 */
    hss_sub(c, r[1], 0x000000c7u);
L_02708e3c: /* 0ee9 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_02708e0e; }
L_02708e3e: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cddcu);
L_02708e44: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02708e46: /* 1823 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02708e8c; }
L_02708e48: /* 1f0e */
    r[1] = 0x00000000u; /* delay slot */
    goto L_02708e64;
L_02708e4a: /* 6c01 */
    r[1] = 0x00000000u;
L_02708e4c: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271cddcu);
L_02708e52: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02708e54: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02708e56: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_02708e58: /* 1cfa */
    hss_push(c, 0x02708e5eu);
    hss_02700450(c, 0x02700450u);
L_02708e5e: /* 2e14 */
    r[4] = r[1];
L_02708e60: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02708e62: /* a941 */
    r[1] = (int)(short)r[4];
L_02708e64: /* 28f4 */
    r[4] = (int)(short)hss_load16(r[15] + 0x0271cdd4u);
L_02708e6a: /* 2a41 */
    hss_sub(c, r[1], r[4]);
L_02708e6c: /* 0df0 */
    condition = hss_condition(c, 6);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_02708e4c; }
    goto L_02708e70;
L_02708e6e: /* 2e14 */
    r[4] = r[1];
L_02708e70: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cddcu);
L_02708e76: /* 1ceb */
    hss_push(c, 0x02708e7cu);
    hss_02700450(c, 0x02700450u);
L_02708e7c: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271cdd0u);
L_02708e82: /* 6c07 */
    r[7] = 0x00000000u;
L_02708e84: /* 1ddb */
    hss_push(c, 0x02708e8cu);
    r[8] = 0x00000010u; /* delay slot */
    hss_0271a43e(c, 0x0271a43eu);
    goto L_02708e8c;
L_02708e8a: /* 6d08 */
    r[8] = 0x00000010u;
L_02708e8c: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cdccu);
L_02708e92: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02708e94: /* 1823 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02708eda; }
L_02708e96: /* 1f0e */
    r[1] = 0x00000000u; /* delay slot */
    goto L_02708eb2;
L_02708e98: /* 6c01 */
    r[1] = 0x00000000u;
L_02708e9a: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271cdccu);
L_02708ea0: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02708ea2: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02708ea4: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_02708ea6: /* 1cd3 */
    hss_push(c, 0x02708eacu);
    hss_02700450(c, 0x02700450u);
L_02708eac: /* 2e14 */
    r[4] = r[1];
L_02708eae: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02708eb0: /* a941 */
    r[1] = (int)(short)r[4];
L_02708eb2: /* 28f4 */
    r[4] = (int)(short)hss_load16(r[15] + 0x0271cdc4u);
L_02708eb8: /* 2a41 */
    hss_sub(c, r[1], r[4]);
L_02708eba: /* 0df0 */
    condition = hss_condition(c, 6);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_02708e9a; }
    goto L_02708ebe;
L_02708ebc: /* 2e14 */
    r[4] = r[1];
L_02708ebe: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cdccu);
L_02708ec4: /* 1cc4 */
    hss_push(c, 0x02708ecau);
    hss_02700450(c, 0x02700450u);
L_02708eca: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271cdc0u);
L_02708ed0: /* 6c07 */
    r[7] = 0x00000000u;
L_02708ed2: /* 1db4 */
    hss_push(c, 0x02708edau);
    r[8] = 0x00000010u; /* delay slot */
    hss_0271a43e(c, 0x0271a43eu);
    goto L_02708eda;
L_02708ed8: /* 6d08 */
    r[8] = 0x00000010u;
L_02708eda: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cdecu);
L_02708ee0: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02708ee2: /* 1923 */
    condition = hss_condition(c, 12);
    r[1] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02708f28; }
    goto L_02708ee6;
L_02708ee4: /* 6c01 */
    r[1] = 0x00000000u;
L_02708ee6: /* 1e0d */
    goto L_02708f00;
L_02708ee8: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271cdecu);
L_02708eee: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02708ef0: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02708ef2: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_02708ef4: /* 1cac */
    hss_push(c, 0x02708efau);
    hss_02700450(c, 0x02700450u);
L_02708efa: /* 2e14 */
    r[4] = r[1];
L_02708efc: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02708efe: /* a941 */
    r[1] = (int)(short)r[4];
L_02708f00: /* 28f4 */
    r[4] = (int)(short)hss_load16(r[15] + 0x0271cde4u);
L_02708f06: /* 2a41 */
    hss_sub(c, r[1], r[4]);
L_02708f08: /* 0df0 */
    condition = hss_condition(c, 6);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_02708ee8; }
    goto L_02708f0c;
L_02708f0a: /* 2e14 */
    r[4] = r[1];
L_02708f0c: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cdecu);
L_02708f12: /* 1c9d */
    hss_push(c, 0x02708f18u);
    hss_02700450(c, 0x02700450u);
L_02708f18: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271cde0u);
L_02708f1e: /* 6c07 */
    r[7] = 0x00000000u;
L_02708f20: /* 1d8d */
    hss_push(c, 0x02708f28u);
    r[8] = 0x00000010u; /* delay slot */
    hss_0271a43e(c, 0x0271a43eu);
    goto L_02708f28;
L_02708f26: /* 6d08 */
    r[8] = 0x00000010u;
L_02708f28: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cdfcu);
L_02708f2e: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02708f30: /* 1923 */
    condition = hss_condition(c, 12);
    r[1] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02708f76; }
    goto L_02708f34;
L_02708f32: /* 6c01 */
    r[1] = 0x00000000u;
L_02708f34: /* 1e0d */
    goto L_02708f4e;
L_02708f36: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271cdfcu);
L_02708f3c: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02708f3e: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02708f40: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_02708f42: /* 1c85 */
    hss_push(c, 0x02708f48u);
    hss_02700450(c, 0x02700450u);
L_02708f48: /* 2e14 */
    r[4] = r[1];
L_02708f4a: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02708f4c: /* a941 */
    r[1] = (int)(short)r[4];
L_02708f4e: /* 28f4 */
    r[4] = (int)(short)hss_load16(r[15] + 0x0271cdf4u);
L_02708f54: /* 2a41 */
    hss_sub(c, r[1], r[4]);
L_02708f56: /* 0df0 */
    condition = hss_condition(c, 6);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_02708f36; }
    goto L_02708f5a;
L_02708f58: /* 2e14 */
    r[4] = r[1];
L_02708f5a: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cdfcu);
L_02708f60: /* 1c76 */
    hss_push(c, 0x02708f66u);
    hss_02700450(c, 0x02700450u);
L_02708f66: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271cdf0u);
L_02708f6c: /* 6c07 */
    r[7] = 0x00000000u;
L_02708f6e: /* 1d66 */
    hss_push(c, 0x02708f76u);
    r[8] = 0x00000010u; /* delay slot */
    hss_0271a43e(c, 0x0271a43eu);
    goto L_02708f76;
L_02708f74: /* 6d08 */
    r[8] = 0x00000010u;
L_02708f76: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ce1cu);
L_02708f7c: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02708f7e: /* 192c */
    condition = hss_condition(c, 12);
    r[1] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02708fd6; }
    goto L_02708f82;
L_02708f80: /* 6c01 */
    r[1] = 0x00000000u;
L_02708f82: /* 28f4 */
    r[4] = (int)(short)hss_load16(r[15] + 0x0271ce1au);
L_02708f88: /* 2a41 */
    hss_sub(c, r[1], r[4]);
L_02708f8a: /* 0b1d */
    condition = hss_condition(c, 5);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02708fc4; }
    goto L_02708f8e;
L_02708f8c: /* 6c04 */
    r[4] = 0x00000000u;
L_02708f8e: /* 2e12 */
    r[2] = r[1];
L_02708f90: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ce1cu);
L_02708f96: /* 2e10 */
    r[0] = r[1];
L_02708f98: /* 8c20 */
    r[0] = r[0] << 2; hss_nz(c, r[0]);
L_02708f9a: /* 2e05 */
    r[5] = r[0];
L_02708f9c: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02708f9e: /* 2e54 */
    r[4] = r[5];
L_02708fa0: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_02708fa2: /* 1c55 */
    hss_push(c, 0x02708fa8u);
    hss_02700450(c, 0x02700450u);
L_02708fa8: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ce1cu);
L_02708fae: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_02708fb0: /* 3c02 */
    hss_store32(r[0] + 0x00000000u, r[2]);
L_02708fb2: /* 2e14 */
    r[4] = r[1];
L_02708fb4: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02708fb6: /* a941 */
    r[1] = (int)(short)r[4];
L_02708fb8: /* 28f4 */
    r[4] = (int)(short)hss_load16(r[15] + 0x0271ce1au);
L_02708fbe: /* 2a41 */
    hss_sub(c, r[1], r[4]);
L_02708fc0: /* 0de8 */
    condition = hss_condition(c, 6);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02708f90; }
    goto L_02708fc4;
L_02708fc2: /* 6c04 */
    r[4] = 0x00000000u;
L_02708fc4: /* 38f4 */
    hss_store16(r[15] + 0x0271ce1au, r[4]);
L_02708fca: /* 38f4 */
    hss_store16(r[15] + 0x0271ce10u, r[4]);
L_02708fd0: /* 38f4 */
    hss_store16(r[15] + 0x0271ce12u, r[4]);
L_02708fd6: /* 6c01 */
    r[1] = 0x00000000u;
L_02708fd8: /* 2e12 */
    r[2] = r[1];
L_02708fda: /* 2e14 */
    r[4] = r[1];
L_02708fdc: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02708fde: /* 2e40 */
    r[0] = r[4];
L_02708fe0: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271cd80u);
L_02708fe6: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_02708fe8: /* 3006 */
    r[6] = hss_load32(r[0] + 0x00000000u);
L_02708fea: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_02708fec: /* 1907 */
    condition = hss_condition(c, 12);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_02708ffa; }
    goto L_02708ff0;
L_02708fee: /* 2e14 */
    r[4] = r[1];
L_02708ff0: /* 1c2e */
    hss_push(c, 0x02708ff6u);
    hss_02700450(c, 0x02700450u);
L_02708ff6: /* 3c02 */
    hss_store32(r[0] + 0x00000000u, r[2]);
L_02708ff8: /* 2e14 */
    r[4] = r[1];
L_02708ffa: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02708ffc: /* a941 */
    r[1] = (int)(short)r[4];
L_02708ffe: /* 68b1 */
    hss_sub(c, r[1], 0x0000000bu);
L_02709000: /* 0fee */
    condition = hss_condition(c, 7);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_02708fdc; }
    goto L_02709004;
L_02709002: /* 2e14 */
    r[4] = r[1];
L_02709004: /* 6c01 */
    r[1] = 0x00000000u;
L_02709006: /* 2e12 */
    r[2] = r[1];
L_02709008: /* 2e14 */
    r[4] = r[1];
L_0270900a: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_0270900c: /* 2e40 */
    r[0] = r[4];
L_0270900e: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0275b6a4u);
L_02709014: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_02709016: /* 3006 */
    r[6] = hss_load32(r[0] + 0x00000000u);
L_02709018: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_0270901a: /* 1907 */
    condition = hss_condition(c, 12);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_02709028; }
    goto L_0270901e;
L_0270901c: /* 2e14 */
    r[4] = r[1];
L_0270901e: /* 1c17 */
    hss_push(c, 0x02709024u);
    hss_02700450(c, 0x02700450u);
L_02709024: /* 3c02 */
    hss_store32(r[0] + 0x00000000u, r[2]);
L_02709026: /* 2e14 */
    r[4] = r[1];
L_02709028: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270902a: /* a941 */
    r[1] = (int)(short)r[4];
L_0270902c: /* 6951 */
    hss_sub(c, r[1], 0x00000015u);
L_0270902e: /* 0fee */
    condition = hss_condition(c, 7);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_0270900a; }
    goto L_02709032;
L_02709030: /* 2e14 */
    r[4] = r[1];
L_02709032: /* 6c01 */
    r[1] = 0x00000000u;
L_02709034: /* 22f3 */
    r[3] = hss_add(c, r[15], 0x027587c0u);
L_0270903a: /* 22f2 */
    r[2] = hss_add(c, r[15], 0x027587d4u);
L_02709040: /* 6d84 */
    r[4] = 0x00000018u;
L_02709042: /* a241 */
    hss_multiply(c, r[1], r[4], 0);
L_02709044: /* a425 */
    r[5] = c->alr;
L_02709046: /* 2e54 */
    r[4] = r[5];
L_02709048: /* 2234 */
    r[4] = hss_add(c, r[4], r[3]);
L_0270904a: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000011u);
L_0270904e: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02709050: /* 190c */
    condition = hss_condition(c, 12);
    r[0] = r[5]; /* delay slot */
    if (condition) { goto L_02709068; }
    goto L_02709054;
L_02709052: /* 2e50 */
    r[0] = r[5];
L_02709054: /* 2220 */
    r[0] = hss_add(c, r[0], r[2]);
L_02709056: /* 3006 */
    r[6] = hss_load32(r[0] + 0x00000000u);
L_02709058: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_0270905a: /* 1908 */
    condition = hss_condition(c, 12);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_0270906a; }
    goto L_0270905e;
L_0270905c: /* 2e14 */
    r[4] = r[1];
L_0270905e: /* 1cf7 */
    hss_push(c, 0x02709064u);
    hss_02700450(c, 0x02700450u);
L_02709064: /* 6c04 */
    r[4] = 0x00000000u;
L_02709066: /* 3c04 */
    hss_store32(r[0] + 0x00000000u, r[4]);
L_02709068: /* 2e14 */
    r[4] = r[1];
L_0270906a: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270906c: /* a941 */
    r[1] = (int)(short)r[4];
L_0270906e: /* 6b31 */
    hss_sub(c, r[1], 0x000001f3u);
L_02709072: /* 0fe8 */
    condition = hss_condition(c, 7);
    r[4] = 0x00000018u; /* delay slot */
    if (condition) { goto L_02709042; }
    goto L_02709076;
L_02709074: /* 6d84 */
    r[4] = 0x00000018u;
L_02709076: /* 6c04 */
    r[4] = 0x00000000u;
L_02709078: /* 34f4 */
    hss_store8(r[15] + 0x0271ce20u, r[4]);
L_0270907e: /* 0243 */
    hss_popn(c, 3);
L_02709080: /* 0640 */
    c->sp += 4;
    return;
    hss_GcsExecInit(c, 0x02709082u); return;
}
