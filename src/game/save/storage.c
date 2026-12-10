#include "game/functions.h"

/* C33 0x0270bdf6: GamChkSaveExist. ABI state preserved. */
void hss_GamChkSaveExist(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270bdf6u: goto L_0270bdf6;
    default: hss_fault(entry); return;
    }
L_0270bdf6: /* 8441 */
    c->sp -= 260;
L_0270bdf8: /* a416 */
    r[6] = c->sp;
L_0270bdfa: /* 1c13 */
    hss_push(c, 0x0270be00u);
    hss_GamGetSavFName(c, 0x0270be24u);
L_0270be00: /* a416 */
    r[6] = c->sp;
L_0270be02: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271b984u);
L_0270be08: /* 1c58 */
    hss_push(c, 0x0270be0eu);
    hss_02701abc(c, 0x02701abcu);
L_0270be0e: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270be10: /* 1807 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270be1e; }
L_0270be12: /* 1d41 */
    hss_push(c, 0x0270be1au);
    r[6] = r[4]; /* delay slot */
    hss_02701a98(c, 0x02701a98u);
    goto L_0270be1a;
L_0270be18: /* 2e46 */
    r[6] = r[4];
L_0270be1a: /* 1f03 */
    r[4] = 0x00000001u; /* delay slot */
    goto L_0270be20;
L_0270be1c: /* 6c14 */
    r[4] = 0x00000001u;
L_0270be1e: /* 6c04 */
    r[4] = 0x00000000u;
L_0270be20: /* 8041 */
    c->sp += 260;
L_0270be22: /* 0640 */
    c->sp += 4;
    return;
    hss_GamGetSavFName(c, 0x0270be24u); return;
}

/* C33 0x0270be24: GamGetSavFName. ABI state preserved. */
void hss_GamGetSavFName(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270be24u: goto L_0270be24;
    default: hss_fault(entry); return;
    }
L_0270be24: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271b988u);
L_0270be2a: /* 1cfa */
    hss_push(c, 0x0270be30u);
    hss_0271a422(c, 0x0271a422u);
L_0270be30: /* 0640 */
    c->sp += 4;
    return;
    hss_GamMainMenu(c, 0x0270be32u); return;
}

/* C33 0x0270bf20: GamOldGame. ABI state preserved. */
void hss_GamOldGame(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270bf20u: goto L_0270bf20;
    default: hss_fault(entry); return;
    }
L_0270bf20: /* 1cee */
    hss_push(c, 0x0270bf26u);
    hss_GamSetCenterPos(c, 0x02714500u);
L_0270bf26: /* 2cf6 */
    r[6] = hss_load16(r[15] + 0x0271cc72u);
L_0270bf2c: /* 28f7 */
    r[7] = (int)(short)hss_load16(r[15] + 0x0271cd64u);
L_0270bf32: /* 28f8 */
    r[8] = (int)(short)hss_load16(r[15] + 0x0271cd66u);
L_0270bf38: /* 1c63 */
    hss_push(c, 0x0270bf3eu);
    hss_GamLoadScene(c, 0x02706c02u);
L_0270bf3e: /* 6c14 */
    r[4] = 0x00000001u;
L_0270bf40: /* 3cf4 */
    hss_store32(r[15] + 0x02771a10u, r[4]);
L_0270bf46: /* 3cf4 */
    hss_store32(r[15] + 0x02771a14u, r[4]);
L_0270bf4c: /* 0640 */
    c->sp += 4;
    return;
    hss_GamNewGame(c, 0x0270bf4eu); return;
}

/* C33 0x0270bfe0: GamLoadGame. ABI state preserved. */
void hss_GamLoadGame(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270bfe0u: goto L_0270bfe0;
    default: hss_fault(entry); return;
    }
L_0270bfe0: /* 0203 */
    hss_pushn(c, 3);
L_0270bfe2: /* 8442 */
    c->sp -= 264;
L_0270bfe4: /* a416 */
    r[6] = c->sp;
L_0270bfe6: /* 1c1d */
    hss_push(c, 0x0270bfecu);
    hss_GamGetSavFName(c, 0x0270be24u);
L_0270bfec: /* a416 */
    r[6] = c->sp;
L_0270bfee: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271b984u);
L_0270bff4: /* 1c62 */
    hss_push(c, 0x0270bffau);
    hss_02701abc(c, 0x02701abcu);
L_0270bffa: /* 2e42 */
    r[2] = r[4];
L_0270bffc: /* 6802 */
    hss_sub(c, r[2], 0x00000000u);
L_0270bffe: /* 196b */
    condition = hss_condition(c, 12);
    r[7] = 0x00000001u; /* delay slot */
    if (condition) { goto L_0270c4d6; }
    goto L_0270c004;
L_0270c002: /* 6c17 */
    r[7] = 0x00000001u;
L_0270c004: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271cabcu);
L_0270c00a: /* 2e78 */
    r[8] = r[7];
L_0270c00c: /* 1d60 */
    hss_push(c, 0x0270c014u);
    r[9] = r[2]; /* delay slot */
    hss_02701ad0(c, 0x02701ad0u);
    goto L_0270c014;
L_0270c012: /* 2e29 */
    r[9] = r[2];
L_0270c014: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271cabfu);
L_0270c01a: /* 6c17 */
    r[7] = 0x00000001u;
L_0270c01c: /* 2e78 */
    r[8] = r[7];
L_0270c01e: /* 1d57 */
    hss_push(c, 0x0270c026u);
    r[9] = r[2]; /* delay slot */
    hss_02701ad0(c, 0x02701ad0u);
    goto L_0270c026;
L_0270c024: /* 2e29 */
    r[9] = r[2];
L_0270c026: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271cc68u);
L_0270c02c: /* 6c17 */
    r[7] = 0x00000001u;
L_0270c02e: /* 6c48 */
    r[8] = 0x00000004u;
L_0270c030: /* 1d4e */
    hss_push(c, 0x0270c038u);
    r[9] = r[2]; /* delay slot */
    hss_02701ad0(c, 0x02701ad0u);
    goto L_0270c038;
L_0270c036: /* 2e29 */
    r[9] = r[2];
L_0270c038: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271cc6cu);
L_0270c03e: /* 6c27 */
    r[7] = 0x00000002u;
L_0270c040: /* 6c18 */
    r[8] = 0x00000001u;
L_0270c042: /* 1d45 */
    hss_push(c, 0x0270c04au);
    r[9] = r[2]; /* delay slot */
    hss_02701ad0(c, 0x02701ad0u);
    goto L_0270c04a;
L_0270c048: /* 2e29 */
    r[9] = r[2];
L_0270c04a: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271cc72u);
L_0270c050: /* 6c27 */
    r[7] = 0x00000002u;
L_0270c052: /* 6c18 */
    r[8] = 0x00000001u;
L_0270c054: /* 1d3c */
    hss_push(c, 0x0270c05cu);
    r[9] = r[2]; /* delay slot */
    hss_02701ad0(c, 0x02701ad0u);
    goto L_0270c05c;
L_0270c05a: /* 2e29 */
    r[9] = r[2];
L_0270c05c: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271cd34u);
L_0270c062: /* 6c47 */
    r[7] = 0x00000004u;
L_0270c064: /* 6c18 */
    r[8] = 0x00000001u;
L_0270c066: /* 1d33 */
    hss_push(c, 0x0270c06eu);
    r[9] = r[2]; /* delay slot */
    hss_02701ad0(c, 0x02701ad0u);
    goto L_0270c06e;
L_0270c06c: /* 2e29 */
    r[9] = r[2];
L_0270c06e: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271cd64u);
L_0270c074: /* 6c27 */
    r[7] = 0x00000002u;
L_0270c076: /* 6c18 */
    r[8] = 0x00000001u;
L_0270c078: /* 1d2a */
    hss_push(c, 0x0270c080u);
    r[9] = r[2]; /* delay slot */
    hss_02701ad0(c, 0x02701ad0u);
    goto L_0270c080;
L_0270c07e: /* 2e29 */
    r[9] = r[2];
L_0270c080: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271cd66u);
L_0270c086: /* 6c27 */
    r[7] = 0x00000002u;
L_0270c088: /* 6c18 */
    r[8] = 0x00000001u;
L_0270c08a: /* 1d21 */
    hss_push(c, 0x0270c092u);
    r[9] = r[2]; /* delay slot */
    hss_02701ad0(c, 0x02701ad0u);
    goto L_0270c092;
L_0270c090: /* 2e29 */
    r[9] = r[2];
L_0270c092: /* 6c01 */
    r[1] = 0x00000000u;
L_0270c094: /* a416 */
    r[6] = c->sp;
L_0270c096: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000104u);
L_0270c09a: /* 6c47 */
    r[7] = 0x00000004u;
L_0270c09c: /* 6c18 */
    r[8] = 0x00000001u;
L_0270c09e: /* 1d17 */
    hss_push(c, 0x0270c0a6u);
    r[9] = r[2]; /* delay slot */
    hss_02701ad0(c, 0x02701ad0u);
    goto L_0270c0a6;
L_0270c0a4: /* 2e29 */
    r[9] = r[2];
L_0270c0a6: /* 5046 */
    r[6] = hss_load32(c->sp + 0x00000104u);
L_0270c0aa: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_0270c0ac: /* 191c */
    condition = hss_condition(c, 12);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_0270c0e4; }
    goto L_0270c0b0;
L_0270c0ae: /* 2e14 */
    r[4] = r[1];
L_0270c0b0: /* 1cc8 */
    hss_push(c, 0x0270c0b6u);
    hss_02700444(c, 0x02700444u);
L_0270c0b6: /* 2e45 */
    r[5] = r[4];
L_0270c0b8: /* 2e14 */
    r[4] = r[1];
L_0270c0ba: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270c0bc: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271cd80u);
L_0270c0c2: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_0270c0c4: /* 3c45 */
    hss_store32(r[4] + 0x00000000u, r[5]);
L_0270c0c6: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_0270c0c8: /* 1942 */
    condition = hss_condition(c, 12);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_0270c34e; }
    goto L_0270c0ce;
L_0270c0cc: /* 2e14 */
    r[4] = r[1];
L_0270c0ce: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270c0d0: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_0270c0d2: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_0270c0d4: /* 5047 */
    r[7] = hss_load32(c->sp + 0x00000104u);
L_0270c0d8: /* 6c18 */
    r[8] = 0x00000001u;
L_0270c0da: /* 1df9 */
    hss_push(c, 0x0270c0e2u);
    r[9] = r[2]; /* delay slot */
    hss_02701ad0(c, 0x02701ad0u);
    goto L_0270c0e2;
L_0270c0e0: /* 2e29 */
    r[9] = r[2];
L_0270c0e2: /* 2e14 */
    r[4] = r[1];
L_0270c0e4: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270c0e6: /* a941 */
    r[1] = (int)(short)r[4];
L_0270c0e8: /* 68b1 */
    hss_sub(c, r[1], 0x0000000bu);
L_0270c0ea: /* 0fd5 */
    condition = hss_condition(c, 7);
    r[7] = 0x00000010u; /* delay slot */
    if (condition) { goto L_0270c094; }
    goto L_0270c0ee;
L_0270c0ec: /* 6d07 */
    r[7] = 0x00000010u;
L_0270c0ee: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271cdc0u);
L_0270c0f4: /* 6c18 */
    r[8] = 0x00000001u;
L_0270c0f6: /* 1deb */
    hss_push(c, 0x0270c0feu);
    r[9] = r[2]; /* delay slot */
    hss_02701ad0(c, 0x02701ad0u);
    goto L_0270c0fe;
L_0270c0fc: /* 2e29 */
    r[9] = r[2];
L_0270c0fe: /* 28f6 */
    r[6] = (int)(short)hss_load16(r[15] + 0x0271cdc6u);
L_0270c104: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_0270c106: /* 0e50 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_0270c1a6; }
L_0270c108: /* 1d9c */
    hss_push(c, 0x0270c110u);
    r[6] = r[6] << 2; hss_nz(c, r[6]); /* delay slot */
    hss_02700444(c, 0x02700444u);
    goto L_0270c110;
L_0270c10e: /* 8c26 */
    r[6] = r[6] << 2; hss_nz(c, r[6]);
L_0270c110: /* 3cf4 */
    hss_store32(r[15] + 0x0271cdccu, r[4]);
L_0270c116: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270c118: /* 19de */
    condition = hss_condition(c, 12);
    r[7] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0270c4d6; }
    goto L_0270c11e;
L_0270c11c: /* 6c07 */
    r[7] = 0x00000000u;
L_0270c11e: /* 28f8 */
    r[8] = (int)(short)hss_load16(r[15] + 0x0271cdc6u);
L_0270c124: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cdccu);
L_0270c12a: /* 1d88 */
    hss_push(c, 0x0270c132u);
    r[8] = r[8] << 2; hss_nz(c, r[8]); /* delay slot */
    hss_0271a43e(c, 0x0271a43eu);
    goto L_0270c132;
L_0270c130: /* 8c28 */
    r[8] = r[8] << 2; hss_nz(c, r[8]);
L_0270c132: /* 1f34 */
    r[1] = 0x00000000u; /* delay slot */
    goto L_0270c19a;
L_0270c134: /* 6c01 */
    r[1] = 0x00000000u;
L_0270c136: /* a416 */
    r[6] = c->sp;
L_0270c138: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000104u);
L_0270c13c: /* 6c18 */
    r[8] = 0x00000001u;
L_0270c13e: /* 1dc7 */
    hss_push(c, 0x0270c146u);
    r[9] = r[2]; /* delay slot */
    hss_02701ad0(c, 0x02701ad0u);
    goto L_0270c146;
L_0270c144: /* 2e29 */
    r[9] = r[2];
L_0270c146: /* 5046 */
    r[6] = hss_load32(c->sp + 0x00000104u);
L_0270c14a: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_0270c14c: /* 1925 */
    condition = hss_condition(c, 12);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_0270c196; }
    goto L_0270c150;
L_0270c14e: /* 2e14 */
    r[4] = r[1];
L_0270c150: /* 1c78 */
    hss_push(c, 0x0270c156u);
    hss_02700444(c, 0x02700444u);
L_0270c156: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271cdccu);
L_0270c15c: /* 2e16 */
    r[6] = r[1];
L_0270c15e: /* 8c26 */
    r[6] = r[6] << 2; hss_nz(c, r[6]);
L_0270c160: /* 2e67 */
    r[7] = r[6];
L_0270c162: /* 2257 */
    r[7] = hss_add(c, r[7], r[5]);
L_0270c164: /* 2e75 */
    r[5] = r[7];
L_0270c166: /* 3c74 */
    hss_store32(r[7] + 0x00000000u, r[4]);
L_0270c168: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cdccu);
L_0270c16e: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270c170: /* 3064 */
    r[4] = hss_load32(r[6] + 0x00000000u);
L_0270c172: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270c174: /* 19b0 */
    condition = hss_condition(c, 12);
    r[8] = 0x00000001u; /* delay slot */
    if (condition) { goto L_0270c4d6; }
    goto L_0270c17a;
L_0270c178: /* 6c18 */
    r[8] = 0x00000001u;
L_0270c17a: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271cdccu);
L_0270c180: /* 2e14 */
    r[4] = r[1];
L_0270c182: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270c184: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270c186: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_0270c188: /* 5047 */
    r[7] = hss_load32(c->sp + 0x00000104u);
L_0270c18c: /* 1da0 */
    hss_push(c, 0x0270c194u);
    r[9] = r[2]; /* delay slot */
    hss_02701ad0(c, 0x02701ad0u);
    goto L_0270c194;
L_0270c192: /* 2e29 */
    r[9] = r[2];
L_0270c194: /* 2e14 */
    r[4] = r[1];
L_0270c196: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270c198: /* a941 */
    r[1] = (int)(short)r[4];
L_0270c19a: /* 28f4 */
    r[4] = (int)(short)hss_load16(r[15] + 0x0271cdc4u);
L_0270c1a0: /* 2a41 */
    hss_sub(c, r[1], r[4]);
L_0270c1a2: /* 0dca */
    condition = hss_condition(c, 6);
    r[7] = 0x00000004u; /* delay slot */
    if (condition) { goto L_0270c136; }
    goto L_0270c1a6;
L_0270c1a4: /* 6c47 */
    r[7] = 0x00000004u;
L_0270c1a6: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271cdd0u);
L_0270c1ac: /* 6d07 */
    r[7] = 0x00000010u;
L_0270c1ae: /* 6c18 */
    r[8] = 0x00000001u;
L_0270c1b0: /* 1d8e */
    hss_push(c, 0x0270c1b8u);
    r[9] = r[2]; /* delay slot */
    hss_02701ad0(c, 0x02701ad0u);
    goto L_0270c1b8;
L_0270c1b6: /* 2e29 */
    r[9] = r[2];
L_0270c1b8: /* 28f6 */
    r[6] = (int)(short)hss_load16(r[15] + 0x0271cdd6u);
L_0270c1be: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_0270c1c0: /* 0e50 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_0270c260; }
L_0270c1c2: /* 1d3f */
    hss_push(c, 0x0270c1cau);
    r[6] = r[6] << 2; hss_nz(c, r[6]); /* delay slot */
    hss_02700444(c, 0x02700444u);
    goto L_0270c1ca;
L_0270c1c8: /* 8c26 */
    r[6] = r[6] << 2; hss_nz(c, r[6]);
L_0270c1ca: /* 3cf4 */
    hss_store32(r[15] + 0x0271cddcu, r[4]);
L_0270c1d0: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270c1d2: /* 1981 */
    condition = hss_condition(c, 12);
    r[7] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0270c4d6; }
    goto L_0270c1d8;
L_0270c1d6: /* 6c07 */
    r[7] = 0x00000000u;
L_0270c1d8: /* 28f8 */
    r[8] = (int)(short)hss_load16(r[15] + 0x0271cdd6u);
L_0270c1de: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cddcu);
L_0270c1e4: /* 1d2b */
    hss_push(c, 0x0270c1ecu);
    r[8] = r[8] << 2; hss_nz(c, r[8]); /* delay slot */
    hss_0271a43e(c, 0x0271a43eu);
    goto L_0270c1ec;
L_0270c1ea: /* 8c28 */
    r[8] = r[8] << 2; hss_nz(c, r[8]);
L_0270c1ec: /* 1f34 */
    r[1] = 0x00000000u; /* delay slot */
    goto L_0270c254;
L_0270c1ee: /* 6c01 */
    r[1] = 0x00000000u;
L_0270c1f0: /* a416 */
    r[6] = c->sp;
L_0270c1f2: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000104u);
L_0270c1f6: /* 6c18 */
    r[8] = 0x00000001u;
L_0270c1f8: /* 1d6a */
    hss_push(c, 0x0270c200u);
    r[9] = r[2]; /* delay slot */
    hss_02701ad0(c, 0x02701ad0u);
    goto L_0270c200;
L_0270c1fe: /* 2e29 */
    r[9] = r[2];
L_0270c200: /* 5046 */
    r[6] = hss_load32(c->sp + 0x00000104u);
L_0270c204: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_0270c206: /* 1925 */
    condition = hss_condition(c, 12);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_0270c250; }
    goto L_0270c20a;
L_0270c208: /* 2e14 */
    r[4] = r[1];
L_0270c20a: /* 1c1b */
    hss_push(c, 0x0270c210u);
    hss_02700444(c, 0x02700444u);
L_0270c210: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271cddcu);
L_0270c216: /* 2e16 */
    r[6] = r[1];
L_0270c218: /* 8c26 */
    r[6] = r[6] << 2; hss_nz(c, r[6]);
L_0270c21a: /* 2e67 */
    r[7] = r[6];
L_0270c21c: /* 2257 */
    r[7] = hss_add(c, r[7], r[5]);
L_0270c21e: /* 2e75 */
    r[5] = r[7];
L_0270c220: /* 3c74 */
    hss_store32(r[7] + 0x00000000u, r[4]);
L_0270c222: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cddcu);
L_0270c228: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270c22a: /* 3064 */
    r[4] = hss_load32(r[6] + 0x00000000u);
L_0270c22c: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270c22e: /* 1953 */
    condition = hss_condition(c, 12);
    r[8] = 0x00000001u; /* delay slot */
    if (condition) { goto L_0270c4d6; }
    goto L_0270c234;
L_0270c232: /* 6c18 */
    r[8] = 0x00000001u;
L_0270c234: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271cddcu);
L_0270c23a: /* 2e14 */
    r[4] = r[1];
L_0270c23c: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270c23e: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270c240: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_0270c242: /* 5047 */
    r[7] = hss_load32(c->sp + 0x00000104u);
L_0270c246: /* 1d43 */
    hss_push(c, 0x0270c24eu);
    r[9] = r[2]; /* delay slot */
    hss_02701ad0(c, 0x02701ad0u);
    goto L_0270c24e;
L_0270c24c: /* 2e29 */
    r[9] = r[2];
L_0270c24e: /* 2e14 */
    r[4] = r[1];
L_0270c250: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270c252: /* a941 */
    r[1] = (int)(short)r[4];
L_0270c254: /* 28f4 */
    r[4] = (int)(short)hss_load16(r[15] + 0x0271cdd4u);
L_0270c25a: /* 2a41 */
    hss_sub(c, r[1], r[4]);
L_0270c25c: /* 0dca */
    condition = hss_condition(c, 6);
    r[7] = 0x00000004u; /* delay slot */
    if (condition) { goto L_0270c1f0; }
    goto L_0270c260;
L_0270c25e: /* 6c47 */
    r[7] = 0x00000004u;
L_0270c260: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271cde0u);
L_0270c266: /* 6d07 */
    r[7] = 0x00000010u;
L_0270c268: /* 6c18 */
    r[8] = 0x00000001u;
L_0270c26a: /* 1d31 */
    hss_push(c, 0x0270c272u);
    r[9] = r[2]; /* delay slot */
    hss_02701ad0(c, 0x02701ad0u);
    goto L_0270c272;
L_0270c270: /* 2e29 */
    r[9] = r[2];
L_0270c272: /* 28f6 */
    r[6] = (int)(short)hss_load16(r[15] + 0x0271cde6u);
L_0270c278: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_0270c27a: /* 0e50 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_0270c31a; }
L_0270c27c: /* 1de2 */
    hss_push(c, 0x0270c284u);
    r[6] = r[6] << 2; hss_nz(c, r[6]); /* delay slot */
    hss_02700444(c, 0x02700444u);
    goto L_0270c284;
L_0270c282: /* 8c26 */
    r[6] = r[6] << 2; hss_nz(c, r[6]);
L_0270c284: /* 3cf4 */
    hss_store32(r[15] + 0x0271cdecu, r[4]);
L_0270c28a: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270c28c: /* 1924 */
    condition = hss_condition(c, 12);
    r[7] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0270c4d6; }
    goto L_0270c292;
L_0270c290: /* 6c07 */
    r[7] = 0x00000000u;
L_0270c292: /* 28f8 */
    r[8] = (int)(short)hss_load16(r[15] + 0x0271cde6u);
L_0270c298: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cdecu);
L_0270c29e: /* 1dce */
    hss_push(c, 0x0270c2a6u);
    r[8] = r[8] << 2; hss_nz(c, r[8]); /* delay slot */
    hss_0271a43e(c, 0x0271a43eu);
    goto L_0270c2a6;
L_0270c2a4: /* 8c28 */
    r[8] = r[8] << 2; hss_nz(c, r[8]);
L_0270c2a6: /* 1f34 */
    r[1] = 0x00000000u; /* delay slot */
    goto L_0270c30e;
L_0270c2a8: /* 6c01 */
    r[1] = 0x00000000u;
L_0270c2aa: /* a416 */
    r[6] = c->sp;
L_0270c2ac: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000104u);
L_0270c2b0: /* 6c18 */
    r[8] = 0x00000001u;
L_0270c2b2: /* 1d0d */
    hss_push(c, 0x0270c2bau);
    r[9] = r[2]; /* delay slot */
    hss_02701ad0(c, 0x02701ad0u);
    goto L_0270c2ba;
L_0270c2b8: /* 2e29 */
    r[9] = r[2];
L_0270c2ba: /* 5046 */
    r[6] = hss_load32(c->sp + 0x00000104u);
L_0270c2be: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_0270c2c0: /* 1925 */
    condition = hss_condition(c, 12);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_0270c30a; }
    goto L_0270c2c4;
L_0270c2c2: /* 2e14 */
    r[4] = r[1];
L_0270c2c4: /* 1cbe */
    hss_push(c, 0x0270c2cau);
    hss_02700444(c, 0x02700444u);
L_0270c2ca: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271cdecu);
L_0270c2d0: /* 2e16 */
    r[6] = r[1];
L_0270c2d2: /* 8c26 */
    r[6] = r[6] << 2; hss_nz(c, r[6]);
L_0270c2d4: /* 2e67 */
    r[7] = r[6];
L_0270c2d6: /* 2257 */
    r[7] = hss_add(c, r[7], r[5]);
L_0270c2d8: /* 2e75 */
    r[5] = r[7];
L_0270c2da: /* 3c74 */
    hss_store32(r[7] + 0x00000000u, r[4]);
L_0270c2dc: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cdecu);
L_0270c2e2: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270c2e4: /* 3064 */
    r[4] = hss_load32(r[6] + 0x00000000u);
L_0270c2e6: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270c2e8: /* 19f6 */
    condition = hss_condition(c, 12);
    r[8] = 0x00000001u; /* delay slot */
    if (condition) { goto L_0270c4d6; }
    goto L_0270c2ee;
L_0270c2ec: /* 6c18 */
    r[8] = 0x00000001u;
L_0270c2ee: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271cdecu);
L_0270c2f4: /* 2e14 */
    r[4] = r[1];
L_0270c2f6: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270c2f8: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270c2fa: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_0270c2fc: /* 5047 */
    r[7] = hss_load32(c->sp + 0x00000104u);
L_0270c300: /* 1de6 */
    hss_push(c, 0x0270c308u);
    r[9] = r[2]; /* delay slot */
    hss_02701ad0(c, 0x02701ad0u);
    goto L_0270c308;
L_0270c306: /* 2e29 */
    r[9] = r[2];
L_0270c308: /* 2e14 */
    r[4] = r[1];
L_0270c30a: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270c30c: /* a941 */
    r[1] = (int)(short)r[4];
L_0270c30e: /* 28f4 */
    r[4] = (int)(short)hss_load16(r[15] + 0x0271cde4u);
L_0270c314: /* 2a41 */
    hss_sub(c, r[1], r[4]);
L_0270c316: /* 0dca */
    condition = hss_condition(c, 6);
    r[7] = 0x00000004u; /* delay slot */
    if (condition) { goto L_0270c2aa; }
    goto L_0270c31a;
L_0270c318: /* 6c47 */
    r[7] = 0x00000004u;
L_0270c31a: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271cdf0u);
L_0270c320: /* 6d07 */
    r[7] = 0x00000010u;
L_0270c322: /* 6c18 */
    r[8] = 0x00000001u;
L_0270c324: /* 1dd4 */
    hss_push(c, 0x0270c32cu);
    r[9] = r[2]; /* delay slot */
    hss_02701ad0(c, 0x02701ad0u);
    goto L_0270c32c;
L_0270c32a: /* 2e29 */
    r[9] = r[2];
L_0270c32c: /* 28f6 */
    r[6] = (int)(short)hss_load16(r[15] + 0x0271cdf6u);
L_0270c332: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_0270c334: /* 0e57 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_0270c3e2; }
L_0270c336: /* 1d85 */
    hss_push(c, 0x0270c33eu);
    r[6] = r[6] << 2; hss_nz(c, r[6]); /* delay slot */
    hss_02700444(c, 0x02700444u);
    goto L_0270c33e;
L_0270c33c: /* 8c26 */
    r[6] = r[6] << 2; hss_nz(c, r[6]);
L_0270c33e: /* 3cf4 */
    hss_store32(r[15] + 0x0271cdfcu, r[4]);
L_0270c344: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270c346: /* 1b0a */
    condition = hss_condition(c, 13);
    r[7] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0270c35a; }
    goto L_0270c34a;
L_0270c348: /* 6c07 */
    r[7] = 0x00000000u;
L_0270c34a: /* 1ec5 */
    goto L_0270c4d6;
L_0270c34e: /* 1fc3 */
    r[4] = r[5]; /* delay slot */
    goto L_0270c4d6;
L_0270c352: /* 2e54 */
    r[4] = r[5];
L_0270c354: /* 1fc0 */
    r[4] = r[5]; /* delay slot */
    goto L_0270c4d6;
L_0270c358: /* 2e54 */
    r[4] = r[5];
L_0270c35a: /* 28f8 */
    r[8] = (int)(short)hss_load16(r[15] + 0x0271cdf6u);
L_0270c360: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cdfcu);
L_0270c366: /* 1d6a */
    hss_push(c, 0x0270c36eu);
    r[8] = r[8] << 2; hss_nz(c, r[8]); /* delay slot */
    hss_0271a43e(c, 0x0271a43eu);
    goto L_0270c36e;
L_0270c36c: /* 8c28 */
    r[8] = r[8] << 2; hss_nz(c, r[8]);
L_0270c36e: /* 1f34 */
    r[1] = 0x00000000u; /* delay slot */
    goto L_0270c3d6;
L_0270c370: /* 6c01 */
    r[1] = 0x00000000u;
L_0270c372: /* a416 */
    r[6] = c->sp;
L_0270c374: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000104u);
L_0270c378: /* 6c18 */
    r[8] = 0x00000001u;
L_0270c37a: /* 1da9 */
    hss_push(c, 0x0270c382u);
    r[9] = r[2]; /* delay slot */
    hss_02701ad0(c, 0x02701ad0u);
    goto L_0270c382;
L_0270c380: /* 2e29 */
    r[9] = r[2];
L_0270c382: /* 5046 */
    r[6] = hss_load32(c->sp + 0x00000104u);
L_0270c386: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_0270c388: /* 1925 */
    condition = hss_condition(c, 12);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_0270c3d2; }
    goto L_0270c38c;
L_0270c38a: /* 2e14 */
    r[4] = r[1];
L_0270c38c: /* 1c5a */
    hss_push(c, 0x0270c392u);
    hss_02700444(c, 0x02700444u);
L_0270c392: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271cdfcu);
L_0270c398: /* 2e16 */
    r[6] = r[1];
L_0270c39a: /* 8c26 */
    r[6] = r[6] << 2; hss_nz(c, r[6]);
L_0270c39c: /* 2e67 */
    r[7] = r[6];
L_0270c39e: /* 2257 */
    r[7] = hss_add(c, r[7], r[5]);
L_0270c3a0: /* 2e75 */
    r[5] = r[7];
L_0270c3a2: /* 3c74 */
    hss_store32(r[7] + 0x00000000u, r[4]);
L_0270c3a4: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cdfcu);
L_0270c3aa: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270c3ac: /* 3064 */
    r[4] = hss_load32(r[6] + 0x00000000u);
L_0270c3ae: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270c3b0: /* 1992 */
    condition = hss_condition(c, 12);
    r[8] = 0x00000001u; /* delay slot */
    if (condition) { goto L_0270c4d6; }
    goto L_0270c3b6;
L_0270c3b4: /* 6c18 */
    r[8] = 0x00000001u;
L_0270c3b6: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271cdfcu);
L_0270c3bc: /* 2e14 */
    r[4] = r[1];
L_0270c3be: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270c3c0: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270c3c2: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_0270c3c4: /* 5047 */
    r[7] = hss_load32(c->sp + 0x00000104u);
L_0270c3c8: /* 1d82 */
    hss_push(c, 0x0270c3d0u);
    r[9] = r[2]; /* delay slot */
    hss_02701ad0(c, 0x02701ad0u);
    goto L_0270c3d0;
L_0270c3ce: /* 2e29 */
    r[9] = r[2];
L_0270c3d0: /* 2e14 */
    r[4] = r[1];
L_0270c3d2: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270c3d4: /* a941 */
    r[1] = (int)(short)r[4];
L_0270c3d6: /* 28f4 */
    r[4] = (int)(short)hss_load16(r[15] + 0x0271cdf4u);
L_0270c3dc: /* 2a41 */
    hss_sub(c, r[1], r[4]);
L_0270c3de: /* 0dca */
    condition = hss_condition(c, 6);
    r[7] = 0x00000004u; /* delay slot */
    if (condition) { goto L_0270c372; }
    goto L_0270c3e2;
L_0270c3e0: /* 6c47 */
    r[7] = 0x00000004u;
L_0270c3e2: /* 6c01 */
    r[1] = 0x00000000u;
L_0270c3e4: /* 6c43 */
    r[3] = 0x00000484u;
L_0270c3e8: /* a231 */
    hss_multiply(c, r[1], r[3], 0);
L_0270c3ea: /* a420 */
    r[0] = c->alr;
L_0270c3ec: /* 2e06 */
    r[6] = r[0];
L_0270c3ee: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271d378u);
L_0270c3f4: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270c3f6: /* 2e37 */
    r[7] = r[3];
L_0270c3f8: /* 6c18 */
    r[8] = 0x00000001u;
L_0270c3fa: /* 1d69 */
    hss_push(c, 0x0270c402u);
    r[9] = r[2]; /* delay slot */
    hss_02701ad0(c, 0x02701ad0u);
    goto L_0270c402;
L_0270c400: /* 2e29 */
    r[9] = r[2];
L_0270c402: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271d38cu);
L_0270c408: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_0270c40a: /* 6c04 */
    r[4] = 0x00000000u;
L_0270c40c: /* 3c04 */
    hss_store32(r[0] + 0x00000000u, r[4]);
L_0270c40e: /* 2e14 */
    r[4] = r[1];
L_0270c410: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270c412: /* a941 */
    r[1] = (int)(short)r[4];
L_0270c414: /* 6891 */
    hss_sub(c, r[1], 0x00000009u);
L_0270c416: /* 0ee9 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_0270c3e8; }
L_0270c418: /* 6c01 */
    r[1] = 0x00000000u;
L_0270c41a: /* 22f3 */
    r[3] = hss_add(c, r[15], 0x0275b6a4u);
L_0270c420: /* 2e10 */
    r[0] = r[1];
L_0270c422: /* 8c30 */
    r[0] = r[0] << 3; hss_nz(c, r[0]);
L_0270c424: /* 2e06 */
    r[6] = r[0];
L_0270c426: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0275b6a0u);
L_0270c42c: /* 2276 */
    r[6] = hss_add(c, r[6], r[7]);
L_0270c42e: /* 6c87 */
    r[7] = 0x00000008u;
L_0270c430: /* 6c18 */
    r[8] = 0x00000001u;
L_0270c432: /* 1d4d */
    hss_push(c, 0x0270c43au);
    r[9] = r[2]; /* delay slot */
    hss_02701ad0(c, 0x02701ad0u);
    goto L_0270c43a;
L_0270c438: /* 2e29 */
    r[9] = r[2];
L_0270c43a: /* a416 */
    r[6] = c->sp;
L_0270c43c: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000104u);
L_0270c440: /* 6c47 */
    r[7] = 0x00000004u;
L_0270c442: /* 6c18 */
    r[8] = 0x00000001u;
L_0270c444: /* 1d44 */
    hss_push(c, 0x0270c44cu);
    r[9] = r[2]; /* delay slot */
    hss_02701ad0(c, 0x02701ad0u);
    goto L_0270c44c;
L_0270c44a: /* 2e29 */
    r[9] = r[2];
L_0270c44c: /* 5046 */
    r[6] = hss_load32(c->sp + 0x00000104u);
L_0270c450: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_0270c452: /* 191b */
    condition = hss_condition(c, 12);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_0270c488; }
    goto L_0270c456;
L_0270c454: /* 2e14 */
    r[4] = r[1];
L_0270c456: /* 1cf5 */
    hss_push(c, 0x0270c45cu);
    hss_02700444(c, 0x02700444u);
L_0270c45c: /* 2e45 */
    r[5] = r[4];
L_0270c45e: /* 2e04 */
    r[4] = r[0];
L_0270c460: /* 2234 */
    r[4] = hss_add(c, r[4], r[3]);
L_0270c462: /* 3c45 */
    hss_store32(r[4] + 0x00000000u, r[5]);
L_0270c464: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_0270c466: /* 1976 */
    condition = hss_condition(c, 12);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_0270c354; }
    goto L_0270c46c;
L_0270c46a: /* 2e14 */
    r[4] = r[1];
L_0270c46c: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_0270c46e: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0275b6a4u);
L_0270c474: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270c476: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_0270c478: /* 5047 */
    r[7] = hss_load32(c->sp + 0x00000104u);
L_0270c47c: /* 6c18 */
    r[8] = 0x00000001u;
L_0270c47e: /* 1d27 */
    hss_push(c, 0x0270c486u);
    r[9] = r[2]; /* delay slot */
    hss_02701ad0(c, 0x02701ad0u);
    goto L_0270c486;
L_0270c484: /* 2e29 */
    r[9] = r[2];
L_0270c486: /* 2e14 */
    r[4] = r[1];
L_0270c488: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270c48a: /* a941 */
    r[1] = (int)(short)r[4];
L_0270c48c: /* 6951 */
    hss_sub(c, r[1], 0x00000015u);
L_0270c48e: /* 0fca */
    condition = hss_condition(c, 7);
    r[0] = r[1]; /* delay slot */
    if (condition) { goto L_0270c422; }
    goto L_0270c492;
L_0270c490: /* 2e10 */
    r[0] = r[1];
L_0270c492: /* 6c04 */
    r[4] = 0x00000000u;
L_0270c494: /* 5c44 */
    hss_store32(c->sp + 0x00000104u, r[4]);
L_0270c498: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270c49e: /* 5044 */
    r[4] = hss_load32(c->sp + 0x00000104u);
L_0270c4a2: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270c4a4: /* 6c07 */
    r[7] = 0x0000a000u;
L_0270c4a8: /* 6c18 */
    r[8] = 0x00000001u;
L_0270c4aa: /* 1d11 */
    hss_push(c, 0x0270c4b2u);
    r[9] = r[2]; /* delay slot */
    hss_02701ad0(c, 0x02701ad0u);
    goto L_0270c4b2;
L_0270c4b0: /* 2e29 */
    r[9] = r[2];
L_0270c4b2: /* 2e45 */
    r[5] = r[4];
L_0270c4b4: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_0270c4b6: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270c4b8: /* 8c85 */
    r[5] = r[5] << 8; hss_nz(c, r[5]);
L_0270c4ba: /* 8c55 */
    r[5] = r[5] << 5; hss_nz(c, r[5]);
L_0270c4bc: /* 5044 */
    r[4] = hss_load32(c->sp + 0x00000104u);
L_0270c4c0: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270c4c2: /* 5c45 */
    hss_store32(c->sp + 0x00000104u, r[5]);
L_0270c4c6: /* 6bf5 */
    hss_sub(c, r[5], 0x00009fffu);
L_0270c4ca: /* 16e7 */
    condition = hss_condition(c, 11);
    if (condition) { goto L_0270c498; }
L_0270c4cc: /* 1de4 */
    hss_push(c, 0x0270c4d4u);
    r[6] = r[2]; /* delay slot */
    hss_02701a98(c, 0x02701a98u);
    goto L_0270c4d4;
L_0270c4d2: /* 2e26 */
    r[6] = r[2];
L_0270c4d4: /* 6c14 */
    r[4] = 0x00000001u;
L_0270c4d6: /* 8042 */
    c->sp += 264;
L_0270c4d8: /* 0243 */
    hss_popn(c, 3);
L_0270c4da: /* 0640 */
    c->sp += 4;
    return;
    hss_GamSaveGame(c, 0x0270c4dcu); return;
}

/* C33 0x0270c4dc: GamSaveGame. ABI state preserved. */
void hss_GamSaveGame(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270c4dcu: goto L_0270c4dc;
    default: hss_fault(entry); return;
    }
L_0270c4dc: /* 0203 */
    hss_pushn(c, 3);
L_0270c4de: /* 8442 */
    c->sp -= 264;
L_0270c4e0: /* a416 */
    r[6] = c->sp;
L_0270c4e2: /* 1c9f */
    hss_push(c, 0x0270c4e8u);
    hss_GamGetSavFName(c, 0x0270be24u);
L_0270c4e8: /* a416 */
    r[6] = c->sp;
L_0270c4ea: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271b994u);
L_0270c4f0: /* 1ce4 */
    hss_push(c, 0x0270c4f6u);
    hss_02701abc(c, 0x02701abcu);
L_0270c4f6: /* 2e42 */
    r[2] = r[4];
L_0270c4f8: /* 6802 */
    hss_sub(c, r[2], 0x00000000u);
L_0270c4fa: /* 19d3 */
    condition = hss_condition(c, 12);
    r[7] = 0x00000001u; /* delay slot */
    if (condition) { goto L_0270c8a2; }
    goto L_0270c500;
L_0270c4fe: /* 6c17 */
    r[7] = 0x00000001u;
L_0270c500: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271cabcu);
L_0270c506: /* 2e78 */
    r[8] = r[7];
L_0270c508: /* 1dfd */
    hss_push(c, 0x0270c510u);
    r[9] = r[2]; /* delay slot */
    hss_02701b06(c, 0x02701b06u);
    goto L_0270c510;
L_0270c50e: /* 2e29 */
    r[9] = r[2];
L_0270c510: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271cabfu);
L_0270c516: /* 6c17 */
    r[7] = 0x00000001u;
L_0270c518: /* 2e78 */
    r[8] = r[7];
L_0270c51a: /* 1df4 */
    hss_push(c, 0x0270c522u);
    r[9] = r[2]; /* delay slot */
    hss_02701b06(c, 0x02701b06u);
    goto L_0270c522;
L_0270c520: /* 2e29 */
    r[9] = r[2];
L_0270c522: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271cc68u);
L_0270c528: /* 6c17 */
    r[7] = 0x00000001u;
L_0270c52a: /* 6c48 */
    r[8] = 0x00000004u;
L_0270c52c: /* 1deb */
    hss_push(c, 0x0270c534u);
    r[9] = r[2]; /* delay slot */
    hss_02701b06(c, 0x02701b06u);
    goto L_0270c534;
L_0270c532: /* 2e29 */
    r[9] = r[2];
L_0270c534: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271cc6cu);
L_0270c53a: /* 6c27 */
    r[7] = 0x00000002u;
L_0270c53c: /* 6c18 */
    r[8] = 0x00000001u;
L_0270c53e: /* 1de2 */
    hss_push(c, 0x0270c546u);
    r[9] = r[2]; /* delay slot */
    hss_02701b06(c, 0x02701b06u);
    goto L_0270c546;
L_0270c544: /* 2e29 */
    r[9] = r[2];
L_0270c546: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271cc72u);
L_0270c54c: /* 6c27 */
    r[7] = 0x00000002u;
L_0270c54e: /* 6c18 */
    r[8] = 0x00000001u;
L_0270c550: /* 1dd9 */
    hss_push(c, 0x0270c558u);
    r[9] = r[2]; /* delay slot */
    hss_02701b06(c, 0x02701b06u);
    goto L_0270c558;
L_0270c556: /* 2e29 */
    r[9] = r[2];
L_0270c558: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271cd34u);
L_0270c55e: /* 6c47 */
    r[7] = 0x00000004u;
L_0270c560: /* 6c18 */
    r[8] = 0x00000001u;
L_0270c562: /* 1dd0 */
    hss_push(c, 0x0270c56au);
    r[9] = r[2]; /* delay slot */
    hss_02701b06(c, 0x02701b06u);
    goto L_0270c56a;
L_0270c568: /* 2e29 */
    r[9] = r[2];
L_0270c56a: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271cd64u);
L_0270c570: /* 6c27 */
    r[7] = 0x00000002u;
L_0270c572: /* 6c18 */
    r[8] = 0x00000001u;
L_0270c574: /* 1dc7 */
    hss_push(c, 0x0270c57cu);
    r[9] = r[2]; /* delay slot */
    hss_02701b06(c, 0x02701b06u);
    goto L_0270c57c;
L_0270c57a: /* 2e29 */
    r[9] = r[2];
L_0270c57c: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271cd66u);
L_0270c582: /* 6c27 */
    r[7] = 0x00000002u;
L_0270c584: /* 6c18 */
    r[8] = 0x00000001u;
L_0270c586: /* 1dbe */
    hss_push(c, 0x0270c58eu);
    r[9] = r[2]; /* delay slot */
    hss_02701b06(c, 0x02701b06u);
    goto L_0270c58e;
L_0270c58c: /* 2e29 */
    r[9] = r[2];
L_0270c58e: /* 6c01 */
    r[1] = 0x00000000u;
L_0270c590: /* 2e14 */
    r[4] = r[1];
L_0270c592: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270c594: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271cd80u);
L_0270c59a: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270c59c: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_0270c59e: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270c5a0: /* 1809 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270c5b2; }
L_0270c5a2: /* 2e14 */
    r[4] = r[1];
L_0270c5a4: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270c5a6: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270c5a8: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_0270c5aa: /* 1ce5 */
    hss_push(c, 0x0270c5b0u);
    hss_GdsGetResLen(c, 0x0270fd78u);
L_0270c5b0: /* a944 */
    r[4] = (int)(short)r[4];
L_0270c5b2: /* 5c44 */
    hss_store32(c->sp + 0x00000104u, r[4]);
L_0270c5b6: /* a416 */
    r[6] = c->sp;
L_0270c5b8: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000104u);
L_0270c5bc: /* 6c47 */
    r[7] = 0x00000004u;
L_0270c5be: /* 6c18 */
    r[8] = 0x00000001u;
L_0270c5c0: /* 1da1 */
    hss_push(c, 0x0270c5c8u);
    r[9] = r[2]; /* delay slot */
    hss_02701b06(c, 0x02701b06u);
    goto L_0270c5c8;
L_0270c5c6: /* 2e29 */
    r[9] = r[2];
L_0270c5c8: /* 2e14 */
    r[4] = r[1];
L_0270c5ca: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270c5cc: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271cd80u);
L_0270c5d2: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270c5d4: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_0270c5d6: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_0270c5d8: /* 1908 */
    condition = hss_condition(c, 12);
    r[8] = 0x00000001u; /* delay slot */
    if (condition) { goto L_0270c5e8; }
    goto L_0270c5dc;
L_0270c5da: /* 6c18 */
    r[8] = 0x00000001u;
L_0270c5dc: /* 5047 */
    r[7] = hss_load32(c->sp + 0x00000104u);
L_0270c5e0: /* 1d91 */
    hss_push(c, 0x0270c5e8u);
    r[9] = r[2]; /* delay slot */
    hss_02701b06(c, 0x02701b06u);
    goto L_0270c5e8;
L_0270c5e6: /* 2e29 */
    r[9] = r[2];
L_0270c5e8: /* 2e14 */
    r[4] = r[1];
L_0270c5ea: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270c5ec: /* a941 */
    r[1] = (int)(short)r[4];
L_0270c5ee: /* 68b1 */
    hss_sub(c, r[1], 0x0000000bu);
L_0270c5f0: /* 0fd1 */
    condition = hss_condition(c, 7);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_0270c592; }
    goto L_0270c5f4;
L_0270c5f2: /* 2e14 */
    r[4] = r[1];
L_0270c5f4: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271cdc0u);
L_0270c5fa: /* 6d07 */
    r[7] = 0x00000010u;
L_0270c5fc: /* 6c18 */
    r[8] = 0x00000001u;
L_0270c5fe: /* 1d82 */
    hss_push(c, 0x0270c606u);
    r[9] = r[2]; /* delay slot */
    hss_02701b06(c, 0x02701b06u);
    goto L_0270c606;
L_0270c604: /* 2e29 */
    r[9] = r[2];
L_0270c606: /* 1f28 */
    r[1] = 0x00000000u; /* delay slot */
    goto L_0270c656;
L_0270c608: /* 6c01 */
    r[1] = 0x00000000u;
L_0270c60a: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cdccu);
L_0270c610: /* 8c20 */
    r[0] = r[0] << 2; hss_nz(c, r[0]);
L_0270c612: /* 2e05 */
    r[5] = r[0];
L_0270c614: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270c616: /* 2e54 */
    r[4] = r[5];
L_0270c618: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_0270c61a: /* 1cad */
    hss_push(c, 0x0270c620u);
    hss_GdsGetResLen(c, 0x0270fd78u);
L_0270c620: /* a944 */
    r[4] = (int)(short)r[4];
L_0270c622: /* 5c44 */
    hss_store32(c->sp + 0x00000104u, r[4]);
L_0270c626: /* a416 */
    r[6] = c->sp;
L_0270c628: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000104u);
L_0270c62c: /* 6c47 */
    r[7] = 0x00000004u;
L_0270c62e: /* 6c18 */
    r[8] = 0x00000001u;
L_0270c630: /* 1d69 */
    hss_push(c, 0x0270c638u);
    r[9] = r[2]; /* delay slot */
    hss_02701b06(c, 0x02701b06u);
    goto L_0270c638;
L_0270c636: /* 2e29 */
    r[9] = r[2];
L_0270c638: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cdccu);
L_0270c63e: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_0270c640: /* 3006 */
    r[6] = hss_load32(r[0] + 0x00000000u);
L_0270c642: /* 5047 */
    r[7] = hss_load32(c->sp + 0x00000104u);
L_0270c646: /* 6c18 */
    r[8] = 0x00000001u;
L_0270c648: /* 1d5d */
    hss_push(c, 0x0270c650u);
    r[9] = r[2]; /* delay slot */
    hss_02701b06(c, 0x02701b06u);
    goto L_0270c650;
L_0270c64e: /* 2e29 */
    r[9] = r[2];
L_0270c650: /* 2e14 */
    r[4] = r[1];
L_0270c652: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270c654: /* a941 */
    r[1] = (int)(short)r[4];
L_0270c656: /* 28f4 */
    r[4] = (int)(short)hss_load16(r[15] + 0x0271cdc4u);
L_0270c65c: /* 2a41 */
    hss_sub(c, r[1], r[4]);
L_0270c65e: /* 0dd6 */
    condition = hss_condition(c, 6);
    r[0] = r[1]; /* delay slot */
    if (condition) { goto L_0270c60a; }
    goto L_0270c662;
L_0270c660: /* 2e10 */
    r[0] = r[1];
L_0270c662: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271cdd0u);
L_0270c668: /* 6d07 */
    r[7] = 0x00000010u;
L_0270c66a: /* 6c18 */
    r[8] = 0x00000001u;
L_0270c66c: /* 1d4b */
    hss_push(c, 0x0270c674u);
    r[9] = r[2]; /* delay slot */
    hss_02701b06(c, 0x02701b06u);
    goto L_0270c674;
L_0270c672: /* 2e29 */
    r[9] = r[2];
L_0270c674: /* 1f28 */
    r[1] = 0x00000000u; /* delay slot */
    goto L_0270c6c4;
L_0270c676: /* 6c01 */
    r[1] = 0x00000000u;
L_0270c678: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cddcu);
L_0270c67e: /* 8c20 */
    r[0] = r[0] << 2; hss_nz(c, r[0]);
L_0270c680: /* 2e05 */
    r[5] = r[0];
L_0270c682: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270c684: /* 2e54 */
    r[4] = r[5];
L_0270c686: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_0270c688: /* 1c76 */
    hss_push(c, 0x0270c68eu);
    hss_GdsGetResLen(c, 0x0270fd78u);
L_0270c68e: /* a944 */
    r[4] = (int)(short)r[4];
L_0270c690: /* 5c44 */
    hss_store32(c->sp + 0x00000104u, r[4]);
L_0270c694: /* a416 */
    r[6] = c->sp;
L_0270c696: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000104u);
L_0270c69a: /* 6c47 */
    r[7] = 0x00000004u;
L_0270c69c: /* 6c18 */
    r[8] = 0x00000001u;
L_0270c69e: /* 1d32 */
    hss_push(c, 0x0270c6a6u);
    r[9] = r[2]; /* delay slot */
    hss_02701b06(c, 0x02701b06u);
    goto L_0270c6a6;
L_0270c6a4: /* 2e29 */
    r[9] = r[2];
L_0270c6a6: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cddcu);
L_0270c6ac: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_0270c6ae: /* 3006 */
    r[6] = hss_load32(r[0] + 0x00000000u);
L_0270c6b0: /* 5047 */
    r[7] = hss_load32(c->sp + 0x00000104u);
L_0270c6b4: /* 6c18 */
    r[8] = 0x00000001u;
L_0270c6b6: /* 1d26 */
    hss_push(c, 0x0270c6beu);
    r[9] = r[2]; /* delay slot */
    hss_02701b06(c, 0x02701b06u);
    goto L_0270c6be;
L_0270c6bc: /* 2e29 */
    r[9] = r[2];
L_0270c6be: /* 2e14 */
    r[4] = r[1];
L_0270c6c0: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270c6c2: /* a941 */
    r[1] = (int)(short)r[4];
L_0270c6c4: /* 28f4 */
    r[4] = (int)(short)hss_load16(r[15] + 0x0271cdd4u);
L_0270c6ca: /* 2a41 */
    hss_sub(c, r[1], r[4]);
L_0270c6cc: /* 0dd6 */
    condition = hss_condition(c, 6);
    r[0] = r[1]; /* delay slot */
    if (condition) { goto L_0270c678; }
    goto L_0270c6d0;
L_0270c6ce: /* 2e10 */
    r[0] = r[1];
L_0270c6d0: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271cde0u);
L_0270c6d6: /* 6d07 */
    r[7] = 0x00000010u;
L_0270c6d8: /* 6c18 */
    r[8] = 0x00000001u;
L_0270c6da: /* 1d14 */
    hss_push(c, 0x0270c6e2u);
    r[9] = r[2]; /* delay slot */
    hss_02701b06(c, 0x02701b06u);
    goto L_0270c6e2;
L_0270c6e0: /* 2e29 */
    r[9] = r[2];
L_0270c6e2: /* 1f28 */
    r[1] = 0x00000000u; /* delay slot */
    goto L_0270c732;
L_0270c6e4: /* 6c01 */
    r[1] = 0x00000000u;
L_0270c6e6: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cdecu);
L_0270c6ec: /* 8c20 */
    r[0] = r[0] << 2; hss_nz(c, r[0]);
L_0270c6ee: /* 2e05 */
    r[5] = r[0];
L_0270c6f0: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270c6f2: /* 2e54 */
    r[4] = r[5];
L_0270c6f4: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_0270c6f6: /* 1c3f */
    hss_push(c, 0x0270c6fcu);
    hss_GdsGetResLen(c, 0x0270fd78u);
L_0270c6fc: /* a944 */
    r[4] = (int)(short)r[4];
L_0270c6fe: /* 5c44 */
    hss_store32(c->sp + 0x00000104u, r[4]);
L_0270c702: /* a416 */
    r[6] = c->sp;
L_0270c704: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000104u);
L_0270c708: /* 6c47 */
    r[7] = 0x00000004u;
L_0270c70a: /* 6c18 */
    r[8] = 0x00000001u;
L_0270c70c: /* 1dfb */
    hss_push(c, 0x0270c714u);
    r[9] = r[2]; /* delay slot */
    hss_02701b06(c, 0x02701b06u);
    goto L_0270c714;
L_0270c712: /* 2e29 */
    r[9] = r[2];
L_0270c714: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cdecu);
L_0270c71a: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_0270c71c: /* 3006 */
    r[6] = hss_load32(r[0] + 0x00000000u);
L_0270c71e: /* 5047 */
    r[7] = hss_load32(c->sp + 0x00000104u);
L_0270c722: /* 6c18 */
    r[8] = 0x00000001u;
L_0270c724: /* 1def */
    hss_push(c, 0x0270c72cu);
    r[9] = r[2]; /* delay slot */
    hss_02701b06(c, 0x02701b06u);
    goto L_0270c72c;
L_0270c72a: /* 2e29 */
    r[9] = r[2];
L_0270c72c: /* 2e14 */
    r[4] = r[1];
L_0270c72e: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270c730: /* a941 */
    r[1] = (int)(short)r[4];
L_0270c732: /* 28f4 */
    r[4] = (int)(short)hss_load16(r[15] + 0x0271cde4u);
L_0270c738: /* 2a41 */
    hss_sub(c, r[1], r[4]);
L_0270c73a: /* 0dd6 */
    condition = hss_condition(c, 6);
    r[0] = r[1]; /* delay slot */
    if (condition) { goto L_0270c6e6; }
    goto L_0270c73e;
L_0270c73c: /* 2e10 */
    r[0] = r[1];
L_0270c73e: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271cdf0u);
L_0270c744: /* 6d07 */
    r[7] = 0x00000010u;
L_0270c746: /* 6c18 */
    r[8] = 0x00000001u;
L_0270c748: /* 1ddd */
    hss_push(c, 0x0270c750u);
    r[9] = r[2]; /* delay slot */
    hss_02701b06(c, 0x02701b06u);
    goto L_0270c750;
L_0270c74e: /* 2e29 */
    r[9] = r[2];
L_0270c750: /* 1f28 */
    r[1] = 0x00000000u; /* delay slot */
    goto L_0270c7a0;
L_0270c752: /* 6c01 */
    r[1] = 0x00000000u;
L_0270c754: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cdfcu);
L_0270c75a: /* 8c20 */
    r[0] = r[0] << 2; hss_nz(c, r[0]);
L_0270c75c: /* 2e05 */
    r[5] = r[0];
L_0270c75e: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270c760: /* 2e54 */
    r[4] = r[5];
L_0270c762: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_0270c764: /* 1c08 */
    hss_push(c, 0x0270c76au);
    hss_GdsGetResLen(c, 0x0270fd78u);
L_0270c76a: /* a944 */
    r[4] = (int)(short)r[4];
L_0270c76c: /* 5c44 */
    hss_store32(c->sp + 0x00000104u, r[4]);
L_0270c770: /* a416 */
    r[6] = c->sp;
L_0270c772: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000104u);
L_0270c776: /* 6c47 */
    r[7] = 0x00000004u;
L_0270c778: /* 6c18 */
    r[8] = 0x00000001u;
L_0270c77a: /* 1dc4 */
    hss_push(c, 0x0270c782u);
    r[9] = r[2]; /* delay slot */
    hss_02701b06(c, 0x02701b06u);
    goto L_0270c782;
L_0270c780: /* 2e29 */
    r[9] = r[2];
L_0270c782: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cdfcu);
L_0270c788: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_0270c78a: /* 3006 */
    r[6] = hss_load32(r[0] + 0x00000000u);
L_0270c78c: /* 5047 */
    r[7] = hss_load32(c->sp + 0x00000104u);
L_0270c790: /* 6c18 */
    r[8] = 0x00000001u;
L_0270c792: /* 1db8 */
    hss_push(c, 0x0270c79au);
    r[9] = r[2]; /* delay slot */
    hss_02701b06(c, 0x02701b06u);
    goto L_0270c79a;
L_0270c798: /* 2e29 */
    r[9] = r[2];
L_0270c79a: /* 2e14 */
    r[4] = r[1];
L_0270c79c: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270c79e: /* a941 */
    r[1] = (int)(short)r[4];
L_0270c7a0: /* 28f4 */
    r[4] = (int)(short)hss_load16(r[15] + 0x0271cdf4u);
L_0270c7a6: /* 2a41 */
    hss_sub(c, r[1], r[4]);
L_0270c7a8: /* 0dd6 */
    condition = hss_condition(c, 6);
    r[0] = r[1]; /* delay slot */
    if (condition) { goto L_0270c754; }
    goto L_0270c7ac;
L_0270c7aa: /* 2e10 */
    r[0] = r[1];
L_0270c7ac: /* 6c01 */
    r[1] = 0x00000000u;
L_0270c7ae: /* 6c40 */
    r[0] = 0x00000484u;
L_0270c7b2: /* a201 */
    hss_multiply(c, r[1], r[0], 0);
L_0270c7b4: /* a426 */
    r[6] = c->alr;
L_0270c7b6: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271d378u);
L_0270c7bc: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270c7be: /* 6c04 */
    r[4] = 0x00000000u;
L_0270c7c0: /* 3464 */
    hss_store8(r[6] + 0x00000001u, r[4]);
L_0270c7c4: /* 2e07 */
    r[7] = r[0];
L_0270c7c6: /* 6c18 */
    r[8] = 0x00000001u;
L_0270c7c8: /* 1d9d */
    hss_push(c, 0x0270c7d0u);
    r[9] = r[2]; /* delay slot */
    hss_02701b06(c, 0x02701b06u);
    goto L_0270c7d0;
L_0270c7ce: /* 2e29 */
    r[9] = r[2];
L_0270c7d0: /* 2e14 */
    r[4] = r[1];
L_0270c7d2: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270c7d4: /* a941 */
    r[1] = (int)(short)r[4];
L_0270c7d6: /* 6891 */
    hss_sub(c, r[1], 0x00000009u);
L_0270c7d8: /* 0eed */
    condition = hss_condition(c, 7);
    if (condition) { goto L_0270c7b2; }
L_0270c7da: /* 6c01 */
    r[1] = 0x00000000u;
L_0270c7dc: /* 22f3 */
    r[3] = hss_add(c, r[15], 0x0275b6a4u);
L_0270c7e2: /* 2e10 */
    r[0] = r[1];
L_0270c7e4: /* 8c30 */
    r[0] = r[0] << 3; hss_nz(c, r[0]);
L_0270c7e6: /* 2e06 */
    r[6] = r[0];
L_0270c7e8: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0275b6a0u);
L_0270c7ee: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_0270c7f0: /* 6c87 */
    r[7] = 0x00000008u;
L_0270c7f2: /* 6c18 */
    r[8] = 0x00000001u;
L_0270c7f4: /* 1d87 */
    hss_push(c, 0x0270c7fcu);
    r[9] = r[2]; /* delay slot */
    hss_02701b06(c, 0x02701b06u);
    goto L_0270c7fc;
L_0270c7fa: /* 2e29 */
    r[9] = r[2];
L_0270c7fc: /* 2230 */
    r[0] = hss_add(c, r[0], r[3]);
L_0270c7fe: /* 3000 */
    r[0] = hss_load32(r[0] + 0x00000000u);
L_0270c800: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_0270c802: /* 1b05 */
    condition = hss_condition(c, 13);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_0270c80c; }
    goto L_0270c806;
L_0270c804: /* 2e14 */
    r[4] = r[1];
L_0270c806: /* 5c40 */
    hss_store32(c->sp + 0x00000104u, r[0]);
L_0270c80a: /* 1e0d */
    goto L_0270c824;
L_0270c80c: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_0270c80e: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0275b6a4u);
L_0270c814: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270c816: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_0270c818: /* 1cfd */
    hss_push(c, 0x0270c81eu);
    hss_0271a416(c, 0x0271a416u);
L_0270c81e: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270c820: /* 5c44 */
    hss_store32(c->sp + 0x00000104u, r[4]);
L_0270c824: /* a416 */
    r[6] = c->sp;
L_0270c826: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000104u);
L_0270c82a: /* 6c47 */
    r[7] = 0x00000004u;
L_0270c82c: /* 6c18 */
    r[8] = 0x00000001u;
L_0270c82e: /* 1d6a */
    hss_push(c, 0x0270c836u);
    r[9] = r[2]; /* delay slot */
    hss_02701b06(c, 0x02701b06u);
    goto L_0270c836;
L_0270c834: /* 2e29 */
    r[9] = r[2];
L_0270c836: /* 2e14 */
    r[4] = r[1];
L_0270c838: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_0270c83a: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0275b6a4u);
L_0270c840: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270c842: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_0270c844: /* 5047 */
    r[7] = hss_load32(c->sp + 0x00000104u);
L_0270c848: /* 6c18 */
    r[8] = 0x00000001u;
L_0270c84a: /* 1d5c */
    hss_push(c, 0x0270c852u);
    r[9] = r[2]; /* delay slot */
    hss_02701b06(c, 0x02701b06u);
    goto L_0270c852;
L_0270c850: /* 2e29 */
    r[9] = r[2];
L_0270c852: /* 2e14 */
    r[4] = r[1];
L_0270c854: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0270c856: /* a941 */
    r[1] = (int)(short)r[4];
L_0270c858: /* 6951 */
    hss_sub(c, r[1], 0x00000015u);
L_0270c85a: /* 0fc5 */
    condition = hss_condition(c, 7);
    r[0] = r[1]; /* delay slot */
    if (condition) { goto L_0270c7e4; }
    goto L_0270c85e;
L_0270c85c: /* 2e10 */
    r[0] = r[1];
L_0270c85e: /* 6c04 */
    r[4] = 0x00000000u;
L_0270c860: /* 5c44 */
    hss_store32(c->sp + 0x00000104u, r[4]);
L_0270c864: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270c86a: /* 5044 */
    r[4] = hss_load32(c->sp + 0x00000104u);
L_0270c86e: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270c870: /* 6c07 */
    r[7] = 0x0000a000u;
L_0270c874: /* 6c18 */
    r[8] = 0x00000001u;
L_0270c876: /* 1d46 */
    hss_push(c, 0x0270c87eu);
    r[9] = r[2]; /* delay slot */
    hss_02701b06(c, 0x02701b06u);
    goto L_0270c87e;
L_0270c87c: /* 2e29 */
    r[9] = r[2];
L_0270c87e: /* 2e45 */
    r[5] = r[4];
L_0270c880: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_0270c882: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270c884: /* 8c85 */
    r[5] = r[5] << 8; hss_nz(c, r[5]);
L_0270c886: /* 8c55 */
    r[5] = r[5] << 5; hss_nz(c, r[5]);
L_0270c888: /* 5044 */
    r[4] = hss_load32(c->sp + 0x00000104u);
L_0270c88c: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270c88e: /* 5c45 */
    hss_store32(c->sp + 0x00000104u, r[5]);
L_0270c892: /* 6bf5 */
    hss_sub(c, r[5], 0x00009fffu);
L_0270c896: /* 16e7 */
    condition = hss_condition(c, 11);
    if (condition) { goto L_0270c864; }
L_0270c898: /* 1dfe */
    hss_push(c, 0x0270c8a0u);
    r[6] = r[2]; /* delay slot */
    hss_02701a98(c, 0x02701a98u);
    goto L_0270c8a0;
L_0270c89e: /* 2e26 */
    r[6] = r[2];
L_0270c8a0: /* 6c14 */
    r[4] = 0x00000001u;
L_0270c8a2: /* 8042 */
    c->sp += 264;
L_0270c8a4: /* 0243 */
    hss_popn(c, 3);
L_0270c8a6: /* 0640 */
    c->sp += 4;
    return;
    hss_GamVarOffFile(c, 0x0270c8a8u); return;
}
