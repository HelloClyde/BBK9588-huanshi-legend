#include "game/functions.h"

/* C33 0x02717048: traceP. ABI state preserved. */
void hss_traceP(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02717048u: goto L_02717048;
    default: hss_fault(entry); return;
    }
L_02717048: /* 0200 */
    hss_pushn(c, 0);
L_0271704a: /* 8447 */
    c->sp -= 284;
L_0271704c: /* 2e67 */
    r[7] = r[6];
L_0271704e: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_02717050: /* a416 */
    r[6] = c->sp;
L_02717052: /* 6186 */
    r[6] = hss_add(c, r[6], 0x00000118u);
L_02717056: /* 1dea */
    hss_push(c, 0x0271705eu);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_0271705e;
L_0271705c: /* 6c48 */
    r[8] = 0x00000004u;
L_0271705e: /* a410 */
    r[0] = c->sp;
L_02717060: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271c0ccu);
L_02717066: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02717068: /* 5186 */
    r[6] = hss_load32(c->sp + 0x00000118u);
L_0271706c: /* 1d77 */
    hss_push(c, 0x02717074u);
    r[0] = hss_add(c, r[0], 0x00000018u); /* delay slot */
    hss_0271ab5e(c, 0x0271ab5eu);
    goto L_02717074;
L_02717072: /* 6180 */
    r[0] = hss_add(c, r[0], 0x00000018u);
L_02717074: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_02717076: /* 5c25 */
    hss_store32(c->sp + 0x00000008u, r[5]);
L_02717078: /* 1d47 */
    hss_push(c, 0x02717080u);
    r[6] = r[0]; /* delay slot */
    hss_0271950a(c, 0x0271950au);
    goto L_02717080;
L_0271707e: /* 2e06 */
    r[6] = r[0];
L_02717080: /* 6c06 */
    r[6] = 0x00000000u;
L_02717082: /* 2e67 */
    r[7] = r[6];
L_02717084: /* 2e08 */
    r[8] = r[0];
L_02717086: /* 1d96 */
    hss_push(c, 0x0271708eu);
    r[9] = r[6]; /* delay slot */
    hss_027015b6(c, 0x027015b6u);
    goto L_0271708e;
L_0271708c: /* 2e69 */
    r[9] = r[6];
L_0271708e: /* a416 */
    r[6] = c->sp;
L_02717090: /* 1d94 */
    hss_push(c, 0x02717098u);
    r[6] = hss_add(c, r[6], 0x0000000cu); /* delay slot */
    hss_027003bc(c, 0x027003bcu);
    goto L_02717098;
L_02717096: /* 60c6 */
    r[6] = hss_add(c, r[6], 0x0000000cu);
L_02717098: /* 5034 */
    r[4] = hss_load32(c->sp + 0x0000000cu);
L_0271709a: /* 6904 */
    hss_sub(c, r[4], 0x00000010u);
L_0271709c: /* 1af9 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0271708e; }
L_0271709e: /* 5044 */
    r[4] = hss_load32(c->sp + 0x00000010u);
L_027170a0: /* 69c4 */
    hss_sub(c, r[4], 0x0000001cu);
L_027170a2: /* 1bf6 */
    condition = hss_condition(c, 13);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_0271708e; }
    goto L_027170a6;
L_027170a4: /* 6c14 */
    r[4] = 0x00000001u;
L_027170a6: /* 8047 */
    c->sp += 284;
L_027170a8: /* 0240 */
    hss_popn(c, 0);
L_027170aa: /* 0640 */
    c->sp += 4;
    return;
    hss_showS(c, 0x027170acu); return;
}

/* C33 0x027170ac: showS. ABI state preserved. */
void hss_showS(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027170acu: goto L_027170ac;
    default: hss_fault(entry); return;
    }
L_027170ac: /* 0200 */
    hss_pushn(c, 0);
L_027170ae: /* 8443 */
    c->sp -= 268;
L_027170b0: /* 2e67 */
    r[7] = r[6];
L_027170b2: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_027170b4: /* a416 */
    r[6] = c->sp;
L_027170b6: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000108u);
L_027170ba: /* 1db8 */
    hss_push(c, 0x027170c2u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_027170c2;
L_027170c0: /* 6c48 */
    r[8] = 0x00000004u;
L_027170c2: /* 1caa */
    hss_push(c, 0x027170c8u);
    hss_GetRunData(c, 0x0270921au);
L_027170c8: /* 5086 */
    r[6] = hss_load32(c->sp + 0x00000108u);
L_027170cc: /* 1d86 */
    hss_push(c, 0x027170d4u);
    r[0] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_027170d4;
L_027170d2: /* 2e40 */
    r[0] = r[4];
L_027170d4: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_027170d6: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271c0d0u);
L_027170dc: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_027170de: /* 5c10 */
    hss_store32(c->sp + 0x00000004u, r[0]);
L_027170e0: /* a416 */
    r[6] = c->sp;
L_027170e2: /* 1d12 */
    hss_push(c, 0x027170eau);
    r[6] = hss_add(c, r[6], 0x00000008u); /* delay slot */
    hss_0271950a(c, 0x0271950au);
    goto L_027170ea;
L_027170e8: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_027170ea: /* 6c06 */
    r[6] = 0x00000000u;
L_027170ec: /* 2e67 */
    r[7] = r[6];
L_027170ee: /* a418 */
    r[8] = c->sp;
L_027170f0: /* 6088 */
    r[8] = hss_add(c, r[8], 0x00000008u);
L_027170f2: /* 1d60 */
    hss_push(c, 0x027170fau);
    r[9] = r[6]; /* delay slot */
    hss_027015b6(c, 0x027015b6u);
    goto L_027170fa;
L_027170f8: /* 2e69 */
    r[9] = r[6];
L_027170fa: /* 6c14 */
    r[4] = 0x00000001u;
L_027170fc: /* 8043 */
    c->sp += 268;
L_027170fe: /* 0240 */
    hss_popn(c, 0);
L_02717100: /* 0640 */
    c->sp += 4;
    return;
    hss_showpicture(c, 0x02717102u); return;
}

/* C33 0x02717102: showpicture. ABI state preserved. */
void hss_showpicture(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02717102u: goto L_02717102;
    default: hss_fault(entry); return;
    }
L_02717102: /* 0202 */
    hss_pushn(c, 2);
L_02717104: /* 8405 */
    c->sp -= 20;
L_02717106: /* 2e60 */
    r[0] = r[6];
L_02717108: /* a416 */
    r[6] = c->sp;
L_0271710a: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_0271710c: /* 2e07 */
    r[7] = r[0];
L_0271710e: /* 6507 */
    r[7] = hss_sub(c, r[7], 0x00000010u);
L_02717110: /* 1d8d */
    hss_push(c, 0x02717118u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02717118;
L_02717116: /* 6c48 */
    r[8] = 0x00000004u;
L_02717118: /* a416 */
    r[6] = c->sp;
L_0271711a: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_0271711c: /* 2e07 */
    r[7] = r[0];
L_0271711e: /* 64c7 */
    r[7] = hss_sub(c, r[7], 0x0000000cu);
L_02717120: /* 1d85 */
    hss_push(c, 0x02717128u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02717128;
L_02717126: /* 6c48 */
    r[8] = 0x00000004u;
L_02717128: /* a416 */
    r[6] = c->sp;
L_0271712a: /* 60c6 */
    r[6] = hss_add(c, r[6], 0x0000000cu);
L_0271712c: /* 2e07 */
    r[7] = r[0];
L_0271712e: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_02717130: /* 1d7d */
    hss_push(c, 0x02717138u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02717138;
L_02717136: /* 6c48 */
    r[8] = 0x00000004u;
L_02717138: /* a416 */
    r[6] = c->sp;
L_0271713a: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0271713c: /* 2e07 */
    r[7] = r[0];
L_0271713e: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_02717140: /* 1d75 */
    hss_push(c, 0x02717148u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02717148;
L_02717146: /* 6c48 */
    r[8] = 0x00000004u;
L_02717148: /* 5036 */
    r[6] = hss_load32(c->sp + 0x0000000cu);
L_0271714a: /* 1c47 */
    hss_push(c, 0x02717150u);
    hss_0271addc(c, 0x0271addcu);
L_02717150: /* 5046 */
    r[6] = hss_load32(c->sp + 0x00000010u);
L_02717152: /* 1d43 */
    hss_push(c, 0x0271715au);
    r[2] = (unsigned short)r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_0271715a;
L_02717158: /* ad42 */
    r[2] = (unsigned short)r[4];
L_0271715a: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_0271715c: /* 1d3e */
    hss_push(c, 0x02717164u);
    r[1] = (unsigned short)r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02717164;
L_02717162: /* ad41 */
    r[1] = (unsigned short)r[4];
L_02717164: /* 5026 */
    r[6] = hss_load32(c->sp + 0x00000008u);
L_02717166: /* 1d39 */
    hss_push(c, 0x0271716eu);
    r[0] = (int)(short)r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_0271716e;
L_0271716c: /* a940 */
    r[0] = (int)(short)r[4];
L_0271716e: /* 6c05 */
    r[5] = 0x00000000u;
L_02717170: /* 5c05 */
    hss_store32(c->sp + 0x00000000u, r[5]);
L_02717172: /* 2e26 */
    r[6] = r[2];
L_02717174: /* 2e17 */
    r[7] = r[1];
L_02717176: /* 2e08 */
    r[8] = r[0];
L_02717178: /* 1d1d */
    hss_push(c, 0x02717180u);
    r[9] = (int)(short)r[4]; /* delay slot */
    hss_LibShowRes(c, 0x027121b6u);
    goto L_02717180;
L_0271717e: /* a949 */
    r[9] = (int)(short)r[4];
L_02717180: /* 6c44 */
    r[4] = 0x00000004u;
L_02717182: /* 8005 */
    c->sp += 20;
L_02717184: /* 0242 */
    hss_popn(c, 2);
L_02717186: /* 0640 */
    c->sp += 4;
    return;
    hss_sstrcat(c, 0x02717188u); return;
}

/* C33 0x02717188: sstrcat. ABI state preserved. */
void hss_sstrcat(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02717188u: goto L_02717188;
    default: hss_fault(entry); return;
    }
L_02717188: /* 0201 */
    hss_pushn(c, 1);
L_0271718a: /* 8402 */
    c->sp -= 8;
L_0271718c: /* 2e60 */
    r[0] = r[6];
L_0271718e: /* a416 */
    r[6] = c->sp;
L_02717190: /* 2e07 */
    r[7] = r[0];
L_02717192: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_02717194: /* 1d4b */
    hss_push(c, 0x0271719cu);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_0271719c;
L_0271719a: /* 6c48 */
    r[8] = 0x00000004u;
L_0271719c: /* a416 */
    r[6] = c->sp;
L_0271719e: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_027171a0: /* 2e07 */
    r[7] = r[0];
L_027171a2: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_027171a4: /* 1d43 */
    hss_push(c, 0x027171acu);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_027171ac;
L_027171aa: /* 6c48 */
    r[8] = 0x00000004u;
L_027171ac: /* 1c35 */
    hss_push(c, 0x027171b2u);
    hss_GetRunData(c, 0x0270921au);
L_027171b2: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_027171b4: /* 1d12 */
    hss_push(c, 0x027171bcu);
    r[0] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_027171bc;
L_027171ba: /* 2e40 */
    r[0] = r[4];
L_027171bc: /* 1d2d */
    hss_push(c, 0x027171c4u);
    r[0] = hss_add(c, r[0], r[4]); /* delay slot */
    hss_GetRunData(c, 0x0270921au);
    goto L_027171c4;
L_027171c2: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_027171c4: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_027171c6: /* 1d09 */
    hss_push(c, 0x027171ceu);
    r[1] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_027171ce;
L_027171cc: /* 2e41 */
    r[1] = r[4];
L_027171ce: /* 2e06 */
    r[6] = r[0];
L_027171d0: /* 2e17 */
    r[7] = r[1];
L_027171d2: /* 1d16 */
    hss_push(c, 0x027171dau);
    r[7] = hss_add(c, r[7], r[4]); /* delay slot */
    hss_0271a402(c, 0x0271a402u);
    goto L_027171da;
L_027171d8: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_027171da: /* 6c24 */
    r[4] = 0x00000002u;
L_027171dc: /* 8002 */
    c->sp += 8;
L_027171de: /* 0241 */
    hss_popn(c, 1);
L_027171e0: /* 0640 */
    c->sp += 4;
    return;
    hss_ntoa(c, 0x027171e2u); return;
}

/* C33 0x027171e2: ntoa. ABI state preserved. */
void hss_ntoa(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027171e2u: goto L_027171e2;
    default: hss_fault(entry); return;
    }
L_027171e2: /* 0200 */
    hss_pushn(c, 0);
L_027171e4: /* 8405 */
    c->sp -= 20;
L_027171e6: /* 2e60 */
    r[0] = r[6];
L_027171e8: /* a416 */
    r[6] = c->sp;
L_027171ea: /* 60c6 */
    r[6] = hss_add(c, r[6], 0x0000000cu);
L_027171ec: /* 2e07 */
    r[7] = r[0];
L_027171ee: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_027171f0: /* 1d1d */
    hss_push(c, 0x027171f8u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_027171f8;
L_027171f6: /* 6c48 */
    r[8] = 0x00000004u;
L_027171f8: /* a416 */
    r[6] = c->sp;
L_027171fa: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_027171fc: /* 2e07 */
    r[7] = r[0];
L_027171fe: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_02717200: /* 1d15 */
    hss_push(c, 0x02717208u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02717208;
L_02717206: /* 6c48 */
    r[8] = 0x00000004u;
L_02717208: /* 1c07 */
    hss_push(c, 0x0271720eu);
    hss_GetRunData(c, 0x0270921au);
L_0271720e: /* 5046 */
    r[6] = hss_load32(c->sp + 0x00000010u);
L_02717210: /* 1de4 */
    hss_push(c, 0x02717218u);
    r[0] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02717218;
L_02717216: /* 2e40 */
    r[0] = r[4];
L_02717218: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_0271721a: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271c0ccu);
L_02717220: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02717222: /* 5036 */
    r[6] = hss_load32(c->sp + 0x0000000cu);
L_02717224: /* 1c9b */
    hss_push(c, 0x0271722au);
    hss_0271ab5e(c, 0x0271ab5eu);
L_0271722a: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_0271722c: /* 5c25 */
    hss_store32(c->sp + 0x00000008u, r[5]);
L_0271722e: /* 1d6c */
    hss_push(c, 0x02717236u);
    r[6] = r[0]; /* delay slot */
    hss_0271950a(c, 0x0271950au);
    goto L_02717236;
L_02717234: /* 2e06 */
    r[6] = r[0];
L_02717236: /* 6c24 */
    r[4] = 0x00000002u;
L_02717238: /* 8005 */
    c->sp += 20;
L_0271723a: /* 0240 */
    hss_popn(c, 0);
L_0271723c: /* 0640 */
    c->sp += 4;
    return;
    hss_showstring(c, 0x0271723eu); return;
}

/* C33 0x0271723e: showstring. ABI state preserved. */
void hss_showstring(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0271723eu: goto L_0271723e;
    default: hss_fault(entry); return;
    }
L_0271723e: /* 0202 */
    hss_pushn(c, 2);
L_02717240: /* 8403 */
    c->sp -= 12;
L_02717242: /* 2e60 */
    r[0] = r[6];
L_02717244: /* a416 */
    r[6] = c->sp;
L_02717246: /* 2e07 */
    r[7] = r[0];
L_02717248: /* 64c7 */
    r[7] = hss_sub(c, r[7], 0x0000000cu);
L_0271724a: /* 1df0 */
    hss_push(c, 0x02717252u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02717252;
L_02717250: /* 6c48 */
    r[8] = 0x00000004u;
L_02717252: /* a416 */
    r[6] = c->sp;
L_02717254: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_02717256: /* 2e07 */
    r[7] = r[0];
L_02717258: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_0271725a: /* 1de8 */
    hss_push(c, 0x02717262u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02717262;
L_02717260: /* 6c48 */
    r[8] = 0x00000004u;
L_02717262: /* a416 */
    r[6] = c->sp;
L_02717264: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_02717266: /* 2e07 */
    r[7] = r[0];
L_02717268: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_0271726a: /* 1de0 */
    hss_push(c, 0x02717272u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02717272;
L_02717270: /* 6c48 */
    r[8] = 0x00000004u;
L_02717272: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_02717274: /* 1cb2 */
    hss_push(c, 0x0271727au);
    hss_0271addc(c, 0x0271addcu);
L_0271727a: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_0271727c: /* 1dae */
    hss_push(c, 0x02717284u);
    r[2] = (int)(short)r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02717284;
L_02717282: /* a942 */
    r[2] = (int)(short)r[4];
L_02717284: /* 1dc9 */
    hss_push(c, 0x0271728cu);
    r[1] = (int)(short)r[4]; /* delay slot */
    hss_GetRunData(c, 0x0270921au);
    goto L_0271728c;
L_0271728a: /* a941 */
    r[1] = (int)(short)r[4];
L_0271728c: /* 5026 */
    r[6] = hss_load32(c->sp + 0x00000008u);
L_0271728e: /* 1da5 */
    hss_push(c, 0x02717296u);
    r[0] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02717296;
L_02717294: /* 2e40 */
    r[0] = r[4];
L_02717296: /* 2e26 */
    r[6] = r[2];
L_02717298: /* 2e17 */
    r[7] = r[1];
L_0271729a: /* 2e08 */
    r[8] = r[0];
L_0271729c: /* 2248 */
    r[8] = hss_add(c, r[8], r[4]);
L_0271729e: /* 1d8a */
    hss_push(c, 0x027172a6u);
    r[9] = 0x00000000u; /* delay slot */
    hss_027015b6(c, 0x027015b6u);
    goto L_027172a6;
L_027172a4: /* 6c09 */
    r[9] = 0x00000000u;
L_027172a6: /* 6c34 */
    r[4] = 0x00000003u;
L_027172a8: /* 8003 */
    c->sp += 12;
L_027172aa: /* 0242 */
    hss_popn(c, 2);
L_027172ac: /* 0640 */
    c->sp += 4;
    return;
    hss_createactor(c, 0x027172aeu); return;
}

/* C33 0x027172ae: createactor. ABI state preserved. */
void hss_createactor(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027172aeu: goto L_027172ae;
    default: hss_fault(entry); return;
    }
L_027172ae: /* 0200 */
    hss_pushn(c, 0);
L_027172b0: /* 8402 */
    c->sp -= 8;
L_027172b2: /* 2e60 */
    r[0] = r[6];
L_027172b4: /* a416 */
    r[6] = c->sp;
L_027172b6: /* 2e07 */
    r[7] = r[0];
L_027172b8: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_027172ba: /* 1db8 */
    hss_push(c, 0x027172c2u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_027172c2;
L_027172c0: /* 6c48 */
    r[8] = 0x00000004u;
L_027172c2: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_027172c4: /* 1c8a */
    hss_push(c, 0x027172cau);
    hss_0271addc(c, 0x0271addcu);
L_027172ca: /* 1dc1 */
    hss_push(c, 0x027172d2u);
    r[6] = (unsigned short)r[4]; /* delay slot */
    hss_GamCreatePlayer(c, 0x02714450u);
    goto L_027172d2;
L_027172d0: /* ad46 */
    r[6] = (unsigned short)r[4];
L_027172d2: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027172d4: /* 0d07 */
    condition = hss_condition(c, 6);
    r[6] = r[4]; /* delay slot */
    if (condition) { goto L_027172e2; }
    goto L_027172d8;
L_027172d6: /* 2e46 */
    r[6] = r[4];
L_027172d8: /* 1dee */
    hss_push(c, 0x027172e0u);
    r[6] = r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_027172e0;
L_027172de: /* 2e46 */
    r[6] = r[4];
L_027172e0: /* 1e0d */
    goto L_027172fa;
L_027172e2: /* 7016 */
    r[6] = r[6] & 0x00000001u; hss_nz(c, r[6]);
L_027172e4: /* 8814 */
    r[4] = r[4] >> 1; hss_nz(c, r[4]);
L_027172e6: /* 1de7 */
    hss_push(c, 0x027172eeu);
    r[6] = r[6] | r[4]; hss_nz(c, r[6]); /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_027172ee;
L_027172ec: /* 3646 */
    r[6] = r[6] | r[4]; hss_nz(c, r[6]);
L_027172ee: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_027172f0: /* 2e46 */
    r[6] = r[4];
L_027172f2: /* 1dbc */
    hss_push(c, 0x027172fau);
    r[7] = r[4]; /* delay slot */
    hss_0271a66e(c, 0x0271a66eu);
    goto L_027172fa;
L_027172f8: /* 2e47 */
    r[7] = r[4];
L_027172fa: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_027172fc: /* 2e06 */
    r[6] = r[0];
L_027172fe: /* a417 */
    r[7] = c->sp;
L_02717300: /* 6047 */
    r[7] = hss_add(c, r[7], 0x00000004u);
L_02717302: /* 1d94 */
    hss_push(c, 0x0271730au);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_0271730a;
L_02717308: /* 6c48 */
    r[8] = 0x00000004u;
L_0271730a: /* 6c14 */
    r[4] = 0x00000001u;
L_0271730c: /* 8002 */
    c->sp += 8;
L_0271730e: /* 0240 */
    hss_popn(c, 0);
L_02717310: /* 0640 */
    c->sp += 4;
    return;
    hss_createboss(c, 0x02717312u); return;
}

/* C33 0x02717312: createboss. ABI state preserved. */
void hss_createboss(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02717312u: goto L_02717312;
    default: hss_fault(entry); return;
    }
L_02717312: /* 0203 */
    hss_pushn(c, 3);
L_02717314: /* 8405 */
    c->sp -= 20;
L_02717316: /* 2e61 */
    r[1] = r[6];
L_02717318: /* a416 */
    r[6] = c->sp;
L_0271731a: /* 2e17 */
    r[7] = r[1];
L_0271731c: /* 6507 */
    r[7] = hss_sub(c, r[7], 0x00000010u);
L_0271731e: /* 1d86 */
    hss_push(c, 0x02717326u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02717326;
L_02717324: /* 6c48 */
    r[8] = 0x00000004u;
L_02717326: /* a416 */
    r[6] = c->sp;
L_02717328: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_0271732a: /* 2e17 */
    r[7] = r[1];
L_0271732c: /* 64c7 */
    r[7] = hss_sub(c, r[7], 0x0000000cu);
L_0271732e: /* 1d7e */
    hss_push(c, 0x02717336u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02717336;
L_02717334: /* 6c48 */
    r[8] = 0x00000004u;
L_02717336: /* a416 */
    r[6] = c->sp;
L_02717338: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_0271733a: /* 2e17 */
    r[7] = r[1];
L_0271733c: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_0271733e: /* 1d76 */
    hss_push(c, 0x02717346u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02717346;
L_02717344: /* 6c48 */
    r[8] = 0x00000004u;
L_02717346: /* a416 */
    r[6] = c->sp;
L_02717348: /* 60c6 */
    r[6] = hss_add(c, r[6], 0x0000000cu);
L_0271734a: /* 2e17 */
    r[7] = r[1];
L_0271734c: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_0271734e: /* 1d6e */
    hss_push(c, 0x02717356u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02717356;
L_02717354: /* 6c48 */
    r[8] = 0x00000004u;
L_02717356: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_02717358: /* 1c40 */
    hss_push(c, 0x0271735eu);
    hss_0271addc(c, 0x0271addcu);
L_0271735e: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_02717360: /* 1d3c */
    hss_push(c, 0x02717368u);
    r[3] = (int)(short)r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02717368;
L_02717366: /* a943 */
    r[3] = (int)(short)r[4];
L_02717368: /* 5026 */
    r[6] = hss_load32(c->sp + 0x00000008u);
L_0271736a: /* 1d37 */
    hss_push(c, 0x02717372u);
    r[2] = (int)(short)r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02717372;
L_02717370: /* a942 */
    r[2] = (int)(short)r[4];
L_02717372: /* 5036 */
    r[6] = hss_load32(c->sp + 0x0000000cu);
L_02717374: /* 1d32 */
    hss_push(c, 0x0271737cu);
    r[0] = (unsigned short)r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_0271737c;
L_0271737a: /* ad40 */
    r[0] = (unsigned short)r[4];
L_0271737c: /* 2e36 */
    r[6] = r[3];
L_0271737e: /* 2e27 */
    r[7] = r[2];
L_02717380: /* 2e08 */
    r[8] = r[0];
L_02717382: /* 1df5 */
    hss_push(c, 0x0271738au);
    r[9] = (unsigned short)r[4]; /* delay slot */
    hss_GamCreateBoss(c, 0x02714370u);
    goto L_0271738a;
L_02717388: /* ad49 */
    r[9] = (unsigned short)r[4];
L_0271738a: /* 1d95 */
    hss_push(c, 0x02717392u);
    r[6] = (int)(short)r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02717392;
L_02717390: /* a946 */
    r[6] = (int)(short)r[4];
L_02717392: /* 5c44 */
    hss_store32(c->sp + 0x00000010u, r[4]);
L_02717394: /* 2e16 */
    r[6] = r[1];
L_02717396: /* a417 */
    r[7] = c->sp;
L_02717398: /* 6107 */
    r[7] = hss_add(c, r[7], 0x00000010u);
L_0271739a: /* 1d48 */
    hss_push(c, 0x027173a2u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_027173a2;
L_027173a0: /* 6c48 */
    r[8] = 0x00000004u;
L_027173a2: /* 6c44 */
    r[4] = 0x00000004u;
L_027173a4: /* 8005 */
    c->sp += 20;
L_027173a6: /* 0243 */
    hss_popn(c, 3);
L_027173a8: /* 0640 */
    c->sp += 4;
    return;
    hss_createenemy(c, 0x027173aau); return;
}

/* C33 0x027173aa: createenemy. ABI state preserved. */
void hss_createenemy(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027173aau: goto L_027173aa;
    default: hss_fault(entry); return;
    }
L_027173aa: /* 6c04 */
    r[4] = 0x00000000u;
L_027173ac: /* 0640 */
    c->sp += 4;
    return;
    hss_createobj(c, 0x027173aeu); return;
}

/* C33 0x027173ae: createobj. ABI state preserved. */
void hss_createobj(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027173aeu: goto L_027173ae;
    default: hss_fault(entry); return;
    }
L_027173ae: /* 0203 */
    hss_pushn(c, 3);
L_027173b0: /* 8409 */
    c->sp -= 36;
L_027173b2: /* 2e60 */
    r[0] = r[6];
L_027173b4: /* a416 */
    r[6] = c->sp;
L_027173b6: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_027173b8: /* 2e07 */
    r[7] = r[0];
L_027173ba: /* 6547 */
    r[7] = hss_sub(c, r[7], 0x00000014u);
L_027173bc: /* 1d37 */
    hss_push(c, 0x027173c4u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_027173c4;
L_027173c2: /* 6c48 */
    r[8] = 0x00000004u;
L_027173c4: /* a416 */
    r[6] = c->sp;
L_027173c6: /* 60c6 */
    r[6] = hss_add(c, r[6], 0x0000000cu);
L_027173c8: /* 2e07 */
    r[7] = r[0];
L_027173ca: /* 6507 */
    r[7] = hss_sub(c, r[7], 0x00000010u);
L_027173cc: /* 1d2f */
    hss_push(c, 0x027173d4u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_027173d4;
L_027173d2: /* 6c48 */
    r[8] = 0x00000004u;
L_027173d4: /* a416 */
    r[6] = c->sp;
L_027173d6: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_027173d8: /* 2e07 */
    r[7] = r[0];
L_027173da: /* 64c7 */
    r[7] = hss_sub(c, r[7], 0x0000000cu);
L_027173dc: /* 1d27 */
    hss_push(c, 0x027173e4u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_027173e4;
L_027173e2: /* 6c48 */
    r[8] = 0x00000004u;
L_027173e4: /* a416 */
    r[6] = c->sp;
L_027173e6: /* 6146 */
    r[6] = hss_add(c, r[6], 0x00000014u);
L_027173e8: /* 2e07 */
    r[7] = r[0];
L_027173ea: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_027173ec: /* 1d1f */
    hss_push(c, 0x027173f4u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_027173f4;
L_027173f2: /* 6c48 */
    r[8] = 0x00000004u;
L_027173f4: /* a416 */
    r[6] = c->sp;
L_027173f6: /* 6186 */
    r[6] = hss_add(c, r[6], 0x00000018u);
L_027173f8: /* 2e07 */
    r[7] = r[0];
L_027173fa: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_027173fc: /* 1d17 */
    hss_push(c, 0x02717404u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02717404;
L_02717402: /* 6c48 */
    r[8] = 0x00000004u;
L_02717404: /* 5026 */
    r[6] = hss_load32(c->sp + 0x00000008u);
L_02717406: /* 1ce9 */
    hss_push(c, 0x0271740cu);
    hss_0271addc(c, 0x0271addcu);
L_0271740c: /* a944 */
    r[4] = (int)(short)r[4];
L_0271740e: /* 5c84 */
    hss_store32(c->sp + 0x00000020u, r[4]);
L_02717410: /* 5036 */
    r[6] = hss_load32(c->sp + 0x0000000cu);
L_02717412: /* 1ce3 */
    hss_push(c, 0x02717418u);
    hss_0271addc(c, 0x0271addcu);
L_02717418: /* 5046 */
    r[6] = hss_load32(c->sp + 0x00000010u);
L_0271741a: /* 1ddf */
    hss_push(c, 0x02717422u);
    r[3] = (int)(short)r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02717422;
L_02717420: /* a943 */
    r[3] = (int)(short)r[4];
L_02717422: /* 5056 */
    r[6] = hss_load32(c->sp + 0x00000014u);
L_02717424: /* 1dda */
    hss_push(c, 0x0271742cu);
    r[2] = (unsigned short)r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_0271742c;
L_0271742a: /* ad42 */
    r[2] = (unsigned short)r[4];
L_0271742c: /* a541 */
    r[1] = (unsigned char)r[4];
L_0271742e: /* 6fb4 */
    r[4] = 0xfffffffbu;
L_02717430: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02717432: /* 5066 */
    r[6] = hss_load32(c->sp + 0x00000018u);
L_02717434: /* 1cd2 */
    hss_push(c, 0x0271743au);
    hss_0271addc(c, 0x0271addcu);
L_0271743a: /* ad44 */
    r[4] = (unsigned short)r[4];
L_0271743c: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_0271743e: /* 5086 */
    r[6] = hss_load32(c->sp + 0x00000020u);
L_02717440: /* 2e37 */
    r[7] = r[3];
L_02717442: /* 2e28 */
    r[8] = r[2];
L_02717444: /* 1d9f */
    hss_push(c, 0x0271744cu);
    r[9] = r[1]; /* delay slot */
    hss_GamCreateAObj(c, 0x02714186u);
    goto L_0271744c;
L_0271744a: /* 2e19 */
    r[9] = r[1];
L_0271744c: /* 1d34 */
    hss_push(c, 0x02717454u);
    r[6] = (int)(short)r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02717454;
L_02717452: /* a946 */
    r[6] = (int)(short)r[4];
L_02717454: /* 5c74 */
    hss_store32(c->sp + 0x0000001cu, r[4]);
L_02717456: /* 2e06 */
    r[6] = r[0];
L_02717458: /* a417 */
    r[7] = c->sp;
L_0271745a: /* 61c7 */
    r[7] = hss_add(c, r[7], 0x0000001cu);
L_0271745c: /* 1de7 */
    hss_push(c, 0x02717464u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02717464;
L_02717462: /* 6c48 */
    r[8] = 0x00000004u;
L_02717464: /* 6c54 */
    r[4] = 0x00000005u;
L_02717466: /* 8009 */
    c->sp += 36;
L_02717468: /* 0243 */
    hss_popn(c, 3);
L_0271746a: /* 0640 */
    c->sp += 4;
    return;
    hss_loadmap(c, 0x0271746cu); return;
}

/* C33 0x0271746c: loadmap. ABI state preserved. */
void hss_loadmap(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0271746cu: goto L_0271746c;
    default: hss_fault(entry); return;
    }
L_0271746c: /* 0200 */
    hss_pushn(c, 0);
L_0271746e: /* 8403 */
    c->sp -= 12;
L_02717470: /* 2e60 */
    r[0] = r[6];
L_02717472: /* a416 */
    r[6] = c->sp;
L_02717474: /* 2e07 */
    r[7] = r[0];
L_02717476: /* 64c7 */
    r[7] = hss_sub(c, r[7], 0x0000000cu);
L_02717478: /* 1dd9 */
    hss_push(c, 0x02717480u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02717480;
L_0271747e: /* 6c48 */
    r[8] = 0x00000004u;
L_02717480: /* a416 */
    r[6] = c->sp;
L_02717482: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_02717484: /* 2e07 */
    r[7] = r[0];
L_02717486: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_02717488: /* 1dd1 */
    hss_push(c, 0x02717490u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02717490;
L_0271748e: /* 6c48 */
    r[8] = 0x00000004u;
L_02717490: /* a416 */
    r[6] = c->sp;
L_02717492: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_02717494: /* 2e07 */
    r[7] = r[0];
L_02717496: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_02717498: /* 1dc9 */
    hss_push(c, 0x027174a0u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_027174a0;
L_0271749e: /* 6c48 */
    r[8] = 0x00000004u;
L_027174a0: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_027174a2: /* 1c9b */
    hss_push(c, 0x027174a8u);
    hss_0271addc(c, 0x0271addcu);
L_027174a8: /* 38f4 */
    hss_store16(r[15] + 0x0271cc70u, r[4]);
L_027174ae: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_027174b0: /* 1c94 */
    hss_push(c, 0x027174b6u);
    hss_0271addc(c, 0x0271addcu);
L_027174b6: /* 38f4 */
    hss_store16(r[15] + 0x0271cd60u, r[4]);
L_027174bc: /* 5026 */
    r[6] = hss_load32(c->sp + 0x00000008u);
L_027174be: /* 1c8d */
    hss_push(c, 0x027174c4u);
    hss_0271addc(c, 0x0271addcu);
L_027174c4: /* 38f4 */
    hss_store16(r[15] + 0x0271cd62u, r[4]);
L_027174ca: /* 6c34 */
    r[4] = 0x00000003u;
L_027174cc: /* 8003 */
    c->sp += 12;
L_027174ce: /* 0240 */
    hss_popn(c, 0);
L_027174d0: /* 0640 */
    c->sp += 4;
    return;
    hss_showscene(c, 0x027174d2u); return;
}

/* C33 0x027174d2: showscene. ABI state preserved. */
void hss_showscene(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027174d2u: goto L_027174d2;
    default: hss_fault(entry); return;
    }
L_027174d2: /* 6c04 */
    r[4] = 0x00000000u;
L_027174d4: /* 0640 */
    c->sp += 4;
    return;
    hss_getkeytimer(c, 0x027174d6u); return;
}

/* C33 0x027174d6: getkeytimer. ABI state preserved. */
void hss_getkeytimer(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027174d6u: goto L_027174d6;
    default: hss_fault(entry); return;
    }
L_027174d6: /* 0200 */
    hss_pushn(c, 0);
L_027174d8: /* 8404 */
    c->sp -= 16;
L_027174da: /* 2e60 */
    r[0] = r[6];
L_027174dc: /* a416 */
    r[6] = c->sp;
L_027174de: /* 1c6d */
    hss_push(c, 0x027174e4u);
    hss_027003bc(c, 0x027003bcu);
L_027174e4: /* 5004 */
    r[4] = hss_load32(c->sp + 0x00000000u);
L_027174e6: /* 6844 */
    hss_sub(c, r[4], 0x00000144u);
L_027174ea: /* 1a05 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_027174f4; }
L_027174ec: /* 6c04 */
    r[4] = 0xbf800000u;
L_027174f2: /* 1e05 */
    goto L_027174fc;
L_027174f4: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_027174f6: /* 1cdf */
    hss_push(c, 0x027174fcu);
    hss_0271aeb8(c, 0x0271aeb8u);
L_027174fc: /* 5c34 */
    hss_store32(c->sp + 0x0000000cu, r[4]);
L_027174fe: /* 2e06 */
    r[6] = r[0];
L_02717500: /* a417 */
    r[7] = c->sp;
L_02717502: /* 60c7 */
    r[7] = hss_add(c, r[7], 0x0000000cu);
L_02717504: /* 1d93 */
    hss_push(c, 0x0271750cu);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_0271750c;
L_0271750a: /* 6c48 */
    r[8] = 0x00000004u;
L_0271750c: /* 6c04 */
    r[4] = 0x00000000u;
L_0271750e: /* 8004 */
    c->sp += 16;
L_02717510: /* 0240 */
    hss_popn(c, 0);
L_02717512: /* 0640 */
    c->sp += 4;
    return;
    hss_getplayerparam(c, 0x02717514u); return;
}

/* C33 0x02717514: getplayerparam. ABI state preserved. */
void hss_getplayerparam(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02717514u: goto L_02717514;
    default: hss_fault(entry); return;
    }
L_02717514: /* 8401 */
    c->sp -= 4;
L_02717516: /* a417 */
    r[7] = c->sp;
L_02717518: /* 1d89 */
    hss_push(c, 0x02717520u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02717520;
L_0271751e: /* 6c48 */
    r[8] = 0x00000004u;
L_02717520: /* 6c04 */
    r[4] = 0x00000000u;
L_02717522: /* 8001 */
    c->sp += 4;
L_02717524: /* 0640 */
    c->sp += 4;
    return;
    hss_createnpc(c, 0x02717526u); return;
}

/* C33 0x02717526: createnpc. ABI state preserved. */
void hss_createnpc(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02717526u: goto L_02717526;
    default: hss_fault(entry); return;
    }
L_02717526: /* 0203 */
    hss_pushn(c, 3);
L_02717528: /* 8405 */
    c->sp -= 20;
L_0271752a: /* 2e61 */
    r[1] = r[6];
L_0271752c: /* a416 */
    r[6] = c->sp;
L_0271752e: /* 2e17 */
    r[7] = r[1];
L_02717530: /* 6507 */
    r[7] = hss_sub(c, r[7], 0x00000010u);
L_02717532: /* 1d7c */
    hss_push(c, 0x0271753au);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_0271753a;
L_02717538: /* 6c48 */
    r[8] = 0x00000004u;
L_0271753a: /* a416 */
    r[6] = c->sp;
L_0271753c: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_0271753e: /* 2e17 */
    r[7] = r[1];
L_02717540: /* 64c7 */
    r[7] = hss_sub(c, r[7], 0x0000000cu);
L_02717542: /* 1d74 */
    hss_push(c, 0x0271754au);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_0271754a;
L_02717548: /* 6c48 */
    r[8] = 0x00000004u;
L_0271754a: /* a416 */
    r[6] = c->sp;
L_0271754c: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_0271754e: /* 2e17 */
    r[7] = r[1];
L_02717550: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_02717552: /* 1d6c */
    hss_push(c, 0x0271755au);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_0271755a;
L_02717558: /* 6c48 */
    r[8] = 0x00000004u;
L_0271755a: /* a416 */
    r[6] = c->sp;
L_0271755c: /* 60c6 */
    r[6] = hss_add(c, r[6], 0x0000000cu);
L_0271755e: /* 2e17 */
    r[7] = r[1];
L_02717560: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_02717562: /* 1d64 */
    hss_push(c, 0x0271756au);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_0271756a;
L_02717568: /* 6c48 */
    r[8] = 0x00000004u;
L_0271756a: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_0271756c: /* 1c36 */
    hss_push(c, 0x02717572u);
    hss_0271addc(c, 0x0271addcu);
L_02717572: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_02717574: /* 1d32 */
    hss_push(c, 0x0271757cu);
    r[3] = (int)(short)r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_0271757c;
L_0271757a: /* a943 */
    r[3] = (int)(short)r[4];
L_0271757c: /* 5026 */
    r[6] = hss_load32(c->sp + 0x00000008u);
L_0271757e: /* 1d2d */
    hss_push(c, 0x02717586u);
    r[2] = (int)(short)r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02717586;
L_02717584: /* a942 */
    r[2] = (int)(short)r[4];
L_02717586: /* 5036 */
    r[6] = hss_load32(c->sp + 0x0000000cu);
L_02717588: /* 1d28 */
    hss_push(c, 0x02717590u);
    r[0] = (unsigned short)r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02717590;
L_0271758e: /* ad40 */
    r[0] = (unsigned short)r[4];
L_02717590: /* 2e36 */
    r[6] = r[3];
L_02717592: /* 2e27 */
    r[7] = r[2];
L_02717594: /* 2e08 */
    r[8] = r[0];
L_02717596: /* 1d9f */
    hss_push(c, 0x0271759eu);
    r[9] = (unsigned short)r[4]; /* delay slot */
    hss_GamCreateNpc(c, 0x027142d8u);
    goto L_0271759e;
L_0271759c: /* ad49 */
    r[9] = (unsigned short)r[4];
L_0271759e: /* 1d8b */
    hss_push(c, 0x027175a6u);
    r[6] = (int)(short)r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_027175a6;
L_027175a4: /* a946 */
    r[6] = (int)(short)r[4];
L_027175a6: /* 5c44 */
    hss_store32(c->sp + 0x00000010u, r[4]);
L_027175a8: /* 2e16 */
    r[6] = r[1];
L_027175aa: /* a417 */
    r[7] = c->sp;
L_027175ac: /* 6107 */
    r[7] = hss_add(c, r[7], 0x00000010u);
L_027175ae: /* 1d3e */
    hss_push(c, 0x027175b6u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_027175b6;
L_027175b4: /* 6c48 */
    r[8] = 0x00000004u;
L_027175b6: /* 6c44 */
    r[4] = 0x00000004u;
L_027175b8: /* 8005 */
    c->sp += 20;
L_027175ba: /* 0243 */
    hss_popn(c, 3);
L_027175bc: /* 0640 */
    c->sp += 4;
    return;
    hss_setenemys(c, 0x027175beu); return;
}

/* C33 0x027175be: setenemys. ABI state preserved. */
void hss_setenemys(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027175beu: goto L_027175be;
    default: hss_fault(entry); return;
    }
L_027175be: /* 0203 */
    hss_pushn(c, 3);
L_027175c0: /* 840a */
    c->sp -= 40;
L_027175c2: /* 2e63 */
    r[3] = r[6];
L_027175c4: /* 6c02 */
    r[2] = 0x00000000u;
L_027175c6: /* 2e24 */
    r[4] = r[2];
L_027175c8: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_027175ca: /* a411 */
    r[1] = c->sp;
L_027175cc: /* 2241 */
    r[1] = hss_add(c, r[1], r[4]);
L_027175ce: /* 6684 */
    r[4] = hss_sub(c, r[4], 0x00000028u);
L_027175d0: /* 2e16 */
    r[6] = r[1];
L_027175d2: /* 2e37 */
    r[7] = r[3];
L_027175d4: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_027175d6: /* 1d2a */
    hss_push(c, 0x027175deu);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_027175de;
L_027175dc: /* 6c48 */
    r[8] = 0x00000004u;
L_027175de: /* 2e20 */
    r[0] = r[2];
L_027175e0: /* 8c10 */
    r[0] = r[0] << 1; hss_nz(c, r[0]);
L_027175e2: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271ccc4u);
L_027175e8: /* 3016 */
    r[6] = hss_load32(r[1] + 0x00000000u);
L_027175ea: /* 1df7 */
    hss_push(c, 0x027175f2u);
    r[0] = hss_add(c, r[0], r[4]); /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_027175f2;
L_027175f0: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_027175f2: /* 3804 */
    hss_store16(r[0] + 0x00000000u, r[4]);
L_027175f4: /* 2e24 */
    r[4] = r[2];
L_027175f6: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_027175f8: /* a542 */
    r[2] = (unsigned char)r[4];
L_027175fa: /* 6892 */
    hss_sub(c, r[2], 0x00000009u);
L_027175fc: /* 17e6 */
    condition = hss_condition(c, 11);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_027175c8; }
    goto L_02717600;
L_027175fe: /* 2e24 */
    r[4] = r[2];
L_02717600: /* 6ca4 */
    r[4] = 0x0000000au;
L_02717602: /* 800a */
    c->sp += 40;
L_02717604: /* 0243 */
    hss_popn(c, 3);
L_02717606: /* 0640 */
    c->sp += 4;
    return;
    hss_saystring(c, 0x02717608u); return;
}

/* C33 0x02717608: saystring. ABI state preserved. */
void hss_saystring(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02717608u: goto L_02717608;
    default: hss_fault(entry); return;
    }
L_02717608: /* 0200 */
    hss_pushn(c, 0);
L_0271760a: /* 8402 */
    c->sp -= 8;
L_0271760c: /* 2e60 */
    r[0] = r[6];
L_0271760e: /* a416 */
    r[6] = c->sp;
L_02717610: /* 2e07 */
    r[7] = r[0];
L_02717612: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_02717614: /* 1d0b */
    hss_push(c, 0x0271761cu);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_0271761c;
L_0271761a: /* 6c48 */
    r[8] = 0x00000004u;
L_0271761c: /* a416 */
    r[6] = c->sp;
L_0271761e: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_02717620: /* 2e07 */
    r[7] = r[0];
L_02717622: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_02717624: /* 1d03 */
    hss_push(c, 0x0271762cu);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_0271762c;
L_0271762a: /* 6c48 */
    r[8] = 0x00000004u;
L_0271762c: /* 1cf5 */
    hss_push(c, 0x02717632u);
    hss_GetRunData(c, 0x0270921au);
L_02717632: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_02717634: /* 1dd2 */
    hss_push(c, 0x0271763cu);
    r[0] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_0271763c;
L_0271763a: /* 2e40 */
    r[0] = r[4];
L_0271763c: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_0271763e: /* 1dcd */
    hss_push(c, 0x02717646u);
    r[0] = hss_add(c, r[0], r[4]); /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02717646;
L_02717644: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_02717646: /* a946 */
    r[6] = (int)(short)r[4];
L_02717648: /* 1d2e */
    hss_push(c, 0x02717650u);
    r[7] = r[0]; /* delay slot */
    hss_GamSayStringSub(c, 0x027022a8u);
    goto L_02717650;
L_0271764e: /* 2e07 */
    r[7] = r[0];
L_02717650: /* 6c24 */
    r[4] = 0x00000002u;
L_02717652: /* 8002 */
    c->sp += 8;
L_02717654: /* 0240 */
    hss_popn(c, 0);
L_02717656: /* 0640 */
    c->sp += 4;
    return;
    hss_setexternval(c, 0x02717658u); return;
}

/* C33 0x02717658: setexternval. ABI state preserved. */
void hss_setexternval(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02717658u: goto L_02717658;
    default: hss_fault(entry); return;
    }
L_02717658: /* 0200 */
    hss_pushn(c, 0);
L_0271765a: /* 8402 */
    c->sp -= 8;
L_0271765c: /* 2e60 */
    r[0] = r[6];
L_0271765e: /* a416 */
    r[6] = c->sp;
L_02717660: /* 2e07 */
    r[7] = r[0];
L_02717662: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_02717664: /* 1de3 */
    hss_push(c, 0x0271766cu);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_0271766c;
L_0271766a: /* 6c48 */
    r[8] = 0x00000004u;
L_0271766c: /* a416 */
    r[6] = c->sp;
L_0271766e: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_02717670: /* 2e07 */
    r[7] = r[0];
L_02717672: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_02717674: /* 1ddb */
    hss_push(c, 0x0271767cu);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_0271767c;
L_0271767a: /* 6c48 */
    r[8] = 0x00000004u;
L_0271767c: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_0271767e: /* 1cad */
    hss_push(c, 0x02717684u);
    hss_0271addc(c, 0x0271addcu);
L_02717684: /* ad40 */
    r[0] = (unsigned short)r[4];
L_02717686: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd68u);
L_0271768c: /* 8c10 */
    r[0] = r[0] << 1; hss_nz(c, r[0]);
L_0271768e: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_02717690: /* 1da4 */
    hss_push(c, 0x02717698u);
    r[0] = hss_add(c, r[0], r[4]); /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02717698;
L_02717696: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_02717698: /* 3804 */
    hss_store16(r[0] + 0x00000000u, r[4]);
L_0271769a: /* 6c24 */
    r[4] = 0x00000002u;
L_0271769c: /* 8002 */
    c->sp += 8;
L_0271769e: /* 0240 */
    hss_popn(c, 0);
L_027176a0: /* 0640 */
    c->sp += 4;
    return;
    hss_getexternval(c, 0x027176a2u); return;
}

/* C33 0x027176a2: getexternval. ABI state preserved. */
void hss_getexternval(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027176a2u: goto L_027176a2;
    default: hss_fault(entry); return;
    }
L_027176a2: /* 0201 */
    hss_pushn(c, 1);
L_027176a4: /* 8402 */
    c->sp -= 8;
L_027176a6: /* 2e61 */
    r[1] = r[6];
L_027176a8: /* a416 */
    r[6] = c->sp;
L_027176aa: /* 2e17 */
    r[7] = r[1];
L_027176ac: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_027176ae: /* 1dbe */
    hss_push(c, 0x027176b6u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_027176b6;
L_027176b4: /* 6c48 */
    r[8] = 0x00000004u;
L_027176b6: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_027176b8: /* 1c90 */
    hss_push(c, 0x027176beu);
    hss_0271addc(c, 0x0271addcu);
L_027176be: /* ad40 */
    r[0] = (unsigned short)r[4];
L_027176c0: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd68u);
L_027176c6: /* 8c10 */
    r[0] = r[0] << 1; hss_nz(c, r[0]);
L_027176c8: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_027176ca: /* 2806 */
    r[6] = (int)(short)hss_load16(r[0] + 0x00000000u);
L_027176cc: /* 1cf4 */
    hss_push(c, 0x027176d2u);
    hss_0271aeb8(c, 0x0271aeb8u);
L_027176d2: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_027176d4: /* 2804 */
    r[4] = (int)(short)hss_load16(r[0] + 0x00000000u);
L_027176d6: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027176d8: /* 0b0b */
    condition = hss_condition(c, 5);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_027176ee; }
    goto L_027176dc;
L_027176da: /* 2e16 */
    r[6] = r[1];
L_027176dc: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_027176de: /* 6c07 */
    r[7] = 0x47800000u;
L_027176e4: /* 1cc3 */
    hss_push(c, 0x027176eau);
    hss_0271a66e(c, 0x0271a66eu);
L_027176ea: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_027176ec: /* 2e16 */
    r[6] = r[1];
L_027176ee: /* a417 */
    r[7] = c->sp;
L_027176f0: /* 6047 */
    r[7] = hss_add(c, r[7], 0x00000004u);
L_027176f2: /* 1d9c */
    hss_push(c, 0x027176fau);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_027176fa;
L_027176f8: /* 6c48 */
    r[8] = 0x00000004u;
L_027176fa: /* 6c14 */
    r[4] = 0x00000001u;
L_027176fc: /* 8002 */
    c->sp += 8;
L_027176fe: /* 0241 */
    hss_popn(c, 1);
L_02717700: /* 0640 */
    c->sp += 4;
    return;
    hss_setenemylevel(c, 0x02717702u); return;
}

/* C33 0x02717702: setenemylevel. ABI state preserved. */
void hss_setenemylevel(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02717702u: goto L_02717702;
    default: hss_fault(entry); return;
    }
L_02717702: /* 8401 */
    c->sp -= 4;
L_02717704: /* 2e67 */
    r[7] = r[6];
L_02717706: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_02717708: /* a416 */
    r[6] = c->sp;
L_0271770a: /* 1d90 */
    hss_push(c, 0x02717712u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02717712;
L_02717710: /* 6c48 */
    r[8] = 0x00000004u;
L_02717712: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_02717714: /* 1c62 */
    hss_push(c, 0x0271771au);
    hss_0271addc(c, 0x0271addcu);
L_0271771a: /* 34f4 */
    hss_store8(r[15] + 0x0271cabbu, r[4]);
L_02717720: /* 6c14 */
    r[4] = 0x00000001u;
L_02717722: /* 8001 */
    c->sp += 4;
L_02717724: /* 0640 */
    c->sp += 4;
    return;
    hss_setenemydrap(c, 0x02717726u); return;
}

/* C33 0x02717726: setenemydrap. ABI state preserved. */
void hss_setenemydrap(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02717726u: goto L_02717726;
    default: hss_fault(entry); return;
    }
L_02717726: /* 0201 */
    hss_pushn(c, 1);
L_02717728: /* 8405 */
    c->sp -= 20;
L_0271772a: /* 2e60 */
    r[0] = r[6];
L_0271772c: /* a416 */
    r[6] = c->sp;
L_0271772e: /* 2e07 */
    r[7] = r[0];
L_02717730: /* 6547 */
    r[7] = hss_sub(c, r[7], 0x00000014u);
L_02717732: /* 1d7c */
    hss_push(c, 0x0271773au);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_0271773a;
L_02717738: /* 6c48 */
    r[8] = 0x00000004u;
L_0271773a: /* a416 */
    r[6] = c->sp;
L_0271773c: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_0271773e: /* 2e07 */
    r[7] = r[0];
L_02717740: /* 6507 */
    r[7] = hss_sub(c, r[7], 0x00000010u);
L_02717742: /* 1d74 */
    hss_push(c, 0x0271774au);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_0271774a;
L_02717748: /* 6c48 */
    r[8] = 0x00000004u;
L_0271774a: /* a416 */
    r[6] = c->sp;
L_0271774c: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_0271774e: /* 2e07 */
    r[7] = r[0];
L_02717750: /* 64c7 */
    r[7] = hss_sub(c, r[7], 0x0000000cu);
L_02717752: /* 1d6c */
    hss_push(c, 0x0271775au);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_0271775a;
L_02717758: /* 6c48 */
    r[8] = 0x00000004u;
L_0271775a: /* a416 */
    r[6] = c->sp;
L_0271775c: /* 60c6 */
    r[6] = hss_add(c, r[6], 0x0000000cu);
L_0271775e: /* 2e07 */
    r[7] = r[0];
L_02717760: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_02717762: /* 1d64 */
    hss_push(c, 0x0271776au);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_0271776a;
L_02717768: /* 6c48 */
    r[8] = 0x00000004u;
L_0271776a: /* a416 */
    r[6] = c->sp;
L_0271776c: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0271776e: /* 2e07 */
    r[7] = r[0];
L_02717770: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_02717772: /* 1d5c */
    hss_push(c, 0x0271777au);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_0271777a;
L_02717778: /* 6c48 */
    r[8] = 0x00000004u;
L_0271777a: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_0271777c: /* 1c2e */
    hss_push(c, 0x02717782u);
    hss_0271addc(c, 0x0271addcu);
L_02717782: /* 2e40 */
    r[0] = r[4];
L_02717784: /* 8c30 */
    r[0] = r[0] << 3; hss_nz(c, r[0]);
L_02717786: /* 22f1 */
    r[1] = hss_add(c, r[15], 0x0271ccd8u);
L_0271778c: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_0271778e: /* 1d25 */
    hss_push(c, 0x02717796u);
    r[0] = hss_add(c, r[0], r[1]); /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02717796;
L_02717794: /* 2210 */
    r[0] = hss_add(c, r[0], r[1]);
L_02717796: /* 3804 */
    hss_store16(r[0] + 0x00000000u, r[4]);
L_02717798: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_0271779a: /* 1c1f */
    hss_push(c, 0x027177a0u);
    hss_0271addc(c, 0x0271addcu);
L_027177a0: /* 2e40 */
    r[0] = r[4];
L_027177a2: /* 8c30 */
    r[0] = r[0] << 3; hss_nz(c, r[0]);
L_027177a4: /* 2e14 */
    r[4] = r[1];
L_027177a6: /* 6024 */
    r[4] = hss_add(c, r[4], 0x00000002u);
L_027177a8: /* 5026 */
    r[6] = hss_load32(c->sp + 0x00000008u);
L_027177aa: /* 1d17 */
    hss_push(c, 0x027177b2u);
    r[0] = hss_add(c, r[0], r[4]); /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_027177b2;
L_027177b0: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_027177b2: /* 3804 */
    hss_store16(r[0] + 0x00000000u, r[4]);
L_027177b4: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_027177b6: /* 1c11 */
    hss_push(c, 0x027177bcu);
    hss_0271addc(c, 0x0271addcu);
L_027177bc: /* 2e40 */
    r[0] = r[4];
L_027177be: /* 8c30 */
    r[0] = r[0] << 3; hss_nz(c, r[0]);
L_027177c0: /* 2e14 */
    r[4] = r[1];
L_027177c2: /* 6044 */
    r[4] = hss_add(c, r[4], 0x00000004u);
L_027177c4: /* 5036 */
    r[6] = hss_load32(c->sp + 0x0000000cu);
L_027177c6: /* 1d09 */
    hss_push(c, 0x027177ceu);
    r[0] = hss_add(c, r[0], r[4]); /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_027177ce;
L_027177cc: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_027177ce: /* 3804 */
    hss_store16(r[0] + 0x00000000u, r[4]);
L_027177d0: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_027177d2: /* 1d03 */
    hss_push(c, 0x027177dau);
    r[1] = hss_add(c, r[1], 0x00000006u); /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_027177da;
L_027177d8: /* 6061 */
    r[1] = hss_add(c, r[1], 0x00000006u);
L_027177da: /* 2e40 */
    r[0] = r[4];
L_027177dc: /* 8c30 */
    r[0] = r[0] << 3; hss_nz(c, r[0]);
L_027177de: /* 5046 */
    r[6] = hss_load32(c->sp + 0x00000010u);
L_027177e0: /* 1dfc */
    hss_push(c, 0x027177e8u);
    r[0] = hss_add(c, r[0], r[1]); /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_027177e8;
L_027177e6: /* 2210 */
    r[0] = hss_add(c, r[0], r[1]);
L_027177e8: /* 3804 */
    hss_store16(r[0] + 0x00000000u, r[4]);
L_027177ea: /* 6c54 */
    r[4] = 0x00000005u;
L_027177ec: /* 8005 */
    c->sp += 20;
L_027177ee: /* 0241 */
    hss_popn(c, 1);
L_027177f0: /* 0640 */
    c->sp += 4;
    return;
    hss_getaddrU8(c, 0x027177f2u); return;
}

/* C33 0x027177f2: getaddrU8. ABI state preserved. */
void hss_getaddrU8(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027177f2u: goto L_027177f2;
    default: hss_fault(entry); return;
    }
L_027177f2: /* 0201 */
    hss_pushn(c, 1);
L_027177f4: /* 8402 */
    c->sp -= 8;
L_027177f6: /* 2e61 */
    r[1] = r[6];
L_027177f8: /* a416 */
    r[6] = c->sp;
L_027177fa: /* 2e17 */
    r[7] = r[1];
L_027177fc: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_027177fe: /* 1d16 */
    hss_push(c, 0x02717806u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02717806;
L_02717804: /* 6c48 */
    r[8] = 0x00000004u;
L_02717806: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_02717808: /* 1ce8 */
    hss_push(c, 0x0271780eu);
    hss_0271addc(c, 0x0271addcu);
L_0271780e: /* 2e40 */
    r[0] = r[4];
L_02717810: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271cab8u);
L_02717816: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_02717818: /* 2006 */
    r[6] = (int)(signed char)hss_load8(r[0] + 0x00000000u);
L_0271781a: /* 1c4d */
    hss_push(c, 0x02717820u);
    hss_0271aeb8(c, 0x0271aeb8u);
L_02717820: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_02717822: /* 2004 */
    r[4] = (int)(signed char)hss_load8(r[0] + 0x00000000u);
L_02717824: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02717826: /* 0b0b */
    condition = hss_condition(c, 5);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_0271783c; }
    goto L_0271782a;
L_02717828: /* 2e16 */
    r[6] = r[1];
L_0271782a: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_0271782c: /* 6c07 */
    r[7] = 0x43800000u;
L_02717832: /* 1c1c */
    hss_push(c, 0x02717838u);
    hss_0271a66e(c, 0x0271a66eu);
L_02717838: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_0271783a: /* 2e16 */
    r[6] = r[1];
L_0271783c: /* a417 */
    r[7] = c->sp;
L_0271783e: /* 6047 */
    r[7] = hss_add(c, r[7], 0x00000004u);
L_02717840: /* 1df5 */
    hss_push(c, 0x02717848u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02717848;
L_02717846: /* 6c48 */
    r[8] = 0x00000004u;
L_02717848: /* 6c14 */
    r[4] = 0x00000001u;
L_0271784a: /* 8002 */
    c->sp += 8;
L_0271784c: /* 0241 */
    hss_popn(c, 1);
L_0271784e: /* 0640 */
    c->sp += 4;
    return;
    hss_getaddrU16(c, 0x02717850u); return;
}

/* C33 0x02717850: getaddrU16. ABI state preserved. */
void hss_getaddrU16(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02717850u: goto L_02717850;
    default: hss_fault(entry); return;
    }
L_02717850: /* 0201 */
    hss_pushn(c, 1);
L_02717852: /* 8402 */
    c->sp -= 8;
L_02717854: /* 2e61 */
    r[1] = r[6];
L_02717856: /* a416 */
    r[6] = c->sp;
L_02717858: /* 2e17 */
    r[7] = r[1];
L_0271785a: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_0271785c: /* 1de7 */
    hss_push(c, 0x02717864u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02717864;
L_02717862: /* 6c48 */
    r[8] = 0x00000004u;
L_02717864: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_02717866: /* 1cb9 */
    hss_push(c, 0x0271786cu);
    hss_0271addc(c, 0x0271addcu);
L_0271786c: /* 2e40 */
    r[0] = r[4];
L_0271786e: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271cab8u);
L_02717874: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_02717876: /* 2806 */
    r[6] = (int)(short)hss_load16(r[0] + 0x00000000u);
L_02717878: /* 1c1e */
    hss_push(c, 0x0271787eu);
    hss_0271aeb8(c, 0x0271aeb8u);
L_0271787e: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_02717880: /* 2804 */
    r[4] = (int)(short)hss_load16(r[0] + 0x00000000u);
L_02717882: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02717884: /* 0b0b */
    condition = hss_condition(c, 5);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_0271789a; }
    goto L_02717888;
L_02717886: /* 2e16 */
    r[6] = r[1];
L_02717888: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_0271788a: /* 6c07 */
    r[7] = 0x47800000u;
L_02717890: /* 1ced */
    hss_push(c, 0x02717896u);
    hss_0271a66e(c, 0x0271a66eu);
L_02717896: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_02717898: /* 2e16 */
    r[6] = r[1];
L_0271789a: /* a417 */
    r[7] = c->sp;
L_0271789c: /* 6047 */
    r[7] = hss_add(c, r[7], 0x00000004u);
L_0271789e: /* 1dc6 */
    hss_push(c, 0x027178a6u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_027178a6;
L_027178a4: /* 6c48 */
    r[8] = 0x00000004u;
L_027178a6: /* 6c14 */
    r[4] = 0x00000001u;
L_027178a8: /* 8002 */
    c->sp += 8;
L_027178aa: /* 0241 */
    hss_popn(c, 1);
L_027178ac: /* 0640 */
    c->sp += 4;
    return;
    hss_getaddrS16(c, 0x027178aeu); return;
}

/* C33 0x027178ae: getaddrS16. ABI state preserved. */
void hss_getaddrS16(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027178aeu: goto L_027178ae;
    default: hss_fault(entry); return;
    }
L_027178ae: /* 0200 */
    hss_pushn(c, 0);
L_027178b0: /* 8402 */
    c->sp -= 8;
L_027178b2: /* 2e60 */
    r[0] = r[6];
L_027178b4: /* a416 */
    r[6] = c->sp;
L_027178b6: /* 2e07 */
    r[7] = r[0];
L_027178b8: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_027178ba: /* 1db8 */
    hss_push(c, 0x027178c2u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_027178c2;
L_027178c0: /* 6c48 */
    r[8] = 0x00000004u;
L_027178c2: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_027178c4: /* 1c8a */
    hss_push(c, 0x027178cau);
    hss_0271addc(c, 0x0271addcu);
L_027178ca: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271cab8u);
L_027178d0: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027178d2: /* 2846 */
    r[6] = (int)(short)hss_load16(r[4] + 0x00000000u);
L_027178d4: /* 1cf0 */
    hss_push(c, 0x027178dau);
    hss_0271aeb8(c, 0x0271aeb8u);
L_027178da: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_027178dc: /* 2e06 */
    r[6] = r[0];
L_027178de: /* a417 */
    r[7] = c->sp;
L_027178e0: /* 6047 */
    r[7] = hss_add(c, r[7], 0x00000004u);
L_027178e2: /* 1da4 */
    hss_push(c, 0x027178eau);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_027178ea;
L_027178e8: /* 6c48 */
    r[8] = 0x00000004u;
L_027178ea: /* 6c14 */
    r[4] = 0x00000001u;
L_027178ec: /* 8002 */
    c->sp += 8;
L_027178ee: /* 0240 */
    hss_popn(c, 0);
L_027178f0: /* 0640 */
    c->sp += 4;
    return;
    hss_getaddrS32(c, 0x027178f2u); return;
}

/* C33 0x027178f2: getaddrS32. ABI state preserved. */
void hss_getaddrS32(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027178f2u: goto L_027178f2;
    default: hss_fault(entry); return;
    }
L_027178f2: /* 0200 */
    hss_pushn(c, 0);
L_027178f4: /* 8402 */
    c->sp -= 8;
L_027178f6: /* 2e60 */
    r[0] = r[6];
L_027178f8: /* a416 */
    r[6] = c->sp;
L_027178fa: /* 2e07 */
    r[7] = r[0];
L_027178fc: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_027178fe: /* 1d96 */
    hss_push(c, 0x02717906u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02717906;
L_02717904: /* 6c48 */
    r[8] = 0x00000004u;
L_02717906: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_02717908: /* 1c68 */
    hss_push(c, 0x0271790eu);
    hss_0271addc(c, 0x0271addcu);
L_0271790e: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271cab8u);
L_02717914: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02717916: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_02717918: /* 1cce */
    hss_push(c, 0x0271791eu);
    hss_0271aeb8(c, 0x0271aeb8u);
L_0271791e: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_02717920: /* 2e06 */
    r[6] = r[0];
L_02717922: /* a417 */
    r[7] = c->sp;
L_02717924: /* 6047 */
    r[7] = hss_add(c, r[7], 0x00000004u);
L_02717926: /* 1d82 */
    hss_push(c, 0x0271792eu);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_0271792e;
L_0271792c: /* 6c48 */
    r[8] = 0x00000004u;
L_0271792e: /* 6c14 */
    r[4] = 0x00000001u;
L_02717930: /* 8002 */
    c->sp += 8;
L_02717932: /* 0240 */
    hss_popn(c, 0);
L_02717934: /* 0640 */
    c->sp += 4;
    return;
    hss_getaddrfloat(c, 0x02717936u); return;
}

/* C33 0x02717936: getaddrfloat. ABI state preserved. */
void hss_getaddrfloat(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02717936u: goto L_02717936;
    default: hss_fault(entry); return;
    }
L_02717936: /* 0200 */
    hss_pushn(c, 0);
L_02717938: /* 8402 */
    c->sp -= 8;
L_0271793a: /* 2e60 */
    r[0] = r[6];
L_0271793c: /* a416 */
    r[6] = c->sp;
L_0271793e: /* 2e07 */
    r[7] = r[0];
L_02717940: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_02717942: /* 1d74 */
    hss_push(c, 0x0271794au);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_0271794a;
L_02717948: /* 6c48 */
    r[8] = 0x00000004u;
L_0271794a: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_0271794c: /* 1c46 */
    hss_push(c, 0x02717952u);
    hss_0271addc(c, 0x0271addcu);
L_02717952: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271cab8u);
L_02717958: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0271795a: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_0271795c: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_0271795e: /* 2e06 */
    r[6] = r[0];
L_02717960: /* a417 */
    r[7] = c->sp;
L_02717962: /* 6047 */
    r[7] = hss_add(c, r[7], 0x00000004u);
L_02717964: /* 1d63 */
    hss_push(c, 0x0271796cu);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_0271796c;
L_0271796a: /* 6c48 */
    r[8] = 0x00000004u;
L_0271796c: /* 6c14 */
    r[4] = 0x00000001u;
L_0271796e: /* 8002 */
    c->sp += 8;
L_02717970: /* 0240 */
    hss_popn(c, 0);
L_02717972: /* 0640 */
    c->sp += 4;
    return;
    hss_setaddrU8(c, 0x02717974u); return;
}

/* C33 0x02717974: setaddrU8. ABI state preserved. */
void hss_setaddrU8(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02717974u: goto L_02717974;
    default: hss_fault(entry); return;
    }
L_02717974: /* 0200 */
    hss_pushn(c, 0);
L_02717976: /* 8402 */
    c->sp -= 8;
L_02717978: /* 2e60 */
    r[0] = r[6];
L_0271797a: /* a416 */
    r[6] = c->sp;
L_0271797c: /* 2e07 */
    r[7] = r[0];
L_0271797e: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_02717980: /* 1d55 */
    hss_push(c, 0x02717988u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02717988;
L_02717986: /* 6c48 */
    r[8] = 0x00000004u;
L_02717988: /* a416 */
    r[6] = c->sp;
L_0271798a: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_0271798c: /* 2e07 */
    r[7] = r[0];
L_0271798e: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_02717990: /* 1d4d */
    hss_push(c, 0x02717998u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02717998;
L_02717996: /* 6c48 */
    r[8] = 0x00000004u;
L_02717998: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_0271799a: /* 1c1f */
    hss_push(c, 0x027179a0u);
    hss_0271addc(c, 0x0271addcu);
L_027179a0: /* 2e40 */
    r[0] = r[4];
L_027179a2: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271cab8u);
L_027179a8: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_027179aa: /* 1d17 */
    hss_push(c, 0x027179b2u);
    r[0] = hss_add(c, r[0], r[5]); /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_027179b2;
L_027179b0: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_027179b2: /* 3404 */
    hss_store8(r[0] + 0x00000000u, r[4]);
L_027179b4: /* 6c24 */
    r[4] = 0x00000002u;
L_027179b6: /* 8002 */
    c->sp += 8;
L_027179b8: /* 0240 */
    hss_popn(c, 0);
L_027179ba: /* 0640 */
    c->sp += 4;
    return;
    hss_setaddrU16(c, 0x027179bcu); return;
}

/* C33 0x027179bc: setaddrU16. ABI state preserved. */
void hss_setaddrU16(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027179bcu: goto L_027179bc;
    default: hss_fault(entry); return;
    }
L_027179bc: /* 0200 */
    hss_pushn(c, 0);
L_027179be: /* 8402 */
    c->sp -= 8;
L_027179c0: /* 2e60 */
    r[0] = r[6];
L_027179c2: /* a416 */
    r[6] = c->sp;
L_027179c4: /* 2e07 */
    r[7] = r[0];
L_027179c6: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_027179c8: /* 1d31 */
    hss_push(c, 0x027179d0u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_027179d0;
L_027179ce: /* 6c48 */
    r[8] = 0x00000004u;
L_027179d0: /* a416 */
    r[6] = c->sp;
L_027179d2: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_027179d4: /* 2e07 */
    r[7] = r[0];
L_027179d6: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_027179d8: /* 1d29 */
    hss_push(c, 0x027179e0u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_027179e0;
L_027179de: /* 6c48 */
    r[8] = 0x00000004u;
L_027179e0: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_027179e2: /* 1cfb */
    hss_push(c, 0x027179e8u);
    hss_0271addc(c, 0x0271addcu);
L_027179e8: /* 2e40 */
    r[0] = r[4];
L_027179ea: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271cab8u);
L_027179f0: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_027179f2: /* 1df3 */
    hss_push(c, 0x027179fau);
    r[0] = hss_add(c, r[0], r[5]); /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_027179fa;
L_027179f8: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_027179fa: /* 3804 */
    hss_store16(r[0] + 0x00000000u, r[4]);
L_027179fc: /* 6c24 */
    r[4] = 0x00000002u;
L_027179fe: /* 8002 */
    c->sp += 8;
L_02717a00: /* 0240 */
    hss_popn(c, 0);
L_02717a02: /* 0640 */
    c->sp += 4;
    return;
    hss_setaddrS16(c, 0x02717a04u); return;
}

/* C33 0x02717a04: setaddrS16. ABI state preserved. */
void hss_setaddrS16(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02717a04u: goto L_02717a04;
    default: hss_fault(entry); return;
    }
L_02717a04: /* 0200 */
    hss_pushn(c, 0);
L_02717a06: /* 8402 */
    c->sp -= 8;
L_02717a08: /* 2e60 */
    r[0] = r[6];
L_02717a0a: /* a416 */
    r[6] = c->sp;
L_02717a0c: /* 2e07 */
    r[7] = r[0];
L_02717a0e: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_02717a10: /* 1d0d */
    hss_push(c, 0x02717a18u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02717a18;
L_02717a16: /* 6c48 */
    r[8] = 0x00000004u;
L_02717a18: /* a416 */
    r[6] = c->sp;
L_02717a1a: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_02717a1c: /* 2e07 */
    r[7] = r[0];
L_02717a1e: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_02717a20: /* 1d05 */
    hss_push(c, 0x02717a28u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02717a28;
L_02717a26: /* 6c48 */
    r[8] = 0x00000004u;
L_02717a28: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_02717a2a: /* 1cd7 */
    hss_push(c, 0x02717a30u);
    hss_0271addc(c, 0x0271addcu);
L_02717a30: /* 2e40 */
    r[0] = r[4];
L_02717a32: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271cab8u);
L_02717a38: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_02717a3a: /* 1dcf */
    hss_push(c, 0x02717a42u);
    r[0] = hss_add(c, r[0], r[5]); /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02717a42;
L_02717a40: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_02717a42: /* 3804 */
    hss_store16(r[0] + 0x00000000u, r[4]);
L_02717a44: /* 6c24 */
    r[4] = 0x00000002u;
L_02717a46: /* 8002 */
    c->sp += 8;
L_02717a48: /* 0240 */
    hss_popn(c, 0);
L_02717a4a: /* 0640 */
    c->sp += 4;
    return;
    hss_setaddrS32(c, 0x02717a4cu); return;
}

/* C33 0x02717a4c: setaddrS32. ABI state preserved. */
void hss_setaddrS32(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02717a4cu: goto L_02717a4c;
    default: hss_fault(entry); return;
    }
L_02717a4c: /* 0200 */
    hss_pushn(c, 0);
L_02717a4e: /* 8402 */
    c->sp -= 8;
L_02717a50: /* 2e60 */
    r[0] = r[6];
L_02717a52: /* a416 */
    r[6] = c->sp;
L_02717a54: /* 2e07 */
    r[7] = r[0];
L_02717a56: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_02717a58: /* 1de9 */
    hss_push(c, 0x02717a60u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02717a60;
L_02717a5e: /* 6c48 */
    r[8] = 0x00000004u;
L_02717a60: /* a416 */
    r[6] = c->sp;
L_02717a62: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_02717a64: /* 2e07 */
    r[7] = r[0];
L_02717a66: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_02717a68: /* 1de1 */
    hss_push(c, 0x02717a70u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02717a70;
L_02717a6e: /* 6c48 */
    r[8] = 0x00000004u;
L_02717a70: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_02717a72: /* 1cb3 */
    hss_push(c, 0x02717a78u);
    hss_0271addc(c, 0x0271addcu);
L_02717a78: /* 2e40 */
    r[0] = r[4];
L_02717a7a: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271cab8u);
L_02717a80: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_02717a82: /* 1dab */
    hss_push(c, 0x02717a8au);
    r[0] = hss_add(c, r[0], r[5]); /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02717a8a;
L_02717a88: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_02717a8a: /* 3c04 */
    hss_store32(r[0] + 0x00000000u, r[4]);
L_02717a8c: /* 6c24 */
    r[4] = 0x00000002u;
L_02717a8e: /* 8002 */
    c->sp += 8;
L_02717a90: /* 0240 */
    hss_popn(c, 0);
L_02717a92: /* 0640 */
    c->sp += 4;
    return;
    hss_setaddrfloat(c, 0x02717a94u); return;
}

/* C33 0x02717a94: setaddrfloat. ABI state preserved. */
void hss_setaddrfloat(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02717a94u: goto L_02717a94;
    default: hss_fault(entry); return;
    }
L_02717a94: /* 0200 */
    hss_pushn(c, 0);
L_02717a96: /* 8402 */
    c->sp -= 8;
L_02717a98: /* 2e60 */
    r[0] = r[6];
L_02717a9a: /* a416 */
    r[6] = c->sp;
L_02717a9c: /* 2e07 */
    r[7] = r[0];
L_02717a9e: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_02717aa0: /* 1dc5 */
    hss_push(c, 0x02717aa8u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02717aa8;
L_02717aa6: /* 6c48 */
    r[8] = 0x00000004u;
L_02717aa8: /* a416 */
    r[6] = c->sp;
L_02717aaa: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_02717aac: /* 2e07 */
    r[7] = r[0];
L_02717aae: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_02717ab0: /* 1dbd */
    hss_push(c, 0x02717ab8u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02717ab8;
L_02717ab6: /* 6c48 */
    r[8] = 0x00000004u;
L_02717ab8: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_02717aba: /* 1c8f */
    hss_push(c, 0x02717ac0u);
    hss_0271addc(c, 0x0271addcu);
L_02717ac0: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271cab8u);
L_02717ac6: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02717ac8: /* 5015 */
    r[5] = hss_load32(c->sp + 0x00000004u);
L_02717aca: /* 3c45 */
    hss_store32(r[4] + 0x00000000u, r[5]);
L_02717acc: /* 6c24 */
    r[4] = 0x00000002u;
L_02717ace: /* 8002 */
    c->sp += 8;
L_02717ad0: /* 0240 */
    hss_popn(c, 0);
L_02717ad2: /* 0640 */
    c->sp += 4;
    return;
    hss_movieplay(c, 0x02717ad4u); return;
}

/* C33 0x02717ad4: movieplay. ABI state preserved. */
void hss_movieplay(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02717ad4u: goto L_02717ad4;
    default: hss_fault(entry); return;
    }
L_02717ad4: /* 0202 */
    hss_pushn(c, 2);
L_02717ad6: /* 8404 */
    c->sp -= 16;
L_02717ad8: /* 2e62 */
    r[2] = r[6];
L_02717ada: /* a416 */
    r[6] = c->sp;
L_02717adc: /* 2e27 */
    r[7] = r[2];
L_02717ade: /* 64c7 */
    r[7] = hss_sub(c, r[7], 0x0000000cu);
L_02717ae0: /* 1da5 */
    hss_push(c, 0x02717ae8u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02717ae8;
L_02717ae6: /* 6c48 */
    r[8] = 0x00000004u;
L_02717ae8: /* a416 */
    r[6] = c->sp;
L_02717aea: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_02717aec: /* 2e27 */
    r[7] = r[2];
L_02717aee: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_02717af0: /* 1d9d */
    hss_push(c, 0x02717af8u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02717af8;
L_02717af6: /* 6c48 */
    r[8] = 0x00000004u;
L_02717af8: /* a416 */
    r[6] = c->sp;
L_02717afa: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_02717afc: /* 2e27 */
    r[7] = r[2];
L_02717afe: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_02717b00: /* 1d95 */
    hss_push(c, 0x02717b08u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02717b08;
L_02717b06: /* 6c48 */
    r[8] = 0x00000004u;
L_02717b08: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_02717b0a: /* 1c67 */
    hss_push(c, 0x02717b10u);
    hss_0271addc(c, 0x0271addcu);
L_02717b10: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_02717b12: /* 1d63 */
    hss_push(c, 0x02717b1au);
    r[1] = (unsigned short)r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02717b1a;
L_02717b18: /* ad41 */
    r[1] = (unsigned short)r[4];
L_02717b1a: /* 5026 */
    r[6] = hss_load32(c->sp + 0x00000008u);
L_02717b1c: /* 1d5e */
    hss_push(c, 0x02717b24u);
    r[0] = (int)(short)r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02717b24;
L_02717b22: /* a940 */
    r[0] = (int)(short)r[4];
L_02717b24: /* 2e16 */
    r[6] = r[1];
L_02717b26: /* 2e07 */
    r[7] = r[0];
L_02717b28: /* a948 */
    r[8] = (int)(short)r[4];
L_02717b2a: /* 1d7a */
    hss_push(c, 0x02717b32u);
    r[9] = 0x00000000u; /* delay slot */
    hss_ShowMovieRes(c, 0x02715622u);
    goto L_02717b32;
L_02717b30: /* 6c09 */
    r[9] = 0x00000000u;
L_02717b32: /* a940 */
    r[0] = (int)(short)r[4];
L_02717b34: /* 1dc0 */
    hss_push(c, 0x02717b3cu);
    r[6] = r[0]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02717b3c;
L_02717b3a: /* 2e06 */
    r[6] = r[0];
L_02717b3c: /* 5c34 */
    hss_store32(c->sp + 0x0000000cu, r[4]);
L_02717b3e: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_02717b40: /* 0b0b */
    condition = hss_condition(c, 5);
    r[6] = r[2]; /* delay slot */
    if (condition) { goto L_02717b56; }
    goto L_02717b44;
L_02717b42: /* 2e26 */
    r[6] = r[2];
L_02717b44: /* 6c07 */
    r[7] = 0x47800000u;
L_02717b4a: /* 1d90 */
    hss_push(c, 0x02717b52u);
    r[6] = r[4]; /* delay slot */
    hss_0271a66e(c, 0x0271a66eu);
    goto L_02717b52;
L_02717b50: /* 2e46 */
    r[6] = r[4];
L_02717b52: /* 5c34 */
    hss_store32(c->sp + 0x0000000cu, r[4]);
L_02717b54: /* 2e26 */
    r[6] = r[2];
L_02717b56: /* a417 */
    r[7] = c->sp;
L_02717b58: /* 60c7 */
    r[7] = hss_add(c, r[7], 0x0000000cu);
L_02717b5a: /* 1d68 */
    hss_push(c, 0x02717b62u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02717b62;
L_02717b60: /* 6c48 */
    r[8] = 0x00000004u;
L_02717b62: /* 6c34 */
    r[4] = 0x00000003u;
L_02717b64: /* 8004 */
    c->sp += 16;
L_02717b66: /* 0242 */
    hss_popn(c, 2);
L_02717b68: /* 0640 */
    c->sp += 4;
    return;
    hss_npcmoveto(c, 0x02717b6au); return;
}

/* C33 0x02717b6a: npcmoveto. ABI state preserved. */
void hss_npcmoveto(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02717b6au: goto L_02717b6a;
    case 0x02717d0cu: goto L_02717d0c;
    case 0x02717d20u: goto L_02717d20;
    case 0x02717d34u: goto L_02717d34;
    case 0x02717d48u: goto L_02717d48;
    case 0x02717d5cu: goto L_02717d5c;
    case 0x02717d70u: goto L_02717d70;
    case 0x02717d84u: goto L_02717d84;
    case 0x02717d98u: goto L_02717d98;
    case 0x02717dacu: goto L_02717dac;
    default: hss_fault(entry); return;
    }
L_02717b6a: /* 0203 */
    hss_pushn(c, 3);
L_02717b6c: /* 846f */
    c->sp -= 444;
L_02717b6e: /* 5f46 */
    hss_store32(c->sp + 0x000001b4u, r[6]);
L_02717b72: /* a416 */
    r[6] = c->sp;
L_02717b74: /* 6206 */
    r[6] = hss_add(c, r[6], 0x000001a0u);
L_02717b78: /* 5347 */
    r[7] = hss_load32(c->sp + 0x000001b4u);
L_02717b7c: /* 64c7 */
    r[7] = hss_sub(c, r[7], 0x0000000cu);
L_02717b7e: /* 1d56 */
    hss_push(c, 0x02717b86u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02717b86;
L_02717b84: /* 6c48 */
    r[8] = 0x00000004u;
L_02717b86: /* a416 */
    r[6] = c->sp;
L_02717b88: /* 6246 */
    r[6] = hss_add(c, r[6], 0x000001a4u);
L_02717b8c: /* 5347 */
    r[7] = hss_load32(c->sp + 0x000001b4u);
L_02717b90: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_02717b92: /* 1d4c */
    hss_push(c, 0x02717b9au);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02717b9a;
L_02717b98: /* 6c48 */
    r[8] = 0x00000004u;
L_02717b9a: /* a416 */
    r[6] = c->sp;
L_02717b9c: /* 6286 */
    r[6] = hss_add(c, r[6], 0x000001a8u);
L_02717ba0: /* 5347 */
    r[7] = hss_load32(c->sp + 0x000001b4u);
L_02717ba4: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_02717ba6: /* 1d42 */
    hss_push(c, 0x02717baeu);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02717bae;
L_02717bac: /* 6c48 */
    r[8] = 0x00000004u;
L_02717bae: /* 5206 */
    r[6] = hss_load32(c->sp + 0x000001a0u);
L_02717bb2: /* 1c13 */
    hss_push(c, 0x02717bb8u);
    hss_0271addc(c, 0x0271addcu);
L_02717bb8: /* 5246 */
    r[6] = hss_load32(c->sp + 0x000001a4u);
L_02717bbc: /* 1d0e */
    hss_push(c, 0x02717bc4u);
    r[1] = (int)(short)r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02717bc4;
L_02717bc2: /* a941 */
    r[1] = (int)(short)r[4];
L_02717bc4: /* 5286 */
    r[6] = hss_load32(c->sp + 0x000001a8u);
L_02717bc8: /* 1d08 */
    hss_push(c, 0x02717bd0u);
    r[0] = (int)(short)r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02717bd0;
L_02717bce: /* a940 */
    r[0] = (int)(short)r[4];
L_02717bd0: /* 2e06 */
    r[6] = r[0];
L_02717bd2: /* a418 */
    r[8] = c->sp;
L_02717bd4: /* 62c8 */
    r[8] = hss_add(c, r[8], 0x000001acu);
L_02717bd8: /* a419 */
    r[9] = c->sp;
L_02717bda: /* 62e9 */
    r[9] = hss_add(c, r[9], 0x000001aeu);
L_02717bde: /* 1d65 */
    hss_push(c, 0x02717be6u);
    r[7] = (int)(short)r[4]; /* delay slot */
    hss_GamCell2Pixel(c, 0x027026acu);
    goto L_02717be6;
L_02717be4: /* a947 */
    r[7] = (int)(short)r[4];
L_02717be6: /* 4ac6 */
    r[6] = (int)(short)hss_load16(c->sp + 0x000001acu);
L_02717bea: /* 4ae7 */
    r[7] = (int)(short)hss_load16(c->sp + 0x000001aeu);
L_02717bee: /* 6c44 */
    r[4] = 0x00000484u;
L_02717bf2: /* a241 */
    hss_multiply(c, r[1], r[4], 0);
L_02717bf4: /* a424 */
    r[4] = c->alr;
L_02717bf6: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_02717bfc: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02717bfe: /* 2848 */
    r[8] = (int)(short)hss_load16(r[4] + 0x00000006u);
L_02717c02: /* 2849 */
    r[9] = (int)(short)hss_load16(r[4] + 0x00000008u);
L_02717c06: /* a414 */
    r[4] = c->sp;
L_02717c08: /* 6044 */
    r[4] = hss_add(c, r[4], 0x00000004u);
L_02717c0a: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02717c0c: /* 1c93 */
    hss_push(c, 0x02717c12u);
    hss_GetSearchRoad(c, 0x00000d36u);
L_02717c12: /* a544 */
    r[4] = (unsigned char)r[4];
L_02717c14: /* 5f84 */
    hss_store32(c->sp + 0x000001b8u, r[4]);
L_02717c18: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02717c1a: /* 1b05 */
    condition = hss_condition(c, 13);
    r[3] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02717c24; }
    goto L_02717c1e;
L_02717c1c: /* 6c03 */
    r[3] = 0x00000000u;
L_02717c1e: /* 6c04 */
    r[4] = 0x00000000u;
L_02717c20: /* 1ee9 */
    goto L_02717df4;
L_02717c24: /* 1fc4 */
    r[2] = 0x00000001u; /* delay slot */
    goto L_02717dae;
L_02717c28: /* 6c12 */
    r[2] = 0x00000001u;
L_02717c2a: /* 1ac1 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02717dae; }
L_02717c2e: /* 6c44 */
    r[4] = 0x00000484u;
L_02717c32: /* a241 */
    hss_multiply(c, r[1], r[4], 0);
L_02717c34: /* a424 */
    r[4] = c->alr;
L_02717c36: /* 2e46 */
    r[6] = r[4];
L_02717c38: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_02717c3e: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_02717c40: /* 6c04 */
    r[4] = 0x00000000u;
L_02717c42: /* 3464 */
    hss_store8(r[6] + 0x00000000u, r[4]);
L_02717c44: /* 2e34 */
    r[4] = r[3];
L_02717c46: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02717c48: /* a415 */
    r[5] = c->sp;
L_02717c4a: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02717c4c: /* 2e54 */
    r[4] = r[5];
L_02717c4e: /* 2865 */
    r[5] = (int)(short)hss_load16(r[6] + 0x00000006u);
L_02717c52: /* 2844 */
    r[4] = (int)(short)hss_load16(r[4] + 0x00000004u);
L_02717c56: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_02717c58: /* 0918 */
    condition = hss_condition(c, 4);
    r[4] = 0x00000002u; /* delay slot */
    if (condition) { goto L_02717c88; }
    goto L_02717c5c;
L_02717c5a: /* 6c24 */
    r[4] = 0x00000002u;
L_02717c5c: /* 6c44 */
    r[4] = 0x00000484u;
L_02717c60: /* a241 */
    hss_multiply(c, r[1], r[4], 0);
L_02717c62: /* a424 */
    r[4] = c->alr;
L_02717c64: /* 2e46 */
    r[6] = r[4];
L_02717c66: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_02717c6c: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_02717c6e: /* 2e34 */
    r[4] = r[3];
L_02717c70: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02717c72: /* a415 */
    r[5] = c->sp;
L_02717c74: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02717c76: /* 2e54 */
    r[4] = r[5];
L_02717c78: /* 2865 */
    r[5] = (int)(short)hss_load16(r[6] + 0x00000006u);
L_02717c7c: /* 2844 */
    r[4] = (int)(short)hss_load16(r[4] + 0x00000004u);
L_02717c80: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_02717c82: /* 0a04 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_02717c8a; }
L_02717c84: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000000u);
L_02717c86: /* 7484 */
    r[4] = r[4] | 0x00000008u; hss_nz(c, r[4]);
L_02717c88: /* 3464 */
    hss_store8(r[6] + 0x00000000u, r[4]);
L_02717c8a: /* 6c44 */
    r[4] = 0x00000484u;
L_02717c8e: /* a241 */
    hss_multiply(c, r[1], r[4], 0);
L_02717c90: /* a424 */
    r[4] = c->alr;
L_02717c92: /* 2e46 */
    r[6] = r[4];
L_02717c94: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_02717c9a: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_02717c9c: /* 2e34 */
    r[4] = r[3];
L_02717c9e: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02717ca0: /* a415 */
    r[5] = c->sp;
L_02717ca2: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02717ca4: /* 2e54 */
    r[4] = r[5];
L_02717ca6: /* 2865 */
    r[5] = (int)(short)hss_load16(r[6] + 0x00000008u);
L_02717caa: /* 2844 */
    r[4] = (int)(short)hss_load16(r[4] + 0x00000006u);
L_02717cae: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_02717cb0: /* 0e04 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_02717cb8; }
L_02717cb2: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000000u);
L_02717cb4: /* 1f18 */
    r[4] = r[4] | 0x00000001u; hss_nz(c, r[4]); /* delay slot */
    goto L_02717ce4;
L_02717cb6: /* 7414 */
    r[4] = r[4] | 0x00000001u; hss_nz(c, r[4]);
L_02717cb8: /* 6c44 */
    r[4] = 0x00000484u;
L_02717cbc: /* a241 */
    hss_multiply(c, r[1], r[4], 0);
L_02717cbe: /* a424 */
    r[4] = c->alr;
L_02717cc0: /* 2e46 */
    r[6] = r[4];
L_02717cc2: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_02717cc8: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_02717cca: /* 2e34 */
    r[4] = r[3];
L_02717ccc: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02717cce: /* a415 */
    r[5] = c->sp;
L_02717cd0: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02717cd2: /* 2e54 */
    r[4] = r[5];
L_02717cd4: /* 2865 */
    r[5] = (int)(short)hss_load16(r[6] + 0x00000008u);
L_02717cd8: /* 2844 */
    r[4] = (int)(short)hss_load16(r[4] + 0x00000006u);
L_02717cdc: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_02717cde: /* 0a04 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_02717ce6; }
L_02717ce0: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000000u);
L_02717ce2: /* 7444 */
    r[4] = r[4] | 0x00000004u; hss_nz(c, r[4]);
L_02717ce4: /* 3464 */
    hss_store8(r[6] + 0x00000000u, r[4]);
L_02717ce6: /* 6c44 */
    r[4] = 0x00000484u;
L_02717cea: /* a241 */
    hss_multiply(c, r[1], r[4], 0);
L_02717cec: /* a424 */
    r[4] = c->alr;
L_02717cee: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_02717cf4: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02717cf6: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000000u);
L_02717cf8: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_02717cfa: /* 68b4 */
    hss_sub(c, r[4], 0x0000000bu);
L_02717cfc: /* 1158 */
    condition = hss_condition(c, 8);
    r[4] = r[4] << 2; hss_nz(c, r[4]); /* delay slot */
    if (condition) { goto L_02717dac; }
    goto L_02717d00;
L_02717cfe: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02717d00: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c0d4u);
L_02717d06: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02717d08: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_02717d0a: /* 0684 */
    target = r[4] & 0x0ffffffeu;
    switch (target) {
    case 0x02717b6au: goto L_02717b6a;
    case 0x02717d0cu: goto L_02717d0c;
    case 0x02717d20u: goto L_02717d20;
    case 0x02717d34u: goto L_02717d34;
    case 0x02717d48u: goto L_02717d48;
    case 0x02717d5cu: goto L_02717d5c;
    case 0x02717d70u: goto L_02717d70;
    case 0x02717d84u: goto L_02717d84;
    case 0x02717d98u: goto L_02717d98;
    case 0x02717dacu: goto L_02717dac;
    default: hss_dispatch(c, target); return;
    }
L_02717d0c: /* 6c44 */
    r[4] = 0x00000484u;
L_02717d10: /* a241 */
    hss_multiply(c, r[1], r[4], 0);
L_02717d12: /* a424 */
    r[4] = c->alr;
L_02717d14: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_02717d1a: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02717d1c: /* 1f47 */
    r[5] = 0x00000004u; /* delay slot */
    goto L_02717daa;
L_02717d1e: /* 6c45 */
    r[5] = 0x00000004u;
L_02717d20: /* 6c44 */
    r[4] = 0x00000484u;
L_02717d24: /* a241 */
    hss_multiply(c, r[1], r[4], 0);
L_02717d26: /* a424 */
    r[4] = c->alr;
L_02717d28: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_02717d2e: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02717d30: /* 1f3d */
    r[5] = 0x00000002u; /* delay slot */
    goto L_02717daa;
L_02717d32: /* 6c25 */
    r[5] = 0x00000002u;
L_02717d34: /* 6c44 */
    r[4] = 0x00000484u;
L_02717d38: /* a241 */
    hss_multiply(c, r[1], r[4], 0);
L_02717d3a: /* a424 */
    r[4] = c->alr;
L_02717d3c: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_02717d42: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02717d44: /* 1f33 */
    r[5] = 0x00000000u; /* delay slot */
    goto L_02717daa;
L_02717d46: /* 6c05 */
    r[5] = 0x00000000u;
L_02717d48: /* 6c44 */
    r[4] = 0x00000484u;
L_02717d4c: /* a241 */
    hss_multiply(c, r[1], r[4], 0);
L_02717d4e: /* a424 */
    r[4] = c->alr;
L_02717d50: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_02717d56: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02717d58: /* 1f29 */
    r[5] = 0x00000006u; /* delay slot */
    goto L_02717daa;
L_02717d5a: /* 6c65 */
    r[5] = 0x00000006u;
L_02717d5c: /* 6c44 */
    r[4] = 0x00000484u;
L_02717d60: /* a241 */
    hss_multiply(c, r[1], r[4], 0);
L_02717d62: /* a424 */
    r[4] = c->alr;
L_02717d64: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_02717d6a: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02717d6c: /* 1f1f */
    r[5] = 0x00000003u; /* delay slot */
    goto L_02717daa;
L_02717d6e: /* 6c35 */
    r[5] = 0x00000003u;
L_02717d70: /* 6c44 */
    r[4] = 0x00000484u;
L_02717d74: /* a241 */
    hss_multiply(c, r[1], r[4], 0);
L_02717d76: /* a424 */
    r[4] = c->alr;
L_02717d78: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_02717d7e: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02717d80: /* 1f15 */
    r[5] = 0x00000005u; /* delay slot */
    goto L_02717daa;
L_02717d82: /* 6c55 */
    r[5] = 0x00000005u;
L_02717d84: /* 6c44 */
    r[4] = 0x00000484u;
L_02717d88: /* a241 */
    hss_multiply(c, r[1], r[4], 0);
L_02717d8a: /* a424 */
    r[4] = c->alr;
L_02717d8c: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_02717d92: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02717d94: /* 1f0b */
    r[5] = 0x00000001u; /* delay slot */
    goto L_02717daa;
L_02717d96: /* 6c15 */
    r[5] = 0x00000001u;
L_02717d98: /* 6c44 */
    r[4] = 0x00000484u;
L_02717d9c: /* a241 */
    hss_multiply(c, r[1], r[4], 0);
L_02717d9e: /* a424 */
    r[4] = c->alr;
L_02717da0: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_02717da6: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02717da8: /* 6c75 */
    r[5] = 0x00000007u;
L_02717daa: /* 3445 */
    hss_store8(r[4] + 0x00000000u, r[5]);
L_02717dac: /* 6c02 */
    r[2] = 0x00000000u;
L_02717dae: /* a410 */
    r[0] = c->sp;
L_02717db0: /* 6140 */
    r[0] = hss_add(c, r[0], 0x00000194u);
L_02717db4: /* 1d02 */
    hss_push(c, 0x02717dbcu);
    r[6] = r[0]; /* delay slot */
    hss_027003bc(c, 0x027003bcu);
    goto L_02717dbc;
L_02717dba: /* 2e06 */
    r[6] = r[0];
L_02717dbc: /* 3004 */
    r[4] = hss_load32(r[0] + 0x00000000u);
L_02717dbe: /* 6844 */
    hss_sub(c, r[4], 0x00000144u);
L_02717dc2: /* 1bf6 */
    condition = hss_condition(c, 13);
    hss_sub(c, r[2], 0x00000000u); /* delay slot */
    if (condition) { goto L_02717dae; }
    goto L_02717dc6;
L_02717dc4: /* 6802 */
    hss_sub(c, r[2], 0x00000000u);
L_02717dc6: /* 1a0e */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02717de2; }
L_02717dc8: /* 1deb */
    hss_push(c, 0x02717dd0u);
    r[6] = r[1]; /* delay slot */
    hss_GamNpcStepMove(c, 0x02715ba2u);
    goto L_02717dd0;
L_02717dce: /* 2e16 */
    r[6] = r[1];
L_02717dd0: /* 6814 */
    hss_sub(c, r[4], 0x00000001u);
L_02717dd2: /* 1a05 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02717ddc; }
L_02717dd4: /* 2e42 */
    r[2] = r[4];
L_02717dd6: /* 2e34 */
    r[4] = r[3];
L_02717dd8: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02717dda: /* a543 */
    r[3] = (unsigned char)r[4];
L_02717ddc: /* 1c08 */
    hss_push(c, 0x02717de2u);
    hss_GamShowMap(c, 0x027071f0u);
L_02717de2: /* 5384 */
    r[4] = hss_load32(c->sp + 0x000001b8u);
L_02717de6: /* 2a43 */
    hss_sub(c, r[3], r[4]);
L_02717de8: /* 1520 */
    condition = hss_condition(c, 10);
    hss_sub(c, r[2], 0x00000001u); /* delay slot */
    if (condition) { goto L_02717c2a; }
    goto L_02717dee;
L_02717dec: /* 6812 */
    hss_sub(c, r[2], 0x00000001u);
L_02717dee: /* 6c04 */
    r[4] = 0x3f800000u;
L_02717df4: /* 5f04 */
    hss_store32(c->sp + 0x000001b0u, r[4]);
L_02717df8: /* 5346 */
    r[6] = hss_load32(c->sp + 0x000001b4u);
L_02717dfc: /* a417 */
    r[7] = c->sp;
L_02717dfe: /* 6307 */
    r[7] = hss_add(c, r[7], 0x000001b0u);
L_02717e02: /* 1d14 */
    hss_push(c, 0x02717e0au);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02717e0a;
L_02717e08: /* 6c48 */
    r[8] = 0x00000004u;
L_02717e0a: /* 6c34 */
    r[4] = 0x00000003u;
L_02717e0c: /* 806f */
    c->sp += 444;
L_02717e0e: /* 0243 */
    hss_popn(c, 3);
L_02717e10: /* 0640 */
    c->sp += 4;
    return;
    hss_getmapwidth(c, 0x02717e12u); return;
}

/* C33 0x02717e12: getmapwidth. ABI state preserved. */
void hss_getmapwidth(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02717e12u: goto L_02717e12;
    default: hss_fault(entry); return;
    }
L_02717e12: /* 0200 */
    hss_pushn(c, 0);
L_02717e14: /* 8401 */
    c->sp -= 4;
L_02717e16: /* 2e60 */
    r[0] = r[6];
L_02717e18: /* 28f6 */
    r[6] = (int)(short)hss_load16(r[15] + 0x0271d348u);
L_02717e1e: /* 1c4b */
    hss_push(c, 0x02717e24u);
    hss_0271aeb8(c, 0x0271aeb8u);
L_02717e24: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02717e26: /* 28f4 */
    r[4] = (int)(short)hss_load16(r[15] + 0x0271d348u);
L_02717e2c: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02717e2e: /* 0b0b */
    condition = hss_condition(c, 5);
    r[6] = r[0]; /* delay slot */
    if (condition) { goto L_02717e44; }
    goto L_02717e32;
L_02717e30: /* 2e06 */
    r[6] = r[0];
L_02717e32: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_02717e34: /* 6c07 */
    r[7] = 0x47800000u;
L_02717e3a: /* 1c18 */
    hss_push(c, 0x02717e40u);
    hss_0271a66e(c, 0x0271a66eu);
L_02717e40: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02717e42: /* 2e06 */
    r[6] = r[0];
L_02717e44: /* a417 */
    r[7] = c->sp;
L_02717e46: /* 1df2 */
    hss_push(c, 0x02717e4eu);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02717e4e;
L_02717e4c: /* 6c48 */
    r[8] = 0x00000004u;
L_02717e4e: /* 6c04 */
    r[4] = 0x00000000u;
L_02717e50: /* 8001 */
    c->sp += 4;
L_02717e52: /* 0240 */
    hss_popn(c, 0);
L_02717e54: /* 0640 */
    c->sp += 4;
    return;
    hss_getmaphight(c, 0x02717e56u); return;
}

/* C33 0x02717e56: getmaphight. ABI state preserved. */
void hss_getmaphight(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02717e56u: goto L_02717e56;
    default: hss_fault(entry); return;
    }
L_02717e56: /* 0200 */
    hss_pushn(c, 0);
L_02717e58: /* 8401 */
    c->sp -= 4;
L_02717e5a: /* 2e60 */
    r[0] = r[6];
L_02717e5c: /* 28f6 */
    r[6] = (int)(short)hss_load16(r[15] + 0x0271d34au);
L_02717e62: /* 1c29 */
    hss_push(c, 0x02717e68u);
    hss_0271aeb8(c, 0x0271aeb8u);
L_02717e68: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02717e6a: /* 28f4 */
    r[4] = (int)(short)hss_load16(r[15] + 0x0271d34au);
L_02717e70: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02717e72: /* 0b0b */
    condition = hss_condition(c, 5);
    r[6] = r[0]; /* delay slot */
    if (condition) { goto L_02717e88; }
    goto L_02717e76;
L_02717e74: /* 2e06 */
    r[6] = r[0];
L_02717e76: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_02717e78: /* 6c07 */
    r[7] = 0x47800000u;
L_02717e7e: /* 1cf6 */
    hss_push(c, 0x02717e84u);
    hss_0271a66e(c, 0x0271a66eu);
L_02717e84: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02717e86: /* 2e06 */
    r[6] = r[0];
L_02717e88: /* a417 */
    r[7] = c->sp;
L_02717e8a: /* 1dd0 */
    hss_push(c, 0x02717e92u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02717e92;
L_02717e90: /* 6c48 */
    r[8] = 0x00000004u;
L_02717e92: /* 6c04 */
    r[4] = 0x00000000u;
L_02717e94: /* 8001 */
    c->sp += 4;
L_02717e96: /* 0240 */
    hss_popn(c, 0);
L_02717e98: /* 0640 */
    c->sp += 4;
    return;
    hss_setenemynum(c, 0x02717e9au); return;
}

/* C33 0x02717e9a: setenemynum. ABI state preserved. */
void hss_setenemynum(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02717e9au: goto L_02717e9a;
    default: hss_fault(entry); return;
    }
L_02717e9a: /* 8401 */
    c->sp -= 4;
L_02717e9c: /* 2e67 */
    r[7] = r[6];
L_02717e9e: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_02717ea0: /* a416 */
    r[6] = c->sp;
L_02717ea2: /* 1dc4 */
    hss_push(c, 0x02717eaau);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02717eaa;
L_02717ea8: /* 6c48 */
    r[8] = 0x00000004u;
L_02717eaa: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_02717eac: /* 1c96 */
    hss_push(c, 0x02717eb2u);
    hss_0271addc(c, 0x0271addcu);
L_02717eb2: /* 34f4 */
    hss_store8(r[15] + 0x0271cabau, r[4]);
L_02717eb8: /* 6c14 */
    r[4] = 0x00000001u;
L_02717eba: /* 8001 */
    c->sp += 4;
L_02717ebc: /* 0640 */
    c->sp += 4;
    return;
    hss_npcsaystring(c, 0x02717ebeu); return;
}

/* C33 0x02717ebe: npcsaystring. ABI state preserved. */
void hss_npcsaystring(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02717ebeu: goto L_02717ebe;
    default: hss_fault(entry); return;
    }
L_02717ebe: /* 0201 */
    hss_pushn(c, 1);
L_02717ec0: /* 8402 */
    c->sp -= 8;
L_02717ec2: /* 2e60 */
    r[0] = r[6];
L_02717ec4: /* a416 */
    r[6] = c->sp;
L_02717ec6: /* 2e07 */
    r[7] = r[0];
L_02717ec8: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_02717eca: /* 1db0 */
    hss_push(c, 0x02717ed2u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02717ed2;
L_02717ed0: /* 6c48 */
    r[8] = 0x00000004u;
L_02717ed2: /* a416 */
    r[6] = c->sp;
L_02717ed4: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_02717ed6: /* 2e07 */
    r[7] = r[0];
L_02717ed8: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_02717eda: /* 1da8 */
    hss_push(c, 0x02717ee2u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02717ee2;
L_02717ee0: /* 6c48 */
    r[8] = 0x00000004u;
L_02717ee2: /* 1c9a */
    hss_push(c, 0x02717ee8u);
    hss_GetRunData(c, 0x0270921au);
L_02717ee8: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_02717eea: /* 1d77 */
    hss_push(c, 0x02717ef2u);
    r[0] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02717ef2;
L_02717ef0: /* 2e40 */
    r[0] = r[4];
L_02717ef2: /* 2e01 */
    r[1] = r[0];
L_02717ef4: /* 2241 */
    r[1] = hss_add(c, r[1], r[4]);
L_02717ef6: /* 1d8e */
    hss_push(c, 0x02717efeu);
    r[6] = r[1]; /* delay slot */
    hss_0271a416(c, 0x0271a416u);
    goto L_02717efe;
L_02717efc: /* 2e16 */
    r[6] = r[1];
L_02717efe: /* 2e46 */
    r[6] = r[4];
L_02717f00: /* 1da0 */
    hss_push(c, 0x02717f08u);
    r[6] = hss_add(c, r[6], 0x00000001u); /* delay slot */
    hss_02700444(c, 0x02700444u);
    goto L_02717f08;
L_02717f06: /* 6016 */
    r[6] = hss_add(c, r[6], 0x00000001u);
L_02717f08: /* 2e40 */
    r[0] = r[4];
L_02717f0a: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_02717f0c: /* 1919 */
    condition = hss_condition(c, 12);
    r[6] = r[0]; /* delay slot */
    if (condition) { goto L_02717f3e; }
    goto L_02717f10;
L_02717f0e: /* 2e06 */
    r[6] = r[0];
L_02717f10: /* 1d87 */
    hss_push(c, 0x02717f18u);
    r[7] = r[1]; /* delay slot */
    hss_0271a422(c, 0x0271a422u);
    goto L_02717f18;
L_02717f16: /* 2e17 */
    r[7] = r[1];
L_02717f18: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_02717f1a: /* 1c5f */
    hss_push(c, 0x02717f20u);
    hss_0271addc(c, 0x0271addcu);
L_02717f20: /* 6c45 */
    r[5] = 0x00000484u;
L_02717f24: /* a254 */
    hss_multiply(c, r[4], r[5], 0);
L_02717f26: /* a424 */
    r[4] = c->alr;
L_02717f28: /* 2e46 */
    r[6] = r[4];
L_02717f2a: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_02717f30: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_02717f32: /* 1d95 */
    hss_push(c, 0x02717f3au);
    r[7] = r[0]; /* delay slot */
    hss_GamSetActorSay(c, 0x02708460u);
    goto L_02717f3a;
L_02717f38: /* 2e07 */
    r[7] = r[0];
L_02717f3a: /* 1f03 */
    r[4] = 0x00000002u; /* delay slot */
    goto L_02717f40;
L_02717f3c: /* 6c24 */
    r[4] = 0x00000002u;
L_02717f3e: /* 6c04 */
    r[4] = 0x00000000u;
L_02717f40: /* 8002 */
    c->sp += 8;
L_02717f42: /* 0241 */
    hss_popn(c, 1);
L_02717f44: /* 0640 */
    c->sp += 4;
    return;
    hss_actsaystring(c, 0x02717f46u); return;
}

/* C33 0x02717f46: actsaystring. ABI state preserved. */
void hss_actsaystring(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02717f46u: goto L_02717f46;
    default: hss_fault(entry); return;
    }
L_02717f46: /* 0201 */
    hss_pushn(c, 1);
L_02717f48: /* 8402 */
    c->sp -= 8;
L_02717f4a: /* 2e60 */
    r[0] = r[6];
L_02717f4c: /* a416 */
    r[6] = c->sp;
L_02717f4e: /* 2e07 */
    r[7] = r[0];
L_02717f50: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_02717f52: /* 1d6c */
    hss_push(c, 0x02717f5au);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02717f5a;
L_02717f58: /* 6c48 */
    r[8] = 0x00000004u;
L_02717f5a: /* a416 */
    r[6] = c->sp;
L_02717f5c: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_02717f5e: /* 2e07 */
    r[7] = r[0];
L_02717f60: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_02717f62: /* 1d64 */
    hss_push(c, 0x02717f6au);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02717f6a;
L_02717f68: /* 6c48 */
    r[8] = 0x00000004u;
L_02717f6a: /* 1c56 */
    hss_push(c, 0x02717f70u);
    hss_GetRunData(c, 0x0270921au);
L_02717f70: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_02717f72: /* 1d33 */
    hss_push(c, 0x02717f7au);
    r[0] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02717f7a;
L_02717f78: /* 2e40 */
    r[0] = r[4];
L_02717f7a: /* 2e01 */
    r[1] = r[0];
L_02717f7c: /* 2241 */
    r[1] = hss_add(c, r[1], r[4]);
L_02717f7e: /* 1d4a */
    hss_push(c, 0x02717f86u);
    r[6] = r[1]; /* delay slot */
    hss_0271a416(c, 0x0271a416u);
    goto L_02717f86;
L_02717f84: /* 2e16 */
    r[6] = r[1];
L_02717f86: /* 2e46 */
    r[6] = r[4];
L_02717f88: /* 1d5c */
    hss_push(c, 0x02717f90u);
    r[6] = hss_add(c, r[6], 0x00000001u); /* delay slot */
    hss_02700444(c, 0x02700444u);
    goto L_02717f90;
L_02717f8e: /* 6016 */
    r[6] = hss_add(c, r[6], 0x00000001u);
L_02717f90: /* 2e40 */
    r[0] = r[4];
L_02717f92: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_02717f94: /* 1919 */
    condition = hss_condition(c, 12);
    r[6] = r[0]; /* delay slot */
    if (condition) { goto L_02717fc6; }
    goto L_02717f98;
L_02717f96: /* 2e06 */
    r[6] = r[0];
L_02717f98: /* 1d43 */
    hss_push(c, 0x02717fa0u);
    r[7] = r[1]; /* delay slot */
    hss_0271a422(c, 0x0271a422u);
    goto L_02717fa0;
L_02717f9e: /* 2e17 */
    r[7] = r[1];
L_02717fa0: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_02717fa2: /* 1c1b */
    hss_push(c, 0x02717fa8u);
    hss_0271addc(c, 0x0271addcu);
L_02717fa8: /* 6c45 */
    r[5] = 0x00000484u;
L_02717fac: /* a254 */
    hss_multiply(c, r[4], r[5], 0);
L_02717fae: /* a424 */
    r[4] = c->alr;
L_02717fb0: /* 2e46 */
    r[6] = r[4];
L_02717fb2: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_02717fb8: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_02717fba: /* 1d51 */
    hss_push(c, 0x02717fc2u);
    r[7] = r[0]; /* delay slot */
    hss_GamSetActorSay(c, 0x02708460u);
    goto L_02717fc2;
L_02717fc0: /* 2e07 */
    r[7] = r[0];
L_02717fc2: /* 1f03 */
    r[4] = 0x00000002u; /* delay slot */
    goto L_02717fc8;
L_02717fc4: /* 6c24 */
    r[4] = 0x00000002u;
L_02717fc6: /* 6c04 */
    r[4] = 0x00000000u;
L_02717fc8: /* 8002 */
    c->sp += 8;
L_02717fca: /* 0241 */
    hss_popn(c, 1);
L_02717fcc: /* 0640 */
    c->sp += 4;
    return;
    hss_npcsetmod(c, 0x02717fceu); return;
}

/* C33 0x02717fce: npcsetmod. ABI state preserved. */
void hss_npcsetmod(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02717fceu: goto L_02717fce;
    default: hss_fault(entry); return;
    }
L_02717fce: /* 0201 */
    hss_pushn(c, 1);
L_02717fd0: /* 8403 */
    c->sp -= 12;
L_02717fd2: /* 2e60 */
    r[0] = r[6];
L_02717fd4: /* a416 */
    r[6] = c->sp;
L_02717fd6: /* 2e07 */
    r[7] = r[0];
L_02717fd8: /* 64c7 */
    r[7] = hss_sub(c, r[7], 0x0000000cu);
L_02717fda: /* 1d28 */
    hss_push(c, 0x02717fe2u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02717fe2;
L_02717fe0: /* 6c48 */
    r[8] = 0x00000004u;
L_02717fe2: /* a416 */
    r[6] = c->sp;
L_02717fe4: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_02717fe6: /* 2e07 */
    r[7] = r[0];
L_02717fe8: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_02717fea: /* 1d20 */
    hss_push(c, 0x02717ff2u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02717ff2;
L_02717ff0: /* 6c48 */
    r[8] = 0x00000004u;
L_02717ff2: /* a416 */
    r[6] = c->sp;
L_02717ff4: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_02717ff6: /* 2e07 */
    r[7] = r[0];
L_02717ff8: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_02717ffa: /* 1d18 */
    hss_push(c, 0x02718002u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02718002;
L_02718000: /* 6c48 */
    r[8] = 0x00000004u;
L_02718002: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_02718004: /* 1cea */
    hss_push(c, 0x0271800au);
    hss_0271addc(c, 0x0271addcu);
L_0271800a: /* ad40 */
    r[0] = (unsigned short)r[4];
L_0271800c: /* 6c41 */
    r[1] = 0x00000484u;
L_02718010: /* a210 */
    hss_multiply(c, r[0], r[1], 0);
L_02718012: /* a420 */
    r[0] = c->alr;
L_02718014: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x027200a0u);
L_0271801a: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_0271801c: /* 1dde */
    hss_push(c, 0x02718024u);
    r[0] = hss_add(c, r[0], r[4]); /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02718024;
L_02718022: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_02718024: /* 3404 */
    hss_store8(r[0] + 0x00000000u, r[4]);
L_02718026: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_02718028: /* 1cd8 */
    hss_push(c, 0x0271802eu);
    hss_0271addc(c, 0x0271addcu);
L_0271802e: /* ad40 */
    r[0] = (unsigned short)r[4];
L_02718030: /* a210 */
    hss_multiply(c, r[0], r[1], 0);
L_02718032: /* a420 */
    r[0] = c->alr;
L_02718034: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_0271803a: /* 5026 */
    r[6] = hss_load32(c->sp + 0x00000008u);
L_0271803c: /* 1dce */
    hss_push(c, 0x02718044u);
    r[0] = hss_add(c, r[0], r[5]); /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02718044;
L_02718042: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_02718044: /* 3404 */
    hss_store8(r[0] + 0x0000005cu, r[4]);
L_02718048: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_0271804a: /* 1cc7 */
    hss_push(c, 0x02718050u);
    hss_0271addc(c, 0x0271addcu);
L_02718050: /* a214 */
    hss_multiply(c, r[4], r[1], 0);
L_02718052: /* a424 */
    r[4] = c->alr;
L_02718054: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_0271805a: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0271805c: /* 6c15 */
    r[5] = 0x00000001u;
L_0271805e: /* 3445 */
    hss_store8(r[4] + 0x0000005eu, r[5]);
L_02718062: /* 6c34 */
    r[4] = 0x00000003u;
L_02718064: /* 8003 */
    c->sp += 12;
L_02718066: /* 0241 */
    hss_popn(c, 1);
L_02718068: /* 0640 */
    c->sp += 4;
    return;
    hss_npcfacetoplayer(c, 0x0271806au); return;
}

/* C33 0x0271806a: npcfacetoplayer. ABI state preserved. */
void hss_npcfacetoplayer(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0271806au: goto L_0271806a;
    case 0x02718190u: goto L_02718190;
    case 0x027181a4u: goto L_027181a4;
    case 0x027181b8u: goto L_027181b8;
    case 0x027181ccu: goto L_027181cc;
    case 0x027181e0u: goto L_027181e0;
    case 0x027181f4u: goto L_027181f4;
    case 0x02718208u: goto L_02718208;
    case 0x0271821cu: goto L_0271821c;
    case 0x02718230u: goto L_02718230;
    default: hss_fault(entry); return;
    }
L_0271806a: /* 0201 */
    hss_pushn(c, 1);
L_0271806c: /* 8403 */
    c->sp -= 12;
L_0271806e: /* 2e67 */
    r[7] = r[6];
L_02718070: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_02718072: /* a416 */
    r[6] = c->sp;
L_02718074: /* 1ddb */
    hss_push(c, 0x0271807cu);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_0271807c;
L_0271807a: /* 6c48 */
    r[8] = 0x00000004u;
L_0271807c: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_0271807e: /* 1cad */
    hss_push(c, 0x02718084u);
    hss_0271addc(c, 0x0271addcu);
L_02718084: /* a940 */
    r[0] = (int)(short)r[4];
L_02718086: /* 6c44 */
    r[4] = 0x00000484u;
L_0271808a: /* a240 */
    hss_multiply(c, r[0], r[4], 0);
L_0271808c: /* a424 */
    r[4] = c->alr;
L_0271808e: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_02718094: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02718096: /* 6c05 */
    r[5] = 0x00000000u;
L_02718098: /* 3445 */
    hss_store8(r[4] + 0x0000005eu, r[5]);
L_0271809c: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000010u);
L_027180a0: /* 6814 */
    hss_sub(c, r[4], 0x00000001u);
L_027180a2: /* 1a07 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_027180b0; }
L_027180a4: /* 1d7d */
    hss_push(c, 0x027180acu);
    r[6] = r[0]; /* delay slot */
    hss_GamNpcStepMove(c, 0x02715ba2u);
    goto L_027180ac;
L_027180aa: /* 2e06 */
    r[6] = r[0];
L_027180ac: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027180ae: /* 18fb */
    condition = hss_condition(c, 12);
    if (condition) { goto L_027180a4; }
L_027180b0: /* 6c44 */
    r[4] = 0x00000484u;
L_027180b4: /* a240 */
    hss_multiply(c, r[0], r[4], 0);
L_027180b6: /* a424 */
    r[4] = c->alr;
L_027180b8: /* 2e41 */
    r[1] = r[4];
L_027180ba: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_027180c0: /* 2251 */
    r[1] = hss_add(c, r[1], r[5]);
L_027180c2: /* 2816 */
    r[6] = (int)(short)hss_load16(r[1] + 0x00000006u);
L_027180c6: /* 2817 */
    r[7] = (int)(short)hss_load16(r[1] + 0x00000008u);
L_027180ca: /* a418 */
    r[8] = c->sp;
L_027180cc: /* 6048 */
    r[8] = hss_add(c, r[8], 0x00000004u);
L_027180ce: /* a419 */
    r[9] = c->sp;
L_027180d0: /* 1d03 */
    hss_push(c, 0x027180d8u);
    r[9] = hss_add(c, r[9], 0x00000006u); /* delay slot */
    hss_GamPixel2Cell(c, 0x027026dau);
    goto L_027180d8;
L_027180d6: /* 6069 */
    r[9] = hss_add(c, r[9], 0x00000006u);
L_027180d8: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_027180de: /* 2e54 */
    r[4] = r[5];
L_027180e0: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_027180e2: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027180e4: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_027180e6: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027180e8: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_027180ea: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_027180f0: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027180f2: /* 2846 */
    r[6] = (int)(short)hss_load16(r[4] + 0x00000006u);
L_027180f6: /* 2847 */
    r[7] = (int)(short)hss_load16(r[4] + 0x00000008u);
L_027180fa: /* a418 */
    r[8] = c->sp;
L_027180fc: /* 6088 */
    r[8] = hss_add(c, r[8], 0x00000008u);
L_027180fe: /* a419 */
    r[9] = c->sp;
L_02718100: /* 1deb */
    hss_push(c, 0x02718108u);
    r[9] = hss_add(c, r[9], 0x0000000au); /* delay slot */
    hss_GamPixel2Cell(c, 0x027026dau);
    goto L_02718108;
L_02718106: /* 60a9 */
    r[9] = hss_add(c, r[9], 0x0000000au);
L_02718108: /* 6c04 */
    r[4] = 0x00000000u;
L_0271810a: /* 3414 */
    hss_store8(r[1] + 0x00000000u, r[4]);
L_0271810c: /* 4825 */
    r[5] = (int)(short)hss_load16(c->sp + 0x00000004u);
L_0271810e: /* 4844 */
    r[4] = (int)(short)hss_load16(c->sp + 0x00000008u);
L_02718110: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_02718112: /* 0f04 */
    condition = hss_condition(c, 7);
    r[4] = 0x00000002u; /* delay slot */
    if (condition) { goto L_0271811a; }
    goto L_02718116;
L_02718114: /* 6c24 */
    r[4] = 0x00000002u;
L_02718116: /* 3414 */
    hss_store8(r[1] + 0x00000000u, r[4]);
L_02718118: /* 1e0d */
    goto L_02718132;
L_0271811a: /* 4844 */
    r[4] = (int)(short)hss_load16(c->sp + 0x00000008u);
L_0271811c: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_0271811e: /* 0a0a */
    condition = hss_condition(c, 5);
    if (condition) { goto L_02718132; }
L_02718120: /* 6c45 */
    r[5] = 0x00000484u;
L_02718124: /* a250 */
    hss_multiply(c, r[0], r[5], 0);
L_02718126: /* a425 */
    r[5] = c->alr;
L_02718128: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x027200a0u);
L_0271812e: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02718130: /* b053 */
    hss_store8(r[5] + 0x00000000u, hss_load8(r[5] + 0x00000000u) | 8);
L_02718132: /* 4835 */
    r[5] = (int)(short)hss_load16(c->sp + 0x00000006u);
L_02718134: /* 4854 */
    r[4] = (int)(short)hss_load16(c->sp + 0x0000000au);
L_02718136: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_02718138: /* 0f0d */
    condition = hss_condition(c, 7);
    hss_sub(c, r[5], r[4]); /* delay slot */
    if (condition) { goto L_02718152; }
    goto L_0271813c;
L_0271813a: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_0271813c: /* 6c45 */
    r[5] = 0x00000484u;
L_02718140: /* a250 */
    hss_multiply(c, r[0], r[5], 0);
L_02718142: /* a425 */
    r[5] = c->alr;
L_02718144: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x027200a0u);
L_0271814a: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0271814c: /* 2454 */
    r[4] = hss_load8(r[5] + 0x00000000u);
L_0271814e: /* 1f0d */
    r[4] = r[4] | 0x00000001u; hss_nz(c, r[4]); /* delay slot */
    goto L_02718168;
L_02718150: /* 7414 */
    r[4] = r[4] | 0x00000001u; hss_nz(c, r[4]);
L_02718152: /* 0a0c */
    condition = hss_condition(c, 5);
    if (condition) { goto L_0271816a; }
L_02718154: /* 6c45 */
    r[5] = 0x00000484u;
L_02718158: /* a250 */
    hss_multiply(c, r[0], r[5], 0);
L_0271815a: /* a425 */
    r[5] = c->alr;
L_0271815c: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x027200a0u);
L_02718162: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02718164: /* 2454 */
    r[4] = hss_load8(r[5] + 0x00000000u);
L_02718166: /* 7444 */
    r[4] = r[4] | 0x00000004u; hss_nz(c, r[4]);
L_02718168: /* 3454 */
    hss_store8(r[5] + 0x00000000u, r[4]);
L_0271816a: /* 6c44 */
    r[4] = 0x00000484u;
L_0271816e: /* a240 */
    hss_multiply(c, r[0], r[4], 0);
L_02718170: /* a424 */
    r[4] = c->alr;
L_02718172: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_02718178: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0271817a: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000000u);
L_0271817c: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_0271817e: /* 68b4 */
    hss_sub(c, r[4], 0x0000000bu);
L_02718180: /* 1158 */
    condition = hss_condition(c, 8);
    r[4] = r[4] << 2; hss_nz(c, r[4]); /* delay slot */
    if (condition) { goto L_02718230; }
    goto L_02718184;
L_02718182: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02718184: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c104u);
L_0271818a: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0271818c: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_0271818e: /* 0684 */
    target = r[4] & 0x0ffffffeu;
    switch (target) {
    case 0x0271806au: goto L_0271806a;
    case 0x02718190u: goto L_02718190;
    case 0x027181a4u: goto L_027181a4;
    case 0x027181b8u: goto L_027181b8;
    case 0x027181ccu: goto L_027181cc;
    case 0x027181e0u: goto L_027181e0;
    case 0x027181f4u: goto L_027181f4;
    case 0x02718208u: goto L_02718208;
    case 0x0271821cu: goto L_0271821c;
    case 0x02718230u: goto L_02718230;
    default: hss_dispatch(c, target); return;
    }
L_02718190: /* 6c44 */
    r[4] = 0x00000484u;
L_02718194: /* a240 */
    hss_multiply(c, r[0], r[4], 0);
L_02718196: /* a424 */
    r[4] = c->alr;
L_02718198: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_0271819e: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027181a0: /* 1f47 */
    r[5] = 0x00000004u; /* delay slot */
    goto L_0271822e;
L_027181a2: /* 6c45 */
    r[5] = 0x00000004u;
L_027181a4: /* 6c44 */
    r[4] = 0x00000484u;
L_027181a8: /* a240 */
    hss_multiply(c, r[0], r[4], 0);
L_027181aa: /* a424 */
    r[4] = c->alr;
L_027181ac: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_027181b2: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027181b4: /* 1f3d */
    r[5] = 0x00000002u; /* delay slot */
    goto L_0271822e;
L_027181b6: /* 6c25 */
    r[5] = 0x00000002u;
L_027181b8: /* 6c44 */
    r[4] = 0x00000484u;
L_027181bc: /* a240 */
    hss_multiply(c, r[0], r[4], 0);
L_027181be: /* a424 */
    r[4] = c->alr;
L_027181c0: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_027181c6: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027181c8: /* 1f33 */
    r[5] = 0x00000000u; /* delay slot */
    goto L_0271822e;
L_027181ca: /* 6c05 */
    r[5] = 0x00000000u;
L_027181cc: /* 6c44 */
    r[4] = 0x00000484u;
L_027181d0: /* a240 */
    hss_multiply(c, r[0], r[4], 0);
L_027181d2: /* a424 */
    r[4] = c->alr;
L_027181d4: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_027181da: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027181dc: /* 1f29 */
    r[5] = 0x00000006u; /* delay slot */
    goto L_0271822e;
L_027181de: /* 6c65 */
    r[5] = 0x00000006u;
L_027181e0: /* 6c44 */
    r[4] = 0x00000484u;
L_027181e4: /* a240 */
    hss_multiply(c, r[0], r[4], 0);
L_027181e6: /* a424 */
    r[4] = c->alr;
L_027181e8: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_027181ee: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027181f0: /* 1f1f */
    r[5] = 0x00000003u; /* delay slot */
    goto L_0271822e;
L_027181f2: /* 6c35 */
    r[5] = 0x00000003u;
L_027181f4: /* 6c44 */
    r[4] = 0x00000484u;
L_027181f8: /* a240 */
    hss_multiply(c, r[0], r[4], 0);
L_027181fa: /* a424 */
    r[4] = c->alr;
L_027181fc: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_02718202: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02718204: /* 1f15 */
    r[5] = 0x00000005u; /* delay slot */
    goto L_0271822e;
L_02718206: /* 6c55 */
    r[5] = 0x00000005u;
L_02718208: /* 6c44 */
    r[4] = 0x00000484u;
L_0271820c: /* a240 */
    hss_multiply(c, r[0], r[4], 0);
L_0271820e: /* a424 */
    r[4] = c->alr;
L_02718210: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_02718216: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02718218: /* 1f0b */
    r[5] = 0x00000001u; /* delay slot */
    goto L_0271822e;
L_0271821a: /* 6c15 */
    r[5] = 0x00000001u;
L_0271821c: /* 6c44 */
    r[4] = 0x00000484u;
L_02718220: /* a240 */
    hss_multiply(c, r[0], r[4], 0);
L_02718222: /* a424 */
    r[4] = c->alr;
L_02718224: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_0271822a: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0271822c: /* 6c75 */
    r[5] = 0x00000007u;
L_0271822e: /* 3445 */
    hss_store8(r[4] + 0x00000000u, r[5]);
L_02718230: /* 6c14 */
    r[4] = 0x00000001u;
L_02718232: /* 8003 */
    c->sp += 12;
L_02718234: /* 0241 */
    hss_popn(c, 1);
L_02718236: /* 0640 */
    c->sp += 4;
    return;
    hss_stringmenu(c, 0x02718238u); return;
}

/* C33 0x02718238: stringmenu. ABI state preserved. */
void hss_stringmenu(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02718238u: goto L_02718238;
    default: hss_fault(entry); return;
    }
L_02718238: /* 0203 */
    hss_pushn(c, 3);
L_0271823a: /* 8449 */
    c->sp -= 292;
L_0271823c: /* 5dc6 */
    hss_store32(c->sp + 0x0000011cu, r[6]);
L_02718240: /* a416 */
    r[6] = c->sp;
L_02718242: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000110u);
L_02718246: /* 51c7 */
    r[7] = hss_load32(c->sp + 0x0000011cu);
L_0271824a: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_0271824c: /* 1def */
    hss_push(c, 0x02718254u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02718254;
L_02718252: /* 6c48 */
    r[8] = 0x00000004u;
L_02718254: /* a416 */
    r[6] = c->sp;
L_02718256: /* 6146 */
    r[6] = hss_add(c, r[6], 0x00000114u);
L_0271825a: /* 51c7 */
    r[7] = hss_load32(c->sp + 0x0000011cu);
L_0271825e: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_02718260: /* 1de5 */
    hss_push(c, 0x02718268u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02718268;
L_02718266: /* 6c48 */
    r[8] = 0x00000004u;
L_02718268: /* 1dd7 */
    hss_push(c, 0x02718270u);
    r[2] = 0x00000000u; /* delay slot */
    hss_GetRunData(c, 0x0270921au);
    goto L_02718270;
L_0271826e: /* 6c02 */
    r[2] = 0x00000000u;
L_02718270: /* 5146 */
    r[6] = hss_load32(c->sp + 0x00000114u);
L_02718274: /* 1db2 */
    hss_push(c, 0x0271827cu);
    r[0] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_0271827c;
L_0271827a: /* 2e40 */
    r[0] = r[4];
L_0271827c: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_0271827e: /* 5e00 */
    hss_store32(c->sp + 0x00000120u, r[0]);
L_02718282: /* 5106 */
    r[6] = hss_load32(c->sp + 0x00000110u);
L_02718286: /* 1ca9 */
    hss_push(c, 0x0271828cu);
    hss_0271addc(c, 0x0271addcu);
L_0271828c: /* 5206 */
    r[6] = hss_load32(c->sp + 0x00000120u);
L_02718290: /* 1dc1 */
    hss_push(c, 0x02718298u);
    r[3] = (int)(short)r[4]; /* delay slot */
    hss_0271a416(c, 0x0271a416u);
    goto L_02718298;
L_02718296: /* a943 */
    r[3] = (int)(short)r[4];
L_02718298: /* 2e46 */
    r[6] = r[4];
L_0271829a: /* 1d5b */
    hss_push(c, 0x027182a2u);
    r[7] = r[3]; /* delay slot */
    hss_0271b354(c, 0x0271b354u);
    goto L_027182a2;
L_027182a0: /* 2e37 */
    r[7] = r[3];
L_027182a2: /* 2a32 */
    hss_sub(c, r[2], r[3]);
L_027182a4: /* 0b1c */
    condition = hss_condition(c, 5);
    r[1] = (int)(short)r[4]; /* delay slot */
    if (condition) { goto L_027182dc; }
    goto L_027182a8;
L_027182a6: /* a941 */
    r[1] = (int)(short)r[4];
L_027182a8: /* 2e10 */
    r[0] = r[1];
L_027182aa: /* 6010 */
    r[0] = hss_add(c, r[0], 0x00000001u);
L_027182ac: /* aa20 */
    hss_multiply(c, r[0], r[2], 2);
L_027182ae: /* a420 */
    r[0] = c->alr;
L_027182b0: /* a221 */
    hss_multiply(c, r[1], r[2], 0);
L_027182b2: /* a424 */
    r[4] = c->alr;
L_027182b4: /* a416 */
    r[6] = c->sp;
L_027182b6: /* 2206 */
    r[6] = hss_add(c, r[6], r[0]);
L_027182b8: /* 5207 */
    r[7] = hss_load32(c->sp + 0x00000120u);
L_027182bc: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_027182be: /* 1db6 */
    hss_push(c, 0x027182c6u);
    r[8] = r[1]; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_027182c6;
L_027182c4: /* 2e18 */
    r[8] = r[1];
L_027182c6: /* 2210 */
    r[0] = hss_add(c, r[0], r[1]);
L_027182c8: /* a415 */
    r[5] = c->sp;
L_027182ca: /* 2205 */
    r[5] = hss_add(c, r[5], r[0]);
L_027182cc: /* 6ca4 */
    r[4] = 0x0000000au;
L_027182ce: /* 3454 */
    hss_store8(r[5] + 0x00000000u, r[4]);
L_027182d0: /* 2e24 */
    r[4] = r[2];
L_027182d2: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_027182d4: /* a942 */
    r[2] = (int)(short)r[4];
L_027182d6: /* 2a32 */
    hss_sub(c, r[2], r[3]);
L_027182d8: /* 0de9 */
    condition = hss_condition(c, 6);
    r[0] = r[1]; /* delay slot */
    if (condition) { goto L_027182aa; }
    goto L_027182dc;
L_027182da: /* 2e10 */
    r[0] = r[1];
L_027182dc: /* 2e14 */
    r[4] = r[1];
L_027182de: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_027182e0: /* aa34 */
    hss_multiply(c, r[4], r[3], 2);
L_027182e2: /* a424 */
    r[4] = c->alr;
L_027182e4: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_027182e6: /* a415 */
    r[5] = c->sp;
L_027182e8: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_027182ea: /* 6c04 */
    r[4] = 0x00000000u;
L_027182ec: /* 3454 */
    hss_store8(r[5] + 0x00000000u, r[4]);
L_027182ee: /* 2e16 */
    r[6] = r[1];
L_027182f0: /* a418 */
    r[8] = c->sp;
L_027182f2: /* 6088 */
    r[8] = hss_add(c, r[8], 0x00000108u);
L_027182f6: /* 1db2 */
    hss_push(c, 0x027182feu);
    r[7] = r[3]; /* delay slot */
    hss_GamGetMenuRect(c, 0x0270365eu);
    goto L_027182fe;
L_027182fc: /* 2e37 */
    r[7] = r[3];
L_027182fe: /* 48c5 */
    r[5] = (int)(short)hss_load16(c->sp + 0x0000010cu);
L_02718302: /* 4884 */
    r[4] = (int)(short)hss_load16(c->sp + 0x00000108u);
L_02718306: /* 2645 */
    r[5] = hss_sub(c, r[5], r[4]);
L_02718308: /* 6c04 */
    r[4] = 0x00000140u;
L_0271830c: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_0271830e: /* 2e45 */
    r[5] = r[4];
L_02718310: /* 9c15 */
    r[5] = hss_rotate(r[5], 1, 1); hss_nz(c, r[5]);
L_02718312: /* 7015 */
    r[5] = r[5] & 0x00000001u; hss_nz(c, r[5]);
L_02718314: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02718316: /* 9014 */
    r[4] = (int)r[4] >> 1; hss_nz(c, r[4]);
L_02718318: /* 5804 */
    hss_store16(c->sp + 0x00000100u, r[4]);
L_0271831c: /* 4cc5 */
    r[5] = hss_load16(c->sp + 0x0000010cu);
L_02718320: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02718322: /* 4c85 */
    r[5] = hss_load16(c->sp + 0x00000108u);
L_02718326: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_02718328: /* 5844 */
    hss_store16(c->sp + 0x00000104u, r[4]);
L_0271832c: /* 48e5 */
    r[5] = (int)(short)hss_load16(c->sp + 0x0000010eu);
L_02718330: /* 48a4 */
    r[4] = (int)(short)hss_load16(c->sp + 0x0000010au);
L_02718334: /* 2645 */
    r[5] = hss_sub(c, r[5], r[4]);
L_02718336: /* 6f04 */
    r[4] = 0x000000f0u;
L_0271833a: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_0271833c: /* 2e45 */
    r[5] = r[4];
L_0271833e: /* 9c15 */
    r[5] = hss_rotate(r[5], 1, 1); hss_nz(c, r[5]);
L_02718340: /* 7015 */
    r[5] = r[5] & 0x00000001u; hss_nz(c, r[5]);
L_02718342: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02718344: /* 9014 */
    r[4] = (int)r[4] >> 1; hss_nz(c, r[4]);
L_02718346: /* 5824 */
    hss_store16(c->sp + 0x00000102u, r[4]);
L_0271834a: /* 4ce5 */
    r[5] = hss_load16(c->sp + 0x0000010eu);
L_0271834e: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02718350: /* 4ca5 */
    r[5] = hss_load16(c->sp + 0x0000010au);
L_02718354: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_02718356: /* 5864 */
    hss_store16(c->sp + 0x00000106u, r[4]);
L_0271835a: /* 6ff6 */
    r[6] = 0xffffffffu;
L_0271835c: /* a417 */
    r[7] = c->sp;
L_0271835e: /* 6007 */
    r[7] = hss_add(c, r[7], 0x00000100u);
L_02718362: /* a418 */
    r[8] = c->sp;
L_02718364: /* 1d8e */
    hss_push(c, 0x0271836cu);
    r[9] = 0x00000000u; /* delay slot */
    hss_GamMenu(c, 0x02703684u);
    goto L_0271836c;
L_0271836a: /* 6c09 */
    r[9] = 0x00000000u;
L_0271836c: /* a540 */
    r[0] = (unsigned char)r[4];
L_0271836e: /* 6bf0 */
    hss_sub(c, r[0], 0x000000ffu);
L_02718372: /* 1b06 */
    condition = hss_condition(c, 13);
    r[0] = (int)(signed char)r[0]; /* delay slot */
    if (condition) { goto L_0271837e; }
    goto L_02718376;
L_02718374: /* a100 */
    r[0] = (int)(signed char)r[0];
L_02718376: /* 6c04 */
    r[4] = 0xbf800000u;
L_0271837c: /* 1e10 */
    goto L_0271839c;
L_0271837e: /* 1d9b */
    hss_push(c, 0x02718386u);
    r[6] = r[0]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02718386;
L_02718384: /* 2e06 */
    r[6] = r[0];
L_02718386: /* 5d84 */
    hss_store32(c->sp + 0x00000118u, r[4]);
L_0271838a: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_0271838c: /* 0a0a */
    condition = hss_condition(c, 5);
    if (condition) { goto L_027183a0; }
L_0271838e: /* 6c07 */
    r[7] = 0x43800000u;
L_02718394: /* 1d6b */
    hss_push(c, 0x0271839cu);
    r[6] = r[4]; /* delay slot */
    hss_0271a66e(c, 0x0271a66eu);
    goto L_0271839c;
L_0271839a: /* 2e46 */
    r[6] = r[4];
L_0271839c: /* 5d84 */
    hss_store32(c->sp + 0x00000118u, r[4]);
L_027183a0: /* 51c6 */
    r[6] = hss_load32(c->sp + 0x0000011cu);
L_027183a4: /* a417 */
    r[7] = c->sp;
L_027183a6: /* 6187 */
    r[7] = hss_add(c, r[7], 0x00000118u);
L_027183aa: /* 1d40 */
    hss_push(c, 0x027183b2u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_027183b2;
L_027183b0: /* 6c48 */
    r[8] = 0x00000004u;
L_027183b2: /* 6c24 */
    r[4] = 0x00000002u;
L_027183b4: /* 8049 */
    c->sp += 292;
L_027183b6: /* 0243 */
    hss_popn(c, 3);
L_027183b8: /* 0640 */
    c->sp += 4;
    return;
    hss_setsavelymap(c, 0x027183bau); return;
}

/* C33 0x027183ba: setsavelymap. ABI state preserved. */
void hss_setsavelymap(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027183bau: goto L_027183ba;
    default: hss_fault(entry); return;
    }
L_027183ba: /* 0200 */
    hss_pushn(c, 0);
L_027183bc: /* 8403 */
    c->sp -= 12;
L_027183be: /* 2e60 */
    r[0] = r[6];
L_027183c0: /* a416 */
    r[6] = c->sp;
L_027183c2: /* 2e07 */
    r[7] = r[0];
L_027183c4: /* 64c7 */
    r[7] = hss_sub(c, r[7], 0x0000000cu);
L_027183c6: /* 1d32 */
    hss_push(c, 0x027183ceu);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_027183ce;
L_027183cc: /* 6c48 */
    r[8] = 0x00000004u;
L_027183ce: /* a416 */
    r[6] = c->sp;
L_027183d0: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_027183d2: /* 2e07 */
    r[7] = r[0];
L_027183d4: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_027183d6: /* 1d2a */
    hss_push(c, 0x027183deu);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_027183de;
L_027183dc: /* 6c48 */
    r[8] = 0x00000004u;
L_027183de: /* a416 */
    r[6] = c->sp;
L_027183e0: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_027183e2: /* 2e07 */
    r[7] = r[0];
L_027183e4: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_027183e6: /* 1d22 */
    hss_push(c, 0x027183eeu);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_027183ee;
L_027183ec: /* 6c48 */
    r[8] = 0x00000004u;
L_027183ee: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_027183f0: /* 1cf4 */
    hss_push(c, 0x027183f6u);
    hss_0271addc(c, 0x0271addcu);
L_027183f6: /* 38f4 */
    hss_store16(r[15] + 0x0271cc72u, r[4]);
L_027183fc: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_027183fe: /* 1ced */
    hss_push(c, 0x02718404u);
    hss_0271addc(c, 0x0271addcu);
L_02718404: /* 38f4 */
    hss_store16(r[15] + 0x0271cd64u, r[4]);
L_0271840a: /* 5026 */
    r[6] = hss_load32(c->sp + 0x00000008u);
L_0271840c: /* 1ce6 */
    hss_push(c, 0x02718412u);
    hss_0271addc(c, 0x0271addcu);
L_02718412: /* 38f4 */
    hss_store16(r[15] + 0x0271cd66u, r[4]);
L_02718418: /* 6c34 */
    r[4] = 0x00000003u;
L_0271841a: /* 8003 */
    c->sp += 12;
L_0271841c: /* 0240 */
    hss_popn(c, 0);
L_0271841e: /* 0640 */
    c->sp += 4;
    return;
    hss_settradegoodsid(c, 0x02718420u); return;
}

/* C33 0x02718420: settradegoodsid. ABI state preserved. */
void hss_settradegoodsid(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02718420u: goto L_02718420;
    default: hss_fault(entry); return;
    }
L_02718420: /* 0200 */
    hss_pushn(c, 0);
L_02718422: /* 8402 */
    c->sp -= 8;
L_02718424: /* 2e60 */
    r[0] = r[6];
L_02718426: /* a416 */
    r[6] = c->sp;
L_02718428: /* 2e07 */
    r[7] = r[0];
L_0271842a: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_0271842c: /* 1dff */
    hss_push(c, 0x02718434u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02718434;
L_02718432: /* 6c48 */
    r[8] = 0x00000004u;
L_02718434: /* a416 */
    r[6] = c->sp;
L_02718436: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_02718438: /* 2e07 */
    r[7] = r[0];
L_0271843a: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_0271843c: /* 1df7 */
    hss_push(c, 0x02718444u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02718444;
L_02718442: /* 6c48 */
    r[8] = 0x00000004u;
L_02718444: /* 1c67 */
    hss_push(c, 0x0271844au);
    hss_GdsGetMaxSale(c, 0x02710f16u);
L_0271844a: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_0271844c: /* 1dc6 */
    hss_push(c, 0x02718454u);
    r[0] = (int)(short)r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02718454;
L_02718452: /* a940 */
    r[0] = (int)(short)r[4];
L_02718454: /* a944 */
    r[4] = (int)(short)r[4];
L_02718456: /* 2a04 */
    hss_sub(c, r[4], r[0]);
L_02718458: /* 0b12 */
    condition = hss_condition(c, 5);
    r[4] = 0x00000002u; /* delay slot */
    if (condition) { goto L_0271847c; }
    goto L_0271845c;
L_0271845a: /* 6c24 */
    r[4] = 0x00000002u;
L_0271845c: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_0271845e: /* 1cbd */
    hss_push(c, 0x02718464u);
    hss_0271addc(c, 0x0271addcu);
L_02718464: /* ad40 */
    r[0] = (unsigned short)r[4];
L_02718466: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd7cu);
L_0271846c: /* 8c10 */
    r[0] = r[0] << 1; hss_nz(c, r[0]);
L_0271846e: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_02718470: /* 1db4 */
    hss_push(c, 0x02718478u);
    r[0] = hss_add(c, r[0], r[4]); /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02718478;
L_02718476: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_02718478: /* 3804 */
    hss_store16(r[0] + 0x00000000u, r[4]);
L_0271847a: /* 6c24 */
    r[4] = 0x00000002u;
L_0271847c: /* 8002 */
    c->sp += 8;
L_0271847e: /* 0240 */
    hss_popn(c, 0);
L_02718480: /* 0640 */
    c->sp += 4;
    return;
    hss_buygoods(c, 0x02718482u); return;
}

/* C33 0x02718482: buygoods. ABI state preserved. */
void hss_buygoods(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02718482u: goto L_02718482;
    default: hss_fault(entry); return;
    }
L_02718482: /* 1c48 */
    hss_push(c, 0x02718488u);
    hss_GdsGetMaxSale(c, 0x02710f16u);
L_02718488: /* a946 */
    r[6] = (int)(short)r[4];
L_0271848a: /* 6c05 */
    r[5] = 0x00000000u;
L_0271848c: /* 2a65 */
    hss_sub(c, r[5], r[6]);
L_0271848e: /* 0a26 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_027184da; }
L_02718490: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd7cu);
L_02718496: /* 2c44 */
    r[4] = hss_load16(r[4] + 0x00000000u);
L_02718498: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0271849a: /* 1910 */
    condition = hss_condition(c, 12);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_027184ba; }
    goto L_0271849e;
L_0271849c: /* 2e54 */
    r[4] = r[5];
L_0271849e: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271cd7cu);
L_027184a4: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_027184a6: /* a945 */
    r[5] = (int)(short)r[4];
L_027184a8: /* 2a65 */
    hss_sub(c, r[5], r[6]);
L_027184aa: /* 0b18 */
    condition = hss_condition(c, 5);
    r[4] = (unsigned short)r[5]; /* delay slot */
    if (condition) { goto L_027184da; }
    goto L_027184ae;
L_027184ac: /* ad54 */
    r[4] = (unsigned short)r[5];
L_027184ae: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_027184b0: /* 2274 */
    r[4] = hss_add(c, r[4], r[7]);
L_027184b2: /* 2c44 */
    r[4] = hss_load16(r[4] + 0x00000000u);
L_027184b4: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027184b6: /* 1bf7 */
    condition = hss_condition(c, 13);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_027184a4; }
    goto L_027184ba;
L_027184b8: /* 2e54 */
    r[4] = r[5];
L_027184ba: /* 2a65 */
    hss_sub(c, r[5], r[6]);
L_027184bc: /* 0b0f */
    condition = hss_condition(c, 5);
    r[8] = 0x00000000u; /* delay slot */
    if (condition) { goto L_027184da; }
    goto L_027184c0;
L_027184be: /* 6c08 */
    r[8] = 0x00000000u;
L_027184c0: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271cd7cu);
L_027184c6: /* ad54 */
    r[4] = (unsigned short)r[5];
L_027184c8: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_027184ca: /* 2274 */
    r[4] = hss_add(c, r[4], r[7]);
L_027184cc: /* 3848 */
    hss_store16(r[4] + 0x00000000u, r[8]);
L_027184ce: /* 2e54 */
    r[4] = r[5];
L_027184d0: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_027184d2: /* a945 */
    r[5] = (int)(short)r[4];
L_027184d4: /* 2a65 */
    hss_sub(c, r[5], r[6]);
L_027184d6: /* 0df9 */
    condition = hss_condition(c, 6);
    r[4] = (unsigned short)r[5]; /* delay slot */
    if (condition) { goto L_027184c8; }
    goto L_027184da;
L_027184d8: /* ad54 */
    r[4] = (unsigned short)r[5];
L_027184da: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd7cu);
L_027184e0: /* 1c34 */
    hss_push(c, 0x027184e6u);
    hss_GdsBuyPropByID(c, 0x02710f4cu);
L_027184e6: /* 6c04 */
    r[4] = 0x00000000u;
L_027184e8: /* 0640 */
    c->sp += 4;
    return;
    hss_salegoods(c, 0x027184eau); return;
}

/* C33 0x027184ea: salegoods. ABI state preserved. */
void hss_salegoods(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027184eau: goto L_027184ea;
    default: hss_fault(entry); return;
    }
L_027184ea: /* 1c1b */
    hss_push(c, 0x027184f0u);
    hss_GdsSaleProp(c, 0x02710b24u);
L_027184f0: /* 6c04 */
    r[4] = 0x00000000u;
L_027184f2: /* 0640 */
    c->sp += 4;
    return;
    hss_addplayerexp(c, 0x027184f4u); return;
}

/* C33 0x027184f4: addplayerexp. ABI state preserved. */
void hss_addplayerexp(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027184f4u: goto L_027184f4;
    default: hss_fault(entry); return;
    }
L_027184f4: /* 0201 */
    hss_pushn(c, 1);
L_027184f6: /* 8402 */
    c->sp -= 8;
L_027184f8: /* 2e60 */
    r[0] = r[6];
L_027184fa: /* a416 */
    r[6] = c->sp;
L_027184fc: /* 2e07 */
    r[7] = r[0];
L_027184fe: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_02718500: /* 1d95 */
    hss_push(c, 0x02718508u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02718508;
L_02718506: /* 6c48 */
    r[8] = 0x00000004u;
L_02718508: /* a416 */
    r[6] = c->sp;
L_0271850a: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_0271850c: /* 2e07 */
    r[7] = r[0];
L_0271850e: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_02718510: /* 1d8d */
    hss_push(c, 0x02718518u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02718518;
L_02718516: /* 6c48 */
    r[8] = 0x00000004u;
L_02718518: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_0271851a: /* 1c5f */
    hss_push(c, 0x02718520u);
    hss_0271addc(c, 0x0271addcu);
L_02718520: /* a940 */
    r[0] = (int)(short)r[4];
L_02718522: /* 6c44 */
    r[4] = 0x00000484u;
L_02718526: /* a240 */
    hss_multiply(c, r[0], r[4], 0);
L_02718528: /* a420 */
    r[0] = c->alr;
L_0271852a: /* 2e01 */
    r[1] = r[0];
L_0271852c: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271d3a8u);
L_02718532: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_02718534: /* 1d52 */
    hss_push(c, 0x0271853cu);
    r[1] = hss_add(c, r[1], r[4]); /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_0271853c;
L_0271853a: /* 2241 */
    r[1] = hss_add(c, r[1], r[4]);
L_0271853c: /* 3015 */
    r[5] = hss_load32(r[1] + 0x00000000u);
L_0271853e: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02718540: /* 3c14 */
    hss_store32(r[1] + 0x00000000u, r[4]);
L_02718542: /* 2e06 */
    r[6] = r[0];
L_02718544: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271d378u);
L_0271854a: /* 1dad */
    hss_push(c, 0x02718552u);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_GamDrvLayerUp(c, 0x027044a8u);
    goto L_02718552;
L_02718550: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_02718552: /* 6c24 */
    r[4] = 0x00000002u;
L_02718554: /* 8002 */
    c->sp += 8;
L_02718556: /* 0241 */
    hss_popn(c, 1);
L_02718558: /* 0640 */
    c->sp += 4;
    return;
    hss_gainplayergoods(c, 0x0271855au); return;
}

/* C33 0x0271855a: gainplayergoods. ABI state preserved. */
void hss_gainplayergoods(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0271855au: goto L_0271855a;
    default: hss_fault(entry); return;
    }
L_0271855a: /* 0200 */
    hss_pushn(c, 0);
L_0271855c: /* 8402 */
    c->sp -= 8;
L_0271855e: /* 2e60 */
    r[0] = r[6];
L_02718560: /* a416 */
    r[6] = c->sp;
L_02718562: /* 2e07 */
    r[7] = r[0];
L_02718564: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_02718566: /* 1d62 */
    hss_push(c, 0x0271856eu);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_0271856e;
L_0271856c: /* 6c48 */
    r[8] = 0x00000004u;
L_0271856e: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_02718570: /* 1c34 */
    hss_push(c, 0x02718576u);
    hss_0271addc(c, 0x0271addcu);
L_02718576: /* 1d76 */
    hss_push(c, 0x0271857eu);
    r[6] = (unsigned short)r[4]; /* delay slot */
    hss_GdsGetProp(c, 0x0270e866u);
    goto L_0271857e;
L_0271857c: /* ad46 */
    r[6] = (unsigned short)r[4];
L_0271857e: /* 1d9b */
    hss_push(c, 0x02718586u);
    r[6] = (int)(short)r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02718586;
L_02718584: /* a946 */
    r[6] = (int)(short)r[4];
L_02718586: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_02718588: /* 2e06 */
    r[6] = r[0];
L_0271858a: /* a417 */
    r[7] = c->sp;
L_0271858c: /* 6047 */
    r[7] = hss_add(c, r[7], 0x00000004u);
L_0271858e: /* 1d4e */
    hss_push(c, 0x02718596u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02718596;
L_02718594: /* 6c48 */
    r[8] = 0x00000004u;
L_02718596: /* 6c14 */
    r[4] = 0x00000001u;
L_02718598: /* 8002 */
    c->sp += 8;
L_0271859a: /* 0240 */
    hss_popn(c, 0);
L_0271859c: /* 0640 */
    c->sp += 4;
    return;
    hss_actlearnskill(c, 0x0271859eu); return;
}

/* C33 0x0271859e: actlearnskill. ABI state preserved. */
void hss_actlearnskill(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0271859eu: goto L_0271859e;
    default: hss_fault(entry); return;
    }
L_0271859e: /* 0200 */
    hss_pushn(c, 0);
L_027185a0: /* 8402 */
    c->sp -= 8;
L_027185a2: /* 2e60 */
    r[0] = r[6];
L_027185a4: /* a416 */
    r[6] = c->sp;
L_027185a6: /* 2e07 */
    r[7] = r[0];
L_027185a8: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_027185aa: /* 1d40 */
    hss_push(c, 0x027185b2u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_027185b2;
L_027185b0: /* 6c48 */
    r[8] = 0x00000004u;
L_027185b2: /* a416 */
    r[6] = c->sp;
L_027185b4: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_027185b6: /* 2e07 */
    r[7] = r[0];
L_027185b8: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_027185ba: /* 1d38 */
    hss_push(c, 0x027185c2u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_027185c2;
L_027185c0: /* 6c48 */
    r[8] = 0x00000004u;
L_027185c2: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_027185c4: /* 1c0a */
    hss_push(c, 0x027185cau);
    hss_0271addc(c, 0x0271addcu);
L_027185ca: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_027185cc: /* 1d06 */
    hss_push(c, 0x027185d4u);
    r[0] = (int)(short)r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_027185d4;
L_027185d2: /* a940 */
    r[0] = (int)(short)r[4];
L_027185d4: /* 6c45 */
    r[5] = 0x00000484u;
L_027185d8: /* a250 */
    hss_multiply(c, r[0], r[5], 0);
L_027185da: /* a420 */
    r[0] = c->alr;
L_027185dc: /* 2e06 */
    r[6] = r[0];
L_027185de: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_027185e4: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_027185e6: /* 1dcc */
    hss_push(c, 0x027185eeu);
    r[7] = (unsigned short)r[4]; /* delay slot */
    hss_GamDrvActLoadSkill(c, 0x02705f82u);
    goto L_027185ee;
L_027185ec: /* ad47 */
    r[7] = (unsigned short)r[4];
L_027185ee: /* 6c24 */
    r[4] = 0x00000002u;
L_027185f0: /* 8002 */
    c->sp += 8;
L_027185f2: /* 0240 */
    hss_popn(c, 0);
L_027185f4: /* 0640 */
    c->sp += 4;
    return;
    hss_createmappro(c, 0x027185f6u); return;
}

/* C33 0x027185f6: createmappro. ABI state preserved. */
void hss_createmappro(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027185f6u: goto L_027185f6;
    default: hss_fault(entry); return;
    }
L_027185f6: /* 0203 */
    hss_pushn(c, 3);
L_027185f8: /* 8405 */
    c->sp -= 20;
L_027185fa: /* 2e61 */
    r[1] = r[6];
L_027185fc: /* a416 */
    r[6] = c->sp;
L_027185fe: /* 2e17 */
    r[7] = r[1];
L_02718600: /* 6507 */
    r[7] = hss_sub(c, r[7], 0x00000010u);
L_02718602: /* 1d14 */
    hss_push(c, 0x0271860au);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_0271860a;
L_02718608: /* 6c48 */
    r[8] = 0x00000004u;
L_0271860a: /* a416 */
    r[6] = c->sp;
L_0271860c: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_0271860e: /* 2e17 */
    r[7] = r[1];
L_02718610: /* 64c7 */
    r[7] = hss_sub(c, r[7], 0x0000000cu);
L_02718612: /* 1d0c */
    hss_push(c, 0x0271861au);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_0271861a;
L_02718618: /* 6c48 */
    r[8] = 0x00000004u;
L_0271861a: /* a416 */
    r[6] = c->sp;
L_0271861c: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_0271861e: /* 2e17 */
    r[7] = r[1];
L_02718620: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_02718622: /* 1d04 */
    hss_push(c, 0x0271862au);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_0271862a;
L_02718628: /* 6c48 */
    r[8] = 0x00000004u;
L_0271862a: /* a416 */
    r[6] = c->sp;
L_0271862c: /* 60c6 */
    r[6] = hss_add(c, r[6], 0x0000000cu);
L_0271862e: /* 2e17 */
    r[7] = r[1];
L_02718630: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_02718632: /* 1dfc */
    hss_push(c, 0x0271863au);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_0271863a;
L_02718638: /* 6c48 */
    r[8] = 0x00000004u;
L_0271863a: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_0271863c: /* 1cce */
    hss_push(c, 0x02718642u);
    hss_0271addc(c, 0x0271addcu);
L_02718642: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_02718644: /* 1dca */
    hss_push(c, 0x0271864cu);
    r[3] = (int)(short)r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_0271864c;
L_0271864a: /* a943 */
    r[3] = (int)(short)r[4];
L_0271864c: /* 5026 */
    r[6] = hss_load32(c->sp + 0x00000008u);
L_0271864e: /* 1dc5 */
    hss_push(c, 0x02718656u);
    r[2] = (int)(short)r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02718656;
L_02718654: /* a942 */
    r[2] = (int)(short)r[4];
L_02718656: /* 5036 */
    r[6] = hss_load32(c->sp + 0x0000000cu);
L_02718658: /* 1dc0 */
    hss_push(c, 0x02718660u);
    r[0] = (int)(short)r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02718660;
L_0271865e: /* a940 */
    r[0] = (int)(short)r[4];
L_02718660: /* 2e36 */
    r[6] = r[3];
L_02718662: /* 2e27 */
    r[7] = r[2];
L_02718664: /* 2e08 */
    r[8] = r[0];
L_02718666: /* 1dcc */
    hss_push(c, 0x0271866eu);
    r[9] = (unsigned short)r[4]; /* delay slot */
    hss_GdsCreateMapProp(c, 0x0270fa02u);
    goto L_0271866e;
L_0271866c: /* ad49 */
    r[9] = (unsigned short)r[4];
L_0271866e: /* 1d23 */
    hss_push(c, 0x02718676u);
    r[6] = (int)(short)r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02718676;
L_02718674: /* a946 */
    r[6] = (int)(short)r[4];
L_02718676: /* 5c44 */
    hss_store32(c->sp + 0x00000010u, r[4]);
L_02718678: /* 2e16 */
    r[6] = r[1];
L_0271867a: /* a417 */
    r[7] = c->sp;
L_0271867c: /* 6107 */
    r[7] = hss_add(c, r[7], 0x00000010u);
L_0271867e: /* 1dd6 */
    hss_push(c, 0x02718686u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02718686;
L_02718684: /* 6c48 */
    r[8] = 0x00000004u;
L_02718686: /* 6c44 */
    r[4] = 0x00000004u;
L_02718688: /* 8005 */
    c->sp += 20;
L_0271868a: /* 0243 */
    hss_popn(c, 3);
L_0271868c: /* 0640 */
    c->sp += 4;
    return;
    hss_gdsgainprop(c, 0x0271868eu); return;
}

/* C33 0x0271868e: gdsgainprop. ABI state preserved. */
void hss_gdsgainprop(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0271868eu: goto L_0271868e;
    default: hss_fault(entry); return;
    }
L_0271868e: /* 0200 */
    hss_pushn(c, 0);
L_02718690: /* 8402 */
    c->sp -= 8;
L_02718692: /* 2e60 */
    r[0] = r[6];
L_02718694: /* a416 */
    r[6] = c->sp;
L_02718696: /* 2e07 */
    r[7] = r[0];
L_02718698: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_0271869a: /* 1dc8 */
    hss_push(c, 0x027186a2u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_027186a2;
L_027186a0: /* 6c48 */
    r[8] = 0x00000004u;
L_027186a2: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_027186a4: /* 1c9a */
    hss_push(c, 0x027186aau);
    hss_0271addc(c, 0x0271addcu);
L_027186aa: /* 1d41 */
    hss_push(c, 0x027186b2u);
    r[6] = (unsigned short)r[4]; /* delay slot */
    hss_GdsGainProp(c, 0x0270e930u);
    goto L_027186b2;
L_027186b0: /* ad46 */
    r[6] = (unsigned short)r[4];
L_027186b2: /* 1d01 */
    hss_push(c, 0x027186bau);
    r[6] = (int)(short)r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_027186ba;
L_027186b8: /* a946 */
    r[6] = (int)(short)r[4];
L_027186ba: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_027186bc: /* 2e06 */
    r[6] = r[0];
L_027186be: /* a417 */
    r[7] = c->sp;
L_027186c0: /* 6047 */
    r[7] = hss_add(c, r[7], 0x00000004u);
L_027186c2: /* 1db4 */
    hss_push(c, 0x027186cau);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_027186ca;
L_027186c8: /* 6c48 */
    r[8] = 0x00000004u;
L_027186ca: /* 6c14 */
    r[4] = 0x00000001u;
L_027186cc: /* 8002 */
    c->sp += 8;
L_027186ce: /* 0240 */
    hss_popn(c, 0);
L_027186d0: /* 0640 */
    c->sp += 4;
    return;
    hss_regtask(c, 0x027186d2u); return;
}

/* C33 0x027186d2: regtask. ABI state preserved. */
void hss_regtask(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027186d2u: goto L_027186d2;
    default: hss_fault(entry); return;
    }
L_027186d2: /* 0202 */
    hss_pushn(c, 2);
L_027186d4: /* 8404 */
    c->sp -= 16;
L_027186d6: /* 2e62 */
    r[2] = r[6];
L_027186d8: /* a416 */
    r[6] = c->sp;
L_027186da: /* 2e27 */
    r[7] = r[2];
L_027186dc: /* 64c7 */
    r[7] = hss_sub(c, r[7], 0x0000000cu);
L_027186de: /* 1da6 */
    hss_push(c, 0x027186e6u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_027186e6;
L_027186e4: /* 6c48 */
    r[8] = 0x00000004u;
L_027186e6: /* a416 */
    r[6] = c->sp;
L_027186e8: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_027186ea: /* 2e27 */
    r[7] = r[2];
L_027186ec: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_027186ee: /* 1d9e */
    hss_push(c, 0x027186f6u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_027186f6;
L_027186f4: /* 6c48 */
    r[8] = 0x00000004u;
L_027186f6: /* a416 */
    r[6] = c->sp;
L_027186f8: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_027186fa: /* 2e27 */
    r[7] = r[2];
L_027186fc: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_027186fe: /* 1d96 */
    hss_push(c, 0x02718706u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02718706;
L_02718704: /* 6c48 */
    r[8] = 0x00000004u;
L_02718706: /* 1c88 */
    hss_push(c, 0x0271870cu);
    hss_GetRunData(c, 0x0270921au);
L_0271870c: /* 5026 */
    r[6] = hss_load32(c->sp + 0x00000008u);
L_0271870e: /* 1d65 */
    hss_push(c, 0x02718716u);
    r[0] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02718716;
L_02718714: /* 2e40 */
    r[0] = r[4];
L_02718716: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_02718718: /* 1d60 */
    hss_push(c, 0x02718720u);
    r[0] = hss_add(c, r[0], r[4]); /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02718720;
L_0271871e: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_02718720: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_02718722: /* 1d5b */
    hss_push(c, 0x0271872au);
    r[1] = (unsigned char)r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_0271872a;
L_02718728: /* a541 */
    r[1] = (unsigned char)r[4];
L_0271872a: /* 2e16 */
    r[6] = r[1];
L_0271872c: /* ad47 */
    r[7] = (unsigned short)r[4];
L_0271872e: /* 1d0f */
    hss_push(c, 0x02718736u);
    r[8] = r[0]; /* delay slot */
    hss_02705b50(c, 0x02705b50u);
    goto L_02718736;
L_02718734: /* 2e08 */
    r[8] = r[0];
L_02718736: /* a140 */
    r[0] = (int)(signed char)r[4];
L_02718738: /* 1dbe */
    hss_push(c, 0x02718740u);
    r[6] = r[0]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02718740;
L_0271873e: /* 2e06 */
    r[6] = r[0];
L_02718740: /* 5c34 */
    hss_store32(c->sp + 0x0000000cu, r[4]);
L_02718742: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_02718744: /* 0b0b */
    condition = hss_condition(c, 5);
    r[6] = r[2]; /* delay slot */
    if (condition) { goto L_0271875a; }
    goto L_02718748;
L_02718746: /* 2e26 */
    r[6] = r[2];
L_02718748: /* 6c07 */
    r[7] = 0x43800000u;
L_0271874e: /* 1d8e */
    hss_push(c, 0x02718756u);
    r[6] = r[4]; /* delay slot */
    hss_0271a66e(c, 0x0271a66eu);
    goto L_02718756;
L_02718754: /* 2e46 */
    r[6] = r[4];
L_02718756: /* 5c34 */
    hss_store32(c->sp + 0x0000000cu, r[4]);
L_02718758: /* 2e26 */
    r[6] = r[2];
L_0271875a: /* a417 */
    r[7] = c->sp;
L_0271875c: /* 60c7 */
    r[7] = hss_add(c, r[7], 0x0000000cu);
L_0271875e: /* 1d66 */
    hss_push(c, 0x02718766u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02718766;
L_02718764: /* 6c48 */
    r[8] = 0x00000004u;
L_02718766: /* 6c34 */
    r[4] = 0x00000003u;
L_02718768: /* 8004 */
    c->sp += 16;
L_0271876a: /* 0242 */
    hss_popn(c, 2);
L_0271876c: /* 0640 */
    c->sp += 4;
    return;
    hss_deletetask(c, 0x0271876eu); return;
}

/* C33 0x0271876e: deletetask. ABI state preserved. */
void hss_deletetask(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0271876eu: goto L_0271876e;
    default: hss_fault(entry); return;
    }
L_0271876e: /* 0201 */
    hss_pushn(c, 1);
L_02718770: /* 8403 */
    c->sp -= 12;
L_02718772: /* 2e61 */
    r[1] = r[6];
L_02718774: /* a416 */
    r[6] = c->sp;
L_02718776: /* 2e17 */
    r[7] = r[1];
L_02718778: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_0271877a: /* 1d58 */
    hss_push(c, 0x02718782u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02718782;
L_02718780: /* 6c48 */
    r[8] = 0x00000004u;
L_02718782: /* a416 */
    r[6] = c->sp;
L_02718784: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_02718786: /* 2e17 */
    r[7] = r[1];
L_02718788: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_0271878a: /* 1d50 */
    hss_push(c, 0x02718792u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02718792;
L_02718790: /* 6c48 */
    r[8] = 0x00000004u;
L_02718792: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_02718794: /* 1c22 */
    hss_push(c, 0x0271879au);
    hss_0271addc(c, 0x0271addcu);
L_0271879a: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_0271879c: /* 1d1e */
    hss_push(c, 0x027187a4u);
    r[0] = (unsigned char)r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_027187a4;
L_027187a2: /* a540 */
    r[0] = (unsigned char)r[4];
L_027187a4: /* 2e06 */
    r[6] = r[0];
L_027187a6: /* 1d56 */
    hss_push(c, 0x027187aeu);
    r[7] = (unsigned short)r[4]; /* delay slot */
    hss_02705c56(c, 0x02705c56u);
    goto L_027187ae;
L_027187ac: /* ad47 */
    r[7] = (unsigned short)r[4];
L_027187ae: /* a140 */
    r[0] = (int)(signed char)r[4];
L_027187b0: /* 1d82 */
    hss_push(c, 0x027187b8u);
    r[6] = r[0]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_027187b8;
L_027187b6: /* 2e06 */
    r[6] = r[0];
L_027187b8: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_027187ba: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_027187bc: /* 0b0b */
    condition = hss_condition(c, 5);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_027187d2; }
    goto L_027187c0;
L_027187be: /* 2e16 */
    r[6] = r[1];
L_027187c0: /* 6c07 */
    r[7] = 0x43800000u;
L_027187c6: /* 1d52 */
    hss_push(c, 0x027187ceu);
    r[6] = r[4]; /* delay slot */
    hss_0271a66e(c, 0x0271a66eu);
    goto L_027187ce;
L_027187cc: /* 2e46 */
    r[6] = r[4];
L_027187ce: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_027187d0: /* 2e16 */
    r[6] = r[1];
L_027187d2: /* a417 */
    r[7] = c->sp;
L_027187d4: /* 6087 */
    r[7] = hss_add(c, r[7], 0x00000008u);
L_027187d6: /* 1d2a */
    hss_push(c, 0x027187deu);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_027187de;
L_027187dc: /* 6c48 */
    r[8] = 0x00000004u;
L_027187de: /* 6c24 */
    r[4] = 0x00000002u;
L_027187e0: /* 8003 */
    c->sp += 12;
L_027187e2: /* 0241 */
    hss_popn(c, 1);
L_027187e4: /* 0640 */
    c->sp += 4;
    return;
    hss_getaddrU32(c, 0x027187e6u); return;
}

/* C33 0x027187e6: getaddrU32. ABI state preserved. */
void hss_getaddrU32(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027187e6u: goto L_027187e6;
    default: hss_fault(entry); return;
    }
L_027187e6: /* 0200 */
    hss_pushn(c, 0);
L_027187e8: /* 8402 */
    c->sp -= 8;
L_027187ea: /* 2e60 */
    r[0] = r[6];
L_027187ec: /* a416 */
    r[6] = c->sp;
L_027187ee: /* 2e07 */
    r[7] = r[0];
L_027187f0: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_027187f2: /* 1d1c */
    hss_push(c, 0x027187fau);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_027187fa;
L_027187f8: /* 6c48 */
    r[8] = 0x00000004u;
L_027187fa: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_027187fc: /* 1cee */
    hss_push(c, 0x02718802u);
    hss_0271addc(c, 0x0271addcu);
L_02718802: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271cab8u);
L_02718808: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0271880a: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_0271880c: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_0271880e: /* 0c05 */
    condition = hss_condition(c, 6);
    if (condition) { goto L_02718818; }
L_02718810: /* 1c52 */
    hss_push(c, 0x02718816u);
    hss_0271aeb8(c, 0x0271aeb8u);
L_02718816: /* 1e0f */
    goto L_02718834;
L_02718818: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_0271881a: /* 2e46 */
    r[6] = r[4];
L_0271881c: /* 7016 */
    r[6] = r[6] & 0x00000001u; hss_nz(c, r[6]);
L_0271881e: /* 8814 */
    r[4] = r[4] >> 1; hss_nz(c, r[4]);
L_02718820: /* 1d4a */
    hss_push(c, 0x02718828u);
    r[6] = r[6] | r[4]; hss_nz(c, r[6]); /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02718828;
L_02718826: /* 3646 */
    r[6] = r[6] | r[4]; hss_nz(c, r[6]);
L_02718828: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_0271882a: /* 2e46 */
    r[6] = r[4];
L_0271882c: /* 1d1f */
    hss_push(c, 0x02718834u);
    r[7] = r[4]; /* delay slot */
    hss_0271a66e(c, 0x0271a66eu);
    goto L_02718834;
L_02718832: /* 2e47 */
    r[7] = r[4];
L_02718834: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_02718836: /* 2e06 */
    r[6] = r[0];
L_02718838: /* a417 */
    r[7] = c->sp;
L_0271883a: /* 6047 */
    r[7] = hss_add(c, r[7], 0x00000004u);
L_0271883c: /* 1df7 */
    hss_push(c, 0x02718844u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02718844;
L_02718842: /* 6c48 */
    r[8] = 0x00000004u;
L_02718844: /* 6c14 */
    r[4] = 0x00000001u;
L_02718846: /* 8002 */
    c->sp += 8;
L_02718848: /* 0240 */
    hss_popn(c, 0);
L_0271884a: /* 0640 */
    c->sp += 4;
    return;
    hss_setaddrU32(c, 0x0271884cu); return;
}

/* C33 0x0271884c: setaddrU32. ABI state preserved. */
void hss_setaddrU32(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0271884cu: goto L_0271884c;
    default: hss_fault(entry); return;
    }
L_0271884c: /* 0200 */
    hss_pushn(c, 0);
L_0271884e: /* 8402 */
    c->sp -= 8;
L_02718850: /* 2e60 */
    r[0] = r[6];
L_02718852: /* a416 */
    r[6] = c->sp;
L_02718854: /* 2e07 */
    r[7] = r[0];
L_02718856: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_02718858: /* 1de9 */
    hss_push(c, 0x02718860u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02718860;
L_0271885e: /* 6c48 */
    r[8] = 0x00000004u;
L_02718860: /* a416 */
    r[6] = c->sp;
L_02718862: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_02718864: /* 2e07 */
    r[7] = r[0];
L_02718866: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_02718868: /* 1de1 */
    hss_push(c, 0x02718870u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02718870;
L_0271886e: /* 6c48 */
    r[8] = 0x00000004u;
L_02718870: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_02718872: /* 1cb3 */
    hss_push(c, 0x02718878u);
    hss_0271addc(c, 0x0271addcu);
L_02718878: /* 2e40 */
    r[0] = r[4];
L_0271887a: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271cab8u);
L_02718880: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_02718882: /* 1dab */
    hss_push(c, 0x0271888au);
    r[0] = hss_add(c, r[0], r[5]); /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_0271888a;
L_02718888: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_0271888a: /* 3c04 */
    hss_store32(r[0] + 0x00000000u, r[4]);
L_0271888c: /* 6c24 */
    r[4] = 0x00000002u;
L_0271888e: /* 8002 */
    c->sp += 8;
L_02718890: /* 0240 */
    hss_popn(c, 0);
L_02718892: /* 0640 */
    c->sp += 4;
    return;
    hss_gdsdeleteprop(c, 0x02718894u); return;
}

/* C33 0x02718894: gdsdeleteprop. ABI state preserved. */
void hss_gdsdeleteprop(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02718894u: goto L_02718894;
    default: hss_fault(entry); return;
    }
L_02718894: /* 0201 */
    hss_pushn(c, 1);
L_02718896: /* 8402 */
    c->sp -= 8;
L_02718898: /* 2e61 */
    r[1] = r[6];
L_0271889a: /* a416 */
    r[6] = c->sp;
L_0271889c: /* 2e17 */
    r[7] = r[1];
L_0271889e: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_027188a0: /* 1dc5 */
    hss_push(c, 0x027188a8u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_027188a8;
L_027188a6: /* 6c48 */
    r[8] = 0x00000004u;
L_027188a8: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_027188aa: /* 1c97 */
    hss_push(c, 0x027188b0u);
    hss_0271addc(c, 0x0271addcu);
L_027188b0: /* 1d65 */
    hss_push(c, 0x027188b8u);
    r[6] = (int)(short)r[4]; /* delay slot */
    hss_GdsDeleteProp(c, 0x0270e97eu);
    goto L_027188b8;
L_027188b6: /* a946 */
    r[6] = (int)(short)r[4];
L_027188b8: /* a140 */
    r[0] = (int)(signed char)r[4];
L_027188ba: /* 1dfd */
    hss_push(c, 0x027188c2u);
    r[6] = r[0]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_027188c2;
L_027188c0: /* 2e06 */
    r[6] = r[0];
L_027188c2: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_027188c4: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_027188c6: /* 0b0b */
    condition = hss_condition(c, 5);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_027188dc; }
    goto L_027188ca;
L_027188c8: /* 2e16 */
    r[6] = r[1];
L_027188ca: /* 6c07 */
    r[7] = 0x43800000u;
L_027188d0: /* 1dcd */
    hss_push(c, 0x027188d8u);
    r[6] = r[4]; /* delay slot */
    hss_0271a66e(c, 0x0271a66eu);
    goto L_027188d8;
L_027188d6: /* 2e46 */
    r[6] = r[4];
L_027188d8: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_027188da: /* 2e16 */
    r[6] = r[1];
L_027188dc: /* a417 */
    r[7] = c->sp;
L_027188de: /* 6047 */
    r[7] = hss_add(c, r[7], 0x00000004u);
L_027188e0: /* 1da5 */
    hss_push(c, 0x027188e8u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_027188e8;
L_027188e6: /* 6c48 */
    r[8] = 0x00000004u;
L_027188e8: /* 6c14 */
    r[4] = 0x00000001u;
L_027188ea: /* 8002 */
    c->sp += 8;
L_027188ec: /* 0241 */
    hss_popn(c, 1);
L_027188ee: /* 0640 */
    c->sp += 4;
    return;
    hss_startgut(c, 0x027188f0u); return;
}

/* C33 0x027188f0: startgut. ABI state preserved. */
void hss_startgut(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027188f0u: goto L_027188f0;
    default: hss_fault(entry); return;
    }
L_027188f0: /* 0200 */
    hss_pushn(c, 0);
L_027188f2: /* 8402 */
    c->sp -= 8;
L_027188f4: /* 2e60 */
    r[0] = r[6];
L_027188f6: /* a416 */
    r[6] = c->sp;
L_027188f8: /* 2e07 */
    r[7] = r[0];
L_027188fa: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_027188fc: /* 1d97 */
    hss_push(c, 0x02718904u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02718904;
L_02718902: /* 6c48 */
    r[8] = 0x00000004u;
L_02718904: /* a416 */
    r[6] = c->sp;
L_02718906: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_02718908: /* 2e07 */
    r[7] = r[0];
L_0271890a: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_0271890c: /* 1d8f */
    hss_push(c, 0x02718914u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02718914;
L_02718912: /* 6c48 */
    r[8] = 0x00000004u;
L_02718914: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_02718916: /* 1c61 */
    hss_push(c, 0x0271891cu);
    hss_0271addc(c, 0x0271addcu);
L_0271891c: /* 5017 */
    r[7] = hss_load32(c->sp + 0x00000004u);
L_0271891e: /* 1d16 */
    hss_push(c, 0x02718926u);
    r[6] = (unsigned short)r[4]; /* delay slot */
    hss_GcsExecStart(c, 0x0270914eu);
    goto L_02718926;
L_02718924: /* ad46 */
    r[6] = (unsigned short)r[4];
L_02718926: /* 6c24 */
    r[4] = 0x00000002u;
L_02718928: /* 8002 */
    c->sp += 8;
L_0271892a: /* 0240 */
    hss_popn(c, 0);
L_0271892c: /* 0640 */
    c->sp += 4;
    return;
    hss_messagebox(c, 0x0271892eu); return;
}

/* C33 0x0271892e: messagebox. ABI state preserved. */
void hss_messagebox(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0271892eu: goto L_0271892e;
    default: hss_fault(entry); return;
    }
L_0271892e: /* 0200 */
    hss_pushn(c, 0);
L_02718930: /* 8443 */
    c->sp -= 268;
L_02718932: /* 2e67 */
    r[7] = r[6];
L_02718934: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_02718936: /* a416 */
    r[6] = c->sp;
L_02718938: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000108u);
L_0271893c: /* 1d77 */
    hss_push(c, 0x02718944u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02718944;
L_02718942: /* 6c48 */
    r[8] = 0x00000004u;
L_02718944: /* 1c69 */
    hss_push(c, 0x0271894au);
    hss_GetRunData(c, 0x0270921au);
L_0271894a: /* 5086 */
    r[6] = hss_load32(c->sp + 0x00000108u);
L_0271894e: /* 1d45 */
    hss_push(c, 0x02718956u);
    r[0] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02718956;
L_02718954: /* 2e40 */
    r[0] = r[4];
L_02718956: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_02718958: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271c0d0u);
L_0271895e: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02718960: /* 5c10 */
    hss_store32(c->sp + 0x00000004u, r[0]);
L_02718962: /* a416 */
    r[6] = c->sp;
L_02718964: /* 1dd1 */
    hss_push(c, 0x0271896cu);
    r[6] = hss_add(c, r[6], 0x00000008u); /* delay slot */
    hss_0271950a(c, 0x0271950au);
    goto L_0271896c;
L_0271896a: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_0271896c: /* a416 */
    r[6] = c->sp;
L_0271896e: /* 1db0 */
    hss_push(c, 0x02718976u);
    r[6] = hss_add(c, r[6], 0x00000008u); /* delay slot */
    hss_GamMsgBox(c, 0x02703cd2u);
    goto L_02718976;
L_02718974: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_02718976: /* 6c14 */
    r[4] = 0x00000001u;
L_02718978: /* 8043 */
    c->sp += 268;
L_0271897a: /* 0240 */
    hss_popn(c, 0);
L_0271897c: /* 0640 */
    c->sp += 4;
    return;
    hss_movieplayex(c, 0x0271897eu); return;
}

/* C33 0x0271897e: movieplayex. ABI state preserved. */
void hss_movieplayex(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0271897eu: goto L_0271897e;
    default: hss_fault(entry); return;
    }
L_0271897e: /* 0203 */
    hss_pushn(c, 3);
L_02718980: /* 8409 */
    c->sp -= 36;
L_02718982: /* 2e63 */
    r[3] = r[6];
L_02718984: /* a416 */
    r[6] = c->sp;
L_02718986: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_02718988: /* 2e37 */
    r[7] = r[3];
L_0271898a: /* 6547 */
    r[7] = hss_sub(c, r[7], 0x00000014u);
L_0271898c: /* 1d4f */
    hss_push(c, 0x02718994u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02718994;
L_02718992: /* 6c48 */
    r[8] = 0x00000004u;
L_02718994: /* a416 */
    r[6] = c->sp;
L_02718996: /* 60c6 */
    r[6] = hss_add(c, r[6], 0x0000000cu);
L_02718998: /* 2e37 */
    r[7] = r[3];
L_0271899a: /* 6507 */
    r[7] = hss_sub(c, r[7], 0x00000010u);
L_0271899c: /* 1d47 */
    hss_push(c, 0x027189a4u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_027189a4;
L_027189a2: /* 6c48 */
    r[8] = 0x00000004u;
L_027189a4: /* a416 */
    r[6] = c->sp;
L_027189a6: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_027189a8: /* 2e37 */
    r[7] = r[3];
L_027189aa: /* 64c7 */
    r[7] = hss_sub(c, r[7], 0x0000000cu);
L_027189ac: /* 1d3f */
    hss_push(c, 0x027189b4u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_027189b4;
L_027189b2: /* 6c48 */
    r[8] = 0x00000004u;
L_027189b4: /* a416 */
    r[6] = c->sp;
L_027189b6: /* 6146 */
    r[6] = hss_add(c, r[6], 0x00000014u);
L_027189b8: /* 2e37 */
    r[7] = r[3];
L_027189ba: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_027189bc: /* 1d37 */
    hss_push(c, 0x027189c4u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_027189c4;
L_027189c2: /* 6c48 */
    r[8] = 0x00000004u;
L_027189c4: /* a416 */
    r[6] = c->sp;
L_027189c6: /* 6186 */
    r[6] = hss_add(c, r[6], 0x00000018u);
L_027189c8: /* 2e37 */
    r[7] = r[3];
L_027189ca: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_027189cc: /* 1d2f */
    hss_push(c, 0x027189d4u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_027189d4;
L_027189d2: /* 6c48 */
    r[8] = 0x00000004u;
L_027189d4: /* 5026 */
    r[6] = hss_load32(c->sp + 0x00000008u);
L_027189d6: /* 1c01 */
    hss_push(c, 0x027189dcu);
    hss_0271addc(c, 0x0271addcu);
L_027189dc: /* ad44 */
    r[4] = (unsigned short)r[4];
L_027189de: /* 5c84 */
    hss_store32(c->sp + 0x00000020u, r[4]);
L_027189e0: /* 5036 */
    r[6] = hss_load32(c->sp + 0x0000000cu);
L_027189e2: /* 1cfb */
    hss_push(c, 0x027189e8u);
    hss_0271addc(c, 0x0271addcu);
L_027189e8: /* 5046 */
    r[6] = hss_load32(c->sp + 0x00000010u);
L_027189ea: /* 1df7 */
    hss_push(c, 0x027189f2u);
    r[2] = (int)(short)r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_027189f2;
L_027189f0: /* a942 */
    r[2] = (int)(short)r[4];
L_027189f2: /* 5056 */
    r[6] = hss_load32(c->sp + 0x00000014u);
L_027189f4: /* 1df2 */
    hss_push(c, 0x027189fcu);
    r[1] = (int)(short)r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_027189fc;
L_027189fa: /* a941 */
    r[1] = (int)(short)r[4];
L_027189fc: /* 5066 */
    r[6] = hss_load32(c->sp + 0x00000018u);
L_027189fe: /* 1ded */
    hss_push(c, 0x02718a06u);
    r[0] = (unsigned short)r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02718a06;
L_02718a04: /* ad40 */
    r[0] = (unsigned short)r[4];
L_02718a06: /* ad44 */
    r[4] = (unsigned short)r[4];
L_02718a08: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02718a0a: /* 6c04 */
    r[4] = 0x00000000u;
L_02718a0c: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_02718a0e: /* 5086 */
    r[6] = hss_load32(c->sp + 0x00000020u);
L_02718a10: /* 2e27 */
    r[7] = r[2];
L_02718a12: /* 2e18 */
    r[8] = r[1];
L_02718a14: /* 1d69 */
    hss_push(c, 0x02718a1cu);
    r[9] = r[0]; /* delay slot */
    hss_ShowMovieResEX(c, 0x027156eau);
    goto L_02718a1c;
L_02718a1a: /* 2e09 */
    r[9] = r[0];
L_02718a1c: /* a940 */
    r[0] = (int)(short)r[4];
L_02718a1e: /* 1d4b */
    hss_push(c, 0x02718a26u);
    r[6] = r[0]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02718a26;
L_02718a24: /* 2e06 */
    r[6] = r[0];
L_02718a26: /* 5c74 */
    hss_store32(c->sp + 0x0000001cu, r[4]);
L_02718a28: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_02718a2a: /* 0b0b */
    condition = hss_condition(c, 5);
    r[6] = r[3]; /* delay slot */
    if (condition) { goto L_02718a40; }
    goto L_02718a2e;
L_02718a2c: /* 2e36 */
    r[6] = r[3];
L_02718a2e: /* 6c07 */
    r[7] = 0x47800000u;
L_02718a34: /* 1d1b */
    hss_push(c, 0x02718a3cu);
    r[6] = r[4]; /* delay slot */
    hss_0271a66e(c, 0x0271a66eu);
    goto L_02718a3c;
L_02718a3a: /* 2e46 */
    r[6] = r[4];
L_02718a3c: /* 5c74 */
    hss_store32(c->sp + 0x0000001cu, r[4]);
L_02718a3e: /* 2e36 */
    r[6] = r[3];
L_02718a40: /* a417 */
    r[7] = c->sp;
L_02718a42: /* 61c7 */
    r[7] = hss_add(c, r[7], 0x0000001cu);
L_02718a44: /* 1df3 */
    hss_push(c, 0x02718a4cu);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02718a4c;
L_02718a4a: /* 6c48 */
    r[8] = 0x00000004u;
L_02718a4c: /* 6c54 */
    r[4] = 0x00000005u;
L_02718a4e: /* 8009 */
    c->sp += 36;
L_02718a50: /* 0243 */
    hss_popn(c, 3);
L_02718a52: /* 0640 */
    c->sp += 4;
    return;
    hss_gdsdeleteres(c, 0x02718a54u); return;
}

/* C33 0x02718a54: gdsdeleteres. ABI state preserved. */
void hss_gdsdeleteres(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02718a54u: goto L_02718a54;
    default: hss_fault(entry); return;
    }
L_02718a54: /* 0200 */
    hss_pushn(c, 0);
L_02718a56: /* 8402 */
    c->sp -= 8;
L_02718a58: /* 2e60 */
    r[0] = r[6];
L_02718a5a: /* a416 */
    r[6] = c->sp;
L_02718a5c: /* 2e07 */
    r[7] = r[0];
L_02718a5e: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_02718a60: /* 1de5 */
    hss_push(c, 0x02718a68u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02718a68;
L_02718a66: /* 6c48 */
    r[8] = 0x00000004u;
L_02718a68: /* a416 */
    r[6] = c->sp;
L_02718a6a: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_02718a6c: /* 2e07 */
    r[7] = r[0];
L_02718a6e: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_02718a70: /* 1ddd */
    hss_push(c, 0x02718a78u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02718a78;
L_02718a76: /* 6c48 */
    r[8] = 0x00000004u;
L_02718a78: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_02718a7a: /* 1caf */
    hss_push(c, 0x02718a80u);
    hss_0271addc(c, 0x0271addcu);
L_02718a80: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_02718a82: /* 1dab */
    hss_push(c, 0x02718a8au);
    r[0] = (unsigned short)r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02718a8a;
L_02718a88: /* ad40 */
    r[0] = (unsigned short)r[4];
L_02718a8a: /* 2e06 */
    r[6] = r[0];
L_02718a8c: /* 1d63 */
    hss_push(c, 0x02718a94u);
    r[7] = (int)(short)r[4]; /* delay slot */
    hss_GdsDeleteRes(c, 0x02711556u);
    goto L_02718a94;
L_02718a92: /* a947 */
    r[7] = (int)(short)r[4];
L_02718a94: /* 6c24 */
    r[4] = 0x00000002u;
L_02718a96: /* 8002 */
    c->sp += 8;
L_02718a98: /* 0240 */
    hss_popn(c, 0);
L_02718a9a: /* 0640 */
    c->sp += 4;
    return;
    hss_gdsgetidnum(c, 0x02718a9cu); return;
}

/* C33 0x02718a9c: gdsgetidnum. ABI state preserved. */
void hss_gdsgetidnum(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02718a9cu: goto L_02718a9c;
    default: hss_fault(entry); return;
    }
L_02718a9c: /* 0200 */
    hss_pushn(c, 0);
L_02718a9e: /* 8402 */
    c->sp -= 8;
L_02718aa0: /* 2e60 */
    r[0] = r[6];
L_02718aa2: /* a416 */
    r[6] = c->sp;
L_02718aa4: /* 2e07 */
    r[7] = r[0];
L_02718aa6: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_02718aa8: /* 1dc1 */
    hss_push(c, 0x02718ab0u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02718ab0;
L_02718aae: /* 6c48 */
    r[8] = 0x00000004u;
L_02718ab0: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_02718ab2: /* 1c93 */
    hss_push(c, 0x02718ab8u);
    hss_0271addc(c, 0x0271addcu);
L_02718ab8: /* 1d2d */
    hss_push(c, 0x02718ac0u);
    r[6] = (unsigned short)r[4]; /* delay slot */
    hss_02711516(c, 0x02711516u);
    goto L_02718ac0;
L_02718abe: /* ad46 */
    r[6] = (unsigned short)r[4];
L_02718ac0: /* 1dfa */
    hss_push(c, 0x02718ac8u);
    r[6] = (int)(short)r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02718ac8;
L_02718ac6: /* a946 */
    r[6] = (int)(short)r[4];
L_02718ac8: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_02718aca: /* 2e06 */
    r[6] = r[0];
L_02718acc: /* a417 */
    r[7] = c->sp;
L_02718ace: /* 6047 */
    r[7] = hss_add(c, r[7], 0x00000004u);
L_02718ad0: /* 1dad */
    hss_push(c, 0x02718ad8u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02718ad8;
L_02718ad6: /* 6c48 */
    r[8] = 0x00000004u;
L_02718ad8: /* 6c14 */
    r[4] = 0x00000001u;
L_02718ada: /* 8002 */
    c->sp += 8;
L_02718adc: /* 0240 */
    hss_popn(c, 0);
L_02718ade: /* 0640 */
    c->sp += 4;
    return;
    hss_getindirectU8(c, 0x02718ae0u); return;
}

/* C33 0x02718ae0: getindirectU8. ABI state preserved. */
void hss_getindirectU8(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02718ae0u: goto L_02718ae0;
    default: hss_fault(entry); return;
    }
L_02718ae0: /* 0201 */
    hss_pushn(c, 1);
L_02718ae2: /* 8403 */
    c->sp -= 12;
L_02718ae4: /* 2e61 */
    r[1] = r[6];
L_02718ae6: /* a416 */
    r[6] = c->sp;
L_02718ae8: /* 2e17 */
    r[7] = r[1];
L_02718aea: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_02718aec: /* 1d9f */
    hss_push(c, 0x02718af4u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02718af4;
L_02718af2: /* 6c48 */
    r[8] = 0x00000004u;
L_02718af4: /* a416 */
    r[6] = c->sp;
L_02718af6: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_02718af8: /* 2e17 */
    r[7] = r[1];
L_02718afa: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_02718afc: /* 1d97 */
    hss_push(c, 0x02718b04u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02718b04;
L_02718b02: /* 6c48 */
    r[8] = 0x00000004u;
L_02718b04: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_02718b06: /* 1c69 */
    hss_push(c, 0x02718b0cu);
    hss_0271addc(c, 0x0271addcu);
L_02718b0c: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_02718b0e: /* 1d65 */
    hss_push(c, 0x02718b16u);
    r[0] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02718b16;
L_02718b14: /* 2e40 */
    r[0] = r[4];
L_02718b16: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_02718b18: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271cab8u);
L_02718b1e: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_02718b20: /* 2006 */
    r[6] = (int)(signed char)hss_load8(r[0] + 0x00000000u);
L_02718b22: /* 1cc9 */
    hss_push(c, 0x02718b28u);
    hss_0271aeb8(c, 0x0271aeb8u);
L_02718b28: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_02718b2a: /* 2004 */
    r[4] = (int)(signed char)hss_load8(r[0] + 0x00000000u);
L_02718b2c: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02718b2e: /* 0b0b */
    condition = hss_condition(c, 5);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_02718b44; }
    goto L_02718b32;
L_02718b30: /* 2e16 */
    r[6] = r[1];
L_02718b32: /* 5026 */
    r[6] = hss_load32(c->sp + 0x00000008u);
L_02718b34: /* 6c07 */
    r[7] = 0x43800000u;
L_02718b3a: /* 1c98 */
    hss_push(c, 0x02718b40u);
    hss_0271a66e(c, 0x0271a66eu);
L_02718b40: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_02718b42: /* 2e16 */
    r[6] = r[1];
L_02718b44: /* a417 */
    r[7] = c->sp;
L_02718b46: /* 6087 */
    r[7] = hss_add(c, r[7], 0x00000008u);
L_02718b48: /* 1d71 */
    hss_push(c, 0x02718b50u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02718b50;
L_02718b4e: /* 6c48 */
    r[8] = 0x00000004u;
L_02718b50: /* 6c24 */
    r[4] = 0x00000002u;
L_02718b52: /* 8003 */
    c->sp += 12;
L_02718b54: /* 0241 */
    hss_popn(c, 1);
L_02718b56: /* 0640 */
    c->sp += 4;
    return;
    hss_setindirectU8(c, 0x02718b58u); return;
}

/* C33 0x02718b58: setindirectU8. ABI state preserved. */
void hss_setindirectU8(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02718b58u: goto L_02718b58;
    default: hss_fault(entry); return;
    }
L_02718b58: /* 0200 */
    hss_pushn(c, 0);
L_02718b5a: /* 8403 */
    c->sp -= 12;
L_02718b5c: /* 2e60 */
    r[0] = r[6];
L_02718b5e: /* a416 */
    r[6] = c->sp;
L_02718b60: /* 2e07 */
    r[7] = r[0];
L_02718b62: /* 64c7 */
    r[7] = hss_sub(c, r[7], 0x0000000cu);
L_02718b64: /* 1d63 */
    hss_push(c, 0x02718b6cu);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02718b6c;
L_02718b6a: /* 6c48 */
    r[8] = 0x00000004u;
L_02718b6c: /* a416 */
    r[6] = c->sp;
L_02718b6e: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_02718b70: /* 2e07 */
    r[7] = r[0];
L_02718b72: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_02718b74: /* 1d5b */
    hss_push(c, 0x02718b7cu);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02718b7c;
L_02718b7a: /* 6c48 */
    r[8] = 0x00000004u;
L_02718b7c: /* a416 */
    r[6] = c->sp;
L_02718b7e: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_02718b80: /* 2e07 */
    r[7] = r[0];
L_02718b82: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_02718b84: /* 1d53 */
    hss_push(c, 0x02718b8cu);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02718b8c;
L_02718b8a: /* 6c48 */
    r[8] = 0x00000004u;
L_02718b8c: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_02718b8e: /* 1c25 */
    hss_push(c, 0x02718b94u);
    hss_0271addc(c, 0x0271addcu);
L_02718b94: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_02718b96: /* 1d21 */
    hss_push(c, 0x02718b9eu);
    r[0] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02718b9e;
L_02718b9c: /* 2e40 */
    r[0] = r[4];
L_02718b9e: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_02718ba0: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271cab8u);
L_02718ba6: /* 5026 */
    r[6] = hss_load32(c->sp + 0x00000008u);
L_02718ba8: /* 1d18 */
    hss_push(c, 0x02718bb0u);
    r[0] = hss_add(c, r[0], r[4]); /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02718bb0;
L_02718bae: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_02718bb0: /* 3404 */
    hss_store8(r[0] + 0x00000000u, r[4]);
L_02718bb2: /* 6c34 */
    r[4] = 0x00000003u;
L_02718bb4: /* 8003 */
    c->sp += 12;
L_02718bb6: /* 0240 */
    hss_popn(c, 0);
L_02718bb8: /* 0640 */
    c->sp += 4;
    return;
    hss_getindirectS8(c, 0x02718bbau); return;
}

/* C33 0x02718bba: getindirectS8. ABI state preserved. */
void hss_getindirectS8(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02718bbau: goto L_02718bba;
    default: hss_fault(entry); return;
    }
L_02718bba: /* 0201 */
    hss_pushn(c, 1);
L_02718bbc: /* 8403 */
    c->sp -= 12;
L_02718bbe: /* 2e61 */
    r[1] = r[6];
L_02718bc0: /* a416 */
    r[6] = c->sp;
L_02718bc2: /* 2e17 */
    r[7] = r[1];
L_02718bc4: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_02718bc6: /* 1d32 */
    hss_push(c, 0x02718bceu);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02718bce;
L_02718bcc: /* 6c48 */
    r[8] = 0x00000004u;
L_02718bce: /* a416 */
    r[6] = c->sp;
L_02718bd0: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_02718bd2: /* 2e17 */
    r[7] = r[1];
L_02718bd4: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_02718bd6: /* 1d2a */
    hss_push(c, 0x02718bdeu);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02718bde;
L_02718bdc: /* 6c48 */
    r[8] = 0x00000004u;
L_02718bde: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_02718be0: /* 1cfc */
    hss_push(c, 0x02718be6u);
    hss_0271addc(c, 0x0271addcu);
L_02718be6: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_02718be8: /* 1df8 */
    hss_push(c, 0x02718bf0u);
    r[0] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02718bf0;
L_02718bee: /* 2e40 */
    r[0] = r[4];
L_02718bf0: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_02718bf2: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271cab8u);
L_02718bf8: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_02718bfa: /* 2006 */
    r[6] = (int)(signed char)hss_load8(r[0] + 0x00000000u);
L_02718bfc: /* 1c5c */
    hss_push(c, 0x02718c02u);
    hss_0271aeb8(c, 0x0271aeb8u);
L_02718c02: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_02718c04: /* 2e16 */
    r[6] = r[1];
L_02718c06: /* a417 */
    r[7] = c->sp;
L_02718c08: /* 6087 */
    r[7] = hss_add(c, r[7], 0x00000008u);
L_02718c0a: /* 1d10 */
    hss_push(c, 0x02718c12u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02718c12;
L_02718c10: /* 6c48 */
    r[8] = 0x00000004u;
L_02718c12: /* 6c24 */
    r[4] = 0x00000002u;
L_02718c14: /* 8003 */
    c->sp += 12;
L_02718c16: /* 0241 */
    hss_popn(c, 1);
L_02718c18: /* 0640 */
    c->sp += 4;
    return;
    hss_setindirectS8(c, 0x02718c1au); return;
}

/* C33 0x02718c1a: setindirectS8. ABI state preserved. */
void hss_setindirectS8(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02718c1au: goto L_02718c1a;
    default: hss_fault(entry); return;
    }
L_02718c1a: /* 0200 */
    hss_pushn(c, 0);
L_02718c1c: /* 8403 */
    c->sp -= 12;
L_02718c1e: /* 2e60 */
    r[0] = r[6];
L_02718c20: /* a416 */
    r[6] = c->sp;
L_02718c22: /* 2e07 */
    r[7] = r[0];
L_02718c24: /* 64c7 */
    r[7] = hss_sub(c, r[7], 0x0000000cu);
L_02718c26: /* 1d02 */
    hss_push(c, 0x02718c2eu);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02718c2e;
L_02718c2c: /* 6c48 */
    r[8] = 0x00000004u;
L_02718c2e: /* a416 */
    r[6] = c->sp;
L_02718c30: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_02718c32: /* 2e07 */
    r[7] = r[0];
L_02718c34: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_02718c36: /* 1dfa */
    hss_push(c, 0x02718c3eu);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02718c3e;
L_02718c3c: /* 6c48 */
    r[8] = 0x00000004u;
L_02718c3e: /* a416 */
    r[6] = c->sp;
L_02718c40: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_02718c42: /* 2e07 */
    r[7] = r[0];
L_02718c44: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_02718c46: /* 1df2 */
    hss_push(c, 0x02718c4eu);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02718c4e;
L_02718c4c: /* 6c48 */
    r[8] = 0x00000004u;
L_02718c4e: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_02718c50: /* 1cc4 */
    hss_push(c, 0x02718c56u);
    hss_0271addc(c, 0x0271addcu);
L_02718c56: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_02718c58: /* 1dc0 */
    hss_push(c, 0x02718c60u);
    r[0] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02718c60;
L_02718c5e: /* 2e40 */
    r[0] = r[4];
L_02718c60: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_02718c62: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271cab8u);
L_02718c68: /* 5026 */
    r[6] = hss_load32(c->sp + 0x00000008u);
L_02718c6a: /* 1db7 */
    hss_push(c, 0x02718c72u);
    r[0] = hss_add(c, r[0], r[4]); /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02718c72;
L_02718c70: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_02718c72: /* 3404 */
    hss_store8(r[0] + 0x00000000u, r[4]);
L_02718c74: /* 6c34 */
    r[4] = 0x00000003u;
L_02718c76: /* 8003 */
    c->sp += 12;
L_02718c78: /* 0240 */
    hss_popn(c, 0);
L_02718c7a: /* 0640 */
    c->sp += 4;
    return;
    hss_getindirectU16(c, 0x02718c7cu); return;
}

/* C33 0x02718c7c: getindirectU16. ABI state preserved. */
void hss_getindirectU16(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02718c7cu: goto L_02718c7c;
    default: hss_fault(entry); return;
    }
L_02718c7c: /* 0201 */
    hss_pushn(c, 1);
L_02718c7e: /* 8403 */
    c->sp -= 12;
L_02718c80: /* 2e61 */
    r[1] = r[6];
L_02718c82: /* a416 */
    r[6] = c->sp;
L_02718c84: /* 2e17 */
    r[7] = r[1];
L_02718c86: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_02718c88: /* 1dd1 */
    hss_push(c, 0x02718c90u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02718c90;
L_02718c8e: /* 6c48 */
    r[8] = 0x00000004u;
L_02718c90: /* a416 */
    r[6] = c->sp;
L_02718c92: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_02718c94: /* 2e17 */
    r[7] = r[1];
L_02718c96: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_02718c98: /* 1dc9 */
    hss_push(c, 0x02718ca0u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02718ca0;
L_02718c9e: /* 6c48 */
    r[8] = 0x00000004u;
L_02718ca0: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_02718ca2: /* 1c9b */
    hss_push(c, 0x02718ca8u);
    hss_0271addc(c, 0x0271addcu);
L_02718ca8: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_02718caa: /* 1d97 */
    hss_push(c, 0x02718cb2u);
    r[0] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02718cb2;
L_02718cb0: /* 2e40 */
    r[0] = r[4];
L_02718cb2: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_02718cb4: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271cab8u);
L_02718cba: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_02718cbc: /* 2806 */
    r[6] = (int)(short)hss_load16(r[0] + 0x00000000u);
L_02718cbe: /* 1cfb */
    hss_push(c, 0x02718cc4u);
    hss_0271aeb8(c, 0x0271aeb8u);
L_02718cc4: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_02718cc6: /* 2804 */
    r[4] = (int)(short)hss_load16(r[0] + 0x00000000u);
L_02718cc8: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02718cca: /* 0b0b */
    condition = hss_condition(c, 5);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_02718ce0; }
    goto L_02718cce;
L_02718ccc: /* 2e16 */
    r[6] = r[1];
L_02718cce: /* 5026 */
    r[6] = hss_load32(c->sp + 0x00000008u);
L_02718cd0: /* 6c07 */
    r[7] = 0x47800000u;
L_02718cd6: /* 1cca */
    hss_push(c, 0x02718cdcu);
    hss_0271a66e(c, 0x0271a66eu);
L_02718cdc: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_02718cde: /* 2e16 */
    r[6] = r[1];
L_02718ce0: /* a417 */
    r[7] = c->sp;
L_02718ce2: /* 6087 */
    r[7] = hss_add(c, r[7], 0x00000008u);
L_02718ce4: /* 1da3 */
    hss_push(c, 0x02718cecu);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02718cec;
L_02718cea: /* 6c48 */
    r[8] = 0x00000004u;
L_02718cec: /* 6c24 */
    r[4] = 0x00000002u;
L_02718cee: /* 8003 */
    c->sp += 12;
L_02718cf0: /* 0241 */
    hss_popn(c, 1);
L_02718cf2: /* 0640 */
    c->sp += 4;
    return;
    hss_setindirectU16(c, 0x02718cf4u); return;
}

/* C33 0x02718cf4: setindirectU16. ABI state preserved. */
void hss_setindirectU16(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02718cf4u: goto L_02718cf4;
    default: hss_fault(entry); return;
    }
L_02718cf4: /* 0200 */
    hss_pushn(c, 0);
L_02718cf6: /* 8403 */
    c->sp -= 12;
L_02718cf8: /* 2e60 */
    r[0] = r[6];
L_02718cfa: /* a416 */
    r[6] = c->sp;
L_02718cfc: /* 2e07 */
    r[7] = r[0];
L_02718cfe: /* 64c7 */
    r[7] = hss_sub(c, r[7], 0x0000000cu);
L_02718d00: /* 1d95 */
    hss_push(c, 0x02718d08u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02718d08;
L_02718d06: /* 6c48 */
    r[8] = 0x00000004u;
L_02718d08: /* a416 */
    r[6] = c->sp;
L_02718d0a: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_02718d0c: /* 2e07 */
    r[7] = r[0];
L_02718d0e: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_02718d10: /* 1d8d */
    hss_push(c, 0x02718d18u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02718d18;
L_02718d16: /* 6c48 */
    r[8] = 0x00000004u;
L_02718d18: /* a416 */
    r[6] = c->sp;
L_02718d1a: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_02718d1c: /* 2e07 */
    r[7] = r[0];
L_02718d1e: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_02718d20: /* 1d85 */
    hss_push(c, 0x02718d28u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02718d28;
L_02718d26: /* 6c48 */
    r[8] = 0x00000004u;
L_02718d28: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_02718d2a: /* 1c57 */
    hss_push(c, 0x02718d30u);
    hss_0271addc(c, 0x0271addcu);
L_02718d30: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_02718d32: /* 1d53 */
    hss_push(c, 0x02718d3au);
    r[0] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02718d3a;
L_02718d38: /* 2e40 */
    r[0] = r[4];
L_02718d3a: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_02718d3c: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271cab8u);
L_02718d42: /* 5026 */
    r[6] = hss_load32(c->sp + 0x00000008u);
L_02718d44: /* 1d4a */
    hss_push(c, 0x02718d4cu);
    r[0] = hss_add(c, r[0], r[4]); /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02718d4c;
L_02718d4a: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_02718d4c: /* 3804 */
    hss_store16(r[0] + 0x00000000u, r[4]);
L_02718d4e: /* 6c34 */
    r[4] = 0x00000003u;
L_02718d50: /* 8003 */
    c->sp += 12;
L_02718d52: /* 0240 */
    hss_popn(c, 0);
L_02718d54: /* 0640 */
    c->sp += 4;
    return;
    hss_getindirectS16(c, 0x02718d56u); return;
}

/* C33 0x02718d56: getindirectS16. ABI state preserved. */
void hss_getindirectS16(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02718d56u: goto L_02718d56;
    default: hss_fault(entry); return;
    }
L_02718d56: /* 0201 */
    hss_pushn(c, 1);
L_02718d58: /* 8403 */
    c->sp -= 12;
L_02718d5a: /* 2e61 */
    r[1] = r[6];
L_02718d5c: /* a416 */
    r[6] = c->sp;
L_02718d5e: /* 2e17 */
    r[7] = r[1];
L_02718d60: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_02718d62: /* 1d64 */
    hss_push(c, 0x02718d6au);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02718d6a;
L_02718d68: /* 6c48 */
    r[8] = 0x00000004u;
L_02718d6a: /* a416 */
    r[6] = c->sp;
L_02718d6c: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_02718d6e: /* 2e17 */
    r[7] = r[1];
L_02718d70: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_02718d72: /* 1d5c */
    hss_push(c, 0x02718d7au);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02718d7a;
L_02718d78: /* 6c48 */
    r[8] = 0x00000004u;
L_02718d7a: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_02718d7c: /* 1c2e */
    hss_push(c, 0x02718d82u);
    hss_0271addc(c, 0x0271addcu);
L_02718d82: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_02718d84: /* 1d2a */
    hss_push(c, 0x02718d8cu);
    r[0] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02718d8c;
L_02718d8a: /* 2e40 */
    r[0] = r[4];
L_02718d8c: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_02718d8e: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271cab8u);
L_02718d94: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_02718d96: /* 2806 */
    r[6] = (int)(short)hss_load16(r[0] + 0x00000000u);
L_02718d98: /* 1c8e */
    hss_push(c, 0x02718d9eu);
    hss_0271aeb8(c, 0x0271aeb8u);
L_02718d9e: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_02718da0: /* 2e16 */
    r[6] = r[1];
L_02718da2: /* a417 */
    r[7] = c->sp;
L_02718da4: /* 6087 */
    r[7] = hss_add(c, r[7], 0x00000008u);
L_02718da6: /* 1d42 */
    hss_push(c, 0x02718daeu);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02718dae;
L_02718dac: /* 6c48 */
    r[8] = 0x00000004u;
L_02718dae: /* 6c24 */
    r[4] = 0x00000002u;
L_02718db0: /* 8003 */
    c->sp += 12;
L_02718db2: /* 0241 */
    hss_popn(c, 1);
L_02718db4: /* 0640 */
    c->sp += 4;
    return;
    hss_setindirectS16(c, 0x02718db6u); return;
}

/* C33 0x02718db6: setindirectS16. ABI state preserved. */
void hss_setindirectS16(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02718db6u: goto L_02718db6;
    default: hss_fault(entry); return;
    }
L_02718db6: /* 0200 */
    hss_pushn(c, 0);
L_02718db8: /* 8403 */
    c->sp -= 12;
L_02718dba: /* 2e60 */
    r[0] = r[6];
L_02718dbc: /* a416 */
    r[6] = c->sp;
L_02718dbe: /* 2e07 */
    r[7] = r[0];
L_02718dc0: /* 64c7 */
    r[7] = hss_sub(c, r[7], 0x0000000cu);
L_02718dc2: /* 1d34 */
    hss_push(c, 0x02718dcau);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02718dca;
L_02718dc8: /* 6c48 */
    r[8] = 0x00000004u;
L_02718dca: /* a416 */
    r[6] = c->sp;
L_02718dcc: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_02718dce: /* 2e07 */
    r[7] = r[0];
L_02718dd0: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_02718dd2: /* 1d2c */
    hss_push(c, 0x02718ddau);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02718dda;
L_02718dd8: /* 6c48 */
    r[8] = 0x00000004u;
L_02718dda: /* a416 */
    r[6] = c->sp;
L_02718ddc: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_02718dde: /* 2e07 */
    r[7] = r[0];
L_02718de0: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_02718de2: /* 1d24 */
    hss_push(c, 0x02718deau);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02718dea;
L_02718de8: /* 6c48 */
    r[8] = 0x00000004u;
L_02718dea: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_02718dec: /* 1cf6 */
    hss_push(c, 0x02718df2u);
    hss_0271addc(c, 0x0271addcu);
L_02718df2: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_02718df4: /* 1df2 */
    hss_push(c, 0x02718dfcu);
    r[0] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02718dfc;
L_02718dfa: /* 2e40 */
    r[0] = r[4];
L_02718dfc: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_02718dfe: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271cab8u);
L_02718e04: /* 5026 */
    r[6] = hss_load32(c->sp + 0x00000008u);
L_02718e06: /* 1de9 */
    hss_push(c, 0x02718e0eu);
    r[0] = hss_add(c, r[0], r[4]); /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02718e0e;
L_02718e0c: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_02718e0e: /* 3804 */
    hss_store16(r[0] + 0x00000000u, r[4]);
L_02718e10: /* 6c34 */
    r[4] = 0x00000003u;
L_02718e12: /* 8003 */
    c->sp += 12;
L_02718e14: /* 0240 */
    hss_popn(c, 0);
L_02718e16: /* 0640 */
    c->sp += 4;
    return;
    hss_getindirectU32(c, 0x02718e18u); return;
}

/* C33 0x02718e18: getindirectU32. ABI state preserved. */
void hss_getindirectU32(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02718e18u: goto L_02718e18;
    default: hss_fault(entry); return;
    }
L_02718e18: /* 0201 */
    hss_pushn(c, 1);
L_02718e1a: /* 8403 */
    c->sp -= 12;
L_02718e1c: /* 2e61 */
    r[1] = r[6];
L_02718e1e: /* a416 */
    r[6] = c->sp;
L_02718e20: /* 2e17 */
    r[7] = r[1];
L_02718e22: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_02718e24: /* 1d03 */
    hss_push(c, 0x02718e2cu);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02718e2c;
L_02718e2a: /* 6c48 */
    r[8] = 0x00000004u;
L_02718e2c: /* a416 */
    r[6] = c->sp;
L_02718e2e: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_02718e30: /* 2e17 */
    r[7] = r[1];
L_02718e32: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_02718e34: /* 1dfb */
    hss_push(c, 0x02718e3cu);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02718e3c;
L_02718e3a: /* 6c48 */
    r[8] = 0x00000004u;
L_02718e3c: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_02718e3e: /* 1ccd */
    hss_push(c, 0x02718e44u);
    hss_0271addc(c, 0x0271addcu);
L_02718e44: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_02718e46: /* 1dc9 */
    hss_push(c, 0x02718e4eu);
    r[0] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02718e4e;
L_02718e4c: /* 2e40 */
    r[0] = r[4];
L_02718e4e: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_02718e50: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271cab8u);
L_02718e56: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_02718e58: /* 3006 */
    r[6] = hss_load32(r[0] + 0x00000000u);
L_02718e5a: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_02718e5c: /* 0c05 */
    condition = hss_condition(c, 6);
    if (condition) { goto L_02718e66; }
L_02718e5e: /* 1c2b */
    hss_push(c, 0x02718e64u);
    hss_0271aeb8(c, 0x0271aeb8u);
L_02718e64: /* 1e0f */
    goto L_02718e82;
L_02718e66: /* 3004 */
    r[4] = hss_load32(r[0] + 0x00000000u);
L_02718e68: /* 2e46 */
    r[6] = r[4];
L_02718e6a: /* 7016 */
    r[6] = r[6] & 0x00000001u; hss_nz(c, r[6]);
L_02718e6c: /* 8814 */
    r[4] = r[4] >> 1; hss_nz(c, r[4]);
L_02718e6e: /* 1d23 */
    hss_push(c, 0x02718e76u);
    r[6] = r[6] | r[4]; hss_nz(c, r[6]); /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02718e76;
L_02718e74: /* 3646 */
    r[6] = r[6] | r[4]; hss_nz(c, r[6]);
L_02718e76: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_02718e78: /* 2e46 */
    r[6] = r[4];
L_02718e7a: /* 1df8 */
    hss_push(c, 0x02718e82u);
    r[7] = r[4]; /* delay slot */
    hss_0271a66e(c, 0x0271a66eu);
    goto L_02718e82;
L_02718e80: /* 2e47 */
    r[7] = r[4];
L_02718e82: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_02718e84: /* 2e16 */
    r[6] = r[1];
L_02718e86: /* a417 */
    r[7] = c->sp;
L_02718e88: /* 6087 */
    r[7] = hss_add(c, r[7], 0x00000008u);
L_02718e8a: /* 1dd0 */
    hss_push(c, 0x02718e92u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02718e92;
L_02718e90: /* 6c48 */
    r[8] = 0x00000004u;
L_02718e92: /* 6c24 */
    r[4] = 0x00000002u;
L_02718e94: /* 8003 */
    c->sp += 12;
L_02718e96: /* 0241 */
    hss_popn(c, 1);
L_02718e98: /* 0640 */
    c->sp += 4;
    return;
    hss_setindirectU32(c, 0x02718e9au); return;
}

/* C33 0x02718e9a: setindirectU32. ABI state preserved. */
void hss_setindirectU32(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02718e9au: goto L_02718e9a;
    default: hss_fault(entry); return;
    }
L_02718e9a: /* 0200 */
    hss_pushn(c, 0);
L_02718e9c: /* 8403 */
    c->sp -= 12;
L_02718e9e: /* 2e60 */
    r[0] = r[6];
L_02718ea0: /* a416 */
    r[6] = c->sp;
L_02718ea2: /* 2e07 */
    r[7] = r[0];
L_02718ea4: /* 64c7 */
    r[7] = hss_sub(c, r[7], 0x0000000cu);
L_02718ea6: /* 1dc2 */
    hss_push(c, 0x02718eaeu);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02718eae;
L_02718eac: /* 6c48 */
    r[8] = 0x00000004u;
L_02718eae: /* a416 */
    r[6] = c->sp;
L_02718eb0: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_02718eb2: /* 2e07 */
    r[7] = r[0];
L_02718eb4: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_02718eb6: /* 1dba */
    hss_push(c, 0x02718ebeu);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02718ebe;
L_02718ebc: /* 6c48 */
    r[8] = 0x00000004u;
L_02718ebe: /* a416 */
    r[6] = c->sp;
L_02718ec0: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_02718ec2: /* 2e07 */
    r[7] = r[0];
L_02718ec4: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_02718ec6: /* 1db2 */
    hss_push(c, 0x02718eceu);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02718ece;
L_02718ecc: /* 6c48 */
    r[8] = 0x00000004u;
L_02718ece: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_02718ed0: /* 1c84 */
    hss_push(c, 0x02718ed6u);
    hss_0271addc(c, 0x0271addcu);
L_02718ed6: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_02718ed8: /* 1d80 */
    hss_push(c, 0x02718ee0u);
    r[0] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02718ee0;
L_02718ede: /* 2e40 */
    r[0] = r[4];
L_02718ee0: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_02718ee2: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271cab8u);
L_02718ee8: /* 5026 */
    r[6] = hss_load32(c->sp + 0x00000008u);
L_02718eea: /* 1d77 */
    hss_push(c, 0x02718ef2u);
    r[0] = hss_add(c, r[0], r[4]); /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02718ef2;
L_02718ef0: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_02718ef2: /* 3c04 */
    hss_store32(r[0] + 0x00000000u, r[4]);
L_02718ef4: /* 6c34 */
    r[4] = 0x00000003u;
L_02718ef6: /* 8003 */
    c->sp += 12;
L_02718ef8: /* 0240 */
    hss_popn(c, 0);
L_02718efa: /* 0640 */
    c->sp += 4;
    return;
    hss_getindirectS32(c, 0x02718efcu); return;
}

/* C33 0x02718efc: getindirectS32. ABI state preserved. */
void hss_getindirectS32(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02718efcu: goto L_02718efc;
    default: hss_fault(entry); return;
    }
L_02718efc: /* 0201 */
    hss_pushn(c, 1);
L_02718efe: /* 8403 */
    c->sp -= 12;
L_02718f00: /* 2e61 */
    r[1] = r[6];
L_02718f02: /* a416 */
    r[6] = c->sp;
L_02718f04: /* 2e17 */
    r[7] = r[1];
L_02718f06: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_02718f08: /* 1d91 */
    hss_push(c, 0x02718f10u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02718f10;
L_02718f0e: /* 6c48 */
    r[8] = 0x00000004u;
L_02718f10: /* a416 */
    r[6] = c->sp;
L_02718f12: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_02718f14: /* 2e17 */
    r[7] = r[1];
L_02718f16: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_02718f18: /* 1d89 */
    hss_push(c, 0x02718f20u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02718f20;
L_02718f1e: /* 6c48 */
    r[8] = 0x00000004u;
L_02718f20: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_02718f22: /* 1c5b */
    hss_push(c, 0x02718f28u);
    hss_0271addc(c, 0x0271addcu);
L_02718f28: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_02718f2a: /* 1d57 */
    hss_push(c, 0x02718f32u);
    r[0] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02718f32;
L_02718f30: /* 2e40 */
    r[0] = r[4];
L_02718f32: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_02718f34: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271cab8u);
L_02718f3a: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_02718f3c: /* 3006 */
    r[6] = hss_load32(r[0] + 0x00000000u);
L_02718f3e: /* 1cbb */
    hss_push(c, 0x02718f44u);
    hss_0271aeb8(c, 0x0271aeb8u);
L_02718f44: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_02718f46: /* 2e16 */
    r[6] = r[1];
L_02718f48: /* a417 */
    r[7] = c->sp;
L_02718f4a: /* 6087 */
    r[7] = hss_add(c, r[7], 0x00000008u);
L_02718f4c: /* 1d6f */
    hss_push(c, 0x02718f54u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02718f54;
L_02718f52: /* 6c48 */
    r[8] = 0x00000004u;
L_02718f54: /* 6c24 */
    r[4] = 0x00000002u;
L_02718f56: /* 8003 */
    c->sp += 12;
L_02718f58: /* 0241 */
    hss_popn(c, 1);
L_02718f5a: /* 0640 */
    c->sp += 4;
    return;
    hss_setindirectS32(c, 0x02718f5cu); return;
}

/* C33 0x02718f5c: setindirectS32. ABI state preserved. */
void hss_setindirectS32(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02718f5cu: goto L_02718f5c;
    default: hss_fault(entry); return;
    }
L_02718f5c: /* 0200 */
    hss_pushn(c, 0);
L_02718f5e: /* 8403 */
    c->sp -= 12;
L_02718f60: /* 2e60 */
    r[0] = r[6];
L_02718f62: /* a416 */
    r[6] = c->sp;
L_02718f64: /* 2e07 */
    r[7] = r[0];
L_02718f66: /* 64c7 */
    r[7] = hss_sub(c, r[7], 0x0000000cu);
L_02718f68: /* 1d61 */
    hss_push(c, 0x02718f70u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02718f70;
L_02718f6e: /* 6c48 */
    r[8] = 0x00000004u;
L_02718f70: /* a416 */
    r[6] = c->sp;
L_02718f72: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_02718f74: /* 2e07 */
    r[7] = r[0];
L_02718f76: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_02718f78: /* 1d59 */
    hss_push(c, 0x02718f80u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02718f80;
L_02718f7e: /* 6c48 */
    r[8] = 0x00000004u;
L_02718f80: /* a416 */
    r[6] = c->sp;
L_02718f82: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_02718f84: /* 2e07 */
    r[7] = r[0];
L_02718f86: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_02718f88: /* 1d51 */
    hss_push(c, 0x02718f90u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02718f90;
L_02718f8e: /* 6c48 */
    r[8] = 0x00000004u;
L_02718f90: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_02718f92: /* 1c23 */
    hss_push(c, 0x02718f98u);
    hss_0271addc(c, 0x0271addcu);
L_02718f98: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_02718f9a: /* 1d1f */
    hss_push(c, 0x02718fa2u);
    r[0] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02718fa2;
L_02718fa0: /* 2e40 */
    r[0] = r[4];
L_02718fa2: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_02718fa4: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271cab8u);
L_02718faa: /* 5026 */
    r[6] = hss_load32(c->sp + 0x00000008u);
L_02718fac: /* 1d16 */
    hss_push(c, 0x02718fb4u);
    r[0] = hss_add(c, r[0], r[4]); /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02718fb4;
L_02718fb2: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_02718fb4: /* 3c04 */
    hss_store32(r[0] + 0x00000000u, r[4]);
L_02718fb6: /* 6c34 */
    r[4] = 0x00000003u;
L_02718fb8: /* 8003 */
    c->sp += 12;
L_02718fba: /* 0240 */
    hss_popn(c, 0);
L_02718fbc: /* 0640 */
    c->sp += 4;
    return;
    hss_getindirectfloat(c, 0x02718fbeu); return;
}

/* C33 0x02718fbe: getindirectfloat. ABI state preserved. */
void hss_getindirectfloat(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02718fbeu: goto L_02718fbe;
    default: hss_fault(entry); return;
    }
L_02718fbe: /* 0201 */
    hss_pushn(c, 1);
L_02718fc0: /* 8403 */
    c->sp -= 12;
L_02718fc2: /* 2e60 */
    r[0] = r[6];
L_02718fc4: /* a416 */
    r[6] = c->sp;
L_02718fc6: /* 2e07 */
    r[7] = r[0];
L_02718fc8: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_02718fca: /* 1d30 */
    hss_push(c, 0x02718fd2u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02718fd2;
L_02718fd0: /* 6c48 */
    r[8] = 0x00000004u;
L_02718fd2: /* a416 */
    r[6] = c->sp;
L_02718fd4: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_02718fd6: /* 2e07 */
    r[7] = r[0];
L_02718fd8: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_02718fda: /* 1d28 */
    hss_push(c, 0x02718fe2u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02718fe2;
L_02718fe0: /* 6c48 */
    r[8] = 0x00000004u;
L_02718fe2: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_02718fe4: /* 1cfa */
    hss_push(c, 0x02718feau);
    hss_0271addc(c, 0x0271addcu);
L_02718fea: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_02718fec: /* 1df6 */
    hss_push(c, 0x02718ff4u);
    r[1] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02718ff4;
L_02718ff2: /* 2e41 */
    r[1] = r[4];
L_02718ff4: /* 2241 */
    r[1] = hss_add(c, r[1], r[4]);
L_02718ff6: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271cab8u);
L_02718ffc: /* 2241 */
    r[1] = hss_add(c, r[1], r[4]);
L_02718ffe: /* 3014 */
    r[4] = hss_load32(r[1] + 0x00000000u);
L_02719000: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_02719002: /* 2e06 */
    r[6] = r[0];
L_02719004: /* a417 */
    r[7] = c->sp;
L_02719006: /* 6087 */
    r[7] = hss_add(c, r[7], 0x00000008u);
L_02719008: /* 1d11 */
    hss_push(c, 0x02719010u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02719010;
L_0271900e: /* 6c48 */
    r[8] = 0x00000004u;
L_02719010: /* 6c24 */
    r[4] = 0x00000002u;
L_02719012: /* 8003 */
    c->sp += 12;
L_02719014: /* 0241 */
    hss_popn(c, 1);
L_02719016: /* 0640 */
    c->sp += 4;
    return;
    hss_setindirectfloat(c, 0x02719018u); return;
}

/* C33 0x02719018: setindirectfloat. ABI state preserved. */
void hss_setindirectfloat(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02719018u: goto L_02719018;
    default: hss_fault(entry); return;
    }
L_02719018: /* 0200 */
    hss_pushn(c, 0);
L_0271901a: /* 8403 */
    c->sp -= 12;
L_0271901c: /* 2e60 */
    r[0] = r[6];
L_0271901e: /* a416 */
    r[6] = c->sp;
L_02719020: /* 2e07 */
    r[7] = r[0];
L_02719022: /* 64c7 */
    r[7] = hss_sub(c, r[7], 0x0000000cu);
L_02719024: /* 1d03 */
    hss_push(c, 0x0271902cu);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_0271902c;
L_0271902a: /* 6c48 */
    r[8] = 0x00000004u;
L_0271902c: /* a416 */
    r[6] = c->sp;
L_0271902e: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_02719030: /* 2e07 */
    r[7] = r[0];
L_02719032: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_02719034: /* 1dfb */
    hss_push(c, 0x0271903cu);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_0271903c;
L_0271903a: /* 6c48 */
    r[8] = 0x00000004u;
L_0271903c: /* a416 */
    r[6] = c->sp;
L_0271903e: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_02719040: /* 2e07 */
    r[7] = r[0];
L_02719042: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_02719044: /* 1df3 */
    hss_push(c, 0x0271904cu);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_0271904c;
L_0271904a: /* 6c48 */
    r[8] = 0x00000004u;
L_0271904c: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_0271904e: /* 1cc5 */
    hss_push(c, 0x02719054u);
    hss_0271addc(c, 0x0271addcu);
L_02719054: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_02719056: /* 1dc1 */
    hss_push(c, 0x0271905eu);
    r[0] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_0271905e;
L_0271905c: /* 2e40 */
    r[0] = r[4];
L_0271905e: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_02719060: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271cab8u);
L_02719066: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_02719068: /* 5024 */
    r[4] = hss_load32(c->sp + 0x00000008u);
L_0271906a: /* 3c04 */
    hss_store32(r[0] + 0x00000000u, r[4]);
L_0271906c: /* 6c34 */
    r[4] = 0x00000003u;
L_0271906e: /* 8003 */
    c->sp += 12;
L_02719070: /* 0240 */
    hss_popn(c, 0);
L_02719072: /* 0640 */
    c->sp += 4;
    return;
    hss_memaddrstrcpy(c, 0x02719074u); return;
}

/* C33 0x02719074: memaddrstrcpy. ABI state preserved. */
void hss_memaddrstrcpy(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02719074u: goto L_02719074;
    default: hss_fault(entry); return;
    }
L_02719074: /* 0200 */
    hss_pushn(c, 0);
L_02719076: /* 8402 */
    c->sp -= 8;
L_02719078: /* 2e60 */
    r[0] = r[6];
L_0271907a: /* a416 */
    r[6] = c->sp;
L_0271907c: /* 2e07 */
    r[7] = r[0];
L_0271907e: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_02719080: /* 1dd5 */
    hss_push(c, 0x02719088u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02719088;
L_02719086: /* 6c48 */
    r[8] = 0x00000004u;
L_02719088: /* a416 */
    r[6] = c->sp;
L_0271908a: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_0271908c: /* 2e07 */
    r[7] = r[0];
L_0271908e: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_02719090: /* 1dcd */
    hss_push(c, 0x02719098u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02719098;
L_02719096: /* 6c48 */
    r[8] = 0x00000004u;
L_02719098: /* 1cbf */
    hss_push(c, 0x0271909eu);
    hss_GetRunData(c, 0x0270921au);
L_0271909e: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_027190a0: /* 1d9c */
    hss_push(c, 0x027190a8u);
    r[0] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_027190a8;
L_027190a6: /* 2e40 */
    r[0] = r[4];
L_027190a8: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_027190aa: /* 1d97 */
    hss_push(c, 0x027190b2u);
    r[0] = hss_add(c, r[0], r[4]); /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_027190b2;
L_027190b0: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_027190b2: /* 2e46 */
    r[6] = r[4];
L_027190b4: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271cab8u);
L_027190ba: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_027190bc: /* 1db1 */
    hss_push(c, 0x027190c4u);
    r[7] = r[0]; /* delay slot */
    hss_0271a422(c, 0x0271a422u);
    goto L_027190c4;
L_027190c2: /* 2e07 */
    r[7] = r[0];
L_027190c4: /* 6c24 */
    r[4] = 0x00000002u;
L_027190c6: /* 8002 */
    c->sp += 8;
L_027190c8: /* 0240 */
    hss_popn(c, 0);
L_027190ca: /* 0640 */
    c->sp += 4;
    return;
    hss_gcsrand(c, 0x027190ccu); return;
}

/* C33 0x027190cc: gcsrand. ABI state preserved. */
void hss_gcsrand(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027190ccu: goto L_027190cc;
    default: hss_fault(entry); return;
    }
L_027190cc: /* 0200 */
    hss_pushn(c, 0);
L_027190ce: /* 8401 */
    c->sp -= 4;
L_027190d0: /* 1d36 */
    hss_push(c, 0x027190d8u);
    r[0] = r[6]; /* delay slot */
    hss_02700540(c, 0x02700540u);
    goto L_027190d8;
L_027190d6: /* 2e60 */
    r[0] = r[6];
L_027190d8: /* 1dee */
    hss_push(c, 0x027190e0u);
    r[6] = r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_027190e0;
L_027190de: /* 2e46 */
    r[6] = r[4];
L_027190e0: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_027190e2: /* 2e06 */
    r[6] = r[0];
L_027190e4: /* a417 */
    r[7] = c->sp;
L_027190e6: /* 1da2 */
    hss_push(c, 0x027190eeu);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_027190ee;
L_027190ec: /* 6c48 */
    r[8] = 0x00000004u;
L_027190ee: /* 6c04 */
    r[4] = 0x00000000u;
L_027190f0: /* 8001 */
    c->sp += 4;
L_027190f2: /* 0240 */
    hss_popn(c, 0);
L_027190f4: /* 0640 */
    c->sp += 4;
    return;
    hss_npctoenemy(c, 0x027190f6u); return;
}

/* C33 0x027190f6: npctoenemy. ABI state preserved. */
void hss_npctoenemy(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027190f6u: goto L_027190f6;
    default: hss_fault(entry); return;
    }
L_027190f6: /* 8401 */
    c->sp -= 4;
L_027190f8: /* 2e67 */
    r[7] = r[6];
L_027190fa: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_027190fc: /* a416 */
    r[6] = c->sp;
L_027190fe: /* 1d96 */
    hss_push(c, 0x02719106u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02719106;
L_02719104: /* 6c48 */
    r[8] = 0x00000004u;
L_02719106: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_02719108: /* 1c68 */
    hss_push(c, 0x0271910eu);
    hss_0271addc(c, 0x0271addcu);
L_0271910e: /* 2e45 */
    r[5] = r[4];
L_02719110: /* 8c35 */
    r[5] = r[5] << 3; hss_nz(c, r[5]);
L_02719112: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02719114: /* 8c55 */
    r[5] = r[5] << 5; hss_nz(c, r[5]);
L_02719116: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02719118: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_0271911a: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x027200a0u);
L_02719120: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02719122: /* 6c34 */
    r[4] = 0x00000003u;
L_02719124: /* 3454 */
    hss_store8(r[5] + 0x00000011u, r[4]);
L_02719128: /* 6c14 */
    r[4] = 0x00000001u;
L_0271912a: /* 8001 */
    c->sp += 4;
L_0271912c: /* 0640 */
    c->sp += 4;
    return;
    hss_npctoboss(c, 0x0271912eu); return;
}

/* C33 0x0271912e: npctoboss. ABI state preserved. */
void hss_npctoboss(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0271912eu: goto L_0271912e;
    default: hss_fault(entry); return;
    }
L_0271912e: /* 8401 */
    c->sp -= 4;
L_02719130: /* 2e67 */
    r[7] = r[6];
L_02719132: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_02719134: /* a416 */
    r[6] = c->sp;
L_02719136: /* 1d7a */
    hss_push(c, 0x0271913eu);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_0271913e;
L_0271913c: /* 6c48 */
    r[8] = 0x00000004u;
L_0271913e: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_02719140: /* 1c4c */
    hss_push(c, 0x02719146u);
    hss_0271addc(c, 0x0271addcu);
L_02719146: /* 2e45 */
    r[5] = r[4];
L_02719148: /* 8c35 */
    r[5] = r[5] << 3; hss_nz(c, r[5]);
L_0271914a: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0271914c: /* 8c55 */
    r[5] = r[5] << 5; hss_nz(c, r[5]);
L_0271914e: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02719150: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_02719152: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x027200a0u);
L_02719158: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0271915a: /* 6c24 */
    r[4] = 0x00000002u;
L_0271915c: /* 3454 */
    hss_store8(r[5] + 0x00000011u, r[4]);
L_02719160: /* 6c14 */
    r[4] = 0x00000001u;
L_02719162: /* 8001 */
    c->sp += 4;
L_02719164: /* 0640 */
    c->sp += 4;
    return;
    hss_playerdropmapprop(c, 0x02719166u); return;
}

/* C33 0x02719166: playerdropmapprop. ABI state preserved. */
void hss_playerdropmapprop(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02719166u: goto L_02719166;
    default: hss_fault(entry); return;
    }
L_02719166: /* 0202 */
    hss_pushn(c, 2);
L_02719168: /* 8404 */
    c->sp -= 16;
L_0271916a: /* 2e60 */
    r[0] = r[6];
L_0271916c: /* a416 */
    r[6] = c->sp;
L_0271916e: /* 2e07 */
    r[7] = r[0];
L_02719170: /* 64c7 */
    r[7] = hss_sub(c, r[7], 0x0000000cu);
L_02719172: /* 1d5c */
    hss_push(c, 0x0271917au);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_0271917a;
L_02719178: /* 6c48 */
    r[8] = 0x00000004u;
L_0271917a: /* a416 */
    r[6] = c->sp;
L_0271917c: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_0271917e: /* 2e07 */
    r[7] = r[0];
L_02719180: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_02719182: /* 1d54 */
    hss_push(c, 0x0271918au);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_0271918a;
L_02719188: /* 6c48 */
    r[8] = 0x00000004u;
L_0271918a: /* a416 */
    r[6] = c->sp;
L_0271918c: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_0271918e: /* 2e07 */
    r[7] = r[0];
L_02719190: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_02719192: /* 1d4c */
    hss_push(c, 0x0271919au);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_0271919a;
L_02719198: /* 6c48 */
    r[8] = 0x00000004u;
L_0271919a: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_0271919c: /* 1c1e */
    hss_push(c, 0x027191a2u);
    hss_0271addc(c, 0x0271addcu);
L_027191a2: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_027191a4: /* 1d1a */
    hss_push(c, 0x027191acu);
    r[2] = (int)(short)r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_027191ac;
L_027191aa: /* a942 */
    r[2] = (int)(short)r[4];
L_027191ac: /* 5026 */
    r[6] = hss_load32(c->sp + 0x00000008u);
L_027191ae: /* 1d15 */
    hss_push(c, 0x027191b6u);
    r[1] = (int)(short)r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_027191b6;
L_027191b4: /* a941 */
    r[1] = (int)(short)r[4];
L_027191b6: /* 6c06 */
    r[6] = 0x00000000u;
L_027191b8: /* 2e27 */
    r[7] = r[2];
L_027191ba: /* 2e18 */
    r[8] = r[1];
L_027191bc: /* 1d7d */
    hss_push(c, 0x027191c4u);
    r[9] = (unsigned short)r[4]; /* delay slot */
    hss_GdsAddMapProp(c, 0x02711cbau);
    goto L_027191c4;
L_027191c2: /* ad49 */
    r[9] = (unsigned short)r[4];
L_027191c4: /* 1d78 */
    hss_push(c, 0x027191ccu);
    r[6] = (int)(short)r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_027191cc;
L_027191ca: /* a946 */
    r[6] = (int)(short)r[4];
L_027191cc: /* 5c34 */
    hss_store32(c->sp + 0x0000000cu, r[4]);
L_027191ce: /* 2e06 */
    r[6] = r[0];
L_027191d0: /* a417 */
    r[7] = c->sp;
L_027191d2: /* 60c7 */
    r[7] = hss_add(c, r[7], 0x0000000cu);
L_027191d4: /* 1d2b */
    hss_push(c, 0x027191dcu);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_027191dc;
L_027191da: /* 6c48 */
    r[8] = 0x00000004u;
L_027191dc: /* 6c34 */
    r[4] = 0x00000003u;
L_027191de: /* 8004 */
    c->sp += 16;
L_027191e0: /* 0242 */
    hss_popn(c, 2);
L_027191e2: /* 0640 */
    c->sp += 4;
    return;
    hss_enemydropmapprop(c, 0x027191e4u); return;
}

/* C33 0x027191e4: enemydropmapprop. ABI state preserved. */
void hss_enemydropmapprop(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027191e4u: goto L_027191e4;
    default: hss_fault(entry); return;
    }
L_027191e4: /* 0202 */
    hss_pushn(c, 2);
L_027191e6: /* 8404 */
    c->sp -= 16;
L_027191e8: /* 2e60 */
    r[0] = r[6];
L_027191ea: /* a416 */
    r[6] = c->sp;
L_027191ec: /* 2e07 */
    r[7] = r[0];
L_027191ee: /* 64c7 */
    r[7] = hss_sub(c, r[7], 0x0000000cu);
L_027191f0: /* 1d1d */
    hss_push(c, 0x027191f8u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_027191f8;
L_027191f6: /* 6c48 */
    r[8] = 0x00000004u;
L_027191f8: /* a416 */
    r[6] = c->sp;
L_027191fa: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_027191fc: /* 2e07 */
    r[7] = r[0];
L_027191fe: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_02719200: /* 1d15 */
    hss_push(c, 0x02719208u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02719208;
L_02719206: /* 6c48 */
    r[8] = 0x00000004u;
L_02719208: /* a416 */
    r[6] = c->sp;
L_0271920a: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_0271920c: /* 2e07 */
    r[7] = r[0];
L_0271920e: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_02719210: /* 1d0d */
    hss_push(c, 0x02719218u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02719218;
L_02719216: /* 6c48 */
    r[8] = 0x00000004u;
L_02719218: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_0271921a: /* 1cdf */
    hss_push(c, 0x02719220u);
    hss_0271addc(c, 0x0271addcu);
L_02719220: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_02719222: /* 1ddb */
    hss_push(c, 0x0271922au);
    r[2] = (int)(short)r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_0271922a;
L_02719228: /* a942 */
    r[2] = (int)(short)r[4];
L_0271922a: /* 5026 */
    r[6] = hss_load32(c->sp + 0x00000008u);
L_0271922c: /* 1dd6 */
    hss_push(c, 0x02719234u);
    r[1] = (int)(short)r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02719234;
L_02719232: /* a941 */
    r[1] = (int)(short)r[4];
L_02719234: /* 6c16 */
    r[6] = 0x00000001u;
L_02719236: /* 2e27 */
    r[7] = r[2];
L_02719238: /* 2e18 */
    r[8] = r[1];
L_0271923a: /* 1d3e */
    hss_push(c, 0x02719242u);
    r[9] = (unsigned short)r[4]; /* delay slot */
    hss_GdsAddMapProp(c, 0x02711cbau);
    goto L_02719242;
L_02719240: /* ad49 */
    r[9] = (unsigned short)r[4];
L_02719242: /* 1d39 */
    hss_push(c, 0x0271924au);
    r[6] = (int)(short)r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_0271924a;
L_02719248: /* a946 */
    r[6] = (int)(short)r[4];
L_0271924a: /* 5c34 */
    hss_store32(c->sp + 0x0000000cu, r[4]);
L_0271924c: /* 2e06 */
    r[6] = r[0];
L_0271924e: /* a417 */
    r[7] = c->sp;
L_02719250: /* 60c7 */
    r[7] = hss_add(c, r[7], 0x0000000cu);
L_02719252: /* 1dec */
    hss_push(c, 0x0271925au);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_0271925a;
L_02719258: /* 6c48 */
    r[8] = 0x00000004u;
L_0271925a: /* 6c34 */
    r[4] = 0x00000003u;
L_0271925c: /* 8004 */
    c->sp += 16;
L_0271925e: /* 0242 */
    hss_popn(c, 2);
L_02719260: /* 0640 */
    c->sp += 4;
    return;
    hss_gdsappraisal(c, 0x02719262u); return;
}

/* C33 0x02719262: gdsappraisal. ABI state preserved. */
void hss_gdsappraisal(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02719262u: goto L_02719262;
    default: hss_fault(entry); return;
    }
L_02719262: /* 0201 */
    hss_pushn(c, 1);
L_02719264: /* 8401 */
    c->sp -= 4;
L_02719266: /* 1df7 */
    hss_push(c, 0x0271926eu);
    r[1] = r[6]; /* delay slot */
    hss_GdsAppraisal(c, 0x02711258u);
    goto L_0271926e;
L_0271926c: /* 2e61 */
    r[1] = r[6];
L_0271926e: /* a140 */
    r[0] = (int)(signed char)r[4];
L_02719270: /* 1d22 */
    hss_push(c, 0x02719278u);
    r[6] = r[0]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02719278;
L_02719276: /* 2e06 */
    r[6] = r[0];
L_02719278: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_0271927a: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_0271927c: /* 0b0b */
    condition = hss_condition(c, 5);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_02719292; }
    goto L_02719280;
L_0271927e: /* 2e16 */
    r[6] = r[1];
L_02719280: /* 6c07 */
    r[7] = 0x43800000u;
L_02719286: /* 1df2 */
    hss_push(c, 0x0271928eu);
    r[6] = r[4]; /* delay slot */
    hss_0271a66e(c, 0x0271a66eu);
    goto L_0271928e;
L_0271928c: /* 2e46 */
    r[6] = r[4];
L_0271928e: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02719290: /* 2e16 */
    r[6] = r[1];
L_02719292: /* a417 */
    r[7] = c->sp;
L_02719294: /* 1dcb */
    hss_push(c, 0x0271929cu);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_0271929c;
L_0271929a: /* 6c48 */
    r[8] = 0x00000004u;
L_0271929c: /* 6c04 */
    r[4] = 0x00000000u;
L_0271929e: /* 8001 */
    c->sp += 4;
L_027192a0: /* 0241 */
    hss_popn(c, 1);
L_027192a2: /* 0640 */
    c->sp += 4;
    return;
    hss_gdsgetpropex(c, 0x027192a4u); return;
}

/* C33 0x027192a4: gdsgetpropex. ABI state preserved. */
void hss_gdsgetpropex(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027192a4u: goto L_027192a4;
    default: hss_fault(entry); return;
    }
L_027192a4: /* 0202 */
    hss_pushn(c, 2);
L_027192a6: /* 8404 */
    c->sp -= 16;
L_027192a8: /* 2e60 */
    r[0] = r[6];
L_027192aa: /* a416 */
    r[6] = c->sp;
L_027192ac: /* 2e07 */
    r[7] = r[0];
L_027192ae: /* 64c7 */
    r[7] = hss_sub(c, r[7], 0x0000000cu);
L_027192b0: /* 1dbd */
    hss_push(c, 0x027192b8u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_027192b8;
L_027192b6: /* 6c48 */
    r[8] = 0x00000004u;
L_027192b8: /* a416 */
    r[6] = c->sp;
L_027192ba: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_027192bc: /* 2e07 */
    r[7] = r[0];
L_027192be: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_027192c0: /* 1db5 */
    hss_push(c, 0x027192c8u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_027192c8;
L_027192c6: /* 6c48 */
    r[8] = 0x00000004u;
L_027192c8: /* a416 */
    r[6] = c->sp;
L_027192ca: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_027192cc: /* 2e07 */
    r[7] = r[0];
L_027192ce: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_027192d0: /* 1dad */
    hss_push(c, 0x027192d8u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_027192d8;
L_027192d6: /* 6c48 */
    r[8] = 0x00000004u;
L_027192d8: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_027192da: /* 1c7f */
    hss_push(c, 0x027192e0u);
    hss_0271addc(c, 0x0271addcu);
L_027192e0: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_027192e2: /* 1d7b */
    hss_push(c, 0x027192eau);
    r[2] = (unsigned short)r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_027192ea;
L_027192e8: /* ad42 */
    r[2] = (unsigned short)r[4];
L_027192ea: /* 5026 */
    r[6] = hss_load32(c->sp + 0x00000008u);
L_027192ec: /* 1d76 */
    hss_push(c, 0x027192f4u);
    r[1] = (unsigned char)r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_027192f4;
L_027192f2: /* a541 */
    r[1] = (unsigned char)r[4];
L_027192f4: /* 2e26 */
    r[6] = r[2];
L_027192f6: /* 2e17 */
    r[7] = r[1];
L_027192f8: /* 1de1 */
    hss_push(c, 0x02719300u);
    r[8] = (unsigned char)r[4]; /* delay slot */
    hss_GdsGetPropEx(c, 0x0270e8beu);
    goto L_02719300;
L_027192fe: /* a548 */
    r[8] = (unsigned char)r[4];
L_02719300: /* 1dda */
    hss_push(c, 0x02719308u);
    r[6] = (int)(short)r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02719308;
L_02719306: /* a946 */
    r[6] = (int)(short)r[4];
L_02719308: /* 5c34 */
    hss_store32(c->sp + 0x0000000cu, r[4]);
L_0271930a: /* 2e06 */
    r[6] = r[0];
L_0271930c: /* a417 */
    r[7] = c->sp;
L_0271930e: /* 60c7 */
    r[7] = hss_add(c, r[7], 0x0000000cu);
L_02719310: /* 1d8d */
    hss_push(c, 0x02719318u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02719318;
L_02719316: /* 6c48 */
    r[8] = 0x00000004u;
L_02719318: /* 6c34 */
    r[4] = 0x00000003u;
L_0271931a: /* 8004 */
    c->sp += 16;
L_0271931c: /* 0242 */
    hss_popn(c, 2);
L_0271931e: /* 0640 */
    c->sp += 4;
    return;
    hss_enablestair(c, 0x02719320u); return;
}

/* C33 0x02719320: enablestair. ABI state preserved. */
void hss_enablestair(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02719320u: goto L_02719320;
    default: hss_fault(entry); return;
    }
L_02719320: /* 6ff4 */
    r[4] = 0xffffffffu;
L_02719322: /* 38f4 */
    hss_store16(r[15] + 0x0271cc74u, r[4]);
L_02719328: /* 6c04 */
    r[4] = 0x00000000u;
L_0271932a: /* 0640 */
    c->sp += 4;
    return;
    hss_addrmemstrcpy(c, 0x0271932cu); return;
}

/* C33 0x0271932c: addrmemstrcpy. ABI state preserved. */
void hss_addrmemstrcpy(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0271932cu: goto L_0271932c;
    default: hss_fault(entry); return;
    }
L_0271932c: /* 0200 */
    hss_pushn(c, 0);
L_0271932e: /* 8402 */
    c->sp -= 8;
L_02719330: /* 2e60 */
    r[0] = r[6];
L_02719332: /* a416 */
    r[6] = c->sp;
L_02719334: /* 2e07 */
    r[7] = r[0];
L_02719336: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_02719338: /* 1d79 */
    hss_push(c, 0x02719340u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02719340;
L_0271933e: /* 6c48 */
    r[8] = 0x00000004u;
L_02719340: /* a416 */
    r[6] = c->sp;
L_02719342: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_02719344: /* 2e07 */
    r[7] = r[0];
L_02719346: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_02719348: /* 1d71 */
    hss_push(c, 0x02719350u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02719350;
L_0271934e: /* 6c48 */
    r[8] = 0x00000004u;
L_02719350: /* 1c63 */
    hss_push(c, 0x02719356u);
    hss_GetRunData(c, 0x0270921au);
L_02719356: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_02719358: /* 1d40 */
    hss_push(c, 0x02719360u);
    r[0] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02719360;
L_0271935e: /* 2e40 */
    r[0] = r[4];
L_02719360: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_02719362: /* 1d3b */
    hss_push(c, 0x0271936au);
    r[0] = hss_add(c, r[0], r[4]); /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_0271936a;
L_02719368: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_0271936a: /* 2e06 */
    r[6] = r[0];
L_0271936c: /* 2e47 */
    r[7] = r[4];
L_0271936e: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271cab8u);
L_02719374: /* 1d55 */
    hss_push(c, 0x0271937cu);
    r[7] = hss_add(c, r[7], r[5]); /* delay slot */
    hss_0271a422(c, 0x0271a422u);
    goto L_0271937c;
L_0271937a: /* 2257 */
    r[7] = hss_add(c, r[7], r[5]);
L_0271937c: /* 6c24 */
    r[4] = 0x00000002u;
L_0271937e: /* 8002 */
    c->sp += 8;
L_02719380: /* 0240 */
    hss_popn(c, 0);
L_02719382: /* 0640 */
    c->sp += 4;
    return;
    hss_stringcat(c, 0x02719384u); return;
}

/* C33 0x02719384: stringcat. ABI state preserved. */
void hss_stringcat(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02719384u: goto L_02719384;
    default: hss_fault(entry); return;
    }
L_02719384: /* 0201 */
    hss_pushn(c, 1);
L_02719386: /* 8402 */
    c->sp -= 8;
L_02719388: /* 2e60 */
    r[0] = r[6];
L_0271938a: /* a416 */
    r[6] = c->sp;
L_0271938c: /* 2e07 */
    r[7] = r[0];
L_0271938e: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_02719390: /* 1d4d */
    hss_push(c, 0x02719398u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02719398;
L_02719396: /* 6c48 */
    r[8] = 0x00000004u;
L_02719398: /* a416 */
    r[6] = c->sp;
L_0271939a: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_0271939c: /* 2e07 */
    r[7] = r[0];
L_0271939e: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_027193a0: /* 1d45 */
    hss_push(c, 0x027193a8u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_027193a8;
L_027193a6: /* 6c48 */
    r[8] = 0x00000004u;
L_027193a8: /* 1c37 */
    hss_push(c, 0x027193aeu);
    hss_GetRunData(c, 0x0270921au);
L_027193ae: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_027193b0: /* 1d14 */
    hss_push(c, 0x027193b8u);
    r[0] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_027193b8;
L_027193b6: /* 2e40 */
    r[0] = r[4];
L_027193b8: /* 1d2f */
    hss_push(c, 0x027193c0u);
    r[0] = hss_add(c, r[0], r[4]); /* delay slot */
    hss_GetRunData(c, 0x0270921au);
    goto L_027193c0;
L_027193be: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_027193c0: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_027193c2: /* 1d0b */
    hss_push(c, 0x027193cau);
    r[1] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_027193ca;
L_027193c8: /* 2e41 */
    r[1] = r[4];
L_027193ca: /* 2e06 */
    r[6] = r[0];
L_027193cc: /* 2e17 */
    r[7] = r[1];
L_027193ce: /* 1d18 */
    hss_push(c, 0x027193d6u);
    r[7] = hss_add(c, r[7], r[4]); /* delay slot */
    hss_0271a402(c, 0x0271a402u);
    goto L_027193d6;
L_027193d4: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_027193d6: /* 6c24 */
    r[4] = 0x00000002u;
L_027193d8: /* 8002 */
    c->sp += 8;
L_027193da: /* 0241 */
    hss_popn(c, 1);
L_027193dc: /* 0640 */
    c->sp += 4;
    return;
    hss_setactlevel(c, 0x027193deu); return;
}

/* C33 0x027193de: setactlevel. ABI state preserved. */
void hss_setactlevel(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027193deu: goto L_027193de;
    default: hss_fault(entry); return;
    }
L_027193de: /* 0202 */
    hss_pushn(c, 2);
L_027193e0: /* 8404 */
    c->sp -= 16;
L_027193e2: /* 2e60 */
    r[0] = r[6];
L_027193e4: /* a416 */
    r[6] = c->sp;
L_027193e6: /* 2e07 */
    r[7] = r[0];
L_027193e8: /* 64c7 */
    r[7] = hss_sub(c, r[7], 0x0000000cu);
L_027193ea: /* 1d20 */
    hss_push(c, 0x027193f2u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_027193f2;
L_027193f0: /* 6c48 */
    r[8] = 0x00000004u;
L_027193f2: /* a416 */
    r[6] = c->sp;
L_027193f4: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_027193f6: /* 2e07 */
    r[7] = r[0];
L_027193f8: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_027193fa: /* 1d18 */
    hss_push(c, 0x02719402u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02719402;
L_02719400: /* 6c48 */
    r[8] = 0x00000004u;
L_02719402: /* a416 */
    r[6] = c->sp;
L_02719404: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_02719406: /* 2e07 */
    r[7] = r[0];
L_02719408: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_0271940a: /* 1d10 */
    hss_push(c, 0x02719412u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02719412;
L_02719410: /* 6c48 */
    r[8] = 0x00000004u;
L_02719412: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_02719414: /* 1ce2 */
    hss_push(c, 0x0271941au);
    hss_0271addc(c, 0x0271addcu);
L_0271941a: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_0271941c: /* 1dde */
    hss_push(c, 0x02719424u);
    r[2] = (unsigned char)r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02719424;
L_02719422: /* a542 */
    r[2] = (unsigned char)r[4];
L_02719424: /* 5026 */
    r[6] = hss_load32(c->sp + 0x00000008u);
L_02719426: /* 1dd9 */
    hss_push(c, 0x0271942eu);
    r[1] = (int)(short)r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_0271942e;
L_0271942c: /* a941 */
    r[1] = (int)(short)r[4];
L_0271942e: /* 2e26 */
    r[6] = r[2];
L_02719430: /* 2e17 */
    r[7] = r[1];
L_02719432: /* 1d07 */
    hss_push(c, 0x0271943au);
    r[8] = (unsigned short)r[4]; /* delay slot */
    hss_GamCreateNpcEx(c, 0x02714244u);
    goto L_0271943a;
L_02719438: /* ad48 */
    r[8] = (unsigned short)r[4];
L_0271943a: /* 1d3d */
    hss_push(c, 0x02719442u);
    r[6] = (int)(short)r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_02719442;
L_02719440: /* a946 */
    r[6] = (int)(short)r[4];
L_02719442: /* 5c34 */
    hss_store32(c->sp + 0x0000000cu, r[4]);
L_02719444: /* 2e06 */
    r[6] = r[0];
L_02719446: /* a417 */
    r[7] = c->sp;
L_02719448: /* 60c7 */
    r[7] = hss_add(c, r[7], 0x0000000cu);
L_0271944a: /* 1df0 */
    hss_push(c, 0x02719452u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02719452;
L_02719450: /* 6c48 */
    r[8] = 0x00000004u;
L_02719452: /* 6c34 */
    r[4] = 0x00000003u;
L_02719454: /* 8004 */
    c->sp += 16;
L_02719456: /* 0242 */
    hss_popn(c, 2);
L_02719458: /* 0640 */
    c->sp += 4;
    return;
    hss_createnpcrand(c, 0x0271945au); return;
}

/* C33 0x0271945a: createnpcrand. ABI state preserved. */
void hss_createnpcrand(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0271945au: goto L_0271945a;
    default: hss_fault(entry); return;
    }
L_0271945a: /* 0203 */
    hss_pushn(c, 3);
L_0271945c: /* 8403 */
    c->sp -= 12;
L_0271945e: /* 2e63 */
    r[3] = r[6];
L_02719460: /* a416 */
    r[6] = c->sp;
L_02719462: /* 2e37 */
    r[7] = r[3];
L_02719464: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_02719466: /* 1de2 */
    hss_push(c, 0x0271946eu);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_0271946e;
L_0271946c: /* 6c48 */
    r[8] = 0x00000004u;
L_0271946e: /* a416 */
    r[6] = c->sp;
L_02719470: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_02719472: /* 2e37 */
    r[7] = r[3];
L_02719474: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_02719476: /* 1dda */
    hss_push(c, 0x0271947eu);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_0271947e;
L_0271947c: /* 6c48 */
    r[8] = 0x00000004u;
L_0271947e: /* 1c5f */
    hss_push(c, 0x02719484u);
    hss_02700540(c, 0x02700540u);
L_02719484: /* 2cf7 */
    r[7] = hss_load16(r[15] + 0x0271d348u);
L_0271948a: /* 1d72 */
    hss_push(c, 0x02719492u);
    r[6] = r[4]; /* delay slot */
    hss_0271b372(c, 0x0271b372u);
    goto L_02719492;
L_02719490: /* 2e46 */
    r[6] = r[4];
L_02719492: /* 1d55 */
    hss_push(c, 0x0271949au);
    r[2] = (int)(short)r[4]; /* delay slot */
    hss_02700540(c, 0x02700540u);
    goto L_0271949a;
L_02719498: /* a942 */
    r[2] = (int)(short)r[4];
L_0271949a: /* 2cf7 */
    r[7] = hss_load16(r[15] + 0x0271d34au);
L_027194a0: /* 1d67 */
    hss_push(c, 0x027194a8u);
    r[6] = r[4]; /* delay slot */
    hss_0271b372(c, 0x0271b372u);
    goto L_027194a8;
L_027194a6: /* 2e46 */
    r[6] = r[4];
L_027194a8: /* a941 */
    r[1] = (int)(short)r[4];
L_027194aa: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271d348u);
L_027194b0: /* aa41 */
    hss_multiply(c, r[1], r[4], 2);
L_027194b2: /* a424 */
    r[4] = c->alr;
L_027194b4: /* 2224 */
    r[4] = hss_add(c, r[4], r[2]);
L_027194b6: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271d368u);
L_027194bc: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_027194be: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027194c0: /* 2c44 */
    r[4] = hss_load16(r[4] + 0x00000002u);
L_027194c4: /* 71c4 */
    r[4] = r[4] & 0x0000009cu; hss_nz(c, r[4]);
L_027194c8: /* 1adb */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0271947e; }
L_027194ca: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_027194cc: /* 1c86 */
    hss_push(c, 0x027194d2u);
    hss_0271addc(c, 0x0271addcu);
L_027194d2: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_027194d4: /* 1d82 */
    hss_push(c, 0x027194dcu);
    r[0] = (unsigned short)r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_027194dc;
L_027194da: /* ad40 */
    r[0] = (unsigned short)r[4];
L_027194dc: /* 2e26 */
    r[6] = r[2];
L_027194de: /* 2e17 */
    r[7] = r[1];
L_027194e0: /* 2e08 */
    r[8] = r[0];
L_027194e2: /* 1df9 */
    hss_push(c, 0x027194eau);
    r[9] = (unsigned short)r[4]; /* delay slot */
    hss_GamCreateNpc(c, 0x027142d8u);
    goto L_027194ea;
L_027194e8: /* ad49 */
    r[9] = (unsigned short)r[4];
L_027194ea: /* 1de5 */
    hss_push(c, 0x027194f2u);
    r[6] = (int)(short)r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_027194f2;
L_027194f0: /* a946 */
    r[6] = (int)(short)r[4];
L_027194f2: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_027194f4: /* 2e36 */
    r[6] = r[3];
L_027194f6: /* a417 */
    r[7] = c->sp;
L_027194f8: /* 6087 */
    r[7] = hss_add(c, r[7], 0x00000008u);
L_027194fa: /* 1d98 */
    hss_push(c, 0x02719502u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02719502;
L_02719500: /* 6c48 */
    r[8] = 0x00000004u;
L_02719502: /* 6c24 */
    r[4] = 0x00000002u;
L_02719504: /* 8003 */
    c->sp += 12;
L_02719506: /* 0243 */
    hss_popn(c, 3);
L_02719508: /* 0640 */
    c->sp += 4;
    return;
    hss_0271950a(c, 0x0271950au); return;
}
