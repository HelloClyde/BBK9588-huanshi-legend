#include "game/functions.h"

/* C33 0x00000c08: GetSearchFarthest. ABI state preserved. */
void hss_GetSearchFarthest(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x00000c08u: goto L_00000c08;
    default: hss_fault(entry); return;
    }
L_00000c08: /* 0203 */
    hss_pushn(c, 3);
L_00000c0a: /* 8408 */
    c->sp -= 32;
L_00000c0c: /* 5c48 */
    hss_store32(c->sp + 0x00000010u, r[8]);
L_00000c0e: /* a966 */
    r[6] = (int)(short)r[6];
L_00000c10: /* 5c26 */
    hss_store32(c->sp + 0x00000008u, r[6]);
L_00000c12: /* a977 */
    r[7] = (int)(short)r[7];
L_00000c14: /* 5c37 */
    hss_store32(c->sp + 0x0000000cu, r[7]);
L_00000c16: /* a599 */
    r[9] = (unsigned char)r[9];
L_00000c18: /* 5c59 */
    hss_store32(c->sp + 0x00000014u, r[9]);
L_00000c1a: /* 6809 */
    hss_sub(c, r[9], 0x00000000u);
L_00000c1c: /* 1b05 */
    condition = hss_condition(c, 13);
    r[3] = 0x00000000u; /* delay slot */
    if (condition) { goto L_00000c26; }
    goto L_00000c20;
L_00000c1e: /* 6c03 */
    r[3] = 0x00000000u;
L_00000c20: /* 1f87 */
    r[4] = r[9]; /* delay slot */
    goto L_00000d30;
L_00000c24: /* 2e94 */
    r[4] = r[9];
L_00000c26: /* 5054 */
    r[4] = hss_load32(c->sp + 0x00000014u);
L_00000c28: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_00000c2a: /* 2e41 */
    r[1] = r[4];
L_00000c2c: /* 8811 */
    r[1] = r[1] >> 1; hss_nz(c, r[1]);
L_00000c2e: /* 5c73 */
    hss_store32(c->sp + 0x0000001cu, r[3]);
L_00000c30: /* 2a13 */
    hss_sub(c, r[3], r[1]);
L_00000c32: /* 117e */
    condition = hss_condition(c, 8);
    r[4] = r[3]; /* delay slot */
    if (condition) { goto L_00000d30; }
    goto L_00000c38;
L_00000c36: /* 2e34 */
    r[4] = r[3];
L_00000c38: /* 2cf6 */
    r[6] = hss_load16(r[15] + 0x0271d348u);
L_00000c3e: /* 5074 */
    r[4] = hss_load32(c->sp + 0x0000001cu);
L_00000c40: /* aa46 */
    hss_multiply(c, r[6], r[4], 2);
L_00000c42: /* a426 */
    r[6] = c->alr;
L_00000c44: /* 1d73 */
    hss_push(c, 0x00000c4cu);
    r[7] = r[1]; /* delay slot */
    hss_0271b32e(c, 0x0271b32eu);
    goto L_00000c4c;
L_00000c4a: /* 2e17 */
    r[7] = r[1];
L_00000c4c: /* a944 */
    r[4] = (int)(short)r[4];
L_00000c4e: /* 5c64 */
    hss_store32(c->sp + 0x00000018u, r[4]);
L_00000c50: /* 6c02 */
    r[2] = 0x00000000u;
L_00000c52: /* 2a12 */
    hss_sub(c, r[2], r[1]);
L_00000c54: /* 1066 */
    condition = hss_condition(c, 8);
    if (condition) { goto L_00000d20; }
L_00000c56: /* 2cf6 */
    r[6] = hss_load16(r[15] + 0x0271d34au);
L_00000c5c: /* aa26 */
    hss_multiply(c, r[6], r[2], 2);
L_00000c5e: /* a426 */
    r[6] = c->alr;
L_00000c60: /* 1d65 */
    hss_push(c, 0x00000c68u);
    r[7] = r[1]; /* delay slot */
    hss_0271b32e(c, 0x0271b32eu);
    goto L_00000c68;
L_00000c66: /* 2e17 */
    r[7] = r[1];
L_00000c68: /* 5066 */
    r[6] = hss_load32(c->sp + 0x00000018u);
L_00000c6a: /* a947 */
    r[7] = (int)(short)r[4];
L_00000c6c: /* a418 */
    r[8] = c->sp;
L_00000c6e: /* 6048 */
    r[8] = hss_add(c, r[8], 0x00000004u);
L_00000c70: /* a419 */
    r[9] = c->sp;
L_00000c72: /* 1d1b */
    hss_push(c, 0x00000c7au);
    r[9] = hss_add(c, r[9], 0x00000006u); /* delay slot */
    hss_GamCell2Pixel(c, 0x027026acu);
    goto L_00000c7a;
L_00000c78: /* 6069 */
    r[9] = hss_add(c, r[9], 0x00000006u);
L_00000c7a: /* 4828 */
    r[8] = (int)(short)hss_load16(c->sp + 0x00000004u);
L_00000c7c: /* 4839 */
    r[9] = (int)(short)hss_load16(c->sp + 0x00000006u);
L_00000c7e: /* 6c04 */
    r[4] = 0x00000000u;
L_00000c80: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_00000c82: /* 5026 */
    r[6] = hss_load32(c->sp + 0x00000008u);
L_00000c84: /* 5037 */
    r[7] = hss_load32(c->sp + 0x0000000cu);
L_00000c86: /* 1c56 */
    hss_push(c, 0x00000c8cu);
    hss_GetSearchRoad(c, 0x00000d36u);
L_00000c8c: /* 24f0 */
    r[0] = hss_load8(r[15] + 0x0271cac5u);
L_00000c92: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_00000c94: /* 1831 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_00000cf6; }
L_00000c96: /* 2cf6 */
    r[6] = hss_load16(r[15] + 0x0271d34au);
L_00000c9c: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271d348u);
L_00000ca2: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_00000ca4: /* 1d43 */
    hss_push(c, 0x00000cacu);
    r[7] = r[1]; /* delay slot */
    hss_0271b32e(c, 0x0271b32eu);
    goto L_00000cac;
L_00000caa: /* 2e17 */
    r[7] = r[1];
L_00000cac: /* 2e48 */
    r[8] = r[4];
L_00000cae: /* 22f9 */
    r[9] = hss_add(c, r[15], 0x0275b752u);
L_00000cb4: /* 2e04 */
    r[4] = r[0];
L_00000cb6: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_00000cb8: /* 2e45 */
    r[5] = r[4];
L_00000cba: /* 8c15 */
    r[5] = r[5] << 1; hss_nz(c, r[5]);
L_00000cbc: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_00000cbe: /* 8c15 */
    r[5] = r[5] << 1; hss_nz(c, r[5]);
L_00000cc0: /* 2e56 */
    r[6] = r[5];
L_00000cc2: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0275b750u);
L_00000cc8: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_00000cca: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000005u);
L_00000cce: /* 2a84 */
    hss_sub(c, r[4], r[8]);
L_00000cd0: /* 0d0e */
    condition = hss_condition(c, 6);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_00000cec; }
    goto L_00000cd4;
L_00000cd2: /* 2e04 */
    r[4] = r[0];
L_00000cd4: /* 2866 */
    r[6] = (int)(short)hss_load16(r[6] + 0x00000000u);
L_00000cd6: /* 4824 */
    r[4] = (int)(short)hss_load16(c->sp + 0x00000004u);
L_00000cd8: /* 2a46 */
    hss_sub(c, r[6], r[4]);
L_00000cda: /* 1908 */
    condition = hss_condition(c, 12);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_00000cea; }
    goto L_00000cde;
L_00000cdc: /* 2e54 */
    r[4] = r[5];
L_00000cde: /* 2294 */
    r[4] = hss_add(c, r[4], r[9]);
L_00000ce0: /* 2847 */
    r[7] = (int)(short)hss_load16(r[4] + 0x00000000u);
L_00000ce2: /* 4834 */
    r[4] = (int)(short)hss_load16(c->sp + 0x00000006u);
L_00000ce4: /* 2a47 */
    hss_sub(c, r[7], r[4]);
L_00000ce6: /* 1b0c */
    condition = hss_condition(c, 13);
    r[4] = r[3]; /* delay slot */
    if (condition) { goto L_00000cfe; }
    goto L_00000cea;
L_00000ce8: /* 2e34 */
    r[4] = r[3];
L_00000cea: /* 2e04 */
    r[4] = r[0];
L_00000cec: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_00000cee: /* a540 */
    r[0] = (unsigned char)r[4];
L_00000cf0: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_00000cf2: /* 1be2 */
    condition = hss_condition(c, 13);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_00000cb6; }
    goto L_00000cf6;
L_00000cf4: /* 2e04 */
    r[4] = r[0];
L_00000cf6: /* 5054 */
    r[4] = hss_load32(c->sp + 0x00000014u);
L_00000cf8: /* 2a43 */
    hss_sub(c, r[3], r[4]);
L_00000cfa: /* 140e */
    condition = hss_condition(c, 10);
    if (condition) { goto L_00000d16; }
L_00000cfc: /* 1e1a */
    goto L_00000d30;
L_00000cfe: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_00000d00: /* 5049 */
    r[9] = hss_load32(c->sp + 0x00000010u);
L_00000d02: /* 2249 */
    r[9] = hss_add(c, r[9], r[4]);
L_00000d04: /* 2e98 */
    r[8] = r[9];
L_00000d06: /* 1de8 */
    hss_push(c, 0x00000d0eu);
    r[9] = hss_add(c, r[9], 0x00000002u); /* delay slot */
    hss_GamPixel2Cell(c, 0x027026dau);
    goto L_00000d0e;
L_00000d0c: /* 6029 */
    r[9] = hss_add(c, r[9], 0x00000002u);
L_00000d0e: /* 2e34 */
    r[4] = r[3];
L_00000d10: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_00000d12: /* 1ff2 */
    r[3] = (unsigned char)r[4]; /* delay slot */
    goto L_00000cf6;
L_00000d14: /* a543 */
    r[3] = (unsigned char)r[4];
L_00000d16: /* 2e24 */
    r[4] = r[2];
L_00000d18: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_00000d1a: /* a542 */
    r[2] = (unsigned char)r[4];
L_00000d1c: /* 2a12 */
    hss_sub(c, r[2], r[1]);
L_00000d1e: /* 169c */
    condition = hss_condition(c, 11);
    if (condition) { goto L_00000c56; }
L_00000d20: /* 5074 */
    r[4] = hss_load32(c->sp + 0x0000001cu);
L_00000d22: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_00000d24: /* a544 */
    r[4] = (unsigned char)r[4];
L_00000d26: /* 5c74 */
    hss_store32(c->sp + 0x0000001cu, r[4]);
L_00000d28: /* 2a14 */
    hss_sub(c, r[4], r[1]);
L_00000d2a: /* 1786 */
    condition = hss_condition(c, 11);
    r[4] = r[3]; /* delay slot */
    if (condition) { goto L_00000c38; }
    goto L_00000d30;
L_00000d2e: /* 2e34 */
    r[4] = r[3];
L_00000d30: /* 8008 */
    c->sp += 32;
L_00000d32: /* 0243 */
    hss_popn(c, 3);
L_00000d34: /* 0640 */
    c->sp += 4;
    return;
    hss_GetSearchRoad(c, 0x00000d36u); return;
}

/* C33 0x00000d36: GetSearchRoad. ABI state preserved. */
void hss_GetSearchRoad(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x00000d36u: goto L_00000d36;
    default: hss_fault(entry); return;
    }
L_00000d36: /* 0203 */
    hss_pushn(c, 3);
L_00000d38: /* 8404 */
    c->sp -= 16;
L_00000d3a: /* a988 */
    r[8] = (int)(short)r[8];
L_00000d3c: /* 5c28 */
    hss_store32(c->sp + 0x00000008u, r[8]);
L_00000d3e: /* a999 */
    r[9] = (int)(short)r[9];
L_00000d40: /* 5c39 */
    hss_store32(c->sp + 0x0000000cu, r[9]);
L_00000d42: /* a413 */
    r[3] = c->sp;
L_00000d44: /* 6023 */
    r[3] = hss_add(c, r[3], 0x00000002u);
L_00000d46: /* a966 */
    r[6] = (int)(short)r[6];
L_00000d48: /* a977 */
    r[7] = (int)(short)r[7];
L_00000d4a: /* a418 */
    r[8] = c->sp;
L_00000d4c: /* 1dc5 */
    hss_push(c, 0x00000d54u);
    r[9] = r[3]; /* delay slot */
    hss_GamPixel2Cell(c, 0x027026dau);
    goto L_00000d54;
L_00000d52: /* 2e39 */
    r[9] = r[3];
L_00000d54: /* a411 */
    r[1] = c->sp;
L_00000d56: /* 6041 */
    r[1] = hss_add(c, r[1], 0x00000004u);
L_00000d58: /* a412 */
    r[2] = c->sp;
L_00000d5a: /* 6062 */
    r[2] = hss_add(c, r[2], 0x00000006u);
L_00000d5c: /* 4806 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000000u);
L_00000d5e: /* 4817 */
    r[7] = (int)(short)hss_load16(c->sp + 0x00000002u);
L_00000d60: /* 2e18 */
    r[8] = r[1];
L_00000d62: /* 1da3 */
    hss_push(c, 0x00000d6au);
    r[9] = r[2]; /* delay slot */
    hss_GamCell2Pixel(c, 0x027026acu);
    goto L_00000d6a;
L_00000d68: /* 2e29 */
    r[9] = r[2];
L_00000d6a: /* 4c25 */
    r[5] = hss_load16(c->sp + 0x00000004u);
L_00000d6c: /* 38f5 */
    hss_store16(r[15] + 0x0271cdb0u, r[5]);
L_00000d72: /* 4c34 */
    r[4] = hss_load16(c->sp + 0x00000006u);
L_00000d74: /* 38f4 */
    hss_store16(r[15] + 0x0271cdb2u, r[4]);
L_00000d7a: /* 38f5 */
    hss_store16(r[15] + 0x0275b750u, r[5]);
L_00000d80: /* 38f4 */
    hss_store16(r[15] + 0x0275b752u, r[4]);
L_00000d86: /* 6c00 */
    r[0] = 0x00000000u;
L_00000d88: /* 34f0 */
    hss_store8(r[15] + 0x0275b755u, r[0]);
L_00000d8e: /* 5026 */
    r[6] = hss_load32(c->sp + 0x00000008u);
L_00000d90: /* 5037 */
    r[7] = hss_load32(c->sp + 0x0000000cu);
L_00000d92: /* a418 */
    r[8] = c->sp;
L_00000d94: /* 1da1 */
    hss_push(c, 0x00000d9cu);
    r[9] = r[3]; /* delay slot */
    hss_GamPixel2Cell(c, 0x027026dau);
    goto L_00000d9c;
L_00000d9a: /* 2e39 */
    r[9] = r[3];
L_00000d9c: /* 4806 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000000u);
L_00000d9e: /* 4817 */
    r[7] = (int)(short)hss_load16(c->sp + 0x00000002u);
L_00000da0: /* 2e18 */
    r[8] = r[1];
L_00000da2: /* 1d83 */
    hss_push(c, 0x00000daau);
    r[9] = r[2]; /* delay slot */
    hss_GamCell2Pixel(c, 0x027026acu);
    goto L_00000daa;
L_00000da8: /* 2e29 */
    r[9] = r[2];
L_00000daa: /* 4c24 */
    r[4] = hss_load16(c->sp + 0x00000004u);
L_00000dac: /* 38f4 */
    hss_store16(r[15] + 0x0271cdb8u, r[4]);
L_00000db2: /* 4c34 */
    r[4] = hss_load16(c->sp + 0x00000006u);
L_00000db4: /* 38f4 */
    hss_store16(r[15] + 0x0271cdbau, r[4]);
L_00000dba: /* 6c14 */
    r[4] = 0x00000001u;
L_00000dbc: /* 34f4 */
    hss_store8(r[15] + 0x0271cac5u, r[4]);
L_00000dc2: /* 34f0 */
    hss_store8(r[15] + 0x0271cac6u, r[0]);
L_00000dc8: /* 1cb3 */
    hss_push(c, 0x00000dceu);
    hss_00001132(c, 0x00001132u);
L_00000dce: /* 1dec */
    hss_push(c, 0x00000dd6u);
    r[6] = (unsigned char)r[4]; /* delay slot */
    hss_RoadNodeExtern(c, 0x00000faau);
    goto L_00000dd6;
L_00000dd4: /* a546 */
    r[6] = (unsigned char)r[4];
L_00000dd6: /* a547 */
    r[7] = (unsigned char)r[4];
L_00000dd8: /* 6807 */
    hss_sub(c, r[7], 0x00000000u);
L_00000dda: /* 18a5 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_00000f26; }
L_00000dde: /* 22f0 */
    r[0] = hss_add(c, r[15], 0x0275b750u);
L_00000de4: /* 22f3 */
    r[3] = hss_add(c, r[15], 0x0271c6f4u);
L_00000dea: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cac5u);
L_00000df0: /* 2675 */
    r[5] = hss_sub(c, r[5], r[7]);
L_00000df2: /* 2e54 */
    r[4] = r[5];
L_00000df4: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_00000df6: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_00000df8: /* 2e46 */
    r[6] = r[4];
L_00000dfa: /* 8c16 */
    r[6] = r[6] << 1; hss_nz(c, r[6]);
L_00000dfc: /* 2e68 */
    r[8] = r[6];
L_00000dfe: /* 2208 */
    r[8] = hss_add(c, r[8], r[0]);
L_00000e00: /* 2885 */
    r[5] = (int)(short)hss_load16(r[8] + 0x00000000u);
L_00000e02: /* 4824 */
    r[4] = (int)(short)hss_load16(c->sp + 0x00000004u);
L_00000e04: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_00000e06: /* 1b8a */
    condition = hss_condition(c, 13);
    r[4] = r[7]; /* delay slot */
    if (condition) { goto L_00000f1c; }
    goto L_00000e0c;
L_00000e0a: /* 2e74 */
    r[4] = r[7];
L_00000e0c: /* 2e09 */
    r[9] = r[0];
L_00000e0e: /* 6029 */
    r[9] = hss_add(c, r[9], 0x00000002u);
L_00000e10: /* 2e64 */
    r[4] = r[6];
L_00000e12: /* 2294 */
    r[4] = hss_add(c, r[4], r[9]);
L_00000e14: /* 2845 */
    r[5] = (int)(short)hss_load16(r[4] + 0x00000000u);
L_00000e16: /* 4834 */
    r[4] = (int)(short)hss_load16(c->sp + 0x00000006u);
L_00000e18: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_00000e1a: /* 1b80 */
    condition = hss_condition(c, 13);
    r[4] = r[7]; /* delay slot */
    if (condition) { goto L_00000f1c; }
    goto L_00000e20;
L_00000e1e: /* 2e74 */
    r[4] = r[7];
L_00000e20: /* 2e64 */
    r[4] = r[6];
L_00000e22: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0275b750u);
L_00000e28: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_00000e2a: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000004u);
L_00000e2e: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_00000e30: /* 2234 */
    r[4] = hss_add(c, r[4], r[3]);
L_00000e32: /* 2c85 */
    r[5] = hss_load16(r[8] + 0x00000000u);
L_00000e34: /* 2c44 */
    r[4] = hss_load16(r[4] + 0x00000000u);
L_00000e36: /* 2e56 */
    r[6] = r[5];
L_00000e38: /* 2646 */
    r[6] = hss_sub(c, r[6], r[4]);
L_00000e3a: /* 5826 */
    hss_store16(c->sp + 0x00000004u, r[6]);
L_00000e3c: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cac5u);
L_00000e42: /* 2675 */
    r[5] = hss_sub(c, r[5], r[7]);
L_00000e44: /* 2e54 */
    r[4] = r[5];
L_00000e46: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_00000e48: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_00000e4a: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_00000e4c: /* 2e45 */
    r[5] = r[4];
L_00000e4e: /* 2295 */
    r[5] = hss_add(c, r[5], r[9]);
L_00000e50: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0275b750u);
L_00000e56: /* 2274 */
    r[4] = hss_add(c, r[4], r[7]);
L_00000e58: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000004u);
L_00000e5c: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_00000e5e: /* 22fa */
    r[10] = hss_add(c, r[15], 0x0271c704u);
L_00000e64: /* 22a4 */
    r[4] = hss_add(c, r[4], r[10]);
L_00000e66: /* 2c55 */
    r[5] = hss_load16(r[5] + 0x00000000u);
L_00000e68: /* 2c44 */
    r[4] = hss_load16(r[4] + 0x00000000u);
L_00000e6a: /* 2645 */
    r[5] = hss_sub(c, r[5], r[4]);
L_00000e6c: /* 5835 */
    hss_store16(c->sp + 0x00000006u, r[5]);
L_00000e6e: /* 5094 */
    r[4] = hss_load32(c->sp + 0x00000024u);
L_00000e70: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_00000e72: /* 1804 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_00000e7a; }
L_00000e74: /* 3846 */
    hss_store16(r[4] + 0x00000000u, r[6]);
L_00000e76: /* 3845 */
    hss_store16(r[4] + 0x00000002u, r[5]);
L_00000e7a: /* 24f7 */
    r[7] = hss_load8(r[15] + 0x0271cac6u);
L_00000e80: /* 6807 */
    hss_sub(c, r[7], 0x00000000u);
L_00000e82: /* 194b */
    condition = hss_condition(c, 12);
    r[0] = 0x00000001u; /* delay slot */
    if (condition) { goto L_00000f18; }
    goto L_00000e86;
L_00000e84: /* 6c10 */
    r[0] = 0x00000001u;
L_00000e86: /* 22f2 */
    r[2] = hss_add(c, r[15], 0x0275b9a8u);
L_00000e8c: /* 22f1 */
    r[1] = hss_add(c, r[15], 0x0275b9aau);
L_00000e92: /* 4c29 */
    r[9] = hss_load16(c->sp + 0x00000004u);
L_00000e94: /* 4c38 */
    r[8] = hss_load16(c->sp + 0x00000006u);
L_00000e96: /* 2e75 */
    r[5] = r[7];
L_00000e98: /* 6415 */
    r[5] = hss_sub(c, r[5], 0x00000001u);
L_00000e9a: /* 2e54 */
    r[4] = r[5];
L_00000e9c: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_00000e9e: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_00000ea0: /* 2e46 */
    r[6] = r[4];
L_00000ea2: /* 8c16 */
    r[6] = r[6] << 1; hss_nz(c, r[6]);
L_00000ea4: /* 2e64 */
    r[4] = r[6];
L_00000ea6: /* 2224 */
    r[4] = hss_add(c, r[4], r[2]);
L_00000ea8: /* 2845 */
    r[5] = (int)(short)hss_load16(r[4] + 0x00000000u);
L_00000eaa: /* a994 */
    r[4] = (int)(short)r[9];
L_00000eac: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_00000eae: /* 1b2e */
    condition = hss_condition(c, 13);
    r[4] = r[7]; /* delay slot */
    if (condition) { goto L_00000f0a; }
    goto L_00000eb2;
L_00000eb0: /* 2e74 */
    r[4] = r[7];
L_00000eb2: /* 2e64 */
    r[4] = r[6];
L_00000eb4: /* 2214 */
    r[4] = hss_add(c, r[4], r[1]);
L_00000eb6: /* 2845 */
    r[5] = (int)(short)hss_load16(r[4] + 0x00000000u);
L_00000eb8: /* a984 */
    r[4] = (int)(short)r[8];
L_00000eba: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_00000ebc: /* 1b27 */
    condition = hss_condition(c, 13);
    r[4] = r[7]; /* delay slot */
    if (condition) { goto L_00000f0a; }
    goto L_00000ec0;
L_00000ebe: /* 2e74 */
    r[4] = r[7];
L_00000ec0: /* 2e65 */
    r[5] = r[6];
L_00000ec2: /* 22fa */
    r[10] = hss_add(c, r[15], 0x0275b9a8u);
L_00000ec8: /* 22a5 */
    r[5] = hss_add(c, r[5], r[10]);
L_00000eca: /* 2454 */
    r[4] = hss_load8(r[5] + 0x00000004u);
L_00000ece: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_00000ed0: /* 2234 */
    r[4] = hss_add(c, r[4], r[3]);
L_00000ed2: /* 2c44 */
    r[4] = hss_load16(r[4] + 0x00000000u);
L_00000ed4: /* 2e96 */
    r[6] = r[9];
L_00000ed6: /* 2646 */
    r[6] = hss_sub(c, r[6], r[4]);
L_00000ed8: /* ad69 */
    r[9] = (unsigned short)r[6];
L_00000eda: /* 2454 */
    r[4] = hss_load8(r[5] + 0x00000004u);
L_00000ede: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_00000ee0: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c704u);
L_00000ee6: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_00000ee8: /* 2c44 */
    r[4] = hss_load16(r[4] + 0x00000000u);
L_00000eea: /* 2e85 */
    r[5] = r[8];
L_00000eec: /* 2645 */
    r[5] = hss_sub(c, r[5], r[4]);
L_00000eee: /* 509a */
    r[10] = hss_load32(c->sp + 0x00000024u);
L_00000ef0: /* 680a */
    hss_sub(c, r[10], 0x00000000u);
L_00000ef2: /* 1908 */
    condition = hss_condition(c, 12);
    r[8] = (unsigned short)r[5]; /* delay slot */
    if (condition) { goto L_00000f02; }
    goto L_00000ef6;
L_00000ef4: /* ad58 */
    r[8] = (unsigned short)r[5];
L_00000ef6: /* 2e04 */
    r[4] = r[0];
L_00000ef8: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_00000efa: /* 22a4 */
    r[4] = hss_add(c, r[4], r[10]);
L_00000efc: /* 3846 */
    hss_store16(r[4] + 0x00000000u, r[6]);
L_00000efe: /* 3845 */
    hss_store16(r[4] + 0x00000002u, r[5]);
L_00000f02: /* 2e04 */
    r[4] = r[0];
L_00000f04: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_00000f06: /* a540 */
    r[0] = (unsigned char)r[4];
L_00000f08: /* 2e74 */
    r[4] = r[7];
L_00000f0a: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_00000f0c: /* a547 */
    r[7] = (unsigned char)r[4];
L_00000f0e: /* 6807 */
    hss_sub(c, r[7], 0x00000000u);
L_00000f10: /* 1bc4 */
    condition = hss_condition(c, 13);
    r[5] = r[7]; /* delay slot */
    if (condition) { goto L_00000e98; }
    goto L_00000f14;
L_00000f12: /* 2e75 */
    r[5] = r[7];
L_00000f14: /* 5838 */
    hss_store16(c->sp + 0x00000006u, r[8]);
L_00000f16: /* 5829 */
    hss_store16(c->sp + 0x00000004u, r[9]);
L_00000f18: /* 1f1c */
    r[4] = r[0]; /* delay slot */
    goto L_00000f50;
L_00000f1a: /* 2e04 */
    r[4] = r[0];
L_00000f1c: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_00000f1e: /* a547 */
    r[7] = (unsigned char)r[4];
L_00000f20: /* 6807 */
    hss_sub(c, r[7], 0x00000000u);
L_00000f22: /* 1a63 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_00000dea; }
L_00000f26: /* 24f4 */
    r[4] = hss_load8(r[15] + 0x0271cac5u);
L_00000f2c: /* 69c4 */
    hss_sub(c, r[4], 0x0000005cu);
L_00000f30: /* 1110 */
    condition = hss_condition(c, 8);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_00000f50; }
    goto L_00000f34;
L_00000f32: /* 6c04 */
    r[4] = 0x00000000u;
L_00000f34: /* 24f4 */
    r[4] = hss_load8(r[15] + 0x0271cac6u);
L_00000f3a: /* 69c4 */
    hss_sub(c, r[4], 0x0000005cu);
L_00000f3e: /* 1109 */
    condition = hss_condition(c, 8);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_00000f50; }
    goto L_00000f42;
L_00000f40: /* 6c04 */
    r[4] = 0x00000000u;
L_00000f42: /* 24f4 */
    r[4] = hss_load8(r[15] + 0x0271cac5u);
L_00000f48: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_00000f4a: /* 1b3e */
    condition = hss_condition(c, 13);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_00000dc8; }
    goto L_00000f50;
L_00000f4e: /* 6c04 */
    r[4] = 0x00000000u;
L_00000f50: /* 8004 */
    c->sp += 16;
L_00000f52: /* 0243 */
    hss_popn(c, 3);
L_00000f54: /* 0640 */
    c->sp += 4;
    return;
    hss_RoadPosDistance(c, 0x00000f56u); return;
}

/* C33 0x00000f56: RoadPosDistance. ABI state preserved. */
void hss_RoadPosDistance(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x00000f56u: goto L_00000f56;
    default: hss_fault(entry); return;
    }
L_00000f56: /* a966 */
    r[6] = (int)(short)r[6];
L_00000f58: /* a975 */
    r[5] = (int)(short)r[7];
L_00000f5a: /* a984 */
    r[4] = (int)(short)r[8];
L_00000f5c: /* 2a46 */
    hss_sub(c, r[6], r[4]);
L_00000f5e: /* 0f05 */
    condition = hss_condition(c, 7);
    r[7] = (int)(short)r[9]; /* delay slot */
    if (condition) { goto L_00000f68; }
    goto L_00000f62;
L_00000f60: /* a997 */
    r[7] = (int)(short)r[9];
L_00000f62: /* 2646 */
    r[6] = hss_sub(c, r[6], r[4]);
L_00000f64: /* 1f03 */
    r[4] = r[6]; /* delay slot */
    goto L_00000f6a;
L_00000f66: /* 2e64 */
    r[4] = r[6];
L_00000f68: /* 2664 */
    r[4] = hss_sub(c, r[4], r[6]);
L_00000f6a: /* a944 */
    r[4] = (int)(short)r[4];
L_00000f6c: /* 2a75 */
    hss_sub(c, r[5], r[7]);
L_00000f6e: /* 0f05 */
    condition = hss_condition(c, 7);
    r[6] = r[4]; /* delay slot */
    if (condition) { goto L_00000f78; }
    goto L_00000f72;
L_00000f70: /* 2e46 */
    r[6] = r[4];
L_00000f72: /* 2e54 */
    r[4] = r[5];
L_00000f74: /* 1f04 */
    r[4] = hss_sub(c, r[4], r[7]); /* delay slot */
    goto L_00000f7c;
L_00000f76: /* 2674 */
    r[4] = hss_sub(c, r[4], r[7]);
L_00000f78: /* 2e74 */
    r[4] = r[7];
L_00000f7a: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_00000f7c: /* a944 */
    r[4] = (int)(short)r[4];
L_00000f7e: /* 2e47 */
    r[7] = r[4];
L_00000f80: /* 2e64 */
    r[4] = r[6];
L_00000f82: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_00000f84: /* 0a02 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_00000f88; }
L_00000f86: /* 60f4 */
    r[4] = hss_add(c, r[4], 0x0000000fu);
L_00000f88: /* 9044 */
    r[4] = (int)r[4] >> 4; hss_nz(c, r[4]);
L_00000f8a: /* a946 */
    r[6] = (int)(short)r[4];
L_00000f8c: /* 2e74 */
    r[4] = r[7];
L_00000f8e: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_00000f90: /* 0a02 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_00000f94; }
L_00000f92: /* 6074 */
    r[4] = hss_add(c, r[4], 0x00000007u);
L_00000f94: /* 9034 */
    r[4] = (int)r[4] >> 3; hss_nz(c, r[4]);
L_00000f96: /* a944 */
    r[4] = (int)(short)r[4];
L_00000f98: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_00000f9a: /* 2e64 */
    r[4] = r[6];
L_00000f9c: /* 2e45 */
    r[5] = r[4];
L_00000f9e: /* 9c15 */
    r[5] = hss_rotate(r[5], 1, 1); hss_nz(c, r[5]);
L_00000fa0: /* 7015 */
    r[5] = r[5] & 0x00000001u; hss_nz(c, r[5]);
L_00000fa2: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_00000fa4: /* 9014 */
    r[4] = (int)r[4] >> 1; hss_nz(c, r[4]);
L_00000fa6: /* a544 */
    r[4] = (unsigned char)r[4];
L_00000fa8: /* 0640 */
    c->sp += 4;
    return;
    hss_RoadNodeExtern(c, 0x00000faau); return;
}

/* C33 0x00000faa: RoadNodeExtern. ABI state preserved. */
void hss_RoadNodeExtern(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x00000faau: goto L_00000faa;
    default: hss_fault(entry); return;
    }
L_00000faa: /* 0203 */
    hss_pushn(c, 3);
L_00000fac: /* 8402 */
    c->sp -= 8;
L_00000fae: /* a561 */
    r[1] = (unsigned char)r[6];
L_00000fb0: /* 2e17 */
    r[7] = r[1];
L_00000fb2: /* 8c17 */
    r[7] = r[7] << 1; hss_nz(c, r[7]);
L_00000fb4: /* 2217 */
    r[7] = hss_add(c, r[7], r[1]);
L_00000fb6: /* 8c17 */
    r[7] = r[7] << 1; hss_nz(c, r[7]);
L_00000fb8: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0275b750u);
L_00000fbe: /* 2e75 */
    r[5] = r[7];
L_00000fc0: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_00000fc2: /* 2855 */
    r[5] = (int)(short)hss_load16(r[5] + 0x00000000u);
L_00000fc4: /* 5c05 */
    hss_store32(c->sp + 0x00000000u, r[5]);
L_00000fc6: /* 2274 */
    r[4] = hss_add(c, r[4], r[7]);
L_00000fc8: /* 2844 */
    r[4] = (int)(short)hss_load16(r[4] + 0x00000002u);
L_00000fcc: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_00000fce: /* 24f4 */
    r[4] = hss_load8(r[15] + 0x0271cac6u);
L_00000fd4: /* 2e46 */
    r[6] = r[4];
L_00000fd6: /* 8c16 */
    r[6] = r[6] << 1; hss_nz(c, r[6]);
L_00000fd8: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_00000fda: /* 8c16 */
    r[6] = r[6] << 1; hss_nz(c, r[6]);
L_00000fdc: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0275b9a8u);
L_00000fe2: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_00000fe4: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0275b750u);
L_00000fea: /* 2257 */
    r[7] = hss_add(c, r[7], r[5]);
L_00000fec: /* 1d1f */
    hss_push(c, 0x00000ff4u);
    r[8] = 0x00000006u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_00000ff4;
L_00000ff2: /* 6c68 */
    r[8] = 0x00000006u;
L_00000ff4: /* 24f4 */
    r[4] = hss_load8(r[15] + 0x0271cac6u);
L_00000ffa: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_00000ffc: /* 34f4 */
    hss_store8(r[15] + 0x0271cac6u, r[4]);
L_00001002: /* 2e10 */
    r[0] = r[1];
L_00001004: /* 24f4 */
    r[4] = hss_load8(r[15] + 0x0271cac5u);
L_0000100a: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_0000100c: /* 2a40 */
    hss_sub(c, r[0], r[4]);
L_0000100e: /* 0b1c */
    condition = hss_condition(c, 5);
    r[7] = r[0]; /* delay slot */
    if (condition) { goto L_00001046; }
    goto L_00001012;
L_00001010: /* 2e07 */
    r[7] = r[0];
L_00001012: /* 22f3 */
    r[3] = hss_add(c, r[15], 0x0275b750u);
L_00001018: /* 22f2 */
    r[2] = hss_add(c, r[15], 0x0275b756u);
L_0000101e: /* 8c17 */
    r[7] = r[7] << 1; hss_nz(c, r[7]);
L_00001020: /* 2207 */
    r[7] = hss_add(c, r[7], r[0]);
L_00001022: /* 8c17 */
    r[7] = r[7] << 1; hss_nz(c, r[7]);
L_00001024: /* 2e76 */
    r[6] = r[7];
L_00001026: /* 2236 */
    r[6] = hss_add(c, r[6], r[3]);
L_00001028: /* 2227 */
    r[7] = hss_add(c, r[7], r[2]);
L_0000102a: /* 1d00 */
    hss_push(c, 0x00001032u);
    r[8] = 0x00000006u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_00001032;
L_00001030: /* 6c68 */
    r[8] = 0x00000006u;
L_00001032: /* 2e04 */
    r[4] = r[0];
L_00001034: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_00001036: /* a540 */
    r[0] = (unsigned char)r[4];
L_00001038: /* 24f4 */
    r[4] = hss_load8(r[15] + 0x0271cac5u);
L_0000103e: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_00001040: /* 2a40 */
    hss_sub(c, r[0], r[4]);
L_00001042: /* 0dee */
    condition = hss_condition(c, 6);
    r[7] = r[0]; /* delay slot */
    if (condition) { goto L_0000101e; }
    goto L_00001046;
L_00001044: /* 2e07 */
    r[7] = r[0];
L_00001046: /* 24f4 */
    r[4] = hss_load8(r[15] + 0x0271cac5u);
L_0000104c: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_0000104e: /* 34f4 */
    hss_store8(r[15] + 0x0271cac5u, r[4]);
L_00001054: /* 6c03 */
    r[3] = 0x00000000u;
L_00001056: /* 2e30 */
    r[0] = r[3];
L_00001058: /* 2e12 */
    r[2] = r[1];
L_0000105a: /* 8c12 */
    r[2] = r[2] << 1; hss_nz(c, r[2]);
L_0000105c: /* 2212 */
    r[2] = hss_add(c, r[2], r[1]);
L_0000105e: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cac5u);
L_00001064: /* 2e54 */
    r[4] = r[5];
L_00001066: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_00001068: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0000106a: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_0000106c: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0275b750u);
L_00001072: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_00001074: /* 2e06 */
    r[6] = r[0];
L_00001076: /* 8c16 */
    r[6] = r[6] << 1; hss_nz(c, r[6]);
L_00001078: /* 2e65 */
    r[5] = r[6];
L_0000107a: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271c6f4u);
L_00001080: /* 2275 */
    r[5] = hss_add(c, r[5], r[7]);
L_00001082: /* 2c55 */
    r[5] = hss_load16(r[5] + 0x00000000u);
L_00001084: /* 5007 */
    r[7] = hss_load32(c->sp + 0x00000000u);
L_00001086: /* 2257 */
    r[7] = hss_add(c, r[7], r[5]);
L_00001088: /* 2e75 */
    r[5] = r[7];
L_0000108a: /* 3845 */
    hss_store16(r[4] + 0x00000000u, r[5]);
L_0000108c: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cac5u);
L_00001092: /* 2e54 */
    r[4] = r[5];
L_00001094: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_00001096: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_00001098: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_0000109a: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0275b752u);
L_000010a0: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_000010a2: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271c704u);
L_000010a8: /* 2276 */
    r[6] = hss_add(c, r[6], r[7]);
L_000010aa: /* 2c65 */
    r[5] = hss_load16(r[6] + 0x00000000u);
L_000010ac: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_000010ae: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_000010b0: /* 2e65 */
    r[5] = r[6];
L_000010b2: /* 3845 */
    hss_store16(r[4] + 0x00000000u, r[5]);
L_000010b4: /* 24f5 */
    r[5] = hss_load8(r[15] + 0x0271cac5u);
L_000010ba: /* 2e54 */
    r[4] = r[5];
L_000010bc: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_000010be: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_000010c0: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_000010c2: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0275b750u);
L_000010c8: /* 2274 */
    r[4] = hss_add(c, r[4], r[7]);
L_000010ca: /* 3440 */
    hss_store8(r[4] + 0x00000004u, r[0]);
L_000010ce: /* 24f4 */
    r[4] = hss_load8(r[15] + 0x0271cac5u);
L_000010d4: /* 2e45 */
    r[5] = r[4];
L_000010d6: /* 8c15 */
    r[5] = r[5] << 1; hss_nz(c, r[5]);
L_000010d8: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_000010da: /* 8c15 */
    r[5] = r[5] << 1; hss_nz(c, r[5]);
L_000010dc: /* 2275 */
    r[5] = hss_add(c, r[5], r[7]);
L_000010de: /* 2e24 */
    r[4] = r[2];
L_000010e0: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_000010e2: /* 2274 */
    r[4] = hss_add(c, r[4], r[7]);
L_000010e4: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000005u);
L_000010e8: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_000010ea: /* 3454 */
    hss_store8(r[5] + 0x00000005u, r[4]);
L_000010ee: /* 24f4 */
    r[4] = hss_load8(r[15] + 0x0271cac5u);
L_000010f4: /* 2e46 */
    r[6] = r[4];
L_000010f6: /* 8c16 */
    r[6] = r[6] << 1; hss_nz(c, r[6]);
L_000010f8: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_000010fa: /* 8c16 */
    r[6] = r[6] << 1; hss_nz(c, r[6]);
L_000010fc: /* 1da2 */
    hss_push(c, 0x00001104u);
    r[6] = hss_add(c, r[6], r[7]); /* delay slot */
    hss_RoadNodeIs(c, 0x00001244u);
    goto L_00001104;
L_00001102: /* 2276 */
    r[6] = hss_add(c, r[6], r[7]);
L_00001104: /* a544 */
    r[4] = (unsigned char)r[4];
L_00001106: /* 6814 */
    hss_sub(c, r[4], 0x00000001u);
L_00001108: /* 1b0d */
    condition = hss_condition(c, 13);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_00001122; }
    goto L_0000110c;
L_0000110a: /* 2e04 */
    r[4] = r[0];
L_0000110c: /* 24f4 */
    r[4] = hss_load8(r[15] + 0x0271cac5u);
L_00001112: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_00001114: /* 34f4 */
    hss_store8(r[15] + 0x0271cac5u, r[4]);
L_0000111a: /* 2e34 */
    r[4] = r[3];
L_0000111c: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0000111e: /* a543 */
    r[3] = (unsigned char)r[4];
L_00001120: /* 2e04 */
    r[4] = r[0];
L_00001122: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_00001124: /* a540 */
    r[0] = (unsigned char)r[4];
L_00001126: /* 6870 */
    hss_sub(c, r[0], 0x00000007u);
L_00001128: /* 179b */
    condition = hss_condition(c, 11);
    r[4] = r[3]; /* delay slot */
    if (condition) { goto L_0000105e; }
    goto L_0000112c;
L_0000112a: /* 2e34 */
    r[4] = r[3];
L_0000112c: /* 8002 */
    c->sp += 8;
L_0000112e: /* 0243 */
    hss_popn(c, 3);
L_00001130: /* 0640 */
    c->sp += 4;
    return;
    hss_00001132(c, 0x00001132u); return;
}

/* C33 0x00001132: unidentified routine. ABI state preserved. */
void hss_00001132(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x00001132u: goto L_00001132;
    default: hss_fault(entry); return;
    }
L_00001132: /* 0203 */
    hss_pushn(c, 3);
L_00001134: /* 8401 */
    c->sp -= 4;
L_00001136: /* 24f4 */
    r[4] = hss_load8(r[15] + 0x0271cac5u);
L_0000113c: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_0000113e: /* a544 */
    r[4] = (unsigned char)r[4];
L_00001140: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_00001142: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_00001144: /* 193e */
    condition = hss_condition(c, 12);
    r[1] = r[4]; /* delay slot */
    if (condition) { goto L_000011c0; }
    goto L_00001148;
L_00001146: /* 2e41 */
    r[1] = r[4];
L_00001148: /* 2e13 */
    r[3] = r[1];
L_0000114a: /* 6413 */
    r[3] = hss_sub(c, r[3], 0x00000001u);
L_0000114c: /* 2e35 */
    r[5] = r[3];
L_0000114e: /* 8c15 */
    r[5] = r[5] << 1; hss_nz(c, r[5]);
L_00001150: /* 2235 */
    r[5] = hss_add(c, r[5], r[3]);
L_00001152: /* 8c15 */
    r[5] = r[5] << 1; hss_nz(c, r[5]);
L_00001154: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0275b750u);
L_0000115a: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0000115c: /* 5004 */
    r[4] = hss_load32(c->sp + 0x00000000u);
L_0000115e: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_00001160: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_00001162: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_00001164: /* 2e42 */
    r[2] = r[4];
L_00001166: /* 8c12 */
    r[2] = r[2] << 1; hss_nz(c, r[2]);
L_00001168: /* 2e24 */
    r[4] = r[2];
L_0000116a: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0275b750u);
L_00001170: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_00001172: /* 2455 */
    r[5] = hss_load8(r[5] + 0x00000005u);
L_00001176: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000005u);
L_0000117a: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_0000117c: /* 111d */
    condition = hss_condition(c, 8);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_000011b6; }
    goto L_00001180;
L_0000117e: /* 2e14 */
    r[4] = r[1];
L_00001180: /* 2e16 */
    r[6] = r[1];
L_00001182: /* 8c16 */
    r[6] = r[6] << 1; hss_nz(c, r[6]);
L_00001184: /* 2216 */
    r[6] = hss_add(c, r[6], r[1]);
L_00001186: /* 8c16 */
    r[6] = r[6] << 1; hss_nz(c, r[6]);
L_00001188: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x00000c04u);
L_0000118e: /* 1d1b */
    hss_push(c, 0x00001196u);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_000011c8(c, 0x000011c8u);
    goto L_00001196;
L_00001194: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_00001196: /* a540 */
    r[0] = (unsigned char)r[4];
L_00001198: /* 2e26 */
    r[6] = r[2];
L_0000119a: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0275b750u);
L_000011a0: /* 1d12 */
    hss_push(c, 0x000011a8u);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_000011c8(c, 0x000011c8u);
    goto L_000011a8;
L_000011a6: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_000011a8: /* a500 */
    r[0] = (unsigned char)r[0];
L_000011aa: /* a544 */
    r[4] = (unsigned char)r[4];
L_000011ac: /* 2a40 */
    hss_sub(c, r[0], r[4]);
L_000011ae: /* 1303 */
    condition = hss_condition(c, 9);
    r[3] = (unsigned char)r[3]; /* delay slot */
    if (condition) { goto L_000011b4; }
    goto L_000011b2;
L_000011b0: /* a533 */
    r[3] = (unsigned char)r[3];
L_000011b2: /* 5c03 */
    hss_store32(c->sp + 0x00000000u, r[3]);
L_000011b4: /* 2e14 */
    r[4] = r[1];
L_000011b6: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_000011b8: /* a541 */
    r[1] = (unsigned char)r[4];
L_000011ba: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_000011bc: /* 1bc7 */
    condition = hss_condition(c, 13);
    r[3] = r[1]; /* delay slot */
    if (condition) { goto L_0000114a; }
    goto L_000011c0;
L_000011be: /* 2e13 */
    r[3] = r[1];
L_000011c0: /* 5004 */
    r[4] = hss_load32(c->sp + 0x00000000u);
L_000011c2: /* 8001 */
    c->sp += 4;
L_000011c4: /* 0243 */
    hss_popn(c, 3);
L_000011c6: /* 0640 */
    c->sp += 4;
    return;
    hss_000011c8(c, 0x000011c8u); return;
}

/* C33 0x000011c8: unidentified routine. ABI state preserved. */
void hss_000011c8(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x000011c8u: goto L_000011c8;
    default: hss_fault(entry); return;
    }
L_000011c8: /* 2865 */
    r[5] = (int)(short)hss_load16(r[6] + 0x00000000u);
L_000011ca: /* 28f4 */
    r[4] = (int)(short)hss_load16(r[15] + 0x0271cdb8u);
L_000011d0: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_000011d2: /* 0e07 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_000011e0; }
L_000011d4: /* 2c64 */
    r[4] = hss_load16(r[6] + 0x00000000u);
L_000011d6: /* 2cf5 */
    r[5] = hss_load16(r[15] + 0x0271cdb8u);
L_000011dc: /* 1f07 */
    r[4] = hss_sub(c, r[4], r[5]); /* delay slot */
    goto L_000011ea;
L_000011de: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_000011e0: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271cdb8u);
L_000011e6: /* 2c65 */
    r[5] = hss_load16(r[6] + 0x00000000u);
L_000011e8: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_000011ea: /* a944 */
    r[4] = (int)(short)r[4];
L_000011ec: /* 2e47 */
    r[7] = r[4];
L_000011ee: /* 2865 */
    r[5] = (int)(short)hss_load16(r[6] + 0x00000002u);
L_000011f2: /* 28f4 */
    r[4] = (int)(short)hss_load16(r[15] + 0x0271cdbau);
L_000011f8: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_000011fa: /* 0e08 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_0000120a; }
L_000011fc: /* 2c64 */
    r[4] = hss_load16(r[6] + 0x00000002u);
L_00001200: /* 2cf5 */
    r[5] = hss_load16(r[15] + 0x0271cdbau);
L_00001206: /* 1f08 */
    r[4] = hss_sub(c, r[4], r[5]); /* delay slot */
    goto L_00001216;
L_00001208: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_0000120a: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271cdbau);
L_00001210: /* 2c65 */
    r[5] = hss_load16(r[6] + 0x00000002u);
L_00001214: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_00001216: /* a944 */
    r[4] = (int)(short)r[4];
L_00001218: /* 2e45 */
    r[5] = r[4];
L_0000121a: /* 2e74 */
    r[4] = r[7];
L_0000121c: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0000121e: /* 0a02 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_00001222; }
L_00001220: /* 60f4 */
    r[4] = hss_add(c, r[4], 0x0000000fu);
L_00001222: /* 9044 */
    r[4] = (int)r[4] >> 4; hss_nz(c, r[4]);
L_00001224: /* a946 */
    r[6] = (int)(short)r[4];
L_00001226: /* 2e54 */
    r[4] = r[5];
L_00001228: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0000122a: /* 0a02 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_0000122e; }
L_0000122c: /* 6074 */
    r[4] = hss_add(c, r[4], 0x00000007u);
L_0000122e: /* 9034 */
    r[4] = (int)r[4] >> 3; hss_nz(c, r[4]);
L_00001230: /* a944 */
    r[4] = (int)(short)r[4];
L_00001232: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_00001234: /* 2e64 */
    r[4] = r[6];
L_00001236: /* 2e45 */
    r[5] = r[4];
L_00001238: /* 9c15 */
    r[5] = hss_rotate(r[5], 1, 1); hss_nz(c, r[5]);
L_0000123a: /* 7015 */
    r[5] = r[5] & 0x00000001u; hss_nz(c, r[5]);
L_0000123c: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0000123e: /* 9014 */
    r[4] = (int)r[4] >> 1; hss_nz(c, r[4]);
L_00001240: /* a544 */
    r[4] = (unsigned char)r[4];
L_00001242: /* 0640 */
    c->sp += 4;
    return;
    hss_RoadNodeIs(c, 0x00001244u); return;
}

/* C33 0x00001244: RoadNodeIs. ABI state preserved. */
void hss_RoadNodeIs(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x00001244u: goto L_00001244;
    default: hss_fault(entry); return;
    }
L_00001244: /* 0200 */
    hss_pushn(c, 0);
L_00001246: /* 8401 */
    c->sp -= 4;
L_00001248: /* 2e60 */
    r[0] = r[6];
L_0000124a: /* 2805 */
    r[5] = (int)(short)hss_load16(r[0] + 0x00000000u);
L_0000124c: /* 28f4 */
    r[4] = (int)(short)hss_load16(r[15] + 0x0271cdb8u);
L_00001252: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_00001254: /* 1a0a */
    condition = hss_condition(c, 13);
    if (condition) { goto L_00001268; }
L_00001256: /* 2805 */
    r[5] = (int)(short)hss_load16(r[0] + 0x00000002u);
L_0000125a: /* 28f4 */
    r[4] = (int)(short)hss_load16(r[15] + 0x0271cdbau);
L_00001260: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_00001262: /* 1992 */
    condition = hss_condition(c, 12);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_00001388; }
    goto L_00001268;
L_00001266: /* 6c14 */
    r[4] = 0x00000001u;
L_00001268: /* 2806 */
    r[6] = (int)(short)hss_load16(r[0] + 0x00000000u);
L_0000126a: /* 2807 */
    r[7] = (int)(short)hss_load16(r[0] + 0x00000002u);
L_0000126e: /* a418 */
    r[8] = c->sp;
L_00001270: /* a419 */
    r[9] = c->sp;
L_00001272: /* 1d32 */
    hss_push(c, 0x0000127au);
    r[9] = hss_add(c, r[9], 0x00000002u); /* delay slot */
    hss_GamPixel2Cell(c, 0x027026dau);
    goto L_0000127a;
L_00001278: /* 6029 */
    r[9] = hss_add(c, r[9], 0x00000002u);
L_0000127a: /* 4804 */
    r[4] = (int)(short)hss_load16(c->sp + 0x00000000u);
L_0000127c: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0000127e: /* 0d84 */
    condition = hss_condition(c, 6);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_00001388; }
    goto L_00001284;
L_00001282: /* 6c04 */
    r[4] = 0x00000000u;
L_00001284: /* 4814 */
    r[4] = (int)(short)hss_load16(c->sp + 0x00000002u);
L_00001286: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_00001288: /* 0d7f */
    condition = hss_condition(c, 6);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_00001388; }
    goto L_0000128e;
L_0000128c: /* 6c04 */
    r[4] = 0x00000000u;
L_0000128e: /* 2405 */
    r[5] = hss_load8(r[0] + 0x00000004u);
L_00001292: /* 8c15 */
    r[5] = r[5] << 1; hss_nz(c, r[5]);
L_00001294: /* 2e54 */
    r[4] = r[5];
L_00001296: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271c6f4u);
L_0000129c: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_0000129e: /* 2c06 */
    r[6] = hss_load16(r[0] + 0x00000000u);
L_000012a0: /* 2c44 */
    r[4] = hss_load16(r[4] + 0x00000000u);
L_000012a2: /* 2646 */
    r[6] = hss_sub(c, r[6], r[4]);
L_000012a4: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271c704u);
L_000012aa: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_000012ac: /* 2c07 */
    r[7] = hss_load16(r[0] + 0x00000002u);
L_000012b0: /* 2c54 */
    r[4] = hss_load16(r[5] + 0x00000000u);
L_000012b2: /* 2647 */
    r[7] = hss_sub(c, r[7], r[4]);
L_000012b4: /* a966 */
    r[6] = (int)(short)r[6];
L_000012b6: /* a977 */
    r[7] = (int)(short)r[7];
L_000012b8: /* a418 */
    r[8] = c->sp;
L_000012ba: /* a419 */
    r[9] = c->sp;
L_000012bc: /* 1d0d */
    hss_push(c, 0x000012c4u);
    r[9] = hss_add(c, r[9], 0x00000002u); /* delay slot */
    hss_GamPixel2Cell(c, 0x027026dau);
    goto L_000012c4;
L_000012c2: /* 6029 */
    r[9] = hss_add(c, r[9], 0x00000002u);
L_000012c4: /* 4804 */
    r[4] = (int)(short)hss_load16(c->sp + 0x00000000u);
L_000012c6: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_000012c8: /* 0d60 */
    condition = hss_condition(c, 6);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_00001388; }
    goto L_000012cc;
L_000012ca: /* 6c04 */
    r[4] = 0x00000000u;
L_000012cc: /* 4814 */
    r[4] = (int)(short)hss_load16(c->sp + 0x00000002u);
L_000012ce: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_000012d0: /* 0d5c */
    condition = hss_condition(c, 6);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_00001388; }
    goto L_000012d4;
L_000012d2: /* 6c04 */
    r[4] = 0x00000000u;
L_000012d4: /* 4806 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000000u);
L_000012d6: /* 4817 */
    r[7] = (int)(short)hss_load16(c->sp + 0x00000002u);
L_000012d8: /* 2408 */
    r[8] = hss_load8(r[0] + 0x00000004u);
L_000012dc: /* 1c57 */
    hss_push(c, 0x000012e2u);
    hss_MapTILEIsMove(c, 0x0000138eu);
L_000012e2: /* a544 */
    r[4] = (unsigned char)r[4];
L_000012e4: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_000012e6: /* 1b05 */
    condition = hss_condition(c, 13);
    r[6] = 0x00000000u; /* delay slot */
    if (condition) { goto L_000012f0; }
    goto L_000012ea;
L_000012e8: /* 6c06 */
    r[6] = 0x00000000u;
L_000012ea: /* 1e4f */
    goto L_00001388;
L_000012ec: /* 1f4e */
    r[4] = 0x00000000u; /* delay slot */
    goto L_00001388;
L_000012ee: /* 6c04 */
    r[4] = 0x00000000u;
L_000012f0: /* 24f4 */
    r[4] = hss_load8(r[15] + 0x0271cac6u);
L_000012f6: /* 2a46 */
    hss_sub(c, r[6], r[4]);
L_000012f8: /* 1221 */
    condition = hss_condition(c, 9);
    if (condition) { goto L_0000133a; }
L_000012fa: /* 22fa */
    r[10] = hss_add(c, r[15], 0x0275b9a8u);
L_00001300: /* 2808 */
    r[8] = (int)(short)hss_load16(r[0] + 0x00000000u);
L_00001302: /* 22f9 */
    r[9] = hss_add(c, r[15], 0x0275b9aau);
L_00001308: /* 2e47 */
    r[7] = r[4];
L_0000130a: /* 2e64 */
    r[4] = r[6];
L_0000130c: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_0000130e: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_00001310: /* 2e45 */
    r[5] = r[4];
L_00001312: /* 8c15 */
    r[5] = r[5] << 1; hss_nz(c, r[5]);
L_00001314: /* 2e54 */
    r[4] = r[5];
L_00001316: /* 22a4 */
    r[4] = hss_add(c, r[4], r[10]);
L_00001318: /* 2844 */
    r[4] = (int)(short)hss_load16(r[4] + 0x00000000u);
L_0000131a: /* 2a48 */
    hss_sub(c, r[8], r[4]);
L_0000131c: /* 1b0a */
    condition = hss_condition(c, 13);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_00001330; }
    goto L_00001320;
L_0000131e: /* 2e64 */
    r[4] = r[6];
L_00001320: /* 2e54 */
    r[4] = r[5];
L_00001322: /* 2294 */
    r[4] = hss_add(c, r[4], r[9]);
L_00001324: /* 2805 */
    r[5] = (int)(short)hss_load16(r[0] + 0x00000002u);
L_00001328: /* 2844 */
    r[4] = (int)(short)hss_load16(r[4] + 0x00000000u);
L_0000132a: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_0000132c: /* 19e0 */
    condition = hss_condition(c, 12);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_000012ec; }
    goto L_00001330;
L_0000132e: /* 2e64 */
    r[4] = r[6];
L_00001330: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_00001332: /* a546 */
    r[6] = (unsigned char)r[4];
L_00001334: /* 2a76 */
    hss_sub(c, r[6], r[7]);
L_00001336: /* 15eb */
    condition = hss_condition(c, 10);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_0000130c; }
    goto L_0000133a;
L_00001338: /* 2e64 */
    r[4] = r[6];
L_0000133a: /* 6c06 */
    r[6] = 0x00000000u;
L_0000133c: /* 24f4 */
    r[4] = hss_load8(r[15] + 0x0271cac5u);
L_00001342: /* 2a46 */
    hss_sub(c, r[6], r[4]);
L_00001344: /* 1221 */
    condition = hss_condition(c, 9);
    if (condition) { goto L_00001386; }
L_00001346: /* 22fa */
    r[10] = hss_add(c, r[15], 0x0275b750u);
L_0000134c: /* 2808 */
    r[8] = (int)(short)hss_load16(r[0] + 0x00000000u);
L_0000134e: /* 22f9 */
    r[9] = hss_add(c, r[15], 0x0275b752u);
L_00001354: /* 2e47 */
    r[7] = r[4];
L_00001356: /* 2e64 */
    r[4] = r[6];
L_00001358: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_0000135a: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_0000135c: /* 2e45 */
    r[5] = r[4];
L_0000135e: /* 8c15 */
    r[5] = r[5] << 1; hss_nz(c, r[5]);
L_00001360: /* 2e54 */
    r[4] = r[5];
L_00001362: /* 22a4 */
    r[4] = hss_add(c, r[4], r[10]);
L_00001364: /* 2844 */
    r[4] = (int)(short)hss_load16(r[4] + 0x00000000u);
L_00001366: /* 2a48 */
    hss_sub(c, r[8], r[4]);
L_00001368: /* 1b0a */
    condition = hss_condition(c, 13);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_0000137c; }
    goto L_0000136c;
L_0000136a: /* 2e64 */
    r[4] = r[6];
L_0000136c: /* 2e54 */
    r[4] = r[5];
L_0000136e: /* 2294 */
    r[4] = hss_add(c, r[4], r[9]);
L_00001370: /* 2805 */
    r[5] = (int)(short)hss_load16(r[0] + 0x00000002u);
L_00001374: /* 2844 */
    r[4] = (int)(short)hss_load16(r[4] + 0x00000000u);
L_00001376: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_00001378: /* 19ba */
    condition = hss_condition(c, 12);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_000012ec; }
    goto L_0000137c;
L_0000137a: /* 2e64 */
    r[4] = r[6];
L_0000137c: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0000137e: /* a546 */
    r[6] = (unsigned char)r[4];
L_00001380: /* 2a76 */
    hss_sub(c, r[6], r[7]);
L_00001382: /* 15eb */
    condition = hss_condition(c, 10);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_00001358; }
    goto L_00001386;
L_00001384: /* 2e64 */
    r[4] = r[6];
L_00001386: /* 6c14 */
    r[4] = 0x00000001u;
L_00001388: /* 8001 */
    c->sp += 4;
L_0000138a: /* 0240 */
    hss_popn(c, 0);
L_0000138c: /* 0640 */
    c->sp += 4;
    return;
    hss_MapTILEIsMove(c, 0x0000138eu); return;
}

/* C33 0x0000138e: MapTILEIsMove. ABI state preserved. */
void hss_MapTILEIsMove(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0000138eu: goto L_0000138e;
    default: hss_fault(entry); return;
    }
L_0000138e: /* 0200 */
    hss_pushn(c, 0);
L_00001390: /* 8402 */
    c->sp -= 8;
L_00001392: /* a580 */
    r[0] = (unsigned char)r[8];
L_00001394: /* a966 */
    r[6] = (int)(short)r[6];
L_00001396: /* a977 */
    r[7] = (int)(short)r[7];
L_00001398: /* a418 */
    r[8] = c->sp;
L_0000139a: /* a419 */
    r[9] = c->sp;
L_0000139c: /* 1d86 */
    hss_push(c, 0x000013a4u);
    r[9] = hss_add(c, r[9], 0x00000002u); /* delay slot */
    hss_GamCell2Pixel(c, 0x027026acu);
    goto L_000013a4;
L_000013a2: /* 6029 */
    r[9] = hss_add(c, r[9], 0x00000002u);
L_000013a4: /* 2e06 */
    r[6] = r[0];
L_000013a6: /* 8c16 */
    r[6] = r[6] << 1; hss_nz(c, r[6]);
L_000013a8: /* 2e65 */
    r[5] = r[6];
L_000013aa: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271c6f4u);
L_000013b0: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_000013b2: /* 4c04 */
    r[4] = hss_load16(c->sp + 0x00000000u);
L_000013b4: /* 2c55 */
    r[5] = hss_load16(r[5] + 0x00000000u);
L_000013b6: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_000013b8: /* 5824 */
    hss_store16(c->sp + 0x00000004u, r[4]);
L_000013ba: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c704u);
L_000013c0: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_000013c2: /* 4c14 */
    r[4] = hss_load16(c->sp + 0x00000002u);
L_000013c4: /* 2c65 */
    r[5] = hss_load16(r[6] + 0x00000000u);
L_000013c6: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_000013c8: /* 5834 */
    hss_store16(c->sp + 0x00000006u, r[4]);
L_000013ca: /* 4826 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000004u);
L_000013cc: /* a947 */
    r[7] = (int)(short)r[4];
L_000013ce: /* a418 */
    r[8] = c->sp;
L_000013d0: /* 6048 */
    r[8] = hss_add(c, r[8], 0x00000004u);
L_000013d2: /* a419 */
    r[9] = c->sp;
L_000013d4: /* 1d81 */
    hss_push(c, 0x000013dcu);
    r[9] = hss_add(c, r[9], 0x00000006u); /* delay slot */
    hss_GamPixel2Cell(c, 0x027026dau);
    goto L_000013dc;
L_000013da: /* 6069 */
    r[9] = hss_add(c, r[9], 0x00000006u);
L_000013dc: /* 4825 */
    r[5] = (int)(short)hss_load16(c->sp + 0x00000004u);
L_000013de: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_000013e0: /* 0dd2 */
    condition = hss_condition(c, 6);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_00001586; }
    goto L_000013e6;
L_000013e4: /* 6c04 */
    r[4] = 0x00000000u;
L_000013e6: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271d348u);
L_000013ec: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_000013ee: /* 0bcb */
    condition = hss_condition(c, 5);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_00001586; }
    goto L_000013f4;
L_000013f2: /* 6c04 */
    r[4] = 0x00000000u;
L_000013f4: /* 4835 */
    r[5] = (int)(short)hss_load16(c->sp + 0x00000006u);
L_000013f6: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_000013f8: /* 0cc6 */
    condition = hss_condition(c, 6);
    if (condition) { goto L_00001586; }
L_000013fc: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271d34au);
L_00001402: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_00001404: /* 0bc0 */
    condition = hss_condition(c, 5);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_00001586; }
    goto L_0000140a;
L_00001408: /* 6c04 */
    r[4] = 0x00000000u;
L_0000140a: /* 4836 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000006u);
L_0000140c: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271d348u);
L_00001412: /* aa46 */
    hss_multiply(c, r[6], r[4], 2);
L_00001414: /* a426 */
    r[6] = c->alr;
L_00001416: /* 4824 */
    r[4] = (int)(short)hss_load16(c->sp + 0x00000004u);
L_00001418: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0000141a: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271d368u);
L_00001420: /* 2e64 */
    r[4] = r[6];
L_00001422: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_00001424: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_00001426: /* 2c44 */
    r[4] = hss_load16(r[4] + 0x00000002u);
L_0000142a: /* 71c4 */
    r[4] = r[4] & 0x0000009cu; hss_nz(c, r[4]);
L_0000142e: /* 1905 */
    condition = hss_condition(c, 12);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_00001438; }
    goto L_00001432;
L_00001430: /* 2e04 */
    r[4] = r[0];
L_00001432: /* 1fa9 */
    r[4] = 0x00000000u; /* delay slot */
    goto L_00001586;
L_00001436: /* 6c04 */
    r[4] = 0x00000000u;
L_00001438: /* 7014 */
    r[4] = r[4] & 0x00000001u; hss_nz(c, r[4]);
L_0000143a: /* 1ba5 */
    condition = hss_condition(c, 13);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_00001586; }
    goto L_00001440;
L_0000143e: /* 6c14 */
    r[4] = 0x00000001u;
L_00001440: /* 2e05 */
    r[5] = r[0];
L_00001442: /* 6015 */
    r[5] = hss_add(c, r[5], 0x00000001u);
L_00001444: /* 2e54 */
    r[4] = r[5];
L_00001446: /* 7384 */
    r[4] = r[4] & 0x000001f8u; hss_nz(c, r[4]);
L_0000144a: /* 2645 */
    r[5] = hss_sub(c, r[5], r[4]);
L_0000144c: /* 2e54 */
    r[4] = r[5];
L_0000144e: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_00001450: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c6f4u);
L_00001456: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_00001458: /* 4c05 */
    r[5] = hss_load16(c->sp + 0x00000000u);
L_0000145a: /* 2c44 */
    r[4] = hss_load16(r[4] + 0x00000000u);
L_0000145c: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0000145e: /* 5825 */
    hss_store16(c->sp + 0x00000004u, r[5]);
L_00001460: /* 2e05 */
    r[5] = r[0];
L_00001462: /* 6015 */
    r[5] = hss_add(c, r[5], 0x00000001u);
L_00001464: /* 2e54 */
    r[4] = r[5];
L_00001466: /* 7384 */
    r[4] = r[4] & 0x000001f8u; hss_nz(c, r[4]);
L_0000146a: /* 2645 */
    r[5] = hss_sub(c, r[5], r[4]);
L_0000146c: /* 2e54 */
    r[4] = r[5];
L_0000146e: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_00001470: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c704u);
L_00001476: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_00001478: /* 4c15 */
    r[5] = hss_load16(c->sp + 0x00000002u);
L_0000147a: /* 2c44 */
    r[4] = hss_load16(r[4] + 0x00000000u);
L_0000147c: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0000147e: /* 5835 */
    hss_store16(c->sp + 0x00000006u, r[5]);
L_00001480: /* 4826 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000004u);
L_00001482: /* a957 */
    r[7] = (int)(short)r[5];
L_00001484: /* a418 */
    r[8] = c->sp;
L_00001486: /* 6048 */
    r[8] = hss_add(c, r[8], 0x00000004u);
L_00001488: /* a419 */
    r[9] = c->sp;
L_0000148a: /* 1d26 */
    hss_push(c, 0x00001492u);
    r[9] = hss_add(c, r[9], 0x00000006u); /* delay slot */
    hss_GamPixel2Cell(c, 0x027026dau);
    goto L_00001492;
L_00001490: /* 6069 */
    r[9] = hss_add(c, r[9], 0x00000006u);
L_00001492: /* 4825 */
    r[5] = (int)(short)hss_load16(c->sp + 0x00000004u);
L_00001494: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_00001496: /* 0d77 */
    condition = hss_condition(c, 6);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_00001586; }
    goto L_0000149c;
L_0000149a: /* 6c04 */
    r[4] = 0x00000000u;
L_0000149c: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271d348u);
L_000014a2: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_000014a4: /* 0b70 */
    condition = hss_condition(c, 5);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_00001586; }
    goto L_000014aa;
L_000014a8: /* 6c04 */
    r[4] = 0x00000000u;
L_000014aa: /* 4835 */
    r[5] = (int)(short)hss_load16(c->sp + 0x00000006u);
L_000014ac: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_000014ae: /* 0c6c */
    condition = hss_condition(c, 6);
    if (condition) { goto L_00001586; }
L_000014b0: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271d34au);
L_000014b6: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_000014b8: /* 0b67 */
    condition = hss_condition(c, 5);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_00001586; }
    goto L_000014bc;
L_000014ba: /* 6c04 */
    r[4] = 0x00000000u;
L_000014bc: /* 4836 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000006u);
L_000014be: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271d348u);
L_000014c4: /* aa46 */
    hss_multiply(c, r[6], r[4], 2);
L_000014c6: /* a426 */
    r[6] = c->alr;
L_000014c8: /* 4824 */
    r[4] = (int)(short)hss_load16(c->sp + 0x00000004u);
L_000014ca: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_000014cc: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271d368u);
L_000014d2: /* 2e64 */
    r[4] = r[6];
L_000014d4: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_000014d6: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_000014d8: /* 2c44 */
    r[4] = hss_load16(r[4] + 0x00000002u);
L_000014dc: /* 7144 */
    r[4] = r[4] & 0x00000094u; hss_nz(c, r[4]);
L_000014e0: /* 1b53 */
    condition = hss_condition(c, 13);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_00001586; }
    goto L_000014e4;
L_000014e2: /* 6c04 */
    r[4] = 0x00000000u;
L_000014e4: /* 2e05 */
    r[5] = r[0];
L_000014e6: /* 6075 */
    r[5] = hss_add(c, r[5], 0x00000007u);
L_000014e8: /* 2e54 */
    r[4] = r[5];
L_000014ea: /* 7384 */
    r[4] = r[4] & 0x000001f8u; hss_nz(c, r[4]);
L_000014ee: /* 2645 */
    r[5] = hss_sub(c, r[5], r[4]);
L_000014f0: /* 2e54 */
    r[4] = r[5];
L_000014f2: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_000014f4: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c6f4u);
L_000014fa: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_000014fc: /* 4c05 */
    r[5] = hss_load16(c->sp + 0x00000000u);
L_000014fe: /* 2c44 */
    r[4] = hss_load16(r[4] + 0x00000000u);
L_00001500: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_00001502: /* 5825 */
    hss_store16(c->sp + 0x00000004u, r[5]);
L_00001504: /* 2e05 */
    r[5] = r[0];
L_00001506: /* 6075 */
    r[5] = hss_add(c, r[5], 0x00000007u);
L_00001508: /* 2e54 */
    r[4] = r[5];
L_0000150a: /* 7384 */
    r[4] = r[4] & 0x000001f8u; hss_nz(c, r[4]);
L_0000150e: /* 2645 */
    r[5] = hss_sub(c, r[5], r[4]);
L_00001510: /* 2e54 */
    r[4] = r[5];
L_00001512: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_00001514: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271c704u);
L_0000151a: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0000151c: /* 4c15 */
    r[5] = hss_load16(c->sp + 0x00000002u);
L_0000151e: /* 2c44 */
    r[4] = hss_load16(r[4] + 0x00000000u);
L_00001520: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_00001522: /* 5835 */
    hss_store16(c->sp + 0x00000006u, r[5]);
L_00001524: /* 4826 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000004u);
L_00001526: /* a957 */
    r[7] = (int)(short)r[5];
L_00001528: /* a418 */
    r[8] = c->sp;
L_0000152a: /* 6048 */
    r[8] = hss_add(c, r[8], 0x00000004u);
L_0000152c: /* a419 */
    r[9] = c->sp;
L_0000152e: /* 1dd4 */
    hss_push(c, 0x00001536u);
    r[9] = hss_add(c, r[9], 0x00000006u); /* delay slot */
    hss_GamPixel2Cell(c, 0x027026dau);
    goto L_00001536;
L_00001534: /* 6069 */
    r[9] = hss_add(c, r[9], 0x00000006u);
L_00001536: /* 4825 */
    r[5] = (int)(short)hss_load16(c->sp + 0x00000004u);
L_00001538: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_0000153a: /* 0d26 */
    condition = hss_condition(c, 6);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_00001586; }
    goto L_0000153e;
L_0000153c: /* 6c04 */
    r[4] = 0x00000000u;
L_0000153e: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271d348u);
L_00001544: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_00001546: /* 0b20 */
    condition = hss_condition(c, 5);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_00001586; }
    goto L_0000154a;
L_00001548: /* 6c04 */
    r[4] = 0x00000000u;
L_0000154a: /* 4835 */
    r[5] = (int)(short)hss_load16(c->sp + 0x00000006u);
L_0000154c: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_0000154e: /* 0c1c */
    condition = hss_condition(c, 6);
    if (condition) { goto L_00001586; }
L_00001550: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271d34au);
L_00001556: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_00001558: /* 0a6c */
    condition = hss_condition(c, 5);
    if (condition) { goto L_00001432; }
L_0000155c: /* 4836 */
    r[6] = (int)(short)hss_load16(c->sp + 0x00000006u);
L_0000155e: /* 2cf4 */
    r[4] = hss_load16(r[15] + 0x0271d348u);
L_00001564: /* aa46 */
    hss_multiply(c, r[6], r[4], 2);
L_00001566: /* a426 */
    r[6] = c->alr;
L_00001568: /* 4824 */
    r[4] = (int)(short)hss_load16(c->sp + 0x00000004u);
L_0000156a: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0000156c: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271d368u);
L_00001572: /* 2e64 */
    r[4] = r[6];
L_00001574: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_00001576: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_00001578: /* 2c45 */
    r[5] = hss_load16(r[4] + 0x00000002u);
L_0000157c: /* 7145 */
    r[5] = r[5] & 0x00000094u; hss_nz(c, r[5]);
L_00001580: /* 1b03 */
    condition = hss_condition(c, 13);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_00001586; }
    goto L_00001584;
L_00001582: /* 6c04 */
    r[4] = 0x00000000u;
L_00001584: /* 6c14 */
    r[4] = 0x00000001u;
L_00001586: /* 8002 */
    c->sp += 8;
L_00001588: /* 0240 */
    hss_popn(c, 0);
L_0000158a: /* 0640 */
    c->sp += 4;
    return;
    hss_fault(0x0000158cu);
}
