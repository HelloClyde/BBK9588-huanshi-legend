#include "game/functions.h"

/* C33 0x0271950a: unidentified routine. ABI state preserved. */
void hss_0271950a(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0271950au: goto L_0271950a;
    default: hss_fault(entry); return;
    }
L_0271950a: /* 0200 */
    hss_pushn(c, 0);
L_0271950c: /* 2e60 */
    r[0] = r[6];
L_0271950e: /* 6cd6 */
    r[6] = 0x0000004du;
L_02719512: /* 2e07 */
    r[7] = r[0];
L_02719514: /* 5028 */
    r[8] = hss_load32(c->sp + 0x00000008u);
L_02719516: /* a419 */
    r[9] = c->sp;
L_02719518: /* 1d10 */
    hss_push(c, 0x02719520u);
    r[9] = hss_add(c, r[9], 0x0000000cu); /* delay slot */
    hss_0271953c(c, 0x0271953cu);
    goto L_02719520;
L_0271951e: /* 60c9 */
    r[9] = hss_add(c, r[9], 0x0000000cu);
L_02719520: /* 2e48 */
    r[8] = r[4];
L_02719522: /* 6808 */
    hss_sub(c, r[8], 0x00000000u);
L_02719524: /* 0d07 */
    condition = hss_condition(c, 6);
    r[5] = r[0]; /* delay slot */
    if (condition) { goto L_02719532; }
    goto L_02719528;
L_02719526: /* 2e05 */
    r[5] = r[0];
L_02719528: /* 2285 */
    r[5] = hss_add(c, r[5], r[8]);
L_0271952a: /* 6c04 */
    r[4] = 0x00000000u;
L_0271952c: /* 3454 */
    hss_store8(r[5] + 0x00000000u, r[4]);
L_0271952e: /* 1f05 */
    r[4] = r[8]; /* delay slot */
    goto L_02719538;
L_02719530: /* 2e84 */
    r[4] = r[8];
L_02719532: /* 6c04 */
    r[4] = 0x00000000u;
L_02719534: /* 3404 */
    hss_store8(r[0] + 0x00000000u, r[4]);
L_02719536: /* 2e84 */
    r[4] = r[8];
L_02719538: /* 0240 */
    hss_popn(c, 0);
L_0271953a: /* 0640 */
    c->sp += 4;
    return;
    hss_0271953c(c, 0x0271953cu); return;
}

/* C33 0x0271953c: unidentified routine. ABI state preserved. */
void hss_0271953c(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0271953cu: goto L_0271953c;
    case 0x027195dcu: goto L_027195dc;
    case 0x027195e4u: goto L_027195e4;
    case 0x027195ecu: goto L_027195ec;
    case 0x027195fcu: goto L_027195fc;
    case 0x02719604u: goto L_02719604;
    case 0x0271960cu: goto L_0271960c;
    default: hss_fault(entry); return;
    }
L_0271953c: /* 0203 */
    hss_pushn(c, 3);
L_0271953e: /* 841c */
    c->sp -= 112;
L_02719540: /* 5d96 */
    hss_store32(c->sp + 0x00000064u, r[6]);
L_02719542: /* 2e71 */
    r[1] = r[7];
L_02719544: /* 5da8 */
    hss_store32(c->sp + 0x00000068u, r[8]);
L_02719546: /* 5c09 */
    hss_store32(c->sp + 0x00000000u, r[9]);
L_02719548: /* 5db1 */
    hss_store32(c->sp + 0x0000006cu, r[1]);
L_0271954a: /* 2e84 */
    r[4] = r[8];
L_0271954c: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0271954e: /* 1965 */
    condition = hss_condition(c, 12);
    r[3] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02719a1a; }
    goto L_02719554;
L_02719552: /* 6c03 */
    r[3] = 0x00000000u;
L_02719554: /* 51a0 */
    r[0] = hss_load32(c->sp + 0x00000068u);
L_02719556: /* 2404 */
    r[4] = hss_load8(r[0] + 0x00000000u);
L_02719558: /* 6a54 */
    hss_sub(c, r[4], 0x00000025u);
L_0271955c: /* 190f */
    condition = hss_condition(c, 12);
    r[2] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0271957a; }
    goto L_02719560;
L_0271955e: /* 6c02 */
    r[2] = 0x00000000u;
L_02719560: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02719562: /* 180c */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0271957a; }
L_02719564: /* 6e55 */
    r[5] = 0x00000025u;
L_02719568: /* 6010 */
    r[0] = hss_add(c, r[0], 0x00000001u);
L_0271956a: /* 2404 */
    r[4] = hss_load8(r[0] + 0x00000000u);
L_0271956c: /* 2a54 */
    hss_sub(c, r[4], r[5]);
L_0271956e: /* 1906 */
    condition = hss_condition(c, 12);
    r[2] = hss_add(c, r[2], 0x00000001u); /* delay slot */
    if (condition) { goto L_0271957a; }
    goto L_02719572;
L_02719570: /* 6012 */
    r[2] = hss_add(c, r[2], 0x00000001u);
L_02719572: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02719574: /* 1bfb */
    condition = hss_condition(c, 13);
    r[0] = hss_add(c, r[0], 0x00000001u); /* delay slot */
    if (condition) { goto L_0271956a; }
    goto L_02719578;
L_02719576: /* 6010 */
    r[0] = hss_add(c, r[0], 0x00000001u);
L_02719578: /* 6410 */
    r[0] = hss_sub(c, r[0], 0x00000001u);
L_0271957a: /* 5195 */
    r[5] = hss_load32(c->sp + 0x00000064u);
L_0271957c: /* 6935 */
    hss_sub(c, r[5], 0x00000053u);
L_02719580: /* 1b0f */
    condition = hss_condition(c, 13);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_0271959e; }
    goto L_02719584;
L_02719582: /* 2e16 */
    r[6] = r[1];
L_02719584: /* 51b4 */
    r[4] = hss_load32(c->sp + 0x0000006cu);
L_02719586: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000004u);
L_0271958a: /* 51a7 */
    r[7] = hss_load32(c->sp + 0x00000068u);
L_0271958c: /* 1d63 */
    hss_push(c, 0x02719594u);
    r[8] = r[2]; /* delay slot */
    hss_02700056(c, 0x02700056u);
    goto L_02719594;
L_02719592: /* 2e28 */
    r[8] = r[2];
L_02719594: /* 2a24 */
    hss_sub(c, r[4], r[2]);
L_02719596: /* 190a */
    condition = hss_condition(c, 12);
    r[4] = 0xffffffffu; /* delay slot */
    if (condition) { goto L_027195aa; }
    goto L_0271959a;
L_02719598: /* 6ff4 */
    r[4] = 0xffffffffu;
L_0271959a: /* 1e40 */
    goto L_02719a1c;
L_0271959e: /* 51a7 */
    r[7] = hss_load32(c->sp + 0x00000068u);
L_027195a0: /* 1d45 */
    hss_push(c, 0x027195a8u);
    r[8] = r[2]; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_027195a8;
L_027195a6: /* 2e28 */
    r[8] = r[2];
L_027195a8: /* 2221 */
    r[1] = hss_add(c, r[1], r[2]);
L_027195aa: /* 2404 */
    r[4] = hss_load8(r[0] + 0x00000000u);
L_027195ac: /* 6a54 */
    hss_sub(c, r[4], 0x00000025u);
L_027195b0: /* 1b34 */
    condition = hss_condition(c, 13);
    r[3] = hss_add(c, r[3], r[2]); /* delay slot */
    if (condition) { goto L_02719a1a; }
    goto L_027195b6;
L_027195b4: /* 2223 */
    r[3] = hss_add(c, r[3], r[2]);
L_027195b6: /* 6cc4 */
    r[4] = 0x0000004cu;
L_027195ba: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_027195bc: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_027195be: /* 5c34 */
    hss_store32(c->sp + 0x0000000cu, r[4]);
L_027195c0: /* 5c44 */
    hss_store32(c->sp + 0x00000010u, r[4]);
L_027195c2: /* 2e45 */
    r[5] = r[4];
L_027195c4: /* 6010 */
    r[0] = hss_add(c, r[0], 0x00000001u);
L_027195c6: /* 2404 */
    r[4] = hss_load8(r[0] + 0x00000000u);
L_027195c8: /* 6604 */
    r[4] = hss_sub(c, r[4], 0x00000020u);
L_027195ca: /* 6904 */
    hss_sub(c, r[4], 0x00000010u);
L_027195cc: /* 1120 */
    condition = hss_condition(c, 8);
    r[4] = r[4] << 2; hss_nz(c, r[4]); /* delay slot */
    if (condition) { goto L_0271960c; }
    goto L_027195d0;
L_027195ce: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_027195d0: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271c7c4u);
L_027195d6: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_027195d8: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_027195da: /* 0684 */
    target = r[4] & 0x0ffffffeu;
    switch (target) {
    case 0x0271953cu: goto L_0271953c;
    case 0x027195dcu: goto L_027195dc;
    case 0x027195e4u: goto L_027195e4;
    case 0x027195ecu: goto L_027195ec;
    case 0x027195fcu: goto L_027195fc;
    case 0x02719604u: goto L_02719604;
    case 0x0271960cu: goto L_0271960c;
    default: hss_dispatch(c, target); return;
    }
L_027195dc: /* 6c84 */
    r[4] = 0x00000048u;
L_027195e0: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_027195e2: /* 1e17 */
    goto L_02719610;
L_027195e4: /* 6eb4 */
    r[4] = 0x0000002bu;
L_027195e8: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_027195ea: /* 1e13 */
    goto L_02719610;
L_027195ec: /* 5024 */
    r[4] = hss_load32(c->sp + 0x00000008u);
L_027195ee: /* 68c4 */
    hss_sub(c, r[4], 0x0000004cu);
L_027195f2: /* 1a0f */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02719610; }
L_027195f4: /* 6e04 */
    r[4] = 0x00000020u;
L_027195f8: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_027195fa: /* 1e0b */
    goto L_02719610;
L_027195fc: /* 6c84 */
    r[4] = 0x00000048u;
L_02719600: /* 5c34 */
    hss_store32(c->sp + 0x0000000cu, r[4]);
L_02719602: /* 1e07 */
    goto L_02719610;
L_02719604: /* 6c84 */
    r[4] = 0x00000048u;
L_02719608: /* 5c44 */
    hss_store32(c->sp + 0x00000010u, r[4]);
L_0271960a: /* 1e03 */
    goto L_02719610;
L_0271960c: /* 6c85 */
    r[5] = 0x00000048u;
L_02719610: /* 68c5 */
    hss_sub(c, r[5], 0x0000004cu);
L_02719614: /* 19d9 */
    condition = hss_condition(c, 12);
    r[0] = hss_add(c, r[0], 0x00000001u); /* delay slot */
    if (condition) { goto L_027195c6; }
    goto L_02719618;
L_02719616: /* 6010 */
    r[0] = hss_add(c, r[0], 0x00000001u);
L_02719618: /* 6410 */
    r[0] = hss_sub(c, r[0], 0x00000001u);
L_0271961a: /* 2404 */
    r[4] = hss_load8(r[0] + 0x00000000u);
L_0271961c: /* 6aa4 */
    hss_sub(c, r[4], 0x0000002au);
L_02719620: /* 1915 */
    condition = hss_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0271964a; }
    goto L_02719624;
L_02719622: /* 6c04 */
    r[4] = 0x00000000u;
L_02719624: /* 5c64 */
    hss_store32(c->sp + 0x00000018u, r[4]);
L_02719626: /* 1e0b */
    goto L_0271963c;
L_02719628: /* 5064 */
    r[4] = hss_load32(c->sp + 0x00000018u);
L_0271962a: /* 2e45 */
    r[5] = r[4];
L_0271962c: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_0271962e: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02719630: /* 8c15 */
    r[5] = r[5] << 1; hss_nz(c, r[5]);
L_02719632: /* 2404 */
    r[4] = hss_load8(r[0] + 0x00000000u);
L_02719634: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02719636: /* 6705 */
    r[5] = hss_sub(c, r[5], 0x00000030u);
L_02719638: /* 5c65 */
    hss_store32(c->sp + 0x00000018u, r[5]);
L_0271963a: /* 6010 */
    r[0] = hss_add(c, r[0], 0x00000001u);
L_0271963c: /* 2406 */
    r[6] = hss_load8(r[0] + 0x00000000u);
L_0271963e: /* 1c05 */
    hss_push(c, 0x02719644u);
    hss_0271a44c(c, 0x0271a44cu);
L_02719644: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02719646: /* 1af1 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02719628; }
L_02719648: /* 1e10 */
    goto L_02719668;
L_0271964a: /* 5005 */
    r[5] = hss_load32(c->sp + 0x00000000u);
L_0271964c: /* 2e54 */
    r[4] = r[5];
L_0271964e: /* 6044 */
    r[4] = hss_add(c, r[4], 0x00000004u);
L_02719650: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02719652: /* 3055 */
    r[5] = hss_load32(r[5] + 0x00000000u);
L_02719654: /* 5c65 */
    hss_store32(c->sp + 0x00000018u, r[5]);
L_02719656: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_02719658: /* 0a07 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_02719666; }
L_0271965a: /* 6c84 */
    r[4] = 0x00000048u;
L_0271965e: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_02719660: /* 3e54 */
    r[4] = ~r[5]; hss_nz(c, r[4]);
L_02719662: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02719664: /* 5c64 */
    hss_store32(c->sp + 0x00000018u, r[4]);
L_02719666: /* 6010 */
    r[0] = hss_add(c, r[0], 0x00000001u);
L_02719668: /* 2404 */
    r[4] = hss_load8(r[0] + 0x00000000u);
L_0271966a: /* 6ae4 */
    hss_sub(c, r[4], 0x0000002eu);
L_0271966e: /* 1904 */
    condition = hss_condition(c, 12);
    r[4] = 0xffffffffu; /* delay slot */
    if (condition) { goto L_02719676; }
    goto L_02719672;
L_02719670: /* 6ff4 */
    r[4] = 0xffffffffu;
L_02719672: /* 5c74 */
    hss_store32(c->sp + 0x0000001cu, r[4]);
L_02719674: /* 1e21 */
    goto L_027196b6;
L_02719676: /* 6010 */
    r[0] = hss_add(c, r[0], 0x00000001u);
L_02719678: /* 2404 */
    r[4] = hss_load8(r[0] + 0x00000000u);
L_0271967a: /* 6aa4 */
    hss_sub(c, r[4], 0x0000002au);
L_0271967e: /* 1915 */
    condition = hss_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_027196a8; }
    goto L_02719682;
L_02719680: /* 6c04 */
    r[4] = 0x00000000u;
L_02719682: /* 5c74 */
    hss_store32(c->sp + 0x0000001cu, r[4]);
L_02719684: /* 1e0b */
    goto L_0271969a;
L_02719686: /* 5074 */
    r[4] = hss_load32(c->sp + 0x0000001cu);
L_02719688: /* 2e45 */
    r[5] = r[4];
L_0271968a: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_0271968c: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0271968e: /* 8c15 */
    r[5] = r[5] << 1; hss_nz(c, r[5]);
L_02719690: /* 2404 */
    r[4] = hss_load8(r[0] + 0x00000000u);
L_02719692: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02719694: /* 6705 */
    r[5] = hss_sub(c, r[5], 0x00000030u);
L_02719696: /* 5c75 */
    hss_store32(c->sp + 0x0000001cu, r[5]);
L_02719698: /* 6010 */
    r[0] = hss_add(c, r[0], 0x00000001u);
L_0271969a: /* 2406 */
    r[6] = hss_load8(r[0] + 0x00000000u);
L_0271969c: /* 1cd6 */
    hss_push(c, 0x027196a2u);
    hss_0271a44c(c, 0x0271a44cu);
L_027196a2: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027196a4: /* 1af1 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02719686; }
L_027196a6: /* 1e08 */
    goto L_027196b6;
L_027196a8: /* 5004 */
    r[4] = hss_load32(c->sp + 0x00000000u);
L_027196aa: /* 2e45 */
    r[5] = r[4];
L_027196ac: /* 6045 */
    r[5] = hss_add(c, r[5], 0x00000004u);
L_027196ae: /* 5c05 */
    hss_store32(c->sp + 0x00000000u, r[5]);
L_027196b0: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_027196b2: /* 5c74 */
    hss_store32(c->sp + 0x0000001cu, r[4]);
L_027196b4: /* 6010 */
    r[0] = hss_add(c, r[0], 0x00000001u);
L_027196b6: /* 2404 */
    r[4] = hss_load8(r[0] + 0x00000000u);
L_027196b8: /* 6a84 */
    hss_sub(c, r[4], 0x00000068u);
L_027196bc: /* 1804 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_027196c4; }
L_027196be: /* 6ac4 */
    hss_sub(c, r[4], 0x0000006cu);
L_027196c2: /* 1a04 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_027196ca; }
L_027196c4: /* 5c54 */
    hss_store32(c->sp + 0x00000014u, r[4]);
L_027196c6: /* 1f05 */
    r[0] = hss_add(c, r[0], 0x00000001u); /* delay slot */
    goto L_027196d0;
L_027196c8: /* 6010 */
    r[0] = hss_add(c, r[0], 0x00000001u);
L_027196ca: /* 6cc4 */
    r[4] = 0x0000004cu;
L_027196ce: /* 5c54 */
    hss_store32(c->sp + 0x00000014u, r[4]);
L_027196d0: /* a416 */
    r[6] = c->sp;
L_027196d2: /* a418 */
    r[8] = c->sp;
L_027196d4: /* 6048 */
    r[8] = hss_add(c, r[8], 0x00000044u);
L_027196d8: /* 1da3 */
    hss_push(c, 0x027196e0u);
    r[7] = r[0]; /* delay slot */
    hss_02719a22(c, 0x02719a22u);
    goto L_027196e0;
L_027196de: /* 2e07 */
    r[7] = r[0];
L_027196e0: /* 5da4 */
    hss_store32(c->sp + 0x00000068u, r[4]);
L_027196e2: /* 5090 */
    r[0] = hss_load32(c->sp + 0x00000024u);
L_027196e4: /* 6940 */
    hss_sub(c, r[0], 0x00000014u);
L_027196e6: /* 0e21 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_02719728; }
L_027196e8: /* 5194 */
    r[4] = hss_load32(c->sp + 0x00000064u);
L_027196ea: /* 6934 */
    hss_sub(c, r[4], 0x00000053u);
L_027196ee: /* 1b11 */
    condition = hss_condition(c, 13);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_02719710; }
    goto L_027196f2;
L_027196f0: /* 2e16 */
    r[6] = r[1];
L_027196f2: /* 51b5 */
    r[5] = hss_load32(c->sp + 0x0000006cu);
L_027196f4: /* 3056 */
    r[6] = hss_load32(r[5] + 0x00000004u);
L_027196f8: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271c794u);
L_027196fe: /* 1daa */
    hss_push(c, 0x02719706u);
    r[8] = 0x00000014u; /* delay slot */
    hss_02700056(c, 0x02700056u);
    goto L_02719706;
L_02719704: /* 6d48 */
    r[8] = 0x00000014u;
L_02719706: /* 6944 */
    hss_sub(c, r[4], 0x00000014u);
L_02719708: /* 190c */
    condition = hss_condition(c, 12);
    r[4] = 0xffffffffu; /* delay slot */
    if (condition) { goto L_02719720; }
    goto L_0271970c;
L_0271970a: /* 6ff4 */
    r[4] = 0xffffffffu;
L_0271970c: /* 1e87 */
    goto L_02719a1c;
L_02719710: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271c794u);
L_02719716: /* 1d8a */
    hss_push(c, 0x0271971eu);
    r[8] = 0x00000014u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_0271971e;
L_0271971c: /* 6d48 */
    r[8] = 0x00000014u;
L_0271971e: /* 6141 */
    r[1] = hss_add(c, r[1], 0x00000014u);
L_02719720: /* 6540 */
    r[0] = hss_sub(c, r[0], 0x00000014u);
L_02719722: /* 6940 */
    hss_sub(c, r[0], 0x00000014u);
L_02719724: /* 09e2 */
    condition = hss_condition(c, 4);
    r[3] = hss_add(c, r[3], 0x00000014u); /* delay slot */
    if (condition) { goto L_027196e8; }
    goto L_02719728;
L_02719726: /* 6143 */
    r[3] = hss_add(c, r[3], 0x00000014u);
L_02719728: /* 5196 */
    r[6] = hss_load32(c->sp + 0x00000064u);
L_0271972a: /* 6936 */
    hss_sub(c, r[6], 0x00000053u);
L_0271972e: /* 1b11 */
    condition = hss_condition(c, 13);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_02719750; }
    goto L_02719732;
L_02719730: /* 2e16 */
    r[6] = r[1];
L_02719732: /* 51b4 */
    r[4] = hss_load32(c->sp + 0x0000006cu);
L_02719734: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000004u);
L_02719738: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271c794u);
L_0271973e: /* 1d8a */
    hss_push(c, 0x02719746u);
    r[8] = r[0]; /* delay slot */
    hss_02700056(c, 0x02700056u);
    goto L_02719746;
L_02719744: /* 2e08 */
    r[8] = r[0];
L_02719746: /* 2a04 */
    hss_sub(c, r[4], r[0]);
L_02719748: /* 190c */
    condition = hss_condition(c, 12);
    r[4] = 0xffffffffu; /* delay slot */
    if (condition) { goto L_02719760; }
    goto L_0271974c;
L_0271974a: /* 6ff4 */
    r[4] = 0xffffffffu;
L_0271974c: /* 1e67 */
    goto L_02719a1c;
L_02719750: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271c794u);
L_02719756: /* 1d6a */
    hss_push(c, 0x0271975eu);
    r[8] = r[0]; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_0271975e;
L_0271975c: /* 2e08 */
    r[8] = r[0];
L_0271975e: /* 2201 */
    r[1] = hss_add(c, r[1], r[0]);
L_02719760: /* 5195 */
    r[5] = hss_load32(c->sp + 0x00000064u);
L_02719762: /* 6935 */
    hss_sub(c, r[5], 0x00000053u);
L_02719766: /* 1b12 */
    condition = hss_condition(c, 13);
    r[3] = hss_add(c, r[3], r[0]); /* delay slot */
    if (condition) { goto L_0271978a; }
    goto L_0271976a;
L_02719768: /* 2203 */
    r[3] = hss_add(c, r[3], r[0]);
L_0271976a: /* 51b4 */
    r[4] = hss_load32(c->sp + 0x0000006cu);
L_0271976c: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000004u);
L_02719770: /* a417 */
    r[7] = c->sp;
L_02719772: /* 6047 */
    r[7] = hss_add(c, r[7], 0x00000044u);
L_02719776: /* 50e8 */
    r[8] = hss_load32(c->sp + 0x00000038u);
L_02719778: /* 1c6d */
    hss_push(c, 0x0271977eu);
    hss_02700056(c, 0x02700056u);
L_0271977e: /* 50e5 */
    r[5] = hss_load32(c->sp + 0x00000038u);
L_02719780: /* 2a54 */
    hss_sub(c, r[4], r[5]);
L_02719782: /* 190e */
    condition = hss_condition(c, 12);
    r[4] = 0xffffffffu; /* delay slot */
    if (condition) { goto L_0271979e; }
    goto L_02719786;
L_02719784: /* 6ff4 */
    r[4] = 0xffffffffu;
L_02719786: /* 1e4a */
    goto L_02719a1c;
L_0271978a: /* a417 */
    r[7] = c->sp;
L_0271978c: /* 6047 */
    r[7] = hss_add(c, r[7], 0x00000044u);
L_02719790: /* 50e8 */
    r[8] = hss_load32(c->sp + 0x00000038u);
L_02719792: /* 1d4c */
    hss_push(c, 0x0271979au);
    r[6] = r[1]; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_0271979a;
L_02719798: /* 2e16 */
    r[6] = r[1];
L_0271979a: /* 50e4 */
    r[4] = hss_load32(c->sp + 0x00000038u);
L_0271979c: /* 2241 */
    r[1] = hss_add(c, r[1], r[4]);
L_0271979e: /* 50e4 */
    r[4] = hss_load32(c->sp + 0x00000038u);
L_027197a0: /* 50a0 */
    r[0] = hss_load32(c->sp + 0x00000028u);
L_027197a2: /* 6940 */
    hss_sub(c, r[0], 0x00000014u);
L_027197a4: /* 0f22 */
    condition = hss_condition(c, 7);
    r[3] = hss_add(c, r[3], r[4]); /* delay slot */
    if (condition) { goto L_027197e8; }
    goto L_027197a8;
L_027197a6: /* 2243 */
    r[3] = hss_add(c, r[3], r[4]);
L_027197a8: /* 5195 */
    r[5] = hss_load32(c->sp + 0x00000064u);
L_027197aa: /* 6935 */
    hss_sub(c, r[5], 0x00000053u);
L_027197ae: /* 1b11 */
    condition = hss_condition(c, 13);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_027197d0; }
    goto L_027197b2;
L_027197b0: /* 2e16 */
    r[6] = r[1];
L_027197b2: /* 51b4 */
    r[4] = hss_load32(c->sp + 0x0000006cu);
L_027197b4: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000004u);
L_027197b8: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271c7acu);
L_027197be: /* 1d4a */
    hss_push(c, 0x027197c6u);
    r[8] = 0x00000014u; /* delay slot */
    hss_02700056(c, 0x02700056u);
    goto L_027197c6;
L_027197c4: /* 6d48 */
    r[8] = 0x00000014u;
L_027197c6: /* 6944 */
    hss_sub(c, r[4], 0x00000014u);
L_027197c8: /* 190c */
    condition = hss_condition(c, 12);
    r[4] = 0xffffffffu; /* delay slot */
    if (condition) { goto L_027197e0; }
    goto L_027197cc;
L_027197ca: /* 6ff4 */
    r[4] = 0xffffffffu;
L_027197cc: /* 1e27 */
    goto L_02719a1c;
L_027197d0: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271c7acu);
L_027197d6: /* 1d2a */
    hss_push(c, 0x027197deu);
    r[8] = 0x00000014u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_027197de;
L_027197dc: /* 6d48 */
    r[8] = 0x00000014u;
L_027197de: /* 6141 */
    r[1] = hss_add(c, r[1], 0x00000014u);
L_027197e0: /* 6540 */
    r[0] = hss_sub(c, r[0], 0x00000014u);
L_027197e2: /* 6940 */
    hss_sub(c, r[0], 0x00000014u);
L_027197e4: /* 09e2 */
    condition = hss_condition(c, 4);
    r[3] = hss_add(c, r[3], 0x00000014u); /* delay slot */
    if (condition) { goto L_027197a8; }
    goto L_027197e8;
L_027197e6: /* 6143 */
    r[3] = hss_add(c, r[3], 0x00000014u);
L_027197e8: /* 5195 */
    r[5] = hss_load32(c->sp + 0x00000064u);
L_027197ea: /* 6935 */
    hss_sub(c, r[5], 0x00000053u);
L_027197ee: /* 1b11 */
    condition = hss_condition(c, 13);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_02719810; }
    goto L_027197f2;
L_027197f0: /* 2e16 */
    r[6] = r[1];
L_027197f2: /* 51b4 */
    r[4] = hss_load32(c->sp + 0x0000006cu);
L_027197f4: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000004u);
L_027197f8: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271c7acu);
L_027197fe: /* 1d2a */
    hss_push(c, 0x02719806u);
    r[8] = r[0]; /* delay slot */
    hss_02700056(c, 0x02700056u);
    goto L_02719806;
L_02719804: /* 2e08 */
    r[8] = r[0];
L_02719806: /* 2a04 */
    hss_sub(c, r[4], r[0]);
L_02719808: /* 190c */
    condition = hss_condition(c, 12);
    r[4] = 0xffffffffu; /* delay slot */
    if (condition) { goto L_02719820; }
    goto L_0271980c;
L_0271980a: /* 6ff4 */
    r[4] = 0xffffffffu;
L_0271980c: /* 1e07 */
    goto L_02719a1c;
L_02719810: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271c7acu);
L_02719816: /* 1d0a */
    hss_push(c, 0x0271981eu);
    r[8] = r[0]; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_0271981e;
L_0271981c: /* 2e08 */
    r[8] = r[0];
L_0271981e: /* 2201 */
    r[1] = hss_add(c, r[1], r[0]);
L_02719820: /* 5195 */
    r[5] = hss_load32(c->sp + 0x00000064u);
L_02719822: /* 6935 */
    hss_sub(c, r[5], 0x00000053u);
L_02719826: /* 1b10 */
    condition = hss_condition(c, 13);
    r[3] = hss_add(c, r[3], r[0]); /* delay slot */
    if (condition) { goto L_02719846; }
    goto L_0271982a;
L_02719828: /* 2203 */
    r[3] = hss_add(c, r[3], r[0]);
L_0271982a: /* 51b4 */
    r[4] = hss_load32(c->sp + 0x0000006cu);
L_0271982c: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000004u);
L_02719830: /* 5087 */
    r[7] = hss_load32(c->sp + 0x00000020u);
L_02719832: /* 50f8 */
    r[8] = hss_load32(c->sp + 0x0000003cu);
L_02719834: /* 1c0f */
    hss_push(c, 0x0271983au);
    hss_02700056(c, 0x02700056u);
L_0271983a: /* 50f5 */
    r[5] = hss_load32(c->sp + 0x0000003cu);
L_0271983c: /* 2a54 */
    hss_sub(c, r[4], r[5]);
L_0271983e: /* 190c */
    condition = hss_condition(c, 12);
    r[4] = 0xffffffffu; /* delay slot */
    if (condition) { goto L_02719856; }
    goto L_02719842;
L_02719840: /* 6ff4 */
    r[4] = 0xffffffffu;
L_02719842: /* 1eec */
    goto L_02719a1c;
L_02719846: /* 5087 */
    r[7] = hss_load32(c->sp + 0x00000020u);
L_02719848: /* 50f8 */
    r[8] = hss_load32(c->sp + 0x0000003cu);
L_0271984a: /* 1df0 */
    hss_push(c, 0x02719852u);
    r[6] = r[1]; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02719852;
L_02719850: /* 2e16 */
    r[6] = r[1];
L_02719852: /* 50f4 */
    r[4] = hss_load32(c->sp + 0x0000003cu);
L_02719854: /* 2241 */
    r[1] = hss_add(c, r[1], r[4]);
L_02719856: /* 50f4 */
    r[4] = hss_load32(c->sp + 0x0000003cu);
L_02719858: /* 50b0 */
    r[0] = hss_load32(c->sp + 0x0000002cu);
L_0271985a: /* 6940 */
    hss_sub(c, r[0], 0x00000014u);
L_0271985c: /* 0f22 */
    condition = hss_condition(c, 7);
    r[3] = hss_add(c, r[3], r[4]); /* delay slot */
    if (condition) { goto L_027198a0; }
    goto L_02719860;
L_0271985e: /* 2243 */
    r[3] = hss_add(c, r[3], r[4]);
L_02719860: /* 5195 */
    r[5] = hss_load32(c->sp + 0x00000064u);
L_02719862: /* 6935 */
    hss_sub(c, r[5], 0x00000053u);
L_02719866: /* 1b11 */
    condition = hss_condition(c, 13);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_02719888; }
    goto L_0271986a;
L_02719868: /* 2e16 */
    r[6] = r[1];
L_0271986a: /* 51b4 */
    r[4] = hss_load32(c->sp + 0x0000006cu);
L_0271986c: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000004u);
L_02719870: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271c7acu);
L_02719876: /* 1dee */
    hss_push(c, 0x0271987eu);
    r[8] = 0x00000014u; /* delay slot */
    hss_02700056(c, 0x02700056u);
    goto L_0271987e;
L_0271987c: /* 6d48 */
    r[8] = 0x00000014u;
L_0271987e: /* 6944 */
    hss_sub(c, r[4], 0x00000014u);
L_02719880: /* 190c */
    condition = hss_condition(c, 12);
    r[4] = 0xffffffffu; /* delay slot */
    if (condition) { goto L_02719898; }
    goto L_02719884;
L_02719882: /* 6ff4 */
    r[4] = 0xffffffffu;
L_02719884: /* 1ecb */
    goto L_02719a1c;
L_02719888: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271c7acu);
L_0271988e: /* 1dce */
    hss_push(c, 0x02719896u);
    r[8] = 0x00000014u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02719896;
L_02719894: /* 6d48 */
    r[8] = 0x00000014u;
L_02719896: /* 6141 */
    r[1] = hss_add(c, r[1], 0x00000014u);
L_02719898: /* 6540 */
    r[0] = hss_sub(c, r[0], 0x00000014u);
L_0271989a: /* 6940 */
    hss_sub(c, r[0], 0x00000014u);
L_0271989c: /* 09e2 */
    condition = hss_condition(c, 4);
    r[3] = hss_add(c, r[3], 0x00000014u); /* delay slot */
    if (condition) { goto L_02719860; }
    goto L_027198a0;
L_0271989e: /* 6143 */
    r[3] = hss_add(c, r[3], 0x00000014u);
L_027198a0: /* 5195 */
    r[5] = hss_load32(c->sp + 0x00000064u);
L_027198a2: /* 6935 */
    hss_sub(c, r[5], 0x00000053u);
L_027198a6: /* 1b11 */
    condition = hss_condition(c, 13);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_027198c8; }
    goto L_027198aa;
L_027198a8: /* 2e16 */
    r[6] = r[1];
L_027198aa: /* 51b4 */
    r[4] = hss_load32(c->sp + 0x0000006cu);
L_027198ac: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000004u);
L_027198b0: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271c7acu);
L_027198b6: /* 1dce */
    hss_push(c, 0x027198beu);
    r[8] = r[0]; /* delay slot */
    hss_02700056(c, 0x02700056u);
    goto L_027198be;
L_027198bc: /* 2e08 */
    r[8] = r[0];
L_027198be: /* 2a04 */
    hss_sub(c, r[4], r[0]);
L_027198c0: /* 190c */
    condition = hss_condition(c, 12);
    r[4] = 0xffffffffu; /* delay slot */
    if (condition) { goto L_027198d8; }
    goto L_027198c4;
L_027198c2: /* 6ff4 */
    r[4] = 0xffffffffu;
L_027198c4: /* 1eab */
    goto L_02719a1c;
L_027198c8: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271c7acu);
L_027198ce: /* 1dae */
    hss_push(c, 0x027198d6u);
    r[8] = r[0]; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_027198d6;
L_027198d4: /* 2e08 */
    r[8] = r[0];
L_027198d6: /* 2201 */
    r[1] = hss_add(c, r[1], r[0]);
L_027198d8: /* 5195 */
    r[5] = hss_load32(c->sp + 0x00000064u);
L_027198da: /* 6935 */
    hss_sub(c, r[5], 0x00000053u);
L_027198de: /* 1b12 */
    condition = hss_condition(c, 13);
    r[3] = hss_add(c, r[3], r[0]); /* delay slot */
    if (condition) { goto L_02719902; }
    goto L_027198e2;
L_027198e0: /* 2203 */
    r[3] = hss_add(c, r[3], r[0]);
L_027198e2: /* 5087 */
    r[7] = hss_load32(c->sp + 0x00000020u);
L_027198e4: /* 50f4 */
    r[4] = hss_load32(c->sp + 0x0000003cu);
L_027198e6: /* 51b5 */
    r[5] = hss_load32(c->sp + 0x0000006cu);
L_027198e8: /* 3056 */
    r[6] = hss_load32(r[5] + 0x00000004u);
L_027198ec: /* 5108 */
    r[8] = hss_load32(c->sp + 0x00000040u);
L_027198ee: /* 1db2 */
    hss_push(c, 0x027198f6u);
    r[7] = hss_add(c, r[7], r[4]); /* delay slot */
    hss_02700056(c, 0x02700056u);
    goto L_027198f6;
L_027198f4: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_027198f6: /* 5105 */
    r[5] = hss_load32(c->sp + 0x00000040u);
L_027198f8: /* 2a54 */
    hss_sub(c, r[4], r[5]);
L_027198fa: /* 190e */
    condition = hss_condition(c, 12);
    r[4] = 0xffffffffu; /* delay slot */
    if (condition) { goto L_02719916; }
    goto L_027198fe;
L_027198fc: /* 6ff4 */
    r[4] = 0xffffffffu;
L_027198fe: /* 1e8e */
    goto L_02719a1c;
L_02719902: /* 5087 */
    r[7] = hss_load32(c->sp + 0x00000020u);
L_02719904: /* 50f4 */
    r[4] = hss_load32(c->sp + 0x0000003cu);
L_02719906: /* 2e16 */
    r[6] = r[1];
L_02719908: /* 5108 */
    r[8] = hss_load32(c->sp + 0x00000040u);
L_0271990a: /* 1d90 */
    hss_push(c, 0x02719912u);
    r[7] = hss_add(c, r[7], r[4]); /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02719912;
L_02719910: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_02719912: /* 5104 */
    r[4] = hss_load32(c->sp + 0x00000040u);
L_02719914: /* 2241 */
    r[1] = hss_add(c, r[1], r[4]);
L_02719916: /* 5104 */
    r[4] = hss_load32(c->sp + 0x00000040u);
L_02719918: /* 50c0 */
    r[0] = hss_load32(c->sp + 0x00000030u);
L_0271991a: /* 6940 */
    hss_sub(c, r[0], 0x00000014u);
L_0271991c: /* 0f21 */
    condition = hss_condition(c, 7);
    r[3] = hss_add(c, r[3], r[4]); /* delay slot */
    if (condition) { goto L_0271995e; }
    goto L_02719920;
L_0271991e: /* 2243 */
    r[3] = hss_add(c, r[3], r[4]);
L_02719920: /* 5196 */
    r[6] = hss_load32(c->sp + 0x00000064u);
L_02719922: /* 6936 */
    hss_sub(c, r[6], 0x00000053u);
L_02719926: /* 1b10 */
    condition = hss_condition(c, 13);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_02719946; }
    goto L_0271992a;
L_02719928: /* 2e16 */
    r[6] = r[1];
L_0271992a: /* 51b4 */
    r[4] = hss_load32(c->sp + 0x0000006cu);
L_0271992c: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000004u);
L_02719930: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271c7acu);
L_02719936: /* 1d8e */
    hss_push(c, 0x0271993eu);
    r[8] = 0x00000014u; /* delay slot */
    hss_02700056(c, 0x02700056u);
    goto L_0271993e;
L_0271993c: /* 6d48 */
    r[8] = 0x00000014u;
L_0271993e: /* 6944 */
    hss_sub(c, r[4], 0x00000014u);
L_02719940: /* 190b */
    condition = hss_condition(c, 12);
    r[4] = 0xffffffffu; /* delay slot */
    if (condition) { goto L_02719956; }
    goto L_02719944;
L_02719942: /* 6ff4 */
    r[4] = 0xffffffffu;
L_02719944: /* 1e6c */
    goto L_02719a1c;
L_02719946: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271c7acu);
L_0271994c: /* 1d6f */
    hss_push(c, 0x02719954u);
    r[8] = 0x00000014u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02719954;
L_02719952: /* 6d48 */
    r[8] = 0x00000014u;
L_02719954: /* 6141 */
    r[1] = hss_add(c, r[1], 0x00000014u);
L_02719956: /* 6540 */
    r[0] = hss_sub(c, r[0], 0x00000014u);
L_02719958: /* 6940 */
    hss_sub(c, r[0], 0x00000014u);
L_0271995a: /* 09e3 */
    condition = hss_condition(c, 4);
    r[3] = hss_add(c, r[3], 0x00000014u); /* delay slot */
    if (condition) { goto L_02719920; }
    goto L_0271995e;
L_0271995c: /* 6143 */
    r[3] = hss_add(c, r[3], 0x00000014u);
L_0271995e: /* 5195 */
    r[5] = hss_load32(c->sp + 0x00000064u);
L_02719960: /* 6935 */
    hss_sub(c, r[5], 0x00000053u);
L_02719964: /* 1b10 */
    condition = hss_condition(c, 13);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_02719984; }
    goto L_02719968;
L_02719966: /* 2e16 */
    r[6] = r[1];
L_02719968: /* 51b4 */
    r[4] = hss_load32(c->sp + 0x0000006cu);
L_0271996a: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000004u);
L_0271996e: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271c7acu);
L_02719974: /* 1d6f */
    hss_push(c, 0x0271997cu);
    r[8] = r[0]; /* delay slot */
    hss_02700056(c, 0x02700056u);
    goto L_0271997c;
L_0271997a: /* 2e08 */
    r[8] = r[0];
L_0271997c: /* 2a04 */
    hss_sub(c, r[4], r[0]);
L_0271997e: /* 190b */
    condition = hss_condition(c, 12);
    r[4] = 0xffffffffu; /* delay slot */
    if (condition) { goto L_02719994; }
    goto L_02719982;
L_02719980: /* 6ff4 */
    r[4] = 0xffffffffu;
L_02719982: /* 1e4d */
    goto L_02719a1c;
L_02719984: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271c7acu);
L_0271998a: /* 1d50 */
    hss_push(c, 0x02719992u);
    r[8] = r[0]; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02719992;
L_02719990: /* 2e08 */
    r[8] = r[0];
L_02719992: /* 2201 */
    r[1] = hss_add(c, r[1], r[0]);
L_02719994: /* 2203 */
    r[3] = hss_add(c, r[3], r[0]);
L_02719996: /* 50d0 */
    r[0] = hss_load32(c->sp + 0x00000034u);
L_02719998: /* 6940 */
    hss_sub(c, r[0], 0x00000014u);
L_0271999a: /* 0e20 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_027199da; }
L_0271999c: /* 5195 */
    r[5] = hss_load32(c->sp + 0x00000064u);
L_0271999e: /* 6935 */
    hss_sub(c, r[5], 0x00000053u);
L_027199a2: /* 1b10 */
    condition = hss_condition(c, 13);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_027199c2; }
    goto L_027199a6;
L_027199a4: /* 2e16 */
    r[6] = r[1];
L_027199a6: /* 51b4 */
    r[4] = hss_load32(c->sp + 0x0000006cu);
L_027199a8: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000004u);
L_027199ac: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271c794u);
L_027199b2: /* 1d50 */
    hss_push(c, 0x027199bau);
    r[8] = 0x00000014u; /* delay slot */
    hss_02700056(c, 0x02700056u);
    goto L_027199ba;
L_027199b8: /* 6d48 */
    r[8] = 0x00000014u;
L_027199ba: /* 6944 */
    hss_sub(c, r[4], 0x00000014u);
L_027199bc: /* 190b */
    condition = hss_condition(c, 12);
    r[4] = 0xffffffffu; /* delay slot */
    if (condition) { goto L_027199d2; }
    goto L_027199c0;
L_027199be: /* 6ff4 */
    r[4] = 0xffffffffu;
L_027199c0: /* 1e2e */
    goto L_02719a1c;
L_027199c2: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271c794u);
L_027199c8: /* 1d31 */
    hss_push(c, 0x027199d0u);
    r[8] = 0x00000014u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_027199d0;
L_027199ce: /* 6d48 */
    r[8] = 0x00000014u;
L_027199d0: /* 6141 */
    r[1] = hss_add(c, r[1], 0x00000014u);
L_027199d2: /* 6540 */
    r[0] = hss_sub(c, r[0], 0x00000014u);
L_027199d4: /* 6940 */
    hss_sub(c, r[0], 0x00000014u);
L_027199d6: /* 09e3 */
    condition = hss_condition(c, 4);
    r[3] = hss_add(c, r[3], 0x00000014u); /* delay slot */
    if (condition) { goto L_0271999c; }
    goto L_027199da;
L_027199d8: /* 6143 */
    r[3] = hss_add(c, r[3], 0x00000014u);
L_027199da: /* 5195 */
    r[5] = hss_load32(c->sp + 0x00000064u);
L_027199dc: /* 6935 */
    hss_sub(c, r[5], 0x00000053u);
L_027199e0: /* 1b10 */
    condition = hss_condition(c, 13);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_02719a00; }
    goto L_027199e4;
L_027199e2: /* 2e16 */
    r[6] = r[1];
L_027199e4: /* 51b4 */
    r[4] = hss_load32(c->sp + 0x0000006cu);
L_027199e6: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000004u);
L_027199ea: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271c794u);
L_027199f0: /* 1d31 */
    hss_push(c, 0x027199f8u);
    r[8] = r[0]; /* delay slot */
    hss_02700056(c, 0x02700056u);
    goto L_027199f8;
L_027199f6: /* 2e08 */
    r[8] = r[0];
L_027199f8: /* 2a04 */
    hss_sub(c, r[4], r[0]);
L_027199fa: /* 190b */
    condition = hss_condition(c, 12);
    r[4] = 0xffffffffu; /* delay slot */
    if (condition) { goto L_02719a10; }
    goto L_027199fe;
L_027199fc: /* 6ff4 */
    r[4] = 0xffffffffu;
L_027199fe: /* 1e0f */
    goto L_02719a1c;
L_02719a00: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271c794u);
L_02719a06: /* 1d12 */
    hss_push(c, 0x02719a0eu);
    r[8] = r[0]; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02719a0e;
L_02719a0c: /* 2e08 */
    r[8] = r[0];
L_02719a0e: /* 2201 */
    r[1] = hss_add(c, r[1], r[0]);
L_02719a10: /* 51a5 */
    r[5] = hss_load32(c->sp + 0x00000068u);
L_02719a12: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_02719a14: /* 1b9f */
    condition = hss_condition(c, 13);
    r[3] = hss_add(c, r[3], r[0]); /* delay slot */
    if (condition) { goto L_02719554; }
    goto L_02719a1a;
L_02719a18: /* 2203 */
    r[3] = hss_add(c, r[3], r[0]);
L_02719a1a: /* 2e34 */
    r[4] = r[3];
L_02719a1c: /* 801c */
    c->sp += 112;
L_02719a1e: /* 0243 */
    hss_popn(c, 3);
L_02719a20: /* 0640 */
    c->sp += 4;
    return;
    hss_02719a22(c, 0x02719a22u); return;
}

/* C33 0x02719a22: unidentified routine. ABI state preserved. */
void hss_02719a22(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02719a22u: goto L_02719a22;
    case 0x02719a66u: goto L_02719a66;
    case 0x02719a74u: goto L_02719a74;
    case 0x02719aa4u: goto L_02719aa4;
    case 0x02719b0au: goto L_02719b0a;
    case 0x02719b9eu: goto L_02719b9e;
    case 0x02719c26u: goto L_02719c26;
    case 0x02719c38u: goto L_02719c38;
    default: hss_fault(entry); return;
    }
L_02719a22: /* 0201 */
    hss_pushn(c, 1);
L_02719a24: /* 2e60 */
    r[0] = r[6];
L_02719a26: /* 2e71 */
    r[1] = r[7];
L_02719a28: /* 6c04 */
    r[4] = 0x00000000u;
L_02719a2a: /* 3c04 */
    hss_store32(r[0] + 0x00000024u, r[4]);
L_02719a2e: /* 3c04 */
    hss_store32(r[0] + 0x00000038u, r[4]);
L_02719a32: /* 3c04 */
    hss_store32(r[0] + 0x00000028u, r[4]);
L_02719a36: /* 3c04 */
    hss_store32(r[0] + 0x0000003cu, r[4]);
L_02719a3a: /* 3c04 */
    hss_store32(r[0] + 0x0000002cu, r[4]);
L_02719a3e: /* 3c04 */
    hss_store32(r[0] + 0x00000040u, r[4]);
L_02719a42: /* 3c04 */
    hss_store32(r[0] + 0x00000030u, r[4]);
L_02719a46: /* 3c04 */
    hss_store32(r[0] + 0x00000034u, r[4]);
L_02719a4a: /* 2414 */
    r[4] = hss_load8(r[1] + 0x00000000u);
L_02719a4c: /* 6654 */
    r[4] = hss_sub(c, r[4], 0x00000025u);
L_02719a4e: /* 6934 */
    hss_sub(c, r[4], 0x00000053u);
L_02719a52: /* 11f2 */
    condition = hss_condition(c, 8);
    r[6] = r[8]; /* delay slot */
    if (condition) { goto L_02719c38; }
    goto L_02719a58;
L_02719a56: /* 2e86 */
    r[6] = r[8];
L_02719a58: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02719a5a: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c808u);
L_02719a60: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02719a62: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_02719a64: /* 0684 */
    target = r[4] & 0x0ffffffeu;
    switch (target) {
    case 0x02719a22u: goto L_02719a22;
    case 0x02719a66u: goto L_02719a66;
    case 0x02719a74u: goto L_02719a74;
    case 0x02719aa4u: goto L_02719aa4;
    case 0x02719b0au: goto L_02719b0a;
    case 0x02719b9eu: goto L_02719b9e;
    case 0x02719c26u: goto L_02719c26;
    case 0x02719c38u: goto L_02719c38;
    default: hss_dispatch(c, target); return;
    }
L_02719a66: /* 3005 */
    r[5] = hss_load32(r[0] + 0x00000000u);
L_02719a68: /* 2e54 */
    r[4] = r[5];
L_02719a6a: /* 6044 */
    r[4] = hss_add(c, r[4], 0x00000004u);
L_02719a6c: /* 3c04 */
    hss_store32(r[0] + 0x00000000u, r[4]);
L_02719a6e: /* 2454 */
    r[4] = hss_load8(r[5] + 0x00000000u);
L_02719a70: /* 1edc */
    goto L_02719c2a;
L_02719a74: /* 3004 */
    r[4] = hss_load32(r[0] + 0x00000000u);
L_02719a76: /* 2e45 */
    r[5] = r[4];
L_02719a78: /* 6045 */
    r[5] = hss_add(c, r[5], 0x00000004u);
L_02719a7a: /* 3c05 */
    hss_store32(r[0] + 0x00000000u, r[5]);
L_02719a7c: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_02719a7e: /* 3c06 */
    hss_store32(r[0] + 0x00000020u, r[6]);
L_02719a82: /* 1cc8 */
    hss_push(c, 0x02719a88u);
    hss_0271a416(c, 0x0271a416u);
L_02719a88: /* 3c04 */
    hss_store32(r[0] + 0x0000003cu, r[4]);
L_02719a8c: /* 3005 */
    r[5] = hss_load32(r[0] + 0x0000001cu);
L_02719a90: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_02719a92: /* 0dda */
    condition = hss_condition(c, 6);
    hss_sub(c, r[5], r[4]); /* delay slot */
    if (condition) { goto L_02719c48; }
    goto L_02719a98;
L_02719a96: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_02719a98: /* 0ad7 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_02719c48; }
L_02719a9c: /* 3c05 */
    hss_store32(r[0] + 0x0000003cu, r[5]);
L_02719aa0: /* 1ed3 */
    goto L_02719c48;
L_02719aa4: /* 3004 */
    r[4] = hss_load32(r[0] + 0x00000014u);
L_02719aa8: /* 6a84 */
    hss_sub(c, r[4], 0x00000068u);
L_02719aac: /* 1a07 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02719aba; }
L_02719aae: /* 3005 */
    r[5] = hss_load32(r[0] + 0x00000000u);
L_02719ab0: /* 2e54 */
    r[4] = r[5];
L_02719ab2: /* 6044 */
    r[4] = hss_add(c, r[4], 0x00000004u);
L_02719ab4: /* 3c04 */
    hss_store32(r[0] + 0x00000000u, r[4]);
L_02719ab6: /* 2857 */
    r[7] = (int)(short)hss_load16(r[5] + 0x00000000u);
L_02719ab8: /* 1e06 */
    goto L_02719ac4;
L_02719aba: /* 3005 */
    r[5] = hss_load32(r[0] + 0x00000000u);
L_02719abc: /* 2e54 */
    r[4] = r[5];
L_02719abe: /* 6044 */
    r[4] = hss_add(c, r[4], 0x00000004u);
L_02719ac0: /* 3c04 */
    hss_store32(r[0] + 0x00000000u, r[4]);
L_02719ac2: /* 3057 */
    r[7] = hss_load32(r[5] + 0x00000000u);
L_02719ac4: /* 6807 */
    hss_sub(c, r[7], 0x00000000u);
L_02719ac6: /* 0c11 */
    condition = hss_condition(c, 6);
    if (condition) { goto L_02719ae8; }
L_02719ac8: /* 3004 */
    r[4] = hss_load32(r[0] + 0x00000008u);
L_02719acc: /* 6a04 */
    hss_sub(c, r[4], 0x00000020u);
L_02719ad0: /* 1805 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02719ada; }
L_02719ad2: /* 6ab4 */
    hss_sub(c, r[4], 0x0000002bu);
L_02719ad6: /* 1a11 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02719af8; }
L_02719ad8: /* 1e03 */
    goto L_02719ade;
L_02719ada: /* 6e04 */
    r[4] = 0x00000020u;
L_02719ade: /* 3464 */
    hss_store8(r[6] + 0x00000000u, r[4]);
L_02719ae0: /* 6c14 */
    r[4] = 0x00000001u;
L_02719ae2: /* 3c04 */
    hss_store32(r[0] + 0x00000038u, r[4]);
L_02719ae6: /* 1e09 */
    goto L_02719af8;
L_02719ae8: /* 6ed4 */
    r[4] = 0x0000002du;
L_02719aec: /* 3464 */
    hss_store8(r[6] + 0x00000000u, r[4]);
L_02719aee: /* 6c14 */
    r[4] = 0x00000001u;
L_02719af0: /* 3c04 */
    hss_store32(r[0] + 0x00000038u, r[4]);
L_02719af4: /* 3e77 */
    r[7] = ~r[7]; hss_nz(c, r[7]);
L_02719af6: /* 6017 */
    r[7] = hss_add(c, r[7], 0x00000001u);
L_02719af8: /* 3004 */
    r[4] = hss_load32(r[0] + 0x00000038u);
L_02719afc: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_02719afe: /* 2e64 */
    r[4] = r[6];
L_02719b00: /* 3c04 */
    hss_store32(r[0] + 0x00000020u, r[4]);
L_02719b04: /* 2e06 */
    r[6] = r[0];
L_02719b06: /* 1f47 */
    r[8] = 0x0000000au; /* delay slot */
    goto L_02719b94;
L_02719b08: /* 6ca8 */
    r[8] = 0x0000000au;
L_02719b0a: /* 3004 */
    r[4] = hss_load32(r[0] + 0x00000014u);
L_02719b0e: /* 6a84 */
    hss_sub(c, r[4], 0x00000068u);
L_02719b12: /* 1a07 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02719b20; }
L_02719b14: /* 3005 */
    r[5] = hss_load32(r[0] + 0x00000000u);
L_02719b16: /* 2e54 */
    r[4] = r[5];
L_02719b18: /* 6044 */
    r[4] = hss_add(c, r[4], 0x00000004u);
L_02719b1a: /* 3c04 */
    hss_store32(r[0] + 0x00000000u, r[4]);
L_02719b1c: /* 2857 */
    r[7] = (int)(short)hss_load16(r[5] + 0x00000000u);
L_02719b1e: /* 1e06 */
    goto L_02719b2a;
L_02719b20: /* 3005 */
    r[5] = hss_load32(r[0] + 0x00000000u);
L_02719b22: /* 2e54 */
    r[4] = r[5];
L_02719b24: /* 6044 */
    r[4] = hss_add(c, r[4], 0x00000004u);
L_02719b26: /* 3c04 */
    hss_store32(r[0] + 0x00000000u, r[4]);
L_02719b28: /* 3057 */
    r[7] = hss_load32(r[5] + 0x00000000u);
L_02719b2a: /* 3004 */
    r[4] = hss_load32(r[0] + 0x00000010u);
L_02719b2e: /* 6884 */
    hss_sub(c, r[4], 0x00000048u);
L_02719b32: /* 1a20 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02719b72; }
L_02719b34: /* 2414 */
    r[4] = hss_load8(r[1] + 0x00000000u);
L_02719b36: /* 6b54 */
    hss_sub(c, r[4], 0x00000075u);
L_02719b3a: /* 191c */
    condition = hss_condition(c, 12);
    r[5] = r[6]; /* delay slot */
    if (condition) { goto L_02719b72; }
    goto L_02719b3e;
L_02719b3c: /* 2e65 */
    r[5] = r[6];
L_02719b3e: /* 3004 */
    r[4] = hss_load32(r[0] + 0x00000038u);
L_02719b42: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02719b44: /* 6f04 */
    r[4] = 0x00000030u;
L_02719b48: /* 3454 */
    hss_store8(r[5] + 0x00000000u, r[4]);
L_02719b4a: /* 3004 */
    r[4] = hss_load32(r[0] + 0x00000038u);
L_02719b4e: /* 2e45 */
    r[5] = r[4];
L_02719b50: /* 6015 */
    r[5] = hss_add(c, r[5], 0x00000001u);
L_02719b52: /* 3c05 */
    hss_store32(r[0] + 0x00000038u, r[5]);
L_02719b56: /* 2414 */
    r[4] = hss_load8(r[1] + 0x00000000u);
L_02719b58: /* 6af4 */
    hss_sub(c, r[4], 0x0000006fu);
L_02719b5c: /* 190b */
    condition = hss_condition(c, 12);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_02719b72; }
    goto L_02719b60;
L_02719b5e: /* 2e64 */
    r[4] = r[6];
L_02719b60: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02719b62: /* 2e45 */
    r[5] = r[4];
L_02719b64: /* 2414 */
    r[4] = hss_load8(r[1] + 0x00000000u);
L_02719b66: /* 3454 */
    hss_store8(r[5] + 0x00000000u, r[4]);
L_02719b68: /* 3004 */
    r[4] = hss_load32(r[0] + 0x00000038u);
L_02719b6c: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02719b6e: /* 3c04 */
    hss_store32(r[0] + 0x00000038u, r[4]);
L_02719b72: /* 3004 */
    r[4] = hss_load32(r[0] + 0x00000038u);
L_02719b76: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_02719b78: /* 2e64 */
    r[4] = r[6];
L_02719b7a: /* 3c04 */
    hss_store32(r[0] + 0x00000020u, r[4]);
L_02719b7e: /* 2414 */
    r[4] = hss_load8(r[1] + 0x00000000u);
L_02719b80: /* 6af4 */
    hss_sub(c, r[4], 0x0000006fu);
L_02719b84: /* 1907 */
    condition = hss_condition(c, 12);
    r[8] = 0x00000008u; /* delay slot */
    if (condition) { goto L_02719b92; }
    goto L_02719b88;
L_02719b86: /* 6c88 */
    r[8] = 0x00000008u;
L_02719b88: /* 6b54 */
    hss_sub(c, r[4], 0x00000075u);
L_02719b8c: /* 1b03 */
    condition = hss_condition(c, 13);
    r[8] = 0x00000010u; /* delay slot */
    if (condition) { goto L_02719b92; }
    goto L_02719b90;
L_02719b8e: /* 6d08 */
    r[8] = 0x00000010u;
L_02719b90: /* 6ca8 */
    r[8] = 0x0000000au;
L_02719b92: /* 2e06 */
    r[6] = r[0];
L_02719b94: /* 1d84 */
    hss_push(c, 0x02719b9cu);
    r[9] = r[1]; /* delay slot */
    hss_02719ca0(c, 0x02719ca0u);
    goto L_02719b9c;
L_02719b9a: /* 2e19 */
    r[9] = r[1];
L_02719b9c: /* 1e56 */
    goto L_02719c48;
L_02719b9e: /* 3005 */
    r[5] = hss_load32(r[0] + 0x00000000u);
L_02719ba0: /* 2e54 */
    r[4] = r[5];
L_02719ba2: /* 6084 */
    r[4] = hss_add(c, r[4], 0x00000008u);
L_02719ba4: /* 3c04 */
    hss_store32(r[0] + 0x00000000u, r[4]);
L_02719ba6: /* 3058 */
    r[8] = hss_load32(r[5] + 0x00000000u);
L_02719ba8: /* 3059 */
    r[9] = hss_load32(r[5] + 0x00000004u);
L_02719bac: /* 6809 */
    hss_sub(c, r[9], 0x00000000u);
L_02719bae: /* 0c11 */
    condition = hss_condition(c, 6);
    if (condition) { goto L_02719bd0; }
L_02719bb0: /* 3004 */
    r[4] = hss_load32(r[0] + 0x00000008u);
L_02719bb4: /* 6a04 */
    hss_sub(c, r[4], 0x00000020u);
L_02719bb8: /* 1805 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02719bc2; }
L_02719bba: /* 6ab4 */
    hss_sub(c, r[4], 0x0000002bu);
L_02719bbe: /* 1a12 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02719be2; }
L_02719bc0: /* 1e03 */
    goto L_02719bc6;
L_02719bc2: /* 6e04 */
    r[4] = 0x00000020u;
L_02719bc6: /* 3464 */
    hss_store8(r[6] + 0x00000000u, r[4]);
L_02719bc8: /* 6c14 */
    r[4] = 0x00000001u;
L_02719bca: /* 3c04 */
    hss_store32(r[0] + 0x00000038u, r[4]);
L_02719bce: /* 1e0a */
    goto L_02719be2;
L_02719bd0: /* 6ed4 */
    r[4] = 0x0000002du;
L_02719bd4: /* 3464 */
    hss_store8(r[6] + 0x00000000u, r[4]);
L_02719bd6: /* 6c14 */
    r[4] = 0x00000001u;
L_02719bd8: /* 3c04 */
    hss_store32(r[0] + 0x00000038u, r[4]);
L_02719bdc: /* 73f9 */
    r[9] = r[9] & 0x7fffffffu; hss_nz(c, r[9]);
L_02719be2: /* 3004 */
    r[4] = hss_load32(r[0] + 0x00000038u);
L_02719be6: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_02719be8: /* 2e64 */
    r[4] = r[6];
L_02719bea: /* 3c04 */
    hss_store32(r[0] + 0x00000020u, r[4]);
L_02719bee: /* 2414 */
    r[4] = hss_load8(r[1] + 0x00000000u);
L_02719bf0: /* 6874 */
    hss_sub(c, r[4], 0x00000047u);
L_02719bf4: /* 1807 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02719c02; }
L_02719bf6: /* 6a74 */
    hss_sub(c, r[4], 0x00000067u);
L_02719bfa: /* 1a07 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02719c08; }
L_02719bfc: /* 6e54 */
    r[4] = 0x00000065u;
L_02719c00: /* 1e03 */
    goto L_02719c06;
L_02719c02: /* 6c54 */
    r[4] = 0x00000045u;
L_02719c06: /* 3414 */
    hss_store8(r[1] + 0x00000000u, r[4]);
L_02719c08: /* 3004 */
    r[4] = hss_load32(r[0] + 0x0000001cu);
L_02719c0c: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02719c0e: /* 0b05 */
    condition = hss_condition(c, 5);
    r[6] = r[0]; /* delay slot */
    if (condition) { goto L_02719c18; }
    goto L_02719c12;
L_02719c10: /* 2e06 */
    r[6] = r[0];
L_02719c12: /* 6c64 */
    r[4] = 0x00000006u;
L_02719c14: /* 3c04 */
    hss_store32(r[0] + 0x0000001cu, r[4]);
L_02719c18: /* 2e87 */
    r[7] = r[8];
L_02719c1a: /* 2e98 */
    r[8] = r[9];
L_02719c1c: /* 1da9 */
    hss_push(c, 0x02719c24u);
    r[9] = r[1]; /* delay slot */
    hss_02719d72(c, 0x02719d72u);
    goto L_02719c24;
L_02719c22: /* 2e19 */
    r[9] = r[1];
L_02719c24: /* 1e12 */
    goto L_02719c48;
L_02719c26: /* 6e54 */
    r[4] = 0x00000025u;
L_02719c2a: /* 3564 */
    hss_store8(r[6], r[4]); r[6] += 1;
L_02719c2c: /* 3c06 */
    hss_store32(r[0] + 0x00000020u, r[6]);
L_02719c30: /* 6c14 */
    r[4] = 0x00000001u;
L_02719c32: /* 3c04 */
    hss_store32(r[0] + 0x00000038u, r[4]);
L_02719c36: /* 1e09 */
    goto L_02719c48;
L_02719c38: /* 2414 */
    r[4] = hss_load8(r[1] + 0x00000000u);
L_02719c3a: /* 3464 */
    hss_store8(r[6] + 0x00000000u, r[4]);
L_02719c3c: /* 6c14 */
    r[4] = 0x00000001u;
L_02719c3e: /* 3c04 */
    hss_store32(r[0] + 0x00000038u, r[4]);
L_02719c42: /* 6c04 */
    r[4] = 0x00000000u;
L_02719c44: /* 3c04 */
    hss_store32(r[0] + 0x00000018u, r[4]);
L_02719c48: /* 3004 */
    r[4] = hss_load32(r[0] + 0x00000018u);
L_02719c4c: /* 3005 */
    r[5] = hss_load32(r[0] + 0x00000038u);
L_02719c50: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_02719c52: /* 3005 */
    r[5] = hss_load32(r[0] + 0x00000028u);
L_02719c56: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_02719c58: /* 3005 */
    r[5] = hss_load32(r[0] + 0x0000003cu);
L_02719c5c: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_02719c5e: /* 3005 */
    r[5] = hss_load32(r[0] + 0x0000002cu);
L_02719c62: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_02719c64: /* 3005 */
    r[5] = hss_load32(r[0] + 0x00000040u);
L_02719c68: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_02719c6a: /* 3005 */
    r[5] = hss_load32(r[0] + 0x00000030u);
L_02719c6e: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_02719c70: /* 2e45 */
    r[5] = r[4];
L_02719c72: /* 3c05 */
    hss_store32(r[0] + 0x00000018u, r[5]);
L_02719c76: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_02719c78: /* 0f11 */
    condition = hss_condition(c, 7);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_02719c9a; }
    goto L_02719c7c;
L_02719c7a: /* 2e14 */
    r[4] = r[1];
L_02719c7c: /* 3004 */
    r[4] = hss_load32(r[0] + 0x00000004u);
L_02719c80: /* 68c4 */
    hss_sub(c, r[4], 0x0000004cu);
L_02719c84: /* 1b06 */
    condition = hss_condition(c, 13);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_02719c90; }
    goto L_02719c88;
L_02719c86: /* 2e14 */
    r[4] = r[1];
L_02719c88: /* 3c05 */
    hss_store32(r[0] + 0x00000024u, r[5]);
L_02719c8c: /* 1f08 */
    r[4] = hss_add(c, r[4], 0x00000001u); /* delay slot */
    goto L_02719c9c;
L_02719c8e: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02719c90: /* 3004 */
    r[4] = hss_load32(r[0] + 0x00000018u);
L_02719c94: /* 3c04 */
    hss_store32(r[0] + 0x00000034u, r[4]);
L_02719c98: /* 2e14 */
    r[4] = r[1];
L_02719c9a: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02719c9c: /* 0241 */
    hss_popn(c, 1);
L_02719c9e: /* 0640 */
    c->sp += 4;
    return;
    hss_02719ca0(c, 0x02719ca0u); return;
}

/* C33 0x02719ca0: unidentified routine. ABI state preserved. */
void hss_02719ca0(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02719ca0u: goto L_02719ca0;
    default: hss_fault(entry); return;
    }
L_02719ca0: /* 0203 */
    hss_pushn(c, 3);
L_02719ca2: /* 8408 */
    c->sp -= 32;
L_02719ca4: /* 2e63 */
    r[3] = r[6];
L_02719ca6: /* 5c68 */
    hss_store32(c->sp + 0x00000018u, r[8]);
L_02719ca8: /* 2494 */
    r[4] = hss_load8(r[9] + 0x00000000u);
L_02719caa: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c958u);
L_02719cb0: /* 5c75 */
    hss_store32(c->sp + 0x0000001cu, r[5]);
L_02719cb2: /* 6984 */
    hss_sub(c, r[4], 0x00000058u);
L_02719cb6: /* 1b06 */
    condition = hss_condition(c, 13);
    r[1] = r[7]; /* delay slot */
    if (condition) { goto L_02719cc2; }
    goto L_02719cba;
L_02719cb8: /* 2e71 */
    r[1] = r[7];
L_02719cba: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271c96cu);
L_02719cc0: /* 5c74 */
    hss_store32(c->sp + 0x0000001cu, r[4]);
L_02719cc2: /* 6d82 */
    r[2] = 0x00000018u;
L_02719cc4: /* 6412 */
    r[2] = hss_sub(c, r[2], 0x00000001u);
L_02719cc6: /* a410 */
    r[0] = c->sp;
L_02719cc8: /* 2220 */
    r[0] = hss_add(c, r[0], r[2]);
L_02719cca: /* 5067 */
    r[7] = hss_load32(c->sp + 0x00000018u);
L_02719ccc: /* 1d64 */
    hss_push(c, 0x02719cd4u);
    r[6] = r[1]; /* delay slot */
    hss_0271b398(c, 0x0271b398u);
    goto L_02719cd4;
L_02719cd2: /* 2e16 */
    r[6] = r[1];
L_02719cd4: /* 5075 */
    r[5] = hss_load32(c->sp + 0x0000001cu);
L_02719cd6: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02719cd8: /* 2e54 */
    r[4] = r[5];
L_02719cda: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000000u);
L_02719cdc: /* 3404 */
    hss_store8(r[0] + 0x00000000u, r[4]);
L_02719cde: /* 5067 */
    r[7] = hss_load32(c->sp + 0x00000018u);
L_02719ce0: /* 1d38 */
    hss_push(c, 0x02719ce8u);
    r[6] = r[1]; /* delay slot */
    hss_0271b354(c, 0x0271b354u);
    goto L_02719ce8;
L_02719ce6: /* 2e16 */
    r[6] = r[1];
L_02719ce8: /* 2e41 */
    r[1] = r[4];
L_02719cea: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_02719cec: /* 1905 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[2], 0x00000000u); /* delay slot */
    if (condition) { goto L_02719cf6; }
    goto L_02719cf0;
L_02719cee: /* 6802 */
    hss_sub(c, r[2], 0x00000000u);
L_02719cf0: /* 09eb */
    condition = hss_condition(c, 4);
    r[2] = hss_sub(c, r[2], 0x00000001u); /* delay slot */
    if (condition) { goto L_02719cc6; }
    goto L_02719cf4;
L_02719cf2: /* 6412 */
    r[2] = hss_sub(c, r[2], 0x00000001u);
L_02719cf4: /* 6012 */
    r[2] = hss_add(c, r[2], 0x00000001u);
L_02719cf6: /* 6d88 */
    r[8] = 0x00000018u;
L_02719cf8: /* 2628 */
    r[8] = hss_sub(c, r[8], r[2]);
L_02719cfa: /* 3c38 */
    hss_store32(r[3] + 0x0000003cu, r[8]);
L_02719cfe: /* 3036 */
    r[6] = hss_load32(r[3] + 0x00000020u);
L_02719d02: /* a417 */
    r[7] = c->sp;
L_02719d04: /* 1d93 */
    hss_push(c, 0x02719d0cu);
    r[7] = hss_add(c, r[7], r[2]); /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02719d0c;
L_02719d0a: /* 2227 */
    r[7] = hss_add(c, r[7], r[2]);
L_02719d0c: /* 3034 */
    r[4] = hss_load32(r[3] + 0x0000001cu);
L_02719d10: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02719d12: /* 0e07 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_02719d20; }
L_02719d14: /* 3035 */
    r[5] = hss_load32(r[3] + 0x0000003cu);
L_02719d18: /* 2a54 */
    hss_sub(c, r[4], r[5]);
L_02719d1a: /* 0f29 */
    condition = hss_condition(c, 7);
    r[4] = hss_sub(c, r[4], r[5]); /* delay slot */
    if (condition) { goto L_02719d6c; }
    goto L_02719d1e;
L_02719d1c: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_02719d1e: /* 1e25 */
    goto L_02719d68;
L_02719d20: /* 3035 */
    r[5] = hss_load32(r[3] + 0x0000001cu);
L_02719d24: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_02719d26: /* 1a0a */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02719d3a; }
L_02719d28: /* 3034 */
    r[4] = hss_load32(r[3] + 0x00000020u);
L_02719d2c: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000000u);
L_02719d2e: /* 6b04 */
    hss_sub(c, r[4], 0x00000030u);
L_02719d32: /* 1a1d */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02719d6c; }
L_02719d34: /* 3c35 */
    hss_store32(r[3] + 0x0000003cu, r[5]);
L_02719d38: /* 1e1a */
    goto L_02719d6c;
L_02719d3a: /* 3034 */
    r[4] = hss_load32(r[3] + 0x0000000cu);
L_02719d3e: /* 6884 */
    hss_sub(c, r[4], 0x00000048u);
L_02719d42: /* 1a15 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02719d6c; }
L_02719d44: /* 3034 */
    r[4] = hss_load32(r[3] + 0x00000004u);
L_02719d48: /* 68c4 */
    hss_sub(c, r[4], 0x0000004cu);
L_02719d4c: /* 1a10 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02719d6c; }
L_02719d4e: /* 3036 */
    r[6] = hss_load32(r[3] + 0x0000003cu);
L_02719d52: /* 3037 */
    r[7] = hss_load32(r[3] + 0x00000038u);
L_02719d56: /* 2e64 */
    r[4] = r[6];
L_02719d58: /* 2274 */
    r[4] = hss_add(c, r[4], r[7]);
L_02719d5a: /* 3035 */
    r[5] = hss_load32(r[3] + 0x00000018u);
L_02719d5e: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_02719d60: /* 0f06 */
    condition = hss_condition(c, 7);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_02719d6c; }
    goto L_02719d64;
L_02719d62: /* 2e54 */
    r[4] = r[5];
L_02719d64: /* 2664 */
    r[4] = hss_sub(c, r[4], r[6]);
L_02719d66: /* 2674 */
    r[4] = hss_sub(c, r[4], r[7]);
L_02719d68: /* 3c34 */
    hss_store32(r[3] + 0x00000028u, r[4]);
L_02719d6c: /* 8008 */
    c->sp += 32;
L_02719d6e: /* 0243 */
    hss_popn(c, 3);
L_02719d70: /* 0640 */
    c->sp += 4;
    return;
    hss_02719d72(c, 0x02719d72u); return;
}

/* C33 0x02719d72: unidentified routine. ABI state preserved. */
void hss_02719d72(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02719d72u: goto L_02719d72;
    default: hss_fault(entry); return;
    }
L_02719d72: /* 0203 */
    hss_pushn(c, 3);
L_02719d74: /* 840b */
    c->sp -= 44;
L_02719d76: /* 2e72 */
    r[2] = r[7];
L_02719d78: /* 2e83 */
    r[3] = r[8];
L_02719d7a: /* 5c79 */
    hss_store32(c->sp + 0x0000001cu, r[9]);
L_02719d7c: /* 2e24 */
    r[4] = r[2];
L_02719d7e: /* 2e35 */
    r[5] = r[3];
L_02719d80: /* 6805 */
    hss_sub(c, r[5], 0x7ff00000u);
L_02719d86: /* 1b11 */
    condition = hss_condition(c, 13);
    r[1] = r[6]; /* delay slot */
    if (condition) { goto L_02719da8; }
    goto L_02719d8a;
L_02719d88: /* 2e61 */
    r[1] = r[6];
L_02719d8a: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02719d8c: /* 1a0e */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02719da8; }
L_02719d8e: /* 3016 */
    r[6] = hss_load32(r[1] + 0x00000020u);
L_02719d92: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271c9f8u);
L_02719d98: /* 1d49 */
    hss_push(c, 0x02719da0u);
    r[8] = 0x00000003u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02719da0;
L_02719d9e: /* 6c38 */
    r[8] = 0x00000003u;
L_02719da0: /* 6c34 */
    r[4] = 0x00000003u;
L_02719da2: /* 3c14 */
    hss_store32(r[1] + 0x0000003cu, r[4]);
L_02719da6: /* 1e15 */
    goto L_02719dd0;
L_02719da8: /* 6bf5 */
    hss_sub(c, r[5], 0x7fefffffu);
L_02719dae: /* 0f17 */
    condition = hss_condition(c, 7);
    r[0] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02719ddc; }
    goto L_02719db2;
L_02719db0: /* 6c00 */
    r[0] = 0x00000000u;
L_02719db2: /* 3016 */
    r[6] = hss_load32(r[1] + 0x00000020u);
L_02719db6: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271c9fcu);
L_02719dbc: /* 1d37 */
    hss_push(c, 0x02719dc4u);
    r[8] = 0x00000003u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02719dc4;
L_02719dc2: /* 6c38 */
    r[8] = 0x00000003u;
L_02719dc4: /* 6c34 */
    r[4] = 0x00000003u;
L_02719dc6: /* 3c14 */
    hss_store32(r[1] + 0x0000003cu, r[4]);
L_02719dca: /* 6c04 */
    r[4] = 0x00000000u;
L_02719dcc: /* 3c14 */
    hss_store32(r[1] + 0x00000038u, r[4]);
L_02719dd0: /* 6cc4 */
    r[4] = 0x0000004cu;
L_02719dd4: /* 3c14 */
    hss_store32(r[1] + 0x0000000cu, r[4]);
L_02719dd8: /* 1e6b */
    goto L_0271a2b0;
L_02719ddc: /* 5c60 */
    hss_store32(c->sp + 0x00000018u, r[0]);
L_02719dde: /* 2e26 */
    r[6] = r[2];
L_02719de0: /* 2e37 */
    r[7] = r[3];
L_02719de2: /* 6c08 */
    r[8] = 0x00000000u;
L_02719de4: /* 6c09 */
    r[9] = 0x40240000u;
L_02719dea: /* 1c37 */
    hss_push(c, 0x02719df0u);
    hss_0271ac5c(c, 0x0271ac5cu);
L_02719df0: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02719df2: /* 0c3a */
    condition = hss_condition(c, 6);
    if (condition) { goto L_02719e66; }
L_02719df4: /* 5c80 */
    hss_store32(c->sp + 0x00000020u, r[0]);
L_02719df6: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271c9d0u);
L_02719dfc: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02719dfe: /* 0ea8 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_02719f50; }
L_02719e02: /* 5084 */
    r[4] = hss_load32(c->sp + 0x00000020u);
L_02719e04: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02719e06: /* 2e40 */
    r[0] = r[4];
L_02719e08: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c980u);
L_02719e0e: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_02719e10: /* 2e26 */
    r[6] = r[2];
L_02719e12: /* 2e37 */
    r[7] = r[3];
L_02719e14: /* 3008 */
    r[8] = hss_load32(r[0] + 0x00000000u);
L_02719e16: /* 3009 */
    r[9] = hss_load32(r[0] + 0x00000004u);
L_02719e1a: /* 1c1f */
    hss_push(c, 0x02719e20u);
    hss_0271ac5c(c, 0x0271ac5cu);
L_02719e20: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02719e22: /* 0c15 */
    condition = hss_condition(c, 6);
    if (condition) { goto L_02719e4c; }
L_02719e24: /* 2e26 */
    r[6] = r[2];
L_02719e26: /* 2e37 */
    r[7] = r[3];
L_02719e28: /* 3008 */
    r[8] = hss_load32(r[0] + 0x00000000u);
L_02719e2a: /* 3009 */
    r[9] = hss_load32(r[0] + 0x00000004u);
L_02719e2e: /* 1cd0 */
    hss_push(c, 0x02719e34u);
    hss_0271a7d2(c, 0x0271a7d2u);
L_02719e34: /* 2e42 */
    r[2] = r[4];
L_02719e36: /* 2e53 */
    r[3] = r[5];
L_02719e38: /* 5084 */
    r[4] = hss_load32(c->sp + 0x00000020u);
L_02719e3a: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02719e3c: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271c9d0u);
L_02719e42: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_02719e44: /* 3045 */
    r[5] = hss_load32(r[4] + 0x00000000u);
L_02719e46: /* 5064 */
    r[4] = hss_load32(c->sp + 0x00000018u);
L_02719e48: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02719e4a: /* 5c64 */
    hss_store32(c->sp + 0x00000018u, r[4]);
L_02719e4c: /* 5084 */
    r[4] = hss_load32(c->sp + 0x00000020u);
L_02719e4e: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02719e50: /* 5c84 */
    hss_store32(c->sp + 0x00000020u, r[4]);
L_02719e52: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02719e54: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c9d0u);
L_02719e5a: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02719e5c: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_02719e5e: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02719e60: /* 08d1 */
    condition = hss_condition(c, 4);
    if (condition) { goto L_02719e02; }
L_02719e62: /* 1e76 */
    goto L_02719f50;
L_02719e66: /* 2e26 */
    r[6] = r[2];
L_02719e68: /* 2e37 */
    r[7] = r[3];
L_02719e6a: /* 6c08 */
    r[8] = 0x00000000u;
L_02719e6c: /* 6c09 */
    r[9] = 0x00000000u;
L_02719e6e: /* 1cef */
    hss_push(c, 0x02719e74u);
    hss_0271ac50(c, 0x0271ac50u);
L_02719e74: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02719e76: /* 0e6d */
    condition = hss_condition(c, 7);
    if (condition) { goto L_02719f50; }
L_02719e78: /* 2e26 */
    r[6] = r[2];
L_02719e7a: /* 2e37 */
    r[7] = r[3];
L_02719e7c: /* 6c08 */
    r[8] = 0x00000000u;
L_02719e7e: /* 6c09 */
    r[9] = 0x3ff00000u;
L_02719e84: /* 1cf0 */
    hss_push(c, 0x02719e8au);
    hss_0271ac68(c, 0x0271ac68u);
L_02719e8a: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02719e8c: /* 0b62 */
    condition = hss_condition(c, 5);
    r[6] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02719f50; }
    goto L_02719e90;
L_02719e8e: /* 6c06 */
    r[6] = 0x00000000u;
L_02719e90: /* 5c86 */
    hss_store32(c->sp + 0x00000020u, r[6]);
L_02719e92: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271c9d0u);
L_02719e98: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02719e9a: /* 0e5b */
    condition = hss_condition(c, 7);
    if (condition) { goto L_02719f50; }
L_02719e9c: /* 5074 */
    r[4] = hss_load32(c->sp + 0x0000001cu);
L_02719e9e: /* 2044 */
    r[4] = (int)(signed char)hss_load8(r[4] + 0x00000000u);
L_02719ea0: /* 5c94 */
    hss_store32(c->sp + 0x00000024u, r[4]);
L_02719ea2: /* 5095 */
    r[5] = hss_load32(c->sp + 0x00000024u);
L_02719ea4: /* 6a55 */
    hss_sub(c, r[5], 0x00000065u);
L_02719ea8: /* 1804 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02719eb0; }
L_02719eaa: /* 6855 */
    hss_sub(c, r[5], 0x00000045u);
L_02719eae: /* 1a17 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02719edc; }
L_02719eb0: /* 5084 */
    r[4] = hss_load32(c->sp + 0x00000020u);
L_02719eb2: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02719eb4: /* 2e40 */
    r[0] = r[4];
L_02719eb6: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271c980u);
L_02719ebc: /* 2260 */
    r[0] = hss_add(c, r[0], r[6]);
L_02719ebe: /* 2e26 */
    r[6] = r[2];
L_02719ec0: /* 2e37 */
    r[7] = r[3];
L_02719ec2: /* 3008 */
    r[8] = hss_load32(r[0] + 0x00000000u);
L_02719ec4: /* 3009 */
    r[9] = hss_load32(r[0] + 0x00000004u);
L_02719ec8: /* 1c2f */
    hss_push(c, 0x02719eceu);
    hss_0271af2a(c, 0x0271af2au);
L_02719ece: /* 2e46 */
    r[6] = r[4];
L_02719ed0: /* 2e57 */
    r[7] = r[5];
L_02719ed2: /* 6c08 */
    r[8] = 0x00000000u;
L_02719ed4: /* 6c09 */
    r[9] = 0x40240000u;
L_02719eda: /* 1e16 */
    goto L_02719f06;
L_02719edc: /* 5084 */
    r[4] = hss_load32(c->sp + 0x00000020u);
L_02719ede: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02719ee0: /* 2e40 */
    r[0] = r[4];
L_02719ee2: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271c980u);
L_02719ee8: /* 2260 */
    r[0] = hss_add(c, r[0], r[6]);
L_02719eea: /* 2e26 */
    r[6] = r[2];
L_02719eec: /* 2e37 */
    r[7] = r[3];
L_02719eee: /* 3008 */
    r[8] = hss_load32(r[0] + 0x00000000u);
L_02719ef0: /* 3009 */
    r[9] = hss_load32(r[0] + 0x00000004u);
L_02719ef4: /* 1c19 */
    hss_push(c, 0x02719efau);
    hss_0271af2a(c, 0x0271af2au);
L_02719efa: /* 2e46 */
    r[6] = r[4];
L_02719efc: /* 2e57 */
    r[7] = r[5];
L_02719efe: /* 6c08 */
    r[8] = 0x00000000u;
L_02719f00: /* 6c09 */
    r[9] = 0x3ff00000u;
L_02719f06: /* 1caf */
    hss_push(c, 0x02719f0cu);
    hss_0271ac68(c, 0x0271ac68u);
L_02719f0c: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02719f0e: /* 0a15 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_02719f38; }
L_02719f10: /* 2e26 */
    r[6] = r[2];
L_02719f12: /* 2e37 */
    r[7] = r[3];
L_02719f14: /* 3008 */
    r[8] = hss_load32(r[0] + 0x00000000u);
L_02719f16: /* 3009 */
    r[9] = hss_load32(r[0] + 0x00000004u);
L_02719f1a: /* 1c06 */
    hss_push(c, 0x02719f20u);
    hss_0271af2a(c, 0x0271af2au);
L_02719f20: /* 2e42 */
    r[2] = r[4];
L_02719f22: /* 2e53 */
    r[3] = r[5];
L_02719f24: /* 5084 */
    r[4] = hss_load32(c->sp + 0x00000020u);
L_02719f26: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02719f28: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c9d0u);
L_02719f2e: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02719f30: /* 3045 */
    r[5] = hss_load32(r[4] + 0x00000000u);
L_02719f32: /* 5064 */
    r[4] = hss_load32(c->sp + 0x00000018u);
L_02719f34: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_02719f36: /* 5c64 */
    hss_store32(c->sp + 0x00000018u, r[4]);
L_02719f38: /* 5086 */
    r[6] = hss_load32(c->sp + 0x00000020u);
L_02719f3a: /* 6016 */
    r[6] = hss_add(c, r[6], 0x00000001u);
L_02719f3c: /* 5c86 */
    hss_store32(c->sp + 0x00000020u, r[6]);
L_02719f3e: /* 2e64 */
    r[4] = r[6];
L_02719f40: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02719f42: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c9d0u);
L_02719f48: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02719f4a: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_02719f4c: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02719f4e: /* 08aa */
    condition = hss_condition(c, 4);
    if (condition) { goto L_02719ea2; }
L_02719f50: /* 5076 */
    r[6] = hss_load32(c->sp + 0x0000001cu);
L_02719f52: /* 2064 */
    r[4] = (int)(signed char)hss_load8(r[6] + 0x00000000u);
L_02719f54: /* 6a54 */
    hss_sub(c, r[4], 0x00000065u);
L_02719f58: /* 1805 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02719f62; }
L_02719f5a: /* 6854 */
    hss_sub(c, r[4], 0x00000045u);
L_02719f5e: /* 1aab */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0271a0b6; }
L_02719f62: /* 3014 */
    r[4] = hss_load32(r[1] + 0x0000001cu);
L_02719f66: /* 6904 */
    hss_sub(c, r[4], 0x00000010u);
L_02719f68: /* 0904 */
    condition = hss_condition(c, 4);
    r[0] = r[4]; /* delay slot */
    if (condition) { goto L_02719f70; }
    goto L_02719f6c;
L_02719f6a: /* 2e40 */
    r[0] = r[4];
L_02719f6c: /* 1f03 */
    r[0] = hss_add(c, r[0], 0x00000001u); /* delay slot */
    goto L_02719f72;
L_02719f6e: /* 6010 */
    r[0] = hss_add(c, r[0], 0x00000001u);
L_02719f70: /* 6d10 */
    r[0] = 0x00000011u;
L_02719f72: /* a414 */
    r[4] = c->sp;
L_02719f74: /* 6044 */
    r[4] = hss_add(c, r[4], 0x00000004u);
L_02719f76: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02719f78: /* 2e26 */
    r[6] = r[2];
L_02719f7a: /* 2e37 */
    r[7] = r[3];
L_02719f7c: /* a418 */
    r[8] = c->sp;
L_02719f7e: /* 6188 */
    r[8] = hss_add(c, r[8], 0x00000018u);
L_02719f80: /* 1d99 */
    hss_push(c, 0x02719f88u);
    r[9] = r[0]; /* delay slot */
    hss_0271a2b6(c, 0x0271a2b6u);
    goto L_02719f88;
L_02719f86: /* 2e09 */
    r[9] = r[0];
L_02719f88: /* 2e40 */
    r[0] = r[4];
L_02719f8a: /* 3015 */
    r[5] = hss_load32(r[1] + 0x00000020u);
L_02719f8e: /* 4444 */
    r[4] = hss_load8(c->sp + 0x00000004u);
L_02719f90: /* 3454 */
    hss_store8(r[5] + 0x00000000u, r[4]);
L_02719f92: /* 6c14 */
    r[4] = 0x00000001u;
L_02719f94: /* 5c84 */
    hss_store32(c->sp + 0x00000020u, r[4]);
L_02719f96: /* 2a40 */
    hss_sub(c, r[0], r[4]);
L_02719f98: /* 080a */
    condition = hss_condition(c, 4);
    if (condition) { goto L_02719fac; }
L_02719f9a: /* 3014 */
    r[4] = hss_load32(r[1] + 0x00000010u);
L_02719f9e: /* 6884 */
    hss_sub(c, r[4], 0x00000048u);
L_02719fa2: /* 1805 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02719fac; }
L_02719fa4: /* 3014 */
    r[4] = hss_load32(r[1] + 0x0000001cu);
L_02719fa8: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02719faa: /* 0e15 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_02719fd4; }
L_02719fac: /* 3014 */
    r[4] = hss_load32(r[1] + 0x00000020u);
L_02719fb0: /* 5085 */
    r[5] = hss_load32(c->sp + 0x00000020u);
L_02719fb2: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02719fb4: /* 6ee5 */
    r[5] = 0x0000002eu;
L_02719fb8: /* 3445 */
    hss_store8(r[4] + 0x00000000u, r[5]);
L_02719fba: /* 3016 */
    r[6] = hss_load32(r[1] + 0x00000020u);
L_02719fbe: /* 6026 */
    r[6] = hss_add(c, r[6], 0x00000002u);
L_02719fc0: /* a417 */
    r[7] = c->sp;
L_02719fc2: /* 6057 */
    r[7] = hss_add(c, r[7], 0x00000005u);
L_02719fc4: /* 2e08 */
    r[8] = r[0];
L_02719fc6: /* 1d32 */
    hss_push(c, 0x02719fceu);
    r[8] = hss_sub(c, r[8], 0x00000001u); /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02719fce;
L_02719fcc: /* 6418 */
    r[8] = hss_sub(c, r[8], 0x00000001u);
L_02719fce: /* 2e06 */
    r[6] = r[0];
L_02719fd0: /* 6016 */
    r[6] = hss_add(c, r[6], 0x00000001u);
L_02719fd2: /* 5c86 */
    hss_store32(c->sp + 0x00000020u, r[6]);
L_02719fd4: /* 5084 */
    r[4] = hss_load32(c->sp + 0x00000020u);
L_02719fd6: /* 3c14 */
    hss_store32(r[1] + 0x0000003cu, r[4]);
L_02719fda: /* 2e04 */
    r[4] = r[0];
L_02719fdc: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_02719fde: /* 3015 */
    r[5] = hss_load32(r[1] + 0x0000001cu);
L_02719fe2: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_02719fe4: /* 0f06 */
    condition = hss_condition(c, 7);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_02719ff0; }
    goto L_02719fe8;
L_02719fe6: /* 2e54 */
    r[4] = r[5];
L_02719fe8: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02719fea: /* 2604 */
    r[4] = hss_sub(c, r[4], r[0]);
L_02719fec: /* 3c14 */
    hss_store32(r[1] + 0x0000002cu, r[4]);
L_02719ff0: /* 3014 */
    r[4] = hss_load32(r[1] + 0x00000020u);
L_02719ff4: /* 5085 */
    r[5] = hss_load32(c->sp + 0x00000020u);
L_02719ff6: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02719ff8: /* 5076 */
    r[6] = hss_load32(c->sp + 0x0000001cu);
L_02719ffa: /* 2465 */
    r[5] = hss_load8(r[6] + 0x00000000u);
L_02719ffc: /* 3445 */
    hss_store8(r[4] + 0x00000000u, r[5]);
L_02719ffe: /* 5084 */
    r[4] = hss_load32(c->sp + 0x00000020u);
L_0271a000: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0271a002: /* 5c84 */
    hss_store32(c->sp + 0x00000020u, r[4]);
L_0271a004: /* 5064 */
    r[4] = hss_load32(c->sp + 0x00000018u);
L_0271a006: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0271a008: /* 0c09 */
    condition = hss_condition(c, 6);
    if (condition) { goto L_0271a01a; }
L_0271a00a: /* 3014 */
    r[4] = hss_load32(r[1] + 0x00000020u);
L_0271a00e: /* 5085 */
    r[5] = hss_load32(c->sp + 0x00000020u);
L_0271a010: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0271a012: /* 6eb5 */
    r[5] = 0x0000002bu;
L_0271a016: /* 3445 */
    hss_store8(r[4] + 0x00000000u, r[5]);
L_0271a018: /* 1e0c */
    goto L_0271a030;
L_0271a01a: /* 3014 */
    r[4] = hss_load32(r[1] + 0x00000020u);
L_0271a01e: /* 5086 */
    r[6] = hss_load32(c->sp + 0x00000020u);
L_0271a020: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_0271a022: /* 6ed5 */
    r[5] = 0x0000002du;
L_0271a026: /* 3445 */
    hss_store8(r[4] + 0x00000000u, r[5]);
L_0271a028: /* 5064 */
    r[4] = hss_load32(c->sp + 0x00000018u);
L_0271a02a: /* 3e44 */
    r[4] = ~r[4]; hss_nz(c, r[4]);
L_0271a02c: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0271a02e: /* 5c64 */
    hss_store32(c->sp + 0x00000018u, r[4]);
L_0271a030: /* 5084 */
    r[4] = hss_load32(c->sp + 0x00000020u);
L_0271a032: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0271a034: /* 5c84 */
    hss_store32(c->sp + 0x00000020u, r[4]);
L_0271a036: /* 5064 */
    r[4] = hss_load32(c->sp + 0x00000018u);
L_0271a038: /* 6894 */
    hss_sub(c, r[4], 0x00000009u);
L_0271a03a: /* 0f2a */
    condition = hss_condition(c, 7);
    r[6] = r[4]; /* delay slot */
    if (condition) { goto L_0271a08e; }
    goto L_0271a03e;
L_0271a03c: /* 2e46 */
    r[6] = r[4];
L_0271a03e: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0271a040: /* 0f15 */
    condition = hss_condition(c, 7);
    r[2] = 0x0000000au; /* delay slot */
    if (condition) { goto L_0271a06a; }
    goto L_0271a044;
L_0271a042: /* 6ca2 */
    r[2] = 0x0000000au;
L_0271a044: /* a410 */
    r[0] = c->sp;
L_0271a046: /* 6040 */
    r[0] = hss_add(c, r[0], 0x00000004u);
L_0271a048: /* 2220 */
    r[0] = hss_add(c, r[0], r[2]);
L_0271a04a: /* 1d92 */
    hss_push(c, 0x0271a052u);
    r[7] = 0x0000000au; /* delay slot */
    hss_0271b372(c, 0x0271b372u);
    goto L_0271a052;
L_0271a050: /* 6ca7 */
    r[7] = 0x0000000au;
L_0271a052: /* 6304 */
    r[4] = hss_add(c, r[4], 0x00000030u);
L_0271a054: /* 3404 */
    hss_store8(r[0] + 0x00000000u, r[4]);
L_0271a056: /* 5066 */
    r[6] = hss_load32(c->sp + 0x00000018u);
L_0271a058: /* 1d69 */
    hss_push(c, 0x0271a060u);
    r[7] = 0x0000000au; /* delay slot */
    hss_0271b32e(c, 0x0271b32eu);
    goto L_0271a060;
L_0271a05e: /* 6ca7 */
    r[7] = 0x0000000au;
L_0271a060: /* 5c64 */
    hss_store32(c->sp + 0x00000018u, r[4]);
L_0271a062: /* 6412 */
    r[2] = hss_sub(c, r[2], 0x00000001u);
L_0271a064: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0271a066: /* 09ef */
    condition = hss_condition(c, 4);
    r[6] = r[4]; /* delay slot */
    if (condition) { goto L_0271a044; }
    goto L_0271a06a;
L_0271a068: /* 2e46 */
    r[6] = r[4];
L_0271a06a: /* 3016 */
    r[6] = hss_load32(r[1] + 0x00000020u);
L_0271a06e: /* a417 */
    r[7] = c->sp;
L_0271a070: /* 2227 */
    r[7] = hss_add(c, r[7], r[2]);
L_0271a072: /* 6ca8 */
    r[8] = 0x0000000au;
L_0271a074: /* 5085 */
    r[5] = hss_load32(c->sp + 0x00000020u);
L_0271a076: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_0271a078: /* 6057 */
    r[7] = hss_add(c, r[7], 0x00000005u);
L_0271a07a: /* 1dd8 */
    hss_push(c, 0x0271a082u);
    r[8] = hss_sub(c, r[8], r[2]); /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_0271a082;
L_0271a080: /* 2628 */
    r[8] = hss_sub(c, r[8], r[2]);
L_0271a082: /* 6cc4 */
    r[4] = 0x0000000cu;
L_0271a084: /* 2624 */
    r[4] = hss_sub(c, r[4], r[2]);
L_0271a086: /* 3c14 */
    hss_store32(r[1] + 0x00000040u, r[4]);
L_0271a08a: /* 1ef3 */
    goto L_0271a272;
L_0271a08e: /* 3014 */
    r[4] = hss_load32(r[1] + 0x00000020u);
L_0271a092: /* 5086 */
    r[6] = hss_load32(c->sp + 0x00000020u);
L_0271a094: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_0271a096: /* 6f05 */
    r[5] = 0x00000030u;
L_0271a09a: /* 3445 */
    hss_store8(r[4] + 0x00000000u, r[5]);
L_0271a09c: /* 3014 */
    r[4] = hss_load32(r[1] + 0x00000020u);
L_0271a0a0: /* 2e65 */
    r[5] = r[6];
L_0271a0a2: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0271a0a4: /* 4584 */
    r[4] = hss_load8(c->sp + 0x00000018u);
L_0271a0a6: /* 6304 */
    r[4] = hss_add(c, r[4], 0x00000030u);
L_0271a0a8: /* 3454 */
    hss_store8(r[5] + 0x00000001u, r[4]);
L_0271a0ac: /* 6c44 */
    r[4] = 0x00000004u;
L_0271a0ae: /* 3c14 */
    hss_store32(r[1] + 0x00000040u, r[4]);
L_0271a0b2: /* 1edf */
    goto L_0271a272;
L_0271a0b6: /* 5065 */
    r[5] = hss_load32(c->sp + 0x00000018u);
L_0271a0b8: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_0271a0ba: /* 0b62 */
    condition = hss_condition(c, 5);
    r[4] = 0x00000010u; /* delay slot */
    if (condition) { goto L_0271a17e; }
    goto L_0271a0be;
L_0271a0bc: /* 6d04 */
    r[4] = 0x00000010u;
L_0271a0be: /* 3e55 */
    r[5] = ~r[5]; hss_nz(c, r[5]);
L_0271a0c0: /* 3014 */
    r[4] = hss_load32(r[1] + 0x0000001cu);
L_0271a0c4: /* 2a54 */
    hss_sub(c, r[4], r[5]);
L_0271a0c6: /* 0904 */
    condition = hss_condition(c, 4);
    r[4] = hss_add(c, r[4], 0x00000001u); /* delay slot */
    if (condition) { goto L_0271a0ce; }
    goto L_0271a0ca;
L_0271a0c8: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0271a0ca: /* 1f08 */
    r[0] = 0x00000000u; /* delay slot */
    goto L_0271a0da;
L_0271a0cc: /* 6c00 */
    r[0] = 0x00000000u;
L_0271a0ce: /* 5065 */
    r[5] = hss_load32(c->sp + 0x00000018u);
L_0271a0d0: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0271a0d2: /* 6914 */
    hss_sub(c, r[4], 0x00000011u);
L_0271a0d4: /* 0903 */
    condition = hss_condition(c, 4);
    r[0] = 0x00000011u; /* delay slot */
    if (condition) { goto L_0271a0da; }
    goto L_0271a0d8;
L_0271a0d6: /* 6d10 */
    r[0] = 0x00000011u;
L_0271a0d8: /* 2e40 */
    r[0] = r[4];
L_0271a0da: /* a414 */
    r[4] = c->sp;
L_0271a0dc: /* 6044 */
    r[4] = hss_add(c, r[4], 0x00000004u);
L_0271a0de: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_0271a0e0: /* 2e26 */
    r[6] = r[2];
L_0271a0e2: /* 2e37 */
    r[7] = r[3];
L_0271a0e4: /* a418 */
    r[8] = c->sp;
L_0271a0e6: /* 6188 */
    r[8] = hss_add(c, r[8], 0x00000018u);
L_0271a0e8: /* 1de5 */
    hss_push(c, 0x0271a0f0u);
    r[9] = r[0]; /* delay slot */
    hss_0271a2b6(c, 0x0271a2b6u);
    goto L_0271a0f0;
L_0271a0ee: /* 2e09 */
    r[9] = r[0];
L_0271a0f0: /* 2e40 */
    r[0] = r[4];
L_0271a0f2: /* 3015 */
    r[5] = hss_load32(r[1] + 0x00000020u);
L_0271a0f6: /* 6f04 */
    r[4] = 0x00000030u;
L_0271a0fa: /* 3454 */
    hss_store8(r[5] + 0x00000000u, r[4]);
L_0271a0fc: /* 6c14 */
    r[4] = 0x00000001u;
L_0271a0fe: /* 5c84 */
    hss_store32(c->sp + 0x00000020u, r[4]);
L_0271a100: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_0271a102: /* 080a */
    condition = hss_condition(c, 4);
    if (condition) { goto L_0271a116; }
L_0271a104: /* 3014 */
    r[4] = hss_load32(r[1] + 0x00000010u);
L_0271a108: /* 6884 */
    hss_sub(c, r[4], 0x00000048u);
L_0271a10c: /* 1805 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0271a116; }
L_0271a10e: /* 3014 */
    r[4] = hss_load32(r[1] + 0x0000001cu);
L_0271a112: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0271a114: /* 0e14 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_0271a13c; }
L_0271a116: /* 3014 */
    r[4] = hss_load32(r[1] + 0x00000020u);
L_0271a11a: /* 5085 */
    r[5] = hss_load32(c->sp + 0x00000020u);
L_0271a11c: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0271a11e: /* 6ee5 */
    r[5] = 0x0000002eu;
L_0271a122: /* 3445 */
    hss_store8(r[4] + 0x00000000u, r[5]);
L_0271a124: /* 5086 */
    r[6] = hss_load32(c->sp + 0x00000020u);
L_0271a126: /* 6016 */
    r[6] = hss_add(c, r[6], 0x00000001u);
L_0271a128: /* 5c86 */
    hss_store32(c->sp + 0x00000020u, r[6]);
L_0271a12a: /* 3016 */
    r[6] = hss_load32(r[1] + 0x00000020u);
L_0271a12e: /* 6026 */
    r[6] = hss_add(c, r[6], 0x00000002u);
L_0271a130: /* a417 */
    r[7] = c->sp;
L_0271a132: /* 6047 */
    r[7] = hss_add(c, r[7], 0x00000004u);
L_0271a134: /* 1d7b */
    hss_push(c, 0x0271a13cu);
    r[8] = r[0]; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_0271a13c;
L_0271a13a: /* 2e08 */
    r[8] = r[0];
L_0271a13c: /* 5084 */
    r[4] = hss_load32(c->sp + 0x00000020u);
L_0271a13e: /* 3c14 */
    hss_store32(r[1] + 0x0000003cu, r[4]);
L_0271a142: /* 3c10 */
    hss_store32(r[1] + 0x00000040u, r[0]);
L_0271a146: /* 5064 */
    r[4] = hss_load32(c->sp + 0x00000018u);
L_0271a148: /* 3e45 */
    r[5] = ~r[4]; hss_nz(c, r[5]);
L_0271a14a: /* 3014 */
    r[4] = hss_load32(r[1] + 0x0000001cu);
L_0271a14e: /* 2a54 */
    hss_sub(c, r[4], r[5]);
L_0271a150: /* 0c04 */
    condition = hss_condition(c, 6);
    if (condition) { goto L_0271a158; }
L_0271a152: /* 3c15 */
    hss_store32(r[1] + 0x0000002cu, r[5]);
L_0271a156: /* 1e03 */
    goto L_0271a15c;
L_0271a158: /* 3c14 */
    hss_store32(r[1] + 0x0000002cu, r[4]);
L_0271a15c: /* 3016 */
    r[6] = hss_load32(r[1] + 0x00000040u);
L_0271a160: /* 3017 */
    r[7] = hss_load32(r[1] + 0x0000002cu);
L_0271a164: /* 2e64 */
    r[4] = r[6];
L_0271a166: /* 2274 */
    r[4] = hss_add(c, r[4], r[7]);
L_0271a168: /* 3015 */
    r[5] = hss_load32(r[1] + 0x0000001cu);
L_0271a16c: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_0271a16e: /* 0f81 */
    condition = hss_condition(c, 7);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_0271a272; }
    goto L_0271a174;
L_0271a172: /* 2e54 */
    r[4] = r[5];
L_0271a174: /* 2664 */
    r[4] = hss_sub(c, r[4], r[6]);
L_0271a176: /* 2674 */
    r[4] = hss_sub(c, r[4], r[7]);
L_0271a178: /* 3c14 */
    hss_store32(r[1] + 0x00000030u, r[4]);
L_0271a17c: /* 1e7b */
    goto L_0271a272;
L_0271a17e: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_0271a180: /* 3018 */
    r[8] = hss_load32(r[1] + 0x0000001cu);
L_0271a184: /* 2a48 */
    hss_sub(c, r[8], r[4]);
L_0271a186: /* 0b05 */
    condition = hss_condition(c, 5);
    r[0] = r[8]; /* delay slot */
    if (condition) { goto L_0271a190; }
    goto L_0271a18a;
L_0271a188: /* 2e80 */
    r[0] = r[8];
L_0271a18a: /* 6010 */
    r[0] = hss_add(c, r[0], 0x00000001u);
L_0271a18c: /* 1f03 */
    r[0] = hss_add(c, r[0], r[5]); /* delay slot */
    goto L_0271a192;
L_0271a18e: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_0271a190: /* 6d10 */
    r[0] = 0x00000011u;
L_0271a192: /* a415 */
    r[5] = c->sp;
L_0271a194: /* 6045 */
    r[5] = hss_add(c, r[5], 0x00000004u);
L_0271a196: /* 5ca5 */
    hss_store32(c->sp + 0x00000028u, r[5]);
L_0271a198: /* 5c05 */
    hss_store32(c->sp + 0x00000000u, r[5]);
L_0271a19a: /* 2e26 */
    r[6] = r[2];
L_0271a19c: /* 2e37 */
    r[7] = r[3];
L_0271a19e: /* a418 */
    r[8] = c->sp;
L_0271a1a0: /* 6188 */
    r[8] = hss_add(c, r[8], 0x00000018u);
L_0271a1a2: /* 1d88 */
    hss_push(c, 0x0271a1aau);
    r[9] = r[0]; /* delay slot */
    hss_0271a2b6(c, 0x0271a2b6u);
    goto L_0271a1aa;
L_0271a1a8: /* 2e09 */
    r[9] = r[0];
L_0271a1aa: /* 2e40 */
    r[0] = r[4];
L_0271a1ac: /* 5064 */
    r[4] = hss_load32(c->sp + 0x00000018u);
L_0271a1ae: /* 2e48 */
    r[8] = r[4];
L_0271a1b0: /* 6018 */
    r[8] = hss_add(c, r[8], 0x00000001u);
L_0271a1b2: /* 2a80 */
    hss_sub(c, r[0], r[8]);
L_0271a1b4: /* 0e34 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_0271a21c; }
L_0271a1b6: /* 3016 */
    r[6] = hss_load32(r[1] + 0x00000020u);
L_0271a1ba: /* 50a7 */
    r[7] = hss_load32(c->sp + 0x00000028u);
L_0271a1bc: /* 1c37 */
    hss_push(c, 0x0271a1c2u);
    hss_0271a42e(c, 0x0271a42eu);
L_0271a1c2: /* 5064 */
    r[4] = hss_load32(c->sp + 0x00000018u);
L_0271a1c4: /* 3015 */
    r[5] = hss_load32(r[1] + 0x00000020u);
L_0271a1c8: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0271a1ca: /* 6ee5 */
    r[5] = 0x0000002eu;
L_0271a1ce: /* 3445 */
    hss_store8(r[4] + 0x00000001u, r[5]);
L_0271a1d2: /* 5064 */
    r[4] = hss_load32(c->sp + 0x00000018u);
L_0271a1d4: /* 3015 */
    r[5] = hss_load32(r[1] + 0x00000020u);
L_0271a1d8: /* 2e46 */
    r[6] = r[4];
L_0271a1da: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_0271a1dc: /* 2e47 */
    r[7] = r[4];
L_0271a1de: /* 50a5 */
    r[5] = hss_load32(c->sp + 0x00000028u);
L_0271a1e0: /* 2257 */
    r[7] = hss_add(c, r[7], r[5]);
L_0271a1e2: /* 2e08 */
    r[8] = r[0];
L_0271a1e4: /* 2648 */
    r[8] = hss_sub(c, r[8], r[4]);
L_0271a1e6: /* 6026 */
    r[6] = hss_add(c, r[6], 0x00000002u);
L_0271a1e8: /* 6017 */
    r[7] = hss_add(c, r[7], 0x00000001u);
L_0271a1ea: /* 1d20 */
    hss_push(c, 0x0271a1f2u);
    r[8] = hss_sub(c, r[8], 0x00000001u); /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_0271a1f2;
L_0271a1f0: /* 6418 */
    r[8] = hss_sub(c, r[8], 0x00000001u);
L_0271a1f2: /* 5068 */
    r[8] = hss_load32(c->sp + 0x00000018u);
L_0271a1f4: /* 2e84 */
    r[4] = r[8];
L_0271a1f6: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0271a1f8: /* 3c14 */
    hss_store32(r[1] + 0x0000003cu, r[4]);
L_0271a1fc: /* 2e04 */
    r[4] = r[0];
L_0271a1fe: /* 2684 */
    r[4] = hss_sub(c, r[4], r[8]);
L_0271a200: /* 3c14 */
    hss_store32(r[1] + 0x00000040u, r[4]);
L_0271a204: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_0271a206: /* 3015 */
    r[5] = hss_load32(r[1] + 0x0000001cu);
L_0271a20a: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_0271a20c: /* 0f33 */
    condition = hss_condition(c, 7);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_0271a272; }
    goto L_0271a210;
L_0271a20e: /* 2e54 */
    r[4] = r[5];
L_0271a210: /* 2604 */
    r[4] = hss_sub(c, r[4], r[0]);
L_0271a212: /* 2284 */
    r[4] = hss_add(c, r[4], r[8]);
L_0271a214: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0271a216: /* 3c14 */
    hss_store32(r[1] + 0x00000030u, r[4]);
L_0271a21a: /* 1e2c */
    goto L_0271a272;
L_0271a21c: /* 3016 */
    r[6] = hss_load32(r[1] + 0x00000020u);
L_0271a220: /* a417 */
    r[7] = c->sp;
L_0271a222: /* 6047 */
    r[7] = hss_add(c, r[7], 0x00000004u);
L_0271a224: /* 1d03 */
    hss_push(c, 0x0271a22cu);
    r[8] = r[0]; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_0271a22c;
L_0271a22a: /* 2e08 */
    r[8] = r[0];
L_0271a22c: /* 3c10 */
    hss_store32(r[1] + 0x0000003cu, r[0]);
L_0271a230: /* 3014 */
    r[4] = hss_load32(r[1] + 0x00000010u);
L_0271a234: /* 6884 */
    hss_sub(c, r[4], 0x00000048u);
L_0271a238: /* 1805 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0271a242; }
L_0271a23a: /* 3014 */
    r[4] = hss_load32(r[1] + 0x0000001cu);
L_0271a23e: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0271a240: /* 0e0e */
    condition = hss_condition(c, 7);
    if (condition) { goto L_0271a25c; }
L_0271a242: /* 3014 */
    r[4] = hss_load32(r[1] + 0x00000020u);
L_0271a246: /* 2204 */
    r[4] = hss_add(c, r[4], r[0]);
L_0271a248: /* 6ee5 */
    r[5] = 0x0000002eu;
L_0271a24c: /* 3445 */
    hss_store8(r[4] + 0x00000000u, r[5]);
L_0271a24e: /* 6c14 */
    r[4] = 0x00000001u;
L_0271a250: /* 3c14 */
    hss_store32(r[1] + 0x00000040u, r[4]);
L_0271a254: /* 3014 */
    r[4] = hss_load32(r[1] + 0x0000001cu);
L_0271a258: /* 3c14 */
    hss_store32(r[1] + 0x00000030u, r[4]);
L_0271a25c: /* 5065 */
    r[5] = hss_load32(c->sp + 0x00000018u);
L_0271a25e: /* 2e54 */
    r[4] = r[5];
L_0271a260: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0271a262: /* 2a04 */
    hss_sub(c, r[4], r[0]);
L_0271a264: /* 0f07 */
    condition = hss_condition(c, 7);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0271a272; }
    goto L_0271a268;
L_0271a266: /* 2e04 */
    r[4] = r[0];
L_0271a268: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_0271a26a: /* 2645 */
    r[5] = hss_sub(c, r[5], r[4]);
L_0271a26c: /* 2e54 */
    r[4] = r[5];
L_0271a26e: /* 3c14 */
    hss_store32(r[1] + 0x0000002cu, r[4]);
L_0271a272: /* 3014 */
    r[4] = hss_load32(r[1] + 0x0000000cu);
L_0271a276: /* 6884 */
    hss_sub(c, r[4], 0x00000048u);
L_0271a27a: /* 1a1b */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0271a2b0; }
L_0271a27c: /* 3014 */
    r[4] = hss_load32(r[1] + 0x00000004u);
L_0271a280: /* 68c4 */
    hss_sub(c, r[4], 0x0000004cu);
L_0271a284: /* 1a16 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0271a2b0; }
L_0271a286: /* 3015 */
    r[5] = hss_load32(r[1] + 0x00000038u);
L_0271a28a: /* 3014 */
    r[4] = hss_load32(r[1] + 0x0000003cu);
L_0271a28e: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0271a290: /* 3014 */
    r[4] = hss_load32(r[1] + 0x0000002cu);
L_0271a294: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0271a296: /* 3014 */
    r[4] = hss_load32(r[1] + 0x00000040u);
L_0271a29a: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0271a29c: /* 3014 */
    r[4] = hss_load32(r[1] + 0x00000030u);
L_0271a2a0: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0271a2a2: /* 3014 */
    r[4] = hss_load32(r[1] + 0x00000018u);
L_0271a2a6: /* 2a54 */
    hss_sub(c, r[4], r[5]);
L_0271a2a8: /* 0f04 */
    condition = hss_condition(c, 7);
    r[4] = hss_sub(c, r[4], r[5]); /* delay slot */
    if (condition) { goto L_0271a2b0; }
    goto L_0271a2ac;
L_0271a2aa: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_0271a2ac: /* 3c14 */
    hss_store32(r[1] + 0x00000028u, r[4]);
L_0271a2b0: /* 800b */
    c->sp += 44;
L_0271a2b2: /* 0243 */
    hss_popn(c, 3);
L_0271a2b4: /* 0640 */
    c->sp += 4;
    return;
    hss_0271a2b6(c, 0x0271a2b6u); return;
}

/* C33 0x0271a2b6: unidentified routine. ABI state preserved. */
void hss_0271a2b6(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0271a2b6u: goto L_0271a2b6;
    default: hss_fault(entry); return;
    }
L_0271a2b6: /* 0203 */
    hss_pushn(c, 3);
L_0271a2b8: /* 8401 */
    c->sp -= 4;
L_0271a2ba: /* 2e60 */
    r[0] = r[6];
L_0271a2bc: /* 2e71 */
    r[1] = r[7];
L_0271a2be: /* 5c08 */
    hss_store32(c->sp + 0x00000000u, r[8]);
L_0271a2c0: /* 2e93 */
    r[3] = r[9];
L_0271a2c2: /* 6c08 */
    r[8] = 0x00000000u;
L_0271a2c4: /* 6c09 */
    r[9] = 0x00000000u;
L_0271a2c6: /* 1cbd */
    hss_push(c, 0x0271a2ccu);
    hss_0271ac44(c, 0x0271ac44u);
L_0271a2cc: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0271a2ce: /* 193d */
    condition = hss_condition(c, 12);
    hss_sub(c, r[3], 0x00000000u); /* delay slot */
    if (condition) { goto L_0271a348; }
    goto L_0271a2d2;
L_0271a2d0: /* 6803 */
    hss_sub(c, r[3], 0x00000000u);
L_0271a2d2: /* 1939 */
    condition = hss_condition(c, 12);
    r[2] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0271a344; }
    goto L_0271a2d6;
L_0271a2d4: /* 6c02 */
    r[2] = 0x00000000u;
L_0271a2d6: /* 1f24 */
    r[4] = r[3]; /* delay slot */
    goto L_0271a31e;
L_0271a2d8: /* 2e34 */
    r[4] = r[3];
L_0271a2da: /* 2e06 */
    r[6] = r[0];
L_0271a2dc: /* 2e17 */
    r[7] = r[1];
L_0271a2de: /* 1c3f */
    hss_push(c, 0x0271a2e4u);
    hss_0271ad60(c, 0x0271ad60u);
L_0271a2e4: /* 5066 */
    r[6] = hss_load32(c->sp + 0x00000018u);
L_0271a2e6: /* 2226 */
    r[6] = hss_add(c, r[6], r[2]);
L_0271a2e8: /* 2e45 */
    r[5] = r[4];
L_0271a2ea: /* 6305 */
    r[5] = hss_add(c, r[5], 0x00000030u);
L_0271a2ec: /* 3465 */
    hss_store8(r[6] + 0x00000000u, r[5]);
L_0271a2ee: /* 1da5 */
    hss_push(c, 0x0271a2f6u);
    r[6] = r[4]; /* delay slot */
    hss_0271ae3c(c, 0x0271ae3cu);
    goto L_0271a2f6;
L_0271a2f4: /* 2e46 */
    r[6] = r[4];
L_0271a2f6: /* 2e06 */
    r[6] = r[0];
L_0271a2f8: /* 2e17 */
    r[7] = r[1];
L_0271a2fa: /* 2e48 */
    r[8] = r[4];
L_0271a2fc: /* 2e59 */
    r[9] = r[5];
L_0271a2fe: /* 1dac */
    hss_push(c, 0x0271a306u);
    r[2] = hss_add(c, r[2], 0x00000001u); /* delay slot */
    hss_0271a45a(c, 0x0271a45au);
    goto L_0271a306;
L_0271a304: /* 6012 */
    r[2] = hss_add(c, r[2], 0x00000001u);
L_0271a306: /* 2e46 */
    r[6] = r[4];
L_0271a308: /* 2e57 */
    r[7] = r[5];
L_0271a30a: /* 6c08 */
    r[8] = 0x00000000u;
L_0271a30c: /* 6c09 */
    r[9] = 0x40240000u;
L_0271a312: /* 1c0a */
    hss_push(c, 0x0271a318u);
    hss_0271af2a(c, 0x0271af2au);
L_0271a318: /* 2e40 */
    r[0] = r[4];
L_0271a31a: /* 2e51 */
    r[1] = r[5];
L_0271a31c: /* 2e34 */
    r[4] = r[3];
L_0271a31e: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0271a320: /* 2a42 */
    hss_sub(c, r[2], r[4]);
L_0271a322: /* 0ddc */
    condition = hss_condition(c, 6);
    r[4] = r[3]; /* delay slot */
    if (condition) { goto L_0271a2da; }
    goto L_0271a326;
L_0271a324: /* 2e34 */
    r[4] = r[3];
L_0271a326: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_0271a328: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_0271a32a: /* 3065 */
    r[5] = hss_load32(r[6] + 0x00000000u);
L_0271a32c: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_0271a32e: /* 68f4 */
    hss_sub(c, r[4], 0x0000000fu);
L_0271a330: /* 0912 */
    condition = hss_condition(c, 4);
    r[2] = hss_sub(c, r[2], 0x00000001u); /* delay slot */
    if (condition) { goto L_0271a354; }
    goto L_0271a334;
L_0271a332: /* 6412 */
    r[2] = hss_sub(c, r[2], 0x00000001u);
L_0271a334: /* 2e54 */
    r[4] = r[5];
L_0271a336: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0271a338: /* 68f4 */
    hss_sub(c, r[4], 0x0000000fu);
L_0271a33a: /* 090d */
    condition = hss_condition(c, 4);
    hss_sub(c, r[2], 0x0000000fu); /* delay slot */
    if (condition) { goto L_0271a354; }
    goto L_0271a33e;
L_0271a33c: /* 68f2 */
    hss_sub(c, r[2], 0x0000000fu);
L_0271a33e: /* 0e0b */
    condition = hss_condition(c, 7);
    if (condition) { goto L_0271a354; }
L_0271a340: /* 1f0a */
    r[2] = 0x0000000fu; /* delay slot */
    goto L_0271a354;
L_0271a342: /* 6cf2 */
    r[2] = 0x0000000fu;
L_0271a344: /* 1f3d */
    r[4] = 0x00000000u; /* delay slot */
    goto L_0271a3be;
L_0271a346: /* 6c04 */
    r[4] = 0x00000000u;
L_0271a348: /* 6f04 */
    r[4] = 0x00000030u;
L_0271a34c: /* 5065 */
    r[5] = hss_load32(c->sp + 0x00000018u);
L_0271a34e: /* 3454 */
    hss_store8(r[5] + 0x00000000u, r[4]);
L_0271a350: /* 1f37 */
    r[4] = 0x00000001u; /* delay slot */
    goto L_0271a3be;
L_0271a352: /* 6c14 */
    r[4] = 0x00000001u;
L_0271a354: /* 5064 */
    r[4] = hss_load32(c->sp + 0x00000018u);
L_0271a356: /* 2224 */
    r[4] = hss_add(c, r[4], r[2]);
L_0271a358: /* 2044 */
    r[4] = (int)(signed char)hss_load8(r[4] + 0x00000000u);
L_0271a35a: /* 6b44 */
    hss_sub(c, r[4], 0x00000034u);
L_0271a35e: /* 0e1f */
    condition = hss_condition(c, 7);
    if (condition) { goto L_0271a39c; }
L_0271a360: /* 6f06 */
    r[6] = 0x00000030u;
L_0271a364: /* 6802 */
    hss_sub(c, r[2], 0x00000000u);
L_0271a366: /* 1811 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0271a388; }
L_0271a368: /* 5064 */
    r[4] = hss_load32(c->sp + 0x00000018u);
L_0271a36a: /* 2224 */
    r[4] = hss_add(c, r[4], r[2]);
L_0271a36c: /* 3446 */
    hss_store8(r[4] + 0x00000000u, r[6]);
L_0271a36e: /* 6412 */
    r[2] = hss_sub(c, r[2], 0x00000001u);
L_0271a370: /* 5065 */
    r[5] = hss_load32(c->sp + 0x00000018u);
L_0271a372: /* 2225 */
    r[5] = hss_add(c, r[5], r[2]);
L_0271a374: /* 2454 */
    r[4] = hss_load8(r[5] + 0x00000000u);
L_0271a376: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0271a378: /* 3454 */
    hss_store8(r[5] + 0x00000000u, r[4]);
L_0271a37a: /* a144 */
    r[4] = (int)(signed char)r[4];
L_0271a37c: /* 6b94 */
    hss_sub(c, r[4], 0x00000039u);
L_0271a380: /* 09f2 */
    condition = hss_condition(c, 4);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_0271a364; }
    goto L_0271a384;
L_0271a382: /* 2e24 */
    r[4] = r[2];
L_0271a384: /* 1f1d */
    r[4] = hss_add(c, r[4], 0x00000001u); /* delay slot */
    goto L_0271a3be;
L_0271a386: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0271a388: /* 6f14 */
    r[4] = 0x00000031u;
L_0271a38c: /* 5066 */
    r[6] = hss_load32(c->sp + 0x00000018u);
L_0271a38e: /* 3464 */
    hss_store8(r[6] + 0x00000000u, r[4]);
L_0271a390: /* 5005 */
    r[5] = hss_load32(c->sp + 0x00000000u);
L_0271a392: /* 3054 */
    r[4] = hss_load32(r[5] + 0x00000000u);
L_0271a394: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0271a396: /* 3c54 */
    hss_store32(r[5] + 0x00000000u, r[4]);
L_0271a398: /* 1f13 */
    r[4] = 0x00000001u; /* delay slot */
    goto L_0271a3be;
L_0271a39a: /* 6c14 */
    r[4] = 0x00000001u;
L_0271a39c: /* 5065 */
    r[5] = hss_load32(c->sp + 0x00000018u);
L_0271a39e: /* 2225 */
    r[5] = hss_add(c, r[5], r[2]);
L_0271a3a0: /* 6f04 */
    r[4] = 0x00000030u;
L_0271a3a4: /* 3454 */
    hss_store8(r[5] + 0x00000000u, r[4]);
L_0271a3a6: /* 6f05 */
    r[5] = 0x00000030u;
L_0271a3aa: /* 6412 */
    r[2] = hss_sub(c, r[2], 0x00000001u);
L_0271a3ac: /* 5064 */
    r[4] = hss_load32(c->sp + 0x00000018u);
L_0271a3ae: /* 2224 */
    r[4] = hss_add(c, r[4], r[2]);
L_0271a3b0: /* 2044 */
    r[4] = (int)(signed char)hss_load8(r[4] + 0x00000000u);
L_0271a3b2: /* 2a54 */
    hss_sub(c, r[4], r[5]);
L_0271a3b4: /* 19fc */
    condition = hss_condition(c, 12);
    r[2] = hss_sub(c, r[2], 0x00000001u); /* delay slot */
    if (condition) { goto L_0271a3ac; }
    goto L_0271a3b8;
L_0271a3b6: /* 6412 */
    r[2] = hss_sub(c, r[2], 0x00000001u);
L_0271a3b8: /* 6012 */
    r[2] = hss_add(c, r[2], 0x00000001u);
L_0271a3ba: /* 2e24 */
    r[4] = r[2];
L_0271a3bc: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0271a3be: /* 8001 */
    c->sp += 4;
L_0271a3c0: /* 0243 */
    hss_popn(c, 3);
L_0271a3c2: /* 0640 */
    c->sp += 4;
    return;
    hss_0271a3c4(c, 0x0271a3c4u); return;
}

/* C33 0x0271a3c4: unidentified routine. ABI state preserved. */
void hss_0271a3c4(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0271a3c4u: goto L_0271a3c4;
    default: hss_fault(entry); return;
    }
L_0271a3c4: /* 2e64 */
    r[4] = r[6];
L_0271a3c6: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0271a3c8: /* 0a03 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_0271a3ce; }
L_0271a3ca: /* 3e44 */
    r[4] = ~r[4]; hss_nz(c, r[4]);
L_0271a3cc: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0271a3ce: /* 0640 */
    c->sp += 4;
    return;
    hss_0271a3d0(c, 0x0271a3d0u); return;
}

/* C33 0x0271a3d0: unidentified routine. ABI state preserved. */
void hss_0271a3d0(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0271a3d0u: goto L_0271a3d0;
    default: hss_fault(entry); return;
    }
L_0271a3d0: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ca28u);
L_0271a3d6: /* 6ed4 */
    r[4] = 0x41c64e6du;
L_0271a3dc: /* aa46 */
    hss_multiply(c, r[6], r[4], 2);
L_0271a3de: /* a426 */
    r[6] = c->alr;
L_0271a3e0: /* 6396 */
    r[6] = hss_add(c, r[6], 0x00003039u);
L_0271a3e4: /* 3cf6 */
    hss_store32(r[15] + 0x0271ca28u, r[6]);
L_0271a3ea: /* 6ff7 */
    r[7] = 0x0000ffffu;
L_0271a3ee: /* 1cb1 */
    hss_push(c, 0x0271a3f4u);
    hss_0271b354(c, 0x0271b354u);
L_0271a3f4: /* 73f4 */
    r[4] = r[4] & 0x00007fffu; hss_nz(c, r[4]);
L_0271a3f8: /* 0640 */
    c->sp += 4;
    return;
    hss_0271a3fa(c, 0x0271a3fau); return;
}

/* C33 0x0271a3fa: unidentified routine. ABI state preserved. */
void hss_0271a3fa(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0271a3fau: goto L_0271a3fa;
    default: hss_fault(entry); return;
    }
L_0271a3fa: /* 3cf6 */
    hss_store32(r[15] + 0x0271ca28u, r[6]);
L_0271a400: /* 0640 */
    c->sp += 4;
    return;
    hss_0271a402(c, 0x0271a402u); return;
}

/* C33 0x0271a402: unidentified routine. ABI state preserved. */
void hss_0271a402(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0271a402u: goto L_0271a402;
    default: hss_fault(entry); return;
    }
L_0271a402: /* 2e64 */
    r[4] = r[6];
L_0271a404: /* 256a */
    r[10] = hss_load8(r[6]); r[6] += 1;
L_0271a406: /* 680a */
    hss_sub(c, r[10], 0x00000000u);
L_0271a408: /* 1afe */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0271a404; }
L_0271a40a: /* 6416 */
    r[6] = hss_sub(c, r[6], 0x00000001u);
L_0271a40c: /* 257a */
    r[10] = hss_load8(r[7]); r[7] += 1;
L_0271a40e: /* 356a */
    hss_store8(r[6], r[10]); r[6] += 1;
L_0271a410: /* 680a */
    hss_sub(c, r[10], 0x00000000u);
L_0271a412: /* 1afd */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0271a40c; }
L_0271a414: /* 0640 */
    c->sp += 4;
    return;
    hss_0271a416(c, 0x0271a416u); return;
}

/* C33 0x0271a416: unidentified routine. ABI state preserved. */
void hss_0271a416(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0271a416u: goto L_0271a416;
    default: hss_fault(entry); return;
    }
L_0271a416: /* 6ff4 */
    r[4] = 0xffffffffu;
L_0271a418: /* 256a */
    r[10] = hss_load8(r[6]); r[6] += 1;
L_0271a41a: /* 680a */
    hss_sub(c, r[10], 0x00000000u);
L_0271a41c: /* 1bfe */
    condition = hss_condition(c, 13);
    r[4] = hss_add(c, r[4], 0x00000001u); /* delay slot */
    if (condition) { goto L_0271a418; }
    goto L_0271a420;
L_0271a41e: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0271a420: /* 0640 */
    c->sp += 4;
    return;
    hss_0271a422(c, 0x0271a422u); return;
}

/* C33 0x0271a422: unidentified routine. ABI state preserved. */
void hss_0271a422(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0271a422u: goto L_0271a422;
    default: hss_fault(entry); return;
    }
L_0271a422: /* 2e64 */
    r[4] = r[6];
L_0271a424: /* 257a */
    r[10] = hss_load8(r[7]); r[7] += 1;
L_0271a426: /* 356a */
    hss_store8(r[6], r[10]); r[6] += 1;
L_0271a428: /* 680a */
    hss_sub(c, r[10], 0x00000000u);
L_0271a42a: /* 1afd */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0271a424; }
L_0271a42c: /* 0640 */
    c->sp += 4;
    return;
    hss_0271a42e(c, 0x0271a42eu); return;
}

/* C33 0x0271a42e: unidentified routine. ABI state preserved. */
void hss_0271a42e(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0271a42eu: goto L_0271a42e;
    default: hss_fault(entry); return;
    }
L_0271a42e: /* 2e64 */
    r[4] = r[6];
L_0271a430: /* 6808 */
    hss_sub(c, r[8], 0x00000000u);
L_0271a432: /* 1805 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0271a43c; }
L_0271a434: /* 257a */
    r[10] = hss_load8(r[7]); r[7] += 1;
L_0271a436: /* 356a */
    hss_store8(r[6], r[10]); r[6] += 1;
L_0271a438: /* 6418 */
    r[8] = hss_sub(c, r[8], 0x00000001u);
L_0271a43a: /* 1efb */
    goto L_0271a430;
L_0271a43c: /* 0640 */
    c->sp += 4;
    return;
    hss_0271a43e(c, 0x0271a43eu); return;
}

/* C33 0x0271a43e: unidentified routine. ABI state preserved. */
void hss_0271a43e(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0271a43eu: goto L_0271a43e;
    default: hss_fault(entry); return;
    }
L_0271a43e: /* 2e64 */
    r[4] = r[6];
L_0271a440: /* 6808 */
    hss_sub(c, r[8], 0x00000000u);
L_0271a442: /* 1804 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0271a44a; }
L_0271a444: /* 3567 */
    hss_store8(r[6], r[7]); r[6] += 1;
L_0271a446: /* 6418 */
    r[8] = hss_sub(c, r[8], 0x00000001u);
L_0271a448: /* 1efc */
    goto L_0271a440;
L_0271a44a: /* 0640 */
    c->sp += 4;
    return;
    hss_0271a44c(c, 0x0271a44cu); return;
}

/* C33 0x0271a44c: unidentified routine. ABI state preserved. */
void hss_0271a44c(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0271a44cu: goto L_0271a44c;
    default: hss_fault(entry); return;
    }
L_0271a44c: /* a164 */
    r[4] = (int)(signed char)r[6];
L_0271a44e: /* 2e45 */
    r[5] = r[4];
L_0271a450: /* 6705 */
    r[5] = hss_sub(c, r[5], 0x00000030u);
L_0271a452: /* 6895 */
    hss_sub(c, r[5], 0x00000009u);
L_0271a454: /* 1602 */
    condition = hss_condition(c, 11);
    if (condition) { goto L_0271a458; }
L_0271a456: /* 6c04 */
    r[4] = 0x00000000u;
L_0271a458: /* 0640 */
    c->sp += 4;
    return;
    hss_0271a45a(c, 0x0271a45au); return;
}

/* C33 0x0271a45a: unidentified routine. ABI state preserved. */
void hss_0271a45a(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0271a45au: goto L_0271a45a;
    default: hss_fault(entry); return;
    }
L_0271a45a: /* 7809 */
    r[9] = r[9] ^ 0x80000000u; hss_nz(c, r[9]);
L_0271a460: /* 0203 */
    hss_pushn(c, 3);
L_0271a462: /* 8407 */
    c->sp -= 28;
L_0271a464: /* a400 */
    r[0] = c->psr;
L_0271a466: /* 5c00 */
    hss_store32(c->sp + 0x00000000u, r[0]);
L_0271a468: /* 7400 */
    r[0] = r[0] | 0x00000f00u; hss_nz(c, r[0]);
L_0271a46c: /* a000 */
    c->psr = r[0];
L_0271a46e: /* 5c1a */
    hss_store32(c->sp + 0x00000004u, r[10]);
L_0271a470: /* 5c2b */
    hss_store32(c->sp + 0x00000008u, r[11]);
L_0271a472: /* 5c3c */
    hss_store32(c->sp + 0x0000000cu, r[12]);
L_0271a474: /* 5c4d */
    hss_store32(c->sp + 0x00000010u, r[13]);
L_0271a476: /* 5c5e */
    hss_store32(c->sp + 0x00000014u, r[14]);
L_0271a478: /* 5c6f */
    hss_store32(c->sp + 0x00000018u, r[15]);
L_0271a47a: /* 2e70 */
    r[0] = r[7];
L_0271a47c: /* 9c10 */
    r[0] = hss_rotate(r[0], 1, 1); hss_nz(c, r[0]);
L_0271a47e: /* 7010 */
    r[0] = r[0] & 0x00000001u; hss_nz(c, r[0]);
L_0271a480: /* 2e92 */
    r[2] = r[9];
L_0271a482: /* 9c12 */
    r[2] = hss_rotate(r[2], 1, 1); hss_nz(c, r[2]);
L_0271a484: /* 7012 */
    r[2] = r[2] & 0x00000001u; hss_nz(c, r[2]);
L_0271a486: /* 2e71 */
    r[1] = r[7];
L_0271a488: /* 8c11 */
    r[1] = r[1] << 1; hss_nz(c, r[1]);
L_0271a48a: /* 8881 */
    r[1] = r[1] >> 8; hss_nz(c, r[1]);
L_0271a48c: /* 8881 */
    r[1] = r[1] >> 8; hss_nz(c, r[1]);
L_0271a48e: /* 8851 */
    r[1] = r[1] >> 5; hss_nz(c, r[1]);
L_0271a490: /* 6bf1 */
    hss_sub(c, r[1], 0x000007ffu);
L_0271a494: /* 0ad1 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_0271a638; }
L_0271a498: /* 2e93 */
    r[3] = r[9];
L_0271a49a: /* 8c13 */
    r[3] = r[3] << 1; hss_nz(c, r[3]);
L_0271a49c: /* 8883 */
    r[3] = r[3] >> 8; hss_nz(c, r[3]);
L_0271a49e: /* 8883 */
    r[3] = r[3] >> 8; hss_nz(c, r[3]);
L_0271a4a0: /* 8853 */
    r[3] = r[3] >> 5; hss_nz(c, r[3]);
L_0271a4a2: /* 2e0a */
    r[10] = r[0];
L_0271a4a4: /* 6bf3 */
    hss_sub(c, r[3], 0x000007ffu);
L_0271a4a8: /* 2e20 */
    r[0] = r[2];
L_0271a4aa: /* 0ac6 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_0271a638; }
L_0271a4ae: /* 2a31 */
    hss_sub(c, r[1], r[3]);
L_0271a4b0: /* 0d0b */
    condition = hss_condition(c, 6);
    r[0] = r[10]; /* delay slot */
    if (condition) { goto L_0271a4c6; }
    goto L_0271a4b4;
L_0271a4b2: /* 2ea0 */
    r[0] = r[10];
L_0271a4b4: /* 2e75 */
    r[5] = r[7];
L_0271a4b6: /* 2e1a */
    r[10] = r[1];
L_0271a4b8: /* 263a */
    r[10] = hss_sub(c, r[10], r[3]);
L_0271a4ba: /* 6b5a */
    hss_sub(c, r[10], 0x00000035u);
L_0271a4be: /* 2e64 */
    r[4] = r[6];
L_0271a4c0: /* 0ac6 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_0271a64e; }
L_0271a4c4: /* 1e0b */
    goto L_0271a4da;
L_0271a4c6: /* 2e95 */
    r[5] = r[9];
L_0271a4c8: /* 2e3a */
    r[10] = r[3];
L_0271a4ca: /* 261a */
    r[10] = hss_sub(c, r[10], r[1]);
L_0271a4cc: /* 6b5a */
    hss_sub(c, r[10], 0x00000035u);
L_0271a4d0: /* 2e84 */
    r[4] = r[8];
L_0271a4d2: /* 0c04 */
    condition = hss_condition(c, 6);
    if (condition) { goto L_0271a4da; }
L_0271a4d4: /* 2e20 */
    r[0] = r[2];
L_0271a4d6: /* 1ebb */
    goto L_0271a64e;
L_0271a4da: /* 6c0a */
    r[10] = 0x00100000u;
L_0271a4e0: /* 6ffd */
    r[13] = 0x000fffffu;
L_0271a4e6: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_0271a4e8: /* 1903 */
    condition = hss_condition(c, 12);
    r[7] = r[7] & r[13]; hss_nz(c, r[7]); /* delay slot */
    if (condition) { goto L_0271a4ee; }
    goto L_0271a4ec;
L_0271a4ea: /* 32d7 */
    r[7] = r[7] & r[13]; hss_nz(c, r[7]);
L_0271a4ec: /* 36a7 */
    r[7] = r[7] | r[10]; hss_nz(c, r[7]);
L_0271a4ee: /* 6803 */
    hss_sub(c, r[3], 0x00000000u);
L_0271a4f0: /* 1903 */
    condition = hss_condition(c, 12);
    r[9] = r[9] & r[13]; hss_nz(c, r[9]); /* delay slot */
    if (condition) { goto L_0271a4f6; }
    goto L_0271a4f4;
L_0271a4f2: /* 32d9 */
    r[9] = r[9] & r[13]; hss_nz(c, r[9]);
L_0271a4f4: /* 36a9 */
    r[9] = r[9] | r[10]; hss_nz(c, r[9]);
L_0271a4f6: /* 6c0b */
    r[11] = 0x00000000u;
L_0271a4f8: /* 2a31 */
    hss_sub(c, r[1], r[3]);
L_0271a4fa: /* 184a */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0271a58e; }
L_0271a4fc: /* 0826 */
    condition = hss_condition(c, 4);
    if (condition) { goto L_0271a548; }
L_0271a4fe: /* 6c2b */
    r[11] = 0x00000002u;
L_0271a500: /* 2e1a */
    r[10] = r[1];
L_0271a502: /* 2e31 */
    r[1] = r[3];
L_0271a504: /* 26a3 */
    r[3] = hss_sub(c, r[3], r[10]);
L_0271a506: /* 680a */
    hss_sub(c, r[10], 0x00000000u);
L_0271a508: /* 1a02 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0271a50c; }
L_0271a50a: /* 6413 */
    r[3] = hss_sub(c, r[3], 0x00000001u);
L_0271a50c: /* 6a03 */
    hss_sub(c, r[3], 0x00000020u);
L_0271a510: /* 0c0b */
    condition = hss_condition(c, 6);
    if (condition) { goto L_0271a526; }
L_0271a512: /* 2e76 */
    r[6] = r[7];
L_0271a514: /* 6c07 */
    r[7] = 0x00000000u;
L_0271a516: /* 6603 */
    r[3] = hss_sub(c, r[3], 0x00000020u);
L_0271a518: /* 6883 */
    hss_sub(c, r[3], 0x00000008u);
L_0271a51a: /* 0e04 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_0271a522; }
L_0271a51c: /* 8886 */
    r[6] = r[6] >> 8; hss_nz(c, r[6]);
L_0271a51e: /* 1ffd */
    r[3] = hss_sub(c, r[3], 0x00000008u); /* delay slot */
    goto L_0271a518;
L_0271a520: /* 6483 */
    r[3] = hss_sub(c, r[3], 0x00000008u);
L_0271a522: /* 8936 */
    r[6] = r[6] >> hss_shift_count(r[3]); hss_nz(c, r[6]);
L_0271a524: /* 1e35 */
    goto L_0271a58e;
L_0271a526: /* 6ffa */
    r[10] = 0xffffffffu;
L_0271a528: /* 2e33 */
    r[3] = r[3];
L_0271a52a: /* 6883 */
    hss_sub(c, r[3], 0x00000008u);
L_0271a52c: /* 0e06 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_0271a538; }
L_0271a52e: /* 8886 */
    r[6] = r[6] >> 8; hss_nz(c, r[6]);
L_0271a530: /* 9887 */
    r[7] = hss_rotate(r[7], 8, 0); hss_nz(c, r[7]);
L_0271a532: /* 888a */
    r[10] = r[10] >> 8; hss_nz(c, r[10]);
L_0271a534: /* 1ffb */
    r[3] = hss_sub(c, r[3], 0x00000008u); /* delay slot */
    goto L_0271a52a;
L_0271a536: /* 6483 */
    r[3] = hss_sub(c, r[3], 0x00000008u);
L_0271a538: /* 8936 */
    r[6] = r[6] >> hss_shift_count(r[3]); hss_nz(c, r[6]);
L_0271a53a: /* 9937 */
    r[7] = hss_rotate(r[7], hss_shift_count(r[3]), 0); hss_nz(c, r[7]);
L_0271a53c: /* 893a */
    r[10] = r[10] >> hss_shift_count(r[3]); hss_nz(c, r[10]);
L_0271a53e: /* 3ea3 */
    r[3] = ~r[10]; hss_nz(c, r[3]);
L_0271a540: /* 3273 */
    r[3] = r[3] & r[7]; hss_nz(c, r[3]);
L_0271a542: /* 3636 */
    r[6] = r[6] | r[3]; hss_nz(c, r[6]);
L_0271a544: /* 1f25 */
    r[7] = r[7] & r[10]; hss_nz(c, r[7]); /* delay slot */
    goto L_0271a58e;
L_0271a546: /* 32a7 */
    r[7] = r[7] & r[10]; hss_nz(c, r[7]);
L_0271a548: /* 6c1b */
    r[11] = 0x00000001u;
L_0271a54a: /* 2e1a */
    r[10] = r[1];
L_0271a54c: /* 263a */
    r[10] = hss_sub(c, r[10], r[3]);
L_0271a54e: /* 6803 */
    hss_sub(c, r[3], 0x00000000u);
L_0271a550: /* 1a02 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0271a554; }
L_0271a552: /* 641a */
    r[10] = hss_sub(c, r[10], 0x00000001u);
L_0271a554: /* 6a0a */
    hss_sub(c, r[10], 0x00000020u);
L_0271a558: /* 0c0b */
    condition = hss_condition(c, 6);
    if (condition) { goto L_0271a56e; }
L_0271a55a: /* 2e98 */
    r[8] = r[9];
L_0271a55c: /* 6c09 */
    r[9] = 0x00000000u;
L_0271a55e: /* 660a */
    r[10] = hss_sub(c, r[10], 0x00000020u);
L_0271a560: /* 688a */
    hss_sub(c, r[10], 0x00000008u);
L_0271a562: /* 0e04 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_0271a56a; }
L_0271a564: /* 8888 */
    r[8] = r[8] >> 8; hss_nz(c, r[8]);
L_0271a566: /* 1ffd */
    r[10] = hss_sub(c, r[10], 0x00000008u); /* delay slot */
    goto L_0271a560;
L_0271a568: /* 648a */
    r[10] = hss_sub(c, r[10], 0x00000008u);
L_0271a56a: /* 89a8 */
    r[8] = r[8] >> hss_shift_count(r[10]); hss_nz(c, r[8]);
L_0271a56c: /* 1e11 */
    goto L_0271a58e;
L_0271a56e: /* 6ff3 */
    r[3] = 0xffffffffu;
L_0271a570: /* 2ead */
    r[13] = r[10];
L_0271a572: /* 688d */
    hss_sub(c, r[13], 0x00000008u);
L_0271a574: /* 0e06 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_0271a580; }
L_0271a576: /* 8888 */
    r[8] = r[8] >> 8; hss_nz(c, r[8]);
L_0271a578: /* 9889 */
    r[9] = hss_rotate(r[9], 8, 0); hss_nz(c, r[9]);
L_0271a57a: /* 8883 */
    r[3] = r[3] >> 8; hss_nz(c, r[3]);
L_0271a57c: /* 1ffb */
    r[13] = hss_sub(c, r[13], 0x00000008u); /* delay slot */
    goto L_0271a572;
L_0271a57e: /* 648d */
    r[13] = hss_sub(c, r[13], 0x00000008u);
L_0271a580: /* 89d8 */
    r[8] = r[8] >> hss_shift_count(r[13]); hss_nz(c, r[8]);
L_0271a582: /* 99d9 */
    r[9] = hss_rotate(r[9], hss_shift_count(r[13]), 0); hss_nz(c, r[9]);
L_0271a584: /* 89d3 */
    r[3] = r[3] >> hss_shift_count(r[13]); hss_nz(c, r[3]);
L_0271a586: /* 3e3a */
    r[10] = ~r[3]; hss_nz(c, r[10]);
L_0271a588: /* 329a */
    r[10] = r[10] & r[9]; hss_nz(c, r[10]);
L_0271a58a: /* 36a8 */
    r[8] = r[8] | r[10]; hss_nz(c, r[8]);
L_0271a58c: /* 3239 */
    r[9] = r[9] & r[3]; hss_nz(c, r[9]);
L_0271a58e: /* 2a20 */
    hss_sub(c, r[0], r[2]);
L_0271a590: /* 180f */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0271a5ae; }
L_0271a592: /* 6810 */
    hss_sub(c, r[0], 0x00000001u);
L_0271a594: /* 1a09 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0271a5a6; }
L_0271a596: /* 680b */
    hss_sub(c, r[11], 0x00000000u);
L_0271a598: /* 1a02 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0271a59c; }
L_0271a59a: /* 6c00 */
    r[0] = 0x00000000u;
L_0271a59c: /* 3e77 */
    r[7] = ~r[7]; hss_nz(c, r[7]);
L_0271a59e: /* 3e66 */
    r[6] = ~r[6]; hss_nz(c, r[6]);
L_0271a5a0: /* 6016 */
    r[6] = hss_add(c, r[6], 0x00000001u);
L_0271a5a2: /* b827 */
    r[7] = hss_adc(c, r[7], r[2], 0);
L_0271a5a4: /* 1e05 */
    goto L_0271a5ae;
L_0271a5a6: /* 3e99 */
    r[9] = ~r[9]; hss_nz(c, r[9]);
L_0271a5a8: /* 3e88 */
    r[8] = ~r[8]; hss_nz(c, r[8]);
L_0271a5aa: /* 6018 */
    r[8] = hss_add(c, r[8], 0x00000001u);
L_0271a5ac: /* b809 */
    r[9] = hss_adc(c, r[9], r[0], 0);
L_0271a5ae: /* 682b */
    hss_sub(c, r[11], 0x00000002u);
L_0271a5b0: /* 1a02 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0271a5b4; }
L_0271a5b2: /* 2e20 */
    r[0] = r[2];
L_0271a5b4: /* 2e64 */
    r[4] = r[6];
L_0271a5b6: /* 2284 */
    r[4] = hss_add(c, r[4], r[8]);
L_0271a5b8: /* 2e75 */
    r[5] = r[7];
L_0271a5ba: /* b895 */
    r[5] = hss_adc(c, r[5], r[9], 0);
L_0271a5bc: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_0271a5be: /* 080d */
    condition = hss_condition(c, 4);
    if (condition) { goto L_0271a5d8; }
L_0271a5c0: /* 0c04 */
    condition = hss_condition(c, 6);
    if (condition) { goto L_0271a5c8; }
L_0271a5c2: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0271a5c4: /* 1845 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0271a64e; }
L_0271a5c6: /* 1e09 */
    goto L_0271a5d8;
L_0271a5c8: /* 3e55 */
    r[5] = ~r[5]; hss_nz(c, r[5]);
L_0271a5ca: /* 3e44 */
    r[4] = ~r[4]; hss_nz(c, r[4]);
L_0271a5cc: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0271a5ce: /* 6c02 */
    r[2] = 0x00000000u;
L_0271a5d0: /* b825 */
    r[5] = hss_adc(c, r[5], r[2], 0);
L_0271a5d2: /* 680b */
    hss_sub(c, r[11], 0x00000000u);
L_0271a5d4: /* 1a02 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0271a5d8; }
L_0271a5d6: /* 6c10 */
    r[0] = 0x00000001u;
L_0271a5d8: /* 2e5c */
    r[12] = r[5];
L_0271a5da: /* 2e4d */
    r[13] = r[4];
L_0271a5dc: /* 1c4e */
    hss_push(c, 0x0271a5e2u);
    hss_0271b27c(c, 0x0271b27cu);
L_0271a5e2: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_0271a5e4: /* 1a05 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0271a5ee; }
L_0271a5e6: /* 68bd */
    hss_sub(c, r[13], 0x0000000bu);
L_0271a5e8: /* 1a2d */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0271a642; }
L_0271a5ea: /* 1f2c */
    r[1] = 0x00000001u; /* delay slot */
    goto L_0271a642;
L_0271a5ec: /* 6c11 */
    r[1] = 0x00000001u;
L_0271a5ee: /* 68bd */
    hss_sub(c, r[13], 0x0000000bu);
L_0271a5f0: /* 1829 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0271a642; }
L_0271a5f2: /* 0c19 */
    condition = hss_condition(c, 6);
    if (condition) { goto L_0271a624; }
L_0271a5f4: /* 64bd */
    r[13] = hss_sub(c, r[13], 0x0000000bu);
L_0271a5f6: /* 2ad1 */
    hss_sub(c, r[1], r[13]);
L_0271a5f8: /* 0804 */
    condition = hss_condition(c, 4);
    if (condition) { goto L_0271a600; }
L_0271a5fa: /* 6411 */
    r[1] = hss_sub(c, r[1], 0x00000001u);
L_0271a5fc: /* 1f02 */
    r[13] = r[1]; /* delay slot */
    goto L_0271a600;
L_0271a5fe: /* 2e1d */
    r[13] = r[1];
L_0271a600: /* 6ff2 */
    r[2] = 0xffffffffu;
L_0271a602: /* 2edb */
    r[11] = r[13];
L_0271a604: /* 688b */
    hss_sub(c, r[11], 0x00000008u);
L_0271a606: /* 0e06 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_0271a612; }
L_0271a608: /* 8c85 */
    r[5] = r[5] << 8; hss_nz(c, r[5]);
L_0271a60a: /* 9c84 */
    r[4] = hss_rotate(r[4], 8, 1); hss_nz(c, r[4]);
L_0271a60c: /* 8c82 */
    r[2] = r[2] << 8; hss_nz(c, r[2]);
L_0271a60e: /* 1ffb */
    r[11] = hss_sub(c, r[11], 0x00000008u); /* delay slot */
    goto L_0271a604;
L_0271a610: /* 648b */
    r[11] = hss_sub(c, r[11], 0x00000008u);
L_0271a612: /* 8db5 */
    r[5] = r[5] << hss_shift_count(r[11]); hss_nz(c, r[5]);
L_0271a614: /* 9db4 */
    r[4] = hss_rotate(r[4], hss_shift_count(r[11]), 1); hss_nz(c, r[4]);
L_0271a616: /* 8db2 */
    r[2] = r[2] << hss_shift_count(r[11]); hss_nz(c, r[2]);
L_0271a618: /* 3e23 */
    r[3] = ~r[2]; hss_nz(c, r[3]);
L_0271a61a: /* 3243 */
    r[3] = r[3] & r[4]; hss_nz(c, r[3]);
L_0271a61c: /* 3635 */
    r[5] = r[5] | r[3]; hss_nz(c, r[5]);
L_0271a61e: /* 3224 */
    r[4] = r[4] & r[2]; hss_nz(c, r[4]);
L_0271a620: /* 1f11 */
    r[1] = hss_sub(c, r[1], r[13]); /* delay slot */
    goto L_0271a642;
L_0271a622: /* 26d1 */
    r[1] = hss_sub(c, r[1], r[13]);
L_0271a624: /* 8814 */
    r[4] = r[4] >> 1; hss_nz(c, r[4]);
L_0271a626: /* 6c13 */
    r[3] = 0x00000001u;
L_0271a628: /* 3253 */
    r[3] = r[3] & r[5]; hss_nz(c, r[3]);
L_0271a62a: /* 9813 */
    r[3] = hss_rotate(r[3], 1, 0); hss_nz(c, r[3]);
L_0271a62c: /* 3634 */
    r[4] = r[4] | r[3]; hss_nz(c, r[4]);
L_0271a62e: /* 8815 */
    r[5] = r[5] >> 1; hss_nz(c, r[5]);
L_0271a630: /* 6011 */
    r[1] = hss_add(c, r[1], 0x00000001u);
L_0271a632: /* 6bf1 */
    hss_sub(c, r[1], 0x000007ffu);
L_0271a636: /* 0c06 */
    condition = hss_condition(c, 6);
    if (condition) { goto L_0271a642; }
L_0271a638: /* 6c05 */
    r[5] = 0x7ff00000u;
L_0271a63e: /* 1f08 */
    r[4] = 0x00000000u; /* delay slot */
    goto L_0271a64e;
L_0271a640: /* 6c04 */
    r[4] = 0x00000000u;
L_0271a642: /* 73f5 */
    r[5] = r[5] & 0x000fffffu; hss_nz(c, r[5]);
L_0271a648: /* 9881 */
    r[1] = hss_rotate(r[1], 8, 0); hss_nz(c, r[1]);
L_0271a64a: /* 9841 */
    r[1] = hss_rotate(r[1], 4, 0); hss_nz(c, r[1]);
L_0271a64c: /* 3615 */
    r[5] = r[5] | r[1]; hss_nz(c, r[5]);
L_0271a64e: /* 9810 */
    r[0] = hss_rotate(r[0], 1, 0); hss_nz(c, r[0]);
L_0271a650: /* 3605 */
    r[5] = r[5] | r[0]; hss_nz(c, r[5]);
L_0271a652: /* 501a */
    r[10] = hss_load32(c->sp + 0x00000004u);
L_0271a654: /* 502b */
    r[11] = hss_load32(c->sp + 0x00000008u);
L_0271a656: /* 503c */
    r[12] = hss_load32(c->sp + 0x0000000cu);
L_0271a658: /* 504d */
    r[13] = hss_load32(c->sp + 0x00000010u);
L_0271a65a: /* 505e */
    r[14] = hss_load32(c->sp + 0x00000014u);
L_0271a65c: /* 506f */
    r[15] = hss_load32(c->sp + 0x00000018u);
L_0271a65e: /* 5000 */
    r[0] = hss_load32(c->sp + 0x00000000u);
L_0271a660: /* a000 */
    c->psr = r[0];
L_0271a662: /* 8007 */
    c->sp += 28;
L_0271a664: /* 0243 */
    hss_popn(c, 3);
L_0271a666: /* 0640 */
    c->sp += 4;
    return;
    hss_0271a668(c, 0x0271a668u); return;
}

/* C33 0x0271a668: unidentified routine. ABI state preserved. */
void hss_0271a668(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0271a668u: goto L_0271a668;
    default: hss_fault(entry); return;
    }
L_0271a668: /* 7807 */
    r[7] = r[7] ^ 0x80000000u; hss_nz(c, r[7]);
    hss_0271a66e(c, 0x0271a66eu); return;
}

/* C33 0x0271a66e: unidentified routine. ABI state preserved. */
void hss_0271a66e(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0271a66eu: goto L_0271a66e;
    default: hss_fault(entry); return;
    }
L_0271a66e: /* 0203 */
    hss_pushn(c, 3);
L_0271a670: /* 8402 */
    c->sp -= 8;
L_0271a672: /* 5c0a */
    hss_store32(c->sp + 0x00000000u, r[10]);
L_0271a674: /* 5c1b */
    hss_store32(c->sp + 0x00000004u, r[11]);
L_0271a676: /* 6ff9 */
    r[9] = 0x000000ffu;
L_0271a67a: /* 2e60 */
    r[0] = r[6];
L_0271a67c: /* 9c10 */
    r[0] = hss_rotate(r[0], 1, 1); hss_nz(c, r[0]);
L_0271a67e: /* 7010 */
    r[0] = r[0] & 0x00000001u; hss_nz(c, r[0]);
L_0271a680: /* 2e0a */
    r[10] = r[0];
L_0271a682: /* 2e72 */
    r[2] = r[7];
L_0271a684: /* 9c12 */
    r[2] = hss_rotate(r[2], 1, 1); hss_nz(c, r[2]);
L_0271a686: /* 7012 */
    r[2] = r[2] & 0x00000001u; hss_nz(c, r[2]);
L_0271a688: /* 2e61 */
    r[1] = r[6];
L_0271a68a: /* 8c11 */
    r[1] = r[1] << 1; hss_nz(c, r[1]);
L_0271a68c: /* 8881 */
    r[1] = r[1] >> 8; hss_nz(c, r[1]);
L_0271a68e: /* 8881 */
    r[1] = r[1] >> 8; hss_nz(c, r[1]);
L_0271a690: /* 8881 */
    r[1] = r[1] >> 8; hss_nz(c, r[1]);
L_0271a692: /* 2a91 */
    hss_sub(c, r[1], r[9]);
L_0271a694: /* 2e73 */
    r[3] = r[7];
L_0271a696: /* 8c13 */
    r[3] = r[3] << 1; hss_nz(c, r[3]);
L_0271a698: /* 8883 */
    r[3] = r[3] >> 8; hss_nz(c, r[3]);
L_0271a69a: /* 8883 */
    r[3] = r[3] >> 8; hss_nz(c, r[3]);
L_0271a69c: /* 8883 */
    r[3] = r[3] >> 8; hss_nz(c, r[3]);
L_0271a69e: /* 2e20 */
    r[0] = r[2];
L_0271a6a0: /* 2a93 */
    hss_sub(c, r[3], r[9]);
L_0271a6a2: /* 0a85 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_0271a7ae; }
L_0271a6a6: /* 2a31 */
    hss_sub(c, r[1], r[3]);
L_0271a6a8: /* 0d09 */
    condition = hss_condition(c, 6);
    r[0] = r[10]; /* delay slot */
    if (condition) { goto L_0271a6ba; }
    goto L_0271a6ac;
L_0271a6aa: /* 2ea0 */
    r[0] = r[10];
L_0271a6ac: /* 2e1a */
    r[10] = r[1];
L_0271a6ae: /* 263a */
    r[10] = hss_sub(c, r[10], r[3]);
L_0271a6b0: /* 698a */
    hss_sub(c, r[10], 0x00000018u);
L_0271a6b2: /* 2e64 */
    r[4] = r[6];
L_0271a6b4: /* 0a87 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_0271a7c4; }
L_0271a6b8: /* 1e08 */
    goto L_0271a6c8;
L_0271a6ba: /* 2e3a */
    r[10] = r[3];
L_0271a6bc: /* 261a */
    r[10] = hss_sub(c, r[10], r[1]);
L_0271a6be: /* 698a */
    hss_sub(c, r[10], 0x00000018u);
L_0271a6c0: /* 2e74 */
    r[4] = r[7];
L_0271a6c2: /* 0c03 */
    condition = hss_condition(c, 6);
    if (condition) { goto L_0271a6c8; }
L_0271a6c4: /* 2e20 */
    r[0] = r[2];
L_0271a6c6: /* 1e7f */
    goto L_0271a7c4;
L_0271a6c8: /* 6ff8 */
    r[8] = 0x007fffffu;
L_0271a6ce: /* 6c0a */
    r[10] = 0x00800000u;
L_0271a6d4: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_0271a6d6: /* 1903 */
    condition = hss_condition(c, 12);
    r[6] = r[6] & r[8]; hss_nz(c, r[6]); /* delay slot */
    if (condition) { goto L_0271a6dc; }
    goto L_0271a6da;
L_0271a6d8: /* 3286 */
    r[6] = r[6] & r[8]; hss_nz(c, r[6]);
L_0271a6da: /* 36a6 */
    r[6] = r[6] | r[10]; hss_nz(c, r[6]);
L_0271a6dc: /* 6803 */
    hss_sub(c, r[3], 0x00000000u);
L_0271a6de: /* 1903 */
    condition = hss_condition(c, 12);
    r[7] = r[7] & r[8]; hss_nz(c, r[7]); /* delay slot */
    if (condition) { goto L_0271a6e4; }
    goto L_0271a6e2;
L_0271a6e0: /* 3287 */
    r[7] = r[7] & r[8]; hss_nz(c, r[7]);
L_0271a6e2: /* 36a7 */
    r[7] = r[7] | r[10]; hss_nz(c, r[7]);
L_0271a6e4: /* 8c16 */
    r[6] = r[6] << 1; hss_nz(c, r[6]);
L_0271a6e6: /* 8c17 */
    r[7] = r[7] << 1; hss_nz(c, r[7]);
L_0271a6e8: /* 6c0b */
    r[11] = 0x00000000u;
L_0271a6ea: /* 2a31 */
    hss_sub(c, r[1], r[3]);
L_0271a6ec: /* 181c */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0271a724; }
L_0271a6ee: /* 080f */
    condition = hss_condition(c, 4);
    if (condition) { goto L_0271a70c; }
L_0271a6f0: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_0271a6f2: /* 2e1a */
    r[10] = r[1];
L_0271a6f4: /* 1b03 */
    condition = hss_condition(c, 13);
    r[1] = r[3]; /* delay slot */
    if (condition) { goto L_0271a6fa; }
    goto L_0271a6f8;
L_0271a6f6: /* 2e31 */
    r[1] = r[3];
L_0271a6f8: /* 6413 */
    r[3] = hss_sub(c, r[3], 0x00000001u);
L_0271a6fa: /* 26a3 */
    r[3] = hss_sub(c, r[3], r[10]);
L_0271a6fc: /* 6883 */
    hss_sub(c, r[3], 0x00000008u);
L_0271a6fe: /* 0e04 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_0271a706; }
L_0271a700: /* 8886 */
    r[6] = r[6] >> 8; hss_nz(c, r[6]);
L_0271a702: /* 1ffd */
    r[3] = hss_sub(c, r[3], 0x00000008u); /* delay slot */
    goto L_0271a6fc;
L_0271a704: /* 6483 */
    r[3] = hss_sub(c, r[3], 0x00000008u);
L_0271a706: /* 8936 */
    r[6] = r[6] >> hss_shift_count(r[3]); hss_nz(c, r[6]);
L_0271a708: /* 1f0e */
    r[11] = 0x00000002u; /* delay slot */
    goto L_0271a724;
L_0271a70a: /* 6c2b */
    r[11] = 0x00000002u;
L_0271a70c: /* 6803 */
    hss_sub(c, r[3], 0x00000000u);
L_0271a70e: /* 1b03 */
    condition = hss_condition(c, 13);
    r[10] = r[1]; /* delay slot */
    if (condition) { goto L_0271a714; }
    goto L_0271a712;
L_0271a710: /* 2e1a */
    r[10] = r[1];
L_0271a712: /* 641a */
    r[10] = hss_sub(c, r[10], 0x00000001u);
L_0271a714: /* 263a */
    r[10] = hss_sub(c, r[10], r[3]);
L_0271a716: /* 688a */
    hss_sub(c, r[10], 0x00000008u);
L_0271a718: /* 0e04 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_0271a720; }
L_0271a71a: /* 8887 */
    r[7] = r[7] >> 8; hss_nz(c, r[7]);
L_0271a71c: /* 1ffd */
    r[10] = hss_sub(c, r[10], 0x00000008u); /* delay slot */
    goto L_0271a716;
L_0271a71e: /* 648a */
    r[10] = hss_sub(c, r[10], 0x00000008u);
L_0271a720: /* 89a7 */
    r[7] = r[7] >> hss_shift_count(r[10]); hss_nz(c, r[7]);
L_0271a722: /* 6c1b */
    r[11] = 0x00000001u;
L_0271a724: /* 2a20 */
    hss_sub(c, r[0], r[2]);
L_0271a726: /* 180b */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0271a73c; }
L_0271a728: /* 6810 */
    hss_sub(c, r[0], 0x00000001u);
L_0271a72a: /* 1a07 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0271a738; }
L_0271a72c: /* 680b */
    hss_sub(c, r[11], 0x00000000u);
L_0271a72e: /* 1a02 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0271a732; }
L_0271a730: /* 6c00 */
    r[0] = 0x00000000u;
L_0271a732: /* 3e66 */
    r[6] = ~r[6]; hss_nz(c, r[6]);
L_0271a734: /* 1f04 */
    r[6] = hss_add(c, r[6], 0x00000001u); /* delay slot */
    goto L_0271a73c;
L_0271a736: /* 6016 */
    r[6] = hss_add(c, r[6], 0x00000001u);
L_0271a738: /* 3e77 */
    r[7] = ~r[7]; hss_nz(c, r[7]);
L_0271a73a: /* 6017 */
    r[7] = hss_add(c, r[7], 0x00000001u);
L_0271a73c: /* 682b */
    hss_sub(c, r[11], 0x00000002u);
L_0271a73e: /* 1a02 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0271a742; }
L_0271a740: /* 2e20 */
    r[0] = r[2];
L_0271a742: /* 2276 */
    r[6] = hss_add(c, r[6], r[7]);
L_0271a744: /* 2e64 */
    r[4] = r[6];
L_0271a746: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0271a748: /* 193e */
    condition = hss_condition(c, 12);
    r[10] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0271a7c4; }
    goto L_0271a74c;
L_0271a74a: /* 6c0a */
    r[10] = 0x00000000u;
L_0271a74c: /* 0806 */
    condition = hss_condition(c, 4);
    if (condition) { goto L_0271a758; }
L_0271a74e: /* 3e44 */
    r[4] = ~r[4]; hss_nz(c, r[4]);
L_0271a750: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0271a752: /* 680b */
    hss_sub(c, r[11], 0x00000000u);
L_0271a754: /* 1a02 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0271a758; }
L_0271a756: /* 6c10 */
    r[0] = 0x00000001u;
L_0271a758: /* 6814 */
    hss_sub(c, r[4], 0x00000001u);
L_0271a75a: /* 192e */
    condition = hss_condition(c, 12);
    r[4] = r[4] >> 1; hss_nz(c, r[4]); /* delay slot */
    if (condition) { goto L_0271a7b6; }
    goto L_0271a75e;
L_0271a75c: /* 8814 */
    r[4] = r[4] >> 1; hss_nz(c, r[4]);
L_0271a75e: /* 2e46 */
    r[6] = r[4];
L_0271a760: /* 8e62 */
    r[2] = hss_scan(c, r[6], 0);
L_0271a762: /* 1204 */
    condition = hss_condition(c, 9);
    if (condition) { goto L_0271a76a; }
L_0271a764: /* 608a */
    r[10] = hss_add(c, r[10], 0x00000008u);
L_0271a766: /* 1ffd */
    r[6] = r[6] << 8; hss_nz(c, r[6]); /* delay slot */
    goto L_0271a760;
L_0271a768: /* 8c86 */
    r[6] = r[6] << 8; hss_nz(c, r[6]);
L_0271a76a: /* 22a2 */
    r[2] = hss_add(c, r[2], r[10]);
L_0271a76c: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_0271a76e: /* 1a05 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0271a778; }
L_0271a770: /* 6882 */
    hss_sub(c, r[2], 0x00000008u);
L_0271a772: /* 1a25 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0271a7bc; }
L_0271a774: /* 1f24 */
    r[1] = 0x00000001u; /* delay slot */
    goto L_0271a7bc;
L_0271a776: /* 6c11 */
    r[1] = 0x00000001u;
L_0271a778: /* 6482 */
    r[2] = hss_sub(c, r[2], 0x00000008u);
L_0271a77a: /* 1821 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0271a7bc; }
L_0271a77c: /* 0c15 */
    condition = hss_condition(c, 6);
    if (condition) { goto L_0271a7a6; }
L_0271a77e: /* 2a21 */
    hss_sub(c, r[1], r[2]);
L_0271a780: /* 0e0a */
    condition = hss_condition(c, 7);
    if (condition) { goto L_0271a794; }
L_0271a782: /* 2e2a */
    r[10] = r[2];
L_0271a784: /* 6882 */
    hss_sub(c, r[2], 0x00000008u);
L_0271a786: /* 0e04 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_0271a78e; }
L_0271a788: /* 8c84 */
    r[4] = r[4] << 8; hss_nz(c, r[4]);
L_0271a78a: /* 1ffd */
    r[2] = hss_sub(c, r[2], 0x00000008u); /* delay slot */
    goto L_0271a784;
L_0271a78c: /* 6482 */
    r[2] = hss_sub(c, r[2], 0x00000008u);
L_0271a78e: /* 8d24 */
    r[4] = r[4] << hss_shift_count(r[2]); hss_nz(c, r[4]);
L_0271a790: /* 1f16 */
    r[1] = hss_sub(c, r[1], r[10]); /* delay slot */
    goto L_0271a7bc;
L_0271a792: /* 26a1 */
    r[1] = hss_sub(c, r[1], r[10]);
L_0271a794: /* 6411 */
    r[1] = hss_sub(c, r[1], 0x00000001u);
L_0271a796: /* 6881 */
    hss_sub(c, r[1], 0x00000008u);
L_0271a798: /* 0e04 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_0271a7a0; }
L_0271a79a: /* 8c84 */
    r[4] = r[4] << 8; hss_nz(c, r[4]);
L_0271a79c: /* 1ffd */
    r[1] = hss_sub(c, r[1], 0x00000008u); /* delay slot */
    goto L_0271a796;
L_0271a79e: /* 6481 */
    r[1] = hss_sub(c, r[1], 0x00000008u);
L_0271a7a0: /* 8d14 */
    r[4] = r[4] << hss_shift_count(r[1]); hss_nz(c, r[4]);
L_0271a7a2: /* 1f0d */
    r[1] = 0x00000000u; /* delay slot */
    goto L_0271a7bc;
L_0271a7a4: /* 6c01 */
    r[1] = 0x00000000u;
L_0271a7a6: /* 8814 */
    r[4] = r[4] >> 1; hss_nz(c, r[4]);
L_0271a7a8: /* 6011 */
    r[1] = hss_add(c, r[1], 0x00000001u);
L_0271a7aa: /* 2a91 */
    hss_sub(c, r[1], r[9]);
L_0271a7ac: /* 0c08 */
    condition = hss_condition(c, 6);
    if (condition) { goto L_0271a7bc; }
L_0271a7ae: /* 6c04 */
    r[4] = 0x7f800000u;
L_0271a7b4: /* 1e08 */
    goto L_0271a7c4;
L_0271a7b6: /* 6411 */
    r[1] = hss_sub(c, r[1], 0x00000001u);
L_0271a7b8: /* 6c14 */
    r[4] = 0x00000001u;
L_0271a7ba: /* 1ed2 */
    goto L_0271a75e;
L_0271a7bc: /* 3284 */
    r[4] = r[4] & r[8]; hss_nz(c, r[4]);
L_0271a7be: /* 9881 */
    r[1] = hss_rotate(r[1], 8, 0); hss_nz(c, r[1]);
L_0271a7c0: /* 9811 */
    r[1] = hss_rotate(r[1], 1, 0); hss_nz(c, r[1]);
L_0271a7c2: /* 3614 */
    r[4] = r[4] | r[1]; hss_nz(c, r[4]);
L_0271a7c4: /* 9810 */
    r[0] = hss_rotate(r[0], 1, 0); hss_nz(c, r[0]);
L_0271a7c6: /* 3604 */
    r[4] = r[4] | r[0]; hss_nz(c, r[4]);
L_0271a7c8: /* 500a */
    r[10] = hss_load32(c->sp + 0x00000000u);
L_0271a7ca: /* 501b */
    r[11] = hss_load32(c->sp + 0x00000004u);
L_0271a7cc: /* 8002 */
    c->sp += 8;
L_0271a7ce: /* 0243 */
    hss_popn(c, 3);
L_0271a7d0: /* 0640 */
    c->sp += 4;
    return;
    hss_0271a7d2(c, 0x0271a7d2u); return;
}

/* C33 0x0271a7d2: unidentified routine. ABI state preserved. */
void hss_0271a7d2(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0271a7d2u: goto L_0271a7d2;
    default: hss_fault(entry); return;
    }
L_0271a7d2: /* 0203 */
    hss_pushn(c, 3);
L_0271a7d4: /* 8405 */
    c->sp -= 20;
L_0271a7d6: /* a400 */
    r[0] = c->psr;
L_0271a7d8: /* 5c00 */
    hss_store32(c->sp + 0x00000000u, r[0]);
L_0271a7da: /* 7400 */
    r[0] = r[0] | 0x00000f00u; hss_nz(c, r[0]);
L_0271a7de: /* a000 */
    c->psr = r[0];
L_0271a7e0: /* 5c1a */
    hss_store32(c->sp + 0x00000004u, r[10]);
L_0271a7e2: /* 5c2b */
    hss_store32(c->sp + 0x00000008u, r[11]);
L_0271a7e4: /* 5c3c */
    hss_store32(c->sp + 0x0000000cu, r[12]);
L_0271a7e6: /* 5c4d */
    hss_store32(c->sp + 0x00000010u, r[13]);
L_0271a7e8: /* 2e70 */
    r[0] = r[7];
L_0271a7ea: /* 9c10 */
    r[0] = hss_rotate(r[0], 1, 1); hss_nz(c, r[0]);
L_0271a7ec: /* 7010 */
    r[0] = r[0] & 0x00000001u; hss_nz(c, r[0]);
L_0271a7ee: /* 2e92 */
    r[2] = r[9];
L_0271a7f0: /* 9c12 */
    r[2] = hss_rotate(r[2], 1, 1); hss_nz(c, r[2]);
L_0271a7f2: /* 7012 */
    r[2] = r[2] & 0x00000001u; hss_nz(c, r[2]);
L_0271a7f4: /* 3a20 */
    r[0] = r[0] ^ r[2]; hss_nz(c, r[0]);
L_0271a7f6: /* 6c05 */
    r[5] = 0x00000000u;
L_0271a7f8: /* 6c04 */
    r[4] = 0x00000000u;
L_0271a7fa: /* 8c17 */
    r[7] = r[7] << 1; hss_nz(c, r[7]);
L_0271a7fc: /* 8817 */
    r[7] = r[7] >> 1; hss_nz(c, r[7]);
L_0271a7fe: /* 6807 */
    hss_sub(c, r[7], 0x00000000u);
L_0271a800: /* 1a04 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0271a808; }
L_0271a802: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_0271a804: /* 18ea */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0271a9da; }
L_0271a808: /* 8c19 */
    r[9] = r[9] << 1; hss_nz(c, r[9]);
L_0271a80a: /* 8819 */
    r[9] = r[9] >> 1; hss_nz(c, r[9]);
L_0271a80c: /* 6809 */
    hss_sub(c, r[9], 0x00000000u);
L_0271a80e: /* 1a04 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0271a816; }
L_0271a810: /* 6808 */
    hss_sub(c, r[8], 0x00000000u);
L_0271a812: /* 18d8 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0271a9c4; }
L_0271a816: /* 2e71 */
    r[1] = r[7];
L_0271a818: /* 8881 */
    r[1] = r[1] >> 8; hss_nz(c, r[1]);
L_0271a81a: /* 8881 */
    r[1] = r[1] >> 8; hss_nz(c, r[1]);
L_0271a81c: /* 8841 */
    r[1] = r[1] >> 4; hss_nz(c, r[1]);
L_0271a81e: /* 6bf1 */
    hss_sub(c, r[1], 0x000007ffu);
L_0271a822: /* 0ad0 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_0271a9c4; }
L_0271a826: /* 2e93 */
    r[3] = r[9];
L_0271a828: /* 8883 */
    r[3] = r[3] >> 8; hss_nz(c, r[3]);
L_0271a82a: /* 8883 */
    r[3] = r[3] >> 8; hss_nz(c, r[3]);
L_0271a82c: /* 8843 */
    r[3] = r[3] >> 4; hss_nz(c, r[3]);
L_0271a82e: /* 6bf3 */
    hss_sub(c, r[3], 0x000007ffu);
L_0271a832: /* 18d3 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0271a9da; }
L_0271a836: /* 6c0a */
    r[10] = 0x00100000u;
L_0271a83c: /* 73f7 */
    r[7] = r[7] & 0x000fffffu; hss_nz(c, r[7]);
L_0271a842: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_0271a844: /* 1906 */
    condition = hss_condition(c, 12);
    r[2] = 0x00000001u; /* delay slot */
    if (condition) { goto L_0271a850; }
    goto L_0271a848;
L_0271a846: /* 6c12 */
    r[2] = 0x00000001u;
L_0271a848: /* 36a7 */
    r[7] = r[7] | r[10]; hss_nz(c, r[7]);
L_0271a84a: /* 6c02 */
    r[2] = 0x00000000u;
L_0271a84c: /* 1f07 */
    r[13] = 0x0000000bu; /* delay slot */
    goto L_0271a85a;
L_0271a84e: /* 6cbd */
    r[13] = 0x0000000bu;
L_0271a850: /* 2e7c */
    r[12] = r[7];
L_0271a852: /* 2e6d */
    r[13] = r[6];
L_0271a854: /* 1c12 */
    hss_push(c, 0x0271a85au);
    hss_0271b27c(c, 0x0271b27cu);
L_0271a85a: /* 73f9 */
    r[9] = r[9] & 0x000fffffu; hss_nz(c, r[9]);
L_0271a860: /* 6803 */
    hss_sub(c, r[3], 0x00000000u);
L_0271a862: /* 1905 */
    condition = hss_condition(c, 12);
    r[11] = r[13]; /* delay slot */
    if (condition) { goto L_0271a86c; }
    goto L_0271a866;
L_0271a864: /* 2edb */
    r[11] = r[13];
L_0271a866: /* 36a9 */
    r[9] = r[9] | r[10]; hss_nz(c, r[9]);
L_0271a868: /* 1f08 */
    r[12] = 0x0000000bu; /* delay slot */
    goto L_0271a878;
L_0271a86a: /* 6cbc */
    r[12] = 0x0000000bu;
L_0271a86c: /* 2e9c */
    r[12] = r[9];
L_0271a86e: /* 2e8d */
    r[13] = r[8];
L_0271a870: /* 1c04 */
    hss_push(c, 0x0271a876u);
    hss_0271b27c(c, 0x0271b27cu);
L_0271a876: /* 6412 */
    r[2] = hss_sub(c, r[2], 0x00000001u);
L_0271a878: /* 2adb */
    hss_sub(c, r[11], r[13]);
L_0271a87a: /* 0e16 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_0271a8a6; }
L_0271a87c: /* 26db */
    r[11] = hss_sub(c, r[11], r[13]);
L_0271a87e: /* 641b */
    r[11] = hss_sub(c, r[11], 0x00000001u);
L_0271a880: /* 6ffa */
    r[10] = 0xffffffffu;
L_0271a882: /* 2ebd */
    r[13] = r[11];
L_0271a884: /* 688d */
    hss_sub(c, r[13], 0x00000008u);
L_0271a886: /* 0e06 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_0271a892; }
L_0271a888: /* 8c87 */
    r[7] = r[7] << 8; hss_nz(c, r[7]);
L_0271a88a: /* 9c86 */
    r[6] = hss_rotate(r[6], 8, 1); hss_nz(c, r[6]);
L_0271a88c: /* 8c8a */
    r[10] = r[10] << 8; hss_nz(c, r[10]);
L_0271a88e: /* 1ffb */
    r[13] = hss_sub(c, r[13], 0x00000008u); /* delay slot */
    goto L_0271a884;
L_0271a890: /* 648d */
    r[13] = hss_sub(c, r[13], 0x00000008u);
L_0271a892: /* 8dd7 */
    r[7] = r[7] << hss_shift_count(r[13]); hss_nz(c, r[7]);
L_0271a894: /* 9dd6 */
    r[6] = hss_rotate(r[6], hss_shift_count(r[13]), 1); hss_nz(c, r[6]);
L_0271a896: /* 8dda */
    r[10] = r[10] << hss_shift_count(r[13]); hss_nz(c, r[10]);
L_0271a898: /* 3ead */
    r[13] = ~r[10]; hss_nz(c, r[13]);
L_0271a89a: /* 326d */
    r[13] = r[13] & r[6]; hss_nz(c, r[13]);
L_0271a89c: /* 36d7 */
    r[7] = r[7] | r[13]; hss_nz(c, r[7]);
L_0271a89e: /* 32a6 */
    r[6] = r[6] & r[10]; hss_nz(c, r[6]);
L_0271a8a0: /* 601b */
    r[11] = hss_add(c, r[11], 0x00000001u);
L_0271a8a2: /* 1f16 */
    r[10] = r[11]; /* delay slot */
    goto L_0271a8ce;
L_0271a8a4: /* 2eba */
    r[10] = r[11];
L_0271a8a6: /* 26bd */
    r[13] = hss_sub(c, r[13], r[11]);
L_0271a8a8: /* 601d */
    r[13] = hss_add(c, r[13], 0x00000001u);
L_0271a8aa: /* 6ffa */
    r[10] = 0xffffffffu;
L_0271a8ac: /* 2edc */
    r[12] = r[13];
L_0271a8ae: /* 688c */
    hss_sub(c, r[12], 0x00000008u);
L_0271a8b0: /* 0e06 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_0271a8bc; }
L_0271a8b2: /* 8c89 */
    r[9] = r[9] << 8; hss_nz(c, r[9]);
L_0271a8b4: /* 9c88 */
    r[8] = hss_rotate(r[8], 8, 1); hss_nz(c, r[8]);
L_0271a8b6: /* 8c8a */
    r[10] = r[10] << 8; hss_nz(c, r[10]);
L_0271a8b8: /* 1ffb */
    r[12] = hss_sub(c, r[12], 0x00000008u); /* delay slot */
    goto L_0271a8ae;
L_0271a8ba: /* 648c */
    r[12] = hss_sub(c, r[12], 0x00000008u);
L_0271a8bc: /* 8dc9 */
    r[9] = r[9] << hss_shift_count(r[12]); hss_nz(c, r[9]);
L_0271a8be: /* 9dc8 */
    r[8] = hss_rotate(r[8], hss_shift_count(r[12]), 1); hss_nz(c, r[8]);
L_0271a8c0: /* 8dca */
    r[10] = r[10] << hss_shift_count(r[12]); hss_nz(c, r[10]);
L_0271a8c2: /* 3eac */
    r[12] = ~r[10]; hss_nz(c, r[12]);
L_0271a8c4: /* 328c */
    r[12] = r[12] & r[8]; hss_nz(c, r[12]);
L_0271a8c6: /* 36c9 */
    r[9] = r[9] | r[12]; hss_nz(c, r[9]);
L_0271a8c8: /* 32a8 */
    r[8] = r[8] & r[10]; hss_nz(c, r[8]);
L_0271a8ca: /* 3eda */
    r[10] = ~r[13]; hss_nz(c, r[10]);
L_0271a8cc: /* 602a */
    r[10] = hss_add(c, r[10], 0x00000002u);
L_0271a8ce: /* 2631 */
    r[1] = hss_sub(c, r[1], r[3]);
L_0271a8d0: /* 63f1 */
    r[1] = hss_add(c, r[1], 0x000003ffu);
L_0271a8d4: /* 2221 */
    r[1] = hss_add(c, r[1], r[2]);
L_0271a8d6: /* 6bf1 */
    hss_sub(c, r[1], 0x000007ffu);
L_0271a8da: /* 0a74 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_0271a9c4; }
L_0271a8de: /* 68c1 */
    hss_sub(c, r[1], 0xffffffccu);
L_0271a8e2: /* 0e7b */
    condition = hss_condition(c, 7);
    if (condition) { goto L_0271a9da; }
L_0271a8e6: /* 6fe2 */
    r[2] = 0xfffffffeu;
L_0271a8e8: /* 6c03 */
    r[3] = 0x00000000u;
L_0271a8ea: /* 6c0b */
    r[11] = 0x00000000u;
L_0271a8ec: /* 6013 */
    r[3] = hss_add(c, r[3], 0x00000001u);
L_0271a8ee: /* 6b73 */
    hss_sub(c, r[3], 0x00000037u);
L_0271a8f2: /* 0a38 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_0271a962; }
L_0271a8f4: /* 8c15 */
    r[5] = r[5] << 1; hss_nz(c, r[5]);
L_0271a8f6: /* 9c14 */
    r[4] = hss_rotate(r[4], 1, 1); hss_nz(c, r[4]);
L_0271a8f8: /* 6c1d */
    r[13] = 0x00000001u;
L_0271a8fa: /* 324d */
    r[13] = r[13] & r[4]; hss_nz(c, r[13]);
L_0271a8fc: /* 36d5 */
    r[5] = r[5] | r[13]; hss_nz(c, r[5]);
L_0271a8fe: /* 3224 */
    r[4] = r[4] & r[2]; hss_nz(c, r[4]);
L_0271a900: /* 8e7b */
    r[11] = hss_scan(c, r[7], 0);
L_0271a902: /* 8c17 */
    r[7] = r[7] << 1; hss_nz(c, r[7]);
L_0271a904: /* 9c16 */
    r[6] = hss_rotate(r[6], 1, 1); hss_nz(c, r[6]);
L_0271a906: /* 6c1d */
    r[13] = 0x00000001u;
L_0271a908: /* 326d */
    r[13] = r[13] & r[6]; hss_nz(c, r[13]);
L_0271a90a: /* 36d7 */
    r[7] = r[7] | r[13]; hss_nz(c, r[7]);
L_0271a90c: /* 3226 */
    r[6] = r[6] & r[2]; hss_nz(c, r[6]);
L_0271a90e: /* 680b */
    hss_sub(c, r[11], 0x00000000u);
L_0271a910: /* 1806 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0271a91c; }
L_0271a912: /* 2a97 */
    hss_sub(c, r[7], r[9]);
L_0271a914: /* 1004 */
    condition = hss_condition(c, 8);
    if (condition) { goto L_0271a91c; }
L_0271a916: /* 14eb */
    condition = hss_condition(c, 10);
    if (condition) { goto L_0271a8ec; }
L_0271a918: /* 2a86 */
    hss_sub(c, r[6], r[8]);
L_0271a91a: /* 14e9 */
    condition = hss_condition(c, 10);
    if (condition) { goto L_0271a8ec; }
L_0271a91c: /* 2686 */
    r[6] = hss_sub(c, r[6], r[8]);
L_0271a91e: /* bc97 */
    r[7] = hss_adc(c, r[7], r[9], 1);
L_0271a920: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0271a922: /* 6807 */
    hss_sub(c, r[7], 0x00000000u);
L_0271a924: /* 1ae4 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0271a8ec; }
L_0271a926: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_0271a928: /* 1ae2 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0271a8ec; }
L_0271a92a: /* 6b63 */
    hss_sub(c, r[3], 0x00000036u);
L_0271a92e: /* 0a1a */
    condition = hss_condition(c, 5);
    if (condition) { goto L_0271a962; }
L_0271a930: /* 6f6b */
    r[11] = 0x00000036u;
L_0271a934: /* 263b */
    r[11] = hss_sub(c, r[11], r[3]);
L_0271a936: /* 6a0b */
    hss_sub(c, r[11], 0x00000020u);
L_0271a93a: /* 0c04 */
    condition = hss_condition(c, 6);
    if (condition) { goto L_0271a942; }
L_0271a93c: /* 2e45 */
    r[5] = r[4];
L_0271a93e: /* 6c04 */
    r[4] = 0x00000000u;
L_0271a940: /* 660b */
    r[11] = hss_sub(c, r[11], 0x00000020u);
L_0271a942: /* 6ff3 */
    r[3] = 0xffffffffu;
L_0271a944: /* 2ebb */
    r[11] = r[11];
L_0271a946: /* 688b */
    hss_sub(c, r[11], 0x00000008u);
L_0271a948: /* 0e06 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_0271a954; }
L_0271a94a: /* 8c85 */
    r[5] = r[5] << 8; hss_nz(c, r[5]);
L_0271a94c: /* 9c84 */
    r[4] = hss_rotate(r[4], 8, 1); hss_nz(c, r[4]);
L_0271a94e: /* 8c83 */
    r[3] = r[3] << 8; hss_nz(c, r[3]);
L_0271a950: /* 1ffb */
    r[11] = hss_sub(c, r[11], 0x00000008u); /* delay slot */
    goto L_0271a946;
L_0271a952: /* 648b */
    r[11] = hss_sub(c, r[11], 0x00000008u);
L_0271a954: /* 8db5 */
    r[5] = r[5] << hss_shift_count(r[11]); hss_nz(c, r[5]);
L_0271a956: /* 9db4 */
    r[4] = hss_rotate(r[4], hss_shift_count(r[11]), 1); hss_nz(c, r[4]);
L_0271a958: /* 8db3 */
    r[3] = r[3] << hss_shift_count(r[11]); hss_nz(c, r[3]);
L_0271a95a: /* 3e3d */
    r[13] = ~r[3]; hss_nz(c, r[13]);
L_0271a95c: /* 324d */
    r[13] = r[13] & r[4]; hss_nz(c, r[13]);
L_0271a95e: /* 36d5 */
    r[5] = r[5] | r[13]; hss_nz(c, r[5]);
L_0271a960: /* 3234 */
    r[4] = r[4] & r[3]; hss_nz(c, r[4]);
L_0271a962: /* 6c03 */
    r[3] = 0x00000000u;
L_0271a964: /* 325d */
    r[13] = r[5] & 0x00200000u; hss_nz(c, r[13]);
L_0271a96a: /* 1a02 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0271a96e; }
L_0271a96c: /* 6013 */
    r[3] = hss_add(c, r[3], 0x00000001u);
L_0271a96e: /* 223a */
    r[10] = hss_add(c, r[10], r[3]);
L_0271a970: /* 2aa1 */
    hss_sub(c, r[1], r[10]);
L_0271a972: /* 081d */
    condition = hss_condition(c, 4);
    if (condition) { goto L_0271a9ac; }
L_0271a974: /* 601a */
    r[10] = hss_add(c, r[10], 0x00000001u);
L_0271a976: /* 263a */
    r[10] = hss_sub(c, r[10], r[3]);
L_0271a978: /* 261a */
    r[10] = hss_sub(c, r[10], r[1]);
L_0271a97a: /* 601a */
    r[10] = hss_add(c, r[10], 0x00000001u);
L_0271a97c: /* 6b6a */
    hss_sub(c, r[10], 0x00000036u);
L_0271a980: /* 0c04 */
    condition = hss_condition(c, 6);
    if (condition) { goto L_0271a988; }
L_0271a982: /* 6c05 */
    r[5] = 0x00000000u;
L_0271a984: /* 1f2b */
    r[4] = 0x00000000u; /* delay slot */
    goto L_0271a9da;
L_0271a986: /* 6c04 */
    r[4] = 0x00000000u;
L_0271a988: /* 6ff3 */
    r[3] = 0xffffffffu;
L_0271a98a: /* 2eaa */
    r[10] = r[10];
L_0271a98c: /* 688a */
    hss_sub(c, r[10], 0x00000008u);
L_0271a98e: /* 0e06 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_0271a99a; }
L_0271a990: /* 8884 */
    r[4] = r[4] >> 8; hss_nz(c, r[4]);
L_0271a992: /* 9885 */
    r[5] = hss_rotate(r[5], 8, 0); hss_nz(c, r[5]);
L_0271a994: /* 8883 */
    r[3] = r[3] >> 8; hss_nz(c, r[3]);
L_0271a996: /* 1ffb */
    r[10] = hss_sub(c, r[10], 0x00000008u); /* delay slot */
    goto L_0271a98c;
L_0271a998: /* 648a */
    r[10] = hss_sub(c, r[10], 0x00000008u);
L_0271a99a: /* 89a4 */
    r[4] = r[4] >> hss_shift_count(r[10]); hss_nz(c, r[4]);
L_0271a99c: /* 99a5 */
    r[5] = hss_rotate(r[5], hss_shift_count(r[10]), 0); hss_nz(c, r[5]);
L_0271a99e: /* 89a3 */
    r[3] = r[3] >> hss_shift_count(r[10]); hss_nz(c, r[3]);
L_0271a9a0: /* 3e3d */
    r[13] = ~r[3]; hss_nz(c, r[13]);
L_0271a9a2: /* 325d */
    r[13] = r[13] & r[5]; hss_nz(c, r[13]);
L_0271a9a4: /* 36d4 */
    r[4] = r[4] | r[13]; hss_nz(c, r[4]);
L_0271a9a6: /* 3235 */
    r[5] = r[5] & r[3]; hss_nz(c, r[5]);
L_0271a9a8: /* 1f13 */
    r[1] = 0x00000000u; /* delay slot */
    goto L_0271a9ce;
L_0271a9aa: /* 6c01 */
    r[1] = 0x00000000u;
L_0271a9ac: /* 26a1 */
    r[1] = hss_sub(c, r[1], r[10]);
L_0271a9ae: /* 6813 */
    hss_sub(c, r[3], 0x00000001u);
L_0271a9b0: /* 1807 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0271a9be; }
L_0271a9b2: /* 8814 */
    r[4] = r[4] >> 1; hss_nz(c, r[4]);
L_0271a9b4: /* 6c13 */
    r[3] = 0x00000001u;
L_0271a9b6: /* 3253 */
    r[3] = r[3] & r[5]; hss_nz(c, r[3]);
L_0271a9b8: /* 9813 */
    r[3] = hss_rotate(r[3], 1, 0); hss_nz(c, r[3]);
L_0271a9ba: /* 3634 */
    r[4] = r[4] | r[3]; hss_nz(c, r[4]);
L_0271a9bc: /* 8815 */
    r[5] = r[5] >> 1; hss_nz(c, r[5]);
L_0271a9be: /* 6bf1 */
    hss_sub(c, r[1], 0x000007ffu);
L_0271a9c2: /* 0c06 */
    condition = hss_condition(c, 6);
    if (condition) { goto L_0271a9ce; }
L_0271a9c4: /* 6c05 */
    r[5] = 0x7ff00000u;
L_0271a9ca: /* 1f08 */
    r[4] = 0x00000000u; /* delay slot */
    goto L_0271a9da;
L_0271a9cc: /* 6c04 */
    r[4] = 0x00000000u;
L_0271a9ce: /* 73f5 */
    r[5] = r[5] & 0x000fffffu; hss_nz(c, r[5]);
L_0271a9d4: /* 9881 */
    r[1] = hss_rotate(r[1], 8, 0); hss_nz(c, r[1]);
L_0271a9d6: /* 9841 */
    r[1] = hss_rotate(r[1], 4, 0); hss_nz(c, r[1]);
L_0271a9d8: /* 3615 */
    r[5] = r[5] | r[1]; hss_nz(c, r[5]);
L_0271a9da: /* 9810 */
    r[0] = hss_rotate(r[0], 1, 0); hss_nz(c, r[0]);
L_0271a9dc: /* 3605 */
    r[5] = r[5] | r[0]; hss_nz(c, r[5]);
L_0271a9de: /* 501a */
    r[10] = hss_load32(c->sp + 0x00000004u);
L_0271a9e0: /* 502b */
    r[11] = hss_load32(c->sp + 0x00000008u);
L_0271a9e2: /* 503c */
    r[12] = hss_load32(c->sp + 0x0000000cu);
L_0271a9e4: /* 504d */
    r[13] = hss_load32(c->sp + 0x00000010u);
L_0271a9e6: /* 5000 */
    r[0] = hss_load32(c->sp + 0x00000000u);
L_0271a9e8: /* a000 */
    c->psr = r[0];
L_0271a9ea: /* 8005 */
    c->sp += 20;
L_0271a9ec: /* 0243 */
    hss_popn(c, 3);
L_0271a9ee: /* 0640 */
    c->sp += 4;
    return;
    hss_0271a9f0(c, 0x0271a9f0u); return;
}

/* C33 0x0271a9f0: unidentified routine. ABI state preserved. */
void hss_0271a9f0(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0271a9f0u: goto L_0271a9f0;
    default: hss_fault(entry); return;
    }
L_0271a9f0: /* 0203 */
    hss_pushn(c, 3);
L_0271a9f2: /* 8405 */
    c->sp -= 20;
L_0271a9f4: /* a400 */
    r[0] = c->psr;
L_0271a9f6: /* 5c00 */
    hss_store32(c->sp + 0x00000000u, r[0]);
L_0271a9f8: /* 7400 */
    r[0] = r[0] | 0x00000f00u; hss_nz(c, r[0]);
L_0271a9fc: /* a000 */
    c->psr = r[0];
L_0271a9fe: /* 5c1a */
    hss_store32(c->sp + 0x00000004u, r[10]);
L_0271aa00: /* 5c2b */
    hss_store32(c->sp + 0x00000008u, r[11]);
L_0271aa02: /* 5c3c */
    hss_store32(c->sp + 0x0000000cu, r[12]);
L_0271aa04: /* 5c4d */
    hss_store32(c->sp + 0x00000010u, r[13]);
L_0271aa06: /* 6ff9 */
    r[9] = 0x000000ffu;
L_0271aa0a: /* 2e60 */
    r[0] = r[6];
L_0271aa0c: /* 9c10 */
    r[0] = hss_rotate(r[0], 1, 1); hss_nz(c, r[0]);
L_0271aa0e: /* 7010 */
    r[0] = r[0] & 0x00000001u; hss_nz(c, r[0]);
L_0271aa10: /* 2e72 */
    r[2] = r[7];
L_0271aa12: /* 9c12 */
    r[2] = hss_rotate(r[2], 1, 1); hss_nz(c, r[2]);
L_0271aa14: /* 7012 */
    r[2] = r[2] & 0x00000001u; hss_nz(c, r[2]);
L_0271aa16: /* 3a20 */
    r[0] = r[0] ^ r[2]; hss_nz(c, r[0]);
L_0271aa18: /* 6c04 */
    r[4] = 0x00000000u;
L_0271aa1a: /* 8c16 */
    r[6] = r[6] << 1; hss_nz(c, r[6]);
L_0271aa1c: /* 8816 */
    r[6] = r[6] >> 1; hss_nz(c, r[6]);
L_0271aa1e: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_0271aa20: /* 1893 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0271ab48; }
L_0271aa24: /* 6807 */
    hss_sub(c, r[7], 0x00000000u);
L_0271aa26: /* 8c17 */
    r[7] = r[7] << 1; hss_nz(c, r[7]);
L_0271aa28: /* 8817 */
    r[7] = r[7] >> 1; hss_nz(c, r[7]);
L_0271aa2a: /* 1886 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0271ab38; }
L_0271aa2e: /* 2e61 */
    r[1] = r[6];
L_0271aa30: /* 8881 */
    r[1] = r[1] >> 8; hss_nz(c, r[1]);
L_0271aa32: /* 8881 */
    r[1] = r[1] >> 8; hss_nz(c, r[1]);
L_0271aa34: /* 8871 */
    r[1] = r[1] >> 7; hss_nz(c, r[1]);
L_0271aa36: /* 2a91 */
    hss_sub(c, r[1], r[9]);
L_0271aa38: /* 0a7f */
    condition = hss_condition(c, 5);
    if (condition) { goto L_0271ab38; }
L_0271aa3c: /* 2e73 */
    r[3] = r[7];
L_0271aa3e: /* 8883 */
    r[3] = r[3] >> 8; hss_nz(c, r[3]);
L_0271aa40: /* 8883 */
    r[3] = r[3] >> 8; hss_nz(c, r[3]);
L_0271aa42: /* 8873 */
    r[3] = r[3] >> 7; hss_nz(c, r[3]);
L_0271aa44: /* 2a93 */
    hss_sub(c, r[3], r[9]);
L_0271aa46: /* 1880 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0271ab48; }
L_0271aa4a: /* 6ff8 */
    r[8] = 0x007fffffu;
L_0271aa50: /* 6c0a */
    r[10] = 0x00800000u;
L_0271aa56: /* 6c12 */
    r[2] = 0x00000001u;
L_0271aa58: /* 6c0d */
    r[13] = 0x00000000u;
L_0271aa5a: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_0271aa5c: /* 1906 */
    condition = hss_condition(c, 12);
    r[6] = r[6] & r[8]; hss_nz(c, r[6]); /* delay slot */
    if (condition) { goto L_0271aa68; }
    goto L_0271aa60;
L_0271aa5e: /* 3286 */
    r[6] = r[6] & r[8]; hss_nz(c, r[6]);
L_0271aa60: /* 36a6 */
    r[6] = r[6] | r[10]; hss_nz(c, r[6]);
L_0271aa62: /* 6c02 */
    r[2] = 0x00000000u;
L_0271aa64: /* 1f08 */
    r[11] = 0x00000008u; /* delay slot */
    goto L_0271aa74;
L_0271aa66: /* 6c8b */
    r[11] = 0x00000008u;
L_0271aa68: /* 2e6c */
    r[12] = r[6];
L_0271aa6a: /* 8ecb */
    r[11] = hss_scan(c, r[12], 0);
L_0271aa6c: /* 1204 */
    condition = hss_condition(c, 9);
    if (condition) { goto L_0271aa74; }
L_0271aa6e: /* 608d */
    r[13] = hss_add(c, r[13], 0x00000008u);
L_0271aa70: /* 1ffd */
    r[12] = r[12] << 8; hss_nz(c, r[12]); /* delay slot */
    goto L_0271aa6a;
L_0271aa72: /* 8c8c */
    r[12] = r[12] << 8; hss_nz(c, r[12]);
L_0271aa74: /* 22db */
    r[11] = hss_add(c, r[11], r[13]);
L_0271aa76: /* 6c0d */
    r[13] = 0x00000000u;
L_0271aa78: /* 6803 */
    hss_sub(c, r[3], 0x00000000u);
L_0271aa7a: /* 1905 */
    condition = hss_condition(c, 12);
    r[7] = r[7] & r[8]; hss_nz(c, r[7]); /* delay slot */
    if (condition) { goto L_0271aa84; }
    goto L_0271aa7e;
L_0271aa7c: /* 3287 */
    r[7] = r[7] & r[8]; hss_nz(c, r[7]);
L_0271aa7e: /* 36a7 */
    r[7] = r[7] | r[10]; hss_nz(c, r[7]);
L_0271aa80: /* 1f09 */
    r[12] = 0x00000008u; /* delay slot */
    goto L_0271aa92;
L_0271aa82: /* 6c8c */
    r[12] = 0x00000008u;
L_0271aa84: /* 2e75 */
    r[5] = r[7];
L_0271aa86: /* 6412 */
    r[2] = hss_sub(c, r[2], 0x00000001u);
L_0271aa88: /* 8e5c */
    r[12] = hss_scan(c, r[5], 0);
L_0271aa8a: /* 1204 */
    condition = hss_condition(c, 9);
    if (condition) { goto L_0271aa92; }
L_0271aa8c: /* 608d */
    r[13] = hss_add(c, r[13], 0x00000008u);
L_0271aa8e: /* 1ffd */
    r[5] = r[5] << 8; hss_nz(c, r[5]); /* delay slot */
    goto L_0271aa88;
L_0271aa90: /* 8c85 */
    r[5] = r[5] << 8; hss_nz(c, r[5]);
L_0271aa92: /* 22dc */
    r[12] = hss_add(c, r[12], r[13]);
L_0271aa94: /* 2acb */
    hss_sub(c, r[11], r[12]);
L_0271aa96: /* 0e0d */
    condition = hss_condition(c, 7);
    if (condition) { goto L_0271aab0; }
L_0271aa98: /* 26cb */
    r[11] = hss_sub(c, r[11], r[12]);
L_0271aa9a: /* 641b */
    r[11] = hss_sub(c, r[11], 0x00000001u);
L_0271aa9c: /* 2ebd */
    r[13] = r[11];
L_0271aa9e: /* 688b */
    hss_sub(c, r[11], 0x00000008u);
L_0271aaa0: /* 0e04 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_0271aaa8; }
L_0271aaa2: /* 8c86 */
    r[6] = r[6] << 8; hss_nz(c, r[6]);
L_0271aaa4: /* 1ffd */
    r[11] = hss_sub(c, r[11], 0x00000008u); /* delay slot */
    goto L_0271aa9e;
L_0271aaa6: /* 648b */
    r[11] = hss_sub(c, r[11], 0x00000008u);
L_0271aaa8: /* 8db6 */
    r[6] = r[6] << hss_shift_count(r[11]); hss_nz(c, r[6]);
L_0271aaaa: /* 601d */
    r[13] = hss_add(c, r[13], 0x00000001u);
L_0271aaac: /* 1f0d */
    r[10] = r[13]; /* delay slot */
    goto L_0271aac6;
L_0271aaae: /* 2eda */
    r[10] = r[13];
L_0271aab0: /* 26bc */
    r[12] = hss_sub(c, r[12], r[11]);
L_0271aab2: /* 601c */
    r[12] = hss_add(c, r[12], 0x00000001u);
L_0271aab4: /* 2ecd */
    r[13] = r[12];
L_0271aab6: /* 688c */
    hss_sub(c, r[12], 0x00000008u);
L_0271aab8: /* 0e04 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_0271aac0; }
L_0271aaba: /* 8c87 */
    r[7] = r[7] << 8; hss_nz(c, r[7]);
L_0271aabc: /* 1ffd */
    r[12] = hss_sub(c, r[12], 0x00000008u); /* delay slot */
    goto L_0271aab6;
L_0271aabe: /* 648c */
    r[12] = hss_sub(c, r[12], 0x00000008u);
L_0271aac0: /* 8dc7 */
    r[7] = r[7] << hss_shift_count(r[12]); hss_nz(c, r[7]);
L_0271aac2: /* 3eda */
    r[10] = ~r[13]; hss_nz(c, r[10]);
L_0271aac4: /* 602a */
    r[10] = hss_add(c, r[10], 0x00000002u);
L_0271aac6: /* 2631 */
    r[1] = hss_sub(c, r[1], r[3]);
L_0271aac8: /* 63f1 */
    r[1] = hss_add(c, r[1], 0x0000007fu);
L_0271aacc: /* 2221 */
    r[1] = hss_add(c, r[1], r[2]);
L_0271aace: /* 6bf1 */
    hss_sub(c, r[1], 0x000000ffu);
L_0271aad2: /* 0a33 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_0271ab38; }
L_0271aad4: /* 6a91 */
    hss_sub(c, r[1], 0xffffffe9u);
L_0271aad6: /* 0f39 */
    condition = hss_condition(c, 7);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0271ab48; }
    goto L_0271aada;
L_0271aad8: /* 6c04 */
    r[4] = 0x00000000u;
L_0271aada: /* a042 */
    c->alr = r[4];
L_0271aadc: /* 8f70 */
    hss_divide(c, r[7], 1);
L_0271aade: /* a063 */
    c->ahr = r[6];
L_0271aae0: /* 6c3d */
    r[13] = 0x00000003u;
L_0271aae2: /* 9370 */
    hss_divide(c, r[7], 2);
L_0271aae4: /* 9370 */
    hss_divide(c, r[7], 2);
L_0271aae6: /* 9370 */
    hss_divide(c, r[7], 2);
L_0271aae8: /* 9370 */
    hss_divide(c, r[7], 2);
L_0271aaea: /* 9370 */
    hss_divide(c, r[7], 2);
L_0271aaec: /* 9370 */
    hss_divide(c, r[7], 2);
L_0271aaee: /* 9370 */
    hss_divide(c, r[7], 2);
L_0271aaf0: /* 9370 */
    hss_divide(c, r[7], 2);
L_0271aaf2: /* 9370 */
    hss_divide(c, r[7], 2);
L_0271aaf4: /* 641d */
    r[13] = hss_sub(c, r[13], 0x00000001u);
L_0271aaf6: /* 1af7 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0271aae4; }
L_0271aaf8: /* a424 */
    r[4] = c->alr;
L_0271aafa: /* 6c03 */
    r[3] = 0x00000000u;
L_0271aafc: /* 324d */
    r[13] = r[4] & 0x01000000u; hss_nz(c, r[13]);
L_0271ab02: /* 1a02 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0271ab06; }
L_0271ab04: /* 6013 */
    r[3] = hss_add(c, r[3], 0x00000001u);
L_0271ab06: /* 223a */
    r[10] = hss_add(c, r[10], r[3]);
L_0271ab08: /* 2aa1 */
    hss_sub(c, r[1], r[10]);
L_0271ab0a: /* 0811 */
    condition = hss_condition(c, 4);
    if (condition) { goto L_0271ab2c; }
L_0271ab0c: /* 601a */
    r[10] = hss_add(c, r[10], 0x00000001u);
L_0271ab0e: /* 263a */
    r[10] = hss_sub(c, r[10], r[3]);
L_0271ab10: /* 261a */
    r[10] = hss_sub(c, r[10], r[1]);
L_0271ab12: /* 601a */
    r[10] = hss_add(c, r[10], 0x00000001u);
L_0271ab14: /* 699a */
    hss_sub(c, r[10], 0x00000019u);
L_0271ab16: /* 0c03 */
    condition = hss_condition(c, 6);
    if (condition) { goto L_0271ab1c; }
L_0271ab18: /* 1f18 */
    r[4] = 0x00000000u; /* delay slot */
    goto L_0271ab48;
L_0271ab1a: /* 6c04 */
    r[4] = 0x00000000u;
L_0271ab1c: /* 688a */
    hss_sub(c, r[10], 0x00000008u);
L_0271ab1e: /* 0e04 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_0271ab26; }
L_0271ab20: /* 8884 */
    r[4] = r[4] >> 8; hss_nz(c, r[4]);
L_0271ab22: /* 1ffd */
    r[10] = hss_sub(c, r[10], 0x00000008u); /* delay slot */
    goto L_0271ab1c;
L_0271ab24: /* 648a */
    r[10] = hss_sub(c, r[10], 0x00000008u);
L_0271ab26: /* 89a4 */
    r[4] = r[4] >> hss_shift_count(r[10]); hss_nz(c, r[4]);
L_0271ab28: /* 1f0c */
    r[1] = 0x00000000u; /* delay slot */
    goto L_0271ab40;
L_0271ab2a: /* 6c01 */
    r[1] = 0x00000000u;
L_0271ab2c: /* 6c12 */
    r[2] = 0x00000001u;
L_0271ab2e: /* 2632 */
    r[2] = hss_sub(c, r[2], r[3]);
L_0271ab30: /* 8924 */
    r[4] = r[4] >> hss_shift_count(r[2]); hss_nz(c, r[4]);
L_0271ab32: /* 26a1 */
    r[1] = hss_sub(c, r[1], r[10]);
L_0271ab34: /* 2a91 */
    hss_sub(c, r[1], r[9]);
L_0271ab36: /* 0c05 */
    condition = hss_condition(c, 6);
    if (condition) { goto L_0271ab40; }
L_0271ab38: /* 6c04 */
    r[4] = 0x7f800000u;
L_0271ab3e: /* 1e05 */
    goto L_0271ab48;
L_0271ab40: /* 3284 */
    r[4] = r[4] & r[8]; hss_nz(c, r[4]);
L_0271ab42: /* 9881 */
    r[1] = hss_rotate(r[1], 8, 0); hss_nz(c, r[1]);
L_0271ab44: /* 9811 */
    r[1] = hss_rotate(r[1], 1, 0); hss_nz(c, r[1]);
L_0271ab46: /* 3614 */
    r[4] = r[4] | r[1]; hss_nz(c, r[4]);
L_0271ab48: /* 9810 */
    r[0] = hss_rotate(r[0], 1, 0); hss_nz(c, r[0]);
L_0271ab4a: /* 3604 */
    r[4] = r[4] | r[0]; hss_nz(c, r[4]);
L_0271ab4c: /* 501a */
    r[10] = hss_load32(c->sp + 0x00000004u);
L_0271ab4e: /* 502b */
    r[11] = hss_load32(c->sp + 0x00000008u);
L_0271ab50: /* 503c */
    r[12] = hss_load32(c->sp + 0x0000000cu);
L_0271ab52: /* 504d */
    r[13] = hss_load32(c->sp + 0x00000010u);
L_0271ab54: /* 5000 */
    r[0] = hss_load32(c->sp + 0x00000000u);
L_0271ab56: /* a000 */
    c->psr = r[0];
L_0271ab58: /* 8005 */
    c->sp += 20;
L_0271ab5a: /* 0243 */
    hss_popn(c, 3);
L_0271ab5c: /* 0640 */
    c->sp += 4;
    return;
    hss_0271ab5e(c, 0x0271ab5eu); return;
}

/* C33 0x0271ab5e: unidentified routine. ABI state preserved. */
void hss_0271ab5e(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0271ab5eu: goto L_0271ab5e;
    default: hss_fault(entry); return;
    }
L_0271ab5e: /* 0203 */
    hss_pushn(c, 3);
L_0271ab60: /* 8405 */
    c->sp -= 20;
L_0271ab62: /* a400 */
    r[0] = c->psr;
L_0271ab64: /* 5c00 */
    hss_store32(c->sp + 0x00000000u, r[0]);
L_0271ab66: /* 7400 */
    r[0] = r[0] | 0x00000f00u; hss_nz(c, r[0]);
L_0271ab6a: /* a000 */
    c->psr = r[0];
L_0271ab6c: /* 5c1a */
    hss_store32(c->sp + 0x00000004u, r[10]);
L_0271ab6e: /* 5c2b */
    hss_store32(c->sp + 0x00000008u, r[11]);
L_0271ab70: /* 5c3c */
    hss_store32(c->sp + 0x0000000cu, r[12]);
L_0271ab72: /* 5c4d */
    hss_store32(c->sp + 0x00000010u, r[13]);
L_0271ab74: /* 2e60 */
    r[0] = r[6];
L_0271ab76: /* 9c10 */
    r[0] = hss_rotate(r[0], 1, 1); hss_nz(c, r[0]);
L_0271ab78: /* 7010 */
    r[0] = r[0] & 0x00000001u; hss_nz(c, r[0]);
L_0271ab7a: /* 6c05 */
    r[5] = 0x00000000u;
L_0271ab7c: /* 8c16 */
    r[6] = r[6] << 1; hss_nz(c, r[6]);
L_0271ab7e: /* 8816 */
    r[6] = r[6] >> 1; hss_nz(c, r[6]);
L_0271ab80: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_0271ab82: /* 1950 */
    condition = hss_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0271ac22; }
    goto L_0271ab86;
L_0271ab84: /* 6c04 */
    r[4] = 0x00000000u;
L_0271ab86: /* 2e61 */
    r[1] = r[6];
L_0271ab88: /* 8c11 */
    r[1] = r[1] << 1; hss_nz(c, r[1]);
L_0271ab8a: /* 8881 */
    r[1] = r[1] >> 8; hss_nz(c, r[1]);
L_0271ab8c: /* 8881 */
    r[1] = r[1] >> 8; hss_nz(c, r[1]);
L_0271ab8e: /* 8881 */
    r[1] = r[1] >> 8; hss_nz(c, r[1]);
L_0271ab90: /* 6bf1 */
    hss_sub(c, r[1], 0x000000ffu);
L_0271ab94: /* 6c05 */
    r[5] = 0x7ff00000u;
L_0271ab9a: /* 0b44 */
    condition = hss_condition(c, 5);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0271ac22; }
    goto L_0271ab9e;
L_0271ab9c: /* 6c04 */
    r[4] = 0x00000000u;
L_0271ab9e: /* 73f6 */
    r[6] = r[6] & 0x007fffffu; hss_nz(c, r[6]);
L_0271aba4: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_0271aba6: /* 1b2d */
    condition = hss_condition(c, 13);
    r[5] = r[6]; /* delay slot */
    if (condition) { goto L_0271ac00; }
    goto L_0271abaa;
L_0271aba8: /* 2e65 */
    r[5] = r[6];
L_0271abaa: /* 2e5c */
    r[12] = r[5];
L_0271abac: /* 6c0a */
    r[10] = 0x00000000u;
L_0271abae: /* 8ecd */
    r[13] = hss_scan(c, r[12], 0);
L_0271abb0: /* 1204 */
    condition = hss_condition(c, 9);
    if (condition) { goto L_0271abb8; }
L_0271abb2: /* 608a */
    r[10] = hss_add(c, r[10], 0x00000008u);
L_0271abb4: /* 1ffd */
    r[12] = r[12] << 8; hss_nz(c, r[12]); /* delay slot */
    goto L_0271abae;
L_0271abb6: /* 8c8c */
    r[12] = r[12] << 8; hss_nz(c, r[12]);
L_0271abb8: /* 22ad */
    r[13] = hss_add(c, r[13], r[10]);
L_0271abba: /* 6c01 */
    r[1] = 0x00000380u;
L_0271abbe: /* 26d1 */
    r[1] = hss_sub(c, r[1], r[13]);
L_0271abc0: /* 68bd */
    hss_sub(c, r[13], 0x0000000bu);
L_0271abc2: /* 0b14 */
    condition = hss_condition(c, 5);
    r[1] = hss_add(c, r[1], 0x00000009u); /* delay slot */
    if (condition) { goto L_0271abea; }
    goto L_0271abc6;
L_0271abc4: /* 6091 */
    r[1] = hss_add(c, r[1], 0x00000009u);
L_0271abc6: /* 6cb2 */
    r[2] = 0x0000000bu;
L_0271abc8: /* 26d2 */
    r[2] = hss_sub(c, r[2], r[13]);
L_0271abca: /* 6ff3 */
    r[3] = 0xffffffffu;
L_0271abcc: /* 6882 */
    hss_sub(c, r[2], 0x00000008u);
L_0271abce: /* 0e06 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_0271abda; }
L_0271abd0: /* 8884 */
    r[4] = r[4] >> 8; hss_nz(c, r[4]);
L_0271abd2: /* 9885 */
    r[5] = hss_rotate(r[5], 8, 0); hss_nz(c, r[5]);
L_0271abd4: /* 8883 */
    r[3] = r[3] >> 8; hss_nz(c, r[3]);
L_0271abd6: /* 1ffb */
    r[2] = hss_sub(c, r[2], 0x00000008u); /* delay slot */
    goto L_0271abcc;
L_0271abd8: /* 6482 */
    r[2] = hss_sub(c, r[2], 0x00000008u);
L_0271abda: /* 8924 */
    r[4] = r[4] >> hss_shift_count(r[2]); hss_nz(c, r[4]);
L_0271abdc: /* 9925 */
    r[5] = hss_rotate(r[5], hss_shift_count(r[2]), 0); hss_nz(c, r[5]);
L_0271abde: /* 8923 */
    r[3] = r[3] >> hss_shift_count(r[2]); hss_nz(c, r[3]);
L_0271abe0: /* 3e3a */
    r[10] = ~r[3]; hss_nz(c, r[10]);
L_0271abe2: /* 325a */
    r[10] = r[10] & r[5]; hss_nz(c, r[10]);
L_0271abe4: /* 36a4 */
    r[4] = r[4] | r[10]; hss_nz(c, r[4]);
L_0271abe6: /* 1f18 */
    r[5] = r[5] & r[3]; hss_nz(c, r[5]); /* delay slot */
    goto L_0271ac16;
L_0271abe8: /* 3235 */
    r[5] = r[5] & r[3]; hss_nz(c, r[5]);
L_0271abea: /* 2ed2 */
    r[2] = r[13];
L_0271abec: /* 64b2 */
    r[2] = hss_sub(c, r[2], 0x0000000bu);
L_0271abee: /* 2e27 */
    r[7] = r[2];
L_0271abf0: /* 71f7 */
    r[7] = r[7] & 0x0000001fu; hss_nz(c, r[7]);
L_0271abf2: /* 6887 */
    hss_sub(c, r[7], 0x00000008u);
L_0271abf4: /* 0e04 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_0271abfc; }
L_0271abf6: /* 8c85 */
    r[5] = r[5] << 8; hss_nz(c, r[5]);
L_0271abf8: /* 1ffd */
    r[7] = hss_sub(c, r[7], 0x00000008u); /* delay slot */
    goto L_0271abf2;
L_0271abfa: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_0271abfc: /* 8d75 */
    r[5] = r[5] << hss_shift_count(r[7]); hss_nz(c, r[5]);
L_0271abfe: /* 1e0c */
    goto L_0271ac16;
L_0271ac00: /* 6001 */
    r[1] = hss_add(c, r[1], 0x00000380u);
L_0271ac04: /* 8834 */
    r[4] = r[4] >> 3; hss_nz(c, r[4]);
L_0271ac06: /* 9835 */
    r[5] = hss_rotate(r[5], 3, 0); hss_nz(c, r[5]);
L_0271ac08: /* 6ff3 */
    r[3] = 0xffffffffu;
L_0271ac0a: /* 8833 */
    r[3] = r[3] >> 3; hss_nz(c, r[3]);
L_0271ac0c: /* 3e3a */
    r[10] = ~r[3]; hss_nz(c, r[10]);
L_0271ac0e: /* 325a */
    r[10] = r[10] & r[5]; hss_nz(c, r[10]);
L_0271ac10: /* 36a4 */
    r[4] = r[4] | r[10]; hss_nz(c, r[4]);
L_0271ac12: /* 1f02 */
    r[5] = r[5] & r[3]; hss_nz(c, r[5]); /* delay slot */
    goto L_0271ac16;
L_0271ac14: /* 3235 */
    r[5] = r[5] & r[3]; hss_nz(c, r[5]);
L_0271ac16: /* 73f5 */
    r[5] = r[5] & 0x000fffffu; hss_nz(c, r[5]);
L_0271ac1c: /* 9881 */
    r[1] = hss_rotate(r[1], 8, 0); hss_nz(c, r[1]);
L_0271ac1e: /* 9841 */
    r[1] = hss_rotate(r[1], 4, 0); hss_nz(c, r[1]);
L_0271ac20: /* 3615 */
    r[5] = r[5] | r[1]; hss_nz(c, r[5]);
L_0271ac22: /* 9810 */
    r[0] = hss_rotate(r[0], 1, 0); hss_nz(c, r[0]);
L_0271ac24: /* 3605 */
    r[5] = r[5] | r[0]; hss_nz(c, r[5]);
L_0271ac26: /* 501a */
    r[10] = hss_load32(c->sp + 0x00000004u);
L_0271ac28: /* 502b */
    r[11] = hss_load32(c->sp + 0x00000008u);
L_0271ac2a: /* 503c */
    r[12] = hss_load32(c->sp + 0x0000000cu);
L_0271ac2c: /* 504d */
    r[13] = hss_load32(c->sp + 0x00000010u);
L_0271ac2e: /* 5000 */
    r[0] = hss_load32(c->sp + 0x00000000u);
L_0271ac30: /* a000 */
    c->psr = r[0];
L_0271ac32: /* 8005 */
    c->sp += 20;
L_0271ac34: /* 0243 */
    hss_popn(c, 3);
L_0271ac36: /* 0640 */
    c->sp += 4;
    return;
L_0271ac38: /* 1c24 */
    hss_push(c, 0x0271ac3au);
    hss_0271ac80(c, 0x0271ac80u);
L_0271ac3a: /* 1a03 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0271ac40; }
L_0271ac3c: /* 1f21 */
    r[4] = 0x00000000u; /* delay slot */
    hss_0271ac68(c, 0x0271ac7eu); return;
L_0271ac3e: /* 6c04 */
    r[4] = 0x00000000u;
L_0271ac40: /* 1f1f */
    r[4] = 0x00000001u; /* delay slot */
    hss_0271ac68(c, 0x0271ac7eu); return;
L_0271ac42: /* 6c14 */
    r[4] = 0x00000001u;
    hss_0271ac44(c, 0x0271ac44u); return;
}

/* C33 0x0271ac44: unidentified routine. ABI state preserved. */
void hss_0271ac44(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0271ac44u: goto L_0271ac44;
    default: hss_fault(entry); return;
    }
L_0271ac44: /* 1c1e */
    hss_push(c, 0x0271ac46u);
    hss_0271ac80(c, 0x0271ac80u);
L_0271ac46: /* 1803 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0271ac4c; }
L_0271ac48: /* 1f1b */
    r[4] = 0x00000001u; /* delay slot */
    hss_0271ac68(c, 0x0271ac7eu); return;
L_0271ac4a: /* 6c14 */
    r[4] = 0x00000001u;
L_0271ac4c: /* 1f19 */
    r[4] = 0x00000000u; /* delay slot */
    hss_0271ac68(c, 0x0271ac7eu); return;
L_0271ac4e: /* 6c04 */
    r[4] = 0x00000000u;
    hss_0271ac50(c, 0x0271ac50u); return;
}

/* C33 0x0271ac50: unidentified routine. ABI state preserved. */
void hss_0271ac50(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0271ac50u: goto L_0271ac50;
    default: hss_fault(entry); return;
    }
L_0271ac50: /* 1c18 */
    hss_push(c, 0x0271ac52u);
    hss_0271ac80(c, 0x0271ac80u);
L_0271ac52: /* 0e03 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_0271ac58; }
L_0271ac54: /* 1f15 */
    r[4] = 0x00000001u; /* delay slot */
    hss_0271ac68(c, 0x0271ac7eu); return;
L_0271ac56: /* 6c14 */
    r[4] = 0x00000001u;
L_0271ac58: /* 1f13 */
    r[4] = 0x00000000u; /* delay slot */
    hss_0271ac68(c, 0x0271ac7eu); return;
L_0271ac5a: /* 6c04 */
    r[4] = 0x00000000u;
    hss_0271ac5c(c, 0x0271ac5cu); return;
}

/* C33 0x0271ac5c: unidentified routine. ABI state preserved. */
void hss_0271ac5c(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0271ac5cu: goto L_0271ac5c;
    default: hss_fault(entry); return;
    }
L_0271ac5c: /* 1c12 */
    hss_push(c, 0x0271ac5eu);
    hss_0271ac80(c, 0x0271ac80u);
L_0271ac5e: /* 0c03 */
    condition = hss_condition(c, 6);
    if (condition) { goto L_0271ac64; }
L_0271ac60: /* 1f0f */
    r[4] = 0x00000000u; /* delay slot */
    hss_0271ac68(c, 0x0271ac7eu); return;
L_0271ac62: /* 6c04 */
    r[4] = 0x00000000u;
L_0271ac64: /* 1f0d */
    r[4] = 0xffffffffu; /* delay slot */
    hss_0271ac68(c, 0x0271ac7eu); return;
L_0271ac66: /* 6ff4 */
    r[4] = 0xffffffffu;
    hss_0271ac68(c, 0x0271ac68u); return;
}

/* C33 0x0271ac68: unidentified routine. ABI state preserved. */
void hss_0271ac68(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0271ac68u: goto L_0271ac68;
    case 0x0271ac7eu: goto L_0271ac7e;
    default: hss_fault(entry); return;
    }
L_0271ac68: /* 1c0c */
    hss_push(c, 0x0271ac6au);
    hss_0271ac80(c, 0x0271ac80u);
L_0271ac6a: /* 0a03 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_0271ac70; }
L_0271ac6c: /* 1f09 */
    r[4] = 0xffffffffu; /* delay slot */
    goto L_0271ac7e;
L_0271ac6e: /* 6ff4 */
    r[4] = 0xffffffffu;
L_0271ac70: /* 1f07 */
    r[4] = 0x00000000u; /* delay slot */
    goto L_0271ac7e;
L_0271ac72: /* 6c04 */
    r[4] = 0x00000000u;
L_0271ac74: /* 1c06 */
    hss_push(c, 0x0271ac76u);
    hss_0271ac80(c, 0x0271ac80u);
L_0271ac76: /* 0803 */
    condition = hss_condition(c, 4);
    if (condition) { goto L_0271ac7c; }
L_0271ac78: /* 1f03 */
    r[4] = 0x00000000u; /* delay slot */
    goto L_0271ac7e;
L_0271ac7a: /* 6c04 */
    r[4] = 0x00000000u;
L_0271ac7c: /* 6c14 */
    r[4] = 0x00000001u;
L_0271ac7e: /* 0640 */
    c->sp += 4;
    return;
    hss_0271ac80(c, 0x0271ac80u); return;
}

/* C33 0x0271ac80: unidentified routine. ABI state preserved. */
void hss_0271ac80(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0271ac80u: goto L_0271ac80;
    default: hss_fault(entry); return;
    }
L_0271ac80: /* 0201 */
    hss_pushn(c, 1);
L_0271ac82: /* 2e70 */
    r[0] = r[7];
L_0271ac84: /* 9c10 */
    r[0] = hss_rotate(r[0], 1, 1); hss_nz(c, r[0]);
L_0271ac86: /* 7010 */
    r[0] = r[0] & 0x00000001u; hss_nz(c, r[0]);
L_0271ac88: /* 2e91 */
    r[1] = r[9];
L_0271ac8a: /* 9c11 */
    r[1] = hss_rotate(r[1], 1, 1); hss_nz(c, r[1]);
L_0271ac8c: /* 7011 */
    r[1] = r[1] & 0x00000001u; hss_nz(c, r[1]);
L_0271ac8e: /* 2a01 */
    hss_sub(c, r[1], r[0]);
L_0271ac90: /* 1a19 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0271acc2; }
L_0271ac92: /* 6c00 */
    r[0] = 0x80000000u;
L_0271ac98: /* 2606 */
    r[6] = hss_sub(c, r[6], r[0]);
L_0271ac9a: /* 2608 */
    r[8] = hss_sub(c, r[8], r[0]);
L_0271ac9c: /* 6807 */
    hss_sub(c, r[7], 0x00000000u);
L_0271ac9e: /* 0c0a */
    condition = hss_condition(c, 6);
    if (condition) { goto L_0271acb2; }
L_0271aca0: /* 6ff0 */
    r[0] = 0x7fffffffu;
L_0271aca6: /* 3207 */
    r[7] = r[7] & r[0]; hss_nz(c, r[7]);
L_0271aca8: /* 3209 */
    r[9] = r[9] & r[0]; hss_nz(c, r[9]);
L_0271acaa: /* 2a97 */
    hss_sub(c, r[7], r[9]);
L_0271acac: /* 1a0b */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0271acc2; }
L_0271acae: /* 2a86 */
    hss_sub(c, r[6], r[8]);
L_0271acb0: /* 1e09 */
    goto L_0271acc2;
L_0271acb2: /* 6ff0 */
    r[0] = 0x7fffffffu;
L_0271acb8: /* 3207 */
    r[7] = r[7] & r[0]; hss_nz(c, r[7]);
L_0271acba: /* 3209 */
    r[9] = r[9] & r[0]; hss_nz(c, r[9]);
L_0271acbc: /* 2a79 */
    hss_sub(c, r[9], r[7]);
L_0271acbe: /* 1a02 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0271acc2; }
L_0271acc0: /* 2a68 */
    hss_sub(c, r[8], r[6]);
L_0271acc2: /* 0241 */
    hss_popn(c, 1);
L_0271acc4: /* 0640 */
    c->sp += 4;
    return;
    hss_0271acc6(c, 0x0271acc6u); return;
}

/* C33 0x0271acc6: unidentified routine. ABI state preserved. */
void hss_0271acc6(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0271acc6u: goto L_0271acc6;
    default: hss_fault(entry); return;
    }
L_0271acc6: /* 1c24 */
    hss_push(c, 0x0271acc8u);
    hss_0271ad0e(c, 0x0271ad0eu);
L_0271acc8: /* 1a03 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0271acce; }
L_0271acca: /* 1f21 */
    r[4] = 0x00000000u; /* delay slot */
    hss_0271ad02(c, 0x0271ad0cu); return;
L_0271accc: /* 6c04 */
    r[4] = 0x00000000u;
L_0271acce: /* 1f1f */
    r[4] = 0x00000001u; /* delay slot */
    hss_0271ad02(c, 0x0271ad0cu); return;
L_0271acd0: /* 6c14 */
    r[4] = 0x00000001u;
    hss_0271acd2(c, 0x0271acd2u); return;
}

/* C33 0x0271acd2: unidentified routine. ABI state preserved. */
void hss_0271acd2(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0271acd2u: goto L_0271acd2;
    default: hss_fault(entry); return;
    }
L_0271acd2: /* 1c1e */
    hss_push(c, 0x0271acd4u);
    hss_0271ad0e(c, 0x0271ad0eu);
L_0271acd4: /* 1803 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0271acda; }
L_0271acd6: /* 1f1b */
    r[4] = 0x00000001u; /* delay slot */
    hss_0271ad02(c, 0x0271ad0cu); return;
L_0271acd8: /* 6c14 */
    r[4] = 0x00000001u;
L_0271acda: /* 1f19 */
    r[4] = 0x00000000u; /* delay slot */
    hss_0271ad02(c, 0x0271ad0cu); return;
L_0271acdc: /* 6c04 */
    r[4] = 0x00000000u;
    hss_0271acde(c, 0x0271acdeu); return;
}

/* C33 0x0271acde: unidentified routine. ABI state preserved. */
void hss_0271acde(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0271acdeu: goto L_0271acde;
    default: hss_fault(entry); return;
    }
L_0271acde: /* 1c18 */
    hss_push(c, 0x0271ace0u);
    hss_0271ad0e(c, 0x0271ad0eu);
L_0271ace0: /* 0e03 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_0271ace6; }
L_0271ace2: /* 1f15 */
    r[4] = 0x00000001u; /* delay slot */
    hss_0271ad02(c, 0x0271ad0cu); return;
L_0271ace4: /* 6c14 */
    r[4] = 0x00000001u;
L_0271ace6: /* 1f13 */
    r[4] = 0x00000000u; /* delay slot */
    hss_0271ad02(c, 0x0271ad0cu); return;
L_0271ace8: /* 6c04 */
    r[4] = 0x00000000u;
    hss_0271acea(c, 0x0271aceau); return;
}

/* C33 0x0271acea: unidentified routine. ABI state preserved. */
void hss_0271acea(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0271aceau: goto L_0271acea;
    default: hss_fault(entry); return;
    }
L_0271acea: /* 1c12 */
    hss_push(c, 0x0271acecu);
    hss_0271ad0e(c, 0x0271ad0eu);
L_0271acec: /* 0c03 */
    condition = hss_condition(c, 6);
    if (condition) { goto L_0271acf2; }
L_0271acee: /* 1f0f */
    r[4] = 0x00000000u; /* delay slot */
    hss_0271ad02(c, 0x0271ad0cu); return;
L_0271acf0: /* 6c04 */
    r[4] = 0x00000000u;
L_0271acf2: /* 1f0d */
    r[4] = 0xffffffffu; /* delay slot */
    hss_0271ad02(c, 0x0271ad0cu); return;
L_0271acf4: /* 6ff4 */
    r[4] = 0xffffffffu;
    hss_0271acf6(c, 0x0271acf6u); return;
}

/* C33 0x0271acf6: unidentified routine. ABI state preserved. */
void hss_0271acf6(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0271acf6u: goto L_0271acf6;
    default: hss_fault(entry); return;
    }
L_0271acf6: /* 1c0c */
    hss_push(c, 0x0271acf8u);
    hss_0271ad0e(c, 0x0271ad0eu);
L_0271acf8: /* 0a03 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_0271acfe; }
L_0271acfa: /* 1f09 */
    r[4] = 0xffffffffu; /* delay slot */
    hss_0271ad02(c, 0x0271ad0cu); return;
L_0271acfc: /* 6ff4 */
    r[4] = 0xffffffffu;
L_0271acfe: /* 1f07 */
    r[4] = 0x00000000u; /* delay slot */
    hss_0271ad02(c, 0x0271ad0cu); return;
L_0271ad00: /* 6c04 */
    r[4] = 0x00000000u;
    hss_0271ad02(c, 0x0271ad02u); return;
}

/* C33 0x0271ad02: unidentified routine. ABI state preserved. */
void hss_0271ad02(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0271ad02u: goto L_0271ad02;
    case 0x0271ad0cu: goto L_0271ad0c;
    default: hss_fault(entry); return;
    }
L_0271ad02: /* 1c06 */
    hss_push(c, 0x0271ad04u);
    hss_0271ad0e(c, 0x0271ad0eu);
L_0271ad04: /* 0803 */
    condition = hss_condition(c, 4);
    if (condition) { goto L_0271ad0a; }
L_0271ad06: /* 1f03 */
    r[4] = 0x00000000u; /* delay slot */
    goto L_0271ad0c;
L_0271ad08: /* 6c04 */
    r[4] = 0x00000000u;
L_0271ad0a: /* 6c14 */
    r[4] = 0x00000001u;
L_0271ad0c: /* 0640 */
    c->sp += 4;
    return;
    hss_0271ad0e(c, 0x0271ad0eu); return;
}

/* C33 0x0271ad0e: unidentified routine. ABI state preserved. */
void hss_0271ad0e(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0271ad0eu: goto L_0271ad0e;
    default: hss_fault(entry); return;
    }
L_0271ad0e: /* 0202 */
    hss_pushn(c, 2);
L_0271ad10: /* 2e60 */
    r[0] = r[6];
L_0271ad12: /* 9c10 */
    r[0] = hss_rotate(r[0], 1, 1); hss_nz(c, r[0]);
L_0271ad14: /* 7010 */
    r[0] = r[0] & 0x00000001u; hss_nz(c, r[0]);
L_0271ad16: /* 2e71 */
    r[1] = r[7];
L_0271ad18: /* 9c11 */
    r[1] = hss_rotate(r[1], 1, 1); hss_nz(c, r[1]);
L_0271ad1a: /* 7011 */
    r[1] = r[1] & 0x00000001u; hss_nz(c, r[1]);
L_0271ad1c: /* 2a01 */
    hss_sub(c, r[1], r[0]);
L_0271ad1e: /* 1a1f */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0271ad5c; }
L_0271ad20: /* 2e61 */
    r[1] = r[6];
L_0271ad22: /* 8c11 */
    r[1] = r[1] << 1; hss_nz(c, r[1]);
L_0271ad24: /* 8881 */
    r[1] = r[1] >> 8; hss_nz(c, r[1]);
L_0271ad26: /* 8881 */
    r[1] = r[1] >> 8; hss_nz(c, r[1]);
L_0271ad28: /* 8881 */
    r[1] = r[1] >> 8; hss_nz(c, r[1]);
L_0271ad2a: /* 2e72 */
    r[2] = r[7];
L_0271ad2c: /* 8c12 */
    r[2] = r[2] << 1; hss_nz(c, r[2]);
L_0271ad2e: /* 8882 */
    r[2] = r[2] >> 8; hss_nz(c, r[2]);
L_0271ad30: /* 8882 */
    r[2] = r[2] >> 8; hss_nz(c, r[2]);
L_0271ad32: /* 8882 */
    r[2] = r[2] >> 8; hss_nz(c, r[2]);
L_0271ad34: /* 6810 */
    hss_sub(c, r[0], 0x00000001u);
L_0271ad36: /* 1804 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0271ad3e; }
L_0271ad38: /* 2a21 */
    hss_sub(c, r[1], r[2]);
L_0271ad3a: /* 1a11 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0271ad5c; }
L_0271ad3c: /* 1e03 */
    goto L_0271ad42;
L_0271ad3e: /* 2a12 */
    hss_sub(c, r[2], r[1]);
L_0271ad40: /* 1a0e */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0271ad5c; }
L_0271ad42: /* 6bf1 */
    hss_sub(c, r[1], 0x000000ffu);
L_0271ad46: /* 180b */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0271ad5c; }
L_0271ad48: /* 6ff1 */
    r[1] = 0x007fffffu;
L_0271ad4e: /* 3216 */
    r[6] = r[6] & r[1]; hss_nz(c, r[6]);
L_0271ad50: /* 3217 */
    r[7] = r[7] & r[1]; hss_nz(c, r[7]);
L_0271ad52: /* 6810 */
    hss_sub(c, r[0], 0x00000001u);
L_0271ad54: /* 1803 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0271ad5a; }
L_0271ad56: /* 2a76 */
    hss_sub(c, r[6], r[7]);
L_0271ad58: /* 1e02 */
    goto L_0271ad5c;
L_0271ad5a: /* 2a67 */
    hss_sub(c, r[7], r[6]);
L_0271ad5c: /* 0242 */
    hss_popn(c, 2);
L_0271ad5e: /* 0640 */
    c->sp += 4;
    return;
    hss_0271ad60(c, 0x0271ad60u); return;
}

/* C33 0x0271ad60: unidentified routine. ABI state preserved. */
void hss_0271ad60(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0271ad60u: goto L_0271ad60;
    default: hss_fault(entry); return;
    }
L_0271ad60: /* 0203 */
    hss_pushn(c, 3);
L_0271ad62: /* 2e70 */
    r[0] = r[7];
L_0271ad64: /* 9c10 */
    r[0] = hss_rotate(r[0], 1, 1); hss_nz(c, r[0]);
L_0271ad66: /* 7010 */
    r[0] = r[0] & 0x00000001u; hss_nz(c, r[0]);
L_0271ad68: /* 2e71 */
    r[1] = r[7];
L_0271ad6a: /* 8c11 */
    r[1] = r[1] << 1; hss_nz(c, r[1]);
L_0271ad6c: /* 8881 */
    r[1] = r[1] >> 8; hss_nz(c, r[1]);
L_0271ad6e: /* 8881 */
    r[1] = r[1] >> 8; hss_nz(c, r[1]);
L_0271ad70: /* 8851 */
    r[1] = r[1] >> 5; hss_nz(c, r[1]);
L_0271ad72: /* 6bf1 */
    hss_sub(c, r[1], 0x000003ffu);
L_0271ad76: /* 0d31 */
    condition = hss_condition(c, 6);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0271add8; }
    goto L_0271ad7a;
L_0271ad78: /* 6c04 */
    r[4] = 0x00000000u;
L_0271ad7a: /* 69f1 */
    hss_sub(c, r[1], 0x0000041fu);
L_0271ad7e: /* 6c14 */
    r[4] = 0x00000001u;
L_0271ad80: /* 0b29 */
    condition = hss_condition(c, 5);
    r[4] = hss_rotate(r[4], 1, 0); hss_nz(c, r[4]); /* delay slot */
    if (condition) { goto L_0271add2; }
    goto L_0271ad84;
L_0271ad82: /* 9814 */
    r[4] = hss_rotate(r[4], 1, 0); hss_nz(c, r[4]);
L_0271ad84: /* 3274 */
    r[4] = r[7] & 0x000fffffu; hss_nz(c, r[4]);
L_0271ad8a: /* 7404 */
    r[4] = r[4] | 0x00100000u; hss_nz(c, r[4]);
L_0271ad90: /* 6d33 */
    r[3] = 0x00000413u;
L_0271ad94: /* 2a31 */
    hss_sub(c, r[1], r[3]);
L_0271ad96: /* 0809 */
    condition = hss_condition(c, 4);
    if (condition) { goto L_0271ada8; }
L_0271ad98: /* 2613 */
    r[3] = hss_sub(c, r[3], r[1]);
L_0271ad9a: /* 6883 */
    hss_sub(c, r[3], 0x00000008u);
L_0271ad9c: /* 0e04 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_0271ada4; }
L_0271ad9e: /* 8884 */
    r[4] = r[4] >> 8; hss_nz(c, r[4]);
L_0271ada0: /* 1ffd */
    r[3] = hss_sub(c, r[3], 0x00000008u); /* delay slot */
    goto L_0271ad9a;
L_0271ada2: /* 6483 */
    r[3] = hss_sub(c, r[3], 0x00000008u);
L_0271ada4: /* 1f12 */
    r[4] = r[4] >> hss_shift_count(r[3]); hss_nz(c, r[4]); /* delay slot */
    goto L_0271adc8;
L_0271ada6: /* 8934 */
    r[4] = r[4] >> hss_shift_count(r[3]); hss_nz(c, r[4]);
L_0271ada8: /* 2631 */
    r[1] = hss_sub(c, r[1], r[3]);
L_0271adaa: /* 6ff2 */
    r[2] = 0xffffffffu;
L_0271adac: /* 6881 */
    hss_sub(c, r[1], 0x00000008u);
L_0271adae: /* 0e06 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_0271adba; }
L_0271adb0: /* 8c84 */
    r[4] = r[4] << 8; hss_nz(c, r[4]);
L_0271adb2: /* 9c86 */
    r[6] = hss_rotate(r[6], 8, 1); hss_nz(c, r[6]);
L_0271adb4: /* 8c82 */
    r[2] = r[2] << 8; hss_nz(c, r[2]);
L_0271adb6: /* 1ffb */
    r[1] = hss_sub(c, r[1], 0x00000008u); /* delay slot */
    goto L_0271adac;
L_0271adb8: /* 6481 */
    r[1] = hss_sub(c, r[1], 0x00000008u);
L_0271adba: /* 8d14 */
    r[4] = r[4] << hss_shift_count(r[1]); hss_nz(c, r[4]);
L_0271adbc: /* 9d16 */
    r[6] = hss_rotate(r[6], hss_shift_count(r[1]), 1); hss_nz(c, r[6]);
L_0271adbe: /* 8d12 */
    r[2] = r[2] << hss_shift_count(r[1]); hss_nz(c, r[2]);
L_0271adc0: /* 3e21 */
    r[1] = ~r[2]; hss_nz(c, r[1]);
L_0271adc2: /* 3261 */
    r[1] = r[1] & r[6]; hss_nz(c, r[1]);
L_0271adc4: /* 3614 */
    r[4] = r[4] | r[1]; hss_nz(c, r[4]);
L_0271adc6: /* 3226 */
    r[6] = r[6] & r[2]; hss_nz(c, r[6]);
L_0271adc8: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_0271adca: /* 1807 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0271add8; }
L_0271adcc: /* 3e44 */
    r[4] = ~r[4]; hss_nz(c, r[4]);
L_0271adce: /* 1f05 */
    r[4] = hss_add(c, r[4], 0x00000001u); /* delay slot */
    goto L_0271add8;
L_0271add0: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0271add2: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_0271add4: /* 1a02 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0271add8; }
L_0271add6: /* 3e44 */
    r[4] = ~r[4]; hss_nz(c, r[4]);
L_0271add8: /* 0243 */
    hss_popn(c, 3);
L_0271adda: /* 0640 */
    c->sp += 4;
    return;
    hss_0271addc(c, 0x0271addcu); return;
}

/* C33 0x0271addc: unidentified routine. ABI state preserved. */
void hss_0271addc(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0271addcu: goto L_0271addc;
    default: hss_fault(entry); return;
    }
L_0271addc: /* 0203 */
    hss_pushn(c, 3);
L_0271adde: /* 2e60 */
    r[0] = r[6];
L_0271ade0: /* 9c10 */
    r[0] = hss_rotate(r[0], 1, 1); hss_nz(c, r[0]);
L_0271ade2: /* 7010 */
    r[0] = r[0] & 0x00000001u; hss_nz(c, r[0]);
L_0271ade4: /* 2e61 */
    r[1] = r[6];
L_0271ade6: /* 8c11 */
    r[1] = r[1] << 1; hss_nz(c, r[1]);
L_0271ade8: /* 8881 */
    r[1] = r[1] >> 8; hss_nz(c, r[1]);
L_0271adea: /* 8881 */
    r[1] = r[1] >> 8; hss_nz(c, r[1]);
L_0271adec: /* 8881 */
    r[1] = r[1] >> 8; hss_nz(c, r[1]);
L_0271adee: /* 6bf1 */
    hss_sub(c, r[1], 0x0000007fu);
L_0271adf2: /* 0d23 */
    condition = hss_condition(c, 6);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0271ae38; }
    goto L_0271adf6;
L_0271adf4: /* 6c04 */
    r[4] = 0x00000000u;
L_0271adf6: /* 69f1 */
    hss_sub(c, r[1], 0x0000009fu);
L_0271adfa: /* 6c14 */
    r[4] = 0x00000001u;
L_0271adfc: /* 0b1b */
    condition = hss_condition(c, 5);
    r[4] = hss_rotate(r[4], 1, 0); hss_nz(c, r[4]); /* delay slot */
    if (condition) { goto L_0271ae32; }
    goto L_0271ae00;
L_0271adfe: /* 9814 */
    r[4] = hss_rotate(r[4], 1, 0); hss_nz(c, r[4]);
L_0271ae00: /* 3264 */
    r[4] = r[6] & 0x007fffffu; hss_nz(c, r[4]);
L_0271ae06: /* 7404 */
    r[4] = r[4] | 0x00800000u; hss_nz(c, r[4]);
L_0271ae0c: /* 6d63 */
    r[3] = 0x00000096u;
L_0271ae10: /* 2a31 */
    hss_sub(c, r[1], r[3]);
L_0271ae12: /* 0809 */
    condition = hss_condition(c, 4);
    if (condition) { goto L_0271ae24; }
L_0271ae14: /* 2613 */
    r[3] = hss_sub(c, r[3], r[1]);
L_0271ae16: /* 6883 */
    hss_sub(c, r[3], 0x00000008u);
L_0271ae18: /* 0e04 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_0271ae20; }
L_0271ae1a: /* 6483 */
    r[3] = hss_sub(c, r[3], 0x00000008u);
L_0271ae1c: /* 1ffd */
    r[4] = r[4] >> 8; hss_nz(c, r[4]); /* delay slot */
    goto L_0271ae16;
L_0271ae1e: /* 8884 */
    r[4] = r[4] >> 8; hss_nz(c, r[4]);
L_0271ae20: /* 1f04 */
    r[4] = r[4] >> hss_shift_count(r[3]); hss_nz(c, r[4]); /* delay slot */
    goto L_0271ae28;
L_0271ae22: /* 8934 */
    r[4] = r[4] >> hss_shift_count(r[3]); hss_nz(c, r[4]);
L_0271ae24: /* 2631 */
    r[1] = hss_sub(c, r[1], r[3]);
L_0271ae26: /* 8d14 */
    r[4] = r[4] << hss_shift_count(r[1]); hss_nz(c, r[4]);
L_0271ae28: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_0271ae2a: /* 1807 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0271ae38; }
L_0271ae2c: /* 3e44 */
    r[4] = ~r[4]; hss_nz(c, r[4]);
L_0271ae2e: /* 1f05 */
    r[4] = hss_add(c, r[4], 0x00000001u); /* delay slot */
    goto L_0271ae38;
L_0271ae30: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0271ae32: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_0271ae34: /* 1a02 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0271ae38; }
L_0271ae36: /* 3e44 */
    r[4] = ~r[4]; hss_nz(c, r[4]);
L_0271ae38: /* 0243 */
    hss_popn(c, 3);
L_0271ae3a: /* 0640 */
    c->sp += 4;
    return;
    hss_0271ae3c(c, 0x0271ae3cu); return;
}

/* C33 0x0271ae3c: unidentified routine. ABI state preserved. */
void hss_0271ae3c(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0271ae3cu: goto L_0271ae3c;
    default: hss_fault(entry); return;
    }
L_0271ae3c: /* 0203 */
    hss_pushn(c, 3);
L_0271ae3e: /* 8405 */
    c->sp -= 20;
L_0271ae40: /* a400 */
    r[0] = c->psr;
L_0271ae42: /* 5c00 */
    hss_store32(c->sp + 0x00000000u, r[0]);
L_0271ae44: /* 7400 */
    r[0] = r[0] | 0x00000f00u; hss_nz(c, r[0]);
L_0271ae48: /* a000 */
    c->psr = r[0];
L_0271ae4a: /* 5c1a */
    hss_store32(c->sp + 0x00000004u, r[10]);
L_0271ae4c: /* 5c2b */
    hss_store32(c->sp + 0x00000008u, r[11]);
L_0271ae4e: /* 5c3c */
    hss_store32(c->sp + 0x0000000cu, r[12]);
L_0271ae50: /* 5c4d */
    hss_store32(c->sp + 0x00000010u, r[13]);
L_0271ae52: /* 6c05 */
    r[5] = 0x00000000u;
L_0271ae54: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_0271ae56: /* 1928 */
    condition = hss_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0271aea6; }
    goto L_0271ae5a;
L_0271ae58: /* 6c04 */
    r[4] = 0x00000000u;
L_0271ae5a: /* 6c00 */
    r[0] = 0x00000000u;
L_0271ae5c: /* 2e65 */
    r[5] = r[6];
L_0271ae5e: /* 2e5c */
    r[12] = r[5];
L_0271ae60: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_0271ae62: /* 0b06 */
    condition = hss_condition(c, 5);
    r[10] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0271ae6e; }
    goto L_0271ae66;
L_0271ae64: /* 6c0a */
    r[10] = 0x00000000u;
L_0271ae66: /* 3e55 */
    r[5] = ~r[5]; hss_nz(c, r[5]);
L_0271ae68: /* 6015 */
    r[5] = hss_add(c, r[5], 0x00000001u);
L_0271ae6a: /* 6c10 */
    r[0] = 0x00000001u;
L_0271ae6c: /* 2e5c */
    r[12] = r[5];
L_0271ae6e: /* 8ecd */
    r[13] = hss_scan(c, r[12], 0);
L_0271ae70: /* 1204 */
    condition = hss_condition(c, 9);
    if (condition) { goto L_0271ae78; }
L_0271ae72: /* 608a */
    r[10] = hss_add(c, r[10], 0x00000008u);
L_0271ae74: /* 1ffd */
    r[12] = r[12] << 8; hss_nz(c, r[12]); /* delay slot */
    goto L_0271ae6e;
L_0271ae76: /* 8c8c */
    r[12] = r[12] << 8; hss_nz(c, r[12]);
L_0271ae78: /* 22ad */
    r[13] = hss_add(c, r[13], r[10]);
L_0271ae7a: /* 6df1 */
    r[1] = 0x0000001fu;
L_0271ae7c: /* 26d1 */
    r[1] = hss_sub(c, r[1], r[13]);
L_0271ae7e: /* 601d */
    r[13] = hss_add(c, r[13], 0x00000001u);
L_0271ae80: /* 688d */
    hss_sub(c, r[13], 0x00000008u);
L_0271ae82: /* 0e04 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_0271ae8a; }
L_0271ae84: /* 648d */
    r[13] = hss_sub(c, r[13], 0x00000008u);
L_0271ae86: /* 1ffd */
    r[5] = r[5] << 8; hss_nz(c, r[5]); /* delay slot */
    goto L_0271ae80;
L_0271ae88: /* 8c85 */
    r[5] = r[5] << 8; hss_nz(c, r[5]);
L_0271ae8a: /* 8dd5 */
    r[5] = r[5] << hss_shift_count(r[13]); hss_nz(c, r[5]);
L_0271ae8c: /* 2e54 */
    r[4] = r[5];
L_0271ae8e: /* 8885 */
    r[5] = r[5] >> 8; hss_nz(c, r[5]);
L_0271ae90: /* 8845 */
    r[5] = r[5] >> 4; hss_nz(c, r[5]);
L_0271ae92: /* 8c84 */
    r[4] = r[4] << 8; hss_nz(c, r[4]);
L_0271ae94: /* 8c84 */
    r[4] = r[4] << 8; hss_nz(c, r[4]);
L_0271ae96: /* 8c44 */
    r[4] = r[4] << 4; hss_nz(c, r[4]);
L_0271ae98: /* 63f1 */
    r[1] = hss_add(c, r[1], 0x000003ffu);
L_0271ae9c: /* 9881 */
    r[1] = hss_rotate(r[1], 8, 0); hss_nz(c, r[1]);
L_0271ae9e: /* 9841 */
    r[1] = hss_rotate(r[1], 4, 0); hss_nz(c, r[1]);
L_0271aea0: /* 3615 */
    r[5] = r[5] | r[1]; hss_nz(c, r[5]);
L_0271aea2: /* 9810 */
    r[0] = hss_rotate(r[0], 1, 0); hss_nz(c, r[0]);
L_0271aea4: /* 3605 */
    r[5] = r[5] | r[0]; hss_nz(c, r[5]);
L_0271aea6: /* 501a */
    r[10] = hss_load32(c->sp + 0x00000004u);
L_0271aea8: /* 502b */
    r[11] = hss_load32(c->sp + 0x00000008u);
L_0271aeaa: /* 503c */
    r[12] = hss_load32(c->sp + 0x0000000cu);
L_0271aeac: /* 504d */
    r[13] = hss_load32(c->sp + 0x00000010u);
L_0271aeae: /* 5000 */
    r[0] = hss_load32(c->sp + 0x00000000u);
L_0271aeb0: /* a000 */
    c->psr = r[0];
L_0271aeb2: /* 8005 */
    c->sp += 20;
L_0271aeb4: /* 0243 */
    hss_popn(c, 3);
L_0271aeb6: /* 0640 */
    c->sp += 4;
    return;
    hss_0271aeb8(c, 0x0271aeb8u); return;
}

/* C33 0x0271aeb8: unidentified routine. ABI state preserved. */
void hss_0271aeb8(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0271aeb8u: goto L_0271aeb8;
    default: hss_fault(entry); return;
    }
L_0271aeb8: /* 0203 */
    hss_pushn(c, 3);
L_0271aeba: /* 8405 */
    c->sp -= 20;
L_0271aebc: /* a400 */
    r[0] = c->psr;
L_0271aebe: /* 5c00 */
    hss_store32(c->sp + 0x00000000u, r[0]);
L_0271aec0: /* 7400 */
    r[0] = r[0] | 0x00000f00u; hss_nz(c, r[0]);
L_0271aec4: /* a000 */
    c->psr = r[0];
L_0271aec6: /* 5c1a */
    hss_store32(c->sp + 0x00000004u, r[10]);
L_0271aec8: /* 5c2b */
    hss_store32(c->sp + 0x00000008u, r[11]);
L_0271aeca: /* 5c3c */
    hss_store32(c->sp + 0x0000000cu, r[12]);
L_0271aecc: /* 5c4d */
    hss_store32(c->sp + 0x00000010u, r[13]);
L_0271aece: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_0271aed0: /* 1924 */
    condition = hss_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0271af18; }
    goto L_0271aed4;
L_0271aed2: /* 6c04 */
    r[4] = 0x00000000u;
L_0271aed4: /* 6c00 */
    r[0] = 0x00000000u;
L_0271aed6: /* 2e64 */
    r[4] = r[6];
L_0271aed8: /* 2e6c */
    r[12] = r[6];
L_0271aeda: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0271aedc: /* 0b06 */
    condition = hss_condition(c, 5);
    r[10] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0271aee8; }
    goto L_0271aee0;
L_0271aede: /* 6c0a */
    r[10] = 0x00000000u;
L_0271aee0: /* 3e44 */
    r[4] = ~r[4]; hss_nz(c, r[4]);
L_0271aee2: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0271aee4: /* 6c10 */
    r[0] = 0x00000001u;
L_0271aee6: /* 2e4c */
    r[12] = r[4];
L_0271aee8: /* 8ecd */
    r[13] = hss_scan(c, r[12], 0);
L_0271aeea: /* 1204 */
    condition = hss_condition(c, 9);
    if (condition) { goto L_0271aef2; }
L_0271aeec: /* 608a */
    r[10] = hss_add(c, r[10], 0x00000008u);
L_0271aeee: /* 1ffd */
    r[12] = r[12] << 8; hss_nz(c, r[12]); /* delay slot */
    goto L_0271aee8;
L_0271aef0: /* 8c8c */
    r[12] = r[12] << 8; hss_nz(c, r[12]);
L_0271aef2: /* 22ad */
    r[13] = hss_add(c, r[13], r[10]);
L_0271aef4: /* 6df1 */
    r[1] = 0x0000001fu;
L_0271aef6: /* 26d1 */
    r[1] = hss_sub(c, r[1], r[13]);
L_0271aef8: /* 601d */
    r[13] = hss_add(c, r[13], 0x00000001u);
L_0271aefa: /* 688d */
    hss_sub(c, r[13], 0x00000008u);
L_0271aefc: /* 0e04 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_0271af04; }
L_0271aefe: /* 648d */
    r[13] = hss_sub(c, r[13], 0x00000008u);
L_0271af00: /* 1ffd */
    r[4] = r[4] << 8; hss_nz(c, r[4]); /* delay slot */
    goto L_0271aefa;
L_0271af02: /* 8c84 */
    r[4] = r[4] << 8; hss_nz(c, r[4]);
L_0271af04: /* 8dd4 */
    r[4] = r[4] << hss_shift_count(r[13]); hss_nz(c, r[4]);
L_0271af06: /* 8884 */
    r[4] = r[4] >> 8; hss_nz(c, r[4]);
L_0271af08: /* 8814 */
    r[4] = r[4] >> 1; hss_nz(c, r[4]);
L_0271af0a: /* 63f1 */
    r[1] = hss_add(c, r[1], 0x0000007fu);
L_0271af0e: /* 9881 */
    r[1] = hss_rotate(r[1], 8, 0); hss_nz(c, r[1]);
L_0271af10: /* 9811 */
    r[1] = hss_rotate(r[1], 1, 0); hss_nz(c, r[1]);
L_0271af12: /* 3614 */
    r[4] = r[4] | r[1]; hss_nz(c, r[4]);
L_0271af14: /* 9810 */
    r[0] = hss_rotate(r[0], 1, 0); hss_nz(c, r[0]);
L_0271af16: /* 3604 */
    r[4] = r[4] | r[0]; hss_nz(c, r[4]);
L_0271af18: /* 501a */
    r[10] = hss_load32(c->sp + 0x00000004u);
L_0271af1a: /* 502b */
    r[11] = hss_load32(c->sp + 0x00000008u);
L_0271af1c: /* 503c */
    r[12] = hss_load32(c->sp + 0x0000000cu);
L_0271af1e: /* 504d */
    r[13] = hss_load32(c->sp + 0x00000010u);
L_0271af20: /* 5000 */
    r[0] = hss_load32(c->sp + 0x00000000u);
L_0271af22: /* a000 */
    c->psr = r[0];
L_0271af24: /* 8005 */
    c->sp += 20;
L_0271af26: /* 0243 */
    hss_popn(c, 3);
L_0271af28: /* 0640 */
    c->sp += 4;
    return;
    hss_0271af2a(c, 0x0271af2au); return;
}

/* C33 0x0271af2a: unidentified routine. ABI state preserved. */
void hss_0271af2a(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0271af2au: goto L_0271af2a;
    default: hss_fault(entry); return;
    }
L_0271af2a: /* 0203 */
    hss_pushn(c, 3);
L_0271af2c: /* 8405 */
    c->sp -= 20;
L_0271af2e: /* a400 */
    r[0] = c->psr;
L_0271af30: /* 5c00 */
    hss_store32(c->sp + 0x00000000u, r[0]);
L_0271af32: /* 7400 */
    r[0] = r[0] | 0x00000f00u; hss_nz(c, r[0]);
L_0271af36: /* a000 */
    c->psr = r[0];
L_0271af38: /* 5c1a */
    hss_store32(c->sp + 0x00000004u, r[10]);
L_0271af3a: /* 5c2b */
    hss_store32(c->sp + 0x00000008u, r[11]);
L_0271af3c: /* 5c3c */
    hss_store32(c->sp + 0x0000000cu, r[12]);
L_0271af3e: /* 5c4d */
    hss_store32(c->sp + 0x00000010u, r[13]);
L_0271af40: /* 2e70 */
    r[0] = r[7];
L_0271af42: /* 9c10 */
    r[0] = hss_rotate(r[0], 1, 1); hss_nz(c, r[0]);
L_0271af44: /* 7010 */
    r[0] = r[0] & 0x00000001u; hss_nz(c, r[0]);
L_0271af46: /* 2e92 */
    r[2] = r[9];
L_0271af48: /* 9c12 */
    r[2] = hss_rotate(r[2], 1, 1); hss_nz(c, r[2]);
L_0271af4a: /* 7012 */
    r[2] = r[2] & 0x00000001u; hss_nz(c, r[2]);
L_0271af4c: /* 3a20 */
    r[0] = r[0] ^ r[2]; hss_nz(c, r[0]);
L_0271af4e: /* 6c05 */
    r[5] = 0x00000000u;
L_0271af50: /* 8c17 */
    r[7] = r[7] << 1; hss_nz(c, r[7]);
L_0271af52: /* 8817 */
    r[7] = r[7] >> 1; hss_nz(c, r[7]);
L_0271af54: /* 6807 */
    hss_sub(c, r[7], 0x00000000u);
L_0271af56: /* 1b05 */
    condition = hss_condition(c, 13);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0271af60; }
    goto L_0271af5a;
L_0271af58: /* 6c04 */
    r[4] = 0x00000000u;
L_0271af5a: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_0271af5c: /* 18db */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0271b114; }
L_0271af60: /* 8c19 */
    r[9] = r[9] << 1; hss_nz(c, r[9]);
L_0271af62: /* 8819 */
    r[9] = r[9] >> 1; hss_nz(c, r[9]);
L_0271af64: /* 6809 */
    hss_sub(c, r[9], 0x00000000u);
L_0271af66: /* 1a04 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0271af6e; }
L_0271af68: /* 6808 */
    hss_sub(c, r[8], 0x00000000u);
L_0271af6a: /* 18d4 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0271b114; }
L_0271af6e: /* 2e71 */
    r[1] = r[7];
L_0271af70: /* 8881 */
    r[1] = r[1] >> 8; hss_nz(c, r[1]);
L_0271af72: /* 8881 */
    r[1] = r[1] >> 8; hss_nz(c, r[1]);
L_0271af74: /* 8841 */
    r[1] = r[1] >> 4; hss_nz(c, r[1]);
L_0271af76: /* 6bf1 */
    hss_sub(c, r[1], 0x000007ffu);
L_0271af7a: /* 18c1 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0271b0fe; }
L_0271af7e: /* 2e93 */
    r[3] = r[9];
L_0271af80: /* 8883 */
    r[3] = r[3] >> 8; hss_nz(c, r[3]);
L_0271af82: /* 8883 */
    r[3] = r[3] >> 8; hss_nz(c, r[3]);
L_0271af84: /* 8843 */
    r[3] = r[3] >> 4; hss_nz(c, r[3]);
L_0271af86: /* 6bf3 */
    hss_sub(c, r[3], 0x000007ffu);
L_0271af8a: /* 18b9 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0271b0fe; }
L_0271af8e: /* 6c0a */
    r[10] = 0x00100000u;
L_0271af94: /* 6c12 */
    r[2] = 0x00000001u;
L_0271af96: /* 6ffd */
    r[13] = 0x000fffffu;
L_0271af9c: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_0271af9e: /* 1904 */
    condition = hss_condition(c, 12);
    r[7] = r[7] & r[13]; hss_nz(c, r[7]); /* delay slot */
    if (condition) { goto L_0271afa6; }
    goto L_0271afa2;
L_0271afa0: /* 32d7 */
    r[7] = r[7] & r[13]; hss_nz(c, r[7]);
L_0271afa2: /* 36a7 */
    r[7] = r[7] | r[10]; hss_nz(c, r[7]);
L_0271afa4: /* 6c02 */
    r[2] = 0x00000000u;
L_0271afa6: /* 6803 */
    hss_sub(c, r[3], 0x00000000u);
L_0271afa8: /* 1904 */
    condition = hss_condition(c, 12);
    r[9] = r[9] & r[13]; hss_nz(c, r[9]); /* delay slot */
    if (condition) { goto L_0271afb0; }
    goto L_0271afac;
L_0271afaa: /* 32d9 */
    r[9] = r[9] & r[13]; hss_nz(c, r[9]);
L_0271afac: /* 1f03 */
    r[9] = r[9] | r[10]; hss_nz(c, r[9]); /* delay slot */
    goto L_0271afb2;
L_0271afae: /* 36a9 */
    r[9] = r[9] | r[10]; hss_nz(c, r[9]);
L_0271afb0: /* 6012 */
    r[2] = hss_add(c, r[2], 0x00000001u);
L_0271afb2: /* 2231 */
    r[1] = hss_add(c, r[1], r[3]);
L_0271afb4: /* 67f1 */
    r[1] = hss_sub(c, r[1], 0x000003ffu);
L_0271afb8: /* 2221 */
    r[1] = hss_add(c, r[1], r[2]);
L_0271afba: /* 6bf1 */
    hss_sub(c, r[1], 0x000007ffu);
L_0271afbe: /* 0a9f */
    condition = hss_condition(c, 5);
    if (condition) { goto L_0271b0fe; }
L_0271afc2: /* 68d1 */
    hss_sub(c, r[1], 0xffffffcdu);
L_0271afc6: /* 0c68 */
    condition = hss_condition(c, 6);
    if (condition) { goto L_0271b096; }
L_0271afc8: /* 6c02 */
    r[2] = 0x00000000u;
L_0271afca: /* ae97 */
    hss_multiply(c, r[7], r[9], 3);
L_0271afcc: /* a435 */
    r[5] = c->ahr;
L_0271afce: /* a424 */
    r[4] = c->alr;
L_0271afd0: /* ae87 */
    hss_multiply(c, r[7], r[8], 3);
L_0271afd2: /* a43c */
    r[12] = c->ahr;
L_0271afd4: /* 22c4 */
    r[4] = hss_add(c, r[4], r[12]);
L_0271afd6: /* b825 */
    r[5] = hss_adc(c, r[5], r[2], 0);
L_0271afd8: /* a42a */
    r[10] = c->alr;
L_0271afda: /* ae96 */
    hss_multiply(c, r[6], r[9], 3);
L_0271afdc: /* a42c */
    r[12] = c->alr;
L_0271afde: /* 22ca */
    r[10] = hss_add(c, r[10], r[12]);
L_0271afe0: /* b824 */
    r[4] = hss_adc(c, r[4], r[2], 0);
L_0271afe2: /* b825 */
    r[5] = hss_adc(c, r[5], r[2], 0);
L_0271afe4: /* a43c */
    r[12] = c->ahr;
L_0271afe6: /* 22c4 */
    r[4] = hss_add(c, r[4], r[12]);
L_0271afe8: /* b825 */
    r[5] = hss_adc(c, r[5], r[2], 0);
L_0271afea: /* ae86 */
    hss_multiply(c, r[6], r[8], 3);
L_0271afec: /* a43c */
    r[12] = c->ahr;
L_0271afee: /* 22ca */
    r[10] = hss_add(c, r[10], r[12]);
L_0271aff0: /* b824 */
    r[4] = hss_adc(c, r[4], r[2], 0);
L_0271aff2: /* b825 */
    r[5] = hss_adc(c, r[5], r[2], 0);
L_0271aff4: /* a42b */
    r[11] = c->alr;
L_0271aff6: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_0271aff8: /* 1b0f */
    condition = hss_condition(c, 13);
    r[13] = r[5]; /* delay slot */
    if (condition) { goto L_0271b016; }
    goto L_0271affc;
L_0271affa: /* 2e5d */
    r[13] = r[5];
L_0271affc: /* 6e02 */
    r[2] = 0x00000020u;
L_0271b000: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0271b002: /* 1b0a */
    condition = hss_condition(c, 13);
    r[13] = r[4]; /* delay slot */
    if (condition) { goto L_0271b016; }
    goto L_0271b006;
L_0271b004: /* 2e4d */
    r[13] = r[4];
L_0271b006: /* 6c02 */
    r[2] = 0x00000040u;
L_0271b00a: /* 680a */
    hss_sub(c, r[10], 0x00000000u);
L_0271b00c: /* 1b05 */
    condition = hss_condition(c, 13);
    r[13] = r[10]; /* delay slot */
    if (condition) { goto L_0271b016; }
    goto L_0271b010;
L_0271b00e: /* 2ead */
    r[13] = r[10];
L_0271b010: /* 6e02 */
    r[2] = 0x00000060u;
L_0271b014: /* 2ebd */
    r[13] = r[11];
L_0271b016: /* 8edc */
    r[12] = hss_scan(c, r[13], 0);
L_0271b018: /* 1204 */
    condition = hss_condition(c, 9);
    if (condition) { goto L_0271b020; }
L_0271b01a: /* 6082 */
    r[2] = hss_add(c, r[2], 0x00000008u);
L_0271b01c: /* 1ffd */
    r[13] = r[13] << 8; hss_nz(c, r[13]); /* delay slot */
    goto L_0271b016;
L_0271b01e: /* 8c8d */
    r[13] = r[13] << 8; hss_nz(c, r[13]);
L_0271b020: /* 222c */
    r[12] = hss_add(c, r[12], r[2]);
L_0271b022: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_0271b024: /* 090b */
    condition = hss_condition(c, 4);
    r[12] = hss_sub(c, r[12], 0x00000017u); /* delay slot */
    if (condition) { goto L_0271b03a; }
    goto L_0271b028;
L_0271b026: /* 657c */
    r[12] = hss_sub(c, r[12], 0x00000017u);
L_0271b028: /* 6c13 */
    r[3] = 0x00000001u;
L_0271b02a: /* 2613 */
    r[3] = hss_sub(c, r[3], r[1]);
L_0271b02c: /* 6cc2 */
    r[2] = 0x0000000cu;
L_0271b02e: /* 2632 */
    r[2] = hss_sub(c, r[2], r[3]);
L_0271b030: /* 2ac1 */
    hss_sub(c, r[1], r[12]);
L_0271b032: /* 0f0d */
    condition = hss_condition(c, 7);
    r[1] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0271b04c; }
    goto L_0271b036;
L_0271b034: /* 6c01 */
    r[1] = 0x00000000u;
L_0271b036: /* 1f0b */
    r[1] = 0x00000001u; /* delay slot */
    goto L_0271b04c;
L_0271b038: /* 6c11 */
    r[1] = 0x00000001u;
L_0271b03a: /* 2a1c */
    hss_sub(c, r[12], r[1]);
L_0271b03c: /* 0d06 */
    condition = hss_condition(c, 6);
    r[2] = 0x0000000cu; /* delay slot */
    if (condition) { goto L_0271b048; }
    goto L_0271b040;
L_0271b03e: /* 6cc2 */
    r[2] = 0x0000000cu;
L_0271b040: /* 2212 */
    r[2] = hss_add(c, r[2], r[1]);
L_0271b042: /* 6412 */
    r[2] = hss_sub(c, r[2], 0x00000001u);
L_0271b044: /* 1f04 */
    r[1] = 0x00000000u; /* delay slot */
    goto L_0271b04c;
L_0271b046: /* 6c01 */
    r[1] = 0x00000000u;
L_0271b048: /* 26c1 */
    r[1] = hss_sub(c, r[1], r[12]);
L_0271b04a: /* 22c2 */
    r[2] = hss_add(c, r[2], r[12]);
L_0271b04c: /* 6802 */
    hss_sub(c, r[2], 0x00000000u);
L_0271b04e: /* 0c12 */
    condition = hss_condition(c, 6);
    if (condition) { goto L_0271b072; }
L_0271b050: /* 6a02 */
    hss_sub(c, r[2], 0x00000020u);
L_0271b054: /* 0c35 */
    condition = hss_condition(c, 6);
    if (condition) { goto L_0271b0be; }
L_0271b056: /* 6802 */
    hss_sub(c, r[2], 0x00000040u);
L_0271b05a: /* 0c07 */
    condition = hss_condition(c, 6);
    if (condition) { goto L_0271b068; }
L_0271b05c: /* 2ea5 */
    r[5] = r[10];
L_0271b05e: /* 2eb4 */
    r[4] = r[11];
L_0271b060: /* 6402 */
    r[2] = hss_sub(c, r[2], 0x00000040u);
L_0271b064: /* 1f2d */
    r[10] = 0x00000000u; /* delay slot */
    goto L_0271b0be;
L_0271b066: /* 6c0a */
    r[10] = 0x00000000u;
L_0271b068: /* 2e45 */
    r[5] = r[4];
L_0271b06a: /* 2ea4 */
    r[4] = r[10];
L_0271b06c: /* 2eba */
    r[10] = r[11];
L_0271b06e: /* 1f28 */
    r[2] = hss_sub(c, r[2], 0x00000020u); /* delay slot */
    goto L_0271b0be;
L_0271b070: /* 6602 */
    r[2] = hss_sub(c, r[2], 0x00000020u);
L_0271b072: /* 3e22 */
    r[2] = ~r[2]; hss_nz(c, r[2]);
L_0271b074: /* 6012 */
    r[2] = hss_add(c, r[2], 0x00000001u);
L_0271b076: /* 6a92 */
    hss_sub(c, r[2], 0x00000029u);
L_0271b07a: /* 080e */
    condition = hss_condition(c, 4);
    if (condition) { goto L_0271b096; }
L_0271b07c: /* 6a02 */
    hss_sub(c, r[2], 0x00000020u);
L_0271b080: /* 0c0e */
    condition = hss_condition(c, 6);
    if (condition) { goto L_0271b09c; }
L_0271b082: /* 2e54 */
    r[4] = r[5];
L_0271b084: /* 6602 */
    r[2] = hss_sub(c, r[2], 0x00000020u);
L_0271b086: /* 6882 */
    hss_sub(c, r[2], 0x00000008u);
L_0271b088: /* 0e04 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_0271b090; }
L_0271b08a: /* 8884 */
    r[4] = r[4] >> 8; hss_nz(c, r[4]);
L_0271b08c: /* 1ffd */
    r[2] = hss_sub(c, r[2], 0x00000008u); /* delay slot */
    goto L_0271b086;
L_0271b08e: /* 6482 */
    r[2] = hss_sub(c, r[2], 0x00000008u);
L_0271b090: /* 8924 */
    r[4] = r[4] >> hss_shift_count(r[2]); hss_nz(c, r[4]);
L_0271b092: /* 1f3b */
    r[5] = 0x00000000u; /* delay slot */
    goto L_0271b108;
L_0271b094: /* 6c05 */
    r[5] = 0x00000000u;
L_0271b096: /* 6c05 */
    r[5] = 0x00000000u;
L_0271b098: /* 1f3e */
    r[4] = 0x00000000u; /* delay slot */
    goto L_0271b114;
L_0271b09a: /* 6c04 */
    r[4] = 0x00000000u;
L_0271b09c: /* 6ff3 */
    r[3] = 0xffffffffu;
L_0271b09e: /* 2e22 */
    r[2] = r[2];
L_0271b0a0: /* 6882 */
    hss_sub(c, r[2], 0x00000008u);
L_0271b0a2: /* 0e06 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_0271b0ae; }
L_0271b0a4: /* 8884 */
    r[4] = r[4] >> 8; hss_nz(c, r[4]);
L_0271b0a6: /* 9885 */
    r[5] = hss_rotate(r[5], 8, 0); hss_nz(c, r[5]);
L_0271b0a8: /* 8883 */
    r[3] = r[3] >> 8; hss_nz(c, r[3]);
L_0271b0aa: /* 1ffb */
    r[2] = hss_sub(c, r[2], 0x00000008u); /* delay slot */
    goto L_0271b0a0;
L_0271b0ac: /* 6482 */
    r[2] = hss_sub(c, r[2], 0x00000008u);
L_0271b0ae: /* 8924 */
    r[4] = r[4] >> hss_shift_count(r[2]); hss_nz(c, r[4]);
L_0271b0b0: /* 9925 */
    r[5] = hss_rotate(r[5], hss_shift_count(r[2]), 0); hss_nz(c, r[5]);
L_0271b0b2: /* 8923 */
    r[3] = r[3] >> hss_shift_count(r[2]); hss_nz(c, r[3]);
L_0271b0b4: /* 3e32 */
    r[2] = ~r[3]; hss_nz(c, r[2]);
L_0271b0b6: /* 3252 */
    r[2] = r[2] & r[5]; hss_nz(c, r[2]);
L_0271b0b8: /* 3624 */
    r[4] = r[4] | r[2]; hss_nz(c, r[4]);
L_0271b0ba: /* 1f27 */
    r[5] = r[5] & r[3]; hss_nz(c, r[5]); /* delay slot */
    goto L_0271b108;
L_0271b0bc: /* 3235 */
    r[5] = r[5] & r[3]; hss_nz(c, r[5]);
L_0271b0be: /* 6ff3 */
    r[3] = 0xffffffffu;
L_0271b0c0: /* 2e2d */
    r[13] = r[2];
L_0271b0c2: /* 688d */
    hss_sub(c, r[13], 0x00000008u);
L_0271b0c4: /* 0e06 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_0271b0d0; }
L_0271b0c6: /* 8c85 */
    r[5] = r[5] << 8; hss_nz(c, r[5]);
L_0271b0c8: /* 9c84 */
    r[4] = hss_rotate(r[4], 8, 1); hss_nz(c, r[4]);
L_0271b0ca: /* 8c83 */
    r[3] = r[3] << 8; hss_nz(c, r[3]);
L_0271b0cc: /* 1ffb */
    r[13] = hss_sub(c, r[13], 0x00000008u); /* delay slot */
    goto L_0271b0c2;
L_0271b0ce: /* 648d */
    r[13] = hss_sub(c, r[13], 0x00000008u);
L_0271b0d0: /* 8dd5 */
    r[5] = r[5] << hss_shift_count(r[13]); hss_nz(c, r[5]);
L_0271b0d2: /* 9dd4 */
    r[4] = hss_rotate(r[4], hss_shift_count(r[13]), 1); hss_nz(c, r[4]);
L_0271b0d4: /* 8dd3 */
    r[3] = r[3] << hss_shift_count(r[13]); hss_nz(c, r[3]);
L_0271b0d6: /* 3e3d */
    r[13] = ~r[3]; hss_nz(c, r[13]);
L_0271b0d8: /* 2edb */
    r[11] = r[13];
L_0271b0da: /* 324d */
    r[13] = r[13] & r[4]; hss_nz(c, r[13]);
L_0271b0dc: /* 36d5 */
    r[5] = r[5] | r[13]; hss_nz(c, r[5]);
L_0271b0de: /* 680a */
    hss_sub(c, r[10], 0x00000000u);
L_0271b0e0: /* 190c */
    condition = hss_condition(c, 12);
    r[4] = r[4] & r[3]; hss_nz(c, r[4]); /* delay slot */
    if (condition) { goto L_0271b0f8; }
    goto L_0271b0e4;
L_0271b0e2: /* 3234 */
    r[4] = r[4] & r[3]; hss_nz(c, r[4]);
L_0271b0e4: /* 2e27 */
    r[7] = r[2];
L_0271b0e6: /* 71f7 */
    r[7] = r[7] & 0x0000001fu; hss_nz(c, r[7]);
L_0271b0e8: /* 6887 */
    hss_sub(c, r[7], 0x00000008u);
L_0271b0ea: /* 0e04 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_0271b0f2; }
L_0271b0ec: /* 9c8a */
    r[10] = hss_rotate(r[10], 8, 1); hss_nz(c, r[10]);
L_0271b0ee: /* 1ffd */
    r[7] = hss_sub(c, r[7], 0x00000008u); /* delay slot */
    goto L_0271b0e8;
L_0271b0f0: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_0271b0f2: /* 9d7a */
    r[10] = hss_rotate(r[10], hss_shift_count(r[7]), 1); hss_nz(c, r[10]);
L_0271b0f4: /* 32ba */
    r[10] = r[10] & r[11]; hss_nz(c, r[10]);
L_0271b0f6: /* 36a4 */
    r[4] = r[4] | r[10]; hss_nz(c, r[4]);
L_0271b0f8: /* 6bf1 */
    hss_sub(c, r[1], 0x000007ffu);
L_0271b0fc: /* 0c06 */
    condition = hss_condition(c, 6);
    if (condition) { goto L_0271b108; }
L_0271b0fe: /* 6c05 */
    r[5] = 0x7ff00000u;
L_0271b104: /* 1f08 */
    r[4] = 0x00000000u; /* delay slot */
    goto L_0271b114;
L_0271b106: /* 6c04 */
    r[4] = 0x00000000u;
L_0271b108: /* 73f5 */
    r[5] = r[5] & 0x000fffffu; hss_nz(c, r[5]);
L_0271b10e: /* 9881 */
    r[1] = hss_rotate(r[1], 8, 0); hss_nz(c, r[1]);
L_0271b110: /* 9841 */
    r[1] = hss_rotate(r[1], 4, 0); hss_nz(c, r[1]);
L_0271b112: /* 3615 */
    r[5] = r[5] | r[1]; hss_nz(c, r[5]);
L_0271b114: /* 9810 */
    r[0] = hss_rotate(r[0], 1, 0); hss_nz(c, r[0]);
L_0271b116: /* 3605 */
    r[5] = r[5] | r[0]; hss_nz(c, r[5]);
L_0271b118: /* 501a */
    r[10] = hss_load32(c->sp + 0x00000004u);
L_0271b11a: /* 502b */
    r[11] = hss_load32(c->sp + 0x00000008u);
L_0271b11c: /* 503c */
    r[12] = hss_load32(c->sp + 0x0000000cu);
L_0271b11e: /* 504d */
    r[13] = hss_load32(c->sp + 0x00000010u);
L_0271b120: /* 5000 */
    r[0] = hss_load32(c->sp + 0x00000000u);
L_0271b122: /* a000 */
    c->psr = r[0];
L_0271b124: /* 8005 */
    c->sp += 20;
L_0271b126: /* 0243 */
    hss_popn(c, 3);
L_0271b128: /* 0640 */
    c->sp += 4;
    return;
    hss_0271b12a(c, 0x0271b12au); return;
}

/* C33 0x0271b12a: unidentified routine. ABI state preserved. */
void hss_0271b12a(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0271b12au: goto L_0271b12a;
    default: hss_fault(entry); return;
    }
L_0271b12a: /* 0203 */
    hss_pushn(c, 3);
L_0271b12c: /* 8405 */
    c->sp -= 20;
L_0271b12e: /* a400 */
    r[0] = c->psr;
L_0271b130: /* 5c00 */
    hss_store32(c->sp + 0x00000000u, r[0]);
L_0271b132: /* 7400 */
    r[0] = r[0] | 0x00000f00u; hss_nz(c, r[0]);
L_0271b136: /* a000 */
    c->psr = r[0];
L_0271b138: /* 5c1a */
    hss_store32(c->sp + 0x00000004u, r[10]);
L_0271b13a: /* 5c2b */
    hss_store32(c->sp + 0x00000008u, r[11]);
L_0271b13c: /* 5c3c */
    hss_store32(c->sp + 0x0000000cu, r[12]);
L_0271b13e: /* 5c4d */
    hss_store32(c->sp + 0x00000010u, r[13]);
L_0271b140: /* 6ff9 */
    r[9] = 0x000000ffu;
L_0271b144: /* 2e60 */
    r[0] = r[6];
L_0271b146: /* 9c10 */
    r[0] = hss_rotate(r[0], 1, 1); hss_nz(c, r[0]);
L_0271b148: /* 7010 */
    r[0] = r[0] & 0x00000001u; hss_nz(c, r[0]);
L_0271b14a: /* 2e72 */
    r[2] = r[7];
L_0271b14c: /* 9c12 */
    r[2] = hss_rotate(r[2], 1, 1); hss_nz(c, r[2]);
L_0271b14e: /* 7012 */
    r[2] = r[2] & 0x00000001u; hss_nz(c, r[2]);
L_0271b150: /* 3a20 */
    r[0] = r[0] ^ r[2]; hss_nz(c, r[0]);
L_0271b152: /* 6c04 */
    r[4] = 0x00000000u;
L_0271b154: /* 8c16 */
    r[6] = r[6] << 1; hss_nz(c, r[6]);
L_0271b156: /* 8816 */
    r[6] = r[6] >> 1; hss_nz(c, r[6]);
L_0271b158: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_0271b15a: /* 1880 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0271b25c; }
L_0271b15e: /* 8c17 */
    r[7] = r[7] << 1; hss_nz(c, r[7]);
L_0271b160: /* 8817 */
    r[7] = r[7] >> 1; hss_nz(c, r[7]);
L_0271b162: /* 6807 */
    hss_sub(c, r[7], 0x00000000u);
L_0271b164: /* 187b */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0271b25c; }
L_0271b168: /* 2e61 */
    r[1] = r[6];
L_0271b16a: /* 8881 */
    r[1] = r[1] >> 8; hss_nz(c, r[1]);
L_0271b16c: /* 8881 */
    r[1] = r[1] >> 8; hss_nz(c, r[1]);
L_0271b16e: /* 8871 */
    r[1] = r[1] >> 7; hss_nz(c, r[1]);
L_0271b170: /* 2a91 */
    hss_sub(c, r[1], r[9]);
L_0271b172: /* 0a6d */
    condition = hss_condition(c, 5);
    if (condition) { goto L_0271b24c; }
L_0271b174: /* 2e73 */
    r[3] = r[7];
L_0271b176: /* 8883 */
    r[3] = r[3] >> 8; hss_nz(c, r[3]);
L_0271b178: /* 8883 */
    r[3] = r[3] >> 8; hss_nz(c, r[3]);
L_0271b17a: /* 8873 */
    r[3] = r[3] >> 7; hss_nz(c, r[3]);
L_0271b17c: /* 2a93 */
    hss_sub(c, r[3], r[9]);
L_0271b17e: /* 0a67 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_0271b24c; }
L_0271b180: /* 6ff8 */
    r[8] = 0x007fffffu;
L_0271b186: /* 6c0a */
    r[10] = 0x00800000u;
L_0271b18c: /* 6c12 */
    r[2] = 0x00000001u;
L_0271b18e: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_0271b190: /* 1904 */
    condition = hss_condition(c, 12);
    r[6] = r[6] & r[8]; hss_nz(c, r[6]); /* delay slot */
    if (condition) { goto L_0271b198; }
    goto L_0271b194;
L_0271b192: /* 3286 */
    r[6] = r[6] & r[8]; hss_nz(c, r[6]);
L_0271b194: /* 36a6 */
    r[6] = r[6] | r[10]; hss_nz(c, r[6]);
L_0271b196: /* 6c02 */
    r[2] = 0x00000000u;
L_0271b198: /* 6803 */
    hss_sub(c, r[3], 0x00000000u);
L_0271b19a: /* 1904 */
    condition = hss_condition(c, 12);
    r[7] = r[7] & r[8]; hss_nz(c, r[7]); /* delay slot */
    if (condition) { goto L_0271b1a2; }
    goto L_0271b19e;
L_0271b19c: /* 3287 */
    r[7] = r[7] & r[8]; hss_nz(c, r[7]);
L_0271b19e: /* 1f03 */
    r[7] = r[7] | r[10]; hss_nz(c, r[7]); /* delay slot */
    goto L_0271b1a4;
L_0271b1a0: /* 36a7 */
    r[7] = r[7] | r[10]; hss_nz(c, r[7]);
L_0271b1a2: /* 6012 */
    r[2] = hss_add(c, r[2], 0x00000001u);
L_0271b1a4: /* 2231 */
    r[1] = hss_add(c, r[1], r[3]);
L_0271b1a6: /* 2221 */
    r[1] = hss_add(c, r[1], r[2]);
L_0271b1a8: /* 67f1 */
    r[1] = hss_sub(c, r[1], 0x0000007fu);
L_0271b1ac: /* 6bf1 */
    hss_sub(c, r[1], 0x000000ffu);
L_0271b1b0: /* 0a4e */
    condition = hss_condition(c, 5);
    if (condition) { goto L_0271b24c; }
L_0271b1b2: /* 6aa1 */
    hss_sub(c, r[1], 0xffffffeau);
L_0271b1b4: /* 0d54 */
    condition = hss_condition(c, 6);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0271b25c; }
    goto L_0271b1b8;
L_0271b1b6: /* 6c04 */
    r[4] = 0x00000000u;
L_0271b1b8: /* ae76 */
    hss_multiply(c, r[6], r[7], 3);
L_0271b1ba: /* a434 */
    r[4] = c->ahr;
L_0271b1bc: /* a426 */
    r[6] = c->alr;
L_0271b1be: /* 2e4c */
    r[12] = r[4];
L_0271b1c0: /* 2e6d */
    r[13] = r[6];
L_0271b1c2: /* 1c5b */
    hss_push(c, 0x0271b1c8u);
    hss_0271b27c(c, 0x0271b27cu);
L_0271b1c8: /* 2eda */
    r[10] = r[13];
L_0271b1ca: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_0271b1cc: /* 090b */
    condition = hss_condition(c, 4);
    r[10] = hss_sub(c, r[10], 0x00000011u); /* delay slot */
    if (condition) { goto L_0271b1e2; }
    goto L_0271b1d0;
L_0271b1ce: /* 651a */
    r[10] = hss_sub(c, r[10], 0x00000011u);
L_0271b1d0: /* 6c13 */
    r[3] = 0x00000001u;
L_0271b1d2: /* 2613 */
    r[3] = hss_sub(c, r[3], r[1]);
L_0271b1d4: /* 6c92 */
    r[2] = 0x00000009u;
L_0271b1d6: /* 2632 */
    r[2] = hss_sub(c, r[2], r[3]);
L_0271b1d8: /* 2aa1 */
    hss_sub(c, r[1], r[10]);
L_0271b1da: /* 0f0d */
    condition = hss_condition(c, 7);
    r[1] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0271b1f4; }
    goto L_0271b1de;
L_0271b1dc: /* 6c01 */
    r[1] = 0x00000000u;
L_0271b1de: /* 1f0b */
    r[1] = 0x00000001u; /* delay slot */
    goto L_0271b1f4;
L_0271b1e0: /* 6c11 */
    r[1] = 0x00000001u;
L_0271b1e2: /* 2a1a */
    hss_sub(c, r[10], r[1]);
L_0271b1e4: /* 0d06 */
    condition = hss_condition(c, 6);
    r[2] = 0x00000009u; /* delay slot */
    if (condition) { goto L_0271b1f0; }
    goto L_0271b1e8;
L_0271b1e6: /* 6c92 */
    r[2] = 0x00000009u;
L_0271b1e8: /* 2212 */
    r[2] = hss_add(c, r[2], r[1]);
L_0271b1ea: /* 6412 */
    r[2] = hss_sub(c, r[2], 0x00000001u);
L_0271b1ec: /* 1f04 */
    r[1] = 0x00000000u; /* delay slot */
    goto L_0271b1f4;
L_0271b1ee: /* 6c01 */
    r[1] = 0x00000000u;
L_0271b1f0: /* 26a1 */
    r[1] = hss_sub(c, r[1], r[10]);
L_0271b1f2: /* 22a2 */
    r[2] = hss_add(c, r[2], r[10]);
L_0271b1f4: /* 6802 */
    hss_sub(c, r[2], 0x00000000u);
L_0271b1f6: /* 0c0d */
    condition = hss_condition(c, 6);
    if (condition) { goto L_0271b210; }
L_0271b1f8: /* 6a02 */
    hss_sub(c, r[2], 0x00000020u);
L_0271b1fc: /* 0c17 */
    condition = hss_condition(c, 6);
    if (condition) { goto L_0271b22a; }
L_0271b1fe: /* 2e64 */
    r[4] = r[6];
L_0271b200: /* 6602 */
    r[2] = hss_sub(c, r[2], 0x00000020u);
L_0271b202: /* 6882 */
    hss_sub(c, r[2], 0x00000008u);
L_0271b204: /* 0e04 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_0271b20c; }
L_0271b206: /* 8c84 */
    r[4] = r[4] << 8; hss_nz(c, r[4]);
L_0271b208: /* 1ffd */
    r[2] = hss_sub(c, r[2], 0x00000008u); /* delay slot */
    goto L_0271b202;
L_0271b20a: /* 6482 */
    r[2] = hss_sub(c, r[2], 0x00000008u);
L_0271b20c: /* 8d24 */
    r[4] = r[4] << hss_shift_count(r[2]); hss_nz(c, r[4]);
L_0271b20e: /* 1e23 */
    goto L_0271b254;
L_0271b210: /* 3e22 */
    r[2] = ~r[2]; hss_nz(c, r[2]);
L_0271b212: /* 6012 */
    r[2] = hss_add(c, r[2], 0x00000001u);
L_0271b214: /* 6902 */
    hss_sub(c, r[2], 0x00000010u);
L_0271b216: /* 0c03 */
    condition = hss_condition(c, 6);
    if (condition) { goto L_0271b21c; }
L_0271b218: /* 1f22 */
    r[4] = 0x00000000u; /* delay slot */
    goto L_0271b25c;
L_0271b21a: /* 6c04 */
    r[4] = 0x00000000u;
L_0271b21c: /* 6882 */
    hss_sub(c, r[2], 0x00000008u);
L_0271b21e: /* 0e04 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_0271b226; }
L_0271b220: /* 8884 */
    r[4] = r[4] >> 8; hss_nz(c, r[4]);
L_0271b222: /* 1ffd */
    r[2] = hss_sub(c, r[2], 0x00000008u); /* delay slot */
    goto L_0271b21c;
L_0271b224: /* 6482 */
    r[2] = hss_sub(c, r[2], 0x00000008u);
L_0271b226: /* 8924 */
    r[4] = r[4] >> hss_shift_count(r[2]); hss_nz(c, r[4]);
L_0271b228: /* 1e16 */
    goto L_0271b254;
L_0271b22a: /* 6ff3 */
    r[3] = 0xffffffffu;
L_0271b22c: /* 6882 */
    hss_sub(c, r[2], 0x00000008u);
L_0271b22e: /* 0e06 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_0271b23a; }
L_0271b230: /* 8c84 */
    r[4] = r[4] << 8; hss_nz(c, r[4]);
L_0271b232: /* 9c86 */
    r[6] = hss_rotate(r[6], 8, 1); hss_nz(c, r[6]);
L_0271b234: /* 8c83 */
    r[3] = r[3] << 8; hss_nz(c, r[3]);
L_0271b236: /* 1ffb */
    r[2] = hss_sub(c, r[2], 0x00000008u); /* delay slot */
    goto L_0271b22c;
L_0271b238: /* 6482 */
    r[2] = hss_sub(c, r[2], 0x00000008u);
L_0271b23a: /* 8d24 */
    r[4] = r[4] << hss_shift_count(r[2]); hss_nz(c, r[4]);
L_0271b23c: /* 9d26 */
    r[6] = hss_rotate(r[6], hss_shift_count(r[2]), 1); hss_nz(c, r[6]);
L_0271b23e: /* 8d23 */
    r[3] = r[3] << hss_shift_count(r[2]); hss_nz(c, r[3]);
L_0271b240: /* 3e32 */
    r[2] = ~r[3]; hss_nz(c, r[2]);
L_0271b242: /* 3262 */
    r[2] = r[2] & r[6]; hss_nz(c, r[2]);
L_0271b244: /* 3624 */
    r[4] = r[4] | r[2]; hss_nz(c, r[4]);
L_0271b246: /* 3236 */
    r[6] = r[6] & r[3]; hss_nz(c, r[6]);
L_0271b248: /* 2a91 */
    hss_sub(c, r[1], r[9]);
L_0271b24a: /* 0c05 */
    condition = hss_condition(c, 6);
    if (condition) { goto L_0271b254; }
L_0271b24c: /* 6c04 */
    r[4] = 0x7f800000u;
L_0271b252: /* 1e05 */
    goto L_0271b25c;
L_0271b254: /* 3284 */
    r[4] = r[4] & r[8]; hss_nz(c, r[4]);
L_0271b256: /* 9881 */
    r[1] = hss_rotate(r[1], 8, 0); hss_nz(c, r[1]);
L_0271b258: /* 9811 */
    r[1] = hss_rotate(r[1], 1, 0); hss_nz(c, r[1]);
L_0271b25a: /* 3614 */
    r[4] = r[4] | r[1]; hss_nz(c, r[4]);
L_0271b25c: /* 9810 */
    r[0] = hss_rotate(r[0], 1, 0); hss_nz(c, r[0]);
L_0271b25e: /* 3604 */
    r[4] = r[4] | r[0]; hss_nz(c, r[4]);
L_0271b260: /* 501a */
    r[10] = hss_load32(c->sp + 0x00000004u);
L_0271b262: /* 502b */
    r[11] = hss_load32(c->sp + 0x00000008u);
L_0271b264: /* 503c */
    r[12] = hss_load32(c->sp + 0x0000000cu);
L_0271b266: /* 504d */
    r[13] = hss_load32(c->sp + 0x00000010u);
L_0271b268: /* 5000 */
    r[0] = hss_load32(c->sp + 0x00000000u);
L_0271b26a: /* a000 */
    c->psr = r[0];
L_0271b26c: /* 8005 */
    c->sp += 20;
L_0271b26e: /* 0243 */
    hss_popn(c, 3);
L_0271b270: /* 0640 */
    c->sp += 4;
    return;
    hss_0271b272(c, 0x0271b272u); return;
}

/* C33 0x0271b272: unidentified routine. ABI state preserved. */
void hss_0271b272(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0271b272u: goto L_0271b272;
    default: hss_fault(entry); return;
    }
L_0271b272: /* 2e64 */
    r[4] = r[6];
L_0271b274: /* 7804 */
    r[4] = r[4] ^ 0x80000000u; hss_nz(c, r[4]);
L_0271b27a: /* 0640 */
    c->sp += 4;
    return;
    hss_0271b27c(c, 0x0271b27cu); return;
}

/* C33 0x0271b27c: unidentified routine. ABI state preserved. */
void hss_0271b27c(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0271b27cu: goto L_0271b27c;
    default: hss_fault(entry); return;
    }
L_0271b27c: /* 0201 */
    hss_pushn(c, 1);
L_0271b27e: /* 6c00 */
    r[0] = 0x00000000u;
L_0271b280: /* 680c */
    hss_sub(c, r[12], 0x00000000u);
L_0271b282: /* 1a04 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0271b28a; }
L_0271b284: /* 2edc */
    r[12] = r[13];
L_0271b286: /* 6e00 */
    r[0] = 0x00000020u;
L_0271b28a: /* 8ec1 */
    r[1] = hss_scan(c, r[12], 0);
L_0271b28c: /* 1206 */
    condition = hss_condition(c, 9);
    if (condition) { goto L_0271b298; }
L_0271b28e: /* 6980 */
    hss_sub(c, r[0], 0x00000018u);
L_0271b290: /* 1904 */
    condition = hss_condition(c, 12);
    r[0] = hss_add(c, r[0], 0x00000008u); /* delay slot */
    if (condition) { goto L_0271b298; }
    goto L_0271b294;
L_0271b292: /* 6080 */
    r[0] = hss_add(c, r[0], 0x00000008u);
L_0271b294: /* 1ffb */
    r[12] = r[12] << 8; hss_nz(c, r[12]); /* delay slot */
    goto L_0271b28a;
L_0271b296: /* 8c8c */
    r[12] = r[12] << 8; hss_nz(c, r[12]);
L_0271b298: /* 2201 */
    r[1] = hss_add(c, r[1], r[0]);
L_0271b29a: /* 2e1d */
    r[13] = r[1];
L_0271b29c: /* 0241 */
    hss_popn(c, 1);
L_0271b29e: /* 0640 */
    c->sp += 4;
    return;
    hss_0271b2a0(c, 0x0271b2a0u); return;
}

/* C33 0x0271b2a0: unidentified routine. ABI state preserved. */
void hss_0271b2a0(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0271b2a0u: goto L_0271b2a0;
    default: hss_fault(entry); return;
    }
L_0271b2a0: /* 0203 */
    hss_pushn(c, 3);
L_0271b2a2: /* 8401 */
    c->sp -= 4;
L_0271b2a4: /* 5c0a */
    hss_store32(c->sp + 0x00000000u, r[10]);
L_0271b2a6: /* 2e70 */
    r[0] = r[7];
L_0271b2a8: /* 9c10 */
    r[0] = hss_rotate(r[0], 1, 1); hss_nz(c, r[0]);
L_0271b2aa: /* 7010 */
    r[0] = r[0] & 0x00000001u; hss_nz(c, r[0]);
L_0271b2ac: /* 2e71 */
    r[1] = r[7];
L_0271b2ae: /* 8c11 */
    r[1] = r[1] << 1; hss_nz(c, r[1]);
L_0271b2b0: /* 8881 */
    r[1] = r[1] >> 8; hss_nz(c, r[1]);
L_0271b2b2: /* 8881 */
    r[1] = r[1] >> 8; hss_nz(c, r[1]);
L_0271b2b4: /* 8851 */
    r[1] = r[1] >> 5; hss_nz(c, r[1]);
L_0271b2b6: /* 6a81 */
    hss_sub(c, r[1], 0x00000368u);
L_0271b2ba: /* 0f34 */
    condition = hss_condition(c, 7);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0271b322; }
    goto L_0271b2be;
L_0271b2bc: /* 6c04 */
    r[4] = 0x00000000u;
L_0271b2be: /* 6bf1 */
    hss_sub(c, r[1], 0x0000047fu);
L_0271b2c2: /* 6c04 */
    r[4] = 0x7f800000u;
L_0271b2c8: /* 0a2d */
    condition = hss_condition(c, 5);
    if (condition) { goto L_0271b322; }
L_0271b2ca: /* 73f7 */
    r[7] = r[7] & 0x000fffffu; hss_nz(c, r[7]);
L_0271b2d0: /* 6801 */
    hss_sub(c, r[1], 0x00000380u);
L_0271b2d4: /* 081b */
    condition = hss_condition(c, 4);
    if (condition) { goto L_0271b30a; }
L_0271b2d6: /* 7407 */
    r[7] = r[7] | 0x00100000u; hss_nz(c, r[7]);
L_0271b2dc: /* 6be1 */
    hss_sub(c, r[1], 0x0000037eu);
L_0271b2e0: /* 080b */
    condition = hss_condition(c, 4);
    if (condition) { goto L_0271b2f6; }
L_0271b2e2: /* 6fe2 */
    r[2] = 0x0000037eu;
L_0271b2e6: /* 2612 */
    r[2] = hss_sub(c, r[2], r[1]);
L_0271b2e8: /* 6882 */
    hss_sub(c, r[2], 0x00000008u);
L_0271b2ea: /* 0e04 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_0271b2f2; }
L_0271b2ec: /* 6482 */
    r[2] = hss_sub(c, r[2], 0x00000008u);
L_0271b2ee: /* 1ffd */
    r[7] = r[7] >> 8; hss_nz(c, r[7]); /* delay slot */
    goto L_0271b2e8;
L_0271b2f0: /* 8887 */
    r[7] = r[7] >> 8; hss_nz(c, r[7]);
L_0271b2f2: /* 1f17 */
    r[7] = r[7] >> hss_shift_count(r[2]); hss_nz(c, r[7]); /* delay slot */
    goto L_0271b320;
L_0271b2f4: /* 8927 */
    r[7] = r[7] >> hss_shift_count(r[2]); hss_nz(c, r[7]);
L_0271b2f6: /* 67e1 */
    r[1] = hss_sub(c, r[1], 0x0000037eu);
L_0271b2fa: /* 8d17 */
    r[7] = r[7] << hss_shift_count(r[1]); hss_nz(c, r[7]);
L_0271b2fc: /* 9d16 */
    r[6] = hss_rotate(r[6], hss_shift_count(r[1]), 1); hss_nz(c, r[6]);
L_0271b2fe: /* 6ff3 */
    r[3] = 0xffffffffu;
L_0271b300: /* 8d13 */
    r[3] = r[3] << hss_shift_count(r[1]); hss_nz(c, r[3]);
L_0271b302: /* 3e3a */
    r[10] = ~r[3]; hss_nz(c, r[10]);
L_0271b304: /* 326a */
    r[10] = r[10] & r[6]; hss_nz(c, r[10]);
L_0271b306: /* 1f0d */
    r[7] = r[7] | r[10]; hss_nz(c, r[7]); /* delay slot */
    goto L_0271b320;
L_0271b308: /* 36a7 */
    r[7] = r[7] | r[10]; hss_nz(c, r[7]);
L_0271b30a: /* 6401 */
    r[1] = hss_sub(c, r[1], 0x00000380u);
L_0271b30e: /* 8c37 */
    r[7] = r[7] << 3; hss_nz(c, r[7]);
L_0271b310: /* 9c36 */
    r[6] = hss_rotate(r[6], 3, 1); hss_nz(c, r[6]);
L_0271b312: /* 6c72 */
    r[2] = 0x00000007u;
L_0271b314: /* 3e23 */
    r[3] = ~r[2]; hss_nz(c, r[3]);
L_0271b316: /* 3262 */
    r[2] = r[2] & r[6]; hss_nz(c, r[2]);
L_0271b318: /* 3627 */
    r[7] = r[7] | r[2]; hss_nz(c, r[7]);
L_0271b31a: /* 9881 */
    r[1] = hss_rotate(r[1], 8, 0); hss_nz(c, r[1]);
L_0271b31c: /* 9811 */
    r[1] = hss_rotate(r[1], 1, 0); hss_nz(c, r[1]);
L_0271b31e: /* 3617 */
    r[7] = r[7] | r[1]; hss_nz(c, r[7]);
L_0271b320: /* 2e74 */
    r[4] = r[7];
L_0271b322: /* 9810 */
    r[0] = hss_rotate(r[0], 1, 0); hss_nz(c, r[0]);
L_0271b324: /* 3604 */
    r[4] = r[4] | r[0]; hss_nz(c, r[4]);
L_0271b326: /* 500a */
    r[10] = hss_load32(c->sp + 0x00000000u);
L_0271b328: /* 8001 */
    c->sp += 4;
L_0271b32a: /* 0243 */
    hss_popn(c, 3);
L_0271b32c: /* 0640 */
    c->sp += 4;
    return;
    hss_0271b32e(c, 0x0271b32eu); return;
}

/* C33 0x0271b32e: unidentified routine. ABI state preserved. */
void hss_0271b32e(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0271b32eu: goto L_0271b32e;
    default: hss_fault(entry); return;
    }
L_0271b32e: /* a062 */
    c->alr = r[6];
L_0271b330: /* 8b70 */
    hss_divide(c, r[7], 0);
L_0271b332: /* 6c48 */
    r[8] = 0x00000004u;
L_0271b334: /* a409 */
    r[9] = c->psr;
L_0271b336: /* 9370 */
    hss_divide(c, r[7], 2);
L_0271b338: /* 9370 */
    hss_divide(c, r[7], 2);
L_0271b33a: /* 9370 */
    hss_divide(c, r[7], 2);
L_0271b33c: /* 9370 */
    hss_divide(c, r[7], 2);
L_0271b33e: /* 9370 */
    hss_divide(c, r[7], 2);
L_0271b340: /* 9370 */
    hss_divide(c, r[7], 2);
L_0271b342: /* 9370 */
    hss_divide(c, r[7], 2);
L_0271b344: /* 9370 */
    hss_divide(c, r[7], 2);
L_0271b346: /* 6418 */
    r[8] = hss_sub(c, r[8], 0x00000001u);
L_0271b348: /* 1bf7 */
    condition = hss_condition(c, 13);
    c->psr = r[9]; /* delay slot */
    if (condition) { goto L_0271b336; }
    goto L_0271b34c;
L_0271b34a: /* a090 */
    c->psr = r[9];
L_0271b34c: /* 9770 */
    hss_divide(c, r[7], 3);
L_0271b34e: /* 9b00 */
    hss_divide(c, r[0], 4);
L_0271b350: /* 0740 */
    c->sp += 4;
    r[4] = c->alr; /* delay slot */
    return;
L_0271b352: /* a424 */
    r[4] = c->alr;
    hss_0271b354(c, 0x0271b354u); return;
}

/* C33 0x0271b354: unidentified routine. ABI state preserved. */
void hss_0271b354(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0271b354u: goto L_0271b354;
    default: hss_fault(entry); return;
    }
L_0271b354: /* a062 */
    c->alr = r[6];
L_0271b356: /* 8f70 */
    hss_divide(c, r[7], 1);
L_0271b358: /* 6c48 */
    r[8] = 0x00000004u;
L_0271b35a: /* 9370 */
    hss_divide(c, r[7], 2);
L_0271b35c: /* 9370 */
    hss_divide(c, r[7], 2);
L_0271b35e: /* 9370 */
    hss_divide(c, r[7], 2);
L_0271b360: /* 9370 */
    hss_divide(c, r[7], 2);
L_0271b362: /* 9370 */
    hss_divide(c, r[7], 2);
L_0271b364: /* 9370 */
    hss_divide(c, r[7], 2);
L_0271b366: /* 9370 */
    hss_divide(c, r[7], 2);
L_0271b368: /* 9370 */
    hss_divide(c, r[7], 2);
L_0271b36a: /* 6418 */
    r[8] = hss_sub(c, r[8], 0x00000001u);
L_0271b36c: /* 1af7 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0271b35a; }
L_0271b36e: /* 0740 */
    c->sp += 4;
    r[4] = c->alr; /* delay slot */
    return;
L_0271b370: /* a424 */
    r[4] = c->alr;
    hss_0271b372(c, 0x0271b372u); return;
}

/* C33 0x0271b372: unidentified routine. ABI state preserved. */
void hss_0271b372(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0271b372u: goto L_0271b372;
    default: hss_fault(entry); return;
    }
L_0271b372: /* a062 */
    c->alr = r[6];
L_0271b374: /* 8b70 */
    hss_divide(c, r[7], 0);
L_0271b376: /* 6c48 */
    r[8] = 0x00000004u;
L_0271b378: /* a409 */
    r[9] = c->psr;
L_0271b37a: /* 9370 */
    hss_divide(c, r[7], 2);
L_0271b37c: /* 9370 */
    hss_divide(c, r[7], 2);
L_0271b37e: /* 9370 */
    hss_divide(c, r[7], 2);
L_0271b380: /* 9370 */
    hss_divide(c, r[7], 2);
L_0271b382: /* 9370 */
    hss_divide(c, r[7], 2);
L_0271b384: /* 9370 */
    hss_divide(c, r[7], 2);
L_0271b386: /* 9370 */
    hss_divide(c, r[7], 2);
L_0271b388: /* 9370 */
    hss_divide(c, r[7], 2);
L_0271b38a: /* 6418 */
    r[8] = hss_sub(c, r[8], 0x00000001u);
L_0271b38c: /* 1bf7 */
    condition = hss_condition(c, 13);
    c->psr = r[9]; /* delay slot */
    if (condition) { goto L_0271b37a; }
    goto L_0271b390;
L_0271b38e: /* a090 */
    c->psr = r[9];
L_0271b390: /* 9770 */
    hss_divide(c, r[7], 3);
L_0271b392: /* 9b00 */
    hss_divide(c, r[0], 4);
L_0271b394: /* 0740 */
    c->sp += 4;
    r[4] = c->ahr; /* delay slot */
    return;
L_0271b396: /* a434 */
    r[4] = c->ahr;
    hss_0271b398(c, 0x0271b398u); return;
}

/* C33 0x0271b398: unidentified routine. ABI state preserved. */
void hss_0271b398(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0271b398u: goto L_0271b398;
    default: hss_fault(entry); return;
    }
L_0271b398: /* a062 */
    c->alr = r[6];
L_0271b39a: /* 8f70 */
    hss_divide(c, r[7], 1);
L_0271b39c: /* 6c48 */
    r[8] = 0x00000004u;
L_0271b39e: /* 9370 */
    hss_divide(c, r[7], 2);
L_0271b3a0: /* 9370 */
    hss_divide(c, r[7], 2);
L_0271b3a2: /* 9370 */
    hss_divide(c, r[7], 2);
L_0271b3a4: /* 9370 */
    hss_divide(c, r[7], 2);
L_0271b3a6: /* 9370 */
    hss_divide(c, r[7], 2);
L_0271b3a8: /* 9370 */
    hss_divide(c, r[7], 2);
L_0271b3aa: /* 9370 */
    hss_divide(c, r[7], 2);
L_0271b3ac: /* 9370 */
    hss_divide(c, r[7], 2);
L_0271b3ae: /* 6418 */
    r[8] = hss_sub(c, r[8], 0x00000001u);
L_0271b3b0: /* 1af7 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0271b39e; }
L_0271b3b2: /* 0740 */
    c->sp += 4;
    r[4] = c->ahr; /* delay slot */
    return;
L_0271b3b4: /* a434 */
    r[4] = c->ahr;
L_0271b3b6: /* 0000 */
    ;
    hss_fault(0x0271b3b8u);
}
