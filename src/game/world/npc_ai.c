#include "game/functions.h"

/* C33 0x000019c8: GamDrvObjNPC. ABI state preserved. */
void hss_GamDrvObjNPC(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x000019c8u: goto L_000019c8;
    default: hss_fault(entry); return;
    }
L_000019c8: /* 0203 */
    hss_pushn(c, 3);
L_000019ca: /* 6c03 */
    r[3] = 0x00000000u;
L_000019cc: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271d350u);
L_000019d2: /* 2a43 */
    hss_sub(c, r[3], r[4]);
L_000019d4: /* 132a */
    condition = hss_condition(c, 9);
    r[1] = r[3]; /* delay slot */
    if (condition) { goto L_00001a28; }
    goto L_000019d8;
L_000019d6: /* 2e31 */
    r[1] = r[3];
L_000019d8: /* 6ff7 */
    r[7] = 0x000000ffu;
L_000019dc: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x02771a18u);
L_000019e2: /* 2e16 */
    r[6] = r[1];
L_000019e4: /* 8c16 */
    r[6] = r[6] << 1; hss_nz(c, r[6]);
L_000019e6: /* 2e65 */
    r[5] = r[6];
L_000019e8: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_000019ea: /* 2454 */
    r[4] = hss_load8(r[5] + 0x00000001u);
L_000019ee: /* 2a74 */
    hss_sub(c, r[4], r[7]);
L_000019f0: /* 1914 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[4], 0x00000000u); /* delay slot */
    if (condition) { goto L_00001a18; }
    goto L_000019f4;
L_000019f2: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_000019f4: /* 1913 */
    condition = hss_condition(c, 12);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_00001a1a; }
    goto L_000019f8;
L_000019f6: /* 2e14 */
    r[4] = r[1];
L_000019f8: /* 2454 */
    r[4] = hss_load8(r[5] + 0x00000001u);
L_000019fc: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_000019fe: /* 3454 */
    hss_store8(r[5] + 0x00000001u, r[4]);
L_00001a02: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x02771a18u);
L_00001a08: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_00001a0a: /* 2e64 */
    r[4] = r[6];
L_00001a0c: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000001u);
L_00001a10: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_00001a12: /* 1b04 */
    condition = hss_condition(c, 13);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_00001a1a; }
    goto L_00001a16;
L_00001a14: /* 2e14 */
    r[4] = r[1];
L_00001a16: /* 6c13 */
    r[3] = 0x00000001u;
L_00001a18: /* 2e14 */
    r[4] = r[1];
L_00001a1a: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_00001a1c: /* ad41 */
    r[1] = (unsigned short)r[4];
L_00001a1e: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271d350u);
L_00001a24: /* 2a41 */
    hss_sub(c, r[1], r[4]);
L_00001a26: /* 14db */
    condition = hss_condition(c, 10);
    if (condition) { goto L_000019dc; }
L_00001a28: /* 6c01 */
    r[1] = 0x00000000u;
L_00001a2a: /* 6d82 */
    r[2] = 0x00000018u;
L_00001a2c: /* a621 */
    hss_multiply(c, r[1], r[2], 1);
L_00001a2e: /* a426 */
    r[6] = c->alr;
L_00001a30: /* 2e65 */
    r[5] = r[6];
L_00001a32: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x027587c0u);
L_00001a38: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_00001a3a: /* 2454 */
    r[4] = hss_load8(r[5] + 0x00000011u);
L_00001a3e: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_00001a40: /* 1976 */
    condition = hss_condition(c, 12);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_00001b2c; }
    goto L_00001a44;
L_00001a42: /* 2e14 */
    r[4] = r[1];
L_00001a44: /* 2454 */
    r[4] = hss_load8(r[5] + 0x00000003u);
L_00001a48: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_00001a4a: /* 3454 */
    hss_store8(r[5] + 0x00000003u, r[4]);
L_00001a4e: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027587c0u);
L_00001a54: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_00001a56: /* 2465 */
    r[5] = hss_load8(r[6] + 0x00000003u);
L_00001a5a: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000002u);
L_00001a5e: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_00001a60: /* 1609 */
    condition = hss_condition(c, 11);
    if (condition) { goto L_00001a72; }
L_00001a62: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000001u);
L_00001a66: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_00001a68: /* 3464 */
    hss_store8(r[6] + 0x00000001u, r[4]);
L_00001a6c: /* 6c04 */
    r[4] = 0x00000000u;
L_00001a6e: /* 3464 */
    hss_store8(r[6] + 0x00000003u, r[4]);
L_00001a72: /* a621 */
    hss_multiply(c, r[1], r[2], 1);
L_00001a74: /* a424 */
    r[4] = c->alr;
L_00001a76: /* 2e40 */
    r[0] = r[4];
L_00001a78: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x027587c0u);
L_00001a7e: /* 2260 */
    r[0] = hss_add(c, r[0], r[6]);
L_00001a80: /* 2404 */
    r[4] = hss_load8(r[0] + 0x00000011u);
L_00001a84: /* 6824 */
    hss_sub(c, r[4], 0x00000002u);
L_00001a86: /* 1b53 */
    condition = hss_condition(c, 13);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_00001b2c; }
    goto L_00001a8a;
L_00001a88: /* 2e14 */
    r[4] = r[1];
L_00001a8a: /* 2404 */
    r[4] = hss_load8(r[0] + 0x00000010u);
L_00001a8e: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_00001a90: /* 181a */
    condition = hss_condition(c, 12);
    if (condition) { goto L_00001ac4; }
L_00001a92: /* 2406 */
    r[6] = hss_load8(r[0] + 0x00000002u);
L_00001a96: /* 1d7f */
    hss_push(c, 0x00001a9eu);
    r[7] = 0x00000005u; /* delay slot */
    hss_0271b398(c, 0x0271b398u);
    goto L_00001a9e;
L_00001a9c: /* 6c57 */
    r[7] = 0x00000005u;
L_00001a9e: /* a544 */
    r[4] = (unsigned char)r[4];
L_00001aa0: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_00001aa2: /* 1a06 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_00001aae; }
L_00001aa4: /* 2404 */
    r[4] = hss_load8(r[0] + 0x00000010u);
L_00001aa8: /* 6434 */
    r[4] = hss_sub(c, r[4], 0x00000003u);
L_00001aaa: /* 3404 */
    hss_store8(r[0] + 0x00000010u, r[4]);
L_00001aae: /* a621 */
    hss_multiply(c, r[1], r[2], 1);
L_00001ab0: /* a425 */
    r[5] = c->alr;
L_00001ab2: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x027587c0u);
L_00001ab8: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_00001aba: /* 2454 */
    r[4] = hss_load8(r[5] + 0x00000002u);
L_00001abe: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_00001ac0: /* 3454 */
    hss_store8(r[5] + 0x00000002u, r[4]);
L_00001ac4: /* a621 */
    hss_multiply(c, r[1], r[2], 1);
L_00001ac6: /* a424 */
    r[4] = c->alr;
L_00001ac8: /* 2e45 */
    r[5] = r[4];
L_00001aca: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x027587c0u);
L_00001ad0: /* 2265 */
    r[5] = hss_add(c, r[5], r[6]);
L_00001ad2: /* 2854 */
    r[4] = (int)(short)hss_load16(r[5] + 0x0000000cu);
L_00001ad6: /* 6bb4 */
    hss_sub(c, r[4], 0xfffffffbu);
L_00001ad8: /* 192a */
    condition = hss_condition(c, 12);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_00001b2c; }
    goto L_00001adc;
L_00001ada: /* 2e14 */
    r[4] = r[1];
L_00001adc: /* 24f4 */
    r[4] = hss_load8(r[15] + 0x0271cabdu);
L_00001ae2: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_00001ae4: /* 1924 */
    condition = hss_condition(c, 12);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_00001b2c; }
    goto L_00001ae8;
L_00001ae6: /* 2e14 */
    r[4] = r[1];
L_00001ae8: /* 2c54 */
    r[4] = hss_load16(r[5] + 0x0000000cu);
L_00001aec: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_00001aee: /* 3854 */
    hss_store16(r[5] + 0x0000000cu, r[4]);
L_00001af2: /* a944 */
    r[4] = (int)(short)r[4];
L_00001af4: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_00001af6: /* 0a07 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_00001b04; }
L_00001af8: /* 1dbb */
    hss_push(c, 0x00001b00u);
    r[6] = (int)(short)r[1]; /* delay slot */
    hss_GamDeleteGdsObj(c, 0x02715272u);
    goto L_00001b00;
L_00001afe: /* a916 */
    r[6] = (int)(short)r[1];
L_00001b00: /* 1f16 */
    r[4] = r[1]; /* delay slot */
    goto L_00001b2c;
L_00001b02: /* 2e14 */
    r[4] = r[1];
L_00001b04: /* a621 */
    hss_multiply(c, r[1], r[2], 1);
L_00001b06: /* a424 */
    r[4] = c->alr;
L_00001b08: /* 2e45 */
    r[5] = r[4];
L_00001b0a: /* 2265 */
    r[5] = hss_add(c, r[5], r[6]);
L_00001b0c: /* 2854 */
    r[4] = (int)(short)hss_load16(r[5] + 0x0000000cu);
L_00001b10: /* 6844 */
    hss_sub(c, r[4], 0x00000004u);
L_00001b12: /* 090d */
    condition = hss_condition(c, 4);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_00001b2c; }
    goto L_00001b16;
L_00001b14: /* 2e14 */
    r[4] = r[1];
L_00001b16: /* 2456 */
    r[6] = hss_load8(r[5] + 0x00000010u);
L_00001b1a: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_00001b1c: /* 1b09 */
    condition = hss_condition(c, 13);
    r[4] = hss_add(c, r[4], 0x00000001u); /* delay slot */
    if (condition) { goto L_00001b2e; }
    goto L_00001b20;
L_00001b1e: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_00001b20: /* 6c14 */
    r[4] = 0x00000001u;
L_00001b22: /* 3454 */
    hss_store8(r[5] + 0x00000010u, r[4]);
L_00001b26: /* 3456 */
    hss_store8(r[5] + 0x00000002u, r[6]);
L_00001b2a: /* 2e14 */
    r[4] = r[1];
L_00001b2c: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_00001b2e: /* ad41 */
    r[1] = (unsigned short)r[4];
L_00001b30: /* 6b31 */
    hss_sub(c, r[1], 0x000001f3u);
L_00001b34: /* 167b */
    condition = hss_condition(c, 11);
    if (condition) { goto L_00001a2c; }
L_00001b38: /* 24f4 */
    r[4] = hss_load8(r[15] + 0x027200b1u);
L_00001b3e: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_00001b40: /* 1936 */
    condition = hss_condition(c, 12);
    r[1] = 0x00000000u; /* delay slot */
    if (condition) { goto L_00001bac; }
    goto L_00001b44;
L_00001b42: /* 6c01 */
    r[1] = 0x00000000u;
L_00001b44: /* 6c40 */
    r[0] = 0x00000484u;
L_00001b48: /* 22f2 */
    r[2] = hss_add(c, r[15], 0x027200a0u);
L_00001b4e: /* a601 */
    hss_multiply(c, r[1], r[0], 1);
L_00001b50: /* a425 */
    r[5] = c->alr;
L_00001b52: /* 2e54 */
    r[4] = r[5];
L_00001b54: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x02720108u);
L_00001b5a: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_00001b5c: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_00001b5e: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_00001b60: /* 0f16 */
    condition = hss_condition(c, 7);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_00001b8c; }
    goto L_00001b64;
L_00001b62: /* 2e14 */
    r[4] = r[1];
L_00001b64: /* 2e26 */
    r[6] = r[2];
L_00001b66: /* 1d58 */
    hss_push(c, 0x00001b6eu);
    r[6] = hss_add(c, r[6], r[5]); /* delay slot */
    hss_GamDrvImpact(c, 0x0270561au);
    goto L_00001b6e;
L_00001b6c: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_00001b6e: /* a601 */
    hss_multiply(c, r[1], r[0], 1);
L_00001b70: /* a426 */
    r[6] = c->alr;
L_00001b72: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x027200a0u);
L_00001b78: /* 1d78 */
    hss_push(c, 0x00001b80u);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_0270606c(c, 0x0270606cu);
    goto L_00001b80;
L_00001b7e: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_00001b80: /* 1d17 */
    hss_push(c, 0x00001b88u);
    r[6] = (int)(short)r[1]; /* delay slot */
    hss_GamDrvEneIdea(c, 0x00001bb2u);
    goto L_00001b88;
L_00001b86: /* a916 */
    r[6] = (int)(short)r[1];
L_00001b88: /* 3643 */
    r[3] = r[3] | r[4]; hss_nz(c, r[3]);
L_00001b8a: /* 2e14 */
    r[4] = r[1];
L_00001b8c: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_00001b8e: /* ad41 */
    r[1] = (unsigned short)r[4];
L_00001b90: /* 6871 */
    hss_sub(c, r[1], 0x000000c7u);
L_00001b94: /* 110d */
    condition = hss_condition(c, 8);
    r[4] = r[3]; /* delay slot */
    if (condition) { goto L_00001bae; }
    goto L_00001b98;
L_00001b96: /* 2e34 */
    r[4] = r[3];
L_00001b98: /* a601 */
    hss_multiply(c, r[1], r[0], 1);
L_00001b9a: /* a424 */
    r[4] = c->alr;
L_00001b9c: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_00001ba2: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_00001ba4: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000011u);
L_00001ba8: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_00001baa: /* 1ad2 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_00001b4e; }
L_00001bac: /* 2e34 */
    r[4] = r[3];
L_00001bae: /* 0243 */
    hss_popn(c, 3);
L_00001bb0: /* 0640 */
    c->sp += 4;
    return;
    hss_GamDrvEneIdea(c, 0x00001bb2u); return;
}

/* C33 0x027157c6: GamNpcMove. ABI state preserved. */
void hss_GamNpcMove(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027157c6u: goto L_027157c6;
    default: hss_fault(entry); return;
    }
L_027157c6: /* 0201 */
    hss_pushn(c, 1);
L_027157c8: /* a961 */
    r[1] = (int)(short)r[6];
L_027157ca: /* 6c44 */
    r[4] = 0x00000484u;
L_027157ce: /* a241 */
    hss_multiply(c, r[1], r[4], 0);
L_027157d0: /* a424 */
    r[4] = c->alr;
L_027157d2: /* 2e40 */
    r[0] = r[4];
L_027157d4: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_027157da: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_027157dc: /* 2404 */
    r[4] = hss_load8(r[0] + 0x00000003u);
L_027157e0: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_027157e2: /* 3404 */
    hss_store8(r[0] + 0x00000003u, r[4]);
L_027157e6: /* a545 */
    r[5] = (unsigned char)r[4];
L_027157e8: /* 2404 */
    r[4] = hss_load8(r[0] + 0x00000002u);
L_027157ec: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_027157ee: /* 152d */
    condition = hss_condition(c, 10);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02715848; }
    goto L_027157f2;
L_027157f0: /* 6c04 */
    r[4] = 0x00000000u;
L_027157f2: /* 6c44 */
    r[4] = 0x00000484u;
L_027157f6: /* a241 */
    hss_multiply(c, r[1], r[4], 0);
L_027157f8: /* a424 */
    r[4] = c->alr;
L_027157fa: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_02715800: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02715802: /* 2444 */
    r[4] = hss_load8(r[4] + 0x0000005eu);
L_02715806: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02715808: /* 1820 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02715848; }
L_0271580a: /* 6c45 */
    r[5] = 0x00000484u;
L_0271580e: /* a251 */
    hss_multiply(c, r[1], r[5], 0);
L_02715810: /* a425 */
    r[5] = c->alr;
L_02715812: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x027200a0u);
L_02715818: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0271581a: /* 2454 */
    r[4] = hss_load8(r[5] + 0x0000005eu);
L_0271581e: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_02715820: /* 3454 */
    hss_store8(r[5] + 0x0000005eu, r[4]);
L_02715824: /* 1c8c */
    hss_push(c, 0x0271582au);
    hss_02700540(c, 0x02700540u);
L_0271582a: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0271582c: /* 0b03 */
    condition = hss_condition(c, 5);
    r[6] = r[4]; /* delay slot */
    if (condition) { goto L_02715832; }
    goto L_02715830;
L_0271582e: /* 2e46 */
    r[6] = r[4];
L_02715830: /* 6074 */
    r[4] = hss_add(c, r[4], 0x00000007u);
L_02715832: /* 7384 */
    r[4] = r[4] & 0xfffffff8u; hss_nz(c, r[4]);
L_02715834: /* 1dc6 */
    hss_push(c, 0x0271583cu);
    r[6] = hss_sub(c, r[6], r[4]); /* delay slot */
    hss_0271a3c4(c, 0x0271a3c4u);
    goto L_0271583c;
L_0271583a: /* 2646 */
    r[6] = hss_sub(c, r[6], r[4]);
L_0271583c: /* 3404 */
    hss_store8(r[0] + 0x00000000u, r[4]);
L_0271583e: /* 1db0 */
    hss_push(c, 0x02715846u);
    r[6] = r[1]; /* delay slot */
    hss_GamNpcStepMove(c, 0x02715ba2u);
    goto L_02715846;
L_02715844: /* 2e16 */
    r[6] = r[1];
L_02715846: /* 6c14 */
    r[4] = 0x00000001u;
L_02715848: /* 0241 */
    hss_popn(c, 1);
L_0271584a: /* 0640 */
    c->sp += 4;
    return;
    hss_GamNpcMagic(c, 0x0271584cu); return;
}

/* C33 0x0271584c: GamNpcMagic. ABI state preserved. */
void hss_GamNpcMagic(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0271584cu: goto L_0271584c;
    case 0x027159ccu: goto L_027159cc;
    case 0x027159e0u: goto L_027159e0;
    case 0x027159f4u: goto L_027159f4;
    case 0x02715a08u: goto L_02715a08;
    case 0x02715a20u: goto L_02715a20;
    case 0x02715a34u: goto L_02715a34;
    case 0x02715a48u: goto L_02715a48;
    case 0x02715a68u: goto L_02715a68;
    case 0x02715a86u: goto L_02715a86;
    default: hss_fault(entry); return;
    }
L_0271584c: /* 0203 */
    hss_pushn(c, 3);
L_0271584e: /* 8405 */
    c->sp -= 20;
L_02715850: /* a962 */
    r[2] = (int)(short)r[6];
L_02715852: /* 6c45 */
    r[5] = 0x00000484u;
L_02715856: /* a252 */
    hss_multiply(c, r[2], r[5], 0);
L_02715858: /* a425 */
    r[5] = c->alr;
L_0271585a: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x027200a0u);
L_02715860: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02715862: /* 2454 */
    r[4] = hss_load8(r[5] + 0x00000003u);
L_02715866: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02715868: /* 3454 */
    hss_store8(r[5] + 0x00000003u, r[4]);
L_0271586c: /* a546 */
    r[6] = (unsigned char)r[4];
L_0271586e: /* 2454 */
    r[4] = hss_load8(r[5] + 0x00000002u);
L_02715872: /* 2a46 */
    hss_sub(c, r[6], r[4]);
L_02715874: /* 1593 */
    condition = hss_condition(c, 10);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02715b9c; }
    goto L_0271587a;
L_02715878: /* 6c04 */
    r[4] = 0x00000000u;
L_0271587a: /* 6c44 */
    r[4] = 0x00000484u;
L_0271587e: /* a242 */
    hss_multiply(c, r[2], r[4], 0);
L_02715880: /* a424 */
    r[4] = c->alr;
L_02715882: /* 2e45 */
    r[5] = r[4];
L_02715884: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x027200a0u);
L_0271588a: /* 2265 */
    r[5] = hss_add(c, r[5], r[6]);
L_0271588c: /* 6c04 */
    r[4] = 0x00000000u;
L_0271588e: /* 3454 */
    hss_store8(r[5] + 0x00000003u, r[4]);
L_02715892: /* 2456 */
    r[6] = hss_load8(r[5] + 0x0000005eu);
L_02715896: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_02715898: /* 1b07 */
    condition = hss_condition(c, 13);
    r[4] = 0x00000004u; /* delay slot */
    if (condition) { goto L_027158a6; }
    goto L_0271589c;
L_0271589a: /* 6c44 */
    r[4] = 0x00000004u;
L_0271589c: /* 3454 */
    hss_store8(r[5] + 0x00000001u, r[4]);
L_027158a0: /* 1f7d */
    r[4] = 0x00000000u; /* delay slot */
    goto L_02715b9c;
L_027158a4: /* 6c04 */
    r[4] = 0x00000000u;
L_027158a6: /* 6c45 */
    r[5] = 0x00000484u;
L_027158aa: /* a252 */
    hss_multiply(c, r[2], r[5], 0);
L_027158ac: /* a425 */
    r[5] = c->alr;
L_027158ae: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x027200a0u);
L_027158b4: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_027158b6: /* 2454 */
    r[4] = hss_load8(r[5] + 0x0000005eu);
L_027158ba: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_027158bc: /* 3454 */
    hss_store8(r[5] + 0x0000005eu, r[4]);
L_027158c0: /* 2856 */
    r[6] = (int)(short)hss_load16(r[5] + 0x00000006u);
L_027158c4: /* 2857 */
    r[7] = (int)(short)hss_load16(r[5] + 0x00000008u);
L_027158c8: /* a418 */
    r[8] = c->sp;
L_027158ca: /* 6048 */
    r[8] = hss_add(c, r[8], 0x00000004u);
L_027158cc: /* a419 */
    r[9] = c->sp;
L_027158ce: /* 1d04 */
    hss_push(c, 0x027158d6u);
    r[9] = hss_add(c, r[9], 0x00000006u); /* delay slot */
    hss_GamPixel2Cell(c, 0x027026dau);
    goto L_027158d6;
L_027158d4: /* 6069 */
    r[9] = hss_add(c, r[9], 0x00000006u);
L_027158d6: /* 28f6 */
    r[6] = (int)(short)hss_load16(r[15] + 0x0271d37eu);
L_027158dc: /* 28f7 */
    r[7] = (int)(short)hss_load16(r[15] + 0x0271d380u);
L_027158e2: /* a418 */
    r[8] = c->sp;
L_027158e4: /* 6088 */
    r[8] = hss_add(c, r[8], 0x00000008u);
L_027158e6: /* a419 */
    r[9] = c->sp;
L_027158e8: /* 1df7 */
    hss_push(c, 0x027158f0u);
    r[9] = hss_add(c, r[9], 0x0000000au); /* delay slot */
    hss_GamPixel2Cell(c, 0x027026dau);
    goto L_027158f0;
L_027158ee: /* 60a9 */
    r[9] = hss_add(c, r[9], 0x0000000au);
L_027158f0: /* 4826 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000004u);
L_027158f2: /* 4844 */
    r[4] = (int)(short)hss_load16(c->sp + 0x00000008u);
L_027158f4: /* 1d66 */
    hss_push(c, 0x027158fcu);
    r[6] = hss_sub(c, r[6], r[4]); /* delay slot */
    hss_0271a3c4(c, 0x0271a3c4u);
    goto L_027158fc;
L_027158fa: /* 2646 */
    r[6] = hss_sub(c, r[6], r[4]);
L_027158fc: /* 2e40 */
    r[0] = r[4];
L_027158fe: /* 4836 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000006u);
L_02715900: /* 4854 */
    r[4] = (int)(short)hss_load16(c->sp + 0x0000000au);
L_02715902: /* 1d5f */
    hss_push(c, 0x0271590au);
    r[6] = hss_sub(c, r[6], r[4]); /* delay slot */
    hss_0271a3c4(c, 0x0271a3c4u);
    goto L_0271590a;
L_02715908: /* 2646 */
    r[6] = hss_sub(c, r[6], r[4]);
L_0271590a: /* 2a40 */
    hss_sub(c, r[0], r[4]);
L_0271590c: /* 0913 */
    condition = hss_condition(c, 4);
    r[3] = 0x00000001u; /* delay slot */
    if (condition) { goto L_02715932; }
    goto L_02715910;
L_0271590e: /* 6c13 */
    r[3] = 0x00000001u;
L_02715910: /* 4826 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000004u);
L_02715912: /* 4844 */
    r[4] = (int)(short)hss_load16(c->sp + 0x00000008u);
L_02715914: /* 1d56 */
    hss_push(c, 0x0271591cu);
    r[6] = hss_sub(c, r[6], r[4]); /* delay slot */
    hss_0271a3c4(c, 0x0271a3c4u);
    goto L_0271591c;
L_0271591a: /* 2646 */
    r[6] = hss_sub(c, r[6], r[4]);
L_0271591c: /* 2e40 */
    r[0] = r[4];
L_0271591e: /* 4836 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000006u);
L_02715920: /* 4854 */
    r[4] = (int)(short)hss_load16(c->sp + 0x0000000au);
L_02715922: /* 1d4f */
    hss_push(c, 0x0271592au);
    r[6] = hss_sub(c, r[6], r[4]); /* delay slot */
    hss_0271a3c4(c, 0x0271a3c4u);
    goto L_0271592a;
L_02715928: /* 2646 */
    r[6] = hss_sub(c, r[6], r[4]);
L_0271592a: /* 2a40 */
    hss_sub(c, r[0], r[4]);
L_0271592c: /* 0f03 */
    condition = hss_condition(c, 7);
    r[3] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02715932; }
    goto L_02715930;
L_0271592e: /* 6c03 */
    r[3] = 0x00000000u;
L_02715930: /* 6c23 */
    r[3] = 0x00000002u;
L_02715932: /* 6c44 */
    r[4] = 0x00000484u;
L_02715936: /* a242 */
    hss_multiply(c, r[2], r[4], 0);
L_02715938: /* a424 */
    r[4] = c->alr;
L_0271593a: /* 2e46 */
    r[6] = r[4];
L_0271593c: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_02715942: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_02715944: /* 6c04 */
    r[4] = 0x00000000u;
L_02715946: /* 3464 */
    hss_store8(r[6] + 0x00000000u, r[4]);
L_02715948: /* 4825 */
    r[5] = (int)(short)hss_load16(c->sp + 0x00000004u);
L_0271594a: /* 4844 */
    r[4] = (int)(short)hss_load16(c->sp + 0x00000008u);
L_0271594c: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_0271594e: /* 0f04 */
    condition = hss_condition(c, 7);
    r[4] = 0x00000002u; /* delay slot */
    if (condition) { goto L_02715956; }
    goto L_02715952;
L_02715950: /* 6c24 */
    r[4] = 0x00000002u;
L_02715952: /* 3464 */
    hss_store8(r[6] + 0x00000000u, r[4]);
L_02715954: /* 1e0d */
    goto L_0271596e;
L_02715956: /* 4844 */
    r[4] = (int)(short)hss_load16(c->sp + 0x00000008u);
L_02715958: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_0271595a: /* 0a0a */
    condition = hss_condition(c, 5);
    if (condition) { goto L_0271596e; }
L_0271595c: /* 6c45 */
    r[5] = 0x00000484u;
L_02715960: /* a252 */
    hss_multiply(c, r[2], r[5], 0);
L_02715962: /* a425 */
    r[5] = c->alr;
L_02715964: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x027200a0u);
L_0271596a: /* 2265 */
    r[5] = hss_add(c, r[5], r[6]);
L_0271596c: /* b053 */
    hss_store8(r[5] + 0x00000000u, hss_load8(r[5] + 0x00000000u) | 8);
L_0271596e: /* 4835 */
    r[5] = (int)(short)hss_load16(c->sp + 0x00000006u);
L_02715970: /* 4854 */
    r[4] = (int)(short)hss_load16(c->sp + 0x0000000au);
L_02715972: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_02715974: /* 0f0d */
    condition = hss_condition(c, 7);
    hss_sub(c, r[5], r[4]); /* delay slot */
    if (condition) { goto L_0271598e; }
    goto L_02715978;
L_02715976: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_02715978: /* 6c45 */
    r[5] = 0x00000484u;
L_0271597c: /* a252 */
    hss_multiply(c, r[2], r[5], 0);
L_0271597e: /* a425 */
    r[5] = c->alr;
L_02715980: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x027200a0u);
L_02715986: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02715988: /* 2454 */
    r[4] = hss_load8(r[5] + 0x00000000u);
L_0271598a: /* 1f0d */
    r[4] = r[4] | 0x00000001u; hss_nz(c, r[4]); /* delay slot */
    goto L_027159a4;
L_0271598c: /* 7414 */
    r[4] = r[4] | 0x00000001u; hss_nz(c, r[4]);
L_0271598e: /* 0a0c */
    condition = hss_condition(c, 5);
    if (condition) { goto L_027159a6; }
L_02715990: /* 6c45 */
    r[5] = 0x00000484u;
L_02715994: /* a252 */
    hss_multiply(c, r[2], r[5], 0);
L_02715996: /* a425 */
    r[5] = c->alr;
L_02715998: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x027200a0u);
L_0271599e: /* 2265 */
    r[5] = hss_add(c, r[5], r[6]);
L_027159a0: /* 2454 */
    r[4] = hss_load8(r[5] + 0x00000000u);
L_027159a2: /* 7444 */
    r[4] = r[4] | 0x00000004u; hss_nz(c, r[4]);
L_027159a4: /* 3454 */
    hss_store8(r[5] + 0x00000000u, r[4]);
L_027159a6: /* 6c44 */
    r[4] = 0x00000484u;
L_027159aa: /* a242 */
    hss_multiply(c, r[2], r[4], 0);
L_027159ac: /* a424 */
    r[4] = c->alr;
L_027159ae: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_027159b4: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027159b6: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000000u);
L_027159b8: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_027159ba: /* 68b4 */
    hss_sub(c, r[4], 0x0000000bu);
L_027159bc: /* 1165 */
    condition = hss_condition(c, 8);
    r[4] = r[4] << 2; hss_nz(c, r[4]); /* delay slot */
    if (condition) { goto L_02715a86; }
    goto L_027159c0;
L_027159be: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_027159c0: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271bfe0u);
L_027159c6: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_027159c8: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_027159ca: /* 0684 */
    target = r[4] & 0x0ffffffeu;
    switch (target) {
    case 0x0271584cu: goto L_0271584c;
    case 0x027159ccu: goto L_027159cc;
    case 0x027159e0u: goto L_027159e0;
    case 0x027159f4u: goto L_027159f4;
    case 0x02715a08u: goto L_02715a08;
    case 0x02715a20u: goto L_02715a20;
    case 0x02715a34u: goto L_02715a34;
    case 0x02715a48u: goto L_02715a48;
    case 0x02715a68u: goto L_02715a68;
    case 0x02715a86u: goto L_02715a86;
    default: hss_dispatch(c, target); return;
    }
L_027159cc: /* 6c44 */
    r[4] = 0x00000484u;
L_027159d0: /* a242 */
    hss_multiply(c, r[2], r[4], 0);
L_027159d2: /* a424 */
    r[4] = c->alr;
L_027159d4: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_027159da: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027159dc: /* 1f1f */
    r[5] = 0x00000004u; /* delay slot */
    goto L_02715a1a;
L_027159de: /* 6c45 */
    r[5] = 0x00000004u;
L_027159e0: /* 6c44 */
    r[4] = 0x00000484u;
L_027159e4: /* a242 */
    hss_multiply(c, r[2], r[4], 0);
L_027159e6: /* a424 */
    r[4] = c->alr;
L_027159e8: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x027200a0u);
L_027159ee: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_027159f0: /* 1f15 */
    r[5] = 0x00000002u; /* delay slot */
    goto L_02715a1a;
L_027159f2: /* 6c25 */
    r[5] = 0x00000002u;
L_027159f4: /* 6c44 */
    r[4] = 0x00000484u;
L_027159f8: /* a242 */
    hss_multiply(c, r[2], r[4], 0);
L_027159fa: /* a424 */
    r[4] = c->alr;
L_027159fc: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_02715a02: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02715a04: /* 1f0b */
    r[5] = 0x00000000u; /* delay slot */
    goto L_02715a1a;
L_02715a06: /* 6c05 */
    r[5] = 0x00000000u;
L_02715a08: /* 6c44 */
    r[4] = 0x00000484u;
L_02715a0c: /* a242 */
    hss_multiply(c, r[2], r[4], 0);
L_02715a0e: /* a424 */
    r[4] = c->alr;
L_02715a10: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x027200a0u);
L_02715a16: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_02715a18: /* 6c65 */
    r[5] = 0x00000006u;
L_02715a1a: /* 3445 */
    hss_store8(r[4] + 0x00000000u, r[5]);
L_02715a1c: /* 1f35 */
    r[3] = 0x00000000u; /* delay slot */
    goto L_02715a86;
L_02715a1e: /* 6c03 */
    r[3] = 0x00000000u;
L_02715a20: /* 6c44 */
    r[4] = 0x00000484u;
L_02715a24: /* a242 */
    hss_multiply(c, r[2], r[4], 0);
L_02715a26: /* a424 */
    r[4] = c->alr;
L_02715a28: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_02715a2e: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02715a30: /* 1f25 */
    r[5] = 0x00000003u; /* delay slot */
    goto L_02715a7a;
L_02715a32: /* 6c35 */
    r[5] = 0x00000003u;
L_02715a34: /* 6c44 */
    r[4] = 0x00000484u;
L_02715a38: /* a242 */
    hss_multiply(c, r[2], r[4], 0);
L_02715a3a: /* a424 */
    r[4] = c->alr;
L_02715a3c: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x027200a0u);
L_02715a42: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_02715a44: /* 1f0b */
    r[5] = 0x00000005u; /* delay slot */
    goto L_02715a5a;
L_02715a46: /* 6c55 */
    r[5] = 0x00000005u;
L_02715a48: /* 6c44 */
    r[4] = 0x00000484u;
L_02715a4c: /* a242 */
    hss_multiply(c, r[2], r[4], 0);
L_02715a4e: /* a424 */
    r[4] = c->alr;
L_02715a50: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_02715a56: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02715a58: /* 6c15 */
    r[5] = 0x00000001u;
L_02715a5a: /* 3445 */
    hss_store8(r[4] + 0x00000000u, r[5]);
L_02715a5c: /* 6813 */
    hss_sub(c, r[3], 0x00000001u);
L_02715a5e: /* 1914 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[3], 0x00000002u); /* delay slot */
    if (condition) { goto L_02715a86; }
    goto L_02715a62;
L_02715a60: /* 6823 */
    hss_sub(c, r[3], 0x00000002u);
L_02715a62: /* 1a12 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02715a86; }
L_02715a64: /* 1f11 */
    r[3] = 0x0000000fu; /* delay slot */
    goto L_02715a86;
L_02715a66: /* 6cf3 */
    r[3] = 0x0000000fu;
L_02715a68: /* 6c44 */
    r[4] = 0x00000484u;
L_02715a6c: /* a242 */
    hss_multiply(c, r[2], r[4], 0);
L_02715a6e: /* a424 */
    r[4] = c->alr;
L_02715a70: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x027200a0u);
L_02715a76: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_02715a78: /* 6c75 */
    r[5] = 0x00000007u;
L_02715a7a: /* 3445 */
    hss_store8(r[4] + 0x00000000u, r[5]);
L_02715a7c: /* 6813 */
    hss_sub(c, r[3], 0x00000001u);
L_02715a7e: /* 19f3 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[3], 0x00000002u); /* delay slot */
    if (condition) { goto L_02715a64; }
    goto L_02715a82;
L_02715a80: /* 6823 */
    hss_sub(c, r[3], 0x00000002u);
L_02715a82: /* 1a02 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02715a86; }
L_02715a84: /* 6c13 */
    r[3] = 0x00000001u;
L_02715a86: /* 6c44 */
    r[4] = 0x00000484u;
L_02715a8a: /* a242 */
    hss_multiply(c, r[2], r[4], 0);
L_02715a8c: /* a424 */
    r[4] = c->alr;
L_02715a8e: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_02715a94: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02715a96: /* 6c35 */
    r[5] = 0x00000003u;
L_02715a98: /* 3445 */
    hss_store8(r[4] + 0x00000001u, r[5]);
L_02715a9c: /* 2846 */
    r[6] = (int)(short)hss_load16(r[4] + 0x00000006u);
L_02715aa0: /* 2847 */
    r[7] = (int)(short)hss_load16(r[4] + 0x00000008u);
L_02715aa4: /* 28f8 */
    r[8] = (int)(short)hss_load16(r[15] + 0x0271d37eu);
L_02715aaa: /* 28f9 */
    r[9] = (int)(short)hss_load16(r[15] + 0x0271d380u);
L_02715ab0: /* 1d51 */
    hss_push(c, 0x02715ab8u);
    r[0] = 0x00000000u; /* delay slot */
    hss_RoadPosDistance(c, 0x00000f56u);
    goto L_02715ab8;
L_02715ab6: /* 6c00 */
    r[0] = 0x00000000u;
L_02715ab8: /* a544 */
    r[4] = (unsigned char)r[4];
L_02715aba: /* 5c34 */
    hss_store32(c->sp + 0x0000000cu, r[4]);
L_02715abc: /* 6c44 */
    r[4] = 0x00000484u;
L_02715ac0: /* a242 */
    hss_multiply(c, r[2], r[4], 0);
L_02715ac2: /* a421 */
    r[1] = c->alr;
L_02715ac4: /* 2e16 */
    r[6] = r[1];
L_02715ac6: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0272013cu);
L_02715acc: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_02715ace: /* 5c46 */
    hss_store32(c->sp + 0x00000010u, r[6]);
L_02715ad0: /* 1f05 */
    r[4] = r[1]; /* delay slot */
    goto L_02715ada;
L_02715ad2: /* 2e14 */
    r[4] = r[1];
L_02715ad4: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02715ad6: /* a540 */
    r[0] = (unsigned char)r[4];
L_02715ad8: /* 2e14 */
    r[4] = r[1];
L_02715ada: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_02715ae0: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02715ae2: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000098u);
L_02715ae6: /* 2a40 */
    hss_sub(c, r[0], r[4]);
L_02715ae8: /* 130f */
    condition = hss_condition(c, 9);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_02715b06; }
    goto L_02715aec;
L_02715aea: /* 2e04 */
    r[4] = r[0];
L_02715aec: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_02715aee: /* 2204 */
    r[4] = hss_add(c, r[4], r[0]);
L_02715af0: /* 8c44 */
    r[4] = r[4] << 4; hss_nz(c, r[4]);
L_02715af2: /* 5046 */
    r[6] = hss_load32(c->sp + 0x00000010u);
L_02715af4: /* 1db9 */
    hss_push(c, 0x02715afcu);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_GetMagicDistance(c, 0x02713a6au);
    goto L_02715afc;
L_02715afa: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_02715afc: /* a544 */
    r[4] = (unsigned char)r[4];
L_02715afe: /* 5036 */
    r[6] = hss_load32(c->sp + 0x0000000cu);
L_02715b00: /* 2a64 */
    hss_sub(c, r[4], r[6]);
L_02715b02: /* 15e9 */
    condition = hss_condition(c, 10);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_02715ad4; }
    goto L_02715b06;
L_02715b04: /* 2e04 */
    r[4] = r[0];
L_02715b06: /* 6c44 */
    r[4] = 0x00000484u;
L_02715b0a: /* a242 */
    hss_multiply(c, r[2], r[4], 0);
L_02715b0c: /* a424 */
    r[4] = c->alr;
L_02715b0e: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_02715b14: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02715b16: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000098u);
L_02715b1a: /* 2a40 */
    hss_sub(c, r[0], r[4]);
L_02715b1c: /* 1340 */
    condition = hss_condition(c, 9);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02715b9c; }
    goto L_02715b20;
L_02715b1e: /* 6c04 */
    r[4] = 0x00000000u;
L_02715b20: /* 6c45 */
    r[5] = 0x00000484u;
L_02715b24: /* a252 */
    hss_multiply(c, r[2], r[5], 0);
L_02715b26: /* a425 */
    r[5] = c->alr;
L_02715b28: /* 2e56 */
    r[6] = r[5];
L_02715b2a: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0272013cu);
L_02715b30: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_02715b32: /* 2e04 */
    r[4] = r[0];
L_02715b34: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_02715b36: /* 2204 */
    r[4] = hss_add(c, r[4], r[0]);
L_02715b38: /* 8c44 */
    r[4] = r[4] << 4; hss_nz(c, r[4]);
L_02715b3a: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_02715b3c: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x027200a0u);
L_02715b42: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02715b44: /* 2857 */
    r[7] = (int)(short)hss_load16(r[5] + 0x00000006u);
L_02715b48: /* 2858 */
    r[8] = (int)(short)hss_load16(r[5] + 0x00000008u);
L_02715b4c: /* 2454 */
    r[4] = hss_load8(r[5] + 0x00000000u);
L_02715b4e: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_02715b50: /* 2e49 */
    r[9] = r[4];
L_02715b52: /* 2239 */
    r[9] = hss_add(c, r[9], r[3]);
L_02715b54: /* 2e94 */
    r[4] = r[9];
L_02715b56: /* 7304 */
    r[4] = r[4] & 0xfffffff0u; hss_nz(c, r[4]);
L_02715b58: /* 2649 */
    r[9] = hss_sub(c, r[9], r[4]);
L_02715b5a: /* 6c44 */
    r[4] = 0x00000484u;
L_02715b5e: /* a242 */
    hss_multiply(c, r[2], r[4], 0);
L_02715b60: /* a421 */
    r[1] = c->alr;
L_02715b62: /* 2e14 */
    r[4] = r[1];
L_02715b64: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_02715b6a: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02715b6c: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02715b6e: /* 1d6f */
    hss_push(c, 0x02715b76u);
    r[9] = (unsigned char)r[9]; /* delay slot */
    hss_ActionMagic(c, 0x02712650u);
    goto L_02715b76;
L_02715b74: /* a599 */
    r[9] = (unsigned char)r[9];
L_02715b76: /* a544 */
    r[4] = (unsigned char)r[4];
L_02715b78: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02715b7a: /* 1910 */
    condition = hss_condition(c, 12);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_02715b9a; }
    goto L_02715b7e;
L_02715b7c: /* 2e04 */
    r[4] = r[0];
L_02715b7e: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_02715b80: /* 2204 */
    r[4] = hss_add(c, r[4], r[0]);
L_02715b82: /* 8c44 */
    r[4] = r[4] << 4; hss_nz(c, r[4]);
L_02715b84: /* 2214 */
    r[4] = hss_add(c, r[4], r[1]);
L_02715b86: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x027200a0u);
L_02715b8c: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_02715b8e: /* 2445 */
    r[5] = hss_load8(r[4] + 0x0000009eu);
L_02715b92: /* 3445 */
    hss_store8(r[4] + 0x000000c6u, r[5]);
L_02715b96: /* 1f03 */
    r[4] = 0x00000001u; /* delay slot */
    goto L_02715b9c;
L_02715b98: /* 6c14 */
    r[4] = 0x00000001u;
L_02715b9a: /* 6c04 */
    r[4] = 0x00000000u;
L_02715b9c: /* 8005 */
    c->sp += 20;
L_02715b9e: /* 0243 */
    hss_popn(c, 3);
L_02715ba0: /* 0640 */
    c->sp += 4;
    return;
    hss_GamNpcStepMove(c, 0x02715ba2u); return;
}

/* C33 0x02715ba2: GamNpcStepMove. ABI state preserved. */
void hss_GamNpcStepMove(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02715ba2u: goto L_02715ba2;
    default: hss_fault(entry); return;
    }
L_02715ba2: /* 0203 */
    hss_pushn(c, 3);
L_02715ba4: /* 840c */
    c->sp -= 48;
L_02715ba6: /* a961 */
    r[1] = (int)(short)r[6];
L_02715ba8: /* a416 */
    r[6] = c->sp;
L_02715baa: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_02715bac: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271c010u);
L_02715bb2: /* 1d3c */
    hss_push(c, 0x02715bbau);
    r[8] = 0x00000010u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02715bba;
L_02715bb8: /* 6d08 */
    r[8] = 0x00000010u;
L_02715bba: /* a416 */
    r[6] = c->sp;
L_02715bbc: /* 6146 */
    r[6] = hss_add(c, r[6], 0x00000014u);
L_02715bbe: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271c020u);
L_02715bc4: /* 1d33 */
    hss_push(c, 0x02715bccu);
    r[8] = 0x00000010u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02715bcc;
L_02715bca: /* 6d08 */
    r[8] = 0x00000010u;
L_02715bcc: /* 6c45 */
    r[5] = 0x00000484u;
L_02715bd0: /* a251 */
    hss_multiply(c, r[1], r[5], 0);
L_02715bd2: /* a425 */
    r[5] = c->alr;
L_02715bd4: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x027200a0u);
L_02715bda: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02715bdc: /* 2454 */
    r[4] = hss_load8(r[5] + 0x00000003u);
L_02715be0: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02715be2: /* 3454 */
    hss_store8(r[5] + 0x00000003u, r[4]);
L_02715be6: /* a546 */
    r[6] = (unsigned char)r[4];
L_02715be8: /* 2454 */
    r[4] = hss_load8(r[5] + 0x00000002u);
L_02715bec: /* 2a46 */
    hss_sub(c, r[6], r[4]);
L_02715bee: /* 150e */
    condition = hss_condition(c, 10);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02715e0c; }
    goto L_02715bf4;
L_02715bf2: /* 6c04 */
    r[4] = 0x00000000u;
L_02715bf4: /* 6c44 */
    r[4] = 0x00000484u;
L_02715bf8: /* a241 */
    hss_multiply(c, r[1], r[4], 0);
L_02715bfa: /* a424 */
    r[4] = c->alr;
L_02715bfc: /* 2e40 */
    r[0] = r[4];
L_02715bfe: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_02715c04: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_02715c06: /* 6c04 */
    r[4] = 0x00000000u;
L_02715c08: /* 3404 */
    hss_store8(r[0] + 0x00000003u, r[4]);
L_02715c0c: /* 3404 */
    hss_store8(r[0] + 0x00000010u, r[4]);
L_02715c10: /* 2406 */
    r[6] = hss_load8(r[0] + 0x00000000u);
L_02715c12: /* a417 */
    r[7] = c->sp;
L_02715c14: /* 6247 */
    r[7] = hss_add(c, r[7], 0x00000024u);
L_02715c16: /* a418 */
    r[8] = c->sp;
L_02715c18: /* 6268 */
    r[8] = hss_add(c, r[8], 0x00000026u);
L_02715c1a: /* 1cbe */
    hss_push(c, 0x02715c20u);
    hss_GamGetMvPixOff(c, 0x0270279au);
L_02715c20: /* a412 */
    r[2] = c->sp;
L_02715c22: /* 6282 */
    r[2] = hss_add(c, r[2], 0x00000028u);
L_02715c24: /* a413 */
    r[3] = c->sp;
L_02715c26: /* 62a3 */
    r[3] = hss_add(c, r[3], 0x0000002au);
L_02715c28: /* 2806 */
    r[6] = (int)(short)hss_load16(r[0] + 0x00000006u);
L_02715c2c: /* 2807 */
    r[7] = (int)(short)hss_load16(r[0] + 0x00000008u);
L_02715c30: /* 2e28 */
    r[8] = r[2];
L_02715c32: /* 1d52 */
    hss_push(c, 0x02715c3au);
    r[9] = r[3]; /* delay slot */
    hss_GamPixel2Cell(c, 0x027026dau);
    goto L_02715c3a;
L_02715c38: /* 2e39 */
    r[9] = r[3];
L_02715c3a: /* 4946 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000028u);
L_02715c3c: /* 4957 */
    r[7] = (int)(short)hss_load16(c->sp + 0x0000002au);
L_02715c3e: /* a418 */
    r[8] = c->sp;
L_02715c40: /* 62c8 */
    r[8] = hss_add(c, r[8], 0x0000002cu);
L_02715c42: /* a419 */
    r[9] = c->sp;
L_02715c44: /* 62e9 */
    r[9] = hss_add(c, r[9], 0x0000002eu);
L_02715c46: /* 1c31 */
    hss_push(c, 0x02715c4cu);
    hss_GamCell2Pixel(c, 0x027026acu);
L_02715c4c: /* 2805 */
    r[5] = (int)(short)hss_load16(r[0] + 0x00000006u);
L_02715c50: /* 4964 */
    r[4] = (int)(short)hss_load16(c->sp + 0x0000002cu);
L_02715c52: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_02715c54: /* 1a92 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02715d7a; }
L_02715c58: /* 2805 */
    r[5] = (int)(short)hss_load16(r[0] + 0x00000008u);
L_02715c5c: /* 4974 */
    r[4] = (int)(short)hss_load16(c->sp + 0x0000002eu);
L_02715c5e: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_02715c60: /* 1b8c */
    condition = hss_condition(c, 13);
    r[8] = r[2]; /* delay slot */
    if (condition) { goto L_02715d7a; }
    goto L_02715c66;
L_02715c64: /* 2e28 */
    r[8] = r[2];
L_02715c66: /* 2405 */
    r[5] = hss_load8(r[0] + 0x00000000u);
L_02715c68: /* 8c15 */
    r[5] = r[5] << 1; hss_nz(c, r[5]);
L_02715c6a: /* a414 */
    r[4] = c->sp;
L_02715c6c: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02715c6e: /* 2c06 */
    r[6] = hss_load16(r[0] + 0x00000006u);
L_02715c72: /* 2c44 */
    r[4] = hss_load16(r[4] + 0x00000004u);
L_02715c76: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_02715c78: /* a414 */
    r[4] = c->sp;
L_02715c7a: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02715c7c: /* 2c07 */
    r[7] = hss_load16(r[0] + 0x00000008u);
L_02715c80: /* 2c44 */
    r[4] = hss_load16(r[4] + 0x00000014u);
L_02715c84: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_02715c86: /* a966 */
    r[6] = (int)(short)r[6];
L_02715c88: /* a977 */
    r[7] = (int)(short)r[7];
L_02715c8a: /* 1d26 */
    hss_push(c, 0x02715c92u);
    r[9] = r[3]; /* delay slot */
    hss_GamPixel2Cell(c, 0x027026dau);
    goto L_02715c92;
L_02715c90: /* 2e39 */
    r[9] = r[3];
L_02715c92: /* 4944 */
    r[4] = (int)(short)hss_load16(c->sp + 0x00000028u);
L_02715c94: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02715c96: /* 0dba */
    condition = hss_condition(c, 6);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_02715e0c; }
    goto L_02715c9c;
L_02715c9a: /* 6c14 */
    r[4] = 0x00000001u;
L_02715c9c: /* 4954 */
    r[4] = (int)(short)hss_load16(c->sp + 0x0000002au);
L_02715c9e: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02715ca0: /* 0db5 */
    condition = hss_condition(c, 6);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_02715e0c; }
    goto L_02715ca6;
L_02715ca4: /* 6c14 */
    r[4] = 0x00000001u;
L_02715ca6: /* 6c40 */
    r[0] = 0x00000484u;
L_02715caa: /* a201 */
    hss_multiply(c, r[1], r[0], 0);
L_02715cac: /* a420 */
    r[0] = c->alr;
L_02715cae: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x027200a0u);
L_02715cb4: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_02715cb6: /* 2806 */
    r[6] = (int)(short)hss_load16(r[0] + 0x00000006u);
L_02715cba: /* 2807 */
    r[7] = (int)(short)hss_load16(r[0] + 0x00000008u);
L_02715cbe: /* a418 */
    r[8] = c->sp;
L_02715cc0: /* 6288 */
    r[8] = hss_add(c, r[8], 0x00000028u);
L_02715cc2: /* a419 */
    r[9] = c->sp;
L_02715cc4: /* 62a9 */
    r[9] = hss_add(c, r[9], 0x0000002au);
L_02715cc6: /* 1c08 */
    hss_push(c, 0x02715cccu);
    hss_GamPixel2Cell(c, 0x027026dau);
L_02715ccc: /* 4946 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000028u);
L_02715cce: /* 4957 */
    r[7] = (int)(short)hss_load16(c->sp + 0x0000002au);
L_02715cd0: /* 2408 */
    r[8] = hss_load8(r[0] + 0x00000000u);
L_02715cd2: /* 1c5c */
    hss_push(c, 0x02715cd8u);
    hss_MapTILEIsMove(c, 0x0000138eu);
L_02715cd8: /* a544 */
    r[4] = (unsigned char)r[4];
L_02715cda: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02715cdc: /* 1997 */
    condition = hss_condition(c, 12);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_02715e0c; }
    goto L_02715ce2;
L_02715ce0: /* 6c14 */
    r[4] = 0x00000001u;
L_02715ce2: /* 6c44 */
    r[4] = 0x00000484u;
L_02715ce6: /* a241 */
    hss_multiply(c, r[1], r[4], 0);
L_02715ce8: /* a424 */
    r[4] = c->alr;
L_02715cea: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_02715cf0: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02715cf2: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x0000000au);
L_02715cf6: /* 1cff */
    hss_push(c, 0x02715cfcu);
    hss_GamDrvGetObjLoad(c, 0x027060f8u);
L_02715cfc: /* 2e42 */
    r[2] = r[4];
L_02715cfe: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02715d00: /* 1985 */
    condition = hss_condition(c, 12);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_02715e0c; }
    goto L_02715d06;
L_02715d04: /* 6c14 */
    r[4] = 0x00000001u;
L_02715d06: /* 4946 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000028u);
L_02715d08: /* 4957 */
    r[7] = (int)(short)hss_load16(c->sp + 0x0000002au);
L_02715d0a: /* 1cd7 */
    hss_push(c, 0x02715d10u);
    hss_GamClsObjIn(c, 0x02702abcu);
L_02715d10: /* 6c40 */
    r[0] = 0x00000484u;
L_02715d14: /* a201 */
    hss_multiply(c, r[1], r[0], 0);
L_02715d16: /* a420 */
    r[0] = c->alr;
L_02715d18: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x027200a0u);
L_02715d1e: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_02715d20: /* 2806 */
    r[6] = (int)(short)hss_load16(r[0] + 0x00000004u);
L_02715d24: /* 1cfa */
    hss_push(c, 0x02715d2au);
    hss_GraDeleteVex(c, 0x0270ad1cu);
L_02715d2a: /* 2405 */
    r[5] = hss_load8(r[0] + 0x00000000u);
L_02715d2c: /* 8c15 */
    r[5] = r[5] << 1; hss_nz(c, r[5]);
L_02715d2e: /* a414 */
    r[4] = c->sp;
L_02715d30: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02715d32: /* 2c06 */
    r[6] = hss_load16(r[0] + 0x00000006u);
L_02715d36: /* 2c44 */
    r[4] = hss_load16(r[4] + 0x00000004u);
L_02715d3a: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_02715d3c: /* a414 */
    r[4] = c->sp;
L_02715d3e: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02715d40: /* 2c07 */
    r[7] = hss_load16(r[0] + 0x00000008u);
L_02715d44: /* 2c44 */
    r[4] = hss_load16(r[4] + 0x00000014u);
L_02715d48: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_02715d4a: /* a966 */
    r[6] = (int)(short)r[6];
L_02715d4c: /* a418 */
    r[8] = c->sp;
L_02715d4e: /* 6288 */
    r[8] = hss_add(c, r[8], 0x00000028u);
L_02715d50: /* a419 */
    r[9] = c->sp;
L_02715d52: /* 62a9 */
    r[9] = hss_add(c, r[9], 0x0000002au);
L_02715d54: /* 1dc1 */
    hss_push(c, 0x02715d5cu);
    r[7] = (int)(short)r[7]; /* delay slot */
    hss_GamPixel2Cell(c, 0x027026dau);
    goto L_02715d5c;
L_02715d5a: /* a977 */
    r[7] = (int)(short)r[7];
L_02715d5c: /* 4d47 */
    r[7] = hss_load16(c->sp + 0x00000028u);
L_02715d5e: /* 4d58 */
    r[8] = hss_load16(c->sp + 0x0000002au);
L_02715d60: /* 5c00 */
    hss_store32(c->sp + 0x00000000u, r[0]);
L_02715d62: /* 6c26 */
    r[6] = 0x00000002u;
L_02715d64: /* 1d3a */
    hss_push(c, 0x02715d6cu);
    r[9] = r[2]; /* delay slot */
    hss_GraInsertVex(c, 0x0270abdcu);
    goto L_02715d6c;
L_02715d6a: /* 2e29 */
    r[9] = r[2];
L_02715d6c: /* 3804 */
    hss_store16(r[0] + 0x00000004u, r[4]);
L_02715d70: /* 4946 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000028u);
L_02715d72: /* 4957 */
    r[7] = (int)(short)hss_load16(c->sp + 0x0000002au);
L_02715d74: /* 1c7a */
    hss_push(c, 0x02715d7au);
    hss_GamSetObjIn(c, 0x02702a6cu);
L_02715d7a: /* 6c44 */
    r[4] = 0x00000484u;
L_02715d7e: /* a241 */
    hss_multiply(c, r[1], r[4], 0);
L_02715d80: /* a424 */
    r[4] = c->alr;
L_02715d82: /* 2e40 */
    r[0] = r[4];
L_02715d84: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_02715d8a: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_02715d8c: /* 2c04 */
    r[4] = hss_load16(r[0] + 0x00000006u);
L_02715d90: /* 4d25 */
    r[5] = hss_load16(c->sp + 0x00000024u);
L_02715d92: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02715d94: /* 3804 */
    hss_store16(r[0] + 0x00000006u, r[4]);
L_02715d98: /* 2c04 */
    r[4] = hss_load16(r[0] + 0x00000008u);
L_02715d9c: /* 4d35 */
    r[5] = hss_load16(c->sp + 0x00000026u);
L_02715d9e: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02715da0: /* 3804 */
    hss_store16(r[0] + 0x00000008u, r[4]);
L_02715da4: /* 2406 */
    r[6] = hss_load8(r[0] + 0x00000001u);
L_02715da8: /* 6016 */
    r[6] = hss_add(c, r[6], 0x00000001u);
L_02715daa: /* 1de2 */
    hss_push(c, 0x02715db2u);
    r[7] = 0x00000003u; /* delay slot */
    hss_0271b372(c, 0x0271b372u);
    goto L_02715db2;
L_02715db0: /* 6c37 */
    r[7] = 0x00000003u;
L_02715db2: /* 3404 */
    hss_store8(r[0] + 0x00000001u, r[4]);
L_02715db6: /* 2806 */
    r[6] = (int)(short)hss_load16(r[0] + 0x00000006u);
L_02715dba: /* 2807 */
    r[7] = (int)(short)hss_load16(r[0] + 0x00000008u);
L_02715dbe: /* a418 */
    r[8] = c->sp;
L_02715dc0: /* 6288 */
    r[8] = hss_add(c, r[8], 0x00000028u);
L_02715dc2: /* a419 */
    r[9] = c->sp;
L_02715dc4: /* 62a9 */
    r[9] = hss_add(c, r[9], 0x0000002au);
L_02715dc6: /* 1c88 */
    hss_push(c, 0x02715dccu);
    hss_GamPixel2Cell(c, 0x027026dau);
L_02715dcc: /* 4946 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000028u);
L_02715dce: /* 4957 */
    r[7] = (int)(short)hss_load16(c->sp + 0x0000002au);
L_02715dd0: /* a418 */
    r[8] = c->sp;
L_02715dd2: /* 62c8 */
    r[8] = hss_add(c, r[8], 0x0000002cu);
L_02715dd4: /* a419 */
    r[9] = c->sp;
L_02715dd6: /* 62e9 */
    r[9] = hss_add(c, r[9], 0x0000002eu);
L_02715dd8: /* 1c68 */
    hss_push(c, 0x02715ddeu);
    hss_GamCell2Pixel(c, 0x027026acu);
L_02715dde: /* 4965 */
    r[5] = (int)(short)hss_load16(c->sp + 0x0000002cu);
L_02715de0: /* 2804 */
    r[4] = (int)(short)hss_load16(r[0] + 0x00000006u);
L_02715de4: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_02715de6: /* 1a07 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02715df4; }
L_02715de8: /* 4975 */
    r[5] = (int)(short)hss_load16(c->sp + 0x0000002eu);
L_02715dea: /* 2804 */
    r[4] = (int)(short)hss_load16(r[0] + 0x00000008u);
L_02715dee: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_02715df0: /* 190e */
    condition = hss_condition(c, 12);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_02715e0c; }
    goto L_02715df4;
L_02715df2: /* 6c14 */
    r[4] = 0x00000001u;
L_02715df4: /* 6c44 */
    r[4] = 0x00000484u;
L_02715df8: /* a241 */
    hss_multiply(c, r[1], r[4], 0);
L_02715dfa: /* a424 */
    r[4] = c->alr;
L_02715dfc: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_02715e02: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02715e04: /* 6c15 */
    r[5] = 0x00000001u;
L_02715e06: /* 3445 */
    hss_store8(r[4] + 0x00000010u, r[5]);
L_02715e0a: /* 6c04 */
    r[4] = 0x00000000u;
L_02715e0c: /* 800c */
    c->sp += 48;
L_02715e0e: /* 0243 */
    hss_popn(c, 3);
L_02715e10: /* 0640 */
    c->sp += 4;
    return;
    hss_GamNpcAttack(c, 0x02715e12u); return;
}

/* C33 0x02715e12: GamNpcAttack. ABI state preserved. */
void hss_GamNpcAttack(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02715e12u: goto L_02715e12;
    case 0x02715f3eu: goto L_02715f3e;
    case 0x02715f52u: goto L_02715f52;
    case 0x02715f66u: goto L_02715f66;
    case 0x02715f7au: goto L_02715f7a;
    case 0x02715f8eu: goto L_02715f8e;
    case 0x02715fa2u: goto L_02715fa2;
    case 0x02715fb6u: goto L_02715fb6;
    case 0x02715fcau: goto L_02715fca;
    case 0x02715fdeu: goto L_02715fde;
    default: hss_fault(entry); return;
    }
L_02715e12: /* 0201 */
    hss_pushn(c, 1);
L_02715e14: /* 8402 */
    c->sp -= 8;
L_02715e16: /* a961 */
    r[1] = (int)(short)r[6];
L_02715e18: /* 6c45 */
    r[5] = 0x00000484u;
L_02715e1c: /* a251 */
    hss_multiply(c, r[1], r[5], 0);
L_02715e1e: /* a425 */
    r[5] = c->alr;
L_02715e20: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x027200a0u);
L_02715e26: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02715e28: /* 2454 */
    r[4] = hss_load8(r[5] + 0x00000003u);
L_02715e2c: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02715e2e: /* 3454 */
    hss_store8(r[5] + 0x00000003u, r[4]);
L_02715e32: /* a546 */
    r[6] = (unsigned char)r[4];
L_02715e34: /* 2454 */
    r[4] = hss_load8(r[5] + 0x00000002u);
L_02715e38: /* 2a46 */
    hss_sub(c, r[6], r[4]);
L_02715e3a: /* 15fd */
    condition = hss_condition(c, 10);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02716036; }
    goto L_02715e40;
L_02715e3e: /* 6c04 */
    r[4] = 0x00000000u;
L_02715e40: /* 6c44 */
    r[4] = 0x00000484u;
L_02715e44: /* a241 */
    hss_multiply(c, r[1], r[4], 0);
L_02715e46: /* a424 */
    r[4] = c->alr;
L_02715e48: /* 2e45 */
    r[5] = r[4];
L_02715e4a: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x027200a0u);
L_02715e50: /* 2265 */
    r[5] = hss_add(c, r[5], r[6]);
L_02715e52: /* 6c04 */
    r[4] = 0x00000000u;
L_02715e54: /* 3454 */
    hss_store8(r[5] + 0x00000003u, r[4]);
L_02715e58: /* 2456 */
    r[6] = hss_load8(r[5] + 0x0000005eu);
L_02715e5c: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_02715e5e: /* 1b07 */
    condition = hss_condition(c, 13);
    r[4] = 0x00000004u; /* delay slot */
    if (condition) { goto L_02715e6c; }
    goto L_02715e62;
L_02715e60: /* 6c44 */
    r[4] = 0x00000004u;
L_02715e62: /* 3454 */
    hss_store8(r[5] + 0x00000001u, r[4]);
L_02715e66: /* 1fe7 */
    r[4] = 0x00000000u; /* delay slot */
    goto L_02716036;
L_02715e6a: /* 6c04 */
    r[4] = 0x00000000u;
L_02715e6c: /* 6c44 */
    r[4] = 0x00000484u;
L_02715e70: /* a241 */
    hss_multiply(c, r[1], r[4], 0);
L_02715e72: /* a424 */
    r[4] = c->alr;
L_02715e74: /* 2e40 */
    r[0] = r[4];
L_02715e76: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_02715e7c: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_02715e7e: /* 2404 */
    r[4] = hss_load8(r[0] + 0x0000005eu);
L_02715e82: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_02715e84: /* 3404 */
    hss_store8(r[0] + 0x0000005eu, r[4]);
L_02715e88: /* 2806 */
    r[6] = (int)(short)hss_load16(r[0] + 0x00000006u);
L_02715e8c: /* 2807 */
    r[7] = (int)(short)hss_load16(r[0] + 0x00000008u);
L_02715e90: /* a418 */
    r[8] = c->sp;
L_02715e92: /* a419 */
    r[9] = c->sp;
L_02715e94: /* 1d21 */
    hss_push(c, 0x02715e9cu);
    r[9] = hss_add(c, r[9], 0x00000002u); /* delay slot */
    hss_GamPixel2Cell(c, 0x027026dau);
    goto L_02715e9c;
L_02715e9a: /* 6029 */
    r[9] = hss_add(c, r[9], 0x00000002u);
L_02715e9c: /* 28f6 */
    r[6] = (int)(short)hss_load16(r[15] + 0x0271d37eu);
L_02715ea2: /* 28f7 */
    r[7] = (int)(short)hss_load16(r[15] + 0x0271d380u);
L_02715ea8: /* a418 */
    r[8] = c->sp;
L_02715eaa: /* 6048 */
    r[8] = hss_add(c, r[8], 0x00000004u);
L_02715eac: /* a419 */
    r[9] = c->sp;
L_02715eae: /* 1d14 */
    hss_push(c, 0x02715eb6u);
    r[9] = hss_add(c, r[9], 0x00000006u); /* delay slot */
    hss_GamPixel2Cell(c, 0x027026dau);
    goto L_02715eb6;
L_02715eb4: /* 6069 */
    r[9] = hss_add(c, r[9], 0x00000006u);
L_02715eb6: /* 6c04 */
    r[4] = 0x00000000u;
L_02715eb8: /* 3404 */
    hss_store8(r[0] + 0x00000000u, r[4]);
L_02715eba: /* 4805 */
    r[5] = (int)(short)hss_load16(c->sp + 0x00000000u);
L_02715ebc: /* 4824 */
    r[4] = (int)(short)hss_load16(c->sp + 0x00000004u);
L_02715ebe: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_02715ec0: /* 0f04 */
    condition = hss_condition(c, 7);
    r[4] = 0x00000002u; /* delay slot */
    if (condition) { goto L_02715ec8; }
    goto L_02715ec4;
L_02715ec2: /* 6c24 */
    r[4] = 0x00000002u;
L_02715ec4: /* 3404 */
    hss_store8(r[0] + 0x00000000u, r[4]);
L_02715ec6: /* 1e0d */
    goto L_02715ee0;
L_02715ec8: /* 4824 */
    r[4] = (int)(short)hss_load16(c->sp + 0x00000004u);
L_02715eca: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_02715ecc: /* 0a0a */
    condition = hss_condition(c, 5);
    if (condition) { goto L_02715ee0; }
L_02715ece: /* 6c45 */
    r[5] = 0x00000484u;
L_02715ed2: /* a251 */
    hss_multiply(c, r[1], r[5], 0);
L_02715ed4: /* a425 */
    r[5] = c->alr;
L_02715ed6: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x027200a0u);
L_02715edc: /* 2265 */
    r[5] = hss_add(c, r[5], r[6]);
L_02715ede: /* b053 */
    hss_store8(r[5] + 0x00000000u, hss_load8(r[5] + 0x00000000u) | 8);
L_02715ee0: /* 4815 */
    r[5] = (int)(short)hss_load16(c->sp + 0x00000002u);
L_02715ee2: /* 4834 */
    r[4] = (int)(short)hss_load16(c->sp + 0x00000006u);
L_02715ee4: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_02715ee6: /* 0f0d */
    condition = hss_condition(c, 7);
    hss_sub(c, r[5], r[4]); /* delay slot */
    if (condition) { goto L_02715f00; }
    goto L_02715eea;
L_02715ee8: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_02715eea: /* 6c45 */
    r[5] = 0x00000484u;
L_02715eee: /* a251 */
    hss_multiply(c, r[1], r[5], 0);
L_02715ef0: /* a425 */
    r[5] = c->alr;
L_02715ef2: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x027200a0u);
L_02715ef8: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02715efa: /* 2454 */
    r[4] = hss_load8(r[5] + 0x00000000u);
L_02715efc: /* 1f0d */
    r[4] = r[4] | 0x00000001u; hss_nz(c, r[4]); /* delay slot */
    goto L_02715f16;
L_02715efe: /* 7414 */
    r[4] = r[4] | 0x00000001u; hss_nz(c, r[4]);
L_02715f00: /* 0a0c */
    condition = hss_condition(c, 5);
    if (condition) { goto L_02715f18; }
L_02715f02: /* 6c45 */
    r[5] = 0x00000484u;
L_02715f06: /* a251 */
    hss_multiply(c, r[1], r[5], 0);
L_02715f08: /* a425 */
    r[5] = c->alr;
L_02715f0a: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x027200a0u);
L_02715f10: /* 2265 */
    r[5] = hss_add(c, r[5], r[6]);
L_02715f12: /* 2454 */
    r[4] = hss_load8(r[5] + 0x00000000u);
L_02715f14: /* 7444 */
    r[4] = r[4] | 0x00000004u; hss_nz(c, r[4]);
L_02715f16: /* 3454 */
    hss_store8(r[5] + 0x00000000u, r[4]);
L_02715f18: /* 6c44 */
    r[4] = 0x00000484u;
L_02715f1c: /* a241 */
    hss_multiply(c, r[1], r[4], 0);
L_02715f1e: /* a424 */
    r[4] = c->alr;
L_02715f20: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_02715f26: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02715f28: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000000u);
L_02715f2a: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_02715f2c: /* 68b4 */
    hss_sub(c, r[4], 0x0000000bu);
L_02715f2e: /* 1158 */
    condition = hss_condition(c, 8);
    r[4] = r[4] << 2; hss_nz(c, r[4]); /* delay slot */
    if (condition) { goto L_02715fde; }
    goto L_02715f32;
L_02715f30: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02715f32: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271c030u);
L_02715f38: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_02715f3a: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_02715f3c: /* 0684 */
    target = r[4] & 0x0ffffffeu;
    switch (target) {
    case 0x02715e12u: goto L_02715e12;
    case 0x02715f3eu: goto L_02715f3e;
    case 0x02715f52u: goto L_02715f52;
    case 0x02715f66u: goto L_02715f66;
    case 0x02715f7au: goto L_02715f7a;
    case 0x02715f8eu: goto L_02715f8e;
    case 0x02715fa2u: goto L_02715fa2;
    case 0x02715fb6u: goto L_02715fb6;
    case 0x02715fcau: goto L_02715fca;
    case 0x02715fdeu: goto L_02715fde;
    default: hss_dispatch(c, target); return;
    }
L_02715f3e: /* 6c44 */
    r[4] = 0x00000484u;
L_02715f42: /* a241 */
    hss_multiply(c, r[1], r[4], 0);
L_02715f44: /* a424 */
    r[4] = c->alr;
L_02715f46: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_02715f4c: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02715f4e: /* 1f47 */
    r[5] = 0x00000004u; /* delay slot */
    goto L_02715fdc;
L_02715f50: /* 6c45 */
    r[5] = 0x00000004u;
L_02715f52: /* 6c44 */
    r[4] = 0x00000484u;
L_02715f56: /* a241 */
    hss_multiply(c, r[1], r[4], 0);
L_02715f58: /* a424 */
    r[4] = c->alr;
L_02715f5a: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x027200a0u);
L_02715f60: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_02715f62: /* 1f3d */
    r[5] = 0x00000002u; /* delay slot */
    goto L_02715fdc;
L_02715f64: /* 6c25 */
    r[5] = 0x00000002u;
L_02715f66: /* 6c44 */
    r[4] = 0x00000484u;
L_02715f6a: /* a241 */
    hss_multiply(c, r[1], r[4], 0);
L_02715f6c: /* a424 */
    r[4] = c->alr;
L_02715f6e: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_02715f74: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02715f76: /* 1f33 */
    r[5] = 0x00000000u; /* delay slot */
    goto L_02715fdc;
L_02715f78: /* 6c05 */
    r[5] = 0x00000000u;
L_02715f7a: /* 6c44 */
    r[4] = 0x00000484u;
L_02715f7e: /* a241 */
    hss_multiply(c, r[1], r[4], 0);
L_02715f80: /* a424 */
    r[4] = c->alr;
L_02715f82: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x027200a0u);
L_02715f88: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_02715f8a: /* 1f29 */
    r[5] = 0x00000006u; /* delay slot */
    goto L_02715fdc;
L_02715f8c: /* 6c65 */
    r[5] = 0x00000006u;
L_02715f8e: /* 6c44 */
    r[4] = 0x00000484u;
L_02715f92: /* a241 */
    hss_multiply(c, r[1], r[4], 0);
L_02715f94: /* a424 */
    r[4] = c->alr;
L_02715f96: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_02715f9c: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02715f9e: /* 1f1f */
    r[5] = 0x00000003u; /* delay slot */
    goto L_02715fdc;
L_02715fa0: /* 6c35 */
    r[5] = 0x00000003u;
L_02715fa2: /* 6c44 */
    r[4] = 0x00000484u;
L_02715fa6: /* a241 */
    hss_multiply(c, r[1], r[4], 0);
L_02715fa8: /* a424 */
    r[4] = c->alr;
L_02715faa: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x027200a0u);
L_02715fb0: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_02715fb2: /* 1f15 */
    r[5] = 0x00000005u; /* delay slot */
    goto L_02715fdc;
L_02715fb4: /* 6c55 */
    r[5] = 0x00000005u;
L_02715fb6: /* 6c44 */
    r[4] = 0x00000484u;
L_02715fba: /* a241 */
    hss_multiply(c, r[1], r[4], 0);
L_02715fbc: /* a424 */
    r[4] = c->alr;
L_02715fbe: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_02715fc4: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02715fc6: /* 1f0b */
    r[5] = 0x00000001u; /* delay slot */
    goto L_02715fdc;
L_02715fc8: /* 6c15 */
    r[5] = 0x00000001u;
L_02715fca: /* 6c44 */
    r[4] = 0x00000484u;
L_02715fce: /* a241 */
    hss_multiply(c, r[1], r[4], 0);
L_02715fd0: /* a424 */
    r[4] = c->alr;
L_02715fd2: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x027200a0u);
L_02715fd8: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_02715fda: /* 6c75 */
    r[5] = 0x00000007u;
L_02715fdc: /* 3445 */
    hss_store8(r[4] + 0x00000000u, r[5]);
L_02715fde: /* 6c44 */
    r[4] = 0x00000484u;
L_02715fe2: /* a241 */
    hss_multiply(c, r[1], r[4], 0);
L_02715fe4: /* a424 */
    r[4] = c->alr;
L_02715fe6: /* 2e40 */
    r[0] = r[4];
L_02715fe8: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_02715fee: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_02715ff0: /* 2806 */
    r[6] = (int)(short)hss_load16(r[0] + 0x00000006u);
L_02715ff4: /* 2807 */
    r[7] = (int)(short)hss_load16(r[0] + 0x00000008u);
L_02715ff8: /* 28f8 */
    r[8] = (int)(short)hss_load16(r[15] + 0x0271d37eu);
L_02715ffe: /* 28f9 */
    r[9] = (int)(short)hss_load16(r[15] + 0x0271d380u);
L_02716004: /* 1ca7 */
    hss_push(c, 0x0271600au);
    hss_RoadPosDistance(c, 0x00000f56u);
L_0271600a: /* a544 */
    r[4] = (unsigned char)r[4];
L_0271600c: /* 6814 */
    hss_sub(c, r[4], 0x00000001u);
L_0271600e: /* 1008 */
    condition = hss_condition(c, 8);
    if (condition) { goto L_0271601e; }
L_02716010: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271d378u);
L_02716016: /* 1d4c */
    hss_push(c, 0x0271601eu);
    r[6] = r[0]; /* delay slot */
    hss_ActAttack(c, 0x02713ab2u);
    goto L_0271601e;
L_0271601c: /* 2e06 */
    r[6] = r[0];
L_0271601e: /* 6c44 */
    r[4] = 0x00000484u;
L_02716022: /* a241 */
    hss_multiply(c, r[1], r[4], 0);
L_02716024: /* a424 */
    r[4] = c->alr;
L_02716026: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x027200a0u);
L_0271602c: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_0271602e: /* 6c35 */
    r[5] = 0x00000003u;
L_02716030: /* 3445 */
    hss_store8(r[4] + 0x00000001u, r[5]);
L_02716034: /* 6c14 */
    r[4] = 0x00000001u;
L_02716036: /* 8002 */
    c->sp += 8;
L_02716038: /* 0241 */
    hss_popn(c, 1);
L_0271603a: /* 0640 */
    c->sp += 4;
    return;
    hss_GamNpcPursue(c, 0x0271603cu); return;
}

/* C33 0x0271603c: GamNpcPursue. ABI state preserved. */
void hss_GamNpcPursue(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0271603cu: goto L_0271603c;
    case 0x02716274u: goto L_02716274;
    case 0x02716278u: goto L_02716278;
    case 0x0271627cu: goto L_0271627c;
    case 0x02716280u: goto L_02716280;
    case 0x02716284u: goto L_02716284;
    case 0x02716288u: goto L_02716288;
    case 0x0271628cu: goto L_0271628c;
    case 0x02716290u: goto L_02716290;
    case 0x027162d8u: goto L_027162d8;
    default: hss_fault(entry); return;
    }
L_0271603c: /* 0203 */
    hss_pushn(c, 3);
L_0271603e: /* 8402 */
    c->sp -= 8;
L_02716040: /* a962 */
    r[2] = (int)(short)r[6];
L_02716042: /* 6c44 */
    r[4] = 0x00000484u;
L_02716046: /* a242 */
    hss_multiply(c, r[2], r[4], 0);
L_02716048: /* a424 */
    r[4] = c->alr;
L_0271604a: /* 2e41 */
    r[1] = r[4];
L_0271604c: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_02716052: /* 2251 */
    r[1] = hss_add(c, r[1], r[5]);
L_02716054: /* 2414 */
    r[4] = hss_load8(r[1] + 0x00000003u);
L_02716058: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0271605a: /* 3414 */
    hss_store8(r[1] + 0x00000003u, r[4]);
L_0271605e: /* a545 */
    r[5] = (unsigned char)r[4];
L_02716060: /* 2414 */
    r[4] = hss_load8(r[1] + 0x00000002u);
L_02716064: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_02716066: /* 153d */
    condition = hss_condition(c, 10);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_027162e2; }
    goto L_0271606c;
L_0271606a: /* 6c04 */
    r[4] = 0x00000000u;
L_0271606c: /* 6c44 */
    r[4] = 0x00000484u;
L_02716070: /* a242 */
    hss_multiply(c, r[2], r[4], 0);
L_02716072: /* a424 */
    r[4] = c->alr;
L_02716074: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_0271607a: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0271607c: /* 2444 */
    r[4] = hss_load8(r[4] + 0x0000005eu);
L_02716080: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02716082: /* 182f */
    condition = hss_condition(c, 12);
    if (condition) { goto L_027162e2; }
L_02716086: /* 6c44 */
    r[4] = 0x00000484u;
L_0271608a: /* a242 */
    hss_multiply(c, r[2], r[4], 0);
L_0271608c: /* a424 */
    r[4] = c->alr;
L_0271608e: /* 2e40 */
    r[0] = r[4];
L_02716090: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_02716092: /* 2404 */
    r[4] = hss_load8(r[0] + 0x0000005eu);
L_02716096: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_02716098: /* 3404 */
    hss_store8(r[0] + 0x0000005eu, r[4]);
L_0271609c: /* 2806 */
    r[6] = (int)(short)hss_load16(r[0] + 0x00000006u);
L_027160a0: /* 2807 */
    r[7] = (int)(short)hss_load16(r[0] + 0x00000008u);
L_027160a4: /* 28f8 */
    r[8] = (int)(short)hss_load16(r[15] + 0x0271d37eu);
L_027160aa: /* 28f9 */
    r[9] = (int)(short)hss_load16(r[15] + 0x0271d380u);
L_027160b0: /* 1c51 */
    hss_push(c, 0x027160b6u);
    hss_RoadPosDistance(c, 0x00000f56u);
L_027160b6: /* a543 */
    r[3] = (unsigned char)r[4];
L_027160b8: /* 6803 */
    hss_sub(c, r[3], 0x00000000u);
L_027160ba: /* 1b0a */
    condition = hss_condition(c, 13);
    r[4] = 0x00000005u; /* delay slot */
    if (condition) { goto L_027160ce; }
    goto L_027160be;
L_027160bc: /* 6c54 */
    r[4] = 0x00000005u;
L_027160be: /* 3404 */
    hss_store8(r[0] + 0x0000005cu, r[4]);
L_027160c2: /* 6c14 */
    r[4] = 0x00000001u;
L_027160c4: /* 3404 */
    hss_store8(r[0] + 0x0000005eu, r[4]);
L_027160c8: /* 1f0c */
    r[4] = 0x00000000u; /* delay slot */
    goto L_027162e2;
L_027160cc: /* 6c04 */
    r[4] = 0x00000000u;
L_027160ce: /* 6c00 */
    r[0] = 0x00000000u;
L_027160d0: /* 6c44 */
    r[4] = 0x00000484u;
L_027160d4: /* a242 */
    hss_multiply(c, r[2], r[4], 0);
L_027160d6: /* a424 */
    r[4] = c->alr;
L_027160d8: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_027160de: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027160e0: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000098u);
L_027160e4: /* 2a40 */
    hss_sub(c, r[0], r[4]);
L_027160e6: /* 1228 */
    condition = hss_condition(c, 9);
    if (condition) { goto L_02716136; }
L_027160e8: /* 6c44 */
    r[4] = 0x00000484u;
L_027160ec: /* a242 */
    hss_multiply(c, r[2], r[4], 0);
L_027160ee: /* a424 */
    r[4] = c->alr;
L_027160f0: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_027160f2: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0272013cu);
L_027160f8: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027160fa: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_027160fc: /* 2e04 */
    r[4] = r[0];
L_027160fe: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_02716100: /* 2204 */
    r[4] = hss_add(c, r[4], r[0]);
L_02716102: /* 8c44 */
    r[4] = r[4] << 4; hss_nz(c, r[4]);
L_02716104: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_02716106: /* 1db0 */
    hss_push(c, 0x0271610eu);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_GetMagicDistance(c, 0x02713a6au);
    goto L_0271610e;
L_0271610c: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0271610e: /* a544 */
    r[4] = (unsigned char)r[4];
L_02716110: /* 2a34 */
    hss_sub(c, r[4], r[3]);
L_02716112: /* 10c0 */
    condition = hss_condition(c, 8);
    if (condition) { goto L_02716294; }
L_02716116: /* 2e04 */
    r[4] = r[0];
L_02716118: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0271611a: /* a540 */
    r[0] = (unsigned char)r[4];
L_0271611c: /* 6c44 */
    r[4] = 0x00000484u;
L_02716120: /* a242 */
    hss_multiply(c, r[2], r[4], 0);
L_02716122: /* a424 */
    r[4] = c->alr;
L_02716124: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_0271612a: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0271612c: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000098u);
L_02716130: /* 2a40 */
    hss_sub(c, r[0], r[4]);
L_02716132: /* 15e6 */
    condition = hss_condition(c, 10);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_027160fe; }
    goto L_02716136;
L_02716134: /* 2e04 */
    r[4] = r[0];
L_02716136: /* 2e26 */
    r[6] = r[2];
L_02716138: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271cba0u);
L_0271613e: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_02716140: /* 2e28 */
    r[8] = r[2];
L_02716142: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271cad8u);
L_02716148: /* 2258 */
    r[8] = hss_add(c, r[8], r[5]);
L_0271614a: /* 2465 */
    r[5] = hss_load8(r[6] + 0x00000000u);
L_0271614c: /* 2484 */
    r[4] = hss_load8(r[8] + 0x00000000u);
L_0271614e: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_02716150: /* 13b6 */
    condition = hss_condition(c, 9);
    r[5] = r[5] << 2; hss_nz(c, r[5]); /* delay slot */
    if (condition) { goto L_027162be; }
    goto L_02716156;
L_02716154: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_02716156: /* 6d04 */
    r[4] = 0x00000190u;
L_0271615a: /* a242 */
    hss_multiply(c, r[2], r[4], 0);
L_0271615c: /* a424 */
    r[4] = c->alr;
L_0271615e: /* 2e57 */
    r[7] = r[5];
L_02716160: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_02716162: /* 22f9 */
    r[9] = hss_add(c, r[15], 0x0275bc00u);
L_02716168: /* 2e74 */
    r[4] = r[7];
L_0271616a: /* 2294 */
    r[4] = hss_add(c, r[4], r[9]);
L_0271616c: /* 2815 */
    r[5] = (int)(short)hss_load16(r[1] + 0x00000006u);
L_02716170: /* 2844 */
    r[4] = (int)(short)hss_load16(r[4] + 0x00000000u);
L_02716172: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_02716174: /* 1b19 */
    condition = hss_condition(c, 13);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_027161a6; }
    goto L_02716178;
L_02716176: /* 2e24 */
    r[4] = r[2];
L_02716178: /* 2e94 */
    r[4] = r[9];
L_0271617a: /* 2274 */
    r[4] = hss_add(c, r[4], r[7]);
L_0271617c: /* 2815 */
    r[5] = (int)(short)hss_load16(r[1] + 0x00000008u);
L_02716180: /* 2844 */
    r[4] = (int)(short)hss_load16(r[4] + 0x00000002u);
L_02716184: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_02716186: /* 1b10 */
    condition = hss_condition(c, 13);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_027161a6; }
    goto L_0271618a;
L_02716188: /* 2e24 */
    r[4] = r[2];
L_0271618a: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000000u);
L_0271618c: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0271618e: /* 3464 */
    hss_store8(r[6] + 0x00000000u, r[4]);
L_02716190: /* a545 */
    r[5] = (unsigned char)r[4];
L_02716192: /* 2484 */
    r[4] = hss_load8(r[8] + 0x00000000u);
L_02716194: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_02716196: /* 1507 */
    condition = hss_condition(c, 10);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_027161a4; }
    goto L_0271619a;
L_02716198: /* 6c04 */
    r[4] = 0x00000000u;
L_0271619a: /* 3464 */
    hss_store8(r[6] + 0x00000000u, r[4]);
L_0271619c: /* 3484 */
    hss_store8(r[8] + 0x00000000u, r[4]);
L_0271619e: /* 1fa1 */
    r[4] = 0x00000000u; /* delay slot */
    goto L_027162e2;
L_027161a2: /* 6c04 */
    r[4] = 0x00000000u;
L_027161a4: /* 2e24 */
    r[4] = r[2];
L_027161a6: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271cba0u);
L_027161ac: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027161ae: /* 2445 */
    r[5] = hss_load8(r[4] + 0x00000000u);
L_027161b0: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_027161b2: /* 6d04 */
    r[4] = 0x00000190u;
L_027161b6: /* a242 */
    hss_multiply(c, r[2], r[4], 0);
L_027161b8: /* a424 */
    r[4] = c->alr;
L_027161ba: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_027161bc: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0275bc00u);
L_027161c2: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_027161c4: /* 2816 */
    r[6] = (int)(short)hss_load16(r[1] + 0x00000006u);
L_027161c8: /* 2854 */
    r[4] = (int)(short)hss_load16(r[5] + 0x00000000u);
L_027161ca: /* 2a46 */
    hss_sub(c, r[6], r[4]);
L_027161cc: /* 0f04 */
    condition = hss_condition(c, 7);
    r[7] = 0x00000000u; /* delay slot */
    if (condition) { goto L_027161d4; }
    goto L_027161d0;
L_027161ce: /* 6c07 */
    r[7] = 0x00000000u;
L_027161d0: /* 1f19 */
    r[7] = 0x00000002u; /* delay slot */
    goto L_02716202;
L_027161d2: /* 6c27 */
    r[7] = 0x00000002u;
L_027161d4: /* 2e24 */
    r[4] = r[2];
L_027161d6: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271cba0u);
L_027161dc: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027161de: /* 2445 */
    r[5] = hss_load8(r[4] + 0x00000000u);
L_027161e0: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_027161e2: /* 6d04 */
    r[4] = 0x00000190u;
L_027161e6: /* a242 */
    hss_multiply(c, r[2], r[4], 0);
L_027161e8: /* a424 */
    r[4] = c->alr;
L_027161ea: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_027161ec: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0275bc00u);
L_027161f2: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_027161f4: /* 2816 */
    r[6] = (int)(short)hss_load16(r[1] + 0x00000006u);
L_027161f8: /* 2854 */
    r[4] = (int)(short)hss_load16(r[5] + 0x00000000u);
L_027161fa: /* 2a46 */
    hss_sub(c, r[6], r[4]);
L_027161fc: /* 0b04 */
    condition = hss_condition(c, 5);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_02716204; }
    goto L_02716200;
L_027161fe: /* 2e24 */
    r[4] = r[2];
L_02716200: /* 7487 */
    r[7] = r[7] | 0x00000008u; hss_nz(c, r[7]);
L_02716202: /* 2e24 */
    r[4] = r[2];
L_02716204: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271cba0u);
L_0271620a: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0271620c: /* 2445 */
    r[5] = hss_load8(r[4] + 0x00000000u);
L_0271620e: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_02716210: /* 6d04 */
    r[4] = 0x00000190u;
L_02716214: /* a242 */
    hss_multiply(c, r[2], r[4], 0);
L_02716216: /* a424 */
    r[4] = c->alr;
L_02716218: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0271621a: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0275bc02u);
L_02716220: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02716222: /* 2816 */
    r[6] = (int)(short)hss_load16(r[1] + 0x00000008u);
L_02716226: /* 2854 */
    r[4] = (int)(short)hss_load16(r[5] + 0x00000000u);
L_02716228: /* 2a46 */
    hss_sub(c, r[6], r[4]);
L_0271622a: /* 0f04 */
    condition = hss_condition(c, 7);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_02716232; }
    goto L_0271622e;
L_0271622c: /* 2e24 */
    r[4] = r[2];
L_0271622e: /* 1f18 */
    r[7] = r[7] | 0x00000001u; hss_nz(c, r[7]); /* delay slot */
    goto L_0271625e;
L_02716230: /* 7417 */
    r[7] = r[7] | 0x00000001u; hss_nz(c, r[7]);
L_02716232: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271cba0u);
L_02716238: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0271623a: /* 2445 */
    r[5] = hss_load8(r[4] + 0x00000000u);
L_0271623c: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_0271623e: /* 6d04 */
    r[4] = 0x00000190u;
L_02716242: /* a242 */
    hss_multiply(c, r[2], r[4], 0);
L_02716244: /* a424 */
    r[4] = c->alr;
L_02716246: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02716248: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0275bc02u);
L_0271624e: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02716250: /* 2816 */
    r[6] = (int)(short)hss_load16(r[1] + 0x00000008u);
L_02716254: /* 2854 */
    r[4] = (int)(short)hss_load16(r[5] + 0x00000000u);
L_02716256: /* 2a46 */
    hss_sub(c, r[6], r[4]);
L_02716258: /* 0b04 */
    condition = hss_condition(c, 5);
    r[4] = r[7]; /* delay slot */
    if (condition) { goto L_02716260; }
    goto L_0271625c;
L_0271625a: /* 2e74 */
    r[4] = r[7];
L_0271625c: /* 7447 */
    r[7] = r[7] | 0x00000004u; hss_nz(c, r[7]);
L_0271625e: /* 2e74 */
    r[4] = r[7];
L_02716260: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_02716262: /* 68b4 */
    hss_sub(c, r[4], 0x0000000bu);
L_02716264: /* 113a */
    condition = hss_condition(c, 8);
    r[4] = r[4] << 2; hss_nz(c, r[4]); /* delay slot */
    if (condition) { goto L_027162d8; }
    goto L_02716268;
L_02716266: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02716268: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c060u);
L_0271626e: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02716270: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_02716272: /* 0684 */
    target = r[4] & 0x0ffffffeu;
    switch (target) {
    case 0x0271603cu: goto L_0271603c;
    case 0x02716274u: goto L_02716274;
    case 0x02716278u: goto L_02716278;
    case 0x0271627cu: goto L_0271627c;
    case 0x02716280u: goto L_02716280;
    case 0x02716284u: goto L_02716284;
    case 0x02716288u: goto L_02716288;
    case 0x0271628cu: goto L_0271628c;
    case 0x02716290u: goto L_02716290;
    case 0x027162d8u: goto L_027162d8;
    default: hss_dispatch(c, target); return;
    }
L_02716274: /* 1f31 */
    r[4] = 0x00000004u; /* delay slot */
    goto L_027162d6;
L_02716276: /* 6c44 */
    r[4] = 0x00000004u;
L_02716278: /* 1f2f */
    r[4] = 0x00000002u; /* delay slot */
    goto L_027162d6;
L_0271627a: /* 6c24 */
    r[4] = 0x00000002u;
L_0271627c: /* 1f2d */
    r[4] = 0x00000000u; /* delay slot */
    goto L_027162d6;
L_0271627e: /* 6c04 */
    r[4] = 0x00000000u;
L_02716280: /* 1f2b */
    r[4] = 0x00000006u; /* delay slot */
    goto L_027162d6;
L_02716282: /* 6c64 */
    r[4] = 0x00000006u;
L_02716284: /* 1f29 */
    r[4] = 0x00000003u; /* delay slot */
    goto L_027162d6;
L_02716286: /* 6c34 */
    r[4] = 0x00000003u;
L_02716288: /* 1f27 */
    r[4] = 0x00000005u; /* delay slot */
    goto L_027162d6;
L_0271628a: /* 6c54 */
    r[4] = 0x00000005u;
L_0271628c: /* 1f25 */
    r[4] = 0x00000001u; /* delay slot */
    goto L_027162d6;
L_0271628e: /* 6c14 */
    r[4] = 0x00000001u;
L_02716290: /* 1f23 */
    r[4] = 0x00000007u; /* delay slot */
    goto L_027162d6;
L_02716292: /* 6c74 */
    r[4] = 0x00000007u;
L_02716294: /* 5005 */
    r[5] = hss_load32(c->sp + 0x00000000u);
L_02716296: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x027200a0u);
L_0271629c: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0271629e: /* 6c64 */
    r[4] = 0x00000006u;
L_027162a0: /* 3454 */
    hss_store8(r[5] + 0x0000005cu, r[4]);
L_027162a4: /* 6c45 */
    r[5] = 0x00000484u;
L_027162a8: /* aa52 */
    hss_multiply(c, r[2], r[5], 2);
L_027162aa: /* a424 */
    r[4] = c->alr;
L_027162ac: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_027162b2: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027162b4: /* 6c15 */
    r[5] = 0x00000001u;
L_027162b6: /* 3445 */
    hss_store8(r[4] + 0x0000005eu, r[5]);
L_027162ba: /* 1f14 */
    r[4] = 0x00000000u; /* delay slot */
    goto L_027162e2;
L_027162bc: /* 6c04 */
    r[4] = 0x00000000u;
L_027162be: /* 1c3f */
    hss_push(c, 0x027162c4u);
    hss_02700540(c, 0x02700540u);
L_027162c4: /* 2e46 */
    r[6] = r[4];
L_027162c6: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_027162c8: /* 0a02 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_027162cc; }
L_027162ca: /* 6074 */
    r[4] = hss_add(c, r[4], 0x00000007u);
L_027162cc: /* 7384 */
    r[4] = r[4] & 0xfffffff8u; hss_nz(c, r[4]);
L_027162ce: /* 1d79 */
    hss_push(c, 0x027162d6u);
    r[6] = hss_sub(c, r[6], r[4]); /* delay slot */
    hss_0271a3c4(c, 0x0271a3c4u);
    goto L_027162d6;
L_027162d4: /* 2646 */
    r[6] = hss_sub(c, r[6], r[4]);
L_027162d6: /* 3414 */
    hss_store8(r[1] + 0x00000000u, r[4]);
L_027162d8: /* 1d63 */
    hss_push(c, 0x027162e0u);
    r[6] = r[2]; /* delay slot */
    hss_GamNpcStepMove(c, 0x02715ba2u);
    goto L_027162e0;
L_027162de: /* 2e26 */
    r[6] = r[2];
L_027162e0: /* 6c14 */
    r[4] = 0x00000001u;
L_027162e2: /* 8002 */
    c->sp += 8;
L_027162e4: /* 0243 */
    hss_popn(c, 3);
L_027162e6: /* 0640 */
    c->sp += 4;
    return;
    hss_ShowPlayerState(c, 0x027162e8u); return;
}
