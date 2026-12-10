#include "game/functions.h"

/* C33 0x00001bb2: GamDrvEneIdea. ABI state preserved. */
void hss_GamDrvEneIdea(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x00001bb2u: goto L_00001bb2;
    default: hss_fault(entry); return;
    }
L_00001bb2: /* 0200 */
    hss_pushn(c, 0);
L_00001bb4: /* a966 */
    r[6] = (int)(short)r[6];
L_00001bb6: /* 6c44 */
    r[4] = 0x00000484u;
L_00001bba: /* a246 */
    hss_multiply(c, r[6], r[4], 0);
L_00001bbc: /* a424 */
    r[4] = c->alr;
L_00001bbe: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_00001bc4: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_00001bc6: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000010u);
L_00001bca: /* 6814 */
    hss_sub(c, r[4], 0x00000001u);
L_00001bcc: /* 1b06 */
    condition = hss_condition(c, 13);
    r[0] = 0x00000000u; /* delay slot */
    if (condition) { goto L_00001bd8; }
    goto L_00001bd0;
L_00001bce: /* 6c00 */
    r[0] = 0x00000000u;
L_00001bd0: /* 1ce7 */
    hss_push(c, 0x00001bd6u);
    hss_GamNpcStepMove(c, 0x02715ba2u);
L_00001bd6: /* 1e5b */
    hss_00001c8a(c, 0x00001c8cu); return;
L_00001bd8: /* 6c44 */
    r[4] = 0x00000484u;
L_00001bdc: /* a246 */
    hss_multiply(c, r[6], r[4], 0);
L_00001bde: /* a424 */
    r[4] = c->alr;
L_00001be0: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_00001be6: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_00001be8: /* 2445 */
    r[5] = hss_load8(r[4] + 0x0000005eu);
L_00001bec: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_00001bee: /* 1a03 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_00001bf4; }
L_00001bf0: /* 3445 */
    hss_store8(r[4] + 0x0000005cu, r[5]);
L_00001bf4: /* 6c44 */
    r[4] = 0x00000484u;
L_00001bf8: /* a246 */
    hss_multiply(c, r[6], r[4], 0);
L_00001bfa: /* a424 */
    r[4] = c->alr;
L_00001bfc: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_00001c02: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_00001c04: /* 2c45 */
    r[5] = hss_load16(r[4] + 0x0000003au);
L_00001c08: /* 2e54 */
    r[4] = r[5];
L_00001c0a: /* 7004 */
    r[4] = r[4] & 0x00008000u; hss_nz(c, r[4]);
L_00001c0e: /* 1b3f */
    condition = hss_condition(c, 13);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { hss_00001c8a(c, 0x00001c8cu); return; }
    goto L_00001c12;
L_00001c10: /* 6c04 */
    r[4] = 0x00000000u;
L_00001c12: /* 2e54 */
    r[4] = r[5];
L_00001c14: /* 7004 */
    r[4] = r[4] & 0x00001000u; hss_nz(c, r[4]);
L_00001c18: /* 1b3a */
    condition = hss_condition(c, 13);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { hss_00001c8a(c, 0x00001c8cu); return; }
    goto L_00001c1c;
L_00001c1a: /* 6c04 */
    r[4] = 0x00000000u;
L_00001c1c: /* 6c44 */
    r[4] = 0x00000484u;
L_00001c20: /* a246 */
    hss_multiply(c, r[6], r[4], 0);
L_00001c22: /* a424 */
    r[4] = c->alr;
L_00001c24: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_00001c2a: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_00001c2c: /* 2444 */
    r[4] = hss_load8(r[4] + 0x0000005cu);
L_00001c30: /* 6874 */
    hss_sub(c, r[4], 0x00000007u);
L_00001c32: /* 1121 */
    condition = hss_condition(c, 8);
    r[4] = r[4] << 2; hss_nz(c, r[4]); /* delay slot */
    if (condition) { hss_00001c6a(c, 0x00001c74u); return; }
    goto L_00001c36;
L_00001c34: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_00001c36: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0000158cu);
L_00001c3c: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_00001c3e: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_00001c40: /* 0684 */
    target = r[4] & 0x0ffffffeu;
    switch (target) {
    case 0x00001bb2u: goto L_00001bb2;
    default: hss_dispatch(c, target); return;
    }
    hss_00001c42(c, 0x00001c42u); return;
}

/* C33 0x00001c42: unidentified routine. ABI state preserved. */
void hss_00001c42(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x00001c42u: goto L_00001c42;
    default: hss_fault(entry); return;
    }
L_00001c42: /* 1c25 */
    hss_push(c, 0x00001c48u);
    hss_GamMakeEneIdea(c, 0x00001c90u);
L_00001c48: /* 1f22 */
    r[4] = r[0]; /* delay slot */
    hss_00001c8a(c, 0x00001c8cu); return;
L_00001c4a: /* 2e04 */
    r[4] = r[0];
    hss_00001c4c(c, 0x00001c4cu); return;
}

/* C33 0x00001c4c: unidentified routine. ABI state preserved. */
void hss_00001c4c(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x00001c4cu: goto L_00001c4c;
    default: hss_fault(entry); return;
    }
L_00001c4c: /* 1cbb */
    hss_push(c, 0x00001c52u);
    hss_GamNpcMove(c, 0x027157c6u);
L_00001c52: /* 1f1c */
    r[0] = r[0] | r[4]; hss_nz(c, r[0]); /* delay slot */
    hss_00001c8a(c, 0x00001c8au); return;
L_00001c54: /* 3640 */
    r[0] = r[0] | r[4]; hss_nz(c, r[0]);
    hss_00001c56(c, 0x00001c56u); return;
}

/* C33 0x00001c56: unidentified routine. ABI state preserved. */
void hss_00001c56(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x00001c56u: goto L_00001c56;
    default: hss_fault(entry); return;
    }
L_00001c56: /* 1cf1 */
    hss_push(c, 0x00001c5cu);
    hss_GamNpcPursue(c, 0x0271603cu);
L_00001c5c: /* 1f17 */
    r[0] = r[0] | r[4]; hss_nz(c, r[0]); /* delay slot */
    hss_00001c8a(c, 0x00001c8au); return;
L_00001c5e: /* 3640 */
    r[0] = r[0] | r[4]; hss_nz(c, r[0]);
    hss_00001c60(c, 0x00001c60u); return;
}

/* C33 0x00001c60: unidentified routine. ABI state preserved. */
void hss_00001c60(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x00001c60u: goto L_00001c60;
    default: hss_fault(entry); return;
    }
L_00001c60: /* 1cd7 */
    hss_push(c, 0x00001c66u);
    hss_GamNpcAttack(c, 0x02715e12u);
L_00001c66: /* 1f12 */
    r[0] = r[0] | r[4]; hss_nz(c, r[0]); /* delay slot */
    hss_00001c8a(c, 0x00001c8au); return;
L_00001c68: /* 3640 */
    r[0] = r[0] | r[4]; hss_nz(c, r[0]);
    hss_00001c6a(c, 0x00001c6au); return;
}

/* C33 0x00001c6a: unidentified routine. ABI state preserved. */
void hss_00001c6a(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x00001c6au: goto L_00001c6a;
    case 0x00001c74u: goto L_00001c74;
    default: hss_fault(entry); return;
    }
L_00001c6a: /* 1cef */
    hss_push(c, 0x00001c70u);
    hss_GamNpcMagic(c, 0x0271584cu);
L_00001c70: /* 1f0d */
    r[0] = r[0] | r[4]; hss_nz(c, r[0]); /* delay slot */
    hss_00001c8a(c, 0x00001c8au); return;
L_00001c72: /* 3640 */
    r[0] = r[0] | r[4]; hss_nz(c, r[0]);
L_00001c74: /* 6c44 */
    r[4] = 0x00000484u;
L_00001c78: /* a246 */
    hss_multiply(c, r[6], r[4], 0);
L_00001c7a: /* a424 */
    r[4] = c->alr;
L_00001c7c: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_00001c82: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_00001c84: /* 6c05 */
    r[5] = 0x00000000u;
L_00001c86: /* 3445 */
    hss_store8(r[4] + 0x0000005cu, r[5]);
    hss_00001c8a(c, 0x00001c8au); return;
}

/* C33 0x00001c8a: unidentified routine. ABI state preserved. */
void hss_00001c8a(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x00001c8au: goto L_00001c8a;
    case 0x00001c8cu: goto L_00001c8c;
    default: hss_fault(entry); return;
    }
L_00001c8a: /* 2e04 */
    r[4] = r[0];
L_00001c8c: /* 0240 */
    hss_popn(c, 0);
L_00001c8e: /* 0640 */
    c->sp += 4;
    return;
    hss_GamMakeEneIdea(c, 0x00001c90u); return;
}

/* C33 0x00001c90: GamMakeEneIdea. ABI state preserved. */
void hss_GamMakeEneIdea(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x00001c90u: goto L_00001c90;
    default: hss_fault(entry); return;
    }
L_00001c90: /* 0203 */
    hss_pushn(c, 3);
L_00001c92: /* 8401 */
    c->sp -= 4;
L_00001c94: /* a961 */
    r[1] = (int)(short)r[6];
L_00001c96: /* 6c44 */
    r[4] = 0x00000484u;
L_00001c9a: /* a241 */
    hss_multiply(c, r[1], r[4], 0);
L_00001c9c: /* a424 */
    r[4] = c->alr;
L_00001c9e: /* 2e48 */
    r[8] = r[4];
L_00001ca0: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_00001ca6: /* 2258 */
    r[8] = hss_add(c, r[8], r[5]);
L_00001ca8: /* 2487 */
    r[7] = hss_load8(r[8] + 0x00000011u);
L_00001cac: /* 6817 */
    hss_sub(c, r[7], 0x00000001u);
L_00001cae: /* 1b10 */
    condition = hss_condition(c, 13);
    r[0] = 0x00000000u; /* delay slot */
    if (condition) { goto L_00001cce; }
    goto L_00001cb2;
L_00001cb0: /* 6c00 */
    r[0] = 0x00000000u;
L_00001cb2: /* 3487 */
    hss_store8(r[8] + 0x0000005cu, r[7]);
L_00001cb6: /* 2e15 */
    r[5] = r[1];
L_00001cb8: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271cad8u);
L_00001cbe: /* 2265 */
    r[5] = hss_add(c, r[5], r[6]);
L_00001cc0: /* 6c04 */
    r[4] = 0x00000000u;
L_00001cc2: /* 3454 */
    hss_store8(r[5] + 0x00000000u, r[4]);
L_00001cc4: /* 3487 */
    hss_store8(r[8] + 0x0000005eu, r[7]);
L_00001cc8: /* 1fae */
    r[4] = 0x00000001u; /* delay slot */
    goto L_00001e26;
L_00001ccc: /* 6c14 */
    r[4] = 0x00000001u;
L_00001cce: /* 6ff3 */
    r[3] = 0x000000ffu;
L_00001cd2: /* 6c44 */
    r[4] = 0x00000484u;
L_00001cd6: /* a241 */
    hss_multiply(c, r[1], r[4], 0);
L_00001cd8: /* a424 */
    r[4] = c->alr;
L_00001cda: /* 2e42 */
    r[2] = r[4];
L_00001cdc: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_00001ce2: /* 2252 */
    r[2] = hss_add(c, r[2], r[5]);
L_00001ce4: /* 2e04 */
    r[4] = r[0];
L_00001ce6: /* 8c34 */
    r[4] = r[4] << 3; hss_nz(c, r[4]);
L_00001ce8: /* 2204 */
    r[4] = hss_add(c, r[4], r[0]);
L_00001cea: /* 8c54 */
    r[4] = r[4] << 5; hss_nz(c, r[4]);
L_00001cec: /* 2204 */
    r[4] = hss_add(c, r[4], r[0]);
L_00001cee: /* 2e45 */
    r[5] = r[4];
L_00001cf0: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_00001cf2: /* 2e54 */
    r[4] = r[5];
L_00001cf4: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271d3e0u);
L_00001cfa: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_00001cfc: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_00001cfe: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_00001d00: /* 0e1d */
    condition = hss_condition(c, 7);
    if (condition) { goto L_00001d3a; }
L_00001d02: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271d378u);
L_00001d08: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_00001d0a: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000011u);
L_00001d0e: /* 6844 */
    hss_sub(c, r[4], 0x00000004u);
L_00001d10: /* 1b15 */
    condition = hss_condition(c, 13);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_00001d3a; }
    goto L_00001d14;
L_00001d12: /* 2e54 */
    r[4] = r[5];
L_00001d14: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271d378u);
L_00001d1a: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_00001d1c: /* 2826 */
    r[6] = (int)(short)hss_load16(r[2] + 0x00000006u);
L_00001d20: /* 2827 */
    r[7] = (int)(short)hss_load16(r[2] + 0x00000008u);
L_00001d24: /* 2848 */
    r[8] = (int)(short)hss_load16(r[4] + 0x00000006u);
L_00001d28: /* 2849 */
    r[9] = (int)(short)hss_load16(r[4] + 0x00000008u);
L_00001d2c: /* 1c13 */
    hss_push(c, 0x00001d32u);
    hss_RoadPosDistance(c, 0x00000f56u);
L_00001d32: /* a545 */
    r[5] = (unsigned char)r[4];
L_00001d34: /* 2a35 */
    hss_sub(c, r[5], r[3]);
L_00001d36: /* 1202 */
    condition = hss_condition(c, 9);
    if (condition) { goto L_00001d3a; }
L_00001d38: /* 2e53 */
    r[3] = r[5];
L_00001d3a: /* 6010 */
    r[0] = hss_add(c, r[0], 0x00000001u);
L_00001d3c: /* 6890 */
    hss_sub(c, r[0], 0x00000009u);
L_00001d3e: /* 0fd4 */
    condition = hss_condition(c, 7);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_00001ce6; }
    goto L_00001d42;
L_00001d40: /* 2e04 */
    r[4] = r[0];
L_00001d42: /* 2e35 */
    r[5] = r[3];
L_00001d44: /* 6815 */
    hss_sub(c, r[5], 0x00000001u);
L_00001d46: /* 1011 */
    condition = hss_condition(c, 8);
    if (condition) { goto L_00001d68; }
L_00001d48: /* 6c44 */
    r[4] = 0x00000484u;
L_00001d4c: /* a241 */
    hss_multiply(c, r[1], r[4], 0);
L_00001d4e: /* a424 */
    r[4] = c->alr;
L_00001d50: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x027200a0u);
L_00001d56: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_00001d58: /* 6c55 */
    r[5] = 0x00000005u;
L_00001d5a: /* 3445 */
    hss_store8(r[4] + 0x0000005cu, r[5]);
L_00001d5e: /* 6c15 */
    r[5] = 0x00000001u;
L_00001d60: /* 3445 */
    hss_store8(r[4] + 0x0000005eu, r[5]);
L_00001d64: /* 1f61 */
    r[4] = 0x00000001u; /* delay slot */
    goto L_00001e26;
L_00001d66: /* 6c14 */
    r[4] = 0x00000001u;
L_00001d68: /* 6c44 */
    r[4] = 0x00000484u;
L_00001d6c: /* a241 */
    hss_multiply(c, r[1], r[4], 0);
L_00001d6e: /* a424 */
    r[4] = c->alr;
L_00001d70: /* 2e40 */
    r[0] = r[4];
L_00001d72: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x027200a0u);
L_00001d78: /* 2260 */
    r[0] = hss_add(c, r[0], r[6]);
L_00001d7a: /* 2404 */
    r[4] = hss_load8(r[0] + 0x0000005au);
L_00001d7e: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_00001d80: /* 133e */
    condition = hss_condition(c, 9);
    r[5] = r[1]; /* delay slot */
    if (condition) { goto L_00001dfc; }
    goto L_00001d84;
L_00001d82: /* 2e15 */
    r[5] = r[1];
L_00001d84: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271cba0u);
L_00001d8a: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_00001d8c: /* 6c04 */
    r[4] = 0x00000000u;
L_00001d8e: /* 3454 */
    hss_store8(r[5] + 0x00000000u, r[4]);
L_00001d90: /* 1cd6 */
    hss_push(c, 0x00001d96u);
    hss_02700540(c, 0x02700540u);
L_00001d96: /* 2e46 */
    r[6] = r[4];
L_00001d98: /* 1deb */
    hss_push(c, 0x00001da0u);
    r[7] = 0x00000005u; /* delay slot */
    hss_0271b372(c, 0x0271b372u);
    goto L_00001da0;
L_00001d9e: /* 6c57 */
    r[7] = 0x00000005u;
L_00001da0: /* 6814 */
    hss_sub(c, r[4], 0x00000001u);
L_00001da2: /* 0f24 */
    condition = hss_condition(c, 7);
    r[4] = 0x00000002u; /* delay slot */
    if (condition) { goto L_00001dea; }
    goto L_00001da6;
L_00001da4: /* 6c24 */
    r[4] = 0x00000002u;
L_00001da6: /* 3404 */
    hss_store8(r[0] + 0x0000005cu, r[4]);
L_00001daa: /* 28f6 */
    r[6] = (int)(short)hss_load16(r[15] + 0x0271d37eu);
L_00001db0: /* 28f7 */
    r[7] = (int)(short)hss_load16(r[15] + 0x0271d380u);
L_00001db6: /* 2808 */
    r[8] = (int)(short)hss_load16(r[0] + 0x00000006u);
L_00001dba: /* 2809 */
    r[9] = (int)(short)hss_load16(r[0] + 0x00000008u);
L_00001dbe: /* 6d04 */
    r[4] = 0x00000190u;
L_00001dc2: /* a241 */
    hss_multiply(c, r[1], r[4], 0);
L_00001dc4: /* a424 */
    r[4] = c->alr;
L_00001dc6: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0275bc00u);
L_00001dcc: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_00001dce: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_00001dd0: /* 1cb1 */
    hss_push(c, 0x00001dd6u);
    hss_GetSearchRoad(c, 0x00000d36u);
L_00001dd6: /* 2e15 */
    r[5] = r[1];
L_00001dd8: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271cad8u);
L_00001dde: /* 2265 */
    r[5] = hss_add(c, r[5], r[6]);
L_00001de0: /* 3454 */
    hss_store8(r[5] + 0x00000000u, r[4]);
L_00001de2: /* 3404 */
    hss_store8(r[0] + 0x0000005eu, r[4]);
L_00001de6: /* 1f20 */
    r[4] = 0x00000001u; /* delay slot */
    goto L_00001e26;
L_00001de8: /* 6c14 */
    r[4] = 0x00000001u;
L_00001dea: /* 6c45 */
    r[5] = 0x00000484u;
L_00001dee: /* a251 */
    hss_multiply(c, r[1], r[5], 0);
L_00001df0: /* a425 */
    r[5] = c->alr;
L_00001df2: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x027200a0u);
L_00001df8: /* 1f0a */
    r[5] = hss_add(c, r[5], r[4]); /* delay slot */
    goto L_00001e0c;
L_00001dfa: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_00001dfc: /* 6c45 */
    r[5] = 0x00000484u;
L_00001e00: /* a251 */
    hss_multiply(c, r[1], r[5], 0);
L_00001e02: /* a425 */
    r[5] = c->alr;
L_00001e04: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x027200a0u);
L_00001e0a: /* 2265 */
    r[5] = hss_add(c, r[5], r[6]);
L_00001e0c: /* 6c17 */
    r[7] = 0x00000001u;
L_00001e0e: /* 3457 */
    hss_store8(r[5] + 0x0000005cu, r[7]);
L_00001e12: /* 2e16 */
    r[6] = r[1];
L_00001e14: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271cad8u);
L_00001e1a: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_00001e1c: /* 6c04 */
    r[4] = 0x00000000u;
L_00001e1e: /* 3464 */
    hss_store8(r[6] + 0x00000000u, r[4]);
L_00001e20: /* 3457 */
    hss_store8(r[5] + 0x0000005eu, r[7]);
L_00001e24: /* 6c14 */
    r[4] = 0x00000001u;
L_00001e26: /* 8001 */
    c->sp += 4;
L_00001e28: /* 0243 */
    hss_popn(c, 3);
L_00001e2a: /* 0640 */
    c->sp += 4;
    return;
    hss_fault(0x00001e2cu);
}
