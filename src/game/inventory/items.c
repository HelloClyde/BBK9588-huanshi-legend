#include "game/functions.h"

/* C33 0x0270d074: GamShowWear. ABI state preserved. */
void hss_GamShowWear(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270d074u: goto L_0270d074;
    default: hss_fault(entry); return;
    }
L_0270d074: /* 0202 */
    hss_pushn(c, 2);
L_0270d076: /* 8406 */
    c->sp -= 24;
L_0270d078: /* 6c01 */
    r[1] = 0x00000000u;
L_0270d07a: /* 6c12 */
    r[2] = 0x00000001u;
L_0270d07c: /* a560 */
    r[0] = (unsigned char)r[6];
L_0270d07e: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271d33cu);
L_0270d084: /* 1ddd */
    hss_push(c, 0x0270d08cu);
    r[6] = r[1]; /* delay slot */
    hss_02701442(c, 0x02701442u);
    goto L_0270d08c;
L_0270d08a: /* 2e16 */
    r[6] = r[1];
L_0270d08c: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271d33cu);
L_0270d092: /* 1d9b */
    hss_push(c, 0x0270d09au);
    r[6] = 0x00000003u; /* delay slot */
    hss_027013cc(c, 0x027013ccu);
    goto L_0270d09a;
L_0270d098: /* 6c36 */
    r[6] = 0x00000003u;
L_0270d09a: /* 1d9c */
    hss_push(c, 0x0270d0a2u);
    r[6] = r[0]; /* delay slot */
    hss_GdsWearItemInf(c, 0x0270d1d6u);
    goto L_0270d0a2;
L_0270d0a0: /* 2e06 */
    r[6] = r[0];
L_0270d0a2: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271d338u);
L_0270d0a8: /* 1dd7 */
    hss_push(c, 0x0270d0b0u);
    r[6] = 0x00000000u; /* delay slot */
    hss_0270065a(c, 0x0270065au);
    goto L_0270d0b0;
L_0270d0ae: /* 6c06 */
    r[6] = 0x00000000u;
L_0270d0b0: /* a416 */
    r[6] = c->sp;
L_0270d0b2: /* 1d83 */
    hss_push(c, 0x0270d0bau);
    r[6] = hss_add(c, r[6], 0x0000000cu); /* delay slot */
    hss_027003bc(c, 0x027003bcu);
    goto L_0270d0ba;
L_0270d0b8: /* 60c6 */
    r[6] = hss_add(c, r[6], 0x0000000cu);
L_0270d0ba: /* 5034 */
    r[4] = hss_load32(c->sp + 0x0000000cu);
L_0270d0bc: /* 6904 */
    hss_sub(c, r[4], 0x00000010u);
L_0270d0be: /* 1806 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270d0ca; }
L_0270d0c0: /* 6844 */
    hss_sub(c, r[4], 0x00000144u);
L_0270d0c4: /* 194d */
    condition = hss_condition(c, 12);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_0270d15e; }
    goto L_0270d0c8;
L_0270d0c6: /* 2e14 */
    r[4] = r[1];
L_0270d0c8: /* 1ef4 */
    goto L_0270d0b0;
L_0270d0ca: /* 5044 */
    r[4] = hss_load32(c->sp + 0x00000010u);
L_0270d0cc: /* 6a74 */
    hss_sub(c, r[4], 0x00000067u);
L_0270d0d0: /* 1819 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270d102; }
L_0270d0d2: /* 090c */
    condition = hss_condition(c, 4);
    hss_sub(c, r[4], 0x00000010u); /* delay slot */
    if (condition) { goto L_0270d0ea; }
    goto L_0270d0d6;
L_0270d0d4: /* 6904 */
    hss_sub(c, r[4], 0x00000010u);
L_0270d0d6: /* 192f */
    condition = hss_condition(c, 12);
    hss_sub(c, r[4], 0x00000010u); /* delay slot */
    if (condition) { goto L_0270d134; }
    goto L_0270d0da;
L_0270d0d8: /* 6904 */
    hss_sub(c, r[4], 0x00000010u);
L_0270d0da: /* 0906 */
    condition = hss_condition(c, 4);
    hss_sub(c, r[4], 0x0000001cu); /* delay slot */
    if (condition) { goto L_0270d0e6; }
    goto L_0270d0de;
L_0270d0dc: /* 69c4 */
    hss_sub(c, r[4], 0x0000001cu);
L_0270d0de: /* 6814 */
    hss_sub(c, r[4], 0x00000001u);
L_0270d0e0: /* 1926 */
    condition = hss_condition(c, 12);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_0270d12c; }
    goto L_0270d0e4;
L_0270d0e2: /* 6c14 */
    r[4] = 0x00000001u;
L_0270d0e4: /* 1e35 */
    goto L_0270d14e;
L_0270d0e6: /* 181e */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270d122; }
L_0270d0e8: /* 1e33 */
    goto L_0270d14e;
L_0270d0ea: /* 6aa4 */
    hss_sub(c, r[4], 0x0000006au);
L_0270d0ee: /* 1812 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270d112; }
L_0270d0f0: /* 0805 */
    condition = hss_condition(c, 4);
    if (condition) { goto L_0270d0fa; }
L_0270d0f2: /* 6a94 */
    hss_sub(c, r[4], 0x00000069u);
L_0270d0f6: /* 1806 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270d102; }
L_0270d0f8: /* 1e2b */
    goto L_0270d14e;
L_0270d0fa: /* 6ac4 */
    hss_sub(c, r[4], 0x0000006cu);
L_0270d0fe: /* 180a */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270d112; }
L_0270d100: /* 1e27 */
    goto L_0270d14e;
L_0270d102: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_0270d104: /* 1905 */
    condition = hss_condition(c, 12);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0270d10e; }
    goto L_0270d108;
L_0270d106: /* 2e04 */
    r[4] = r[0];
L_0270d108: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_0270d10a: /* 1f22 */
    r[0] = (unsigned char)r[4]; /* delay slot */
    goto L_0270d14e;
L_0270d10c: /* a540 */
    r[0] = (unsigned char)r[4];
L_0270d10e: /* 1f20 */
    r[0] = 0x0000000fu; /* delay slot */
    goto L_0270d14e;
L_0270d110: /* 6cf0 */
    r[0] = 0x0000000fu;
L_0270d112: /* 68e0 */
    hss_sub(c, r[0], 0x0000000eu);
L_0270d114: /* 1105 */
    condition = hss_condition(c, 8);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0270d11e; }
    goto L_0270d118;
L_0270d116: /* 2e04 */
    r[4] = r[0];
L_0270d118: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270d11a: /* 1f1a */
    r[0] = (unsigned char)r[4]; /* delay slot */
    goto L_0270d14e;
L_0270d11c: /* a540 */
    r[0] = (unsigned char)r[4];
L_0270d11e: /* 1f18 */
    r[0] = 0x00000000u; /* delay slot */
    goto L_0270d14e;
L_0270d120: /* 6c00 */
    r[0] = 0x00000000u;
L_0270d122: /* 1d5e */
    hss_push(c, 0x0270d12au);
    r[6] = r[0]; /* delay slot */
    hss_GdsWearDealEnt(c, 0x0270d3e2u);
    goto L_0270d12a;
L_0270d128: /* 2e06 */
    r[6] = r[0];
L_0270d12a: /* 1e12 */
    goto L_0270d14e;
L_0270d12c: /* 3cf4 */
    hss_store32(r[15] + 0x02771a10u, r[4]);
L_0270d132: /* 1e4f */
    goto L_0270d1d0;
L_0270d134: /* 6830 */
    hss_sub(c, r[0], 0x00000003u);
L_0270d136: /* 170c */
    condition = hss_condition(c, 11);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0270d14e; }
    goto L_0270d13a;
L_0270d138: /* 2e04 */
    r[4] = r[0];
L_0270d13a: /* 6444 */
    r[4] = hss_sub(c, r[4], 0x00000004u);
L_0270d13c: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270d13e: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271cd80u);
L_0270d144: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270d146: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_0270d148: /* 1ccf */
    hss_push(c, 0x0270d14eu);
    hss_GdsShowExplain(c, 0x02710aeau);
L_0270d14e: /* 1d42 */
    hss_push(c, 0x0270d156u);
    r[6] = r[0]; /* delay slot */
    hss_GdsWearItemInf(c, 0x0270d1d6u);
    goto L_0270d156;
L_0270d154: /* 2e06 */
    r[6] = r[0];
L_0270d156: /* 6ff1 */
    r[1] = 0x000000ffu;
L_0270d15a: /* 6c12 */
    r[2] = 0x00000001u;
L_0270d15c: /* 2e14 */
    r[4] = r[1];
L_0270d15e: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270d160: /* a541 */
    r[1] = (unsigned char)r[4];
L_0270d162: /* 2e16 */
    r[6] = r[1];
L_0270d164: /* 1d18 */
    hss_push(c, 0x0270d16cu);
    r[7] = 0x0000000au; /* delay slot */
    hss_0271b398(c, 0x0271b398u);
    goto L_0270d16c;
L_0270d16a: /* 6ca7 */
    r[7] = 0x0000000au;
L_0270d16c: /* a544 */
    r[4] = (unsigned char)r[4];
L_0270d16e: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270d170: /* 1ba0 */
    condition = hss_condition(c, 13);
    hss_sub(c, r[2], 0x00000000u); /* delay slot */
    if (condition) { goto L_0270d0b0; }
    goto L_0270d174;
L_0270d172: /* 6802 */
    hss_sub(c, r[2], 0x00000000u);
L_0270d174: /* 1b04 */
    condition = hss_condition(c, 13);
    r[2] = r[4]; /* delay slot */
    if (condition) { goto L_0270d17c; }
    goto L_0270d178;
L_0270d176: /* 2e42 */
    r[2] = r[4];
L_0270d178: /* 6c14 */
    r[4] = 0x00000001u;
L_0270d17a: /* 2e42 */
    r[2] = r[4];
L_0270d17c: /* 6802 */
    hss_sub(c, r[2], 0x00000000u);
L_0270d17e: /* 190c */
    condition = hss_condition(c, 12);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0270d196; }
    goto L_0270d182;
L_0270d180: /* 2e04 */
    r[4] = r[0];
L_0270d182: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271d338u);
L_0270d188: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271d33cu);
L_0270d18e: /* 1c64 */
    hss_push(c, 0x0270d194u);
    hss_0270065a(c, 0x0270065au);
L_0270d194: /* 1e87 */
    goto L_0270d0a2;
L_0270d196: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_0270d198: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c418u);
L_0270d19e: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270d1a0: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x00000000u);
L_0270d1a2: /* 1c3f */
    hss_push(c, 0x0270d1a8u);
    hss_ConGetRes(c, 0x02712424u);
L_0270d1a8: /* 2846 */
    r[6] = (int)(short)hss_load16(r[4] + 0x00000000u);
L_0270d1aa: /* 2847 */
    r[7] = (int)(short)hss_load16(r[4] + 0x00000002u);
L_0270d1ae: /* 2848 */
    r[8] = (int)(short)hss_load16(r[4] + 0x00000004u);
L_0270d1b2: /* 2849 */
    r[9] = (int)(short)hss_load16(r[4] + 0x00000006u);
L_0270d1b6: /* 6c34 */
    r[4] = 0x00000003u;
L_0270d1b8: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_0270d1ba: /* 6c04 */
    r[4] = 0x00000000u;
L_0270d1bc: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_0270d1be: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271d338u);
L_0270d1c4: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_0270d1c6: /* 1ce7 */
    hss_push(c, 0x0270d1ccu);
    hss_02700f98(c, 0x02700f98u);
L_0270d1cc: /* 1e6a */
    goto L_0270d0a2;
L_0270d1d0: /* 8006 */
    c->sp += 24;
L_0270d1d2: /* 0242 */
    hss_popn(c, 2);
L_0270d1d4: /* 0640 */
    c->sp += 4;
    return;
    hss_GdsWearItemInf(c, 0x0270d1d6u); return;
}

/* C33 0x0270d1d6: GdsWearItemInf. ABI state preserved. */
void hss_GdsWearItemInf(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270d1d6u: goto L_0270d1d6;
    default: hss_fault(entry); return;
    }
L_0270d1d6: /* 0203 */
    hss_pushn(c, 3);
L_0270d1d8: /* 8406 */
    c->sp -= 24;
L_0270d1da: /* a562 */
    r[2] = (unsigned char)r[6];
L_0270d1dc: /* 1d89 */
    hss_push(c, 0x0270d1e4u);
    r[3] = 0x00000000u; /* delay slot */
    hss_GdsWShowBack(c, 0x0270d2f2u);
    goto L_0270d1e4;
L_0270d1e2: /* 6c03 */
    r[3] = 0x00000000u;
L_0270d1e4: /* 1d1e */
    hss_push(c, 0x0270d1ecu);
    r[6] = 0x00000011u; /* delay slot */
    hss_ConGetRes(c, 0x02712424u);
    goto L_0270d1ec;
L_0270d1ea: /* 6d16 */
    r[6] = 0x00000011u;
L_0270d1ec: /* a411 */
    r[1] = c->sp;
L_0270d1ee: /* 60c1 */
    r[1] = hss_add(c, r[1], 0x0000000cu);
L_0270d1f0: /* 2e16 */
    r[6] = r[1];
L_0270d1f2: /* 2e47 */
    r[7] = r[4];
L_0270d1f4: /* 1d1b */
    hss_push(c, 0x0270d1fcu);
    r[8] = 0x00000008u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_0270d1fc;
L_0270d1fa: /* 6c88 */
    r[8] = 0x00000008u;
L_0270d1fc: /* 4866 */
    r[6] = (int)(short)hss_load16(c->sp + 0x0000000cu);
L_0270d1fe: /* 4877 */
    r[7] = (int)(short)hss_load16(c->sp + 0x0000000eu);
L_0270d200: /* 4888 */
    r[8] = (int)(short)hss_load16(c->sp + 0x00000010u);
L_0270d202: /* 4899 */
    r[9] = (int)(short)hss_load16(c->sp + 0x00000012u);
L_0270d204: /* 6c34 */
    r[4] = 0x00000003u;
L_0270d206: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_0270d208: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271d33cu);
L_0270d20e: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_0270d210: /* 1dd5 */
    hss_push(c, 0x0270d218u);
    r[0] = r[2]; /* delay slot */
    hss_027007be(c, 0x027007beu);
    goto L_0270d218;
L_0270d216: /* 2e20 */
    r[0] = r[2];
L_0270d218: /* 4866 */
    r[6] = (int)(short)hss_load16(c->sp + 0x0000000cu);
L_0270d21a: /* 4877 */
    r[7] = (int)(short)hss_load16(c->sp + 0x0000000eu);
L_0270d21c: /* 4888 */
    r[8] = (int)(short)hss_load16(c->sp + 0x00000010u);
L_0270d21e: /* 4899 */
    r[9] = (int)(short)hss_load16(c->sp + 0x00000012u);
L_0270d220: /* 6c14 */
    r[4] = 0x00000001u;
L_0270d222: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_0270d224: /* 5c13 */
    hss_store32(c->sp + 0x00000004u, r[3]);
L_0270d226: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271d33cu);
L_0270d22c: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_0270d22e: /* 1db3 */
    hss_push(c, 0x0270d236u);
    r[0] = r[0] << 1; hss_nz(c, r[0]); /* delay slot */
    hss_02700f98(c, 0x02700f98u);
    goto L_0270d236;
L_0270d234: /* 8c10 */
    r[0] = r[0] << 1; hss_nz(c, r[0]);
L_0270d236: /* 4c64 */
    r[4] = hss_load16(c->sp + 0x0000000cu);
L_0270d238: /* 6034 */
    r[4] = hss_add(c, r[4], 0x00000003u);
L_0270d23a: /* 5864 */
    hss_store16(c->sp + 0x0000000cu, r[4]);
L_0270d23c: /* 4c74 */
    r[4] = hss_load16(c->sp + 0x0000000eu);
L_0270d23e: /* 6034 */
    r[4] = hss_add(c, r[4], 0x00000003u);
L_0270d240: /* 5874 */
    hss_store16(c->sp + 0x0000000eu, r[4]);
L_0270d242: /* 4c84 */
    r[4] = hss_load16(c->sp + 0x00000010u);
L_0270d244: /* 6434 */
    r[4] = hss_sub(c, r[4], 0x00000003u);
L_0270d246: /* 5884 */
    hss_store16(c->sp + 0x00000010u, r[4]);
L_0270d248: /* 2e04 */
    r[4] = r[0];
L_0270d24a: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c3f0u);
L_0270d250: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270d252: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x00000000u);
L_0270d254: /* 1ce6 */
    hss_push(c, 0x0270d25au);
    hss_ConGetRes(c, 0x02712424u);
L_0270d25a: /* 2e16 */
    r[6] = r[1];
L_0270d25c: /* 2e47 */
    r[7] = r[4];
L_0270d25e: /* 30f8 */
    r[8] = hss_load32(r[15] + 0x0271d33cu);
L_0270d264: /* 1d83 */
    hss_push(c, 0x0270d26cu);
    r[9] = r[3]; /* delay slot */
    hss_GamRectPrint(c, 0x0270336eu);
    goto L_0270d26c;
L_0270d26a: /* 2e39 */
    r[9] = r[3];
L_0270d26c: /* 4c74 */
    r[4] = hss_load16(c->sp + 0x0000000eu);
L_0270d26e: /* 6104 */
    r[4] = hss_add(c, r[4], 0x00000010u);
L_0270d270: /* 5874 */
    hss_store16(c->sp + 0x0000000eu, r[4]);
L_0270d272: /* 6832 */
    hss_sub(c, r[2], 0x00000003u);
L_0270d274: /* 1114 */
    condition = hss_condition(c, 8);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0270d29c; }
    goto L_0270d278;
L_0270d276: /* 2e04 */
    r[4] = r[0];
L_0270d278: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c410u);
L_0270d27e: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270d280: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x00000000u);
L_0270d282: /* 1ccf */
    hss_push(c, 0x0270d288u);
    hss_ConGetRes(c, 0x02712424u);
L_0270d288: /* 2e16 */
    r[6] = r[1];
L_0270d28a: /* 2e47 */
    r[7] = r[4];
L_0270d28c: /* 30f8 */
    r[8] = hss_load32(r[15] + 0x0271d33cu);
L_0270d292: /* 1d6c */
    hss_push(c, 0x0270d29au);
    r[9] = 0x00000002u; /* delay slot */
    hss_GamRectPrint(c, 0x0270336eu);
    goto L_0270d29a;
L_0270d298: /* 6c29 */
    r[9] = 0x00000002u;
L_0270d29a: /* 1e1f */
    goto L_0270d2d8;
L_0270d29c: /* 2e24 */
    r[4] = r[2];
L_0270d29e: /* 6444 */
    r[4] = hss_sub(c, r[4], 0x00000004u);
L_0270d2a0: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270d2a2: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271cd80u);
L_0270d2a8: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270d2aa: /* a416 */
    r[6] = c->sp;
L_0270d2ac: /* 3047 */
    r[7] = hss_load32(r[4] + 0x00000000u);
L_0270d2ae: /* 1db8 */
    hss_push(c, 0x0270d2b6u);
    r[6] = hss_add(c, r[6], 0x00000014u); /* delay slot */
    hss_GdsGetExplainInfor(c, 0x02710822u);
    goto L_0270d2b6;
L_0270d2b4: /* 6146 */
    r[6] = hss_add(c, r[6], 0x00000014u);
L_0270d2b6: /* 2e43 */
    r[3] = r[4];
L_0270d2b8: /* 6803 */
    hss_sub(c, r[3], 0x00000000u);
L_0270d2ba: /* 190f */
    condition = hss_condition(c, 12);
    r[7] = r[3]; /* delay slot */
    if (condition) { goto L_0270d2d8; }
    goto L_0270d2be;
L_0270d2bc: /* 2e37 */
    r[7] = r[3];
L_0270d2be: /* a416 */
    r[6] = c->sp;
L_0270d2c0: /* 60c6 */
    r[6] = hss_add(c, r[6], 0x0000000cu);
L_0270d2c2: /* 30f8 */
    r[8] = hss_load32(r[15] + 0x0271d33cu);
L_0270d2c8: /* 1d51 */
    hss_push(c, 0x0270d2d0u);
    r[9] = 0x00000002u; /* delay slot */
    hss_GamRectPrint(c, 0x0270336eu);
    goto L_0270d2d0;
L_0270d2ce: /* 6c29 */
    r[9] = 0x00000002u;
L_0270d2d0: /* 1dbe */
    hss_push(c, 0x0270d2d8u);
    r[6] = r[3]; /* delay slot */
    hss_02700450(c, 0x02700450u);
    goto L_0270d2d8;
L_0270d2d6: /* 2e36 */
    r[6] = r[3];
L_0270d2d8: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271d338u);
L_0270d2de: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271d33cu);
L_0270d2e4: /* 1cb9 */
    hss_push(c, 0x0270d2eau);
    hss_0270065a(c, 0x0270065au);
L_0270d2ea: /* 6c14 */
    r[4] = 0x00000001u;
L_0270d2ec: /* 8006 */
    c->sp += 24;
L_0270d2ee: /* 0243 */
    hss_popn(c, 3);
L_0270d2f0: /* 0640 */
    c->sp += 4;
    return;
    hss_GdsWShowBack(c, 0x0270d2f2u); return;
}

/* C33 0x0270d2f2: GdsWShowBack. ABI state preserved. */
void hss_GdsWShowBack(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270d2f2u: goto L_0270d2f2;
    default: hss_fault(entry); return;
    }
L_0270d2f2: /* 0201 */
    hss_pushn(c, 1);
L_0270d2f4: /* 8407 */
    c->sp -= 28;
L_0270d2f6: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271d33cu);
L_0270d2fc: /* 1da1 */
    hss_push(c, 0x0270d304u);
    r[6] = 0x00000000u; /* delay slot */
    hss_02701442(c, 0x02701442u);
    goto L_0270d304;
L_0270d302: /* 6c06 */
    r[6] = 0x00000000u;
L_0270d304: /* 1d8e */
    hss_push(c, 0x0270d30cu);
    r[6] = 0x0000000fu; /* delay slot */
    hss_ConGetRes(c, 0x02712424u);
    goto L_0270d30c;
L_0270d30a: /* 6cf6 */
    r[6] = 0x0000000fu;
L_0270d30c: /* 6c00 */
    r[0] = 0x00000000u;
L_0270d30e: /* 5c00 */
    hss_store32(c->sp + 0x00000000u, r[0]);
L_0270d310: /* 6ce6 */
    r[6] = 0x0000000eu;
L_0270d312: /* 2e07 */
    r[7] = r[0];
L_0270d314: /* 30f9 */
    r[9] = hss_load32(r[15] + 0x0271d33cu);
L_0270d31a: /* 1d98 */
    hss_push(c, 0x0270d322u);
    r[8] = r[0]; /* delay slot */
    hss_ConShowResPic(c, 0x0271244eu);
    goto L_0270d322;
L_0270d320: /* 2e08 */
    r[8] = r[0];
L_0270d322: /* 1d7f */
    hss_push(c, 0x0270d32au);
    r[6] = 0x00000010u; /* delay slot */
    hss_ConGetRes(c, 0x02712424u);
    goto L_0270d32a;
L_0270d328: /* 6d06 */
    r[6] = 0x00000010u;
L_0270d32a: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_0270d330: /* 2e57 */
    r[7] = r[5];
L_0270d332: /* 8c37 */
    r[7] = r[7] << 3; hss_nz(c, r[7]);
L_0270d334: /* 2257 */
    r[7] = hss_add(c, r[7], r[5]);
L_0270d336: /* 8c57 */
    r[7] = r[7] << 5; hss_nz(c, r[7]);
L_0270d338: /* 2257 */
    r[7] = hss_add(c, r[7], r[5]);
L_0270d33a: /* 8c27 */
    r[7] = r[7] << 2; hss_nz(c, r[7]);
L_0270d33c: /* 2e46 */
    r[6] = r[4];
L_0270d33e: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271d394u);
L_0270d344: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_0270d346: /* 30f8 */
    r[8] = hss_load32(r[15] + 0x0271d33cu);
L_0270d34c: /* 1d0f */
    hss_push(c, 0x0270d354u);
    r[9] = r[0]; /* delay slot */
    hss_GamRectPrint(c, 0x0270336eu);
    goto L_0270d354;
L_0270d352: /* 2e09 */
    r[9] = r[0];
L_0270d354: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271bde0u);
L_0270d35a: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_0270d35c: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cdc0u);
L_0270d362: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_0270d364: /* a416 */
    r[6] = c->sp;
L_0270d366: /* 1dd0 */
    hss_push(c, 0x0270d36eu);
    r[6] = hss_add(c, r[6], 0x00000008u); /* delay slot */
    hss_0271950a(c, 0x0271950au);
    goto L_0270d36e;
L_0270d36c: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_0270d36e: /* 1d59 */
    hss_push(c, 0x0270d376u);
    r[6] = 0x00000013u; /* delay slot */
    hss_ConGetRes(c, 0x02712424u);
    goto L_0270d376;
L_0270d374: /* 6d36 */
    r[6] = 0x00000013u;
L_0270d376: /* 2e46 */
    r[6] = r[4];
L_0270d378: /* a417 */
    r[7] = c->sp;
L_0270d37a: /* 6087 */
    r[7] = hss_add(c, r[7], 0x00000008u);
L_0270d37c: /* 30f8 */
    r[8] = hss_load32(r[15] + 0x0271d33cu);
L_0270d382: /* 1df4 */
    hss_push(c, 0x0270d38au);
    r[9] = r[0]; /* delay slot */
    hss_GamRectPrint(c, 0x0270336eu);
    goto L_0270d38a;
L_0270d388: /* 2e09 */
    r[9] = r[0];
L_0270d38a: /* 2e01 */
    r[1] = r[0];
L_0270d38c: /* 2e14 */
    r[4] = r[1];
L_0270d38e: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270d390: /* 2e40 */
    r[0] = r[4];
L_0270d392: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271cd80u);
L_0270d398: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_0270d39a: /* 3004 */
    r[4] = hss_load32(r[0] + 0x00000000u);
L_0270d39c: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270d39e: /* 1919 */
    condition = hss_condition(c, 12);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_0270d3d0; }
    goto L_0270d3a2;
L_0270d3a0: /* 2e14 */
    r[4] = r[1];
L_0270d3a2: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_0270d3a4: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c438u);
L_0270d3aa: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270d3ac: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x00000000u);
L_0270d3ae: /* 1c39 */
    hss_push(c, 0x0270d3b4u);
    hss_ConGetRes(c, 0x02712424u);
L_0270d3b4: /* 3005 */
    r[5] = hss_load32(r[0] + 0x00000000u);
L_0270d3b6: /* 2c56 */
    r[6] = hss_load16(r[5] + 0x0000001au);
L_0270d3ba: /* 2848 */
    r[8] = (int)(short)hss_load16(r[4] + 0x00000000u);
L_0270d3bc: /* 2849 */
    r[9] = (int)(short)hss_load16(r[4] + 0x00000002u);
L_0270d3c0: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271d33cu);
L_0270d3c6: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_0270d3c8: /* 1df5 */
    hss_push(c, 0x0270d3d0u);
    r[7] = 0x00000000u; /* delay slot */
    hss_LibShowRes(c, 0x027121b6u);
    goto L_0270d3d0;
L_0270d3ce: /* 6c07 */
    r[7] = 0x00000000u;
L_0270d3d0: /* 2e14 */
    r[4] = r[1];
L_0270d3d2: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270d3d4: /* a541 */
    r[1] = (unsigned char)r[4];
L_0270d3d6: /* 68b1 */
    hss_sub(c, r[1], 0x0000000bu);
L_0270d3d8: /* 17db */
    condition = hss_condition(c, 11);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_0270d38e; }
    goto L_0270d3dc;
L_0270d3da: /* 2e14 */
    r[4] = r[1];
L_0270d3dc: /* 8007 */
    c->sp += 28;
L_0270d3de: /* 0241 */
    hss_popn(c, 1);
L_0270d3e0: /* 0640 */
    c->sp += 4;
    return;
    hss_GdsWearDealEnt(c, 0x0270d3e2u); return;
}

/* C33 0x0270d3e2: GdsWearDealEnt. ABI state preserved. */
void hss_GdsWearDealEnt(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270d3e2u: goto L_0270d3e2;
    default: hss_fault(entry); return;
    }
L_0270d3e2: /* a566 */
    r[6] = (unsigned char)r[6];
L_0270d3e4: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_0270d3e6: /* 0d12 */
    condition = hss_condition(c, 6);
    hss_sub(c, r[6], 0x00000002u); /* delay slot */
    if (condition) { goto L_0270d40a; }
    goto L_0270d3ea;
L_0270d3e8: /* 6826 */
    hss_sub(c, r[6], 0x00000002u);
L_0270d3ea: /* 0f04 */
    condition = hss_condition(c, 7);
    hss_sub(c, r[6], 0x00000003u); /* delay slot */
    if (condition) { goto L_0270d3f2; }
    goto L_0270d3ee;
L_0270d3ec: /* 6836 */
    hss_sub(c, r[6], 0x00000003u);
L_0270d3ee: /* 180a */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270d402; }
L_0270d3f0: /* 1e0d */
    goto L_0270d40a;
L_0270d3f2: /* 6c04 */
    r[4] = 0x00000000u;
L_0270d3f4: /* 34f4 */
    hss_store8(r[15] + 0x0271cabeu, r[4]);
L_0270d3fa: /* 1c7b */
    hss_push(c, 0x0270d400u);
    hss_GdsShowBag(c, 0x0270d6f4u);
L_0270d400: /* 1e08 */
    goto L_0270d410;
L_0270d402: /* 1cf7 */
    hss_push(c, 0x0270d408u);
    hss_GdsDealMoney(c, 0x0270d5f4u);
L_0270d408: /* 1e04 */
    goto L_0270d410;
L_0270d40a: /* 1c02 */
    hss_push(c, 0x0270d410u);
    hss_GdsDealBody(c, 0x0270d412u);
L_0270d410: /* 0640 */
    c->sp += 4;
    return;
    hss_GdsDealBody(c, 0x0270d412u); return;
}

/* C33 0x0270d412: GdsDealBody. ABI state preserved. */
void hss_GdsDealBody(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270d412u: goto L_0270d412;
    default: hss_fault(entry); return;
    }
L_0270d412: /* 0203 */
    hss_pushn(c, 3);
L_0270d414: /* 8406 */
    c->sp -= 24;
L_0270d416: /* a566 */
    r[6] = (unsigned char)r[6];
L_0270d418: /* 5c36 */
    hss_store32(c->sp + 0x0000000cu, r[6]);
L_0270d41a: /* 24f4 */
    r[4] = hss_load8(r[15] + 0x0271cabfu);
L_0270d420: /* 2e45 */
    r[5] = r[4];
L_0270d422: /* 8c35 */
    r[5] = r[5] << 3; hss_nz(c, r[5]);
L_0270d424: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270d426: /* 8c55 */
    r[5] = r[5] << 5; hss_nz(c, r[5]);
L_0270d428: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270d42a: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_0270d42c: /* 2e52 */
    r[2] = r[5];
L_0270d42e: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271d378u);
L_0270d434: /* 2242 */
    r[2] = hss_add(c, r[2], r[4]);
L_0270d436: /* 2e64 */
    r[4] = r[6];
L_0270d438: /* 6444 */
    r[4] = hss_sub(c, r[4], 0x00000004u);
L_0270d43a: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270d43c: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271cd80u);
L_0270d442: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270d444: /* 3047 */
    r[7] = hss_load32(r[4] + 0x00000000u);
L_0270d446: /* 1d1e */
    hss_push(c, 0x0270d44eu);
    r[6] = 0x00000002u; /* delay slot */
    hss_GdsGetPart(c, 0x0270ec86u);
    goto L_0270d44e;
L_0270d44c: /* 6c26 */
    r[6] = 0x00000002u;
L_0270d44e: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270d450: /* 18ce */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270d5ee; }
L_0270d454: /* 6e06 */
    r[6] = 0x00000060u;
L_0270d458: /* 1de4 */
    hss_push(c, 0x0270d460u);
    r[0] = 0x00000000u; /* delay slot */
    hss_ConGetRes(c, 0x02712424u);
    goto L_0270d460;
L_0270d45e: /* 6c00 */
    r[0] = 0x00000000u;
L_0270d460: /* 2e43 */
    r[3] = r[4];
L_0270d462: /* a416 */
    r[6] = c->sp;
L_0270d464: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_0270d466: /* a417 */
    r[7] = c->sp;
L_0270d468: /* 60a7 */
    r[7] = hss_add(c, r[7], 0x0000000au);
L_0270d46a: /* 1de5 */
    hss_push(c, 0x0270d472u);
    r[8] = r[3]; /* delay slot */
    hss_GamGetRowsAndLines(c, 0x02703a38u);
    goto L_0270d472;
L_0270d470: /* 2e38 */
    r[8] = r[3];
L_0270d472: /* 4846 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000008u);
L_0270d474: /* 4857 */
    r[7] = (int)(short)hss_load16(c->sp + 0x0000000au);
L_0270d476: /* a418 */
    r[8] = c->sp;
L_0270d478: /* 1cf1 */
    hss_push(c, 0x0270d47eu);
    hss_GamGetMenuRect(c, 0x0270365eu);
L_0270d47e: /* 5034 */
    r[4] = hss_load32(c->sp + 0x0000000cu);
L_0270d480: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_0270d482: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c418u);
L_0270d488: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270d48a: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x00000000u);
L_0270d48c: /* 1cca */
    hss_push(c, 0x0270d492u);
    hss_ConGetRes(c, 0x02712424u);
L_0270d492: /* 4c05 */
    r[5] = hss_load16(c->sp + 0x00000000u);
L_0270d494: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x00000000u);
L_0270d496: /* 2265 */
    r[5] = hss_add(c, r[5], r[6]);
L_0270d498: /* 5805 */
    hss_store16(c->sp + 0x00000000u, r[5]);
L_0270d49a: /* 4c15 */
    r[5] = hss_load16(c->sp + 0x00000002u);
L_0270d49c: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x00000002u);
L_0270d4a0: /* 2265 */
    r[5] = hss_add(c, r[5], r[6]);
L_0270d4a2: /* 5815 */
    hss_store16(c->sp + 0x00000002u, r[5]);
L_0270d4a4: /* 4c25 */
    r[5] = hss_load16(c->sp + 0x00000004u);
L_0270d4a6: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x00000000u);
L_0270d4a8: /* 2265 */
    r[5] = hss_add(c, r[5], r[6]);
L_0270d4aa: /* 5825 */
    hss_store16(c->sp + 0x00000004u, r[5]);
L_0270d4ac: /* 4c35 */
    r[5] = hss_load16(c->sp + 0x00000006u);
L_0270d4ae: /* 2c44 */
    r[4] = hss_load16(r[4] + 0x00000002u);
L_0270d4b2: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270d4b4: /* 5835 */
    hss_store16(c->sp + 0x00000006u, r[5]);
L_0270d4b6: /* 5031 */
    r[1] = hss_load32(c->sp + 0x0000000cu);
L_0270d4b8: /* 6441 */
    r[1] = hss_sub(c, r[1], 0x00000004u);
L_0270d4ba: /* 2e14 */
    r[4] = r[1];
L_0270d4bc: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270d4be: /* 5c44 */
    hss_store32(c->sp + 0x00000010u, r[4]);
L_0270d4c0: /* 2e15 */
    r[5] = r[1];
L_0270d4c2: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_0270d4c4: /* 5c55 */
    hss_store32(c->sp + 0x00000014u, r[5]);
L_0270d4c6: /* 2e06 */
    r[6] = r[0];
L_0270d4c8: /* a417 */
    r[7] = c->sp;
L_0270d4ca: /* 2e38 */
    r[8] = r[3];
L_0270d4cc: /* 1dda */
    hss_push(c, 0x0270d4d4u);
    r[9] = 0x00000000u; /* delay slot */
    hss_GamMenu(c, 0x02703684u);
    goto L_0270d4d4;
L_0270d4d2: /* 6c09 */
    r[9] = 0x00000000u;
L_0270d4d4: /* a540 */
    r[0] = (unsigned char)r[4];
L_0270d4d6: /* 6810 */
    hss_sub(c, r[0], 0x00000001u);
L_0270d4d8: /* 193f */
    condition = hss_condition(c, 12);
    hss_sub(c, r[0], 0x00000001u); /* delay slot */
    if (condition) { goto L_0270d556; }
    goto L_0270d4dc;
L_0270d4da: /* 6810 */
    hss_sub(c, r[0], 0x00000001u);
L_0270d4dc: /* 0904 */
    condition = hss_condition(c, 4);
    hss_sub(c, r[0], 0x00000000u); /* delay slot */
    if (condition) { goto L_0270d4e4; }
    goto L_0270d4e0;
L_0270d4de: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_0270d4e0: /* 180a */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270d4f4; }
L_0270d4e2: /* 1e73 */
    goto L_0270d5c8;
L_0270d4e4: /* 6bf0 */
    hss_sub(c, r[0], 0x000000ffu);
L_0270d4e8: /* 0870 */
    condition = hss_condition(c, 4);
    if (condition) { goto L_0270d5c8; }
L_0270d4ea: /* 6be0 */
    hss_sub(c, r[0], 0x000000feu);
L_0270d4ee: /* 0c6d */
    condition = hss_condition(c, 6);
    if (condition) { goto L_0270d5c8; }
L_0270d4f0: /* 1e7e */
    goto L_0270d5ee;
L_0270d4f4: /* 5044 */
    r[4] = hss_load32(c->sp + 0x00000010u);
L_0270d4f6: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271cd80u);
L_0270d4fc: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270d4fe: /* 24f6 */
    r[6] = hss_load8(r[15] + 0x0271cabfu);
L_0270d504: /* 3048 */
    r[8] = hss_load32(r[4] + 0x00000000u);
L_0270d506: /* 1daf */
    hss_push(c, 0x0270d50eu);
    r[7] = (int)(signed char)r[1]; /* delay slot */
    hss_GdsPullOff(c, 0x0270ee68u);
    goto L_0270d50e;
L_0270d50c: /* a117 */
    r[7] = (int)(signed char)r[1];
L_0270d50e: /* 2e40 */
    r[0] = r[4];
L_0270d510: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_0270d512: /* 191d */
    condition = hss_condition(c, 12);
    r[6] = 0x0000000fu; /* delay slot */
    if (condition) { goto L_0270d54c; }
    goto L_0270d516;
L_0270d514: /* 6cf6 */
    r[6] = 0x0000000fu;
L_0270d516: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271cdc0u);
L_0270d51c: /* 1de1 */
    hss_push(c, 0x0270d524u);
    r[7] = r[0]; /* delay slot */
    hss_GdsAddToSpace(c, 0x0270eae2u);
    goto L_0270d524;
L_0270d522: /* 2e07 */
    r[7] = r[0];
L_0270d524: /* a944 */
    r[4] = (int)(short)r[4];
L_0270d526: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270d528: /* 0b12 */
    condition = hss_condition(c, 5);
    r[6] = 0x0000000fu; /* delay slot */
    if (condition) { goto L_0270d54c; }
    goto L_0270d52c;
L_0270d52a: /* 6cf6 */
    r[6] = 0x0000000fu;
L_0270d52c: /* 6ce6 */
    r[6] = 0x0000000eu;
L_0270d52e: /* 1d36 */
    hss_push(c, 0x0270d536u);
    r[7] = r[0]; /* delay slot */
    hss_GdsRunLkGcs(c, 0x0270eb9eu);
    goto L_0270d536;
L_0270d534: /* 2e07 */
    r[7] = r[0];
L_0270d536: /* 2826 */
    r[6] = (int)(short)hss_load16(r[2] + 0x00000006u);
L_0270d53a: /* 2827 */
    r[7] = (int)(short)hss_load16(r[2] + 0x00000008u);
L_0270d53e: /* 6ec8 */
    r[8] = 0x0000012cu;
L_0270d542: /* 1d92 */
    hss_push(c, 0x0270d54au);
    r[9] = r[0]; /* delay slot */
    hss_GdsAddMapGds(c, 0x0270fa6au);
    goto L_0270d54a;
L_0270d548: /* 2e09 */
    r[9] = r[0];
L_0270d54a: /* 1e52 */
    goto L_0270d5ee;
L_0270d54c: /* 1d27 */
    hss_push(c, 0x0270d554u);
    r[7] = r[0]; /* delay slot */
    hss_GdsRunLkGcs(c, 0x0270eb9eu);
    goto L_0270d554;
L_0270d552: /* 2e07 */
    r[7] = r[0];
L_0270d554: /* 1e4d */
    goto L_0270d5ee;
L_0270d556: /* 5054 */
    r[4] = hss_load32(c->sp + 0x00000014u);
L_0270d558: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271cd80u);
L_0270d55e: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270d560: /* 24f6 */
    r[6] = hss_load8(r[15] + 0x0271cabfu);
L_0270d566: /* 3048 */
    r[8] = hss_load32(r[4] + 0x00000000u);
L_0270d568: /* 1d7e */
    hss_push(c, 0x0270d570u);
    r[7] = (int)(signed char)r[1]; /* delay slot */
    hss_GdsPullOff(c, 0x0270ee68u);
    goto L_0270d570;
L_0270d56e: /* a117 */
    r[7] = (int)(signed char)r[1];
L_0270d570: /* 2e40 */
    r[0] = r[4];
L_0270d572: /* 6ce6 */
    r[6] = 0x0000000eu;
L_0270d574: /* 1d13 */
    hss_push(c, 0x0270d57cu);
    r[7] = r[0]; /* delay slot */
    hss_GdsRunLkGcs(c, 0x0270eb9eu);
    goto L_0270d57c;
L_0270d57a: /* 2e07 */
    r[7] = r[0];
L_0270d57c: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_0270d57e: /* 180b */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270d594; }
L_0270d580: /* 2826 */
    r[6] = (int)(short)hss_load16(r[2] + 0x00000006u);
L_0270d584: /* 2827 */
    r[7] = (int)(short)hss_load16(r[2] + 0x00000008u);
L_0270d588: /* 6ec8 */
    r[8] = 0x0000012cu;
L_0270d58c: /* 1d6d */
    hss_push(c, 0x0270d594u);
    r[9] = r[0]; /* delay slot */
    hss_GdsAddMapGds(c, 0x0270fa6au);
    goto L_0270d594;
L_0270d592: /* 2e09 */
    r[9] = r[0];
L_0270d594: /* 5034 */
    r[4] = hss_load32(c->sp + 0x0000000cu);
L_0270d596: /* 6444 */
    r[4] = hss_sub(c, r[4], 0x00000004u);
L_0270d598: /* 6874 */
    hss_sub(c, r[4], 0x00000007u);
L_0270d59a: /* 1910 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[4], 0x00000007u); /* delay slot */
    if (condition) { goto L_0270d5ba; }
    goto L_0270d59e;
L_0270d59c: /* 6874 */
    hss_sub(c, r[4], 0x00000007u);
L_0270d59e: /* 0905 */
    condition = hss_condition(c, 4);
    hss_sub(c, r[4], 0x0000000au); /* delay slot */
    if (condition) { goto L_0270d5a8; }
    goto L_0270d5a2;
L_0270d5a0: /* 68a4 */
    hss_sub(c, r[4], 0x0000000au);
L_0270d5a2: /* 6854 */
    hss_sub(c, r[4], 0x00000005u);
L_0270d5a4: /* 1807 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270d5b2; }
L_0270d5a6: /* 1e24 */
    goto L_0270d5ee;
L_0270d5a8: /* 1a23 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0270d5ee; }
L_0270d5aa: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271cdc0u);
L_0270d5b0: /* 1e08 */
    goto L_0270d5c0;
L_0270d5b2: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271cde0u);
L_0270d5b8: /* 1e04 */
    goto L_0270d5c0;
L_0270d5ba: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271cdf0u);
L_0270d5c0: /* 1ce5 */
    hss_push(c, 0x0270d5c6u);
    hss_GdsDeleteSpace(c, 0x0270f98eu);
L_0270d5c6: /* 1e14 */
    goto L_0270d5ee;
L_0270d5c8: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271d338u);
L_0270d5ce: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271d33cu);
L_0270d5d4: /* 1c41 */
    hss_push(c, 0x0270d5dau);
    hss_0270065a(c, 0x0270065au);
L_0270d5da: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271d338u);
L_0270d5e0: /* 1d3b */
    hss_push(c, 0x0270d5e8u);
    r[6] = 0x00000000u; /* delay slot */
    hss_0270065a(c, 0x0270065au);
    goto L_0270d5e8;
L_0270d5e6: /* 6c06 */
    r[6] = 0x00000000u;
L_0270d5e8: /* 1f6f */
    r[6] = r[0]; /* delay slot */
    goto L_0270d4c8;
L_0270d5ec: /* 2e06 */
    r[6] = r[0];
L_0270d5ee: /* 8006 */
    c->sp += 24;
L_0270d5f0: /* 0243 */
    hss_popn(c, 3);
L_0270d5f2: /* 0640 */
    c->sp += 4;
    return;
    hss_GdsDealMoney(c, 0x0270d5f4u); return;
}

/* C33 0x0270d5f4: GdsDealMoney. ABI state preserved. */
void hss_GdsDealMoney(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270d5f4u: goto L_0270d5f4;
    default: hss_fault(entry); return;
    }
L_0270d5f4: /* 0201 */
    hss_pushn(c, 1);
L_0270d5f6: /* 8403 */
    c->sp -= 12;
L_0270d5f8: /* 6d46 */
    r[6] = 0x00000054u;
L_0270d5fc: /* 1d12 */
    hss_push(c, 0x0270d604u);
    r[0] = 0x00000000u; /* delay slot */
    hss_ConGetRes(c, 0x02712424u);
    goto L_0270d604;
L_0270d602: /* 6c00 */
    r[0] = 0x00000000u;
L_0270d604: /* 2e41 */
    r[1] = r[4];
L_0270d606: /* a416 */
    r[6] = c->sp;
L_0270d608: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_0270d60a: /* a417 */
    r[7] = c->sp;
L_0270d60c: /* 60a7 */
    r[7] = hss_add(c, r[7], 0x0000000au);
L_0270d60e: /* 1d13 */
    hss_push(c, 0x0270d616u);
    r[8] = r[1]; /* delay slot */
    hss_GamGetRowsAndLines(c, 0x02703a38u);
    goto L_0270d616;
L_0270d614: /* 2e18 */
    r[8] = r[1];
L_0270d616: /* 4846 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000008u);
L_0270d618: /* 4857 */
    r[7] = (int)(short)hss_load16(c->sp + 0x0000000au);
L_0270d61a: /* a418 */
    r[8] = c->sp;
L_0270d61c: /* 1c1f */
    hss_push(c, 0x0270d622u);
    hss_GamGetMenuRect(c, 0x0270365eu);
L_0270d622: /* 6c86 */
    r[6] = 0x00000048u;
L_0270d626: /* 1cfd */
    hss_push(c, 0x0270d62cu);
    hss_ConGetRes(c, 0x02712424u);
L_0270d62c: /* 4c05 */
    r[5] = hss_load16(c->sp + 0x00000000u);
L_0270d62e: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x00000000u);
L_0270d630: /* 2265 */
    r[5] = hss_add(c, r[5], r[6]);
L_0270d632: /* 5805 */
    hss_store16(c->sp + 0x00000000u, r[5]);
L_0270d634: /* 4c15 */
    r[5] = hss_load16(c->sp + 0x00000002u);
L_0270d636: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x00000002u);
L_0270d63a: /* 2265 */
    r[5] = hss_add(c, r[5], r[6]);
L_0270d63c: /* 5815 */
    hss_store16(c->sp + 0x00000002u, r[5]);
L_0270d63e: /* 4c25 */
    r[5] = hss_load16(c->sp + 0x00000004u);
L_0270d640: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x00000000u);
L_0270d642: /* 2265 */
    r[5] = hss_add(c, r[5], r[6]);
L_0270d644: /* 5825 */
    hss_store16(c->sp + 0x00000004u, r[5]);
L_0270d646: /* 4c35 */
    r[5] = hss_load16(c->sp + 0x00000006u);
L_0270d648: /* 2c44 */
    r[4] = hss_load16(r[4] + 0x00000002u);
L_0270d64c: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270d64e: /* 5835 */
    hss_store16(c->sp + 0x00000006u, r[5]);
L_0270d650: /* 2e06 */
    r[6] = r[0];
L_0270d652: /* a417 */
    r[7] = c->sp;
L_0270d654: /* 2e18 */
    r[8] = r[1];
L_0270d656: /* 1d15 */
    hss_push(c, 0x0270d65eu);
    r[9] = 0x00000000u; /* delay slot */
    hss_GamMenu(c, 0x02703684u);
    goto L_0270d65e;
L_0270d65c: /* 6c09 */
    r[9] = 0x00000000u;
L_0270d65e: /* a540 */
    r[0] = (unsigned char)r[4];
L_0270d660: /* 6810 */
    hss_sub(c, r[0], 0x00000001u);
L_0270d662: /* 190d */
    condition = hss_condition(c, 12);
    hss_sub(c, r[0], 0x00000001u); /* delay slot */
    if (condition) { goto L_0270d67c; }
    goto L_0270d666;
L_0270d664: /* 6810 */
    hss_sub(c, r[0], 0x00000001u);
L_0270d666: /* 0904 */
    condition = hss_condition(c, 4);
    hss_sub(c, r[0], 0x00000000u); /* delay slot */
    if (condition) { goto L_0270d66e; }
    goto L_0270d66a;
L_0270d668: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_0270d66a: /* 1818 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270d69a; }
L_0270d66c: /* 1e2f */
    goto L_0270d6ca;
L_0270d66e: /* 6bf0 */
    hss_sub(c, r[0], 0x000000ffu);
L_0270d672: /* 082c */
    condition = hss_condition(c, 4);
    if (condition) { goto L_0270d6ca; }
L_0270d674: /* 6be0 */
    hss_sub(c, r[0], 0x000000feu);
L_0270d678: /* 0c29 */
    condition = hss_condition(c, 6);
    if (condition) { goto L_0270d6ca; }
L_0270d67a: /* 1e3a */
    goto L_0270d6ee;
L_0270d67c: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271cdc0u);
L_0270d682: /* 1dfa */
    hss_push(c, 0x0270d68au);
    r[6] = 0x00000000u; /* delay slot */
    hss_GamGetNumber(c, 0x0270407au);
    goto L_0270d68a;
L_0270d688: /* 6c06 */
    r[6] = 0x00000000u;
L_0270d68a: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271cdc0u);
L_0270d690: /* 2645 */
    r[5] = hss_sub(c, r[5], r[4]);
L_0270d692: /* 3cf5 */
    hss_store32(r[15] + 0x0271cdc0u, r[5]);
L_0270d698: /* 1e2b */
    goto L_0270d6ee;
L_0270d69a: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271cdc0u);
L_0270d6a0: /* 1deb */
    hss_push(c, 0x0270d6a8u);
    r[6] = 0x00000000u; /* delay slot */
    hss_GamGetNumber(c, 0x0270407au);
    goto L_0270d6a8;
L_0270d6a6: /* 6c06 */
    r[6] = 0x00000000u;
L_0270d6a8: /* 2e45 */
    r[5] = r[4];
L_0270d6aa: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cdc0u);
L_0270d6b0: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_0270d6b2: /* 3cf4 */
    hss_store32(r[15] + 0x0271cdc0u, r[4]);
L_0270d6b8: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ce00u);
L_0270d6be: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270d6c0: /* 2e54 */
    r[4] = r[5];
L_0270d6c2: /* 3cf4 */
    hss_store32(r[15] + 0x0271ce00u, r[4]);
L_0270d6c8: /* 1e13 */
    goto L_0270d6ee;
L_0270d6ca: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271d338u);
L_0270d6d0: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271d33cu);
L_0270d6d6: /* 1cc0 */
    hss_push(c, 0x0270d6dcu);
    hss_0270065a(c, 0x0270065au);
L_0270d6dc: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271d338u);
L_0270d6e2: /* 1dba */
    hss_push(c, 0x0270d6eau);
    r[6] = 0x00000000u; /* delay slot */
    hss_0270065a(c, 0x0270065au);
    goto L_0270d6ea;
L_0270d6e8: /* 6c06 */
    r[6] = 0x00000000u;
L_0270d6ea: /* 1fb4 */
    r[6] = r[0]; /* delay slot */
    goto L_0270d652;
L_0270d6ec: /* 2e06 */
    r[6] = r[0];
L_0270d6ee: /* 8003 */
    c->sp += 12;
L_0270d6f0: /* 0241 */
    hss_popn(c, 1);
L_0270d6f2: /* 0640 */
    c->sp += 4;
    return;
    hss_GdsShowBag(c, 0x0270d6f4u); return;
}

/* C33 0x0270d6f4: GdsShowBag. ABI state preserved. */
void hss_GdsShowBag(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270d6f4u: goto L_0270d6f4;
    default: hss_fault(entry); return;
    }
L_0270d6f4: /* 0203 */
    hss_pushn(c, 3);
L_0270d6f6: /* 8411 */
    c->sp -= 68;
L_0270d6f8: /* a566 */
    r[6] = (unsigned char)r[6];
L_0270d6fa: /* 5ca6 */
    hss_store32(c->sp + 0x00000028u, r[6]);
L_0270d6fc: /* 6c00 */
    r[0] = 0x00000000u;
L_0270d6fe: /* 2e03 */
    r[3] = r[0];
L_0270d700: /* 6c14 */
    r[4] = 0x00000001u;
L_0270d702: /* 5ce4 */
    hss_store32(c->sp + 0x00000038u, r[4]);
L_0270d704: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271cdc0u);
L_0270d70a: /* 5c74 */
    hss_store32(c->sp + 0x0000001cu, r[4]);
L_0270d70c: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271cde0u);
L_0270d712: /* 5c84 */
    hss_store32(c->sp + 0x00000020u, r[4]);
L_0270d714: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271cdf0u);
L_0270d71a: /* 5c94 */
    hss_store32(c->sp + 0x00000024u, r[4]);
L_0270d71c: /* 2e64 */
    r[4] = r[6];
L_0270d71e: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270d720: /* a415 */
    r[5] = c->sp;
L_0270d722: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270d724: /* 2e54 */
    r[4] = r[5];
L_0270d726: /* 3044 */
    r[4] = hss_load32(r[4] + 0x0000001cu);
L_0270d72a: /* 5d04 */
    hss_store32(c->sp + 0x00000040u, r[4]);
L_0270d72c: /* 3044 */
    r[4] = hss_load32(r[4] + 0x0000000cu);
L_0270d730: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270d732: /* 1b17 */
    condition = hss_condition(c, 13);
    r[2] = r[0]; /* delay slot */
    if (condition) { goto L_0270d760; }
    goto L_0270d736;
L_0270d734: /* 2e02 */
    r[2] = r[0];
L_0270d736: /* 2e64 */
    r[4] = r[6];
L_0270d738: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_0270d73a: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271c450u);
L_0270d740: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_0270d742: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x00000000u);
L_0270d744: /* 1c6e */
    hss_push(c, 0x0270d74au);
    hss_ConGetRes(c, 0x02712424u);
L_0270d74a: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271bde8u);
L_0270d750: /* 50e8 */
    r[8] = hss_load32(c->sp + 0x00000038u);
L_0270d752: /* 1da4 */
    hss_push(c, 0x0270d75au);
    r[7] = r[4]; /* delay slot */
    hss_GamMsgBoxEx(c, 0x02703a9eu);
    goto L_0270d75a;
L_0270d758: /* 2e47 */
    r[7] = r[4];
L_0270d75a: /* 1f48 */
    r[4] = 0x00000000u; /* delay slot */
    goto L_0270d9ec;
L_0270d75e: /* 6c04 */
    r[4] = 0x00000000u;
L_0270d760: /* 1d60 */
    hss_push(c, 0x0270d768u);
    r[6] = 0x00000014u; /* delay slot */
    hss_ConGetRes(c, 0x02712424u);
    goto L_0270d768;
L_0270d766: /* 6d46 */
    r[6] = 0x00000014u;
L_0270d768: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_0270d76a: /* 1c37 */
    hss_push(c, 0x0270d770u);
    hss_0271addc(c, 0x0271addcu);
L_0270d770: /* a941 */
    r[1] = (int)(short)r[4];
L_0270d772: /* 1d57 */
    hss_push(c, 0x0270d77au);
    r[6] = 0x00000015u; /* delay slot */
    hss_ConGetRes(c, 0x02712424u);
    goto L_0270d77a;
L_0270d778: /* 6d56 */
    r[6] = 0x00000015u;
L_0270d77a: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_0270d77c: /* 1c2e */
    hss_push(c, 0x0270d782u);
    hss_0271addc(c, 0x0271addcu);
L_0270d782: /* a214 */
    hss_multiply(c, r[4], r[1], 0);
L_0270d784: /* a424 */
    r[4] = c->alr;
L_0270d786: /* a944 */
    r[4] = (int)(short)r[4];
L_0270d788: /* 5cb4 */
    hss_store32(c->sp + 0x0000002cu, r[4]);
L_0270d78a: /* 1d4b */
    hss_push(c, 0x0270d792u);
    r[6] = 0x00000016u; /* delay slot */
    hss_ConGetRes(c, 0x02712424u);
    goto L_0270d792;
L_0270d790: /* 6d66 */
    r[6] = 0x00000016u;
L_0270d792: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_0270d794: /* 1c22 */
    hss_push(c, 0x0270d79au);
    hss_0271addc(c, 0x0271addcu);
L_0270d79a: /* a944 */
    r[4] = (int)(short)r[4];
L_0270d79c: /* 5cc4 */
    hss_store32(c->sp + 0x00000030u, r[4]);
L_0270d79e: /* 1d41 */
    hss_push(c, 0x0270d7a6u);
    r[6] = 0x00000017u; /* delay slot */
    hss_ConGetRes(c, 0x02712424u);
    goto L_0270d7a6;
L_0270d7a4: /* 6d76 */
    r[6] = 0x00000017u;
L_0270d7a6: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_0270d7a8: /* 1c18 */
    hss_push(c, 0x0270d7aeu);
    hss_0271addc(c, 0x0271addcu);
L_0270d7ae: /* a944 */
    r[4] = (int)(short)r[4];
L_0270d7b0: /* 5cd4 */
    hss_store32(c->sp + 0x00000034u, r[4]);
L_0270d7b2: /* 1d37 */
    hss_push(c, 0x0270d7bau);
    r[6] = 0x00000018u; /* delay slot */
    hss_ConGetRes(c, 0x02712424u);
    goto L_0270d7ba;
L_0270d7b8: /* 6d86 */
    r[6] = 0x00000018u;
L_0270d7ba: /* 5cf4 */
    hss_store32(c->sp + 0x0000003cu, r[4]);
L_0270d7bc: /* 2c44 */
    r[4] = hss_load16(r[4] + 0x00000000u);
L_0270d7be: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_0270d7c0: /* 58c4 */
    hss_store16(c->sp + 0x00000018u, r[4]);
L_0270d7c2: /* 50f5 */
    r[5] = hss_load32(c->sp + 0x0000003cu);
L_0270d7c4: /* 2c54 */
    r[4] = hss_load16(r[5] + 0x00000002u);
L_0270d7c8: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_0270d7ca: /* 58d4 */
    hss_store16(c->sp + 0x0000001au, r[4]);
L_0270d7cc: /* 5107 */
    r[7] = hss_load32(c->sp + 0x00000040u);
L_0270d7ce: /* 1d1b */
    hss_push(c, 0x0270d7d6u);
    r[6] = r[3]; /* delay slot */
    hss_GdsSBagBack(c, 0x0270e608u);
    goto L_0270d7d6;
L_0270d7d4: /* 2e36 */
    r[6] = r[3];
L_0270d7d6: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271d338u);
L_0270d7dc: /* 1d3d */
    hss_push(c, 0x0270d7e4u);
    r[6] = 0x00000000u; /* delay slot */
    hss_0270065a(c, 0x0270065au);
    goto L_0270d7e4;
L_0270d7e2: /* 6c06 */
    r[6] = 0x00000000u;
L_0270d7e4: /* a416 */
    r[6] = c->sp;
L_0270d7e6: /* 1de9 */
    hss_push(c, 0x0270d7eeu);
    r[6] = hss_add(c, r[6], 0x0000000cu); /* delay slot */
    hss_027003bc(c, 0x027003bcu);
    goto L_0270d7ee;
L_0270d7ec: /* 60c6 */
    r[6] = hss_add(c, r[6], 0x0000000cu);
L_0270d7ee: /* 5034 */
    r[4] = hss_load32(c->sp + 0x0000000cu);
L_0270d7f0: /* 6904 */
    hss_sub(c, r[4], 0x00000010u);
L_0270d7f2: /* 1807 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270d800; }
L_0270d7f4: /* 6844 */
    hss_sub(c, r[4], 0x00000144u);
L_0270d7f8: /* 19c1 */
    condition = hss_condition(c, 12);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0270d97c; }
    goto L_0270d7fe;
L_0270d7fc: /* 2e04 */
    r[4] = r[0];
L_0270d7fe: /* 1ef3 */
    goto L_0270d7e4;
L_0270d800: /* 5044 */
    r[4] = hss_load32(c->sp + 0x00000010u);
L_0270d802: /* 6a74 */
    hss_sub(c, r[4], 0x00000067u);
L_0270d806: /* 192c */
    condition = hss_condition(c, 12);
    r[0] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0270d85e; }
    goto L_0270d80a;
L_0270d808: /* 6c00 */
    r[0] = 0x00000000u;
L_0270d80a: /* 6a74 */
    hss_sub(c, r[4], 0x00000067u);
L_0270d80e: /* 0910 */
    condition = hss_condition(c, 4);
    hss_sub(c, r[4], 0x00000010u); /* delay slot */
    if (condition) { goto L_0270d82e; }
    goto L_0270d812;
L_0270d810: /* 6904 */
    hss_sub(c, r[4], 0x00000010u);
L_0270d812: /* 1981 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[4], 0x00000010u); /* delay slot */
    if (condition) { goto L_0270d916; }
    goto L_0270d818;
L_0270d816: /* 6904 */
    hss_sub(c, r[4], 0x00000010u);
L_0270d818: /* 0908 */
    condition = hss_condition(c, 4);
    hss_sub(c, r[4], 0x0000001cu); /* delay slot */
    if (condition) { goto L_0270d828; }
    goto L_0270d81c;
L_0270d81a: /* 69c4 */
    hss_sub(c, r[4], 0x0000001cu);
L_0270d81c: /* 6814 */
    hss_sub(c, r[4], 0x00000001u);
L_0270d81e: /* 19e6 */
    condition = hss_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0270d9ec; }
    goto L_0270d824;
L_0270d822: /* 6c04 */
    r[4] = 0x00000000u;
L_0270d824: /* 1e83 */
    goto L_0270d92c;
L_0270d828: /* 1861 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270d8ea; }
L_0270d82a: /* 1e80 */
    goto L_0270d92c;
L_0270d82e: /* 6aa4 */
    hss_sub(c, r[4], 0x0000006au);
L_0270d832: /* 1822 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270d876; }
L_0270d834: /* 0806 */
    condition = hss_condition(c, 4);
    if (condition) { goto L_0270d840; }
L_0270d836: /* 6a94 */
    hss_sub(c, r[4], 0x00000069u);
L_0270d83a: /* 1907 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[2], 0x00000000u); /* delay slot */
    if (condition) { goto L_0270d848; }
    goto L_0270d83e;
L_0270d83c: /* 6802 */
    hss_sub(c, r[2], 0x00000000u);
L_0270d83e: /* 1e77 */
    goto L_0270d92c;
L_0270d840: /* 6ac4 */
    hss_sub(c, r[4], 0x0000006cu);
L_0270d844: /* 1836 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270d8b0; }
L_0270d846: /* 1e73 */
    goto L_0270d92c;
L_0270d848: /* 0f05 */
    condition = hss_condition(c, 7);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_0270d852; }
    goto L_0270d84c;
L_0270d84a: /* 2e24 */
    r[4] = r[2];
L_0270d84c: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_0270d84e: /* 1f6f */
    r[2] = (int)(short)r[4]; /* delay slot */
    goto L_0270d92c;
L_0270d850: /* a942 */
    r[2] = (int)(short)r[4];
L_0270d852: /* 6803 */
    hss_sub(c, r[3], 0x00000000u);
L_0270d854: /* 0f6c */
    condition = hss_condition(c, 7);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_0270d92c; }
    goto L_0270d858;
L_0270d856: /* 2e14 */
    r[4] = r[1];
L_0270d858: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_0270d85a: /* 1f0a */
    r[2] = (int)(short)r[4]; /* delay slot */
    goto L_0270d86e;
L_0270d85c: /* a942 */
    r[2] = (int)(short)r[4];
L_0270d85e: /* 2a12 */
    hss_sub(c, r[2], r[1]);
L_0270d860: /* 0d05 */
    condition = hss_condition(c, 6);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_0270d86a; }
    goto L_0270d864;
L_0270d862: /* 2e24 */
    r[4] = r[2];
L_0270d864: /* 2614 */
    r[4] = hss_sub(c, r[4], r[1]);
L_0270d866: /* 1f63 */
    r[2] = (int)(short)r[4]; /* delay slot */
    goto L_0270d92c;
L_0270d868: /* a942 */
    r[2] = (int)(short)r[4];
L_0270d86a: /* 6803 */
    hss_sub(c, r[3], 0x00000000u);
L_0270d86c: /* 0e60 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_0270d92c; }
L_0270d86e: /* 2e34 */
    r[4] = r[3];
L_0270d870: /* 2614 */
    r[4] = hss_sub(c, r[4], r[1]);
L_0270d872: /* 1f5f */
    r[3] = (int)(short)r[4]; /* delay slot */
    goto L_0270d930;
L_0270d874: /* a943 */
    r[3] = (int)(short)r[4];
L_0270d876: /* 50b4 */
    r[4] = hss_load32(c->sp + 0x0000002cu);
L_0270d878: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_0270d87a: /* 2a42 */
    hss_sub(c, r[2], r[4]);
L_0270d87c: /* 0b0f */
    condition = hss_condition(c, 5);
    r[5] = r[3]; /* delay slot */
    if (condition) { goto L_0270d89a; }
    goto L_0270d880;
L_0270d87e: /* 2e35 */
    r[5] = r[3];
L_0270d880: /* 2e34 */
    r[4] = r[3];
L_0270d882: /* 2224 */
    r[4] = hss_add(c, r[4], r[2]);
L_0270d884: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270d886: /* 5106 */
    r[6] = hss_load32(c->sp + 0x00000040u);
L_0270d888: /* 2865 */
    r[5] = (int)(short)hss_load16(r[6] + 0x00000006u);
L_0270d88c: /* 2a54 */
    hss_sub(c, r[4], r[5]);
L_0270d88e: /* 0b06 */
    condition = hss_condition(c, 5);
    r[5] = r[3]; /* delay slot */
    if (condition) { goto L_0270d89a; }
    goto L_0270d892;
L_0270d890: /* 2e35 */
    r[5] = r[3];
L_0270d892: /* 2e24 */
    r[4] = r[2];
L_0270d894: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270d896: /* 1f4b */
    r[2] = (int)(short)r[4]; /* delay slot */
    goto L_0270d92c;
L_0270d898: /* a942 */
    r[2] = (int)(short)r[4];
L_0270d89a: /* 50b4 */
    r[4] = hss_load32(c->sp + 0x0000002cu);
L_0270d89c: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270d89e: /* 5106 */
    r[6] = hss_load32(c->sp + 0x00000040u);
L_0270d8a0: /* 2864 */
    r[4] = (int)(short)hss_load16(r[6] + 0x00000006u);
L_0270d8a4: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_0270d8a6: /* 0a43 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_0270d92c; }
L_0270d8a8: /* 50b4 */
    r[4] = hss_load32(c->sp + 0x0000002cu);
L_0270d8aa: /* 2614 */
    r[4] = hss_sub(c, r[4], r[1]);
L_0270d8ac: /* 1f1b */
    r[2] = (int)(short)r[4]; /* delay slot */
    goto L_0270d8e2;
L_0270d8ae: /* a942 */
    r[2] = (int)(short)r[4];
L_0270d8b0: /* 50b4 */
    r[4] = hss_load32(c->sp + 0x0000002cu);
L_0270d8b2: /* 2614 */
    r[4] = hss_sub(c, r[4], r[1]);
L_0270d8b4: /* 2a42 */
    hss_sub(c, r[2], r[4]);
L_0270d8b6: /* 0b0f */
    condition = hss_condition(c, 5);
    r[5] = r[3]; /* delay slot */
    if (condition) { goto L_0270d8d4; }
    goto L_0270d8ba;
L_0270d8b8: /* 2e35 */
    r[5] = r[3];
L_0270d8ba: /* 2e34 */
    r[4] = r[3];
L_0270d8bc: /* 2224 */
    r[4] = hss_add(c, r[4], r[2]);
L_0270d8be: /* 2214 */
    r[4] = hss_add(c, r[4], r[1]);
L_0270d8c0: /* 5106 */
    r[6] = hss_load32(c->sp + 0x00000040u);
L_0270d8c2: /* 2865 */
    r[5] = (int)(short)hss_load16(r[6] + 0x00000006u);
L_0270d8c6: /* 2a54 */
    hss_sub(c, r[4], r[5]);
L_0270d8c8: /* 0b06 */
    condition = hss_condition(c, 5);
    r[5] = r[3]; /* delay slot */
    if (condition) { goto L_0270d8d4; }
    goto L_0270d8cc;
L_0270d8ca: /* 2e35 */
    r[5] = r[3];
L_0270d8cc: /* 2e24 */
    r[4] = r[2];
L_0270d8ce: /* 2214 */
    r[4] = hss_add(c, r[4], r[1]);
L_0270d8d0: /* 1f2e */
    r[2] = (int)(short)r[4]; /* delay slot */
    goto L_0270d92c;
L_0270d8d2: /* a942 */
    r[2] = (int)(short)r[4];
L_0270d8d4: /* 50b4 */
    r[4] = hss_load32(c->sp + 0x0000002cu);
L_0270d8d6: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270d8d8: /* 5106 */
    r[6] = hss_load32(c->sp + 0x00000040u);
L_0270d8da: /* 2864 */
    r[4] = (int)(short)hss_load16(r[6] + 0x00000006u);
L_0270d8de: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_0270d8e0: /* 0a26 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_0270d92c; }
L_0270d8e2: /* 2e34 */
    r[4] = r[3];
L_0270d8e4: /* 2214 */
    r[4] = hss_add(c, r[4], r[1]);
L_0270d8e6: /* 1f25 */
    r[3] = (int)(short)r[4]; /* delay slot */
    goto L_0270d930;
L_0270d8e8: /* a943 */
    r[3] = (int)(short)r[4];
L_0270d8ea: /* 50a4 */
    r[4] = hss_load32(c->sp + 0x00000028u);
L_0270d8ec: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270d8ee: /* 1b0b */
    condition = hss_condition(c, 13);
    r[8] = r[3]; /* delay slot */
    if (condition) { goto L_0270d904; }
    goto L_0270d8f2;
L_0270d8f0: /* 2e38 */
    r[8] = r[3];
L_0270d8f2: /* 2228 */
    r[8] = hss_add(c, r[8], r[2]);
L_0270d8f4: /* a416 */
    r[6] = c->sp;
L_0270d8f6: /* 6186 */
    r[6] = hss_add(c, r[6], 0x00000018u);
L_0270d8f8: /* 5107 */
    r[7] = hss_load32(c->sp + 0x00000040u);
L_0270d8fa: /* 1d7a */
    hss_push(c, 0x0270d902u);
    r[8] = (int)(short)r[8]; /* delay slot */
    hss_GdsDealChosed(c, 0x0270d9f2u);
    goto L_0270d902;
L_0270d900: /* a988 */
    r[8] = (int)(short)r[8];
L_0270d902: /* 1e17 */
    goto L_0270d930;
L_0270d904: /* 2228 */
    r[8] = hss_add(c, r[8], r[2]);
L_0270d906: /* a416 */
    r[6] = c->sp;
L_0270d908: /* 6186 */
    r[6] = hss_add(c, r[6], 0x00000018u);
L_0270d90a: /* 5107 */
    r[7] = hss_load32(c->sp + 0x00000040u);
L_0270d90c: /* 1d32 */
    hss_push(c, 0x0270d914u);
    r[8] = (int)(short)r[8]; /* delay slot */
    hss_GdsSCDealChose(c, 0x0270db74u);
    goto L_0270d914;
L_0270d912: /* a988 */
    r[8] = (int)(short)r[8];
L_0270d914: /* 1e0e */
    goto L_0270d930;
L_0270d916: /* 2e24 */
    r[4] = r[2];
L_0270d918: /* 2234 */
    r[4] = hss_add(c, r[4], r[3]);
L_0270d91a: /* 5106 */
    r[6] = hss_load32(c->sp + 0x00000040u);
L_0270d91c: /* 3065 */
    r[5] = hss_load32(r[6] + 0x0000000cu);
L_0270d920: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270d922: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270d924: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_0270d926: /* 1ce0 */
    hss_push(c, 0x0270d92cu);
    hss_GdsShowExplain(c, 0x02710aeau);
L_0270d92c: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_0270d92e: /* 1806 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270d93a; }
L_0270d930: /* 5107 */
    r[7] = hss_load32(c->sp + 0x00000040u);
L_0270d932: /* 1d69 */
    hss_push(c, 0x0270d93au);
    r[6] = r[3]; /* delay slot */
    hss_GdsSBagBack(c, 0x0270e608u);
    goto L_0270d93a;
L_0270d938: /* 2e36 */
    r[6] = r[3];
L_0270d93a: /* a410 */
    r[0] = c->sp;
L_0270d93c: /* 6180 */
    r[0] = hss_add(c, r[0], 0x00000018u);
L_0270d93e: /* 2e26 */
    r[6] = r[2];
L_0270d940: /* 1d17 */
    hss_push(c, 0x0270d948u);
    r[7] = r[1]; /* delay slot */
    hss_0271b372(c, 0x0271b372u);
    goto L_0270d948;
L_0270d946: /* 2e17 */
    r[7] = r[1];
L_0270d948: /* 50c5 */
    r[5] = hss_load32(c->sp + 0x00000030u);
L_0270d94a: /* aa45 */
    hss_multiply(c, r[5], r[4], 2);
L_0270d94c: /* a424 */
    r[4] = c->alr;
L_0270d94e: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_0270d950: /* 50f6 */
    r[6] = hss_load32(c->sp + 0x0000003cu);
L_0270d952: /* 2c65 */
    r[5] = hss_load16(r[6] + 0x00000000u);
L_0270d954: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270d956: /* 58c5 */
    hss_store16(c->sp + 0x00000018u, r[5]);
L_0270d958: /* 2e26 */
    r[6] = r[2];
L_0270d95a: /* 1de8 */
    hss_push(c, 0x0270d962u);
    r[7] = r[1]; /* delay slot */
    hss_0271b32e(c, 0x0271b32eu);
    goto L_0270d962;
L_0270d960: /* 2e17 */
    r[7] = r[1];
L_0270d962: /* 50d5 */
    r[5] = hss_load32(c->sp + 0x00000034u);
L_0270d964: /* aa45 */
    hss_multiply(c, r[5], r[4], 2);
L_0270d966: /* a424 */
    r[4] = c->alr;
L_0270d968: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_0270d96a: /* 50f6 */
    r[6] = hss_load32(c->sp + 0x0000003cu);
L_0270d96c: /* 2c65 */
    r[5] = hss_load16(r[6] + 0x00000002u);
L_0270d970: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270d972: /* 3805 */
    hss_store16(r[0] + 0x00000002u, r[5]);
L_0270d976: /* 6ff0 */
    r[0] = 0x000000ffu;
L_0270d97a: /* 2e04 */
    r[4] = r[0];
L_0270d97c: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270d97e: /* a540 */
    r[0] = (unsigned char)r[4];
L_0270d980: /* 2e06 */
    r[6] = r[0];
L_0270d982: /* 1d09 */
    hss_push(c, 0x0270d98au);
    r[7] = 0x0000000au; /* delay slot */
    hss_0271b398(c, 0x0271b398u);
    goto L_0270d98a;
L_0270d988: /* 6ca7 */
    r[7] = 0x0000000au;
L_0270d98a: /* a544 */
    r[4] = (unsigned char)r[4];
L_0270d98c: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270d98e: /* 1a2a */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0270d7e4; }
L_0270d992: /* 50e5 */
    r[5] = hss_load32(c->sp + 0x00000038u);
L_0270d994: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_0270d996: /* 1a02 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0270d99a; }
L_0270d998: /* 6c14 */
    r[4] = 0x00000001u;
L_0270d99a: /* 5ce4 */
    hss_store32(c->sp + 0x00000038u, r[4]);
L_0270d99c: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270d99e: /* 180c */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270d9b6; }
L_0270d9a0: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271d338u);
L_0270d9a6: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271d33cu);
L_0270d9ac: /* 1c55 */
    hss_push(c, 0x0270d9b2u);
    hss_0270065a(c, 0x0270065au);
L_0270d9b2: /* 1e11 */
    goto L_0270d7d6;
L_0270d9b6: /* a415 */
    r[5] = c->sp;
L_0270d9b8: /* 6185 */
    r[5] = hss_add(c, r[5], 0x00000018u);
L_0270d9ba: /* 48c6 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000018u);
L_0270d9bc: /* 2857 */
    r[7] = (int)(short)hss_load16(r[5] + 0x00000002u);
L_0270d9c0: /* 4cc4 */
    r[4] = hss_load16(c->sp + 0x00000018u);
L_0270d9c2: /* 50c8 */
    r[8] = hss_load32(c->sp + 0x00000030u);
L_0270d9c4: /* 2248 */
    r[8] = hss_add(c, r[8], r[4]);
L_0270d9c6: /* 2c54 */
    r[4] = hss_load16(r[5] + 0x00000002u);
L_0270d9ca: /* 50d9 */
    r[9] = hss_load32(c->sp + 0x00000034u);
L_0270d9cc: /* 2249 */
    r[9] = hss_add(c, r[9], r[4]);
L_0270d9ce: /* 6c34 */
    r[4] = 0x00000003u;
L_0270d9d0: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_0270d9d2: /* 6c04 */
    r[4] = 0x00000000u;
L_0270d9d4: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_0270d9d6: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271d338u);
L_0270d9dc: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_0270d9de: /* a988 */
    r[8] = (int)(short)r[8];
L_0270d9e0: /* 1dda */
    hss_push(c, 0x0270d9e8u);
    r[9] = (int)(short)r[9]; /* delay slot */
    hss_02700f98(c, 0x02700f98u);
    goto L_0270d9e8;
L_0270d9e6: /* a999 */
    r[9] = (int)(short)r[9];
L_0270d9e8: /* 1ef6 */
    goto L_0270d7d6;
L_0270d9ec: /* 8011 */
    c->sp += 68;
L_0270d9ee: /* 0243 */
    hss_popn(c, 3);
L_0270d9f0: /* 0640 */
    c->sp += 4;
    return;
    hss_GdsDealChosed(c, 0x0270d9f2u); return;
}

/* C33 0x0270d9f2: GdsDealChosed. ABI state preserved. */
void hss_GdsDealChosed(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270d9f2u: goto L_0270d9f2;
    case 0x0270da1au: goto L_0270da1a;
    case 0x0270da22u: goto L_0270da22;
    case 0x0270da2au: goto L_0270da2a;
    case 0x0270da32u: goto L_0270da32;
    case 0x0270da3au: goto L_0270da3a;
    default: hss_fault(entry); return;
    }
L_0270d9f2: /* a988 */
    r[8] = (int)(short)r[8];
L_0270d9f4: /* 3075 */
    r[5] = hss_load32(r[7] + 0x0000000cu);
L_0270d9f8: /* 2e84 */
    r[4] = r[8];
L_0270d9fa: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270d9fc: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270d9fe: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_0270da00: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270da02: /* 181f */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270da40; }
L_0270da04: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000001u);
L_0270da08: /* 6854 */
    hss_sub(c, r[4], 0x00000005u);
L_0270da0a: /* 111b */
    condition = hss_condition(c, 8);
    r[4] = r[4] << 2; hss_nz(c, r[4]); /* delay slot */
    if (condition) { goto L_0270da40; }
    goto L_0270da0e;
L_0270da0c: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270da0e: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271bdecu);
L_0270da14: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270da16: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_0270da18: /* 0684 */
    target = r[4] & 0x0ffffffeu;
    switch (target) {
    case 0x0270d9f2u: goto L_0270d9f2;
    case 0x0270da1au: goto L_0270da1a;
    case 0x0270da22u: goto L_0270da22;
    case 0x0270da2au: goto L_0270da2a;
    case 0x0270da32u: goto L_0270da32;
    case 0x0270da3au: goto L_0270da3a;
    default: hss_dispatch(c, target); return;
    }
L_0270da1a: /* 1c83 */
    hss_push(c, 0x0270da20u);
    hss_GdsDealZBL(c, 0x0270dd24u);
L_0270da20: /* 1e10 */
    goto L_0270da40;
L_0270da22: /* 1c66 */
    hss_push(c, 0x0270da28u);
    hss_0270def2(c, 0x0270def2u);
L_0270da28: /* 1e0c */
    goto L_0270da40;
L_0270da2a: /* 1c0a */
    hss_push(c, 0x0270da30u);
    hss_GdsDealCL(c, 0x0270da42u);
L_0270da30: /* 1e08 */
    goto L_0270da40;
L_0270da32: /* 1c5a */
    hss_push(c, 0x0270da38u);
    hss_0270e0ea(c, 0x0270e0eau);
L_0270da38: /* 1e04 */
    goto L_0270da40;
L_0270da3a: /* 1c12 */
    hss_push(c, 0x0270da40u);
    hss_GdsDealJNSL(c, 0x0270e262u);
L_0270da40: /* 0640 */
    c->sp += 4;
    return;
    hss_GdsDealCL(c, 0x0270da42u); return;
}

/* C33 0x0270da42: GdsDealCL. ABI state preserved. */
void hss_GdsDealCL(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270da42u: goto L_0270da42;
    default: hss_fault(entry); return;
    }
L_0270da42: /* 0203 */
    hss_pushn(c, 3);
L_0270da44: /* 8405 */
    c->sp -= 20;
L_0270da46: /* 2e60 */
    r[0] = r[6];
L_0270da48: /* 5c37 */
    hss_store32(c->sp + 0x0000000cu, r[7]);
L_0270da4a: /* a988 */
    r[8] = (int)(short)r[8];
L_0270da4c: /* 5c48 */
    hss_store32(c->sp + 0x00000010u, r[8]);
L_0270da4e: /* 3075 */
    r[5] = hss_load32(r[7] + 0x0000000cu);
L_0270da52: /* 2e84 */
    r[4] = r[8];
L_0270da54: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270da56: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270da58: /* 3041 */
    r[1] = hss_load32(r[4] + 0x00000000u);
L_0270da5a: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_0270da60: /* 2e54 */
    r[4] = r[5];
L_0270da62: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_0270da64: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270da66: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_0270da68: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270da6a: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270da6c: /* 2e42 */
    r[2] = r[4];
L_0270da6e: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_0270da74: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_0270da76: /* 197b */
    condition = hss_condition(c, 12);
    r[2] = hss_add(c, r[2], r[5]); /* delay slot */
    if (condition) { goto L_0270db6e; }
    goto L_0270da7c;
L_0270da7a: /* 2252 */
    r[2] = hss_add(c, r[2], r[5]);
L_0270da7c: /* 1879 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270db6e; }
L_0270da7e: /* 6c46 */
    r[6] = 0x00000184u;
L_0270da82: /* 1ccf */
    hss_push(c, 0x0270da88u);
    hss_ConGetRes(c, 0x02712424u);
L_0270da88: /* 2e43 */
    r[3] = r[4];
L_0270da8a: /* a416 */
    r[6] = c->sp;
L_0270da8c: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_0270da8e: /* a417 */
    r[7] = c->sp;
L_0270da90: /* 60a7 */
    r[7] = hss_add(c, r[7], 0x0000000au);
L_0270da92: /* 1dd1 */
    hss_push(c, 0x0270da9au);
    r[8] = r[3]; /* delay slot */
    hss_GamGetRowsAndLines(c, 0x02703a38u);
    goto L_0270da9a;
L_0270da98: /* 2e38 */
    r[8] = r[3];
L_0270da9a: /* 4846 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000008u);
L_0270da9c: /* 4857 */
    r[7] = (int)(short)hss_load16(c->sp + 0x0000000au);
L_0270da9e: /* a418 */
    r[8] = c->sp;
L_0270daa0: /* 1cdd */
    hss_push(c, 0x0270daa6u);
    hss_GamGetMenuRect(c, 0x0270365eu);
L_0270daa6: /* 4c04 */
    r[4] = hss_load16(c->sp + 0x00000000u);
L_0270daa8: /* 2c06 */
    r[6] = hss_load16(r[0] + 0x00000000u);
L_0270daaa: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_0270daac: /* 5804 */
    hss_store16(c->sp + 0x00000000u, r[4]);
L_0270daae: /* 4c14 */
    r[4] = hss_load16(c->sp + 0x00000002u);
L_0270dab0: /* 2c05 */
    r[5] = hss_load16(r[0] + 0x00000002u);
L_0270dab4: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270dab6: /* 5814 */
    hss_store16(c->sp + 0x00000002u, r[4]);
L_0270dab8: /* 4c24 */
    r[4] = hss_load16(c->sp + 0x00000004u);
L_0270daba: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_0270dabc: /* 5824 */
    hss_store16(c->sp + 0x00000004u, r[4]);
L_0270dabe: /* 4c34 */
    r[4] = hss_load16(c->sp + 0x00000006u);
L_0270dac0: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270dac2: /* 5834 */
    hss_store16(c->sp + 0x00000006u, r[4]);
L_0270dac4: /* 6c00 */
    r[0] = 0x00000000u;
L_0270dac6: /* 2e06 */
    r[6] = r[0];
L_0270dac8: /* a417 */
    r[7] = c->sp;
L_0270daca: /* 2e38 */
    r[8] = r[3];
L_0270dacc: /* 1dda */
    hss_push(c, 0x0270dad4u);
    r[9] = 0x00000000u; /* delay slot */
    hss_GamMenu(c, 0x02703684u);
    goto L_0270dad4;
L_0270dad2: /* 6c09 */
    r[9] = 0x00000000u;
L_0270dad4: /* a540 */
    r[0] = (unsigned char)r[4];
L_0270dad6: /* 6810 */
    hss_sub(c, r[0], 0x00000001u);
L_0270dad8: /* 1923 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[0], 0x00000001u); /* delay slot */
    if (condition) { goto L_0270db1e; }
    goto L_0270dadc;
L_0270dada: /* 6810 */
    hss_sub(c, r[0], 0x00000001u);
L_0270dadc: /* 0904 */
    condition = hss_condition(c, 4);
    hss_sub(c, r[0], 0x00000000u); /* delay slot */
    if (condition) { goto L_0270dae4; }
    goto L_0270dae0;
L_0270dade: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_0270dae0: /* 1809 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270daf2; }
L_0270dae2: /* 1e34 */
    goto L_0270db4a;
L_0270dae4: /* 6bf0 */
    hss_sub(c, r[0], 0x000000ffu);
L_0270dae8: /* 0831 */
    condition = hss_condition(c, 4);
    if (condition) { goto L_0270db4a; }
L_0270daea: /* 6be0 */
    hss_sub(c, r[0], 0x000000feu);
L_0270daee: /* 0c2e */
    condition = hss_condition(c, 6);
    if (condition) { goto L_0270db4a; }
L_0270daf0: /* 1e3f */
    goto L_0270db6e;
L_0270daf2: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271ce00u);
L_0270daf8: /* 1df3 */
    hss_push(c, 0x0270db00u);
    r[7] = r[1]; /* delay slot */
    hss_GdsAddToSpace(c, 0x0270eae2u);
    goto L_0270db00;
L_0270dafe: /* 2e17 */
    r[7] = r[1];
L_0270db00: /* a944 */
    r[4] = (int)(short)r[4];
L_0270db02: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270db04: /* 0a17 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_0270db32; }
L_0270db06: /* 6d06 */
    r[6] = 0x00000050u;
L_0270db0a: /* 1c8b */
    hss_push(c, 0x0270db10u);
    hss_ConGetRes(c, 0x02712424u);
L_0270db10: /* 6c06 */
    r[6] = 0x00000000u;
L_0270db12: /* 2e47 */
    r[7] = r[4];
L_0270db14: /* 1dc3 */
    hss_push(c, 0x0270db1cu);
    r[8] = 0x00000001u; /* delay slot */
    hss_GamMsgBoxEx(c, 0x02703a9eu);
    goto L_0270db1c;
L_0270db1a: /* 6c18 */
    r[8] = 0x00000001u;
L_0270db1c: /* 1e29 */
    goto L_0270db6e;
L_0270db1e: /* 2826 */
    r[6] = (int)(short)hss_load16(r[2] + 0x00000006u);
L_0270db22: /* 2827 */
    r[7] = (int)(short)hss_load16(r[2] + 0x00000008u);
L_0270db26: /* 6ec8 */
    r[8] = 0x0000012cu;
L_0270db2a: /* 1d9e */
    hss_push(c, 0x0270db32u);
    r[9] = r[1]; /* delay slot */
    hss_GdsAddMapGds(c, 0x0270fa6au);
    goto L_0270db32;
L_0270db30: /* 2e19 */
    r[9] = r[1];
L_0270db32: /* 5036 */
    r[6] = hss_load32(c->sp + 0x0000000cu);
L_0270db34: /* 5047 */
    r[7] = hss_load32(c->sp + 0x00000010u);
L_0270db36: /* 1d58 */
    hss_push(c, 0x0270db3eu);
    r[8] = 0x00000001u; /* delay slot */
    hss_GdsSubFromSpace(c, 0x0270ebeau);
    goto L_0270db3e;
L_0270db3c: /* 6c18 */
    r[8] = 0x00000001u;
L_0270db3e: /* 6ce6 */
    r[6] = 0x0000000eu;
L_0270db40: /* 1d2d */
    hss_push(c, 0x0270db48u);
    r[7] = r[1]; /* delay slot */
    hss_GdsRunLkGcs(c, 0x0270eb9eu);
    goto L_0270db48;
L_0270db46: /* 2e17 */
    r[7] = r[1];
L_0270db48: /* 1e13 */
    goto L_0270db6e;
L_0270db4a: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271d338u);
L_0270db50: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271d33cu);
L_0270db56: /* 1c80 */
    hss_push(c, 0x0270db5cu);
    hss_0270065a(c, 0x0270065au);
L_0270db5c: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271d338u);
L_0270db62: /* 1d7a */
    hss_push(c, 0x0270db6au);
    r[6] = 0x00000000u; /* delay slot */
    hss_0270065a(c, 0x0270065au);
    goto L_0270db6a;
L_0270db68: /* 6c06 */
    r[6] = 0x00000000u;
L_0270db6a: /* 1faf */
    r[6] = r[0]; /* delay slot */
    goto L_0270dac8;
L_0270db6c: /* 2e06 */
    r[6] = r[0];
L_0270db6e: /* 8005 */
    c->sp += 20;
L_0270db70: /* 0243 */
    hss_popn(c, 3);
L_0270db72: /* 0640 */
    c->sp += 4;
    return;
    hss_GdsSCDealChose(c, 0x0270db74u); return;
}

/* C33 0x0270db74: GdsSCDealChose. ABI state preserved. */
void hss_GdsSCDealChose(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270db74u: goto L_0270db74;
    default: hss_fault(entry); return;
    }
L_0270db74: /* 0203 */
    hss_pushn(c, 3);
L_0270db76: /* 8405 */
    c->sp -= 20;
L_0270db78: /* 2e72 */
    r[2] = r[7];
L_0270db7a: /* a983 */
    r[3] = (int)(short)r[8];
L_0270db7c: /* 3025 */
    r[5] = hss_load32(r[2] + 0x0000000cu);
L_0270db80: /* 2e34 */
    r[4] = r[3];
L_0270db82: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270db84: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270db86: /* 3041 */
    r[1] = hss_load32(r[4] + 0x00000000u);
L_0270db88: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_0270db8e: /* 2e54 */
    r[4] = r[5];
L_0270db90: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_0270db92: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270db94: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_0270db96: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270db98: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270db9a: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_0270dba0: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270dba2: /* 5c44 */
    hss_store32(c->sp + 0x00000010u, r[4]);
L_0270dba4: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_0270dba6: /* 19bb */
    condition = hss_condition(c, 12);
    r[0] = r[6]; /* delay slot */
    if (condition) { goto L_0270dd1e; }
    goto L_0270dbac;
L_0270dbaa: /* 2e60 */
    r[0] = r[6];
L_0270dbac: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270dbae: /* 18b7 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270dd1e; }
L_0270dbb2: /* 6d26 */
    r[6] = 0x00000052u;
L_0270dbb6: /* 1c35 */
    hss_push(c, 0x0270dbbcu);
    hss_ConGetRes(c, 0x02712424u);
L_0270dbbc: /* 5c34 */
    hss_store32(c->sp + 0x0000000cu, r[4]);
L_0270dbbe: /* a416 */
    r[6] = c->sp;
L_0270dbc0: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_0270dbc2: /* a417 */
    r[7] = c->sp;
L_0270dbc4: /* 60a7 */
    r[7] = hss_add(c, r[7], 0x0000000au);
L_0270dbc6: /* 1d37 */
    hss_push(c, 0x0270dbceu);
    r[8] = r[4]; /* delay slot */
    hss_GamGetRowsAndLines(c, 0x02703a38u);
    goto L_0270dbce;
L_0270dbcc: /* 2e48 */
    r[8] = r[4];
L_0270dbce: /* 4846 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000008u);
L_0270dbd0: /* 4857 */
    r[7] = (int)(short)hss_load16(c->sp + 0x0000000au);
L_0270dbd2: /* a418 */
    r[8] = c->sp;
L_0270dbd4: /* 1c43 */
    hss_push(c, 0x0270dbdau);
    hss_GamGetMenuRect(c, 0x0270365eu);
L_0270dbda: /* 4c04 */
    r[4] = hss_load16(c->sp + 0x00000000u);
L_0270dbdc: /* 2c06 */
    r[6] = hss_load16(r[0] + 0x00000000u);
L_0270dbde: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_0270dbe0: /* 5804 */
    hss_store16(c->sp + 0x00000000u, r[4]);
L_0270dbe2: /* 4c14 */
    r[4] = hss_load16(c->sp + 0x00000002u);
L_0270dbe4: /* 2c05 */
    r[5] = hss_load16(r[0] + 0x00000002u);
L_0270dbe8: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270dbea: /* 5814 */
    hss_store16(c->sp + 0x00000002u, r[4]);
L_0270dbec: /* 4c24 */
    r[4] = hss_load16(c->sp + 0x00000004u);
L_0270dbee: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_0270dbf0: /* 5824 */
    hss_store16(c->sp + 0x00000004u, r[4]);
L_0270dbf2: /* 4c34 */
    r[4] = hss_load16(c->sp + 0x00000006u);
L_0270dbf4: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270dbf6: /* 5834 */
    hss_store16(c->sp + 0x00000006u, r[4]);
L_0270dbf8: /* 6c00 */
    r[0] = 0x00000000u;
L_0270dbfa: /* 2e06 */
    r[6] = r[0];
L_0270dbfc: /* a417 */
    r[7] = c->sp;
L_0270dbfe: /* 5038 */
    r[8] = hss_load32(c->sp + 0x0000000cu);
L_0270dc00: /* 1d40 */
    hss_push(c, 0x0270dc08u);
    r[9] = 0x00000000u; /* delay slot */
    hss_GamMenu(c, 0x02703684u);
    goto L_0270dc08;
L_0270dc06: /* 6c09 */
    r[9] = 0x00000000u;
L_0270dc08: /* a540 */
    r[0] = (unsigned char)r[4];
L_0270dc0a: /* 6810 */
    hss_sub(c, r[0], 0x00000001u);
L_0270dc0c: /* 195a */
    condition = hss_condition(c, 12);
    hss_sub(c, r[0], 0x00000001u); /* delay slot */
    if (condition) { goto L_0270dcc0; }
    goto L_0270dc10;
L_0270dc0e: /* 6810 */
    hss_sub(c, r[0], 0x00000001u);
L_0270dc10: /* 0904 */
    condition = hss_condition(c, 4);
    hss_sub(c, r[0], 0x00000000u); /* delay slot */
    if (condition) { goto L_0270dc18; }
    goto L_0270dc14;
L_0270dc12: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_0270dc14: /* 180a */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270dc28; }
L_0270dc16: /* 1e71 */
    goto L_0270dcf8;
L_0270dc18: /* 6bf0 */
    hss_sub(c, r[0], 0x000000ffu);
L_0270dc1c: /* 086e */
    condition = hss_condition(c, 4);
    if (condition) { goto L_0270dcf8; }
L_0270dc1e: /* 6be0 */
    hss_sub(c, r[0], 0x000000feu);
L_0270dc22: /* 0c6b */
    condition = hss_condition(c, 6);
    if (condition) { goto L_0270dcf8; }
L_0270dc24: /* 1e7c */
    goto L_0270dd1e;
L_0270dc28: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_0270dc2e: /* 2e54 */
    r[4] = r[5];
L_0270dc30: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_0270dc32: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270dc34: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_0270dc36: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270dc38: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270dc3a: /* 2e46 */
    r[6] = r[4];
L_0270dc3c: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_0270dc42: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_0270dc44: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270dc46: /* 2415 */
    r[5] = hss_load8(r[1] + 0x00000007u);
L_0270dc4a: /* 2c44 */
    r[4] = hss_load16(r[4] + 0x00000038u);
L_0270dc4e: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270dc50: /* 3865 */
    hss_store16(r[6] + 0x00000038u, r[5]);
L_0270dc54: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271cdc0u);
L_0270dc5a: /* 1d42 */
    hss_push(c, 0x0270dc62u);
    r[7] = r[1]; /* delay slot */
    hss_GdsAddToSpace(c, 0x0270eae2u);
    goto L_0270dc62;
L_0270dc60: /* 2e17 */
    r[7] = r[1];
L_0270dc62: /* a944 */
    r[4] = (int)(short)r[4];
L_0270dc64: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270dc66: /* 0b0e */
    condition = hss_condition(c, 5);
    r[6] = r[2]; /* delay slot */
    if (condition) { goto L_0270dc82; }
    goto L_0270dc6a;
L_0270dc68: /* 2e26 */
    r[6] = r[2];
L_0270dc6a: /* 6d06 */
    r[6] = 0x00000050u;
L_0270dc6e: /* 1cd9 */
    hss_push(c, 0x0270dc74u);
    hss_ConGetRes(c, 0x02712424u);
L_0270dc74: /* 6c06 */
    r[6] = 0x00000000u;
L_0270dc76: /* 2e47 */
    r[7] = r[4];
L_0270dc78: /* 1d11 */
    hss_push(c, 0x0270dc80u);
    r[8] = 0x00000001u; /* delay slot */
    hss_GamMsgBoxEx(c, 0x02703a9eu);
    goto L_0270dc80;
L_0270dc7e: /* 6c18 */
    r[8] = 0x00000001u;
L_0270dc80: /* 1e0b */
    goto L_0270dc96;
L_0270dc82: /* 2e37 */
    r[7] = r[3];
L_0270dc84: /* 1db1 */
    hss_push(c, 0x0270dc8cu);
    r[8] = 0x00000001u; /* delay slot */
    hss_GdsSubFromSpace(c, 0x0270ebeau);
    goto L_0270dc8c;
L_0270dc8a: /* 6c18 */
    r[8] = 0x00000001u;
L_0270dc8c: /* 6cf6 */
    r[6] = 0x0000000fu;
L_0270dc8e: /* 1d86 */
    hss_push(c, 0x0270dc96u);
    r[7] = r[1]; /* delay slot */
    hss_GdsRunLkGcs(c, 0x0270eb9eu);
    goto L_0270dc96;
L_0270dc94: /* 2e17 */
    r[7] = r[1];
L_0270dc96: /* 24f4 */
    r[4] = hss_load8(r[15] + 0x0271cabfu);
L_0270dc9c: /* 2e45 */
    r[5] = r[4];
L_0270dc9e: /* 8c35 */
    r[5] = r[5] << 3; hss_nz(c, r[5]);
L_0270dca0: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270dca2: /* 8c55 */
    r[5] = r[5] << 5; hss_nz(c, r[5]);
L_0270dca4: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270dca6: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_0270dca8: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271d378u);
L_0270dcae: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270dcb0: /* 2416 */
    r[6] = hss_load8(r[1] + 0x00000007u);
L_0270dcb4: /* 2c54 */
    r[4] = hss_load16(r[5] + 0x00000038u);
L_0270dcb8: /* 2664 */
    r[4] = hss_sub(c, r[4], r[6]);
L_0270dcba: /* 3854 */
    hss_store16(r[5] + 0x00000038u, r[4]);
L_0270dcbe: /* 1e30 */
    goto L_0270dd1e;
L_0270dcc0: /* 6ce6 */
    r[6] = 0x0000000eu;
L_0270dcc2: /* 1d6c */
    hss_push(c, 0x0270dccau);
    r[7] = r[1]; /* delay slot */
    hss_GdsRunLkGcs(c, 0x0270eb9eu);
    goto L_0270dcca;
L_0270dcc8: /* 2e17 */
    r[7] = r[1];
L_0270dcca: /* 3025 */
    r[5] = hss_load32(r[2] + 0x0000000cu);
L_0270dcce: /* 2e34 */
    r[4] = r[3];
L_0270dcd0: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270dcd2: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270dcd4: /* 5045 */
    r[5] = hss_load32(c->sp + 0x00000010u);
L_0270dcd6: /* 2856 */
    r[6] = (int)(short)hss_load16(r[5] + 0x00000006u);
L_0270dcda: /* 2857 */
    r[7] = (int)(short)hss_load16(r[5] + 0x00000008u);
L_0270dcde: /* 6ec8 */
    r[8] = 0x0000012cu;
L_0270dce2: /* 3049 */
    r[9] = hss_load32(r[4] + 0x00000000u);
L_0270dce4: /* 1cc1 */
    hss_push(c, 0x0270dceau);
    hss_GdsAddMapGds(c, 0x0270fa6au);
L_0270dcea: /* 2e26 */
    r[6] = r[2];
L_0270dcec: /* 2e37 */
    r[7] = r[3];
L_0270dcee: /* 1d7c */
    hss_push(c, 0x0270dcf6u);
    r[8] = 0x00000001u; /* delay slot */
    hss_GdsSubFromSpace(c, 0x0270ebeau);
    goto L_0270dcf6;
L_0270dcf4: /* 6c18 */
    r[8] = 0x00000001u;
L_0270dcf6: /* 1e14 */
    goto L_0270dd1e;
L_0270dcf8: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271d338u);
L_0270dcfe: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271d33cu);
L_0270dd04: /* 1ca9 */
    hss_push(c, 0x0270dd0au);
    hss_0270065a(c, 0x0270065au);
L_0270dd0a: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271d338u);
L_0270dd10: /* 1da3 */
    hss_push(c, 0x0270dd18u);
    r[6] = 0x00000000u; /* delay slot */
    hss_0270065a(c, 0x0270065au);
    goto L_0270dd18;
L_0270dd16: /* 6c06 */
    r[6] = 0x00000000u;
L_0270dd18: /* 1f71 */
    r[6] = r[0]; /* delay slot */
    goto L_0270dbfc;
L_0270dd1c: /* 2e06 */
    r[6] = r[0];
L_0270dd1e: /* 8005 */
    c->sp += 20;
L_0270dd20: /* 0243 */
    hss_popn(c, 3);
L_0270dd22: /* 0640 */
    c->sp += 4;
    return;
    hss_GdsDealZBL(c, 0x0270dd24u); return;
}

/* C33 0x0270dd24: GdsDealZBL. ABI state preserved. */
void hss_GdsDealZBL(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270dd24u: goto L_0270dd24;
    default: hss_fault(entry); return;
    }
L_0270dd24: /* 0203 */
    hss_pushn(c, 3);
L_0270dd26: /* 840c */
    c->sp -= 48;
L_0270dd28: /* 5c86 */
    hss_store32(c->sp + 0x00000020u, r[6]);
L_0270dd2a: /* 2e72 */
    r[2] = r[7];
L_0270dd2c: /* a988 */
    r[8] = (int)(short)r[8];
L_0270dd2e: /* 5c98 */
    hss_store32(c->sp + 0x00000024u, r[8]);
L_0270dd30: /* 3024 */
    r[4] = hss_load32(r[2] + 0x0000000cu);
L_0270dd34: /* 2e80 */
    r[0] = r[8];
L_0270dd36: /* 8c20 */
    r[0] = r[0] << 2; hss_nz(c, r[0]);
L_0270dd38: /* 2e05 */
    r[5] = r[0];
L_0270dd3a: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270dd3c: /* 2e54 */
    r[4] = r[5];
L_0270dd3e: /* 3041 */
    r[1] = hss_load32(r[4] + 0x00000000u);
L_0270dd40: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_0270dd46: /* 2e54 */
    r[4] = r[5];
L_0270dd48: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_0270dd4a: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270dd4c: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_0270dd4e: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270dd50: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270dd52: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271d378u);
L_0270dd58: /* 2274 */
    r[4] = hss_add(c, r[4], r[7]);
L_0270dd5a: /* 5cb4 */
    hss_store32(c->sp + 0x0000002cu, r[4]);
L_0270dd5c: /* 6c16 */
    r[6] = 0x00000001u;
L_0270dd5e: /* 1d92 */
    hss_push(c, 0x0270dd66u);
    r[7] = r[1]; /* delay slot */
    hss_GdsGetPart(c, 0x0270ec86u);
    goto L_0270dd66;
L_0270dd64: /* 2e17 */
    r[7] = r[1];
L_0270dd66: /* 2e43 */
    r[3] = r[4];
L_0270dd68: /* 3024 */
    r[4] = hss_load32(r[2] + 0x0000000cu);
L_0270dd6c: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_0270dd6e: /* 3007 */
    r[7] = hss_load32(r[0] + 0x00000000u);
L_0270dd70: /* 1d89 */
    hss_push(c, 0x0270dd78u);
    r[6] = 0x00000002u; /* delay slot */
    hss_GdsGetPart(c, 0x0270ec86u);
    goto L_0270dd78;
L_0270dd76: /* 6c26 */
    r[6] = 0x00000002u;
L_0270dd78: /* 6803 */
    hss_sub(c, r[3], 0x00000000u);
L_0270dd7a: /* 19b8 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[4], 0x00000000u); /* delay slot */
    if (condition) { goto L_0270deec; }
    goto L_0270dd80;
L_0270dd7e: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270dd80: /* 18b5 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270deec; }
L_0270dd84: /* 6cd6 */
    r[6] = 0x0000004du;
L_0270dd88: /* 1c4c */
    hss_push(c, 0x0270dd8eu);
    hss_ConGetRes(c, 0x02712424u);
L_0270dd8e: /* 5ca4 */
    hss_store32(c->sp + 0x00000028u, r[4]);
L_0270dd90: /* a416 */
    r[6] = c->sp;
L_0270dd92: /* 61c6 */
    r[6] = hss_add(c, r[6], 0x0000001cu);
L_0270dd94: /* a417 */
    r[7] = c->sp;
L_0270dd96: /* 61e7 */
    r[7] = hss_add(c, r[7], 0x0000001eu);
L_0270dd98: /* 1d4e */
    hss_push(c, 0x0270dda0u);
    r[8] = r[4]; /* delay slot */
    hss_GamGetRowsAndLines(c, 0x02703a38u);
    goto L_0270dda0;
L_0270dd9e: /* 2e48 */
    r[8] = r[4];
L_0270dda0: /* a410 */
    r[0] = c->sp;
L_0270dda2: /* 6140 */
    r[0] = hss_add(c, r[0], 0x00000014u);
L_0270dda4: /* 48e6 */
    r[6] = (int)(short)hss_load16(c->sp + 0x0000001cu);
L_0270dda6: /* 48f7 */
    r[7] = (int)(short)hss_load16(c->sp + 0x0000001eu);
L_0270dda8: /* 1d59 */
    hss_push(c, 0x0270ddb0u);
    r[8] = r[0]; /* delay slot */
    hss_GamGetMenuRect(c, 0x0270365eu);
    goto L_0270ddb0;
L_0270ddae: /* 2e08 */
    r[8] = r[0];
L_0270ddb0: /* 4ca4 */
    r[4] = hss_load16(c->sp + 0x00000014u);
L_0270ddb2: /* 5085 */
    r[5] = hss_load32(c->sp + 0x00000020u);
L_0270ddb4: /* 2c56 */
    r[6] = hss_load16(r[5] + 0x00000000u);
L_0270ddb6: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_0270ddb8: /* 58a4 */
    hss_store16(c->sp + 0x00000014u, r[4]);
L_0270ddba: /* 2c04 */
    r[4] = hss_load16(r[0] + 0x00000002u);
L_0270ddbe: /* 2c55 */
    r[5] = hss_load16(r[5] + 0x00000002u);
L_0270ddc2: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270ddc4: /* 3804 */
    hss_store16(r[0] + 0x00000002u, r[4]);
L_0270ddc8: /* 2c04 */
    r[4] = hss_load16(r[0] + 0x00000004u);
L_0270ddcc: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_0270ddce: /* 3804 */
    hss_store16(r[0] + 0x00000004u, r[4]);
L_0270ddd2: /* 2c04 */
    r[4] = hss_load16(r[0] + 0x00000006u);
L_0270ddd6: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270ddd8: /* 3804 */
    hss_store16(r[0] + 0x00000006u, r[4]);
L_0270dddc: /* a416 */
    r[6] = c->sp;
L_0270ddde: /* 6c07 */
    r[7] = 0x00000000u;
L_0270dde0: /* 1d2d */
    hss_push(c, 0x0270dde8u);
    r[8] = 0x00000014u; /* delay slot */
    hss_0271a43e(c, 0x0271a43eu);
    goto L_0270dde8;
L_0270dde6: /* 6d48 */
    r[8] = 0x00000014u;
L_0270dde8: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabeu);
L_0270ddee: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_0270ddf0: /* 1b10 */
    condition = hss_condition(c, 13);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_0270de10; }
    goto L_0270ddf4;
L_0270ddf2: /* 6c14 */
    r[4] = 0x00000001u;
L_0270ddf4: /* 2434 */
    r[4] = hss_load8(r[3] + 0x00000004u);
L_0270ddf8: /* 8834 */
    r[4] = r[4] >> 3; hss_nz(c, r[4]);
L_0270ddfa: /* 7814 */
    r[4] = r[4] ^ 0x00000001u; hss_nz(c, r[4]);
L_0270ddfc: /* 7014 */
    r[4] = r[4] & 0x00000001u; hss_nz(c, r[4]);
L_0270ddfe: /* 5404 */
    hss_store8(c->sp + 0x00000000u, r[4]);
L_0270de00: /* 5415 */
    hss_store8(c->sp + 0x00000001u, r[5]);
L_0270de02: /* 2434 */
    r[4] = hss_load8(r[3] + 0x00000004u);
L_0270de06: /* 7004 */
    r[4] = r[4] & 0x00000080u; hss_nz(c, r[4]);
L_0270de0a: /* 5424 */
    hss_store8(c->sp + 0x00000002u, r[4]);
L_0270de0c: /* 1f07 */
    r[6] = 0x00000000u; /* delay slot */
    goto L_0270de1a;
L_0270de0e: /* 6c06 */
    r[6] = 0x00000000u;
L_0270de10: /* 6c05 */
    r[5] = 0x00000000u;
L_0270de12: /* 5405 */
    hss_store8(c->sp + 0x00000000u, r[5]);
L_0270de14: /* 5414 */
    hss_store8(c->sp + 0x00000001u, r[4]);
L_0270de16: /* 5425 */
    hss_store8(c->sp + 0x00000002u, r[5]);
L_0270de18: /* 6c06 */
    r[6] = 0x00000000u;
L_0270de1a: /* a417 */
    r[7] = c->sp;
L_0270de1c: /* 50a8 */
    r[8] = hss_load32(c->sp + 0x00000028u);
L_0270de1e: /* a419 */
    r[9] = c->sp;
L_0270de20: /* 1d30 */
    hss_push(c, 0x0270de28u);
    r[7] = hss_add(c, r[7], 0x00000014u); /* delay slot */
    hss_GamMenu(c, 0x02703684u);
    goto L_0270de28;
L_0270de26: /* 6147 */
    r[7] = hss_add(c, r[7], 0x00000014u);
L_0270de28: /* a544 */
    r[4] = (unsigned char)r[4];
L_0270de2a: /* 6824 */
    hss_sub(c, r[4], 0x00000002u);
L_0270de2c: /* 1945 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[4], 0x00000002u); /* delay slot */
    if (condition) { goto L_0270deb6; }
    goto L_0270de30;
L_0270de2e: /* 6824 */
    hss_sub(c, r[4], 0x00000002u);
L_0270de30: /* 095e */
    condition = hss_condition(c, 4);
    hss_sub(c, r[4], 0x00000000u); /* delay slot */
    if (condition) { goto L_0270deec; }
    goto L_0270de34;
L_0270de32: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270de34: /* 1904 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[4], 0x00000001u); /* delay slot */
    if (condition) { goto L_0270de3c; }
    goto L_0270de38;
L_0270de36: /* 6814 */
    hss_sub(c, r[4], 0x00000001u);
L_0270de38: /* 181d */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270de72; }
L_0270de3a: /* 1e59 */
    goto L_0270deec;
L_0270de3c: /* 1deb */
    hss_push(c, 0x0270de44u);
    r[6] = r[1]; /* delay slot */
    hss_GdsChoseWearPos(c, 0x0270e416u);
    goto L_0270de44;
L_0270de42: /* 2e16 */
    r[6] = r[1];
L_0270de44: /* a544 */
    r[4] = (unsigned char)r[4];
L_0270de46: /* 6bf4 */
    hss_sub(c, r[4], 0x000000ffu);
L_0270de4a: /* 1951 */
    condition = hss_condition(c, 12);
    r[7] = (int)(signed char)r[4]; /* delay slot */
    if (condition) { goto L_0270deec; }
    goto L_0270de4e;
L_0270de4c: /* a147 */
    r[7] = (int)(signed char)r[4];
L_0270de4e: /* 24f6 */
    r[6] = hss_load8(r[15] + 0x0271cabfu);
L_0270de54: /* 1dd9 */
    hss_push(c, 0x0270de5cu);
    r[8] = r[1]; /* delay slot */
    hss_GdsPullOn(c, 0x0270ee0au);
    goto L_0270de5c;
L_0270de5a: /* 2e18 */
    r[8] = r[1];
L_0270de5c: /* 2e41 */
    r[1] = r[4];
L_0270de5e: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_0270de60: /* 1941 */
    condition = hss_condition(c, 12);
    r[6] = r[2]; /* delay slot */
    if (condition) { goto L_0270dee2; }
    goto L_0270de64;
L_0270de62: /* 2e26 */
    r[6] = r[2];
L_0270de64: /* 3025 */
    r[5] = hss_load32(r[2] + 0x0000000cu);
L_0270de68: /* 5094 */
    r[4] = hss_load32(c->sp + 0x00000024u);
L_0270de6a: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270de6c: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270de6e: /* 3c41 */
    hss_store32(r[4] + 0x00000000u, r[1]);
L_0270de70: /* 1e3e */
    goto L_0270deec;
L_0270de72: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271ce00u);
L_0270de78: /* 1d33 */
    hss_push(c, 0x0270de80u);
    r[7] = r[1]; /* delay slot */
    hss_GdsAddToSpace(c, 0x0270eae2u);
    goto L_0270de80;
L_0270de7e: /* 2e17 */
    r[7] = r[1];
L_0270de80: /* a944 */
    r[4] = (int)(short)r[4];
L_0270de82: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270de84: /* 0b0e */
    condition = hss_condition(c, 5);
    r[6] = r[2]; /* delay slot */
    if (condition) { goto L_0270dea0; }
    goto L_0270de88;
L_0270de86: /* 2e26 */
    r[6] = r[2];
L_0270de88: /* 6d06 */
    r[6] = 0x00000050u;
L_0270de8c: /* 1cca */
    hss_push(c, 0x0270de92u);
    hss_ConGetRes(c, 0x02712424u);
L_0270de92: /* 6c06 */
    r[6] = 0x00000000u;
L_0270de94: /* 2e47 */
    r[7] = r[4];
L_0270de96: /* 1d02 */
    hss_push(c, 0x0270de9eu);
    r[8] = 0x00000001u; /* delay slot */
    hss_GamMsgBoxEx(c, 0x02703a9eu);
    goto L_0270de9e;
L_0270de9c: /* 6c18 */
    r[8] = 0x00000001u;
L_0270de9e: /* 1e27 */
    goto L_0270deec;
L_0270dea0: /* 5097 */
    r[7] = hss_load32(c->sp + 0x00000024u);
L_0270dea2: /* 1da2 */
    hss_push(c, 0x0270deaau);
    r[8] = 0x00000001u; /* delay slot */
    hss_GdsSubFromSpace(c, 0x0270ebeau);
    goto L_0270deaa;
L_0270dea8: /* 6c18 */
    r[8] = 0x00000001u;
L_0270deaa: /* 6ce6 */
    r[6] = 0x0000000eu;
L_0270deac: /* 1d77 */
    hss_push(c, 0x0270deb4u);
    r[7] = r[1]; /* delay slot */
    hss_GdsRunLkGcs(c, 0x0270eb9eu);
    goto L_0270deb4;
L_0270deb2: /* 2e17 */
    r[7] = r[1];
L_0270deb4: /* 1e1c */
    goto L_0270deec;
L_0270deb6: /* 6ce6 */
    r[6] = 0x0000000eu;
L_0270deb8: /* 1d71 */
    hss_push(c, 0x0270dec0u);
    r[7] = r[1]; /* delay slot */
    hss_GdsRunLkGcs(c, 0x0270eb9eu);
    goto L_0270dec0;
L_0270debe: /* 2e17 */
    r[7] = r[1];
L_0270dec0: /* 3025 */
    r[5] = hss_load32(r[2] + 0x0000000cu);
L_0270dec4: /* 5094 */
    r[4] = hss_load32(c->sp + 0x00000024u);
L_0270dec6: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270dec8: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270deca: /* 50b7 */
    r[7] = hss_load32(c->sp + 0x0000002cu);
L_0270decc: /* 2876 */
    r[6] = (int)(short)hss_load16(r[7] + 0x00000006u);
L_0270ded0: /* 2877 */
    r[7] = (int)(short)hss_load16(r[7] + 0x00000008u);
L_0270ded4: /* 6ec8 */
    r[8] = 0x0000012cu;
L_0270ded8: /* 3049 */
    r[9] = hss_load32(r[4] + 0x00000000u);
L_0270deda: /* 1cc6 */
    hss_push(c, 0x0270dee0u);
    hss_GdsAddMapGds(c, 0x0270fa6au);
L_0270dee0: /* 2e26 */
    r[6] = r[2];
L_0270dee2: /* 5097 */
    r[7] = hss_load32(c->sp + 0x00000024u);
L_0270dee4: /* 1d81 */
    hss_push(c, 0x0270deecu);
    r[8] = 0x00000001u; /* delay slot */
    hss_GdsSubFromSpace(c, 0x0270ebeau);
    goto L_0270deec;
L_0270deea: /* 6c18 */
    r[8] = 0x00000001u;
L_0270deec: /* 800c */
    c->sp += 48;
L_0270deee: /* 0243 */
    hss_popn(c, 3);
L_0270def0: /* 0640 */
    c->sp += 4;
    return;
    hss_0270def2(c, 0x0270def2u); return;
}

/* C33 0x0270def2: unidentified routine. ABI state preserved. */
void hss_0270def2(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270def2u: goto L_0270def2;
    default: hss_fault(entry); return;
    }
L_0270def2: /* 0203 */
    hss_pushn(c, 3);
L_0270def4: /* 840c */
    c->sp -= 48;
L_0270def6: /* 5c86 */
    hss_store32(c->sp + 0x00000020u, r[6]);
L_0270def8: /* 2e73 */
    r[3] = r[7];
L_0270defa: /* a988 */
    r[8] = (int)(short)r[8];
L_0270defc: /* 5c98 */
    hss_store32(c->sp + 0x00000024u, r[8]);
L_0270defe: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_0270df04: /* 2e54 */
    r[4] = r[5];
L_0270df06: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_0270df08: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270df0a: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_0270df0c: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270df0e: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270df10: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_0270df16: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270df18: /* 5ca4 */
    hss_store32(c->sp + 0x00000028u, r[4]);
L_0270df1a: /* 3035 */
    r[5] = hss_load32(r[3] + 0x0000000cu);
L_0270df1e: /* 2e84 */
    r[4] = r[8];
L_0270df20: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270df22: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270df24: /* 3042 */
    r[2] = hss_load32(r[4] + 0x00000000u);
L_0270df26: /* 6c16 */
    r[6] = 0x00000001u;
L_0270df28: /* 1dad */
    hss_push(c, 0x0270df30u);
    r[7] = r[2]; /* delay slot */
    hss_GdsGetPart(c, 0x0270ec86u);
    goto L_0270df30;
L_0270df2e: /* 2e27 */
    r[7] = r[2];
L_0270df30: /* 5cb4 */
    hss_store32(c->sp + 0x0000002cu, r[4]);
L_0270df32: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270df34: /* 19d7 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[2], 0x00000000u); /* delay slot */
    if (condition) { goto L_0270e0e4; }
    goto L_0270df3a;
L_0270df38: /* 6802 */
    hss_sub(c, r[2], 0x00000000u);
L_0270df3a: /* 18d4 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270e0e4; }
L_0270df3e: /* 6ce6 */
    r[6] = 0x0000004eu;
L_0270df42: /* 1c6f */
    hss_push(c, 0x0270df48u);
    hss_ConGetRes(c, 0x02712424u);
L_0270df48: /* 2e41 */
    r[1] = r[4];
L_0270df4a: /* a416 */
    r[6] = c->sp;
L_0270df4c: /* 61c6 */
    r[6] = hss_add(c, r[6], 0x0000001cu);
L_0270df4e: /* a417 */
    r[7] = c->sp;
L_0270df50: /* 61e7 */
    r[7] = hss_add(c, r[7], 0x0000001eu);
L_0270df52: /* 1d71 */
    hss_push(c, 0x0270df5au);
    r[8] = r[1]; /* delay slot */
    hss_GamGetRowsAndLines(c, 0x02703a38u);
    goto L_0270df5a;
L_0270df58: /* 2e18 */
    r[8] = r[1];
L_0270df5a: /* a410 */
    r[0] = c->sp;
L_0270df5c: /* 6140 */
    r[0] = hss_add(c, r[0], 0x00000014u);
L_0270df5e: /* 48e6 */
    r[6] = (int)(short)hss_load16(c->sp + 0x0000001cu);
L_0270df60: /* 48f7 */
    r[7] = (int)(short)hss_load16(c->sp + 0x0000001eu);
L_0270df62: /* 1d7c */
    hss_push(c, 0x0270df6au);
    r[8] = r[0]; /* delay slot */
    hss_GamGetMenuRect(c, 0x0270365eu);
    goto L_0270df6a;
L_0270df68: /* 2e08 */
    r[8] = r[0];
L_0270df6a: /* 4ca4 */
    r[4] = hss_load16(c->sp + 0x00000014u);
L_0270df6c: /* 5087 */
    r[7] = hss_load32(c->sp + 0x00000020u);
L_0270df6e: /* 2c76 */
    r[6] = hss_load16(r[7] + 0x00000000u);
L_0270df70: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_0270df72: /* 58a4 */
    hss_store16(c->sp + 0x00000014u, r[4]);
L_0270df74: /* 2c04 */
    r[4] = hss_load16(r[0] + 0x00000002u);
L_0270df78: /* 2c75 */
    r[5] = hss_load16(r[7] + 0x00000002u);
L_0270df7c: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270df7e: /* 3804 */
    hss_store16(r[0] + 0x00000002u, r[4]);
L_0270df82: /* 2c04 */
    r[4] = hss_load16(r[0] + 0x00000004u);
L_0270df86: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_0270df88: /* 3804 */
    hss_store16(r[0] + 0x00000004u, r[4]);
L_0270df8c: /* 2c04 */
    r[4] = hss_load16(r[0] + 0x00000006u);
L_0270df90: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270df92: /* 3804 */
    hss_store16(r[0] + 0x00000006u, r[4]);
L_0270df96: /* a416 */
    r[6] = c->sp;
L_0270df98: /* 6c07 */
    r[7] = 0x00000000u;
L_0270df9a: /* 1d50 */
    hss_push(c, 0x0270dfa2u);
    r[8] = 0x00000014u; /* delay slot */
    hss_0271a43e(c, 0x0271a43eu);
    goto L_0270dfa2;
L_0270dfa0: /* 6d48 */
    r[8] = 0x00000014u;
L_0270dfa2: /* 6c14 */
    r[4] = 0x00000001u;
L_0270dfa4: /* 5404 */
    hss_store8(c->sp + 0x00000000u, r[4]);
L_0270dfa6: /* 5414 */
    hss_store8(c->sp + 0x00000001u, r[4]);
L_0270dfa8: /* 50b5 */
    r[5] = hss_load32(c->sp + 0x0000002cu);
L_0270dfaa: /* 2454 */
    r[4] = hss_load8(r[5] + 0x00000004u);
L_0270dfae: /* 7004 */
    r[4] = r[4] & 0x00000080u; hss_nz(c, r[4]);
L_0270dfb2: /* 5424 */
    hss_store8(c->sp + 0x00000002u, r[4]);
L_0270dfb4: /* 6c06 */
    r[6] = 0x00000000u;
L_0270dfb6: /* 2e07 */
    r[7] = r[0];
L_0270dfb8: /* a419 */
    r[9] = c->sp;
L_0270dfba: /* 1d63 */
    hss_push(c, 0x0270dfc2u);
    r[8] = r[1]; /* delay slot */
    hss_GamMenu(c, 0x02703684u);
    goto L_0270dfc2;
L_0270dfc0: /* 2e18 */
    r[8] = r[1];
L_0270dfc2: /* a544 */
    r[4] = (unsigned char)r[4];
L_0270dfc4: /* 6824 */
    hss_sub(c, r[4], 0x00000002u);
L_0270dfc6: /* 1974 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[4], 0x00000002u); /* delay slot */
    if (condition) { goto L_0270e0ae; }
    goto L_0270dfca;
L_0270dfc8: /* 6824 */
    hss_sub(c, r[4], 0x00000002u);
L_0270dfca: /* 098c */
    condition = hss_condition(c, 4);
    hss_sub(c, r[4], 0x00000000u); /* delay slot */
    if (condition) { goto L_0270e0e4; }
    goto L_0270dfd0;
L_0270dfce: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270dfd0: /* 1905 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[4], 0x00000001u); /* delay slot */
    if (condition) { goto L_0270dfda; }
    goto L_0270dfd4;
L_0270dfd2: /* 6814 */
    hss_sub(c, r[4], 0x00000001u);
L_0270dfd4: /* 1823 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270e01a; }
L_0270dfd6: /* 1e86 */
    goto L_0270e0e4;
L_0270dfda: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_0270dfe0: /* 2e54 */
    r[4] = r[5];
L_0270dfe2: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_0270dfe4: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270dfe6: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_0270dfe8: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270dfea: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270dfec: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271d378u);
L_0270dff2: /* 2274 */
    r[4] = hss_add(c, r[4], r[7]);
L_0270dff4: /* 2425 */
    r[5] = hss_load8(r[2] + 0x00000007u);
L_0270dff8: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x00000038u);
L_0270dffc: /* 2265 */
    r[5] = hss_add(c, r[5], r[6]);
L_0270dffe: /* 3845 */
    hss_store16(r[4] + 0x00000038u, r[5]);
L_0270e002: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271cde0u);
L_0270e008: /* 1d6b */
    hss_push(c, 0x0270e010u);
    r[7] = r[2]; /* delay slot */
    hss_GdsAddToSpace(c, 0x0270eae2u);
    goto L_0270e010;
L_0270e00e: /* 2e27 */
    r[7] = r[2];
L_0270e010: /* a944 */
    r[4] = (int)(short)r[4];
L_0270e012: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270e014: /* 0d22 */
    condition = hss_condition(c, 6);
    r[6] = r[3]; /* delay slot */
    if (condition) { goto L_0270e058; }
    goto L_0270e018;
L_0270e016: /* 2e36 */
    r[6] = r[3];
L_0270e018: /* 1e2c */
    goto L_0270e070;
L_0270e01a: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_0270e020: /* 2e54 */
    r[4] = r[5];
L_0270e022: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_0270e024: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270e026: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_0270e028: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270e02a: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270e02c: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271d378u);
L_0270e032: /* 2274 */
    r[4] = hss_add(c, r[4], r[7]);
L_0270e034: /* 2425 */
    r[5] = hss_load8(r[2] + 0x00000007u);
L_0270e038: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x00000038u);
L_0270e03c: /* 2265 */
    r[5] = hss_add(c, r[5], r[6]);
L_0270e03e: /* 3845 */
    hss_store16(r[4] + 0x00000038u, r[5]);
L_0270e042: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271cdf0u);
L_0270e048: /* 1d4b */
    hss_push(c, 0x0270e050u);
    r[7] = r[2]; /* delay slot */
    hss_GdsAddToSpace(c, 0x0270eae2u);
    goto L_0270e050;
L_0270e04e: /* 2e27 */
    r[7] = r[2];
L_0270e050: /* a944 */
    r[4] = (int)(short)r[4];
L_0270e052: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270e054: /* 0b0e */
    condition = hss_condition(c, 5);
    r[6] = r[3]; /* delay slot */
    if (condition) { goto L_0270e070; }
    goto L_0270e058;
L_0270e056: /* 2e36 */
    r[6] = r[3];
L_0270e058: /* 6d16 */
    r[6] = 0x00000051u;
L_0270e05c: /* 1ce2 */
    hss_push(c, 0x0270e062u);
    hss_ConGetRes(c, 0x02712424u);
L_0270e062: /* 6c06 */
    r[6] = 0x00000000u;
L_0270e064: /* 2e47 */
    r[7] = r[4];
L_0270e066: /* 1d1a */
    hss_push(c, 0x0270e06eu);
    r[8] = 0x00000001u; /* delay slot */
    hss_GamMsgBoxEx(c, 0x02703a9eu);
    goto L_0270e06e;
L_0270e06c: /* 6c18 */
    r[8] = 0x00000001u;
L_0270e06e: /* 1e0b */
    goto L_0270e084;
L_0270e070: /* 5097 */
    r[7] = hss_load32(c->sp + 0x00000024u);
L_0270e072: /* 1dba */
    hss_push(c, 0x0270e07au);
    r[8] = 0x00000001u; /* delay slot */
    hss_GdsSubFromSpace(c, 0x0270ebeau);
    goto L_0270e07a;
L_0270e078: /* 6c18 */
    r[8] = 0x00000001u;
L_0270e07a: /* 6ce6 */
    r[6] = 0x0000000eu;
L_0270e07c: /* 1d8f */
    hss_push(c, 0x0270e084u);
    r[7] = r[2]; /* delay slot */
    hss_GdsRunLkGcs(c, 0x0270eb9eu);
    goto L_0270e084;
L_0270e082: /* 2e27 */
    r[7] = r[2];
L_0270e084: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_0270e08a: /* 2e54 */
    r[4] = r[5];
L_0270e08c: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_0270e08e: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270e090: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_0270e092: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270e094: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270e096: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_0270e09c: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270e09e: /* 2426 */
    r[6] = hss_load8(r[2] + 0x00000007u);
L_0270e0a2: /* 2c45 */
    r[5] = hss_load16(r[4] + 0x00000038u);
L_0270e0a6: /* 2665 */
    r[5] = hss_sub(c, r[5], r[6]);
L_0270e0a8: /* 3845 */
    hss_store16(r[4] + 0x00000038u, r[5]);
L_0270e0ac: /* 1e1c */
    goto L_0270e0e4;
L_0270e0ae: /* 3035 */
    r[5] = hss_load32(r[3] + 0x0000000cu);
L_0270e0b2: /* 5094 */
    r[4] = hss_load32(c->sp + 0x00000024u);
L_0270e0b4: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270e0b6: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270e0b8: /* 3047 */
    r[7] = hss_load32(r[4] + 0x00000000u);
L_0270e0ba: /* 1d70 */
    hss_push(c, 0x0270e0c2u);
    r[6] = 0x0000000eu; /* delay slot */
    hss_GdsRunLkGcs(c, 0x0270eb9eu);
    goto L_0270e0c2;
L_0270e0c0: /* 6ce6 */
    r[6] = 0x0000000eu;
L_0270e0c2: /* 50a7 */
    r[7] = hss_load32(c->sp + 0x00000028u);
L_0270e0c4: /* 2876 */
    r[6] = (int)(short)hss_load16(r[7] + 0x00000006u);
L_0270e0c8: /* 2877 */
    r[7] = (int)(short)hss_load16(r[7] + 0x00000008u);
L_0270e0cc: /* 6ec8 */
    r[8] = 0x0000012cu;
L_0270e0d0: /* 1dcb */
    hss_push(c, 0x0270e0d8u);
    r[9] = r[2]; /* delay slot */
    hss_GdsAddMapGds(c, 0x0270fa6au);
    goto L_0270e0d8;
L_0270e0d6: /* 2e29 */
    r[9] = r[2];
L_0270e0d8: /* 2e36 */
    r[6] = r[3];
L_0270e0da: /* 5097 */
    r[7] = hss_load32(c->sp + 0x00000024u);
L_0270e0dc: /* 1d85 */
    hss_push(c, 0x0270e0e4u);
    r[8] = 0x00000001u; /* delay slot */
    hss_GdsSubFromSpace(c, 0x0270ebeau);
    goto L_0270e0e4;
L_0270e0e2: /* 6c18 */
    r[8] = 0x00000001u;
L_0270e0e4: /* 800c */
    c->sp += 48;
L_0270e0e6: /* 0243 */
    hss_popn(c, 3);
L_0270e0e8: /* 0640 */
    c->sp += 4;
    return;
    hss_0270e0ea(c, 0x0270e0eau); return;
}

/* C33 0x0270e0ea: unidentified routine. ABI state preserved. */
void hss_0270e0ea(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270e0eau: goto L_0270e0ea;
    default: hss_fault(entry); return;
    }
L_0270e0ea: /* 0203 */
    hss_pushn(c, 3);
L_0270e0ec: /* 840c */
    c->sp -= 48;
L_0270e0ee: /* 2e61 */
    r[1] = r[6];
L_0270e0f0: /* 2e73 */
    r[3] = r[7];
L_0270e0f2: /* a988 */
    r[8] = (int)(short)r[8];
L_0270e0f4: /* 5c88 */
    hss_store32(c->sp + 0x00000020u, r[8]);
L_0270e0f6: /* 3035 */
    r[5] = hss_load32(r[3] + 0x0000000cu);
L_0270e0fa: /* 2e84 */
    r[4] = r[8];
L_0270e0fc: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270e0fe: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270e100: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_0270e102: /* 5ca4 */
    hss_store32(c->sp + 0x00000028u, r[4]);
L_0270e104: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_0270e10a: /* 2e54 */
    r[4] = r[5];
L_0270e10c: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_0270e10e: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270e110: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_0270e112: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270e114: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270e116: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_0270e11c: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270e11e: /* 5cb4 */
    hss_store32(c->sp + 0x0000002cu, r[4]);
L_0270e120: /* 50a7 */
    r[7] = hss_load32(c->sp + 0x00000028u);
L_0270e122: /* 1db0 */
    hss_push(c, 0x0270e12au);
    r[6] = 0x00000001u; /* delay slot */
    hss_GdsGetPart(c, 0x0270ec86u);
    goto L_0270e12a;
L_0270e128: /* 6c16 */
    r[6] = 0x00000001u;
L_0270e12a: /* 2e42 */
    r[2] = r[4];
L_0270e12c: /* 6802 */
    hss_sub(c, r[2], 0x00000000u);
L_0270e12e: /* 1896 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270e25c; }
L_0270e132: /* 6cf6 */
    r[6] = 0x0000004fu;
L_0270e136: /* 1c75 */
    hss_push(c, 0x0270e13cu);
    hss_ConGetRes(c, 0x02712424u);
L_0270e13c: /* 5c94 */
    hss_store32(c->sp + 0x00000024u, r[4]);
L_0270e13e: /* a416 */
    r[6] = c->sp;
L_0270e140: /* 61c6 */
    r[6] = hss_add(c, r[6], 0x0000001cu);
L_0270e142: /* a417 */
    r[7] = c->sp;
L_0270e144: /* 61e7 */
    r[7] = hss_add(c, r[7], 0x0000001eu);
L_0270e146: /* 1d77 */
    hss_push(c, 0x0270e14eu);
    r[8] = r[4]; /* delay slot */
    hss_GamGetRowsAndLines(c, 0x02703a38u);
    goto L_0270e14e;
L_0270e14c: /* 2e48 */
    r[8] = r[4];
L_0270e14e: /* a410 */
    r[0] = c->sp;
L_0270e150: /* 6140 */
    r[0] = hss_add(c, r[0], 0x00000014u);
L_0270e152: /* 48e6 */
    r[6] = (int)(short)hss_load16(c->sp + 0x0000001cu);
L_0270e154: /* 48f7 */
    r[7] = (int)(short)hss_load16(c->sp + 0x0000001eu);
L_0270e156: /* 1d82 */
    hss_push(c, 0x0270e15eu);
    r[8] = r[0]; /* delay slot */
    hss_GamGetMenuRect(c, 0x0270365eu);
    goto L_0270e15e;
L_0270e15c: /* 2e08 */
    r[8] = r[0];
L_0270e15e: /* 4ca4 */
    r[4] = hss_load16(c->sp + 0x00000014u);
L_0270e160: /* 2c16 */
    r[6] = hss_load16(r[1] + 0x00000000u);
L_0270e162: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_0270e164: /* 58a4 */
    hss_store16(c->sp + 0x00000014u, r[4]);
L_0270e166: /* 2c04 */
    r[4] = hss_load16(r[0] + 0x00000002u);
L_0270e16a: /* 2c15 */
    r[5] = hss_load16(r[1] + 0x00000002u);
L_0270e16e: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270e170: /* 3804 */
    hss_store16(r[0] + 0x00000002u, r[4]);
L_0270e174: /* 2c04 */
    r[4] = hss_load16(r[0] + 0x00000004u);
L_0270e178: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_0270e17a: /* 3804 */
    hss_store16(r[0] + 0x00000004u, r[4]);
L_0270e17e: /* 2c04 */
    r[4] = hss_load16(r[0] + 0x00000006u);
L_0270e182: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270e184: /* 3804 */
    hss_store16(r[0] + 0x00000006u, r[4]);
L_0270e188: /* a416 */
    r[6] = c->sp;
L_0270e18a: /* 6c07 */
    r[7] = 0x00000000u;
L_0270e18c: /* 1d57 */
    hss_push(c, 0x0270e194u);
    r[8] = 0x00000014u; /* delay slot */
    hss_0271a43e(c, 0x0271a43eu);
    goto L_0270e194;
L_0270e192: /* 6d48 */
    r[8] = 0x00000014u;
L_0270e194: /* 2424 */
    r[4] = hss_load8(r[2] + 0x00000004u);
L_0270e198: /* 8834 */
    r[4] = r[4] >> 3; hss_nz(c, r[4]);
L_0270e19a: /* 7814 */
    r[4] = r[4] ^ 0x00000001u; hss_nz(c, r[4]);
L_0270e19c: /* 7014 */
    r[4] = r[4] & 0x00000001u; hss_nz(c, r[4]);
L_0270e19e: /* 5404 */
    hss_store8(c->sp + 0x00000000u, r[4]);
L_0270e1a0: /* 2424 */
    r[4] = hss_load8(r[2] + 0x00000004u);
L_0270e1a4: /* 7104 */
    r[4] = r[4] & 0x00000010u; hss_nz(c, r[4]);
L_0270e1a6: /* 5414 */
    hss_store8(c->sp + 0x00000001u, r[4]);
L_0270e1a8: /* 2424 */
    r[4] = hss_load8(r[2] + 0x00000004u);
L_0270e1ac: /* 7004 */
    r[4] = r[4] & 0x00000080u; hss_nz(c, r[4]);
L_0270e1b0: /* 5424 */
    hss_store8(c->sp + 0x00000002u, r[4]);
L_0270e1b2: /* 6c06 */
    r[6] = 0x00000000u;
L_0270e1b4: /* 5098 */
    r[8] = hss_load32(c->sp + 0x00000024u);
L_0270e1b6: /* a419 */
    r[9] = c->sp;
L_0270e1b8: /* 1d64 */
    hss_push(c, 0x0270e1c0u);
    r[7] = r[0]; /* delay slot */
    hss_GamMenu(c, 0x02703684u);
    goto L_0270e1c0;
L_0270e1be: /* 2e07 */
    r[7] = r[0];
L_0270e1c0: /* a544 */
    r[4] = (unsigned char)r[4];
L_0270e1c2: /* 6824 */
    hss_sub(c, r[4], 0x00000002u);
L_0270e1c4: /* 1931 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[4], 0x00000002u); /* delay slot */
    if (condition) { goto L_0270e226; }
    goto L_0270e1c8;
L_0270e1c6: /* 6824 */
    hss_sub(c, r[4], 0x00000002u);
L_0270e1c8: /* 094a */
    condition = hss_condition(c, 4);
    hss_sub(c, r[4], 0x00000000u); /* delay slot */
    if (condition) { goto L_0270e25c; }
    goto L_0270e1cc;
L_0270e1ca: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270e1cc: /* 1904 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[4], 0x00000001u); /* delay slot */
    if (condition) { goto L_0270e1d4; }
    goto L_0270e1d0;
L_0270e1ce: /* 6814 */
    hss_sub(c, r[4], 0x00000001u);
L_0270e1d0: /* 1804 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270e1d8; }
L_0270e1d2: /* 1e45 */
    goto L_0270e25c;
L_0270e1d4: /* 1f24 */
    r[6] = 0x0000000du; /* delay slot */
    goto L_0270e21c;
L_0270e1d6: /* 6cd6 */
    r[6] = 0x0000000du;
L_0270e1d8: /* 3034 */
    r[4] = hss_load32(r[3] + 0x0000000cu);
L_0270e1dc: /* 5085 */
    r[5] = hss_load32(c->sp + 0x00000020u);
L_0270e1de: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_0270e1e0: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270e1e2: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271ce00u);
L_0270e1e8: /* 3057 */
    r[7] = hss_load32(r[5] + 0x00000000u);
L_0270e1ea: /* 1c7a */
    hss_push(c, 0x0270e1f0u);
    hss_GdsAddToSpace(c, 0x0270eae2u);
L_0270e1f0: /* a944 */
    r[4] = (int)(short)r[4];
L_0270e1f2: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270e1f4: /* 0b0e */
    condition = hss_condition(c, 5);
    r[6] = r[3]; /* delay slot */
    if (condition) { goto L_0270e210; }
    goto L_0270e1f8;
L_0270e1f6: /* 2e36 */
    r[6] = r[3];
L_0270e1f8: /* 6d06 */
    r[6] = 0x00000050u;
L_0270e1fc: /* 1c12 */
    hss_push(c, 0x0270e202u);
    hss_ConGetRes(c, 0x02712424u);
L_0270e202: /* 6c06 */
    r[6] = 0x00000000u;
L_0270e204: /* 2e47 */
    r[7] = r[4];
L_0270e206: /* 1d4a */
    hss_push(c, 0x0270e20eu);
    r[8] = 0x00000001u; /* delay slot */
    hss_GamMsgBoxEx(c, 0x02703a9eu);
    goto L_0270e20e;
L_0270e20c: /* 6c18 */
    r[8] = 0x00000001u;
L_0270e20e: /* 1e27 */
    goto L_0270e25c;
L_0270e210: /* 5087 */
    r[7] = hss_load32(c->sp + 0x00000020u);
L_0270e212: /* 1dea */
    hss_push(c, 0x0270e21au);
    r[8] = 0x00000001u; /* delay slot */
    hss_GdsSubFromSpace(c, 0x0270ebeau);
    goto L_0270e21a;
L_0270e218: /* 6c18 */
    r[8] = 0x00000001u;
L_0270e21a: /* 6ce6 */
    r[6] = 0x0000000eu;
L_0270e21c: /* 50a7 */
    r[7] = hss_load32(c->sp + 0x00000028u);
L_0270e21e: /* 1cbe */
    hss_push(c, 0x0270e224u);
    hss_GdsRunLkGcs(c, 0x0270eb9eu);
L_0270e224: /* 1e1c */
    goto L_0270e25c;
L_0270e226: /* 50a7 */
    r[7] = hss_load32(c->sp + 0x00000028u);
L_0270e228: /* 1db9 */
    hss_push(c, 0x0270e230u);
    r[6] = 0x0000000eu; /* delay slot */
    hss_GdsRunLkGcs(c, 0x0270eb9eu);
    goto L_0270e230;
L_0270e22e: /* 6ce6 */
    r[6] = 0x0000000eu;
L_0270e230: /* 3035 */
    r[5] = hss_load32(r[3] + 0x0000000cu);
L_0270e234: /* 5084 */
    r[4] = hss_load32(c->sp + 0x00000020u);
L_0270e236: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270e238: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270e23a: /* 50b5 */
    r[5] = hss_load32(c->sp + 0x0000002cu);
L_0270e23c: /* 2856 */
    r[6] = (int)(short)hss_load16(r[5] + 0x00000006u);
L_0270e240: /* 2857 */
    r[7] = (int)(short)hss_load16(r[5] + 0x00000008u);
L_0270e244: /* 6ec8 */
    r[8] = 0x0000012cu;
L_0270e248: /* 3049 */
    r[9] = hss_load32(r[4] + 0x00000000u);
L_0270e24a: /* 1c0e */
    hss_push(c, 0x0270e250u);
    hss_GdsAddMapGds(c, 0x0270fa6au);
L_0270e250: /* 2e36 */
    r[6] = r[3];
L_0270e252: /* 5087 */
    r[7] = hss_load32(c->sp + 0x00000020u);
L_0270e254: /* 1dc9 */
    hss_push(c, 0x0270e25cu);
    r[8] = 0x00000001u; /* delay slot */
    hss_GdsSubFromSpace(c, 0x0270ebeau);
    goto L_0270e25c;
L_0270e25a: /* 6c18 */
    r[8] = 0x00000001u;
L_0270e25c: /* 800c */
    c->sp += 48;
L_0270e25e: /* 0243 */
    hss_popn(c, 3);
L_0270e260: /* 0640 */
    c->sp += 4;
    return;
    hss_GdsDealJNSL(c, 0x0270e262u); return;
}

/* C33 0x0270e262: GdsDealJNSL. ABI state preserved. */
void hss_GdsDealJNSL(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270e262u: goto L_0270e262;
    default: hss_fault(entry); return;
    }
L_0270e262: /* 0203 */
    hss_pushn(c, 3);
L_0270e264: /* 840c */
    c->sp -= 48;
L_0270e266: /* 5c86 */
    hss_store32(c->sp + 0x00000020u, r[6]);
L_0270e268: /* 2e71 */
    r[1] = r[7];
L_0270e26a: /* a983 */
    r[3] = (int)(short)r[8];
L_0270e26c: /* 3014 */
    r[4] = hss_load32(r[1] + 0x0000000cu);
L_0270e270: /* 2e30 */
    r[0] = r[3];
L_0270e272: /* 8c20 */
    r[0] = r[0] << 2; hss_nz(c, r[0]);
L_0270e274: /* 2e05 */
    r[5] = r[0];
L_0270e276: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270e278: /* 2e54 */
    r[4] = r[5];
L_0270e27a: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_0270e27c: /* 5ca4 */
    hss_store32(c->sp + 0x00000028u, r[4]);
L_0270e27e: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_0270e284: /* 2e54 */
    r[4] = r[5];
L_0270e286: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_0270e288: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270e28a: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_0270e28c: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270e28e: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270e290: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271d378u);
L_0270e296: /* 2274 */
    r[4] = hss_add(c, r[4], r[7]);
L_0270e298: /* 5cb4 */
    hss_store32(c->sp + 0x0000002cu, r[4]);
L_0270e29a: /* 50a7 */
    r[7] = hss_load32(c->sp + 0x00000028u);
L_0270e29c: /* 1df3 */
    hss_push(c, 0x0270e2a4u);
    r[6] = 0x00000001u; /* delay slot */
    hss_GdsGetPart(c, 0x0270ec86u);
    goto L_0270e2a4;
L_0270e2a2: /* 6c16 */
    r[6] = 0x00000001u;
L_0270e2a4: /* 2e42 */
    r[2] = r[4];
L_0270e2a6: /* 3014 */
    r[4] = hss_load32(r[1] + 0x0000000cu);
L_0270e2aa: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_0270e2ac: /* 3007 */
    r[7] = hss_load32(r[0] + 0x00000000u);
L_0270e2ae: /* 1dea */
    hss_push(c, 0x0270e2b6u);
    r[6] = 0x00000002u; /* delay slot */
    hss_GdsGetPart(c, 0x0270ec86u);
    goto L_0270e2b6;
L_0270e2b4: /* 6c26 */
    r[6] = 0x00000002u;
L_0270e2b6: /* 6802 */
    hss_sub(c, r[2], 0x00000000u);
L_0270e2b8: /* 19ab */
    condition = hss_condition(c, 12);
    hss_sub(c, r[4], 0x00000000u); /* delay slot */
    if (condition) { goto L_0270e410; }
    goto L_0270e2be;
L_0270e2bc: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270e2be: /* 18a8 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270e410; }
L_0270e2c2: /* 6cf6 */
    r[6] = 0x0000004fu;
L_0270e2c6: /* 1cad */
    hss_push(c, 0x0270e2ccu);
    hss_ConGetRes(c, 0x02712424u);
L_0270e2cc: /* 5c94 */
    hss_store32(c->sp + 0x00000024u, r[4]);
L_0270e2ce: /* a416 */
    r[6] = c->sp;
L_0270e2d0: /* 61c6 */
    r[6] = hss_add(c, r[6], 0x0000001cu);
L_0270e2d2: /* a417 */
    r[7] = c->sp;
L_0270e2d4: /* 61e7 */
    r[7] = hss_add(c, r[7], 0x0000001eu);
L_0270e2d6: /* 1daf */
    hss_push(c, 0x0270e2deu);
    r[8] = r[4]; /* delay slot */
    hss_GamGetRowsAndLines(c, 0x02703a38u);
    goto L_0270e2de;
L_0270e2dc: /* 2e48 */
    r[8] = r[4];
L_0270e2de: /* a410 */
    r[0] = c->sp;
L_0270e2e0: /* 6140 */
    r[0] = hss_add(c, r[0], 0x00000014u);
L_0270e2e2: /* 48e6 */
    r[6] = (int)(short)hss_load16(c->sp + 0x0000001cu);
L_0270e2e4: /* 48f7 */
    r[7] = (int)(short)hss_load16(c->sp + 0x0000001eu);
L_0270e2e6: /* 1dba */
    hss_push(c, 0x0270e2eeu);
    r[8] = r[0]; /* delay slot */
    hss_GamGetMenuRect(c, 0x0270365eu);
    goto L_0270e2ee;
L_0270e2ec: /* 2e08 */
    r[8] = r[0];
L_0270e2ee: /* 4ca4 */
    r[4] = hss_load16(c->sp + 0x00000014u);
L_0270e2f0: /* 5085 */
    r[5] = hss_load32(c->sp + 0x00000020u);
L_0270e2f2: /* 2c56 */
    r[6] = hss_load16(r[5] + 0x00000000u);
L_0270e2f4: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_0270e2f6: /* 58a4 */
    hss_store16(c->sp + 0x00000014u, r[4]);
L_0270e2f8: /* 2c04 */
    r[4] = hss_load16(r[0] + 0x00000002u);
L_0270e2fc: /* 2c55 */
    r[5] = hss_load16(r[5] + 0x00000002u);
L_0270e300: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270e302: /* 3804 */
    hss_store16(r[0] + 0x00000002u, r[4]);
L_0270e306: /* 2c04 */
    r[4] = hss_load16(r[0] + 0x00000004u);
L_0270e30a: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_0270e30c: /* 3804 */
    hss_store16(r[0] + 0x00000004u, r[4]);
L_0270e310: /* 2c04 */
    r[4] = hss_load16(r[0] + 0x00000006u);
L_0270e314: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270e316: /* 3804 */
    hss_store16(r[0] + 0x00000006u, r[4]);
L_0270e31a: /* a416 */
    r[6] = c->sp;
L_0270e31c: /* 6c07 */
    r[7] = 0x00000000u;
L_0270e31e: /* 1d8e */
    hss_push(c, 0x0270e326u);
    r[8] = 0x00000014u; /* delay slot */
    hss_0271a43e(c, 0x0271a43eu);
    goto L_0270e326;
L_0270e324: /* 6d48 */
    r[8] = 0x00000014u;
L_0270e326: /* a823 */
    c->psr = (c->psr & ~2u) | ((hss_load8(r[2] + 0x00000004u) & 8) ? 0 : 2);
L_0270e32a: /* 1b0e */
    condition = hss_condition(c, 13);
    r[5] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0270e346; }
    goto L_0270e32e;
L_0270e32c: /* 6c05 */
    r[5] = 0x00000000u;
L_0270e32e: /* 24f6 */
    r[6] = hss_load8(r[15] + 0x0271cabfu);
L_0270e334: /* 50a7 */
    r[7] = hss_load32(c->sp + 0x00000028u);
L_0270e336: /* 1c19 */
    hss_push(c, 0x0270e33cu);
    hss_GdsChkWearCondition(c, 0x0270ed6cu);
L_0270e33c: /* 3e45 */
    r[5] = ~r[4]; hss_nz(c, r[5]);
L_0270e33e: /* 6015 */
    r[5] = hss_add(c, r[5], 0x00000001u);
L_0270e340: /* 3645 */
    r[5] = r[5] | r[4]; hss_nz(c, r[5]);
L_0270e342: /* 9c15 */
    r[5] = hss_rotate(r[5], 1, 1); hss_nz(c, r[5]);
L_0270e344: /* 7015 */
    r[5] = r[5] & 0x00000001u; hss_nz(c, r[5]);
L_0270e346: /* 5405 */
    hss_store8(c->sp + 0x00000000u, r[5]);
L_0270e348: /* 2424 */
    r[4] = hss_load8(r[2] + 0x00000004u);
L_0270e34c: /* 7104 */
    r[4] = r[4] & 0x00000010u; hss_nz(c, r[4]);
L_0270e34e: /* 5414 */
    hss_store8(c->sp + 0x00000001u, r[4]);
L_0270e350: /* 2424 */
    r[4] = hss_load8(r[2] + 0x00000004u);
L_0270e354: /* 7004 */
    r[4] = r[4] & 0x00000080u; hss_nz(c, r[4]);
L_0270e358: /* 5424 */
    hss_store8(c->sp + 0x00000002u, r[4]);
L_0270e35a: /* 6c06 */
    r[6] = 0x00000000u;
L_0270e35c: /* a417 */
    r[7] = c->sp;
L_0270e35e: /* 5098 */
    r[8] = hss_load32(c->sp + 0x00000024u);
L_0270e360: /* a419 */
    r[9] = c->sp;
L_0270e362: /* 1d8f */
    hss_push(c, 0x0270e36au);
    r[7] = hss_add(c, r[7], 0x00000014u); /* delay slot */
    hss_GamMenu(c, 0x02703684u);
    goto L_0270e36a;
L_0270e368: /* 6147 */
    r[7] = hss_add(c, r[7], 0x00000014u);
L_0270e36a: /* a544 */
    r[4] = (unsigned char)r[4];
L_0270e36c: /* 6824 */
    hss_sub(c, r[4], 0x00000002u);
L_0270e36e: /* 1936 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[4], 0x00000002u); /* delay slot */
    if (condition) { goto L_0270e3da; }
    goto L_0270e372;
L_0270e370: /* 6824 */
    hss_sub(c, r[4], 0x00000002u);
L_0270e372: /* 094f */
    condition = hss_condition(c, 4);
    hss_sub(c, r[4], 0x00000000u); /* delay slot */
    if (condition) { goto L_0270e410; }
    goto L_0270e376;
L_0270e374: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270e376: /* 1905 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[4], 0x00000001u); /* delay slot */
    if (condition) { goto L_0270e380; }
    goto L_0270e37a;
L_0270e378: /* 6814 */
    hss_sub(c, r[4], 0x00000001u);
L_0270e37a: /* 190a */
    condition = hss_condition(c, 12);
    r[5] = r[3]; /* delay slot */
    if (condition) { goto L_0270e38e; }
    goto L_0270e37e;
L_0270e37c: /* 2e35 */
    r[5] = r[3];
L_0270e37e: /* 1e49 */
    goto L_0270e410;
L_0270e380: /* 50a7 */
    r[7] = hss_load32(c->sp + 0x00000028u);
L_0270e382: /* 1d0c */
    hss_push(c, 0x0270e38au);
    r[6] = 0x0000000du; /* delay slot */
    hss_GdsRunLkGcs(c, 0x0270eb9eu);
    goto L_0270e38a;
L_0270e388: /* 6cd6 */
    r[6] = 0x0000000du;
L_0270e38a: /* 1f3e */
    r[6] = r[1]; /* delay slot */
    goto L_0270e406;
L_0270e38c: /* 2e16 */
    r[6] = r[1];
L_0270e38e: /* 3014 */
    r[4] = hss_load32(r[1] + 0x0000000cu);
L_0270e392: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_0270e394: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270e396: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271ce00u);
L_0270e39c: /* 3057 */
    r[7] = hss_load32(r[5] + 0x00000000u);
L_0270e39e: /* 1ca0 */
    hss_push(c, 0x0270e3a4u);
    hss_GdsAddToSpace(c, 0x0270eae2u);
L_0270e3a4: /* a944 */
    r[4] = (int)(short)r[4];
L_0270e3a6: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270e3a8: /* 0b0e */
    condition = hss_condition(c, 5);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_0270e3c4; }
    goto L_0270e3ac;
L_0270e3aa: /* 2e16 */
    r[6] = r[1];
L_0270e3ac: /* 6d06 */
    r[6] = 0x00000050u;
L_0270e3b0: /* 1c38 */
    hss_push(c, 0x0270e3b6u);
    hss_ConGetRes(c, 0x02712424u);
L_0270e3b6: /* 6c06 */
    r[6] = 0x00000000u;
L_0270e3b8: /* 2e47 */
    r[7] = r[4];
L_0270e3ba: /* 1d70 */
    hss_push(c, 0x0270e3c2u);
    r[8] = 0x00000001u; /* delay slot */
    hss_GamMsgBoxEx(c, 0x02703a9eu);
    goto L_0270e3c2;
L_0270e3c0: /* 6c18 */
    r[8] = 0x00000001u;
L_0270e3c2: /* 1e27 */
    goto L_0270e410;
L_0270e3c4: /* 2e37 */
    r[7] = r[3];
L_0270e3c6: /* 1d10 */
    hss_push(c, 0x0270e3ceu);
    r[8] = 0x00000001u; /* delay slot */
    hss_GdsSubFromSpace(c, 0x0270ebeau);
    goto L_0270e3ce;
L_0270e3cc: /* 6c18 */
    r[8] = 0x00000001u;
L_0270e3ce: /* 50a7 */
    r[7] = hss_load32(c->sp + 0x00000028u);
L_0270e3d0: /* 1de5 */
    hss_push(c, 0x0270e3d8u);
    r[6] = 0x0000000eu; /* delay slot */
    hss_GdsRunLkGcs(c, 0x0270eb9eu);
    goto L_0270e3d8;
L_0270e3d6: /* 6ce6 */
    r[6] = 0x0000000eu;
L_0270e3d8: /* 1e1c */
    goto L_0270e410;
L_0270e3da: /* 50a7 */
    r[7] = hss_load32(c->sp + 0x00000028u);
L_0270e3dc: /* 1ddf */
    hss_push(c, 0x0270e3e4u);
    r[6] = 0x0000000eu; /* delay slot */
    hss_GdsRunLkGcs(c, 0x0270eb9eu);
    goto L_0270e3e4;
L_0270e3e2: /* 6ce6 */
    r[6] = 0x0000000eu;
L_0270e3e4: /* 3015 */
    r[5] = hss_load32(r[1] + 0x0000000cu);
L_0270e3e8: /* 2e34 */
    r[4] = r[3];
L_0270e3ea: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270e3ec: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270e3ee: /* 50b7 */
    r[7] = hss_load32(c->sp + 0x0000002cu);
L_0270e3f0: /* 2876 */
    r[6] = (int)(short)hss_load16(r[7] + 0x00000006u);
L_0270e3f4: /* 2877 */
    r[7] = (int)(short)hss_load16(r[7] + 0x00000008u);
L_0270e3f8: /* 6ec8 */
    r[8] = 0x0000012cu;
L_0270e3fc: /* 3049 */
    r[9] = hss_load32(r[4] + 0x00000000u);
L_0270e3fe: /* 1c34 */
    hss_push(c, 0x0270e404u);
    hss_GdsAddMapGds(c, 0x0270fa6au);
L_0270e404: /* 2e16 */
    r[6] = r[1];
L_0270e406: /* 2e37 */
    r[7] = r[3];
L_0270e408: /* 1def */
    hss_push(c, 0x0270e410u);
    r[8] = 0x00000001u; /* delay slot */
    hss_GdsSubFromSpace(c, 0x0270ebeau);
    goto L_0270e410;
L_0270e40e: /* 6c18 */
    r[8] = 0x00000001u;
L_0270e410: /* 800c */
    c->sp += 48;
L_0270e412: /* 0243 */
    hss_popn(c, 3);
L_0270e414: /* 0640 */
    c->sp += 4;
    return;
    hss_GdsChoseWearPos(c, 0x0270e416u); return;
}

/* C33 0x0270e416: GdsChoseWearPos. ABI state preserved. */
void hss_GdsChoseWearPos(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270e416u: goto L_0270e416;
    default: hss_fault(entry); return;
    }
L_0270e416: /* 0203 */
    hss_pushn(c, 3);
L_0270e418: /* 8409 */
    c->sp -= 36;
L_0270e41a: /* 2e60 */
    r[0] = r[6];
L_0270e41c: /* 6c03 */
    r[3] = 0x00000000u;
L_0270e41e: /* 6c26 */
    r[6] = 0x00000002u;
L_0270e420: /* 1d31 */
    hss_push(c, 0x0270e428u);
    r[7] = r[0]; /* delay slot */
    hss_GdsGetPart(c, 0x0270ec86u);
    goto L_0270e428;
L_0270e426: /* 2e07 */
    r[7] = r[0];
L_0270e428: /* 2e41 */
    r[1] = r[4];
L_0270e42a: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_0270e42c: /* 1817 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270e45a; }
L_0270e42e: /* 24f6 */
    r[6] = hss_load8(r[15] + 0x0271cabfu);
L_0270e434: /* 1d9a */
    hss_push(c, 0x0270e43cu);
    r[7] = r[0]; /* delay slot */
    hss_GdsChkWearCondition(c, 0x0270ed6cu);
    goto L_0270e43c;
L_0270e43a: /* 2e07 */
    r[7] = r[0];
L_0270e43c: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270e43e: /* 1a12 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0270e462; }
L_0270e440: /* 6e46 */
    r[6] = 0x00000064u;
L_0270e444: /* 1cee */
    hss_push(c, 0x0270e44au);
    hss_ConGetRes(c, 0x02712424u);
L_0270e44a: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271bde8u);
L_0270e450: /* 2e47 */
    r[7] = r[4];
L_0270e452: /* 1d24 */
    hss_push(c, 0x0270e45au);
    r[8] = 0x00000001u; /* delay slot */
    hss_GamMsgBoxEx(c, 0x02703a9eu);
    goto L_0270e45a;
L_0270e458: /* 6c18 */
    r[8] = 0x00000001u;
L_0270e45a: /* 6ff4 */
    r[4] = 0x000000ffu;
L_0270e45e: /* 1eaa */
    goto L_0270e5b4;
L_0270e462: /* a416 */
    r[6] = c->sp;
L_0270e464: /* 2c17 */
    r[7] = hss_load16(r[1] + 0x00000004u);
L_0270e468: /* 1da7 */
    hss_push(c, 0x0270e470u);
    r[6] = hss_add(c, r[6], 0x0000000cu); /* delay slot */
    hss_0270e5ba(c, 0x0270e5bau);
    goto L_0270e470;
L_0270e46e: /* 60c6 */
    r[6] = hss_add(c, r[6], 0x0000000cu);
L_0270e470: /* a142 */
    r[2] = (int)(signed char)r[4];
L_0270e472: /* 6802 */
    hss_sub(c, r[2], 0x00000000u);
L_0270e474: /* 0ff3 */
    condition = hss_condition(c, 7);
    r[1] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0270e45a; }
    goto L_0270e478;
L_0270e476: /* 6c01 */
    r[1] = 0x00000000u;
L_0270e478: /* 2a21 */
    hss_sub(c, r[1], r[2]);
L_0270e47a: /* 0a27 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_0270e4c8; }
L_0270e47c: /* a414 */
    r[4] = c->sp;
L_0270e47e: /* 2214 */
    r[4] = hss_add(c, r[4], r[1]);
L_0270e480: /* 2444 */
    r[4] = hss_load8(r[4] + 0x0000000cu);
L_0270e484: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_0270e486: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c420u);
L_0270e48c: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270e48e: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x00000000u);
L_0270e490: /* 1cc8 */
    hss_push(c, 0x0270e496u);
    hss_ConGetRes(c, 0x02712424u);
L_0270e496: /* 2e40 */
    r[0] = r[4];
L_0270e498: /* 2806 */
    r[6] = (int)(short)hss_load16(r[0] + 0x00000000u);
L_0270e49a: /* 2807 */
    r[7] = (int)(short)hss_load16(r[0] + 0x00000002u);
L_0270e49e: /* 2808 */
    r[8] = (int)(short)hss_load16(r[0] + 0x00000004u);
L_0270e4a2: /* 2809 */
    r[9] = (int)(short)hss_load16(r[0] + 0x00000006u);
L_0270e4a6: /* 6c34 */
    r[4] = 0x00000003u;
L_0270e4a8: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_0270e4aa: /* 6c04 */
    r[4] = 0x00000000u;
L_0270e4ac: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_0270e4ae: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271d338u);
L_0270e4b4: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_0270e4b6: /* 1c6f */
    hss_push(c, 0x0270e4bcu);
    hss_02700f98(c, 0x02700f98u);
L_0270e4bc: /* 2e14 */
    r[4] = r[1];
L_0270e4be: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270e4c0: /* a141 */
    r[1] = (int)(signed char)r[4];
L_0270e4c2: /* 2a21 */
    hss_sub(c, r[1], r[2]);
L_0270e4c4: /* 0cdc */
    condition = hss_condition(c, 6);
    if (condition) { goto L_0270e47c; }
L_0270e4c6: /* 6c01 */
    r[1] = 0x00000000u;
L_0270e4c8: /* 44c4 */
    r[4] = hss_load8(c->sp + 0x0000000cu);
L_0270e4ca: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_0270e4cc: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c420u);
L_0270e4d2: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270e4d4: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x00000000u);
L_0270e4d6: /* 1ca5 */
    hss_push(c, 0x0270e4dcu);
    hss_ConGetRes(c, 0x02712424u);
L_0270e4dc: /* 2e40 */
    r[0] = r[4];
L_0270e4de: /* a416 */
    r[6] = c->sp;
L_0270e4e0: /* 1d6c */
    hss_push(c, 0x0270e4e8u);
    r[6] = hss_add(c, r[6], 0x00000018u); /* delay slot */
    hss_027003bc(c, 0x027003bcu);
    goto L_0270e4e8;
L_0270e4e6: /* 6186 */
    r[6] = hss_add(c, r[6], 0x00000018u);
L_0270e4e8: /* 5064 */
    r[4] = hss_load32(c->sp + 0x00000018u);
L_0270e4ea: /* 6904 */
    hss_sub(c, r[4], 0x00000010u);
L_0270e4ec: /* 1806 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270e4f8; }
L_0270e4ee: /* 6844 */
    hss_sub(c, r[4], 0x00000144u);
L_0270e4f2: /* 1944 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[3], 0x00000000u); /* delay slot */
    if (condition) { goto L_0270e57a; }
    goto L_0270e4f6;
L_0270e4f4: /* 6803 */
    hss_sub(c, r[3], 0x00000000u);
L_0270e4f6: /* 1ef4 */
    goto L_0270e4de;
L_0270e4f8: /* 5074 */
    r[4] = hss_load32(c->sp + 0x0000001cu);
L_0270e4fa: /* 6a74 */
    hss_sub(c, r[4], 0x00000067u);
L_0270e4fe: /* 1814 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270e526; }
L_0270e500: /* 0906 */
    condition = hss_condition(c, 4);
    hss_sub(c, r[4], 0x00000001u); /* delay slot */
    if (condition) { goto L_0270e50c; }
    goto L_0270e504;
L_0270e502: /* 6814 */
    hss_sub(c, r[4], 0x00000001u);
L_0270e504: /* 19ab */
    condition = hss_condition(c, 12);
    hss_sub(c, r[4], 0x0000001cu); /* delay slot */
    if (condition) { goto L_0270e45a; }
    goto L_0270e508;
L_0270e506: /* 69c4 */
    hss_sub(c, r[4], 0x0000001cu);
L_0270e508: /* 181d */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270e542; }
L_0270e50a: /* 1e21 */
    goto L_0270e54c;
L_0270e50c: /* 6aa4 */
    hss_sub(c, r[4], 0x0000006au);
L_0270e510: /* 1811 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270e532; }
L_0270e512: /* 0805 */
    condition = hss_condition(c, 4);
    if (condition) { goto L_0270e51c; }
L_0270e514: /* 6a94 */
    hss_sub(c, r[4], 0x00000069u);
L_0270e518: /* 1807 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270e526; }
L_0270e51a: /* 1e19 */
    goto L_0270e54c;
L_0270e51c: /* 6ac4 */
    hss_sub(c, r[4], 0x0000006cu);
L_0270e520: /* 190a */
    condition = hss_condition(c, 12);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_0270e534; }
    goto L_0270e524;
L_0270e522: /* 2e24 */
    r[4] = r[2];
L_0270e524: /* 1e14 */
    goto L_0270e54c;
L_0270e526: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_0270e528: /* 0f12 */
    condition = hss_condition(c, 7);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_0270e54c; }
    goto L_0270e52c;
L_0270e52a: /* 2e14 */
    r[4] = r[1];
L_0270e52c: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_0270e52e: /* 1f0f */
    r[1] = (int)(signed char)r[4]; /* delay slot */
    goto L_0270e54c;
L_0270e530: /* a141 */
    r[1] = (int)(signed char)r[4];
L_0270e532: /* 2e24 */
    r[4] = r[2];
L_0270e534: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_0270e536: /* 2a41 */
    hss_sub(c, r[1], r[4]);
L_0270e538: /* 0b0a */
    condition = hss_condition(c, 5);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_0270e54c; }
    goto L_0270e53c;
L_0270e53a: /* 2e14 */
    r[4] = r[1];
L_0270e53c: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270e53e: /* 1f07 */
    r[1] = (int)(signed char)r[4]; /* delay slot */
    goto L_0270e54c;
L_0270e540: /* a141 */
    r[1] = (int)(signed char)r[4];
L_0270e542: /* a414 */
    r[4] = c->sp;
L_0270e544: /* 2214 */
    r[4] = hss_add(c, r[4], r[1]);
L_0270e546: /* 2444 */
    r[4] = hss_load8(r[4] + 0x0000000cu);
L_0270e54a: /* 1e35 */
    goto L_0270e5b4;
L_0270e54c: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271d338u);
L_0270e552: /* 1d82 */
    hss_push(c, 0x0270e55au);
    r[6] = 0x00000000u; /* delay slot */
    hss_0270065a(c, 0x0270065au);
    goto L_0270e55a;
L_0270e558: /* 6c06 */
    r[6] = 0x00000000u;
L_0270e55a: /* 6c03 */
    r[3] = 0x00000000u;
L_0270e55c: /* a414 */
    r[4] = c->sp;
L_0270e55e: /* 2214 */
    r[4] = hss_add(c, r[4], r[1]);
L_0270e560: /* 2444 */
    r[4] = hss_load8(r[4] + 0x0000000cu);
L_0270e564: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_0270e566: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c420u);
L_0270e56c: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270e56e: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x00000000u);
L_0270e570: /* 1c58 */
    hss_push(c, 0x0270e576u);
    hss_ConGetRes(c, 0x02712424u);
L_0270e576: /* 1fb4 */
    r[0] = r[4]; /* delay slot */
    goto L_0270e4de;
L_0270e578: /* 2e40 */
    r[0] = r[4];
L_0270e57a: /* 1b03 */
    condition = hss_condition(c, 13);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0270e580; }
    goto L_0270e57e;
L_0270e57c: /* 6c04 */
    r[4] = 0x00000000u;
L_0270e57e: /* 6c14 */
    r[4] = 0x00000001u;
L_0270e580: /* 2e43 */
    r[3] = r[4];
L_0270e582: /* 6803 */
    hss_sub(c, r[3], 0x00000000u);
L_0270e584: /* 1910 */
    condition = hss_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0270e5a4; }
    goto L_0270e588;
L_0270e586: /* 6c04 */
    r[4] = 0x00000000u;
L_0270e588: /* 2806 */
    r[6] = (int)(short)hss_load16(r[0] + 0x00000000u);
L_0270e58a: /* 2807 */
    r[7] = (int)(short)hss_load16(r[0] + 0x00000002u);
L_0270e58e: /* 2808 */
    r[8] = (int)(short)hss_load16(r[0] + 0x00000004u);
L_0270e592: /* 2809 */
    r[9] = (int)(short)hss_load16(r[0] + 0x00000006u);
L_0270e596: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_0270e598: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_0270e59a: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_0270e59c: /* 1cfc */
    hss_push(c, 0x0270e5a2u);
    hss_02700f98(c, 0x02700f98u);
L_0270e5a2: /* 1e9e */
    goto L_0270e4de;
L_0270e5a4: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271d338u);
L_0270e5aa: /* 1d56 */
    hss_push(c, 0x0270e5b2u);
    r[6] = 0x00000000u; /* delay slot */
    hss_0270065a(c, 0x0270065au);
    goto L_0270e5b2;
L_0270e5b0: /* 6c06 */
    r[6] = 0x00000000u;
L_0270e5b2: /* 1e96 */
    goto L_0270e4de;
L_0270e5b4: /* 8009 */
    c->sp += 36;
L_0270e5b6: /* 0243 */
    hss_popn(c, 3);
L_0270e5b8: /* 0640 */
    c->sp += 4;
    return;
    hss_0270e5ba(c, 0x0270e5bau); return;
}

/* C33 0x0270e5ba: unidentified routine. ABI state preserved. */
void hss_0270e5ba(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270e5bau: goto L_0270e5ba;
    default: hss_fault(entry); return;
    }
L_0270e5ba: /* 0202 */
    hss_pushn(c, 2);
L_0270e5bc: /* 2e61 */
    r[1] = r[6];
L_0270e5be: /* ad72 */
    r[2] = (unsigned short)r[7];
L_0270e5c0: /* 6c00 */
    r[0] = 0x00008000u;
L_0270e5c4: /* 6c07 */
    r[7] = 0x00000000u;
L_0270e5c6: /* 1d3a */
    hss_push(c, 0x0270e5ceu);
    r[8] = 0x0000000cu; /* delay slot */
    hss_0271a43e(c, 0x0271a43eu);
    goto L_0270e5ce;
L_0270e5cc: /* 6cc8 */
    r[8] = 0x0000000cu;
L_0270e5ce: /* 6c07 */
    r[7] = 0x00000000u;
L_0270e5d0: /* 2e76 */
    r[6] = r[7];
L_0270e5d2: /* 22f8 */
    r[8] = hss_add(c, r[15], 0x0271c3e4u);
L_0270e5d8: /* 2e24 */
    r[4] = r[2];
L_0270e5da: /* 3204 */
    r[4] = r[4] & r[0]; hss_nz(c, r[4]);
L_0270e5dc: /* 190a */
    condition = hss_condition(c, 12);
    r[5] = r[1]; /* delay slot */
    if (condition) { goto L_0270e5f0; }
    goto L_0270e5e0;
L_0270e5de: /* 2e15 */
    r[5] = r[1];
L_0270e5e0: /* 2275 */
    r[5] = hss_add(c, r[5], r[7]);
L_0270e5e2: /* 2e64 */
    r[4] = r[6];
L_0270e5e4: /* 2284 */
    r[4] = hss_add(c, r[4], r[8]);
L_0270e5e6: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000000u);
L_0270e5e8: /* 3454 */
    hss_store8(r[5] + 0x00000000u, r[4]);
L_0270e5ea: /* 2e74 */
    r[4] = r[7];
L_0270e5ec: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270e5ee: /* a147 */
    r[7] = (int)(signed char)r[4];
L_0270e5f0: /* 2e64 */
    r[4] = r[6];
L_0270e5f2: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270e5f4: /* a146 */
    r[6] = (int)(signed char)r[4];
L_0270e5f6: /* 68b6 */
    hss_sub(c, r[6], 0x0000000bu);
L_0270e5f8: /* 0ff0 */
    condition = hss_condition(c, 7);
    r[0] = r[0] >> 1; hss_nz(c, r[0]); /* delay slot */
    if (condition) { goto L_0270e5d8; }
    goto L_0270e5fc;
L_0270e5fa: /* 8810 */
    r[0] = r[0] >> 1; hss_nz(c, r[0]);
L_0270e5fc: /* 6807 */
    hss_sub(c, r[7], 0x00000000u);
L_0270e5fe: /* 0f03 */
    condition = hss_condition(c, 7);
    r[4] = 0xffffffffu; /* delay slot */
    if (condition) { goto L_0270e604; }
    goto L_0270e602;
L_0270e600: /* 6ff4 */
    r[4] = 0xffffffffu;
L_0270e602: /* 2e74 */
    r[4] = r[7];
L_0270e604: /* 0242 */
    hss_popn(c, 2);
L_0270e606: /* 0640 */
    c->sp += 4;
    return;
    hss_GdsSBagBack(c, 0x0270e608u); return;
}

/* C33 0x0270e608: GdsSBagBack. ABI state preserved. */
void hss_GdsSBagBack(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270e608u: goto L_0270e608;
    default: hss_fault(entry); return;
    }
L_0270e608: /* 0203 */
    hss_pushn(c, 3);
L_0270e60a: /* 8416 */
    c->sp -= 88;
L_0270e60c: /* 5ce7 */
    hss_store32(c->sp + 0x00000038u, r[7]);
L_0270e60e: /* a966 */
    r[6] = (int)(short)r[6];
L_0270e610: /* 5cd6 */
    hss_store32(c->sp + 0x00000034u, r[6]);
L_0270e612: /* 1c6e */
    hss_push(c, 0x0270e618u);
    hss_GdsWShowBack(c, 0x0270d2f2u);
L_0270e618: /* 1d04 */
    hss_push(c, 0x0270e620u);
    r[6] = 0x00000016u; /* delay slot */
    hss_ConGetRes(c, 0x02712424u);
    goto L_0270e620;
L_0270e61e: /* 6d66 */
    r[6] = 0x00000016u;
L_0270e620: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_0270e622: /* 1cdb */
    hss_push(c, 0x0270e628u);
    hss_0271addc(c, 0x0271addcu);
L_0270e628: /* a944 */
    r[4] = (int)(short)r[4];
L_0270e62a: /* 5d34 */
    hss_store32(c->sp + 0x0000004cu, r[4]);
L_0270e62c: /* 1dfa */
    hss_push(c, 0x0270e634u);
    r[6] = 0x00000017u; /* delay slot */
    hss_ConGetRes(c, 0x02712424u);
    goto L_0270e634;
L_0270e632: /* 6d76 */
    r[6] = 0x00000017u;
L_0270e634: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_0270e636: /* 1cd1 */
    hss_push(c, 0x0270e63cu);
    hss_0271addc(c, 0x0271addcu);
L_0270e63c: /* a944 */
    r[4] = (int)(short)r[4];
L_0270e63e: /* 5d44 */
    hss_store32(c->sp + 0x00000050u, r[4]);
L_0270e640: /* 1df0 */
    hss_push(c, 0x0270e648u);
    r[6] = 0x00000014u; /* delay slot */
    hss_ConGetRes(c, 0x02712424u);
    goto L_0270e648;
L_0270e646: /* 6d46 */
    r[6] = 0x00000014u;
L_0270e648: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_0270e64a: /* 1cc7 */
    hss_push(c, 0x0270e650u);
    hss_0271addc(c, 0x0271addcu);
L_0270e650: /* a944 */
    r[4] = (int)(short)r[4];
L_0270e652: /* 5d24 */
    hss_store32(c->sp + 0x00000048u, r[4]);
L_0270e654: /* 1de6 */
    hss_push(c, 0x0270e65cu);
    r[6] = 0x00000015u; /* delay slot */
    hss_ConGetRes(c, 0x02712424u);
    goto L_0270e65c;
L_0270e65a: /* 6d56 */
    r[6] = 0x00000015u;
L_0270e65c: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_0270e65e: /* 1cbd */
    hss_push(c, 0x0270e664u);
    hss_0271addc(c, 0x0271addcu);
L_0270e664: /* a944 */
    r[4] = (int)(short)r[4];
L_0270e666: /* 5125 */
    r[5] = hss_load32(c->sp + 0x00000048u);
L_0270e668: /* a245 */
    hss_multiply(c, r[5], r[4], 0);
L_0270e66a: /* a424 */
    r[4] = c->alr;
L_0270e66c: /* a944 */
    r[4] = (int)(short)r[4];
L_0270e66e: /* 5d14 */
    hss_store32(c->sp + 0x00000044u, r[4]);
L_0270e670: /* 1dd8 */
    hss_push(c, 0x0270e678u);
    r[6] = 0x00000016u; /* delay slot */
    hss_ConGetRes(c, 0x02712424u);
    goto L_0270e678;
L_0270e676: /* 6d66 */
    r[6] = 0x00000016u;
L_0270e678: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_0270e67a: /* 1caf */
    hss_push(c, 0x0270e680u);
    hss_0271addc(c, 0x0271addcu);
L_0270e680: /* a944 */
    r[4] = (int)(short)r[4];
L_0270e682: /* 5cf4 */
    hss_store32(c->sp + 0x0000003cu, r[4]);
L_0270e684: /* 1dce */
    hss_push(c, 0x0270e68cu);
    r[6] = 0x00000017u; /* delay slot */
    hss_ConGetRes(c, 0x02712424u);
    goto L_0270e68c;
L_0270e68a: /* 6d76 */
    r[6] = 0x00000017u;
L_0270e68c: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_0270e68e: /* 1ca5 */
    hss_push(c, 0x0270e694u);
    hss_0271addc(c, 0x0271addcu);
L_0270e694: /* a944 */
    r[4] = (int)(short)r[4];
L_0270e696: /* 5d04 */
    hss_store32(c->sp + 0x00000040u, r[4]);
L_0270e698: /* 50d6 */
    r[6] = hss_load32(c->sp + 0x00000034u);
L_0270e69a: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_0270e69c: /* 0e13 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_0270e6c2; }
L_0270e69e: /* 6cb6 */
    r[6] = 0x0000004bu;
L_0270e6a2: /* 1cbf */
    hss_push(c, 0x0270e6a8u);
    hss_ConGetRes(c, 0x02712424u);
L_0270e6a8: /* 2847 */
    r[7] = (int)(short)hss_load16(r[4] + 0x00000000u);
L_0270e6aa: /* 2848 */
    r[8] = (int)(short)hss_load16(r[4] + 0x00000002u);
L_0270e6ae: /* 6c14 */
    r[4] = 0x00000001u;
L_0270e6b0: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_0270e6b2: /* 6c96 */
    r[6] = 0x00000049u;
L_0270e6b6: /* 30f9 */
    r[9] = hss_load32(r[15] + 0x0271d33cu);
L_0270e6bc: /* 1cc7 */
    hss_push(c, 0x0270e6c2u);
    hss_ConShowResPic(c, 0x0271244eu);
L_0270e6c2: /* 50d5 */
    r[5] = hss_load32(c->sp + 0x00000034u);
L_0270e6c4: /* 5114 */
    r[4] = hss_load32(c->sp + 0x00000044u);
L_0270e6c6: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270e6c8: /* 50e6 */
    r[6] = hss_load32(c->sp + 0x00000038u);
L_0270e6ca: /* 2864 */
    r[4] = (int)(short)hss_load16(r[6] + 0x00000006u);
L_0270e6ce: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_0270e6d0: /* 0a13 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_0270e6f6; }
L_0270e6d2: /* 6cc6 */
    r[6] = 0x0000004cu;
L_0270e6d6: /* 1ca5 */
    hss_push(c, 0x0270e6dcu);
    hss_ConGetRes(c, 0x02712424u);
L_0270e6dc: /* 2847 */
    r[7] = (int)(short)hss_load16(r[4] + 0x00000000u);
L_0270e6de: /* 2848 */
    r[8] = (int)(short)hss_load16(r[4] + 0x00000002u);
L_0270e6e2: /* 6c14 */
    r[4] = 0x00000001u;
L_0270e6e4: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_0270e6e6: /* 6ca6 */
    r[6] = 0x0000004au;
L_0270e6ea: /* 30f9 */
    r[9] = hss_load32(r[15] + 0x0271d33cu);
L_0270e6f0: /* 1cad */
    hss_push(c, 0x0270e6f6u);
    hss_ConShowResPic(c, 0x0271244eu);
L_0270e6f6: /* 1d95 */
    hss_push(c, 0x0270e6feu);
    r[6] = 0x00000018u; /* delay slot */
    hss_ConGetRes(c, 0x02712424u);
    goto L_0270e6fe;
L_0270e6fc: /* 6d86 */
    r[6] = 0x00000018u;
L_0270e6fe: /* 5d54 */
    hss_store32(c->sp + 0x00000054u, r[4]);
L_0270e700: /* 50d3 */
    r[3] = hss_load32(c->sp + 0x00000034u);
L_0270e702: /* 5114 */
    r[4] = hss_load32(c->sp + 0x00000044u);
L_0270e704: /* 2234 */
    r[4] = hss_add(c, r[4], r[3]);
L_0270e706: /* 2a43 */
    hss_sub(c, r[3], r[4]);
L_0270e708: /* 0a6f */
    condition = hss_condition(c, 5);
    if (condition) { goto L_0270e7e6; }
L_0270e70a: /* 50e5 */
    r[5] = hss_load32(c->sp + 0x00000038u);
L_0270e70c: /* 2854 */
    r[4] = (int)(short)hss_load16(r[5] + 0x00000006u);
L_0270e710: /* 2a43 */
    hss_sub(c, r[3], r[4]);
L_0270e712: /* 0b33 */
    condition = hss_condition(c, 5);
    r[1] = r[3]; /* delay slot */
    if (condition) { goto L_0270e778; }
    goto L_0270e716;
L_0270e714: /* 2e31 */
    r[1] = r[3];
L_0270e716: /* 3055 */
    r[5] = hss_load32(r[5] + 0x0000000cu);
L_0270e71a: /* 2e34 */
    r[4] = r[3];
L_0270e71c: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270e71e: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270e720: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_0270e722: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270e724: /* 1859 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270e7d6; }
L_0270e726: /* 2c42 */
    r[2] = hss_load16(r[4] + 0x0000001au);
L_0270e72a: /* 50d6 */
    r[6] = hss_load32(c->sp + 0x00000034u);
L_0270e72c: /* 2661 */
    r[1] = hss_sub(c, r[1], r[6]);
L_0270e72e: /* 5127 */
    r[7] = hss_load32(c->sp + 0x00000048u);
L_0270e730: /* 1d1f */
    hss_push(c, 0x0270e738u);
    r[6] = r[1]; /* delay slot */
    hss_0271b372(c, 0x0271b372u);
    goto L_0270e738;
L_0270e736: /* 2e16 */
    r[6] = r[1];
L_0270e738: /* 50f5 */
    r[5] = hss_load32(c->sp + 0x0000003cu);
L_0270e73a: /* aa54 */
    hss_multiply(c, r[4], r[5], 2);
L_0270e73c: /* a424 */
    r[4] = c->alr;
L_0270e73e: /* 5156 */
    r[6] = hss_load32(c->sp + 0x00000054u);
L_0270e740: /* 2c60 */
    r[0] = hss_load16(r[6] + 0x00000000u);
L_0270e742: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_0270e744: /* a900 */
    r[0] = (int)(short)r[0];
L_0270e746: /* 5127 */
    r[7] = hss_load32(c->sp + 0x00000048u);
L_0270e748: /* 1df1 */
    hss_push(c, 0x0270e750u);
    r[6] = r[1]; /* delay slot */
    hss_0271b32e(c, 0x0271b32eu);
    goto L_0270e750;
L_0270e74e: /* 2e16 */
    r[6] = r[1];
L_0270e750: /* 5105 */
    r[5] = hss_load32(c->sp + 0x00000040u);
L_0270e752: /* aa54 */
    hss_multiply(c, r[4], r[5], 2);
L_0270e754: /* a424 */
    r[4] = c->alr;
L_0270e756: /* 5156 */
    r[6] = hss_load32(c->sp + 0x00000054u);
L_0270e758: /* 2c69 */
    r[9] = hss_load16(r[6] + 0x00000002u);
L_0270e75c: /* 2249 */
    r[9] = hss_add(c, r[9], r[4]);
L_0270e75e: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271d33cu);
L_0270e764: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_0270e766: /* 2e26 */
    r[6] = r[2];
L_0270e768: /* 6c07 */
    r[7] = 0x00000000u;
L_0270e76a: /* 2e08 */
    r[8] = r[0];
L_0270e76c: /* 1d23 */
    hss_push(c, 0x0270e774u);
    r[9] = (int)(short)r[9]; /* delay slot */
    hss_LibShowRes(c, 0x027121b6u);
    goto L_0270e774;
L_0270e772: /* a999 */
    r[9] = (int)(short)r[9];
L_0270e774: /* 1f32 */
    r[4] = r[3]; /* delay slot */
    goto L_0270e7d8;
L_0270e776: /* 2e34 */
    r[4] = r[3];
L_0270e778: /* 50d4 */
    r[4] = hss_load32(c->sp + 0x00000034u);
L_0270e77a: /* 2641 */
    r[1] = hss_sub(c, r[1], r[4]);
L_0270e77c: /* 5127 */
    r[7] = hss_load32(c->sp + 0x00000048u);
L_0270e77e: /* 1df8 */
    hss_push(c, 0x0270e786u);
    r[6] = r[1]; /* delay slot */
    hss_0271b372(c, 0x0271b372u);
    goto L_0270e786;
L_0270e784: /* 2e16 */
    r[6] = r[1];
L_0270e786: /* 50f5 */
    r[5] = hss_load32(c->sp + 0x0000003cu);
L_0270e788: /* aa54 */
    hss_multiply(c, r[4], r[5], 2);
L_0270e78a: /* a424 */
    r[4] = c->alr;
L_0270e78c: /* 5156 */
    r[6] = hss_load32(c->sp + 0x00000054u);
L_0270e78e: /* 2c60 */
    r[0] = hss_load16(r[6] + 0x00000000u);
L_0270e790: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_0270e792: /* a900 */
    r[0] = (int)(short)r[0];
L_0270e794: /* 5127 */
    r[7] = hss_load32(c->sp + 0x00000048u);
L_0270e796: /* 1dca */
    hss_push(c, 0x0270e79eu);
    r[6] = r[1]; /* delay slot */
    hss_0271b32e(c, 0x0271b32eu);
    goto L_0270e79e;
L_0270e79c: /* 2e16 */
    r[6] = r[1];
L_0270e79e: /* 5105 */
    r[5] = hss_load32(c->sp + 0x00000040u);
L_0270e7a0: /* aa54 */
    hss_multiply(c, r[4], r[5], 2);
L_0270e7a2: /* a424 */
    r[4] = c->alr;
L_0270e7a4: /* 5156 */
    r[6] = hss_load32(c->sp + 0x00000054u);
L_0270e7a6: /* 2c67 */
    r[7] = hss_load16(r[6] + 0x00000002u);
L_0270e7aa: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_0270e7ac: /* a977 */
    r[7] = (int)(short)r[7];
L_0270e7ae: /* 2e08 */
    r[8] = r[0];
L_0270e7b0: /* 5134 */
    r[4] = hss_load32(c->sp + 0x0000004cu);
L_0270e7b2: /* 2248 */
    r[8] = hss_add(c, r[8], r[4]);
L_0270e7b4: /* 6418 */
    r[8] = hss_sub(c, r[8], 0x00000001u);
L_0270e7b6: /* 2e79 */
    r[9] = r[7];
L_0270e7b8: /* 5145 */
    r[5] = hss_load32(c->sp + 0x00000050u);
L_0270e7ba: /* 2259 */
    r[9] = hss_add(c, r[9], r[5]);
L_0270e7bc: /* 6419 */
    r[9] = hss_sub(c, r[9], 0x00000001u);
L_0270e7be: /* 6c34 */
    r[4] = 0x00000003u;
L_0270e7c0: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_0270e7c2: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271d33cu);
L_0270e7c8: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_0270e7ca: /* 2e06 */
    r[6] = r[0];
L_0270e7cc: /* a988 */
    r[8] = (int)(short)r[8];
L_0270e7ce: /* 1d85 */
    hss_push(c, 0x0270e7d6u);
    r[9] = (int)(short)r[9]; /* delay slot */
    hss_027010dc(c, 0x027010dcu);
    goto L_0270e7d6;
L_0270e7d4: /* a999 */
    r[9] = (int)(short)r[9];
L_0270e7d6: /* 2e34 */
    r[4] = r[3];
L_0270e7d8: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270e7da: /* a943 */
    r[3] = (int)(short)r[4];
L_0270e7dc: /* 5114 */
    r[4] = hss_load32(c->sp + 0x00000044u);
L_0270e7de: /* 50d6 */
    r[6] = hss_load32(c->sp + 0x00000034u);
L_0270e7e0: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_0270e7e2: /* 2a43 */
    hss_sub(c, r[3], r[4]);
L_0270e7e4: /* 0c93 */
    condition = hss_condition(c, 6);
    if (condition) { goto L_0270e70a; }
L_0270e7e6: /* 6e96 */
    r[6] = 0x00000169u;
L_0270e7ea: /* 1c1b */
    hss_push(c, 0x0270e7f0u);
    hss_ConGetRes(c, 0x02712424u);
L_0270e7f0: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_0270e7f2: /* 50e5 */
    r[5] = hss_load32(c->sp + 0x00000038u);
L_0270e7f4: /* 2854 */
    r[4] = (int)(short)hss_load16(r[5] + 0x00000004u);
L_0270e7f8: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_0270e7fa: /* 2854 */
    r[4] = (int)(short)hss_load16(r[5] + 0x00000006u);
L_0270e7fe: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_0270e800: /* a416 */
    r[6] = c->sp;
L_0270e802: /* 1d82 */
    hss_push(c, 0x0270e80au);
    r[6] = hss_add(c, r[6], 0x0000000cu); /* delay slot */
    hss_0271950a(c, 0x0271950au);
    goto L_0270e80a;
L_0270e808: /* 60c6 */
    r[6] = hss_add(c, r[6], 0x0000000cu);
L_0270e80a: /* 1d0b */
    hss_push(c, 0x0270e812u);
    r[6] = 0x00000012u; /* delay slot */
    hss_ConGetRes(c, 0x02712424u);
    goto L_0270e812;
L_0270e810: /* 6d26 */
    r[6] = 0x00000012u;
L_0270e812: /* 2e46 */
    r[6] = r[4];
L_0270e814: /* a417 */
    r[7] = c->sp;
L_0270e816: /* 60c7 */
    r[7] = hss_add(c, r[7], 0x0000000cu);
L_0270e818: /* 30f8 */
    r[8] = hss_load32(r[15] + 0x0271d33cu);
L_0270e81e: /* 1da6 */
    hss_push(c, 0x0270e826u);
    r[9] = 0x00000000u; /* delay slot */
    hss_GamRectPrint(c, 0x0270336eu);
    goto L_0270e826;
L_0270e824: /* 6c09 */
    r[9] = 0x00000000u;
L_0270e826: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271d338u);
L_0270e82c: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271d33cu);
L_0270e832: /* 1c12 */
    hss_push(c, 0x0270e838u);
    hss_0270065a(c, 0x0270065au);
L_0270e838: /* 8016 */
    c->sp += 88;
L_0270e83a: /* 0243 */
    hss_popn(c, 3);
L_0270e83c: /* 0640 */
    c->sp += 4;
    return;
L_0270e83e: /* a566 */
    r[6] = (unsigned char)r[6];
L_0270e840: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271cdc0u);
L_0270e846: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_0270e848: /* 180c */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270e860; }
L_0270e84a: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271cde0u);
L_0270e850: /* 6816 */
    hss_sub(c, r[6], 0x00000001u);
L_0270e852: /* 1907 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[6], 0x00000002u); /* delay slot */
    if (condition) { goto L_0270e860; }
    goto L_0270e856;
L_0270e854: /* 6826 */
    hss_sub(c, r[6], 0x00000002u);
L_0270e856: /* 1b05 */
    condition = hss_condition(c, 13);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0270e860; }
    goto L_0270e85a;
L_0270e858: /* 6c04 */
    r[4] = 0x00000000u;
L_0270e85a: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271cdf0u);
L_0270e860: /* 3c74 */
    hss_store32(r[7] + 0x00000000u, r[4]);
L_0270e862: /* 6c14 */
    r[4] = 0x00000001u;
L_0270e864: /* 0640 */
    c->sp += 4;
    return;
    hss_GdsGetProp(c, 0x0270e866u); return;
}

/* C33 0x0270e866: GdsGetProp. ABI state preserved. */
void hss_GdsGetProp(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270e866u: goto L_0270e866;
    default: hss_fault(entry); return;
    }
L_0270e866: /* 0201 */
    hss_pushn(c, 1);
L_0270e868: /* ad67 */
    r[7] = (unsigned short)r[6];
L_0270e86a: /* 6c06 */
    r[6] = 0x00000000u;
L_0270e86c: /* 1dcd */
    hss_push(c, 0x0270e874u);
    r[8] = r[6]; /* delay slot */
    hss_GdsCreateProp(c, 0x0270fe0au);
    goto L_0270e874;
L_0270e872: /* 2e68 */
    r[8] = r[6];
L_0270e874: /* 2e41 */
    r[1] = r[4];
L_0270e876: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_0270e878: /* 1821 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270e8ba; }
L_0270e87a: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271cdc0u);
L_0270e880: /* 1d2f */
    hss_push(c, 0x0270e888u);
    r[7] = r[1]; /* delay slot */
    hss_GdsAddToSpace(c, 0x0270eae2u);
    goto L_0270e888;
L_0270e886: /* 2e17 */
    r[7] = r[1];
L_0270e888: /* a940 */
    r[0] = (int)(short)r[4];
L_0270e88a: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_0270e88c: /* 0b08 */
    condition = hss_condition(c, 5);
    r[6] = 0x0000000fu; /* delay slot */
    if (condition) { goto L_0270e89c; }
    goto L_0270e890;
L_0270e88e: /* 6cf6 */
    r[6] = 0x0000000fu;
L_0270e890: /* 1dde */
    hss_push(c, 0x0270e898u);
    r[6] = r[1]; /* delay slot */
    hss_02700450(c, 0x02700450u);
    goto L_0270e898;
L_0270e896: /* 2e16 */
    r[6] = r[1];
L_0270e898: /* 1f11 */
    r[4] = r[0]; /* delay slot */
    goto L_0270e8ba;
L_0270e89a: /* 2e04 */
    r[4] = r[0];
L_0270e89c: /* 1d7f */
    hss_push(c, 0x0270e8a4u);
    r[7] = r[1]; /* delay slot */
    hss_GdsRunLkGcs(c, 0x0270eb9eu);
    goto L_0270e8a4;
L_0270e8a2: /* 2e17 */
    r[7] = r[1];
L_0270e8a4: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271cc6cu);
L_0270e8aa: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270e8ac: /* 3814 */
    hss_store16(r[1] + 0x00000020u, r[4]);
L_0270e8b0: /* 38f4 */
    hss_store16(r[15] + 0x0271cc6cu, r[4]);
L_0270e8b6: /* a940 */
    r[0] = (int)(short)r[4];
L_0270e8b8: /* 2e04 */
    r[4] = r[0];
L_0270e8ba: /* 0241 */
    hss_popn(c, 1);
L_0270e8bc: /* 0640 */
    c->sp += 4;
    return;
    hss_GdsGetPropEx(c, 0x0270e8beu); return;
}

/* C33 0x0270e8be: GdsGetPropEx. ABI state preserved. */
void hss_GdsGetPropEx(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270e8beu: goto L_0270e8be;
    default: hss_fault(entry); return;
    }
L_0270e8be: /* 0201 */
    hss_pushn(c, 1);
L_0270e8c0: /* ad64 */
    r[4] = (unsigned short)r[6];
L_0270e8c2: /* a581 */
    r[1] = (unsigned char)r[8];
L_0270e8c4: /* a576 */
    r[6] = (unsigned char)r[7];
L_0270e8c6: /* 2e47 */
    r[7] = r[4];
L_0270e8c8: /* 1d9f */
    hss_push(c, 0x0270e8d0u);
    r[8] = 0x00000001u; /* delay slot */
    hss_GdsCreateProp(c, 0x0270fe0au);
    goto L_0270e8d0;
L_0270e8ce: /* 6c18 */
    r[8] = 0x00000001u;
L_0270e8d0: /* 2e40 */
    r[0] = r[4];
L_0270e8d2: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_0270e8d4: /* 182c */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270e92c; }
L_0270e8d6: /* 3401 */
    hss_store8(r[0] + 0x00000004u, r[1]);
L_0270e8da: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271cdc0u);
L_0270e8e0: /* 1dff */
    hss_push(c, 0x0270e8e8u);
    r[7] = r[0]; /* delay slot */
    hss_GdsAddToSpace(c, 0x0270eae2u);
    goto L_0270e8e8;
L_0270e8e6: /* 2e07 */
    r[7] = r[0];
L_0270e8e8: /* a941 */
    r[1] = (int)(short)r[4];
L_0270e8ea: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_0270e8ec: /* 0b1b */
    condition = hss_condition(c, 5);
    r[6] = 0x0000000fu; /* delay slot */
    if (condition) { goto L_0270e922; }
    goto L_0270e8f0;
L_0270e8ee: /* 6cf6 */
    r[6] = 0x0000000fu;
L_0270e8f0: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_0270e8f6: /* 2e54 */
    r[4] = r[5];
L_0270e8f8: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_0270e8fa: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270e8fc: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_0270e8fe: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270e900: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270e902: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_0270e908: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270e90a: /* 2846 */
    r[6] = (int)(short)hss_load16(r[4] + 0x00000006u);
L_0270e90e: /* 2847 */
    r[7] = (int)(short)hss_load16(r[4] + 0x00000008u);
L_0270e912: /* 6ec8 */
    r[8] = 0x0000012cu;
L_0270e916: /* 1da8 */
    hss_push(c, 0x0270e91eu);
    r[9] = r[0]; /* delay slot */
    hss_GdsAddMapGds(c, 0x0270fa6au);
    goto L_0270e91e;
L_0270e91c: /* 2e09 */
    r[9] = r[0];
L_0270e91e: /* 1f07 */
    r[4] = r[1]; /* delay slot */
    goto L_0270e92c;
L_0270e920: /* 2e14 */
    r[4] = r[1];
L_0270e922: /* 1d3c */
    hss_push(c, 0x0270e92au);
    r[7] = r[0]; /* delay slot */
    hss_GdsRunLkGcs(c, 0x0270eb9eu);
    goto L_0270e92a;
L_0270e928: /* 2e07 */
    r[7] = r[0];
L_0270e92a: /* 2e14 */
    r[4] = r[1];
L_0270e92c: /* 0241 */
    hss_popn(c, 1);
L_0270e92e: /* 0640 */
    c->sp += 4;
    return;
    hss_GdsGainProp(c, 0x0270e930u); return;
}

/* C33 0x0270e930: GdsGainProp. ABI state preserved. */
void hss_GdsGainProp(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270e930u: goto L_0270e930;
    default: hss_fault(entry); return;
    }
L_0270e930: /* 0201 */
    hss_pushn(c, 1);
L_0270e932: /* ad67 */
    r[7] = (unsigned short)r[6];
L_0270e934: /* 6c06 */
    r[6] = 0x00000000u;
L_0270e936: /* 1d68 */
    hss_push(c, 0x0270e93eu);
    r[8] = r[6]; /* delay slot */
    hss_GdsCreateProp(c, 0x0270fe0au);
    goto L_0270e93e;
L_0270e93c: /* 2e68 */
    r[8] = r[6];
L_0270e93e: /* 2e41 */
    r[1] = r[4];
L_0270e940: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_0270e942: /* 181c */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270e97a; }
L_0270e944: /* 1d3c */
    hss_push(c, 0x0270e94cu);
    r[6] = r[1]; /* delay slot */
    hss_GdsGain(c, 0x0270e9c0u);
    goto L_0270e94c;
L_0270e94a: /* 2e16 */
    r[6] = r[1];
L_0270e94c: /* a544 */
    r[4] = (unsigned char)r[4];
L_0270e94e: /* 3e44 */
    r[4] = ~r[4]; hss_nz(c, r[4]);
L_0270e950: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270e952: /* a940 */
    r[0] = (int)(short)r[4];
L_0270e954: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_0270e956: /* 1807 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270e964; }
L_0270e958: /* 1d7a */
    hss_push(c, 0x0270e960u);
    r[6] = r[1]; /* delay slot */
    hss_02700450(c, 0x02700450u);
    goto L_0270e960;
L_0270e95e: /* 2e16 */
    r[6] = r[1];
L_0270e960: /* 1f0d */
    r[4] = r[0]; /* delay slot */
    goto L_0270e97a;
L_0270e962: /* 2e04 */
    r[4] = r[0];
L_0270e964: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271cc6cu);
L_0270e96a: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270e96c: /* 3814 */
    hss_store16(r[1] + 0x00000020u, r[4]);
L_0270e970: /* 38f4 */
    hss_store16(r[15] + 0x0271cc6cu, r[4]);
L_0270e976: /* a940 */
    r[0] = (int)(short)r[4];
L_0270e978: /* 2e04 */
    r[4] = r[0];
L_0270e97a: /* 0241 */
    hss_popn(c, 1);
L_0270e97c: /* 0640 */
    c->sp += 4;
    return;
    hss_GdsDeleteProp(c, 0x0270e97eu); return;
}

/* C33 0x0270e97e: GdsDeleteProp. ABI state preserved. */
void hss_GdsDeleteProp(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270e97eu: goto L_0270e97e;
    default: hss_fault(entry); return;
    }
L_0270e97e: /* a966 */
    r[6] = (int)(short)r[6];
L_0270e980: /* 1f18 */
    r[7] = 0x00000000u; /* delay slot */
    goto L_0270e9b0;
L_0270e982: /* 6c07 */
    r[7] = 0x00000000u;
L_0270e984: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271cdccu);
L_0270e98a: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270e98c: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270e98e: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_0270e990: /* 2844 */
    r[4] = (int)(short)hss_load16(r[4] + 0x00000020u);
L_0270e994: /* 2a64 */
    hss_sub(c, r[4], r[6]);
L_0270e996: /* 1b0b */
    condition = hss_condition(c, 13);
    r[4] = r[7]; /* delay slot */
    if (condition) { goto L_0270e9ac; }
    goto L_0270e99a;
L_0270e998: /* 2e74 */
    r[4] = r[7];
L_0270e99a: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271cdc0u);
L_0270e9a0: /* 1d23 */
    hss_push(c, 0x0270e9a8u);
    r[8] = 0x00000000u; /* delay slot */
    hss_GdsSubFromSpace(c, 0x0270ebeau);
    goto L_0270e9a8;
L_0270e9a6: /* 6c08 */
    r[8] = 0x00000000u;
L_0270e9a8: /* 1f0b */
    r[4] = 0x00000001u; /* delay slot */
    goto L_0270e9be;
L_0270e9aa: /* 6c14 */
    r[4] = 0x00000001u;
L_0270e9ac: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270e9ae: /* a947 */
    r[7] = (int)(short)r[4];
L_0270e9b0: /* 28f4 */
    r[4] = (int)(short)hss_load16(r[15] + 0x0271cdc4u);
L_0270e9b6: /* 2a47 */
    hss_sub(c, r[7], r[4]);
L_0270e9b8: /* 0de6 */
    condition = hss_condition(c, 6);
    r[4] = r[7]; /* delay slot */
    if (condition) { goto L_0270e984; }
    goto L_0270e9bc;
L_0270e9ba: /* 2e74 */
    r[4] = r[7];
L_0270e9bc: /* 6c04 */
    r[4] = 0x00000000u;
L_0270e9be: /* 0640 */
    c->sp += 4;
    return;
    hss_GdsGain(c, 0x0270e9c0u); return;
}

/* C33 0x0270e9c0: GdsGain. ABI state preserved. */
void hss_GdsGain(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270e9c0u: goto L_0270e9c0;
    default: hss_fault(entry); return;
    }
L_0270e9c0: /* 0203 */
    hss_pushn(c, 3);
L_0270e9c2: /* 8401 */
    c->sp -= 4;
L_0270e9c4: /* 2e60 */
    r[0] = r[6];
L_0270e9c6: /* 6ff4 */
    r[4] = 0xffffffffu;
L_0270e9c8: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_0270e9ca: /* 6c26 */
    r[6] = 0x00000002u;
L_0270e9cc: /* 1d5b */
    hss_push(c, 0x0270e9d4u);
    r[7] = r[0]; /* delay slot */
    hss_GdsGetPart(c, 0x0270ec86u);
    goto L_0270e9d4;
L_0270e9d2: /* 2e07 */
    r[7] = r[0];
L_0270e9d4: /* 2e43 */
    r[3] = r[4];
L_0270e9d6: /* 6c16 */
    r[6] = 0x00000001u;
L_0270e9d8: /* 1d55 */
    hss_push(c, 0x0270e9e0u);
    r[7] = r[0]; /* delay slot */
    hss_GdsGetPart(c, 0x0270ec86u);
    goto L_0270e9e0;
L_0270e9de: /* 2e07 */
    r[7] = r[0];
L_0270e9e0: /* 2e41 */
    r[1] = r[4];
L_0270e9e2: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_0270e9e4: /* 197b */
    condition = hss_condition(c, 12);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_0270eadc; }
    goto L_0270e9ea;
L_0270e9e8: /* 6c14 */
    r[4] = 0x00000001u;
L_0270e9ea: /* 2414 */
    r[4] = hss_load8(r[1] + 0x00000001u);
L_0270e9ee: /* 6824 */
    hss_sub(c, r[4], 0x00000002u);
L_0270e9f0: /* 1a1e */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0270ea2c; }
L_0270e9f2: /* 28f5 */
    r[5] = (int)(short)hss_load16(r[15] + 0x0271cde4u);
L_0270e9f8: /* 28f4 */
    r[4] = (int)(short)hss_load16(r[15] + 0x0271cde6u);
L_0270e9fe: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_0270ea00: /* 0a05 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_0270ea0a; }
L_0270ea02: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271cde0u);
L_0270ea08: /* 1e0c */
    goto L_0270ea20;
L_0270ea0a: /* 28f5 */
    r[5] = (int)(short)hss_load16(r[15] + 0x0271cdf4u);
L_0270ea10: /* 28f4 */
    r[4] = (int)(short)hss_load16(r[15] + 0x0271cdf6u);
L_0270ea16: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_0270ea18: /* 0a0a */
    condition = hss_condition(c, 5);
    if (condition) { goto L_0270ea2c; }
L_0270ea1a: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271cdf0u);
L_0270ea20: /* 1d5f */
    hss_push(c, 0x0270ea28u);
    r[7] = r[0]; /* delay slot */
    hss_GdsAddToSpace(c, 0x0270eae2u);
    goto L_0270ea28;
L_0270ea26: /* 2e07 */
    r[7] = r[0];
L_0270ea28: /* a944 */
    r[4] = (int)(short)r[4];
L_0270ea2a: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_0270ea2c: /* 6803 */
    hss_sub(c, r[3], 0x00000000u);
L_0270ea2e: /* 183c */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270eaa6; }
L_0270ea30: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_0270ea36: /* 2e54 */
    r[4] = r[5];
L_0270ea38: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_0270ea3a: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270ea3c: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_0270ea3e: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270ea40: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270ea42: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_0270ea48: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270ea4a: /* 2845 */
    r[5] = (int)(short)hss_load16(r[4] + 0x00000038u);
L_0270ea4e: /* 2414 */
    r[4] = hss_load8(r[1] + 0x00000007u);
L_0270ea52: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_0270ea54: /* 0d44 */
    condition = hss_condition(c, 6);
    r[4] = 0x00000003u; /* delay slot */
    if (condition) { goto L_0270eadc; }
    goto L_0270ea58;
L_0270ea56: /* 6c34 */
    r[4] = 0x00000003u;
L_0270ea58: /* 2c36 */
    r[6] = hss_load16(r[3] + 0x00000004u);
L_0270ea5c: /* 1c66 */
    hss_push(c, 0x0270ea62u);
    hss_0270ed2c(c, 0x0270ed2cu);
L_0270ea62: /* a142 */
    r[2] = (int)(signed char)r[4];
L_0270ea64: /* 6802 */
    hss_sub(c, r[2], 0x00000000u);
L_0270ea66: /* 0c20 */
    condition = hss_condition(c, 6);
    if (condition) { goto L_0270eaa6; }
L_0270ea68: /* 24f6 */
    r[6] = hss_load8(r[15] + 0x0271cabfu);
L_0270ea6e: /* 1d7d */
    hss_push(c, 0x0270ea76u);
    r[7] = r[0]; /* delay slot */
    hss_GdsChkWearCondition(c, 0x0270ed6cu);
    goto L_0270ea76;
L_0270ea74: /* 2e07 */
    r[7] = r[0];
L_0270ea76: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270ea78: /* 1917 */
    condition = hss_condition(c, 12);
    r[7] = r[2]; /* delay slot */
    if (condition) { goto L_0270eaa6; }
    goto L_0270ea7c;
L_0270ea7a: /* 2e27 */
    r[7] = r[2];
L_0270ea7c: /* 24f6 */
    r[6] = hss_load8(r[15] + 0x0271cabfu);
L_0270ea82: /* 1dc2 */
    hss_push(c, 0x0270ea8au);
    r[8] = r[0]; /* delay slot */
    hss_GdsPullOn(c, 0x0270ee0au);
    goto L_0270ea8a;
L_0270ea88: /* 2e08 */
    r[8] = r[0];
L_0270ea8a: /* 2c36 */
    r[6] = hss_load16(r[3] + 0x00000008u);
L_0270ea8e: /* 1d3e */
    hss_push(c, 0x0270ea96u);
    r[7] = 0x0000000fu; /* delay slot */
    hss_GamExecStart(c, 0x02702b0eu);
    goto L_0270ea96;
L_0270ea94: /* 6cf7 */
    r[7] = 0x0000000fu;
L_0270ea96: /* 2c36 */
    r[6] = hss_load16(r[3] + 0x00000008u);
L_0270ea9a: /* 1d38 */
    hss_push(c, 0x0270eaa2u);
    r[7] = 0x0000000bu; /* delay slot */
    hss_GamExecStart(c, 0x02702b0eu);
    goto L_0270eaa2;
L_0270eaa0: /* 6cb7 */
    r[7] = 0x0000000bu;
L_0270eaa2: /* 1f1d */
    r[4] = 0x00000000u; /* delay slot */
    goto L_0270eadc;
L_0270eaa4: /* 6c04 */
    r[4] = 0x00000000u;
L_0270eaa6: /* 5004 */
    r[4] = hss_load32(c->sp + 0x00000000u);
L_0270eaa8: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270eaaa: /* 0d03 */
    condition = hss_condition(c, 6);
    hss_sub(c, r[2], 0x00000000u); /* delay slot */
    if (condition) { goto L_0270eab0; }
    goto L_0270eaae;
L_0270eaac: /* 6802 */
    hss_sub(c, r[2], 0x00000000u);
L_0270eaae: /* 0a0f */
    condition = hss_condition(c, 5);
    if (condition) { goto L_0270eacc; }
L_0270eab0: /* 6cf6 */
    r[6] = 0x0000000fu;
L_0270eab2: /* 1d74 */
    hss_push(c, 0x0270eabau);
    r[7] = r[0]; /* delay slot */
    hss_GdsRunLkGcs(c, 0x0270eb9eu);
    goto L_0270eaba;
L_0270eab8: /* 2e07 */
    r[7] = r[0];
L_0270eaba: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271cdc0u);
L_0270eac0: /* 1d0f */
    hss_push(c, 0x0270eac8u);
    r[7] = r[0]; /* delay slot */
    hss_GdsAddToSpace(c, 0x0270eae2u);
    goto L_0270eac8;
L_0270eac6: /* 2e07 */
    r[7] = r[0];
L_0270eac8: /* a944 */
    r[4] = (int)(short)r[4];
L_0270eaca: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_0270eacc: /* 5005 */
    r[5] = hss_load32(c->sp + 0x00000000u);
L_0270eace: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_0270ead0: /* 0b06 */
    condition = hss_condition(c, 5);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0270eadc; }
    goto L_0270ead4;
L_0270ead2: /* 6c04 */
    r[4] = 0x00000000u;
L_0270ead4: /* 6bf5 */
    hss_sub(c, r[5], 0xffffffffu);
L_0270ead6: /* 1903 */
    condition = hss_condition(c, 12);
    r[4] = 0x00000004u; /* delay slot */
    if (condition) { goto L_0270eadc; }
    goto L_0270eada;
L_0270ead8: /* 6c44 */
    r[4] = 0x00000004u;
L_0270eada: /* 6c34 */
    r[4] = 0x00000003u;
L_0270eadc: /* 8001 */
    c->sp += 4;
L_0270eade: /* 0243 */
    hss_popn(c, 3);
L_0270eae0: /* 0640 */
    c->sp += 4;
    return;
    hss_GdsAddToSpace(c, 0x0270eae2u); return;
}

/* C33 0x0270eae2: GdsAddToSpace. ABI state preserved. */
void hss_GdsAddToSpace(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270eae2u: goto L_0270eae2;
    default: hss_fault(entry); return;
    }
L_0270eae2: /* 2e68 */
    r[8] = r[6];
L_0270eae4: /* 6807 */
    hss_sub(c, r[7], 0x00000000u);
L_0270eae6: /* 195b */
    condition = hss_condition(c, 12);
    r[4] = 0xfffffffdu; /* delay slot */
    if (condition) { goto L_0270eb9c; }
    goto L_0270eaea;
L_0270eae8: /* 6fd4 */
    r[4] = 0xfffffffdu;
L_0270eaea: /* 2484 */
    r[4] = hss_load8(r[8] + 0x00000008u);
L_0270eaee: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270eaf0: /* 1a29 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0270eb42; }
L_0270eaf2: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_0270eaf8: /* 2e54 */
    r[4] = r[5];
L_0270eafa: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_0270eafc: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270eafe: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_0270eb00: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270eb02: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270eb04: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_0270eb0a: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270eb0c: /* 2845 */
    r[5] = (int)(short)hss_load16(r[4] + 0x00000038u);
L_0270eb10: /* 2474 */
    r[4] = hss_load8(r[7] + 0x00000007u);
L_0270eb14: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_0270eb16: /* 0d43 */
    condition = hss_condition(c, 6);
    r[4] = 0xfffffffeu; /* delay slot */
    if (condition) { goto L_0270eb9c; }
    goto L_0270eb1a;
L_0270eb18: /* 6fe4 */
    r[4] = 0xfffffffeu;
L_0270eb1a: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_0270eb20: /* 2e54 */
    r[4] = r[5];
L_0270eb22: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_0270eb24: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270eb26: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_0270eb28: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270eb2a: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270eb2c: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_0270eb32: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270eb34: /* 2476 */
    r[6] = hss_load8(r[7] + 0x00000007u);
L_0270eb38: /* 2c45 */
    r[5] = hss_load16(r[4] + 0x00000038u);
L_0270eb3c: /* 2665 */
    r[5] = hss_sub(c, r[5], r[6]);
L_0270eb3e: /* 3845 */
    hss_store16(r[4] + 0x00000038u, r[5]);
L_0270eb42: /* 6c06 */
    r[6] = 0x00000000u;
L_0270eb44: /* 2884 */
    r[4] = (int)(short)hss_load16(r[8] + 0x00000006u);
L_0270eb48: /* 2a46 */
    hss_sub(c, r[6], r[4]);
L_0270eb4a: /* 0b29 */
    condition = hss_condition(c, 5);
    r[4] = 0xffffffffu; /* delay slot */
    if (condition) { goto L_0270eb9c; }
    goto L_0270eb4e;
L_0270eb4c: /* 6ff4 */
    r[4] = 0xffffffffu;
L_0270eb4e: /* 3084 */
    r[4] = hss_load32(r[8] + 0x0000000cu);
L_0270eb52: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_0270eb54: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270eb56: /* 1911 */
    condition = hss_condition(c, 12);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_0270eb78; }
    goto L_0270eb5a;
L_0270eb58: /* 2e64 */
    r[4] = r[6];
L_0270eb5a: /* 2889 */
    r[9] = (int)(short)hss_load16(r[8] + 0x00000006u);
L_0270eb5e: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270eb60: /* a946 */
    r[6] = (int)(short)r[4];
L_0270eb62: /* 2a96 */
    hss_sub(c, r[6], r[9]);
L_0270eb64: /* 0b1b */
    condition = hss_condition(c, 5);
    r[5] = r[6]; /* delay slot */
    if (condition) { goto L_0270eb9a; }
    goto L_0270eb68;
L_0270eb66: /* 2e65 */
    r[5] = r[6];
L_0270eb68: /* 3084 */
    r[4] = hss_load32(r[8] + 0x0000000cu);
L_0270eb6c: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_0270eb6e: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270eb70: /* 3054 */
    r[4] = hss_load32(r[5] + 0x00000000u);
L_0270eb72: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270eb74: /* 1bf5 */
    condition = hss_condition(c, 13);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_0270eb5e; }
    goto L_0270eb78;
L_0270eb76: /* 2e64 */
    r[4] = r[6];
L_0270eb78: /* 2884 */
    r[4] = (int)(short)hss_load16(r[8] + 0x00000006u);
L_0270eb7c: /* 2a46 */
    hss_sub(c, r[6], r[4]);
L_0270eb7e: /* 0b0e */
    condition = hss_condition(c, 5);
    r[5] = r[6]; /* delay slot */
    if (condition) { goto L_0270eb9a; }
    goto L_0270eb82;
L_0270eb80: /* 2e65 */
    r[5] = r[6];
L_0270eb82: /* 3084 */
    r[4] = hss_load32(r[8] + 0x0000000cu);
L_0270eb86: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_0270eb88: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270eb8a: /* 3c57 */
    hss_store32(r[5] + 0x00000000u, r[7]);
L_0270eb8c: /* 2c84 */
    r[4] = hss_load16(r[8] + 0x00000004u);
L_0270eb90: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270eb92: /* 3884 */
    hss_store16(r[8] + 0x00000004u, r[4]);
L_0270eb96: /* 1f03 */
    r[4] = r[6]; /* delay slot */
    goto L_0270eb9c;
L_0270eb98: /* 2e64 */
    r[4] = r[6];
L_0270eb9a: /* 6ff4 */
    r[4] = 0xffffffffu;
L_0270eb9c: /* 0640 */
    c->sp += 4;
    return;
    hss_GdsRunLkGcs(c, 0x0270eb9eu); return;
}

/* C33 0x0270eb9e: GdsRunLkGcs. ABI state preserved. */
void hss_GdsRunLkGcs(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270eb9eu: goto L_0270eb9e;
    default: hss_fault(entry); return;
    }
L_0270eb9e: /* 0202 */
    hss_pushn(c, 2);
L_0270eba0: /* 2e70 */
    r[0] = r[7];
L_0270eba2: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_0270eba4: /* 1921 */
    condition = hss_condition(c, 12);
    r[2] = (unsigned char)r[6]; /* delay slot */
    if (condition) { goto L_0270ebe6; }
    goto L_0270eba8;
L_0270eba6: /* a562 */
    r[2] = (unsigned char)r[6];
L_0270eba8: /* 1d6d */
    hss_push(c, 0x0270ebb0u);
    r[6] = 0x00000001u; /* delay slot */
    hss_GdsGetPart(c, 0x0270ec86u);
    goto L_0270ebb0;
L_0270ebae: /* 6c16 */
    r[6] = 0x00000001u;
L_0270ebb0: /* 2e41 */
    r[1] = r[4];
L_0270ebb2: /* 6c26 */
    r[6] = 0x00000002u;
L_0270ebb4: /* 1d67 */
    hss_push(c, 0x0270ebbcu);
    r[7] = r[0]; /* delay slot */
    hss_GdsGetPart(c, 0x0270ec86u);
    goto L_0270ebbc;
L_0270ebba: /* 2e07 */
    r[7] = r[0];
L_0270ebbc: /* 2e45 */
    r[5] = r[4];
L_0270ebbe: /* 2414 */
    r[4] = hss_load8(r[1] + 0x00000001u);
L_0270ebc2: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270ebc4: /* 6814 */
    hss_sub(c, r[4], 0x00000001u);
L_0270ebc6: /* 0d10 */
    condition = hss_condition(c, 6);
    hss_sub(c, r[4], 0x00000002u); /* delay slot */
    if (condition) { goto L_0270ebe6; }
    goto L_0270ebca;
L_0270ebc8: /* 6824 */
    hss_sub(c, r[4], 0x00000002u);
L_0270ebca: /* 0907 */
    condition = hss_condition(c, 4);
    hss_sub(c, r[4], 0x00000006u); /* delay slot */
    if (condition) { goto L_0270ebd8; }
    goto L_0270ebce;
L_0270ebcc: /* 6864 */
    hss_sub(c, r[4], 0x00000006u);
L_0270ebce: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_0270ebd0: /* 180b */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270ebe6; }
L_0270ebd2: /* 2c56 */
    r[6] = hss_load16(r[5] + 0x00000008u);
L_0270ebd6: /* 1e04 */
    goto L_0270ebde;
L_0270ebd8: /* 0807 */
    condition = hss_condition(c, 4);
    if (condition) { goto L_0270ebe6; }
L_0270ebda: /* 2c16 */
    r[6] = hss_load16(r[1] + 0x0000001eu);
L_0270ebde: /* 1d96 */
    hss_push(c, 0x0270ebe6u);
    r[7] = r[2]; /* delay slot */
    hss_GamExecStart(c, 0x02702b0eu);
    goto L_0270ebe6;
L_0270ebe4: /* 2e27 */
    r[7] = r[2];
L_0270ebe6: /* 0242 */
    hss_popn(c, 2);
L_0270ebe8: /* 0640 */
    c->sp += 4;
    return;
    hss_GdsSubFromSpace(c, 0x0270ebeau); return;
}

/* C33 0x0270ebea: GdsSubFromSpace. ABI state preserved. */
void hss_GdsSubFromSpace(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270ebeau: goto L_0270ebea;
    default: hss_fault(entry); return;
    }
L_0270ebea: /* 2e69 */
    r[9] = r[6];
L_0270ebec: /* a977 */
    r[7] = (int)(short)r[7];
L_0270ebee: /* 3095 */
    r[5] = hss_load32(r[9] + 0x0000000cu);
L_0270ebf2: /* 2e74 */
    r[4] = r[7];
L_0270ebf4: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270ebf6: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270ebf8: /* 304a */
    r[10] = hss_load32(r[4] + 0x00000000u);
L_0270ebfa: /* 680a */
    hss_sub(c, r[10], 0x00000000u);
L_0270ebfc: /* 1944 */
    condition = hss_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0270ec84; }
    goto L_0270ec00;
L_0270ebfe: /* 6c04 */
    r[4] = 0x00000000u;
L_0270ec00: /* 2894 */
    r[4] = (int)(short)hss_load16(r[9] + 0x00000004u);
L_0270ec04: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270ec06: /* 0f3f */
    condition = hss_condition(c, 7);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0270ec84; }
    goto L_0270ec0a;
L_0270ec08: /* 6c04 */
    r[4] = 0x00000000u;
L_0270ec0a: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_0270ec10: /* 2e54 */
    r[4] = r[5];
L_0270ec12: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_0270ec14: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270ec16: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_0270ec18: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270ec1a: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270ec1c: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_0270ec22: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270ec24: /* 24a5 */
    r[5] = hss_load8(r[10] + 0x00000007u);
L_0270ec28: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x00000038u);
L_0270ec2c: /* 2265 */
    r[5] = hss_add(c, r[5], r[6]);
L_0270ec2e: /* 3845 */
    hss_store16(r[4] + 0x00000038u, r[5]);
L_0270ec32: /* 6808 */
    hss_sub(c, r[8], 0x00000000u);
L_0270ec34: /* 191c */
    condition = hss_condition(c, 12);
    r[5] = r[7]; /* delay slot */
    if (condition) { goto L_0270ec6c; }
    goto L_0270ec38;
L_0270ec36: /* 2e75 */
    r[5] = r[7];
L_0270ec38: /* 2894 */
    r[4] = (int)(short)hss_load16(r[9] + 0x00000004u);
L_0270ec3c: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_0270ec3e: /* 2a47 */
    hss_sub(c, r[7], r[4]);
L_0270ec40: /* 0b12 */
    condition = hss_condition(c, 5);
    r[6] = r[7]; /* delay slot */
    if (condition) { goto L_0270ec64; }
    goto L_0270ec44;
L_0270ec42: /* 2e76 */
    r[6] = r[7];
L_0270ec44: /* 3095 */
    r[5] = hss_load32(r[9] + 0x0000000cu);
L_0270ec48: /* 2e64 */
    r[4] = r[6];
L_0270ec4a: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270ec4c: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270ec4e: /* 3045 */
    r[5] = hss_load32(r[4] + 0x00000004u);
L_0270ec52: /* 3c45 */
    hss_store32(r[4] + 0x00000000u, r[5]);
L_0270ec54: /* 2e64 */
    r[4] = r[6];
L_0270ec56: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270ec58: /* a946 */
    r[6] = (int)(short)r[4];
L_0270ec5a: /* 2894 */
    r[4] = (int)(short)hss_load16(r[9] + 0x00000004u);
L_0270ec5e: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_0270ec60: /* 2a46 */
    hss_sub(c, r[6], r[4]);
L_0270ec62: /* 0cf1 */
    condition = hss_condition(c, 6);
    if (condition) { goto L_0270ec44; }
L_0270ec64: /* 3094 */
    r[4] = hss_load32(r[9] + 0x0000000cu);
L_0270ec68: /* 1f04 */
    r[5] = r[6]; /* delay slot */
    goto L_0270ec70;
L_0270ec6a: /* 2e65 */
    r[5] = r[6];
L_0270ec6c: /* 3094 */
    r[4] = hss_load32(r[9] + 0x0000000cu);
L_0270ec70: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_0270ec72: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270ec74: /* 6c04 */
    r[4] = 0x00000000u;
L_0270ec76: /* 3c54 */
    hss_store32(r[5] + 0x00000000u, r[4]);
L_0270ec78: /* 2c94 */
    r[4] = hss_load16(r[9] + 0x00000004u);
L_0270ec7c: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_0270ec7e: /* 3894 */
    hss_store16(r[9] + 0x00000004u, r[4]);
L_0270ec82: /* 2ea4 */
    r[4] = r[10];
L_0270ec84: /* 0640 */
    c->sp += 4;
    return;
    hss_GdsGetPart(c, 0x0270ec86u); return;
}

/* C33 0x0270ec86: GdsGetPart. ABI state preserved. */
void hss_GdsGetPart(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270ec86u: goto L_0270ec86;
    case 0x0270eca0u: goto L_0270eca0;
    case 0x0270eca4u: goto L_0270eca4;
    case 0x0270ecb0u: goto L_0270ecb0;
    case 0x0270ecceu: goto L_0270ecce;
    case 0x0270ecf6u: goto L_0270ecf6;
    default: hss_fault(entry); return;
    }
L_0270ec86: /* 6807 */
    hss_sub(c, r[7], 0x00000000u);
L_0270ec88: /* 1950 */
    condition = hss_condition(c, 12);
    r[4] = (unsigned char)r[6]; /* delay slot */
    if (condition) { goto L_0270ed28; }
    goto L_0270ec8c;
L_0270ec8a: /* a564 */
    r[4] = (unsigned char)r[6];
L_0270ec8c: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_0270ec8e: /* 6844 */
    hss_sub(c, r[4], 0x00000004u);
L_0270ec90: /* 114c */
    condition = hss_condition(c, 8);
    r[4] = r[4] << 2; hss_nz(c, r[4]); /* delay slot */
    if (condition) { goto L_0270ed28; }
    goto L_0270ec94;
L_0270ec92: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270ec94: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271be04u);
L_0270ec9a: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270ec9c: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_0270ec9e: /* 0684 */
    target = r[4] & 0x0ffffffeu;
    switch (target) {
    case 0x0270ec86u: goto L_0270ec86;
    case 0x0270eca0u: goto L_0270eca0;
    case 0x0270eca4u: goto L_0270eca4;
    case 0x0270ecb0u: goto L_0270ecb0;
    case 0x0270ecceu: goto L_0270ecce;
    case 0x0270ecf6u: goto L_0270ecf6;
    default: hss_dispatch(c, target); return;
    }
L_0270eca0: /* 1f45 */
    r[4] = r[7]; /* delay slot */
    goto L_0270ed2a;
L_0270eca2: /* 2e74 */
    r[4] = r[7];
L_0270eca4: /* a877 */
    c->psr = (c->psr & ~2u) | ((hss_load8(r[7] + 0x00000006u) & 128) ? 0 : 2);
L_0270eca8: /* 1940 */
    condition = hss_condition(c, 12);
    r[4] = r[7]; /* delay slot */
    if (condition) { goto L_0270ed28; }
    goto L_0270ecac;
L_0270ecaa: /* 2e74 */
    r[4] = r[7];
L_0270ecac: /* 6244 */
    r[4] = hss_add(c, r[4], 0x00000024u);
L_0270ecae: /* 1e3e */
    goto L_0270ed2a;
L_0270ecb0: /* 2476 */
    r[6] = hss_load8(r[7] + 0x00000006u);
L_0270ecb4: /* 2e64 */
    r[4] = r[6];
L_0270ecb6: /* 7004 */
    r[4] = r[4] & 0x00000040u; hss_nz(c, r[4]);
L_0270ecba: /* 1937 */
    condition = hss_condition(c, 12);
    r[5] = r[7]; /* delay slot */
    if (condition) { goto L_0270ed28; }
    goto L_0270ecbe;
L_0270ecbc: /* 2e75 */
    r[5] = r[7];
L_0270ecbe: /* 6245 */
    r[5] = hss_add(c, r[5], 0x00000024u);
L_0270ecc0: /* 2e64 */
    r[4] = r[6];
L_0270ecc2: /* 7004 */
    r[4] = r[4] & 0x00000080u; hss_nz(c, r[4]);
L_0270ecc6: /* 1932 */
    condition = hss_condition(c, 12);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_0270ed2a; }
    goto L_0270ecca;
L_0270ecc8: /* 2e54 */
    r[4] = r[5];
L_0270ecca: /* 1f2d */
    r[5] = hss_add(c, r[5], 0x0000000cu); /* delay slot */
    goto L_0270ed24;
L_0270eccc: /* 60c5 */
    r[5] = hss_add(c, r[5], 0x0000000cu);
L_0270ecce: /* 2476 */
    r[6] = hss_load8(r[7] + 0x00000006u);
L_0270ecd2: /* 2e64 */
    r[4] = r[6];
L_0270ecd4: /* 7204 */
    r[4] = r[4] & 0x00000020u; hss_nz(c, r[4]);
L_0270ecd8: /* 1928 */
    condition = hss_condition(c, 12);
    r[5] = r[7]; /* delay slot */
    if (condition) { goto L_0270ed28; }
    goto L_0270ecdc;
L_0270ecda: /* 2e75 */
    r[5] = r[7];
L_0270ecdc: /* 6245 */
    r[5] = hss_add(c, r[5], 0x00000024u);
L_0270ecde: /* 2e64 */
    r[4] = r[6];
L_0270ece0: /* 7004 */
    r[4] = r[4] & 0x00000080u; hss_nz(c, r[4]);
L_0270ece4: /* 1802 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270ece8; }
L_0270ece6: /* 60c5 */
    r[5] = hss_add(c, r[5], 0x0000000cu);
L_0270ece8: /* a876 */
    c->psr = (c->psr & ~2u) | ((hss_load8(r[7] + 0x00000006u) & 64) ? 0 : 2);
L_0270ecec: /* 191f */
    condition = hss_condition(c, 12);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_0270ed2a; }
    goto L_0270ecf0;
L_0270ecee: /* 2e54 */
    r[4] = r[5];
L_0270ecf0: /* 6245 */
    r[5] = hss_add(c, r[5], 0x00000024u);
L_0270ecf2: /* 1f1c */
    r[4] = r[5]; /* delay slot */
    goto L_0270ed2a;
L_0270ecf4: /* 2e54 */
    r[4] = r[5];
L_0270ecf6: /* 2476 */
    r[6] = hss_load8(r[7] + 0x00000006u);
L_0270ecfa: /* 2e64 */
    r[4] = r[6];
L_0270ecfc: /* 7104 */
    r[4] = r[4] & 0x00000010u; hss_nz(c, r[4]);
L_0270ecfe: /* 1915 */
    condition = hss_condition(c, 12);
    r[5] = r[7]; /* delay slot */
    if (condition) { goto L_0270ed28; }
    goto L_0270ed02;
L_0270ed00: /* 2e75 */
    r[5] = r[7];
L_0270ed02: /* 6245 */
    r[5] = hss_add(c, r[5], 0x00000024u);
L_0270ed04: /* 2e64 */
    r[4] = r[6];
L_0270ed06: /* 7004 */
    r[4] = r[4] & 0x00000080u; hss_nz(c, r[4]);
L_0270ed0a: /* 1802 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270ed0e; }
L_0270ed0c: /* 60c5 */
    r[5] = hss_add(c, r[5], 0x0000000cu);
L_0270ed0e: /* a876 */
    c->psr = (c->psr & ~2u) | ((hss_load8(r[7] + 0x00000006u) & 64) ? 0 : 2);
L_0270ed12: /* 1802 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270ed16; }
L_0270ed14: /* 6245 */
    r[5] = hss_add(c, r[5], 0x00000024u);
L_0270ed16: /* a875 */
    c->psr = (c->psr & ~2u) | ((hss_load8(r[7] + 0x00000006u) & 32) ? 0 : 2);
L_0270ed1a: /* 1805 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270ed24; }
L_0270ed1c: /* 2474 */
    r[4] = hss_load8(r[7] + 0x00000005u);
L_0270ed20: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270ed22: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270ed24: /* 1f03 */
    r[4] = r[5]; /* delay slot */
    goto L_0270ed2a;
L_0270ed26: /* 2e54 */
    r[4] = r[5];
L_0270ed28: /* 6c04 */
    r[4] = 0x00000000u;
L_0270ed2a: /* 0640 */
    c->sp += 4;
    return;
    hss_0270ed2c(c, 0x0270ed2cu); return;
}

/* C33 0x0270ed2c: unidentified routine. ABI state preserved. */
void hss_0270ed2c(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270ed2cu: goto L_0270ed2c;
    default: hss_fault(entry); return;
    }
L_0270ed2c: /* ad66 */
    r[6] = (unsigned short)r[6];
L_0270ed2e: /* 6c08 */
    r[8] = 0x00008000u;
L_0270ed32: /* 6c07 */
    r[7] = 0x00000000u;
L_0270ed34: /* 22fa */
    r[10] = hss_add(c, r[15], 0x0271c3e4u);
L_0270ed3a: /* 22f9 */
    r[9] = hss_add(c, r[15], 0x0271cd80u);
L_0270ed40: /* 2e64 */
    r[4] = r[6];
L_0270ed42: /* 3284 */
    r[4] = r[4] & r[8]; hss_nz(c, r[4]);
L_0270ed44: /* 190d */
    condition = hss_condition(c, 12);
    r[4] = r[7]; /* delay slot */
    if (condition) { goto L_0270ed5e; }
    goto L_0270ed48;
L_0270ed46: /* 2e74 */
    r[4] = r[7];
L_0270ed48: /* 22a4 */
    r[4] = hss_add(c, r[4], r[10]);
L_0270ed4a: /* 2045 */
    r[5] = (int)(signed char)hss_load8(r[4] + 0x00000000u);
L_0270ed4c: /* 2e54 */
    r[4] = r[5];
L_0270ed4e: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270ed50: /* 2294 */
    r[4] = hss_add(c, r[4], r[9]);
L_0270ed52: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_0270ed54: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270ed56: /* 1b04 */
    condition = hss_condition(c, 13);
    r[4] = r[7]; /* delay slot */
    if (condition) { goto L_0270ed5e; }
    goto L_0270ed5a;
L_0270ed58: /* 2e74 */
    r[4] = r[7];
L_0270ed5a: /* 1f08 */
    r[4] = r[5]; /* delay slot */
    goto L_0270ed6a;
L_0270ed5c: /* 2e54 */
    r[4] = r[5];
L_0270ed5e: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270ed60: /* a147 */
    r[7] = (int)(signed char)r[4];
L_0270ed62: /* 68b7 */
    hss_sub(c, r[7], 0x0000000bu);
L_0270ed64: /* 0fee */
    condition = hss_condition(c, 7);
    r[8] = r[8] >> 1; hss_nz(c, r[8]); /* delay slot */
    if (condition) { goto L_0270ed40; }
    goto L_0270ed68;
L_0270ed66: /* 8818 */
    r[8] = r[8] >> 1; hss_nz(c, r[8]);
L_0270ed68: /* 6ff4 */
    r[4] = 0xffffffffu;
L_0270ed6a: /* 0640 */
    c->sp += 4;
    return;
    hss_GdsChkWearCondition(c, 0x0270ed6cu); return;
}

/* C33 0x0270ed6c: GdsChkWearCondition. ABI state preserved. */
void hss_GdsChkWearCondition(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270ed6cu: goto L_0270ed6c;
    default: hss_fault(entry); return;
    }
L_0270ed6c: /* 0202 */
    hss_pushn(c, 2);
L_0270ed6e: /* 2e70 */
    r[0] = r[7];
L_0270ed70: /* a561 */
    r[1] = (unsigned char)r[6];
L_0270ed72: /* 2e14 */
    r[4] = r[1];
L_0270ed74: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_0270ed76: /* 2214 */
    r[4] = hss_add(c, r[4], r[1]);
L_0270ed78: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_0270ed7a: /* 2214 */
    r[4] = hss_add(c, r[4], r[1]);
L_0270ed7c: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270ed7e: /* 2e41 */
    r[1] = r[4];
L_0270ed80: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d390u);
L_0270ed86: /* 2251 */
    r[1] = hss_add(c, r[1], r[5]);
L_0270ed88: /* 1d7d */
    hss_push(c, 0x0270ed90u);
    r[6] = 0x00000002u; /* delay slot */
    hss_GdsGetPart(c, 0x0270ec86u);
    goto L_0270ed90;
L_0270ed8e: /* 6c26 */
    r[6] = 0x00000002u;
L_0270ed90: /* 2e42 */
    r[2] = r[4];
L_0270ed92: /* 6c16 */
    r[6] = 0x00000001u;
L_0270ed94: /* 1d77 */
    hss_push(c, 0x0270ed9cu);
    r[7] = r[0]; /* delay slot */
    hss_GdsGetPart(c, 0x0270ec86u);
    goto L_0270ed9c;
L_0270ed9a: /* 2e07 */
    r[7] = r[0];
L_0270ed9c: /* 6c06 */
    r[6] = 0x00008000u;
L_0270eda0: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_0270eda2: /* 191b */
    condition = hss_condition(c, 12);
    hss_sub(c, r[2], 0x00000000u); /* delay slot */
    if (condition) { goto L_0270edd8; }
    goto L_0270eda6;
L_0270eda4: /* 6802 */
    hss_sub(c, r[2], 0x00000000u);
L_0270eda6: /* 1919 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[4], 0x00000000u); /* delay slot */
    if (condition) { goto L_0270edd8; }
    goto L_0270edaa;
L_0270eda8: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270edaa: /* 1817 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270edd8; }
L_0270edac: /* a843 */
    c->psr = (c->psr & ~2u) | ((hss_load8(r[4] + 0x00000004u) & 8) ? 0 : 2);
L_0270edb0: /* 1b2b */
    condition = hss_condition(c, 13);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0270ee06; }
    goto L_0270edb4;
L_0270edb2: /* 6c04 */
    r[4] = 0x00000000u;
L_0270edb4: /* 2415 */
    r[5] = hss_load8(r[1] + 0x00000000u);
L_0270edb6: /* 2424 */
    r[4] = hss_load8(r[2] + 0x00000000u);
L_0270edb8: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_0270edba: /* 1526 */
    condition = hss_condition(c, 10);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0270ee06; }
    goto L_0270edbe;
L_0270edbc: /* 6c04 */
    r[4] = 0x00000000u;
L_0270edbe: /* 2c15 */
    r[5] = hss_load16(r[1] + 0x00000010u);
L_0270edc2: /* 2424 */
    r[4] = hss_load8(r[2] + 0x00000001u);
L_0270edc6: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_0270edc8: /* 151f */
    condition = hss_condition(c, 10);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0270ee06; }
    goto L_0270edcc;
L_0270edca: /* 6c04 */
    r[4] = 0x00000000u;
L_0270edcc: /* 2c15 */
    r[5] = hss_load16(r[1] + 0x00000016u);
L_0270edd0: /* 2424 */
    r[4] = hss_load8(r[2] + 0x00000002u);
L_0270edd4: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_0270edd6: /* 1203 */
    condition = hss_condition(c, 9);
    if (condition) { goto L_0270eddc; }
L_0270edd8: /* 1f17 */
    r[4] = 0x00000000u; /* delay slot */
    goto L_0270ee06;
L_0270edda: /* 6c04 */
    r[4] = 0x00000000u;
L_0270eddc: /* 2c24 */
    r[4] = hss_load16(r[2] + 0x00000006u);
L_0270ede0: /* 7014 */
    r[4] = r[4] & 0x00000001u; hss_nz(c, r[4]);
L_0270ede2: /* 1912 */
    condition = hss_condition(c, 12);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_0270ee06; }
    goto L_0270ede6;
L_0270ede4: /* 6c14 */
    r[4] = 0x00000001u;
L_0270ede6: /* 2414 */
    r[4] = hss_load8(r[1] + 0x00000001u);
L_0270edea: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_0270edec: /* 2e45 */
    r[5] = r[4];
L_0270edee: /* 71f5 */
    r[5] = r[5] & 0x0000001fu; hss_nz(c, r[5]);
L_0270edf0: /* 6885 */
    hss_sub(c, r[5], 0x00000008u);
L_0270edf2: /* 0e04 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_0270edfa; }
L_0270edf4: /* 9086 */
    r[6] = (int)r[6] >> 8; hss_nz(c, r[6]);
L_0270edf6: /* 1ffd */
    r[5] = hss_sub(c, r[5], 0x00000008u); /* delay slot */
    goto L_0270edf0;
L_0270edf8: /* 6485 */
    r[5] = hss_sub(c, r[5], 0x00000008u);
L_0270edfa: /* 9156 */
    r[6] = (int)r[6] >> hss_shift_count(r[5]); hss_nz(c, r[6]);
L_0270edfc: /* 2e64 */
    r[4] = r[6];
L_0270edfe: /* ad46 */
    r[6] = (unsigned short)r[4];
L_0270ee00: /* 2c24 */
    r[4] = hss_load16(r[2] + 0x00000006u);
L_0270ee04: /* 3264 */
    r[4] = r[4] & r[6]; hss_nz(c, r[4]);
L_0270ee06: /* 0242 */
    hss_popn(c, 2);
L_0270ee08: /* 0640 */
    c->sp += 4;
    return;
    hss_GdsPullOn(c, 0x0270ee0au); return;
}

/* C33 0x0270ee0a: GdsPullOn. ABI state preserved. */
void hss_GdsPullOn(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270ee0au: goto L_0270ee0a;
    default: hss_fault(entry); return;
    }
L_0270ee0a: /* 0203 */
    hss_pushn(c, 3);
L_0270ee0c: /* 2e81 */
    r[1] = r[8];
L_0270ee0e: /* a170 */
    r[0] = (int)(signed char)r[7];
L_0270ee10: /* 2e04 */
    r[4] = r[0];
L_0270ee12: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270ee14: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271cd80u);
L_0270ee1a: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270ee1c: /* 3042 */
    r[2] = hss_load32(r[4] + 0x00000000u);
L_0270ee1e: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_0270ee20: /* 1b04 */
    condition = hss_condition(c, 13);
    r[3] = (unsigned char)r[6]; /* delay slot */
    if (condition) { goto L_0270ee28; }
    goto L_0270ee24;
L_0270ee22: /* a563 */
    r[3] = (unsigned char)r[6];
L_0270ee24: /* 1f20 */
    r[4] = r[1]; /* delay slot */
    goto L_0270ee64;
L_0270ee26: /* 2e14 */
    r[4] = r[1];
L_0270ee28: /* 68a0 */
    hss_sub(c, r[0], 0x0000000au);
L_0270ee2a: /* 1909 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[2], 0x00000000u); /* delay slot */
    if (condition) { goto L_0270ee3c; }
    goto L_0270ee2e;
L_0270ee2c: /* 6802 */
    hss_sub(c, r[2], 0x00000000u);
L_0270ee2e: /* 1907 */
    condition = hss_condition(c, 12);
    r[6] = r[3]; /* delay slot */
    if (condition) { goto L_0270ee3c; }
    goto L_0270ee32;
L_0270ee30: /* 2e36 */
    r[6] = r[3];
L_0270ee32: /* 2e07 */
    r[7] = r[0];
L_0270ee34: /* 1d18 */
    hss_push(c, 0x0270ee3cu);
    r[8] = r[2]; /* delay slot */
    hss_GdsPullOff(c, 0x0270ee68u);
    goto L_0270ee3c;
L_0270ee3a: /* 2e28 */
    r[8] = r[2];
L_0270ee3c: /* 2e04 */
    r[4] = r[0];
L_0270ee3e: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270ee40: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271cd80u);
L_0270ee46: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270ee48: /* 3c41 */
    hss_store32(r[4] + 0x00000000u, r[1]);
L_0270ee4a: /* 2e36 */
    r[6] = r[3];
L_0270ee4c: /* 6c17 */
    r[7] = 0x00000001u;
L_0270ee4e: /* a508 */
    r[8] = (unsigned char)r[0];
L_0270ee50: /* 1d2a */
    hss_push(c, 0x0270ee58u);
    r[9] = r[1]; /* delay slot */
    hss_GdsMakeUse(c, 0x0270eea8u);
    goto L_0270ee58;
L_0270ee56: /* 2e19 */
    r[9] = r[1];
L_0270ee58: /* 6cb6 */
    r[6] = 0x0000000bu;
L_0270ee5a: /* 1da0 */
    hss_push(c, 0x0270ee62u);
    r[7] = r[1]; /* delay slot */
    hss_GdsRunLkGcs(c, 0x0270eb9eu);
    goto L_0270ee62;
L_0270ee60: /* 2e17 */
    r[7] = r[1];
L_0270ee62: /* 2e24 */
    r[4] = r[2];
L_0270ee64: /* 0243 */
    hss_popn(c, 3);
L_0270ee66: /* 0640 */
    c->sp += 4;
    return;
    hss_GdsPullOff(c, 0x0270ee68u); return;
}

/* C33 0x0270ee68: GdsPullOff. ABI state preserved. */
void hss_GdsPullOff(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270ee68u: goto L_0270ee68;
    default: hss_fault(entry); return;
    }
L_0270ee68: /* 0201 */
    hss_pushn(c, 1);
L_0270ee6a: /* 2e80 */
    r[0] = r[8];
L_0270ee6c: /* a178 */
    r[8] = (int)(signed char)r[7];
L_0270ee6e: /* 2e84 */
    r[4] = r[8];
L_0270ee70: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270ee72: /* 2e45 */
    r[5] = r[4];
L_0270ee74: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271cd80u);
L_0270ee7a: /* 2275 */
    r[5] = hss_add(c, r[5], r[7]);
L_0270ee7c: /* 3051 */
    r[1] = hss_load32(r[5] + 0x00000000u);
L_0270ee7e: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_0270ee80: /* 1911 */
    condition = hss_condition(c, 12);
    r[6] = (unsigned char)r[6]; /* delay slot */
    if (condition) { goto L_0270eea2; }
    goto L_0270ee84;
L_0270ee82: /* a566 */
    r[6] = (unsigned char)r[6];
L_0270ee84: /* 6c04 */
    r[4] = 0x00000000u;
L_0270ee86: /* 3c54 */
    hss_store32(r[5] + 0x00000000u, r[4]);
L_0270ee88: /* 6c17 */
    r[7] = 0x00000001u;
L_0270ee8a: /* a588 */
    r[8] = (unsigned char)r[8];
L_0270ee8c: /* 1d5a */
    hss_push(c, 0x0270ee94u);
    r[9] = r[0]; /* delay slot */
    hss_GdsMakeUnUse(c, 0x0270ef44u);
    goto L_0270ee94;
L_0270ee92: /* 2e09 */
    r[9] = r[0];
L_0270ee94: /* 6cc6 */
    r[6] = 0x0000000cu;
L_0270ee96: /* 1d82 */
    hss_push(c, 0x0270ee9eu);
    r[7] = r[0]; /* delay slot */
    hss_GdsRunLkGcs(c, 0x0270eb9eu);
    goto L_0270ee9e;
L_0270ee9c: /* 2e07 */
    r[7] = r[0];
L_0270ee9e: /* 1f03 */
    r[4] = r[1]; /* delay slot */
    goto L_0270eea4;
L_0270eea0: /* 2e14 */
    r[4] = r[1];
L_0270eea2: /* 6c04 */
    r[4] = 0x00000000u;
L_0270eea4: /* 0241 */
    hss_popn(c, 1);
L_0270eea6: /* 0640 */
    c->sp += 4;
    return;
    hss_GdsMakeUse(c, 0x0270eea8u); return;
}

/* C33 0x0270eea8: GdsMakeUse. ABI state preserved. */
void hss_GdsMakeUse(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270eea8u: goto L_0270eea8;
    default: hss_fault(entry); return;
    }
L_0270eea8: /* 0203 */
    hss_pushn(c, 3);
L_0270eeaa: /* 8401 */
    c->sp -= 4;
L_0270eeac: /* 2e92 */
    r[2] = r[9];
L_0270eeae: /* a560 */
    r[0] = (unsigned char)r[6];
L_0270eeb0: /* a571 */
    r[1] = (unsigned char)r[7];
L_0270eeb2: /* a583 */
    r[3] = (unsigned char)r[8];
L_0270eeb4: /* 6c26 */
    r[6] = 0x00000002u;
L_0270eeb6: /* 1de6 */
    hss_push(c, 0x0270eebeu);
    r[7] = r[2]; /* delay slot */
    hss_GdsGetPart(c, 0x0270ec86u);
    goto L_0270eebe;
L_0270eebc: /* 2e27 */
    r[7] = r[2];
L_0270eebe: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_0270eec0: /* 6811 */
    hss_sub(c, r[1], 0x00000001u);
L_0270eec2: /* 1b0d */
    condition = hss_condition(c, 13);
    hss_sub(c, r[1], 0x00000002u); /* delay slot */
    if (condition) { goto L_0270eedc; }
    goto L_0270eec6;
L_0270eec4: /* 6821 */
    hss_sub(c, r[1], 0x00000002u);
L_0270eec6: /* 2e04 */
    r[4] = r[0];
L_0270eec8: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_0270eeca: /* 2204 */
    r[4] = hss_add(c, r[4], r[0]);
L_0270eecc: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_0270eece: /* 2204 */
    r[4] = hss_add(c, r[4], r[0]);
L_0270eed0: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270eed2: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_0270eed8: /* 1f0d */
    r[8] = r[4]; /* delay slot */
    goto L_0270eef2;
L_0270eeda: /* 2e48 */
    r[8] = r[4];
L_0270eedc: /* 1b31 */
    condition = hss_condition(c, 13);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0270ef3e; }
    goto L_0270eee0;
L_0270eede: /* 2e04 */
    r[4] = r[0];
L_0270eee0: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_0270eee2: /* 2204 */
    r[4] = hss_add(c, r[4], r[0]);
L_0270eee4: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_0270eee6: /* 2204 */
    r[4] = hss_add(c, r[4], r[0]);
L_0270eee8: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270eeea: /* 2e48 */
    r[8] = r[4];
L_0270eeec: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_0270eef2: /* 2424 */
    r[4] = hss_load8(r[2] + 0x00000001u);
L_0270eef6: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270eef8: /* 6824 */
    hss_sub(c, r[4], 0x00000002u);
L_0270eefa: /* 1916 */
    condition = hss_condition(c, 12);
    r[8] = hss_add(c, r[8], r[5]); /* delay slot */
    if (condition) { goto L_0270ef26; }
    goto L_0270eefe;
L_0270eefc: /* 2258 */
    r[8] = hss_add(c, r[8], r[5]);
L_0270eefe: /* 6824 */
    hss_sub(c, r[4], 0x00000002u);
L_0270ef00: /* 0906 */
    condition = hss_condition(c, 4);
    hss_sub(c, r[4], 0x00000003u); /* delay slot */
    if (condition) { goto L_0270ef0c; }
    goto L_0270ef04;
L_0270ef02: /* 6834 */
    hss_sub(c, r[4], 0x00000003u);
L_0270ef04: /* 6814 */
    hss_sub(c, r[4], 0x00000001u);
L_0270ef06: /* 1906 */
    condition = hss_condition(c, 12);
    r[6] = 0x00000001u; /* delay slot */
    if (condition) { goto L_0270ef12; }
    goto L_0270ef0a;
L_0270ef08: /* 6c16 */
    r[6] = 0x00000001u;
L_0270ef0a: /* 1e1a */
    goto L_0270ef3e;
L_0270ef0c: /* 1914 */
    condition = hss_condition(c, 12);
    r[7] = 0x0000000du; /* delay slot */
    if (condition) { goto L_0270ef34; }
    goto L_0270ef10;
L_0270ef0e: /* 6cd7 */
    r[7] = 0x0000000du;
L_0270ef10: /* 1e17 */
    goto L_0270ef3e;
L_0270ef12: /* 2e37 */
    r[7] = r[3];
L_0270ef14: /* 1d64 */
    hss_push(c, 0x0270ef1cu);
    r[9] = r[2]; /* delay slot */
    hss_GdsZhuangBeiUse(c, 0x0270efe0u);
    goto L_0270ef1c;
L_0270ef1a: /* 2e29 */
    r[9] = r[2];
L_0270ef1c: /* 5004 */
    r[4] = hss_load32(c->sp + 0x00000000u);
L_0270ef1e: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x00000008u);
L_0270ef22: /* 1f0b */
    r[7] = 0x0000000bu; /* delay slot */
    goto L_0270ef38;
L_0270ef24: /* 6cb7 */
    r[7] = 0x0000000bu;
L_0270ef26: /* 6c16 */
    r[6] = 0x00000001u;
L_0270ef28: /* 2e87 */
    r[7] = r[8];
L_0270ef2a: /* 1d1c */
    hss_push(c, 0x0270ef32u);
    r[8] = r[2]; /* delay slot */
    hss_GdsYaoPinUse(c, 0x0270f166u);
    goto L_0270ef32;
L_0270ef30: /* 2e28 */
    r[8] = r[2];
L_0270ef32: /* 1e06 */
    goto L_0270ef3e;
L_0270ef34: /* 2c26 */
    r[6] = hss_load16(r[2] + 0x0000001eu);
L_0270ef38: /* 1ce9 */
    hss_push(c, 0x0270ef3eu);
    hss_GamExecStart(c, 0x02702b0eu);
L_0270ef3e: /* 8001 */
    c->sp += 4;
L_0270ef40: /* 0243 */
    hss_popn(c, 3);
L_0270ef42: /* 0640 */
    c->sp += 4;
    return;
    hss_GdsMakeUnUse(c, 0x0270ef44u); return;
}

/* C33 0x0270ef44: GdsMakeUnUse. ABI state preserved. */
void hss_GdsMakeUnUse(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270ef44u: goto L_0270ef44;
    default: hss_fault(entry); return;
    }
L_0270ef44: /* 0203 */
    hss_pushn(c, 3);
L_0270ef46: /* 8401 */
    c->sp -= 4;
L_0270ef48: /* 2e92 */
    r[2] = r[9];
L_0270ef4a: /* a560 */
    r[0] = (unsigned char)r[6];
L_0270ef4c: /* a571 */
    r[1] = (unsigned char)r[7];
L_0270ef4e: /* a583 */
    r[3] = (unsigned char)r[8];
L_0270ef50: /* 6c26 */
    r[6] = 0x00000002u;
L_0270ef52: /* 1d98 */
    hss_push(c, 0x0270ef5au);
    r[7] = r[2]; /* delay slot */
    hss_GdsGetPart(c, 0x0270ec86u);
    goto L_0270ef5a;
L_0270ef58: /* 2e27 */
    r[7] = r[2];
L_0270ef5a: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_0270ef5c: /* 6811 */
    hss_sub(c, r[1], 0x00000001u);
L_0270ef5e: /* 1b0d */
    condition = hss_condition(c, 13);
    hss_sub(c, r[1], 0x00000002u); /* delay slot */
    if (condition) { goto L_0270ef78; }
    goto L_0270ef62;
L_0270ef60: /* 6821 */
    hss_sub(c, r[1], 0x00000002u);
L_0270ef62: /* 2e04 */
    r[4] = r[0];
L_0270ef64: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_0270ef66: /* 2204 */
    r[4] = hss_add(c, r[4], r[0]);
L_0270ef68: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_0270ef6a: /* 2204 */
    r[4] = hss_add(c, r[4], r[0]);
L_0270ef6c: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270ef6e: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_0270ef74: /* 1f0d */
    r[8] = r[4]; /* delay slot */
    goto L_0270ef8e;
L_0270ef76: /* 2e48 */
    r[8] = r[4];
L_0270ef78: /* 1b31 */
    condition = hss_condition(c, 13);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0270efda; }
    goto L_0270ef7c;
L_0270ef7a: /* 2e04 */
    r[4] = r[0];
L_0270ef7c: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_0270ef7e: /* 2204 */
    r[4] = hss_add(c, r[4], r[0]);
L_0270ef80: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_0270ef82: /* 2204 */
    r[4] = hss_add(c, r[4], r[0]);
L_0270ef84: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270ef86: /* 2e48 */
    r[8] = r[4];
L_0270ef88: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_0270ef8e: /* 2424 */
    r[4] = hss_load8(r[2] + 0x00000001u);
L_0270ef92: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270ef94: /* 6824 */
    hss_sub(c, r[4], 0x00000002u);
L_0270ef96: /* 1916 */
    condition = hss_condition(c, 12);
    r[8] = hss_add(c, r[8], r[5]); /* delay slot */
    if (condition) { goto L_0270efc2; }
    goto L_0270ef9a;
L_0270ef98: /* 2258 */
    r[8] = hss_add(c, r[8], r[5]);
L_0270ef9a: /* 6824 */
    hss_sub(c, r[4], 0x00000002u);
L_0270ef9c: /* 0906 */
    condition = hss_condition(c, 4);
    hss_sub(c, r[4], 0x00000003u); /* delay slot */
    if (condition) { goto L_0270efa8; }
    goto L_0270efa0;
L_0270ef9e: /* 6834 */
    hss_sub(c, r[4], 0x00000003u);
L_0270efa0: /* 6814 */
    hss_sub(c, r[4], 0x00000001u);
L_0270efa2: /* 1906 */
    condition = hss_condition(c, 12);
    r[6] = 0xffffffffu; /* delay slot */
    if (condition) { goto L_0270efae; }
    goto L_0270efa6;
L_0270efa4: /* 6ff6 */
    r[6] = 0xffffffffu;
L_0270efa6: /* 1e1a */
    goto L_0270efda;
L_0270efa8: /* 1914 */
    condition = hss_condition(c, 12);
    r[7] = 0x00000011u; /* delay slot */
    if (condition) { goto L_0270efd0; }
    goto L_0270efac;
L_0270efaa: /* 6d17 */
    r[7] = 0x00000011u;
L_0270efac: /* 1e17 */
    goto L_0270efda;
L_0270efae: /* 2e37 */
    r[7] = r[3];
L_0270efb0: /* 1d16 */
    hss_push(c, 0x0270efb8u);
    r[9] = r[2]; /* delay slot */
    hss_GdsZhuangBeiUse(c, 0x0270efe0u);
    goto L_0270efb8;
L_0270efb6: /* 2e29 */
    r[9] = r[2];
L_0270efb8: /* 5004 */
    r[4] = hss_load32(c->sp + 0x00000000u);
L_0270efba: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x00000008u);
L_0270efbe: /* 1f0b */
    r[7] = 0x0000000cu; /* delay slot */
    goto L_0270efd4;
L_0270efc0: /* 6cc7 */
    r[7] = 0x0000000cu;
L_0270efc2: /* 6ff6 */
    r[6] = 0xffffffffu;
L_0270efc4: /* 2e87 */
    r[7] = r[8];
L_0270efc6: /* 1dce */
    hss_push(c, 0x0270efceu);
    r[8] = r[2]; /* delay slot */
    hss_GdsYaoPinUse(c, 0x0270f166u);
    goto L_0270efce;
L_0270efcc: /* 2e28 */
    r[8] = r[2];
L_0270efce: /* 1e06 */
    goto L_0270efda;
L_0270efd0: /* 2c26 */
    r[6] = hss_load16(r[2] + 0x0000001eu);
L_0270efd4: /* 1c9b */
    hss_push(c, 0x0270efdau);
    hss_GamExecStart(c, 0x02702b0eu);
L_0270efda: /* 8001 */
    c->sp += 4;
L_0270efdc: /* 0243 */
    hss_popn(c, 3);
L_0270efde: /* 0640 */
    c->sp += 4;
    return;
    hss_GdsZhuangBeiUse(c, 0x0270efe0u); return;
}

/* C33 0x0270efe0: GdsZhuangBeiUse. ABI state preserved. */
void hss_GdsZhuangBeiUse(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270efe0u: goto L_0270efe0;
    case 0x0270f04cu: goto L_0270f04c;
    case 0x0270f05cu: goto L_0270f05c;
    case 0x0270f068u: goto L_0270f068;
    case 0x0270f080u: goto L_0270f080;
    case 0x0270f08cu: goto L_0270f08c;
    case 0x0270f0aau: goto L_0270f0aa;
    case 0x0270f0b8u: goto L_0270f0b8;
    case 0x0270f0d4u: goto L_0270f0d4;
    case 0x0270f0eau: goto L_0270f0ea;
    case 0x0270f108u: goto L_0270f108;
    case 0x0270f11eu: goto L_0270f11e;
    default: hss_fault(entry); return;
    }
L_0270efe0: /* 0203 */
    hss_pushn(c, 3);
L_0270efe2: /* 8405 */
    c->sp -= 20;
L_0270efe4: /* 5c18 */
    hss_store32(c->sp + 0x00000004u, r[8]);
L_0270efe6: /* 5c29 */
    hss_store32(c->sp + 0x00000008u, r[9]);
L_0270efe8: /* a577 */
    r[7] = (unsigned char)r[7];
L_0270efea: /* 5c07 */
    hss_store32(c->sp + 0x00000000u, r[7]);
L_0270efec: /* 2e84 */
    r[4] = r[8];
L_0270efee: /* 6184 */
    r[4] = hss_add(c, r[4], 0x00000018u);
L_0270eff0: /* 5c34 */
    hss_store32(c->sp + 0x0000000cu, r[4]);
L_0270eff2: /* 2e80 */
    r[0] = r[8];
L_0270eff4: /* 6180 */
    r[0] = hss_add(c, r[0], 0x00000058u);
L_0270eff8: /* 5c48 */
    hss_store32(c->sp + 0x00000010u, r[8]);
L_0270effa: /* 6809 */
    hss_sub(c, r[9], 0x00000000u);
L_0270effc: /* 19b1 */
    condition = hss_condition(c, 12);
    r[3] = (int)(signed char)r[6]; /* delay slot */
    if (condition) { goto L_0270f160; }
    goto L_0270f002;
L_0270f000: /* a163 */
    r[3] = (int)(signed char)r[6];
L_0270f002: /* 6808 */
    hss_sub(c, r[8], 0x00000000u);
L_0270f004: /* 18ad */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270f160; }
L_0270f008: /* 2894 */
    r[4] = (int)(short)hss_load16(r[9] + 0x0000001cu);
L_0270f00c: /* 73f4 */
    r[4] = r[4] & 0x0000bfffu; hss_nz(c, r[4]);
L_0270f010: /* aa43 */
    hss_multiply(c, r[3], r[4], 2);
L_0270f012: /* a424 */
    r[4] = c->alr;
L_0270f014: /* a941 */
    r[1] = (int)(short)r[4];
L_0270f016: /* 2894 */
    r[4] = (int)(short)hss_load16(r[9] + 0x0000001eu);
L_0270f01a: /* 73f4 */
    r[4] = r[4] & 0x0000bfffu; hss_nz(c, r[4]);
L_0270f01e: /* aa43 */
    hss_multiply(c, r[3], r[4], 2);
L_0270f020: /* a424 */
    r[4] = c->alr;
L_0270f022: /* 6803 */
    hss_sub(c, r[3], 0x00000000u);
L_0270f024: /* 0b08 */
    condition = hss_condition(c, 5);
    r[2] = (int)(short)r[4]; /* delay slot */
    if (condition) { goto L_0270f034; }
    goto L_0270f028;
L_0270f026: /* a942 */
    r[2] = (int)(short)r[4];
L_0270f028: /* 2e36 */
    r[6] = r[3];
L_0270f02a: /* 2e87 */
    r[7] = r[8];
L_0270f02c: /* 1d02 */
    hss_push(c, 0x0270f034u);
    r[8] = r[9]; /* delay slot */
    hss_GdsMakeExtUse(c, 0x0270f234u);
    goto L_0270f034;
L_0270f032: /* 2e98 */
    r[8] = r[9];
L_0270f034: /* 5005 */
    r[5] = hss_load32(c->sp + 0x00000000u);
L_0270f036: /* 68b5 */
    hss_sub(c, r[5], 0x0000000bu);
L_0270f038: /* 1187 */
    condition = hss_condition(c, 8);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_0270f148; }
    goto L_0270f03e;
L_0270f03c: /* 2e54 */
    r[4] = r[5];
L_0270f03e: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270f040: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271be18u);
L_0270f046: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270f048: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_0270f04a: /* 0684 */
    target = r[4] & 0x0ffffffeu;
    switch (target) {
    case 0x0270efe0u: goto L_0270efe0;
    case 0x0270f04cu: goto L_0270f04c;
    case 0x0270f05cu: goto L_0270f05c;
    case 0x0270f068u: goto L_0270f068;
    case 0x0270f080u: goto L_0270f080;
    case 0x0270f08cu: goto L_0270f08c;
    case 0x0270f0aau: goto L_0270f0aa;
    case 0x0270f0b8u: goto L_0270f0b8;
    case 0x0270f0d4u: goto L_0270f0d4;
    case 0x0270f0eau: goto L_0270f0ea;
    case 0x0270f108u: goto L_0270f108;
    case 0x0270f11eu: goto L_0270f11e;
    default: hss_dispatch(c, target); return;
    }
L_0270f04c: /* 2c04 */
    r[4] = hss_load16(r[0] + 0x00000020u);
L_0270f050: /* 2214 */
    r[4] = hss_add(c, r[4], r[1]);
L_0270f052: /* 3804 */
    hss_store16(r[0] + 0x00000020u, r[4]);
L_0270f056: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_0270f058: /* 1f0f */
    r[7] = 0x00000003u; /* delay slot */
    goto L_0270f076;
L_0270f05a: /* 6c37 */
    r[7] = 0x00000003u;
L_0270f05c: /* 2c04 */
    r[4] = hss_load16(r[0] + 0x00000008u);
L_0270f060: /* 2214 */
    r[4] = hss_add(c, r[4], r[1]);
L_0270f062: /* 3804 */
    hss_store16(r[0] + 0x00000008u, r[4]);
L_0270f066: /* 1e71 */
    goto L_0270f148;
L_0270f068: /* 2c04 */
    r[4] = hss_load16(r[0] + 0x00000020u);
L_0270f06c: /* 2214 */
    r[4] = hss_add(c, r[4], r[1]);
L_0270f06e: /* 3804 */
    hss_store16(r[0] + 0x00000020u, r[4]);
L_0270f072: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_0270f074: /* 6c17 */
    r[7] = 0x00000001u;
L_0270f076: /* 1dce */
    hss_push(c, 0x0270f07eu);
    r[8] = r[2]; /* delay slot */
    hss_GamDrvAddOdd(c, 0x02704816u);
    goto L_0270f07e;
L_0270f07c: /* 2e28 */
    r[8] = r[2];
L_0270f07e: /* 1e65 */
    goto L_0270f148;
L_0270f080: /* 2c04 */
    r[4] = hss_load16(r[0] + 0x00000020u);
L_0270f084: /* 2214 */
    r[4] = hss_add(c, r[4], r[1]);
L_0270f086: /* 3804 */
    hss_store16(r[0] + 0x00000020u, r[4]);
L_0270f08a: /* 1e5f */
    goto L_0270f148;
L_0270f08c: /* 6803 */
    hss_sub(c, r[3], 0x00000000u);
L_0270f08e: /* 0e05 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_0270f098; }
L_0270f090: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271cdc0u);
L_0270f096: /* 1e49 */
    goto L_0270f128;
L_0270f098: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cda8u);
L_0270f09e: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270f0a0: /* 1a54 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0270f148; }
L_0270f0a2: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271cdc0u);
L_0270f0a8: /* 1e4d */
    goto L_0270f142;
L_0270f0aa: /* 2c04 */
    r[4] = hss_load16(r[0] + 0x00000008u);
L_0270f0ae: /* 2214 */
    r[4] = hss_add(c, r[4], r[1]);
L_0270f0b0: /* 2224 */
    r[4] = hss_add(c, r[4], r[2]);
L_0270f0b2: /* 3804 */
    hss_store16(r[0] + 0x00000008u, r[4]);
L_0270f0b6: /* 1e49 */
    goto L_0270f148;
L_0270f0b8: /* 5035 */
    r[5] = hss_load32(c->sp + 0x0000000cu);
L_0270f0ba: /* 2c54 */
    r[4] = hss_load16(r[5] + 0x00000020u);
L_0270f0be: /* 2241 */
    r[1] = hss_add(c, r[1], r[4]);
L_0270f0c0: /* 2e14 */
    r[4] = r[1];
L_0270f0c2: /* 3854 */
    hss_store16(r[5] + 0x00000020u, r[4]);
L_0270f0c6: /* 5045 */
    r[5] = hss_load32(c->sp + 0x00000010u);
L_0270f0c8: /* 2454 */
    r[4] = hss_load8(r[5] + 0x00000002u);
L_0270f0cc: /* 2224 */
    r[4] = hss_add(c, r[4], r[2]);
L_0270f0ce: /* 3454 */
    hss_store8(r[5] + 0x00000002u, r[4]);
L_0270f0d2: /* 1e3b */
    goto L_0270f148;
L_0270f0d4: /* 2c04 */
    r[4] = hss_load16(r[0] + 0x0000001cu);
L_0270f0d8: /* 2214 */
    r[4] = hss_add(c, r[4], r[1]);
L_0270f0da: /* 3804 */
    hss_store16(r[0] + 0x0000001cu, r[4]);
L_0270f0de: /* 2c04 */
    r[4] = hss_load16(r[0] + 0x0000001eu);
L_0270f0e2: /* 2224 */
    r[4] = hss_add(c, r[4], r[2]);
L_0270f0e4: /* 3804 */
    hss_store16(r[0] + 0x0000001eu, r[4]);
L_0270f0e8: /* 1e30 */
    goto L_0270f148;
L_0270f0ea: /* 6803 */
    hss_sub(c, r[3], 0x00000000u);
L_0270f0ec: /* 0e05 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_0270f0f6; }
L_0270f0ee: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271cde0u);
L_0270f0f4: /* 1e1a */
    goto L_0270f128;
L_0270f0f6: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd94u);
L_0270f0fc: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270f0fe: /* 1a25 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0270f148; }
L_0270f100: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271cde0u);
L_0270f106: /* 1e1e */
    goto L_0270f142;
L_0270f108: /* 2c04 */
    r[4] = hss_load16(r[0] + 0x00000020u);
L_0270f10c: /* 2214 */
    r[4] = hss_add(c, r[4], r[1]);
L_0270f10e: /* 3804 */
    hss_store16(r[0] + 0x00000020u, r[4]);
L_0270f112: /* 2c04 */
    r[4] = hss_load16(r[0] + 0x0000000au);
L_0270f116: /* 2224 */
    r[4] = hss_add(c, r[4], r[2]);
L_0270f118: /* 3804 */
    hss_store16(r[0] + 0x0000000au, r[4]);
L_0270f11c: /* 1e16 */
    goto L_0270f148;
L_0270f11e: /* 6803 */
    hss_sub(c, r[3], 0x00000000u);
L_0270f120: /* 0e09 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_0270f132; }
L_0270f122: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271cdf0u);
L_0270f128: /* 1dc7 */
    hss_push(c, 0x0270f130u);
    r[7] = r[1]; /* delay slot */
    hss_GdsChgNewSpace(c, 0x0270f8bau);
    goto L_0270f130;
L_0270f12e: /* 2e17 */
    r[7] = r[1];
L_0270f130: /* 1e0c */
    goto L_0270f148;
L_0270f132: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd9cu);
L_0270f138: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270f13a: /* 1a07 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0270f148; }
L_0270f13c: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271cdf0u);
L_0270f142: /* 1c24 */
    hss_push(c, 0x0270f148u);
    hss_GdsDeleteSpace(c, 0x0270f98eu);
L_0270f148: /* 6803 */
    hss_sub(c, r[3], 0x00000000u);
L_0270f14a: /* 0e07 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_0270f158; }
L_0270f14c: /* 5017 */
    r[7] = hss_load32(c->sp + 0x00000004u);
L_0270f14e: /* 5028 */
    r[8] = hss_load32(c->sp + 0x00000008u);
L_0270f150: /* 1d70 */
    hss_push(c, 0x0270f158u);
    r[6] = r[3]; /* delay slot */
    hss_GdsMakeExtUse(c, 0x0270f234u);
    goto L_0270f158;
L_0270f156: /* 2e36 */
    r[6] = r[3];
L_0270f158: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_0270f15a: /* 1cf1 */
    hss_push(c, 0x0270f160u);
    hss_GamCheckAttrValid(c, 0x02705f40u);
L_0270f160: /* 8005 */
    c->sp += 20;
L_0270f162: /* 0243 */
    hss_popn(c, 3);
L_0270f164: /* 0640 */
    c->sp += 4;
    return;
    hss_GdsYaoPinUse(c, 0x0270f166u); return;
}

/* C33 0x0270f166: GdsYaoPinUse. ABI state preserved. */
void hss_GdsYaoPinUse(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270f166u: goto L_0270f166;
    default: hss_fault(entry); return;
    }
L_0270f166: /* 0203 */
    hss_pushn(c, 3);
L_0270f168: /* 8401 */
    c->sp -= 4;
L_0270f16a: /* 2e72 */
    r[2] = r[7];
L_0270f16c: /* 2e83 */
    r[3] = r[8];
L_0270f16e: /* 6c16 */
    r[6] = 0x00000001u;
L_0270f170: /* 1d89 */
    hss_push(c, 0x0270f178u);
    r[7] = r[3]; /* delay slot */
    hss_GdsGetPart(c, 0x0270ec86u);
    goto L_0270f178;
L_0270f176: /* 2e37 */
    r[7] = r[3];
L_0270f178: /* 2e41 */
    r[1] = r[4];
L_0270f17a: /* 6c46 */
    r[6] = 0x00000004u;
L_0270f17c: /* 1d83 */
    hss_push(c, 0x0270f184u);
    r[7] = r[3]; /* delay slot */
    hss_GdsGetPart(c, 0x0270ec86u);
    goto L_0270f184;
L_0270f182: /* 2e37 */
    r[7] = r[3];
L_0270f184: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_0270f186: /* 2e20 */
    r[0] = r[2];
L_0270f188: /* 6180 */
    r[0] = hss_add(c, r[0], 0x00000058u);
L_0270f18c: /* 6802 */
    hss_sub(c, r[2], 0x00000000u);
L_0270f18e: /* 1903 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[1], 0x00000000u); /* delay slot */
    if (condition) { goto L_0270f194; }
    goto L_0270f192;
L_0270f190: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_0270f192: /* 1a03 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0270f198; }
L_0270f194: /* 1f4d */
    r[4] = 0x00000000u; /* delay slot */
    goto L_0270f22e;
L_0270f196: /* 6c04 */
    r[4] = 0x00000000u;
L_0270f198: /* 2814 */
    r[4] = (int)(short)hss_load16(r[1] + 0x0000001cu);
L_0270f19c: /* 7004 */
    r[4] = r[4] & 0xffff4000u; hss_nz(c, r[4]);
L_0270f1a0: /* 180f */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270f1be; }
L_0270f1a2: /* 2804 */
    r[4] = (int)(short)hss_load16(r[0] + 0x00000014u);
L_0270f1a6: /* 2816 */
    r[6] = (int)(short)hss_load16(r[1] + 0x0000001cu);
L_0270f1aa: /* 73f6 */
    r[6] = r[6] & 0x0000bfffu; hss_nz(c, r[6]);
L_0270f1ae: /* aa64 */
    hss_multiply(c, r[4], r[6], 2);
L_0270f1b0: /* a426 */
    r[6] = c->alr;
L_0270f1b2: /* 6e47 */
    r[7] = 0x00000064u;
L_0270f1b6: /* 1cba */
    hss_push(c, 0x0270f1bcu);
    hss_0271b32e(c, 0x0271b32eu);
L_0270f1bc: /* 1e05 */
    goto L_0270f1c6;
L_0270f1be: /* 2814 */
    r[4] = (int)(short)hss_load16(r[1] + 0x0000001cu);
L_0270f1c2: /* 73f4 */
    r[4] = r[4] & 0x0000bfffu; hss_nz(c, r[4]);
L_0270f1c6: /* 3005 */
    r[5] = hss_load32(r[0] + 0x00000010u);
L_0270f1ca: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270f1cc: /* 3c04 */
    hss_store32(r[0] + 0x00000010u, r[4]);
L_0270f1d0: /* 2814 */
    r[4] = (int)(short)hss_load16(r[1] + 0x0000001eu);
L_0270f1d4: /* 7004 */
    r[4] = r[4] & 0xffff4000u; hss_nz(c, r[4]);
L_0270f1d8: /* 1814 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270f200; }
L_0270f1da: /* 2804 */
    r[4] = (int)(short)hss_load16(r[0] + 0x00000014u);
L_0270f1de: /* 2816 */
    r[6] = (int)(short)hss_load16(r[1] + 0x0000001eu);
L_0270f1e2: /* 73f6 */
    r[6] = r[6] & 0x0000bfffu; hss_nz(c, r[6]);
L_0270f1e6: /* aa64 */
    hss_multiply(c, r[4], r[6], 2);
L_0270f1e8: /* a426 */
    r[6] = c->alr;
L_0270f1ea: /* 6e47 */
    r[7] = 0x00000064u;
L_0270f1ee: /* 1c9e */
    hss_push(c, 0x0270f1f4u);
    hss_0271b32e(c, 0x0271b32eu);
L_0270f1f4: /* 2c05 */
    r[5] = hss_load16(r[0] + 0x00000016u);
L_0270f1f8: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270f1fa: /* 3805 */
    hss_store16(r[0] + 0x00000016u, r[5]);
L_0270f1fe: /* 1e0a */
    goto L_0270f212;
L_0270f200: /* 2c15 */
    r[5] = hss_load16(r[1] + 0x0000001eu);
L_0270f204: /* 73f5 */
    r[5] = r[5] & 0xffffbfffu; hss_nz(c, r[5]);
L_0270f208: /* 2c04 */
    r[4] = hss_load16(r[0] + 0x00000016u);
L_0270f20c: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270f20e: /* 3804 */
    hss_store16(r[0] + 0x00000016u, r[4]);
L_0270f212: /* 5004 */
    r[4] = hss_load32(c->sp + 0x00000000u);
L_0270f214: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270f216: /* 1907 */
    condition = hss_condition(c, 12);
    r[6] = 0x00000001u; /* delay slot */
    if (condition) { goto L_0270f224; }
    goto L_0270f21a;
L_0270f218: /* 6c16 */
    r[6] = 0x00000001u;
L_0270f21a: /* 2e27 */
    r[7] = r[2];
L_0270f21c: /* 1d0a */
    hss_push(c, 0x0270f224u);
    r[8] = r[3]; /* delay slot */
    hss_GdsMakeExtUse(c, 0x0270f234u);
    goto L_0270f224;
L_0270f222: /* 2e38 */
    r[8] = r[3];
L_0270f224: /* 1d8c */
    hss_push(c, 0x0270f22cu);
    r[6] = r[2]; /* delay slot */
    hss_GamCheckAttrValid(c, 0x02705f40u);
    goto L_0270f22c;
L_0270f22a: /* 2e26 */
    r[6] = r[2];
L_0270f22c: /* 6c14 */
    r[4] = 0x00000001u;
L_0270f22e: /* 8001 */
    c->sp += 4;
L_0270f230: /* 0243 */
    hss_popn(c, 3);
L_0270f232: /* 0640 */
    c->sp += 4;
    return;
    hss_GdsMakeExtUse(c, 0x0270f234u); return;
}

/* C33 0x0270f234: GdsMakeExtUse. ABI state preserved. */
void hss_GdsMakeExtUse(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270f234u: goto L_0270f234;
    default: hss_fault(entry); return;
    }
L_0270f234: /* 0203 */
    hss_pushn(c, 3);
L_0270f236: /* 8406 */
    c->sp -= 24;
L_0270f238: /* 5c37 */
    hss_store32(c->sp + 0x0000000cu, r[7]);
L_0270f23a: /* 2e80 */
    r[0] = r[8];
L_0270f23c: /* a166 */
    r[6] = (int)(signed char)r[6];
L_0270f23e: /* 5c26 */
    hss_store32(c->sp + 0x00000008u, r[6]);
L_0270f240: /* 6c16 */
    r[6] = 0x00000001u;
L_0270f242: /* 1d20 */
    hss_push(c, 0x0270f24au);
    r[7] = r[0]; /* delay slot */
    hss_GdsGetPart(c, 0x0270ec86u);
    goto L_0270f24a;
L_0270f248: /* 2e07 */
    r[7] = r[0];
L_0270f24a: /* 5c54 */
    hss_store32(c->sp + 0x00000014u, r[4]);
L_0270f24c: /* 6c26 */
    r[6] = 0x00000002u;
L_0270f24e: /* 1d1a */
    hss_push(c, 0x0270f256u);
    r[7] = r[0]; /* delay slot */
    hss_GdsGetPart(c, 0x0270ec86u);
    goto L_0270f256;
L_0270f254: /* 2e07 */
    r[7] = r[0];
L_0270f256: /* 6c46 */
    r[6] = 0x00000004u;
L_0270f258: /* 1d15 */
    hss_push(c, 0x0270f260u);
    r[7] = r[0]; /* delay slot */
    hss_GdsGetPart(c, 0x0270ec86u);
    goto L_0270f260;
L_0270f25e: /* 2e07 */
    r[7] = r[0];
L_0270f260: /* 2e43 */
    r[3] = r[4];
L_0270f262: /* 5054 */
    r[4] = hss_load32(c->sp + 0x00000014u);
L_0270f264: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270f266: /* 19ba */
    condition = hss_condition(c, 12);
    hss_sub(c, r[3], 0x00000000u); /* delay slot */
    if (condition) { goto L_0270f3dc; }
    goto L_0270f26c;
L_0270f26a: /* 6803 */
    hss_sub(c, r[3], 0x00000000u);
L_0270f26c: /* 19b7 */
    condition = hss_condition(c, 12);
    r[2] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0270f3dc; }
    goto L_0270f272;
L_0270f270: /* 6c02 */
    r[2] = 0x00000000u;
L_0270f272: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000005u);
L_0270f276: /* 2a42 */
    hss_sub(c, r[2], r[4]);
L_0270f278: /* 13b1 */
    condition = hss_condition(c, 9);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_0270f3dc; }
    goto L_0270f27e;
L_0270f27c: /* 2e24 */
    r[4] = r[2];
L_0270f27e: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270f280: /* 2e41 */
    r[1] = r[4];
L_0270f282: /* 2231 */
    r[1] = hss_add(c, r[1], r[3]);
L_0270f284: /* 2415 */
    r[5] = hss_load8(r[1] + 0x00000000u);
L_0270f286: /* 2e54 */
    r[4] = r[5];
L_0270f288: /* 7004 */
    r[4] = r[4] & 0x00000040u; hss_nz(c, r[4]);
L_0270f28c: /* 1956 */
    condition = hss_condition(c, 12);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_0270f338; }
    goto L_0270f290;
L_0270f28e: /* 2e54 */
    r[4] = r[5];
L_0270f290: /* 7004 */
    r[4] = r[4] & 0x00000080u; hss_nz(c, r[4]);
L_0270f294: /* 1927 */
    condition = hss_condition(c, 12);
    r[5] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0270f2e2; }
    goto L_0270f298;
L_0270f296: /* 6c05 */
    r[5] = 0x00000000u;
L_0270f298: /* 5c45 */
    hss_store32(c->sp + 0x00000010u, r[5]);
L_0270f29a: /* 5026 */
    r[6] = hss_load32(c->sp + 0x00000008u);
L_0270f29c: /* 1c0c */
    hss_push(c, 0x0270f2a2u);
    hss_0271aeb8(c, 0x0271aeb8u);
L_0270f2a2: /* 2816 */
    r[6] = (int)(short)hss_load16(r[1] + 0x00000002u);
L_0270f2a6: /* 1d07 */
    hss_push(c, 0x0270f2aeu);
    r[0] = r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_0270f2ae;
L_0270f2ac: /* 2e40 */
    r[0] = r[4];
L_0270f2ae: /* 2e06 */
    r[6] = r[0];
L_0270f2b0: /* 1d3b */
    hss_push(c, 0x0270f2b8u);
    r[7] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_0270f2b8;
L_0270f2b6: /* 2e47 */
    r[7] = r[4];
L_0270f2b8: /* 6c07 */
    r[7] = 0x42c80000u;
L_0270f2be: /* 1d97 */
    hss_push(c, 0x0270f2c6u);
    r[6] = r[4]; /* delay slot */
    hss_0271a9f0(c, 0x0271a9f0u);
    goto L_0270f2c6;
L_0270f2c4: /* 2e46 */
    r[6] = r[4];
L_0270f2c6: /* 2e40 */
    r[0] = r[4];
L_0270f2c8: /* 5034 */
    r[4] = hss_load32(c->sp + 0x0000000cu);
L_0270f2ca: /* 2446 */
    r[6] = hss_load8(r[4] + 0x00000018u);
L_0270f2ce: /* 1cf3 */
    hss_push(c, 0x0270f2d4u);
    hss_0271aeb8(c, 0x0271aeb8u);
L_0270f2d4: /* 2e06 */
    r[6] = r[0];
L_0270f2d6: /* 1d28 */
    hss_push(c, 0x0270f2deu);
    r[7] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_0270f2de;
L_0270f2dc: /* 2e47 */
    r[7] = r[4];
L_0270f2de: /* 1f58 */
    r[0] = r[4]; /* delay slot */
    goto L_0270f38e;
L_0270f2e0: /* 2e40 */
    r[0] = r[4];
L_0270f2e2: /* 5026 */
    r[6] = hss_load32(c->sp + 0x00000008u);
L_0270f2e4: /* 1ce8 */
    hss_push(c, 0x0270f2eau);
    hss_0271aeb8(c, 0x0271aeb8u);
L_0270f2ea: /* 2e40 */
    r[0] = r[4];
L_0270f2ec: /* 2e24 */
    r[4] = r[2];
L_0270f2ee: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270f2f0: /* 2234 */
    r[4] = hss_add(c, r[4], r[3]);
L_0270f2f2: /* 2846 */
    r[6] = (int)(short)hss_load16(r[4] + 0x00000002u);
L_0270f2f6: /* 1cdf */
    hss_push(c, 0x0270f2fcu);
    hss_0271aeb8(c, 0x0271aeb8u);
L_0270f2fc: /* 2e06 */
    r[6] = r[0];
L_0270f2fe: /* 1d14 */
    hss_push(c, 0x0270f306u);
    r[7] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_0270f306;
L_0270f304: /* 2e47 */
    r[7] = r[4];
L_0270f306: /* 6c07 */
    r[7] = 0x42c80000u;
L_0270f30c: /* 1d70 */
    hss_push(c, 0x0270f314u);
    r[6] = r[4]; /* delay slot */
    hss_0271a9f0(c, 0x0271a9f0u);
    goto L_0270f314;
L_0270f312: /* 2e46 */
    r[6] = r[4];
L_0270f314: /* 5035 */
    r[5] = hss_load32(c->sp + 0x0000000cu);
L_0270f316: /* 2456 */
    r[6] = hss_load8(r[5] + 0x00000018u);
L_0270f31a: /* 1dcd */
    hss_push(c, 0x0270f322u);
    r[0] = r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_0270f322;
L_0270f320: /* 2e40 */
    r[0] = r[4];
L_0270f322: /* 2e06 */
    r[6] = r[0];
L_0270f324: /* 1d01 */
    hss_push(c, 0x0270f32cu);
    r[7] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_0270f32c;
L_0270f32a: /* 2e47 */
    r[7] = r[4];
L_0270f32c: /* 1d56 */
    hss_push(c, 0x0270f334u);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_0270f334;
L_0270f332: /* 2e46 */
    r[6] = r[4];
L_0270f334: /* 1f2b */
    r[4] = (int)(short)r[4]; /* delay slot */
    goto L_0270f38a;
L_0270f336: /* a944 */
    r[4] = (int)(short)r[4];
L_0270f338: /* 2e24 */
    r[4] = r[2];
L_0270f33a: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270f33c: /* 2e41 */
    r[1] = r[4];
L_0270f33e: /* 2231 */
    r[1] = hss_add(c, r[1], r[3]);
L_0270f340: /* a817 */
    c->psr = (c->psr & ~2u) | ((hss_load8(r[1] + 0x00000000u) & 128) ? 0 : 2);
L_0270f342: /* 191b */
    condition = hss_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0270f378; }
    goto L_0270f346;
L_0270f344: /* 6c04 */
    r[4] = 0x00000000u;
L_0270f346: /* 5c44 */
    hss_store32(c->sp + 0x00000010u, r[4]);
L_0270f348: /* 5026 */
    r[6] = hss_load32(c->sp + 0x00000008u);
L_0270f34a: /* 1cb5 */
    hss_push(c, 0x0270f350u);
    hss_0271aeb8(c, 0x0271aeb8u);
L_0270f350: /* 2816 */
    r[6] = (int)(short)hss_load16(r[1] + 0x00000002u);
L_0270f354: /* 1db0 */
    hss_push(c, 0x0270f35cu);
    r[0] = r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_0270f35c;
L_0270f35a: /* 2e40 */
    r[0] = r[4];
L_0270f35c: /* 2e06 */
    r[6] = r[0];
L_0270f35e: /* 1de4 */
    hss_push(c, 0x0270f366u);
    r[7] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_0270f366;
L_0270f364: /* 2e47 */
    r[7] = r[4];
L_0270f366: /* 6c07 */
    r[7] = 0x42c80000u;
L_0270f36c: /* 1d40 */
    hss_push(c, 0x0270f374u);
    r[6] = r[4]; /* delay slot */
    hss_0271a9f0(c, 0x0271a9f0u);
    goto L_0270f374;
L_0270f372: /* 2e46 */
    r[6] = r[4];
L_0270f374: /* 1f0d */
    r[0] = r[4]; /* delay slot */
    goto L_0270f38e;
L_0270f376: /* 2e40 */
    r[0] = r[4];
L_0270f378: /* 2e24 */
    r[4] = r[2];
L_0270f37a: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270f37c: /* 2234 */
    r[4] = hss_add(c, r[4], r[3]);
L_0270f37e: /* 2c44 */
    r[4] = hss_load16(r[4] + 0x00000002u);
L_0270f382: /* 5025 */
    r[5] = hss_load32(c->sp + 0x00000008u);
L_0270f384: /* a245 */
    hss_multiply(c, r[5], r[4], 0);
L_0270f386: /* a424 */
    r[4] = c->alr;
L_0270f388: /* a944 */
    r[4] = (int)(short)r[4];
L_0270f38a: /* 5c44 */
    hss_store32(c->sp + 0x00000010u, r[4]);
L_0270f38c: /* 6c00 */
    r[0] = 0x00000000u;
L_0270f38e: /* 2e24 */
    r[4] = r[2];
L_0270f390: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270f392: /* 2e41 */
    r[1] = r[4];
L_0270f394: /* 2231 */
    r[1] = hss_add(c, r[1], r[3]);
L_0270f396: /* 2417 */
    r[7] = hss_load8(r[1] + 0x00000000u);
L_0270f398: /* 2418 */
    r[8] = hss_load8(r[1] + 0x00000001u);
L_0270f39c: /* 5c00 */
    hss_store32(c->sp + 0x00000000u, r[0]);
L_0270f39e: /* 5034 */
    r[4] = hss_load32(c->sp + 0x0000000cu);
L_0270f3a0: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_0270f3a2: /* 5049 */
    r[9] = hss_load32(c->sp + 0x00000010u);
L_0270f3a4: /* 1d8b */
    hss_push(c, 0x0270f3acu);
    r[6] = 0x00000000u; /* delay slot */
    hss_GdsCntModifyAttr(c, 0x0270f4beu);
    goto L_0270f3ac;
L_0270f3aa: /* 6c06 */
    r[6] = 0x00000000u;
L_0270f3ac: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270f3ae: /* 1b0e */
    condition = hss_condition(c, 13);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_0270f3ca; }
    goto L_0270f3b2;
L_0270f3b0: /* 2e24 */
    r[4] = r[2];
L_0270f3b2: /* 2417 */
    r[7] = hss_load8(r[1] + 0x00000000u);
L_0270f3b4: /* 2418 */
    r[8] = hss_load8(r[1] + 0x00000001u);
L_0270f3b8: /* 5c00 */
    hss_store32(c->sp + 0x00000000u, r[0]);
L_0270f3ba: /* 5035 */
    r[5] = hss_load32(c->sp + 0x0000000cu);
L_0270f3bc: /* 5c15 */
    hss_store32(c->sp + 0x00000004u, r[5]);
L_0270f3be: /* 5049 */
    r[9] = hss_load32(c->sp + 0x00000010u);
L_0270f3c0: /* 1d7d */
    hss_push(c, 0x0270f3c8u);
    r[6] = 0x00000001u; /* delay slot */
    hss_GdsCntModifyAttr(c, 0x0270f4beu);
    goto L_0270f3c8;
L_0270f3c6: /* 6c16 */
    r[6] = 0x00000001u;
L_0270f3c8: /* 2e24 */
    r[4] = r[2];
L_0270f3ca: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270f3cc: /* a542 */
    r[2] = (unsigned char)r[4];
L_0270f3ce: /* 5055 */
    r[5] = hss_load32(c->sp + 0x00000014u);
L_0270f3d0: /* 2454 */
    r[4] = hss_load8(r[5] + 0x00000005u);
L_0270f3d4: /* 2a42 */
    hss_sub(c, r[2], r[4]);
L_0270f3d6: /* 1553 */
    condition = hss_condition(c, 10);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_0270f27e; }
    goto L_0270f3dc;
L_0270f3da: /* 2e24 */
    r[4] = r[2];
L_0270f3dc: /* 8006 */
    c->sp += 24;
L_0270f3de: /* 0243 */
    hss_popn(c, 3);
L_0270f3e0: /* 0640 */
    c->sp += 4;
    return;
    hss_0270f3e2(c, 0x0270f3e2u); return;
}

/* C33 0x0270f3e2: unidentified routine. ABI state preserved. */
void hss_0270f3e2(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270f3e2u: goto L_0270f3e2;
    case 0x0270f3f6u: goto L_0270f3f6;
    case 0x0270f3fau: goto L_0270f3fa;
    case 0x0270f406u: goto L_0270f406;
    case 0x0270f412u: goto L_0270f412;
    case 0x0270f41eu: goto L_0270f41e;
    case 0x0270f42au: goto L_0270f42a;
    default: hss_fault(entry); return;
    }
L_0270f3e2: /* a564 */
    r[4] = (unsigned char)r[6];
L_0270f3e4: /* 6864 */
    hss_sub(c, r[4], 0x00000006u);
L_0270f3e6: /* 1124 */
    condition = hss_condition(c, 8);
    r[4] = r[4] << 2; hss_nz(c, r[4]); /* delay slot */
    if (condition) { goto L_0270f42e; }
    goto L_0270f3ea;
L_0270f3e8: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270f3ea: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271be48u);
L_0270f3f0: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270f3f2: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_0270f3f4: /* 0684 */
    target = r[4] & 0x0ffffffeu;
    switch (target) {
    case 0x0270f3e2u: goto L_0270f3e2;
    case 0x0270f3f6u: goto L_0270f3f6;
    case 0x0270f3fau: goto L_0270f3fa;
    case 0x0270f406u: goto L_0270f406;
    case 0x0270f412u: goto L_0270f412;
    case 0x0270f41eu: goto L_0270f41e;
    case 0x0270f42au: goto L_0270f42a;
    default: hss_dispatch(c, target); return;
    }
L_0270f3f6: /* 1f1c */
    r[7] = 0x00000000u; /* delay slot */
    goto L_0270f42e;
L_0270f3f8: /* 6c07 */
    r[7] = 0x00000000u;
L_0270f3fa: /* 2e74 */
    r[4] = r[7];
L_0270f3fc: /* 7004 */
    r[4] = r[4] & 0xffffff00u; hss_nz(c, r[4]);
L_0270f400: /* 3c84 */
    hss_store32(r[8] + 0x00000000u, r[4]);
L_0270f402: /* 1f16 */
    r[7] = (int)(signed char)r[7]; /* delay slot */
    goto L_0270f42e;
L_0270f404: /* a177 */
    r[7] = (int)(signed char)r[7];
L_0270f406: /* 2e74 */
    r[4] = r[7];
L_0270f408: /* 7004 */
    r[4] = r[4] & 0xffffff00u; hss_nz(c, r[4]);
L_0270f40c: /* 3c84 */
    hss_store32(r[8] + 0x00000000u, r[4]);
L_0270f40e: /* 1f10 */
    r[7] = (unsigned char)r[7]; /* delay slot */
    goto L_0270f42e;
L_0270f410: /* a577 */
    r[7] = (unsigned char)r[7];
L_0270f412: /* 2e74 */
    r[4] = r[7];
L_0270f414: /* 7004 */
    r[4] = r[4] & 0xffff0000u; hss_nz(c, r[4]);
L_0270f418: /* 3c84 */
    hss_store32(r[8] + 0x00000000u, r[4]);
L_0270f41a: /* 1f0a */
    r[7] = (int)(short)r[7]; /* delay slot */
    goto L_0270f42e;
L_0270f41c: /* a977 */
    r[7] = (int)(short)r[7];
L_0270f41e: /* 2e74 */
    r[4] = r[7];
L_0270f420: /* 7004 */
    r[4] = r[4] & 0xffff0000u; hss_nz(c, r[4]);
L_0270f424: /* 3c84 */
    hss_store32(r[8] + 0x00000000u, r[4]);
L_0270f426: /* 1f04 */
    r[7] = (unsigned short)r[7]; /* delay slot */
    goto L_0270f42e;
L_0270f428: /* ad77 */
    r[7] = (unsigned short)r[7];
L_0270f42a: /* 6c04 */
    r[4] = 0x00000000u;
L_0270f42c: /* 3c84 */
    hss_store32(r[8] + 0x00000000u, r[4]);
L_0270f42e: /* 2e74 */
    r[4] = r[7];
L_0270f430: /* 0640 */
    c->sp += 4;
    return;
L_0270f432: /* a564 */
    r[4] = (unsigned char)r[6];
L_0270f434: /* 6864 */
    hss_sub(c, r[4], 0x00000006u);
L_0270f436: /* 1143 */
    condition = hss_condition(c, 8);
    r[4] = r[4] << 2; hss_nz(c, r[4]); /* delay slot */
    if (condition) { hss_0270f4bc(c, 0x0270f4bcu); return; }
    goto L_0270f43a;
L_0270f438: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270f43a: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271be64u);
L_0270f440: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270f442: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_0270f444: /* 0684 */
    target = r[4] & 0x0ffffffeu;
    switch (target) {
    case 0x0270f3e2u: goto L_0270f3e2;
    case 0x0270f3f6u: goto L_0270f3f6;
    case 0x0270f3fau: goto L_0270f3fa;
    case 0x0270f406u: goto L_0270f406;
    case 0x0270f412u: goto L_0270f412;
    case 0x0270f41eu: goto L_0270f41e;
    case 0x0270f42au: goto L_0270f42a;
    default: hss_dispatch(c, target); return;
    }
    hss_0270f446(c, 0x0270f446u); return;
}

/* C33 0x0270f446: unidentified routine. ABI state preserved. */
void hss_0270f446(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270f446u: goto L_0270f446;
    default: hss_fault(entry); return;
    }
L_0270f446: /* a174 */
    r[4] = (int)(signed char)r[7];
L_0270f448: /* 3c84 */
    hss_store32(r[8] + 0x00000000u, r[4]);
L_0270f44a: /* 1e39 */
    hss_0270f4bc(c, 0x0270f4bcu); return;
    hss_0270f44c(c, 0x0270f44cu); return;
}

/* C33 0x0270f44c: unidentified routine. ABI state preserved. */
void hss_0270f44c(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270f44cu: goto L_0270f44c;
    default: hss_fault(entry); return;
    }
L_0270f44c: /* a574 */
    r[4] = (unsigned char)r[7];
L_0270f44e: /* 3c84 */
    hss_store32(r[8] + 0x00000000u, r[4]);
L_0270f450: /* 1e36 */
    hss_0270f4bc(c, 0x0270f4bcu); return;
    hss_0270f452(c, 0x0270f452u); return;
}

/* C33 0x0270f452: unidentified routine. ABI state preserved. */
void hss_0270f452(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270f452u: goto L_0270f452;
    default: hss_fault(entry); return;
    }
L_0270f452: /* a574 */
    r[4] = (unsigned char)r[7];
L_0270f454: /* 3c84 */
    hss_store32(r[8] + 0x00000000u, r[4]);
L_0270f456: /* 2e74 */
    r[4] = r[7];
L_0270f458: /* 9084 */
    r[4] = (int)r[4] >> 8; hss_nz(c, r[4]);
L_0270f45a: /* a144 */
    r[4] = (int)(signed char)r[4];
L_0270f45c: /* 3c84 */
    hss_store32(r[8] + 0x00000004u, r[4]);
L_0270f460: /* 1e2e */
    hss_0270f4bc(c, 0x0270f4bcu); return;
    hss_0270f462(c, 0x0270f462u); return;
}

/* C33 0x0270f462: unidentified routine. ABI state preserved. */
void hss_0270f462(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270f462u: goto L_0270f462;
    default: hss_fault(entry); return;
    }
L_0270f462: /* a574 */
    r[4] = (unsigned char)r[7];
L_0270f464: /* 3c84 */
    hss_store32(r[8] + 0x00000000u, r[4]);
L_0270f466: /* 2e74 */
    r[4] = r[7];
L_0270f468: /* 9084 */
    r[4] = (int)r[4] >> 8; hss_nz(c, r[4]);
L_0270f46a: /* a544 */
    r[4] = (unsigned char)r[4];
L_0270f46c: /* 3c84 */
    hss_store32(r[8] + 0x00000004u, r[4]);
L_0270f470: /* 1e26 */
    hss_0270f4bc(c, 0x0270f4bcu); return;
    hss_0270f472(c, 0x0270f472u); return;
}

/* C33 0x0270f472: unidentified routine. ABI state preserved. */
void hss_0270f472(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270f472u: goto L_0270f472;
    default: hss_fault(entry); return;
    }
L_0270f472: /* a574 */
    r[4] = (unsigned char)r[7];
L_0270f474: /* 3c84 */
    hss_store32(r[8] + 0x00000000u, r[4]);
L_0270f476: /* 2e74 */
    r[4] = r[7];
L_0270f478: /* 9084 */
    r[4] = (int)r[4] >> 8; hss_nz(c, r[4]);
L_0270f47a: /* a544 */
    r[4] = (unsigned char)r[4];
L_0270f47c: /* 3c84 */
    hss_store32(r[8] + 0x00000004u, r[4]);
L_0270f480: /* 2e74 */
    r[4] = r[7];
L_0270f482: /* 9084 */
    r[4] = (int)r[4] >> 8; hss_nz(c, r[4]);
L_0270f484: /* 9084 */
    r[4] = (int)r[4] >> 8; hss_nz(c, r[4]);
L_0270f486: /* a544 */
    r[4] = (unsigned char)r[4];
L_0270f488: /* 3c84 */
    hss_store32(r[8] + 0x00000008u, r[4]);
L_0270f48c: /* 2e74 */
    r[4] = r[7];
L_0270f48e: /* 9084 */
    r[4] = (int)r[4] >> 8; hss_nz(c, r[4]);
L_0270f490: /* 9084 */
    r[4] = (int)r[4] >> 8; hss_nz(c, r[4]);
L_0270f492: /* 9084 */
    r[4] = (int)r[4] >> 8; hss_nz(c, r[4]);
L_0270f494: /* 1e12 */
    hss_0270f496(c, 0x0270f4b8u); return;
    hss_0270f496(c, 0x0270f496u); return;
}

/* C33 0x0270f496: unidentified routine. ABI state preserved. */
void hss_0270f496(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270f496u: goto L_0270f496;
    case 0x0270f4b8u: goto L_0270f4b8;
    default: hss_fault(entry); return;
    }
L_0270f496: /* a574 */
    r[4] = (unsigned char)r[7];
L_0270f498: /* 3c84 */
    hss_store32(r[8] + 0x00000000u, r[4]);
L_0270f49a: /* 2e74 */
    r[4] = r[7];
L_0270f49c: /* 9084 */
    r[4] = (int)r[4] >> 8; hss_nz(c, r[4]);
L_0270f49e: /* a544 */
    r[4] = (unsigned char)r[4];
L_0270f4a0: /* 3c84 */
    hss_store32(r[8] + 0x00000004u, r[4]);
L_0270f4a4: /* 2e74 */
    r[4] = r[7];
L_0270f4a6: /* 9084 */
    r[4] = (int)r[4] >> 8; hss_nz(c, r[4]);
L_0270f4a8: /* 9084 */
    r[4] = (int)r[4] >> 8; hss_nz(c, r[4]);
L_0270f4aa: /* a544 */
    r[4] = (unsigned char)r[4];
L_0270f4ac: /* 3c84 */
    hss_store32(r[8] + 0x00000008u, r[4]);
L_0270f4b0: /* 2e74 */
    r[4] = r[7];
L_0270f4b2: /* 8884 */
    r[4] = r[4] >> 8; hss_nz(c, r[4]);
L_0270f4b4: /* 8884 */
    r[4] = r[4] >> 8; hss_nz(c, r[4]);
L_0270f4b6: /* 8884 */
    r[4] = r[4] >> 8; hss_nz(c, r[4]);
L_0270f4b8: /* 3c84 */
    hss_store32(r[8] + 0x0000000cu, r[4]);
    hss_0270f4bc(c, 0x0270f4bcu); return;
}

/* C33 0x0270f4bc: unidentified routine. ABI state preserved. */
void hss_0270f4bc(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270f4bcu: goto L_0270f4bc;
    default: hss_fault(entry); return;
    }
L_0270f4bc: /* 0640 */
    c->sp += 4;
    return;
    hss_GdsCntModifyAttr(c, 0x0270f4beu); return;
}

/* C33 0x0270f4be: GdsCntModifyAttr. ABI state preserved. */
void hss_GdsCntModifyAttr(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270f4beu: goto L_0270f4be;
    case 0x0270f5d6u: goto L_0270f5d6;
    case 0x0270f77cu: goto L_0270f77c;
    case 0x0270f7e4u: goto L_0270f7e4;
    case 0x0270f884u: goto L_0270f884;
    default: hss_fault(entry); return;
    }
L_0270f4be: /* 0203 */
    hss_pushn(c, 3);
L_0270f4c0: /* 841e */
    c->sp -= 120;
L_0270f4c2: /* a566 */
    r[6] = (unsigned char)r[6];
L_0270f4c4: /* 5db6 */
    hss_store32(c->sp + 0x0000006cu, r[6]);
L_0270f4c6: /* a573 */
    r[3] = (unsigned char)r[7];
L_0270f4c8: /* a999 */
    r[9] = (int)(short)r[9];
L_0270f4ca: /* 5dc9 */
    hss_store32(c->sp + 0x00000070u, r[9]);
L_0270f4cc: /* a594 */
    r[4] = (unsigned char)r[9];
L_0270f4ce: /* 5dd4 */
    hss_store32(c->sp + 0x00000074u, r[4]);
L_0270f4d0: /* 5242 */
    r[2] = hss_load32(c->sp + 0x00000090u);
L_0270f4d2: /* 6182 */
    r[2] = hss_add(c, r[2], 0x00000018u);
L_0270f4d4: /* 5240 */
    r[0] = hss_load32(c->sp + 0x00000090u);
L_0270f4d6: /* 6180 */
    r[0] = hss_add(c, r[0], 0x00000058u);
L_0270f4da: /* 2e04 */
    r[4] = r[0];
L_0270f4dc: /* 61c4 */
    r[4] = hss_add(c, r[4], 0x0000001cu);
L_0270f4de: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_0270f4e0: /* 6024 */
    r[4] = hss_add(c, r[4], 0x00000002u);
L_0270f4e2: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_0270f4e4: /* 5244 */
    r[4] = hss_load32(c->sp + 0x00000090u);
L_0270f4e6: /* 6384 */
    r[4] = hss_add(c, r[4], 0x00000078u);
L_0270f4ea: /* 5c34 */
    hss_store32(c->sp + 0x0000000cu, r[4]);
L_0270f4ec: /* 2e04 */
    r[4] = r[0];
L_0270f4ee: /* 6084 */
    r[4] = hss_add(c, r[4], 0x00000008u);
L_0270f4f0: /* 5c44 */
    hss_store32(c->sp + 0x00000010u, r[4]);
L_0270f4f2: /* 6024 */
    r[4] = hss_add(c, r[4], 0x00000002u);
L_0270f4f4: /* 5c54 */
    hss_store32(c->sp + 0x00000014u, r[4]);
L_0270f4f6: /* 5244 */
    r[4] = hss_load32(c->sp + 0x00000090u);
L_0270f4f8: /* 6164 */
    r[4] = hss_add(c, r[4], 0x00000056u);
L_0270f4fc: /* 5c64 */
    hss_store32(c->sp + 0x00000018u, r[4]);
L_0270f4fe: /* 5244 */
    r[4] = hss_load32(c->sp + 0x00000090u);
L_0270f500: /* 6174 */
    r[4] = hss_add(c, r[4], 0x00000057u);
L_0270f504: /* 5c74 */
    hss_store32(c->sp + 0x0000001cu, r[4]);
L_0270f506: /* 5244 */
    r[4] = hss_load32(c->sp + 0x00000090u);
L_0270f508: /* 6384 */
    r[4] = hss_add(c, r[4], 0x00000038u);
L_0270f50a: /* 5c84 */
    hss_store32(c->sp + 0x00000020u, r[4]);
L_0270f50c: /* 2e24 */
    r[4] = r[2];
L_0270f50e: /* 6104 */
    r[4] = hss_add(c, r[4], 0x00000010u);
L_0270f510: /* 5c94 */
    hss_store32(c->sp + 0x00000024u, r[4]);
L_0270f512: /* 6024 */
    r[4] = hss_add(c, r[4], 0x00000002u);
L_0270f514: /* 5ca4 */
    hss_store32(c->sp + 0x00000028u, r[4]);
L_0270f516: /* 6024 */
    r[4] = hss_add(c, r[4], 0x00000002u);
L_0270f518: /* 5cb4 */
    hss_store32(c->sp + 0x0000002cu, r[4]);
L_0270f51a: /* 6024 */
    r[4] = hss_add(c, r[4], 0x00000002u);
L_0270f51c: /* 5cc4 */
    hss_store32(c->sp + 0x00000030u, r[4]);
L_0270f51e: /* 2e04 */
    r[4] = r[0];
L_0270f520: /* 60c4 */
    r[4] = hss_add(c, r[4], 0x0000000cu);
L_0270f522: /* 5cd4 */
    hss_store32(c->sp + 0x00000034u, r[4]);
L_0270f524: /* 6084 */
    r[4] = hss_add(c, r[4], 0x00000008u);
L_0270f526: /* 5ce4 */
    hss_store32(c->sp + 0x00000038u, r[4]);
L_0270f528: /* 6c04 */
    r[4] = 0x00000000u;
L_0270f52a: /* 5cf4 */
    hss_store32(c->sp + 0x0000003cu, r[4]);
L_0270f52c: /* 5d04 */
    hss_store32(c->sp + 0x00000040u, r[4]);
L_0270f52e: /* 5244 */
    r[4] = hss_load32(c->sp + 0x00000090u);
L_0270f530: /* 6114 */
    r[4] = hss_add(c, r[4], 0x00000051u);
L_0270f534: /* 5d14 */
    hss_store32(c->sp + 0x00000044u, r[4]);
L_0270f536: /* 5244 */
    r[4] = hss_load32(c->sp + 0x00000090u);
L_0270f538: /* 6104 */
    r[4] = hss_add(c, r[4], 0x00000050u);
L_0270f53c: /* 5d24 */
    hss_store32(c->sp + 0x00000048u, r[4]);
L_0270f53e: /* 5244 */
    r[4] = hss_load32(c->sp + 0x00000090u);
L_0270f540: /* 6134 */
    r[4] = hss_add(c, r[4], 0x00000053u);
L_0270f544: /* 5d34 */
    hss_store32(c->sp + 0x0000004cu, r[4]);
L_0270f546: /* 5244 */
    r[4] = hss_load32(c->sp + 0x00000090u);
L_0270f548: /* 6124 */
    r[4] = hss_add(c, r[4], 0x00000052u);
L_0270f54c: /* 5d44 */
    hss_store32(c->sp + 0x00000050u, r[4]);
L_0270f54e: /* 5244 */
    r[4] = hss_load32(c->sp + 0x00000090u);
L_0270f550: /* 6154 */
    r[4] = hss_add(c, r[4], 0x00000055u);
L_0270f554: /* 5d54 */
    hss_store32(c->sp + 0x00000054u, r[4]);
L_0270f556: /* 5244 */
    r[4] = hss_load32(c->sp + 0x00000090u);
L_0270f558: /* 6144 */
    r[4] = hss_add(c, r[4], 0x00000054u);
L_0270f55c: /* 5d64 */
    hss_store32(c->sp + 0x00000058u, r[4]);
L_0270f55e: /* 5244 */
    r[4] = hss_load32(c->sp + 0x00000090u);
L_0270f560: /* 6024 */
    r[4] = hss_add(c, r[4], 0x00000002u);
L_0270f562: /* 5d74 */
    hss_store32(c->sp + 0x0000005cu, r[4]);
L_0270f564: /* 2e04 */
    r[4] = r[0];
L_0270f566: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270f568: /* 5d84 */
    hss_store32(c->sp + 0x00000060u, r[4]);
L_0270f56a: /* 6802 */
    hss_sub(c, r[2], 0x00000000u);
L_0270f56c: /* 198b */
    condition = hss_condition(c, 12);
    r[1] = (unsigned char)r[8]; /* delay slot */
    if (condition) { goto L_0270f884; }
    goto L_0270f572;
L_0270f570: /* a581 */
    r[1] = (unsigned char)r[8];
L_0270f572: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_0270f574: /* 1988 */
    condition = hss_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0270f886; }
    goto L_0270f57a;
L_0270f578: /* 6c04 */
    r[4] = 0x00000000u;
L_0270f57a: /* 5245 */
    r[5] = hss_load32(c->sp + 0x00000090u);
L_0270f57c: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_0270f57e: /* 1883 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270f886; }
L_0270f582: /* 51d6 */
    r[6] = hss_load32(c->sp + 0x00000074u);
L_0270f584: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_0270f586: /* 1a07 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0270f594; }
L_0270f588: /* 5236 */
    r[6] = hss_load32(c->sp + 0x0000008cu);
L_0270f58a: /* 1c27 */
    hss_push(c, 0x0270f590u);
    hss_0271addc(c, 0x0271addcu);
L_0270f590: /* a544 */
    r[4] = (unsigned char)r[4];
L_0270f592: /* 5dd4 */
    hss_store32(c->sp + 0x00000074u, r[4]);
L_0270f594: /* 70f3 */
    r[3] = r[3] & 0x0000000fu; hss_nz(c, r[3]);
L_0270f596: /* 6811 */
    hss_sub(c, r[1], 0x00000001u);
L_0270f598: /* 1913 */
    condition = hss_condition(c, 12);
    r[5] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0270f5be; }
    goto L_0270f59c;
L_0270f59a: /* 6c05 */
    r[5] = 0x00000000u;
L_0270f59c: /* 2e54 */
    r[4] = r[5];
L_0270f59e: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270f5a0: /* a545 */
    r[5] = (unsigned char)r[4];
L_0270f5a2: /* 6875 */
    hss_sub(c, r[5], 0x00000007u);
L_0270f5a4: /* 110e */
    condition = hss_condition(c, 8);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_0270f5c0; }
    goto L_0270f5a8;
L_0270f5a6: /* 6c14 */
    r[4] = 0x00000001u;
L_0270f5a8: /* 2e56 */
    r[6] = r[5];
L_0270f5aa: /* 71f6 */
    r[6] = r[6] & 0x0000001fu; hss_nz(c, r[6]);
L_0270f5ac: /* 6886 */
    hss_sub(c, r[6], 0x00000008u);
L_0270f5ae: /* 0e04 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_0270f5b6; }
L_0270f5b0: /* 8c84 */
    r[4] = r[4] << 8; hss_nz(c, r[4]);
L_0270f5b2: /* 1ffd */
    r[6] = hss_sub(c, r[6], 0x00000008u); /* delay slot */
    goto L_0270f5ac;
L_0270f5b4: /* 6486 */
    r[6] = hss_sub(c, r[6], 0x00000008u);
L_0270f5b6: /* 8d64 */
    r[4] = r[4] << hss_shift_count(r[6]); hss_nz(c, r[4]);
L_0270f5b8: /* 2a41 */
    hss_sub(c, r[1], r[4]);
L_0270f5ba: /* 1bf2 */
    condition = hss_condition(c, 13);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_0270f59e; }
    goto L_0270f5be;
L_0270f5bc: /* 2e54 */
    r[4] = r[5];
L_0270f5be: /* 2e51 */
    r[1] = r[5];
L_0270f5c0: /* 6853 */
    hss_sub(c, r[3], 0x00000005u);
L_0270f5c2: /* 1160 */
    condition = hss_condition(c, 8);
    r[4] = r[3]; /* delay slot */
    if (condition) { goto L_0270f884; }
    goto L_0270f5c8;
L_0270f5c6: /* 2e34 */
    r[4] = r[3];
L_0270f5c8: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270f5ca: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271be80u);
L_0270f5d0: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270f5d2: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_0270f5d4: /* 0684 */
    target = r[4] & 0x0ffffffeu;
    switch (target) {
    case 0x0270f4beu: goto L_0270f4be;
    case 0x0270f5d6u: goto L_0270f5d6;
    case 0x0270f77cu: goto L_0270f77c;
    case 0x0270f7e4u: goto L_0270f7e4;
    case 0x0270f884u: goto L_0270f884;
    default: hss_dispatch(c, target); return;
    }
L_0270f5d6: /* 2e14 */
    r[4] = r[1];
L_0270f5d8: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270f5da: /* 2e35 */
    r[5] = r[3];
L_0270f5dc: /* 8c55 */
    r[5] = r[5] << 5; hss_nz(c, r[5]);
L_0270f5de: /* 2e40 */
    r[0] = r[4];
L_0270f5e0: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_0270f5e2: /* a414 */
    r[4] = c->sp;
L_0270f5e4: /* 2204 */
    r[4] = hss_add(c, r[4], r[0]);
L_0270f5e6: /* 3045 */
    r[5] = hss_load32(r[4] + 0x00000004u);
L_0270f5ea: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_0270f5ec: /* 194b */
    condition = hss_condition(c, 12);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_0270f884; }
    goto L_0270f5f2;
L_0270f5f0: /* 2e16 */
    r[6] = r[1];
L_0270f5f2: /* 2457 */
    r[7] = hss_load8(r[5] + 0x00000000u);
L_0270f5f4: /* 5da7 */
    hss_store32(c->sp + 0x00000068u, r[7]);
L_0270f5f6: /* 2454 */
    r[4] = hss_load8(r[5] + 0x00000001u);
L_0270f5fa: /* 8c84 */
    r[4] = r[4] << 8; hss_nz(c, r[4]);
L_0270f5fc: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_0270f5fe: /* 5da7 */
    hss_store32(c->sp + 0x00000068u, r[7]);
L_0270f600: /* 2454 */
    r[4] = hss_load8(r[5] + 0x00000002u);
L_0270f604: /* 8c84 */
    r[4] = r[4] << 8; hss_nz(c, r[4]);
L_0270f606: /* 8c84 */
    r[4] = r[4] << 8; hss_nz(c, r[4]);
L_0270f608: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_0270f60a: /* 5da7 */
    hss_store32(c->sp + 0x00000068u, r[7]);
L_0270f60c: /* 2454 */
    r[4] = hss_load8(r[5] + 0x00000003u);
L_0270f610: /* 8c84 */
    r[4] = r[4] << 8; hss_nz(c, r[4]);
L_0270f612: /* 8c84 */
    r[4] = r[4] << 8; hss_nz(c, r[4]);
L_0270f614: /* 8c84 */
    r[4] = r[4] << 8; hss_nz(c, r[4]);
L_0270f616: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_0270f618: /* 5da7 */
    hss_store32(c->sp + 0x00000068u, r[7]);
L_0270f61a: /* 2e34 */
    r[4] = r[3];
L_0270f61c: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_0270f61e: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270f620: /* 2e64 */
    r[4] = r[6];
L_0270f622: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c620u);
L_0270f628: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270f62a: /* 2446 */
    r[6] = hss_load8(r[4] + 0x00000000u);
L_0270f62c: /* a418 */
    r[8] = c->sp;
L_0270f62e: /* 6248 */
    r[8] = hss_add(c, r[8], 0x00000064u);
L_0270f632: /* 1cd6 */
    hss_push(c, 0x0270f638u);
    hss_0270f3e2(c, 0x0270f3e2u);
L_0270f638: /* 5da4 */
    hss_store32(c->sp + 0x00000068u, r[4]);
L_0270f63a: /* 2e05 */
    r[5] = r[0];
L_0270f63c: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271c458u);
L_0270f642: /* 2265 */
    r[5] = hss_add(c, r[5], r[6]);
L_0270f644: /* 3055 */
    r[5] = hss_load32(r[5] + 0x00000000u);
L_0270f646: /* 2a54 */
    hss_sub(c, r[4], r[5]);
L_0270f648: /* 0b96 */
    condition = hss_condition(c, 5);
    hss_sub(c, r[3], 0x00000001u); /* delay slot */
    if (condition) { goto L_0270f776; }
    goto L_0270f64e;
L_0270f64c: /* 6813 */
    hss_sub(c, r[3], 0x00000001u);
L_0270f64e: /* 1b04 */
    condition = hss_condition(c, 13);
    hss_sub(c, r[1], 0x00000003u); /* delay slot */
    if (condition) { goto L_0270f656; }
    goto L_0270f652;
L_0270f650: /* 6831 */
    hss_sub(c, r[1], 0x00000003u);
L_0270f652: /* 1707 */
    condition = hss_condition(c, 11);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_0270f660; }
    goto L_0270f656;
L_0270f654: /* 2e14 */
    r[4] = r[1];
L_0270f656: /* 51a4 */
    r[4] = hss_load32(c->sp + 0x00000068u);
L_0270f658: /* 51c5 */
    r[5] = hss_load32(c->sp + 0x00000070u);
L_0270f65a: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270f65c: /* 5da4 */
    hss_store32(c->sp + 0x00000068u, r[4]);
L_0270f65e: /* 2e14 */
    r[4] = r[1];
L_0270f660: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270f662: /* 2e35 */
    r[5] = r[3];
L_0270f664: /* 8c55 */
    r[5] = r[5] << 5; hss_nz(c, r[5]);
L_0270f666: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270f668: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271c458u);
L_0270f66e: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_0270f670: /* 3045 */
    r[5] = hss_load32(r[4] + 0x00000000u);
L_0270f672: /* 51a4 */
    r[4] = hss_load32(c->sp + 0x00000068u);
L_0270f674: /* 2a54 */
    hss_sub(c, r[4], r[5]);
L_0270f676: /* 0a37 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_0270f6e4; }
L_0270f678: /* 5236 */
    r[6] = hss_load32(c->sp + 0x0000008cu);
L_0270f67a: /* 1c70 */
    hss_push(c, 0x0270f680u);
    hss_0271ab5e(c, 0x0271ab5eu);
L_0270f680: /* 2e46 */
    r[6] = r[4];
L_0270f682: /* 2e57 */
    r[7] = r[5];
L_0270f684: /* 6c08 */
    r[8] = 0x00000000u;
L_0270f686: /* 6c09 */
    r[9] = 0x00000000u;
L_0270f688: /* 1ce2 */
    hss_push(c, 0x0270f68eu);
    hss_0271ac50(c, 0x0271ac50u);
L_0270f68e: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270f690: /* 0e13 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_0270f6b6; }
L_0270f692: /* 51a6 */
    r[6] = hss_load32(c->sp + 0x00000068u);
L_0270f694: /* 1c10 */
    hss_push(c, 0x0270f69au);
    hss_0271aeb8(c, 0x0271aeb8u);
L_0270f69a: /* 5236 */
    r[6] = hss_load32(c->sp + 0x0000008cu);
L_0270f69c: /* 6c07 */
    r[7] = 0x3f800000u;
L_0270f6a2: /* 1de4 */
    hss_push(c, 0x0270f6aau);
    r[0] = r[4]; /* delay slot */
    hss_0271a66e(c, 0x0271a66eu);
    goto L_0270f6aa;
L_0270f6a8: /* 2e40 */
    r[0] = r[4];
L_0270f6aa: /* 2e06 */
    r[6] = r[0];
L_0270f6ac: /* 1d3d */
    hss_push(c, 0x0270f6b4u);
    r[7] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_0270f6b4;
L_0270f6b2: /* 2e47 */
    r[7] = r[4];
L_0270f6b4: /* 1e12 */
    goto L_0270f6d8;
L_0270f6b6: /* 51a6 */
    r[6] = hss_load32(c->sp + 0x00000068u);
L_0270f6b8: /* 1cfe */
    hss_push(c, 0x0270f6beu);
    hss_0271aeb8(c, 0x0271aeb8u);
L_0270f6be: /* 6c06 */
    r[6] = 0x3f800000u;
L_0270f6c4: /* 5237 */
    r[7] = hss_load32(c->sp + 0x0000008cu);
L_0270f6c6: /* 1dcf */
    hss_push(c, 0x0270f6ceu);
    r[0] = r[4]; /* delay slot */
    hss_0271a668(c, 0x0271a668u);
    goto L_0270f6ce;
L_0270f6cc: /* 2e40 */
    r[0] = r[4];
L_0270f6ce: /* 2e06 */
    r[6] = r[0];
L_0270f6d0: /* 1d8e */
    hss_push(c, 0x0270f6d8u);
    r[7] = r[4]; /* delay slot */
    hss_0271a9f0(c, 0x0271a9f0u);
    goto L_0270f6d8;
L_0270f6d6: /* 2e47 */
    r[7] = r[4];
L_0270f6d8: /* 1d80 */
    hss_push(c, 0x0270f6e0u);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_0270f6e0;
L_0270f6de: /* 2e46 */
    r[6] = r[4];
L_0270f6e0: /* 5da4 */
    hss_store32(c->sp + 0x00000068u, r[4]);
L_0270f6e2: /* 51a4 */
    r[4] = hss_load32(c->sp + 0x00000068u);
L_0270f6e4: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270f6e6: /* 0b05 */
    condition = hss_condition(c, 5);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_0270f6f0; }
    goto L_0270f6ea;
L_0270f6e8: /* 2e14 */
    r[4] = r[1];
L_0270f6ea: /* 6c04 */
    r[4] = 0x00000000u;
L_0270f6ec: /* 5da4 */
    hss_store32(c->sp + 0x00000068u, r[4]);
L_0270f6ee: /* 2e14 */
    r[4] = r[1];
L_0270f6f0: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270f6f2: /* 2e35 */
    r[5] = r[3];
L_0270f6f4: /* 8c55 */
    r[5] = r[5] << 5; hss_nz(c, r[5]);
L_0270f6f6: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270f6f8: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c458u);
L_0270f6fe: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270f700: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_0270f702: /* 51a5 */
    r[5] = hss_load32(c->sp + 0x00000068u);
L_0270f704: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_0270f706: /* 0a05 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_0270f710; }
L_0270f708: /* 5194 */
    r[4] = hss_load32(c->sp + 0x00000064u);
L_0270f70a: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270f70c: /* 1f0c */
    r[4] = r[5]; /* delay slot */
    goto L_0270f724;
L_0270f70e: /* 2e54 */
    r[4] = r[5];
L_0270f710: /* 2e14 */
    r[4] = r[1];
L_0270f712: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270f714: /* 2e35 */
    r[5] = r[3];
L_0270f716: /* 8c55 */
    r[5] = r[5] << 5; hss_nz(c, r[5]);
L_0270f718: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270f71a: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271c458u);
L_0270f720: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_0270f722: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_0270f724: /* 5da4 */
    hss_store32(c->sp + 0x00000068u, r[4]);
L_0270f726: /* 2e14 */
    r[4] = r[1];
L_0270f728: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270f72a: /* 2e35 */
    r[5] = r[3];
L_0270f72c: /* 8c55 */
    r[5] = r[5] << 5; hss_nz(c, r[5]);
L_0270f72e: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270f730: /* a415 */
    r[5] = c->sp;
L_0270f732: /* 6045 */
    r[5] = hss_add(c, r[5], 0x00000004u);
L_0270f734: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270f736: /* 3056 */
    r[6] = hss_load32(r[5] + 0x00000000u);
L_0270f738: /* 4684 */
    r[4] = hss_load8(c->sp + 0x00000068u);
L_0270f73c: /* 3464 */
    hss_store8(r[6] + 0x00000000u, r[4]);
L_0270f73e: /* 3056 */
    r[6] = hss_load32(r[5] + 0x00000000u);
L_0270f740: /* 4694 */
    r[4] = hss_load8(c->sp + 0x00000069u);
L_0270f744: /* 3464 */
    hss_store8(r[6] + 0x00000001u, r[4]);
L_0270f748: /* 3056 */
    r[6] = hss_load32(r[5] + 0x00000000u);
L_0270f74a: /* 46a4 */
    r[4] = hss_load8(c->sp + 0x0000006au);
L_0270f74e: /* 3464 */
    hss_store8(r[6] + 0x00000002u, r[4]);
L_0270f752: /* 3055 */
    r[5] = hss_load32(r[5] + 0x00000000u);
L_0270f754: /* 46b4 */
    r[4] = hss_load8(c->sp + 0x0000006bu);
L_0270f758: /* 3454 */
    hss_store8(r[5] + 0x00000003u, r[4]);
L_0270f75c: /* 6813 */
    hss_sub(c, r[3], 0x00000001u);
L_0270f75e: /* 1b93 */
    condition = hss_condition(c, 13);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_0270f886; }
    goto L_0270f764;
L_0270f762: /* 6c14 */
    r[4] = 0x00000001u;
L_0270f764: /* 6831 */
    hss_sub(c, r[1], 0x00000003u);
L_0270f766: /* 108f */
    condition = hss_condition(c, 8);
    if (condition) { goto L_0270f886; }
L_0270f76a: /* 5246 */
    r[6] = hss_load32(c->sp + 0x00000090u);
L_0270f76c: /* 51c8 */
    r[8] = hss_load32(c->sp + 0x00000070u);
L_0270f76e: /* 1d52 */
    hss_push(c, 0x0270f776u);
    r[7] = r[1]; /* delay slot */
    hss_GamDrvAddOdd(c, 0x02704816u);
    goto L_0270f776;
L_0270f774: /* 2e17 */
    r[7] = r[1];
L_0270f776: /* 1f87 */
    r[4] = 0x00000001u; /* delay slot */
    goto L_0270f886;
L_0270f77a: /* 6c14 */
    r[4] = 0x00000001u;
L_0270f77c: /* 51b4 */
    r[4] = hss_load32(c->sp + 0x0000006cu);
L_0270f77e: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270f780: /* 1b23 */
    condition = hss_condition(c, 13);
    r[3] = r[2]; /* delay slot */
    if (condition) { goto L_0270f7c6; }
    goto L_0270f784;
L_0270f782: /* 2e23 */
    r[3] = r[2];
L_0270f784: /* 2e02 */
    r[2] = r[0];
L_0270f786: /* 6242 */
    r[2] = hss_add(c, r[2], 0x00000024u);
L_0270f788: /* 2e03 */
    r[3] = r[0];
L_0270f78a: /* 6283 */
    r[3] = hss_add(c, r[3], 0x00000028u);
L_0270f78c: /* 2e14 */
    r[4] = r[1];
L_0270f78e: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_0270f790: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c4b8u);
L_0270f796: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270f798: /* 2c40 */
    r[0] = hss_load16(r[4] + 0x00000000u);
L_0270f79a: /* 51b1 */
    r[1] = hss_load32(c->sp + 0x0000006cu);
L_0270f79c: /* 51c6 */
    r[6] = hss_load32(c->sp + 0x00000070u);
L_0270f79e: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_0270f7a0: /* 0c0e */
    condition = hss_condition(c, 6);
    if (condition) { goto L_0270f7bc; }
L_0270f7a2: /* 5236 */
    r[6] = hss_load32(c->sp + 0x0000008cu);
L_0270f7a4: /* 1cdb */
    hss_push(c, 0x0270f7aau);
    hss_0271ab5e(c, 0x0271ab5eu);
L_0270f7aa: /* 2e46 */
    r[6] = r[4];
L_0270f7ac: /* 2e57 */
    r[7] = r[5];
L_0270f7ae: /* 6c08 */
    r[8] = 0x00000000u;
L_0270f7b0: /* 6c09 */
    r[9] = 0x00000000u;
L_0270f7b2: /* 1c59 */
    hss_push(c, 0x0270f7b8u);
    hss_0271ac68(c, 0x0271ac68u);
L_0270f7b8: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270f7ba: /* 0a02 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_0270f7be; }
L_0270f7bc: /* 6c11 */
    r[1] = 0x00000001u;
L_0270f7be: /* 5c01 */
    hss_store32(c->sp + 0x00000000u, r[1]);
L_0270f7c0: /* 2e26 */
    r[6] = r[2];
L_0270f7c2: /* 1f5b */
    r[7] = r[3]; /* delay slot */
    goto L_0270f878;
L_0270f7c4: /* 2e37 */
    r[7] = r[3];
L_0270f7c6: /* 6223 */
    r[3] = hss_add(c, r[3], 0x00000022u);
L_0270f7c8: /* 2e14 */
    r[4] = r[1];
L_0270f7ca: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c4d8u);
L_0270f7d0: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270f7d2: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000000u);
L_0270f7d4: /* 6244 */
    r[4] = hss_add(c, r[4], 0x00000024u);
L_0270f7d6: /* 2242 */
    r[2] = hss_add(c, r[2], r[4]);
L_0270f7d8: /* 2e14 */
    r[4] = r[1];
L_0270f7da: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271c4c8u);
L_0270f7e0: /* 1f35 */
    r[4] = r[4] << 1; hss_nz(c, r[4]); /* delay slot */
    goto L_0270f84a;
L_0270f7e2: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_0270f7e4: /* 51b5 */
    r[5] = hss_load32(c->sp + 0x0000006cu);
L_0270f7e6: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_0270f7e8: /* 1b23 */
    condition = hss_condition(c, 13);
    r[3] = r[2]; /* delay slot */
    if (condition) { goto L_0270f82e; }
    goto L_0270f7ec;
L_0270f7ea: /* 2e23 */
    r[3] = r[2];
L_0270f7ec: /* 2e02 */
    r[2] = r[0];
L_0270f7ee: /* 6242 */
    r[2] = hss_add(c, r[2], 0x00000024u);
L_0270f7f0: /* 2e03 */
    r[3] = r[0];
L_0270f7f2: /* 6283 */
    r[3] = hss_add(c, r[3], 0x00000028u);
L_0270f7f4: /* 2e14 */
    r[4] = r[1];
L_0270f7f6: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_0270f7f8: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271c4e0u);
L_0270f7fe: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_0270f800: /* 2c40 */
    r[0] = hss_load16(r[4] + 0x00000000u);
L_0270f802: /* 51c4 */
    r[4] = hss_load32(c->sp + 0x00000070u);
L_0270f804: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270f806: /* 0d0f */
    condition = hss_condition(c, 6);
    r[1] = r[5]; /* delay slot */
    if (condition) { goto L_0270f824; }
    goto L_0270f80a;
L_0270f808: /* 2e51 */
    r[1] = r[5];
L_0270f80a: /* 5236 */
    r[6] = hss_load32(c->sp + 0x0000008cu);
L_0270f80c: /* 1ca7 */
    hss_push(c, 0x0270f812u);
    hss_0271ab5e(c, 0x0271ab5eu);
L_0270f812: /* 2e46 */
    r[6] = r[4];
L_0270f814: /* 2e57 */
    r[7] = r[5];
L_0270f816: /* 6c08 */
    r[8] = 0x00000000u;
L_0270f818: /* 6c09 */
    r[9] = 0x00000000u;
L_0270f81a: /* 1c25 */
    hss_push(c, 0x0270f820u);
    hss_0271ac68(c, 0x0271ac68u);
L_0270f820: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270f822: /* 0a02 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_0270f826; }
L_0270f824: /* 6c11 */
    r[1] = 0x00000001u;
L_0270f826: /* 5c01 */
    hss_store32(c->sp + 0x00000000u, r[1]);
L_0270f828: /* 2e26 */
    r[6] = r[2];
L_0270f82a: /* 1f27 */
    r[7] = r[3]; /* delay slot */
    goto L_0270f878;
L_0270f82c: /* 2e37 */
    r[7] = r[3];
L_0270f82e: /* 6223 */
    r[3] = hss_add(c, r[3], 0x00000022u);
L_0270f830: /* 2e14 */
    r[4] = r[1];
L_0270f832: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c500u);
L_0270f838: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270f83a: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000000u);
L_0270f83c: /* 6244 */
    r[4] = hss_add(c, r[4], 0x00000024u);
L_0270f83e: /* 2242 */
    r[2] = hss_add(c, r[2], r[4]);
L_0270f840: /* 2e14 */
    r[4] = r[1];
L_0270f842: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_0270f844: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271c4f0u);
L_0270f84a: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_0270f84c: /* 2c40 */
    r[0] = hss_load16(r[4] + 0x00000000u);
L_0270f84e: /* 51c4 */
    r[4] = hss_load32(c->sp + 0x00000070u);
L_0270f850: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270f852: /* 0d0f */
    condition = hss_condition(c, 6);
    r[1] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0270f870; }
    goto L_0270f856;
L_0270f854: /* 6c01 */
    r[1] = 0x00000000u;
L_0270f856: /* 5236 */
    r[6] = hss_load32(c->sp + 0x0000008cu);
L_0270f858: /* 1c81 */
    hss_push(c, 0x0270f85eu);
    hss_0271ab5e(c, 0x0271ab5eu);
L_0270f85e: /* 2e46 */
    r[6] = r[4];
L_0270f860: /* 2e57 */
    r[7] = r[5];
L_0270f862: /* 6c08 */
    r[8] = 0x00000000u;
L_0270f864: /* 6c09 */
    r[9] = 0x00000000u;
L_0270f866: /* 1cff */
    hss_push(c, 0x0270f86cu);
    hss_0271ac68(c, 0x0271ac68u);
L_0270f86c: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270f86e: /* 0a02 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_0270f872; }
L_0270f870: /* 6c11 */
    r[1] = 0x00000001u;
L_0270f872: /* 5c01 */
    hss_store32(c->sp + 0x00000000u, r[1]);
L_0270f874: /* 2e36 */
    r[6] = r[3];
L_0270f876: /* 2e27 */
    r[7] = r[2];
L_0270f878: /* 51d9 */
    r[9] = hss_load32(c->sp + 0x00000074u);
L_0270f87a: /* 1d07 */
    hss_push(c, 0x0270f882u);
    r[8] = r[0]; /* delay slot */
    hss_0270f88c(c, 0x0270f88cu);
    goto L_0270f882;
L_0270f880: /* 2e08 */
    r[8] = r[0];
L_0270f882: /* 1e02 */
    goto L_0270f886;
L_0270f884: /* 6c04 */
    r[4] = 0x00000000u;
L_0270f886: /* 801e */
    c->sp += 120;
L_0270f888: /* 0243 */
    hss_popn(c, 3);
L_0270f88a: /* 0640 */
    c->sp += 4;
    return;
    hss_0270f88c(c, 0x0270f88cu); return;
}

/* C33 0x0270f88c: unidentified routine. ABI state preserved. */
void hss_0270f88c(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270f88cu: goto L_0270f88c;
    default: hss_fault(entry); return;
    }
L_0270f88c: /* ad85 */
    r[5] = (unsigned short)r[8];
L_0270f88e: /* 6bf5 */
    hss_sub(c, r[5], 0x0000ffffu);
L_0270f892: /* 1904 */
    condition = hss_condition(c, 12);
    r[9] = (unsigned char)r[9]; /* delay slot */
    if (condition) { goto L_0270f89a; }
    goto L_0270f896;
L_0270f894: /* a599 */
    r[9] = (unsigned char)r[9];
L_0270f896: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_0270f898: /* 1a03 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0270f89e; }
L_0270f89a: /* 1f0f */
    r[4] = 0x00000000u; /* delay slot */
    goto L_0270f8b8;
L_0270f89c: /* 6c04 */
    r[4] = 0x00000000u;
L_0270f89e: /* 5014 */
    r[4] = hss_load32(c->sp + 0x00000004u);
L_0270f8a0: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270f8a2: /* 1805 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270f8ac; }
L_0270f8a4: /* 3e55 */
    r[5] = ~r[5]; hss_nz(c, r[5]);
L_0270f8a6: /* 2c64 */
    r[4] = hss_load16(r[6] + 0x00000000u);
L_0270f8a8: /* 1f05 */
    r[4] = r[4] & r[5]; hss_nz(c, r[4]); /* delay slot */
    goto L_0270f8b2;
L_0270f8aa: /* 3254 */
    r[4] = r[4] & r[5]; hss_nz(c, r[4]);
L_0270f8ac: /* 2c64 */
    r[4] = hss_load16(r[6] + 0x00000000u);
L_0270f8ae: /* 3645 */
    r[5] = r[5] | r[4]; hss_nz(c, r[5]);
L_0270f8b0: /* 2e54 */
    r[4] = r[5];
L_0270f8b2: /* 3864 */
    hss_store16(r[6] + 0x00000000u, r[4]);
L_0270f8b4: /* 3479 */
    hss_store8(r[7] + 0x00000000u, r[9]);
L_0270f8b6: /* 6c14 */
    r[4] = 0x00000001u;
L_0270f8b8: /* 0640 */
    c->sp += 4;
    return;
    hss_GdsChgNewSpace(c, 0x0270f8bau); return;
}

/* C33 0x0270f8ba: GdsChgNewSpace. ABI state preserved. */
void hss_GdsChgNewSpace(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270f8bau: goto L_0270f8ba;
    default: hss_fault(entry); return;
    }
L_0270f8ba: /* 0203 */
    hss_pushn(c, 3);
L_0270f8bc: /* 8403 */
    c->sp -= 12;
L_0270f8be: /* 2e62 */
    r[2] = r[6];
L_0270f8c0: /* a977 */
    r[7] = (int)(short)r[7];
L_0270f8c2: /* 5c07 */
    hss_store32(c->sp + 0x00000000u, r[7]);
L_0270f8c4: /* 1dae */
    hss_push(c, 0x0270f8ccu);
    r[6] = 0x00000014u; /* delay slot */
    hss_ConGetRes(c, 0x02712424u);
    goto L_0270f8cc;
L_0270f8ca: /* 6d46 */
    r[6] = 0x00000014u;
L_0270f8cc: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_0270f8d2: /* 2e54 */
    r[4] = r[5];
L_0270f8d4: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_0270f8d6: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270f8d8: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_0270f8da: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270f8dc: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270f8de: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_0270f8e4: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270f8e6: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_0270f8e8: /* 3023 */
    r[3] = hss_load32(r[2] + 0x0000000cu);
L_0270f8ec: /* 2826 */
    r[6] = (int)(short)hss_load16(r[2] + 0x00000004u);
L_0270f8f0: /* 5c16 */
    hss_store32(c->sp + 0x00000004u, r[6]);
L_0270f8f2: /* 5004 */
    r[4] = hss_load32(c->sp + 0x00000000u);
L_0270f8f4: /* 3824 */
    hss_store16(r[2] + 0x00000006u, r[4]);
L_0270f8f8: /* 2e40 */
    r[0] = r[4];
L_0270f8fa: /* 8c20 */
    r[0] = r[0] << 2; hss_nz(c, r[0]);
L_0270f8fc: /* 1da2 */
    hss_push(c, 0x0270f904u);
    r[6] = r[0]; /* delay slot */
    hss_02700444(c, 0x02700444u);
    goto L_0270f904;
L_0270f902: /* 2e06 */
    r[6] = r[0];
L_0270f904: /* 3c24 */
    hss_store32(r[2] + 0x0000000cu, r[4]);
L_0270f908: /* 2e46 */
    r[6] = r[4];
L_0270f90a: /* 6c07 */
    r[7] = 0x00000000u;
L_0270f90c: /* 1d97 */
    hss_push(c, 0x0270f914u);
    r[8] = r[0]; /* delay slot */
    hss_0271a43e(c, 0x0271a43eu);
    goto L_0270f914;
L_0270f912: /* 2e08 */
    r[8] = r[0];
L_0270f914: /* 6803 */
    hss_sub(c, r[3], 0x00000000u);
L_0270f916: /* 1939 */
    condition = hss_condition(c, 12);
    r[1] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0270f988; }
    goto L_0270f91a;
L_0270f918: /* 6c01 */
    r[1] = 0x00000000u;
L_0270f91a: /* 1e28 */
    goto L_0270f96a;
L_0270f91c: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_0270f91e: /* 2a61 */
    hss_sub(c, r[1], r[6]);
L_0270f920: /* 0b0d */
    condition = hss_condition(c, 5);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_0270f93a; }
    goto L_0270f924;
L_0270f922: /* 2e14 */
    r[4] = r[1];
L_0270f924: /* 3025 */
    r[5] = hss_load32(r[2] + 0x0000000cu);
L_0270f928: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270f92a: /* 2e46 */
    r[6] = r[4];
L_0270f92c: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_0270f92e: /* 2e65 */
    r[5] = r[6];
L_0270f930: /* 2234 */
    r[4] = hss_add(c, r[4], r[3]);
L_0270f932: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_0270f934: /* 3c54 */
    hss_store32(r[5] + 0x00000000u, r[4]);
L_0270f936: /* 1f18 */
    r[4] = r[1]; /* delay slot */
    goto L_0270f966;
L_0270f938: /* 2e14 */
    r[4] = r[1];
L_0270f93a: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270f93c: /* 2e40 */
    r[0] = r[4];
L_0270f93e: /* 2230 */
    r[0] = hss_add(c, r[0], r[3]);
L_0270f940: /* 5024 */
    r[4] = hss_load32(c->sp + 0x00000008u);
L_0270f942: /* 2846 */
    r[6] = (int)(short)hss_load16(r[4] + 0x00000006u);
L_0270f946: /* 2847 */
    r[7] = (int)(short)hss_load16(r[4] + 0x00000008u);
L_0270f94a: /* 6ec8 */
    r[8] = 0x0000012cu;
L_0270f94e: /* 3009 */
    r[9] = hss_load32(r[0] + 0x00000000u);
L_0270f950: /* 1c8b */
    hss_push(c, 0x0270f956u);
    hss_GdsAddMapGds(c, 0x0270fa6au);
L_0270f956: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270f958: /* 1b07 */
    condition = hss_condition(c, 13);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_0270f966; }
    goto L_0270f95c;
L_0270f95a: /* 2e14 */
    r[4] = r[1];
L_0270f95c: /* 3006 */
    r[6] = hss_load32(r[0] + 0x00000000u);
L_0270f95e: /* 1c77 */
    hss_push(c, 0x0270f964u);
    hss_02700450(c, 0x02700450u);
L_0270f964: /* 2e14 */
    r[4] = r[1];
L_0270f966: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270f968: /* a941 */
    r[1] = (int)(short)r[4];
L_0270f96a: /* 5015 */
    r[5] = hss_load32(c->sp + 0x00000004u);
L_0270f96c: /* 2a51 */
    hss_sub(c, r[1], r[5]);
L_0270f96e: /* 0cd7 */
    condition = hss_condition(c, 6);
    if (condition) { goto L_0270f91c; }
L_0270f970: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_0270f972: /* 5005 */
    r[5] = hss_load32(c->sp + 0x00000000u);
L_0270f974: /* 2a56 */
    hss_sub(c, r[6], r[5]);
L_0270f976: /* 0f03 */
    condition = hss_condition(c, 7);
    r[4] = (unsigned short)r[6]; /* delay slot */
    if (condition) { goto L_0270f97c; }
    goto L_0270f97a;
L_0270f978: /* ad64 */
    r[4] = (unsigned short)r[6];
L_0270f97a: /* ad54 */
    r[4] = (unsigned short)r[5];
L_0270f97c: /* 3824 */
    hss_store16(r[2] + 0x00000004u, r[4]);
L_0270f980: /* 1d66 */
    hss_push(c, 0x0270f988u);
    r[6] = r[3]; /* delay slot */
    hss_02700450(c, 0x02700450u);
    goto L_0270f988;
L_0270f986: /* 2e36 */
    r[6] = r[3];
L_0270f988: /* 8003 */
    c->sp += 12;
L_0270f98a: /* 0243 */
    hss_popn(c, 3);
L_0270f98c: /* 0640 */
    c->sp += 4;
    return;
    hss_GdsDeleteSpace(c, 0x0270f98eu); return;
}

/* C33 0x0270f98e: GdsDeleteSpace. ABI state preserved. */
void hss_GdsDeleteSpace(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270f98eu: goto L_0270f98e;
    default: hss_fault(entry); return;
    }
L_0270f98e: /* 0202 */
    hss_pushn(c, 2);
L_0270f990: /* 2e60 */
    r[0] = r[6];
L_0270f992: /* 24f4 */
    r[4] = hss_load8(r[15] + 0x0271cabfu);
L_0270f998: /* 2e45 */
    r[5] = r[4];
L_0270f99a: /* 8c35 */
    r[5] = r[5] << 3; hss_nz(c, r[5]);
L_0270f99c: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270f99e: /* 8c55 */
    r[5] = r[5] << 5; hss_nz(c, r[5]);
L_0270f9a0: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270f9a2: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_0270f9a4: /* 2e52 */
    r[2] = r[5];
L_0270f9a6: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271d378u);
L_0270f9ac: /* 2242 */
    r[2] = hss_add(c, r[2], r[4]);
L_0270f9ae: /* 1f13 */
    r[1] = 0x00000000u; /* delay slot */
    goto L_0270f9d4;
L_0270f9b0: /* 6c01 */
    r[1] = 0x00000000u;
L_0270f9b2: /* 3005 */
    r[5] = hss_load32(r[0] + 0x0000000cu);
L_0270f9b6: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270f9b8: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270f9ba: /* 2826 */
    r[6] = (int)(short)hss_load16(r[2] + 0x00000006u);
L_0270f9be: /* 2827 */
    r[7] = (int)(short)hss_load16(r[2] + 0x00000008u);
L_0270f9c2: /* 6ec8 */
    r[8] = 0x0000012cu;
L_0270f9c6: /* 3049 */
    r[9] = hss_load32(r[4] + 0x00000000u);
L_0270f9c8: /* 1c4f */
    hss_push(c, 0x0270f9ceu);
    hss_GdsAddMapGds(c, 0x0270fa6au);
L_0270f9ce: /* 2e14 */
    r[4] = r[1];
L_0270f9d0: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270f9d2: /* a941 */
    r[1] = (int)(short)r[4];
L_0270f9d4: /* 2804 */
    r[4] = (int)(short)hss_load16(r[0] + 0x00000004u);
L_0270f9d8: /* 2a41 */
    hss_sub(c, r[1], r[4]);
L_0270f9da: /* 0dec */
    condition = hss_condition(c, 6);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_0270f9b2; }
    goto L_0270f9de;
L_0270f9dc: /* 2e14 */
    r[4] = r[1];
L_0270f9de: /* 6c04 */
    r[4] = 0x00000000u;
L_0270f9e0: /* 3804 */
    hss_store16(r[0] + 0x00000006u, r[4]);
L_0270f9e4: /* 3804 */
    hss_store16(r[0] + 0x00000004u, r[4]);
L_0270f9e8: /* 3006 */
    r[6] = hss_load32(r[0] + 0x0000000cu);
L_0270f9ec: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_0270f9ee: /* 1906 */
    condition = hss_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0270f9fa; }
    goto L_0270f9f2;
L_0270f9f0: /* 6c04 */
    r[4] = 0x00000000u;
L_0270f9f2: /* 1c2d */
    hss_push(c, 0x0270f9f8u);
    hss_02700450(c, 0x02700450u);
L_0270f9f8: /* 6c04 */
    r[4] = 0x00000000u;
L_0270f9fa: /* 3c04 */
    hss_store32(r[0] + 0x0000000cu, r[4]);
L_0270f9fe: /* 0242 */
    hss_popn(c, 2);
L_0270fa00: /* 0640 */
    c->sp += 4;
    return;
    hss_GdsCreateMapProp(c, 0x0270fa02u); return;
}

/* C33 0x0270fa02: GdsCreateMapProp. ABI state preserved. */
void hss_GdsCreateMapProp(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270fa02u: goto L_0270fa02;
    default: hss_fault(entry); return;
    }
L_0270fa02: /* 0201 */
    hss_pushn(c, 1);
L_0270fa04: /* 8401 */
    c->sp -= 4;
L_0270fa06: /* 5806 */
    hss_store16(c->sp + 0x00000000u, r[6]);
L_0270fa08: /* a977 */
    r[7] = (int)(short)r[7];
L_0270fa0a: /* 5817 */
    hss_store16(c->sp + 0x00000002u, r[7]);
L_0270fa0c: /* a981 */
    r[1] = (int)(short)r[8];
L_0270fa0e: /* 6c06 */
    r[6] = 0x00000000u;
L_0270fa10: /* ad97 */
    r[7] = (unsigned short)r[9];
L_0270fa12: /* 1dfa */
    hss_push(c, 0x0270fa1au);
    r[8] = r[6]; /* delay slot */
    hss_GdsCreateProp(c, 0x0270fe0au);
    goto L_0270fa1a;
L_0270fa18: /* 2e68 */
    r[8] = r[6];
L_0270fa1a: /* 2e40 */
    r[0] = r[4];
L_0270fa1c: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_0270fa1e: /* 1923 */
    condition = hss_condition(c, 12);
    r[4] = 0xffffffffu; /* delay slot */
    if (condition) { goto L_0270fa64; }
    goto L_0270fa22;
L_0270fa20: /* 6ff4 */
    r[4] = 0xffffffffu;
L_0270fa22: /* 4806 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000000u);
L_0270fa24: /* 4817 */
    r[7] = (int)(short)hss_load16(c->sp + 0x00000002u);
L_0270fa26: /* a418 */
    r[8] = c->sp;
L_0270fa28: /* a419 */
    r[9] = c->sp;
L_0270fa2a: /* 1d3f */
    hss_push(c, 0x0270fa32u);
    r[9] = hss_add(c, r[9], 0x00000002u); /* delay slot */
    hss_GamCell2Pixel(c, 0x027026acu);
    goto L_0270fa32;
L_0270fa30: /* 6029 */
    r[9] = hss_add(c, r[9], 0x00000002u);
L_0270fa32: /* 4806 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000000u);
L_0270fa34: /* 4817 */
    r[7] = (int)(short)hss_load16(c->sp + 0x00000002u);
L_0270fa36: /* 2e18 */
    r[8] = r[1];
L_0270fa38: /* 1d17 */
    hss_push(c, 0x0270fa40u);
    r[9] = r[0]; /* delay slot */
    hss_GdsAddMapGds(c, 0x0270fa6au);
    goto L_0270fa40;
L_0270fa3e: /* 2e09 */
    r[9] = r[0];
L_0270fa40: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270fa42: /* 180c */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270fa5a; }
L_0270fa44: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271cc6cu);
L_0270fa4a: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270fa4c: /* 3804 */
    hss_store16(r[0] + 0x00000020u, r[4]);
L_0270fa50: /* 38f4 */
    hss_store16(r[15] + 0x0271cc6cu, r[4]);
L_0270fa56: /* 1f07 */
    r[4] = (int)(short)r[4]; /* delay slot */
    goto L_0270fa64;
L_0270fa58: /* a944 */
    r[4] = (int)(short)r[4];
L_0270fa5a: /* 1df9 */
    hss_push(c, 0x0270fa62u);
    r[6] = r[0]; /* delay slot */
    hss_02700450(c, 0x02700450u);
    goto L_0270fa62;
L_0270fa60: /* 2e06 */
    r[6] = r[0];
L_0270fa62: /* 6fe4 */
    r[4] = 0xfffffffeu;
L_0270fa64: /* 8001 */
    c->sp += 4;
L_0270fa66: /* 0241 */
    hss_popn(c, 1);
L_0270fa68: /* 0640 */
    c->sp += 4;
    return;
    hss_GdsAddMapGds(c, 0x0270fa6au); return;
}

/* C33 0x0270fa6a: GdsAddMapGds. ABI state preserved. */
void hss_GdsAddMapGds(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270fa6au: goto L_0270fa6a;
    default: hss_fault(entry); return;
    }
L_0270fa6a: /* 0202 */
    hss_pushn(c, 2);
L_0270fa6c: /* 8403 */
    c->sp -= 12;
L_0270fa6e: /* 2e92 */
    r[2] = r[9];
L_0270fa70: /* 5846 */
    hss_store16(c->sp + 0x00000008u, r[6]);
L_0270fa72: /* 5857 */
    hss_store16(c->sp + 0x0000000au, r[7]);
L_0270fa74: /* a981 */
    r[1] = (int)(short)r[8];
L_0270fa76: /* a410 */
    r[0] = c->sp;
L_0270fa78: /* 60a0 */
    r[0] = hss_add(c, r[0], 0x0000000au);
L_0270fa7a: /* a966 */
    r[6] = (int)(short)r[6];
L_0270fa7c: /* a977 */
    r[7] = (int)(short)r[7];
L_0270fa7e: /* a418 */
    r[8] = c->sp;
L_0270fa80: /* 6088 */
    r[8] = hss_add(c, r[8], 0x00000008u);
L_0270fa82: /* 1d2a */
    hss_push(c, 0x0270fa8au);
    r[9] = r[0]; /* delay slot */
    hss_GamPixel2Cell(c, 0x027026dau);
    goto L_0270fa8a;
L_0270fa88: /* 2e09 */
    r[9] = r[0];
L_0270fa8a: /* 4846 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000008u);
L_0270fa8c: /* 4857 */
    r[7] = (int)(short)hss_load16(c->sp + 0x0000000au);
L_0270fa8e: /* 6d44 */
    r[4] = 0x00000014u;
L_0270fa90: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_0270fa92: /* a418 */
    r[8] = c->sp;
L_0270fa94: /* 6088 */
    r[8] = hss_add(c, r[8], 0x00000008u);
L_0270fa96: /* 1d6e */
    hss_push(c, 0x0270fa9eu);
    r[9] = r[0]; /* delay slot */
    hss_GamGetNeighbor(c, 0x02702576u);
    goto L_0270fa9e;
L_0270fa9c: /* 2e09 */
    r[9] = r[0];
L_0270fa9e: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270faa0: /* 1946 */
    condition = hss_condition(c, 12);
    r[0] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0270fb2c; }
    goto L_0270faa4;
L_0270faa2: /* 6c00 */
    r[0] = 0x00000000u;
L_0270faa4: /* 4846 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000008u);
L_0270faa6: /* 4857 */
    r[7] = (int)(short)hss_load16(c->sp + 0x0000000au);
L_0270faa8: /* 2c28 */
    r[8] = hss_load16(r[2] + 0x00000018u);
L_0270faac: /* 5c01 */
    hss_store32(c->sp + 0x00000000u, r[1]);
L_0270faae: /* 5c10 */
    hss_store32(c->sp + 0x00000004u, r[0]);
L_0270fab0: /* 1d69 */
    hss_push(c, 0x0270fab8u);
    r[9] = 0x00000002u; /* delay slot */
    hss_GamCreateAObj(c, 0x02714186u);
    goto L_0270fab8;
L_0270fab6: /* 6c29 */
    r[9] = 0x00000002u;
L_0270fab8: /* a945 */
    r[5] = (int)(short)r[4];
L_0270faba: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_0270fabc: /* 0d37 */
    condition = hss_condition(c, 6);
    r[4] = 0x00000018u; /* delay slot */
    if (condition) { goto L_0270fb2a; }
    goto L_0270fac0;
L_0270fabe: /* 6d84 */
    r[4] = 0x00000018u;
L_0270fac0: /* a245 */
    hss_multiply(c, r[5], r[4], 0);
L_0270fac2: /* a421 */
    r[1] = c->alr;
L_0270fac4: /* 2e10 */
    r[0] = r[1];
L_0270fac6: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x027587c0u);
L_0270facc: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_0270face: /* 2c06 */
    r[6] = hss_load16(r[0] + 0x0000000au);
L_0270fad2: /* 1c11 */
    hss_push(c, 0x0270fad8u);
    hss_GamDrvGetObjLoad(c, 0x027060f8u);
L_0270fad8: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270fada: /* 1928 */
    condition = hss_condition(c, 12);
    r[6] = 0x00000003u; /* delay slot */
    if (condition) { goto L_0270fb2a; }
    goto L_0270fade;
L_0270fadc: /* 6c36 */
    r[6] = 0x00000003u;
L_0270fade: /* 4c47 */
    r[7] = hss_load16(c->sp + 0x00000008u);
L_0270fae0: /* 4c58 */
    r[8] = hss_load16(c->sp + 0x0000000au);
L_0270fae2: /* 5c00 */
    hss_store32(c->sp + 0x00000000u, r[0]);
L_0270fae4: /* 1d7a */
    hss_push(c, 0x0270faecu);
    r[9] = r[4]; /* delay slot */
    hss_GraInsertVex(c, 0x0270abdcu);
    goto L_0270faec;
L_0270faea: /* 2e49 */
    r[9] = r[4];
L_0270faec: /* 3804 */
    hss_store16(r[0] + 0x00000004u, r[4]);
L_0270faf0: /* 6c24 */
    r[4] = 0x00000002u;
L_0270faf2: /* 3804 */
    hss_store16(r[0] + 0x0000000eu, r[4]);
L_0270faf6: /* 2e14 */
    r[4] = r[1];
L_0270faf8: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027587d4u);
L_0270fafe: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270fb00: /* 3c42 */
    hss_store32(r[4] + 0x00000000u, r[2]);
L_0270fb02: /* 4855 */
    r[5] = (int)(short)hss_load16(c->sp + 0x0000000au);
L_0270fb04: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271d348u);
L_0270fb0a: /* aa45 */
    hss_multiply(c, r[5], r[4], 2);
L_0270fb0c: /* a425 */
    r[5] = c->alr;
L_0270fb0e: /* 4844 */
    r[4] = (int)(short)hss_load16(c->sp + 0x00000008u);
L_0270fb10: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270fb12: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271d368u);
L_0270fb18: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_0270fb1a: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270fb1c: /* 2c54 */
    r[4] = hss_load16(r[5] + 0x00000002u);
L_0270fb20: /* 7424 */
    r[4] = r[4] | 0x00000002u; hss_nz(c, r[4]);
L_0270fb22: /* 3854 */
    hss_store16(r[5] + 0x00000002u, r[4]);
L_0270fb26: /* 1f03 */
    r[4] = 0x00000001u; /* delay slot */
    goto L_0270fb2c;
L_0270fb28: /* 6c14 */
    r[4] = 0x00000001u;
L_0270fb2a: /* 6c04 */
    r[4] = 0x00000000u;
L_0270fb2c: /* 8003 */
    c->sp += 12;
L_0270fb2e: /* 0242 */
    hss_popn(c, 2);
L_0270fb30: /* 0640 */
    c->sp += 4;
    return;
    hss_GdsDealEneDeath(c, 0x0270fb32u); return;
}

/* C33 0x0270fb32: GdsDealEneDeath. ABI state preserved. */
void hss_GdsDealEneDeath(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270fb32u: goto L_0270fb32;
    case 0x0270fbd8u: goto L_0270fbd8;
    case 0x0270fc8eu: goto L_0270fc8e;
    case 0x0270fcaau: goto L_0270fcaa;
    case 0x0270fcc6u: goto L_0270fcc6;
    case 0x0270fce2u: goto L_0270fce2;
    case 0x0270fd0cu: goto L_0270fd0c;
    default: hss_fault(entry); return;
    }
L_0270fb32: /* 0203 */
    hss_pushn(c, 3);
L_0270fb34: /* 8407 */
    c->sp -= 28;
L_0270fb36: /* 5c56 */
    hss_store32(c->sp + 0x00000014u, r[6]);
L_0270fb38: /* 2e64 */
    r[4] = r[6];
L_0270fb3a: /* 6184 */
    r[4] = hss_add(c, r[4], 0x00000018u);
L_0270fb3c: /* 5c64 */
    hss_store32(c->sp + 0x00000018u, r[4]);
L_0270fb3e: /* 6f06 */
    r[6] = 0x00000170u;
L_0270fb42: /* 1c6f */
    hss_push(c, 0x0270fb48u);
    hss_ConGetRes(c, 0x02712424u);
L_0270fb48: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_0270fb4a: /* 1c47 */
    hss_push(c, 0x0270fb50u);
    hss_0271addc(c, 0x0271addcu);
L_0270fb50: /* ad43 */
    r[3] = (unsigned short)r[4];
L_0270fb52: /* 6c15 */
    r[5] = 0x00000001u;
L_0270fb54: /* 5c45 */
    hss_store32(c->sp + 0x00000010u, r[5]);
L_0270fb56: /* 5056 */
    r[6] = hss_load32(c->sp + 0x00000014u);
L_0270fb58: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000018u);
L_0270fb5c: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabbu);
L_0270fb62: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_0270fb64: /* a544 */
    r[4] = (unsigned char)r[4];
L_0270fb66: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_0270fb68: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000011u);
L_0270fb6c: /* 6824 */
    hss_sub(c, r[4], 0x00000002u);
L_0270fb6e: /* 1906 */
    condition = hss_condition(c, 12);
    r[5] = 0x0000000au; /* delay slot */
    if (condition) { goto L_0270fb7a; }
    goto L_0270fb72;
L_0270fb70: /* 6ca5 */
    r[5] = 0x0000000au;
L_0270fb72: /* 5014 */
    r[4] = hss_load32(c->sp + 0x00000004u);
L_0270fb74: /* 6894 */
    hss_sub(c, r[4], 0x00000009u);
L_0270fb76: /* 170f */
    condition = hss_condition(c, 11);
    r[2] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0270fb94; }
    goto L_0270fb7a;
L_0270fb78: /* 6c02 */
    r[2] = 0x00000000u;
L_0270fb7a: /* 5c15 */
    hss_store32(c->sp + 0x00000004u, r[5]);
L_0270fb7c: /* 6f16 */
    r[6] = 0x00000171u;
L_0270fb80: /* 1d50 */
    hss_push(c, 0x0270fb88u);
    r[2] = 0x00000000u; /* delay slot */
    hss_ConGetRes(c, 0x02712424u);
    goto L_0270fb88;
L_0270fb86: /* 6c02 */
    r[2] = 0x00000000u;
L_0270fb88: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_0270fb8a: /* 1c27 */
    hss_push(c, 0x0270fb90u);
    hss_0271addc(c, 0x0271addcu);
L_0270fb90: /* ad44 */
    r[4] = (unsigned short)r[4];
L_0270fb92: /* 5c44 */
    hss_store32(c->sp + 0x00000010u, r[4]);
L_0270fb94: /* 2e24 */
    r[4] = r[2];
L_0270fb96: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_0270fb98: /* 5015 */
    r[5] = hss_load32(c->sp + 0x00000004u);
L_0270fb9a: /* 8c35 */
    r[5] = r[5] << 3; hss_nz(c, r[5]);
L_0270fb9c: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270fb9e: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271ccd8u);
L_0270fba4: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_0270fba6: /* 2c44 */
    r[4] = hss_load16(r[4] + 0x00000000u);
L_0270fba8: /* 5c34 */
    hss_store32(c->sp + 0x0000000cu, r[4]);
L_0270fbaa: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270fbac: /* 19db */
    condition = hss_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0270fd64; }
    goto L_0270fbb2;
L_0270fbb0: /* 6c04 */
    r[4] = 0x00000000u;
L_0270fbb2: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_0270fbb4: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_0270fbb6: /* 5036 */
    r[6] = hss_load32(c->sp + 0x0000000cu);
L_0270fbb8: /* 1dc0 */
    hss_push(c, 0x0270fbc0u);
    r[0] = r[4]; /* delay slot */
    hss_LibGetResAddr(c, 0x02711f3cu);
    goto L_0270fbc0;
L_0270fbbe: /* 2e40 */
    r[0] = r[4];
L_0270fbc0: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000001u);
L_0270fbc4: /* 6854 */
    hss_sub(c, r[4], 0x00000005u);
L_0270fbc6: /* 11b7 */
    condition = hss_condition(c, 8);
    r[4] = r[4] << 2; hss_nz(c, r[4]); /* delay slot */
    if (condition) { goto L_0270fd36; }
    goto L_0270fbcc;
L_0270fbca: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270fbcc: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271be98u);
L_0270fbd2: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270fbd4: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_0270fbd6: /* 0684 */
    target = r[4] & 0x0ffffffeu;
    switch (target) {
    case 0x0270fb32u: goto L_0270fb32;
    case 0x0270fbd8u: goto L_0270fbd8;
    case 0x0270fc8eu: goto L_0270fc8e;
    case 0x0270fcaau: goto L_0270fcaa;
    case 0x0270fcc6u: goto L_0270fcc6;
    case 0x0270fce2u: goto L_0270fce2;
    case 0x0270fd0cu: goto L_0270fd0c;
    default: hss_dispatch(c, target); return;
    }
L_0270fbd8: /* 1cb2 */
    hss_push(c, 0x0270fbdeu);
    hss_02700540(c, 0x02700540u);
L_0270fbde: /* 2e46 */
    r[6] = r[4];
L_0270fbe0: /* 1dc7 */
    hss_push(c, 0x0270fbe8u);
    r[7] = r[3]; /* delay slot */
    hss_0271b372(c, 0x0271b372u);
    goto L_0270fbe8;
L_0270fbe6: /* 2e37 */
    r[7] = r[3];
L_0270fbe8: /* 6c45 */
    r[5] = 0x00000004u;
L_0270fbea: /* 2625 */
    r[5] = hss_sub(c, r[5], r[2]);
L_0270fbec: /* 28f6 */
    r[6] = (int)(short)hss_load16(r[15] + 0x0271cc80u);
L_0270fbf2: /* aa65 */
    hss_multiply(c, r[5], r[6], 2);
L_0270fbf4: /* a425 */
    r[5] = c->alr;
L_0270fbf6: /* 5046 */
    r[6] = hss_load32(c->sp + 0x00000010u);
L_0270fbf8: /* aa65 */
    hss_multiply(c, r[5], r[6], 2);
L_0270fbfa: /* a425 */
    r[5] = c->alr;
L_0270fbfc: /* 2a54 */
    hss_sub(c, r[4], r[5]);
L_0270fbfe: /* 0b9b */
    condition = hss_condition(c, 5);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_0270fd36; }
    goto L_0270fc04;
L_0270fc02: /* 2e24 */
    r[4] = r[2];
L_0270fc04: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271cac8u);
L_0270fc0a: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270fc0c: /* 5066 */
    r[6] = hss_load32(c->sp + 0x00000018u);
L_0270fc0e: /* 2465 */
    r[5] = hss_load8(r[6] + 0x00000000u);
L_0270fc10: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000000u);
L_0270fc12: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_0270fc14: /* 1490 */
    condition = hss_condition(c, 10);
    if (condition) { goto L_0270fd36; }
L_0270fc18: /* 1d92 */
    hss_push(c, 0x0270fc20u);
    r[0] = 0x00000006u; /* delay slot */
    hss_02700540(c, 0x02700540u);
    goto L_0270fc20;
L_0270fc1e: /* 6c60 */
    r[0] = 0x00000006u;
L_0270fc20: /* a941 */
    r[1] = (int)(short)r[4];
L_0270fc22: /* 6c04 */
    r[4] = 0x00000000u;
L_0270fc24: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_0270fc26: /* 2e04 */
    r[4] = r[0];
L_0270fc28: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_0270fc2a: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271cc8cu);
L_0270fc30: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270fc32: /* 2847 */
    r[7] = (int)(short)hss_load16(r[4] + 0x00000000u);
L_0270fc34: /* 6807 */
    hss_sub(c, r[7], 0x00000000u);
L_0270fc36: /* 1914 */
    condition = hss_condition(c, 12);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0270fc5e; }
    goto L_0270fc3a;
L_0270fc38: /* 2e04 */
    r[4] = r[0];
L_0270fc3a: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271cac8u);
L_0270fc40: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_0270fc42: /* 5066 */
    r[6] = hss_load32(c->sp + 0x00000018u);
L_0270fc44: /* 2465 */
    r[5] = hss_load8(r[6] + 0x00000000u);
L_0270fc46: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000000u);
L_0270fc48: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_0270fc4a: /* 150b */
    condition = hss_condition(c, 10);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0270fc60; }
    goto L_0270fc4e;
L_0270fc4c: /* 2e04 */
    r[4] = r[0];
L_0270fc4e: /* 1d90 */
    hss_push(c, 0x0270fc56u);
    r[6] = r[1]; /* delay slot */
    hss_0271b372(c, 0x0271b372u);
    goto L_0270fc56;
L_0270fc54: /* 2e16 */
    r[6] = r[1];
L_0270fc56: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270fc58: /* 1903 */
    condition = hss_condition(c, 12);
    r[4] = (unsigned char)r[0]; /* delay slot */
    if (condition) { goto L_0270fc5e; }
    goto L_0270fc5c;
L_0270fc5a: /* a504 */
    r[4] = (unsigned char)r[0];
L_0270fc5c: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_0270fc5e: /* 2e04 */
    r[4] = r[0];
L_0270fc60: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_0270fc62: /* a140 */
    r[0] = (int)(signed char)r[4];
L_0270fc64: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_0270fc66: /* 0be1 */
    condition = hss_condition(c, 5);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0270fc28; }
    goto L_0270fc6a;
L_0270fc68: /* 2e04 */
    r[4] = r[0];
L_0270fc6a: /* 1d69 */
    hss_push(c, 0x0270fc72u);
    r[0] = 0x00000001u; /* delay slot */
    hss_02700540(c, 0x02700540u);
    goto L_0270fc72;
L_0270fc70: /* 6c10 */
    r[0] = 0x00000001u;
L_0270fc72: /* 2e46 */
    r[6] = r[4];
L_0270fc74: /* 1d7d */
    hss_push(c, 0x0270fc7cu);
    r[7] = 0x00000003u; /* delay slot */
    hss_0271b372(c, 0x0271b372u);
    goto L_0270fc7c;
L_0270fc7a: /* 6c37 */
    r[7] = 0x00000003u;
L_0270fc7c: /* a544 */
    r[4] = (unsigned char)r[4];
L_0270fc7e: /* 5025 */
    r[5] = hss_load32(c->sp + 0x00000008u);
L_0270fc80: /* 8c45 */
    r[5] = r[5] << 4; hss_nz(c, r[5]);
L_0270fc82: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270fc84: /* a544 */
    r[4] = (unsigned char)r[4];
L_0270fc86: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_0270fc88: /* 6c15 */
    r[5] = 0x00000001u;
L_0270fc8a: /* 5c05 */
    hss_store32(c->sp + 0x00000000u, r[5]);
L_0270fc8c: /* 1e55 */
    goto L_0270fd36;
L_0270fc8e: /* 1c57 */
    hss_push(c, 0x0270fc94u);
    hss_02700540(c, 0x02700540u);
L_0270fc94: /* 2e46 */
    r[6] = r[4];
L_0270fc96: /* 1d6c */
    hss_push(c, 0x0270fc9eu);
    r[7] = r[3]; /* delay slot */
    hss_0271b372(c, 0x0271b372u);
    goto L_0270fc9e;
L_0270fc9c: /* 2e37 */
    r[7] = r[3];
L_0270fc9e: /* 6c45 */
    r[5] = 0x00000004u;
L_0270fca0: /* 28f6 */
    r[6] = (int)(short)hss_load16(r[15] + 0x0271cc82u);
L_0270fca6: /* 1f2b */
    r[5] = hss_sub(c, r[5], r[2]); /* delay slot */
    goto L_0270fcfc;
L_0270fca8: /* 2625 */
    r[5] = hss_sub(c, r[5], r[2]);
L_0270fcaa: /* 1c49 */
    hss_push(c, 0x0270fcb0u);
    hss_02700540(c, 0x02700540u);
L_0270fcb0: /* 2e46 */
    r[6] = r[4];
L_0270fcb2: /* 1d5e */
    hss_push(c, 0x0270fcbau);
    r[7] = r[3]; /* delay slot */
    hss_0271b372(c, 0x0271b372u);
    goto L_0270fcba;
L_0270fcb8: /* 2e37 */
    r[7] = r[3];
L_0270fcba: /* 6c45 */
    r[5] = 0x00000004u;
L_0270fcbc: /* 28f6 */
    r[6] = (int)(short)hss_load16(r[15] + 0x0271cc84u);
L_0270fcc2: /* 1f1d */
    r[5] = hss_sub(c, r[5], r[2]); /* delay slot */
    goto L_0270fcfc;
L_0270fcc4: /* 2625 */
    r[5] = hss_sub(c, r[5], r[2]);
L_0270fcc6: /* 1c3b */
    hss_push(c, 0x0270fcccu);
    hss_02700540(c, 0x02700540u);
L_0270fccc: /* 2e46 */
    r[6] = r[4];
L_0270fcce: /* 1d50 */
    hss_push(c, 0x0270fcd6u);
    r[7] = r[3]; /* delay slot */
    hss_0271b372(c, 0x0271b372u);
    goto L_0270fcd6;
L_0270fcd4: /* 2e37 */
    r[7] = r[3];
L_0270fcd6: /* 6c45 */
    r[5] = 0x00000004u;
L_0270fcd8: /* 28f6 */
    r[6] = (int)(short)hss_load16(r[15] + 0x0271cc86u);
L_0270fcde: /* 1f0f */
    r[5] = hss_sub(c, r[5], r[2]); /* delay slot */
    goto L_0270fcfc;
L_0270fce0: /* 2625 */
    r[5] = hss_sub(c, r[5], r[2]);
L_0270fce2: /* 1c2d */
    hss_push(c, 0x0270fce8u);
    hss_02700540(c, 0x02700540u);
L_0270fce8: /* 2e46 */
    r[6] = r[4];
L_0270fcea: /* 1d42 */
    hss_push(c, 0x0270fcf2u);
    r[7] = r[3]; /* delay slot */
    hss_0271b372(c, 0x0271b372u);
    goto L_0270fcf2;
L_0270fcf0: /* 2e37 */
    r[7] = r[3];
L_0270fcf2: /* 6c45 */
    r[5] = 0x00000004u;
L_0270fcf4: /* 2625 */
    r[5] = hss_sub(c, r[5], r[2]);
L_0270fcf6: /* 28f6 */
    r[6] = (int)(short)hss_load16(r[15] + 0x0271cc88u);
L_0270fcfc: /* aa65 */
    hss_multiply(c, r[5], r[6], 2);
L_0270fcfe: /* a425 */
    r[5] = c->alr;
L_0270fd00: /* 5046 */
    r[6] = hss_load32(c->sp + 0x00000010u);
L_0270fd02: /* aa65 */
    hss_multiply(c, r[5], r[6], 2);
L_0270fd04: /* a425 */
    r[5] = c->alr;
L_0270fd06: /* 2a54 */
    hss_sub(c, r[4], r[5]);
L_0270fd08: /* 0a17 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_0270fd36; }
L_0270fd0a: /* 1e19 */
    goto L_0270fd3c;
L_0270fd0c: /* 1c18 */
    hss_push(c, 0x0270fd12u);
    hss_02700540(c, 0x02700540u);
L_0270fd12: /* 2e46 */
    r[6] = r[4];
L_0270fd14: /* 1d2d */
    hss_push(c, 0x0270fd1cu);
    r[7] = r[3]; /* delay slot */
    hss_0271b372(c, 0x0271b372u);
    goto L_0270fd1c;
L_0270fd1a: /* 2e37 */
    r[7] = r[3];
L_0270fd1c: /* 6c45 */
    r[5] = 0x00000004u;
L_0270fd1e: /* 2625 */
    r[5] = hss_sub(c, r[5], r[2]);
L_0270fd20: /* 28f6 */
    r[6] = (int)(short)hss_load16(r[15] + 0x0271cc8au);
L_0270fd26: /* aa65 */
    hss_multiply(c, r[5], r[6], 2);
L_0270fd28: /* a425 */
    r[5] = c->alr;
L_0270fd2a: /* 5046 */
    r[6] = hss_load32(c->sp + 0x00000010u);
L_0270fd2c: /* aa65 */
    hss_multiply(c, r[5], r[6], 2);
L_0270fd2e: /* a425 */
    r[5] = c->alr;
L_0270fd30: /* 2a54 */
    hss_sub(c, r[4], r[5]);
L_0270fd32: /* 0a02 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_0270fd36; }
L_0270fd34: /* 6c10 */
    r[0] = 0x00000001u;
L_0270fd36: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_0270fd38: /* 1917 */
    condition = hss_condition(c, 12);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_0270fd66; }
    goto L_0270fd3c;
L_0270fd3a: /* 2e24 */
    r[4] = r[2];
L_0270fd3c: /* 5054 */
    r[4] = hss_load32(c->sp + 0x00000014u);
L_0270fd3e: /* 2840 */
    r[0] = (int)(short)hss_load16(r[4] + 0x00000006u);
L_0270fd42: /* 2841 */
    r[1] = (int)(short)hss_load16(r[4] + 0x00000008u);
L_0270fd46: /* 5026 */
    r[6] = hss_load32(c->sp + 0x00000008u);
L_0270fd48: /* 5037 */
    r[7] = hss_load32(c->sp + 0x0000000cu);
L_0270fd4a: /* 5005 */
    r[5] = hss_load32(c->sp + 0x00000000u);
L_0270fd4c: /* 1d5d */
    hss_push(c, 0x0270fd54u);
    r[8] = (unsigned char)r[5]; /* delay slot */
    hss_GdsCreateProp(c, 0x0270fe0au);
    goto L_0270fd54;
L_0270fd52: /* a558 */
    r[8] = (unsigned char)r[5];
L_0270fd54: /* 2e06 */
    r[6] = r[0];
L_0270fd56: /* 2e17 */
    r[7] = r[1];
L_0270fd58: /* 6ec8 */
    r[8] = 0x0000012cu;
L_0270fd5c: /* 1d85 */
    hss_push(c, 0x0270fd64u);
    r[9] = r[4]; /* delay slot */
    hss_GdsAddMapGds(c, 0x0270fa6au);
    goto L_0270fd64;
L_0270fd62: /* 2e49 */
    r[9] = r[4];
L_0270fd64: /* 2e24 */
    r[4] = r[2];
L_0270fd66: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270fd68: /* a142 */
    r[2] = (int)(signed char)r[4];
L_0270fd6a: /* 6832 */
    hss_sub(c, r[2], 0x00000003u);
L_0270fd6c: /* 0f14 */
    condition = hss_condition(c, 7);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_0270fb96; }
    goto L_0270fd72;
L_0270fd70: /* 2e24 */
    r[4] = r[2];
L_0270fd72: /* 8007 */
    c->sp += 28;
L_0270fd74: /* 0243 */
    hss_popn(c, 3);
L_0270fd76: /* 0640 */
    c->sp += 4;
    return;
    hss_GdsGetResLen(c, 0x0270fd78u); return;
}

/* C33 0x0270fd78: GdsGetResLen. ABI state preserved. */
void hss_GdsGetResLen(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270fd78u: goto L_0270fd78;
    default: hss_fault(entry); return;
    }
L_0270fd78: /* 0203 */
    hss_pushn(c, 3);
L_0270fd7a: /* 8401 */
    c->sp -= 4;
L_0270fd7c: /* 2e60 */
    r[0] = r[6];
L_0270fd7e: /* 6c16 */
    r[6] = 0x00000001u;
L_0270fd80: /* 1d81 */
    hss_push(c, 0x0270fd88u);
    r[7] = r[0]; /* delay slot */
    hss_GdsGetPart(c, 0x0270ec86u);
    goto L_0270fd88;
L_0270fd86: /* 2e07 */
    r[7] = r[0];
L_0270fd88: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_0270fd8a: /* 6c26 */
    r[6] = 0x00000002u;
L_0270fd8c: /* 1d7b */
    hss_push(c, 0x0270fd94u);
    r[7] = r[0]; /* delay slot */
    hss_GdsGetPart(c, 0x0270ec86u);
    goto L_0270fd94;
L_0270fd92: /* 2e07 */
    r[7] = r[0];
L_0270fd94: /* 2e41 */
    r[1] = r[4];
L_0270fd96: /* 6c36 */
    r[6] = 0x00000003u;
L_0270fd98: /* 1d75 */
    hss_push(c, 0x0270fda0u);
    r[7] = r[0]; /* delay slot */
    hss_GdsGetPart(c, 0x0270ec86u);
    goto L_0270fda0;
L_0270fd9e: /* 2e07 */
    r[7] = r[0];
L_0270fda0: /* 2e42 */
    r[2] = r[4];
L_0270fda2: /* 6c46 */
    r[6] = 0x00000004u;
L_0270fda4: /* 1d6f */
    hss_push(c, 0x0270fdacu);
    r[7] = r[0]; /* delay slot */
    hss_GdsGetPart(c, 0x0270ec86u);
    goto L_0270fdac;
L_0270fdaa: /* 2e07 */
    r[7] = r[0];
L_0270fdac: /* 2e43 */
    r[3] = r[4];
L_0270fdae: /* 6c56 */
    r[6] = 0x00000005u;
L_0270fdb0: /* 1d69 */
    hss_push(c, 0x0270fdb8u);
    r[7] = r[0]; /* delay slot */
    hss_GdsGetPart(c, 0x0270ec86u);
    goto L_0270fdb8;
L_0270fdb6: /* 2e07 */
    r[7] = r[0];
L_0270fdb8: /* 2e46 */
    r[6] = r[4];
L_0270fdba: /* 5004 */
    r[4] = hss_load32(c->sp + 0x00000000u);
L_0270fdbc: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270fdbe: /* 1922 */
    condition = hss_condition(c, 12);
    r[0] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0270fe02; }
    goto L_0270fdc2;
L_0270fdc0: /* 6c00 */
    r[0] = 0x00000000u;
L_0270fdc2: /* 2e04 */
    r[4] = r[0];
L_0270fdc4: /* 6244 */
    r[4] = hss_add(c, r[4], 0x00000024u);
L_0270fdc6: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_0270fdc8: /* 1905 */
    condition = hss_condition(c, 12);
    r[0] = (int)(short)r[4]; /* delay slot */
    if (condition) { goto L_0270fdd2; }
    goto L_0270fdcc;
L_0270fdca: /* a940 */
    r[0] = (int)(short)r[4];
L_0270fdcc: /* 2e04 */
    r[4] = r[0];
L_0270fdce: /* 60c4 */
    r[4] = hss_add(c, r[4], 0x0000000cu);
L_0270fdd0: /* a940 */
    r[0] = (int)(short)r[4];
L_0270fdd2: /* 6802 */
    hss_sub(c, r[2], 0x00000000u);
L_0270fdd4: /* 1904 */
    condition = hss_condition(c, 12);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0270fddc; }
    goto L_0270fdd8;
L_0270fdd6: /* 2e04 */
    r[4] = r[0];
L_0270fdd8: /* 6244 */
    r[4] = hss_add(c, r[4], 0x00000024u);
L_0270fdda: /* a940 */
    r[0] = (int)(short)r[4];
L_0270fddc: /* 6803 */
    hss_sub(c, r[3], 0x00000000u);
L_0270fdde: /* 1808 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270fdee; }
L_0270fde0: /* 5005 */
    r[5] = hss_load32(c->sp + 0x00000000u);
L_0270fde2: /* 2454 */
    r[4] = hss_load8(r[5] + 0x00000005u);
L_0270fde6: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270fde8: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_0270fdea: /* 2e04 */
    r[4] = r[0];
L_0270fdec: /* a940 */
    r[0] = (int)(short)r[4];
L_0270fdee: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_0270fdf0: /* 190a */
    condition = hss_condition(c, 12);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0270fe04; }
    goto L_0270fdf4;
L_0270fdf2: /* 2e04 */
    r[4] = r[0];
L_0270fdf4: /* 1c0f */
    hss_push(c, 0x0270fdfau);
    hss_0271a416(c, 0x0271a416u);
L_0270fdfa: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270fdfc: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_0270fdfe: /* 2e04 */
    r[4] = r[0];
L_0270fe00: /* a940 */
    r[0] = (int)(short)r[4];
L_0270fe02: /* 2e04 */
    r[4] = r[0];
L_0270fe04: /* 8001 */
    c->sp += 4;
L_0270fe06: /* 0243 */
    hss_popn(c, 3);
L_0270fe08: /* 0640 */
    c->sp += 4;
    return;
    hss_GdsCreateProp(c, 0x0270fe0au); return;
}

/* C33 0x0270fe0a: GdsCreateProp. ABI state preserved. */
void hss_GdsCreateProp(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270fe0au: goto L_0270fe0a;
    default: hss_fault(entry); return;
    }
L_0270fe0a: /* 0203 */
    hss_pushn(c, 3);
L_0270fe0c: /* a563 */
    r[3] = (unsigned char)r[6];
L_0270fe0e: /* a580 */
    r[0] = (unsigned char)r[8];
L_0270fe10: /* 6c02 */
    r[2] = 0x00000000u;
L_0270fe12: /* 1d93 */
    hss_push(c, 0x0270fe1au);
    r[6] = (unsigned short)r[7]; /* delay slot */
    hss_LibGetResAddr(c, 0x02711f3cu);
    goto L_0270fe1a;
L_0270fe18: /* ad76 */
    r[6] = (unsigned short)r[7];
L_0270fe1a: /* 2e41 */
    r[1] = r[4];
L_0270fe1c: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_0270fe1e: /* 1931 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[0], 0x00000000u); /* delay slot */
    if (condition) { goto L_0270fe80; }
    goto L_0270fe22;
L_0270fe20: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_0270fe22: /* 1b0b */
    condition = hss_condition(c, 13);
    r[6] = 0x00000001u; /* delay slot */
    if (condition) { goto L_0270fe38; }
    goto L_0270fe26;
L_0270fe24: /* 6c16 */
    r[6] = 0x00000001u;
L_0270fe26: /* 1da7 */
    hss_push(c, 0x0270fe2eu);
    r[6] = r[1]; /* delay slot */
    hss_GdsGetResLen(c, 0x0270fd78u);
    goto L_0270fe2e;
L_0270fe2c: /* 2e16 */
    r[6] = r[1];
L_0270fe2e: /* a940 */
    r[0] = (int)(short)r[4];
L_0270fe30: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_0270fe32: /* 0f28 */
    condition = hss_condition(c, 7);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_0270fe82; }
    goto L_0270fe36;
L_0270fe34: /* 2e24 */
    r[4] = r[2];
L_0270fe36: /* 1e18 */
    goto L_0270fe66;
L_0270fe38: /* 1d25 */
    hss_push(c, 0x0270fe40u);
    r[7] = r[1]; /* delay slot */
    hss_GdsGetPart(c, 0x0270ec86u);
    goto L_0270fe40;
L_0270fe3e: /* 2e17 */
    r[7] = r[1];
L_0270fe40: /* 2e45 */
    r[5] = r[4];
L_0270fe42: /* a852 */
    c->psr = (c->psr & ~2u) | ((hss_load8(r[5] + 0x00000004u) & 4) ? 0 : 2);
L_0270fe46: /* 180b */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270fe5c; }
L_0270fe48: /* a855 */
    c->psr = (c->psr & ~2u) | ((hss_load8(r[5] + 0x00000006u) & 32) ? 0 : 2);
L_0270fe4c: /* 1b08 */
    condition = hss_condition(c, 13);
    r[6] = r[3]; /* delay slot */
    if (condition) { goto L_0270fe5c; }
    goto L_0270fe50;
L_0270fe4e: /* 2e36 */
    r[6] = r[3];
L_0270fe50: /* 1d19 */
    hss_push(c, 0x0270fe58u);
    r[7] = r[1]; /* delay slot */
    hss_GdsPropBorn(c, 0x0270fe86u);
    goto L_0270fe58;
L_0270fe56: /* 2e17 */
    r[7] = r[1];
L_0270fe58: /* 1f14 */
    r[2] = r[4]; /* delay slot */
    goto L_0270fe80;
L_0270fe5a: /* 2e42 */
    r[2] = r[4];
L_0270fe5c: /* 1d8c */
    hss_push(c, 0x0270fe64u);
    r[6] = r[1]; /* delay slot */
    hss_GdsGetResLen(c, 0x0270fd78u);
    goto L_0270fe64;
L_0270fe62: /* 2e16 */
    r[6] = r[1];
L_0270fe64: /* a940 */
    r[0] = (int)(short)r[4];
L_0270fe66: /* 1ded */
    hss_push(c, 0x0270fe6eu);
    r[6] = r[0]; /* delay slot */
    hss_02700444(c, 0x02700444u);
    goto L_0270fe6e;
L_0270fe6c: /* 2e06 */
    r[6] = r[0];
L_0270fe6e: /* 2e42 */
    r[2] = r[4];
L_0270fe70: /* 6802 */
    hss_sub(c, r[2], 0x00000000u);
L_0270fe72: /* 1908 */
    condition = hss_condition(c, 12);
    r[6] = r[2]; /* delay slot */
    if (condition) { goto L_0270fe82; }
    goto L_0270fe76;
L_0270fe74: /* 2e26 */
    r[6] = r[2];
L_0270fe76: /* 2e17 */
    r[7] = r[1];
L_0270fe78: /* 1dd9 */
    hss_push(c, 0x0270fe80u);
    r[8] = r[0]; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_0270fe80;
L_0270fe7e: /* 2e08 */
    r[8] = r[0];
L_0270fe80: /* 2e24 */
    r[4] = r[2];
L_0270fe82: /* 0243 */
    hss_popn(c, 3);
L_0270fe84: /* 0640 */
    c->sp += 4;
    return;
    hss_GdsPropBorn(c, 0x0270fe86u); return;
}

/* C33 0x0270fe86: GdsPropBorn. ABI state preserved. */
void hss_GdsPropBorn(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270fe86u: goto L_0270fe86;
    default: hss_fault(entry); return;
    }
L_0270fe86: /* 0203 */
    hss_pushn(c, 3);
L_0270fe88: /* 840e */
    c->sp -= 56;
L_0270fe8a: /* 2e72 */
    r[2] = r[7];
L_0270fe8c: /* a566 */
    r[6] = (unsigned char)r[6];
L_0270fe8e: /* 5c26 */
    hss_store32(c->sp + 0x00000008u, r[6]);
L_0270fe90: /* 1d72 */
    hss_push(c, 0x0270fe98u);
    r[6] = r[2]; /* delay slot */
    hss_GdsGetResLen(c, 0x0270fd78u);
    goto L_0270fe98;
L_0270fe96: /* 2e26 */
    r[6] = r[2];
L_0270fe98: /* a944 */
    r[4] = (int)(short)r[4];
L_0270fe9a: /* 5c94 */
    hss_store32(c->sp + 0x00000024u, r[4]);
L_0270fe9c: /* 6c56 */
    r[6] = 0x00000005u;
L_0270fe9e: /* 1df2 */
    hss_push(c, 0x0270fea6u);
    r[7] = r[2]; /* delay slot */
    hss_GdsGetPart(c, 0x0270ec86u);
    goto L_0270fea6;
L_0270fea4: /* 2e27 */
    r[7] = r[2];
L_0270fea6: /* 5025 */
    r[5] = hss_load32(c->sp + 0x00000008u);
L_0270fea8: /* 8845 */
    r[5] = r[5] >> 4; hss_nz(c, r[5]);
L_0270feaa: /* 5c65 */
    hss_store32(c->sp + 0x00000018u, r[5]);
L_0270feac: /* 5026 */
    r[6] = hss_load32(c->sp + 0x00000008u);
L_0270feae: /* 70f6 */
    r[6] = r[6] & 0x0000000fu; hss_nz(c, r[6]);
L_0270feb0: /* 5c76 */
    hss_store32(c->sp + 0x0000001cu, r[6]);
L_0270feb2: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270feb4: /* 1907 */
    condition = hss_condition(c, 12);
    r[1] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0270fec2; }
    goto L_0270feb8;
L_0270feb6: /* 6c01 */
    r[1] = 0x00000000u;
L_0270feb8: /* 1dad */
    hss_push(c, 0x0270fec0u);
    r[6] = r[4]; /* delay slot */
    hss_0271a416(c, 0x0271a416u);
    goto L_0270fec0;
L_0270febe: /* 2e46 */
    r[6] = r[4];
L_0270fec0: /* a941 */
    r[1] = (int)(short)r[4];
L_0270fec2: /* 5094 */
    r[4] = hss_load32(c->sp + 0x00000024u);
L_0270fec4: /* 2614 */
    r[4] = hss_sub(c, r[4], r[1]);
L_0270fec6: /* a940 */
    r[0] = (int)(short)r[4];
L_0270fec8: /* 5064 */
    r[4] = hss_load32(c->sp + 0x00000018u);
L_0270feca: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_0270fecc: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c638u);
L_0270fed2: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270fed4: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000000u);
L_0270fed6: /* 2e43 */
    r[3] = r[4];
L_0270fed8: /* 8c23 */
    r[3] = r[3] << 2; hss_nz(c, r[3]);
L_0270feda: /* 5096 */
    r[6] = hss_load32(c->sp + 0x00000024u);
L_0270fedc: /* 2236 */
    r[6] = hss_add(c, r[6], r[3]);
L_0270fede: /* 1db1 */
    hss_push(c, 0x0270fee6u);
    r[6] = (int)(short)r[6]; /* delay slot */
    hss_02700444(c, 0x02700444u);
    goto L_0270fee6;
L_0270fee4: /* a966 */
    r[6] = (int)(short)r[6];
L_0270fee6: /* 5ca4 */
    hss_store32(c->sp + 0x00000028u, r[4]);
L_0270fee8: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270feea: /* 19da */
    condition = hss_condition(c, 12);
    r[7] = r[2]; /* delay slot */
    if (condition) { goto L_027100a0; }
    goto L_0270fef0;
L_0270feee: /* 2e27 */
    r[7] = r[2];
L_0270fef0: /* 50a6 */
    r[6] = hss_load32(c->sp + 0x00000028u);
L_0270fef2: /* 1d9c */
    hss_push(c, 0x0270fefau);
    r[8] = r[0]; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_0270fefa;
L_0270fef8: /* 2e08 */
    r[8] = r[0];
L_0270fefa: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_0270fefc: /* 0e10 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_0270ff1c; }
L_0270fefe: /* 50a6 */
    r[6] = hss_load32(c->sp + 0x00000028u);
L_0270ff00: /* 2206 */
    r[6] = hss_add(c, r[6], r[0]);
L_0270ff02: /* 2e60 */
    r[0] = r[6];
L_0270ff04: /* 2230 */
    r[0] = hss_add(c, r[0], r[3]);
L_0270ff06: /* 6c56 */
    r[6] = 0x00000005u;
L_0270ff08: /* 1dbd */
    hss_push(c, 0x0270ff10u);
    r[7] = r[2]; /* delay slot */
    hss_GdsGetPart(c, 0x0270ec86u);
    goto L_0270ff10;
L_0270ff0e: /* 2e27 */
    r[7] = r[2];
L_0270ff10: /* 2e06 */
    r[6] = r[0];
L_0270ff12: /* 2e47 */
    r[7] = r[4];
L_0270ff14: /* 1d8b */
    hss_push(c, 0x0270ff1cu);
    r[8] = r[1]; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_0270ff1c;
L_0270ff1a: /* 2e18 */
    r[8] = r[1];
L_0270ff1c: /* 50a7 */
    r[7] = hss_load32(c->sp + 0x00000028u);
L_0270ff1e: /* 1db2 */
    hss_push(c, 0x0270ff26u);
    r[6] = 0x00000001u; /* delay slot */
    hss_GdsGetPart(c, 0x0270ec86u);
    goto L_0270ff26;
L_0270ff24: /* 6c16 */
    r[6] = 0x00000001u;
L_0270ff26: /* 5025 */
    r[5] = hss_load32(c->sp + 0x00000008u);
L_0270ff28: /* 3445 */
    hss_store8(r[4] + 0x00000002u, r[5]);
L_0270ff2c: /* 5060 */
    r[0] = hss_load32(c->sp + 0x00000018u);
L_0270ff2e: /* 8c30 */
    r[0] = r[0] << 3; hss_nz(c, r[0]);
L_0270ff30: /* 22f1 */
    r[1] = hss_add(c, r[15], 0x0271c638u);
L_0270ff36: /* 2e05 */
    r[5] = r[0];
L_0270ff38: /* 2215 */
    r[5] = hss_add(c, r[5], r[1]);
L_0270ff3a: /* 2455 */
    r[5] = hss_load8(r[5] + 0x00000000u);
L_0270ff3c: /* 3445 */
    hss_store8(r[4] + 0x00000005u, r[5]);
L_0270ff40: /* b045 */
    hss_store8(r[4] + 0x00000006u, hss_load8(r[4] + 0x00000006u) | 32);
L_0270ff44: /* 50a7 */
    r[7] = hss_load32(c->sp + 0x00000028u);
L_0270ff46: /* 1d9e */
    hss_push(c, 0x0270ff4eu);
    r[6] = 0x00000004u; /* delay slot */
    hss_GdsGetPart(c, 0x0270ec86u);
    goto L_0270ff4e;
L_0270ff4c: /* 6c46 */
    r[6] = 0x00000004u;
L_0270ff4e: /* 5cb4 */
    hss_store32(c->sp + 0x0000002cu, r[4]);
L_0270ff50: /* 6c06 */
    r[6] = 0x00000000u;
L_0270ff52: /* 5c56 */
    hss_store32(c->sp + 0x00000014u, r[6]);
L_0270ff54: /* 6c24 */
    r[4] = 0x00000002u;
L_0270ff56: /* 5c34 */
    hss_store32(c->sp + 0x0000000cu, r[4]);
L_0270ff58: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_0270ff5a: /* 2210 */
    r[0] = hss_add(c, r[0], r[1]);
L_0270ff5c: /* 2403 */
    r[3] = hss_load8(r[0] + 0x00000000u);
L_0270ff5e: /* 6803 */
    hss_sub(c, r[3], 0x00000000u);
L_0270ff60: /* 189e */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0271009e; }
L_0270ff64: /* a416 */
    r[6] = c->sp;
L_0270ff66: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271c6a0u);
L_0270ff6c: /* 1d5f */
    hss_push(c, 0x0270ff74u);
    r[8] = 0x00000008u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_0270ff74;
L_0270ff72: /* 6c88 */
    r[8] = 0x00000008u;
L_0270ff74: /* 6c85 */
    r[5] = 0x00000008u;
L_0270ff76: /* 5c85 */
    hss_store32(c->sp + 0x00000020u, r[5]);
L_0270ff78: /* 6c06 */
    r[6] = 0x00000000u;
L_0270ff7a: /* 5c46 */
    hss_store32(c->sp + 0x00000010u, r[6]);
L_0270ff7c: /* 2a36 */
    hss_sub(c, r[6], r[3]);
L_0270ff7e: /* 127c */
    condition = hss_condition(c, 9);
    if (condition) { goto L_02710078; }
L_0270ff82: /* 5034 */
    r[4] = hss_load32(c->sp + 0x0000000cu);
L_0270ff84: /* 6424 */
    r[4] = hss_sub(c, r[4], 0x00000002u);
L_0270ff86: /* 5cc4 */
    hss_store32(c->sp + 0x00000030u, r[4]);
L_0270ff88: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_0270ff8a: /* 5cd4 */
    hss_store32(c->sp + 0x00000034u, r[4]);
L_0270ff8c: /* 1cd8 */
    hss_push(c, 0x0270ff92u);
    hss_02700540(c, 0x02700540u);
L_0270ff92: /* 5087 */
    r[7] = hss_load32(c->sp + 0x00000020u);
L_0270ff94: /* 1ded */
    hss_push(c, 0x0270ff9cu);
    r[6] = r[4]; /* delay slot */
    hss_0271b372(c, 0x0271b372u);
    goto L_0270ff9c;
L_0270ff9a: /* 2e46 */
    r[6] = r[4];
L_0270ff9c: /* a544 */
    r[4] = (unsigned char)r[4];
L_0270ff9e: /* 5055 */
    r[5] = hss_load32(c->sp + 0x00000014u);
L_0270ffa0: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_0270ffa2: /* 2e57 */
    r[7] = r[5];
L_0270ffa4: /* 50b6 */
    r[6] = hss_load32(c->sp + 0x0000002cu);
L_0270ffa6: /* 2267 */
    r[7] = hss_add(c, r[7], r[6]);
L_0270ffa8: /* 50c5 */
    r[5] = hss_load32(c->sp + 0x00000030u);
L_0270ffaa: /* 3475 */
    hss_store8(r[7] + 0x00000000u, r[5]);
L_0270ffac: /* a416 */
    r[6] = c->sp;
L_0270ffae: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270ffb0: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000000u);
L_0270ffb2: /* 3474 */
    hss_store8(r[7] + 0x00000001u, r[4]);
L_0270ffb6: /* 5085 */
    r[5] = hss_load32(c->sp + 0x00000020u);
L_0270ffb8: /* 6415 */
    r[5] = hss_sub(c, r[5], 0x00000001u);
L_0270ffba: /* a414 */
    r[4] = c->sp;
L_0270ffbc: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270ffbe: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000000u);
L_0270ffc0: /* 3464 */
    hss_store8(r[6] + 0x00000000u, r[4]);
L_0270ffc2: /* a555 */
    r[5] = (unsigned char)r[5];
L_0270ffc4: /* 5c85 */
    hss_store32(c->sp + 0x00000020u, r[5]);
L_0270ffc6: /* 2475 */
    r[5] = hss_load8(r[7] + 0x00000001u);
L_0270ffca: /* 2474 */
    r[4] = hss_load8(r[7] + 0x00000000u);
L_0270ffcc: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_0270ffce: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270ffd0: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271c670u);
L_0270ffd6: /* 2265 */
    r[5] = hss_add(c, r[5], r[6]);
L_0270ffd8: /* 2455 */
    r[5] = hss_load8(r[5] + 0x00000000u);
L_0270ffda: /* 6835 */
    hss_sub(c, r[5], 0x00000003u);
L_0270ffdc: /* 1b04 */
    condition = hss_condition(c, 13);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0270ffe4; }
    goto L_0270ffe0;
L_0270ffde: /* 6c04 */
    r[4] = 0x00000000u;
L_0270ffe0: /* 3474 */
    hss_store8(r[7] + 0x00000001u, r[4]);
L_0270ffe4: /* 6825 */
    hss_sub(c, r[5], 0x00000002u);
L_0270ffe6: /* 1a0a */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0270fffa; }
L_0270ffe8: /* 1caa */
    hss_push(c, 0x0270ffeeu);
    hss_02700540(c, 0x02700540u);
L_0270ffee: /* 2e46 */
    r[6] = r[4];
L_0270fff0: /* 1dbf */
    hss_push(c, 0x0270fff8u);
    r[7] = 0x00000005u; /* delay slot */
    hss_0271b372(c, 0x0271b372u);
    goto L_0270fff8;
L_0270fff6: /* 6c57 */
    r[7] = 0x00000005u;
L_0270fff8: /* a545 */
    r[5] = (unsigned char)r[4];
L_0270fffa: /* 6815 */
    hss_sub(c, r[5], 0x00000001u);
L_0270fffc: /* 1a06 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02710008; }
L_0270fffe: /* 5055 */
    r[5] = hss_load32(c->sp + 0x00000014u);
L_02710000: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_02710002: /* 50b4 */
    r[4] = hss_load32(c->sp + 0x0000002cu);
L_02710004: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02710006: /* b057 */
    hss_store8(r[5] + 0x00000000u, hss_load8(r[5] + 0x00000000u) | 128);
L_02710008: /* 5052 */
    r[2] = hss_load32(c->sp + 0x00000014u);
L_0271000a: /* 8c22 */
    r[2] = r[2] << 2; hss_nz(c, r[2]);
L_0271000c: /* 50b5 */
    r[5] = hss_load32(c->sp + 0x0000002cu);
L_0271000e: /* 2252 */
    r[2] = hss_add(c, r[2], r[5]);
L_02710010: /* 2425 */
    r[5] = hss_load8(r[2] + 0x00000001u);
L_02710014: /* 6c14 */
    r[4] = 0x00000001u;
L_02710016: /* 2e56 */
    r[6] = r[5];
L_02710018: /* 71f6 */
    r[6] = r[6] & 0x0000001fu; hss_nz(c, r[6]);
L_0271001a: /* 6886 */
    hss_sub(c, r[6], 0x00000008u);
L_0271001c: /* 0e04 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_02710024; }
L_0271001e: /* 8c84 */
    r[4] = r[4] << 8; hss_nz(c, r[4]);
L_02710020: /* 1ffd */
    r[6] = hss_sub(c, r[6], 0x00000008u); /* delay slot */
    goto L_0271001a;
L_02710022: /* 6486 */
    r[6] = hss_sub(c, r[6], 0x00000008u);
L_02710024: /* 8d64 */
    r[4] = r[4] << hss_shift_count(r[6]); hss_nz(c, r[4]);
L_02710026: /* 3424 */
    hss_store8(r[2] + 0x00000001u, r[4]);
L_0271002a: /* 50d4 */
    r[4] = hss_load32(c->sp + 0x00000034u);
L_0271002c: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c614u);
L_02710032: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02710034: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x00000000u);
L_02710036: /* 1cf5 */
    hss_push(c, 0x0271003cu);
    hss_ConGetRes(c, 0x02712424u);
L_0271003c: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_0271003e: /* 1ccd */
    hss_push(c, 0x02710044u);
    hss_0271addc(c, 0x0271addcu);
L_02710044: /* 1d7c */
    hss_push(c, 0x0271004cu);
    r[1] = (int)(short)r[4]; /* delay slot */
    hss_02700540(c, 0x02700540u);
    goto L_0271004c;
L_0271004a: /* a941 */
    r[1] = (int)(short)r[4];
L_0271004c: /* 5070 */
    r[0] = hss_load32(c->sp + 0x0000001cu);
L_0271004e: /* 6010 */
    r[0] = hss_add(c, r[0], 0x00000001u);
L_02710050: /* aa01 */
    hss_multiply(c, r[1], r[0], 2);
L_02710052: /* a420 */
    r[0] = c->alr;
L_02710054: /* 2e46 */
    r[6] = r[4];
L_02710056: /* 1d8c */
    hss_push(c, 0x0271005eu);
    r[7] = r[1]; /* delay slot */
    hss_0271b372(c, 0x0271b372u);
    goto L_0271005e;
L_0271005c: /* 2e17 */
    r[7] = r[1];
L_0271005e: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_02710060: /* 3820 */
    hss_store16(r[2] + 0x00000002u, r[0]);
L_02710064: /* 5054 */
    r[4] = hss_load32(c->sp + 0x00000014u);
L_02710066: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02710068: /* a544 */
    r[4] = (unsigned char)r[4];
L_0271006a: /* 5c54 */
    hss_store32(c->sp + 0x00000014u, r[4]);
L_0271006c: /* 5044 */
    r[4] = hss_load32(c->sp + 0x00000010u);
L_0271006e: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02710070: /* a544 */
    r[4] = (unsigned char)r[4];
L_02710072: /* 5c44 */
    hss_store32(c->sp + 0x00000010u, r[4]);
L_02710074: /* 2a34 */
    hss_sub(c, r[4], r[3]);
L_02710076: /* 148b */
    condition = hss_condition(c, 10);
    if (condition) { goto L_0270ff8c; }
L_02710078: /* 5034 */
    r[4] = hss_load32(c->sp + 0x0000000cu);
L_0271007a: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0271007c: /* a544 */
    r[4] = (unsigned char)r[4];
L_0271007e: /* 5c34 */
    hss_store32(c->sp + 0x0000000cu, r[4]);
L_02710080: /* 6874 */
    hss_sub(c, r[4], 0x00000007u);
L_02710082: /* 100e */
    condition = hss_condition(c, 8);
    if (condition) { goto L_0271009e; }
L_02710084: /* 5064 */
    r[4] = hss_load32(c->sp + 0x00000018u);
L_02710086: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02710088: /* 5036 */
    r[6] = hss_load32(c->sp + 0x0000000cu);
L_0271008a: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0271008c: /* 2e64 */
    r[4] = r[6];
L_0271008e: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c638u);
L_02710094: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02710096: /* 2443 */
    r[3] = hss_load8(r[4] + 0x00000000u);
L_02710098: /* 6803 */
    hss_sub(c, r[3], 0x00000000u);
L_0271009a: /* 1a64 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0270ff64; }
L_0271009e: /* 50a4 */
    r[4] = hss_load32(c->sp + 0x00000028u);
L_027100a0: /* 800e */
    c->sp += 56;
L_027100a2: /* 0243 */
    hss_popn(c, 3);
L_027100a4: /* 0640 */
    c->sp += 4;
    return;
    hss_GdsDealActLose(c, 0x027100a6u); return;
}

/* C33 0x027100a6: GdsDealActLose. ABI state preserved. */
void hss_GdsDealActLose(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027100a6u: goto L_027100a6;
    default: hss_fault(entry); return;
    }
L_027100a6: /* 0203 */
    hss_pushn(c, 3);
L_027100a8: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_027100ae: /* 2e54 */
    r[4] = r[5];
L_027100b0: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_027100b2: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027100b4: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_027100b6: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027100b8: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_027100ba: /* 2e43 */
    r[3] = r[4];
L_027100bc: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_027100c2: /* 2253 */
    r[3] = hss_add(c, r[3], r[5]);
L_027100c4: /* 6c02 */
    r[2] = 0x00000000u;
L_027100c6: /* 2e21 */
    r[1] = r[2];
L_027100c8: /* 68a1 */
    hss_sub(c, r[1], 0x0000000au);
L_027100ca: /* 193d */
    condition = hss_condition(c, 12);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_02710144; }
    goto L_027100ce;
L_027100cc: /* 2e14 */
    r[4] = r[1];
L_027100ce: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_027100d0: /* 2e40 */
    r[0] = r[4];
L_027100d2: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271cd80u);
L_027100d8: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_027100da: /* 3004 */
    r[4] = hss_load32(r[0] + 0x00000000u);
L_027100dc: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027100de: /* 1934 */
    condition = hss_condition(c, 12);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_02710146; }
    goto L_027100e2;
L_027100e0: /* 2e14 */
    r[4] = r[1];
L_027100e2: /* 1c2d */
    hss_push(c, 0x027100e8u);
    hss_02700540(c, 0x02700540u);
L_027100e8: /* 6e47 */
    r[7] = 0x00000064u;
L_027100ec: /* 1d41 */
    hss_push(c, 0x027100f4u);
    r[6] = r[4]; /* delay slot */
    hss_0271b372(c, 0x0271b372u);
    goto L_027100f4;
L_027100f2: /* 2e46 */
    r[6] = r[4];
L_027100f4: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_027100fa: /* 2e56 */
    r[6] = r[5];
L_027100fc: /* 8c36 */
    r[6] = r[6] << 3; hss_nz(c, r[6]);
L_027100fe: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_02710100: /* 8c56 */
    r[6] = r[6] << 5; hss_nz(c, r[6]);
L_02710102: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_02710104: /* 8c26 */
    r[6] = r[6] << 2; hss_nz(c, r[6]);
L_02710106: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_0271010c: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_0271010e: /* 2465 */
    r[5] = hss_load8(r[6] + 0x00000082u);
L_02710112: /* 2a54 */
    hss_sub(c, r[4], r[5]);
L_02710114: /* 0f18 */
    condition = hss_condition(c, 7);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_02710144; }
    goto L_02710118;
L_02710116: /* 2e24 */
    r[4] = r[2];
L_02710118: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271ce1cu);
L_0271011e: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02710120: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02710122: /* 3005 */
    r[5] = hss_load32(r[0] + 0x00000000u);
L_02710124: /* 3c45 */
    hss_store32(r[4] + 0x00000000u, r[5]);
L_02710126: /* 24f6 */
    r[6] = hss_load8(r[15] + 0x0271cabfu);
L_0271012c: /* 3008 */
    r[8] = hss_load32(r[0] + 0x00000000u);
L_0271012e: /* 1d9b */
    hss_push(c, 0x02710136u);
    r[7] = (int)(signed char)r[1]; /* delay slot */
    hss_GdsPullOff(c, 0x0270ee68u);
    goto L_02710136;
L_02710134: /* a117 */
    r[7] = (int)(signed char)r[1];
L_02710136: /* 6c04 */
    r[4] = 0x00000000u;
L_02710138: /* 3c04 */
    hss_store32(r[0] + 0x00000000u, r[4]);
L_0271013a: /* 2e24 */
    r[4] = r[2];
L_0271013c: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0271013e: /* a542 */
    r[2] = (unsigned char)r[4];
L_02710140: /* 6932 */
    hss_sub(c, r[2], 0x00000013u);
L_02710142: /* 1006 */
    condition = hss_condition(c, 8);
    if (condition) { goto L_0271014e; }
L_02710144: /* 2e14 */
    r[4] = r[1];
L_02710146: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02710148: /* a541 */
    r[1] = (unsigned char)r[4];
L_0271014a: /* 68b1 */
    hss_sub(c, r[1], 0x0000000bu);
L_0271014c: /* 16be */
    condition = hss_condition(c, 11);
    if (condition) { goto L_027100c8; }
L_0271014e: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271d340u);
L_02710154: /* 38f4 */
    hss_store16(r[15] + 0x0271ce10u, r[4]);
L_0271015a: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271d346u);
L_02710160: /* 38f4 */
    hss_store16(r[15] + 0x0271ce12u, r[4]);
L_02710166: /* 2c34 */
    r[4] = hss_load16(r[3] + 0x00000006u);
L_0271016a: /* 38f4 */
    hss_store16(r[15] + 0x0271ce14u, r[4]);
L_02710170: /* 2c34 */
    r[4] = hss_load16(r[3] + 0x00000008u);
L_02710174: /* 38f4 */
    hss_store16(r[15] + 0x0271ce16u, r[4]);
L_0271017a: /* 38f2 */
    hss_store16(r[15] + 0x0271ce1au, r[2]);
L_02710180: /* 0243 */
    hss_popn(c, 3);
L_02710182: /* 0640 */
    c->sp += 4;
    return;
    hss_GdsGetWorkRestrict(c, 0x02710184u); return;
}

/* C33 0x02710184: GdsGetWorkRestrict. ABI state preserved. */
void hss_GdsGetWorkRestrict(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02710184u: goto L_02710184;
    default: hss_fault(entry); return;
    }
L_02710184: /* 0203 */
    hss_pushn(c, 3);
L_02710186: /* 2e61 */
    r[1] = r[6];
L_02710188: /* 1d7d */
    hss_push(c, 0x02710190u);
    r[6] = 0x00000002u; /* delay slot */
    hss_GdsGetPart(c, 0x0270ec86u);
    goto L_02710190;
L_0271018e: /* 6c26 */
    r[6] = 0x00000002u;
L_02710190: /* 2e42 */
    r[2] = r[4];
L_02710192: /* 2c24 */
    r[4] = hss_load16(r[2] + 0x00000006u);
L_02710196: /* 2e45 */
    r[5] = r[4];
L_02710198: /* 7005 */
    r[5] = r[5] & 0x0000f000u; hss_nz(c, r[5]);
L_0271019c: /* 1835 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02710206; }
L_0271019e: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271beb0u);
L_027101a4: /* 1d2d */
    hss_push(c, 0x027101acu);
    r[6] = r[1]; /* delay slot */
    hss_0271a402(c, 0x0271a402u);
    goto L_027101ac;
L_027101aa: /* 2e16 */
    r[6] = r[1];
L_027101ac: /* 6c00 */
    r[0] = 0x00000000u;
L_027101ae: /* 6c03 */
    r[3] = 0x00008000u;
L_027101b2: /* 2e34 */
    r[4] = r[3];
L_027101b4: /* 2e05 */
    r[5] = r[0];
L_027101b6: /* 71f5 */
    r[5] = r[5] & 0x0000001fu; hss_nz(c, r[5]);
L_027101b8: /* 6885 */
    hss_sub(c, r[5], 0x00000008u);
L_027101ba: /* 0e04 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_027101c2; }
L_027101bc: /* 9084 */
    r[4] = (int)r[4] >> 8; hss_nz(c, r[4]);
L_027101be: /* 1ffd */
    r[5] = hss_sub(c, r[5], 0x00000008u); /* delay slot */
    goto L_027101b8;
L_027101c0: /* 6485 */
    r[5] = hss_sub(c, r[5], 0x00000008u);
L_027101c2: /* 9154 */
    r[4] = (int)r[4] >> hss_shift_count(r[5]); hss_nz(c, r[4]);
L_027101c4: /* ad45 */
    r[5] = (unsigned short)r[4];
L_027101c6: /* 2c24 */
    r[4] = hss_load16(r[2] + 0x00000006u);
L_027101ca: /* 3254 */
    r[4] = r[4] & r[5]; hss_nz(c, r[4]);
L_027101cc: /* 1910 */
    condition = hss_condition(c, 12);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_027101ec; }
    goto L_027101d0;
L_027101ce: /* 2e04 */
    r[4] = r[0];
L_027101d0: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_027101d2: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c520u);
L_027101d8: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027101da: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x00000000u);
L_027101dc: /* 1c22 */
    hss_push(c, 0x027101e2u);
    hss_ConGetRes(c, 0x02712424u);
L_027101e2: /* 2e16 */
    r[6] = r[1];
L_027101e4: /* 1d0d */
    hss_push(c, 0x027101ecu);
    r[7] = r[4]; /* delay slot */
    hss_0271a402(c, 0x0271a402u);
    goto L_027101ec;
L_027101ea: /* 2e47 */
    r[7] = r[4];
L_027101ec: /* 2e04 */
    r[4] = r[0];
L_027101ee: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_027101f0: /* a540 */
    r[0] = (unsigned char)r[4];
L_027101f2: /* 6830 */
    hss_sub(c, r[0], 0x00000003u);
L_027101f4: /* 17e0 */
    condition = hss_condition(c, 11);
    r[4] = r[3]; /* delay slot */
    if (condition) { goto L_027101b4; }
    goto L_027101f8;
L_027101f6: /* 2e34 */
    r[4] = r[3];
L_027101f8: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271beb4u);
L_027101fe: /* 1d00 */
    hss_push(c, 0x02710206u);
    r[6] = r[1]; /* delay slot */
    hss_0271a402(c, 0x0271a402u);
    goto L_02710206;
L_02710204: /* 2e16 */
    r[6] = r[1];
L_02710206: /* 0243 */
    hss_popn(c, 3);
L_02710208: /* 0640 */
    c->sp += 4;
    return;
    hss_GdsGetWearMsk(c, 0x0271020au); return;
}

/* C33 0x0271020a: GdsGetWearMsk. ABI state preserved. */
void hss_GdsGetWearMsk(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0271020au: goto L_0271020a;
    default: hss_fault(entry); return;
    }
L_0271020a: /* 0200 */
    hss_pushn(c, 0);
L_0271020c: /* 2e67 */
    r[7] = r[6];
L_0271020e: /* 6c00 */
    r[0] = 0x00008000u;
L_02710212: /* 1d38 */
    hss_push(c, 0x0271021au);
    r[6] = 0x00000002u; /* delay slot */
    hss_GdsGetPart(c, 0x0270ec86u);
    goto L_0271021a;
L_02710218: /* 6c26 */
    r[6] = 0x00000002u;
L_0271021a: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0271021c: /* 1b0a */
    condition = hss_condition(c, 13);
    r[5] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02710230; }
    goto L_02710220;
L_0271021e: /* 6c05 */
    r[5] = 0x00000000u;
L_02710220: /* 1f14 */
    r[4] = 0xffffffffu; /* delay slot */
    goto L_02710248;
L_02710222: /* 6ff4 */
    r[4] = 0xffffffffu;
L_02710224: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271c3e4u);
L_0271022a: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_0271022c: /* 2044 */
    r[4] = (int)(signed char)hss_load8(r[4] + 0x00000000u);
L_0271022e: /* 1e0d */
    goto L_02710248;
L_02710230: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x00000004u);
L_02710234: /* 2e64 */
    r[4] = r[6];
L_02710236: /* 3204 */
    r[4] = r[4] & r[0]; hss_nz(c, r[4]);
L_02710238: /* 1bf6 */
    condition = hss_condition(c, 13);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_02710224; }
    goto L_0271023c;
L_0271023a: /* 2e54 */
    r[4] = r[5];
L_0271023c: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0271023e: /* a145 */
    r[5] = (int)(signed char)r[4];
L_02710240: /* 68b5 */
    hss_sub(c, r[5], 0x0000000bu);
L_02710242: /* 0ff9 */
    condition = hss_condition(c, 7);
    r[0] = r[0] >> 1; hss_nz(c, r[0]); /* delay slot */
    if (condition) { goto L_02710234; }
    goto L_02710246;
L_02710244: /* 8810 */
    r[0] = r[0] >> 1; hss_nz(c, r[0]);
L_02710246: /* 6ff4 */
    r[4] = 0xffffffffu;
L_02710248: /* 0240 */
    hss_popn(c, 0);
L_0271024a: /* 0640 */
    c->sp += 4;
    return;
    hss_GdsMakeAddInf(c, 0x0271024cu); return;
}

/* C33 0x0271024c: GdsMakeAddInf. ABI state preserved. */
void hss_GdsMakeAddInf(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0271024cu: goto L_0271024c;
    default: hss_fault(entry); return;
    }
L_0271024c: /* 0203 */
    hss_pushn(c, 3);
L_0271024e: /* 840f */
    c->sp -= 60;
L_02710250: /* 5cc6 */
    hss_store32(c->sp + 0x00000030u, r[6]);
L_02710252: /* a588 */
    r[8] = (unsigned char)r[8];
L_02710254: /* 5cd8 */
    hss_store32(c->sp + 0x00000034u, r[8]);
L_02710256: /* 6c02 */
    r[2] = 0x00000000u;
L_02710258: /* 2a82 */
    hss_sub(c, r[2], r[8]);
L_0271025a: /* 13ae */
    condition = hss_condition(c, 9);
    r[3] = r[7]; /* delay slot */
    if (condition) { goto L_027103b8; }
    goto L_02710260;
L_0271025e: /* 2e73 */
    r[3] = r[7];
L_02710260: /* 2e24 */
    r[4] = r[2];
L_02710262: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02710264: /* 2e45 */
    r[5] = r[4];
L_02710266: /* 2235 */
    r[5] = hss_add(c, r[5], r[3]);
L_02710268: /* 2854 */
    r[4] = (int)(short)hss_load16(r[5] + 0x00000002u);
L_0271026c: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0271026e: /* 199d */
    condition = hss_condition(c, 12);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_027103aa; }
    goto L_02710274;
L_02710272: /* 2e24 */
    r[4] = r[2];
L_02710274: /* 2454 */
    r[4] = hss_load8(r[5] + 0x00000000u);
L_02710276: /* 2e46 */
    r[6] = r[4];
L_02710278: /* 70f6 */
    r[6] = r[6] & 0x0000000fu; hss_nz(c, r[6]);
L_0271027a: /* 5ce6 */
    hss_store32(c->sp + 0x00000038u, r[6]);
L_0271027c: /* 2454 */
    r[4] = hss_load8(r[5] + 0x00000001u);
L_02710280: /* 6814 */
    hss_sub(c, r[4], 0x00000001u);
L_02710282: /* 191a */
    condition = hss_condition(c, 12);
    r[1] = 0x00000000u; /* delay slot */
    if (condition) { goto L_027102b6; }
    goto L_02710286;
L_02710284: /* 6c01 */
    r[1] = 0x00000000u;
L_02710286: /* 6c17 */
    r[7] = 0x00000001u;
L_02710288: /* 2e24 */
    r[4] = r[2];
L_0271028a: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0271028c: /* 2e46 */
    r[6] = r[4];
L_0271028e: /* 2236 */
    r[6] = hss_add(c, r[6], r[3]);
L_02710290: /* 2e14 */
    r[4] = r[1];
L_02710292: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02710294: /* a541 */
    r[1] = (unsigned char)r[4];
L_02710296: /* 6871 */
    hss_sub(c, r[1], 0x00000007u);
L_02710298: /* 110f */
    condition = hss_condition(c, 8);
    r[5] = r[7]; /* delay slot */
    if (condition) { goto L_027102b6; }
    goto L_0271029c;
L_0271029a: /* 2e75 */
    r[5] = r[7];
L_0271029c: /* 2e14 */
    r[4] = r[1];
L_0271029e: /* 71f4 */
    r[4] = r[4] & 0x0000001fu; hss_nz(c, r[4]);
L_027102a0: /* 6884 */
    hss_sub(c, r[4], 0x00000008u);
L_027102a2: /* 0e04 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_027102aa; }
L_027102a4: /* 8c85 */
    r[5] = r[5] << 8; hss_nz(c, r[5]);
L_027102a6: /* 1ffd */
    r[4] = hss_sub(c, r[4], 0x00000008u); /* delay slot */
    goto L_027102a0;
L_027102a8: /* 6484 */
    r[4] = hss_sub(c, r[4], 0x00000008u);
L_027102aa: /* 8d45 */
    r[5] = r[5] << hss_shift_count(r[4]); hss_nz(c, r[5]);
L_027102ac: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000001u);
L_027102b0: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_027102b2: /* 1bf0 */
    condition = hss_condition(c, 13);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_02710292; }
    goto L_027102b6;
L_027102b4: /* 2e14 */
    r[4] = r[1];
L_027102b6: /* 2e24 */
    r[4] = r[2];
L_027102b8: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_027102ba: /* 2e45 */
    r[5] = r[4];
L_027102bc: /* 2235 */
    r[5] = hss_add(c, r[5], r[3]);
L_027102be: /* a856 */
    c->psr = (c->psr & ~2u) | ((hss_load8(r[5] + 0x00000000u) & 64) ? 0 : 2);
L_027102c0: /* 1843 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02710346; }
L_027102c2: /* 2856 */
    r[6] = (int)(short)hss_load16(r[5] + 0x00000002u);
L_027102c6: /* 1cf7 */
    hss_push(c, 0x027102ccu);
    hss_0271aeb8(c, 0x0271aeb8u);
L_027102cc: /* 6c07 */
    r[7] = 0x42c80000u;
L_027102d2: /* 1d8d */
    hss_push(c, 0x027102dau);
    r[6] = r[4]; /* delay slot */
    hss_0271a9f0(c, 0x0271a9f0u);
    goto L_027102da;
L_027102d8: /* 2e46 */
    r[6] = r[4];
L_027102da: /* 2e40 */
    r[0] = r[4];
L_027102dc: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_027102e2: /* 2e54 */
    r[4] = r[5];
L_027102e4: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_027102e6: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027102e8: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_027102ea: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027102ec: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_027102ee: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_027102f4: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027102f6: /* 2446 */
    r[6] = hss_load8(r[4] + 0x00000018u);
L_027102fa: /* 1cdd */
    hss_push(c, 0x02710300u);
    hss_0271aeb8(c, 0x0271aeb8u);
L_02710300: /* 2e06 */
    r[6] = r[0];
L_02710302: /* 1d12 */
    hss_push(c, 0x0271030au);
    r[7] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_0271030a;
L_02710308: /* 2e47 */
    r[7] = r[4];
L_0271030a: /* 1d67 */
    hss_push(c, 0x02710312u);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02710312;
L_02710310: /* 2e46 */
    r[6] = r[4];
L_02710312: /* a940 */
    r[0] = (int)(short)r[4];
L_02710314: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_02710316: /* 194a */
    condition = hss_condition(c, 12);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_027103aa; }
    goto L_0271031a;
L_02710318: /* 2e24 */
    r[4] = r[2];
L_0271031a: /* 50e4 */
    r[4] = hss_load32(c->sp + 0x00000038u);
L_0271031c: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0271031e: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271ca10u);
L_02710324: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_02710326: /* 3045 */
    r[5] = hss_load32(r[4] + 0x00000000u);
L_02710328: /* 2e14 */
    r[4] = r[1];
L_0271032a: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_0271032c: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0271032e: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x00000000u);
L_02710330: /* 1c78 */
    hss_push(c, 0x02710336u);
    hss_ConGetRes(c, 0x02712424u);
L_02710336: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02710338: /* 5c10 */
    hss_store32(c->sp + 0x00000004u, r[0]);
L_0271033a: /* a416 */
    r[6] = c->sp;
L_0271033c: /* 1de5 */
    hss_push(c, 0x02710344u);
    r[6] = hss_add(c, r[6], 0x00000008u); /* delay slot */
    hss_0271950a(c, 0x0271950au);
    goto L_02710344;
L_02710342: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_02710344: /* 1e25 */
    goto L_0271038e;
L_02710346: /* 50e4 */
    r[4] = hss_load32(c->sp + 0x00000038u);
L_02710348: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0271034a: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271ca10u);
L_02710350: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02710352: /* 3045 */
    r[5] = hss_load32(r[4] + 0x00000000u);
L_02710354: /* 2e14 */
    r[4] = r[1];
L_02710356: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_02710358: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0271035a: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x00000000u);
L_0271035c: /* 1d62 */
    hss_push(c, 0x02710364u);
    r[0] = r[2]; /* delay slot */
    hss_ConGetRes(c, 0x02712424u);
    goto L_02710364;
L_02710362: /* 2e20 */
    r[0] = r[2];
L_02710364: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02710366: /* 8c20 */
    r[0] = r[0] << 2; hss_nz(c, r[0]);
L_02710368: /* 2230 */
    r[0] = hss_add(c, r[0], r[3]);
L_0271036a: /* 2804 */
    r[4] = (int)(short)hss_load16(r[0] + 0x00000002u);
L_0271036e: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_02710370: /* a416 */
    r[6] = c->sp;
L_02710372: /* 1dca */
    hss_push(c, 0x0271037au);
    r[6] = hss_add(c, r[6], 0x00000008u); /* delay slot */
    hss_0271950a(c, 0x0271950au);
    goto L_0271037a;
L_02710378: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_0271037a: /* a807 */
    c->psr = (c->psr & ~2u) | ((hss_load8(r[0] + 0x00000000u) & 128) ? 0 : 2);
L_0271037c: /* 1809 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0271038e; }
L_0271037e: /* a416 */
    r[6] = c->sp;
L_02710380: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271beb8u);
L_02710386: /* 1d3c */
    hss_push(c, 0x0271038eu);
    r[6] = hss_add(c, r[6], 0x00000008u); /* delay slot */
    hss_0271a402(c, 0x0271a402u);
    goto L_0271038e;
L_0271038c: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_0271038e: /* 50c6 */
    r[6] = hss_load32(c->sp + 0x00000030u);
L_02710390: /* a417 */
    r[7] = c->sp;
L_02710392: /* 1d36 */
    hss_push(c, 0x0271039au);
    r[7] = hss_add(c, r[7], 0x00000008u); /* delay slot */
    hss_0271a402(c, 0x0271a402u);
    goto L_0271039a;
L_02710398: /* 6087 */
    r[7] = hss_add(c, r[7], 0x00000008u);
L_0271039a: /* 50c6 */
    r[6] = hss_load32(c->sp + 0x00000030u);
L_0271039c: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271bebcu);
L_027103a2: /* 1c2e */
    hss_push(c, 0x027103a8u);
    hss_0271a402(c, 0x0271a402u);
L_027103a8: /* 2e24 */
    r[4] = r[2];
L_027103aa: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_027103ac: /* a542 */
    r[2] = (unsigned char)r[4];
L_027103ae: /* 50d6 */
    r[6] = hss_load32(c->sp + 0x00000034u);
L_027103b0: /* 2a62 */
    hss_sub(c, r[2], r[6]);
L_027103b2: /* 1557 */
    condition = hss_condition(c, 10);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_02710262; }
    goto L_027103b8;
L_027103b6: /* 2e24 */
    r[4] = r[2];
L_027103b8: /* 800f */
    c->sp += 60;
L_027103ba: /* 0243 */
    hss_popn(c, 3);
L_027103bc: /* 0640 */
    c->sp += 4;
    return;
    hss_GdsMakeZBExpain(c, 0x027103beu); return;
}

/* C33 0x027103be: GdsMakeZBExpain. ABI state preserved. */
void hss_GdsMakeZBExpain(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027103beu: goto L_027103be;
    default: hss_fault(entry); return;
    }
L_027103be: /* 0203 */
    hss_pushn(c, 3);
L_027103c0: /* 840f */
    c->sp -= 60;
L_027103c2: /* 2e61 */
    r[1] = r[6];
L_027103c4: /* 2e70 */
    r[0] = r[7];
L_027103c6: /* 1d5e */
    hss_push(c, 0x027103ceu);
    r[6] = 0x00000001u; /* delay slot */
    hss_GdsGetPart(c, 0x0270ec86u);
    goto L_027103ce;
L_027103cc: /* 6c16 */
    r[6] = 0x00000001u;
L_027103ce: /* 2e42 */
    r[2] = r[4];
L_027103d0: /* 6c26 */
    r[6] = 0x00000002u;
L_027103d2: /* 1d58 */
    hss_push(c, 0x027103dau);
    r[7] = r[0]; /* delay slot */
    hss_GdsGetPart(c, 0x0270ec86u);
    goto L_027103da;
L_027103d8: /* 2e07 */
    r[7] = r[0];
L_027103da: /* 2e43 */
    r[3] = r[4];
L_027103dc: /* 6c36 */
    r[6] = 0x00000003u;
L_027103de: /* 1d52 */
    hss_push(c, 0x027103e6u);
    r[7] = r[0]; /* delay slot */
    hss_GdsGetPart(c, 0x0270ec86u);
    goto L_027103e6;
L_027103e4: /* 2e07 */
    r[7] = r[0];
L_027103e6: /* 5cc4 */
    hss_store32(c->sp + 0x00000030u, r[4]);
L_027103e8: /* 6c46 */
    r[6] = 0x00000004u;
L_027103ea: /* 1d4c */
    hss_push(c, 0x027103f2u);
    r[7] = r[0]; /* delay slot */
    hss_GdsGetPart(c, 0x0270ec86u);
    goto L_027103f2;
L_027103f0: /* 2e07 */
    r[7] = r[0];
L_027103f2: /* 5cd4 */
    hss_store32(c->sp + 0x00000034u, r[4]);
L_027103f4: /* 6c56 */
    r[6] = 0x00000005u;
L_027103f6: /* 1d46 */
    hss_push(c, 0x027103feu);
    r[7] = r[0]; /* delay slot */
    hss_GdsGetPart(c, 0x0270ec86u);
    goto L_027103fe;
L_027103fc: /* 2e07 */
    r[7] = r[0];
L_027103fe: /* 5ce4 */
    hss_store32(c->sp + 0x00000038u, r[4]);
L_02710400: /* a823 */
    c->psr = (c->psr & ~2u) | ((hss_load8(r[2] + 0x00000004u) & 8) ? 0 : 2);
L_02710404: /* 180d */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0271041e; }
L_02710406: /* 6f66 */
    r[6] = 0x000000b6u;
L_0271040a: /* 1c0b */
    hss_push(c, 0x02710410u);
    hss_ConGetRes(c, 0x02712424u);
L_02710410: /* 2e16 */
    r[6] = r[1];
L_02710412: /* 1df6 */
    hss_push(c, 0x0271041au);
    r[7] = r[4]; /* delay slot */
    hss_0271a402(c, 0x0271a402u);
    goto L_0271041a;
L_02710418: /* 2e47 */
    r[7] = r[4];
L_0271041a: /* 1e8b */
    goto L_02710732;
L_0271041e: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271bebcu);
L_02710424: /* 1ded */
    hss_push(c, 0x0271042cu);
    r[6] = r[1]; /* delay slot */
    hss_0271a402(c, 0x0271a402u);
    goto L_0271042c;
L_0271042a: /* 2e16 */
    r[6] = r[1];
L_0271042c: /* 2e16 */
    r[6] = r[1];
L_0271042e: /* 1da9 */
    hss_push(c, 0x02710436u);
    r[7] = r[0]; /* delay slot */
    hss_GdsGetWorkRestrict(c, 0x02710184u);
    goto L_02710436;
L_02710434: /* 2e07 */
    r[7] = r[0];
L_02710436: /* 2424 */
    r[4] = hss_load8(r[2] + 0x00000002u);
L_0271043a: /* 70f4 */
    r[4] = r[4] & 0x0000000fu; hss_nz(c, r[4]);
L_0271043c: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_0271043e: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c518u);
L_02710444: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02710446: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x00000000u);
L_02710448: /* 1cec */
    hss_push(c, 0x0271044eu);
    hss_ConGetRes(c, 0x02712424u);
L_0271044e: /* 2e16 */
    r[6] = r[1];
L_02710450: /* 1dd7 */
    hss_push(c, 0x02710458u);
    r[7] = r[4]; /* delay slot */
    hss_0271a402(c, 0x0271a402u);
    goto L_02710458;
L_02710456: /* 2e47 */
    r[7] = r[4];
L_02710458: /* 2424 */
    r[4] = hss_load8(r[2] + 0x00000002u);
L_0271045c: /* 8844 */
    r[4] = r[4] >> 4; hss_nz(c, r[4]);
L_0271045e: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_02710460: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c508u);
L_02710466: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02710468: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x00000000u);
L_0271046a: /* 1cdb */
    hss_push(c, 0x02710470u);
    hss_ConGetRes(c, 0x02712424u);
L_02710470: /* 2e16 */
    r[6] = r[1];
L_02710472: /* 1dc6 */
    hss_push(c, 0x0271047au);
    r[7] = r[4]; /* delay slot */
    hss_0271a402(c, 0x0271a402u);
    goto L_0271047a;
L_02710478: /* 2e47 */
    r[7] = r[4];
L_0271047a: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271bebcu);
L_02710480: /* 1dbf */
    hss_push(c, 0x02710488u);
    r[6] = r[1]; /* delay slot */
    hss_0271a402(c, 0x0271a402u);
    goto L_02710488;
L_02710486: /* 2e16 */
    r[6] = r[1];
L_02710488: /* 2434 */
    r[4] = hss_load8(r[3] + 0x00000000u);
L_0271048a: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0271048c: /* 181b */
    condition = hss_condition(c, 12);
    if (condition) { goto L_027104c2; }
L_0271048e: /* 6f76 */
    r[6] = 0x000000b7u;
L_02710492: /* 1cc7 */
    hss_push(c, 0x02710498u);
    hss_ConGetRes(c, 0x02712424u);
L_02710498: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_0271049a: /* 2434 */
    r[4] = hss_load8(r[3] + 0x00000000u);
L_0271049c: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_0271049e: /* a416 */
    r[6] = c->sp;
L_027104a0: /* 1d33 */
    hss_push(c, 0x027104a8u);
    r[6] = hss_add(c, r[6], 0x00000008u); /* delay slot */
    hss_0271950a(c, 0x0271950au);
    goto L_027104a8;
L_027104a6: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_027104a8: /* 2e16 */
    r[6] = r[1];
L_027104aa: /* a417 */
    r[7] = c->sp;
L_027104ac: /* 1da9 */
    hss_push(c, 0x027104b4u);
    r[7] = hss_add(c, r[7], 0x00000008u); /* delay slot */
    hss_0271a402(c, 0x0271a402u);
    goto L_027104b4;
L_027104b2: /* 6087 */
    r[7] = hss_add(c, r[7], 0x00000008u);
L_027104b4: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271bebcu);
L_027104ba: /* 1da2 */
    hss_push(c, 0x027104c2u);
    r[6] = r[1]; /* delay slot */
    hss_0271a402(c, 0x0271a402u);
    goto L_027104c2;
L_027104c0: /* 2e16 */
    r[6] = r[1];
L_027104c2: /* 2434 */
    r[4] = hss_load8(r[3] + 0x00000001u);
L_027104c6: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027104c8: /* 181c */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02710500; }
L_027104ca: /* 6f86 */
    r[6] = 0x000000b8u;
L_027104ce: /* 1ca9 */
    hss_push(c, 0x027104d4u);
    hss_ConGetRes(c, 0x02712424u);
L_027104d4: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_027104d6: /* 2434 */
    r[4] = hss_load8(r[3] + 0x00000001u);
L_027104da: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_027104dc: /* a416 */
    r[6] = c->sp;
L_027104de: /* 1d14 */
    hss_push(c, 0x027104e6u);
    r[6] = hss_add(c, r[6], 0x00000008u); /* delay slot */
    hss_0271950a(c, 0x0271950au);
    goto L_027104e6;
L_027104e4: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_027104e6: /* 2e16 */
    r[6] = r[1];
L_027104e8: /* a417 */
    r[7] = c->sp;
L_027104ea: /* 1d8a */
    hss_push(c, 0x027104f2u);
    r[7] = hss_add(c, r[7], 0x00000008u); /* delay slot */
    hss_0271a402(c, 0x0271a402u);
    goto L_027104f2;
L_027104f0: /* 6087 */
    r[7] = hss_add(c, r[7], 0x00000008u);
L_027104f2: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271bebcu);
L_027104f8: /* 1d83 */
    hss_push(c, 0x02710500u);
    r[6] = r[1]; /* delay slot */
    hss_0271a402(c, 0x0271a402u);
    goto L_02710500;
L_027104fe: /* 2e16 */
    r[6] = r[1];
L_02710500: /* 2434 */
    r[4] = hss_load8(r[3] + 0x00000002u);
L_02710504: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02710506: /* 181c */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0271053e; }
L_02710508: /* 6f96 */
    r[6] = 0x000000b9u;
L_0271050c: /* 1c8a */
    hss_push(c, 0x02710512u);
    hss_ConGetRes(c, 0x02712424u);
L_02710512: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02710514: /* 2434 */
    r[4] = hss_load8(r[3] + 0x00000002u);
L_02710518: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_0271051a: /* a416 */
    r[6] = c->sp;
L_0271051c: /* 1df5 */
    hss_push(c, 0x02710524u);
    r[6] = hss_add(c, r[6], 0x00000008u); /* delay slot */
    hss_0271950a(c, 0x0271950au);
    goto L_02710524;
L_02710522: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_02710524: /* 2e16 */
    r[6] = r[1];
L_02710526: /* a417 */
    r[7] = c->sp;
L_02710528: /* 1d6b */
    hss_push(c, 0x02710530u);
    r[7] = hss_add(c, r[7], 0x00000008u); /* delay slot */
    hss_0271a402(c, 0x0271a402u);
    goto L_02710530;
L_0271052e: /* 6087 */
    r[7] = hss_add(c, r[7], 0x00000008u);
L_02710530: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271bebcu);
L_02710536: /* 1d64 */
    hss_push(c, 0x0271053eu);
    r[6] = r[1]; /* delay slot */
    hss_0271a402(c, 0x0271a402u);
    goto L_0271053e;
L_0271053c: /* 2e16 */
    r[6] = r[1];
L_0271053e: /* 1d64 */
    hss_push(c, 0x02710546u);
    r[6] = r[0]; /* delay slot */
    hss_GdsGetWearMsk(c, 0x0271020au);
    goto L_02710546;
L_02710544: /* 2e06 */
    r[6] = r[0];
L_02710546: /* a140 */
    r[0] = (int)(signed char)r[4];
L_02710548: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_0271054a: /* 0c65 */
    condition = hss_condition(c, 6);
    if (condition) { goto L_02710614; }
L_0271054c: /* 2824 */
    r[4] = (int)(short)hss_load16(r[2] + 0x0000001cu);
L_02710550: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02710552: /* 192f */
    condition = hss_condition(c, 12);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_027105b0; }
    goto L_02710556;
L_02710554: /* 2e04 */
    r[4] = r[0];
L_02710556: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_02710558: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c528u);
L_0271055e: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02710560: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x00000000u);
L_02710562: /* 1c5f */
    hss_push(c, 0x02710568u);
    hss_ConGetRes(c, 0x02712424u);
L_02710568: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_0271056a: /* 2824 */
    r[4] = (int)(short)hss_load16(r[2] + 0x0000001cu);
L_0271056e: /* 73f4 */
    r[4] = r[4] & 0x0000bfffu; hss_nz(c, r[4]);
L_02710572: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_02710574: /* a416 */
    r[6] = c->sp;
L_02710576: /* 1dc8 */
    hss_push(c, 0x0271057eu);
    r[6] = hss_add(c, r[6], 0x00000008u); /* delay slot */
    hss_0271950a(c, 0x0271950au);
    goto L_0271057e;
L_0271057c: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_0271057e: /* 2e16 */
    r[6] = r[1];
L_02710580: /* a417 */
    r[7] = c->sp;
L_02710582: /* 1d3e */
    hss_push(c, 0x0271058au);
    r[7] = hss_add(c, r[7], 0x00000008u); /* delay slot */
    hss_0271a402(c, 0x0271a402u);
    goto L_0271058a;
L_02710588: /* 6087 */
    r[7] = hss_add(c, r[7], 0x00000008u);
L_0271058a: /* 2824 */
    r[4] = (int)(short)hss_load16(r[2] + 0x0000001cu);
L_0271058e: /* 7004 */
    r[4] = r[4] & 0xffff4000u; hss_nz(c, r[4]);
L_02710592: /* 1808 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_027105a2; }
L_02710594: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271beb8u);
L_0271059a: /* 1d32 */
    hss_push(c, 0x027105a2u);
    r[6] = r[1]; /* delay slot */
    hss_0271a402(c, 0x0271a402u);
    goto L_027105a2;
L_027105a0: /* 2e16 */
    r[6] = r[1];
L_027105a2: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271bebcu);
L_027105a8: /* 1d2b */
    hss_push(c, 0x027105b0u);
    r[6] = r[1]; /* delay slot */
    hss_0271a402(c, 0x0271a402u);
    goto L_027105b0;
L_027105ae: /* 2e16 */
    r[6] = r[1];
L_027105b0: /* 2824 */
    r[4] = (int)(short)hss_load16(r[2] + 0x0000001eu);
L_027105b4: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027105b6: /* 192f */
    condition = hss_condition(c, 12);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_02710614; }
    goto L_027105ba;
L_027105b8: /* 2e04 */
    r[4] = r[0];
L_027105ba: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_027105bc: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c540u);
L_027105c2: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027105c4: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x00000000u);
L_027105c6: /* 1c2d */
    hss_push(c, 0x027105ccu);
    hss_ConGetRes(c, 0x02712424u);
L_027105cc: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_027105ce: /* 2824 */
    r[4] = (int)(short)hss_load16(r[2] + 0x0000001eu);
L_027105d2: /* 73f4 */
    r[4] = r[4] & 0x0000bfffu; hss_nz(c, r[4]);
L_027105d6: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_027105d8: /* a416 */
    r[6] = c->sp;
L_027105da: /* 1d96 */
    hss_push(c, 0x027105e2u);
    r[6] = hss_add(c, r[6], 0x00000008u); /* delay slot */
    hss_0271950a(c, 0x0271950au);
    goto L_027105e2;
L_027105e0: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_027105e2: /* 2e16 */
    r[6] = r[1];
L_027105e4: /* a417 */
    r[7] = c->sp;
L_027105e6: /* 1d0c */
    hss_push(c, 0x027105eeu);
    r[7] = hss_add(c, r[7], 0x00000008u); /* delay slot */
    hss_0271a402(c, 0x0271a402u);
    goto L_027105ee;
L_027105ec: /* 6087 */
    r[7] = hss_add(c, r[7], 0x00000008u);
L_027105ee: /* 2824 */
    r[4] = (int)(short)hss_load16(r[2] + 0x0000001eu);
L_027105f2: /* 7004 */
    r[4] = r[4] & 0xffff4000u; hss_nz(c, r[4]);
L_027105f6: /* 1808 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02710606; }
L_027105f8: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271beb8u);
L_027105fe: /* 1d00 */
    hss_push(c, 0x02710606u);
    r[6] = r[1]; /* delay slot */
    hss_0271a402(c, 0x0271a402u);
    goto L_02710606;
L_02710604: /* 2e16 */
    r[6] = r[1];
L_02710606: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271bebcu);
L_0271060c: /* 1df9 */
    hss_push(c, 0x02710614u);
    r[6] = r[1]; /* delay slot */
    hss_0271a402(c, 0x0271a402u);
    goto L_02710614;
L_02710612: /* 2e16 */
    r[6] = r[1];
L_02710614: /* 50d7 */
    r[7] = hss_load32(c->sp + 0x00000034u);
L_02710616: /* 2428 */
    r[8] = hss_load8(r[2] + 0x00000005u);
L_0271061a: /* 1d17 */
    hss_push(c, 0x02710622u);
    r[6] = r[1]; /* delay slot */
    hss_GdsMakeAddInf(c, 0x0271024cu);
    goto L_02710622;
L_02710620: /* 2e16 */
    r[6] = r[1];
L_02710622: /* 50e4 */
    r[4] = hss_load32(c->sp + 0x00000038u);
L_02710624: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02710626: /* 180d */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02710640; }
L_02710628: /* 2e16 */
    r[6] = r[1];
L_0271062a: /* 1dea */
    hss_push(c, 0x02710632u);
    r[7] = r[4]; /* delay slot */
    hss_0271a402(c, 0x0271a402u);
    goto L_02710632;
L_02710630: /* 2e47 */
    r[7] = r[4];
L_02710632: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271bebcu);
L_02710638: /* 1de3 */
    hss_push(c, 0x02710640u);
    r[6] = r[1]; /* delay slot */
    hss_0271a402(c, 0x0271a402u);
    goto L_02710640;
L_0271063e: /* 2e16 */
    r[6] = r[1];
L_02710640: /* 24f4 */
    r[4] = hss_load8(r[15] + 0x0271cabcu);
L_02710646: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02710648: /* 1a07 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02710656; }
L_0271064a: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271cc7au);
L_02710650: /* 6904 */
    hss_sub(c, r[4], 0x00002710u);
L_02710654: /* 166f */
    condition = hss_condition(c, 11);
    if (condition) { goto L_02710732; }
L_02710656: /* 50c5 */
    r[5] = hss_load32(c->sp + 0x00000030u);
L_02710658: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_0271065a: /* 186c */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02710732; }
L_0271065c: /* 1da0 */
    hss_push(c, 0x02710664u);
    r[6] = 0x00000001u; /* delay slot */
    hss_LibGetSpecID(c, 0x027123a0u);
    goto L_02710664;
L_02710662: /* 6c16 */
    r[6] = 0x00000001u;
L_02710664: /* 1d6a */
    hss_push(c, 0x0271066cu);
    r[6] = (unsigned short)r[4]; /* delay slot */
    hss_LibGetResAddr(c, 0x02711f3cu);
    goto L_0271066c;
L_0271066a: /* ad46 */
    r[6] = (unsigned short)r[4];
L_0271066c: /* 2425 */
    r[5] = hss_load8(r[2] + 0x00000003u);
L_02710670: /* 6415 */
    r[5] = hss_sub(c, r[5], 0x00000001u);
L_02710672: /* 8c45 */
    r[5] = r[5] << 4; hss_nz(c, r[5]);
L_02710674: /* 2e40 */
    r[0] = r[4];
L_02710676: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_02710678: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271bebcu);
L_0271067e: /* 1dc0 */
    hss_push(c, 0x02710686u);
    r[6] = r[1]; /* delay slot */
    hss_0271a402(c, 0x0271a402u);
    goto L_02710686;
L_02710684: /* 2e16 */
    r[6] = r[1];
L_02710686: /* 6d16 */
    r[6] = 0x00000111u;
L_0271068a: /* 1ccb */
    hss_push(c, 0x02710690u);
    hss_ConGetRes(c, 0x02712424u);
L_02710690: /* 2e16 */
    r[6] = r[1];
L_02710692: /* 1db6 */
    hss_push(c, 0x0271069au);
    r[7] = r[4]; /* delay slot */
    hss_0271a402(c, 0x0271a402u);
    goto L_0271069a;
L_02710698: /* 2e47 */
    r[7] = r[4];
L_0271069a: /* 2e16 */
    r[6] = r[1];
L_0271069c: /* 1db1 */
    hss_push(c, 0x027106a4u);
    r[7] = r[0]; /* delay slot */
    hss_0271a402(c, 0x0271a402u);
    goto L_027106a4;
L_027106a2: /* 2e07 */
    r[7] = r[0];
L_027106a4: /* 6d26 */
    r[6] = 0x00000112u;
L_027106a8: /* 1dbc */
    hss_push(c, 0x027106b0u);
    r[0] = 0x00000000u; /* delay slot */
    hss_ConGetRes(c, 0x02712424u);
    goto L_027106b0;
L_027106ae: /* 6c00 */
    r[0] = 0x00000000u;
L_027106b0: /* 2e16 */
    r[6] = r[1];
L_027106b2: /* 1da6 */
    hss_push(c, 0x027106bau);
    r[7] = r[4]; /* delay slot */
    hss_0271a402(c, 0x0271a402u);
    goto L_027106ba;
L_027106b8: /* 2e47 */
    r[7] = r[4];
L_027106ba: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271bebcu);
L_027106c0: /* 1d9f */
    hss_push(c, 0x027106c8u);
    r[6] = r[1]; /* delay slot */
    hss_0271a402(c, 0x0271a402u);
    goto L_027106c8;
L_027106c6: /* 2e16 */
    r[6] = r[1];
L_027106c8: /* 2e04 */
    r[4] = r[0];
L_027106ca: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_027106cc: /* 50c5 */
    r[5] = hss_load32(c->sp + 0x00000030u);
L_027106ce: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_027106d0: /* 2e54 */
    r[4] = r[5];
L_027106d2: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x00000018u);
L_027106d6: /* 1c31 */
    hss_push(c, 0x027106dcu);
    hss_LibGetResAddr(c, 0x02711f3cu);
L_027106dc: /* 2e42 */
    r[2] = r[4];
L_027106de: /* 6802 */
    hss_sub(c, r[2], 0x00000000u);
L_027106e0: /* 1924 */
    condition = hss_condition(c, 12);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_02710728; }
    goto L_027106e4;
L_027106e2: /* 2e04 */
    r[4] = r[0];
L_027106e4: /* 6df6 */
    r[6] = 0x000000dfu;
L_027106e8: /* 1c9c */
    hss_push(c, 0x027106eeu);
    hss_ConGetRes(c, 0x02712424u);
L_027106ee: /* 2e16 */
    r[6] = r[1];
L_027106f0: /* 1d87 */
    hss_push(c, 0x027106f8u);
    r[7] = r[4]; /* delay slot */
    hss_0271a402(c, 0x0271a402u);
    goto L_027106f8;
L_027106f6: /* 2e47 */
    r[7] = r[4];
L_027106f8: /* 2e16 */
    r[6] = r[1];
L_027106fa: /* 2e27 */
    r[7] = r[2];
L_027106fc: /* 1d81 */
    hss_push(c, 0x02710704u);
    r[7] = hss_add(c, r[7], 0x00000008u); /* delay slot */
    hss_0271a402(c, 0x0271a402u);
    goto L_02710704;
L_02710702: /* 6087 */
    r[7] = hss_add(c, r[7], 0x00000008u);
L_02710704: /* 6d06 */
    r[6] = 0x00000110u;
L_02710708: /* 1c8c */
    hss_push(c, 0x0271070eu);
    hss_ConGetRes(c, 0x02712424u);
L_0271070e: /* 2e16 */
    r[6] = r[1];
L_02710710: /* 1d77 */
    hss_push(c, 0x02710718u);
    r[7] = r[4]; /* delay slot */
    hss_0271a402(c, 0x0271a402u);
    goto L_02710718;
L_02710716: /* 2e47 */
    r[7] = r[4];
L_02710718: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271bebcu);
L_0271071e: /* 1d70 */
    hss_push(c, 0x02710726u);
    r[6] = r[1]; /* delay slot */
    hss_0271a402(c, 0x0271a402u);
    goto L_02710726;
L_02710724: /* 2e16 */
    r[6] = r[1];
L_02710726: /* 2e04 */
    r[4] = r[0];
L_02710728: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0271072a: /* a140 */
    r[0] = (int)(signed char)r[4];
L_0271072c: /* 6840 */
    hss_sub(c, r[0], 0x00000004u);
L_0271072e: /* 0fce */
    condition = hss_condition(c, 7);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_027106ca; }
    goto L_02710732;
L_02710730: /* 2e04 */
    r[4] = r[0];
L_02710732: /* 800f */
    c->sp += 60;
L_02710734: /* 0243 */
    hss_popn(c, 3);
L_02710736: /* 0640 */
    c->sp += 4;
    return;
    hss_GdsMakeYPExpain(c, 0x02710738u); return;
}

/* C33 0x02710738: GdsMakeYPExpain. ABI state preserved. */
void hss_GdsMakeYPExpain(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02710738u: goto L_02710738;
    default: hss_fault(entry); return;
    }
L_02710738: /* 0201 */
    hss_pushn(c, 1);
L_0271073a: /* 8405 */
    c->sp -= 20;
L_0271073c: /* 2e60 */
    r[0] = r[6];
L_0271073e: /* 1da2 */
    hss_push(c, 0x02710746u);
    r[6] = 0x00000001u; /* delay slot */
    hss_GdsGetPart(c, 0x0270ec86u);
    goto L_02710746;
L_02710744: /* 6c16 */
    r[6] = 0x00000001u;
L_02710746: /* 2e41 */
    r[1] = r[4];
L_02710748: /* 2814 */
    r[4] = (int)(short)hss_load16(r[1] + 0x0000001cu);
L_0271074c: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0271074e: /* 1832 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_027107b2; }
L_02710750: /* 6d86 */
    r[6] = 0x00000118u;
L_02710754: /* 1c66 */
    hss_push(c, 0x0271075au);
    hss_ConGetRes(c, 0x02712424u);
L_0271075a: /* 2e06 */
    r[6] = r[0];
L_0271075c: /* 1d51 */
    hss_push(c, 0x02710764u);
    r[7] = r[4]; /* delay slot */
    hss_0271a402(c, 0x0271a402u);
    goto L_02710764;
L_02710762: /* 2e47 */
    r[7] = r[4];
L_02710764: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271bec0u);
L_0271076a: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_0271076c: /* 2814 */
    r[4] = (int)(short)hss_load16(r[1] + 0x0000001cu);
L_02710770: /* 73f4 */
    r[4] = r[4] & 0x0000bfffu; hss_nz(c, r[4]);
L_02710774: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_02710776: /* a416 */
    r[6] = c->sp;
L_02710778: /* 1dc7 */
    hss_push(c, 0x02710780u);
    r[6] = hss_add(c, r[6], 0x00000008u); /* delay slot */
    hss_0271950a(c, 0x0271950au);
    goto L_02710780;
L_0271077e: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_02710780: /* 2e06 */
    r[6] = r[0];
L_02710782: /* a417 */
    r[7] = c->sp;
L_02710784: /* 1d3d */
    hss_push(c, 0x0271078cu);
    r[7] = hss_add(c, r[7], 0x00000008u); /* delay slot */
    hss_0271a402(c, 0x0271a402u);
    goto L_0271078c;
L_0271078a: /* 6087 */
    r[7] = hss_add(c, r[7], 0x00000008u);
L_0271078c: /* 2814 */
    r[4] = (int)(short)hss_load16(r[1] + 0x0000001cu);
L_02710790: /* 7004 */
    r[4] = r[4] & 0xffff4000u; hss_nz(c, r[4]);
L_02710794: /* 1808 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_027107a4; }
L_02710796: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271beb8u);
L_0271079c: /* 1d31 */
    hss_push(c, 0x027107a4u);
    r[6] = r[0]; /* delay slot */
    hss_0271a402(c, 0x0271a402u);
    goto L_027107a4;
L_027107a2: /* 2e06 */
    r[6] = r[0];
L_027107a4: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271bebcu);
L_027107aa: /* 1d2a */
    hss_push(c, 0x027107b2u);
    r[6] = r[0]; /* delay slot */
    hss_0271a402(c, 0x0271a402u);
    goto L_027107b2;
L_027107b0: /* 2e06 */
    r[6] = r[0];
L_027107b2: /* 2814 */
    r[4] = (int)(short)hss_load16(r[1] + 0x0000001eu);
L_027107b6: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027107b8: /* 1832 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0271081c; }
L_027107ba: /* 6d96 */
    r[6] = 0x00000119u;
L_027107be: /* 1c31 */
    hss_push(c, 0x027107c4u);
    hss_ConGetRes(c, 0x02712424u);
L_027107c4: /* 2e06 */
    r[6] = r[0];
L_027107c6: /* 1d1c */
    hss_push(c, 0x027107ceu);
    r[7] = r[4]; /* delay slot */
    hss_0271a402(c, 0x0271a402u);
    goto L_027107ce;
L_027107cc: /* 2e47 */
    r[7] = r[4];
L_027107ce: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271bec0u);
L_027107d4: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_027107d6: /* 2814 */
    r[4] = (int)(short)hss_load16(r[1] + 0x0000001eu);
L_027107da: /* 73f4 */
    r[4] = r[4] & 0x0000bfffu; hss_nz(c, r[4]);
L_027107de: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_027107e0: /* a416 */
    r[6] = c->sp;
L_027107e2: /* 1d92 */
    hss_push(c, 0x027107eau);
    r[6] = hss_add(c, r[6], 0x00000008u); /* delay slot */
    hss_0271950a(c, 0x0271950au);
    goto L_027107ea;
L_027107e8: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_027107ea: /* 2e06 */
    r[6] = r[0];
L_027107ec: /* a417 */
    r[7] = c->sp;
L_027107ee: /* 1d08 */
    hss_push(c, 0x027107f6u);
    r[7] = hss_add(c, r[7], 0x00000008u); /* delay slot */
    hss_0271a402(c, 0x0271a402u);
    goto L_027107f6;
L_027107f4: /* 6087 */
    r[7] = hss_add(c, r[7], 0x00000008u);
L_027107f6: /* 2814 */
    r[4] = (int)(short)hss_load16(r[1] + 0x0000001eu);
L_027107fa: /* 7004 */
    r[4] = r[4] & 0xffff4000u; hss_nz(c, r[4]);
L_027107fe: /* 1808 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0271080e; }
L_02710800: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271beb8u);
L_02710806: /* 1dfc */
    hss_push(c, 0x0271080eu);
    r[6] = r[0]; /* delay slot */
    hss_0271a402(c, 0x0271a402u);
    goto L_0271080e;
L_0271080c: /* 2e06 */
    r[6] = r[0];
L_0271080e: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271bebcu);
L_02710814: /* 1df5 */
    hss_push(c, 0x0271081cu);
    r[6] = r[0]; /* delay slot */
    hss_0271a402(c, 0x0271a402u);
    goto L_0271081c;
L_0271081a: /* 2e06 */
    r[6] = r[0];
L_0271081c: /* 8005 */
    c->sp += 20;
L_0271081e: /* 0241 */
    hss_popn(c, 1);
L_02710820: /* 0640 */
    c->sp += 4;
    return;
    hss_GdsGetExplainInfor(c, 0x02710822u); return;
}

/* C33 0x02710822: GdsGetExplainInfor. ABI state preserved. */
void hss_GdsGetExplainInfor(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02710822u: goto L_02710822;
    case 0x027108deu: goto L_027108de;
    case 0x02710940u: goto L_02710940;
    case 0x027109f4u: goto L_027109f4;
    case 0x02710a3au: goto L_02710a3a;
    default: hss_fault(entry); return;
    }
L_02710822: /* 0203 */
    hss_pushn(c, 3);
L_02710824: /* 8406 */
    c->sp -= 24;
L_02710826: /* 5c06 */
    hss_store32(c->sp + 0x00000000u, r[6]);
L_02710828: /* 5c17 */
    hss_store32(c->sp + 0x00000004u, r[7]);
L_0271082a: /* 6c02 */
    r[2] = 0x00000000u;
L_0271082c: /* 1d2b */
    hss_push(c, 0x02710834u);
    r[6] = 0x00000001u; /* delay slot */
    hss_GdsGetPart(c, 0x0270ec86u);
    goto L_02710834;
L_02710832: /* 6c16 */
    r[6] = 0x00000001u;
L_02710834: /* 2e43 */
    r[3] = r[4];
L_02710836: /* 5017 */
    r[7] = hss_load32(c->sp + 0x00000004u);
L_02710838: /* 1d25 */
    hss_push(c, 0x02710840u);
    r[6] = 0x00000005u; /* delay slot */
    hss_GdsGetPart(c, 0x0270ec86u);
    goto L_02710840;
L_0271083e: /* 6c56 */
    r[6] = 0x00000005u;
L_02710840: /* 5c54 */
    hss_store32(c->sp + 0x00000014u, r[4]);
L_02710842: /* 5014 */
    r[4] = hss_load32(c->sp + 0x00000004u);
L_02710844: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02710846: /* 194e */
    condition = hss_condition(c, 12);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_02710ae4; }
    goto L_0271084c;
L_0271084a: /* 2e24 */
    r[4] = r[2];
L_0271084c: /* 6da6 */
    r[6] = 0x0000011au;
L_02710850: /* 1ce8 */
    hss_push(c, 0x02710856u);
    hss_ConGetRes(c, 0x02712424u);
L_02710856: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_02710858: /* 1cc0 */
    hss_push(c, 0x0271085eu);
    hss_0271addc(c, 0x0271addcu);
L_0271085e: /* 6db6 */
    r[6] = 0x0000011bu;
L_02710862: /* 1ddf */
    hss_push(c, 0x0271086au);
    r[0] = r[4]; /* delay slot */
    hss_ConGetRes(c, 0x02712424u);
    goto L_0271086a;
L_02710868: /* 2e40 */
    r[0] = r[4];
L_0271086a: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_0271086c: /* 1cb6 */
    hss_push(c, 0x02710872u);
    hss_0271addc(c, 0x0271addcu);
L_02710872: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_02710874: /* 6dc6 */
    r[6] = 0x0000011cu;
L_02710878: /* 1cd4 */
    hss_push(c, 0x0271087eu);
    hss_ConGetRes(c, 0x02712424u);
L_0271087e: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_02710880: /* 5c34 */
    hss_store32(c->sp + 0x0000000cu, r[4]);
L_02710882: /* 6dd6 */
    r[6] = 0x0000011du;
L_02710886: /* 1ccd */
    hss_push(c, 0x0271088cu);
    hss_ConGetRes(c, 0x02712424u);
L_0271088c: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_0271088e: /* 5c44 */
    hss_store32(c->sp + 0x00000010u, r[4]);
L_02710890: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_02710892: /* 1a03 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02710898; }
L_02710894: /* 6dc0 */
    r[0] = 0x0000035cu;
L_02710898: /* 5025 */
    r[5] = hss_load32(c->sp + 0x00000008u);
L_0271089a: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_0271089c: /* 1a04 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_027108a4; }
L_0271089e: /* 6f84 */
    r[4] = 0x00000078u;
L_027108a2: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_027108a4: /* 6e86 */
    r[6] = 0x000003e8u;
L_027108a8: /* 1ccc */
    hss_push(c, 0x027108aeu);
    hss_02700444(c, 0x02700444u);
L_027108ae: /* 2e42 */
    r[2] = r[4];
L_027108b0: /* 6802 */
    hss_sub(c, r[2], 0x00000000u);
L_027108b2: /* 1918 */
    condition = hss_condition(c, 12);
    r[6] = r[2]; /* delay slot */
    if (condition) { goto L_02710ae4; }
    goto L_027108b8;
L_027108b6: /* 2e26 */
    r[6] = r[2];
L_027108b8: /* 6c04 */
    r[4] = 0x00000000u;
L_027108ba: /* 3424 */
    hss_store8(r[2] + 0x00000000u, r[4]);
L_027108bc: /* 2e37 */
    r[7] = r[3];
L_027108be: /* 1da0 */
    hss_push(c, 0x027108c6u);
    r[7] = hss_add(c, r[7], 0x00000008u); /* delay slot */
    hss_0271a402(c, 0x0271a402u);
    goto L_027108c6;
L_027108c4: /* 6087 */
    r[7] = hss_add(c, r[7], 0x00000008u);
L_027108c6: /* 2434 */
    r[4] = hss_load8(r[3] + 0x00000001u);
L_027108ca: /* 6854 */
    hss_sub(c, r[4], 0x00000005u);
L_027108cc: /* 11d8 */
    condition = hss_condition(c, 8);
    r[4] = r[4] << 2; hss_nz(c, r[4]); /* delay slot */
    if (condition) { goto L_02710a7e; }
    goto L_027108d2;
L_027108d0: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_027108d2: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271bec4u);
L_027108d8: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027108da: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_027108dc: /* 0684 */
    target = r[4] & 0x0ffffffeu;
    switch (target) {
    case 0x02710822u: goto L_02710822;
    case 0x027108deu: goto L_027108de;
    case 0x02710940u: goto L_02710940;
    case 0x027109f4u: goto L_027109f4;
    case 0x02710a3au: goto L_02710a3a;
    default: hss_dispatch(c, target); return;
    }
L_027108de: /* 5017 */
    r[7] = hss_load32(c->sp + 0x00000004u);
L_027108e0: /* 1d6d */
    hss_push(c, 0x027108e8u);
    r[6] = r[2]; /* delay slot */
    hss_GdsMakeZBExpain(c, 0x027103beu);
    goto L_027108e8;
L_027108e6: /* 2e26 */
    r[6] = r[2];
L_027108e8: /* 2434 */
    r[4] = hss_load8(r[3] + 0x00000002u);
L_027108ec: /* 2e41 */
    r[1] = r[4];
L_027108ee: /* 8841 */
    r[1] = r[1] >> 4; hss_nz(c, r[1]);
L_027108f0: /* aa11 */
    hss_multiply(c, r[1], r[1], 2);
L_027108f2: /* a421 */
    r[1] = c->alr;
L_027108f4: /* aa01 */
    hss_multiply(c, r[1], r[0], 2);
L_027108f6: /* a421 */
    r[1] = c->alr;
L_027108f8: /* 2434 */
    r[4] = hss_load8(r[3] + 0x00000002u);
L_027108fc: /* 2e40 */
    r[0] = r[4];
L_027108fe: /* 70f0 */
    r[0] = r[0] & 0x0000000fu; hss_nz(c, r[0]);
L_02710900: /* 0f09 */
    condition = hss_condition(c, 7);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_02710912; }
    goto L_02710904;
L_02710902: /* 2e04 */
    r[4] = r[0];
L_02710904: /* aa00 */
    hss_multiply(c, r[0], r[0], 2);
L_02710906: /* a424 */
    r[4] = c->alr;
L_02710908: /* 5025 */
    r[5] = hss_load32(c->sp + 0x00000008u);
L_0271090a: /* aa54 */
    hss_multiply(c, r[4], r[5], 2);
L_0271090c: /* a424 */
    r[4] = c->alr;
L_0271090e: /* 2241 */
    r[1] = hss_add(c, r[1], r[4]);
L_02710910: /* 2e04 */
    r[4] = r[0];
L_02710912: /* 9024 */
    r[4] = (int)r[4] >> 2; hss_nz(c, r[4]);
L_02710914: /* 2241 */
    r[1] = hss_add(c, r[1], r[4]);
L_02710916: /* 2835 */
    r[5] = (int)(short)hss_load16(r[3] + 0x0000001cu);
L_0271091a: /* 73f5 */
    r[5] = r[5] & 0x0000bfffu; hss_nz(c, r[5]);
L_0271091e: /* 2e54 */
    r[4] = r[5];
L_02710920: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_02710922: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02710924: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02710926: /* 2241 */
    r[1] = hss_add(c, r[1], r[4]);
L_02710928: /* 2835 */
    r[5] = (int)(short)hss_load16(r[3] + 0x0000001eu);
L_0271092c: /* 73f5 */
    r[5] = r[5] & 0x0000bfffu; hss_nz(c, r[5]);
L_02710930: /* 2e54 */
    r[4] = r[5];
L_02710932: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_02710934: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02710936: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02710938: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0271093a: /* 1fa1 */
    r[1] = hss_add(c, r[1], r[4]); /* delay slot */
    goto L_02710a7e;
L_0271093e: /* 2241 */
    r[1] = hss_add(c, r[1], r[4]);
L_02710940: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271bebcu);
L_02710946: /* 1d5c */
    hss_push(c, 0x0271094eu);
    r[6] = r[2]; /* delay slot */
    hss_0271a402(c, 0x0271a402u);
    goto L_0271094e;
L_0271094c: /* 2e26 */
    r[6] = r[2];
L_0271094e: /* 5017 */
    r[7] = hss_load32(c->sp + 0x00000004u);
L_02710950: /* 1df2 */
    hss_push(c, 0x02710958u);
    r[6] = r[2]; /* delay slot */
    hss_GdsMakeYPExpain(c, 0x02710738u);
    goto L_02710958;
L_02710956: /* 2e26 */
    r[6] = r[2];
L_02710958: /* 2836 */
    r[6] = (int)(short)hss_load16(r[3] + 0x0000001cu);
L_0271095c: /* 73f6 */
    r[6] = r[6] & 0x0000bfffu; hss_nz(c, r[6]);
L_02710960: /* 1caa */
    hss_push(c, 0x02710966u);
    hss_0271aeb8(c, 0x0271aeb8u);
L_02710966: /* 5037 */
    r[7] = hss_load32(c->sp + 0x0000000cu);
L_02710968: /* 1ddf */
    hss_push(c, 0x02710970u);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_02710970;
L_0271096e: /* 2e46 */
    r[6] = r[4];
L_02710970: /* 2836 */
    r[6] = (int)(short)hss_load16(r[3] + 0x0000001eu);
L_02710974: /* 73f6 */
    r[6] = r[6] & 0x0000bfffu; hss_nz(c, r[6]);
L_02710978: /* 1d9e */
    hss_push(c, 0x02710980u);
    r[0] = r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02710980;
L_0271097e: /* 2e40 */
    r[0] = r[4];
L_02710980: /* 5047 */
    r[7] = hss_load32(c->sp + 0x00000010u);
L_02710982: /* 1dd2 */
    hss_push(c, 0x0271098au);
    r[6] = r[4]; /* delay slot */
    hss_0271b12a(c, 0x0271b12au);
    goto L_0271098a;
L_02710988: /* 2e46 */
    r[6] = r[4];
L_0271098a: /* 2e06 */
    r[6] = r[0];
L_0271098c: /* 1d6f */
    hss_push(c, 0x02710994u);
    r[7] = r[4]; /* delay slot */
    hss_0271a66e(c, 0x0271a66eu);
    goto L_02710994;
L_02710992: /* 2e47 */
    r[7] = r[4];
L_02710994: /* 5026 */
    r[6] = hss_load32(c->sp + 0x00000008u);
L_02710996: /* 1d8f */
    hss_push(c, 0x0271099eu);
    r[0] = r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_0271099e;
L_0271099c: /* 2e40 */
    r[0] = r[4];
L_0271099e: /* 2e06 */
    r[6] = r[0];
L_027109a0: /* 1d65 */
    hss_push(c, 0x027109a8u);
    r[7] = r[4]; /* delay slot */
    hss_0271a66e(c, 0x0271a66eu);
    goto L_027109a8;
L_027109a6: /* 2e47 */
    r[7] = r[4];
L_027109a8: /* 1d18 */
    hss_push(c, 0x027109b0u);
    r[6] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_027109b0;
L_027109ae: /* 2e46 */
    r[6] = r[4];
L_027109b0: /* 2e41 */
    r[1] = r[4];
L_027109b2: /* 2836 */
    r[6] = (int)(short)hss_load16(r[3] + 0x0000001cu);
L_027109b6: /* 2e64 */
    r[4] = r[6];
L_027109b8: /* 7004 */
    r[4] = r[4] & 0xffff4000u; hss_nz(c, r[4]);
L_027109bc: /* 180b */
    condition = hss_condition(c, 12);
    if (condition) { goto L_027109d2; }
L_027109be: /* 73f6 */
    r[6] = r[6] & 0x0000bfffu; hss_nz(c, r[6]);
L_027109c2: /* aa61 */
    hss_multiply(c, r[1], r[6], 2);
L_027109c4: /* a426 */
    r[6] = c->alr;
L_027109c6: /* 6e47 */
    r[7] = 0x00000064u;
L_027109ca: /* 1cb0 */
    hss_push(c, 0x027109d0u);
    hss_0271b32e(c, 0x0271b32eu);
L_027109d0: /* 2241 */
    r[1] = hss_add(c, r[1], r[4]);
L_027109d2: /* 2836 */
    r[6] = (int)(short)hss_load16(r[3] + 0x0000001eu);
L_027109d6: /* 2e64 */
    r[4] = r[6];
L_027109d8: /* 7004 */
    r[4] = r[4] & 0xffff4000u; hss_nz(c, r[4]);
L_027109dc: /* 1851 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02710a7e; }
L_027109de: /* 73f6 */
    r[6] = r[6] & 0x0000bfffu; hss_nz(c, r[6]);
L_027109e2: /* aa61 */
    hss_multiply(c, r[1], r[6], 2);
L_027109e4: /* a426 */
    r[6] = c->alr;
L_027109e6: /* 6f27 */
    r[7] = 0x00000032u;
L_027109ea: /* 1ca0 */
    hss_push(c, 0x027109f0u);
    hss_0271b32e(c, 0x0271b32eu);
L_027109f0: /* 1f47 */
    r[1] = hss_add(c, r[1], r[4]); /* delay slot */
    goto L_02710a7e;
L_027109f2: /* 2241 */
    r[1] = hss_add(c, r[1], r[4]);
L_027109f4: /* 5054 */
    r[4] = hss_load32(c->sp + 0x00000014u);
L_027109f6: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027109f8: /* 1943 */
    condition = hss_condition(c, 12);
    r[1] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02710a7e; }
    goto L_027109fc;
L_027109fa: /* 6c01 */
    r[1] = 0x00000000u;
L_027109fc: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271bebcu);
L_02710a02: /* 1dfe */
    hss_push(c, 0x02710a0au);
    r[6] = r[2]; /* delay slot */
    hss_0271a402(c, 0x0271a402u);
    goto L_02710a0a;
L_02710a08: /* 2e26 */
    r[6] = r[2];
L_02710a0a: /* 6d16 */
    r[6] = 0x00000091u;
L_02710a0e: /* 1c09 */
    hss_push(c, 0x02710a14u);
    hss_ConGetRes(c, 0x02712424u);
L_02710a14: /* 2e26 */
    r[6] = r[2];
L_02710a16: /* 1df4 */
    hss_push(c, 0x02710a1eu);
    r[7] = r[4]; /* delay slot */
    hss_0271a402(c, 0x0271a402u);
    goto L_02710a1e;
L_02710a1c: /* 2e47 */
    r[7] = r[4];
L_02710a1e: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271bebcu);
L_02710a24: /* 1ded */
    hss_push(c, 0x02710a2cu);
    r[6] = r[2]; /* delay slot */
    hss_0271a402(c, 0x0271a402u);
    goto L_02710a2c;
L_02710a2a: /* 2e26 */
    r[6] = r[2];
L_02710a2c: /* 5057 */
    r[7] = hss_load32(c->sp + 0x00000014u);
L_02710a2e: /* 1de8 */
    hss_push(c, 0x02710a36u);
    r[6] = r[2]; /* delay slot */
    hss_0271a402(c, 0x0271a402u);
    goto L_02710a36;
L_02710a34: /* 2e26 */
    r[6] = r[2];
L_02710a36: /* 1f24 */
    r[1] = 0x00000000u; /* delay slot */
    goto L_02710a7e;
L_02710a38: /* 6c01 */
    r[1] = 0x00000000u;
L_02710a3a: /* 5055 */
    r[5] = hss_load32(c->sp + 0x00000014u);
L_02710a3c: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_02710a3e: /* 181e */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02710a7a; }
L_02710a40: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271bebcu);
L_02710a46: /* 1ddc */
    hss_push(c, 0x02710a4eu);
    r[6] = r[2]; /* delay slot */
    hss_0271a402(c, 0x0271a402u);
    goto L_02710a4e;
L_02710a4c: /* 2e26 */
    r[6] = r[2];
L_02710a4e: /* 6d16 */
    r[6] = 0x00000091u;
L_02710a52: /* 1ce7 */
    hss_push(c, 0x02710a58u);
    hss_ConGetRes(c, 0x02712424u);
L_02710a58: /* 2e26 */
    r[6] = r[2];
L_02710a5a: /* 1dd2 */
    hss_push(c, 0x02710a62u);
    r[7] = r[4]; /* delay slot */
    hss_0271a402(c, 0x0271a402u);
    goto L_02710a62;
L_02710a60: /* 2e47 */
    r[7] = r[4];
L_02710a62: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271bebcu);
L_02710a68: /* 1dcb */
    hss_push(c, 0x02710a70u);
    r[6] = r[2]; /* delay slot */
    hss_0271a402(c, 0x0271a402u);
    goto L_02710a70;
L_02710a6e: /* 2e26 */
    r[6] = r[2];
L_02710a70: /* 5057 */
    r[7] = hss_load32(c->sp + 0x00000014u);
L_02710a72: /* 1dc6 */
    hss_push(c, 0x02710a7au);
    r[6] = r[2]; /* delay slot */
    hss_0271a402(c, 0x0271a402u);
    goto L_02710a7a;
L_02710a78: /* 2e26 */
    r[6] = r[2];
L_02710a7a: /* 2831 */
    r[1] = (int)(short)hss_load16(r[3] + 0x0000001cu);
L_02710a7e: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271bebcu);
L_02710a84: /* 1dbd */
    hss_push(c, 0x02710a8cu);
    r[6] = r[2]; /* delay slot */
    hss_0271a402(c, 0x0271a402u);
    goto L_02710a8c;
L_02710a8a: /* 2e26 */
    r[6] = r[2];
L_02710a8c: /* 6c00 */
    r[0] = 0x00000000u;
L_02710a8e: /* 2e04 */
    r[4] = r[0];
L_02710a90: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_02710a92: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c5d8u);
L_02710a98: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02710a9a: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x00000000u);
L_02710a9c: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_02710a9e: /* 191b */
    condition = hss_condition(c, 12);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_02710ad4; }
    goto L_02710aa2;
L_02710aa0: /* 2e04 */
    r[4] = r[0];
L_02710aa2: /* 6c05 */
    r[5] = 0x00000080u;
L_02710aa6: /* 2e04 */
    r[4] = r[0];
L_02710aa8: /* 71f4 */
    r[4] = r[4] & 0x0000001fu; hss_nz(c, r[4]);
L_02710aaa: /* 6884 */
    hss_sub(c, r[4], 0x00000008u);
L_02710aac: /* 0e04 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_02710ab4; }
L_02710aae: /* 9085 */
    r[5] = (int)r[5] >> 8; hss_nz(c, r[5]);
L_02710ab0: /* 1ffd */
    r[4] = hss_sub(c, r[4], 0x00000008u); /* delay slot */
    goto L_02710aaa;
L_02710ab2: /* 6484 */
    r[4] = hss_sub(c, r[4], 0x00000008u);
L_02710ab4: /* 9145 */
    r[5] = (int)r[5] >> hss_shift_count(r[4]); hss_nz(c, r[5]);
L_02710ab6: /* a555 */
    r[5] = (unsigned char)r[5];
L_02710ab8: /* 2434 */
    r[4] = hss_load8(r[3] + 0x00000004u);
L_02710abc: /* 3254 */
    r[4] = r[4] & r[5]; hss_nz(c, r[4]);
L_02710abe: /* 1b0b */
    condition = hss_condition(c, 13);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_02710ad4; }
    goto L_02710ac2;
L_02710ac0: /* 2e04 */
    r[4] = r[0];
L_02710ac2: /* 1caf */
    hss_push(c, 0x02710ac8u);
    hss_ConGetRes(c, 0x02712424u);
L_02710ac8: /* 2e26 */
    r[6] = r[2];
L_02710aca: /* 1d9a */
    hss_push(c, 0x02710ad2u);
    r[7] = r[4]; /* delay slot */
    hss_0271a402(c, 0x0271a402u);
    goto L_02710ad2;
L_02710ad0: /* 2e47 */
    r[7] = r[4];
L_02710ad2: /* 2e04 */
    r[4] = r[0];
L_02710ad4: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02710ad6: /* a540 */
    r[0] = (unsigned char)r[4];
L_02710ad8: /* 6870 */
    hss_sub(c, r[0], 0x00000007u);
L_02710ada: /* 17db */
    condition = hss_condition(c, 11);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_02710a90; }
    goto L_02710ade;
L_02710adc: /* 2e04 */
    r[4] = r[0];
L_02710ade: /* 5005 */
    r[5] = hss_load32(c->sp + 0x00000000u);
L_02710ae0: /* 3c51 */
    hss_store32(r[5] + 0x00000000u, r[1]);
L_02710ae2: /* 2e24 */
    r[4] = r[2];
L_02710ae4: /* 8006 */
    c->sp += 24;
L_02710ae6: /* 0243 */
    hss_popn(c, 3);
L_02710ae8: /* 0640 */
    c->sp += 4;
    return;
    hss_GdsShowExplain(c, 0x02710aeau); return;
}

/* C33 0x02710aea: GdsShowExplain. ABI state preserved. */
void hss_GdsShowExplain(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02710aeau: goto L_02710aea;
    default: hss_fault(entry); return;
    }
L_02710aea: /* 0200 */
    hss_pushn(c, 0);
L_02710aec: /* 8401 */
    c->sp -= 4;
L_02710aee: /* 2e67 */
    r[7] = r[6];
L_02710af0: /* 6807 */
    hss_sub(c, r[7], 0x00000000u);
L_02710af2: /* 1816 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02710b1e; }
L_02710af4: /* a416 */
    r[6] = c->sp;
L_02710af6: /* 1c94 */
    hss_push(c, 0x02710afcu);
    hss_GdsGetExplainInfor(c, 0x02710822u);
L_02710afc: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02710afe: /* 1910 */
    condition = hss_condition(c, 12);
    r[0] = r[4]; /* delay slot */
    if (condition) { goto L_02710b1e; }
    goto L_02710b02;
L_02710b00: /* 2e40 */
    r[0] = r[4];
L_02710b02: /* 6d76 */
    r[6] = 0x00000117u;
L_02710b06: /* 1c8d */
    hss_push(c, 0x02710b0cu);
    hss_ConGetRes(c, 0x02712424u);
L_02710b0c: /* 2e46 */
    r[6] = r[4];
L_02710b0e: /* 1d6c */
    hss_push(c, 0x02710b16u);
    r[7] = r[0]; /* delay slot */
    hss_GamGraShowHelp(c, 0x027059eau);
    goto L_02710b16;
L_02710b14: /* 2e07 */
    r[7] = r[0];
L_02710b16: /* 1d9b */
    hss_push(c, 0x02710b1eu);
    r[6] = r[0]; /* delay slot */
    hss_02700450(c, 0x02700450u);
    goto L_02710b1e;
L_02710b1c: /* 2e06 */
    r[6] = r[0];
L_02710b1e: /* 8001 */
    c->sp += 4;
L_02710b20: /* 0240 */
    hss_popn(c, 0);
L_02710b22: /* 0640 */
    c->sp += 4;
    return;
    hss_GdsSaleProp(c, 0x02710b24u); return;
}

/* C33 0x02710b24: GdsSaleProp. ABI state preserved. */
void hss_GdsSaleProp(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02710b24u: goto L_02710b24;
    default: hss_fault(entry); return;
    }
L_02710b24: /* 0203 */
    hss_pushn(c, 3);
L_02710b26: /* 841d */
    c->sp -= 116;
L_02710b28: /* 6f46 */
    r[6] = 0x000001f4u;
L_02710b2c: /* 1c8a */
    hss_push(c, 0x02710b32u);
    hss_02700444(c, 0x02700444u);
L_02710b32: /* 2e43 */
    r[3] = r[4];
L_02710b34: /* 6803 */
    hss_sub(c, r[3], 0x00000000u);
L_02710b36: /* 19f1 */
    condition = hss_condition(c, 12);
    r[1] = 0x00000001u; /* delay slot */
    if (condition) { goto L_02710d1a; }
    goto L_02710b3c;
L_02710b3a: /* 6c11 */
    r[1] = 0x00000001u;
L_02710b3c: /* 3cf1 */
    hss_store32(r[15] + 0x02771a10u, r[1]);
L_02710b42: /* 6c00 */
    r[0] = 0x00000000u;
L_02710b44: /* 3cf0 */
    hss_store32(r[15] + 0x0271ce00u, r[0]);
L_02710b4a: /* 38f0 */
    hss_store16(r[15] + 0x0271ce04u, r[0]);
L_02710b50: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ce0cu);
L_02710b56: /* 6e88 */
    r[8] = 0x00000028u;
L_02710b5a: /* 1d70 */
    hss_push(c, 0x02710b62u);
    r[7] = r[0]; /* delay slot */
    hss_0271a43e(c, 0x0271a43eu);
    goto L_02710b62;
L_02710b60: /* 2e07 */
    r[7] = r[0];
L_02710b62: /* 34f1 */
    hss_store8(r[15] + 0x0271cabeu, r[1]);
L_02710b68: /* 1dc4 */
    hss_push(c, 0x02710b70u);
    r[6] = r[0]; /* delay slot */
    hss_GdsShowBag(c, 0x0270d6f4u);
    goto L_02710b70;
L_02710b6e: /* 2e06 */
    r[6] = r[0];
L_02710b70: /* 28f4 */
    r[4] = (int)(short)hss_load16(r[15] + 0x0271ce04u);
L_02710b76: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02710b78: /* 18d0 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02710d1a; }
L_02710b7c: /* 6c04 */
    r[4] = 0x00000000u;
L_02710b7e: /* 3434 */
    hss_store8(r[3] + 0x00000000u, r[4]);
L_02710b80: /* 6f06 */
    r[6] = 0x00000130u;
L_02710b84: /* 1c4e */
    hss_push(c, 0x02710b8au);
    hss_ConGetRes(c, 0x02712424u);
L_02710b8a: /* 2e36 */
    r[6] = r[3];
L_02710b8c: /* 1d39 */
    hss_push(c, 0x02710b94u);
    r[7] = r[4]; /* delay slot */
    hss_0271a402(c, 0x0271a402u);
    goto L_02710b94;
L_02710b92: /* 2e47 */
    r[7] = r[4];
L_02710b94: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271bebcu);
L_02710b9a: /* 1d32 */
    hss_push(c, 0x02710ba2u);
    r[6] = r[3]; /* delay slot */
    hss_0271a402(c, 0x0271a402u);
    goto L_02710ba2;
L_02710ba0: /* 2e36 */
    r[6] = r[3];
L_02710ba2: /* 6c04 */
    r[4] = 0x00000000u;
L_02710ba4: /* 5dc4 */
    hss_store32(c->sp + 0x00000070u, r[4]);
L_02710ba6: /* 1f2c */
    r[1] = r[4]; /* delay slot */
    goto L_02710bfe;
L_02710ba8: /* 2e41 */
    r[1] = r[4];
L_02710baa: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271ce0cu);
L_02710bb0: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02710bb2: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02710bb4: /* 3040 */
    r[0] = hss_load32(r[4] + 0x00000000u);
L_02710bb6: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_02710bb8: /* 1921 */
    condition = hss_condition(c, 12);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_02710bfa; }
    goto L_02710bbc;
L_02710bba: /* 2e14 */
    r[4] = r[1];
L_02710bbc: /* a416 */
    r[6] = c->sp;
L_02710bbe: /* 62c6 */
    r[6] = hss_add(c, r[6], 0x0000006cu);
L_02710bc2: /* 1d2e */
    hss_push(c, 0x02710bcau);
    r[7] = r[0]; /* delay slot */
    hss_GdsGetExplainInfor(c, 0x02710822u);
    goto L_02710bca;
L_02710bc8: /* 2e07 */
    r[7] = r[0];
L_02710bca: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02710bcc: /* 1805 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02710bd6; }
L_02710bce: /* 1d3f */
    hss_push(c, 0x02710bd6u);
    r[6] = r[4]; /* delay slot */
    hss_02700450(c, 0x02700450u);
    goto L_02710bd6;
L_02710bd4: /* 2e46 */
    r[6] = r[4];
L_02710bd6: /* 51b4 */
    r[4] = hss_load32(c->sp + 0x0000006cu);
L_02710bd8: /* 51c5 */
    r[5] = hss_load32(c->sp + 0x00000070u);
L_02710bda: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02710bdc: /* 5dc5 */
    hss_store32(c->sp + 0x00000070u, r[5]);
L_02710bde: /* 2e36 */
    r[6] = r[3];
L_02710be0: /* 2e07 */
    r[7] = r[0];
L_02710be2: /* 1d0e */
    hss_push(c, 0x02710beau);
    r[7] = hss_add(c, r[7], 0x00000008u); /* delay slot */
    hss_0271a402(c, 0x0271a402u);
    goto L_02710bea;
L_02710be8: /* 6087 */
    r[7] = hss_add(c, r[7], 0x00000008u);
L_02710bea: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271bedcu);
L_02710bf0: /* 1d07 */
    hss_push(c, 0x02710bf8u);
    r[6] = r[3]; /* delay slot */
    hss_0271a402(c, 0x0271a402u);
    goto L_02710bf8;
L_02710bf6: /* 2e36 */
    r[6] = r[3];
L_02710bf8: /* 2e14 */
    r[4] = r[1];
L_02710bfa: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02710bfc: /* a941 */
    r[1] = (int)(short)r[4];
L_02710bfe: /* 28f4 */
    r[4] = (int)(short)hss_load16(r[15] + 0x0271ce04u);
L_02710c04: /* 2a41 */
    hss_sub(c, r[1], r[4]);
L_02710c06: /* 0dd2 */
    condition = hss_condition(c, 6);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_02710baa; }
    goto L_02710c0a;
L_02710c08: /* 2e14 */
    r[4] = r[1];
L_02710c0a: /* 6de6 */
    r[6] = 0x0000011eu;
L_02710c0e: /* 1c09 */
    hss_push(c, 0x02710c14u);
    hss_ConGetRes(c, 0x02712424u);
L_02710c14: /* 51c6 */
    r[6] = hss_load32(c->sp + 0x00000070u);
L_02710c16: /* 1d11 */
    hss_push(c, 0x02710c1eu);
    r[2] = r[4]; /* delay slot */
    hss_0271ae3c(c, 0x0271ae3cu);
    goto L_02710c1e;
L_02710c1c: /* 2e42 */
    r[2] = r[4];
L_02710c1e: /* 2e40 */
    r[0] = r[4];
L_02710c20: /* 2e51 */
    r[1] = r[5];
L_02710c22: /* 3026 */
    r[6] = hss_load32(r[2] + 0x00000000u);
L_02710c24: /* 1c9b */
    hss_push(c, 0x02710c2au);
    hss_0271ab5e(c, 0x0271ab5eu);
L_02710c2a: /* 2e06 */
    r[6] = r[0];
L_02710c2c: /* 2e17 */
    r[7] = r[1];
L_02710c2e: /* 2e48 */
    r[8] = r[4];
L_02710c30: /* 2e59 */
    r[9] = r[5];
L_02710c32: /* 1c7a */
    hss_push(c, 0x02710c38u);
    hss_0271af2a(c, 0x0271af2au);
L_02710c38: /* 2e46 */
    r[6] = r[4];
L_02710c3a: /* 2e57 */
    r[7] = r[5];
L_02710c3c: /* 1c90 */
    hss_push(c, 0x02710c42u);
    hss_0271ad60(c, 0x0271ad60u);
L_02710c42: /* 5dc4 */
    hss_store32(c->sp + 0x00000070u, r[4]);
L_02710c44: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271bebcu);
L_02710c4a: /* 1dda */
    hss_push(c, 0x02710c52u);
    r[6] = r[3]; /* delay slot */
    hss_0271a402(c, 0x0271a402u);
    goto L_02710c52;
L_02710c50: /* 2e36 */
    r[6] = r[3];
L_02710c52: /* 6f16 */
    r[6] = 0x00000131u;
L_02710c56: /* 1ce5 */
    hss_push(c, 0x02710c5cu);
    hss_ConGetRes(c, 0x02712424u);
L_02710c5c: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02710c5e: /* 51c4 */
    r[4] = hss_load32(c->sp + 0x00000070u);
L_02710c60: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_02710c62: /* a416 */
    r[6] = c->sp;
L_02710c64: /* 1d51 */
    hss_push(c, 0x02710c6cu);
    r[6] = hss_add(c, r[6], 0x00000008u); /* delay slot */
    hss_0271950a(c, 0x0271950au);
    goto L_02710c6c;
L_02710c6a: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_02710c6c: /* 2e36 */
    r[6] = r[3];
L_02710c6e: /* a417 */
    r[7] = c->sp;
L_02710c70: /* 1dc7 */
    hss_push(c, 0x02710c78u);
    r[7] = hss_add(c, r[7], 0x00000008u); /* delay slot */
    hss_0271a402(c, 0x0271a402u);
    goto L_02710c78;
L_02710c76: /* 6087 */
    r[7] = hss_add(c, r[7], 0x00000008u);
L_02710c78: /* 6c06 */
    r[6] = 0x00000000u;
L_02710c7a: /* 2e37 */
    r[7] = r[3];
L_02710c7c: /* 1d0f */
    hss_push(c, 0x02710c84u);
    r[8] = 0x00000006u; /* delay slot */
    hss_GamMsgBoxEx(c, 0x02703a9eu);
    goto L_02710c84;
L_02710c82: /* 6c68 */
    r[8] = 0x00000006u;
L_02710c84: /* a544 */
    r[4] = (unsigned char)r[4];
L_02710c86: /* 6824 */
    hss_sub(c, r[4], 0x00000002u);
L_02710c88: /* 1935 */
    condition = hss_condition(c, 12);
    r[1] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02710cf2; }
    goto L_02710c8c;
L_02710c8a: /* 6c01 */
    r[1] = 0x00000000u;
L_02710c8c: /* 1e1b */
    goto L_02710cc2;
L_02710c8e: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ce0cu);
L_02710c94: /* 8c20 */
    r[0] = r[0] << 2; hss_nz(c, r[0]);
L_02710c96: /* 2e05 */
    r[5] = r[0];
L_02710c98: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02710c9a: /* 2e54 */
    r[4] = r[5];
L_02710c9c: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271cdc0u);
L_02710ca2: /* 3047 */
    r[7] = hss_load32(r[4] + 0x00000000u);
L_02710ca4: /* 1c1d */
    hss_push(c, 0x02710caau);
    hss_GdsAddToSpace(c, 0x0270eae2u);
L_02710caa: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ce0cu);
L_02710cb0: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_02710cb2: /* 3007 */
    r[7] = hss_load32(r[0] + 0x00000000u);
L_02710cb4: /* 1d73 */
    hss_push(c, 0x02710cbcu);
    r[6] = 0x0000000fu; /* delay slot */
    hss_GdsRunLkGcs(c, 0x0270eb9eu);
    goto L_02710cbc;
L_02710cba: /* 6cf6 */
    r[6] = 0x0000000fu;
L_02710cbc: /* 2e14 */
    r[4] = r[1];
L_02710cbe: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02710cc0: /* a941 */
    r[1] = (int)(short)r[4];
L_02710cc2: /* 28f4 */
    r[4] = (int)(short)hss_load16(r[15] + 0x0271ce04u);
L_02710cc8: /* 2a41 */
    hss_sub(c, r[1], r[4]);
L_02710cca: /* 0de2 */
    condition = hss_condition(c, 6);
    r[0] = r[1]; /* delay slot */
    if (condition) { goto L_02710c8e; }
    goto L_02710cce;
L_02710ccc: /* 2e10 */
    r[0] = r[1];
L_02710cce: /* 1dbf */
    hss_push(c, 0x02710cd6u);
    r[6] = r[3]; /* delay slot */
    hss_02700450(c, 0x02700450u);
    goto L_02710cd6;
L_02710cd4: /* 2e36 */
    r[6] = r[3];
L_02710cd6: /* 1f22 */
    r[4] = 0x00000000u; /* delay slot */
    goto L_02710d1a;
L_02710cd8: /* 6c04 */
    r[4] = 0x00000000u;
L_02710cda: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271ce0cu);
L_02710ce0: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02710ce2: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02710ce4: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_02710ce6: /* 1cb3 */
    hss_push(c, 0x02710cecu);
    hss_02700450(c, 0x02700450u);
L_02710cec: /* 2e14 */
    r[4] = r[1];
L_02710cee: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02710cf0: /* a941 */
    r[1] = (int)(short)r[4];
L_02710cf2: /* 28f4 */
    r[4] = (int)(short)hss_load16(r[15] + 0x0271ce04u);
L_02710cf8: /* 2a41 */
    hss_sub(c, r[1], r[4]);
L_02710cfa: /* 0df0 */
    condition = hss_condition(c, 6);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_02710cda; }
    goto L_02710cfe;
L_02710cfc: /* 2e14 */
    r[4] = r[1];
L_02710cfe: /* 1da7 */
    hss_push(c, 0x02710d06u);
    r[6] = r[3]; /* delay slot */
    hss_02700450(c, 0x02700450u);
    goto L_02710d06;
L_02710d04: /* 2e36 */
    r[6] = r[3];
L_02710d06: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cdc0u);
L_02710d0c: /* 51c5 */
    r[5] = hss_load32(c->sp + 0x00000070u);
L_02710d0e: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02710d10: /* 2e54 */
    r[4] = r[5];
L_02710d12: /* 3cf4 */
    hss_store32(r[15] + 0x0271cdc0u, r[4]);
L_02710d18: /* 6c14 */
    r[4] = 0x00000001u;
L_02710d1a: /* 801d */
    c->sp += 116;
L_02710d1c: /* 0243 */
    hss_popn(c, 3);
L_02710d1e: /* 0640 */
    c->sp += 4;
    return;
    hss_GdsBuyBack(c, 0x02710d20u); return;
}

/* C33 0x02710d20: GdsBuyBack. ABI state preserved. */
void hss_GdsBuyBack(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02710d20u: goto L_02710d20;
    default: hss_fault(entry); return;
    }
L_02710d20: /* 0203 */
    hss_pushn(c, 3);
L_02710d22: /* 8424 */
    c->sp -= 144;
L_02710d24: /* 5df7 */
    hss_store32(c->sp + 0x0000007cu, r[7]);
L_02710d26: /* a966 */
    r[6] = (int)(short)r[6];
L_02710d28: /* 5de6 */
    hss_store32(c->sp + 0x00000078u, r[6]);
L_02710d2a: /* 6807 */
    hss_sub(c, r[7], 0x00000000u);
L_02710d2c: /* 19f1 */
    condition = hss_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02710f10; }
    goto L_02710d32;
L_02710d30: /* 6c04 */
    r[4] = 0x00000000u;
L_02710d32: /* 6ea6 */
    r[6] = 0x0000012au;
L_02710d36: /* 1d75 */
    hss_push(c, 0x02710d3eu);
    r[0] = 0x00000000u; /* delay slot */
    hss_ConGetRes(c, 0x02712424u);
    goto L_02710d3e;
L_02710d3c: /* 6c00 */
    r[0] = 0x00000000u;
L_02710d3e: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_02710d40: /* 1d4c */
    hss_push(c, 0x02710d48u);
    r[3] = r[0]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02710d48;
L_02710d46: /* 2e03 */
    r[3] = r[0];
L_02710d48: /* a944 */
    r[4] = (int)(short)r[4];
L_02710d4a: /* 5e04 */
    hss_store32(c->sp + 0x00000080u, r[4]);
L_02710d4c: /* 6e96 */
    r[6] = 0x00000129u;
L_02710d50: /* 1c68 */
    hss_push(c, 0x02710d56u);
    hss_ConGetRes(c, 0x02712424u);
L_02710d56: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_02710d58: /* 1c40 */
    hss_push(c, 0x02710d5eu);
    hss_0271addc(c, 0x0271addcu);
L_02710d5e: /* a944 */
    r[4] = (int)(short)r[4];
L_02710d60: /* 5e14 */
    hss_store32(c->sp + 0x00000084u, r[4]);
L_02710d62: /* 6eb6 */
    r[6] = 0x0000012bu;
L_02710d66: /* 1c5d */
    hss_push(c, 0x02710d6cu);
    hss_ConGetRes(c, 0x02712424u);
L_02710d6c: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_02710d6e: /* 1c35 */
    hss_push(c, 0x02710d74u);
    hss_0271addc(c, 0x0271addcu);
L_02710d74: /* a944 */
    r[4] = (int)(short)r[4];
L_02710d76: /* 5e24 */
    hss_store32(c->sp + 0x00000088u, r[4]);
L_02710d78: /* 6ec6 */
    r[6] = 0x0000012cu;
L_02710d7c: /* 1c52 */
    hss_push(c, 0x02710d82u);
    hss_ConGetRes(c, 0x02712424u);
L_02710d82: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_02710d84: /* 1c2a */
    hss_push(c, 0x02710d8au);
    hss_0271addc(c, 0x0271addcu);
L_02710d8a: /* a944 */
    r[4] = (int)(short)r[4];
L_02710d8c: /* 5e34 */
    hss_store32(c->sp + 0x0000008cu, r[4]);
L_02710d8e: /* 6e36 */
    r[6] = 0x00000123u;
L_02710d92: /* 1c47 */
    hss_push(c, 0x02710d98u);
    hss_ConGetRes(c, 0x02712424u);
L_02710d98: /* 2e42 */
    r[2] = r[4];
L_02710d9a: /* 2827 */
    r[7] = (int)(short)hss_load16(r[2] + 0x00000000u);
L_02710d9c: /* 2828 */
    r[8] = (int)(short)hss_load16(r[2] + 0x00000002u);
L_02710da0: /* 5c00 */
    hss_store32(c->sp + 0x00000000u, r[0]);
L_02710da2: /* 6e26 */
    r[6] = 0x00000122u;
L_02710da6: /* 30f9 */
    r[9] = hss_load32(r[15] + 0x0271d338u);
L_02710dac: /* 1c4f */
    hss_push(c, 0x02710db2u);
    hss_ConShowResPic(c, 0x0271244eu);
L_02710db2: /* 6ed6 */
    r[6] = 0x0000012du;
L_02710db6: /* 1c35 */
    hss_push(c, 0x02710dbcu);
    hss_ConGetRes(c, 0x02712424u);
L_02710dbc: /* 5225 */
    r[5] = hss_load32(c->sp + 0x00000088u);
L_02710dbe: /* 5236 */
    r[6] = hss_load32(c->sp + 0x0000008cu);
L_02710dc0: /* 1f30 */
    r[2] = r[4]; /* delay slot */
    goto L_02710e20;
L_02710dc2: /* 2e42 */
    r[2] = r[4];
L_02710dc4: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02710dc6: /* 51f5 */
    r[5] = hss_load32(c->sp + 0x0000007cu);
L_02710dc8: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02710dca: /* 3041 */
    r[1] = hss_load32(r[4] + 0x00000000u);
L_02710dcc: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_02710dce: /* 1925 */
    condition = hss_condition(c, 12);
    r[4] = r[3]; /* delay slot */
    if (condition) { goto L_02710e18; }
    goto L_02710dd2;
L_02710dd0: /* 2e34 */
    r[4] = r[3];
L_02710dd2: /* 5227 */
    r[7] = hss_load32(c->sp + 0x00000088u);
L_02710dd4: /* 1dcd */
    hss_push(c, 0x02710ddcu);
    r[6] = r[3]; /* delay slot */
    hss_0271b372(c, 0x0271b372u);
    goto L_02710ddc;
L_02710dda: /* 2e36 */
    r[6] = r[3];
L_02710ddc: /* 5206 */
    r[6] = hss_load32(c->sp + 0x00000080u);
L_02710dde: /* aa46 */
    hss_multiply(c, r[6], r[4], 2);
L_02710de0: /* a424 */
    r[4] = c->alr;
L_02710de2: /* 2c20 */
    r[0] = hss_load16(r[2] + 0x00000000u);
L_02710de4: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_02710de6: /* a900 */
    r[0] = (int)(short)r[0];
L_02710de8: /* 5227 */
    r[7] = hss_load32(c->sp + 0x00000088u);
L_02710dea: /* 1da0 */
    hss_push(c, 0x02710df2u);
    r[6] = r[3]; /* delay slot */
    hss_0271b32e(c, 0x0271b32eu);
    goto L_02710df2;
L_02710df0: /* 2e36 */
    r[6] = r[3];
L_02710df2: /* 5215 */
    r[5] = hss_load32(c->sp + 0x00000084u);
L_02710df4: /* aa45 */
    hss_multiply(c, r[5], r[4], 2);
L_02710df6: /* a424 */
    r[4] = c->alr;
L_02710df8: /* 2c29 */
    r[9] = hss_load16(r[2] + 0x00000002u);
L_02710dfc: /* 2249 */
    r[9] = hss_add(c, r[9], r[4]);
L_02710dfe: /* 2c16 */
    r[6] = hss_load16(r[1] + 0x0000001au);
L_02710e02: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271d338u);
L_02710e08: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02710e0a: /* 6c07 */
    r[7] = 0x00000000u;
L_02710e0c: /* 2e08 */
    r[8] = r[0];
L_02710e0e: /* 1dd2 */
    hss_push(c, 0x02710e16u);
    r[9] = (int)(short)r[9]; /* delay slot */
    hss_LibShowRes(c, 0x027121b6u);
    goto L_02710e16;
L_02710e14: /* a999 */
    r[9] = (int)(short)r[9];
L_02710e16: /* 2e34 */
    r[4] = r[3];
L_02710e18: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02710e1a: /* a943 */
    r[3] = (int)(short)r[4];
L_02710e1c: /* 5226 */
    r[6] = hss_load32(c->sp + 0x00000088u);
L_02710e1e: /* 5235 */
    r[5] = hss_load32(c->sp + 0x0000008cu);
L_02710e20: /* a256 */
    hss_multiply(c, r[6], r[5], 0);
L_02710e22: /* a424 */
    r[4] = c->alr;
L_02710e24: /* 2a43 */
    hss_sub(c, r[3], r[4]);
L_02710e26: /* 0dcf */
    condition = hss_condition(c, 6);
    r[4] = r[3]; /* delay slot */
    if (condition) { goto L_02710dc4; }
    goto L_02710e2a;
L_02710e28: /* 2e34 */
    r[4] = r[3];
L_02710e2a: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271d338u);
L_02710e30: /* 1d07 */
    hss_push(c, 0x02710e38u);
    r[6] = 0x00000000u; /* delay slot */
    hss_02701442(c, 0x02701442u);
    goto L_02710e38;
L_02710e36: /* 6c06 */
    r[6] = 0x00000000u;
L_02710e38: /* 6e56 */
    r[6] = 0x00000125u;
L_02710e3c: /* 1cf2 */
    hss_push(c, 0x02710e42u);
    hss_ConGetRes(c, 0x02712424u);
L_02710e42: /* 2e42 */
    r[2] = r[4];
L_02710e44: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271bee0u);
L_02710e4a: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02710e4c: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cdc0u);
L_02710e52: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_02710e54: /* a416 */
    r[6] = c->sp;
L_02710e56: /* 1d58 */
    hss_push(c, 0x02710e5eu);
    r[6] = hss_add(c, r[6], 0x00000008u); /* delay slot */
    hss_0271950a(c, 0x0271950au);
    goto L_02710e5e;
L_02710e5c: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_02710e5e: /* 2e26 */
    r[6] = r[2];
L_02710e60: /* a417 */
    r[7] = c->sp;
L_02710e62: /* 6087 */
    r[7] = hss_add(c, r[7], 0x00000008u);
L_02710e64: /* 30f8 */
    r[8] = hss_load32(r[15] + 0x0271d338u);
L_02710e6a: /* 1d80 */
    hss_push(c, 0x02710e72u);
    r[9] = 0x00000000u; /* delay slot */
    hss_GamRectPrint(c, 0x0270336eu);
    goto L_02710e72;
L_02710e70: /* 6c09 */
    r[9] = 0x00000000u;
L_02710e72: /* 51e4 */
    r[4] = hss_load32(c->sp + 0x00000078u);
L_02710e74: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02710e76: /* 2e40 */
    r[0] = r[4];
L_02710e78: /* 51f6 */
    r[6] = hss_load32(c->sp + 0x0000007cu);
L_02710e7a: /* 2260 */
    r[0] = hss_add(c, r[0], r[6]);
L_02710e7c: /* 3004 */
    r[4] = hss_load32(r[0] + 0x00000000u);
L_02710e7e: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02710e80: /* 1948 */
    condition = hss_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02710f10; }
    goto L_02710e84;
L_02710e82: /* 6c04 */
    r[4] = 0x00000000u;
L_02710e84: /* 6e46 */
    r[6] = 0x00000124u;
L_02710e88: /* 1ccc */
    hss_push(c, 0x02710e8eu);
    hss_ConGetRes(c, 0x02712424u);
L_02710e8e: /* 2e42 */
    r[2] = r[4];
L_02710e90: /* a411 */
    r[1] = c->sp;
L_02710e92: /* 62c1 */
    r[1] = hss_add(c, r[1], 0x0000006cu);
L_02710e96: /* 2e16 */
    r[6] = r[1];
L_02710e98: /* 2e27 */
    r[7] = r[2];
L_02710e9a: /* 1dc8 */
    hss_push(c, 0x02710ea2u);
    r[8] = 0x00000008u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02710ea2;
L_02710ea0: /* 6c88 */
    r[8] = 0x00000008u;
L_02710ea2: /* 4f74 */
    r[4] = hss_load16(c->sp + 0x0000006eu);
L_02710ea4: /* 6104 */
    r[4] = hss_add(c, r[4], 0x00000010u);
L_02710ea6: /* 5b74 */
    hss_store16(c->sp + 0x0000006eu, r[4]);
L_02710ea8: /* a416 */
    r[6] = c->sp;
L_02710eaa: /* 6346 */
    r[6] = hss_add(c, r[6], 0x00000074u);
L_02710eae: /* 3007 */
    r[7] = hss_load32(r[0] + 0x00000000u);
L_02710eb0: /* 1cb7 */
    hss_push(c, 0x02710eb6u);
    hss_GdsGetExplainInfor(c, 0x02710822u);
L_02710eb6: /* 6ee6 */
    r[6] = 0x0000012eu;
L_02710eba: /* 1db3 */
    hss_push(c, 0x02710ec2u);
    r[0] = r[4]; /* delay slot */
    hss_ConGetRes(c, 0x02712424u);
    goto L_02710ec2;
L_02710ec0: /* 2e40 */
    r[0] = r[4];
L_02710ec2: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02710ec4: /* 51d4 */
    r[4] = hss_load32(c->sp + 0x00000074u);
L_02710ec6: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_02710ec8: /* a416 */
    r[6] = c->sp;
L_02710eca: /* 1d1e */
    hss_push(c, 0x02710ed2u);
    r[6] = hss_add(c, r[6], 0x00000008u); /* delay slot */
    hss_0271950a(c, 0x0271950au);
    goto L_02710ed2;
L_02710ed0: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_02710ed2: /* 2e26 */
    r[6] = r[2];
L_02710ed4: /* a417 */
    r[7] = c->sp;
L_02710ed6: /* 6087 */
    r[7] = hss_add(c, r[7], 0x00000008u);
L_02710ed8: /* 30f8 */
    r[8] = hss_load32(r[15] + 0x0271d338u);
L_02710ede: /* 1d46 */
    hss_push(c, 0x02710ee6u);
    r[9] = 0x00000000u; /* delay slot */
    hss_GamRectPrint(c, 0x0270336eu);
    goto L_02710ee6;
L_02710ee4: /* 6c09 */
    r[9] = 0x00000000u;
L_02710ee6: /* 2e16 */
    r[6] = r[1];
L_02710ee8: /* 2e07 */
    r[7] = r[0];
L_02710eea: /* 30f8 */
    r[8] = hss_load32(r[15] + 0x0271d338u);
L_02710ef0: /* 1d3d */
    hss_push(c, 0x02710ef8u);
    r[9] = 0x00000002u; /* delay slot */
    hss_GamRectPrint(c, 0x0270336eu);
    goto L_02710ef8;
L_02710ef6: /* 6c29 */
    r[9] = 0x00000002u;
L_02710ef8: /* 1daa */
    hss_push(c, 0x02710f00u);
    r[6] = r[0]; /* delay slot */
    hss_02700450(c, 0x02700450u);
    goto L_02710f00;
L_02710efe: /* 2e06 */
    r[6] = r[0];
L_02710f00: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271d338u);
L_02710f06: /* 1d9c */
    hss_push(c, 0x02710f0eu);
    r[6] = 0x00000003u; /* delay slot */
    hss_02701442(c, 0x02701442u);
    goto L_02710f0e;
L_02710f0c: /* 6c36 */
    r[6] = 0x00000003u;
L_02710f0e: /* 51d4 */
    r[4] = hss_load32(c->sp + 0x00000074u);
L_02710f10: /* 8024 */
    c->sp += 144;
L_02710f12: /* 0243 */
    hss_popn(c, 3);
L_02710f14: /* 0640 */
    c->sp += 4;
    return;
    hss_GdsGetMaxSale(c, 0x02710f16u); return;
}

/* C33 0x02710f16: GdsGetMaxSale. ABI state preserved. */
void hss_GdsGetMaxSale(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02710f16u: goto L_02710f16;
    default: hss_fault(entry); return;
    }
L_02710f16: /* 0201 */
    hss_pushn(c, 1);
L_02710f18: /* 6eb6 */
    r[6] = 0x0000012bu;
L_02710f1c: /* 1c82 */
    hss_push(c, 0x02710f22u);
    hss_ConGetRes(c, 0x02712424u);
L_02710f22: /* 6ec6 */
    r[6] = 0x0000012cu;
L_02710f26: /* 1d7d */
    hss_push(c, 0x02710f2eu);
    r[0] = r[4]; /* delay slot */
    hss_ConGetRes(c, 0x02712424u);
    goto L_02710f2e;
L_02710f2c: /* 2e40 */
    r[0] = r[4];
L_02710f2e: /* 3006 */
    r[6] = hss_load32(r[0] + 0x00000000u);
L_02710f30: /* 1d54 */
    hss_push(c, 0x02710f38u);
    r[1] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02710f38;
L_02710f36: /* 2e41 */
    r[1] = r[4];
L_02710f38: /* 3016 */
    r[6] = hss_load32(r[1] + 0x00000000u);
L_02710f3a: /* 1d4f */
    hss_push(c, 0x02710f42u);
    r[0] = (unsigned short)r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02710f42;
L_02710f40: /* ad40 */
    r[0] = (unsigned short)r[4];
L_02710f42: /* a240 */
    hss_multiply(c, r[0], r[4], 0);
L_02710f44: /* a420 */
    r[0] = c->alr;
L_02710f46: /* a904 */
    r[4] = (int)(short)r[0];
L_02710f48: /* 0241 */
    hss_popn(c, 1);
L_02710f4a: /* 0640 */
    c->sp += 4;
    return;
    hss_GdsBuyPropByID(c, 0x02710f4cu); return;
}

/* C33 0x02710f4c: GdsBuyPropByID. ABI state preserved. */
void hss_GdsBuyPropByID(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02710f4cu: goto L_02710f4c;
    default: hss_fault(entry); return;
    }
L_02710f4c: /* 0202 */
    hss_pushn(c, 2);
L_02710f4e: /* 1ce2 */
    hss_push(c, 0x02710f54u);
    hss_GdsGetMaxSale(c, 0x02710f16u);
L_02710f54: /* a942 */
    r[2] = (int)(short)r[4];
L_02710f56: /* 2e26 */
    r[6] = r[2];
L_02710f58: /* 1d74 */
    hss_push(c, 0x02710f60u);
    r[6] = r[6] << 2; hss_nz(c, r[6]); /* delay slot */
    hss_02700444(c, 0x02700444u);
    goto L_02710f60;
L_02710f5e: /* 8c26 */
    r[6] = r[6] << 2; hss_nz(c, r[6]);
L_02710f60: /* 2e41 */
    r[1] = r[4];
L_02710f62: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_02710f64: /* 1934 */
    condition = hss_condition(c, 12);
    r[0] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02710fcc; }
    goto L_02710f68;
L_02710f66: /* 6c00 */
    r[0] = 0x00000000u;
L_02710f68: /* 2a20 */
    hss_sub(c, r[0], r[2]);
L_02710f6a: /* 0a16 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_02710f96; }
L_02710f6c: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271cd7cu);
L_02710f72: /* 2e04 */
    r[4] = r[0];
L_02710f74: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_02710f76: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02710f78: /* 6c06 */
    r[6] = 0x00000000u;
L_02710f7a: /* 2c47 */
    r[7] = hss_load16(r[4] + 0x00000000u);
L_02710f7c: /* 1d45 */
    hss_push(c, 0x02710f84u);
    r[8] = r[6]; /* delay slot */
    hss_GdsCreateProp(c, 0x0270fe0au);
    goto L_02710f84;
L_02710f82: /* 2e68 */
    r[8] = r[6];
L_02710f84: /* 2e05 */
    r[5] = r[0];
L_02710f86: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_02710f88: /* 2215 */
    r[5] = hss_add(c, r[5], r[1]);
L_02710f8a: /* 3c54 */
    hss_store32(r[5] + 0x00000000u, r[4]);
L_02710f8c: /* 2e04 */
    r[4] = r[0];
L_02710f8e: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02710f90: /* a940 */
    r[0] = (int)(short)r[4];
L_02710f92: /* 2a20 */
    hss_sub(c, r[0], r[2]);
L_02710f94: /* 0cec */
    condition = hss_condition(c, 6);
    if (condition) { goto L_02710f6c; }
L_02710f96: /* 1d1b */
    hss_push(c, 0x02710f9eu);
    r[6] = r[1]; /* delay slot */
    hss_GdsBuyProp(c, 0x02710fd0u);
    goto L_02710f9e;
L_02710f9c: /* 2e16 */
    r[6] = r[1];
L_02710f9e: /* 6c00 */
    r[0] = 0x00000000u;
L_02710fa0: /* 2a20 */
    hss_sub(c, r[0], r[2]);
L_02710fa2: /* 0b11 */
    condition = hss_condition(c, 5);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_02710fc4; }
    goto L_02710fa6;
L_02710fa4: /* 2e04 */
    r[4] = r[0];
L_02710fa6: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02710fa8: /* 2214 */
    r[4] = hss_add(c, r[4], r[1]);
L_02710faa: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_02710fac: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_02710fae: /* 1906 */
    condition = hss_condition(c, 12);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_02710fba; }
    goto L_02710fb2;
L_02710fb0: /* 2e04 */
    r[4] = r[0];
L_02710fb2: /* 1c4d */
    hss_push(c, 0x02710fb8u);
    hss_02700450(c, 0x02700450u);
L_02710fb8: /* 2e04 */
    r[4] = r[0];
L_02710fba: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02710fbc: /* a940 */
    r[0] = (int)(short)r[4];
L_02710fbe: /* 2a20 */
    hss_sub(c, r[0], r[2]);
L_02710fc0: /* 0df3 */
    condition = hss_condition(c, 6);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_02710fa6; }
    goto L_02710fc4;
L_02710fc2: /* 2e04 */
    r[4] = r[0];
L_02710fc4: /* 1d44 */
    hss_push(c, 0x02710fccu);
    r[6] = r[1]; /* delay slot */
    hss_02700450(c, 0x02700450u);
    goto L_02710fcc;
L_02710fca: /* 2e16 */
    r[6] = r[1];
L_02710fcc: /* 0242 */
    hss_popn(c, 2);
L_02710fce: /* 0640 */
    c->sp += 4;
    return;
    hss_GdsBuyProp(c, 0x02710fd0u); return;
}

/* C33 0x02710fd0: GdsBuyProp. ABI state preserved. */
void hss_GdsBuyProp(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02710fd0u: goto L_02710fd0;
    default: hss_fault(entry); return;
    }
L_02710fd0: /* 0203 */
    hss_pushn(c, 3);
L_02710fd2: /* 8410 */
    c->sp -= 64;
L_02710fd4: /* 5c66 */
    hss_store32(c->sp + 0x00000018u, r[6]);
L_02710fd6: /* 6c04 */
    r[4] = 0x00000000u;
L_02710fd8: /* 5c74 */
    hss_store32(c->sp + 0x0000001cu, r[4]);
L_02710fda: /* 5c84 */
    hss_store32(c->sp + 0x00000020u, r[4]);
L_02710fdc: /* 6e76 */
    r[6] = 0x00000127u;
L_02710fe0: /* 1c20 */
    hss_push(c, 0x02710fe6u);
    hss_ConGetRes(c, 0x02712424u);
L_02710fe6: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_02710fe8: /* 1cf8 */
    hss_push(c, 0x02710feeu);
    hss_0271addc(c, 0x0271addcu);
L_02710fee: /* a944 */
    r[4] = (int)(short)r[4];
L_02710ff0: /* 5cc4 */
    hss_store32(c->sp + 0x00000030u, r[4]);
L_02710ff2: /* 6e86 */
    r[6] = 0x00000128u;
L_02710ff6: /* 1c15 */
    hss_push(c, 0x02710ffcu);
    hss_ConGetRes(c, 0x02712424u);
L_02710ffc: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_02710ffe: /* 1ced */
    hss_push(c, 0x02711004u);
    hss_0271addc(c, 0x0271addcu);
L_02711004: /* a944 */
    r[4] = (int)(short)r[4];
L_02711006: /* 5cd4 */
    hss_store32(c->sp + 0x00000034u, r[4]);
L_02711008: /* 6ea6 */
    r[6] = 0x0000012au;
L_0271100c: /* 1c0a */
    hss_push(c, 0x02711012u);
    hss_ConGetRes(c, 0x02712424u);
L_02711012: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_02711014: /* 1ce2 */
    hss_push(c, 0x0271101au);
    hss_0271addc(c, 0x0271addcu);
L_0271101a: /* a944 */
    r[4] = (int)(short)r[4];
L_0271101c: /* 5c94 */
    hss_store32(c->sp + 0x00000024u, r[4]);
L_0271101e: /* 6e96 */
    r[6] = 0x00000129u;
L_02711022: /* 1cff */
    hss_push(c, 0x02711028u);
    hss_ConGetRes(c, 0x02712424u);
L_02711028: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_0271102a: /* 1cd7 */
    hss_push(c, 0x02711030u);
    hss_0271addc(c, 0x0271addcu);
L_02711030: /* a944 */
    r[4] = (int)(short)r[4];
L_02711032: /* 5ca4 */
    hss_store32(c->sp + 0x00000028u, r[4]);
L_02711034: /* 6eb6 */
    r[6] = 0x0000012bu;
L_02711038: /* 1cf4 */
    hss_push(c, 0x0271103eu);
    hss_ConGetRes(c, 0x02712424u);
L_0271103e: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_02711040: /* 1ccc */
    hss_push(c, 0x02711046u);
    hss_0271addc(c, 0x0271addcu);
L_02711046: /* 6ec6 */
    r[6] = 0x0000012cu;
L_0271104a: /* 1deb */
    hss_push(c, 0x02711052u);
    r[3] = (int)(short)r[4]; /* delay slot */
    hss_ConGetRes(c, 0x02712424u);
    goto L_02711052;
L_02711050: /* a943 */
    r[3] = (int)(short)r[4];
L_02711052: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_02711054: /* 1cc2 */
    hss_push(c, 0x0271105au);
    hss_0271addc(c, 0x0271addcu);
L_0271105a: /* a234 */
    hss_multiply(c, r[4], r[3], 0);
L_0271105c: /* a424 */
    r[4] = c->alr;
L_0271105e: /* a944 */
    r[4] = (int)(short)r[4];
L_02711060: /* 5cb4 */
    hss_store32(c->sp + 0x0000002cu, r[4]);
L_02711062: /* 5076 */
    r[6] = hss_load32(c->sp + 0x0000001cu);
L_02711064: /* 5067 */
    r[7] = hss_load32(c->sp + 0x00000018u);
L_02711066: /* 1c5b */
    hss_push(c, 0x0271106cu);
    hss_GdsBuyBack(c, 0x02710d20u);
L_0271106c: /* 5ce4 */
    hss_store32(c->sp + 0x00000038u, r[4]);
L_0271106e: /* 5076 */
    r[6] = hss_load32(c->sp + 0x0000001cu);
L_02711070: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271d338u);
L_02711076: /* 1cf0 */
    hss_push(c, 0x0271107cu);
    hss_0270065a(c, 0x0270065au);
L_0271107c: /* 6e66 */
    r[6] = 0x00000126u;
L_02711080: /* 1cd0 */
    hss_push(c, 0x02711086u);
    hss_ConGetRes(c, 0x02712424u);
L_02711086: /* 5cf4 */
    hss_store32(c->sp + 0x0000003cu, r[4]);
L_02711088: /* 5070 */
    r[0] = hss_load32(c->sp + 0x0000001cu);
L_0271108a: /* 2842 */
    r[2] = (int)(short)hss_load16(r[4] + 0x00000000u);
L_0271108c: /* 2841 */
    r[1] = (int)(short)hss_load16(r[4] + 0x00000002u);
L_02711090: /* 2e28 */
    r[8] = r[2];
L_02711092: /* 50c5 */
    r[5] = hss_load32(c->sp + 0x00000030u);
L_02711094: /* 2258 */
    r[8] = hss_add(c, r[8], r[5]);
L_02711096: /* 2e19 */
    r[9] = r[1];
L_02711098: /* 50d6 */
    r[6] = hss_load32(c->sp + 0x00000034u);
L_0271109a: /* 2269 */
    r[9] = hss_add(c, r[9], r[6]);
L_0271109c: /* 6c14 */
    r[4] = 0x00000001u;
L_0271109e: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_027110a0: /* 2e04 */
    r[4] = r[0];
L_027110a2: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_027110a4: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_027110a6: /* 2e26 */
    r[6] = r[2];
L_027110a8: /* 2e17 */
    r[7] = r[1];
L_027110aa: /* a988 */
    r[8] = (int)(short)r[8];
L_027110ac: /* 1d74 */
    hss_push(c, 0x027110b4u);
    r[9] = (int)(short)r[9]; /* delay slot */
    hss_02700f98(c, 0x02700f98u);
    goto L_027110b4;
L_027110b2: /* a999 */
    r[9] = (int)(short)r[9];
L_027110b4: /* a416 */
    r[6] = c->sp;
L_027110b6: /* 1d81 */
    hss_push(c, 0x027110beu);
    r[6] = hss_add(c, r[6], 0x0000000cu); /* delay slot */
    hss_027003bc(c, 0x027003bcu);
    goto L_027110be;
L_027110bc: /* 60c6 */
    r[6] = hss_add(c, r[6], 0x0000000cu);
L_027110be: /* 5034 */
    r[4] = hss_load32(c->sp + 0x0000000cu);
L_027110c0: /* 6904 */
    hss_sub(c, r[4], 0x00000010u);
L_027110c2: /* 1806 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_027110ce; }
L_027110c4: /* 6844 */
    hss_sub(c, r[4], 0x00000144u);
L_027110c8: /* 189c */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02711202; }
L_027110cc: /* 1ef4 */
    goto L_027110b4;
L_027110ce: /* 5044 */
    r[4] = hss_load32(c->sp + 0x00000010u);
L_027110d0: /* 6a74 */
    hss_sub(c, r[4], 0x00000067u);
L_027110d4: /* 1928 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[0], r[3]); /* delay slot */
    if (condition) { goto L_02711124; }
    goto L_027110d8;
L_027110d6: /* 2a30 */
    hss_sub(c, r[0], r[3]);
L_027110d8: /* 6a74 */
    hss_sub(c, r[4], 0x00000067u);
L_027110dc: /* 0907 */
    condition = hss_condition(c, 4);
    hss_sub(c, r[4], 0x00000001u); /* delay slot */
    if (condition) { goto L_027110ea; }
    goto L_027110e0;
L_027110de: /* 6814 */
    hss_sub(c, r[4], 0x00000001u);
L_027110e0: /* 1962 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[4], 0x0000001cu); /* delay slot */
    if (condition) { goto L_027111a4; }
    goto L_027110e4;
L_027110e2: /* 69c4 */
    hss_sub(c, r[4], 0x0000001cu);
L_027110e4: /* 192d */
    condition = hss_condition(c, 12);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0271113e; }
    goto L_027110e8;
L_027110e6: /* 2e04 */
    r[4] = r[0];
L_027110e8: /* 1e63 */
    goto L_027111ae;
L_027110ea: /* 6aa4 */
    hss_sub(c, r[4], 0x0000006au);
L_027110ee: /* 1811 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02711110; }
L_027110f0: /* 0806 */
    condition = hss_condition(c, 4);
    if (condition) { goto L_027110fc; }
L_027110f2: /* 6a94 */
    hss_sub(c, r[4], 0x00000069u);
L_027110f6: /* 1907 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[0], 0x00000000u); /* delay slot */
    if (condition) { goto L_02711104; }
    goto L_027110fa;
L_027110f8: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_027110fa: /* 1e5a */
    goto L_027111ae;
L_027110fc: /* 6ac4 */
    hss_sub(c, r[4], 0x0000006cu);
L_02711100: /* 1817 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0271112e; }
L_02711102: /* 1e56 */
    goto L_027111ae;
L_02711104: /* 0903 */
    condition = hss_condition(c, 4);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0271110a; }
    goto L_02711108;
L_02711106: /* 2e04 */
    r[4] = r[0];
L_02711108: /* 50b4 */
    r[4] = hss_load32(c->sp + 0x0000002cu);
L_0271110a: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_0271110c: /* 1f51 */
    r[0] = (int)(short)r[4]; /* delay slot */
    goto L_027111ae;
L_0271110e: /* a940 */
    r[0] = (int)(short)r[4];
L_02711110: /* 50b4 */
    r[4] = hss_load32(c->sp + 0x0000002cu);
L_02711112: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_02711114: /* 2a40 */
    hss_sub(c, r[0], r[4]);
L_02711116: /* 0b05 */
    condition = hss_condition(c, 5);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_02711120; }
    goto L_0271111a;
L_02711118: /* 2e04 */
    r[4] = r[0];
L_0271111a: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0271111c: /* 1f49 */
    r[0] = (int)(short)r[4]; /* delay slot */
    goto L_027111ae;
L_0271111e: /* a940 */
    r[0] = (int)(short)r[4];
L_02711120: /* 1f47 */
    r[0] = 0x00000000u; /* delay slot */
    goto L_027111ae;
L_02711122: /* 6c00 */
    r[0] = 0x00000000u;
L_02711124: /* 0d45 */
    condition = hss_condition(c, 6);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_027111ae; }
    goto L_02711128;
L_02711126: /* 2e04 */
    r[4] = r[0];
L_02711128: /* 2634 */
    r[4] = hss_sub(c, r[4], r[3]);
L_0271112a: /* 1f42 */
    r[0] = (int)(short)r[4]; /* delay slot */
    goto L_027111ae;
L_0271112c: /* a940 */
    r[0] = (int)(short)r[4];
L_0271112e: /* 50b4 */
    r[4] = hss_load32(c->sp + 0x0000002cu);
L_02711130: /* 2634 */
    r[4] = hss_sub(c, r[4], r[3]);
L_02711132: /* 2a40 */
    hss_sub(c, r[0], r[4]);
L_02711134: /* 0b3d */
    condition = hss_condition(c, 5);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_027111ae; }
    goto L_02711138;
L_02711136: /* 2e04 */
    r[4] = r[0];
L_02711138: /* 2234 */
    r[4] = hss_add(c, r[4], r[3]);
L_0271113a: /* 1f3a */
    r[0] = (int)(short)r[4]; /* delay slot */
    goto L_027111ae;
L_0271113c: /* a940 */
    r[0] = (int)(short)r[4];
L_0271113e: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02711140: /* 5065 */
    r[5] = hss_load32(c->sp + 0x00000018u);
L_02711142: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02711144: /* 3047 */
    r[7] = hss_load32(r[4] + 0x00000000u);
L_02711146: /* 6807 */
    hss_sub(c, r[7], 0x00000000u);
L_02711148: /* 1833 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_027111ae; }
L_0271114a: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cdc0u);
L_02711150: /* 50e6 */
    r[6] = hss_load32(c->sp + 0x00000038u);
L_02711152: /* 2a64 */
    hss_sub(c, r[4], r[6]);
L_02711154: /* 0c1c */
    condition = hss_condition(c, 6);
    if (condition) { goto L_0271118c; }
L_02711156: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271cdc0u);
L_0271115c: /* 1cc1 */
    hss_push(c, 0x02711162u);
    hss_GdsAddToSpace(c, 0x0270eae2u);
L_02711162: /* a944 */
    r[4] = (int)(short)r[4];
L_02711164: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02711166: /* 0a04 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_0271116e; }
L_02711168: /* 6d36 */
    r[6] = 0x00000053u;
L_0271116c: /* 1e12 */
    goto L_02711190;
L_0271116e: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cdc0u);
L_02711174: /* 50e5 */
    r[5] = hss_load32(c->sp + 0x00000038u);
L_02711176: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_02711178: /* 3cf4 */
    hss_store32(r[15] + 0x0271cdc0u, r[4]);
L_0271117e: /* 2e04 */
    r[4] = r[0];
L_02711180: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02711182: /* 5066 */
    r[6] = hss_load32(c->sp + 0x00000018u);
L_02711184: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_02711186: /* 6c05 */
    r[5] = 0x00000000u;
L_02711188: /* 3c45 */
    hss_store32(r[4] + 0x00000000u, r[5]);
L_0271118a: /* 1e12 */
    goto L_027111ae;
L_0271118c: /* 6ef6 */
    r[6] = 0x0000012fu;
L_02711190: /* 1c48 */
    hss_push(c, 0x02711196u);
    hss_ConGetRes(c, 0x02712424u);
L_02711196: /* 6c06 */
    r[6] = 0x00000000u;
L_02711198: /* 2e47 */
    r[7] = r[4];
L_0271119a: /* 1d80 */
    hss_push(c, 0x027111a2u);
    r[8] = 0x00000001u; /* delay slot */
    hss_GamMsgBoxEx(c, 0x02703a9eu);
    goto L_027111a2;
L_027111a0: /* 6c18 */
    r[8] = 0x00000001u;
L_027111a2: /* 1e06 */
    goto L_027111ae;
L_027111a4: /* 6c14 */
    r[4] = 0x00000001u;
L_027111a6: /* 3cf4 */
    hss_store32(r[15] + 0x02771a10u, r[4]);
L_027111ac: /* 1e53 */
    goto L_02711252;
L_027111ae: /* 5067 */
    r[7] = hss_load32(c->sp + 0x00000018u);
L_027111b0: /* 1db6 */
    hss_push(c, 0x027111b8u);
    r[6] = r[0]; /* delay slot */
    hss_GdsBuyBack(c, 0x02710d20u);
    goto L_027111b8;
L_027111b6: /* 2e06 */
    r[6] = r[0];
L_027111b8: /* 5ce4 */
    hss_store32(c->sp + 0x00000038u, r[4]);
L_027111ba: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271d338u);
L_027111c0: /* 1d4b */
    hss_push(c, 0x027111c8u);
    r[6] = 0x00000000u; /* delay slot */
    hss_0270065a(c, 0x0270065au);
    goto L_027111c8;
L_027111c6: /* 6c06 */
    r[6] = 0x00000000u;
L_027111c8: /* 6c94 */
    r[4] = 0x00000009u;
L_027111ca: /* 5c84 */
    hss_store32(c->sp + 0x00000020u, r[4]);
L_027111cc: /* 6c05 */
    r[5] = 0x00000000u;
L_027111ce: /* 5c75 */
    hss_store32(c->sp + 0x0000001cu, r[5]);
L_027111d0: /* 2e06 */
    r[6] = r[0];
L_027111d2: /* 1dce */
    hss_push(c, 0x027111dau);
    r[7] = r[3]; /* delay slot */
    hss_0271b372(c, 0x0271b372u);
    goto L_027111da;
L_027111d8: /* 2e37 */
    r[7] = r[3];
L_027111da: /* 5096 */
    r[6] = hss_load32(c->sp + 0x00000024u);
L_027111dc: /* aa46 */
    hss_multiply(c, r[6], r[4], 2);
L_027111de: /* a424 */
    r[4] = c->alr;
L_027111e0: /* 50f6 */
    r[6] = hss_load32(c->sp + 0x0000003cu);
L_027111e2: /* 2c65 */
    r[5] = hss_load16(r[6] + 0x00000000u);
L_027111e4: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_027111e6: /* a952 */
    r[2] = (int)(short)r[5];
L_027111e8: /* 2e06 */
    r[6] = r[0];
L_027111ea: /* 1da0 */
    hss_push(c, 0x027111f2u);
    r[7] = r[3]; /* delay slot */
    hss_0271b32e(c, 0x0271b32eu);
    goto L_027111f2;
L_027111f0: /* 2e37 */
    r[7] = r[3];
L_027111f2: /* 50a5 */
    r[5] = hss_load32(c->sp + 0x00000028u);
L_027111f4: /* aa45 */
    hss_multiply(c, r[5], r[4], 2);
L_027111f6: /* a424 */
    r[4] = c->alr;
L_027111f8: /* 50f6 */
    r[6] = hss_load32(c->sp + 0x0000003cu);
L_027111fa: /* 2c65 */
    r[5] = hss_load16(r[6] + 0x00000002u);
L_027111fe: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02711200: /* a951 */
    r[1] = (int)(short)r[5];
L_02711202: /* 5084 */
    r[4] = hss_load32(c->sp + 0x00000020u);
L_02711204: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02711206: /* a544 */
    r[4] = (unsigned char)r[4];
L_02711208: /* 5c84 */
    hss_store32(c->sp + 0x00000020u, r[4]);
L_0271120a: /* 2e46 */
    r[6] = r[4];
L_0271120c: /* 1dc4 */
    hss_push(c, 0x02711214u);
    r[7] = 0x0000000au; /* delay slot */
    hss_0271b398(c, 0x0271b398u);
    goto L_02711214;
L_02711212: /* 6ca7 */
    r[7] = 0x0000000au;
L_02711214: /* a544 */
    r[4] = (unsigned char)r[4];
L_02711216: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02711218: /* 1a4d */
    condition = hss_condition(c, 13);
    if (condition) { goto L_027110b4; }
L_0271121c: /* 5075 */
    r[5] = hss_load32(c->sp + 0x0000001cu);
L_0271121e: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_02711220: /* 1a02 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02711224; }
L_02711222: /* 6c14 */
    r[4] = 0x00000001u;
L_02711224: /* 5c74 */
    hss_store32(c->sp + 0x0000001cu, r[4]);
L_02711226: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02711228: /* 190c */
    condition = hss_condition(c, 12);
    r[8] = r[2]; /* delay slot */
    if (condition) { goto L_02711240; }
    goto L_0271122c;
L_0271122a: /* 2e28 */
    r[8] = r[2];
L_0271122c: /* 50c6 */
    r[6] = hss_load32(c->sp + 0x00000030u);
L_0271122e: /* 2268 */
    r[8] = hss_add(c, r[8], r[6]);
L_02711230: /* 2e19 */
    r[9] = r[1];
L_02711232: /* 50d4 */
    r[4] = hss_load32(c->sp + 0x00000034u);
L_02711234: /* 2249 */
    r[9] = hss_add(c, r[9], r[4]);
L_02711236: /* 6c14 */
    r[4] = 0x00000001u;
L_02711238: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_0271123a: /* 1f33 */
    r[4] = 0x00000000u; /* delay slot */
    goto L_027110a2;
L_0271123e: /* 6c04 */
    r[4] = 0x00000000u;
L_02711240: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271d338u);
L_02711246: /* 1d08 */
    hss_push(c, 0x0271124eu);
    r[6] = 0x00000000u; /* delay slot */
    hss_0270065a(c, 0x0270065au);
    goto L_0271124e;
L_0271124c: /* 6c06 */
    r[6] = 0x00000000u;
L_0271124e: /* 1e32 */
    goto L_027110b4;
L_02711252: /* 8010 */
    c->sp += 64;
L_02711254: /* 0243 */
    hss_popn(c, 3);
L_02711256: /* 0640 */
    c->sp += 4;
    return;
    hss_GdsAppraisal(c, 0x02711258u); return;
}

/* C33 0x02711258: GdsAppraisal. ABI state preserved. */
void hss_GdsAppraisal(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02711258u: goto L_02711258;
    default: hss_fault(entry); return;
    }
L_02711258: /* 0203 */
    hss_pushn(c, 3);
L_0271125a: /* 8403 */
    c->sp -= 12;
L_0271125c: /* 6f46 */
    r[6] = 0x000001f4u;
L_02711260: /* 1cf0 */
    hss_push(c, 0x02711266u);
    hss_02700444(c, 0x02700444u);
L_02711266: /* 2e43 */
    r[3] = r[4];
L_02711268: /* 6803 */
    hss_sub(c, r[3], 0x00000000u);
L_0271126a: /* 1952 */
    condition = hss_condition(c, 12);
    r[0] = 0x00000001u; /* delay slot */
    if (condition) { goto L_02711510; }
    goto L_02711270;
L_0271126e: /* 6c10 */
    r[0] = 0x00000001u;
L_02711270: /* 3cf0 */
    hss_store32(r[15] + 0x02771a10u, r[0]);
L_02711276: /* 6c04 */
    r[4] = 0x00000000u;
L_02711278: /* 38f4 */
    hss_store16(r[15] + 0x0271ce04u, r[4]);
L_0271127e: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ce0cu);
L_02711284: /* 6e88 */
    r[8] = 0x00000028u;
L_02711288: /* 1dd9 */
    hss_push(c, 0x02711290u);
    r[7] = 0x00000000u; /* delay slot */
    hss_0271a43e(c, 0x0271a43eu);
    goto L_02711290;
L_0271128e: /* 6c07 */
    r[7] = 0x00000000u;
L_02711290: /* 34f0 */
    hss_store8(r[15] + 0x0271cabeu, r[0]);
L_02711296: /* 1d2d */
    hss_push(c, 0x0271129eu);
    r[6] = 0x00000000u; /* delay slot */
    hss_GdsShowBag(c, 0x0270d6f4u);
    goto L_0271129e;
L_0271129c: /* 6c06 */
    r[6] = 0x00000000u;
L_0271129e: /* 28f4 */
    r[4] = (int)(short)hss_load16(r[15] + 0x0271ce04u);
L_027112a4: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027112a6: /* 1834 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02711510; }
L_027112aa: /* 6c04 */
    r[4] = 0x00000000u;
L_027112ac: /* 3434 */
    hss_store8(r[3] + 0x00000000u, r[4]);
L_027112ae: /* 6f26 */
    r[6] = 0x00000132u;
L_027112b2: /* 1db7 */
    hss_push(c, 0x027112bau);
    r[2] = 0x00000000u; /* delay slot */
    hss_ConGetRes(c, 0x02712424u);
    goto L_027112ba;
L_027112b8: /* 6c02 */
    r[2] = 0x00000000u;
L_027112ba: /* 2e36 */
    r[6] = r[3];
L_027112bc: /* 1da1 */
    hss_push(c, 0x027112c4u);
    r[7] = r[4]; /* delay slot */
    hss_0271a402(c, 0x0271a402u);
    goto L_027112c4;
L_027112c2: /* 2e47 */
    r[7] = r[4];
L_027112c4: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271bebcu);
L_027112ca: /* 1d9a */
    hss_push(c, 0x027112d2u);
    r[6] = r[3]; /* delay slot */
    hss_0271a402(c, 0x0271a402u);
    goto L_027112d2;
L_027112d0: /* 2e36 */
    r[6] = r[3];
L_027112d2: /* 1f2d */
    r[1] = r[2]; /* delay slot */
    goto L_0271132c;
L_027112d4: /* 2e21 */
    r[1] = r[2];
L_027112d6: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271ce0cu);
L_027112dc: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_027112de: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027112e0: /* 3040 */
    r[0] = hss_load32(r[4] + 0x00000000u);
L_027112e2: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_027112e4: /* 1922 */
    condition = hss_condition(c, 12);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_02711328; }
    goto L_027112e8;
L_027112e6: /* 2e24 */
    r[4] = r[2];
L_027112e8: /* a803 */
    c->psr = (c->psr & ~2u) | ((hss_load8(r[0] + 0x00000004u) & 8) ? 0 : 2);
L_027112ec: /* 191e */
    condition = hss_condition(c, 12);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_02711328; }
    goto L_027112f0;
L_027112ee: /* 2e24 */
    r[4] = r[2];
L_027112f0: /* a416 */
    r[6] = c->sp;
L_027112f2: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_027112f4: /* 1d95 */
    hss_push(c, 0x027112fcu);
    r[7] = r[0]; /* delay slot */
    hss_GdsGetExplainInfor(c, 0x02710822u);
    goto L_027112fc;
L_027112fa: /* 2e07 */
    r[7] = r[0];
L_027112fc: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027112fe: /* 1805 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02711308; }
L_02711300: /* 1da6 */
    hss_push(c, 0x02711308u);
    r[6] = r[4]; /* delay slot */
    hss_02700450(c, 0x02700450u);
    goto L_02711308;
L_02711306: /* 2e46 */
    r[6] = r[4];
L_02711308: /* 5024 */
    r[4] = hss_load32(c->sp + 0x00000008u);
L_0271130a: /* 2241 */
    r[1] = hss_add(c, r[1], r[4]);
L_0271130c: /* 2e36 */
    r[6] = r[3];
L_0271130e: /* 2e07 */
    r[7] = r[0];
L_02711310: /* 1d77 */
    hss_push(c, 0x02711318u);
    r[7] = hss_add(c, r[7], 0x00000008u); /* delay slot */
    hss_0271a402(c, 0x0271a402u);
    goto L_02711318;
L_02711316: /* 6087 */
    r[7] = hss_add(c, r[7], 0x00000008u);
L_02711318: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271bedcu);
L_0271131e: /* 1d70 */
    hss_push(c, 0x02711326u);
    r[6] = r[3]; /* delay slot */
    hss_0271a402(c, 0x0271a402u);
    goto L_02711326;
L_02711324: /* 2e36 */
    r[6] = r[3];
L_02711326: /* 2e24 */
    r[4] = r[2];
L_02711328: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0271132a: /* a942 */
    r[2] = (int)(short)r[4];
L_0271132c: /* 28f4 */
    r[4] = (int)(short)hss_load16(r[15] + 0x0271ce04u);
L_02711332: /* 2a42 */
    hss_sub(c, r[2], r[4]);
L_02711334: /* 0dd1 */
    condition = hss_condition(c, 6);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_027112d6; }
    goto L_02711338;
L_02711336: /* 2e24 */
    r[4] = r[2];
L_02711338: /* 9021 */
    r[1] = (int)r[1] >> 2; hss_nz(c, r[1]);
L_0271133a: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271bebcu);
L_02711340: /* 1d5f */
    hss_push(c, 0x02711348u);
    r[6] = r[3]; /* delay slot */
    hss_0271a402(c, 0x0271a402u);
    goto L_02711348;
L_02711346: /* 2e36 */
    r[6] = r[3];
L_02711348: /* 1d65 */
    hss_push(c, 0x02711350u);
    r[6] = r[3]; /* delay slot */
    hss_0271a416(c, 0x0271a416u);
    goto L_02711350;
L_0271134e: /* 2e36 */
    r[6] = r[3];
L_02711350: /* 2e30 */
    r[0] = r[3];
L_02711352: /* 6f36 */
    r[6] = 0x00000133u;
L_02711356: /* 1d65 */
    hss_push(c, 0x0271135eu);
    r[0] = hss_add(c, r[0], r[4]); /* delay slot */
    hss_ConGetRes(c, 0x02712424u);
    goto L_0271135e;
L_0271135c: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_0271135e: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02711360: /* 5c11 */
    hss_store32(c->sp + 0x00000004u, r[1]);
L_02711362: /* 1dd2 */
    hss_push(c, 0x0271136au);
    r[6] = r[0]; /* delay slot */
    hss_0271950a(c, 0x0271950au);
    goto L_0271136a;
L_02711368: /* 2e06 */
    r[6] = r[0];
L_0271136a: /* 6c06 */
    r[6] = 0x00000000u;
L_0271136c: /* 2e37 */
    r[7] = r[3];
L_0271136e: /* 1d96 */
    hss_push(c, 0x02711376u);
    r[8] = 0x00000006u; /* delay slot */
    hss_GamMsgBoxEx(c, 0x02703a9eu);
    goto L_02711376;
L_02711374: /* 6c68 */
    r[8] = 0x00000006u;
L_02711376: /* a544 */
    r[4] = (unsigned char)r[4];
L_02711378: /* 6824 */
    hss_sub(c, r[4], 0x00000002u);
L_0271137a: /* 1924 */
    condition = hss_condition(c, 12);
    r[2] = 0x00000000u; /* delay slot */
    if (condition) { goto L_027113c2; }
    goto L_0271137e;
L_0271137c: /* 6c02 */
    r[2] = 0x00000000u;
L_0271137e: /* 1e1b */
    goto L_027113b4;
L_02711380: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ce0cu);
L_02711386: /* 8c20 */
    r[0] = r[0] << 2; hss_nz(c, r[0]);
L_02711388: /* 2e05 */
    r[5] = r[0];
L_0271138a: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0271138c: /* 2e54 */
    r[4] = r[5];
L_0271138e: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271cdc0u);
L_02711394: /* 3047 */
    r[7] = hss_load32(r[4] + 0x00000000u);
L_02711396: /* 1ca4 */
    hss_push(c, 0x0271139cu);
    hss_GdsAddToSpace(c, 0x0270eae2u);
L_0271139c: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ce0cu);
L_027113a2: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_027113a4: /* 3007 */
    r[7] = hss_load32(r[0] + 0x00000000u);
L_027113a6: /* 1dfa */
    hss_push(c, 0x027113aeu);
    r[6] = 0x0000000fu; /* delay slot */
    hss_GdsRunLkGcs(c, 0x0270eb9eu);
    goto L_027113ae;
L_027113ac: /* 6cf6 */
    r[6] = 0x0000000fu;
L_027113ae: /* 2e24 */
    r[4] = r[2];
L_027113b0: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_027113b2: /* a942 */
    r[2] = (int)(short)r[4];
L_027113b4: /* 28f4 */
    r[4] = (int)(short)hss_load16(r[15] + 0x0271ce04u);
L_027113ba: /* 2a42 */
    hss_sub(c, r[2], r[4]);
L_027113bc: /* 0de2 */
    condition = hss_condition(c, 6);
    r[0] = r[2]; /* delay slot */
    if (condition) { goto L_02711380; }
    goto L_027113c0;
L_027113be: /* 2e20 */
    r[0] = r[2];
L_027113c0: /* 1e3d */
    goto L_0271143a;
L_027113c2: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271cdc0u);
L_027113c8: /* 1d57 */
    hss_push(c, 0x027113d0u);
    r[6] = 0x00000000u; /* delay slot */
    hss_GamGetNumber(c, 0x0270407au);
    goto L_027113d0;
L_027113ce: /* 6c06 */
    r[6] = 0x00000000u;
L_027113d0: /* 3cf4 */
    hss_store32(r[15] + 0x0271ce00u, r[4]);
L_027113d6: /* 2a14 */
    hss_sub(c, r[4], r[1]);
L_027113d8: /* 0a37 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_02711446; }
L_027113da: /* 6f46 */
    r[6] = 0x00000134u;
L_027113de: /* 1c21 */
    hss_push(c, 0x027113e4u);
    hss_ConGetRes(c, 0x02712424u);
L_027113e4: /* 6c06 */
    r[6] = 0x00000000u;
L_027113e6: /* 2e47 */
    r[7] = r[4];
L_027113e8: /* 1d59 */
    hss_push(c, 0x027113f0u);
    r[8] = 0x00000006u; /* delay slot */
    hss_GamMsgBoxEx(c, 0x02703a9eu);
    goto L_027113f0;
L_027113ee: /* 6c68 */
    r[8] = 0x00000006u;
L_027113f0: /* a544 */
    r[4] = (unsigned char)r[4];
L_027113f2: /* 6824 */
    hss_sub(c, r[4], 0x00000002u);
L_027113f4: /* 19e7 */
    condition = hss_condition(c, 12);
    r[2] = 0x00000000u; /* delay slot */
    if (condition) { goto L_027113c2; }
    goto L_027113f8;
L_027113f6: /* 6c02 */
    r[2] = 0x00000000u;
L_027113f8: /* 1e1b */
    goto L_0271142e;
L_027113fa: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ce0cu);
L_02711400: /* 8c20 */
    r[0] = r[0] << 2; hss_nz(c, r[0]);
L_02711402: /* 2e05 */
    r[5] = r[0];
L_02711404: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02711406: /* 2e54 */
    r[4] = r[5];
L_02711408: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271cdc0u);
L_0271140e: /* 3047 */
    r[7] = hss_load32(r[4] + 0x00000000u);
L_02711410: /* 1c67 */
    hss_push(c, 0x02711416u);
    hss_GdsAddToSpace(c, 0x0270eae2u);
L_02711416: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ce0cu);
L_0271141c: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_0271141e: /* 3007 */
    r[7] = hss_load32(r[0] + 0x00000000u);
L_02711420: /* 1dbd */
    hss_push(c, 0x02711428u);
    r[6] = 0x0000000fu; /* delay slot */
    hss_GdsRunLkGcs(c, 0x0270eb9eu);
    goto L_02711428;
L_02711426: /* 6cf6 */
    r[6] = 0x0000000fu;
L_02711428: /* 2e24 */
    r[4] = r[2];
L_0271142a: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0271142c: /* a942 */
    r[2] = (int)(short)r[4];
L_0271142e: /* 28f4 */
    r[4] = (int)(short)hss_load16(r[15] + 0x0271ce04u);
L_02711434: /* 2a42 */
    hss_sub(c, r[2], r[4]);
L_02711436: /* 0de2 */
    condition = hss_condition(c, 6);
    r[0] = r[2]; /* delay slot */
    if (condition) { goto L_027113fa; }
    goto L_0271143a;
L_02711438: /* 2e20 */
    r[0] = r[2];
L_0271143a: /* 1d09 */
    hss_push(c, 0x02711442u);
    r[6] = r[3]; /* delay slot */
    hss_02700450(c, 0x02700450u);
    goto L_02711442;
L_02711440: /* 2e36 */
    r[6] = r[3];
L_02711442: /* 1f67 */
    r[4] = 0x00000000u; /* delay slot */
    goto L_02711510;
L_02711444: /* 6c04 */
    r[4] = 0x00000000u;
L_02711446: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cdc0u);
L_0271144c: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271ce00u);
L_02711452: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_02711454: /* 3cf4 */
    hss_store32(r[15] + 0x0271cdc0u, r[4]);
L_0271145a: /* 2e54 */
    r[4] = r[5];
L_0271145c: /* 2a15 */
    hss_sub(c, r[5], r[1]);
L_0271145e: /* 0f48 */
    condition = hss_condition(c, 7);
    r[2] = 0x00000000u; /* delay slot */
    if (condition) { goto L_027114ee; }
    goto L_02711462;
L_02711460: /* 6c02 */
    r[2] = 0x00000000u;
L_02711462: /* 6f36 */
    r[6] = 0x00000173u;
L_02711466: /* 1cdd */
    hss_push(c, 0x0271146cu);
    hss_ConGetRes(c, 0x02712424u);
L_0271146c: /* 6ff6 */
    r[6] = 0xffffffffu;
L_0271146e: /* 1d1b */
    hss_push(c, 0x02711476u);
    r[7] = r[4]; /* delay slot */
    hss_GamSayStringSub(c, 0x027022a8u);
    goto L_02711476;
L_02711474: /* 2e47 */
    r[7] = r[4];
L_02711476: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ce00u);
L_0271147c: /* 2614 */
    r[4] = hss_sub(c, r[4], r[1]);
L_0271147e: /* 6a44 */
    hss_sub(c, r[4], 0x00000064u);
L_02711482: /* 0f36 */
    condition = hss_condition(c, 7);
    r[2] = 0x00000000u; /* delay slot */
    if (condition) { goto L_027114ee; }
    goto L_02711486;
L_02711484: /* 6c02 */
    r[2] = 0x00000000u;
L_02711486: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271cc7au);
L_0271148c: /* 6be4 */
    hss_sub(c, r[4], 0x0000fffeu);
L_02711490: /* 102f */
    condition = hss_condition(c, 8);
    if (condition) { goto L_027114ee; }
L_02711492: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271cc7au);
L_02711498: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0271149a: /* 38f4 */
    hss_store16(r[15] + 0x0271cc7au, r[4]);
L_027114a0: /* 1e27 */
    goto L_027114ee;
L_027114a2: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ce0cu);
L_027114a8: /* 8c21 */
    r[1] = r[1] << 2; hss_nz(c, r[1]);
L_027114aa: /* 2e15 */
    r[5] = r[1];
L_027114ac: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_027114ae: /* 2e54 */
    r[4] = r[5];
L_027114b0: /* 3040 */
    r[0] = hss_load32(r[4] + 0x00000000u);
L_027114b2: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_027114b4: /* 191a */
    condition = hss_condition(c, 12);
    r[5] = r[1]; /* delay slot */
    if (condition) { goto L_027114e8; }
    goto L_027114b8;
L_027114b6: /* 2e15 */
    r[5] = r[1];
L_027114b8: /* ac03 */
    hss_store8(r[0] + 0x00000004u, hss_load8(r[0] + 0x00000004u) & 0xfffffff7u);
L_027114bc: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ce0cu);
L_027114c2: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_027114c4: /* 2e54 */
    r[4] = r[5];
L_027114c6: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271cdc0u);
L_027114cc: /* 3047 */
    r[7] = hss_load32(r[4] + 0x00000000u);
L_027114ce: /* 1c08 */
    hss_push(c, 0x027114d4u);
    hss_GdsAddToSpace(c, 0x0270eae2u);
L_027114d4: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ce0cu);
L_027114da: /* 2241 */
    r[1] = hss_add(c, r[1], r[4]);
L_027114dc: /* 2e14 */
    r[4] = r[1];
L_027114de: /* 3047 */
    r[7] = hss_load32(r[4] + 0x00000000u);
L_027114e0: /* 1d5d */
    hss_push(c, 0x027114e8u);
    r[6] = 0x0000000fu; /* delay slot */
    hss_GdsRunLkGcs(c, 0x0270eb9eu);
    goto L_027114e8;
L_027114e6: /* 6cf6 */
    r[6] = 0x0000000fu;
L_027114e8: /* 2e24 */
    r[4] = r[2];
L_027114ea: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_027114ec: /* a942 */
    r[2] = (int)(short)r[4];
L_027114ee: /* 28f4 */
    r[4] = (int)(short)hss_load16(r[15] + 0x0271ce04u);
L_027114f4: /* 2a42 */
    hss_sub(c, r[2], r[4]);
L_027114f6: /* 0dd6 */
    condition = hss_condition(c, 6);
    r[1] = r[2]; /* delay slot */
    if (condition) { goto L_027114a2; }
    goto L_027114fa;
L_027114f8: /* 2e21 */
    r[1] = r[2];
L_027114fa: /* 1da9 */
    hss_push(c, 0x02711502u);
    r[6] = r[3]; /* delay slot */
    hss_02700450(c, 0x02700450u);
    goto L_02711502;
L_02711500: /* 2e36 */
    r[6] = r[3];
L_02711502: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271ce00u);
L_02711508: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_0271150a: /* 1903 */
    condition = hss_condition(c, 12);
    r[4] = 0x00000002u; /* delay slot */
    if (condition) { goto L_02711510; }
    goto L_0271150e;
L_0271150c: /* 6c24 */
    r[4] = 0x00000002u;
L_0271150e: /* 6c14 */
    r[4] = 0x00000001u;
L_02711510: /* 8003 */
    c->sp += 12;
L_02711512: /* 0243 */
    hss_popn(c, 3);
L_02711514: /* 0640 */
    c->sp += 4;
    return;
    hss_02711516(c, 0x02711516u); return;
}

/* C33 0x02711516: unidentified routine. ABI state preserved. */
void hss_02711516(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02711516u: goto L_02711516;
    default: hss_fault(entry); return;
    }
L_02711516: /* ad66 */
    r[6] = (unsigned short)r[6];
L_02711518: /* 6c07 */
    r[7] = 0x00000000u;
L_0271151a: /* 28f4 */
    r[4] = (int)(short)hss_load16(r[15] + 0x0271cdc4u);
L_02711520: /* 2a47 */
    hss_sub(c, r[7], r[4]);
L_02711522: /* 0b18 */
    condition = hss_condition(c, 5);
    r[5] = r[7]; /* delay slot */
    if (condition) { goto L_02711552; }
    goto L_02711526;
L_02711524: /* 2e75 */
    r[5] = r[7];
L_02711526: /* 30f9 */
    r[9] = hss_load32(r[15] + 0x0271cdccu);
L_0271152c: /* 2e48 */
    r[8] = r[4];
L_0271152e: /* 2e54 */
    r[4] = r[5];
L_02711530: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02711532: /* 2294 */
    r[4] = hss_add(c, r[4], r[9]);
L_02711534: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_02711536: /* 2c44 */
    r[4] = hss_load16(r[4] + 0x00000022u);
L_0271153a: /* 2a64 */
    hss_sub(c, r[4], r[6]);
L_0271153c: /* 1b06 */
    condition = hss_condition(c, 13);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_02711548; }
    goto L_02711540;
L_0271153e: /* 2e54 */
    r[4] = r[5];
L_02711540: /* 2e74 */
    r[4] = r[7];
L_02711542: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02711544: /* a947 */
    r[7] = (int)(short)r[4];
L_02711546: /* 2e54 */
    r[4] = r[5];
L_02711548: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0271154a: /* a945 */
    r[5] = (int)(short)r[4];
L_0271154c: /* 2a85 */
    hss_sub(c, r[5], r[8]);
L_0271154e: /* 0df1 */
    condition = hss_condition(c, 6);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_02711530; }
    goto L_02711552;
L_02711550: /* 2e54 */
    r[4] = r[5];
L_02711552: /* 2e74 */
    r[4] = r[7];
L_02711554: /* 0640 */
    c->sp += 4;
    return;
    hss_GdsDeleteRes(c, 0x02711556u); return;
}

/* C33 0x02711556: GdsDeleteRes. ABI state preserved. */
void hss_GdsDeleteRes(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02711556u: goto L_02711556;
    default: hss_fault(entry); return;
    }
L_02711556: /* 0202 */
    hss_pushn(c, 2);
L_02711558: /* a971 */
    r[1] = (int)(short)r[7];
L_0271155a: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_0271155c: /* 1937 */
    condition = hss_condition(c, 12);
    r[2] = (unsigned short)r[6]; /* delay slot */
    if (condition) { goto L_027115ca; }
    goto L_02711560;
L_0271155e: /* ad62 */
    r[2] = (unsigned short)r[6];
L_02711560: /* 6c07 */
    r[7] = 0x00000000u;
L_02711562: /* 28f4 */
    r[4] = (int)(short)hss_load16(r[15] + 0x0271cdc4u);
L_02711568: /* 2a47 */
    hss_sub(c, r[7], r[4]);
L_0271156a: /* 0a21 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_027115ac; }
L_0271156c: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cdccu);
L_02711572: /* 3040 */
    r[0] = hss_load32(r[4] + 0x00000000u);
L_02711574: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_02711576: /* 182a */
    condition = hss_condition(c, 12);
    if (condition) { goto L_027115ca; }
L_02711578: /* 2c04 */
    r[4] = hss_load16(r[0] + 0x00000022u);
L_0271157c: /* 2a24 */
    hss_sub(c, r[4], r[2]);
L_0271157e: /* 1917 */
    condition = hss_condition(c, 12);
    r[4] = r[7]; /* delay slot */
    if (condition) { goto L_027115ac; }
    goto L_02711582;
L_02711580: /* 2e74 */
    r[4] = r[7];
L_02711582: /* 28f6 */
    r[6] = (int)(short)hss_load16(r[15] + 0x0271cdc4u);
L_02711588: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271cdccu);
L_0271158e: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02711590: /* a947 */
    r[7] = (int)(short)r[4];
L_02711592: /* 2a67 */
    hss_sub(c, r[7], r[6]);
L_02711594: /* 0b0c */
    condition = hss_condition(c, 5);
    r[4] = r[7]; /* delay slot */
    if (condition) { goto L_027115ac; }
    goto L_02711598;
L_02711596: /* 2e74 */
    r[4] = r[7];
L_02711598: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0271159a: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0271159c: /* 3040 */
    r[0] = hss_load32(r[4] + 0x00000000u);
L_0271159e: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_027115a0: /* 1815 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_027115ca; }
L_027115a2: /* 2c04 */
    r[4] = hss_load16(r[0] + 0x00000022u);
L_027115a6: /* 2a24 */
    hss_sub(c, r[4], r[2]);
L_027115a8: /* 1bf3 */
    condition = hss_condition(c, 13);
    r[4] = r[7]; /* delay slot */
    if (condition) { goto L_0271158e; }
    goto L_027115ac;
L_027115aa: /* 2e74 */
    r[4] = r[7];
L_027115ac: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_027115ae: /* 180e */
    condition = hss_condition(c, 12);
    if (condition) { goto L_027115ca; }
L_027115b0: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271cdc0u);
L_027115b6: /* 1d18 */
    hss_push(c, 0x027115beu);
    r[8] = 0x00000001u; /* delay slot */
    hss_GdsSubFromSpace(c, 0x0270ebeau);
    goto L_027115be;
L_027115bc: /* 6c18 */
    r[8] = 0x00000001u;
L_027115be: /* 2e14 */
    r[4] = r[1];
L_027115c0: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_027115c2: /* a941 */
    r[1] = (int)(short)r[4];
L_027115c4: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_027115c6: /* 1bce */
    condition = hss_condition(c, 13);
    r[7] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02711562; }
    goto L_027115ca;
L_027115c8: /* 6c07 */
    r[7] = 0x00000000u;
L_027115ca: /* 0242 */
    hss_popn(c, 2);
L_027115cc: /* 0640 */
    c->sp += 4;
    return;
    hss_027115ce(c, 0x027115ceu); return;
}

/* C33 0x027115ce: unidentified routine. ABI state preserved. */
void hss_027115ce(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027115ceu: goto L_027115ce;
    default: hss_fault(entry); return;
    }
L_027115ce: /* a188 */
    r[8] = (int)(signed char)r[8];
L_027115d0: /* 2475 */
    r[5] = hss_load8(r[7] + 0x00000000u);
L_027115d2: /* aa58 */
    hss_multiply(c, r[8], r[5], 2);
L_027115d4: /* a425 */
    r[5] = c->alr;
L_027115d6: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000000u);
L_027115d8: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027115da: /* 3464 */
    hss_store8(r[6] + 0x00000000u, r[4]);
L_027115dc: /* 2475 */
    r[5] = hss_load8(r[7] + 0x00000001u);
L_027115e0: /* aa58 */
    hss_multiply(c, r[8], r[5], 2);
L_027115e2: /* a425 */
    r[5] = c->alr;
L_027115e4: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000001u);
L_027115e8: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027115ea: /* 3464 */
    hss_store8(r[6] + 0x00000001u, r[4]);
L_027115ee: /* 2475 */
    r[5] = hss_load8(r[7] + 0x00000002u);
L_027115f2: /* aa58 */
    hss_multiply(c, r[8], r[5], 2);
L_027115f4: /* a425 */
    r[5] = c->alr;
L_027115f6: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000002u);
L_027115fa: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027115fc: /* 3464 */
    hss_store8(r[6] + 0x00000002u, r[4]);
L_02711600: /* 2475 */
    r[5] = hss_load8(r[7] + 0x00000003u);
L_02711604: /* aa58 */
    hss_multiply(c, r[8], r[5], 2);
L_02711606: /* a425 */
    r[5] = c->alr;
L_02711608: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000003u);
L_0271160c: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0271160e: /* 3464 */
    hss_store8(r[6] + 0x00000003u, r[4]);
L_02711612: /* 2c75 */
    r[5] = hss_load16(r[7] + 0x00000004u);
L_02711616: /* aa58 */
    hss_multiply(c, r[8], r[5], 2);
L_02711618: /* a425 */
    r[5] = c->alr;
L_0271161a: /* 2c64 */
    r[4] = hss_load16(r[6] + 0x00000004u);
L_0271161e: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02711620: /* 3864 */
    hss_store16(r[6] + 0x00000004u, r[4]);
L_02711624: /* 2c75 */
    r[5] = hss_load16(r[7] + 0x00000006u);
L_02711628: /* a258 */
    hss_multiply(c, r[8], r[5], 0);
L_0271162a: /* a425 */
    r[5] = c->alr;
L_0271162c: /* 2c64 */
    r[4] = hss_load16(r[6] + 0x00000006u);
L_02711630: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02711632: /* 3864 */
    hss_store16(r[6] + 0x00000006u, r[4]);
L_02711636: /* 2c75 */
    r[5] = hss_load16(r[7] + 0x00000008u);
L_0271163a: /* a258 */
    hss_multiply(c, r[8], r[5], 0);
L_0271163c: /* a425 */
    r[5] = c->alr;
L_0271163e: /* 2c64 */
    r[4] = hss_load16(r[6] + 0x00000008u);
L_02711642: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02711644: /* 3864 */
    hss_store16(r[6] + 0x00000008u, r[4]);
L_02711648: /* 2c75 */
    r[5] = hss_load16(r[7] + 0x0000000au);
L_0271164c: /* aa58 */
    hss_multiply(c, r[8], r[5], 2);
L_0271164e: /* a425 */
    r[5] = c->alr;
L_02711650: /* 2c64 */
    r[4] = hss_load16(r[6] + 0x0000000au);
L_02711654: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02711656: /* 3864 */
    hss_store16(r[6] + 0x0000000au, r[4]);
L_0271165a: /* 2475 */
    r[5] = hss_load8(r[7] + 0x00000010u);
L_0271165e: /* aa58 */
    hss_multiply(c, r[8], r[5], 2);
L_02711660: /* a425 */
    r[5] = c->alr;
L_02711662: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000010u);
L_02711666: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02711668: /* 3464 */
    hss_store8(r[6] + 0x00000010u, r[4]);
L_0271166c: /* 2475 */
    r[5] = hss_load8(r[7] + 0x00000011u);
L_02711670: /* aa58 */
    hss_multiply(c, r[8], r[5], 2);
L_02711672: /* a425 */
    r[5] = c->alr;
L_02711674: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000011u);
L_02711678: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0271167a: /* 3464 */
    hss_store8(r[6] + 0x00000011u, r[4]);
L_0271167e: /* 2c75 */
    r[5] = hss_load16(r[7] + 0x00000012u);
L_02711682: /* aa58 */
    hss_multiply(c, r[8], r[5], 2);
L_02711684: /* a425 */
    r[5] = c->alr;
L_02711686: /* 2c64 */
    r[4] = hss_load16(r[6] + 0x00000012u);
L_0271168a: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0271168c: /* 3864 */
    hss_store16(r[6] + 0x00000012u, r[4]);
L_02711690: /* 2475 */
    r[5] = hss_load8(r[7] + 0x00000018u);
L_02711694: /* aa58 */
    hss_multiply(c, r[8], r[5], 2);
L_02711696: /* a425 */
    r[5] = c->alr;
L_02711698: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000018u);
L_0271169c: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0271169e: /* 3464 */
    hss_store8(r[6] + 0x00000018u, r[4]);
L_027116a2: /* 2475 */
    r[5] = hss_load8(r[7] + 0x00000019u);
L_027116a6: /* aa58 */
    hss_multiply(c, r[8], r[5], 2);
L_027116a8: /* a425 */
    r[5] = c->alr;
L_027116aa: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000019u);
L_027116ae: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027116b0: /* 3464 */
    hss_store8(r[6] + 0x00000019u, r[4]);
L_027116b4: /* 2475 */
    r[5] = hss_load8(r[7] + 0x0000001au);
L_027116b8: /* aa58 */
    hss_multiply(c, r[8], r[5], 2);
L_027116ba: /* a425 */
    r[5] = c->alr;
L_027116bc: /* 2464 */
    r[4] = hss_load8(r[6] + 0x0000001au);
L_027116c0: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027116c2: /* 3464 */
    hss_store8(r[6] + 0x0000001au, r[4]);
L_027116c6: /* 2c75 */
    r[5] = hss_load16(r[7] + 0x00000028u);
L_027116ca: /* aa58 */
    hss_multiply(c, r[8], r[5], 2);
L_027116cc: /* a425 */
    r[5] = c->alr;
L_027116ce: /* 2c64 */
    r[4] = hss_load16(r[6] + 0x00000028u);
L_027116d2: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027116d4: /* 3864 */
    hss_store16(r[6] + 0x00000028u, r[4]);
L_027116d8: /* 2c75 */
    r[5] = hss_load16(r[7] + 0x0000002au);
L_027116dc: /* aa58 */
    hss_multiply(c, r[8], r[5], 2);
L_027116de: /* a425 */
    r[5] = c->alr;
L_027116e0: /* 2c64 */
    r[4] = hss_load16(r[6] + 0x0000002au);
L_027116e4: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027116e6: /* 3864 */
    hss_store16(r[6] + 0x0000002au, r[4]);
L_027116ea: /* 2c75 */
    r[5] = hss_load16(r[7] + 0x0000002cu);
L_027116ee: /* aa58 */
    hss_multiply(c, r[8], r[5], 2);
L_027116f0: /* a425 */
    r[5] = c->alr;
L_027116f2: /* 2c64 */
    r[4] = hss_load16(r[6] + 0x0000002cu);
L_027116f6: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027116f8: /* 3864 */
    hss_store16(r[6] + 0x0000002cu, r[4]);
L_027116fc: /* 2c75 */
    r[5] = hss_load16(r[7] + 0x0000002eu);
L_02711700: /* aa58 */
    hss_multiply(c, r[8], r[5], 2);
L_02711702: /* a425 */
    r[5] = c->alr;
L_02711704: /* 2c64 */
    r[4] = hss_load16(r[6] + 0x0000002eu);
L_02711708: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0271170a: /* 3864 */
    hss_store16(r[6] + 0x0000002eu, r[4]);
L_0271170e: /* 3074 */
    r[4] = hss_load32(r[7] + 0x00000030u);
L_02711712: /* aa48 */
    hss_multiply(c, r[8], r[4], 2);
L_02711714: /* a424 */
    r[4] = c->alr;
L_02711716: /* 3065 */
    r[5] = hss_load32(r[6] + 0x00000030u);
L_0271171a: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0271171c: /* 3c64 */
    hss_store32(r[6] + 0x00000030u, r[4]);
L_02711720: /* 3074 */
    r[4] = hss_load32(r[7] + 0x00000034u);
L_02711724: /* aa48 */
    hss_multiply(c, r[8], r[4], 2);
L_02711726: /* a424 */
    r[4] = c->alr;
L_02711728: /* 3065 */
    r[5] = hss_load32(r[6] + 0x00000034u);
L_0271172c: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0271172e: /* 3c64 */
    hss_store32(r[6] + 0x00000034u, r[4]);
L_02711732: /* 2c75 */
    r[5] = hss_load16(r[7] + 0x00000038u);
L_02711736: /* a258 */
    hss_multiply(c, r[8], r[5], 0);
L_02711738: /* a425 */
    r[5] = c->alr;
L_0271173a: /* 2c64 */
    r[4] = hss_load16(r[6] + 0x00000038u);
L_0271173e: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02711740: /* 3864 */
    hss_store16(r[6] + 0x00000038u, r[4]);
L_02711744: /* 2c75 */
    r[5] = hss_load16(r[7] + 0x0000003au);
L_02711748: /* aa58 */
    hss_multiply(c, r[8], r[5], 2);
L_0271174a: /* a425 */
    r[5] = c->alr;
L_0271174c: /* 2c64 */
    r[4] = hss_load16(r[6] + 0x0000003au);
L_02711750: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02711752: /* 3864 */
    hss_store16(r[6] + 0x0000003au, r[4]);
L_02711756: /* 3074 */
    r[4] = hss_load32(r[7] + 0x0000004cu);
L_0271175a: /* aa48 */
    hss_multiply(c, r[8], r[4], 2);
L_0271175c: /* a424 */
    r[4] = c->alr;
L_0271175e: /* 3065 */
    r[5] = hss_load32(r[6] + 0x0000004cu);
L_02711762: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02711764: /* 3c64 */
    hss_store32(r[6] + 0x0000004cu, r[4]);
L_02711768: /* 2475 */
    r[5] = hss_load8(r[7] + 0x00000050u);
L_0271176c: /* aa58 */
    hss_multiply(c, r[8], r[5], 2);
L_0271176e: /* a425 */
    r[5] = c->alr;
L_02711770: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000050u);
L_02711774: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02711776: /* 3464 */
    hss_store8(r[6] + 0x00000050u, r[4]);
L_0271177a: /* 2475 */
    r[5] = hss_load8(r[7] + 0x00000051u);
L_0271177e: /* aa58 */
    hss_multiply(c, r[8], r[5], 2);
L_02711780: /* a425 */
    r[5] = c->alr;
L_02711782: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000051u);
L_02711786: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02711788: /* 3464 */
    hss_store8(r[6] + 0x00000051u, r[4]);
L_0271178c: /* 2475 */
    r[5] = hss_load8(r[7] + 0x00000052u);
L_02711790: /* aa58 */
    hss_multiply(c, r[8], r[5], 2);
L_02711792: /* a425 */
    r[5] = c->alr;
L_02711794: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000052u);
L_02711798: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0271179a: /* 3464 */
    hss_store8(r[6] + 0x00000052u, r[4]);
L_0271179e: /* 2475 */
    r[5] = hss_load8(r[7] + 0x00000053u);
L_027117a2: /* aa58 */
    hss_multiply(c, r[8], r[5], 2);
L_027117a4: /* a425 */
    r[5] = c->alr;
L_027117a6: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000053u);
L_027117aa: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027117ac: /* 3464 */
    hss_store8(r[6] + 0x00000053u, r[4]);
L_027117b0: /* 2475 */
    r[5] = hss_load8(r[7] + 0x00000054u);
L_027117b4: /* aa58 */
    hss_multiply(c, r[8], r[5], 2);
L_027117b6: /* a425 */
    r[5] = c->alr;
L_027117b8: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000054u);
L_027117bc: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027117be: /* 3464 */
    hss_store8(r[6] + 0x00000054u, r[4]);
L_027117c2: /* 2475 */
    r[5] = hss_load8(r[7] + 0x00000055u);
L_027117c6: /* aa58 */
    hss_multiply(c, r[8], r[5], 2);
L_027117c8: /* a425 */
    r[5] = c->alr;
L_027117ca: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000055u);
L_027117ce: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027117d0: /* 3464 */
    hss_store8(r[6] + 0x00000055u, r[4]);
L_027117d4: /* 2475 */
    r[5] = hss_load8(r[7] + 0x00000056u);
L_027117d8: /* aa58 */
    hss_multiply(c, r[8], r[5], 2);
L_027117da: /* a425 */
    r[5] = c->alr;
L_027117dc: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000056u);
L_027117e0: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027117e2: /* 3464 */
    hss_store8(r[6] + 0x00000056u, r[4]);
L_027117e6: /* 2475 */
    r[5] = hss_load8(r[7] + 0x00000057u);
L_027117ea: /* aa58 */
    hss_multiply(c, r[8], r[5], 2);
L_027117ec: /* a425 */
    r[5] = c->alr;
L_027117ee: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000057u);
L_027117f2: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027117f4: /* 3464 */
    hss_store8(r[6] + 0x00000057u, r[4]);
L_027117f8: /* 2475 */
    r[5] = hss_load8(r[7] + 0x00000058u);
L_027117fc: /* aa58 */
    hss_multiply(c, r[8], r[5], 2);
L_027117fe: /* a425 */
    r[5] = c->alr;
L_02711800: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000058u);
L_02711804: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02711806: /* 3464 */
    hss_store8(r[6] + 0x00000058u, r[4]);
L_0271180a: /* 2475 */
    r[5] = hss_load8(r[7] + 0x00000059u);
L_0271180e: /* aa58 */
    hss_multiply(c, r[8], r[5], 2);
L_02711810: /* a425 */
    r[5] = c->alr;
L_02711812: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000059u);
L_02711816: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02711818: /* 3464 */
    hss_store8(r[6] + 0x00000059u, r[4]);
L_0271181c: /* 2475 */
    r[5] = hss_load8(r[7] + 0x0000005au);
L_02711820: /* aa58 */
    hss_multiply(c, r[8], r[5], 2);
L_02711822: /* a425 */
    r[5] = c->alr;
L_02711824: /* 2464 */
    r[4] = hss_load8(r[6] + 0x0000005au);
L_02711828: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0271182a: /* 3464 */
    hss_store8(r[6] + 0x0000005au, r[4]);
L_0271182e: /* 2475 */
    r[5] = hss_load8(r[7] + 0x0000005bu);
L_02711832: /* aa58 */
    hss_multiply(c, r[8], r[5], 2);
L_02711834: /* a425 */
    r[5] = c->alr;
L_02711836: /* 2464 */
    r[4] = hss_load8(r[6] + 0x0000005bu);
L_0271183a: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0271183c: /* 3464 */
    hss_store8(r[6] + 0x0000005bu, r[4]);
L_02711840: /* 2475 */
    r[5] = hss_load8(r[7] + 0x0000005cu);
L_02711844: /* aa58 */
    hss_multiply(c, r[8], r[5], 2);
L_02711846: /* a425 */
    r[5] = c->alr;
L_02711848: /* 2464 */
    r[4] = hss_load8(r[6] + 0x0000005cu);
L_0271184c: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0271184e: /* 3464 */
    hss_store8(r[6] + 0x0000005cu, r[4]);
L_02711852: /* 2475 */
    r[5] = hss_load8(r[7] + 0x0000005du);
L_02711856: /* aa58 */
    hss_multiply(c, r[8], r[5], 2);
L_02711858: /* a425 */
    r[5] = c->alr;
L_0271185a: /* 2464 */
    r[4] = hss_load8(r[6] + 0x0000005du);
L_0271185e: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02711860: /* 3464 */
    hss_store8(r[6] + 0x0000005du, r[4]);
L_02711864: /* 2475 */
    r[5] = hss_load8(r[7] + 0x0000005eu);
L_02711868: /* aa58 */
    hss_multiply(c, r[8], r[5], 2);
L_0271186a: /* a425 */
    r[5] = c->alr;
L_0271186c: /* 2464 */
    r[4] = hss_load8(r[6] + 0x0000005eu);
L_02711870: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02711872: /* 3464 */
    hss_store8(r[6] + 0x0000005eu, r[4]);
L_02711876: /* 2475 */
    r[5] = hss_load8(r[7] + 0x0000005fu);
L_0271187a: /* aa58 */
    hss_multiply(c, r[8], r[5], 2);
L_0271187c: /* a425 */
    r[5] = c->alr;
L_0271187e: /* 2464 */
    r[4] = hss_load8(r[6] + 0x0000005fu);
L_02711882: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02711884: /* 3464 */
    hss_store8(r[6] + 0x0000005fu, r[4]);
L_02711888: /* 2c75 */
    r[5] = hss_load16(r[7] + 0x00000060u);
L_0271188c: /* aa58 */
    hss_multiply(c, r[8], r[5], 2);
L_0271188e: /* a425 */
    r[5] = c->alr;
L_02711890: /* 2c64 */
    r[4] = hss_load16(r[6] + 0x00000060u);
L_02711894: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02711896: /* 3864 */
    hss_store16(r[6] + 0x00000060u, r[4]);
L_0271189a: /* 2c75 */
    r[5] = hss_load16(r[7] + 0x00000062u);
L_0271189e: /* aa58 */
    hss_multiply(c, r[8], r[5], 2);
L_027118a0: /* a425 */
    r[5] = c->alr;
L_027118a2: /* 2c64 */
    r[4] = hss_load16(r[6] + 0x00000062u);
L_027118a6: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027118a8: /* 3864 */
    hss_store16(r[6] + 0x00000062u, r[4]);
L_027118ac: /* 3074 */
    r[4] = hss_load32(r[7] + 0x00000064u);
L_027118b0: /* aa48 */
    hss_multiply(c, r[8], r[4], 2);
L_027118b2: /* a424 */
    r[4] = c->alr;
L_027118b4: /* 3065 */
    r[5] = hss_load32(r[6] + 0x00000064u);
L_027118b8: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027118ba: /* 3c64 */
    hss_store32(r[6] + 0x00000064u, r[4]);
L_027118be: /* 3074 */
    r[4] = hss_load32(r[7] + 0x00000068u);
L_027118c2: /* aa48 */
    hss_multiply(c, r[8], r[4], 2);
L_027118c4: /* a424 */
    r[4] = c->alr;
L_027118c6: /* 3065 */
    r[5] = hss_load32(r[6] + 0x00000068u);
L_027118ca: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027118cc: /* 3c64 */
    hss_store32(r[6] + 0x00000068u, r[4]);
L_027118d0: /* 2c75 */
    r[5] = hss_load16(r[7] + 0x0000006cu);
L_027118d4: /* a258 */
    hss_multiply(c, r[8], r[5], 0);
L_027118d6: /* a425 */
    r[5] = c->alr;
L_027118d8: /* 2c64 */
    r[4] = hss_load16(r[6] + 0x0000006cu);
L_027118dc: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027118de: /* 3864 */
    hss_store16(r[6] + 0x0000006cu, r[4]);
L_027118e2: /* 2c75 */
    r[5] = hss_load16(r[7] + 0x0000006eu);
L_027118e6: /* a258 */
    hss_multiply(c, r[8], r[5], 0);
L_027118e8: /* a425 */
    r[5] = c->alr;
L_027118ea: /* 2c64 */
    r[4] = hss_load16(r[6] + 0x0000006eu);
L_027118ee: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027118f0: /* 3864 */
    hss_store16(r[6] + 0x0000006eu, r[4]);
L_027118f4: /* 2c75 */
    r[5] = hss_load16(r[7] + 0x00000070u);
L_027118f8: /* a258 */
    hss_multiply(c, r[8], r[5], 0);
L_027118fa: /* a425 */
    r[5] = c->alr;
L_027118fc: /* 2c64 */
    r[4] = hss_load16(r[6] + 0x00000070u);
L_02711900: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02711902: /* 3864 */
    hss_store16(r[6] + 0x00000070u, r[4]);
L_02711906: /* 2c75 */
    r[5] = hss_load16(r[7] + 0x00000072u);
L_0271190a: /* a258 */
    hss_multiply(c, r[8], r[5], 0);
L_0271190c: /* a425 */
    r[5] = c->alr;
L_0271190e: /* 2c64 */
    r[4] = hss_load16(r[6] + 0x00000072u);
L_02711912: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02711914: /* 3864 */
    hss_store16(r[6] + 0x00000072u, r[4]);
L_02711918: /* 2c75 */
    r[5] = hss_load16(r[7] + 0x00000074u);
L_0271191c: /* aa58 */
    hss_multiply(c, r[8], r[5], 2);
L_0271191e: /* a425 */
    r[5] = c->alr;
L_02711920: /* 2c64 */
    r[4] = hss_load16(r[6] + 0x00000074u);
L_02711924: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02711926: /* 3864 */
    hss_store16(r[6] + 0x00000074u, r[4]);
L_0271192a: /* 2c75 */
    r[5] = hss_load16(r[7] + 0x00000078u);
L_0271192e: /* aa58 */
    hss_multiply(c, r[8], r[5], 2);
L_02711930: /* a425 */
    r[5] = c->alr;
L_02711932: /* 2c64 */
    r[4] = hss_load16(r[6] + 0x00000078u);
L_02711936: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02711938: /* 3864 */
    hss_store16(r[6] + 0x00000078u, r[4]);
L_0271193c: /* 2474 */
    r[4] = hss_load8(r[7] + 0x0000007au);
L_02711940: /* a248 */
    hss_multiply(c, r[8], r[4], 0);
L_02711942: /* a424 */
    r[4] = c->alr;
L_02711944: /* 2465 */
    r[5] = hss_load8(r[6] + 0x0000007au);
L_02711948: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0271194a: /* 3464 */
    hss_store8(r[6] + 0x0000007au, r[4]);
L_0271194e: /* 2475 */
    r[5] = hss_load8(r[7] + 0x0000007bu);
L_02711952: /* aa58 */
    hss_multiply(c, r[8], r[5], 2);
L_02711954: /* a425 */
    r[5] = c->alr;
L_02711956: /* 2464 */
    r[4] = hss_load8(r[6] + 0x0000007bu);
L_0271195a: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0271195c: /* 3464 */
    hss_store8(r[6] + 0x0000007bu, r[4]);
L_02711960: /* 2c75 */
    r[5] = hss_load16(r[7] + 0x0000007cu);
L_02711964: /* aa58 */
    hss_multiply(c, r[8], r[5], 2);
L_02711966: /* a425 */
    r[5] = c->alr;
L_02711968: /* 2c64 */
    r[4] = hss_load16(r[6] + 0x0000007cu);
L_0271196c: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0271196e: /* 3864 */
    hss_store16(r[6] + 0x0000007cu, r[4]);
L_02711972: /* 2c75 */
    r[5] = hss_load16(r[7] + 0x0000007eu);
L_02711976: /* aa58 */
    hss_multiply(c, r[8], r[5], 2);
L_02711978: /* a425 */
    r[5] = c->alr;
L_0271197a: /* 2c64 */
    r[4] = hss_load16(r[6] + 0x0000007eu);
L_0271197e: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02711980: /* 3864 */
    hss_store16(r[6] + 0x0000007eu, r[4]);
L_02711984: /* 2475 */
    r[5] = hss_load8(r[7] + 0x00000080u);
L_02711988: /* aa58 */
    hss_multiply(c, r[8], r[5], 2);
L_0271198a: /* a425 */
    r[5] = c->alr;
L_0271198c: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000080u);
L_02711990: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02711992: /* 3464 */
    hss_store8(r[6] + 0x00000080u, r[4]);
L_02711996: /* 2475 */
    r[5] = hss_load8(r[7] + 0x00000081u);
L_0271199a: /* aa58 */
    hss_multiply(c, r[8], r[5], 2);
L_0271199c: /* a425 */
    r[5] = c->alr;
L_0271199e: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000081u);
L_027119a2: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027119a4: /* 3464 */
    hss_store8(r[6] + 0x00000081u, r[4]);
L_027119a8: /* 2475 */
    r[5] = hss_load8(r[7] + 0x00000082u);
L_027119ac: /* aa58 */
    hss_multiply(c, r[8], r[5], 2);
L_027119ae: /* a425 */
    r[5] = c->alr;
L_027119b0: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000082u);
L_027119b4: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027119b6: /* 3464 */
    hss_store8(r[6] + 0x00000082u, r[4]);
L_027119ba: /* 2475 */
    r[5] = hss_load8(r[7] + 0x00000083u);
L_027119be: /* aa58 */
    hss_multiply(c, r[8], r[5], 2);
L_027119c0: /* a425 */
    r[5] = c->alr;
L_027119c2: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000083u);
L_027119c6: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027119c8: /* 3464 */
    hss_store8(r[6] + 0x00000083u, r[4]);
L_027119cc: /* 2475 */
    r[5] = hss_load8(r[7] + 0x00000084u);
L_027119d0: /* aa58 */
    hss_multiply(c, r[8], r[5], 2);
L_027119d2: /* a425 */
    r[5] = c->alr;
L_027119d4: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000084u);
L_027119d8: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027119da: /* 3464 */
    hss_store8(r[6] + 0x00000084u, r[4]);
L_027119de: /* 2475 */
    r[5] = hss_load8(r[7] + 0x00000085u);
L_027119e2: /* aa58 */
    hss_multiply(c, r[8], r[5], 2);
L_027119e4: /* a425 */
    r[5] = c->alr;
L_027119e6: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000085u);
L_027119ea: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027119ec: /* 3464 */
    hss_store8(r[6] + 0x00000085u, r[4]);
L_027119f0: /* 2475 */
    r[5] = hss_load8(r[7] + 0x00000087u);
L_027119f4: /* aa58 */
    hss_multiply(c, r[8], r[5], 2);
L_027119f6: /* a425 */
    r[5] = c->alr;
L_027119f8: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000087u);
L_027119fc: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027119fe: /* 3464 */
    hss_store8(r[6] + 0x00000087u, r[4]);
L_02711a02: /* 2475 */
    r[5] = hss_load8(r[7] + 0x00000088u);
L_02711a06: /* aa58 */
    hss_multiply(c, r[8], r[5], 2);
L_02711a08: /* a425 */
    r[5] = c->alr;
L_02711a0a: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000088u);
L_02711a0e: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02711a10: /* 3464 */
    hss_store8(r[6] + 0x00000088u, r[4]);
L_02711a14: /* 2475 */
    r[5] = hss_load8(r[7] + 0x00000089u);
L_02711a18: /* aa58 */
    hss_multiply(c, r[8], r[5], 2);
L_02711a1a: /* a425 */
    r[5] = c->alr;
L_02711a1c: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000089u);
L_02711a20: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02711a22: /* 3464 */
    hss_store8(r[6] + 0x00000089u, r[4]);
L_02711a26: /* 2475 */
    r[5] = hss_load8(r[7] + 0x0000008au);
L_02711a2a: /* aa58 */
    hss_multiply(c, r[8], r[5], 2);
L_02711a2c: /* a425 */
    r[5] = c->alr;
L_02711a2e: /* 2464 */
    r[4] = hss_load8(r[6] + 0x0000008au);
L_02711a32: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02711a34: /* 3464 */
    hss_store8(r[6] + 0x0000008au, r[4]);
L_02711a38: /* 2475 */
    r[5] = hss_load8(r[7] + 0x0000008bu);
L_02711a3c: /* aa58 */
    hss_multiply(c, r[8], r[5], 2);
L_02711a3e: /* a425 */
    r[5] = c->alr;
L_02711a40: /* 2464 */
    r[4] = hss_load8(r[6] + 0x0000008bu);
L_02711a44: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02711a46: /* 3464 */
    hss_store8(r[6] + 0x0000008bu, r[4]);
L_02711a4a: /* 2475 */
    r[5] = hss_load8(r[7] + 0x0000008cu);
L_02711a4e: /* aa58 */
    hss_multiply(c, r[8], r[5], 2);
L_02711a50: /* a425 */
    r[5] = c->alr;
L_02711a52: /* 2464 */
    r[4] = hss_load8(r[6] + 0x0000008cu);
L_02711a56: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02711a58: /* 3464 */
    hss_store8(r[6] + 0x0000008cu, r[4]);
L_02711a5c: /* 2475 */
    r[5] = hss_load8(r[7] + 0x0000008du);
L_02711a60: /* aa58 */
    hss_multiply(c, r[8], r[5], 2);
L_02711a62: /* a425 */
    r[5] = c->alr;
L_02711a64: /* 2464 */
    r[4] = hss_load8(r[6] + 0x0000008du);
L_02711a68: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02711a6a: /* 3464 */
    hss_store8(r[6] + 0x0000008du, r[4]);
L_02711a6e: /* 2475 */
    r[5] = hss_load8(r[7] + 0x0000008eu);
L_02711a72: /* aa58 */
    hss_multiply(c, r[8], r[5], 2);
L_02711a74: /* a425 */
    r[5] = c->alr;
L_02711a76: /* 2464 */
    r[4] = hss_load8(r[6] + 0x0000008eu);
L_02711a7a: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02711a7c: /* 3464 */
    hss_store8(r[6] + 0x0000008eu, r[4]);
L_02711a80: /* 2475 */
    r[5] = hss_load8(r[7] + 0x0000008fu);
L_02711a84: /* aa58 */
    hss_multiply(c, r[8], r[5], 2);
L_02711a86: /* a425 */
    r[5] = c->alr;
L_02711a88: /* 2464 */
    r[4] = hss_load8(r[6] + 0x0000008fu);
L_02711a8c: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02711a8e: /* 3464 */
    hss_store8(r[6] + 0x0000008fu, r[4]);
L_02711a92: /* 2475 */
    r[5] = hss_load8(r[7] + 0x00000090u);
L_02711a96: /* aa58 */
    hss_multiply(c, r[8], r[5], 2);
L_02711a98: /* a425 */
    r[5] = c->alr;
L_02711a9a: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000090u);
L_02711a9e: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02711aa0: /* 3464 */
    hss_store8(r[6] + 0x00000090u, r[4]);
L_02711aa4: /* 2475 */
    r[5] = hss_load8(r[7] + 0x00000091u);
L_02711aa8: /* aa58 */
    hss_multiply(c, r[8], r[5], 2);
L_02711aaa: /* a425 */
    r[5] = c->alr;
L_02711aac: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000091u);
L_02711ab0: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02711ab2: /* 3464 */
    hss_store8(r[6] + 0x00000091u, r[4]);
L_02711ab6: /* 2475 */
    r[5] = hss_load8(r[7] + 0x00000092u);
L_02711aba: /* aa58 */
    hss_multiply(c, r[8], r[5], 2);
L_02711abc: /* a425 */
    r[5] = c->alr;
L_02711abe: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000092u);
L_02711ac2: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02711ac4: /* 3464 */
    hss_store8(r[6] + 0x00000092u, r[4]);
L_02711ac8: /* 2475 */
    r[5] = hss_load8(r[7] + 0x00000093u);
L_02711acc: /* aa58 */
    hss_multiply(c, r[8], r[5], 2);
L_02711ace: /* a425 */
    r[5] = c->alr;
L_02711ad0: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000093u);
L_02711ad4: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02711ad6: /* 3464 */
    hss_store8(r[6] + 0x00000093u, r[4]);
L_02711ada: /* 2475 */
    r[5] = hss_load8(r[7] + 0x00000094u);
L_02711ade: /* aa58 */
    hss_multiply(c, r[8], r[5], 2);
L_02711ae0: /* a425 */
    r[5] = c->alr;
L_02711ae2: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000094u);
L_02711ae6: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02711ae8: /* 3464 */
    hss_store8(r[6] + 0x00000094u, r[4]);
L_02711aec: /* 2475 */
    r[5] = hss_load8(r[7] + 0x00000095u);
L_02711af0: /* aa58 */
    hss_multiply(c, r[8], r[5], 2);
L_02711af2: /* a425 */
    r[5] = c->alr;
L_02711af4: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000095u);
L_02711af8: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02711afa: /* 3464 */
    hss_store8(r[6] + 0x00000095u, r[4]);
L_02711afe: /* 2475 */
    r[5] = hss_load8(r[7] + 0x00000096u);
L_02711b02: /* aa58 */
    hss_multiply(c, r[8], r[5], 2);
L_02711b04: /* a425 */
    r[5] = c->alr;
L_02711b06: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000096u);
L_02711b0a: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02711b0c: /* 3464 */
    hss_store8(r[6] + 0x00000096u, r[4]);
L_02711b10: /* 2474 */
    r[4] = hss_load8(r[7] + 0x00000097u);
L_02711b14: /* aa48 */
    hss_multiply(c, r[8], r[4], 2);
L_02711b16: /* a428 */
    r[8] = c->alr;
L_02711b18: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000097u);
L_02711b1c: /* 2284 */
    r[4] = hss_add(c, r[4], r[8]);
L_02711b1e: /* 3464 */
    hss_store8(r[6] + 0x00000097u, r[4]);
L_02711b22: /* 0640 */
    c->sp += 4;
    return;
    hss_GdsMdyLevelUp(c, 0x02711b24u); return;
}

/* C33 0x02711b24: GdsMdyLevelUp. ABI state preserved. */
void hss_GdsMdyLevelUp(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02711b24u: goto L_02711b24;
    default: hss_fault(entry); return;
    }
L_02711b24: /* 0203 */
    hss_pushn(c, 3);
L_02711b26: /* 8401 */
    c->sp -= 4;
L_02711b28: /* 6c46 */
    r[6] = 0x00000484u;
L_02711b2c: /* 1c8a */
    hss_push(c, 0x02711b32u);
    hss_02700444(c, 0x02700444u);
L_02711b32: /* 6c46 */
    r[6] = 0x00000484u;
L_02711b36: /* 1d85 */
    hss_push(c, 0x02711b3eu);
    r[2] = r[4]; /* delay slot */
    hss_02700444(c, 0x02700444u);
    goto L_02711b3e;
L_02711b3c: /* 2e42 */
    r[2] = r[4];
L_02711b3e: /* 6802 */
    hss_sub(c, r[2], 0x00000000u);
L_02711b40: /* 19b1 */
    condition = hss_condition(c, 12);
    r[3] = r[4]; /* delay slot */
    if (condition) { goto L_02711ca4; }
    goto L_02711b46;
L_02711b44: /* 2e43 */
    r[3] = r[4];
L_02711b46: /* 6803 */
    hss_sub(c, r[3], 0x00000000u);
L_02711b48: /* 19ad */
    condition = hss_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02711ca4; }
    goto L_02711b4e;
L_02711b4c: /* 6c04 */
    r[4] = 0x00000000u;
L_02711b4e: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02711b50: /* 5004 */
    r[4] = hss_load32(c->sp + 0x00000000u);
L_02711b52: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02711b54: /* 2e40 */
    r[0] = r[4];
L_02711b56: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271cd80u);
L_02711b5c: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_02711b5e: /* 3007 */
    r[7] = hss_load32(r[0] + 0x00000000u);
L_02711b60: /* 6807 */
    hss_sub(c, r[7], 0x00000000u);
L_02711b62: /* 1899 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02711c96; }
L_02711b66: /* 1d8e */
    hss_push(c, 0x02711b6eu);
    r[6] = 0x00000004u; /* delay slot */
    hss_GdsGetPart(c, 0x0270ec86u);
    goto L_02711b6e;
L_02711b6c: /* 6c46 */
    r[6] = 0x00000004u;
L_02711b6e: /* 2e46 */
    r[6] = r[4];
L_02711b70: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_02711b72: /* 1991 */
    condition = hss_condition(c, 12);
    r[5] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02711c96; }
    goto L_02711b78;
L_02711b76: /* 6c05 */
    r[5] = 0x00000000u;
L_02711b78: /* 3004 */
    r[4] = hss_load32(r[0] + 0x00000000u);
L_02711b7a: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000005u);
L_02711b7e: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_02711b80: /* 0b1d */
    condition = hss_condition(c, 5);
    r[7] = 0xffffffffu; /* delay slot */
    if (condition) { goto L_02711bba; }
    goto L_02711b84;
L_02711b82: /* 6ff7 */
    r[7] = 0xffffffffu;
L_02711b84: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000001u);
L_02711b88: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02711b8a: /* 1b1a */
    condition = hss_condition(c, 13);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_02711bbe; }
    goto L_02711b8e;
L_02711b8c: /* 2e54 */
    r[4] = r[5];
L_02711b8e: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02711b90: /* a145 */
    r[5] = (int)(signed char)r[4];
L_02711b92: /* 5004 */
    r[4] = hss_load32(c->sp + 0x00000000u);
L_02711b94: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02711b96: /* 22f8 */
    r[8] = hss_add(c, r[15], 0x0271cd80u);
L_02711b9c: /* 2284 */
    r[4] = hss_add(c, r[4], r[8]);
L_02711b9e: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_02711ba0: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000005u);
L_02711ba4: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_02711ba6: /* 0b0a */
    condition = hss_condition(c, 5);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_02711bba; }
    goto L_02711baa;
L_02711ba8: /* 2e54 */
    r[4] = r[5];
L_02711baa: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02711bac: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_02711bae: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000001u);
L_02711bb2: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02711bb4: /* 19ed */
    condition = hss_condition(c, 12);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_02711b8e; }
    goto L_02711bb8;
L_02711bb6: /* 2e54 */
    r[4] = r[5];
L_02711bb8: /* 6c17 */
    r[7] = 0x00000001u;
L_02711bba: /* 6807 */
    hss_sub(c, r[7], 0x00000000u);
L_02711bbc: /* 0e6d */
    condition = hss_condition(c, 7);
    if (condition) { goto L_02711c96; }
L_02711bbe: /* 2e26 */
    r[6] = r[2];
L_02711bc0: /* 6c48 */
    r[8] = 0x00000484u;
L_02711bc4: /* 1d3b */
    hss_push(c, 0x02711bccu);
    r[7] = 0x00000000u; /* delay slot */
    hss_0271a43e(c, 0x0271a43eu);
    goto L_02711bcc;
L_02711bca: /* 6c07 */
    r[7] = 0x00000000u;
L_02711bcc: /* 2e36 */
    r[6] = r[3];
L_02711bce: /* 6c48 */
    r[8] = 0x00000484u;
L_02711bd2: /* 1d34 */
    hss_push(c, 0x02711bdau);
    r[7] = 0x00000000u; /* delay slot */
    hss_0271a43e(c, 0x0271a43eu);
    goto L_02711bda;
L_02711bd8: /* 6c07 */
    r[7] = 0x00000000u;
L_02711bda: /* 24f4 */
    r[4] = hss_load8(r[15] + 0x0271cabfu);
L_02711be0: /* 2e47 */
    r[7] = r[4];
L_02711be2: /* 8c37 */
    r[7] = r[7] << 3; hss_nz(c, r[7]);
L_02711be4: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_02711be6: /* 8c57 */
    r[7] = r[7] << 5; hss_nz(c, r[7]);
L_02711be8: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_02711bea: /* 8c27 */
    r[7] = r[7] << 2; hss_nz(c, r[7]);
L_02711bec: /* 2e26 */
    r[6] = r[2];
L_02711bee: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271d378u);
L_02711bf4: /* 6c48 */
    r[8] = 0x00000484u;
L_02711bf8: /* 1d19 */
    hss_push(c, 0x02711c00u);
    r[7] = hss_add(c, r[7], r[4]); /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02711c00;
L_02711bfe: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_02711c00: /* 24f4 */
    r[4] = hss_load8(r[15] + 0x0271cabfu);
L_02711c06: /* 2e47 */
    r[7] = r[4];
L_02711c08: /* 8c37 */
    r[7] = r[7] << 3; hss_nz(c, r[7]);
L_02711c0a: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_02711c0c: /* 8c57 */
    r[7] = r[7] << 5; hss_nz(c, r[7]);
L_02711c0e: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_02711c10: /* 8c27 */
    r[7] = r[7] << 2; hss_nz(c, r[7]);
L_02711c12: /* 2e36 */
    r[6] = r[3];
L_02711c14: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_02711c1a: /* 6c48 */
    r[8] = 0x00000484u;
L_02711c1e: /* 1d06 */
    hss_push(c, 0x02711c26u);
    r[7] = hss_add(c, r[7], r[5]); /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02711c26;
L_02711c24: /* 2257 */
    r[7] = hss_add(c, r[7], r[5]);
L_02711c26: /* 2424 */
    r[4] = hss_load8(r[2] + 0x00000018u);
L_02711c2a: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_02711c2c: /* 3424 */
    hss_store8(r[2] + 0x00000018u, r[4]);
L_02711c30: /* 5008 */
    r[8] = hss_load32(c->sp + 0x00000000u);
L_02711c32: /* a581 */
    r[1] = (unsigned char)r[8];
L_02711c34: /* 2e80 */
    r[0] = r[8];
L_02711c36: /* 8c20 */
    r[0] = r[0] << 2; hss_nz(c, r[0]);
L_02711c38: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271cd80u);
L_02711c3e: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_02711c40: /* 6c16 */
    r[6] = 0x00000001u;
L_02711c42: /* 2e17 */
    r[7] = r[1];
L_02711c44: /* 3009 */
    r[9] = hss_load32(r[0] + 0x00000000u);
L_02711c46: /* 1dcb */
    hss_push(c, 0x02711c4eu);
    r[8] = r[2]; /* delay slot */
    hss_GdsZhuangBeiUse(c, 0x0270efe0u);
    goto L_02711c4e;
L_02711c4c: /* 2e28 */
    r[8] = r[2];
L_02711c4e: /* 6c16 */
    r[6] = 0x00000001u;
L_02711c50: /* 2e17 */
    r[7] = r[1];
L_02711c52: /* 3009 */
    r[9] = hss_load32(r[0] + 0x00000000u);
L_02711c54: /* 1dc4 */
    hss_push(c, 0x02711c5cu);
    r[8] = r[3]; /* delay slot */
    hss_GdsZhuangBeiUse(c, 0x0270efe0u);
    goto L_02711c5c;
L_02711c5a: /* 2e38 */
    r[8] = r[3];
L_02711c5c: /* 2424 */
    r[4] = hss_load8(r[2] + 0x00000018u);
L_02711c60: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02711c62: /* 3424 */
    hss_store8(r[2] + 0x00000018u, r[4]);
L_02711c66: /* 2e36 */
    r[6] = r[3];
L_02711c68: /* 2e27 */
    r[7] = r[2];
L_02711c6a: /* 1db0 */
    hss_push(c, 0x02711c72u);
    r[8] = 0xffffffffu; /* delay slot */
    hss_027115ce(c, 0x027115ceu);
    goto L_02711c72;
L_02711c70: /* 6ff8 */
    r[8] = 0xffffffffu;
L_02711c72: /* 24f4 */
    r[4] = hss_load8(r[15] + 0x0271cabfu);
L_02711c78: /* 2e46 */
    r[6] = r[4];
L_02711c7a: /* 8c36 */
    r[6] = r[6] << 3; hss_nz(c, r[6]);
L_02711c7c: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_02711c7e: /* 8c56 */
    r[6] = r[6] << 5; hss_nz(c, r[6]);
L_02711c80: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_02711c82: /* 8c26 */
    r[6] = r[6] << 2; hss_nz(c, r[6]);
L_02711c84: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_02711c8a: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_02711c8c: /* 2e37 */
    r[7] = r[3];
L_02711c8e: /* 1d9e */
    hss_push(c, 0x02711c96u);
    r[8] = 0x00000001u; /* delay slot */
    hss_027115ce(c, 0x027115ceu);
    goto L_02711c96;
L_02711c94: /* 6c18 */
    r[8] = 0x00000001u;
L_02711c96: /* 5004 */
    r[4] = hss_load32(c->sp + 0x00000000u);
L_02711c98: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02711c9a: /* a144 */
    r[4] = (int)(signed char)r[4];
L_02711c9c: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02711c9e: /* 68b4 */
    hss_sub(c, r[4], 0x0000000bu);
L_02711ca0: /* 0e57 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_02711b50; }
L_02711ca4: /* 1dd4 */
    hss_push(c, 0x02711cacu);
    r[6] = r[2]; /* delay slot */
    hss_02700450(c, 0x02700450u);
    goto L_02711cac;
L_02711caa: /* 2e26 */
    r[6] = r[2];
L_02711cac: /* 1dd0 */
    hss_push(c, 0x02711cb4u);
    r[6] = r[3]; /* delay slot */
    hss_02700450(c, 0x02700450u);
    goto L_02711cb4;
L_02711cb2: /* 2e36 */
    r[6] = r[3];
L_02711cb4: /* 8001 */
    c->sp += 4;
L_02711cb6: /* 0243 */
    hss_popn(c, 3);
L_02711cb8: /* 0640 */
    c->sp += 4;
    return;
    hss_GdsAddMapProp(c, 0x02711cbau); return;
}

/* C33 0x02711cba: GdsAddMapProp. ABI state preserved. */
void hss_GdsAddMapProp(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02711cbau: goto L_02711cba;
    default: hss_fault(entry); return;
    }
L_02711cba: /* 0201 */
    hss_pushn(c, 1);
L_02711cbc: /* 8401 */
    c->sp -= 4;
L_02711cbe: /* a566 */
    r[6] = (unsigned char)r[6];
L_02711cc0: /* a971 */
    r[1] = (int)(short)r[7];
L_02711cc2: /* a988 */
    r[8] = (int)(short)r[8];
L_02711cc4: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_02711cc6: /* 1b0b */
    condition = hss_condition(c, 13);
    r[0] = (unsigned short)r[9]; /* delay slot */
    if (condition) { goto L_02711cdc; }
    goto L_02711cca;
L_02711cc8: /* ad90 */
    r[0] = (unsigned short)r[9];
L_02711cca: /* 6c44 */
    r[4] = 0x00000484u;
L_02711cce: /* a248 */
    hss_multiply(c, r[8], r[4], 0);
L_02711cd0: /* a424 */
    r[4] = c->alr;
L_02711cd2: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_02711cd8: /* 1f0a */
    r[4] = hss_add(c, r[4], r[5]); /* delay slot */
    goto L_02711cec;
L_02711cda: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02711cdc: /* 6c44 */
    r[4] = 0x00000484u;
L_02711ce0: /* a248 */
    hss_multiply(c, r[8], r[4], 0);
L_02711ce2: /* a424 */
    r[4] = c->alr;
L_02711ce4: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_02711cea: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02711cec: /* 2846 */
    r[6] = (int)(short)hss_load16(r[4] + 0x00000006u);
L_02711cf0: /* 2847 */
    r[7] = (int)(short)hss_load16(r[4] + 0x00000008u);
L_02711cf4: /* a418 */
    r[8] = c->sp;
L_02711cf6: /* a419 */
    r[9] = c->sp;
L_02711cf8: /* 1def */
    hss_push(c, 0x02711d00u);
    r[9] = hss_add(c, r[9], 0x00000002u); /* delay slot */
    hss_GamPixel2Cell(c, 0x027026dau);
    goto L_02711d00;
L_02711cfe: /* 6029 */
    r[9] = hss_add(c, r[9], 0x00000002u);
L_02711d00: /* 4806 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000000u);
L_02711d02: /* 4817 */
    r[7] = (int)(short)hss_load16(c->sp + 0x00000002u);
L_02711d04: /* 2e18 */
    r[8] = r[1];
L_02711d06: /* 1d7c */
    hss_push(c, 0x02711d0eu);
    r[9] = r[0]; /* delay slot */
    hss_GdsCreateMapProp(c, 0x0270fa02u);
    goto L_02711d0e;
L_02711d0c: /* 2e09 */
    r[9] = r[0];
L_02711d0e: /* a944 */
    r[4] = (int)(short)r[4];
L_02711d10: /* 8001 */
    c->sp += 4;
L_02711d12: /* 0241 */
    hss_popn(c, 1);
L_02711d14: /* 0640 */
    c->sp += 4;
    return;
    hss_LibGetResLen(c, 0x02711d16u); return;
}
