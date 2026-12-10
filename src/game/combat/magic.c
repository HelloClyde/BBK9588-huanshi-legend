#include "game/functions.h"

/* C33 0x027124f4: ActionMagicEX. ABI state preserved. */
void hss_ActionMagicEX(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027124f4u: goto L_027124f4;
    default: hss_fault(entry); return;
    }
L_027124f4: /* 0203 */
    hss_pushn(c, 3);
L_027124f6: /* 8405 */
    c->sp -= 20;
L_027124f8: /* 2e61 */
    r[1] = r[6];
L_027124fa: /* a977 */
    r[7] = (int)(short)r[7];
L_027124fc: /* 5c27 */
    hss_store32(c->sp + 0x00000008u, r[7]);
L_027124fe: /* a988 */
    r[8] = (int)(short)r[8];
L_02712500: /* 5c38 */
    hss_store32(c->sp + 0x0000000cu, r[8]);
L_02712502: /* a599 */
    r[9] = (unsigned char)r[9];
L_02712504: /* 5c49 */
    hss_store32(c->sp + 0x00000010u, r[9]);
L_02712506: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_02712508: /* 19a0 */
    condition = hss_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0271264a; }
    goto L_0271250e;
L_0271250c: /* 6c04 */
    r[4] = 0x00000000u;
L_0271250e: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0276f488u);
L_02712514: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02712516: /* 1913 */
    condition = hss_condition(c, 12);
    r[2] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0271253c; }
    goto L_0271251a;
L_02712518: /* 6c02 */
    r[2] = 0x00000000u;
L_0271251a: /* 6f36 */
    r[6] = 0x000001f3u;
L_0271251e: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0276f488u);
L_02712524: /* 2e24 */
    r[4] = r[2];
L_02712526: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02712528: /* ad42 */
    r[2] = (unsigned short)r[4];
L_0271252a: /* 2a62 */
    hss_sub(c, r[2], r[6]);
L_0271252c: /* 1108 */
    condition = hss_condition(c, 8);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_0271253c; }
    goto L_02712530;
L_0271252e: /* 2e24 */
    r[4] = r[2];
L_02712530: /* 8c44 */
    r[4] = r[4] << 4; hss_nz(c, r[4]);
L_02712532: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02712534: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_02712536: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02712538: /* 1bf7 */
    condition = hss_condition(c, 13);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_02712526; }
    goto L_0271253c;
L_0271253a: /* 2e24 */
    r[4] = r[2];
L_0271253c: /* 6b32 */
    hss_sub(c, r[2], 0x000001f3u);
L_02712540: /* 1184 */
    condition = hss_condition(c, 8);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0271264a; }
    goto L_02712546;
L_02712544: /* 6c04 */
    r[4] = 0x00000000u;
L_02712546: /* 6f06 */
    r[6] = 0x00000030u;
L_0271254a: /* 1c7b */
    hss_push(c, 0x02712550u);
    hss_02700444(c, 0x02700444u);
L_02712550: /* 2e45 */
    r[5] = r[4];
L_02712552: /* 2e24 */
    r[4] = r[2];
L_02712554: /* 8c44 */
    r[4] = r[4] << 4; hss_nz(c, r[4]);
L_02712556: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0276f488u);
L_0271255c: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_0271255e: /* 3c45 */
    hss_store32(r[4] + 0x00000000u, r[5]);
L_02712560: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_02712562: /* 193f */
    condition = hss_condition(c, 12);
    r[0] = r[2]; /* delay slot */
    if (condition) { goto L_027125e0; }
    goto L_02712566;
L_02712564: /* 2e20 */
    r[0] = r[2];
L_02712566: /* 8c40 */
    r[0] = r[0] << 4; hss_nz(c, r[0]);
L_02712568: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0276f488u);
L_0271256e: /* 2270 */
    r[0] = hss_add(c, r[0], r[7]);
L_02712570: /* 3006 */
    r[6] = hss_load32(r[0] + 0x00000000u);
L_02712572: /* 6f08 */
    r[8] = 0x00000030u;
L_02712576: /* 1d5a */
    hss_push(c, 0x0271257eu);
    r[7] = r[1]; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_0271257e;
L_0271257c: /* 2e17 */
    r[7] = r[1];
L_0271257e: /* 3004 */
    r[4] = hss_load32(r[0] + 0x00000000u);
L_02712580: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000018u);
L_02712584: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02712586: /* 1904 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[4], 0x00000005u); /* delay slot */
    if (condition) { goto L_0271258e; }
    goto L_0271258a;
L_02712588: /* 6854 */
    hss_sub(c, r[4], 0x00000005u);
L_0271258a: /* 1b45 */
    condition = hss_condition(c, 13);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_02712614; }
    goto L_0271258e;
L_0271258c: /* 2e24 */
    r[4] = r[2];
L_0271258e: /* 5026 */
    r[6] = hss_load32(c->sp + 0x00000008u);
L_02712590: /* 5037 */
    r[7] = hss_load32(c->sp + 0x0000000cu);
L_02712592: /* a418 */
    r[8] = c->sp;
L_02712594: /* 6048 */
    r[8] = hss_add(c, r[8], 0x00000004u);
L_02712596: /* a419 */
    r[9] = c->sp;
L_02712598: /* 1d9f */
    hss_push(c, 0x027125a0u);
    r[9] = hss_add(c, r[9], 0x00000006u); /* delay slot */
    hss_GamPixel2Cell(c, 0x027026dau);
    goto L_027125a0;
L_0271259e: /* 6069 */
    r[9] = hss_add(c, r[9], 0x00000006u);
L_027125a0: /* 4826 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000004u);
L_027125a2: /* 4837 */
    r[7] = (int)(short)hss_load16(c->sp + 0x00000006u);
L_027125a4: /* 2e20 */
    r[0] = r[2];
L_027125a6: /* 8c40 */
    r[0] = r[0] << 4; hss_nz(c, r[0]);
L_027125a8: /* 2e01 */
    r[1] = r[0];
L_027125aa: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0276f488u);
L_027125b0: /* 2241 */
    r[1] = hss_add(c, r[1], r[4]);
L_027125b2: /* 3014 */
    r[4] = hss_load32(r[1] + 0x00000000u);
L_027125b4: /* 2c48 */
    r[8] = hss_load16(r[4] + 0x00000020u);
L_027125b8: /* 6c03 */
    r[3] = 0x00000000u;
L_027125ba: /* 5c03 */
    hss_store32(c->sp + 0x00000000u, r[3]);
L_027125bc: /* 1d8b */
    hss_push(c, 0x027125c4u);
    r[9] = 0x00000003u; /* delay slot */
    hss_GamCreateBObj(c, 0x027140d6u);
    goto L_027125c4;
L_027125c2: /* 6c39 */
    r[9] = 0x00000003u;
L_027125c4: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0276f480u);
L_027125ca: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_027125cc: /* 3804 */
    hss_store16(r[0] + 0x00000000u, r[4]);
L_027125ce: /* a944 */
    r[4] = (int)(short)r[4];
L_027125d0: /* 6bf4 */
    hss_sub(c, r[4], 0xffffffffu);
L_027125d2: /* 1b09 */
    condition = hss_condition(c, 13);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_027125e4; }
    goto L_027125d6;
L_027125d4: /* 2e24 */
    r[4] = r[2];
L_027125d6: /* 3016 */
    r[6] = hss_load32(r[1] + 0x00000000u);
L_027125d8: /* 1c3a */
    hss_push(c, 0x027125deu);
    hss_02700450(c, 0x02700450u);
L_027125de: /* 3c13 */
    hss_store32(r[1] + 0x00000000u, r[3]);
L_027125e0: /* 1f35 */
    r[4] = 0x00000000u; /* delay slot */
    goto L_0271264a;
L_027125e2: /* 6c04 */
    r[4] = 0x00000000u;
L_027125e4: /* 8c44 */
    r[4] = r[4] << 4; hss_nz(c, r[4]);
L_027125e6: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0276f480u);
L_027125ec: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_027125ee: /* 2c44 */
    r[4] = hss_load16(r[4] + 0x00000000u);
L_027125f0: /* 6d85 */
    r[5] = 0x00000018u;
L_027125f2: /* a254 */
    hss_multiply(c, r[4], r[5], 0);
L_027125f4: /* a424 */
    r[4] = c->alr;
L_027125f6: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x027587c0u);
L_027125fc: /* 2274 */
    r[4] = hss_add(c, r[4], r[7]);
L_027125fe: /* 5025 */
    r[5] = hss_load32(c->sp + 0x00000008u);
L_02712600: /* 3845 */
    hss_store16(r[4] + 0x00000006u, r[5]);
L_02712604: /* 5036 */
    r[6] = hss_load32(c->sp + 0x0000000cu);
L_02712606: /* 3846 */
    hss_store16(r[4] + 0x00000008u, r[6]);
L_0271260a: /* 6c05 */
    r[5] = 0x00000000u;
L_0271260c: /* 3445 */
    hss_store8(r[4] + 0x00000001u, r[5]);
L_02712610: /* 1f0e */
    r[6] = r[2]; /* delay slot */
    goto L_0271262c;
L_02712612: /* 2e26 */
    r[6] = r[2];
L_02712614: /* 8c44 */
    r[4] = r[4] << 4; hss_nz(c, r[4]);
L_02712616: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0276f480u);
L_0271261c: /* 2274 */
    r[4] = hss_add(c, r[4], r[7]);
L_0271261e: /* 5025 */
    r[5] = hss_load32(c->sp + 0x00000008u);
L_02712620: /* 3845 */
    hss_store16(r[4] + 0x00000004u, r[5]);
L_02712624: /* 5036 */
    r[6] = hss_load32(c->sp + 0x0000000cu);
L_02712626: /* 3846 */
    hss_store16(r[4] + 0x00000006u, r[6]);
L_0271262a: /* 2e26 */
    r[6] = r[2];
L_0271262c: /* 8c46 */
    r[6] = r[6] << 4; hss_nz(c, r[6]);
L_0271262e: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0276f488u);
L_02712634: /* 2e64 */
    r[4] = r[6];
L_02712636: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02712638: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_0271263a: /* 5047 */
    r[7] = hss_load32(c->sp + 0x00000010u);
L_0271263c: /* 3447 */
    hss_store8(r[4] + 0x00000019u, r[7]);
L_02712640: /* 2265 */
    r[5] = hss_add(c, r[5], r[6]);
L_02712642: /* 50a4 */
    r[4] = hss_load32(c->sp + 0x00000028u);
L_02712644: /* 3c54 */
    hss_store32(r[5] + 0x00000004u, r[4]);
L_02712648: /* 6c14 */
    r[4] = 0x00000001u;
L_0271264a: /* 8005 */
    c->sp += 20;
L_0271264c: /* 0243 */
    hss_popn(c, 3);
L_0271264e: /* 0640 */
    c->sp += 4;
    return;
    hss_ActionMagic(c, 0x02712650u); return;
}

/* C33 0x02712650: ActionMagic. ABI state preserved. */
void hss_ActionMagic(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02712650u: goto L_02712650;
    default: hss_fault(entry); return;
    }
L_02712650: /* 0203 */
    hss_pushn(c, 3);
L_02712652: /* 8406 */
    c->sp -= 24;
L_02712654: /* 5c26 */
    hss_store32(c->sp + 0x00000008u, r[6]);
L_02712656: /* a977 */
    r[7] = (int)(short)r[7];
L_02712658: /* 5c37 */
    hss_store32(c->sp + 0x0000000cu, r[7]);
L_0271265a: /* a988 */
    r[8] = (int)(short)r[8];
L_0271265c: /* 5c48 */
    hss_store32(c->sp + 0x00000010u, r[8]);
L_0271265e: /* a599 */
    r[9] = (unsigned char)r[9];
L_02712660: /* 5c59 */
    hss_store32(c->sp + 0x00000014u, r[9]);
L_02712662: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_02712664: /* 19c2 */
    condition = hss_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_027127ea; }
    goto L_0271266a;
L_02712668: /* 6c04 */
    r[4] = 0x00000000u;
L_0271266a: /* 50b4 */
    r[4] = hss_load32(c->sp + 0x0000002cu);
L_0271266c: /* 2845 */
    r[5] = (int)(short)hss_load16(r[4] + 0x0000006eu);
L_02712670: /* 5026 */
    r[6] = hss_load32(c->sp + 0x00000008u);
L_02712672: /* 2864 */
    r[4] = (int)(short)hss_load16(r[6] + 0x00000014u);
L_02712676: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_02712678: /* 0db8 */
    condition = hss_condition(c, 6);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_027127ea; }
    goto L_0271267e;
L_0271267c: /* 6c04 */
    r[4] = 0x00000000u;
L_0271267e: /* 50b7 */
    r[7] = hss_load32(c->sp + 0x0000002cu);
L_02712680: /* 2875 */
    r[5] = (int)(short)hss_load16(r[7] + 0x00000072u);
L_02712684: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000003u);
L_02712688: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_0271268a: /* 0daf */
    condition = hss_condition(c, 6);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_027127ea; }
    goto L_02712690;
L_0271268e: /* 6c04 */
    r[4] = 0x00000000u;
L_02712690: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0276f488u);
L_02712696: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02712698: /* 1913 */
    condition = hss_condition(c, 12);
    r[2] = 0x00000000u; /* delay slot */
    if (condition) { goto L_027126be; }
    goto L_0271269c;
L_0271269a: /* 6c02 */
    r[2] = 0x00000000u;
L_0271269c: /* 6f36 */
    r[6] = 0x000001f3u;
L_027126a0: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0276f488u);
L_027126a6: /* 2e24 */
    r[4] = r[2];
L_027126a8: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_027126aa: /* ad42 */
    r[2] = (unsigned short)r[4];
L_027126ac: /* 2a62 */
    hss_sub(c, r[2], r[6]);
L_027126ae: /* 1108 */
    condition = hss_condition(c, 8);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_027126be; }
    goto L_027126b2;
L_027126b0: /* 2e24 */
    r[4] = r[2];
L_027126b2: /* 8c44 */
    r[4] = r[4] << 4; hss_nz(c, r[4]);
L_027126b4: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027126b6: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_027126b8: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027126ba: /* 1bf7 */
    condition = hss_condition(c, 13);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_027126a8; }
    goto L_027126be;
L_027126bc: /* 2e24 */
    r[4] = r[2];
L_027126be: /* 6b32 */
    hss_sub(c, r[2], 0x000001f3u);
L_027126c2: /* 1193 */
    condition = hss_condition(c, 8);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_027127ea; }
    goto L_027126c8;
L_027126c6: /* 6c04 */
    r[4] = 0x00000000u;
L_027126c8: /* 6f06 */
    r[6] = 0x00000030u;
L_027126cc: /* 1cba */
    hss_push(c, 0x027126d2u);
    hss_02700444(c, 0x02700444u);
L_027126d2: /* 2e45 */
    r[5] = r[4];
L_027126d4: /* 2e24 */
    r[4] = r[2];
L_027126d6: /* 8c44 */
    r[4] = r[4] << 4; hss_nz(c, r[4]);
L_027126d8: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0276f488u);
L_027126de: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_027126e0: /* 3c45 */
    hss_store32(r[4] + 0x00000000u, r[5]);
L_027126e2: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_027126e4: /* 193f */
    condition = hss_condition(c, 12);
    r[0] = r[2]; /* delay slot */
    if (condition) { goto L_02712762; }
    goto L_027126e8;
L_027126e6: /* 2e20 */
    r[0] = r[2];
L_027126e8: /* 8c40 */
    r[0] = r[0] << 4; hss_nz(c, r[0]);
L_027126ea: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0276f488u);
L_027126f0: /* 2270 */
    r[0] = hss_add(c, r[0], r[7]);
L_027126f2: /* 3006 */
    r[6] = hss_load32(r[0] + 0x00000000u);
L_027126f4: /* 5027 */
    r[7] = hss_load32(c->sp + 0x00000008u);
L_027126f6: /* 6f08 */
    r[8] = 0x00000030u;
L_027126fa: /* 1c98 */
    hss_push(c, 0x02712700u);
    hss_0271a42e(c, 0x0271a42eu);
L_02712700: /* 3004 */
    r[4] = hss_load32(r[0] + 0x00000000u);
L_02712702: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000018u);
L_02712706: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02712708: /* 1904 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[4], 0x00000005u); /* delay slot */
    if (condition) { goto L_02712710; }
    goto L_0271270c;
L_0271270a: /* 6854 */
    hss_sub(c, r[4], 0x00000005u);
L_0271270c: /* 1b44 */
    condition = hss_condition(c, 13);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_02712794; }
    goto L_02712710;
L_0271270e: /* 2e24 */
    r[4] = r[2];
L_02712710: /* 5036 */
    r[6] = hss_load32(c->sp + 0x0000000cu);
L_02712712: /* 5047 */
    r[7] = hss_load32(c->sp + 0x00000010u);
L_02712714: /* a418 */
    r[8] = c->sp;
L_02712716: /* 6048 */
    r[8] = hss_add(c, r[8], 0x00000004u);
L_02712718: /* a419 */
    r[9] = c->sp;
L_0271271a: /* 1dde */
    hss_push(c, 0x02712722u);
    r[9] = hss_add(c, r[9], 0x00000006u); /* delay slot */
    hss_GamPixel2Cell(c, 0x027026dau);
    goto L_02712722;
L_02712720: /* 6069 */
    r[9] = hss_add(c, r[9], 0x00000006u);
L_02712722: /* 4826 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000004u);
L_02712724: /* 4837 */
    r[7] = (int)(short)hss_load16(c->sp + 0x00000006u);
L_02712726: /* 2e20 */
    r[0] = r[2];
L_02712728: /* 8c40 */
    r[0] = r[0] << 4; hss_nz(c, r[0]);
L_0271272a: /* 2e01 */
    r[1] = r[0];
L_0271272c: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0276f488u);
L_02712732: /* 2241 */
    r[1] = hss_add(c, r[1], r[4]);
L_02712734: /* 3014 */
    r[4] = hss_load32(r[1] + 0x00000000u);
L_02712736: /* 2c48 */
    r[8] = hss_load16(r[4] + 0x00000020u);
L_0271273a: /* 6c03 */
    r[3] = 0x00000000u;
L_0271273c: /* 5c03 */
    hss_store32(c->sp + 0x00000000u, r[3]);
L_0271273e: /* 1dca */
    hss_push(c, 0x02712746u);
    r[9] = 0x00000003u; /* delay slot */
    hss_GamCreateBObj(c, 0x027140d6u);
    goto L_02712746;
L_02712744: /* 6c39 */
    r[9] = 0x00000003u;
L_02712746: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0276f480u);
L_0271274c: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_0271274e: /* 3804 */
    hss_store16(r[0] + 0x00000000u, r[4]);
L_02712750: /* a944 */
    r[4] = (int)(short)r[4];
L_02712752: /* 6bf4 */
    hss_sub(c, r[4], 0xffffffffu);
L_02712754: /* 1b09 */
    condition = hss_condition(c, 13);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_02712766; }
    goto L_02712758;
L_02712756: /* 2e24 */
    r[4] = r[2];
L_02712758: /* 3016 */
    r[6] = hss_load32(r[1] + 0x00000000u);
L_0271275a: /* 1c79 */
    hss_push(c, 0x02712760u);
    hss_02700450(c, 0x02700450u);
L_02712760: /* 3c13 */
    hss_store32(r[1] + 0x00000000u, r[3]);
L_02712762: /* 1f44 */
    r[4] = 0x00000000u; /* delay slot */
    goto L_027127ea;
L_02712764: /* 6c04 */
    r[4] = 0x00000000u;
L_02712766: /* 8c44 */
    r[4] = r[4] << 4; hss_nz(c, r[4]);
L_02712768: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0276f480u);
L_0271276e: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_02712770: /* 2c44 */
    r[4] = hss_load16(r[4] + 0x00000000u);
L_02712772: /* 6d85 */
    r[5] = 0x00000018u;
L_02712774: /* a254 */
    hss_multiply(c, r[4], r[5], 0);
L_02712776: /* a424 */
    r[4] = c->alr;
L_02712778: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x027587c0u);
L_0271277e: /* 2274 */
    r[4] = hss_add(c, r[4], r[7]);
L_02712780: /* 5035 */
    r[5] = hss_load32(c->sp + 0x0000000cu);
L_02712782: /* 3845 */
    hss_store16(r[4] + 0x00000006u, r[5]);
L_02712786: /* 5046 */
    r[6] = hss_load32(c->sp + 0x00000010u);
L_02712788: /* 3846 */
    hss_store16(r[4] + 0x00000008u, r[6]);
L_0271278c: /* 6c05 */
    r[5] = 0x00000000u;
L_0271278e: /* 3445 */
    hss_store8(r[4] + 0x00000001u, r[5]);
L_02712792: /* 1e0c */
    goto L_027127aa;
L_02712794: /* 8c44 */
    r[4] = r[4] << 4; hss_nz(c, r[4]);
L_02712796: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0276f480u);
L_0271279c: /* 2274 */
    r[4] = hss_add(c, r[4], r[7]);
L_0271279e: /* 5035 */
    r[5] = hss_load32(c->sp + 0x0000000cu);
L_027127a0: /* 3845 */
    hss_store16(r[4] + 0x00000004u, r[5]);
L_027127a4: /* 5046 */
    r[6] = hss_load32(c->sp + 0x00000010u);
L_027127a6: /* 3846 */
    hss_store16(r[4] + 0x00000006u, r[6]);
L_027127aa: /* 50b7 */
    r[7] = hss_load32(c->sp + 0x0000002cu);
L_027127ac: /* 2c74 */
    r[4] = hss_load16(r[7] + 0x0000006eu);
L_027127b0: /* 5026 */
    r[6] = hss_load32(c->sp + 0x00000008u);
L_027127b2: /* 2c65 */
    r[5] = hss_load16(r[6] + 0x00000014u);
L_027127b6: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_027127b8: /* 3874 */
    hss_store16(r[7] + 0x0000006eu, r[4]);
L_027127bc: /* 2465 */
    r[5] = hss_load8(r[6] + 0x00000003u);
L_027127c0: /* 2c74 */
    r[4] = hss_load16(r[7] + 0x00000072u);
L_027127c4: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_027127c6: /* 3874 */
    hss_store16(r[7] + 0x00000072u, r[4]);
L_027127ca: /* 2e26 */
    r[6] = r[2];
L_027127cc: /* 8c46 */
    r[6] = r[6] << 4; hss_nz(c, r[6]);
L_027127ce: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0276f488u);
L_027127d4: /* 2e65 */
    r[5] = r[6];
L_027127d6: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_027127d8: /* 3055 */
    r[5] = hss_load32(r[5] + 0x00000000u);
L_027127da: /* 5057 */
    r[7] = hss_load32(c->sp + 0x00000014u);
L_027127dc: /* 3457 */
    hss_store8(r[5] + 0x00000019u, r[7]);
L_027127e0: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_027127e2: /* 50b5 */
    r[5] = hss_load32(c->sp + 0x0000002cu);
L_027127e4: /* 3c45 */
    hss_store32(r[4] + 0x00000004u, r[5]);
L_027127e8: /* 6c14 */
    r[4] = 0x00000001u;
L_027127ea: /* 8006 */
    c->sp += 24;
L_027127ec: /* 0243 */
    hss_popn(c, 3);
L_027127ee: /* 0640 */
    c->sp += 4;
    return;
    hss_MagicDrv(c, 0x027127f0u); return;
}

/* C33 0x027127f0: MagicDrv. ABI state preserved. */
void hss_MagicDrv(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027127f0u: goto L_027127f0;
    case 0x0271283eu: goto L_0271283e;
    case 0x02712f04u: goto L_02712f04;
    case 0x02712fc2u: goto L_02712fc2;
    case 0x02713054u: goto L_02713054;
    case 0x02713146u: goto L_02713146;
    case 0x027131eeu: goto L_027131ee;
    default: hss_fault(entry); return;
    }
L_027127f0: /* 0203 */
    hss_pushn(c, 3);
L_027127f2: /* 844c */
    c->sp -= 304;
L_027127f4: /* 2e61 */
    r[1] = r[6];
L_027127f6: /* a416 */
    r[6] = c->sp;
L_027127f8: /* 60c6 */
    r[6] = hss_add(c, r[6], 0x000000ccu);
L_027127fc: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271bef8u);
L_02712802: /* 6e08 */
    r[8] = 0x00000020u;
L_02712806: /* 1c12 */
    hss_push(c, 0x0271280cu);
    hss_0271a42e(c, 0x0271a42eu);
L_0271280c: /* a416 */
    r[6] = c->sp;
L_0271280e: /* 62c6 */
    r[6] = hss_add(c, r[6], 0x000000ecu);
L_02712812: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271bf18u);
L_02712818: /* 6e08 */
    r[8] = 0x00000020u;
L_0271281c: /* 1c07 */
    hss_push(c, 0x02712822u);
    hss_0271a42e(c, 0x0271a42eu);
L_02712822: /* 3014 */
    r[4] = hss_load32(r[1] + 0x00000008u);
L_02712826: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000018u);
L_0271282a: /* 6854 */
    hss_sub(c, r[4], 0x00000005u);
L_0271282c: /* 1165 */
    condition = hss_condition(c, 8);
    r[4] = r[4] << 2; hss_nz(c, r[4]); /* delay slot */
    if (condition) { goto L_027138f8; }
    goto L_02712832;
L_02712830: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02712832: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271bf38u);
L_02712838: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0271283a: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_0271283c: /* 0684 */
    target = r[4] & 0x0ffffffeu;
    switch (target) {
    case 0x027127f0u: goto L_027127f0;
    case 0x0271283eu: goto L_0271283e;
    case 0x02712f04u: goto L_02712f04;
    case 0x02712fc2u: goto L_02712fc2;
    case 0x02713054u: goto L_02713054;
    case 0x02713146u: goto L_02713146;
    case 0x027131eeu: goto L_027131ee;
    default: hss_dispatch(c, target); return;
    }
L_0271283e: /* 2c16 */
    r[6] = hss_load16(r[1] + 0x00000000u);
L_02712840: /* 6d88 */
    r[8] = 0x00000018u;
L_02712842: /* a286 */
    hss_multiply(c, r[6], r[8], 0);
L_02712844: /* a426 */
    r[6] = c->alr;
L_02712846: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x027587c0u);
L_0271284c: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0271284e: /* 3017 */
    r[7] = hss_load32(r[1] + 0x00000008u);
L_02712852: /* 2474 */
    r[4] = hss_load8(r[7] + 0x00000019u);
L_02712856: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_02712858: /* a415 */
    r[5] = c->sp;
L_0271285a: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0271285c: /* 2e54 */
    r[4] = r[5];
L_0271285e: /* 2c45 */
    r[5] = hss_load16(r[4] + 0x000000ccu);
L_02712862: /* 2c74 */
    r[4] = hss_load16(r[7] + 0x0000001au);
L_02712866: /* a245 */
    hss_multiply(c, r[5], r[4], 0);
L_02712868: /* a425 */
    r[5] = c->alr;
L_0271286a: /* 2c64 */
    r[4] = hss_load16(r[6] + 0x00000006u);
L_0271286e: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02712870: /* 3864 */
    hss_store16(r[6] + 0x00000006u, r[4]);
L_02712874: /* 2c16 */
    r[6] = hss_load16(r[1] + 0x00000000u);
L_02712876: /* a286 */
    hss_multiply(c, r[6], r[8], 0);
L_02712878: /* a426 */
    r[6] = c->alr;
L_0271287a: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x027587c0u);
L_02712880: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_02712882: /* 3017 */
    r[7] = hss_load32(r[1] + 0x00000008u);
L_02712886: /* 2474 */
    r[4] = hss_load8(r[7] + 0x00000019u);
L_0271288a: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_0271288c: /* a415 */
    r[5] = c->sp;
L_0271288e: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02712890: /* 2e54 */
    r[4] = r[5];
L_02712892: /* 2c45 */
    r[5] = hss_load16(r[4] + 0x000000ecu);
L_02712896: /* 2c74 */
    r[4] = hss_load16(r[7] + 0x0000001au);
L_0271289a: /* a245 */
    hss_multiply(c, r[5], r[4], 0);
L_0271289c: /* a425 */
    r[5] = c->alr;
L_0271289e: /* 2c64 */
    r[4] = hss_load16(r[6] + 0x00000008u);
L_027128a2: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027128a4: /* 3864 */
    hss_store16(r[6] + 0x00000008u, r[4]);
L_027128a8: /* 3014 */
    r[4] = hss_load32(r[1] + 0x0000000cu);
L_027128ac: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000011u);
L_027128b0: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027128b2: /* 1908 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[4], 0x00000000u); /* delay slot */
    if (condition) { goto L_027128c2; }
    goto L_027128b6;
L_027128b4: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027128b6: /* 0d06 */
    condition = hss_condition(c, 6);
    hss_sub(c, r[4], 0x00000003u); /* delay slot */
    if (condition) { goto L_027128c2; }
    goto L_027128ba;
L_027128b8: /* 6834 */
    hss_sub(c, r[4], 0x00000003u);
L_027128ba: /* 0904 */
    condition = hss_condition(c, 4);
    hss_sub(c, r[4], 0x00000002u); /* delay slot */
    if (condition) { goto L_027128c2; }
    goto L_027128be;
L_027128bc: /* 6824 */
    hss_sub(c, r[4], 0x00000002u);
L_027128be: /* 0b03 */
    condition = hss_condition(c, 5);
    r[9] = 0x00000001u; /* delay slot */
    if (condition) { goto L_027128c4; }
    goto L_027128c2;
L_027128c0: /* 6c19 */
    r[9] = 0x00000001u;
L_027128c2: /* 6c29 */
    r[9] = 0x00000002u;
L_027128c4: /* 2c14 */
    r[4] = hss_load16(r[1] + 0x00000000u);
L_027128c6: /* 6d85 */
    r[5] = 0x00000018u;
L_027128c8: /* a254 */
    hss_multiply(c, r[4], r[5], 0);
L_027128ca: /* a424 */
    r[4] = c->alr;
L_027128cc: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x027587c0u);
L_027128d2: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_027128d4: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x0000000au);
L_027128d8: /* 2847 */
    r[7] = (int)(short)hss_load16(r[4] + 0x00000006u);
L_027128dc: /* 2848 */
    r[8] = (int)(short)hss_load16(r[4] + 0x00000008u);
L_027128e0: /* 5c09 */
    hss_store32(c->sp + 0x00000000u, r[9]);
L_027128e2: /* a419 */
    r[9] = c->sp;
L_027128e4: /* 1dd7 */
    hss_push(c, 0x027128ecu);
    r[9] = hss_add(c, r[9], 0x00000004u); /* delay slot */
    hss_GamCollideTest(c, 0x02703096u);
    goto L_027128ec;
L_027128ea: /* 6049 */
    r[9] = hss_add(c, r[9], 0x00000004u);
L_027128ec: /* a944 */
    r[4] = (int)(short)r[4];
L_027128ee: /* 5d44 */
    hss_store32(c->sp + 0x00000114u, r[4]);
L_027128f2: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027128f4: /* 0ef4 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_02712ede; }
L_027128f8: /* 1c22 */
    hss_push(c, 0x027128feu);
    hss_02700540(c, 0x02700540u);
L_027128fe: /* 3015 */
    r[5] = hss_load32(r[1] + 0x0000000cu);
L_02712902: /* 2c57 */
    r[7] = hss_load16(r[5] + 0x00000074u);
L_02712906: /* 2c55 */
    r[5] = hss_load16(r[5] + 0x00000076u);
L_0271290a: /* 2657 */
    r[7] = hss_sub(c, r[7], r[5]);
L_0271290c: /* 2e46 */
    r[6] = r[4];
L_0271290e: /* 1d30 */
    hss_push(c, 0x02712916u);
    r[7] = hss_add(c, r[7], 0x00000001u); /* delay slot */
    hss_0271b372(c, 0x0271b372u);
    goto L_02712916;
L_02712914: /* 6017 */
    r[7] = hss_add(c, r[7], 0x00000001u);
L_02712916: /* 3016 */
    r[6] = hss_load32(r[1] + 0x0000000cu);
L_0271291a: /* 2c65 */
    r[5] = hss_load16(r[6] + 0x00000076u);
L_0271291e: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02712920: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000011u);
L_02712924: /* 6824 */
    hss_sub(c, r[4], 0x00000002u);
L_02712926: /* 0ddb */
    condition = hss_condition(c, 6);
    r[2] = (int)(short)r[5]; /* delay slot */
    if (condition) { goto L_02712ede; }
    goto L_0271292c;
L_0271292a: /* a952 */
    r[2] = (int)(short)r[5];
L_0271292c: /* 6834 */
    hss_sub(c, r[4], 0x00000003u);
L_0271292e: /* 0f07 */
    condition = hss_condition(c, 7);
    hss_sub(c, r[4], 0x00000004u); /* delay slot */
    if (condition) { goto L_0271293c; }
    goto L_02712932;
L_02712930: /* 6844 */
    hss_sub(c, r[4], 0x00000004u);
L_02712932: /* 196e */
    condition = hss_condition(c, 12);
    r[3] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02712c10; }
    goto L_02712938;
L_02712936: /* 6c03 */
    r[3] = 0x00000000u;
L_02712938: /* 1ed2 */
    goto L_02712ede;
L_0271293c: /* 1f62 */
    r[3] = 0x00000000u; /* delay slot */
    goto L_02712c02;
L_02712940: /* 6c03 */
    r[3] = 0x00000000u;
L_02712942: /* 3014 */
    r[4] = hss_load32(r[1] + 0x0000000cu);
L_02712946: /* 2c48 */
    r[8] = hss_load16(r[4] + 0x00000060u);
L_0271294a: /* a414 */
    r[4] = c->sp;
L_0271294c: /* 6044 */
    r[4] = hss_add(c, r[4], 0x00000004u);
L_0271294e: /* 2234 */
    r[4] = hss_add(c, r[4], r[3]);
L_02712950: /* 5d84 */
    hss_store32(c->sp + 0x00000118u, r[4]);
L_02712954: /* 2445 */
    r[5] = hss_load8(r[4] + 0x00000000u);
L_02712956: /* 2e54 */
    r[4] = r[5];
L_02712958: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_0271295a: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0271295c: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_0271295e: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02712960: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02712962: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_02712968: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0271296a: /* 2c47 */
    r[7] = hss_load16(r[4] + 0x00000062u);
L_0271296e: /* 2e86 */
    r[6] = r[8];
L_02712970: /* 1ddd */
    hss_push(c, 0x02712978u);
    r[7] = hss_add(c, r[7], r[8]); /* delay slot */
    hss_0271b32e(c, 0x0271b32eu);
    goto L_02712978;
L_02712976: /* 2287 */
    r[7] = hss_add(c, r[7], r[8]);
L_02712978: /* 1de2 */
    hss_push(c, 0x02712980u);
    r[0] = r[4]; /* delay slot */
    hss_02700540(c, 0x02700540u);
    goto L_02712980;
L_0271297e: /* 2e40 */
    r[0] = r[4];
L_02712980: /* 6e47 */
    r[7] = 0x00000064u;
L_02712984: /* 1df5 */
    hss_push(c, 0x0271298cu);
    r[6] = r[4]; /* delay slot */
    hss_0271b372(c, 0x0271b372u);
    goto L_0271298c;
L_0271298a: /* 2e46 */
    r[6] = r[4];
L_0271298c: /* 1d1a */
    hss_push(c, 0x02712994u);
    r[6] = r[4]; /* delay slot */
    hss_0271a3c4(c, 0x0271a3c4u);
    goto L_02712994;
L_02712992: /* 2e46 */
    r[6] = r[4];
L_02712994: /* 2a40 */
    hss_sub(c, r[0], r[4]);
L_02712996: /* 0b33 */
    condition = hss_condition(c, 5);
    r[4] = r[3]; /* delay slot */
    if (condition) { goto L_02712bfe; }
    goto L_0271299c;
L_0271299a: /* 2e34 */
    r[4] = r[3];
L_0271299c: /* 3014 */
    r[4] = hss_load32(r[1] + 0x00000008u);
L_027129a0: /* 2c44 */
    r[4] = hss_load16(r[4] + 0x00000026u);
L_027129a4: /* 2e20 */
    r[0] = r[2];
L_027129a6: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_027129a8: /* 3014 */
    r[4] = hss_load32(r[1] + 0x0000000cu);
L_027129ac: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x0000002eu);
L_027129b0: /* 1dd0 */
    hss_push(c, 0x027129b8u);
    r[7] = 0x0000000au; /* delay slot */
    hss_0271b354(c, 0x0271b354u);
    goto L_027129b8;
L_027129b6: /* 6ca7 */
    r[7] = 0x0000000au;
L_027129b8: /* ad44 */
    r[4] = (unsigned short)r[4];
L_027129ba: /* 6084 */
    r[4] = hss_add(c, r[4], 0x000000c8u);
L_027129be: /* aa40 */
    hss_multiply(c, r[0], r[4], 2);
L_027129c0: /* a426 */
    r[6] = c->alr;
L_027129c2: /* 6e47 */
    r[7] = 0x00000064u;
L_027129c6: /* 1cb2 */
    hss_push(c, 0x027129ccu);
    hss_0271b32e(c, 0x0271b32eu);
L_027129cc: /* a942 */
    r[2] = (int)(short)r[4];
L_027129ce: /* 5186 */
    r[6] = hss_load32(c->sp + 0x00000118u);
L_027129d2: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000000u);
L_027129d4: /* 2e45 */
    r[5] = r[4];
L_027129d6: /* 8c35 */
    r[5] = r[5] << 3; hss_nz(c, r[5]);
L_027129d8: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_027129da: /* 8c55 */
    r[5] = r[5] << 5; hss_nz(c, r[5]);
L_027129dc: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_027129de: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_027129e0: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271d378u);
L_027129e6: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_027129e8: /* 2c54 */
    r[4] = hss_load16(r[5] + 0x00000078u);
L_027129ec: /* 8814 */
    r[4] = r[4] >> 1; hss_nz(c, r[4]);
L_027129ee: /* 2642 */
    r[2] = hss_sub(c, r[2], r[4]);
L_027129f0: /* 2e24 */
    r[4] = r[2];
L_027129f2: /* a942 */
    r[2] = (int)(short)r[4];
L_027129f4: /* 6c54 */
    r[4] = 0x00000005u;
L_027129f6: /* 3454 */
    hss_store8(r[5] + 0x00000001u, r[4]);
L_027129fa: /* 6802 */
    hss_sub(c, r[2], 0x00000000u);
L_027129fc: /* 0802 */
    condition = hss_condition(c, 4);
    if (condition) { goto L_02712a00; }
L_027129fe: /* 6c12 */
    r[2] = 0x00000001u;
L_02712a00: /* a414 */
    r[4] = c->sp;
L_02712a02: /* 6044 */
    r[4] = hss_add(c, r[4], 0x00000004u);
L_02712a04: /* 2e40 */
    r[0] = r[4];
L_02712a06: /* 2230 */
    r[0] = hss_add(c, r[0], r[3]);
L_02712a08: /* 2404 */
    r[4] = hss_load8(r[0] + 0x00000000u);
L_02712a0a: /* 2e46 */
    r[6] = r[4];
L_02712a0c: /* 8c36 */
    r[6] = r[6] << 3; hss_nz(c, r[6]);
L_02712a0e: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_02712a10: /* 8c56 */
    r[6] = r[6] << 5; hss_nz(c, r[6]);
L_02712a12: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_02712a14: /* 8c26 */
    r[6] = r[6] << 2; hss_nz(c, r[6]);
L_02712a16: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_02712a1c: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_02712a1e: /* 1d0b */
    hss_push(c, 0x02712a26u);
    r[7] = (unsigned short)r[2]; /* delay slot */
    hss_02705838(c, 0x02705838u);
    goto L_02712a26;
L_02712a24: /* ad27 */
    r[7] = (unsigned short)r[2];
L_02712a26: /* a942 */
    r[2] = (int)(short)r[4];
L_02712a28: /* 2405 */
    r[5] = hss_load8(r[0] + 0x00000000u);
L_02712a2a: /* 2e54 */
    r[4] = r[5];
L_02712a2c: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02712a2e: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02712a30: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02712a32: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02712a34: /* 2e45 */
    r[5] = r[4];
L_02712a36: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_02712a38: /* 2e54 */
    r[4] = r[5];
L_02712a3a: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271d3e0u);
L_02712a40: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_02712a42: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_02712a44: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02712a46: /* 0846 */
    condition = hss_condition(c, 4);
    if (condition) { goto L_02712ad2; }
L_02712a48: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271d378u);
L_02712a4e: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02712a50: /* 6c64 */
    r[4] = 0x00000006u;
L_02712a52: /* 3454 */
    hss_store8(r[5] + 0x00000001u, r[4]);
L_02712a56: /* 2405 */
    r[5] = hss_load8(r[0] + 0x00000000u);
L_02712a58: /* 2e54 */
    r[4] = r[5];
L_02712a5a: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02712a5c: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02712a5e: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02712a60: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02712a62: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02712a64: /* 2e46 */
    r[6] = r[4];
L_02712a66: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_02712a6c: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_02712a6e: /* 2c64 */
    r[4] = hss_load16(r[6] + 0x0000003au);
L_02712a72: /* 7004 */
    r[4] = r[4] & 0x00000800u; hss_nz(c, r[4]);
L_02712a76: /* 1805 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02712a80; }
L_02712a78: /* 1c8e */
    hss_push(c, 0x02712a7eu);
    hss_02705998(c, 0x02705998u);
L_02712a7e: /* 1e2a */
    goto L_02712ad2;
L_02712a80: /* 1c11 */
    hss_push(c, 0x02712a86u);
    hss_GdsDealActLose(c, 0x027100a6u);
L_02712a86: /* a414 */
    r[4] = c->sp;
L_02712a88: /* 2234 */
    r[4] = hss_add(c, r[4], r[3]);
L_02712a8a: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000004u);
L_02712a8e: /* 2e45 */
    r[5] = r[4];
L_02712a90: /* 8c35 */
    r[5] = r[5] << 3; hss_nz(c, r[5]);
L_02712a92: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02712a94: /* 8c55 */
    r[5] = r[5] << 5; hss_nz(c, r[5]);
L_02712a96: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02712a98: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_02712a9a: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271d378u);
L_02712aa0: /* 2265 */
    r[5] = hss_add(c, r[5], r[6]);
L_02712aa2: /* 24f6 */
    r[6] = hss_load8(r[15] + 0x0271cabfu);
L_02712aa8: /* 2e64 */
    r[4] = r[6];
L_02712aaa: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02712aac: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_02712aae: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02712ab0: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_02712ab2: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02712ab4: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271d378u);
L_02712aba: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_02712abc: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_02712abe: /* 1b79 */
    condition = hss_condition(c, 13);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_027139b2; }
    goto L_02712ac4;
L_02712ac2: /* 6c04 */
    r[4] = 0x00000000u;
L_02712ac4: /* 6ca4 */
    r[4] = 0x0000000au;
L_02712ac6: /* 38f4 */
    hss_store16(r[15] + 0x0271cc7cu, r[4]);
L_02712acc: /* 1f72 */
    r[4] = 0x00000000u; /* delay slot */
    goto L_027139b2;
L_02712ad0: /* 6c04 */
    r[4] = 0x00000000u;
L_02712ad2: /* 3016 */
    r[6] = hss_load32(r[1] + 0x0000000cu);
L_02712ad6: /* 1daf */
    hss_push(c, 0x02712adeu);
    r[7] = (unsigned short)r[2]; /* delay slot */
    hss_02705838(c, 0x02705838u);
    goto L_02712ade;
L_02712adc: /* ad27 */
    r[7] = (unsigned short)r[2];
L_02712ade: /* 3016 */
    r[6] = hss_load32(r[1] + 0x0000000cu);
L_02712ae2: /* 3064 */
    r[4] = hss_load32(r[6] + 0x00000068u);
L_02712ae6: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02712ae8: /* 098a */
    condition = hss_condition(c, 4);
    r[4] = r[3]; /* delay slot */
    if (condition) { goto L_02712bfe; }
    goto L_02712aee;
L_02712aec: /* 2e34 */
    r[4] = r[3];
L_02712aee: /* a417 */
    r[7] = c->sp;
L_02712af0: /* 6047 */
    r[7] = hss_add(c, r[7], 0x00000004u);
L_02712af2: /* 2237 */
    r[7] = hss_add(c, r[7], r[3]);
L_02712af4: /* 2475 */
    r[5] = hss_load8(r[7] + 0x00000000u);
L_02712af6: /* 2e54 */
    r[4] = r[5];
L_02712af8: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02712afa: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02712afc: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02712afe: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02712b00: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02712b02: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d3a8u);
L_02712b08: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02712b0a: /* 3045 */
    r[5] = hss_load32(r[4] + 0x00000000u);
L_02712b0c: /* 3066 */
    r[6] = hss_load32(r[6] + 0x00000030u);
L_02712b10: /* 2265 */
    r[5] = hss_add(c, r[5], r[6]);
L_02712b12: /* 3c45 */
    hss_store32(r[4] + 0x00000000u, r[5]);
L_02712b14: /* 2474 */
    r[4] = hss_load8(r[7] + 0x00000000u);
L_02712b16: /* 2e46 */
    r[6] = r[4];
L_02712b18: /* 8c36 */
    r[6] = r[6] << 3; hss_nz(c, r[6]);
L_02712b1a: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_02712b1c: /* 8c56 */
    r[6] = r[6] << 5; hss_nz(c, r[6]);
L_02712b1e: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_02712b20: /* 8c26 */
    r[6] = r[6] << 2; hss_nz(c, r[6]);
L_02712b22: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271d378u);
L_02712b28: /* 1dbe */
    hss_push(c, 0x02712b30u);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_GamDrvLayerUp(c, 0x027044a8u);
    goto L_02712b30;
L_02712b2e: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_02712b30: /* 3015 */
    r[5] = hss_load32(r[1] + 0x0000000cu);
L_02712b34: /* 6c64 */
    r[4] = 0x00000006u;
L_02712b36: /* 3454 */
    hss_store8(r[5] + 0x00000001u, r[4]);
L_02712b3a: /* 3016 */
    r[6] = hss_load32(r[1] + 0x0000000cu);
L_02712b3e: /* 2c64 */
    r[4] = hss_load16(r[6] + 0x0000003au);
L_02712b42: /* 7004 */
    r[4] = r[4] & 0x00000800u; hss_nz(c, r[4]);
L_02712b46: /* 1806 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02712b52; }
L_02712b48: /* 1c26 */
    hss_push(c, 0x02712b4eu);
    hss_02705998(c, 0x02705998u);
L_02712b4e: /* 1f58 */
    r[4] = r[3]; /* delay slot */
    goto L_02712bfe;
L_02712b50: /* 2e34 */
    r[4] = r[3];
L_02712b52: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000011u);
L_02712b56: /* 6424 */
    r[4] = hss_sub(c, r[4], 0x00000002u);
L_02712b58: /* 6814 */
    hss_sub(c, r[4], 0x00000001u);
L_02712b5a: /* 1013 */
    condition = hss_condition(c, 8);
    if (condition) { goto L_02712b80; }
L_02712b5c: /* 1ce9 */
    hss_push(c, 0x02712b62u);
    hss_GdsDealEneDeath(c, 0x0270fb32u);
L_02712b62: /* 3016 */
    r[6] = hss_load32(r[1] + 0x0000000cu);
L_02712b66: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000011u);
L_02712b6a: /* 6824 */
    hss_sub(c, r[4], 0x00000002u);
L_02712b6c: /* 1a27 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02712bba; }
L_02712b6e: /* 2c66 */
    r[6] = hss_load16(r[6] + 0x00000012u);
L_02712b72: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_02712b74: /* 1823 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02712bba; }
L_02712b76: /* 1dca */
    hss_push(c, 0x02712b7eu);
    r[7] = 0x0000000au; /* delay slot */
    hss_GamExecStart(c, 0x02702b0eu);
    goto L_02712b7e;
L_02712b7c: /* 6ca7 */
    r[7] = 0x0000000au;
L_02712b7e: /* 1e1e */
    goto L_02712bba;
L_02712b80: /* 1c91 */
    hss_push(c, 0x02712b86u);
    hss_GdsDealActLose(c, 0x027100a6u);
L_02712b86: /* 24f4 */
    r[4] = hss_load8(r[15] + 0x0271cabfu);
L_02712b8c: /* 2e45 */
    r[5] = r[4];
L_02712b8e: /* 8c35 */
    r[5] = r[5] << 3; hss_nz(c, r[5]);
L_02712b90: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02712b92: /* 8c55 */
    r[5] = r[5] << 5; hss_nz(c, r[5]);
L_02712b94: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02712b96: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_02712b98: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271d378u);
L_02712b9e: /* 2265 */
    r[5] = hss_add(c, r[5], r[6]);
L_02712ba0: /* 3014 */
    r[4] = hss_load32(r[1] + 0x0000000cu);
L_02712ba4: /* 2a54 */
    hss_sub(c, r[4], r[5]);
L_02712ba6: /* 1b05 */
    condition = hss_condition(c, 13);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_027139b2; }
    goto L_02712bac;
L_02712baa: /* 6c04 */
    r[4] = 0x00000000u;
L_02712bac: /* 6ca4 */
    r[4] = 0x0000000au;
L_02712bae: /* 38f4 */
    hss_store16(r[15] + 0x0271cc7cu, r[4]);
L_02712bb4: /* 1ffe */
    r[4] = 0x00000000u; /* delay slot */
    goto L_027139b2;
L_02712bb8: /* 6c04 */
    r[4] = 0x00000000u;
L_02712bba: /* 3014 */
    r[4] = hss_load32(r[1] + 0x0000000cu);
L_02712bbe: /* 2846 */
    r[6] = (int)(short)hss_load16(r[4] + 0x00000006u);
L_02712bc2: /* 2847 */
    r[7] = (int)(short)hss_load16(r[4] + 0x00000008u);
L_02712bc6: /* a418 */
    r[8] = c->sp;
L_02712bc8: /* 60c8 */
    r[8] = hss_add(c, r[8], 0x0000010cu);
L_02712bcc: /* a419 */
    r[9] = c->sp;
L_02712bce: /* 60e9 */
    r[9] = hss_add(c, r[9], 0x0000010eu);
L_02712bd2: /* 1c82 */
    hss_push(c, 0x02712bd8u);
    hss_GamPixel2Cell(c, 0x027026dau);
L_02712bd8: /* 48c6 */
    r[6] = (int)(short)hss_load16(c->sp + 0x0000010cu);
L_02712bdc: /* 48e7 */
    r[7] = (int)(short)hss_load16(c->sp + 0x0000010eu);
L_02712be0: /* 1c6c */
    hss_push(c, 0x02712be6u);
    hss_GamClsObjIn(c, 0x02702abcu);
L_02712be6: /* 3014 */
    r[4] = hss_load32(r[1] + 0x0000000cu);
L_02712bea: /* 2846 */
    r[6] = (int)(short)hss_load16(r[4] + 0x00000004u);
L_02712bee: /* 1c95 */
    hss_push(c, 0x02712bf4u);
    hss_GraDeleteVex(c, 0x0270ad1cu);
L_02712bf4: /* 6c14 */
    r[4] = 0x00000001u;
L_02712bf6: /* 3cf4 */
    hss_store32(r[15] + 0x02771a10u, r[4]);
L_02712bfc: /* 2e34 */
    r[4] = r[3];
L_02712bfe: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02712c00: /* a543 */
    r[3] = (unsigned char)r[4];
L_02712c02: /* 5144 */
    r[4] = hss_load32(c->sp + 0x00000114u);
L_02712c06: /* 2a43 */
    hss_sub(c, r[3], r[4]);
L_02712c08: /* 0c9c */
    condition = hss_condition(c, 6);
    if (condition) { goto L_02712942; }
L_02712c0c: /* 1e5e */
    goto L_02712eca;
L_02712c10: /* 5145 */
    r[5] = hss_load32(c->sp + 0x00000114u);
L_02712c14: /* 2a53 */
    hss_sub(c, r[3], r[5]);
L_02712c16: /* 0a59 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_02712eca; }
L_02712c1a: /* a416 */
    r[6] = c->sp;
L_02712c1c: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_02712c1e: /* 5e86 */
    hss_store32(c->sp + 0x00000128u, r[6]);
L_02712c22: /* 3014 */
    r[4] = hss_load32(r[1] + 0x0000000cu);
L_02712c26: /* 2c48 */
    r[8] = hss_load16(r[4] + 0x00000060u);
L_02712c2a: /* 5284 */
    r[4] = hss_load32(c->sp + 0x00000128u);
L_02712c2e: /* 2234 */
    r[4] = hss_add(c, r[4], r[3]);
L_02712c30: /* 5dc4 */
    hss_store32(c->sp + 0x0000011cu, r[4]);
L_02712c34: /* 2445 */
    r[5] = hss_load8(r[4] + 0x00000000u);
L_02712c36: /* 2e54 */
    r[4] = r[5];
L_02712c38: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02712c3a: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02712c3c: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02712c3e: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02712c40: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02712c42: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_02712c48: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02712c4a: /* 2c47 */
    r[7] = hss_load16(r[4] + 0x00000062u);
L_02712c4e: /* 2e86 */
    r[6] = r[8];
L_02712c50: /* 1d6d */
    hss_push(c, 0x02712c58u);
    r[7] = hss_add(c, r[7], r[8]); /* delay slot */
    hss_0271b32e(c, 0x0271b32eu);
    goto L_02712c58;
L_02712c56: /* 2287 */
    r[7] = hss_add(c, r[7], r[8]);
L_02712c58: /* 1d72 */
    hss_push(c, 0x02712c60u);
    r[0] = r[4]; /* delay slot */
    hss_02700540(c, 0x02700540u);
    goto L_02712c60;
L_02712c5e: /* 2e40 */
    r[0] = r[4];
L_02712c60: /* 6e47 */
    r[7] = 0x00000064u;
L_02712c64: /* 1d85 */
    hss_push(c, 0x02712c6cu);
    r[6] = r[4]; /* delay slot */
    hss_0271b372(c, 0x0271b372u);
    goto L_02712c6c;
L_02712c6a: /* 2e46 */
    r[6] = r[4];
L_02712c6c: /* 1daa */
    hss_push(c, 0x02712c74u);
    r[6] = r[4]; /* delay slot */
    hss_0271a3c4(c, 0x0271a3c4u);
    goto L_02712c74;
L_02712c72: /* 2e46 */
    r[6] = r[4];
L_02712c74: /* 2a40 */
    hss_sub(c, r[0], r[4]);
L_02712c76: /* 0b22 */
    condition = hss_condition(c, 5);
    r[4] = r[3]; /* delay slot */
    if (condition) { goto L_02712ebc; }
    goto L_02712c7c;
L_02712c7a: /* 2e34 */
    r[4] = r[3];
L_02712c7c: /* 3014 */
    r[4] = hss_load32(r[1] + 0x00000008u);
L_02712c80: /* 2c44 */
    r[4] = hss_load16(r[4] + 0x00000026u);
L_02712c84: /* 2e20 */
    r[0] = r[2];
L_02712c86: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_02712c88: /* 3014 */
    r[4] = hss_load32(r[1] + 0x0000000cu);
L_02712c8c: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x0000002eu);
L_02712c90: /* 1d60 */
    hss_push(c, 0x02712c98u);
    r[7] = 0x0000000au; /* delay slot */
    hss_0271b354(c, 0x0271b354u);
    goto L_02712c98;
L_02712c96: /* 6ca7 */
    r[7] = 0x0000000au;
L_02712c98: /* ad44 */
    r[4] = (unsigned short)r[4];
L_02712c9a: /* 6084 */
    r[4] = hss_add(c, r[4], 0x000000c8u);
L_02712c9e: /* aa40 */
    hss_multiply(c, r[0], r[4], 2);
L_02712ca0: /* a426 */
    r[6] = c->alr;
L_02712ca2: /* 6e47 */
    r[7] = 0x00000064u;
L_02712ca6: /* 1c42 */
    hss_push(c, 0x02712cacu);
    hss_0271b32e(c, 0x0271b32eu);
L_02712cac: /* a942 */
    r[2] = (int)(short)r[4];
L_02712cae: /* 51c6 */
    r[6] = hss_load32(c->sp + 0x0000011cu);
L_02712cb2: /* 2465 */
    r[5] = hss_load8(r[6] + 0x00000000u);
L_02712cb4: /* 2e54 */
    r[4] = r[5];
L_02712cb6: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02712cb8: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02712cba: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02712cbc: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02712cbe: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02712cc0: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_02712cc6: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02712cc8: /* 2c45 */
    r[5] = hss_load16(r[4] + 0x00000078u);
L_02712ccc: /* 2652 */
    r[2] = hss_sub(c, r[2], r[5]);
L_02712cce: /* 2e25 */
    r[5] = r[2];
L_02712cd0: /* a952 */
    r[2] = (int)(short)r[5];
L_02712cd2: /* 6c55 */
    r[5] = 0x00000005u;
L_02712cd4: /* 3445 */
    hss_store8(r[4] + 0x00000001u, r[5]);
L_02712cd8: /* 6802 */
    hss_sub(c, r[2], 0x00000000u);
L_02712cda: /* 0802 */
    condition = hss_condition(c, 4);
    if (condition) { goto L_02712cde; }
L_02712cdc: /* 6c12 */
    r[2] = 0x00000001u;
L_02712cde: /* 5280 */
    r[0] = hss_load32(c->sp + 0x00000128u);
L_02712ce2: /* 2230 */
    r[0] = hss_add(c, r[0], r[3]);
L_02712ce4: /* 2404 */
    r[4] = hss_load8(r[0] + 0x00000000u);
L_02712ce6: /* 2e46 */
    r[6] = r[4];
L_02712ce8: /* 8c36 */
    r[6] = r[6] << 3; hss_nz(c, r[6]);
L_02712cea: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_02712cec: /* 8c56 */
    r[6] = r[6] << 5; hss_nz(c, r[6]);
L_02712cee: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_02712cf0: /* 8c26 */
    r[6] = r[6] << 2; hss_nz(c, r[6]);
L_02712cf2: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x027200a0u);
L_02712cf8: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_02712cfa: /* 1d9d */
    hss_push(c, 0x02712d02u);
    r[7] = (unsigned short)r[2]; /* delay slot */
    hss_02705838(c, 0x02705838u);
    goto L_02712d02;
L_02712d00: /* ad27 */
    r[7] = (unsigned short)r[2];
L_02712d02: /* a942 */
    r[2] = (int)(short)r[4];
L_02712d04: /* 2405 */
    r[5] = hss_load8(r[0] + 0x00000000u);
L_02712d06: /* 2e54 */
    r[4] = r[5];
L_02712d08: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02712d0a: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02712d0c: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02712d0e: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02712d10: /* 2e45 */
    r[5] = r[4];
L_02712d12: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_02712d14: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x02720108u);
L_02712d1a: /* 2e54 */
    r[4] = r[5];
L_02712d1c: /* 2274 */
    r[4] = hss_add(c, r[4], r[7]);
L_02712d1e: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_02712d20: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02712d22: /* 0993 */
    condition = hss_condition(c, 4);
    r[4] = r[7]; /* delay slot */
    if (condition) { goto L_02712e4a; }
    goto L_02712d28;
L_02712d26: /* 2e74 */
    r[4] = r[7];
L_02712d28: /* 3016 */
    r[6] = hss_load32(r[1] + 0x0000000cu);
L_02712d2c: /* 6784 */
    r[4] = hss_sub(c, r[4], 0x00000038u);
L_02712d2e: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02712d30: /* 3064 */
    r[4] = hss_load32(r[6] + 0x00000030u);
L_02712d34: /* 3055 */
    r[5] = hss_load32(r[5] + 0x00000000u);
L_02712d36: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02712d38: /* 3c64 */
    hss_store32(r[6] + 0x00000030u, r[4]);
L_02712d3c: /* 3016 */
    r[6] = hss_load32(r[1] + 0x0000000cu);
L_02712d40: /* 1cb2 */
    hss_push(c, 0x02712d46u);
    hss_GamDrvLayerUp(c, 0x027044a8u);
L_02712d46: /* 2405 */
    r[5] = hss_load8(r[0] + 0x00000000u);
L_02712d48: /* 2e54 */
    r[4] = r[5];
L_02712d4a: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02712d4c: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02712d4e: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02712d50: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02712d52: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02712d54: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_02712d5a: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02712d5c: /* 6c65 */
    r[5] = 0x00000006u;
L_02712d5e: /* 3445 */
    hss_store8(r[4] + 0x00000001u, r[5]);
L_02712d62: /* 2405 */
    r[5] = hss_load8(r[0] + 0x00000000u);
L_02712d64: /* 2e54 */
    r[4] = r[5];
L_02712d66: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02712d68: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02712d6a: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02712d6c: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02712d6e: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02712d70: /* 2e46 */
    r[6] = r[4];
L_02712d72: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_02712d78: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_02712d7a: /* 2c64 */
    r[4] = hss_load16(r[6] + 0x0000003au);
L_02712d7e: /* 7004 */
    r[4] = r[4] & 0x00000800u; hss_nz(c, r[4]);
L_02712d82: /* 1805 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02712d8c; }
L_02712d84: /* 1c08 */
    hss_push(c, 0x02712d8au);
    hss_02705998(c, 0x02705998u);
L_02712d8a: /* 1e60 */
    goto L_02712e4a;
L_02712d8c: /* 5280 */
    r[0] = hss_load32(c->sp + 0x00000128u);
L_02712d90: /* 2230 */
    r[0] = hss_add(c, r[0], r[3]);
L_02712d92: /* 2404 */
    r[4] = hss_load8(r[0] + 0x00000000u);
L_02712d94: /* 2e46 */
    r[6] = r[4];
L_02712d96: /* 8c36 */
    r[6] = r[6] << 3; hss_nz(c, r[6]);
L_02712d98: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_02712d9a: /* 8c56 */
    r[6] = r[6] << 5; hss_nz(c, r[6]);
L_02712d9c: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_02712d9e: /* 8c26 */
    r[6] = r[6] << 2; hss_nz(c, r[6]);
L_02712da0: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x027200a0u);
L_02712da6: /* 1dc4 */
    hss_push(c, 0x02712daeu);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_GdsDealEneDeath(c, 0x0270fb32u);
    goto L_02712dae;
L_02712dac: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_02712dae: /* 2405 */
    r[5] = hss_load8(r[0] + 0x00000000u);
L_02712db0: /* 2e54 */
    r[4] = r[5];
L_02712db2: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02712db4: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02712db6: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02712db8: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02712dba: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02712dbc: /* 2e46 */
    r[6] = r[4];
L_02712dbe: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_02712dc4: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_02712dc6: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000011u);
L_02712dca: /* 6824 */
    hss_sub(c, r[4], 0x00000002u);
L_02712dcc: /* 1a09 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02712dde; }
L_02712dce: /* 2c66 */
    r[6] = hss_load16(r[6] + 0x00000012u);
L_02712dd2: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_02712dd4: /* 1805 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02712dde; }
L_02712dd6: /* 1d9a */
    hss_push(c, 0x02712ddeu);
    r[7] = 0x0000000au; /* delay slot */
    hss_GamExecStart(c, 0x02702b0eu);
    goto L_02712dde;
L_02712ddc: /* 6ca7 */
    r[7] = 0x0000000au;
L_02712dde: /* 5280 */
    r[0] = hss_load32(c->sp + 0x00000128u);
L_02712de2: /* 2230 */
    r[0] = hss_add(c, r[0], r[3]);
L_02712de4: /* 2405 */
    r[5] = hss_load8(r[0] + 0x00000000u);
L_02712de6: /* 2e54 */
    r[4] = r[5];
L_02712de8: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02712dea: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02712dec: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02712dee: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02712df0: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02712df2: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x027200a0u);
L_02712df8: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_02712dfa: /* 2846 */
    r[6] = (int)(short)hss_load16(r[4] + 0x00000006u);
L_02712dfe: /* 2847 */
    r[7] = (int)(short)hss_load16(r[4] + 0x00000008u);
L_02712e02: /* a418 */
    r[8] = c->sp;
L_02712e04: /* 60c8 */
    r[8] = hss_add(c, r[8], 0x0000010cu);
L_02712e08: /* a419 */
    r[9] = c->sp;
L_02712e0a: /* 60e9 */
    r[9] = hss_add(c, r[9], 0x0000010eu);
L_02712e0e: /* 1c64 */
    hss_push(c, 0x02712e14u);
    hss_GamPixel2Cell(c, 0x027026dau);
L_02712e14: /* 48c6 */
    r[6] = (int)(short)hss_load16(c->sp + 0x0000010cu);
L_02712e18: /* 48e7 */
    r[7] = (int)(short)hss_load16(c->sp + 0x0000010eu);
L_02712e1c: /* 1c4e */
    hss_push(c, 0x02712e22u);
    hss_GamClsObjIn(c, 0x02702abcu);
L_02712e22: /* 2405 */
    r[5] = hss_load8(r[0] + 0x00000000u);
L_02712e24: /* 2e54 */
    r[4] = r[5];
L_02712e26: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02712e28: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02712e2a: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02712e2c: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02712e2e: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02712e30: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_02712e36: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02712e38: /* 2846 */
    r[6] = (int)(short)hss_load16(r[4] + 0x00000004u);
L_02712e3c: /* 1c6e */
    hss_push(c, 0x02712e42u);
    hss_GraDeleteVex(c, 0x0270ad1cu);
L_02712e42: /* 6c14 */
    r[4] = 0x00000001u;
L_02712e44: /* 3cf4 */
    hss_store32(r[15] + 0x02771a10u, r[4]);
L_02712e4a: /* 3016 */
    r[6] = hss_load32(r[1] + 0x0000000cu);
L_02712e4e: /* 1df3 */
    hss_push(c, 0x02712e56u);
    r[7] = (unsigned short)r[2]; /* delay slot */
    hss_02705838(c, 0x02705838u);
    goto L_02712e56;
L_02712e54: /* ad27 */
    r[7] = (unsigned short)r[2];
L_02712e56: /* 3015 */
    r[5] = hss_load32(r[1] + 0x0000000cu);
L_02712e5a: /* 3054 */
    r[4] = hss_load32(r[5] + 0x00000068u);
L_02712e5e: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02712e60: /* 092e */
    condition = hss_condition(c, 4);
    r[4] = r[3]; /* delay slot */
    if (condition) { goto L_02712ebc; }
    goto L_02712e64;
L_02712e62: /* 2e34 */
    r[4] = r[3];
L_02712e64: /* 6c64 */
    r[4] = 0x00000006u;
L_02712e66: /* 3454 */
    hss_store8(r[5] + 0x00000001u, r[4]);
L_02712e6a: /* 3016 */
    r[6] = hss_load32(r[1] + 0x0000000cu);
L_02712e6e: /* 2c64 */
    r[4] = hss_load16(r[6] + 0x0000003au);
L_02712e72: /* 7004 */
    r[4] = r[4] & 0x00000800u; hss_nz(c, r[4]);
L_02712e76: /* 1806 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02712e82; }
L_02712e78: /* 1c8e */
    hss_push(c, 0x02712e7eu);
    hss_02705998(c, 0x02705998u);
L_02712e7e: /* 1f1f */
    r[4] = r[3]; /* delay slot */
    goto L_02712ebc;
L_02712e80: /* 2e34 */
    r[4] = r[3];
L_02712e82: /* 1c10 */
    hss_push(c, 0x02712e88u);
    hss_GdsDealActLose(c, 0x027100a6u);
L_02712e88: /* 24f4 */
    r[4] = hss_load8(r[15] + 0x0271cabfu);
L_02712e8e: /* 2e45 */
    r[5] = r[4];
L_02712e90: /* 8c35 */
    r[5] = r[5] << 3; hss_nz(c, r[5]);
L_02712e92: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02712e94: /* 8c55 */
    r[5] = r[5] << 5; hss_nz(c, r[5]);
L_02712e96: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02712e98: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_02712e9a: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271d378u);
L_02712ea0: /* 2265 */
    r[5] = hss_add(c, r[5], r[6]);
L_02712ea2: /* 3014 */
    r[4] = hss_load32(r[1] + 0x0000000cu);
L_02712ea6: /* 2a54 */
    hss_sub(c, r[4], r[5]);
L_02712ea8: /* 1b84 */
    condition = hss_condition(c, 13);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_027139b2; }
    goto L_02712eae;
L_02712eac: /* 6c04 */
    r[4] = 0x00000000u;
L_02712eae: /* 6ca4 */
    r[4] = 0x0000000au;
L_02712eb0: /* 38f4 */
    hss_store16(r[15] + 0x0271cc7cu, r[4]);
L_02712eb6: /* 1f7d */
    r[4] = 0x00000000u; /* delay slot */
    goto L_027139b2;
L_02712eba: /* 6c04 */
    r[4] = 0x00000000u;
L_02712ebc: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02712ebe: /* a543 */
    r[3] = (unsigned char)r[4];
L_02712ec0: /* 5144 */
    r[4] = hss_load32(c->sp + 0x00000114u);
L_02712ec4: /* 2a43 */
    hss_sub(c, r[3], r[4]);
L_02712ec6: /* 0cad */
    condition = hss_condition(c, 6);
    if (condition) { goto L_02712c22; }
L_02712eca: /* 1c14 */
    hss_push(c, 0x02712ed0u);
    hss_GamShowRState(c, 0x027072f6u);
L_02712ed0: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271d338u);
L_02712ed6: /* 1dc0 */
    hss_push(c, 0x02712edeu);
    r[6] = 0x00000000u; /* delay slot */
    hss_0270065a(c, 0x0270065au);
    goto L_02712ede;
L_02712edc: /* 6c06 */
    r[6] = 0x00000000u;
L_02712ede: /* 3015 */
    r[5] = hss_load32(r[1] + 0x00000008u);
L_02712ee2: /* 2854 */
    r[4] = (int)(short)hss_load16(r[5] + 0x0000001cu);
L_02712ee6: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02712ee8: /* 18c9 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0271387c; }
L_02712eec: /* 5146 */
    r[6] = hss_load32(c->sp + 0x00000114u);
L_02712ef0: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_02712ef2: /* 1804 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_027138fc; }
L_02712ef6: /* 2854 */
    r[4] = (int)(short)hss_load16(r[5] + 0x0000001au);
L_02712efa: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02712efc: /* 1abf */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0271387c; }
L_02712f00: /* 1efd */
    goto L_027138fc;
L_02712f04: /* 3014 */
    r[4] = hss_load32(r[1] + 0x00000008u);
L_02712f08: /* 2844 */
    r[4] = (int)(short)hss_load16(r[4] + 0x0000001cu);
L_02712f0c: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02712f0e: /* 1851 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_027139b2; }
L_02712f12: /* 3014 */
    r[4] = hss_load32(r[1] + 0x00000008u);
L_02712f16: /* 2c44 */
    r[4] = hss_load16(r[4] + 0x00000022u);
L_02712f1a: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02712f1c: /* 184a */
    condition = hss_condition(c, 12);
    if (condition) { goto L_027139b2; }
L_02712f20: /* 3014 */
    r[4] = hss_load32(r[1] + 0x00000008u);
L_02712f24: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x00000022u);
L_02712f28: /* 1c08 */
    hss_push(c, 0x02712f2eu);
    hss_LibGetResAddr(c, 0x02711f3cu);
L_02712f2e: /* 2e46 */
    r[6] = r[4];
L_02712f30: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02712f32: /* 193f */
    condition = hss_condition(c, 12);
    r[0] = r[6]; /* delay slot */
    if (condition) { goto L_027139b2; }
    goto L_02712f38;
L_02712f36: /* 2e60 */
    r[0] = r[6];
L_02712f38: /* 2817 */
    r[7] = (int)(short)hss_load16(r[1] + 0x00000004u);
L_02712f3c: /* 2818 */
    r[8] = (int)(short)hss_load16(r[1] + 0x00000006u);
L_02712f40: /* 3014 */
    r[4] = hss_load32(r[1] + 0x00000008u);
L_02712f44: /* 2445 */
    r[5] = hss_load8(r[4] + 0x00000019u);
L_02712f48: /* 2844 */
    r[4] = (int)(short)hss_load16(r[4] + 0x0000001cu);
L_02712f4c: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02712f4e: /* 0b03 */
    condition = hss_condition(c, 5);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_02712f54; }
    goto L_02712f52;
L_02712f50: /* 2e54 */
    r[4] = r[5];
L_02712f52: /* 60f4 */
    r[4] = hss_add(c, r[4], 0x0000000fu);
L_02712f54: /* 7304 */
    r[4] = r[4] & 0xfffffff0u; hss_nz(c, r[4]);
L_02712f56: /* 2e59 */
    r[9] = r[5];
L_02712f58: /* 2649 */
    r[9] = hss_sub(c, r[9], r[4]);
L_02712f5a: /* 3014 */
    r[4] = hss_load32(r[1] + 0x0000000cu);
L_02712f5e: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02712f60: /* 2e06 */
    r[6] = r[0];
L_02712f62: /* 1dc7 */
    hss_push(c, 0x02712f6au);
    r[9] = (unsigned char)r[9]; /* delay slot */
    hss_ActionMagicEX(c, 0x027124f4u);
    goto L_02712f6a;
L_02712f68: /* a599 */
    r[9] = (unsigned char)r[9];
L_02712f6a: /* 3016 */
    r[6] = hss_load32(r[1] + 0x00000008u);
L_02712f6e: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000019u);
L_02712f72: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_02712f74: /* a415 */
    r[5] = c->sp;
L_02712f76: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02712f78: /* 2e54 */
    r[4] = r[5];
L_02712f7a: /* 2c45 */
    r[5] = hss_load16(r[4] + 0x000000ccu);
L_02712f7e: /* 2c64 */
    r[4] = hss_load16(r[6] + 0x0000001au);
L_02712f82: /* a245 */
    hss_multiply(c, r[5], r[4], 0);
L_02712f84: /* a425 */
    r[5] = c->alr;
L_02712f86: /* 2c14 */
    r[4] = hss_load16(r[1] + 0x00000004u);
L_02712f8a: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02712f8c: /* 3814 */
    hss_store16(r[1] + 0x00000004u, r[4]);
L_02712f90: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000019u);
L_02712f94: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_02712f96: /* a415 */
    r[5] = c->sp;
L_02712f98: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02712f9a: /* 2e54 */
    r[4] = r[5];
L_02712f9c: /* 2c45 */
    r[5] = hss_load16(r[4] + 0x000000ecu);
L_02712fa0: /* 2c64 */
    r[4] = hss_load16(r[6] + 0x0000001au);
L_02712fa4: /* a245 */
    hss_multiply(c, r[5], r[4], 0);
L_02712fa6: /* a425 */
    r[5] = c->alr;
L_02712fa8: /* 2c14 */
    r[4] = hss_load16(r[1] + 0x00000006u);
L_02712fac: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02712fae: /* 3814 */
    hss_store16(r[1] + 0x00000006u, r[4]);
L_02712fb2: /* 2c64 */
    r[4] = hss_load16(r[6] + 0x0000001cu);
L_02712fb6: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_02712fb8: /* 3864 */
    hss_store16(r[6] + 0x0000001cu, r[4]);
L_02712fbc: /* 1ffa */
    r[4] = 0x00000001u; /* delay slot */
    goto L_027139b2;
L_02712fc0: /* 6c14 */
    r[4] = 0x00000001u;
L_02712fc2: /* 3014 */
    r[4] = hss_load32(r[1] + 0x00000008u);
L_02712fc6: /* 2c44 */
    r[4] = hss_load16(r[4] + 0x00000022u);
L_02712fca: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02712fcc: /* 19f2 */
    condition = hss_condition(c, 12);
    r[3] = 0x00000000u; /* delay slot */
    if (condition) { goto L_027139b2; }
    goto L_02712fd2;
L_02712fd0: /* 6c03 */
    r[3] = 0x00000000u;
L_02712fd2: /* 3014 */
    r[4] = hss_load32(r[1] + 0x00000008u);
L_02712fd6: /* 2e45 */
    r[5] = r[4];
L_02712fd8: /* 2844 */
    r[4] = (int)(short)hss_load16(r[4] + 0x0000001cu);
L_02712fdc: /* 2a43 */
    hss_sub(c, r[3], r[4]);
L_02712fde: /* 0be9 */
    condition = hss_condition(c, 5);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_027139b2; }
    goto L_02712fe4;
L_02712fe2: /* 6c04 */
    r[4] = 0x00000000u;
L_02712fe4: /* 2c56 */
    r[6] = hss_load16(r[5] + 0x00000022u);
L_02712fe8: /* 1ca8 */
    hss_push(c, 0x02712feeu);
    hss_LibGetResAddr(c, 0x02711f3cu);
L_02712fee: /* 2e46 */
    r[6] = r[4];
L_02712ff0: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_02712ff2: /* 1982 */
    condition = hss_condition(c, 12);
    r[0] = r[6]; /* delay slot */
    if (condition) { goto L_027138f8; }
    goto L_02712ff8;
L_02712ff6: /* 2e60 */
    r[0] = r[6];
L_02712ff8: /* 2817 */
    r[7] = (int)(short)hss_load16(r[1] + 0x00000004u);
L_02712ffc: /* 2818 */
    r[8] = (int)(short)hss_load16(r[1] + 0x00000006u);
L_02713000: /* 3016 */
    r[6] = hss_load32(r[1] + 0x00000008u);
L_02713004: /* 2864 */
    r[4] = (int)(short)hss_load16(r[6] + 0x0000001cu);
L_02713008: /* 2e45 */
    r[5] = r[4];
L_0271300a: /* 9c15 */
    r[5] = hss_rotate(r[5], 1, 1); hss_nz(c, r[5]);
L_0271300c: /* 7015 */
    r[5] = r[5] & 0x00000001u; hss_nz(c, r[5]);
L_0271300e: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02713010: /* 9014 */
    r[4] = (int)r[4] >> 1; hss_nz(c, r[4]);
L_02713012: /* 2e35 */
    r[5] = r[3];
L_02713014: /* 2645 */
    r[5] = hss_sub(c, r[5], r[4]);
L_02713016: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000019u);
L_0271301a: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0271301c: /* 2e59 */
    r[9] = r[5];
L_0271301e: /* 6109 */
    r[9] = hss_add(c, r[9], 0x00000010u);
L_02713020: /* 0b04 */
    condition = hss_condition(c, 5);
    r[4] = r[9]; /* delay slot */
    if (condition) { goto L_02713028; }
    goto L_02713024;
L_02713022: /* 2e94 */
    r[4] = r[9];
L_02713024: /* 2e54 */
    r[4] = r[5];
L_02713026: /* 61f4 */
    r[4] = hss_add(c, r[4], 0x0000001fu);
L_02713028: /* 7304 */
    r[4] = r[4] & 0xfffffff0u; hss_nz(c, r[4]);
L_0271302a: /* 2649 */
    r[9] = hss_sub(c, r[9], r[4]);
L_0271302c: /* 3014 */
    r[4] = hss_load32(r[1] + 0x0000000cu);
L_02713030: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02713032: /* 2e06 */
    r[6] = r[0];
L_02713034: /* 1d5e */
    hss_push(c, 0x0271303cu);
    r[9] = (unsigned char)r[9]; /* delay slot */
    hss_ActionMagicEX(c, 0x027124f4u);
    goto L_0271303c;
L_0271303a: /* a599 */
    r[9] = (unsigned char)r[9];
L_0271303c: /* 2e34 */
    r[4] = r[3];
L_0271303e: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02713040: /* a543 */
    r[3] = (unsigned char)r[4];
L_02713042: /* 3015 */
    r[5] = hss_load32(r[1] + 0x00000008u);
L_02713046: /* 2854 */
    r[4] = (int)(short)hss_load16(r[5] + 0x0000001cu);
L_0271304a: /* 2a43 */
    hss_sub(c, r[3], r[4]);
L_0271304c: /* 0dcc */
    condition = hss_condition(c, 6);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02712fe4; }
    goto L_02713050;
L_0271304e: /* 6c04 */
    r[4] = 0x00000000u;
L_02713050: /* 1eb0 */
    goto L_027139b2;
L_02713054: /* 3014 */
    r[4] = hss_load32(r[1] + 0x00000008u);
L_02713058: /* 2844 */
    r[4] = (int)(short)hss_load16(r[4] + 0x0000001cu);
L_0271305c: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0271305e: /* 18a9 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_027139b2; }
L_02713062: /* 3014 */
    r[4] = hss_load32(r[1] + 0x00000008u);
L_02713066: /* 2c44 */
    r[4] = hss_load16(r[4] + 0x00000022u);
L_0271306a: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0271306c: /* 19a2 */
    condition = hss_condition(c, 12);
    r[3] = 0x00000000u; /* delay slot */
    if (condition) { goto L_027139b2; }
    goto L_02713072;
L_02713070: /* 6c03 */
    r[3] = 0x00000000u;
L_02713072: /* 3014 */
    r[4] = hss_load32(r[1] + 0x00000008u);
L_02713076: /* 2e45 */
    r[5] = r[4];
L_02713078: /* 2844 */
    r[4] = (int)(short)hss_load16(r[4] + 0x0000001au);
L_0271307c: /* 2a43 */
    hss_sub(c, r[3], r[4]);
L_0271307e: /* 0a91 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_027139a2; }
L_02713082: /* 2c56 */
    r[6] = hss_load16(r[5] + 0x00000022u);
L_02713086: /* 1c59 */
    hss_push(c, 0x0271308cu);
    hss_LibGetResAddr(c, 0x02711f3cu);
L_0271308c: /* 2e46 */
    r[6] = r[4];
L_0271308e: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_02713090: /* 1933 */
    condition = hss_condition(c, 12);
    r[0] = r[6]; /* delay slot */
    if (condition) { goto L_027138f8; }
    goto L_02713096;
L_02713094: /* 2e60 */
    r[0] = r[6];
L_02713096: /* 3014 */
    r[4] = hss_load32(r[1] + 0x00000008u);
L_0271309a: /* 2845 */
    r[5] = (int)(short)hss_load16(r[4] + 0x0000001au);
L_0271309e: /* 2e56 */
    r[6] = r[5];
L_027130a0: /* 9c16 */
    r[6] = hss_rotate(r[6], 1, 1); hss_nz(c, r[6]);
L_027130a2: /* 7016 */
    r[6] = r[6] & 0x00000001u; hss_nz(c, r[6]);
L_027130a4: /* 2265 */
    r[5] = hss_add(c, r[5], r[6]);
L_027130a6: /* 9015 */
    r[5] = (int)r[5] >> 1; hss_nz(c, r[5]);
L_027130a8: /* 2e38 */
    r[8] = r[3];
L_027130aa: /* 2658 */
    r[8] = hss_sub(c, r[8], r[5]);
L_027130ac: /* a417 */
    r[7] = c->sp;
L_027130ae: /* 60c7 */
    r[7] = hss_add(c, r[7], 0x000000ccu);
L_027130b2: /* 2445 */
    r[5] = hss_load8(r[4] + 0x00000019u);
L_027130b6: /* 2e56 */
    r[6] = r[5];
L_027130b8: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_027130ba: /* 2e64 */
    r[4] = r[6];
L_027130bc: /* 7304 */
    r[4] = r[4] & 0x000001f0u; hss_nz(c, r[4]);
L_027130c0: /* 2646 */
    r[6] = hss_sub(c, r[6], r[4]);
L_027130c2: /* 2e64 */
    r[4] = r[6];
L_027130c4: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_027130c6: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_027130c8: /* 2e74 */
    r[4] = r[7];
L_027130ca: /* 2845 */
    r[5] = (int)(short)hss_load16(r[4] + 0x00000000u);
L_027130cc: /* aa58 */
    hss_multiply(c, r[8], r[5], 2);
L_027130ce: /* a425 */
    r[5] = c->alr;
L_027130d0: /* 2c14 */
    r[4] = hss_load16(r[1] + 0x00000004u);
L_027130d4: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027130d6: /* a947 */
    r[7] = (int)(short)r[4];
L_027130d8: /* 3016 */
    r[6] = hss_load32(r[1] + 0x00000008u);
L_027130dc: /* 2864 */
    r[4] = (int)(short)hss_load16(r[6] + 0x0000001au);
L_027130e0: /* 2e45 */
    r[5] = r[4];
L_027130e2: /* 9c15 */
    r[5] = hss_rotate(r[5], 1, 1); hss_nz(c, r[5]);
L_027130e4: /* 7015 */
    r[5] = r[5] & 0x00000001u; hss_nz(c, r[5]);
L_027130e6: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027130e8: /* 9014 */
    r[4] = (int)r[4] >> 1; hss_nz(c, r[4]);
L_027130ea: /* 2e39 */
    r[9] = r[3];
L_027130ec: /* 2649 */
    r[9] = hss_sub(c, r[9], r[4]);
L_027130ee: /* a418 */
    r[8] = c->sp;
L_027130f0: /* 62c8 */
    r[8] = hss_add(c, r[8], 0x000000ecu);
L_027130f4: /* 2465 */
    r[5] = hss_load8(r[6] + 0x00000019u);
L_027130f8: /* 2e56 */
    r[6] = r[5];
L_027130fa: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_027130fc: /* 2e64 */
    r[4] = r[6];
L_027130fe: /* 7304 */
    r[4] = r[4] & 0x000001f0u; hss_nz(c, r[4]);
L_02713102: /* 2646 */
    r[6] = hss_sub(c, r[6], r[4]);
L_02713104: /* 2e64 */
    r[4] = r[6];
L_02713106: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_02713108: /* 2248 */
    r[8] = hss_add(c, r[8], r[4]);
L_0271310a: /* 2e84 */
    r[4] = r[8];
L_0271310c: /* 2844 */
    r[4] = (int)(short)hss_load16(r[4] + 0x00000000u);
L_0271310e: /* aa49 */
    hss_multiply(c, r[9], r[4], 2);
L_02713110: /* a424 */
    r[4] = c->alr;
L_02713112: /* 2c18 */
    r[8] = hss_load16(r[1] + 0x00000006u);
L_02713116: /* 2248 */
    r[8] = hss_add(c, r[8], r[4]);
L_02713118: /* 3014 */
    r[4] = hss_load32(r[1] + 0x00000008u);
L_0271311c: /* 2449 */
    r[9] = hss_load8(r[4] + 0x00000019u);
L_02713120: /* 3014 */
    r[4] = hss_load32(r[1] + 0x0000000cu);
L_02713124: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02713126: /* 2e06 */
    r[6] = r[0];
L_02713128: /* 1de4 */
    hss_push(c, 0x02713130u);
    r[8] = (int)(short)r[8]; /* delay slot */
    hss_ActionMagicEX(c, 0x027124f4u);
    goto L_02713130;
L_0271312e: /* a988 */
    r[8] = (int)(short)r[8];
L_02713130: /* 2e34 */
    r[4] = r[3];
L_02713132: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02713134: /* a543 */
    r[3] = (unsigned char)r[4];
L_02713136: /* 3015 */
    r[5] = hss_load32(r[1] + 0x00000008u);
L_0271313a: /* 2854 */
    r[4] = (int)(short)hss_load16(r[5] + 0x0000001au);
L_0271313e: /* 2a43 */
    hss_sub(c, r[3], r[4]);
L_02713140: /* 0ca1 */
    condition = hss_condition(c, 6);
    if (condition) { goto L_02713082; }
L_02713142: /* 1e2f */
    goto L_027139a2;
L_02713146: /* 3014 */
    r[4] = hss_load32(r[1] + 0x00000008u);
L_0271314a: /* 2844 */
    r[4] = (int)(short)hss_load16(r[4] + 0x0000001cu);
L_0271314e: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02713150: /* 1830 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_027139b2; }
L_02713154: /* 3014 */
    r[4] = hss_load32(r[1] + 0x00000008u);
L_02713158: /* 2c44 */
    r[4] = hss_load16(r[4] + 0x00000022u);
L_0271315c: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0271315e: /* 1829 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_027139b2; }
L_02713162: /* 2816 */
    r[6] = (int)(short)hss_load16(r[1] + 0x00000004u);
L_02713166: /* 2817 */
    r[7] = (int)(short)hss_load16(r[1] + 0x00000006u);
L_0271316a: /* a418 */
    r[8] = c->sp;
L_0271316c: /* 6108 */
    r[8] = hss_add(c, r[8], 0x00000110u);
L_02713170: /* a419 */
    r[9] = c->sp;
L_02713172: /* 6129 */
    r[9] = hss_add(c, r[9], 0x00000112u);
L_02713176: /* 1cb0 */
    hss_push(c, 0x0271317cu);
    hss_GamPixel2Cell(c, 0x027026dau);
L_0271317c: /* 1ce0 */
    hss_push(c, 0x02713182u);
    hss_02700540(c, 0x02700540u);
L_02713182: /* 2e46 */
    r[6] = r[4];
L_02713184: /* 1df5 */
    hss_push(c, 0x0271318cu);
    r[7] = 0x00000005u; /* delay slot */
    hss_0271b372(c, 0x0271b372u);
    goto L_0271318c;
L_0271318a: /* 6c57 */
    r[7] = 0x00000005u;
L_0271318c: /* 6424 */
    r[4] = hss_sub(c, r[4], 0x00000002u);
L_0271318e: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02713190: /* 2c15 */
    r[5] = hss_load16(r[1] + 0x00000004u);
L_02713194: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02713196: /* 5905 */
    hss_store16(c->sp + 0x00000110u, r[5]);
L_0271319a: /* 1cd1 */
    hss_push(c, 0x027131a0u);
    hss_02700540(c, 0x02700540u);
L_027131a0: /* 2e46 */
    r[6] = r[4];
L_027131a2: /* 1de6 */
    hss_push(c, 0x027131aau);
    r[7] = 0x00000005u; /* delay slot */
    hss_0271b372(c, 0x0271b372u);
    goto L_027131aa;
L_027131a8: /* 6c57 */
    r[7] = 0x00000005u;
L_027131aa: /* 6424 */
    r[4] = hss_sub(c, r[4], 0x00000002u);
L_027131ac: /* 8c44 */
    r[4] = r[4] << 4; hss_nz(c, r[4]);
L_027131ae: /* 2c15 */
    r[5] = hss_load16(r[1] + 0x00000006u);
L_027131b2: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_027131b4: /* 5925 */
    hss_store16(c->sp + 0x00000112u, r[5]);
L_027131b8: /* 3014 */
    r[4] = hss_load32(r[1] + 0x00000008u);
L_027131bc: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x00000022u);
L_027131c0: /* 1cbc */
    hss_push(c, 0x027131c6u);
    hss_LibGetResAddr(c, 0x02711f3cu);
L_027131c6: /* 2e46 */
    r[6] = r[4];
L_027131c8: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_027131ca: /* 18f3 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_027139b2; }
L_027131ce: /* 4907 */
    r[7] = (int)(short)hss_load16(c->sp + 0x00000110u);
L_027131d2: /* 4928 */
    r[8] = (int)(short)hss_load16(c->sp + 0x00000112u);
L_027131d6: /* 3014 */
    r[4] = hss_load32(r[1] + 0x00000008u);
L_027131da: /* 2449 */
    r[9] = hss_load8(r[4] + 0x00000019u);
L_027131de: /* 3014 */
    r[4] = hss_load32(r[1] + 0x0000000cu);
L_027131e2: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_027131e4: /* 1c86 */
    hss_push(c, 0x027131eau);
    hss_ActionMagicEX(c, 0x027124f4u);
L_027131ea: /* 1edb */
    goto L_027139a2;
L_027131ee: /* 2c14 */
    r[4] = hss_load16(r[1] + 0x00000000u);
L_027131f0: /* 6d86 */
    r[6] = 0x00000018u;
L_027131f2: /* a264 */
    hss_multiply(c, r[4], r[6], 0);
L_027131f4: /* a424 */
    r[4] = c->alr;
L_027131f6: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027587c0u);
L_027131fc: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027131fe: /* 3015 */
    r[5] = hss_load32(r[1] + 0x0000000cu);
L_02713202: /* 2c55 */
    r[5] = hss_load16(r[5] + 0x00000006u);
L_02713206: /* 3845 */
    hss_store16(r[4] + 0x00000006u, r[5]);
L_0271320a: /* 2c14 */
    r[4] = hss_load16(r[1] + 0x00000000u);
L_0271320c: /* a264 */
    hss_multiply(c, r[4], r[6], 0);
L_0271320e: /* a424 */
    r[4] = c->alr;
L_02713210: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x027587c0u);
L_02713216: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_02713218: /* 3015 */
    r[5] = hss_load32(r[1] + 0x0000000cu);
L_0271321c: /* 2c55 */
    r[5] = hss_load16(r[5] + 0x00000008u);
L_02713220: /* 3845 */
    hss_store16(r[4] + 0x00000008u, r[5]);
L_02713224: /* 3014 */
    r[4] = hss_load32(r[1] + 0x0000000cu);
L_02713228: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000011u);
L_0271322c: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0271322e: /* 1908 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[4], 0x00000000u); /* delay slot */
    if (condition) { goto L_0271323e; }
    goto L_02713232;
L_02713230: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02713232: /* 0d06 */
    condition = hss_condition(c, 6);
    hss_sub(c, r[4], 0x00000003u); /* delay slot */
    if (condition) { goto L_0271323e; }
    goto L_02713236;
L_02713234: /* 6834 */
    hss_sub(c, r[4], 0x00000003u);
L_02713236: /* 0904 */
    condition = hss_condition(c, 4);
    hss_sub(c, r[4], 0x00000002u); /* delay slot */
    if (condition) { goto L_0271323e; }
    goto L_0271323a;
L_02713238: /* 6824 */
    hss_sub(c, r[4], 0x00000002u);
L_0271323a: /* 0b03 */
    condition = hss_condition(c, 5);
    r[9] = 0x00000001u; /* delay slot */
    if (condition) { goto L_02713240; }
    goto L_0271323e;
L_0271323c: /* 6c19 */
    r[9] = 0x00000001u;
L_0271323e: /* 6c29 */
    r[9] = 0x00000002u;
L_02713240: /* 2c14 */
    r[4] = hss_load16(r[1] + 0x00000000u);
L_02713242: /* 6d85 */
    r[5] = 0x00000018u;
L_02713244: /* a254 */
    hss_multiply(c, r[4], r[5], 0);
L_02713246: /* a424 */
    r[4] = c->alr;
L_02713248: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027587c0u);
L_0271324e: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02713250: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x0000000au);
L_02713254: /* 2847 */
    r[7] = (int)(short)hss_load16(r[4] + 0x00000006u);
L_02713258: /* 2848 */
    r[8] = (int)(short)hss_load16(r[4] + 0x00000008u);
L_0271325c: /* 5c09 */
    hss_store32(c->sp + 0x00000000u, r[9]);
L_0271325e: /* a419 */
    r[9] = c->sp;
L_02713260: /* 1d19 */
    hss_push(c, 0x02713268u);
    r[9] = hss_add(c, r[9], 0x00000004u); /* delay slot */
    hss_GamCollideTest(c, 0x02703096u);
    goto L_02713268;
L_02713266: /* 6049 */
    r[9] = hss_add(c, r[9], 0x00000004u);
L_02713268: /* a944 */
    r[4] = (int)(short)r[4];
L_0271326a: /* 5d44 */
    hss_store32(c->sp + 0x00000114u, r[4]);
L_0271326e: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02713270: /* 0ef7 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_02713860; }
L_02713274: /* 1c64 */
    hss_push(c, 0x0271327au);
    hss_02700540(c, 0x02700540u);
L_0271327a: /* 3015 */
    r[5] = hss_load32(r[1] + 0x0000000cu);
L_0271327e: /* 2c57 */
    r[7] = hss_load16(r[5] + 0x00000074u);
L_02713282: /* 2c55 */
    r[5] = hss_load16(r[5] + 0x00000076u);
L_02713286: /* 2657 */
    r[7] = hss_sub(c, r[7], r[5]);
L_02713288: /* 2e46 */
    r[6] = r[4];
L_0271328a: /* 1d72 */
    hss_push(c, 0x02713292u);
    r[7] = hss_add(c, r[7], 0x00000001u); /* delay slot */
    hss_0271b372(c, 0x0271b372u);
    goto L_02713292;
L_02713290: /* 6017 */
    r[7] = hss_add(c, r[7], 0x00000001u);
L_02713292: /* 3016 */
    r[6] = hss_load32(r[1] + 0x0000000cu);
L_02713296: /* 2c65 */
    r[5] = hss_load16(r[6] + 0x00000076u);
L_0271329a: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0271329c: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000011u);
L_027132a0: /* 6824 */
    hss_sub(c, r[4], 0x00000002u);
L_027132a2: /* 0dde */
    condition = hss_condition(c, 6);
    r[2] = (int)(short)r[5]; /* delay slot */
    if (condition) { goto L_02713860; }
    goto L_027132a8;
L_027132a6: /* a952 */
    r[2] = (int)(short)r[5];
L_027132a8: /* 6834 */
    hss_sub(c, r[4], 0x00000003u);
L_027132aa: /* 0f07 */
    condition = hss_condition(c, 7);
    hss_sub(c, r[4], 0x00000004u); /* delay slot */
    if (condition) { goto L_027132b8; }
    goto L_027132ae;
L_027132ac: /* 6844 */
    hss_sub(c, r[4], 0x00000004u);
L_027132ae: /* 1971 */
    condition = hss_condition(c, 12);
    r[3] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02713592; }
    goto L_027132b4;
L_027132b2: /* 6c03 */
    r[3] = 0x00000000u;
L_027132b4: /* 1ed5 */
    goto L_02713860;
L_027132b8: /* 6c03 */
    r[3] = 0x00000000u;
L_027132ba: /* 5146 */
    r[6] = hss_load32(c->sp + 0x00000114u);
L_027132be: /* 2a63 */
    hss_sub(c, r[3], r[6]);
L_027132c0: /* 0ac5 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_0271384c; }
L_027132c4: /* 3014 */
    r[4] = hss_load32(r[1] + 0x0000000cu);
L_027132c8: /* 2c48 */
    r[8] = hss_load16(r[4] + 0x00000060u);
L_027132cc: /* a414 */
    r[4] = c->sp;
L_027132ce: /* 6044 */
    r[4] = hss_add(c, r[4], 0x00000004u);
L_027132d0: /* 2234 */
    r[4] = hss_add(c, r[4], r[3]);
L_027132d2: /* 5e04 */
    hss_store32(c->sp + 0x00000120u, r[4]);
L_027132d6: /* 2445 */
    r[5] = hss_load8(r[4] + 0x00000000u);
L_027132d8: /* 2e54 */
    r[4] = r[5];
L_027132da: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_027132dc: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027132de: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_027132e0: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027132e2: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_027132e4: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_027132ea: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027132ec: /* 2c47 */
    r[7] = hss_load16(r[4] + 0x00000062u);
L_027132f0: /* 2e86 */
    r[6] = r[8];
L_027132f2: /* 1d1c */
    hss_push(c, 0x027132fau);
    r[7] = hss_add(c, r[7], r[8]); /* delay slot */
    hss_0271b32e(c, 0x0271b32eu);
    goto L_027132fa;
L_027132f8: /* 2287 */
    r[7] = hss_add(c, r[7], r[8]);
L_027132fa: /* 1d21 */
    hss_push(c, 0x02713302u);
    r[0] = r[4]; /* delay slot */
    hss_02700540(c, 0x02700540u);
    goto L_02713302;
L_02713300: /* 2e40 */
    r[0] = r[4];
L_02713302: /* 6e47 */
    r[7] = 0x00000064u;
L_02713306: /* 1d34 */
    hss_push(c, 0x0271330eu);
    r[6] = r[4]; /* delay slot */
    hss_0271b372(c, 0x0271b372u);
    goto L_0271330e;
L_0271330c: /* 2e46 */
    r[6] = r[4];
L_0271330e: /* 1d59 */
    hss_push(c, 0x02713316u);
    r[6] = r[4]; /* delay slot */
    hss_0271a3c4(c, 0x0271a3c4u);
    goto L_02713316;
L_02713314: /* 2e46 */
    r[6] = r[4];
L_02713316: /* 2a40 */
    hss_sub(c, r[0], r[4]);
L_02713318: /* 0b33 */
    condition = hss_condition(c, 5);
    r[4] = r[3]; /* delay slot */
    if (condition) { goto L_02713580; }
    goto L_0271331e;
L_0271331c: /* 2e34 */
    r[4] = r[3];
L_0271331e: /* 3014 */
    r[4] = hss_load32(r[1] + 0x00000008u);
L_02713322: /* 2c44 */
    r[4] = hss_load16(r[4] + 0x00000026u);
L_02713326: /* 2e20 */
    r[0] = r[2];
L_02713328: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_0271332a: /* 3014 */
    r[4] = hss_load32(r[1] + 0x0000000cu);
L_0271332e: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x0000002eu);
L_02713332: /* 1d0f */
    hss_push(c, 0x0271333au);
    r[7] = 0x0000000au; /* delay slot */
    hss_0271b354(c, 0x0271b354u);
    goto L_0271333a;
L_02713338: /* 6ca7 */
    r[7] = 0x0000000au;
L_0271333a: /* ad44 */
    r[4] = (unsigned short)r[4];
L_0271333c: /* 6084 */
    r[4] = hss_add(c, r[4], 0x000000c8u);
L_02713340: /* aa40 */
    hss_multiply(c, r[0], r[4], 2);
L_02713342: /* a426 */
    r[6] = c->alr;
L_02713344: /* 6e47 */
    r[7] = 0x00000064u;
L_02713348: /* 1cf1 */
    hss_push(c, 0x0271334eu);
    hss_0271b32e(c, 0x0271b32eu);
L_0271334e: /* a942 */
    r[2] = (int)(short)r[4];
L_02713350: /* 5206 */
    r[6] = hss_load32(c->sp + 0x00000120u);
L_02713354: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000000u);
L_02713356: /* 2e45 */
    r[5] = r[4];
L_02713358: /* 8c35 */
    r[5] = r[5] << 3; hss_nz(c, r[5]);
L_0271335a: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0271335c: /* 8c55 */
    r[5] = r[5] << 5; hss_nz(c, r[5]);
L_0271335e: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02713360: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_02713362: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271d378u);
L_02713368: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0271336a: /* 2c54 */
    r[4] = hss_load16(r[5] + 0x00000078u);
L_0271336e: /* 8814 */
    r[4] = r[4] >> 1; hss_nz(c, r[4]);
L_02713370: /* 2642 */
    r[2] = hss_sub(c, r[2], r[4]);
L_02713372: /* 2e24 */
    r[4] = r[2];
L_02713374: /* a942 */
    r[2] = (int)(short)r[4];
L_02713376: /* 6c54 */
    r[4] = 0x00000005u;
L_02713378: /* 3454 */
    hss_store8(r[5] + 0x00000001u, r[4]);
L_0271337c: /* 6802 */
    hss_sub(c, r[2], 0x00000000u);
L_0271337e: /* 0802 */
    condition = hss_condition(c, 4);
    if (condition) { goto L_02713382; }
L_02713380: /* 6c12 */
    r[2] = 0x00000001u;
L_02713382: /* a414 */
    r[4] = c->sp;
L_02713384: /* 6044 */
    r[4] = hss_add(c, r[4], 0x00000004u);
L_02713386: /* 2e40 */
    r[0] = r[4];
L_02713388: /* 2230 */
    r[0] = hss_add(c, r[0], r[3]);
L_0271338a: /* 2404 */
    r[4] = hss_load8(r[0] + 0x00000000u);
L_0271338c: /* 2e46 */
    r[6] = r[4];
L_0271338e: /* 8c36 */
    r[6] = r[6] << 3; hss_nz(c, r[6]);
L_02713390: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_02713392: /* 8c56 */
    r[6] = r[6] << 5; hss_nz(c, r[6]);
L_02713394: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_02713396: /* 8c26 */
    r[6] = r[6] << 2; hss_nz(c, r[6]);
L_02713398: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_0271339e: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_027133a0: /* 1d4a */
    hss_push(c, 0x027133a8u);
    r[7] = (unsigned short)r[2]; /* delay slot */
    hss_02705838(c, 0x02705838u);
    goto L_027133a8;
L_027133a6: /* ad27 */
    r[7] = (unsigned short)r[2];
L_027133a8: /* a942 */
    r[2] = (int)(short)r[4];
L_027133aa: /* 2405 */
    r[5] = hss_load8(r[0] + 0x00000000u);
L_027133ac: /* 2e54 */
    r[4] = r[5];
L_027133ae: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_027133b0: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027133b2: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_027133b4: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027133b6: /* 2e45 */
    r[5] = r[4];
L_027133b8: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_027133ba: /* 2e54 */
    r[4] = r[5];
L_027133bc: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271d3e0u);
L_027133c2: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_027133c4: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_027133c6: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027133c8: /* 0846 */
    condition = hss_condition(c, 4);
    if (condition) { goto L_02713454; }
L_027133ca: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271d378u);
L_027133d0: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_027133d2: /* 6c64 */
    r[4] = 0x00000006u;
L_027133d4: /* 3454 */
    hss_store8(r[5] + 0x00000001u, r[4]);
L_027133d8: /* 2405 */
    r[5] = hss_load8(r[0] + 0x00000000u);
L_027133da: /* 2e54 */
    r[4] = r[5];
L_027133dc: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_027133de: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027133e0: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_027133e2: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027133e4: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_027133e6: /* 2e46 */
    r[6] = r[4];
L_027133e8: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_027133ee: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_027133f0: /* 2c64 */
    r[4] = hss_load16(r[6] + 0x0000003au);
L_027133f4: /* 7004 */
    r[4] = r[4] & 0x00000800u; hss_nz(c, r[4]);
L_027133f8: /* 1805 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02713402; }
L_027133fa: /* 1ccd */
    hss_push(c, 0x02713400u);
    hss_02705998(c, 0x02705998u);
L_02713400: /* 1e2a */
    goto L_02713454;
L_02713402: /* 1c50 */
    hss_push(c, 0x02713408u);
    hss_GdsDealActLose(c, 0x027100a6u);
L_02713408: /* a414 */
    r[4] = c->sp;
L_0271340a: /* 2234 */
    r[4] = hss_add(c, r[4], r[3]);
L_0271340c: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000004u);
L_02713410: /* 2e45 */
    r[5] = r[4];
L_02713412: /* 8c35 */
    r[5] = r[5] << 3; hss_nz(c, r[5]);
L_02713414: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02713416: /* 8c55 */
    r[5] = r[5] << 5; hss_nz(c, r[5]);
L_02713418: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0271341a: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_0271341c: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271d378u);
L_02713422: /* 2265 */
    r[5] = hss_add(c, r[5], r[6]);
L_02713424: /* 24f6 */
    r[6] = hss_load8(r[15] + 0x0271cabfu);
L_0271342a: /* 2e64 */
    r[4] = r[6];
L_0271342c: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_0271342e: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_02713430: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02713432: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_02713434: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02713436: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271d378u);
L_0271343c: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_0271343e: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_02713440: /* 1bb8 */
    condition = hss_condition(c, 13);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_027139b2; }
    goto L_02713446;
L_02713444: /* 6c04 */
    r[4] = 0x00000000u;
L_02713446: /* 6ca4 */
    r[4] = 0x0000000au;
L_02713448: /* 38f4 */
    hss_store16(r[15] + 0x0271cc7cu, r[4]);
L_0271344e: /* 1fb1 */
    r[4] = 0x00000000u; /* delay slot */
    goto L_027139b2;
L_02713452: /* 6c04 */
    r[4] = 0x00000000u;
L_02713454: /* 3016 */
    r[6] = hss_load32(r[1] + 0x0000000cu);
L_02713458: /* 1dee */
    hss_push(c, 0x02713460u);
    r[7] = (unsigned short)r[2]; /* delay slot */
    hss_02705838(c, 0x02705838u);
    goto L_02713460;
L_0271345e: /* ad27 */
    r[7] = (unsigned short)r[2];
L_02713460: /* 3016 */
    r[6] = hss_load32(r[1] + 0x0000000cu);
L_02713464: /* 3064 */
    r[4] = hss_load32(r[6] + 0x00000068u);
L_02713468: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0271346a: /* 098a */
    condition = hss_condition(c, 4);
    r[4] = r[3]; /* delay slot */
    if (condition) { goto L_02713580; }
    goto L_02713470;
L_0271346e: /* 2e34 */
    r[4] = r[3];
L_02713470: /* a417 */
    r[7] = c->sp;
L_02713472: /* 6047 */
    r[7] = hss_add(c, r[7], 0x00000004u);
L_02713474: /* 2237 */
    r[7] = hss_add(c, r[7], r[3]);
L_02713476: /* 2475 */
    r[5] = hss_load8(r[7] + 0x00000000u);
L_02713478: /* 2e54 */
    r[4] = r[5];
L_0271347a: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_0271347c: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0271347e: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02713480: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02713482: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02713484: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d3a8u);
L_0271348a: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0271348c: /* 3045 */
    r[5] = hss_load32(r[4] + 0x00000000u);
L_0271348e: /* 3066 */
    r[6] = hss_load32(r[6] + 0x00000030u);
L_02713492: /* 2265 */
    r[5] = hss_add(c, r[5], r[6]);
L_02713494: /* 3c45 */
    hss_store32(r[4] + 0x00000000u, r[5]);
L_02713496: /* 2474 */
    r[4] = hss_load8(r[7] + 0x00000000u);
L_02713498: /* 2e46 */
    r[6] = r[4];
L_0271349a: /* 8c36 */
    r[6] = r[6] << 3; hss_nz(c, r[6]);
L_0271349c: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0271349e: /* 8c56 */
    r[6] = r[6] << 5; hss_nz(c, r[6]);
L_027134a0: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_027134a2: /* 8c26 */
    r[6] = r[6] << 2; hss_nz(c, r[6]);
L_027134a4: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271d378u);
L_027134aa: /* 1dfd */
    hss_push(c, 0x027134b2u);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_GamDrvLayerUp(c, 0x027044a8u);
    goto L_027134b2;
L_027134b0: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_027134b2: /* 3015 */
    r[5] = hss_load32(r[1] + 0x0000000cu);
L_027134b6: /* 6c64 */
    r[4] = 0x00000006u;
L_027134b8: /* 3454 */
    hss_store8(r[5] + 0x00000001u, r[4]);
L_027134bc: /* 3016 */
    r[6] = hss_load32(r[1] + 0x0000000cu);
L_027134c0: /* 2c64 */
    r[4] = hss_load16(r[6] + 0x0000003au);
L_027134c4: /* 7004 */
    r[4] = r[4] & 0x00000800u; hss_nz(c, r[4]);
L_027134c8: /* 1806 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_027134d4; }
L_027134ca: /* 1c65 */
    hss_push(c, 0x027134d0u);
    hss_02705998(c, 0x02705998u);
L_027134d0: /* 1f58 */
    r[4] = r[3]; /* delay slot */
    goto L_02713580;
L_027134d2: /* 2e34 */
    r[4] = r[3];
L_027134d4: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000011u);
L_027134d8: /* 6424 */
    r[4] = hss_sub(c, r[4], 0x00000002u);
L_027134da: /* 6814 */
    hss_sub(c, r[4], 0x00000001u);
L_027134dc: /* 1013 */
    condition = hss_condition(c, 8);
    if (condition) { goto L_02713502; }
L_027134de: /* 1c28 */
    hss_push(c, 0x027134e4u);
    hss_GdsDealEneDeath(c, 0x0270fb32u);
L_027134e4: /* 3016 */
    r[6] = hss_load32(r[1] + 0x0000000cu);
L_027134e8: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000011u);
L_027134ec: /* 6824 */
    hss_sub(c, r[4], 0x00000002u);
L_027134ee: /* 1a27 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0271353c; }
L_027134f0: /* 2c66 */
    r[6] = hss_load16(r[6] + 0x00000012u);
L_027134f4: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_027134f6: /* 1823 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0271353c; }
L_027134f8: /* 1d09 */
    hss_push(c, 0x02713500u);
    r[7] = 0x0000000au; /* delay slot */
    hss_GamExecStart(c, 0x02702b0eu);
    goto L_02713500;
L_027134fe: /* 6ca7 */
    r[7] = 0x0000000au;
L_02713500: /* 1e1e */
    goto L_0271353c;
L_02713502: /* 1cd0 */
    hss_push(c, 0x02713508u);
    hss_GdsDealActLose(c, 0x027100a6u);
L_02713508: /* 24f4 */
    r[4] = hss_load8(r[15] + 0x0271cabfu);
L_0271350e: /* 2e45 */
    r[5] = r[4];
L_02713510: /* 8c35 */
    r[5] = r[5] << 3; hss_nz(c, r[5]);
L_02713512: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02713514: /* 8c55 */
    r[5] = r[5] << 5; hss_nz(c, r[5]);
L_02713516: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02713518: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_0271351a: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271d378u);
L_02713520: /* 2265 */
    r[5] = hss_add(c, r[5], r[6]);
L_02713522: /* 3014 */
    r[4] = hss_load32(r[1] + 0x0000000cu);
L_02713526: /* 2a54 */
    hss_sub(c, r[4], r[5]);
L_02713528: /* 1b44 */
    condition = hss_condition(c, 13);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_027139b2; }
    goto L_0271352e;
L_0271352c: /* 6c04 */
    r[4] = 0x00000000u;
L_0271352e: /* 6ca4 */
    r[4] = 0x0000000au;
L_02713530: /* 38f4 */
    hss_store16(r[15] + 0x0271cc7cu, r[4]);
L_02713536: /* 1f3d */
    r[4] = 0x00000000u; /* delay slot */
    goto L_027139b2;
L_0271353a: /* 6c04 */
    r[4] = 0x00000000u;
L_0271353c: /* 3014 */
    r[4] = hss_load32(r[1] + 0x0000000cu);
L_02713540: /* 2846 */
    r[6] = (int)(short)hss_load16(r[4] + 0x00000006u);
L_02713544: /* 2847 */
    r[7] = (int)(short)hss_load16(r[4] + 0x00000008u);
L_02713548: /* a418 */
    r[8] = c->sp;
L_0271354a: /* 60c8 */
    r[8] = hss_add(c, r[8], 0x0000010cu);
L_0271354e: /* a419 */
    r[9] = c->sp;
L_02713550: /* 60e9 */
    r[9] = hss_add(c, r[9], 0x0000010eu);
L_02713554: /* 1cc1 */
    hss_push(c, 0x0271355au);
    hss_GamPixel2Cell(c, 0x027026dau);
L_0271355a: /* 48c6 */
    r[6] = (int)(short)hss_load16(c->sp + 0x0000010cu);
L_0271355e: /* 48e7 */
    r[7] = (int)(short)hss_load16(c->sp + 0x0000010eu);
L_02713562: /* 1cab */
    hss_push(c, 0x02713568u);
    hss_GamClsObjIn(c, 0x02702abcu);
L_02713568: /* 3014 */
    r[4] = hss_load32(r[1] + 0x0000000cu);
L_0271356c: /* 2846 */
    r[6] = (int)(short)hss_load16(r[4] + 0x00000004u);
L_02713570: /* 1cd4 */
    hss_push(c, 0x02713576u);
    hss_GraDeleteVex(c, 0x0270ad1cu);
L_02713576: /* 6c14 */
    r[4] = 0x00000001u;
L_02713578: /* 3cf4 */
    hss_store32(r[15] + 0x02771a10u, r[4]);
L_0271357e: /* 2e34 */
    r[4] = r[3];
L_02713580: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02713582: /* a543 */
    r[3] = (unsigned char)r[4];
L_02713584: /* 5144 */
    r[4] = hss_load32(c->sp + 0x00000114u);
L_02713588: /* 2a43 */
    hss_sub(c, r[3], r[4]);
L_0271358a: /* 0c9c */
    condition = hss_condition(c, 6);
    if (condition) { goto L_027132c4; }
L_0271358e: /* 1e5e */
    goto L_0271384c;
L_02713592: /* 5145 */
    r[5] = hss_load32(c->sp + 0x00000114u);
L_02713596: /* 2a53 */
    hss_sub(c, r[3], r[5]);
L_02713598: /* 0a59 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_0271384c; }
L_0271359c: /* a416 */
    r[6] = c->sp;
L_0271359e: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_027135a0: /* 5ec6 */
    hss_store32(c->sp + 0x0000012cu, r[6]);
L_027135a4: /* 3014 */
    r[4] = hss_load32(r[1] + 0x0000000cu);
L_027135a8: /* 2c48 */
    r[8] = hss_load16(r[4] + 0x00000060u);
L_027135ac: /* 52c4 */
    r[4] = hss_load32(c->sp + 0x0000012cu);
L_027135b0: /* 2234 */
    r[4] = hss_add(c, r[4], r[3]);
L_027135b2: /* 5e44 */
    hss_store32(c->sp + 0x00000124u, r[4]);
L_027135b6: /* 2445 */
    r[5] = hss_load8(r[4] + 0x00000000u);
L_027135b8: /* 2e54 */
    r[4] = r[5];
L_027135ba: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_027135bc: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027135be: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_027135c0: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027135c2: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_027135c4: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_027135ca: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027135cc: /* 2c47 */
    r[7] = hss_load16(r[4] + 0x00000062u);
L_027135d0: /* 2e86 */
    r[6] = r[8];
L_027135d2: /* 1dac */
    hss_push(c, 0x027135dau);
    r[7] = hss_add(c, r[7], r[8]); /* delay slot */
    hss_0271b32e(c, 0x0271b32eu);
    goto L_027135da;
L_027135d8: /* 2287 */
    r[7] = hss_add(c, r[7], r[8]);
L_027135da: /* 1db1 */
    hss_push(c, 0x027135e2u);
    r[0] = r[4]; /* delay slot */
    hss_02700540(c, 0x02700540u);
    goto L_027135e2;
L_027135e0: /* 2e40 */
    r[0] = r[4];
L_027135e2: /* 6e47 */
    r[7] = 0x00000064u;
L_027135e6: /* 1dc4 */
    hss_push(c, 0x027135eeu);
    r[6] = r[4]; /* delay slot */
    hss_0271b372(c, 0x0271b372u);
    goto L_027135ee;
L_027135ec: /* 2e46 */
    r[6] = r[4];
L_027135ee: /* 1de9 */
    hss_push(c, 0x027135f6u);
    r[6] = r[4]; /* delay slot */
    hss_0271a3c4(c, 0x0271a3c4u);
    goto L_027135f6;
L_027135f4: /* 2e46 */
    r[6] = r[4];
L_027135f6: /* 2a40 */
    hss_sub(c, r[0], r[4]);
L_027135f8: /* 0b22 */
    condition = hss_condition(c, 5);
    r[4] = r[3]; /* delay slot */
    if (condition) { goto L_0271383e; }
    goto L_027135fe;
L_027135fc: /* 2e34 */
    r[4] = r[3];
L_027135fe: /* 3014 */
    r[4] = hss_load32(r[1] + 0x00000008u);
L_02713602: /* 2c44 */
    r[4] = hss_load16(r[4] + 0x00000026u);
L_02713606: /* 2e20 */
    r[0] = r[2];
L_02713608: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_0271360a: /* 3014 */
    r[4] = hss_load32(r[1] + 0x0000000cu);
L_0271360e: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x0000002eu);
L_02713612: /* 1d9f */
    hss_push(c, 0x0271361au);
    r[7] = 0x0000000au; /* delay slot */
    hss_0271b354(c, 0x0271b354u);
    goto L_0271361a;
L_02713618: /* 6ca7 */
    r[7] = 0x0000000au;
L_0271361a: /* ad44 */
    r[4] = (unsigned short)r[4];
L_0271361c: /* 6084 */
    r[4] = hss_add(c, r[4], 0x000000c8u);
L_02713620: /* aa40 */
    hss_multiply(c, r[0], r[4], 2);
L_02713622: /* a426 */
    r[6] = c->alr;
L_02713624: /* 6e47 */
    r[7] = 0x00000064u;
L_02713628: /* 1c81 */
    hss_push(c, 0x0271362eu);
    hss_0271b32e(c, 0x0271b32eu);
L_0271362e: /* a942 */
    r[2] = (int)(short)r[4];
L_02713630: /* 5246 */
    r[6] = hss_load32(c->sp + 0x00000124u);
L_02713634: /* 2465 */
    r[5] = hss_load8(r[6] + 0x00000000u);
L_02713636: /* 2e54 */
    r[4] = r[5];
L_02713638: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_0271363a: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0271363c: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_0271363e: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02713640: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02713642: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_02713648: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0271364a: /* 2c45 */
    r[5] = hss_load16(r[4] + 0x00000078u);
L_0271364e: /* 2652 */
    r[2] = hss_sub(c, r[2], r[5]);
L_02713650: /* 2e25 */
    r[5] = r[2];
L_02713652: /* a952 */
    r[2] = (int)(short)r[5];
L_02713654: /* 6c55 */
    r[5] = 0x00000005u;
L_02713656: /* 3445 */
    hss_store8(r[4] + 0x00000001u, r[5]);
L_0271365a: /* 6802 */
    hss_sub(c, r[2], 0x00000000u);
L_0271365c: /* 0802 */
    condition = hss_condition(c, 4);
    if (condition) { goto L_02713660; }
L_0271365e: /* 6c12 */
    r[2] = 0x00000001u;
L_02713660: /* 52c0 */
    r[0] = hss_load32(c->sp + 0x0000012cu);
L_02713664: /* 2230 */
    r[0] = hss_add(c, r[0], r[3]);
L_02713666: /* 2404 */
    r[4] = hss_load8(r[0] + 0x00000000u);
L_02713668: /* 2e46 */
    r[6] = r[4];
L_0271366a: /* 8c36 */
    r[6] = r[6] << 3; hss_nz(c, r[6]);
L_0271366c: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0271366e: /* 8c56 */
    r[6] = r[6] << 5; hss_nz(c, r[6]);
L_02713670: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_02713672: /* 8c26 */
    r[6] = r[6] << 2; hss_nz(c, r[6]);
L_02713674: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x027200a0u);
L_0271367a: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0271367c: /* 1ddc */
    hss_push(c, 0x02713684u);
    r[7] = (unsigned short)r[2]; /* delay slot */
    hss_02705838(c, 0x02705838u);
    goto L_02713684;
L_02713682: /* ad27 */
    r[7] = (unsigned short)r[2];
L_02713684: /* a942 */
    r[2] = (int)(short)r[4];
L_02713686: /* 2405 */
    r[5] = hss_load8(r[0] + 0x00000000u);
L_02713688: /* 2e54 */
    r[4] = r[5];
L_0271368a: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_0271368c: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0271368e: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02713690: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02713692: /* 2e45 */
    r[5] = r[4];
L_02713694: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_02713696: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x02720108u);
L_0271369c: /* 2e54 */
    r[4] = r[5];
L_0271369e: /* 2274 */
    r[4] = hss_add(c, r[4], r[7]);
L_027136a0: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_027136a2: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027136a4: /* 0993 */
    condition = hss_condition(c, 4);
    r[4] = r[7]; /* delay slot */
    if (condition) { goto L_027137cc; }
    goto L_027136aa;
L_027136a8: /* 2e74 */
    r[4] = r[7];
L_027136aa: /* 3016 */
    r[6] = hss_load32(r[1] + 0x0000000cu);
L_027136ae: /* 6784 */
    r[4] = hss_sub(c, r[4], 0x00000038u);
L_027136b0: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_027136b2: /* 3064 */
    r[4] = hss_load32(r[6] + 0x00000030u);
L_027136b6: /* 3055 */
    r[5] = hss_load32(r[5] + 0x00000000u);
L_027136b8: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027136ba: /* 3c64 */
    hss_store32(r[6] + 0x00000030u, r[4]);
L_027136be: /* 3016 */
    r[6] = hss_load32(r[1] + 0x0000000cu);
L_027136c2: /* 1cf1 */
    hss_push(c, 0x027136c8u);
    hss_GamDrvLayerUp(c, 0x027044a8u);
L_027136c8: /* 2405 */
    r[5] = hss_load8(r[0] + 0x00000000u);
L_027136ca: /* 2e54 */
    r[4] = r[5];
L_027136cc: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_027136ce: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027136d0: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_027136d2: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027136d4: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_027136d6: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_027136dc: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027136de: /* 6c65 */
    r[5] = 0x00000006u;
L_027136e0: /* 3445 */
    hss_store8(r[4] + 0x00000001u, r[5]);
L_027136e4: /* 2405 */
    r[5] = hss_load8(r[0] + 0x00000000u);
L_027136e6: /* 2e54 */
    r[4] = r[5];
L_027136e8: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_027136ea: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027136ec: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_027136ee: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027136f0: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_027136f2: /* 2e46 */
    r[6] = r[4];
L_027136f4: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_027136fa: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_027136fc: /* 2c64 */
    r[4] = hss_load16(r[6] + 0x0000003au);
L_02713700: /* 7004 */
    r[4] = r[4] & 0x00000800u; hss_nz(c, r[4]);
L_02713704: /* 1805 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0271370e; }
L_02713706: /* 1c47 */
    hss_push(c, 0x0271370cu);
    hss_02705998(c, 0x02705998u);
L_0271370c: /* 1e60 */
    goto L_027137cc;
L_0271370e: /* 52c0 */
    r[0] = hss_load32(c->sp + 0x0000012cu);
L_02713712: /* 2230 */
    r[0] = hss_add(c, r[0], r[3]);
L_02713714: /* 2404 */
    r[4] = hss_load8(r[0] + 0x00000000u);
L_02713716: /* 2e46 */
    r[6] = r[4];
L_02713718: /* 8c36 */
    r[6] = r[6] << 3; hss_nz(c, r[6]);
L_0271371a: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0271371c: /* 8c56 */
    r[6] = r[6] << 5; hss_nz(c, r[6]);
L_0271371e: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_02713720: /* 8c26 */
    r[6] = r[6] << 2; hss_nz(c, r[6]);
L_02713722: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x027200a0u);
L_02713728: /* 1d03 */
    hss_push(c, 0x02713730u);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_GdsDealEneDeath(c, 0x0270fb32u);
    goto L_02713730;
L_0271372e: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_02713730: /* 2405 */
    r[5] = hss_load8(r[0] + 0x00000000u);
L_02713732: /* 2e54 */
    r[4] = r[5];
L_02713734: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02713736: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02713738: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_0271373a: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0271373c: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0271373e: /* 2e46 */
    r[6] = r[4];
L_02713740: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_02713746: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_02713748: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000011u);
L_0271374c: /* 6824 */
    hss_sub(c, r[4], 0x00000002u);
L_0271374e: /* 1a09 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02713760; }
L_02713750: /* 2c66 */
    r[6] = hss_load16(r[6] + 0x00000012u);
L_02713754: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_02713756: /* 1805 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02713760; }
L_02713758: /* 1dd9 */
    hss_push(c, 0x02713760u);
    r[7] = 0x0000000au; /* delay slot */
    hss_GamExecStart(c, 0x02702b0eu);
    goto L_02713760;
L_0271375e: /* 6ca7 */
    r[7] = 0x0000000au;
L_02713760: /* 52c0 */
    r[0] = hss_load32(c->sp + 0x0000012cu);
L_02713764: /* 2230 */
    r[0] = hss_add(c, r[0], r[3]);
L_02713766: /* 2405 */
    r[5] = hss_load8(r[0] + 0x00000000u);
L_02713768: /* 2e54 */
    r[4] = r[5];
L_0271376a: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_0271376c: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0271376e: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02713770: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02713772: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02713774: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x027200a0u);
L_0271377a: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_0271377c: /* 2846 */
    r[6] = (int)(short)hss_load16(r[4] + 0x00000006u);
L_02713780: /* 2847 */
    r[7] = (int)(short)hss_load16(r[4] + 0x00000008u);
L_02713784: /* a418 */
    r[8] = c->sp;
L_02713786: /* 60c8 */
    r[8] = hss_add(c, r[8], 0x0000010cu);
L_0271378a: /* a419 */
    r[9] = c->sp;
L_0271378c: /* 60e9 */
    r[9] = hss_add(c, r[9], 0x0000010eu);
L_02713790: /* 1ca3 */
    hss_push(c, 0x02713796u);
    hss_GamPixel2Cell(c, 0x027026dau);
L_02713796: /* 48c6 */
    r[6] = (int)(short)hss_load16(c->sp + 0x0000010cu);
L_0271379a: /* 48e7 */
    r[7] = (int)(short)hss_load16(c->sp + 0x0000010eu);
L_0271379e: /* 1c8d */
    hss_push(c, 0x027137a4u);
    hss_GamClsObjIn(c, 0x02702abcu);
L_027137a4: /* 2405 */
    r[5] = hss_load8(r[0] + 0x00000000u);
L_027137a6: /* 2e54 */
    r[4] = r[5];
L_027137a8: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_027137aa: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027137ac: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_027137ae: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027137b0: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_027137b2: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_027137b8: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027137ba: /* 2846 */
    r[6] = (int)(short)hss_load16(r[4] + 0x00000004u);
L_027137be: /* 1cad */
    hss_push(c, 0x027137c4u);
    hss_GraDeleteVex(c, 0x0270ad1cu);
L_027137c4: /* 6c14 */
    r[4] = 0x00000001u;
L_027137c6: /* 3cf4 */
    hss_store32(r[15] + 0x02771a10u, r[4]);
L_027137cc: /* 3016 */
    r[6] = hss_load32(r[1] + 0x0000000cu);
L_027137d0: /* 1d32 */
    hss_push(c, 0x027137d8u);
    r[7] = (unsigned short)r[2]; /* delay slot */
    hss_02705838(c, 0x02705838u);
    goto L_027137d8;
L_027137d6: /* ad27 */
    r[7] = (unsigned short)r[2];
L_027137d8: /* 3015 */
    r[5] = hss_load32(r[1] + 0x0000000cu);
L_027137dc: /* 3054 */
    r[4] = hss_load32(r[5] + 0x00000068u);
L_027137e0: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027137e2: /* 092e */
    condition = hss_condition(c, 4);
    r[4] = r[3]; /* delay slot */
    if (condition) { goto L_0271383e; }
    goto L_027137e6;
L_027137e4: /* 2e34 */
    r[4] = r[3];
L_027137e6: /* 6c64 */
    r[4] = 0x00000006u;
L_027137e8: /* 3454 */
    hss_store8(r[5] + 0x00000001u, r[4]);
L_027137ec: /* 3016 */
    r[6] = hss_load32(r[1] + 0x0000000cu);
L_027137f0: /* 2c64 */
    r[4] = hss_load16(r[6] + 0x0000003au);
L_027137f4: /* 7004 */
    r[4] = r[4] & 0x00000800u; hss_nz(c, r[4]);
L_027137f8: /* 1806 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02713804; }
L_027137fa: /* 1ccd */
    hss_push(c, 0x02713800u);
    hss_02705998(c, 0x02705998u);
L_02713800: /* 1f1f */
    r[4] = r[3]; /* delay slot */
    goto L_0271383e;
L_02713802: /* 2e34 */
    r[4] = r[3];
L_02713804: /* 1c4f */
    hss_push(c, 0x0271380au);
    hss_GdsDealActLose(c, 0x027100a6u);
L_0271380a: /* 24f4 */
    r[4] = hss_load8(r[15] + 0x0271cabfu);
L_02713810: /* 2e45 */
    r[5] = r[4];
L_02713812: /* 8c35 */
    r[5] = r[5] << 3; hss_nz(c, r[5]);
L_02713814: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02713816: /* 8c55 */
    r[5] = r[5] << 5; hss_nz(c, r[5]);
L_02713818: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0271381a: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_0271381c: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271d378u);
L_02713822: /* 2265 */
    r[5] = hss_add(c, r[5], r[6]);
L_02713824: /* 3014 */
    r[4] = hss_load32(r[1] + 0x0000000cu);
L_02713828: /* 2a54 */
    hss_sub(c, r[4], r[5]);
L_0271382a: /* 1bc3 */
    condition = hss_condition(c, 13);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_027139b2; }
    goto L_02713830;
L_0271382e: /* 6c04 */
    r[4] = 0x00000000u;
L_02713830: /* 6ca4 */
    r[4] = 0x0000000au;
L_02713832: /* 38f4 */
    hss_store16(r[15] + 0x0271cc7cu, r[4]);
L_02713838: /* 1fbc */
    r[4] = 0x00000000u; /* delay slot */
    goto L_027139b2;
L_0271383c: /* 6c04 */
    r[4] = 0x00000000u;
L_0271383e: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02713840: /* a543 */
    r[3] = (unsigned char)r[4];
L_02713842: /* 5144 */
    r[4] = hss_load32(c->sp + 0x00000114u);
L_02713846: /* 2a43 */
    hss_sub(c, r[3], r[4]);
L_02713848: /* 0cad */
    condition = hss_condition(c, 6);
    if (condition) { goto L_027135a4; }
L_0271384c: /* 1c53 */
    hss_push(c, 0x02713852u);
    hss_GamShowRState(c, 0x027072f6u);
L_02713852: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271d338u);
L_02713858: /* 1dff */
    hss_push(c, 0x02713860u);
    r[6] = 0x00000000u; /* delay slot */
    hss_0270065a(c, 0x0270065au);
    goto L_02713860;
L_0271385e: /* 6c06 */
    r[6] = 0x00000000u;
L_02713860: /* 3015 */
    r[5] = hss_load32(r[1] + 0x00000008u);
L_02713864: /* 2854 */
    r[4] = (int)(short)hss_load16(r[5] + 0x0000001cu);
L_02713868: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0271386a: /* 1809 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0271387c; }
L_0271386c: /* 5146 */
    r[6] = hss_load32(c->sp + 0x00000114u);
L_02713870: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_02713872: /* 1845 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_027138fc; }
L_02713874: /* 2854 */
    r[4] = (int)(short)hss_load16(r[5] + 0x0000001au);
L_02713878: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0271387a: /* 1841 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_027138fc; }
L_0271387c: /* 2c14 */
    r[4] = hss_load16(r[1] + 0x00000000u);
L_0271387e: /* 6d86 */
    r[6] = 0x00000018u;
L_02713880: /* a264 */
    hss_multiply(c, r[4], r[6], 0);
L_02713882: /* a424 */
    r[4] = c->alr;
L_02713884: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027587c0u);
L_0271388a: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0271388c: /* 6c05 */
    r[5] = 0x00000000u;
L_0271388e: /* 3445 */
    hss_store8(r[4] + 0x00000011u, r[5]);
L_02713892: /* 2c14 */
    r[4] = hss_load16(r[1] + 0x00000000u);
L_02713894: /* a264 */
    hss_multiply(c, r[4], r[6], 0);
L_02713896: /* a424 */
    r[4] = c->alr;
L_02713898: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x027587c0u);
L_0271389e: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_027138a0: /* 2846 */
    r[6] = (int)(short)hss_load16(r[4] + 0x00000004u);
L_027138a4: /* 1c3a */
    hss_push(c, 0x027138aau);
    hss_GraDeleteVex(c, 0x0270ad1cu);
L_027138aa: /* 3014 */
    r[4] = hss_load32(r[1] + 0x00000008u);
L_027138ae: /* 2c44 */
    r[4] = hss_load16(r[4] + 0x0000001eu);
L_027138b2: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027138b4: /* 187e */
    condition = hss_condition(c, 12);
    if (condition) { goto L_027139b2; }
L_027138b8: /* 3014 */
    r[4] = hss_load32(r[1] + 0x00000008u);
L_027138bc: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x0000001eu);
L_027138c0: /* 1c3c */
    hss_push(c, 0x027138c6u);
    hss_LibGetResAddr(c, 0x02711f3cu);
L_027138c6: /* 2e46 */
    r[6] = r[4];
L_027138c8: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027138ca: /* 1974 */
    condition = hss_condition(c, 12);
    r[5] = 0x00000018u; /* delay slot */
    if (condition) { goto L_027139b2; }
    goto L_027138ce;
L_027138cc: /* 6d85 */
    r[5] = 0x00000018u;
L_027138ce: /* 2c14 */
    r[4] = hss_load16(r[1] + 0x00000000u);
L_027138d0: /* a254 */
    hss_multiply(c, r[4], r[5], 0);
L_027138d2: /* a424 */
    r[4] = c->alr;
L_027138d4: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027587c0u);
L_027138da: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027138dc: /* 2847 */
    r[7] = (int)(short)hss_load16(r[4] + 0x00000006u);
L_027138e0: /* 2848 */
    r[8] = (int)(short)hss_load16(r[4] + 0x00000008u);
L_027138e4: /* 3014 */
    r[4] = hss_load32(r[1] + 0x00000008u);
L_027138e8: /* 2449 */
    r[9] = hss_load8(r[4] + 0x00000019u);
L_027138ec: /* 3014 */
    r[4] = hss_load32(r[1] + 0x0000000cu);
L_027138f0: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_027138f2: /* 1cff */
    hss_push(c, 0x027138f8u);
    hss_ActionMagicEX(c, 0x027124f4u);
L_027138f8: /* 1f5d */
    r[4] = 0x00000000u; /* delay slot */
    goto L_027139b2;
L_027138fa: /* 6c04 */
    r[4] = 0x00000000u;
L_027138fc: /* 2c14 */
    r[4] = hss_load16(r[1] + 0x00000000u);
L_027138fe: /* 6d80 */
    r[0] = 0x00000018u;
L_02713900: /* a204 */
    hss_multiply(c, r[4], r[0], 0);
L_02713902: /* a424 */
    r[4] = c->alr;
L_02713904: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x027587c0u);
L_0271390a: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_0271390c: /* 2846 */
    r[6] = (int)(short)hss_load16(r[4] + 0x00000004u);
L_02713910: /* 1c04 */
    hss_push(c, 0x02713916u);
    hss_GraDeleteVex(c, 0x0270ad1cu);
L_02713916: /* 2c14 */
    r[4] = hss_load16(r[1] + 0x00000000u);
L_02713918: /* a204 */
    hss_multiply(c, r[4], r[0], 0);
L_0271391a: /* a424 */
    r[4] = c->alr;
L_0271391c: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027587c0u);
L_02713922: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02713924: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x0000000au);
L_02713928: /* 1ce6 */
    hss_push(c, 0x0271392eu);
    hss_GamDrvGetObjLoad(c, 0x027060f8u);
L_0271392e: /* 2e42 */
    r[2] = r[4];
L_02713930: /* 6802 */
    hss_sub(c, r[2], 0x00000000u);
L_02713932: /* 1840 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_027139b2; }
L_02713934: /* 2c14 */
    r[4] = hss_load16(r[1] + 0x00000000u);
L_02713936: /* a204 */
    hss_multiply(c, r[4], r[0], 0);
L_02713938: /* a424 */
    r[4] = c->alr;
L_0271393a: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x027587c0u);
L_02713940: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_02713942: /* 2846 */
    r[6] = (int)(short)hss_load16(r[4] + 0x00000006u);
L_02713946: /* 2847 */
    r[7] = (int)(short)hss_load16(r[4] + 0x00000008u);
L_0271394a: /* a418 */
    r[8] = c->sp;
L_0271394c: /* 6108 */
    r[8] = hss_add(c, r[8], 0x00000110u);
L_02713950: /* a419 */
    r[9] = c->sp;
L_02713952: /* 6129 */
    r[9] = hss_add(c, r[9], 0x00000112u);
L_02713956: /* 1cc0 */
    hss_push(c, 0x0271395cu);
    hss_GamPixel2Cell(c, 0x027026dau);
L_0271395c: /* 4d07 */
    r[7] = hss_load16(c->sp + 0x00000110u);
L_02713960: /* 4d28 */
    r[8] = hss_load16(c->sp + 0x00000112u);
L_02713964: /* 2c14 */
    r[4] = hss_load16(r[1] + 0x00000000u);
L_02713966: /* a204 */
    hss_multiply(c, r[4], r[0], 0);
L_02713968: /* a424 */
    r[4] = c->alr;
L_0271396a: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027587c0u);
L_02713970: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02713972: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02713974: /* 6c46 */
    r[6] = 0x00000004u;
L_02713976: /* 1d31 */
    hss_push(c, 0x0271397eu);
    r[9] = r[2]; /* delay slot */
    hss_GraInsertVex(c, 0x0270abdcu);
    goto L_0271397e;
L_0271397c: /* 2e29 */
    r[9] = r[2];
L_0271397e: /* 2c15 */
    r[5] = hss_load16(r[1] + 0x00000000u);
L_02713980: /* a205 */
    hss_multiply(c, r[5], r[0], 0);
L_02713982: /* a425 */
    r[5] = c->alr;
L_02713984: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x027587c0u);
L_0271398a: /* 2265 */
    r[5] = hss_add(c, r[5], r[6]);
L_0271398c: /* 3854 */
    hss_store16(r[5] + 0x00000004u, r[4]);
L_02713990: /* 2c15 */
    r[5] = hss_load16(r[1] + 0x00000000u);
L_02713992: /* a205 */
    hss_multiply(c, r[5], r[0], 0);
L_02713994: /* a425 */
    r[5] = c->alr;
L_02713996: /* 2265 */
    r[5] = hss_add(c, r[5], r[6]);
L_02713998: /* 2454 */
    r[4] = hss_load8(r[5] + 0x00000001u);
L_0271399c: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0271399e: /* 3454 */
    hss_store8(r[5] + 0x00000001u, r[4]);
L_027139a2: /* 3015 */
    r[5] = hss_load32(r[1] + 0x00000008u);
L_027139a6: /* 2c54 */
    r[4] = hss_load16(r[5] + 0x0000001cu);
L_027139aa: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_027139ac: /* 3854 */
    hss_store16(r[5] + 0x0000001cu, r[4]);
L_027139b0: /* 6c14 */
    r[4] = 0x00000001u;
L_027139b2: /* 804c */
    c->sp += 304;
L_027139b4: /* 0243 */
    hss_popn(c, 3);
L_027139b6: /* 0640 */
    c->sp += 4;
    return;
    hss_MagicDoDrv(c, 0x027139b8u); return;
}

/* C33 0x027139b8: MagicDoDrv. ABI state preserved. */
void hss_MagicDoDrv(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027139b8u: goto L_027139b8;
    default: hss_fault(entry); return;
    }
L_027139b8: /* 0203 */
    hss_pushn(c, 3);
L_027139ba: /* 6c06 */
    r[6] = 0x00000000u;
L_027139bc: /* 2e61 */
    r[1] = r[6];
L_027139be: /* 22f3 */
    r[3] = hss_add(c, r[15], 0x0276f488u);
L_027139c4: /* 22f2 */
    r[2] = hss_add(c, r[15], 0x0276f480u);
L_027139ca: /* 2e15 */
    r[5] = r[1];
L_027139cc: /* 8c45 */
    r[5] = r[5] << 4; hss_nz(c, r[5]);
L_027139ce: /* 2e50 */
    r[0] = r[5];
L_027139d0: /* 2230 */
    r[0] = hss_add(c, r[0], r[3]);
L_027139d2: /* 3004 */
    r[4] = hss_load32(r[0] + 0x00000000u);
L_027139d4: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027139d6: /* 191c */
    condition = hss_condition(c, 12);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_02713a0e; }
    goto L_027139da;
L_027139d8: /* 2e14 */
    r[4] = r[1];
L_027139da: /* 2e26 */
    r[6] = r[2];
L_027139dc: /* 1d08 */
    hss_push(c, 0x027139e4u);
    r[6] = hss_add(c, r[6], r[5]); /* delay slot */
    hss_MagicDrv(c, 0x027127f0u);
    goto L_027139e4;
L_027139e2: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_027139e4: /* a544 */
    r[4] = (unsigned char)r[4];
L_027139e6: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027139e8: /* 1b12 */
    condition = hss_condition(c, 13);
    r[6] = 0x00000001u; /* delay slot */
    if (condition) { goto L_02713a0c; }
    goto L_027139ec;
L_027139ea: /* 6c16 */
    r[6] = 0x00000001u;
L_027139ec: /* 3006 */
    r[6] = hss_load32(r[0] + 0x00000000u);
L_027139ee: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_027139f0: /* 1906 */
    condition = hss_condition(c, 12);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_027139fc; }
    goto L_027139f4;
L_027139f2: /* 2e14 */
    r[4] = r[1];
L_027139f4: /* 1c2c */
    hss_push(c, 0x027139fau);
    hss_02700450(c, 0x02700450u);
L_027139fa: /* 2e14 */
    r[4] = r[1];
L_027139fc: /* 8c44 */
    r[4] = r[4] << 4; hss_nz(c, r[4]);
L_027139fe: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0276f488u);
L_02713a04: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02713a06: /* 6c05 */
    r[5] = 0x00000000u;
L_02713a08: /* 3c45 */
    hss_store32(r[4] + 0x00000000u, r[5]);
L_02713a0a: /* 6c16 */
    r[6] = 0x00000001u;
L_02713a0c: /* 2e14 */
    r[4] = r[1];
L_02713a0e: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02713a10: /* ad41 */
    r[1] = (unsigned short)r[4];
L_02713a12: /* 6b31 */
    hss_sub(c, r[1], 0x000001f3u);
L_02713a16: /* 17db */
    condition = hss_condition(c, 11);
    r[5] = r[1]; /* delay slot */
    if (condition) { goto L_027139cc; }
    goto L_02713a1a;
L_02713a18: /* 2e15 */
    r[5] = r[1];
L_02713a1a: /* 2e64 */
    r[4] = r[6];
L_02713a1c: /* 0243 */
    hss_popn(c, 3);
L_02713a1e: /* 0640 */
    c->sp += 4;
    return;
    hss_02713a20(c, 0x02713a20u); return;
}

/* C33 0x02713a20: unidentified routine. ABI state preserved. */
void hss_02713a20(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02713a20u: goto L_02713a20;
    default: hss_fault(entry); return;
    }
L_02713a20: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0276f480u);
L_02713a26: /* 6c08 */
    r[8] = 0x00001f40u;
L_02713a2a: /* 1d08 */
    hss_push(c, 0x02713a32u);
    r[7] = 0x00000000u; /* delay slot */
    hss_0271a43e(c, 0x0271a43eu);
    goto L_02713a32;
L_02713a30: /* 6c07 */
    r[7] = 0x00000000u;
L_02713a32: /* 0640 */
    c->sp += 4;
    return;
    hss_MagicRelease(c, 0x02713a34u); return;
}

/* C33 0x02713a34: MagicRelease. ABI state preserved. */
void hss_MagicRelease(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02713a34u: goto L_02713a34;
    default: hss_fault(entry); return;
    }
L_02713a34: /* 0201 */
    hss_pushn(c, 1);
L_02713a36: /* 6c01 */
    r[1] = 0x00000000u;
L_02713a38: /* 2e14 */
    r[4] = r[1];
L_02713a3a: /* 8c44 */
    r[4] = r[4] << 4; hss_nz(c, r[4]);
L_02713a3c: /* 2e40 */
    r[0] = r[4];
L_02713a3e: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0276f488u);
L_02713a44: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_02713a46: /* 3006 */
    r[6] = hss_load32(r[0] + 0x00000000u);
L_02713a48: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_02713a4a: /* 1908 */
    condition = hss_condition(c, 12);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_02713a5a; }
    goto L_02713a4e;
L_02713a4c: /* 2e14 */
    r[4] = r[1];
L_02713a4e: /* 1cff */
    hss_push(c, 0x02713a54u);
    hss_02700450(c, 0x02700450u);
L_02713a54: /* 6c04 */
    r[4] = 0x00000000u;
L_02713a56: /* 3c04 */
    hss_store32(r[0] + 0x00000000u, r[4]);
L_02713a58: /* 2e14 */
    r[4] = r[1];
L_02713a5a: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02713a5c: /* ad41 */
    r[1] = (unsigned short)r[4];
L_02713a5e: /* 6b31 */
    hss_sub(c, r[1], 0x000001f3u);
L_02713a62: /* 17ec */
    condition = hss_condition(c, 11);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_02713a3a; }
    goto L_02713a66;
L_02713a64: /* 2e14 */
    r[4] = r[1];
L_02713a66: /* 0241 */
    hss_popn(c, 1);
L_02713a68: /* 0640 */
    c->sp += 4;
    return;
    hss_GetMagicDistance(c, 0x02713a6au); return;
}

/* C33 0x02713a6a: GetMagicDistance. ABI state preserved. */
void hss_GetMagicDistance(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02713a6au: goto L_02713a6a;
    default: hss_fault(entry); return;
    }
L_02713a6a: /* 2e64 */
    r[4] = r[6];
L_02713a6c: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02713a6e: /* 1921 */
    condition = hss_condition(c, 12);
    r[6] = r[4]; /* delay slot */
    if (condition) { goto L_02713ab0; }
    goto L_02713a72;
L_02713a70: /* 2e46 */
    r[6] = r[4];
L_02713a72: /* 2464 */
    r[4] = hss_load8(r[6] + 0x0000002au);
L_02713a76: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02713a78: /* 1b1c */
    condition = hss_condition(c, 13);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02713ab0; }
    goto L_02713a7c;
L_02713a7a: /* 6c04 */
    r[4] = 0x00000000u;
L_02713a7c: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000018u);
L_02713a80: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02713a82: /* 1a0e */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02713a9e; }
L_02713a84: /* 2c64 */
    r[4] = hss_load16(r[6] + 0x0000001au);
L_02713a88: /* 2c65 */
    r[5] = hss_load16(r[6] + 0x0000001cu);
L_02713a8c: /* a254 */
    hss_multiply(c, r[4], r[5], 0);
L_02713a8e: /* a424 */
    r[4] = c->alr;
L_02713a90: /* 2e45 */
    r[5] = r[4];
L_02713a92: /* 9c15 */
    r[5] = hss_rotate(r[5], 1, 1); hss_nz(c, r[5]);
L_02713a94: /* 7015 */
    r[5] = r[5] & 0x00000001u; hss_nz(c, r[5]);
L_02713a96: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02713a98: /* 9014 */
    r[4] = (int)r[4] >> 1; hss_nz(c, r[4]);
L_02713a9a: /* 1f0b */
    r[4] = (unsigned char)r[4]; /* delay slot */
    goto L_02713ab0;
L_02713a9c: /* a544 */
    r[4] = (unsigned char)r[4];
L_02713a9e: /* 2c66 */
    r[6] = hss_load16(r[6] + 0x00000022u);
L_02713aa2: /* 1c4b */
    hss_push(c, 0x02713aa8u);
    hss_LibGetResAddr(c, 0x02711f3cu);
L_02713aa8: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02713aaa: /* 1be9 */
    condition = hss_condition(c, 13);
    r[6] = r[4]; /* delay slot */
    if (condition) { goto L_02713a7c; }
    goto L_02713aae;
L_02713aac: /* 2e46 */
    r[6] = r[4];
L_02713aae: /* 6c04 */
    r[4] = 0x00000000u;
L_02713ab0: /* 0640 */
    c->sp += 4;
    return;
    hss_ActAttack(c, 0x02713ab2u); return;
}

/* C33 0x02713ab2: ActAttack. ABI state preserved. */
void hss_ActAttack(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02713ab2u: goto L_02713ab2;
    case 0x02713c4au: goto L_02713c4a;
    case 0x02713c6eu: goto L_02713c6e;
    case 0x02713c92u: goto L_02713c92;
    case 0x02713cb6u: goto L_02713cb6;
    case 0x02713cdau: goto L_02713cda;
    case 0x02713da4u: goto L_02713da4;
    case 0x02713de8u: goto L_02713de8;
    case 0x02713e22u: goto L_02713e22;
    case 0x02713e54u: goto L_02713e54;
    case 0x02713e86u: goto L_02713e86;
    case 0x02713eb6u: goto L_02713eb6;
    default: hss_fault(entry); return;
    }
L_02713ab2: /* 0203 */
    hss_pushn(c, 3);
L_02713ab4: /* 8405 */
    c->sp -= 20;
L_02713ab6: /* 2e62 */
    r[2] = r[6];
L_02713ab8: /* 1d42 */
    hss_push(c, 0x02713ac0u);
    r[1] = r[7]; /* delay slot */
    hss_02700540(c, 0x02700540u);
    goto L_02713ac0;
L_02713abe: /* 2e71 */
    r[1] = r[7];
L_02713ac0: /* 2c27 */
    r[7] = hss_load16(r[2] + 0x00000074u);
L_02713ac4: /* 2c25 */
    r[5] = hss_load16(r[2] + 0x00000076u);
L_02713ac8: /* 2657 */
    r[7] = hss_sub(c, r[7], r[5]);
L_02713aca: /* 2e46 */
    r[6] = r[4];
L_02713acc: /* 1d51 */
    hss_push(c, 0x02713ad4u);
    r[7] = hss_add(c, r[7], 0x00000001u); /* delay slot */
    hss_0271b372(c, 0x0271b372u);
    goto L_02713ad4;
L_02713ad2: /* 6017 */
    r[7] = hss_add(c, r[7], 0x00000001u);
L_02713ad4: /* 2c25 */
    r[5] = hss_load16(r[2] + 0x00000076u);
L_02713ad8: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02713ada: /* a953 */
    r[3] = (int)(short)r[5];
L_02713adc: /* 2426 */
    r[6] = hss_load8(r[2] + 0x00000084u);
L_02713ae0: /* aa63 */
    hss_multiply(c, r[3], r[6], 2);
L_02713ae2: /* a426 */
    r[6] = c->alr;
L_02713ae4: /* 6e47 */
    r[7] = 0x00000064u;
L_02713ae8: /* 1c21 */
    hss_push(c, 0x02713aeeu);
    hss_0271b32e(c, 0x0271b32eu);
L_02713aee: /* 2643 */
    r[3] = hss_sub(c, r[3], r[4]);
L_02713af0: /* 2e34 */
    r[4] = r[3];
L_02713af2: /* a943 */
    r[3] = (int)(short)r[4];
L_02713af4: /* 6c34 */
    r[4] = 0x00000003u;
L_02713af6: /* a243 */
    hss_multiply(c, r[3], r[4], 0);
L_02713af8: /* a424 */
    r[4] = c->alr;
L_02713afa: /* 2e45 */
    r[5] = r[4];
L_02713afc: /* 9c15 */
    r[5] = hss_rotate(r[5], 1, 1); hss_nz(c, r[5]);
L_02713afe: /* 7015 */
    r[5] = r[5] & 0x00000001u; hss_nz(c, r[5]);
L_02713b00: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02713b02: /* 9014 */
    r[4] = (int)r[4] >> 1; hss_nz(c, r[4]);
L_02713b04: /* a943 */
    r[3] = (int)(short)r[4];
L_02713b06: /* 2c25 */
    r[5] = hss_load16(r[2] + 0x00000060u);
L_02713b0a: /* 2426 */
    r[6] = hss_load8(r[2] + 0x00000092u);
L_02713b0e: /* 6246 */
    r[6] = hss_add(c, r[6], 0x00000064u);
L_02713b12: /* 2424 */
    r[4] = hss_load8(r[2] + 0x00000086u);
L_02713b16: /* 2646 */
    r[6] = hss_sub(c, r[6], r[4]);
L_02713b18: /* aa65 */
    hss_multiply(c, r[5], r[6], 2);
L_02713b1a: /* a426 */
    r[6] = c->alr;
L_02713b1c: /* 6e47 */
    r[7] = 0x00000064u;
L_02713b20: /* 1c05 */
    hss_push(c, 0x02713b26u);
    hss_0271b32e(c, 0x0271b32eu);
L_02713b26: /* ad44 */
    r[4] = (unsigned short)r[4];
L_02713b28: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_02713b2a: /* 2c15 */
    r[5] = hss_load16(r[1] + 0x00000060u);
L_02713b2e: /* 2416 */
    r[6] = hss_load8(r[1] + 0x00000092u);
L_02713b32: /* 6246 */
    r[6] = hss_add(c, r[6], 0x00000064u);
L_02713b36: /* 2414 */
    r[4] = hss_load8(r[1] + 0x00000086u);
L_02713b3a: /* 2646 */
    r[6] = hss_sub(c, r[6], r[4]);
L_02713b3c: /* aa65 */
    hss_multiply(c, r[5], r[6], 2);
L_02713b3e: /* a426 */
    r[6] = c->alr;
L_02713b40: /* 6e47 */
    r[7] = 0x00000064u;
L_02713b44: /* 1cf3 */
    hss_push(c, 0x02713b4au);
    hss_0271b32e(c, 0x0271b32eu);
L_02713b4a: /* ad44 */
    r[4] = (unsigned short)r[4];
L_02713b4c: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_02713b4e: /* 2c15 */
    r[5] = hss_load16(r[1] + 0x00000062u);
L_02713b52: /* 2414 */
    r[4] = hss_load8(r[1] + 0x0000008eu);
L_02713b56: /* 6e40 */
    r[0] = 0x00000064u;
L_02713b5a: /* 2e06 */
    r[6] = r[0];
L_02713b5c: /* 2646 */
    r[6] = hss_sub(c, r[6], r[4]);
L_02713b5e: /* aa65 */
    hss_multiply(c, r[5], r[6], 2);
L_02713b60: /* a426 */
    r[6] = c->alr;
L_02713b62: /* 1de4 */
    hss_push(c, 0x02713b6au);
    r[7] = r[0]; /* delay slot */
    hss_0271b32e(c, 0x0271b32eu);
    goto L_02713b6a;
L_02713b68: /* 2e07 */
    r[7] = r[0];
L_02713b6a: /* ad44 */
    r[4] = (unsigned short)r[4];
L_02713b6c: /* 5c34 */
    hss_store32(c->sp + 0x0000000cu, r[4]);
L_02713b6e: /* 2c15 */
    r[5] = hss_load16(r[1] + 0x00000078u);
L_02713b72: /* 2416 */
    r[6] = hss_load8(r[1] + 0x00000096u);
L_02713b76: /* 2206 */
    r[6] = hss_add(c, r[6], r[0]);
L_02713b78: /* 2414 */
    r[4] = hss_load8(r[1] + 0x0000008au);
L_02713b7c: /* 2646 */
    r[6] = hss_sub(c, r[6], r[4]);
L_02713b7e: /* aa65 */
    hss_multiply(c, r[5], r[6], 2);
L_02713b80: /* a426 */
    r[6] = c->alr;
L_02713b82: /* 1dd4 */
    hss_push(c, 0x02713b8au);
    r[7] = r[0]; /* delay slot */
    hss_0271b32e(c, 0x0271b32eu);
    goto L_02713b8a;
L_02713b88: /* 2e07 */
    r[7] = r[0];
L_02713b8a: /* ad44 */
    r[4] = (unsigned short)r[4];
L_02713b8c: /* 5c44 */
    hss_store32(c->sp + 0x00000010u, r[4]);
L_02713b8e: /* 2c24 */
    r[4] = hss_load16(r[2] + 0x0000003au);
L_02713b92: /* 7204 */
    r[4] = r[4] & 0x00000020u; hss_nz(c, r[4]);
L_02713b96: /* 190e */
    condition = hss_condition(c, 12);
    r[4] = r[3]; /* delay slot */
    if (condition) { goto L_02713bb2; }
    goto L_02713b9a;
L_02713b98: /* 2e34 */
    r[4] = r[3];
L_02713b9a: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_02713b9c: /* 2425 */
    r[5] = hss_load8(r[2] + 0x00000018u);
L_02713ba0: /* aa54 */
    hss_multiply(c, r[4], r[5], 2);
L_02713ba2: /* a424 */
    r[4] = c->alr;
L_02713ba4: /* a943 */
    r[3] = (int)(short)r[4];
L_02713ba6: /* 5014 */
    r[4] = hss_load32(c->sp + 0x00000004u);
L_02713ba8: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_02713baa: /* aa54 */
    hss_multiply(c, r[4], r[5], 2);
L_02713bac: /* a424 */
    r[4] = c->alr;
L_02713bae: /* ad44 */
    r[4] = (unsigned short)r[4];
L_02713bb0: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_02713bb2: /* 2c14 */
    r[4] = hss_load16(r[1] + 0x0000003au);
L_02713bb6: /* 7204 */
    r[4] = r[4] & 0x00000020u; hss_nz(c, r[4]);
L_02713bba: /* 1809 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02713bcc; }
L_02713bbc: /* 5046 */
    r[6] = hss_load32(c->sp + 0x00000010u);
L_02713bbe: /* 2417 */
    r[7] = hss_load8(r[1] + 0x00000018u);
L_02713bc2: /* 1cb4 */
    hss_push(c, 0x02713bc8u);
    hss_0271b32e(c, 0x0271b32eu);
L_02713bc8: /* ad44 */
    r[4] = (unsigned short)r[4];
L_02713bca: /* 5c44 */
    hss_store32(c->sp + 0x00000010u, r[4]);
L_02713bcc: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_02713bce: /* 5037 */
    r[7] = hss_load32(c->sp + 0x0000000cu);
L_02713bd0: /* 1dad */
    hss_push(c, 0x02713bd8u);
    r[7] = hss_add(c, r[7], r[6]); /* delay slot */
    hss_0271b32e(c, 0x0271b32eu);
    goto L_02713bd8;
L_02713bd6: /* 2267 */
    r[7] = hss_add(c, r[7], r[6]);
L_02713bd8: /* 1db2 */
    hss_push(c, 0x02713be0u);
    r[0] = r[4]; /* delay slot */
    hss_02700540(c, 0x02700540u);
    goto L_02713be0;
L_02713bde: /* 2e40 */
    r[0] = r[4];
L_02713be0: /* 6e47 */
    r[7] = 0x00000064u;
L_02713be4: /* 1dc5 */
    hss_push(c, 0x02713becu);
    r[6] = r[4]; /* delay slot */
    hss_0271b372(c, 0x0271b372u);
    goto L_02713bec;
L_02713bea: /* 2e46 */
    r[6] = r[4];
L_02713bec: /* 1dea */
    hss_push(c, 0x02713bf4u);
    r[6] = r[4]; /* delay slot */
    hss_0271a3c4(c, 0x0271a3c4u);
    goto L_02713bf4;
L_02713bf2: /* 2e46 */
    r[6] = r[4];
L_02713bf4: /* 2a40 */
    hss_sub(c, r[0], r[4]);
L_02713bf6: /* 0a6c */
    condition = hss_condition(c, 5);
    if (condition) { goto L_027140d0; }
L_02713bfa: /* 2420 */
    r[0] = hss_load8(r[2] + 0x00000080u);
L_02713bfe: /* 1c9f */
    hss_push(c, 0x02713c04u);
    hss_02700540(c, 0x02700540u);
L_02713c04: /* 6e47 */
    r[7] = 0x00000064u;
L_02713c08: /* 1db3 */
    hss_push(c, 0x02713c10u);
    r[6] = r[4]; /* delay slot */
    hss_0271b372(c, 0x0271b372u);
    goto L_02713c10;
L_02713c0e: /* 2e46 */
    r[6] = r[4];
L_02713c10: /* 1dd8 */
    hss_push(c, 0x02713c18u);
    r[6] = r[4]; /* delay slot */
    hss_0271a3c4(c, 0x0271a3c4u);
    goto L_02713c18;
L_02713c16: /* 2e46 */
    r[6] = r[4];
L_02713c18: /* 2a40 */
    hss_sub(c, r[0], r[4]);
L_02713c1a: /* 0a4d */
    condition = hss_condition(c, 5);
    if (condition) { goto L_02713eb6; }
L_02713c1e: /* 1c8f */
    hss_push(c, 0x02713c24u);
    hss_02700540(c, 0x02700540u);
L_02713c24: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02713c26: /* 0b03 */
    condition = hss_condition(c, 5);
    r[6] = r[4]; /* delay slot */
    if (condition) { goto L_02713c2c; }
    goto L_02713c2a;
L_02713c28: /* 2e46 */
    r[6] = r[4];
L_02713c2a: /* 60f4 */
    r[4] = hss_add(c, r[4], 0x0000000fu);
L_02713c2c: /* 7304 */
    r[4] = r[4] & 0xfffffff0u; hss_nz(c, r[4]);
L_02713c2e: /* 1dc9 */
    hss_push(c, 0x02713c36u);
    r[6] = hss_sub(c, r[6], r[4]); /* delay slot */
    hss_0271a3c4(c, 0x0271a3c4u);
    goto L_02713c36;
L_02713c34: /* 2646 */
    r[6] = hss_sub(c, r[6], r[4]);
L_02713c36: /* 68f4 */
    hss_sub(c, r[4], 0x0000000fu);
L_02713c38: /* 113e */
    condition = hss_condition(c, 8);
    r[4] = r[4] << 2; hss_nz(c, r[4]); /* delay slot */
    if (condition) { goto L_02713eb6; }
    goto L_02713c3e;
L_02713c3c: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02713c3e: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271bf50u);
L_02713c44: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02713c46: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_02713c48: /* 0684 */
    target = r[4] & 0x0ffffffeu;
    switch (target) {
    case 0x02713ab2u: goto L_02713ab2;
    case 0x02713c4au: goto L_02713c4a;
    case 0x02713c6eu: goto L_02713c6e;
    case 0x02713c92u: goto L_02713c92;
    case 0x02713cb6u: goto L_02713cb6;
    case 0x02713cdau: goto L_02713cda;
    case 0x02713da4u: goto L_02713da4;
    case 0x02713de8u: goto L_02713de8;
    case 0x02713e22u: goto L_02713e22;
    case 0x02713e54u: goto L_02713e54;
    case 0x02713e86u: goto L_02713e86;
    case 0x02713eb6u: goto L_02713eb6;
    default: hss_dispatch(c, target); return;
    }
L_02713c4a: /* 2c24 */
    r[4] = hss_load16(r[2] + 0x0000007cu);
L_02713c4e: /* 7004 */
    r[4] = r[4] & 0x00008000u; hss_nz(c, r[4]);
L_02713c52: /* 1831 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02713eb6; }
L_02713c56: /* 2c14 */
    r[4] = hss_load16(r[1] + 0x0000003au);
L_02713c5a: /* 7404 */
    r[4] = r[4] | 0x00008000u; hss_nz(c, r[4]);
L_02713c5e: /* 3814 */
    hss_store16(r[1] + 0x0000003au, r[4]);
L_02713c62: /* 2424 */
    r[4] = hss_load8(r[2] + 0x00000081u);
L_02713c66: /* 3414 */
    hss_store8(r[1] + 0x0000003cu, r[4]);
L_02713c6a: /* 1e25 */
    goto L_02713eb6;
L_02713c6e: /* 2c24 */
    r[4] = hss_load16(r[2] + 0x0000007cu);
L_02713c72: /* 7004 */
    r[4] = r[4] & 0x00004000u; hss_nz(c, r[4]);
L_02713c76: /* 181f */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02713eb6; }
L_02713c7a: /* 2c14 */
    r[4] = hss_load16(r[1] + 0x0000003au);
L_02713c7e: /* 7404 */
    r[4] = r[4] | 0x00004000u; hss_nz(c, r[4]);
L_02713c82: /* 3814 */
    hss_store16(r[1] + 0x0000003au, r[4]);
L_02713c86: /* 2424 */
    r[4] = hss_load8(r[2] + 0x00000081u);
L_02713c8a: /* 3414 */
    hss_store8(r[1] + 0x0000003du, r[4]);
L_02713c8e: /* 1e13 */
    goto L_02713eb6;
L_02713c92: /* 2c24 */
    r[4] = hss_load16(r[2] + 0x0000007cu);
L_02713c96: /* 7004 */
    r[4] = r[4] & 0x00002000u; hss_nz(c, r[4]);
L_02713c9a: /* 180d */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02713eb6; }
L_02713c9e: /* 2c14 */
    r[4] = hss_load16(r[1] + 0x0000003au);
L_02713ca2: /* 7404 */
    r[4] = r[4] | 0x00002000u; hss_nz(c, r[4]);
L_02713ca6: /* 3814 */
    hss_store16(r[1] + 0x0000003au, r[4]);
L_02713caa: /* 2424 */
    r[4] = hss_load8(r[2] + 0x00000081u);
L_02713cae: /* 3414 */
    hss_store8(r[1] + 0x0000003eu, r[4]);
L_02713cb2: /* 1e01 */
    goto L_02713eb6;
L_02713cb6: /* 2c24 */
    r[4] = hss_load16(r[2] + 0x0000007cu);
L_02713cba: /* 7004 */
    r[4] = r[4] & 0x00001000u; hss_nz(c, r[4]);
L_02713cbe: /* 18fb */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02713eb6; }
L_02713cc2: /* 2c14 */
    r[4] = hss_load16(r[1] + 0x0000003au);
L_02713cc6: /* 7404 */
    r[4] = r[4] | 0x00001000u; hss_nz(c, r[4]);
L_02713cca: /* 3814 */
    hss_store16(r[1] + 0x0000003au, r[4]);
L_02713cce: /* 2424 */
    r[4] = hss_load8(r[2] + 0x00000081u);
L_02713cd2: /* 3414 */
    hss_store8(r[1] + 0x0000003fu, r[4]);
L_02713cd6: /* 1eef */
    goto L_02713eb6;
L_02713cda: /* 2c24 */
    r[4] = hss_load16(r[2] + 0x0000007cu);
L_02713cde: /* 7004 */
    r[4] = r[4] & 0x00000800u; hss_nz(c, r[4]);
L_02713ce2: /* 18e9 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02713eb6; }
L_02713ce6: /* 2414 */
    r[4] = hss_load8(r[1] + 0x00000011u);
L_02713cea: /* 6824 */
    hss_sub(c, r[4], 0x00000002u);
L_02713cec: /* 1a11 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02713d0e; }
L_02713cee: /* 1c27 */
    hss_push(c, 0x02713cf4u);
    hss_02700540(c, 0x02700540u);
L_02713cf4: /* 6e87 */
    r[7] = 0x000003e8u;
L_02713cf8: /* 1d3b */
    hss_push(c, 0x02713d00u);
    r[6] = r[4]; /* delay slot */
    hss_0271b372(c, 0x0271b372u);
    goto L_02713d00;
L_02713cfe: /* 2e46 */
    r[6] = r[4];
L_02713d00: /* 1d60 */
    hss_push(c, 0x02713d08u);
    r[6] = r[4]; /* delay slot */
    hss_0271a3c4(c, 0x0271a3c4u);
    goto L_02713d08;
L_02713d06: /* 2e46 */
    r[6] = r[4];
L_02713d08: /* 6844 */
    hss_sub(c, r[4], 0x00000004u);
L_02713d0a: /* 0f13 */
    condition = hss_condition(c, 7);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02713d30; }
    goto L_02713d0e;
L_02713d0c: /* 6c04 */
    r[4] = 0x00000000u;
L_02713d0e: /* 1c17 */
    hss_push(c, 0x02713d14u);
    hss_02700540(c, 0x02700540u);
L_02713d14: /* 6e47 */
    r[7] = 0x00000064u;
L_02713d18: /* 1d2b */
    hss_push(c, 0x02713d20u);
    r[6] = r[4]; /* delay slot */
    hss_0271b372(c, 0x0271b372u);
    goto L_02713d20;
L_02713d1e: /* 2e46 */
    r[6] = r[4];
L_02713d20: /* 1d50 */
    hss_push(c, 0x02713d28u);
    r[6] = r[4]; /* delay slot */
    hss_0271a3c4(c, 0x0271a3c4u);
    goto L_02713d28;
L_02713d26: /* 2e46 */
    r[6] = r[4];
L_02713d28: /* 6844 */
    hss_sub(c, r[4], 0x00000004u);
L_02713d2a: /* 09c5 */
    condition = hss_condition(c, 4);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02713eb6; }
    goto L_02713d30;
L_02713d2e: /* 6c04 */
    r[4] = 0x00000000u;
L_02713d30: /* 3c14 */
    hss_store32(r[1] + 0x00000068u, r[4]);
L_02713d34: /* 2424 */
    r[4] = hss_load8(r[2] + 0x00000011u);
L_02713d38: /* 6844 */
    hss_sub(c, r[4], 0x00000004u);
L_02713d3a: /* 1b0e */
    condition = hss_condition(c, 13);
    r[4] = 0x00000006u; /* delay slot */
    if (condition) { goto L_02713d56; }
    goto L_02713d3e;
L_02713d3c: /* 6c64 */
    r[4] = 0x00000006u;
L_02713d3e: /* 3024 */
    r[4] = hss_load32(r[2] + 0x00000030u);
L_02713d42: /* 3015 */
    r[5] = hss_load32(r[1] + 0x00000030u);
L_02713d46: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02713d48: /* 3c24 */
    hss_store32(r[2] + 0x00000030u, r[4]);
L_02713d4c: /* 1dac */
    hss_push(c, 0x02713d54u);
    r[6] = r[2]; /* delay slot */
    hss_GamDrvLayerUp(c, 0x027044a8u);
    goto L_02713d54;
L_02713d52: /* 2e26 */
    r[6] = r[2];
L_02713d54: /* 6c64 */
    r[4] = 0x00000006u;
L_02713d56: /* 3414 */
    hss_store8(r[1] + 0x00000001u, r[4]);
L_02713d5a: /* 2c14 */
    r[4] = hss_load16(r[1] + 0x0000003au);
L_02713d5e: /* 7004 */
    r[4] = r[4] & 0x00000800u; hss_nz(c, r[4]);
L_02713d62: /* 1807 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02713d70; }
L_02713d64: /* 1d18 */
    hss_push(c, 0x02713d6cu);
    r[6] = r[1]; /* delay slot */
    hss_02705998(c, 0x02705998u);
    goto L_02713d6c;
L_02713d6a: /* 2e16 */
    r[6] = r[1];
L_02713d6c: /* 1eb1 */
    goto L_027140d0;
L_02713d70: /* 2816 */
    r[6] = (int)(short)hss_load16(r[1] + 0x00000006u);
L_02713d74: /* 2817 */
    r[7] = (int)(short)hss_load16(r[1] + 0x00000008u);
L_02713d78: /* a418 */
    r[8] = c->sp;
L_02713d7a: /* a419 */
    r[9] = c->sp;
L_02713d7c: /* 1dad */
    hss_push(c, 0x02713d84u);
    r[9] = hss_add(c, r[9], 0x00000002u); /* delay slot */
    hss_GamPixel2Cell(c, 0x027026dau);
    goto L_02713d84;
L_02713d82: /* 6029 */
    r[9] = hss_add(c, r[9], 0x00000002u);
L_02713d84: /* 4806 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000000u);
L_02713d86: /* 4817 */
    r[7] = (int)(short)hss_load16(c->sp + 0x00000002u);
L_02713d88: /* 1c98 */
    hss_push(c, 0x02713d8eu);
    hss_GamClsObjIn(c, 0x02702abcu);
L_02713d8e: /* 2816 */
    r[6] = (int)(short)hss_load16(r[1] + 0x00000004u);
L_02713d92: /* 1cc3 */
    hss_push(c, 0x02713d98u);
    hss_GraDeleteVex(c, 0x0270ad1cu);
L_02713d98: /* 6c14 */
    r[4] = 0x00000001u;
L_02713d9a: /* 3cf4 */
    hss_store32(r[15] + 0x02771a10u, r[4]);
L_02713da0: /* 1e97 */
    goto L_027140d0;
L_02713da4: /* 2c24 */
    r[4] = hss_load16(r[2] + 0x0000007cu);
L_02713da8: /* 7004 */
    r[4] = r[4] & 0x00000400u; hss_nz(c, r[4]);
L_02713dac: /* 1884 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02713eb6; }
L_02713db0: /* 2c26 */
    r[6] = hss_load16(r[2] + 0x00000074u);
L_02713db4: /* 2c25 */
    r[5] = hss_load16(r[2] + 0x00000078u);
L_02713db8: /* 2c17 */
    r[7] = hss_load16(r[1] + 0x00000074u);
L_02713dbc: /* 2c14 */
    r[4] = hss_load16(r[1] + 0x00000078u);
L_02713dc0: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_02713dc2: /* 1db4 */
    hss_push(c, 0x02713dcau);
    r[7] = hss_add(c, r[7], r[4]); /* delay slot */
    hss_0271b32e(c, 0x0271b32eu);
    goto L_02713dca;
L_02713dc8: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_02713dca: /* 3414 */
    hss_store8(r[1] + 0x00000084u, r[4]);
L_02713dce: /* a544 */
    r[4] = (unsigned char)r[4];
L_02713dd0: /* 6b24 */
    hss_sub(c, r[4], 0x00000032u);
L_02713dd4: /* 1605 */
    condition = hss_condition(c, 11);
    if (condition) { goto L_02713dde; }
L_02713dd6: /* 6f24 */
    r[4] = 0x00000032u;
L_02713dda: /* 3414 */
    hss_store8(r[1] + 0x00000084u, r[4]);
L_02713dde: /* 2424 */
    r[4] = hss_load8(r[2] + 0x00000081u);
L_02713de2: /* 3414 */
    hss_store8(r[1] + 0x00000085u, r[4]);
L_02713de6: /* 1e68 */
    goto L_02713eb6;
L_02713de8: /* 2c24 */
    r[4] = hss_load16(r[2] + 0x0000007cu);
L_02713dec: /* 7004 */
    r[4] = r[4] & 0x00000200u; hss_nz(c, r[4]);
L_02713df0: /* 1863 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02713eb6; }
L_02713df2: /* 2426 */
    r[6] = hss_load8(r[2] + 0x00000059u);
L_02713df6: /* 5014 */
    r[4] = hss_load32(c->sp + 0x00000004u);
L_02713df8: /* aa46 */
    hss_multiply(c, r[6], r[4], 2);
L_02713dfa: /* a426 */
    r[6] = c->alr;
L_02713dfc: /* 5027 */
    r[7] = hss_load32(c->sp + 0x00000008u);
L_02713dfe: /* 1c96 */
    hss_push(c, 0x02713e04u);
    hss_0271b32e(c, 0x0271b32eu);
L_02713e04: /* 3414 */
    hss_store8(r[1] + 0x00000086u, r[4]);
L_02713e08: /* a544 */
    r[4] = (unsigned char)r[4];
L_02713e0a: /* 6b24 */
    hss_sub(c, r[4], 0x00000032u);
L_02713e0e: /* 1605 */
    condition = hss_condition(c, 11);
    if (condition) { goto L_02713e18; }
L_02713e10: /* 6f24 */
    r[4] = 0x00000032u;
L_02713e14: /* 3414 */
    hss_store8(r[1] + 0x00000086u, r[4]);
L_02713e18: /* 2424 */
    r[4] = hss_load8(r[2] + 0x00000081u);
L_02713e1c: /* 3414 */
    hss_store8(r[1] + 0x00000087u, r[4]);
L_02713e20: /* 1e4b */
    goto L_02713eb6;
L_02713e22: /* 2c24 */
    r[4] = hss_load16(r[2] + 0x0000007cu);
L_02713e26: /* 7004 */
    r[4] = r[4] & 0x00000100u; hss_nz(c, r[4]);
L_02713e2a: /* 1846 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02713eb6; }
L_02713e2c: /* 1c88 */
    hss_push(c, 0x02713e32u);
    hss_02700540(c, 0x02700540u);
L_02713e32: /* 6f27 */
    r[7] = 0x00000032u;
L_02713e36: /* 1d9c */
    hss_push(c, 0x02713e3eu);
    r[6] = r[4]; /* delay slot */
    hss_0271b372(c, 0x0271b372u);
    goto L_02713e3e;
L_02713e3c: /* 2e46 */
    r[6] = r[4];
L_02713e3e: /* 1dc1 */
    hss_push(c, 0x02713e46u);
    r[6] = r[4]; /* delay slot */
    hss_0271a3c4(c, 0x0271a3c4u);
    goto L_02713e46;
L_02713e44: /* 2e46 */
    r[6] = r[4];
L_02713e46: /* 3414 */
    hss_store8(r[1] + 0x00000088u, r[4]);
L_02713e4a: /* 2424 */
    r[4] = hss_load8(r[2] + 0x00000081u);
L_02713e4e: /* 3414 */
    hss_store8(r[1] + 0x00000089u, r[4]);
L_02713e52: /* 1e32 */
    goto L_02713eb6;
L_02713e54: /* 2c24 */
    r[4] = hss_load16(r[2] + 0x0000007cu);
L_02713e58: /* 7004 */
    r[4] = r[4] & 0x00000080u; hss_nz(c, r[4]);
L_02713e5c: /* 182d */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02713eb6; }
L_02713e5e: /* 1c6f */
    hss_push(c, 0x02713e64u);
    hss_02700540(c, 0x02700540u);
L_02713e64: /* 6f27 */
    r[7] = 0x00000032u;
L_02713e68: /* 1d83 */
    hss_push(c, 0x02713e70u);
    r[6] = r[4]; /* delay slot */
    hss_0271b372(c, 0x0271b372u);
    goto L_02713e70;
L_02713e6e: /* 2e46 */
    r[6] = r[4];
L_02713e70: /* 1da8 */
    hss_push(c, 0x02713e78u);
    r[6] = r[4]; /* delay slot */
    hss_0271a3c4(c, 0x0271a3c4u);
    goto L_02713e78;
L_02713e76: /* 2e46 */
    r[6] = r[4];
L_02713e78: /* 3414 */
    hss_store8(r[1] + 0x00000088u, r[4]);
L_02713e7c: /* 2424 */
    r[4] = hss_load8(r[2] + 0x00000081u);
L_02713e80: /* 3414 */
    hss_store8(r[1] + 0x0000008bu, r[4]);
L_02713e84: /* 1e19 */
    goto L_02713eb6;
L_02713e86: /* 2c24 */
    r[4] = hss_load16(r[2] + 0x0000007cu);
L_02713e8a: /* 7004 */
    r[4] = r[4] & 0x00000040u; hss_nz(c, r[4]);
L_02713e8e: /* 1814 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02713eb6; }
L_02713e90: /* 1c56 */
    hss_push(c, 0x02713e96u);
    hss_02700540(c, 0x02700540u);
L_02713e96: /* 6f27 */
    r[7] = 0x00000032u;
L_02713e9a: /* 1d6a */
    hss_push(c, 0x02713ea2u);
    r[6] = r[4]; /* delay slot */
    hss_0271b372(c, 0x0271b372u);
    goto L_02713ea2;
L_02713ea0: /* 2e46 */
    r[6] = r[4];
L_02713ea2: /* 1d8f */
    hss_push(c, 0x02713eaau);
    r[6] = r[4]; /* delay slot */
    hss_0271a3c4(c, 0x0271a3c4u);
    goto L_02713eaa;
L_02713ea8: /* 2e46 */
    r[6] = r[4];
L_02713eaa: /* 3414 */
    hss_store8(r[1] + 0x0000008cu, r[4]);
L_02713eae: /* 2424 */
    r[4] = hss_load8(r[2] + 0x00000081u);
L_02713eb2: /* 3414 */
    hss_store8(r[1] + 0x0000008du, r[4]);
L_02713eb6: /* 2424 */
    r[4] = hss_load8(r[2] + 0x00000011u);
L_02713eba: /* 6424 */
    r[4] = hss_sub(c, r[4], 0x00000002u);
L_02713ebc: /* 6814 */
    hss_sub(c, r[4], 0x00000001u);
L_02713ebe: /* 1006 */
    condition = hss_condition(c, 8);
    if (condition) { goto L_02713eca; }
L_02713ec0: /* 5044 */
    r[4] = hss_load32(c->sp + 0x00000010u);
L_02713ec2: /* 8814 */
    r[4] = r[4] >> 1; hss_nz(c, r[4]);
L_02713ec4: /* 2643 */
    r[3] = hss_sub(c, r[3], r[4]);
L_02713ec6: /* 1f05 */
    r[4] = r[3]; /* delay slot */
    goto L_02713ed0;
L_02713ec8: /* 2e34 */
    r[4] = r[3];
L_02713eca: /* 2e34 */
    r[4] = r[3];
L_02713ecc: /* 5045 */
    r[5] = hss_load32(c->sp + 0x00000010u);
L_02713ece: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_02713ed0: /* a943 */
    r[3] = (int)(short)r[4];
L_02713ed2: /* 6c54 */
    r[4] = 0x00000005u;
L_02713ed4: /* 3414 */
    hss_store8(r[1] + 0x00000001u, r[4]);
L_02713ed8: /* 6803 */
    hss_sub(c, r[3], 0x00000000u);
L_02713eda: /* 0802 */
    condition = hss_condition(c, 4);
    if (condition) { goto L_02713ede; }
L_02713edc: /* 6c13 */
    r[3] = 0x00000001u;
L_02713ede: /* 2c24 */
    r[4] = hss_load16(r[2] + 0x0000003au);
L_02713ee2: /* 7004 */
    r[4] = r[4] & 0x00000400u; hss_nz(c, r[4]);
L_02713ee6: /* 1917 */
    condition = hss_condition(c, 12);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_02713f14; }
    goto L_02713eea;
L_02713ee8: /* 2e16 */
    r[6] = r[1];
L_02713eea: /* 2426 */
    r[6] = hss_load8(r[2] + 0x00000041u);
L_02713eee: /* aa63 */
    hss_multiply(c, r[3], r[6], 2);
L_02713ef0: /* a426 */
    r[6] = c->alr;
L_02713ef2: /* 6e47 */
    r[7] = 0x00000064u;
L_02713ef6: /* 1c1a */
    hss_push(c, 0x02713efcu);
    hss_0271b32e(c, 0x0271b32eu);
L_02713efc: /* 3025 */
    r[5] = hss_load32(r[2] + 0x00000068u);
L_02713f00: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02713f02: /* 3c24 */
    hss_store32(r[2] + 0x00000068u, r[4]);
L_02713f06: /* 3025 */
    r[5] = hss_load32(r[2] + 0x00000064u);
L_02713f0a: /* 2a54 */
    hss_sub(c, r[4], r[5]);
L_02713f0c: /* 0f04 */
    condition = hss_condition(c, 7);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_02713f14; }
    goto L_02713f10;
L_02713f0e: /* 2e16 */
    r[6] = r[1];
L_02713f10: /* 3c25 */
    hss_store32(r[2] + 0x00000068u, r[5]);
L_02713f14: /* 1d90 */
    hss_push(c, 0x02713f1cu);
    r[7] = (unsigned short)r[3]; /* delay slot */
    hss_02705838(c, 0x02705838u);
    goto L_02713f1c;
L_02713f1a: /* ad37 */
    r[7] = (unsigned short)r[3];
L_02713f1c: /* a943 */
    r[3] = (int)(short)r[4];
L_02713f1e: /* 3014 */
    r[4] = hss_load32(r[1] + 0x00000068u);
L_02713f22: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02713f24: /* 0963 */
    condition = hss_condition(c, 4);
    r[6] = r[2]; /* delay slot */
    if (condition) { goto L_02713fea; }
    goto L_02713f28;
L_02713f26: /* 2e26 */
    r[6] = r[2];
L_02713f28: /* 2424 */
    r[4] = hss_load8(r[2] + 0x00000011u);
L_02713f2c: /* 6844 */
    hss_sub(c, r[4], 0x00000004u);
L_02713f2e: /* 1b0e */
    condition = hss_condition(c, 13);
    r[4] = 0x00000006u; /* delay slot */
    if (condition) { goto L_02713f4a; }
    goto L_02713f32;
L_02713f30: /* 6c64 */
    r[4] = 0x00000006u;
L_02713f32: /* 3024 */
    r[4] = hss_load32(r[2] + 0x00000030u);
L_02713f36: /* 3015 */
    r[5] = hss_load32(r[1] + 0x00000030u);
L_02713f3a: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02713f3c: /* 3c24 */
    hss_store32(r[2] + 0x00000030u, r[4]);
L_02713f40: /* 1db2 */
    hss_push(c, 0x02713f48u);
    r[6] = r[2]; /* delay slot */
    hss_GamDrvLayerUp(c, 0x027044a8u);
    goto L_02713f48;
L_02713f46: /* 2e26 */
    r[6] = r[2];
L_02713f48: /* 6c64 */
    r[4] = 0x00000006u;
L_02713f4a: /* 3414 */
    hss_store8(r[1] + 0x00000001u, r[4]);
L_02713f4e: /* 2c14 */
    r[4] = hss_load16(r[1] + 0x0000003au);
L_02713f52: /* 7004 */
    r[4] = r[4] & 0x00000800u; hss_nz(c, r[4]);
L_02713f56: /* 1807 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02713f64; }
L_02713f58: /* 1d1e */
    hss_push(c, 0x02713f60u);
    r[6] = r[1]; /* delay slot */
    hss_02705998(c, 0x02705998u);
    goto L_02713f60;
L_02713f5e: /* 2e16 */
    r[6] = r[1];
L_02713f60: /* 1f45 */
    r[6] = r[2]; /* delay slot */
    goto L_02713fea;
L_02713f62: /* 2e26 */
    r[6] = r[2];
L_02713f64: /* 2414 */
    r[4] = hss_load8(r[1] + 0x00000011u);
L_02713f68: /* 6424 */
    r[4] = hss_sub(c, r[4], 0x00000002u);
L_02713f6a: /* 6814 */
    hss_sub(c, r[4], 0x00000001u);
L_02713f6c: /* 1616 */
    condition = hss_condition(c, 11);
    if (condition) { goto L_02713f98; }
L_02713f6e: /* 1c9a */
    hss_push(c, 0x02713f74u);
    hss_GdsDealActLose(c, 0x027100a6u);
L_02713f74: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_02713f7a: /* 2e54 */
    r[4] = r[5];
L_02713f7c: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_02713f7e: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02713f80: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02713f82: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02713f84: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02713f86: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_02713f8c: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02713f8e: /* 2a41 */
    hss_sub(c, r[1], r[4]);
L_02713f90: /* 1b9f */
    condition = hss_condition(c, 13);
    r[4] = 0x0000000au; /* delay slot */
    if (condition) { goto L_027140d0; }
    goto L_02713f96;
L_02713f94: /* 6ca4 */
    r[4] = 0x0000000au;
L_02713f96: /* 1e67 */
    goto L_02714064;
L_02713f98: /* 1dcb */
    hss_push(c, 0x02713fa0u);
    r[6] = r[1]; /* delay slot */
    hss_GdsDealEneDeath(c, 0x0270fb32u);
    goto L_02713fa0;
L_02713f9e: /* 2e16 */
    r[6] = r[1];
L_02713fa0: /* 2414 */
    r[4] = hss_load8(r[1] + 0x00000011u);
L_02713fa4: /* 6824 */
    hss_sub(c, r[4], 0x00000002u);
L_02713fa6: /* 1a09 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02713fb8; }
L_02713fa8: /* 2c16 */
    r[6] = hss_load16(r[1] + 0x00000012u);
L_02713fac: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_02713fae: /* 1805 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02713fb8; }
L_02713fb0: /* 1dad */
    hss_push(c, 0x02713fb8u);
    r[7] = 0x0000000au; /* delay slot */
    hss_GamExecStart(c, 0x02702b0eu);
    goto L_02713fb8;
L_02713fb6: /* 6ca7 */
    r[7] = 0x0000000au;
L_02713fb8: /* 2816 */
    r[6] = (int)(short)hss_load16(r[1] + 0x00000006u);
L_02713fbc: /* 2817 */
    r[7] = (int)(short)hss_load16(r[1] + 0x00000008u);
L_02713fc0: /* a418 */
    r[8] = c->sp;
L_02713fc2: /* a419 */
    r[9] = c->sp;
L_02713fc4: /* 1d89 */
    hss_push(c, 0x02713fccu);
    r[9] = hss_add(c, r[9], 0x00000002u); /* delay slot */
    hss_GamPixel2Cell(c, 0x027026dau);
    goto L_02713fcc;
L_02713fca: /* 6029 */
    r[9] = hss_add(c, r[9], 0x00000002u);
L_02713fcc: /* 4806 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000000u);
L_02713fce: /* 4817 */
    r[7] = (int)(short)hss_load16(c->sp + 0x00000002u);
L_02713fd0: /* 1c74 */
    hss_push(c, 0x02713fd6u);
    hss_GamClsObjIn(c, 0x02702abcu);
L_02713fd6: /* 2816 */
    r[6] = (int)(short)hss_load16(r[1] + 0x00000004u);
L_02713fda: /* 1c9f */
    hss_push(c, 0x02713fe0u);
    hss_GraDeleteVex(c, 0x0270ad1cu);
L_02713fe0: /* 6c14 */
    r[4] = 0x00000001u;
L_02713fe2: /* 3cf4 */
    hss_store32(r[15] + 0x02771a10u, r[4]);
L_02713fe8: /* 2e26 */
    r[6] = r[2];
L_02713fea: /* 1d25 */
    hss_push(c, 0x02713ff2u);
    r[7] = (unsigned short)r[3]; /* delay slot */
    hss_02705838(c, 0x02705838u);
    goto L_02713ff2;
L_02713ff0: /* ad37 */
    r[7] = (unsigned short)r[3];
L_02713ff2: /* 3024 */
    r[4] = hss_load32(r[2] + 0x00000068u);
L_02713ff6: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02713ff8: /* 0862 */
    condition = hss_condition(c, 4);
    if (condition) { goto L_027140bc; }
L_02713ffa: /* 2414 */
    r[4] = hss_load8(r[1] + 0x00000011u);
L_02713ffe: /* 6844 */
    hss_sub(c, r[4], 0x00000004u);
L_02714000: /* 1b0e */
    condition = hss_condition(c, 13);
    r[4] = 0x00000006u; /* delay slot */
    if (condition) { goto L_0271401c; }
    goto L_02714004;
L_02714002: /* 6c64 */
    r[4] = 0x00000006u;
L_02714004: /* 3014 */
    r[4] = hss_load32(r[1] + 0x00000030u);
L_02714008: /* 3025 */
    r[5] = hss_load32(r[2] + 0x00000030u);
L_0271400c: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0271400e: /* 3c14 */
    hss_store32(r[1] + 0x00000030u, r[4]);
L_02714012: /* 1d49 */
    hss_push(c, 0x0271401au);
    r[6] = r[1]; /* delay slot */
    hss_GamDrvLayerUp(c, 0x027044a8u);
    goto L_0271401a;
L_02714018: /* 2e16 */
    r[6] = r[1];
L_0271401a: /* 6c64 */
    r[4] = 0x00000006u;
L_0271401c: /* 3424 */
    hss_store8(r[2] + 0x00000001u, r[4]);
L_02714020: /* 2c24 */
    r[4] = hss_load16(r[2] + 0x0000003au);
L_02714024: /* 7004 */
    r[4] = r[4] & 0x00000800u; hss_nz(c, r[4]);
L_02714028: /* 1806 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02714034; }
L_0271402a: /* 1db5 */
    hss_push(c, 0x02714032u);
    r[6] = r[2]; /* delay slot */
    hss_02705998(c, 0x02705998u);
    goto L_02714032;
L_02714030: /* 2e26 */
    r[6] = r[2];
L_02714032: /* 1e45 */
    goto L_027140bc;
L_02714034: /* 2424 */
    r[4] = hss_load8(r[2] + 0x00000011u);
L_02714038: /* 6424 */
    r[4] = hss_sub(c, r[4], 0x00000002u);
L_0271403a: /* 6814 */
    hss_sub(c, r[4], 0x00000001u);
L_0271403c: /* 1618 */
    condition = hss_condition(c, 11);
    if (condition) { goto L_0271406c; }
L_0271403e: /* 1c32 */
    hss_push(c, 0x02714044u);
    hss_GdsDealActLose(c, 0x027100a6u);
L_02714044: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cabfu);
L_0271404a: /* 2e54 */
    r[4] = r[5];
L_0271404c: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_0271404e: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02714050: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_02714052: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02714054: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02714056: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d378u);
L_0271405c: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0271405e: /* 2a42 */
    hss_sub(c, r[2], r[4]);
L_02714060: /* 1b38 */
    condition = hss_condition(c, 13);
    r[4] = 0x0000000au; /* delay slot */
    if (condition) { goto L_027140d0; }
    goto L_02714064;
L_02714062: /* 6ca4 */
    r[4] = 0x0000000au;
L_02714064: /* 38f4 */
    hss_store16(r[15] + 0x0271cc7cu, r[4]);
L_0271406a: /* 1e33 */
    goto L_027140d0;
L_0271406c: /* 1d61 */
    hss_push(c, 0x02714074u);
    r[6] = r[2]; /* delay slot */
    hss_GdsDealEneDeath(c, 0x0270fb32u);
    goto L_02714074;
L_02714072: /* 2e26 */
    r[6] = r[2];
L_02714074: /* 2424 */
    r[4] = hss_load8(r[2] + 0x00000011u);
L_02714078: /* 6824 */
    hss_sub(c, r[4], 0x00000002u);
L_0271407a: /* 1a09 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0271408c; }
L_0271407c: /* 2c26 */
    r[6] = hss_load16(r[2] + 0x00000012u);
L_02714080: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_02714082: /* 1805 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0271408c; }
L_02714084: /* 1d43 */
    hss_push(c, 0x0271408cu);
    r[7] = 0x0000000au; /* delay slot */
    hss_GamExecStart(c, 0x02702b0eu);
    goto L_0271408c;
L_0271408a: /* 6ca7 */
    r[7] = 0x0000000au;
L_0271408c: /* 2826 */
    r[6] = (int)(short)hss_load16(r[2] + 0x00000006u);
L_02714090: /* 2827 */
    r[7] = (int)(short)hss_load16(r[2] + 0x00000008u);
L_02714094: /* a418 */
    r[8] = c->sp;
L_02714096: /* a419 */
    r[9] = c->sp;
L_02714098: /* 1d1f */
    hss_push(c, 0x027140a0u);
    r[9] = hss_add(c, r[9], 0x00000002u); /* delay slot */
    hss_GamPixel2Cell(c, 0x027026dau);
    goto L_027140a0;
L_0271409e: /* 6029 */
    r[9] = hss_add(c, r[9], 0x00000002u);
L_027140a0: /* 4806 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000000u);
L_027140a2: /* 4817 */
    r[7] = (int)(short)hss_load16(c->sp + 0x00000002u);
L_027140a4: /* 1c0a */
    hss_push(c, 0x027140aau);
    hss_GamClsObjIn(c, 0x02702abcu);
L_027140aa: /* 2826 */
    r[6] = (int)(short)hss_load16(r[2] + 0x00000004u);
L_027140ae: /* 1c35 */
    hss_push(c, 0x027140b4u);
    hss_GraDeleteVex(c, 0x0270ad1cu);
L_027140b4: /* 6c14 */
    r[4] = 0x00000001u;
L_027140b6: /* 3cf4 */
    hss_store32(r[15] + 0x02771a10u, r[4]);
L_027140bc: /* 1c1b */
    hss_push(c, 0x027140c2u);
    hss_GamShowRState(c, 0x027072f6u);
L_027140c2: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271d338u);
L_027140c8: /* 1dc7 */
    hss_push(c, 0x027140d0u);
    r[6] = 0x00000000u; /* delay slot */
    hss_0270065a(c, 0x0270065au);
    goto L_027140d0;
L_027140ce: /* 6c06 */
    r[6] = 0x00000000u;
L_027140d0: /* 8005 */
    c->sp += 20;
L_027140d2: /* 0243 */
    hss_popn(c, 3);
L_027140d4: /* 0640 */
    c->sp += 4;
    return;
    hss_GamCreateBObj(c, 0x027140d6u); return;
}
