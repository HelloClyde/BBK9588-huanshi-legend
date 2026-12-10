#include "game/functions.h"

/* C33 0x0270b7aa: Com_Main. ABI state preserved. */
void hss_Com_Main(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270b7aau: goto L_0270b7aa;
    default: hss_fault(entry); return;
    }
L_0270b7aa: /* 1c1c */
    hss_push(c, 0x0270b7b0u);
    hss_GamVarInit(c, 0x0270b7e6u);
L_0270b7b0: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270b7b2: /* 1a06 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0270b7be; }
L_0270b7b4: /* 1d41 */
    hss_push(c, 0x0270b7bcu);
    r[6] = 0x00000001u; /* delay slot */
    hss_GamShowErrInf(c, 0x0270d03au);
    goto L_0270b7bc;
L_0270b7ba: /* 6c16 */
    r[6] = 0x00000001u;
L_0270b7bc: /* 1e11 */
    goto L_0270b7de;
L_0270b7be: /* 1cd0 */
    hss_push(c, 0x0270b7c4u);
    hss_GamShowLogo(c, 0x0270bd62u);
L_0270b7c4: /* 1ce4 */
    hss_push(c, 0x0270b7cau);
    hss_GamMainChose(c, 0x0270bd90u);
L_0270b7ca: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270b7cc: /* 1809 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270b7de; }
L_0270b7ce: /* 1cf3 */
    hss_push(c, 0x0270b7d4u);
    hss_GamEngDrv(c, 0x027061b8u);
L_0270b7d4: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271cc7eu);
L_0270b7da: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270b7dc: /* 18f4 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270b7c4; }
L_0270b7de: /* 1c9a */
    hss_push(c, 0x0270b7e4u);
    hss_GamVarRst(c, 0x0270bd16u);
L_0270b7e4: /* 0640 */
    c->sp += 4;
    return;
    hss_GamVarInit(c, 0x0270b7e6u); return;
}

/* C33 0x0270b7e6: GamVarInit. ABI state preserved. */
void hss_GamVarInit(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270b7e6u: goto L_0270b7e6;
    default: hss_fault(entry); return;
    }
L_0270b7e6: /* 8404 */
    c->sp -= 16;
L_0270b7e8: /* 6c04 */
    r[4] = 0x00000000u;
L_0270b7ea: /* 38f4 */
    hss_store16(r[15] + 0x0271cc7eu, r[4]);
L_0270b7f0: /* 34f4 */
    hss_store8(r[15] + 0x0271cabfu, r[4]);
L_0270b7f6: /* a416 */
    r[6] = c->sp;
L_0270b7f8: /* 1c69 */
    hss_push(c, 0x0270b7feu);
    hss_027004ce(c, 0x027004ceu);
L_0270b7fe: /* 4c06 */
    r[6] = hss_load16(c->sp + 0x00000000u);
L_0270b800: /* 1c9a */
    hss_push(c, 0x0270b806u);
    hss_02700538(c, 0x02700538u);
L_0270b806: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271b978u);
L_0270b80c: /* 1cc5 */
    hss_push(c, 0x0270b812u);
    hss_InitLibrary(c, 0x02711f9au);
L_0270b812: /* a544 */
    r[4] = (unsigned char)r[4];
L_0270b814: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270b816: /* 1853 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270b8bc; }
L_0270b818: /* 1cd1 */
    hss_push(c, 0x0270b81eu);
    hss_InitConLib(c, 0x027123beu);
L_0270b81e: /* a544 */
    r[4] = (unsigned char)r[4];
L_0270b820: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270b822: /* 1b4d */
    condition = hss_condition(c, 13);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0270b8bc; }
    goto L_0270b826;
L_0270b824: /* 6c04 */
    r[4] = 0x00000000u;
L_0270b826: /* 1c2c */
    hss_push(c, 0x0270b82cu);
    hss_GcsExecInit(c, 0x02709082u);
L_0270b82c: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270b82e: /* 1847 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270b8bc; }
L_0270b830: /* 1c3d */
    hss_push(c, 0x0270b836u);
    hss_02706aae(c, 0x02706aaeu);
L_0270b836: /* 1c95 */
    hss_push(c, 0x0270b83cu);
    hss_GamInitActor(c, 0x0270bf64u);
L_0270b83c: /* 1c40 */
    hss_push(c, 0x0270b842u);
    hss_GamInitVar(c, 0x0270b8c0u);
L_0270b842: /* 1ced */
    hss_push(c, 0x0270b848u);
    hss_02713a20(c, 0x02713a20u);
L_0270b848: /* 1c2a */
    hss_push(c, 0x0270b84eu);
    hss_027060a0(c, 0x027060a0u);
L_0270b84e: /* 1c95 */
    hss_push(c, 0x0270b854u);
    hss_0270057c(c, 0x0270057cu);
L_0270b854: /* 3cf4 */
    hss_store32(r[15] + 0x0271d338u, r[4]);
L_0270b85a: /* 1c8f */
    hss_push(c, 0x0270b860u);
    hss_0270057c(c, 0x0270057cu);
L_0270b860: /* 2e45 */
    r[5] = r[4];
L_0270b862: /* 3cf4 */
    hss_store32(r[15] + 0x0271d33cu, r[4]);
L_0270b868: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271d338u);
L_0270b86e: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270b870: /* 1904 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[5], 0x00000000u); /* delay slot */
    if (condition) { goto L_0270b878; }
    goto L_0270b874;
L_0270b872: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_0270b874: /* 1b08 */
    condition = hss_condition(c, 13);
    r[6] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0270b884; }
    goto L_0270b878;
L_0270b876: /* 6c06 */
    r[6] = 0x00000000u;
L_0270b878: /* 6c14 */
    r[4] = 0x00000001u;
L_0270b87a: /* 38f4 */
    hss_store16(r[15] + 0x0271cc7eu, r[4]);
L_0270b880: /* 1f1e */
    r[4] = 0x00000000u; /* delay slot */
    goto L_0270b8bc;
L_0270b882: /* 6c04 */
    r[4] = 0x00000000u;
L_0270b884: /* 1d34 */
    hss_push(c, 0x0270b88cu);
    r[7] = r[6]; /* delay slot */
    hss_027014f0(c, 0x027014f0u);
    goto L_0270b88c;
L_0270b88a: /* 2e67 */
    r[7] = r[6];
L_0270b88c: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271d338u);
L_0270b892: /* 1d2d */
    hss_push(c, 0x0270b89au);
    r[6] = 0x00000000u; /* delay slot */
    hss_027014f0(c, 0x027014f0u);
    goto L_0270b89a;
L_0270b898: /* 6c06 */
    r[6] = 0x00000000u;
L_0270b89a: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271d33cu);
L_0270b8a0: /* 1d26 */
    hss_push(c, 0x0270b8a8u);
    r[6] = 0x00000000u; /* delay slot */
    hss_027014f0(c, 0x027014f0u);
    goto L_0270b8a8;
L_0270b8a6: /* 6c06 */
    r[6] = 0x00000000u;
L_0270b8a8: /* 1c55 */
    hss_push(c, 0x0270b8aeu);
    hss_GraNewGraph(c, 0x0270a956u);
L_0270b8ae: /* 6e87 */
    r[7] = 0x00000028u;
L_0270b8b2: /* 1d49 */
    hss_push(c, 0x0270b8bau);
    r[6] = 0x00000001u; /* delay slot */
    hss_02700548(c, 0x02700548u);
    goto L_0270b8ba;
L_0270b8b8: /* 6c16 */
    r[6] = 0x00000001u;
L_0270b8ba: /* 6c14 */
    r[4] = 0x00000001u;
L_0270b8bc: /* 8004 */
    c->sp += 16;
L_0270b8be: /* 0640 */
    c->sp += 4;
    return;
    hss_GamInitVar(c, 0x0270b8c0u); return;
}

/* C33 0x0270b8c0: GamInitVar. ABI state preserved. */
void hss_GamInitVar(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270b8c0u: goto L_0270b8c0;
    default: hss_fault(entry); return;
    }
L_0270b8c0: /* 0201 */
    hss_pushn(c, 1);
L_0270b8c2: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271cdc0u);
L_0270b8c8: /* 6c07 */
    r[7] = 0x00000000u;
L_0270b8ca: /* 1db8 */
    hss_push(c, 0x0270b8d2u);
    r[8] = 0x00000010u; /* delay slot */
    hss_0271a43e(c, 0x0271a43eu);
    goto L_0270b8d2;
L_0270b8d0: /* 6d08 */
    r[8] = 0x00000010u;
L_0270b8d2: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271cdd0u);
L_0270b8d8: /* 6c07 */
    r[7] = 0x00000000u;
L_0270b8da: /* 1db0 */
    hss_push(c, 0x0270b8e2u);
    r[8] = 0x00000010u; /* delay slot */
    hss_0271a43e(c, 0x0271a43eu);
    goto L_0270b8e2;
L_0270b8e0: /* 6d08 */
    r[8] = 0x00000010u;
L_0270b8e2: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271cde0u);
L_0270b8e8: /* 6c07 */
    r[7] = 0x00000000u;
L_0270b8ea: /* 1da8 */
    hss_push(c, 0x0270b8f2u);
    r[8] = 0x00000010u; /* delay slot */
    hss_0271a43e(c, 0x0271a43eu);
    goto L_0270b8f2;
L_0270b8f0: /* 6d08 */
    r[8] = 0x00000010u;
L_0270b8f2: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271cdf0u);
L_0270b8f8: /* 6c07 */
    r[7] = 0x00000000u;
L_0270b8fa: /* 1da0 */
    hss_push(c, 0x0270b902u);
    r[8] = 0x00000010u; /* delay slot */
    hss_0271a43e(c, 0x0271a43eu);
    goto L_0270b902;
L_0270b900: /* 6d08 */
    r[8] = 0x00000010u;
L_0270b902: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271ce00u);
L_0270b908: /* 6c07 */
    r[7] = 0x00000000u;
L_0270b90a: /* 1d98 */
    hss_push(c, 0x0270b912u);
    r[8] = 0x00000010u; /* delay slot */
    hss_0271a43e(c, 0x0271a43eu);
    goto L_0270b912;
L_0270b910: /* 6d08 */
    r[8] = 0x00000010u;
L_0270b912: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271ce10u);
L_0270b918: /* 6c07 */
    r[7] = 0x00000000u;
L_0270b91a: /* 1d90 */
    hss_push(c, 0x0270b922u);
    r[8] = 0x00000010u; /* delay slot */
    hss_0271a43e(c, 0x0271a43eu);
    goto L_0270b922;
L_0270b920: /* 6d08 */
    r[8] = 0x00000010u;
L_0270b922: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271ce20u);
L_0270b928: /* 6d88 */
    r[8] = 0x00000518u;
L_0270b92c: /* 1d87 */
    hss_push(c, 0x0270b934u);
    r[7] = 0x00000000u; /* delay slot */
    hss_0271a43e(c, 0x0271a43eu);
    goto L_0270b934;
L_0270b932: /* 6c07 */
    r[7] = 0x00000000u;
L_0270b934: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271ccd8u);
L_0270b93a: /* 6d88 */
    r[8] = 0x00000058u;
L_0270b93e: /* 1d7e */
    hss_push(c, 0x0270b946u);
    r[7] = 0x00000000u; /* delay slot */
    hss_0271a43e(c, 0x0271a43eu);
    goto L_0270b946;
L_0270b944: /* 6c07 */
    r[7] = 0x00000000u;
L_0270b946: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0275b6a0u);
L_0270b94c: /* 6f08 */
    r[8] = 0x000000b0u;
L_0270b950: /* 1d75 */
    hss_push(c, 0x0270b958u);
    r[7] = 0x00000000u; /* delay slot */
    hss_0271a43e(c, 0x0271a43eu);
    goto L_0270b958;
L_0270b956: /* 6c07 */
    r[7] = 0x00000000u;
L_0270b958: /* 6ca4 */
    r[4] = 0x0000000au;
L_0270b95a: /* 38f4 */
    hss_store16(r[15] + 0x0271ce06u, r[4]);
L_0270b960: /* 6e86 */
    r[6] = 0x00000028u;
L_0270b964: /* 1c6e */
    hss_push(c, 0x0270b96au);
    hss_02700444(c, 0x02700444u);
L_0270b96a: /* 2e45 */
    r[5] = r[4];
L_0270b96c: /* 3cf5 */
    hss_store32(r[15] + 0x0271ce0cu, r[5]);
L_0270b972: /* 6c14 */
    r[4] = 0x00000001u;
L_0270b974: /* 34f4 */
    hss_store8(r[15] + 0x0271ce08u, r[4]);
L_0270b97a: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_0270b97c: /* 19e0 */
    condition = hss_condition(c, 12);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_0270bb3e; }
    goto L_0270b982;
L_0270b980: /* 2e54 */
    r[4] = r[5];
L_0270b982: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ce0cu);
L_0270b988: /* 6e88 */
    r[8] = 0x00000028u;
L_0270b98c: /* 1d57 */
    hss_push(c, 0x0270b994u);
    r[7] = 0x00000000u; /* delay slot */
    hss_0271a43e(c, 0x0271a43eu);
    goto L_0270b994;
L_0270b992: /* 6c07 */
    r[7] = 0x00000000u;
L_0270b994: /* 6d06 */
    r[6] = 0x00000050u;
L_0270b998: /* 1c54 */
    hss_push(c, 0x0270b99eu);
    hss_02700444(c, 0x02700444u);
L_0270b99e: /* 3cf4 */
    hss_store32(r[15] + 0x0271ce1cu, r[4]);
L_0270b9a4: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270b9a6: /* 18cb */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270bb3e; }
L_0270b9aa: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ce1cu);
L_0270b9b0: /* 6d08 */
    r[8] = 0x00000050u;
L_0270b9b4: /* 1d43 */
    hss_push(c, 0x0270b9bcu);
    r[7] = 0x00000000u; /* delay slot */
    hss_0271a43e(c, 0x0271a43eu);
    goto L_0270b9bc;
L_0270b9ba: /* 6c07 */
    r[7] = 0x00000000u;
L_0270b9bc: /* 1cab */
    hss_push(c, 0x0270b9c2u);
    hss_GdsGetMaxSale(c, 0x02710f16u);
L_0270b9c2: /* a946 */
    r[6] = (int)(short)r[4];
L_0270b9c4: /* 1d3e */
    hss_push(c, 0x0270b9ccu);
    r[6] = r[6] << 1; hss_nz(c, r[6]); /* delay slot */
    hss_02700444(c, 0x02700444u);
    goto L_0270b9cc;
L_0270b9ca: /* 8c16 */
    r[6] = r[6] << 1; hss_nz(c, r[6]);
L_0270b9cc: /* 3cf4 */
    hss_store32(r[15] + 0x0271cd7cu, r[4]);
L_0270b9d2: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270b9d4: /* 19b4 */
    condition = hss_condition(c, 12);
    r[1] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0270bb3e; }
    goto L_0270b9da;
L_0270b9d8: /* 6c01 */
    r[1] = 0x00000000u;
L_0270b9da: /* 2e14 */
    r[4] = r[1];
L_0270b9dc: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_0270b9de: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c604u);
L_0270b9e4: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270b9e6: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x00000000u);
L_0270b9e8: /* 1d1c */
    hss_push(c, 0x0270b9f0u);
    r[0] = r[1]; /* delay slot */
    hss_ConGetRes(c, 0x02712424u);
    goto L_0270b9f0;
L_0270b9ee: /* 2e10 */
    r[0] = r[1];
L_0270b9f0: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271cac8u);
L_0270b9f6: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_0270b9f8: /* 1df0 */
    hss_push(c, 0x0270ba00u);
    r[0] = hss_add(c, r[0], r[5]); /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_0270ba00;
L_0270b9fe: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_0270ba00: /* 3404 */
    hss_store8(r[0] + 0x00000000u, r[4]);
L_0270ba02: /* 2e14 */
    r[4] = r[1];
L_0270ba04: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270ba06: /* a941 */
    r[1] = (int)(short)r[4];
L_0270ba08: /* 6861 */
    hss_sub(c, r[1], 0x00000006u);
L_0270ba0a: /* 0fe9 */
    condition = hss_condition(c, 7);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_0270b9dc; }
    goto L_0270ba0e;
L_0270ba0c: /* 2e14 */
    r[4] = r[1];
L_0270ba0e: /* 6c01 */
    r[1] = 0x00000000u;
L_0270ba10: /* 2e10 */
    r[0] = r[1];
L_0270ba12: /* 8c10 */
    r[0] = r[0] << 1; hss_nz(c, r[0]);
L_0270ba14: /* 2e04 */
    r[4] = r[0];
L_0270ba16: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c5e8u);
L_0270ba1c: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270ba1e: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x00000000u);
L_0270ba20: /* 1c00 */
    hss_push(c, 0x0270ba26u);
    hss_ConGetRes(c, 0x02712424u);
L_0270ba26: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271cc8cu);
L_0270ba2c: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_0270ba2e: /* 1dd5 */
    hss_push(c, 0x0270ba36u);
    r[0] = hss_add(c, r[0], r[5]); /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_0270ba36;
L_0270ba34: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_0270ba36: /* 3804 */
    hss_store16(r[0] + 0x00000000u, r[4]);
L_0270ba38: /* 2e14 */
    r[4] = r[1];
L_0270ba3a: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270ba3c: /* a941 */
    r[1] = (int)(short)r[4];
L_0270ba3e: /* 6861 */
    hss_sub(c, r[1], 0x00000006u);
L_0270ba40: /* 0ee8 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_0270ba10; }
L_0270ba42: /* 6c01 */
    r[1] = 0x00000000u;
L_0270ba44: /* 2e10 */
    r[0] = r[1];
L_0270ba46: /* 8c10 */
    r[0] = r[0] << 1; hss_nz(c, r[0]);
L_0270ba48: /* 2e04 */
    r[4] = r[0];
L_0270ba4a: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c5f8u);
L_0270ba50: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270ba52: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x00000000u);
L_0270ba54: /* 1ce6 */
    hss_push(c, 0x0270ba5au);
    hss_ConGetRes(c, 0x02712424u);
L_0270ba5a: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271cc80u);
L_0270ba60: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_0270ba62: /* 1dbb */
    hss_push(c, 0x0270ba6au);
    r[0] = hss_add(c, r[0], r[5]); /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_0270ba6a;
L_0270ba68: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_0270ba6a: /* 3804 */
    hss_store16(r[0] + 0x00000000u, r[4]);
L_0270ba6c: /* 2e14 */
    r[4] = r[1];
L_0270ba6e: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270ba70: /* a941 */
    r[1] = (int)(short)r[4];
L_0270ba72: /* 6851 */
    hss_sub(c, r[1], 0x00000005u);
L_0270ba74: /* 0fe9 */
    condition = hss_condition(c, 7);
    r[0] = r[1]; /* delay slot */
    if (condition) { goto L_0270ba46; }
    goto L_0270ba78;
L_0270ba76: /* 2e10 */
    r[0] = r[1];
L_0270ba78: /* 6c01 */
    r[1] = 0x00000000u;
L_0270ba7a: /* 2e14 */
    r[4] = r[1];
L_0270ba7c: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_0270ba7e: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c614u);
L_0270ba84: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270ba86: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x00000000u);
L_0270ba88: /* 1dcc */
    hss_push(c, 0x0270ba90u);
    r[0] = r[1]; /* delay slot */
    hss_ConGetRes(c, 0x02712424u);
    goto L_0270ba90;
L_0270ba8e: /* 2e10 */
    r[0] = r[1];
L_0270ba90: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271cad0u);
L_0270ba96: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_0270ba98: /* 1da0 */
    hss_push(c, 0x0270baa0u);
    r[0] = hss_add(c, r[0], r[5]); /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_0270baa0;
L_0270ba9e: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_0270baa0: /* 3404 */
    hss_store8(r[0] + 0x00000000u, r[4]);
L_0270baa2: /* 2e14 */
    r[4] = r[1];
L_0270baa4: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270baa6: /* a941 */
    r[1] = (int)(short)r[4];
L_0270baa8: /* 6851 */
    hss_sub(c, r[1], 0x00000005u);
L_0270baaa: /* 0fe9 */
    condition = hss_condition(c, 7);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_0270ba7c; }
    goto L_0270baae;
L_0270baac: /* 2e14 */
    r[4] = r[1];
L_0270baae: /* 6c01 */
    r[1] = 0x00000000u;
L_0270bab0: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271cd80u);
L_0270bab6: /* 2e15 */
    r[5] = r[1];
L_0270bab8: /* 2e14 */
    r[4] = r[1];
L_0270baba: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270babc: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_0270babe: /* 3c45 */
    hss_store32(r[4] + 0x00000000u, r[5]);
L_0270bac0: /* 2e14 */
    r[4] = r[1];
L_0270bac2: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270bac4: /* a941 */
    r[1] = (int)(short)r[4];
L_0270bac6: /* 68b1 */
    hss_sub(c, r[1], 0x0000000bu);
L_0270bac8: /* 0ff9 */
    condition = hss_condition(c, 7);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_0270baba; }
    goto L_0270bacc;
L_0270baca: /* 2e14 */
    r[4] = r[1];
L_0270bacc: /* 6c01 */
    r[1] = 0x00000000u;
L_0270bace: /* 22f9 */
    r[9] = hss_add(c, r[15], 0x0275b6a0u);
L_0270bad4: /* ad18 */
    r[8] = (unsigned short)r[1];
L_0270bad6: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0275b6a4u);
L_0270badc: /* 2e16 */
    r[6] = r[1];
L_0270bade: /* 2e14 */
    r[4] = r[1];
L_0270bae0: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_0270bae2: /* 2e45 */
    r[5] = r[4];
L_0270bae4: /* 2295 */
    r[5] = hss_add(c, r[5], r[9]);
L_0270bae6: /* 3858 */
    hss_store16(r[5] + 0x00000000u, r[8]);
L_0270bae8: /* 2274 */
    r[4] = hss_add(c, r[4], r[7]);
L_0270baea: /* 3c46 */
    hss_store32(r[4] + 0x00000000u, r[6]);
L_0270baec: /* 2e14 */
    r[4] = r[1];
L_0270baee: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270baf0: /* a941 */
    r[1] = (int)(short)r[4];
L_0270baf2: /* 6951 */
    hss_sub(c, r[1], 0x00000015u);
L_0270baf4: /* 0ff6 */
    condition = hss_condition(c, 7);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_0270bae0; }
    goto L_0270baf8;
L_0270baf6: /* 2e14 */
    r[4] = r[1];
L_0270baf8: /* 6d94 */
    r[4] = 0x00000019u;
L_0270bafa: /* 38f4 */
    hss_store16(r[15] + 0x0271cc6eu, r[4]);
L_0270bb00: /* 6c14 */
    r[4] = 0x00000001u;
L_0270bb02: /* 34f4 */
    hss_store8(r[15] + 0x0271cabcu, r[4]);
L_0270bb08: /* 6c04 */
    r[4] = 0x00000000u;
L_0270bb0a: /* 34f4 */
    hss_store8(r[15] + 0x0271cabdu, r[4]);
L_0270bb10: /* 6c04 */
    r[4] = 0x00000000u;
L_0270bb12: /* 38f4 */
    hss_store16(r[15] + 0x0271cc6cu, r[4]);
L_0270bb18: /* 34f4 */
    hss_store8(r[15] + 0x0271cac1u, r[4]);
L_0270bb1e: /* 34f4 */
    hss_store8(r[15] + 0x0271cac2u, r[4]);
L_0270bb24: /* 34f4 */
    hss_store8(r[15] + 0x0271cac3u, r[4]);
L_0270bb2a: /* 38f4 */
    hss_store16(r[15] + 0x0271cc7au, r[4]);
L_0270bb30: /* 38f4 */
    hss_store16(r[15] + 0x0271cc7cu, r[4]);
L_0270bb36: /* 34f4 */
    hss_store8(r[15] + 0x0271cac4u, r[4]);
L_0270bb3c: /* 6c14 */
    r[4] = 0x00000001u;
L_0270bb3e: /* 0241 */
    hss_popn(c, 1);
L_0270bb40: /* 0640 */
    c->sp += 4;
    return;
    hss_GamDeleteVar(c, 0x0270bb42u); return;
}

/* C33 0x0270bb42: GamDeleteVar. ABI state preserved. */
void hss_GamDeleteVar(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270bb42u: goto L_0270bb42;
    default: hss_fault(entry); return;
    }
L_0270bb42: /* 0202 */
    hss_pushn(c, 2);
L_0270bb44: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271d338u);
L_0270bb4a: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_0270bb4c: /* 1804 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270bb54; }
L_0270bb4e: /* 1c4b */
    hss_push(c, 0x0270bb54u);
    hss_027005e8(c, 0x027005e8u);
L_0270bb54: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271d33cu);
L_0270bb5a: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_0270bb5c: /* 1804 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270bb64; }
L_0270bb5e: /* 1c43 */
    hss_push(c, 0x0270bb64u);
    hss_027005e8(c, 0x027005e8u);
L_0270bb64: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd7cu);
L_0270bb6a: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_0270bb6c: /* 1804 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270bb74; }
L_0270bb6e: /* 1c6f */
    hss_push(c, 0x0270bb74u);
    hss_02700450(c, 0x02700450u);
L_0270bb74: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cddcu);
L_0270bb7a: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270bb7c: /* 181b */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270bbb2; }
L_0270bb7e: /* 1f0e */
    r[0] = 0x00000000u; /* delay slot */
    goto L_0270bb9a;
L_0270bb80: /* 6c00 */
    r[0] = 0x00000000u;
L_0270bb82: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271cddcu);
L_0270bb88: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270bb8a: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270bb8c: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_0270bb8e: /* 1c5f */
    hss_push(c, 0x0270bb94u);
    hss_02700450(c, 0x02700450u);
L_0270bb94: /* 2e04 */
    r[4] = r[0];
L_0270bb96: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270bb98: /* a940 */
    r[0] = (int)(short)r[4];
L_0270bb9a: /* 28f4 */
    r[4] = (int)(short)hss_load16(r[15] + 0x0271cdd4u);
L_0270bba0: /* 2a40 */
    hss_sub(c, r[0], r[4]);
L_0270bba2: /* 0df0 */
    condition = hss_condition(c, 6);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0270bb82; }
    goto L_0270bba6;
L_0270bba4: /* 2e04 */
    r[4] = r[0];
L_0270bba6: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cddcu);
L_0270bbac: /* 1c50 */
    hss_push(c, 0x0270bbb2u);
    hss_02700450(c, 0x02700450u);
L_0270bbb2: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cdccu);
L_0270bbb8: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270bbba: /* 181b */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270bbf0; }
L_0270bbbc: /* 1f0e */
    r[0] = 0x00000000u; /* delay slot */
    goto L_0270bbd8;
L_0270bbbe: /* 6c00 */
    r[0] = 0x00000000u;
L_0270bbc0: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271cdccu);
L_0270bbc6: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270bbc8: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270bbca: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_0270bbcc: /* 1c40 */
    hss_push(c, 0x0270bbd2u);
    hss_02700450(c, 0x02700450u);
L_0270bbd2: /* 2e04 */
    r[4] = r[0];
L_0270bbd4: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270bbd6: /* a940 */
    r[0] = (int)(short)r[4];
L_0270bbd8: /* 28f4 */
    r[4] = (int)(short)hss_load16(r[15] + 0x0271cdc4u);
L_0270bbde: /* 2a40 */
    hss_sub(c, r[0], r[4]);
L_0270bbe0: /* 0df0 */
    condition = hss_condition(c, 6);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0270bbc0; }
    goto L_0270bbe4;
L_0270bbe2: /* 2e04 */
    r[4] = r[0];
L_0270bbe4: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cdccu);
L_0270bbea: /* 1c31 */
    hss_push(c, 0x0270bbf0u);
    hss_02700450(c, 0x02700450u);
L_0270bbf0: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cdecu);
L_0270bbf6: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270bbf8: /* 181b */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270bc2e; }
L_0270bbfa: /* 1f0e */
    r[0] = 0x00000000u; /* delay slot */
    goto L_0270bc16;
L_0270bbfc: /* 6c00 */
    r[0] = 0x00000000u;
L_0270bbfe: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271cdecu);
L_0270bc04: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270bc06: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270bc08: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_0270bc0a: /* 1c21 */
    hss_push(c, 0x0270bc10u);
    hss_02700450(c, 0x02700450u);
L_0270bc10: /* 2e04 */
    r[4] = r[0];
L_0270bc12: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270bc14: /* a940 */
    r[0] = (int)(short)r[4];
L_0270bc16: /* 28f4 */
    r[4] = (int)(short)hss_load16(r[15] + 0x0271cde4u);
L_0270bc1c: /* 2a40 */
    hss_sub(c, r[0], r[4]);
L_0270bc1e: /* 0df0 */
    condition = hss_condition(c, 6);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0270bbfe; }
    goto L_0270bc22;
L_0270bc20: /* 2e04 */
    r[4] = r[0];
L_0270bc22: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cdecu);
L_0270bc28: /* 1c12 */
    hss_push(c, 0x0270bc2eu);
    hss_02700450(c, 0x02700450u);
L_0270bc2e: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cdfcu);
L_0270bc34: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270bc36: /* 181b */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270bc6c; }
L_0270bc38: /* 1f0e */
    r[0] = 0x00000000u; /* delay slot */
    goto L_0270bc54;
L_0270bc3a: /* 6c00 */
    r[0] = 0x00000000u;
L_0270bc3c: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271cdfcu);
L_0270bc42: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270bc44: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270bc46: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_0270bc48: /* 1c02 */
    hss_push(c, 0x0270bc4eu);
    hss_02700450(c, 0x02700450u);
L_0270bc4e: /* 2e04 */
    r[4] = r[0];
L_0270bc50: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270bc52: /* a940 */
    r[0] = (int)(short)r[4];
L_0270bc54: /* 28f4 */
    r[4] = (int)(short)hss_load16(r[15] + 0x0271cdf4u);
L_0270bc5a: /* 2a40 */
    hss_sub(c, r[0], r[4]);
L_0270bc5c: /* 0df0 */
    condition = hss_condition(c, 6);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0270bc3c; }
    goto L_0270bc60;
L_0270bc5e: /* 2e04 */
    r[4] = r[0];
L_0270bc60: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cdfcu);
L_0270bc66: /* 1cf3 */
    hss_push(c, 0x0270bc6cu);
    hss_02700450(c, 0x02700450u);
L_0270bc6c: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ce0cu);
L_0270bc72: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_0270bc74: /* 1804 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270bc7c; }
L_0270bc76: /* 1ceb */
    hss_push(c, 0x0270bc7cu);
    hss_02700450(c, 0x02700450u);
L_0270bc7c: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ce1cu);
L_0270bc82: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270bc84: /* 191b */
    condition = hss_condition(c, 12);
    r[0] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0270bcba; }
    goto L_0270bc88;
L_0270bc86: /* 6c00 */
    r[0] = 0x00000000u;
L_0270bc88: /* 1e0d */
    goto L_0270bca2;
L_0270bc8a: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271ce1cu);
L_0270bc90: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270bc92: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270bc94: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_0270bc96: /* 1cdb */
    hss_push(c, 0x0270bc9cu);
    hss_02700450(c, 0x02700450u);
L_0270bc9c: /* 2e04 */
    r[4] = r[0];
L_0270bc9e: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270bca0: /* a940 */
    r[0] = (int)(short)r[4];
L_0270bca2: /* 28f4 */
    r[4] = (int)(short)hss_load16(r[15] + 0x0271ce1au);
L_0270bca8: /* 2a40 */
    hss_sub(c, r[0], r[4]);
L_0270bcaa: /* 0df0 */
    condition = hss_condition(c, 6);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0270bc8a; }
    goto L_0270bcae;
L_0270bcac: /* 2e04 */
    r[4] = r[0];
L_0270bcae: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ce1cu);
L_0270bcb4: /* 1ccc */
    hss_push(c, 0x0270bcbau);
    hss_02700450(c, 0x02700450u);
L_0270bcba: /* 6c00 */
    r[0] = 0x00000000u;
L_0270bcbc: /* 2e02 */
    r[2] = r[0];
L_0270bcbe: /* 2e04 */
    r[4] = r[0];
L_0270bcc0: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270bcc2: /* 2e41 */
    r[1] = r[4];
L_0270bcc4: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271cd80u);
L_0270bcca: /* 2251 */
    r[1] = hss_add(c, r[1], r[5]);
L_0270bccc: /* 3016 */
    r[6] = hss_load32(r[1] + 0x00000000u);
L_0270bcce: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_0270bcd0: /* 1907 */
    condition = hss_condition(c, 12);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0270bcde; }
    goto L_0270bcd4;
L_0270bcd2: /* 2e04 */
    r[4] = r[0];
L_0270bcd4: /* 1cbc */
    hss_push(c, 0x0270bcdau);
    hss_02700450(c, 0x02700450u);
L_0270bcda: /* 3c12 */
    hss_store32(r[1] + 0x00000000u, r[2]);
L_0270bcdc: /* 2e04 */
    r[4] = r[0];
L_0270bcde: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270bce0: /* a940 */
    r[0] = (int)(short)r[4];
L_0270bce2: /* 68b0 */
    hss_sub(c, r[0], 0x0000000bu);
L_0270bce4: /* 0fee */
    condition = hss_condition(c, 7);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0270bcc0; }
    goto L_0270bce8;
L_0270bce6: /* 2e04 */
    r[4] = r[0];
L_0270bce8: /* 6c00 */
    r[0] = 0x00000000u;
L_0270bcea: /* 2e04 */
    r[4] = r[0];
L_0270bcec: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_0270bcee: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0275b6a4u);
L_0270bcf4: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270bcf6: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_0270bcf8: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_0270bcfa: /* 1906 */
    condition = hss_condition(c, 12);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0270bd06; }
    goto L_0270bcfe;
L_0270bcfc: /* 2e04 */
    r[4] = r[0];
L_0270bcfe: /* 1ca7 */
    hss_push(c, 0x0270bd04u);
    hss_02700450(c, 0x02700450u);
L_0270bd04: /* 2e04 */
    r[4] = r[0];
L_0270bd06: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270bd08: /* a940 */
    r[0] = (int)(short)r[4];
L_0270bd0a: /* 6950 */
    hss_sub(c, r[0], 0x00000015u);
L_0270bd0c: /* 0ff0 */
    condition = hss_condition(c, 7);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0270bcec; }
    goto L_0270bd10;
L_0270bd0e: /* 2e04 */
    r[4] = r[0];
L_0270bd10: /* 6c14 */
    r[4] = 0x00000001u;
L_0270bd12: /* 0242 */
    hss_popn(c, 2);
L_0270bd14: /* 0640 */
    c->sp += 4;
    return;
    hss_GamVarRst(c, 0x0270bd16u); return;
}

/* C33 0x0270bd16: GamVarRst. ABI state preserved. */
void hss_GamVarRst(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270bd16u: goto L_0270bd16;
    default: hss_fault(entry); return;
    }
L_0270bd16: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271cc7eu);
L_0270bd1c: /* 6824 */
    hss_sub(c, r[4], 0x00000002u);
L_0270bd1e: /* 1b05 */
    condition = hss_condition(c, 13);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0270bd28; }
    goto L_0270bd22;
L_0270bd20: /* 6c04 */
    r[4] = 0x00000000u;
L_0270bd22: /* 38f4 */
    hss_store16(r[15] + 0x0271cc7eu, r[4]);
L_0270bd28: /* 1d1c */
    hss_push(c, 0x0270bd30u);
    r[6] = 0x00000001u; /* delay slot */
    hss_02700564(c, 0x02700564u);
    goto L_0270bd30;
L_0270bd2e: /* 6c16 */
    r[6] = 0x00000001u;
L_0270bd30: /* 1c07 */
    hss_push(c, 0x0270bd36u);
    hss_GamDeleteVar(c, 0x0270bb42u);
L_0270bd36: /* 1c7d */
    hss_push(c, 0x0270bd3cu);
    hss_MagicRelease(c, 0x02713a34u);
L_0270bd3c: /* 1cb5 */
    hss_push(c, 0x0270bd42u);
    hss_GamDrvReleaseObjLoad(c, 0x027060aau);
L_0270bd42: /* 1c9c */
    hss_push(c, 0x0270bd48u);
    hss_GraDeleteGraph(c, 0x0270aa7eu);
L_0270bd48: /* 1cd2 */
    hss_push(c, 0x0270bd4eu);
    hss_GamDestroyMap(c, 0x02706af0u);
L_0270bd4e: /* 1c51 */
    hss_push(c, 0x0270bd54u);
    hss_GcsExecExit(c, 0x027091f4u);
L_0270bd54: /* 1c64 */
    hss_push(c, 0x0270bd5au);
    hss_DestroyConLib(c, 0x02712420u);
L_0270bd5a: /* 1cf1 */
    hss_push(c, 0x0270bd60u);
    hss_ReleaseLibrary(c, 0x02712140u);
L_0270bd60: /* 0640 */
    c->sp += 4;
    return;
    hss_GamShowLogo(c, 0x0270bd62u); return;
}

/* C33 0x0270bf4e: GamNewGame. ABI state preserved. */
void hss_GamNewGame(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270bf4eu: goto L_0270bf4e;
    default: hss_fault(entry); return;
    }
L_0270bf4e: /* 1d27 */
    hss_push(c, 0x0270bf56u);
    r[6] = 0x00000000u; /* delay slot */
    hss_LibGetSpecID(c, 0x027123a0u);
    goto L_0270bf56;
L_0270bf54: /* 6c06 */
    r[6] = 0x00000000u;
L_0270bf56: /* ad46 */
    r[6] = (unsigned short)r[4];
L_0270bf58: /* 1dd9 */
    hss_push(c, 0x0270bf60u);
    r[7] = 0x00000001u; /* delay slot */
    hss_GamExecStart(c, 0x02702b0eu);
    goto L_0270bf60;
L_0270bf5e: /* 6c17 */
    r[7] = 0x00000001u;
L_0270bf60: /* 6c14 */
    r[4] = 0x00000001u;
L_0270bf62: /* 0640 */
    c->sp += 4;
    return;
    hss_GamInitActor(c, 0x0270bf64u); return;
}
