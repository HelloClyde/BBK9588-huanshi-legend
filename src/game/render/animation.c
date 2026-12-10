#include "game/functions.h"

/* C33 0x027152a4: ShowMovieAct. ABI state preserved. */
void hss_ShowMovieAct(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027152a4u: goto L_027152a4;
    default: hss_fault(entry); return;
    }
L_027152a4: /* 0203 */
    hss_pushn(c, 3);
L_027152a6: /* 840c */
    c->sp -= 48;
L_027152a8: /* a977 */
    r[7] = (int)(short)r[7];
L_027152aa: /* 5c87 */
    hss_store32(c->sp + 0x00000020u, r[7]);
L_027152ac: /* a988 */
    r[8] = (int)(short)r[8];
L_027152ae: /* 5c98 */
    hss_store32(c->sp + 0x00000024u, r[8]);
L_027152b0: /* ad93 */
    r[3] = (unsigned short)r[9];
L_027152b2: /* 1d43 */
    hss_push(c, 0x027152bau);
    r[6] = (unsigned short)r[6]; /* delay slot */
    hss_LibGetResAddr(c, 0x02711f3cu);
    goto L_027152ba;
L_027152b8: /* ad66 */
    r[6] = (unsigned short)r[6];
L_027152ba: /* 2e40 */
    r[0] = r[4];
L_027152bc: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_027152be: /* 1965 */
    condition = hss_condition(c, 12);
    r[7] = r[0]; /* delay slot */
    if (condition) { goto L_0271558a; }
    goto L_027152c4;
L_027152c2: /* 2e07 */
    r[7] = r[0];
L_027152c4: /* a416 */
    r[6] = c->sp;
L_027152c6: /* 6146 */
    r[6] = hss_add(c, r[6], 0x00000014u);
L_027152c8: /* 1db1 */
    hss_push(c, 0x027152d0u);
    r[8] = 0x0000000cu; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_027152d0;
L_027152ce: /* 6cc8 */
    r[8] = 0x0000000cu;
L_027152d0: /* 4ce4 */
    r[4] = hss_load16(c->sp + 0x0000001cu);
L_027152d2: /* 6a44 */
    hss_sub(c, r[4], 0x00000064u);
L_027152d6: /* 1159 */
    condition = hss_condition(c, 8);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0271558a; }
    goto L_027152dc;
L_027152da: /* 6c04 */
    r[4] = 0x00000000u;
L_027152dc: /* 4cf4 */
    r[4] = hss_load16(c->sp + 0x0000001eu);
L_027152de: /* 6a44 */
    hss_sub(c, r[4], 0x00000064u);
L_027152e2: /* 1153 */
    condition = hss_condition(c, 8);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0271558a; }
    goto L_027152e8;
L_027152e6: /* 6c04 */
    r[4] = 0x00000000u;
L_027152e8: /* 4cd6 */
    r[6] = hss_load16(c->sp + 0x0000001au);
L_027152ea: /* 6e47 */
    r[7] = 0x00000064u;
L_027152ee: /* 1d31 */
    hss_push(c, 0x027152f6u);
    r[0] = hss_add(c, r[0], 0x0000000cu); /* delay slot */
    hss_0271b354(c, 0x0271b354u);
    goto L_027152f6;
L_027152f4: /* 60c0 */
    r[0] = hss_add(c, r[0], 0x0000000cu);
L_027152f6: /* 2e36 */
    r[6] = r[3];
L_027152f8: /* 1d2c */
    hss_push(c, 0x02715300u);
    r[7] = (unsigned short)r[4]; /* delay slot */
    hss_0271b354(c, 0x0271b354u);
    goto L_02715300;
L_027152fe: /* ad47 */
    r[7] = (unsigned short)r[4];
L_02715300: /* 4ce7 */
    r[7] = hss_load16(c->sp + 0x0000001cu);
L_02715302: /* 1d49 */
    hss_push(c, 0x0271530au);
    r[6] = (unsigned short)r[4]; /* delay slot */
    hss_0271b398(c, 0x0271b398u);
    goto L_0271530a;
L_02715308: /* ad46 */
    r[6] = (unsigned short)r[4];
L_0271530a: /* ad43 */
    r[3] = (unsigned short)r[4];
L_0271530c: /* 6c02 */
    r[2] = 0x00000000u;
L_0271530e: /* 2a32 */
    hss_sub(c, r[2], r[3]);
L_02715310: /* 130c */
    condition = hss_condition(c, 9);
    r[5] = 0x00000014u; /* delay slot */
    if (condition) { goto L_02715328; }
    goto L_02715314;
L_02715312: /* 6d45 */
    r[5] = 0x00000014u;
L_02715314: /* 2c01 */
    r[1] = hss_load16(r[0] + 0x00000000u);
L_02715316: /* 6020 */
    r[0] = hss_add(c, r[0], 0x00000002u);
L_02715318: /* a651 */
    hss_multiply(c, r[1], r[5], 1);
L_0271531a: /* a424 */
    r[4] = c->alr;
L_0271531c: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_0271531e: /* 2e24 */
    r[4] = r[2];
L_02715320: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02715322: /* ad42 */
    r[2] = (unsigned short)r[4];
L_02715324: /* 2a32 */
    hss_sub(c, r[2], r[3]);
L_02715326: /* 14f7 */
    condition = hss_condition(c, 10);
    if (condition) { goto L_02715314; }
L_02715328: /* 5ca0 */
    hss_store32(c->sp + 0x00000028u, r[0]);
L_0271532a: /* 4ce4 */
    r[4] = hss_load16(c->sp + 0x0000001cu);
L_0271532c: /* 2a42 */
    hss_sub(c, r[2], r[4]);
L_0271532e: /* 130d */
    condition = hss_condition(c, 9);
    r[5] = r[4]; /* delay slot */
    if (condition) { goto L_02715348; }
    goto L_02715332;
L_02715330: /* 2e45 */
    r[5] = r[4];
L_02715332: /* 6d46 */
    r[6] = 0x00000014u;
L_02715334: /* 2c01 */
    r[1] = hss_load16(r[0] + 0x00000000u);
L_02715336: /* 6020 */
    r[0] = hss_add(c, r[0], 0x00000002u);
L_02715338: /* a661 */
    hss_multiply(c, r[1], r[6], 1);
L_0271533a: /* a424 */
    r[4] = c->alr;
L_0271533c: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_0271533e: /* 2e24 */
    r[4] = r[2];
L_02715340: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02715342: /* ad42 */
    r[2] = (unsigned short)r[4];
L_02715344: /* 2a52 */
    hss_sub(c, r[2], r[5]);
L_02715346: /* 14f7 */
    condition = hss_condition(c, 10);
    if (condition) { goto L_02715334; }
L_02715348: /* 4cf6 */
    r[6] = hss_load16(c->sp + 0x0000001eu);
L_0271534a: /* 1d7b */
    hss_push(c, 0x02715352u);
    r[6] = r[6] << 1; hss_nz(c, r[6]); /* delay slot */
    hss_02700444(c, 0x02700444u);
    goto L_02715352;
L_02715350: /* 8c16 */
    r[6] = r[6] << 1; hss_nz(c, r[6]);
L_02715352: /* 5cb4 */
    hss_store32(c->sp + 0x0000002cu, r[4]);
L_02715354: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02715356: /* 1919 */
    condition = hss_condition(c, 12);
    r[7] = r[0]; /* delay slot */
    if (condition) { goto L_0271558a; }
    goto L_0271535c;
L_0271535a: /* 2e07 */
    r[7] = r[0];
L_0271535c: /* 4cf8 */
    r[8] = hss_load16(c->sp + 0x0000001eu);
L_0271535e: /* 50b6 */
    r[6] = hss_load32(c->sp + 0x0000002cu);
L_02715360: /* 1d65 */
    hss_push(c, 0x02715368u);
    r[8] = r[8] << 1; hss_nz(c, r[8]); /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02715368;
L_02715366: /* 8c18 */
    r[8] = r[8] << 1; hss_nz(c, r[8]);
L_02715368: /* 50a4 */
    r[4] = hss_load32(c->sp + 0x00000028u);
L_0271536a: /* 2c41 */
    r[1] = hss_load16(r[4] + 0x00000000u);
L_0271536c: /* 6024 */
    r[4] = hss_add(c, r[4], 0x00000002u);
L_0271536e: /* 5ca4 */
    hss_store32(c->sp + 0x00000028u, r[4]);
L_02715370: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_02715372: /* 1b05 */
    condition = hss_condition(c, 13);
    r[6] = 0x00000014u; /* delay slot */
    if (condition) { goto L_0271537c; }
    goto L_02715376;
L_02715374: /* 6d46 */
    r[6] = 0x00000014u;
L_02715376: /* 50b6 */
    r[6] = hss_load32(c->sp + 0x0000002cu);
L_02715378: /* 1efb */
    goto L_02715570;
L_0271537c: /* a661 */
    hss_multiply(c, r[1], r[6], 1);
L_0271537e: /* a426 */
    r[6] = c->alr;
L_02715380: /* 1c60 */
    hss_push(c, 0x02715386u);
    hss_02700444(c, 0x02700444u);
L_02715386: /* 2e43 */
    r[3] = r[4];
L_02715388: /* 6803 */
    hss_sub(c, r[3], 0x00000000u);
L_0271538a: /* 1b0f */
    condition = hss_condition(c, 13);
    r[8] = 0x00000014u; /* delay slot */
    if (condition) { goto L_027153a8; }
    goto L_0271538e;
L_0271538c: /* 6d48 */
    r[8] = 0x00000014u;
L_0271538e: /* 50b6 */
    r[6] = hss_load32(c->sp + 0x0000002cu);
L_02715390: /* 1e06 */
    goto L_0271539c;
L_02715392: /* 50b6 */
    r[6] = hss_load32(c->sp + 0x0000002cu);
L_02715394: /* 1c5c */
    hss_push(c, 0x0271539au);
    hss_02700450(c, 0x02700450u);
L_0271539a: /* 2e36 */
    r[6] = r[3];
L_0271539c: /* 1c58 */
    hss_push(c, 0x027153a2u);
    hss_02700450(c, 0x02700450u);
L_027153a2: /* 1ff3 */
    r[4] = 0x00000000u; /* delay slot */
    goto L_0271558a;
L_027153a6: /* 6c04 */
    r[4] = 0x00000000u;
L_027153a8: /* 50a7 */
    r[7] = hss_load32(c->sp + 0x00000028u);
L_027153aa: /* a681 */
    hss_multiply(c, r[1], r[8], 1);
L_027153ac: /* a428 */
    r[8] = c->alr;
L_027153ae: /* 1d3e */
    hss_push(c, 0x027153b6u);
    r[6] = r[3]; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_027153b6;
L_027153b4: /* 2e36 */
    r[6] = r[3];
L_027153b6: /* 6c12 */
    r[2] = 0x00000001u;
L_027153b8: /* 2a12 */
    hss_sub(c, r[2], r[1]);
L_027153ba: /* 11d5 */
    condition = hss_condition(c, 8);
    r[5] = r[1]; /* delay slot */
    if (condition) { goto L_02715566; }
    goto L_027153c0;
L_027153be: /* 2e15 */
    r[5] = r[1];
L_027153c0: /* 2625 */
    r[5] = hss_sub(c, r[5], r[2]);
L_027153c2: /* 2e54 */
    r[4] = r[5];
L_027153c4: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_027153c6: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027153c8: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_027153ca: /* 2e47 */
    r[7] = r[4];
L_027153cc: /* 2237 */
    r[7] = hss_add(c, r[7], r[3]);
L_027153ce: /* 3078 */
    r[8] = hss_load32(r[7] + 0x00000000u);
L_027153d0: /* 2e85 */
    r[5] = r[8];
L_027153d2: /* 6645 */
    r[5] = hss_sub(c, r[5], 0x00000064u);
L_027153d6: /* 4ca4 */
    r[4] = hss_load16(c->sp + 0x00000014u);
L_027153d8: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_027153da: /* 09bf */
    condition = hss_condition(c, 4);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_0271555a; }
    goto L_027153e0;
L_027153de: /* 2e24 */
    r[4] = r[2];
L_027153e0: /* 3074 */
    r[4] = hss_load32(r[7] + 0x00000008u);
L_027153e4: /* 6644 */
    r[4] = hss_sub(c, r[4], 0x00000064u);
L_027153e8: /* 2284 */
    r[4] = hss_add(c, r[4], r[8]);
L_027153ea: /* 0db7 */
    condition = hss_condition(c, 6);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_0271555a; }
    goto L_027153f0;
L_027153ee: /* 2e24 */
    r[4] = r[2];
L_027153f0: /* 3076 */
    r[6] = hss_load32(r[7] + 0x00000004u);
L_027153f4: /* 2e65 */
    r[5] = r[6];
L_027153f6: /* 6645 */
    r[5] = hss_sub(c, r[5], 0x00000064u);
L_027153fa: /* 4cb4 */
    r[4] = hss_load16(c->sp + 0x00000016u);
L_027153fc: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_027153fe: /* 09ad */
    condition = hss_condition(c, 4);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_0271555a; }
    goto L_02715404;
L_02715402: /* 2e24 */
    r[4] = r[2];
L_02715404: /* 3074 */
    r[4] = hss_load32(r[7] + 0x0000000cu);
L_02715408: /* 6644 */
    r[4] = hss_sub(c, r[4], 0x00000064u);
L_0271540c: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_0271540e: /* 0da4 */
    condition = hss_condition(c, 6);
    r[4] = r[8]; /* delay slot */
    if (condition) { goto L_02715558; }
    goto L_02715414;
L_02715412: /* 2e84 */
    r[4] = r[8];
L_02715414: /* 6644 */
    r[4] = hss_sub(c, r[4], 0x00000064u);
L_02715418: /* 0b09 */
    condition = hss_condition(c, 5);
    r[5] = r[1]; /* delay slot */
    if (condition) { goto L_0271542a; }
    goto L_0271541c;
L_0271541a: /* 2e15 */
    r[5] = r[1];
L_0271541c: /* 5088 */
    r[8] = hss_load32(c->sp + 0x00000020u);
L_0271541e: /* 2c75 */
    r[5] = hss_load16(r[7] + 0x00000000u);
L_02715420: /* 6e44 */
    r[4] = 0x00000064u;
L_02715424: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_02715426: /* 1f10 */
    r[11] = (int)(short)r[4]; /* delay slot */
    goto L_02715446;
L_02715428: /* a94b */
    r[11] = (int)(short)r[4];
L_0271542a: /* 2625 */
    r[5] = hss_sub(c, r[5], r[2]);
L_0271542c: /* 2e54 */
    r[4] = r[5];
L_0271542e: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02715430: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02715432: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02715434: /* 2234 */
    r[4] = hss_add(c, r[4], r[3]);
L_02715436: /* 2c44 */
    r[4] = hss_load16(r[4] + 0x00000000u);
L_02715438: /* 6644 */
    r[4] = hss_sub(c, r[4], 0x00000064u);
L_0271543c: /* 5085 */
    r[5] = hss_load32(c->sp + 0x00000020u);
L_0271543e: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02715440: /* 2e54 */
    r[4] = r[5];
L_02715442: /* a948 */
    r[8] = (int)(short)r[4];
L_02715444: /* 6c0b */
    r[11] = 0x00000000u;
L_02715446: /* 2e14 */
    r[4] = r[1];
L_02715448: /* 2624 */
    r[4] = hss_sub(c, r[4], r[2]);
L_0271544a: /* 2e45 */
    r[5] = r[4];
L_0271544c: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_0271544e: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02715450: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_02715452: /* 2235 */
    r[5] = hss_add(c, r[5], r[3]);
L_02715454: /* 3054 */
    r[4] = hss_load32(r[5] + 0x00000004u);
L_02715458: /* 6644 */
    r[4] = hss_sub(c, r[4], 0x00000064u);
L_0271545c: /* 0b0a */
    condition = hss_condition(c, 5);
    r[10] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02715470; }
    goto L_02715460;
L_0271545e: /* 6c0a */
    r[10] = 0x00000000u;
L_02715460: /* 5099 */
    r[9] = hss_load32(c->sp + 0x00000024u);
L_02715462: /* 2c55 */
    r[5] = hss_load16(r[5] + 0x00000004u);
L_02715466: /* 6e44 */
    r[4] = 0x00000064u;
L_0271546a: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_0271546c: /* 1f11 */
    r[10] = (int)(short)r[4]; /* delay slot */
    goto L_0271548e;
L_0271546e: /* a94a */
    r[10] = (int)(short)r[4];
L_02715470: /* 2e15 */
    r[5] = r[1];
L_02715472: /* 2625 */
    r[5] = hss_sub(c, r[5], r[2]);
L_02715474: /* 2e54 */
    r[4] = r[5];
L_02715476: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02715478: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0271547a: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0271547c: /* 2234 */
    r[4] = hss_add(c, r[4], r[3]);
L_0271547e: /* 2c44 */
    r[4] = hss_load16(r[4] + 0x00000004u);
L_02715482: /* 6644 */
    r[4] = hss_sub(c, r[4], 0x00000064u);
L_02715486: /* 5095 */
    r[5] = hss_load32(c->sp + 0x00000024u);
L_02715488: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0271548a: /* 2e54 */
    r[4] = r[5];
L_0271548c: /* a949 */
    r[9] = (int)(short)r[4];
L_0271548e: /* 2e15 */
    r[5] = r[1];
L_02715490: /* 2625 */
    r[5] = hss_sub(c, r[5], r[2]);
L_02715492: /* 2e54 */
    r[4] = r[5];
L_02715494: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02715496: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02715498: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0271549a: /* 2e46 */
    r[6] = r[4];
L_0271549c: /* 2236 */
    r[6] = hss_add(c, r[6], r[3]);
L_0271549e: /* 3065 */
    r[5] = hss_load32(r[6] + 0x00000008u);
L_027154a2: /* 6645 */
    r[5] = hss_sub(c, r[5], 0x00000064u);
L_027154a6: /* 3064 */
    r[4] = hss_load32(r[6] + 0x00000000u);
L_027154a8: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_027154aa: /* 4ca4 */
    r[4] = hss_load16(c->sp + 0x00000014u);
L_027154ac: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_027154ae: /* 0f09 */
    condition = hss_condition(c, 7);
    r[5] = r[1]; /* delay slot */
    if (condition) { goto L_027154c0; }
    goto L_027154b2;
L_027154b0: /* 2e15 */
    r[5] = r[1];
L_027154b2: /* 4ca4 */
    r[4] = hss_load16(c->sp + 0x00000014u);
L_027154b4: /* 6244 */
    r[4] = hss_add(c, r[4], 0x00000064u);
L_027154b8: /* 2c65 */
    r[5] = hss_load16(r[6] + 0x00000000u);
L_027154ba: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_027154bc: /* 1f0a */
    r[0] = (int)(short)r[4]; /* delay slot */
    goto L_027154d0;
L_027154be: /* a940 */
    r[0] = (int)(short)r[4];
L_027154c0: /* 2625 */
    r[5] = hss_sub(c, r[5], r[2]);
L_027154c2: /* 2e54 */
    r[4] = r[5];
L_027154c4: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_027154c6: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027154c8: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_027154ca: /* 2234 */
    r[4] = hss_add(c, r[4], r[3]);
L_027154cc: /* 2840 */
    r[0] = (int)(short)hss_load16(r[4] + 0x00000008u);
L_027154d0: /* 2e15 */
    r[5] = r[1];
L_027154d2: /* 2625 */
    r[5] = hss_sub(c, r[5], r[2]);
L_027154d4: /* 2e54 */
    r[4] = r[5];
L_027154d6: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_027154d8: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027154da: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_027154dc: /* 2e46 */
    r[6] = r[4];
L_027154de: /* 2236 */
    r[6] = hss_add(c, r[6], r[3]);
L_027154e0: /* 3065 */
    r[5] = hss_load32(r[6] + 0x0000000cu);
L_027154e4: /* 6645 */
    r[5] = hss_sub(c, r[5], 0x00000064u);
L_027154e8: /* 3064 */
    r[4] = hss_load32(r[6] + 0x00000004u);
L_027154ec: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_027154ee: /* 4cb4 */
    r[4] = hss_load16(c->sp + 0x00000016u);
L_027154f0: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_027154f2: /* 0f0a */
    condition = hss_condition(c, 7);
    r[5] = r[1]; /* delay slot */
    if (condition) { goto L_02715506; }
    goto L_027154f6;
L_027154f4: /* 2e15 */
    r[5] = r[1];
L_027154f6: /* 4cb4 */
    r[4] = hss_load16(c->sp + 0x00000016u);
L_027154f8: /* 6244 */
    r[4] = hss_add(c, r[4], 0x00000064u);
L_027154fc: /* 2c65 */
    r[5] = hss_load16(r[6] + 0x00000004u);
L_02715500: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_02715502: /* 1f0a */
    r[7] = (int)(short)r[4]; /* delay slot */
    goto L_02715516;
L_02715504: /* a947 */
    r[7] = (int)(short)r[4];
L_02715506: /* 2625 */
    r[5] = hss_sub(c, r[5], r[2]);
L_02715508: /* 2e54 */
    r[4] = r[5];
L_0271550a: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0271550c: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0271550e: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02715510: /* 2234 */
    r[4] = hss_add(c, r[4], r[3]);
L_02715512: /* 2847 */
    r[7] = (int)(short)hss_load16(r[4] + 0x0000000cu);
L_02715516: /* 2e04 */
    r[4] = r[0];
L_02715518: /* 26b4 */
    r[4] = hss_sub(c, r[4], r[11]);
L_0271551a: /* a940 */
    r[0] = (int)(short)r[4];
L_0271551c: /* 2e74 */
    r[4] = r[7];
L_0271551e: /* 26a4 */
    r[4] = hss_sub(c, r[4], r[10]);
L_02715520: /* a947 */
    r[7] = (int)(short)r[4];
L_02715522: /* 2e15 */
    r[5] = r[1];
L_02715524: /* 2625 */
    r[5] = hss_sub(c, r[5], r[2]);
L_02715526: /* 2e54 */
    r[4] = r[5];
L_02715528: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0271552a: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0271552c: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0271552e: /* 2234 */
    r[4] = hss_add(c, r[4], r[3]);
L_02715530: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000010u);
L_02715534: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_02715536: /* 50b5 */
    r[5] = hss_load32(c->sp + 0x0000002cu);
L_02715538: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0271553a: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x00000000u);
L_0271553c: /* 5c0b */
    hss_store32(c->sp + 0x00000000u, r[11]);
L_0271553e: /* 5c1a */
    hss_store32(c->sp + 0x00000004u, r[10]);
L_02715540: /* 5c20 */
    hss_store32(c->sp + 0x00000008u, r[0]);
L_02715542: /* 5c37 */
    hss_store32(c->sp + 0x0000000cu, r[7]);
L_02715544: /* 5114 */
    r[4] = hss_load32(c->sp + 0x00000044u);
L_02715546: /* 5c44 */
    hss_store32(c->sp + 0x00000010u, r[4]);
L_02715548: /* 1d9e */
    hss_push(c, 0x02715550u);
    r[7] = 0x00000000u; /* delay slot */
    hss_LibPartShowRes(c, 0x02712288u);
    goto L_02715550;
L_0271554e: /* 6c07 */
    r[7] = 0x00000000u;
L_02715550: /* a540 */
    r[0] = (unsigned char)r[4];
L_02715552: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_02715554: /* 181e */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02715392; }
L_02715558: /* 2e24 */
    r[4] = r[2];
L_0271555a: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0271555c: /* ad42 */
    r[2] = (unsigned short)r[4];
L_0271555e: /* 2a12 */
    hss_sub(c, r[2], r[1]);
L_02715560: /* 172f */
    condition = hss_condition(c, 11);
    r[5] = r[1]; /* delay slot */
    if (condition) { goto L_027153c0; }
    goto L_02715566;
L_02715564: /* 2e15 */
    r[5] = r[1];
L_02715566: /* 50b6 */
    r[6] = hss_load32(c->sp + 0x0000002cu);
L_02715568: /* 1c72 */
    hss_push(c, 0x0271556eu);
    hss_02700450(c, 0x02700450u);
L_0271556e: /* 2e36 */
    r[6] = r[3];
L_02715570: /* 1c6e */
    hss_push(c, 0x02715576u);
    hss_02700450(c, 0x02700450u);
L_02715576: /* 4cd6 */
    r[6] = hss_load16(c->sp + 0x0000001au);
L_02715578: /* 6e47 */
    r[7] = 0x00000064u;
L_0271557c: /* 1cea */
    hss_push(c, 0x02715582u);
    hss_0271b354(c, 0x0271b354u);
L_02715582: /* 4ce5 */
    r[5] = hss_load16(c->sp + 0x0000001cu);
L_02715584: /* a654 */
    hss_multiply(c, r[4], r[5], 1);
L_02715586: /* a424 */
    r[4] = c->alr;
L_02715588: /* ad44 */
    r[4] = (unsigned short)r[4];
L_0271558a: /* 800c */
    c->sp += 48;
L_0271558c: /* 0243 */
    hss_popn(c, 3);
L_0271558e: /* 0640 */
    c->sp += 4;
    return;
L_02715590: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x027dc650u);
L_02715596: /* 6c08 */
    r[8] = 0x00000200u;
L_0271559a: /* 1d50 */
    hss_push(c, 0x027155a2u);
    r[7] = 0x00000000u; /* delay slot */
    hss_0271a43e(c, 0x0271a43eu);
    goto L_027155a2;
L_027155a0: /* 6c07 */
    r[7] = 0x00000000u;
L_027155a2: /* 0640 */
    c->sp += 4;
    return;
L_027155a4: /* ad66 */
    r[6] = (unsigned short)r[6];
L_027155a6: /* 6c07 */
    r[7] = 0x00000000u;
L_027155a8: /* 22f8 */
    r[8] = hss_add(c, r[15], 0x027dc650u);
L_027155ae: /* 22f9 */
    r[9] = hss_add(c, r[15], 0x027dc652u);
L_027155b4: /* ad7a */
    r[10] = (unsigned short)r[7];
L_027155b6: /* 2e74 */
    r[4] = r[7];
L_027155b8: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_027155ba: /* 2284 */
    r[4] = hss_add(c, r[4], r[8]);
L_027155bc: /* 2c44 */
    r[4] = hss_load16(r[4] + 0x00000000u);
L_027155be: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027155c0: /* 1905 */
    condition = hss_condition(c, 12);
    r[4] = r[7]; /* delay slot */
    if (condition) { goto L_027155ca; }
    goto L_027155c4;
L_027155c2: /* 2e74 */
    r[4] = r[7];
L_027155c4: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_027155c6: /* 1ff8 */
    r[7] = (int)(signed char)r[4]; /* delay slot */
    goto L_027155b6;
L_027155c8: /* a147 */
    r[7] = (int)(signed char)r[4];
L_027155ca: /* 2e75 */
    r[5] = r[7];
L_027155cc: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_027155ce: /* 2e54 */
    r[4] = r[5];
L_027155d0: /* 2284 */
    r[4] = hss_add(c, r[4], r[8]);
L_027155d2: /* 3846 */
    hss_store16(r[4] + 0x00000000u, r[6]);
L_027155d4: /* 2295 */
    r[5] = hss_add(c, r[5], r[9]);
L_027155d6: /* 385a */
    hss_store16(r[5] + 0x00000000u, r[10]);
L_027155d8: /* 2e74 */
    r[4] = r[7];
L_027155da: /* 0640 */
    c->sp += 4;
    return;
L_027155dc: /* 0200 */
    hss_pushn(c, 0);
L_027155de: /* 8401 */
    c->sp -= 4;
L_027155e0: /* a160 */
    r[0] = (int)(signed char)r[6];
L_027155e2: /* 8c20 */
    r[0] = r[0] << 2; hss_nz(c, r[0]);
L_027155e4: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x027dc650u);
L_027155ea: /* 2e05 */
    r[5] = r[0];
L_027155ec: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_027155ee: /* 2c56 */
    r[6] = hss_load16(r[5] + 0x00000000u);
L_027155f0: /* 6024 */
    r[4] = hss_add(c, r[4], 0x00000002u);
L_027155f2: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_027155f4: /* 2c04 */
    r[4] = hss_load16(r[0] + 0x00000000u);
L_027155f6: /* 5c09 */
    hss_store32(c->sp + 0x00000000u, r[9]);
L_027155f8: /* a977 */
    r[7] = (int)(short)r[7];
L_027155fa: /* a988 */
    r[8] = (int)(short)r[8];
L_027155fc: /* 1d52 */
    hss_push(c, 0x02715604u);
    r[9] = r[4]; /* delay slot */
    hss_ShowMovieAct(c, 0x027152a4u);
    goto L_02715604;
L_02715602: /* 2e49 */
    r[9] = r[4];
L_02715604: /* 2c04 */
    r[4] = hss_load16(r[0] + 0x00000000u);
L_02715606: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02715608: /* 3804 */
    hss_store16(r[0] + 0x00000000u, r[4]);
L_0271560a: /* 8001 */
    c->sp += 4;
L_0271560c: /* 0240 */
    hss_popn(c, 0);
L_0271560e: /* 0640 */
    c->sp += 4;
    return;
L_02715610: /* a166 */
    r[6] = (int)(signed char)r[6];
L_02715612: /* 8c26 */
    r[6] = r[6] << 2; hss_nz(c, r[6]);
L_02715614: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x027dc650u);
L_0271561a: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0271561c: /* 6c04 */
    r[4] = 0x00000000u;
L_0271561e: /* 3864 */
    hss_store16(r[6] + 0x00000000u, r[4]);
L_02715620: /* 0640 */
    c->sp += 4;
    return;
    hss_ShowMovieRes(c, 0x02715622u); return;
}

/* C33 0x02715622: ShowMovieRes. ABI state preserved. */
void hss_ShowMovieRes(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02715622u: goto L_02715622;
    default: hss_fault(entry); return;
    }
L_02715622: /* 0203 */
    hss_pushn(c, 3);
L_02715624: /* 8408 */
    c->sp -= 32;
L_02715626: /* 5c79 */
    hss_store32(c->sp + 0x0000001cu, r[9]);
L_02715628: /* ad66 */
    r[6] = (unsigned short)r[6];
L_0271562a: /* 5c46 */
    hss_store32(c->sp + 0x00000010u, r[6]);
L_0271562c: /* a977 */
    r[7] = (int)(short)r[7];
L_0271562e: /* 5c57 */
    hss_store32(c->sp + 0x00000014u, r[7]);
L_02715630: /* a988 */
    r[8] = (int)(short)r[8];
L_02715632: /* 5c68 */
    hss_store32(c->sp + 0x00000018u, r[8]);
L_02715634: /* 1ca2 */
    hss_push(c, 0x0271563au);
    hss_0270057c(c, 0x0270057cu);
L_0271563a: /* 1d9f */
    hss_push(c, 0x02715642u);
    r[2] = r[4]; /* delay slot */
    hss_0270057c(c, 0x0270057cu);
    goto L_02715642;
L_02715640: /* 2e42 */
    r[2] = r[4];
L_02715642: /* 6802 */
    hss_sub(c, r[2], 0x00000000u);
L_02715644: /* 1905 */
    condition = hss_condition(c, 12);
    r[1] = r[4]; /* delay slot */
    if (condition) { goto L_0271564e; }
    goto L_02715648;
L_02715646: /* 2e41 */
    r[1] = r[4];
L_02715648: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_0271564a: /* 1a0a */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0271565e; }
L_0271564c: /* 1e05 */
    goto L_02715656;
L_0271564e: /* 1dcb */
    hss_push(c, 0x02715656u);
    r[6] = r[2]; /* delay slot */
    hss_027005e8(c, 0x027005e8u);
    goto L_02715656;
L_02715654: /* 2e26 */
    r[6] = r[2];
L_02715656: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_02715658: /* 1b46 */
    condition = hss_condition(c, 13);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_027156e4; }
    goto L_0271565c;
L_0271565a: /* 6c04 */
    r[4] = 0x00000000u;
L_0271565c: /* 1e3f */
    goto L_027156da;
L_0271565e: /* 5077 */
    r[7] = hss_load32(c->sp + 0x0000001cu);
L_02715660: /* 1dfb */
    hss_push(c, 0x02715668u);
    r[6] = r[2]; /* delay slot */
    hss_0270065a(c, 0x0270065au);
    goto L_02715668;
L_02715666: /* 2e26 */
    r[6] = r[2];
L_02715668: /* 6c03 */
    r[3] = 0x00000000u;
L_0271566a: /* a416 */
    r[6] = c->sp;
L_0271566c: /* 1da6 */
    hss_push(c, 0x02715674u);
    r[6] = hss_add(c, r[6], 0x00000004u); /* delay slot */
    hss_027003bc(c, 0x027003bcu);
    goto L_02715674;
L_02715672: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_02715674: /* 5014 */
    r[4] = hss_load32(c->sp + 0x00000004u);
L_02715676: /* 6904 */
    hss_sub(c, r[4], 0x00000010u);
L_02715678: /* 1805 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02715682; }
L_0271567a: /* 6844 */
    hss_sub(c, r[4], 0x00000144u);
L_0271567e: /* 1812 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_027156a2; }
L_02715680: /* 1ef5 */
    goto L_0271566a;
L_02715682: /* 5024 */
    r[4] = hss_load32(c->sp + 0x00000008u);
L_02715684: /* 6814 */
    hss_sub(c, r[4], 0x00000001u);
L_02715686: /* 1904 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[4], 0x0000001cu); /* delay slot */
    if (condition) { goto L_0271568e; }
    goto L_0271568a;
L_02715688: /* 69c4 */
    hss_sub(c, r[4], 0x0000001cu);
L_0271568a: /* 1b0d */
    condition = hss_condition(c, 13);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_027156a4; }
    goto L_0271568e;
L_0271568c: /* 2e16 */
    r[6] = r[1];
L_0271568e: /* 1dab */
    hss_push(c, 0x02715696u);
    r[6] = r[2]; /* delay slot */
    hss_027005e8(c, 0x027005e8u);
    goto L_02715696;
L_02715694: /* 2e26 */
    r[6] = r[2];
L_02715696: /* 1da7 */
    hss_push(c, 0x0271569eu);
    r[6] = r[1]; /* delay slot */
    hss_027005e8(c, 0x027005e8u);
    goto L_0271569e;
L_0271569c: /* 2e16 */
    r[6] = r[1];
L_0271569e: /* 4c44 */
    r[4] = hss_load16(c->sp + 0x00000008u);
L_027156a0: /* 1e22 */
    goto L_027156e4;
L_027156a2: /* 2e16 */
    r[6] = r[1];
L_027156a4: /* 1dd9 */
    hss_push(c, 0x027156acu);
    r[7] = r[2]; /* delay slot */
    hss_0270065a(c, 0x0270065au);
    goto L_027156ac;
L_027156aa: /* 2e27 */
    r[7] = r[2];
L_027156ac: /* 5c01 */
    hss_store32(c->sp + 0x00000000u, r[1]);
L_027156ae: /* 5046 */
    r[6] = hss_load32(c->sp + 0x00000010u);
L_027156b0: /* 5057 */
    r[7] = hss_load32(c->sp + 0x00000014u);
L_027156b2: /* 5068 */
    r[8] = hss_load32(c->sp + 0x00000018u);
L_027156b4: /* 1df6 */
    hss_push(c, 0x027156bcu);
    r[9] = r[3]; /* delay slot */
    hss_ShowMovieAct(c, 0x027152a4u);
    goto L_027156bc;
L_027156ba: /* 2e39 */
    r[9] = r[3];
L_027156bc: /* ad40 */
    r[0] = (unsigned short)r[4];
L_027156be: /* 5076 */
    r[6] = hss_load32(c->sp + 0x0000001cu);
L_027156c0: /* 1dcb */
    hss_push(c, 0x027156c8u);
    r[7] = r[1]; /* delay slot */
    hss_0270065a(c, 0x0270065au);
    goto L_027156c8;
L_027156c6: /* 2e17 */
    r[7] = r[1];
L_027156c8: /* 2e34 */
    r[4] = r[3];
L_027156ca: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_027156cc: /* ad43 */
    r[3] = (unsigned short)r[4];
L_027156ce: /* 2a03 */
    hss_sub(c, r[3], r[0]);
L_027156d0: /* 14cd */
    condition = hss_condition(c, 10);
    if (condition) { goto L_0271566a; }
L_027156d2: /* 1d89 */
    hss_push(c, 0x027156dau);
    r[6] = r[2]; /* delay slot */
    hss_027005e8(c, 0x027005e8u);
    goto L_027156da;
L_027156d8: /* 2e26 */
    r[6] = r[2];
L_027156da: /* 1d85 */
    hss_push(c, 0x027156e2u);
    r[6] = r[1]; /* delay slot */
    hss_027005e8(c, 0x027005e8u);
    goto L_027156e2;
L_027156e0: /* 2e16 */
    r[6] = r[1];
L_027156e2: /* 6c04 */
    r[4] = 0x00000000u;
L_027156e4: /* 8008 */
    c->sp += 32;
L_027156e6: /* 0243 */
    hss_popn(c, 3);
L_027156e8: /* 0640 */
    c->sp += 4;
    return;
    hss_ShowMovieResEX(c, 0x027156eau); return;
}

/* C33 0x027156ea: ShowMovieResEX. ABI state preserved. */
void hss_ShowMovieResEX(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027156eau: goto L_027156ea;
    default: hss_fault(entry); return;
    }
L_027156ea: /* 0203 */
    hss_pushn(c, 3);
L_027156ec: /* 8408 */
    c->sp -= 32;
L_027156ee: /* ad66 */
    r[6] = (unsigned short)r[6];
L_027156f0: /* 5c46 */
    hss_store32(c->sp + 0x00000010u, r[6]);
L_027156f2: /* a977 */
    r[7] = (int)(short)r[7];
L_027156f4: /* 5c57 */
    hss_store32(c->sp + 0x00000014u, r[7]);
L_027156f6: /* a988 */
    r[8] = (int)(short)r[8];
L_027156f8: /* 5c68 */
    hss_store32(c->sp + 0x00000018u, r[8]);
L_027156fa: /* 4da4 */
    r[4] = hss_load16(c->sp + 0x00000034u);
L_027156fc: /* 5c74 */
    hss_store32(c->sp + 0x0000001cu, r[4]);
L_027156fe: /* 1d3d */
    hss_push(c, 0x02715706u);
    r[0] = (unsigned short)r[9]; /* delay slot */
    hss_0270057c(c, 0x0270057cu);
    goto L_02715706;
L_02715704: /* ad90 */
    r[0] = (unsigned short)r[9];
L_02715706: /* 1d39 */
    hss_push(c, 0x0271570eu);
    r[2] = r[4]; /* delay slot */
    hss_0270057c(c, 0x0270057cu);
    goto L_0271570e;
L_0271570c: /* 2e42 */
    r[2] = r[4];
L_0271570e: /* 6802 */
    hss_sub(c, r[2], 0x00000000u);
L_02715710: /* 1905 */
    condition = hss_condition(c, 12);
    r[1] = r[4]; /* delay slot */
    if (condition) { goto L_0271571a; }
    goto L_02715714;
L_02715712: /* 2e41 */
    r[1] = r[4];
L_02715714: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_02715716: /* 1a0a */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0271572a; }
L_02715718: /* 1e05 */
    goto L_02715722;
L_0271571a: /* 1d65 */
    hss_push(c, 0x02715722u);
    r[6] = r[2]; /* delay slot */
    hss_027005e8(c, 0x027005e8u);
    goto L_02715722;
L_02715720: /* 2e26 */
    r[6] = r[2];
L_02715722: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_02715724: /* 1b4e */
    condition = hss_condition(c, 13);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_027157c0; }
    goto L_02715728;
L_02715726: /* 6c04 */
    r[4] = 0x00000000u;
L_02715728: /* 1e47 */
    goto L_027157b6;
L_0271572a: /* 50e7 */
    r[7] = hss_load32(c->sp + 0x00000038u);
L_0271572c: /* 1d95 */
    hss_push(c, 0x02715734u);
    r[6] = r[2]; /* delay slot */
    hss_0270065a(c, 0x0270065au);
    goto L_02715734;
L_02715732: /* 2e26 */
    r[6] = r[2];
L_02715734: /* 6c03 */
    r[3] = 0x00000000u;
L_02715736: /* 1da2 */
    hss_push(c, 0x0271573eu);
    r[6] = r[0]; /* delay slot */
    hss_02701c7e(c, 0x02701c7eu);
    goto L_0271573e;
L_0271573c: /* 2e06 */
    r[6] = r[0];
L_0271573e: /* a416 */
    r[6] = c->sp;
L_02715740: /* 1d3c */
    hss_push(c, 0x02715748u);
    r[6] = hss_add(c, r[6], 0x00000004u); /* delay slot */
    hss_027003bc(c, 0x027003bcu);
    goto L_02715748;
L_02715746: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_02715748: /* 5014 */
    r[4] = hss_load32(c->sp + 0x00000004u);
L_0271574a: /* 6904 */
    hss_sub(c, r[4], 0x00000010u);
L_0271574c: /* 1805 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02715756; }
L_0271574e: /* 6844 */
    hss_sub(c, r[4], 0x00000144u);
L_02715752: /* 1812 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02715776; }
L_02715754: /* 1ef5 */
    goto L_0271573e;
L_02715756: /* 5024 */
    r[4] = hss_load32(c->sp + 0x00000008u);
L_02715758: /* 6814 */
    hss_sub(c, r[4], 0x00000001u);
L_0271575a: /* 1904 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[4], 0x0000001cu); /* delay slot */
    if (condition) { goto L_02715762; }
    goto L_0271575e;
L_0271575c: /* 69c4 */
    hss_sub(c, r[4], 0x0000001cu);
L_0271575e: /* 1b0d */
    condition = hss_condition(c, 13);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_02715778; }
    goto L_02715762;
L_02715760: /* 2e16 */
    r[6] = r[1];
L_02715762: /* 1d41 */
    hss_push(c, 0x0271576au);
    r[6] = r[2]; /* delay slot */
    hss_027005e8(c, 0x027005e8u);
    goto L_0271576a;
L_02715768: /* 2e26 */
    r[6] = r[2];
L_0271576a: /* 1d3d */
    hss_push(c, 0x02715772u);
    r[6] = r[1]; /* delay slot */
    hss_027005e8(c, 0x027005e8u);
    goto L_02715772;
L_02715770: /* 2e16 */
    r[6] = r[1];
L_02715772: /* 4c44 */
    r[4] = hss_load16(c->sp + 0x00000008u);
L_02715774: /* 1e26 */
    goto L_027157c0;
L_02715776: /* 2e16 */
    r[6] = r[1];
L_02715778: /* 1d6f */
    hss_push(c, 0x02715780u);
    r[7] = r[2]; /* delay slot */
    hss_0270065a(c, 0x0270065au);
    goto L_02715780;
L_0271577e: /* 2e27 */
    r[7] = r[2];
L_02715780: /* 5c01 */
    hss_store32(c->sp + 0x00000000u, r[1]);
L_02715782: /* 5046 */
    r[6] = hss_load32(c->sp + 0x00000010u);
L_02715784: /* 5057 */
    r[7] = hss_load32(c->sp + 0x00000014u);
L_02715786: /* 5068 */
    r[8] = hss_load32(c->sp + 0x00000018u);
L_02715788: /* 1d8c */
    hss_push(c, 0x02715790u);
    r[9] = r[3]; /* delay slot */
    hss_ShowMovieAct(c, 0x027152a4u);
    goto L_02715790;
L_0271578e: /* 2e39 */
    r[9] = r[3];
L_02715790: /* ad40 */
    r[0] = (unsigned short)r[4];
L_02715792: /* 50e6 */
    r[6] = hss_load32(c->sp + 0x00000038u);
L_02715794: /* 1d61 */
    hss_push(c, 0x0271579cu);
    r[7] = r[1]; /* delay slot */
    hss_0270065a(c, 0x0270065au);
    goto L_0271579c;
L_0271579a: /* 2e17 */
    r[7] = r[1];
L_0271579c: /* 2e34 */
    r[4] = r[3];
L_0271579e: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_027157a0: /* ad43 */
    r[3] = (unsigned short)r[4];
L_027157a2: /* 2a03 */
    hss_sub(c, r[3], r[0]);
L_027157a4: /* 14cd */
    condition = hss_condition(c, 10);
    if (condition) { goto L_0271573e; }
L_027157a6: /* 5076 */
    r[6] = hss_load32(c->sp + 0x0000001cu);
L_027157a8: /* 1c69 */
    hss_push(c, 0x027157aeu);
    hss_02701c7e(c, 0x02701c7eu);
L_027157ae: /* 1d1b */
    hss_push(c, 0x027157b6u);
    r[6] = r[2]; /* delay slot */
    hss_027005e8(c, 0x027005e8u);
    goto L_027157b6;
L_027157b4: /* 2e26 */
    r[6] = r[2];
L_027157b6: /* 1d17 */
    hss_push(c, 0x027157beu);
    r[6] = r[1]; /* delay slot */
    hss_027005e8(c, 0x027005e8u);
    goto L_027157be;
L_027157bc: /* 2e16 */
    r[6] = r[1];
L_027157be: /* 6c04 */
    r[4] = 0x00000000u;
L_027157c0: /* 8008 */
    c->sp += 32;
L_027157c2: /* 0243 */
    hss_popn(c, 3);
L_027157c4: /* 0640 */
    c->sp += 4;
    return;
    hss_GamNpcMove(c, 0x027157c6u); return;
}
