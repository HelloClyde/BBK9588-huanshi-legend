#include "game/functions.h"

/* C33 0x02711d16: LibGetResLen. ABI state preserved. */
void hss_LibGetResLen(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02711d16u: goto L_02711d16;
    default: hss_fault(entry); return;
    }
L_02711d16: /* 0200 */
    hss_pushn(c, 0);
L_02711d18: /* 8401 */
    c->sp -= 4;
L_02711d1a: /* ad66 */
    r[6] = (unsigned short)r[6];
L_02711d1c: /* 2e60 */
    r[0] = r[6];
L_02711d1e: /* 8c20 */
    r[0] = r[0] << 2; hss_nz(c, r[0]);
L_02711d20: /* 2e04 */
    r[4] = r[0];
L_02711d22: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x02774180u);
L_02711d28: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02711d2a: /* 3047 */
    r[7] = hss_load32(r[4] + 0x00000000u);
L_02711d2c: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x027dc63cu);
L_02711d32: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x027dc64cu);
L_02711d38: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_02711d3a: /* 1dd6 */
    hss_push(c, 0x02711d42u);
    r[8] = 0x00000000u; /* delay slot */
    hss_02701aea(c, 0x02701aeau);
    goto L_02711d42;
L_02711d40: /* 6c08 */
    r[8] = 0x00000000u;
L_02711d42: /* a416 */
    r[6] = c->sp;
L_02711d44: /* 6c47 */
    r[7] = 0x00000004u;
L_02711d46: /* 30f9 */
    r[9] = hss_load32(r[15] + 0x027dc64cu);
L_02711d4c: /* 1dc0 */
    hss_push(c, 0x02711d54u);
    r[8] = 0x00000001u; /* delay slot */
    hss_02701ad0(c, 0x02701ad0u);
    goto L_02711d54;
L_02711d52: /* 6c18 */
    r[8] = 0x00000001u;
L_02711d54: /* 6814 */
    hss_sub(c, r[4], 0x00000001u);
L_02711d56: /* 1b09 */
    condition = hss_condition(c, 13);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02711d68; }
    goto L_02711d5a;
L_02711d58: /* 6c04 */
    r[4] = 0x00000000u;
L_02711d5a: /* 2e05 */
    r[5] = r[0];
L_02711d5c: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x027879f8u);
L_02711d62: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02711d64: /* 5004 */
    r[4] = hss_load32(c->sp + 0x00000000u);
L_02711d66: /* 3c54 */
    hss_store32(r[5] + 0x00000000u, r[4]);
L_02711d68: /* 8001 */
    c->sp += 4;
L_02711d6a: /* 0240 */
    hss_popn(c, 0);
L_02711d6c: /* 0640 */
    c->sp += 4;
    return;
    hss_LibLoadRestoMem(c, 0x02711d6eu); return;
}

/* C33 0x02711d6e: LibLoadRestoMem. ABI state preserved. */
void hss_LibLoadRestoMem(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02711d6eu: goto L_02711d6e;
    default: hss_fault(entry); return;
    }
L_02711d6e: /* 0202 */
    hss_pushn(c, 2);
L_02711d70: /* 2e62 */
    r[2] = r[6];
L_02711d72: /* ad70 */
    r[0] = (unsigned short)r[7];
L_02711d74: /* 1dcf */
    hss_push(c, 0x02711d7cu);
    r[6] = r[0]; /* delay slot */
    hss_LibGetResLen(c, 0x02711d16u);
    goto L_02711d7c;
L_02711d7a: /* 2e06 */
    r[6] = r[0];
L_02711d7c: /* 2e41 */
    r[1] = r[4];
L_02711d7e: /* 8c20 */
    r[0] = r[0] << 2; hss_nz(c, r[0]);
L_02711d80: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x02774180u);
L_02711d86: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_02711d88: /* 3007 */
    r[7] = hss_load32(r[0] + 0x00000000u);
L_02711d8a: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x027dc63cu);
L_02711d90: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_02711d92: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x027dc64cu);
L_02711d98: /* 6047 */
    r[7] = hss_add(c, r[7], 0x00000004u);
L_02711d9a: /* 1da6 */
    hss_push(c, 0x02711da2u);
    r[8] = 0x00000000u; /* delay slot */
    hss_02701aea(c, 0x02701aeau);
    goto L_02711da2;
L_02711da0: /* 6c08 */
    r[8] = 0x00000000u;
L_02711da2: /* 2e26 */
    r[6] = r[2];
L_02711da4: /* 2e17 */
    r[7] = r[1];
L_02711da6: /* 30f9 */
    r[9] = hss_load32(r[15] + 0x027dc64cu);
L_02711dac: /* 1d90 */
    hss_push(c, 0x02711db4u);
    r[8] = 0x00000001u; /* delay slot */
    hss_02701ad0(c, 0x02701ad0u);
    goto L_02711db4;
L_02711db2: /* 6c18 */
    r[8] = 0x00000001u;
L_02711db4: /* 2e45 */
    r[5] = r[4];
L_02711db6: /* 6815 */
    hss_sub(c, r[5], 0x00000001u);
L_02711db8: /* 1b03 */
    condition = hss_condition(c, 13);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02711dbe; }
    goto L_02711dbc;
L_02711dba: /* 6c04 */
    r[4] = 0x00000000u;
L_02711dbc: /* 2e54 */
    r[4] = r[5];
L_02711dbe: /* 0242 */
    hss_popn(c, 2);
L_02711dc0: /* 0640 */
    c->sp += 4;
    return;
    hss_LibReleaseRes(c, 0x02711dc2u); return;
}

/* C33 0x02711dc2: LibReleaseRes. ABI state preserved. */
void hss_LibReleaseRes(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02711dc2u: goto L_02711dc2;
    default: hss_fault(entry); return;
    }
L_02711dc2: /* 0202 */
    hss_pushn(c, 2);
L_02711dc4: /* a562 */
    r[2] = (unsigned char)r[6];
L_02711dc6: /* 6c01 */
    r[1] = 0x00000000u;
L_02711dc8: /* 2e14 */
    r[4] = r[1];
L_02711dca: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x02771a6cu);
L_02711dd0: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02711dd2: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000000u);
L_02711dd4: /* 2a24 */
    hss_sub(c, r[4], r[2]);
L_02711dd6: /* 1b1f */
    condition = hss_condition(c, 13);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_02711e14; }
    goto L_02711dda;
L_02711dd8: /* 2e14 */
    r[4] = r[1];
L_02711dda: /* 2e15 */
    r[5] = r[1];
L_02711ddc: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_02711dde: /* 2e50 */
    r[0] = r[5];
L_02711de0: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0277ddbcu);
L_02711de6: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_02711de8: /* 3006 */
    r[6] = hss_load32(r[0] + 0x00000000u);
L_02711dea: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_02711dec: /* 1914 */
    condition = hss_condition(c, 12);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_02711e14; }
    goto L_02711df0;
L_02711dee: /* 2e14 */
    r[4] = r[1];
L_02711df0: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x027879f8u);
L_02711df6: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02711df8: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x02791634u);
L_02711dfe: /* 3055 */
    r[5] = hss_load32(r[5] + 0x00000000u);
L_02711e00: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_02711e02: /* 3cf4 */
    hss_store32(r[15] + 0x02791634u, r[4]);
L_02711e08: /* 1c22 */
    hss_push(c, 0x02711e0eu);
    hss_02700450(c, 0x02700450u);
L_02711e0e: /* 6c04 */
    r[4] = 0x00000000u;
L_02711e10: /* 3c04 */
    hss_store32(r[0] + 0x00000000u, r[4]);
L_02711e12: /* 2e14 */
    r[4] = r[1];
L_02711e14: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02711e16: /* ad41 */
    r[1] = (unsigned short)r[4];
L_02711e18: /* 68e1 */
    hss_sub(c, r[1], 0x0000270eu);
L_02711e1c: /* 17d7 */
    condition = hss_condition(c, 11);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_02711dca; }
    goto L_02711e20;
L_02711e1e: /* 2e14 */
    r[4] = r[1];
L_02711e20: /* 0242 */
    hss_popn(c, 2);
L_02711e22: /* 0640 */
    c->sp += 4;
    return;
    hss_LibReleaseAllRes(c, 0x02711e24u); return;
}

/* C33 0x02711e24: LibReleaseAllRes. ABI state preserved. */
void hss_LibReleaseAllRes(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02711e24u: goto L_02711e24;
    default: hss_fault(entry); return;
    }
L_02711e24: /* 0201 */
    hss_pushn(c, 1);
L_02711e26: /* 6c01 */
    r[1] = 0x00000000u;
L_02711e28: /* 2e14 */
    r[4] = r[1];
L_02711e2a: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02711e2c: /* 2e40 */
    r[0] = r[4];
L_02711e2e: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0277ddbcu);
L_02711e34: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_02711e36: /* 3006 */
    r[6] = hss_load32(r[0] + 0x00000000u);
L_02711e38: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_02711e3a: /* 1908 */
    condition = hss_condition(c, 12);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_02711e4a; }
    goto L_02711e3e;
L_02711e3c: /* 2e14 */
    r[4] = r[1];
L_02711e3e: /* 1c07 */
    hss_push(c, 0x02711e44u);
    hss_02700450(c, 0x02700450u);
L_02711e44: /* 6c04 */
    r[4] = 0x00000000u;
L_02711e46: /* 3c04 */
    hss_store32(r[0] + 0x00000000u, r[4]);
L_02711e48: /* 2e14 */
    r[4] = r[1];
L_02711e4a: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02711e4c: /* ad41 */
    r[1] = (unsigned short)r[4];
L_02711e4e: /* 68e1 */
    hss_sub(c, r[1], 0x0000270eu);
L_02711e52: /* 17ec */
    condition = hss_condition(c, 11);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_02711e2a; }
    goto L_02711e56;
L_02711e54: /* 2e14 */
    r[4] = r[1];
L_02711e56: /* 6c04 */
    r[4] = 0x00000000u;
L_02711e58: /* 3cf4 */
    hss_store32(r[15] + 0x02791634u, r[4]);
L_02711e5e: /* 0241 */
    hss_popn(c, 1);
L_02711e60: /* 0640 */
    c->sp += 4;
    return;
    hss_LibMemAllot(c, 0x02711e62u); return;
}

/* C33 0x02711e62: LibMemAllot. ABI state preserved. */
void hss_LibMemAllot(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02711e62u: goto L_02711e62;
    default: hss_fault(entry); return;
    }
L_02711e62: /* 0201 */
    hss_pushn(c, 1);
L_02711e64: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x02791634u);
L_02711e6a: /* 6804 */
    hss_sub(c, r[4], 0x000fa000u);
L_02711e70: /* 1705 */
    condition = hss_condition(c, 11);
    r[1] = r[6]; /* delay slot */
    if (condition) { goto L_02711e7a; }
    goto L_02711e74;
L_02711e72: /* 2e61 */
    r[1] = r[6];
L_02711e74: /* 1cd6 */
    hss_push(c, 0x02711e7au);
    hss_LibReleaseAllRes(c, 0x02711e24u);
L_02711e7a: /* 1de3 */
    hss_push(c, 0x02711e82u);
    r[6] = r[1]; /* delay slot */
    hss_02700444(c, 0x02700444u);
    goto L_02711e82;
L_02711e80: /* 2e16 */
    r[6] = r[1];
L_02711e82: /* 2e45 */
    r[5] = r[4];
L_02711e84: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_02711e86: /* 1b13 */
    condition = hss_condition(c, 13);
    r[0] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02711eac; }
    goto L_02711e8a;
L_02711e88: /* 6c00 */
    r[0] = 0x00000000u;
L_02711e8a: /* 1d9a */
    hss_push(c, 0x02711e92u);
    r[6] = r[0]; /* delay slot */
    hss_LibReleaseRes(c, 0x02711dc2u);
    goto L_02711e92;
L_02711e90: /* 2e06 */
    r[6] = r[0];
L_02711e92: /* 1dd7 */
    hss_push(c, 0x02711e9au);
    r[6] = r[1]; /* delay slot */
    hss_02700444(c, 0x02700444u);
    goto L_02711e9a;
L_02711e98: /* 2e16 */
    r[6] = r[1];
L_02711e9a: /* 2e45 */
    r[5] = r[4];
L_02711e9c: /* 2e04 */
    r[4] = r[0];
L_02711e9e: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02711ea0: /* a540 */
    r[0] = (unsigned char)r[4];
L_02711ea2: /* 6b90 */
    hss_sub(c, r[0], 0x000000f9u);
L_02711ea6: /* 1103 */
    condition = hss_condition(c, 8);
    hss_sub(c, r[5], 0x00000000u); /* delay slot */
    if (condition) { goto L_02711eac; }
    goto L_02711eaa;
L_02711ea8: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_02711eaa: /* 18f0 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02711e8a; }
L_02711eac: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x02791634u);
L_02711eb2: /* 2241 */
    r[1] = hss_add(c, r[1], r[4]);
L_02711eb4: /* 2e14 */
    r[4] = r[1];
L_02711eb6: /* 3cf4 */
    hss_store32(r[15] + 0x02791634u, r[4]);
L_02711ebc: /* 2e54 */
    r[4] = r[5];
L_02711ebe: /* 0241 */
    hss_popn(c, 1);
L_02711ec0: /* 0640 */
    c->sp += 4;
    return;
    hss_LibLoadRes(c, 0x02711ec2u); return;
}

/* C33 0x02711ec2: LibLoadRes. ABI state preserved. */
void hss_LibLoadRes(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02711ec2u: goto L_02711ec2;
    default: hss_fault(entry); return;
    }
L_02711ec2: /* 0201 */
    hss_pushn(c, 1);
L_02711ec4: /* ad61 */
    r[1] = (unsigned short)r[6];
L_02711ec6: /* 1d26 */
    hss_push(c, 0x02711eceu);
    r[6] = r[1]; /* delay slot */
    hss_LibGetResLen(c, 0x02711d16u);
    goto L_02711ece;
L_02711ecc: /* 2e16 */
    r[6] = r[1];
L_02711ece: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02711ed0: /* 1816 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02711efc; }
L_02711ed2: /* 1dc6 */
    hss_push(c, 0x02711edau);
    r[6] = r[4]; /* delay slot */
    hss_LibMemAllot(c, 0x02711e62u);
    goto L_02711eda;
L_02711ed8: /* 2e46 */
    r[6] = r[4];
L_02711eda: /* 2e40 */
    r[0] = r[4];
L_02711edc: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_02711ede: /* 190f */
    condition = hss_condition(c, 12);
    r[6] = r[0]; /* delay slot */
    if (condition) { goto L_02711efc; }
    goto L_02711ee2;
L_02711ee0: /* 2e06 */
    r[6] = r[0];
L_02711ee2: /* 1d44 */
    hss_push(c, 0x02711eeau);
    r[7] = r[1]; /* delay slot */
    hss_LibLoadRestoMem(c, 0x02711d6eu);
    goto L_02711eea;
L_02711ee8: /* 2e17 */
    r[7] = r[1];
L_02711eea: /* a544 */
    r[4] = (unsigned char)r[4];
L_02711eec: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02711eee: /* 1b07 */
    condition = hss_condition(c, 13);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_02711efc; }
    goto L_02711ef2;
L_02711ef0: /* 2e04 */
    r[4] = r[0];
L_02711ef2: /* 1dad */
    hss_push(c, 0x02711efau);
    r[6] = r[0]; /* delay slot */
    hss_02700450(c, 0x02700450u);
    goto L_02711efa;
L_02711ef8: /* 2e06 */
    r[6] = r[0];
L_02711efa: /* 6c04 */
    r[4] = 0x00000000u;
L_02711efc: /* 0241 */
    hss_popn(c, 1);
L_02711efe: /* 0640 */
    c->sp += 4;
    return;
    hss_LibUseResFlags(c, 0x02711f00u); return;
}

/* C33 0x02711f00: LibUseResFlags. ABI state preserved. */
void hss_LibUseResFlags(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02711f00u: goto L_02711f00;
    default: hss_fault(entry); return;
    }
L_02711f00: /* ad66 */
    r[6] = (unsigned short)r[6];
L_02711f02: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x02771a6cu);
L_02711f08: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_02711f0a: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000000u);
L_02711f0c: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02711f0e: /* 3464 */
    hss_store8(r[6] + 0x00000000u, r[4]);
L_02711f10: /* a544 */
    r[4] = (unsigned char)r[4];
L_02711f12: /* 6b94 */
    hss_sub(c, r[4], 0x000000f9u);
L_02711f16: /* 1712 */
    condition = hss_condition(c, 11);
    r[6] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02711f3a; }
    goto L_02711f1a;
L_02711f18: /* 6c06 */
    r[6] = 0x00000000u;
L_02711f1a: /* 22f8 */
    r[8] = hss_add(c, r[15], 0x02771a6cu);
L_02711f20: /* 6ce7 */
    r[7] = 0x0000270eu;
L_02711f24: /* 2e64 */
    r[4] = r[6];
L_02711f26: /* 2284 */
    r[4] = hss_add(c, r[4], r[8]);
L_02711f28: /* 2445 */
    r[5] = hss_load8(r[4] + 0x00000000u);
L_02711f2a: /* 8815 */
    r[5] = r[5] >> 1; hss_nz(c, r[5]);
L_02711f2c: /* 3445 */
    hss_store8(r[4] + 0x00000000u, r[5]);
L_02711f2e: /* 2e64 */
    r[4] = r[6];
L_02711f30: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02711f32: /* ad46 */
    r[6] = (unsigned short)r[4];
L_02711f34: /* 2a76 */
    hss_sub(c, r[6], r[7]);
L_02711f36: /* 17f8 */
    condition = hss_condition(c, 11);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_02711f26; }
    goto L_02711f3a;
L_02711f38: /* 2e64 */
    r[4] = r[6];
L_02711f3a: /* 0640 */
    c->sp += 4;
    return;
    hss_LibGetResAddr(c, 0x02711f3cu); return;
}

/* C33 0x02711f3c: LibGetResAddr. ABI state preserved. */
void hss_LibGetResAddr(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02711f3cu: goto L_02711f3c;
    default: hss_fault(entry); return;
    }
L_02711f3c: /* 0200 */
    hss_pushn(c, 0);
L_02711f3e: /* ad60 */
    r[0] = (unsigned short)r[6];
L_02711f40: /* 2e04 */
    r[4] = r[0];
L_02711f42: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_02711f44: /* 68e4 */
    hss_sub(c, r[4], 0x0000270eu);
L_02711f48: /* 1126 */
    condition = hss_condition(c, 8);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_02711f94; }
    goto L_02711f4c;
L_02711f4a: /* 2e04 */
    r[4] = r[0];
L_02711f4c: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02711f4e: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x02774180u);
L_02711f54: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02711f56: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_02711f58: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02711f5a: /* 181e */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02711f96; }
L_02711f5c: /* 1dd0 */
    hss_push(c, 0x02711f64u);
    r[6] = r[0]; /* delay slot */
    hss_LibUseResFlags(c, 0x02711f00u);
    goto L_02711f64;
L_02711f62: /* 2e06 */
    r[6] = r[0];
L_02711f64: /* 2e04 */
    r[4] = r[0];
L_02711f66: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02711f68: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0277ddbcu);
L_02711f6e: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_02711f70: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_02711f72: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02711f74: /* 1a11 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02711f96; }
L_02711f76: /* 1da4 */
    hss_push(c, 0x02711f7eu);
    r[6] = r[0]; /* delay slot */
    hss_LibLoadRes(c, 0x02711ec2u);
    goto L_02711f7e;
L_02711f7c: /* 2e06 */
    r[6] = r[0];
L_02711f7e: /* 2e45 */
    r[5] = r[4];
L_02711f80: /* 2e04 */
    r[4] = r[0];
L_02711f82: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02711f84: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0277ddbcu);
L_02711f8a: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_02711f8c: /* 3c45 */
    hss_store32(r[4] + 0x00000000u, r[5]);
L_02711f8e: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_02711f90: /* 1b03 */
    condition = hss_condition(c, 13);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_02711f96; }
    goto L_02711f94;
L_02711f92: /* 2e54 */
    r[4] = r[5];
L_02711f94: /* 6c04 */
    r[4] = 0x00000000u;
L_02711f96: /* 0240 */
    hss_popn(c, 0);
L_02711f98: /* 0640 */
    c->sp += 4;
    return;
    hss_InitLibrary(c, 0x02711f9au); return;
}

/* C33 0x02711f9a: InitLibrary. ABI state preserved. */
void hss_InitLibrary(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02711f9au: goto L_02711f9a;
    default: hss_fault(entry); return;
    }
L_02711f9a: /* 0200 */
    hss_pushn(c, 0);
L_02711f9c: /* 8421 */
    c->sp -= 132;
L_02711f9e: /* a416 */
    r[6] = c->sp;
L_02711fa0: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271bee4u);
L_02711fa6: /* 1c3c */
    hss_push(c, 0x02711facu);
    hss_0271a422(c, 0x0271a422u);
L_02711fac: /* a416 */
    r[6] = c->sp;
L_02711fae: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271c714u);
L_02711fb4: /* 1c25 */
    hss_push(c, 0x02711fbau);
    hss_0271a402(c, 0x0271a402u);
L_02711fba: /* a416 */
    r[6] = c->sp;
L_02711fbc: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271bef4u);
L_02711fc2: /* 1c7b */
    hss_push(c, 0x02711fc8u);
    hss_02701abc(c, 0x02701abcu);
L_02711fc8: /* 3cf4 */
    hss_store32(r[15] + 0x027dc64cu, r[4]);
L_02711fce: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02711fd0: /* 19b4 */
    condition = hss_condition(c, 12);
    r[7] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0271213a; }
    goto L_02711fd6;
L_02711fd4: /* 6c07 */
    r[7] = 0x00000000u;
L_02711fd6: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x027dc64cu);
L_02711fdc: /* 1d85 */
    hss_push(c, 0x02711fe4u);
    r[8] = 0x00000002u; /* delay slot */
    hss_02701aea(c, 0x02701aeau);
    goto L_02711fe4;
L_02711fe2: /* 6c28 */
    r[8] = 0x00000002u;
L_02711fe4: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x027dc64cu);
L_02711fea: /* 1c85 */
    hss_push(c, 0x02711ff0u);
    hss_02701af8(c, 0x02701af8u);
L_02711ff0: /* 2e40 */
    r[0] = r[4];
L_02711ff2: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x027dc64cu);
L_02711ff8: /* 2e07 */
    r[7] = r[0];
L_02711ffa: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_02711ffc: /* 1d75 */
    hss_push(c, 0x02712004u);
    r[8] = 0x00000000u; /* delay slot */
    hss_02701aea(c, 0x02701aeau);
    goto L_02712004;
L_02712002: /* 6c08 */
    r[8] = 0x00000000u;
L_02712004: /* a416 */
    r[6] = c->sp;
L_02712006: /* 6006 */
    r[6] = hss_add(c, r[6], 0x00000080u);
L_0271200a: /* 6c47 */
    r[7] = 0x00000004u;
L_0271200c: /* 30f9 */
    r[9] = hss_load32(r[15] + 0x027dc64cu);
L_02712012: /* 1d5d */
    hss_push(c, 0x0271201au);
    r[8] = 0x00000001u; /* delay slot */
    hss_02701ad0(c, 0x02701ad0u);
    goto L_0271201a;
L_02712018: /* 6c18 */
    r[8] = 0x00000001u;
L_0271201a: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x027dc64cu);
L_02712020: /* 2e07 */
    r[7] = r[0];
L_02712022: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_02712024: /* 1d61 */
    hss_push(c, 0x0271202cu);
    r[8] = 0x00000000u; /* delay slot */
    hss_02701aea(c, 0x02701aeau);
    goto L_0271202c;
L_0271202a: /* 6c08 */
    r[8] = 0x00000000u;
L_0271202c: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x027dc63cu);
L_02712032: /* 6c47 */
    r[7] = 0x00000004u;
L_02712034: /* 30f9 */
    r[9] = hss_load32(r[15] + 0x027dc64cu);
L_0271203a: /* 1d49 */
    hss_push(c, 0x02712042u);
    r[8] = 0x00000001u; /* delay slot */
    hss_02701ad0(c, 0x02701ad0u);
    goto L_02712042;
L_02712040: /* 6c18 */
    r[8] = 0x00000001u;
L_02712042: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x027dc64cu);
L_02712048: /* 2e07 */
    r[7] = r[0];
L_0271204a: /* 64c7 */
    r[7] = hss_sub(c, r[7], 0x0000000cu);
L_0271204c: /* 1d4d */
    hss_push(c, 0x02712054u);
    r[8] = 0x00000000u; /* delay slot */
    hss_02701aea(c, 0x02701aeau);
    goto L_02712054;
L_02712052: /* 6c08 */
    r[8] = 0x00000000u;
L_02712054: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x027dc640u);
L_0271205a: /* 6c47 */
    r[7] = 0x00000004u;
L_0271205c: /* 30f9 */
    r[9] = hss_load32(r[15] + 0x027dc64cu);
L_02712062: /* 1d35 */
    hss_push(c, 0x0271206au);
    r[8] = 0x00000001u; /* delay slot */
    hss_02701ad0(c, 0x02701ad0u);
    goto L_0271206a;
L_02712068: /* 6c18 */
    r[8] = 0x00000001u;
L_0271206a: /* 5204 */
    r[4] = hss_load32(c->sp + 0x00000080u);
L_0271206c: /* 2e06 */
    r[6] = r[0];
L_0271206e: /* 2646 */
    r[6] = hss_sub(c, r[6], r[4]);
L_02712070: /* 68c6 */
    hss_sub(c, r[6], 0x0000000cu);
L_02712072: /* 1821 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_027120b4; }
L_02712074: /* 1de6 */
    hss_push(c, 0x0271207cu);
    r[6] = hss_sub(c, r[6], 0x0000000cu); /* delay slot */
    hss_02700444(c, 0x02700444u);
    goto L_0271207c;
L_0271207a: /* 64c6 */
    r[6] = hss_sub(c, r[6], 0x0000000cu);
L_0271207c: /* 3cf4 */
    hss_store32(r[15] + 0x027dc648u, r[4]);
L_02712082: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02712084: /* 185b */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0271213a; }
L_02712086: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x027dc64cu);
L_0271208c: /* 5207 */
    r[7] = hss_load32(c->sp + 0x00000080u);
L_0271208e: /* 1d2c */
    hss_push(c, 0x02712096u);
    r[8] = 0x00000000u; /* delay slot */
    hss_02701aea(c, 0x02701aeau);
    goto L_02712096;
L_02712094: /* 6c08 */
    r[8] = 0x00000000u;
L_02712096: /* 5204 */
    r[4] = hss_load32(c->sp + 0x00000080u);
L_02712098: /* 2e07 */
    r[7] = r[0];
L_0271209a: /* 2647 */
    r[7] = hss_sub(c, r[7], r[4]);
L_0271209c: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x027dc648u);
L_027120a2: /* 64c7 */
    r[7] = hss_sub(c, r[7], 0x0000000cu);
L_027120a4: /* 30f9 */
    r[9] = hss_load32(r[15] + 0x027dc64cu);
L_027120aa: /* 1d11 */
    hss_push(c, 0x027120b2u);
    r[8] = 0x00000001u; /* delay slot */
    hss_02701ad0(c, 0x02701ad0u);
    goto L_027120b2;
L_027120b0: /* 6c18 */
    r[8] = 0x00000001u;
L_027120b2: /* 5204 */
    r[4] = hss_load32(c->sp + 0x00000080u);
L_027120b4: /* 2640 */
    r[0] = hss_sub(c, r[0], r[4]);
L_027120b6: /* 2e04 */
    r[4] = r[0];
L_027120b8: /* 64c4 */
    r[4] = hss_sub(c, r[4], 0x0000000cu);
L_027120ba: /* 8814 */
    r[4] = r[4] >> 1; hss_nz(c, r[4]);
L_027120bc: /* 3cf4 */
    hss_store32(r[15] + 0x027dc644u, r[4]);
L_027120c2: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x027dc64cu);
L_027120c8: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x027dc63cu);
L_027120ce: /* 1d0c */
    hss_push(c, 0x027120d6u);
    r[8] = 0x00000000u; /* delay slot */
    hss_02701aea(c, 0x02701aeau);
    goto L_027120d6;
L_027120d4: /* 6c08 */
    r[8] = 0x00000000u;
L_027120d6: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x02774180u);
L_027120dc: /* 6fc7 */
    r[7] = 0x00009c3cu;
L_027120e0: /* 30f9 */
    r[9] = hss_load32(r[15] + 0x027dc64cu);
L_027120e6: /* 1df3 */
    hss_push(c, 0x027120eeu);
    r[8] = 0x00000001u; /* delay slot */
    hss_02701ad0(c, 0x02701ad0u);
    goto L_027120ee;
L_027120ec: /* 6c18 */
    r[8] = 0x00000001u;
L_027120ee: /* 6814 */
    hss_sub(c, r[4], 0x00000001u);
L_027120f0: /* 190a */
    condition = hss_condition(c, 12);
    r[5] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02712104; }
    goto L_027120f4;
L_027120f2: /* 6c05 */
    r[5] = 0x00000000u;
L_027120f4: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x027dc64cu);
L_027120fa: /* 1ccd */
    hss_push(c, 0x02712100u);
    hss_02701a98(c, 0x02701a98u);
L_02712100: /* 1f1d */
    r[4] = 0x00000000u; /* delay slot */
    goto L_0271213a;
L_02712102: /* 6c04 */
    r[4] = 0x00000000u;
L_02712104: /* 22f9 */
    r[9] = hss_add(c, r[15], 0x0277ddbcu);
L_0271210a: /* 2e56 */
    r[6] = r[5];
L_0271210c: /* 22f8 */
    r[8] = hss_add(c, r[15], 0x02771a6cu);
L_02712112: /* 6ce7 */
    r[7] = 0x0000270eu;
L_02712116: /* 2e54 */
    r[4] = r[5];
L_02712118: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0271211a: /* 2294 */
    r[4] = hss_add(c, r[4], r[9]);
L_0271211c: /* 3c46 */
    hss_store32(r[4] + 0x00000000u, r[6]);
L_0271211e: /* 2e54 */
    r[4] = r[5];
L_02712120: /* 2284 */
    r[4] = hss_add(c, r[4], r[8]);
L_02712122: /* 3446 */
    hss_store8(r[4] + 0x00000000u, r[6]);
L_02712124: /* 2e54 */
    r[4] = r[5];
L_02712126: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02712128: /* ad45 */
    r[5] = (unsigned short)r[4];
L_0271212a: /* 2a75 */
    hss_sub(c, r[5], r[7]);
L_0271212c: /* 17f6 */
    condition = hss_condition(c, 11);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_02712118; }
    goto L_02712130;
L_0271212e: /* 2e54 */
    r[4] = r[5];
L_02712130: /* 6c04 */
    r[4] = 0x00000000u;
L_02712132: /* 3cf4 */
    hss_store32(r[15] + 0x02791634u, r[4]);
L_02712138: /* 6c14 */
    r[4] = 0x00000001u;
L_0271213a: /* 8021 */
    c->sp += 132;
L_0271213c: /* 0240 */
    hss_popn(c, 0);
L_0271213e: /* 0640 */
    c->sp += 4;
    return;
    hss_ReleaseLibrary(c, 0x02712140u); return;
}

/* C33 0x02712140: ReleaseLibrary. ABI state preserved. */
void hss_ReleaseLibrary(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02712140u: goto L_02712140;
    default: hss_fault(entry); return;
    }
L_02712140: /* 0201 */
    hss_pushn(c, 1);
L_02712142: /* 6c01 */
    r[1] = 0x00000000u;
L_02712144: /* 2e14 */
    r[4] = r[1];
L_02712146: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02712148: /* 2e40 */
    r[0] = r[4];
L_0271214a: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0277ddbcu);
L_02712150: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_02712152: /* 3006 */
    r[6] = hss_load32(r[0] + 0x00000000u);
L_02712154: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_02712156: /* 1908 */
    condition = hss_condition(c, 12);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_02712166; }
    goto L_0271215a;
L_02712158: /* 2e14 */
    r[4] = r[1];
L_0271215a: /* 1c79 */
    hss_push(c, 0x02712160u);
    hss_02700450(c, 0x02700450u);
L_02712160: /* 6c04 */
    r[4] = 0x00000000u;
L_02712162: /* 3c04 */
    hss_store32(r[0] + 0x00000000u, r[4]);
L_02712164: /* 2e14 */
    r[4] = r[1];
L_02712166: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02712168: /* ad41 */
    r[1] = (unsigned short)r[4];
L_0271216a: /* 68e1 */
    hss_sub(c, r[1], 0x0000270eu);
L_0271216e: /* 17ec */
    condition = hss_condition(c, 11);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_02712146; }
    goto L_02712172;
L_02712170: /* 2e14 */
    r[4] = r[1];
L_02712172: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x027dc648u);
L_02712178: /* 1c6a */
    hss_push(c, 0x0271217eu);
    hss_02700450(c, 0x02700450u);
L_0271217e: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x027dc64cu);
L_02712184: /* 1c88 */
    hss_push(c, 0x0271218au);
    hss_02701a98(c, 0x02701a98u);
L_0271218a: /* 0241 */
    hss_popn(c, 1);
L_0271218c: /* 0640 */
    c->sp += 4;
    return;
L_0271218e: /* 0201 */
    hss_pushn(c, 1);
L_02712190: /* 2e70 */
    r[0] = r[7];
L_02712192: /* 2e81 */
    r[1] = r[8];
L_02712194: /* 1dd2 */
    hss_push(c, 0x0271219cu);
    r[6] = (unsigned short)r[6]; /* delay slot */
    hss_LibGetResAddr(c, 0x02711f3cu);
    goto L_0271219c;
L_0271219a: /* ad66 */
    r[6] = (unsigned short)r[6];
L_0271219c: /* 2e45 */
    r[5] = r[4];
L_0271219e: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_027121a0: /* 1808 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_027121b0; }
L_027121a2: /* 2c54 */
    r[4] = hss_load16(r[5] + 0x00000000u);
L_027121a4: /* 3804 */
    hss_store16(r[0] + 0x00000000u, r[4]);
L_027121a6: /* 2c54 */
    r[4] = hss_load16(r[5] + 0x00000002u);
L_027121aa: /* 3814 */
    hss_store16(r[1] + 0x00000000u, r[4]);
L_027121ac: /* 1f03 */
    r[4] = 0x00000001u; /* delay slot */
    goto L_027121b2;
L_027121ae: /* 6c14 */
    r[4] = 0x00000001u;
L_027121b0: /* 6c04 */
    r[4] = 0x00000000u;
L_027121b2: /* 0241 */
    hss_popn(c, 1);
L_027121b4: /* 0640 */
    c->sp += 4;
    return;
    hss_LibShowRes(c, 0x027121b6u); return;
}

/* C33 0x027121b6: LibShowRes. ABI state preserved. */
void hss_LibShowRes(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027121b6u: goto L_027121b6;
    default: hss_fault(entry); return;
    }
L_027121b6: /* 0203 */
    hss_pushn(c, 3);
L_027121b8: /* 840a */
    c->sp -= 40;
L_027121ba: /* ad70 */
    r[0] = (unsigned short)r[7];
L_027121bc: /* a982 */
    r[2] = (int)(short)r[8];
L_027121be: /* a993 */
    r[3] = (int)(short)r[9];
L_027121c0: /* 1dbc */
    hss_push(c, 0x027121c8u);
    r[6] = (unsigned short)r[6]; /* delay slot */
    hss_LibGetResAddr(c, 0x02711f3cu);
    goto L_027121c8;
L_027121c6: /* ad66 */
    r[6] = (unsigned short)r[6];
L_027121c8: /* 2e47 */
    r[7] = r[4];
L_027121ca: /* 6807 */
    hss_sub(c, r[7], 0x00000000u);
L_027121cc: /* 195b */
    condition = hss_condition(c, 12);
    r[6] = r[7]; /* delay slot */
    if (condition) { goto L_02712282; }
    goto L_027121d0;
L_027121ce: /* 2e76 */
    r[6] = r[7];
L_027121d0: /* 2c64 */
    r[4] = hss_load16(r[6] + 0x00000006u);
L_027121d4: /* 2a40 */
    hss_sub(c, r[0], r[4]);
L_027121d6: /* 1356 */
    condition = hss_condition(c, 9);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02712282; }
    goto L_027121da;
L_027121d8: /* 6c04 */
    r[4] = 0x00000000u;
L_027121da: /* 2c65 */
    r[5] = hss_load16(r[6] + 0x00000000u);
L_027121dc: /* 2e54 */
    r[4] = r[5];
L_027121de: /* 6034 */
    r[4] = hss_add(c, r[4], 0x00000003u);
L_027121e0: /* 9024 */
    r[4] = (int)r[4] >> 2; hss_nz(c, r[4]);
L_027121e2: /* 2c65 */
    r[5] = hss_load16(r[6] + 0x00000002u);
L_027121e6: /* aa54 */
    hss_multiply(c, r[4], r[5], 2);
L_027121e8: /* a424 */
    r[4] = c->alr;
L_027121ea: /* aa04 */
    hss_multiply(c, r[4], r[0], 2);
L_027121ec: /* a424 */
    r[4] = c->alr;
L_027121ee: /* 2465 */
    r[5] = hss_load8(r[6] + 0x00000005u);
L_027121f2: /* 6015 */
    r[5] = hss_add(c, r[5], 0x00000001u);
L_027121f4: /* aa54 */
    hss_multiply(c, r[4], r[5], 2);
L_027121f6: /* a424 */
    r[4] = c->alr;
L_027121f8: /* 2e78 */
    r[8] = r[7];
L_027121fa: /* 2248 */
    r[8] = hss_add(c, r[8], r[4]);
L_027121fc: /* 2c65 */
    r[5] = hss_load16(r[6] + 0x00000000u);
L_027121fe: /* 2e54 */
    r[4] = r[5];
L_02712200: /* 6034 */
    r[4] = hss_add(c, r[4], 0x00000003u);
L_02712202: /* 9024 */
    r[4] = (int)r[4] >> 2; hss_nz(c, r[4]);
L_02712204: /* 2c65 */
    r[5] = hss_load16(r[6] + 0x00000002u);
L_02712208: /* aa54 */
    hss_multiply(c, r[4], r[5], 2);
L_0271220a: /* a424 */
    r[4] = c->alr;
L_0271220c: /* 2465 */
    r[5] = hss_load8(r[6] + 0x00000005u);
L_02712210: /* aa54 */
    hss_multiply(c, r[4], r[5], 2);
L_02712212: /* a424 */
    r[4] = c->alr;
L_02712214: /* 2248 */
    r[8] = hss_add(c, r[8], r[4]);
L_02712216: /* 2e84 */
    r[4] = r[8];
L_02712218: /* 5c74 */
    hss_store32(c->sp + 0x0000001cu, r[4]);
L_0271221a: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000005u);
L_0271221e: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02712220: /* 1815 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0271224a; }
L_02712222: /* 2c64 */
    r[4] = hss_load16(r[6] + 0x00000000u);
L_02712224: /* 2e45 */
    r[5] = r[4];
L_02712226: /* 6035 */
    r[5] = hss_add(c, r[5], 0x00000003u);
L_02712228: /* 9025 */
    r[5] = (int)r[5] >> 2; hss_nz(c, r[5]);
L_0271222a: /* 2c64 */
    r[4] = hss_load16(r[6] + 0x00000002u);
L_0271222e: /* aa45 */
    hss_multiply(c, r[5], r[4], 2);
L_02712230: /* a425 */
    r[5] = c->alr;
L_02712232: /* aa05 */
    hss_multiply(c, r[5], r[0], 2);
L_02712234: /* a425 */
    r[5] = c->alr;
L_02712236: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000005u);
L_0271223a: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0271223c: /* aa45 */
    hss_multiply(c, r[5], r[4], 2);
L_0271223e: /* a425 */
    r[5] = c->alr;
L_02712240: /* 2e74 */
    r[4] = r[7];
L_02712242: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02712244: /* 5c84 */
    hss_store32(c->sp + 0x00000020u, r[4]);
L_02712246: /* 1f03 */
    r[4] = 0x00000001u; /* delay slot */
    goto L_0271224c;
L_02712248: /* 6c14 */
    r[4] = 0x00000001u;
L_0271224a: /* 6c04 */
    r[4] = 0x00000000u;
L_0271224c: /* 5c94 */
    hss_store32(c->sp + 0x00000024u, r[4]);
L_0271224e: /* 2860 */
    r[0] = (int)(short)hss_load16(r[6] + 0x00000000u);
L_02712250: /* 2861 */
    r[1] = (int)(short)hss_load16(r[6] + 0x00000002u);
L_02712254: /* 6c04 */
    r[4] = 0x00000000u;
L_02712256: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02712258: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_0271225a: /* a416 */
    r[6] = c->sp;
L_0271225c: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_0271225e: /* a417 */
    r[7] = c->sp;
L_02712260: /* 61c7 */
    r[7] = hss_add(c, r[7], 0x0000001cu);
L_02712262: /* 1de4 */
    hss_push(c, 0x0271226au);
    r[8] = 0x0000000cu; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_0271226a;
L_02712268: /* 6cc8 */
    r[8] = 0x0000000cu;
L_0271226a: /* 50f4 */
    r[4] = hss_load32(c->sp + 0x0000003cu);
L_0271226c: /* 5c54 */
    hss_store32(c->sp + 0x00000014u, r[4]);
L_0271226e: /* 5094 */
    r[4] = hss_load32(c->sp + 0x00000024u);
L_02712270: /* 5c64 */
    hss_store32(c->sp + 0x00000018u, r[4]);
L_02712272: /* 2e26 */
    r[6] = r[2];
L_02712274: /* 2e37 */
    r[7] = r[3];
L_02712276: /* 2e08 */
    r[8] = r[0];
L_02712278: /* 1d39 */
    hss_push(c, 0x02712280u);
    r[9] = r[1]; /* delay slot */
    hss_gamPutImage(c, 0x000008eeu);
    goto L_02712280;
L_0271227e: /* 2e19 */
    r[9] = r[1];
L_02712280: /* 6c14 */
    r[4] = 0x00000001u;
L_02712282: /* 800a */
    c->sp += 40;
L_02712284: /* 0243 */
    hss_popn(c, 3);
L_02712286: /* 0640 */
    c->sp += 4;
    return;
    hss_LibPartShowRes(c, 0x02712288u); return;
}

/* C33 0x02712288: LibPartShowRes. ABI state preserved. */
void hss_LibPartShowRes(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02712288u: goto L_02712288;
    default: hss_fault(entry); return;
    }
L_02712288: /* 0203 */
    hss_pushn(c, 3);
L_0271228a: /* 840d */
    c->sp -= 52;
L_0271228c: /* ad70 */
    r[0] = (unsigned short)r[7];
L_0271228e: /* a988 */
    r[8] = (int)(short)r[8];
L_02712290: /* 5ca8 */
    hss_store32(c->sp + 0x00000028u, r[8]);
L_02712292: /* a999 */
    r[9] = (int)(short)r[9];
L_02712294: /* 5cb9 */
    hss_store32(c->sp + 0x0000002cu, r[9]);
L_02712296: /* 4a41 */
    r[1] = (int)(short)hss_load16(c->sp + 0x00000048u);
L_02712298: /* 4a62 */
    r[2] = (int)(short)hss_load16(c->sp + 0x0000004cu);
L_0271229a: /* 4a83 */
    r[3] = (int)(short)hss_load16(c->sp + 0x00000050u);
L_0271229c: /* 4aa4 */
    r[4] = (int)(short)hss_load16(c->sp + 0x00000054u);
L_0271229e: /* 5cc4 */
    hss_store32(c->sp + 0x00000030u, r[4]);
L_027122a0: /* 1d4c */
    hss_push(c, 0x027122a8u);
    r[6] = (unsigned short)r[6]; /* delay slot */
    hss_LibGetResAddr(c, 0x02711f3cu);
    goto L_027122a8;
L_027122a6: /* ad66 */
    r[6] = (unsigned short)r[6];
L_027122a8: /* 2e47 */
    r[7] = r[4];
L_027122aa: /* 6807 */
    hss_sub(c, r[7], 0x00000000u);
L_027122ac: /* 1858 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0271235c; }
L_027122ae: /* 2c74 */
    r[4] = hss_load16(r[7] + 0x00000006u);
L_027122b2: /* 2a40 */
    hss_sub(c, r[0], r[4]);
L_027122b4: /* 1504 */
    condition = hss_condition(c, 10);
    r[6] = r[7]; /* delay slot */
    if (condition) { goto L_027122bc; }
    goto L_027122b8;
L_027122b6: /* 2e76 */
    r[6] = r[7];
L_027122b8: /* 1f52 */
    r[4] = 0x00000000u; /* delay slot */
    goto L_0271235c;
L_027122ba: /* 6c04 */
    r[4] = 0x00000000u;
L_027122bc: /* 2c65 */
    r[5] = hss_load16(r[6] + 0x00000000u);
L_027122be: /* 2e54 */
    r[4] = r[5];
L_027122c0: /* 6034 */
    r[4] = hss_add(c, r[4], 0x00000003u);
L_027122c2: /* 9024 */
    r[4] = (int)r[4] >> 2; hss_nz(c, r[4]);
L_027122c4: /* 2c65 */
    r[5] = hss_load16(r[6] + 0x00000002u);
L_027122c8: /* aa54 */
    hss_multiply(c, r[4], r[5], 2);
L_027122ca: /* a424 */
    r[4] = c->alr;
L_027122cc: /* aa04 */
    hss_multiply(c, r[4], r[0], 2);
L_027122ce: /* a424 */
    r[4] = c->alr;
L_027122d0: /* 2465 */
    r[5] = hss_load8(r[6] + 0x00000005u);
L_027122d4: /* 6015 */
    r[5] = hss_add(c, r[5], 0x00000001u);
L_027122d6: /* aa54 */
    hss_multiply(c, r[4], r[5], 2);
L_027122d8: /* a424 */
    r[4] = c->alr;
L_027122da: /* 2e78 */
    r[8] = r[7];
L_027122dc: /* 2248 */
    r[8] = hss_add(c, r[8], r[4]);
L_027122de: /* 2c65 */
    r[5] = hss_load16(r[6] + 0x00000000u);
L_027122e0: /* 2e54 */
    r[4] = r[5];
L_027122e2: /* 6034 */
    r[4] = hss_add(c, r[4], 0x00000003u);
L_027122e4: /* 9024 */
    r[4] = (int)r[4] >> 2; hss_nz(c, r[4]);
L_027122e6: /* 2c65 */
    r[5] = hss_load16(r[6] + 0x00000002u);
L_027122ea: /* aa54 */
    hss_multiply(c, r[4], r[5], 2);
L_027122ec: /* a424 */
    r[4] = c->alr;
L_027122ee: /* 2465 */
    r[5] = hss_load8(r[6] + 0x00000005u);
L_027122f2: /* aa54 */
    hss_multiply(c, r[4], r[5], 2);
L_027122f4: /* a424 */
    r[4] = c->alr;
L_027122f6: /* 2248 */
    r[8] = hss_add(c, r[8], r[4]);
L_027122f8: /* 2e84 */
    r[4] = r[8];
L_027122fa: /* 5c74 */
    hss_store32(c->sp + 0x0000001cu, r[4]);
L_027122fc: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000005u);
L_02712300: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02712302: /* 1815 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0271232c; }
L_02712304: /* 2c64 */
    r[4] = hss_load16(r[6] + 0x00000000u);
L_02712306: /* 2e45 */
    r[5] = r[4];
L_02712308: /* 6035 */
    r[5] = hss_add(c, r[5], 0x00000003u);
L_0271230a: /* 9025 */
    r[5] = (int)r[5] >> 2; hss_nz(c, r[5]);
L_0271230c: /* 2c64 */
    r[4] = hss_load16(r[6] + 0x00000002u);
L_02712310: /* aa45 */
    hss_multiply(c, r[5], r[4], 2);
L_02712312: /* a425 */
    r[5] = c->alr;
L_02712314: /* aa05 */
    hss_multiply(c, r[5], r[0], 2);
L_02712316: /* a425 */
    r[5] = c->alr;
L_02712318: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000005u);
L_0271231c: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0271231e: /* aa45 */
    hss_multiply(c, r[5], r[4], 2);
L_02712320: /* a425 */
    r[5] = c->alr;
L_02712322: /* 2e74 */
    r[4] = r[7];
L_02712324: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02712326: /* 5c84 */
    hss_store32(c->sp + 0x00000020u, r[4]);
L_02712328: /* 1f03 */
    r[4] = 0x00000001u; /* delay slot */
    goto L_0271232e;
L_0271232a: /* 6c14 */
    r[4] = 0x00000001u;
L_0271232c: /* 6c04 */
    r[4] = 0x00000000u;
L_0271232e: /* 5c94 */
    hss_store32(c->sp + 0x00000024u, r[4]);
L_02712330: /* 5c01 */
    hss_store32(c->sp + 0x00000000u, r[1]);
L_02712332: /* 5c12 */
    hss_store32(c->sp + 0x00000004u, r[2]);
L_02712334: /* a416 */
    r[6] = c->sp;
L_02712336: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_02712338: /* a417 */
    r[7] = c->sp;
L_0271233a: /* 61c7 */
    r[7] = hss_add(c, r[7], 0x0000001cu);
L_0271233c: /* 1d77 */
    hss_push(c, 0x02712344u);
    r[8] = 0x0000000cu; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02712344;
L_02712342: /* 6cc8 */
    r[8] = 0x0000000cu;
L_02712344: /* 5164 */
    r[4] = hss_load32(c->sp + 0x00000058u);
L_02712346: /* 5c54 */
    hss_store32(c->sp + 0x00000014u, r[4]);
L_02712348: /* 5094 */
    r[4] = hss_load32(c->sp + 0x00000024u);
L_0271234a: /* 5c64 */
    hss_store32(c->sp + 0x00000018u, r[4]);
L_0271234c: /* 50a6 */
    r[6] = hss_load32(c->sp + 0x00000028u);
L_0271234e: /* 50b7 */
    r[7] = hss_load32(c->sp + 0x0000002cu);
L_02712350: /* 50c9 */
    r[9] = hss_load32(c->sp + 0x00000030u);
L_02712352: /* 1dcc */
    hss_push(c, 0x0271235au);
    r[8] = r[3]; /* delay slot */
    hss_gamPutImage(c, 0x000008eeu);
    goto L_0271235a;
L_02712358: /* 2e38 */
    r[8] = r[3];
L_0271235a: /* 6c14 */
    r[4] = 0x00000001u;
L_0271235c: /* 800d */
    c->sp += 52;
L_0271235e: /* 0243 */
    hss_popn(c, 3);
L_02712360: /* 0640 */
    c->sp += 4;
    return;
    hss_LibGetPicDvdSize(c, 0x02712362u); return;
}

/* C33 0x02712362: LibGetPicDvdSize. ABI state preserved. */
void hss_LibGetPicDvdSize(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02712362u: goto L_02712362;
    default: hss_fault(entry); return;
    }
L_02712362: /* 0201 */
    hss_pushn(c, 1);
L_02712364: /* 2e70 */
    r[0] = r[7];
L_02712366: /* 2e81 */
    r[1] = r[8];
L_02712368: /* 1de8 */
    hss_push(c, 0x02712370u);
    r[6] = (unsigned short)r[6]; /* delay slot */
    hss_LibGetResAddr(c, 0x02711f3cu);
    goto L_02712370;
L_0271236e: /* ad66 */
    r[6] = (unsigned short)r[6];
L_02712370: /* 2e45 */
    r[5] = r[4];
L_02712372: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_02712374: /* 1808 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02712384; }
L_02712376: /* 2c54 */
    r[4] = hss_load16(r[5] + 0x00000000u);
L_02712378: /* 3804 */
    hss_store16(r[0] + 0x00000000u, r[4]);
L_0271237a: /* 2c54 */
    r[4] = hss_load16(r[5] + 0x00000002u);
L_0271237e: /* 3814 */
    hss_store16(r[1] + 0x00000000u, r[4]);
L_02712380: /* 1f03 */
    r[4] = 0x00000001u; /* delay slot */
    goto L_02712386;
L_02712382: /* 6c14 */
    r[4] = 0x00000001u;
L_02712384: /* 6c04 */
    r[4] = 0x00000000u;
L_02712386: /* 0241 */
    hss_popn(c, 1);
L_02712388: /* 0640 */
    c->sp += 4;
    return;
    hss_LibGetResPicCount(c, 0x0271238au); return;
}

/* C33 0x0271238a: LibGetResPicCount. ABI state preserved. */
void hss_LibGetResPicCount(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0271238au: goto L_0271238a;
    default: hss_fault(entry); return;
    }
L_0271238a: /* 1dd7 */
    hss_push(c, 0x02712392u);
    r[6] = (unsigned short)r[6]; /* delay slot */
    hss_LibGetResAddr(c, 0x02711f3cu);
    goto L_02712392;
L_02712390: /* ad66 */
    r[6] = (unsigned short)r[6];
L_02712392: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02712394: /* 1804 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0271239c; }
L_02712396: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000006u);
L_0271239a: /* 1e02 */
    goto L_0271239e;
L_0271239c: /* 6c04 */
    r[4] = 0x00000000u;
L_0271239e: /* 0640 */
    c->sp += 4;
    return;
    hss_LibGetSpecID(c, 0x027123a0u); return;
}

/* C33 0x027123a0: LibGetSpecID. ABI state preserved. */
void hss_LibGetSpecID(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027123a0u: goto L_027123a0;
    default: hss_fault(entry); return;
    }
L_027123a0: /* a566 */
    r[6] = (unsigned char)r[6];
L_027123a2: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x027dc644u);
L_027123a8: /* 2a46 */
    hss_sub(c, r[6], r[4]);
L_027123aa: /* 0b09 */
    condition = hss_condition(c, 5);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_027123bc; }
    goto L_027123ae;
L_027123ac: /* 6c04 */
    r[4] = 0x00000000u;
L_027123ae: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x027dc648u);
L_027123b4: /* 2e64 */
    r[4] = r[6];
L_027123b6: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_027123b8: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027123ba: /* 2c44 */
    r[4] = hss_load16(r[4] + 0x00000000u);
L_027123bc: /* 0640 */
    c->sp += 4;
    return;
    hss_InitConLib(c, 0x027123beu); return;
}

/* C33 0x027123be: InitConLib. ABI state preserved. */
void hss_InitConLib(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027123beu: goto L_027123be;
    default: hss_fault(entry); return;
    }
L_027123be: /* 8441 */
    c->sp -= 260;
L_027123c0: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0279163cu);
L_027123c6: /* 3cf4 */
    hss_store32(r[15] + 0x02791638u, r[4]);
L_027123cc: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x027dc64cu);
L_027123d2: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x027dc640u);
L_027123d8: /* 1d87 */
    hss_push(c, 0x027123e0u);
    r[8] = 0x00000000u; /* delay slot */
    hss_02701aea(c, 0x02701aeau);
    goto L_027123e0;
L_027123de: /* 6c08 */
    r[8] = 0x00000000u;
L_027123e0: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x027dc63cu);
L_027123e6: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x027dc640u);
L_027123ec: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x02791638u);
L_027123f2: /* 2647 */
    r[7] = hss_sub(c, r[7], r[4]);
L_027123f4: /* 30f9 */
    r[9] = hss_load32(r[15] + 0x027dc64cu);
L_027123fa: /* 1d69 */
    hss_push(c, 0x02712402u);
    r[8] = 0x00000001u; /* delay slot */
    hss_02701ad0(c, 0x02701ad0u);
    goto L_02712402;
L_02712400: /* 6c18 */
    r[8] = 0x00000001u;
L_02712402: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x02791638u);
L_02712408: /* 3045 */
    r[5] = hss_load32(r[4] + 0x00000000u);
L_0271240a: /* 3cf5 */
    hss_store32(r[15] + 0x0277417cu, r[5]);
L_02712410: /* 6015 */
    r[5] = hss_add(c, r[5], 0x00000001u);
L_02712412: /* 68f5 */
    hss_sub(c, r[5], 0x0000270fu);
L_02712416: /* 0903 */
    condition = hss_condition(c, 4);
    r[4] = 0x00000006u; /* delay slot */
    if (condition) { goto L_0271241c; }
    goto L_0271241a;
L_02712418: /* 6c64 */
    r[4] = 0x00000006u;
L_0271241a: /* 6c04 */
    r[4] = 0x00000000u;
L_0271241c: /* 8041 */
    c->sp += 260;
L_0271241e: /* 0640 */
    c->sp += 4;
    return;
    hss_DestroyConLib(c, 0x02712420u); return;
}

/* C33 0x02712420: DestroyConLib. ABI state preserved. */
void hss_DestroyConLib(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02712420u: goto L_02712420;
    default: hss_fault(entry); return;
    }
L_02712420: /* 6c14 */
    r[4] = 0x00000001u;
L_02712422: /* 0640 */
    c->sp += 4;
    return;
    hss_ConGetRes(c, 0x02712424u); return;
}

/* C33 0x02712424: ConGetRes. ABI state preserved. */
void hss_ConGetRes(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02712424u: goto L_02712424;
    default: hss_fault(entry); return;
    }
L_02712424: /* ad65 */
    r[5] = (unsigned short)r[6];
L_02712426: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0277417cu);
L_0271242c: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_0271242e: /* 090c */
    condition = hss_condition(c, 4);
    r[5] = r[5] << 2; hss_nz(c, r[5]); /* delay slot */
    if (condition) { goto L_02712446; }
    goto L_02712432;
L_02712430: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_02712432: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x02791638u);
L_02712438: /* 2e46 */
    r[6] = r[4];
L_0271243a: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_0271243c: /* 2e65 */
    r[5] = r[6];
L_0271243e: /* 3055 */
    r[5] = hss_load32(r[5] + 0x00000000u);
L_02712440: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02712442: /* 1f03 */
    r[4] = hss_add(c, r[4], 0x00000004u); /* delay slot */
    goto L_02712448;
L_02712444: /* 6044 */
    r[4] = hss_add(c, r[4], 0x00000004u);
L_02712446: /* 6c04 */
    r[4] = 0x00000000u;
L_02712448: /* 0640 */
    c->sp += 4;
    return;
L_0271244a: /* 6c14 */
    r[4] = 0x00000001u;
L_0271244c: /* 0640 */
    c->sp += 4;
    return;
    hss_ConShowResPic(c, 0x0271244eu); return;
}

/* C33 0x0271244e: ConShowResPic. ABI state preserved. */
void hss_ConShowResPic(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0271244eu: goto L_0271244e;
    default: hss_fault(entry); return;
    }
L_0271244e: /* 0203 */
    hss_pushn(c, 3);
L_02712450: /* 840c */
    c->sp -= 48;
L_02712452: /* 5cb9 */
    hss_store32(c->sp + 0x0000002cu, r[9]);
L_02712454: /* 5110 */
    r[0] = hss_load32(c->sp + 0x00000044u);
L_02712456: /* ad66 */
    r[6] = (unsigned short)r[6];
L_02712458: /* a988 */
    r[8] = (int)(short)r[8];
L_0271245a: /* 5ca8 */
    hss_store32(c->sp + 0x00000028u, r[8]);
L_0271245c: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0277417cu);
L_02712462: /* 2a46 */
    hss_sub(c, r[6], r[4]);
L_02712464: /* 0f04 */
    condition = hss_condition(c, 7);
    r[3] = (int)(short)r[7]; /* delay slot */
    if (condition) { goto L_0271246c; }
    goto L_02712468;
L_02712466: /* a973 */
    r[3] = (int)(short)r[7];
L_02712468: /* 1f34 */
    r[4] = 0x00000001u; /* delay slot */
    goto L_027124d0;
L_0271246a: /* 6c14 */
    r[4] = 0x00000001u;
L_0271246c: /* 1cda */
    hss_push(c, 0x02712472u);
    hss_ConGetRes(c, 0x02712424u);
L_02712472: /* 2e46 */
    r[6] = r[4];
L_02712474: /* 2c65 */
    r[5] = hss_load16(r[6] + 0x00000000u);
L_02712476: /* 2e54 */
    r[4] = r[5];
L_02712478: /* 6034 */
    r[4] = hss_add(c, r[4], 0x00000003u);
L_0271247a: /* 9024 */
    r[4] = (int)r[4] >> 2; hss_nz(c, r[4]);
L_0271247c: /* 2c65 */
    r[5] = hss_load16(r[6] + 0x00000002u);
L_02712480: /* aa54 */
    hss_multiply(c, r[4], r[5], 2);
L_02712482: /* a424 */
    r[4] = c->alr;
L_02712484: /* 2465 */
    r[5] = hss_load8(r[6] + 0x00000005u);
L_02712488: /* aa54 */
    hss_multiply(c, r[4], r[5], 2);
L_0271248a: /* a424 */
    r[4] = c->alr;
L_0271248c: /* 2e65 */
    r[5] = r[6];
L_0271248e: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02712490: /* 2e54 */
    r[4] = r[5];
L_02712492: /* 5c74 */
    hss_store32(c->sp + 0x0000001cu, r[4]);
L_02712494: /* 5c90 */
    hss_store32(c->sp + 0x00000024u, r[0]);
L_02712496: /* 6810 */
    hss_sub(c, r[0], 0x00000001u);
L_02712498: /* 1a02 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0271249c; }
L_0271249a: /* 5c86 */
    hss_store32(c->sp + 0x00000020u, r[6]);
L_0271249c: /* 2861 */
    r[1] = (int)(short)hss_load16(r[6] + 0x00000000u);
L_0271249e: /* 2862 */
    r[2] = (int)(short)hss_load16(r[6] + 0x00000002u);
L_027124a2: /* 6c00 */
    r[0] = 0x00000000u;
L_027124a4: /* 5c00 */
    hss_store32(c->sp + 0x00000000u, r[0]);
L_027124a6: /* 5c10 */
    hss_store32(c->sp + 0x00000004u, r[0]);
L_027124a8: /* a416 */
    r[6] = c->sp;
L_027124aa: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_027124ac: /* a417 */
    r[7] = c->sp;
L_027124ae: /* 61c7 */
    r[7] = hss_add(c, r[7], 0x0000001cu);
L_027124b0: /* 1dbd */
    hss_push(c, 0x027124b8u);
    r[8] = 0x0000000cu; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_027124b8;
L_027124b6: /* 6cc8 */
    r[8] = 0x0000000cu;
L_027124b8: /* 50b4 */
    r[4] = hss_load32(c->sp + 0x0000002cu);
L_027124ba: /* 5c54 */
    hss_store32(c->sp + 0x00000014u, r[4]);
L_027124bc: /* 5094 */
    r[4] = hss_load32(c->sp + 0x00000024u);
L_027124be: /* 5c64 */
    hss_store32(c->sp + 0x00000018u, r[4]);
L_027124c0: /* 2e36 */
    r[6] = r[3];
L_027124c2: /* 50a7 */
    r[7] = hss_load32(c->sp + 0x00000028u);
L_027124c4: /* 2e18 */
    r[8] = r[1];
L_027124c6: /* 1d12 */
    hss_push(c, 0x027124ceu);
    r[9] = r[2]; /* delay slot */
    hss_gamPutImage(c, 0x000008eeu);
    goto L_027124ce;
L_027124cc: /* 2e29 */
    r[9] = r[2];
L_027124ce: /* 2e04 */
    r[4] = r[0];
L_027124d0: /* 800c */
    c->sp += 48;
L_027124d2: /* 0243 */
    hss_popn(c, 3);
L_027124d4: /* 0640 */
    c->sp += 4;
    return;
    hss_ConGetPicSize(c, 0x027124d6u); return;
}

/* C33 0x027124d6: ConGetPicSize. ABI state preserved. */
void hss_ConGetPicSize(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027124d6u: goto L_027124d6;
    default: hss_fault(entry); return;
    }
L_027124d6: /* 0201 */
    hss_pushn(c, 1);
L_027124d8: /* 2e70 */
    r[0] = r[7];
L_027124da: /* 2e81 */
    r[1] = r[8];
L_027124dc: /* 1da2 */
    hss_push(c, 0x027124e4u);
    r[6] = (unsigned short)r[6]; /* delay slot */
    hss_ConGetRes(c, 0x02712424u);
    goto L_027124e4;
L_027124e2: /* ad66 */
    r[6] = (unsigned short)r[6];
L_027124e4: /* 2c45 */
    r[5] = hss_load16(r[4] + 0x00000000u);
L_027124e6: /* 3805 */
    hss_store16(r[0] + 0x00000000u, r[5]);
L_027124e8: /* 2c44 */
    r[4] = hss_load16(r[4] + 0x00000002u);
L_027124ec: /* 3814 */
    hss_store16(r[1] + 0x00000000u, r[4]);
L_027124ee: /* 6c14 */
    r[4] = 0x00000001u;
L_027124f0: /* 0241 */
    hss_popn(c, 1);
L_027124f2: /* 0640 */
    c->sp += 4;
    return;
    hss_ActionMagicEX(c, 0x027124f4u); return;
}
