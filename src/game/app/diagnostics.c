#include "game/functions.h"

/* C33 0x0270c8a8: GamVarOffFile. ABI state preserved. */
void hss_GamVarOffFile(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270c8a8u: goto L_0270c8a8;
    default: hss_fault(entry); return;
    }
L_0270c8a8: /* 0201 */
    hss_pushn(c, 1);
L_0270c8aa: /* 841d */
    c->sp -= 116;
L_0270c8ac: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271b9acu);
L_0270c8b2: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271b994u);
L_0270c8b8: /* 1c00 */
    hss_push(c, 0x0270c8beu);
    hss_02701abc(c, 0x02701abcu);
L_0270c8be: /* 2e41 */
    r[1] = r[4];
L_0270c8c0: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_0270c8c2: /* 18b8 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270d034; }
L_0270c8c6: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca08u);
L_0270c8cc: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_0270c8ce: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271b9b8u);
L_0270c8d4: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_0270c8d6: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271cd34u);
L_0270c8dc: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271cab8u);
L_0270c8e2: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_0270c8e4: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_0270c8e6: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271b9c4u);
L_0270c8ec: /* 5c34 */
    hss_store32(c->sp + 0x0000000cu, r[4]);
L_0270c8ee: /* a416 */
    r[6] = c->sp;
L_0270c8f0: /* 1d0b */
    hss_push(c, 0x0270c8f8u);
    r[6] = hss_add(c, r[6], 0x00000010u); /* delay slot */
    hss_0271950a(c, 0x0271950au);
    goto L_0270c8f8;
L_0270c8f6: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270c8f8: /* a416 */
    r[6] = c->sp;
L_0270c8fa: /* 1d8c */
    hss_push(c, 0x0270c902u);
    r[6] = hss_add(c, r[6], 0x00000010u); /* delay slot */
    hss_0271a416(c, 0x0271a416u);
    goto L_0270c902;
L_0270c900: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270c902: /* a416 */
    r[6] = c->sp;
L_0270c904: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270c906: /* 2e47 */
    r[7] = r[4];
L_0270c908: /* 6c18 */
    r[8] = 0x00000001u;
L_0270c90a: /* 1dfc */
    hss_push(c, 0x0270c912u);
    r[9] = r[1]; /* delay slot */
    hss_02701b06(c, 0x02701b06u);
    goto L_0270c912;
L_0270c910: /* 2e19 */
    r[9] = r[1];
L_0270c912: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca08u);
L_0270c918: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_0270c91a: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271b9e4u);
L_0270c920: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_0270c922: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271cc72u);
L_0270c928: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271cab8u);
L_0270c92e: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_0270c930: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_0270c932: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271b9f4u);
L_0270c938: /* 5c34 */
    hss_store32(c->sp + 0x0000000cu, r[4]);
L_0270c93a: /* a416 */
    r[6] = c->sp;
L_0270c93c: /* 1de5 */
    hss_push(c, 0x0270c944u);
    r[6] = hss_add(c, r[6], 0x00000010u); /* delay slot */
    hss_0271950a(c, 0x0271950au);
    goto L_0270c944;
L_0270c942: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270c944: /* a416 */
    r[6] = c->sp;
L_0270c946: /* 1d66 */
    hss_push(c, 0x0270c94eu);
    r[6] = hss_add(c, r[6], 0x00000010u); /* delay slot */
    hss_0271a416(c, 0x0271a416u);
    goto L_0270c94e;
L_0270c94c: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270c94e: /* a416 */
    r[6] = c->sp;
L_0270c950: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270c952: /* 2e47 */
    r[7] = r[4];
L_0270c954: /* 6c18 */
    r[8] = 0x00000001u;
L_0270c956: /* 1dd6 */
    hss_push(c, 0x0270c95eu);
    r[9] = r[1]; /* delay slot */
    hss_02701b06(c, 0x02701b06u);
    goto L_0270c95e;
L_0270c95c: /* 2e19 */
    r[9] = r[1];
L_0270c95e: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca08u);
L_0270c964: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_0270c966: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271ba08u);
L_0270c96c: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_0270c96e: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271cd64u);
L_0270c974: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271cab8u);
L_0270c97a: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_0270c97c: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_0270c97e: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271ba14u);
L_0270c984: /* 5c34 */
    hss_store32(c->sp + 0x0000000cu, r[4]);
L_0270c986: /* a416 */
    r[6] = c->sp;
L_0270c988: /* 1dbf */
    hss_push(c, 0x0270c990u);
    r[6] = hss_add(c, r[6], 0x00000010u); /* delay slot */
    hss_0271950a(c, 0x0271950au);
    goto L_0270c990;
L_0270c98e: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270c990: /* a416 */
    r[6] = c->sp;
L_0270c992: /* 1d40 */
    hss_push(c, 0x0270c99au);
    r[6] = hss_add(c, r[6], 0x00000010u); /* delay slot */
    hss_0271a416(c, 0x0271a416u);
    goto L_0270c99a;
L_0270c998: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270c99a: /* a416 */
    r[6] = c->sp;
L_0270c99c: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270c99e: /* 2e47 */
    r[7] = r[4];
L_0270c9a0: /* 6c18 */
    r[8] = 0x00000001u;
L_0270c9a2: /* 1db0 */
    hss_push(c, 0x0270c9aau);
    r[9] = r[1]; /* delay slot */
    hss_02701b06(c, 0x02701b06u);
    goto L_0270c9aa;
L_0270c9a8: /* 2e19 */
    r[9] = r[1];
L_0270c9aa: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca08u);
L_0270c9b0: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_0270c9b2: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271ba30u);
L_0270c9b8: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_0270c9ba: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271cd66u);
L_0270c9c0: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271cab8u);
L_0270c9c6: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_0270c9c8: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_0270c9ca: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271ba3cu);
L_0270c9d0: /* 5c34 */
    hss_store32(c->sp + 0x0000000cu, r[4]);
L_0270c9d2: /* a416 */
    r[6] = c->sp;
L_0270c9d4: /* 1d99 */
    hss_push(c, 0x0270c9dcu);
    r[6] = hss_add(c, r[6], 0x00000010u); /* delay slot */
    hss_0271950a(c, 0x0271950au);
    goto L_0270c9dc;
L_0270c9da: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270c9dc: /* a416 */
    r[6] = c->sp;
L_0270c9de: /* 1d1a */
    hss_push(c, 0x0270c9e6u);
    r[6] = hss_add(c, r[6], 0x00000010u); /* delay slot */
    hss_0271a416(c, 0x0271a416u);
    goto L_0270c9e6;
L_0270c9e4: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270c9e6: /* a416 */
    r[6] = c->sp;
L_0270c9e8: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270c9ea: /* 2e47 */
    r[7] = r[4];
L_0270c9ec: /* 6c18 */
    r[8] = 0x00000001u;
L_0270c9ee: /* 1d8a */
    hss_push(c, 0x0270c9f6u);
    r[9] = r[1]; /* delay slot */
    hss_02701b06(c, 0x02701b06u);
    goto L_0270c9f6;
L_0270c9f4: /* 2e19 */
    r[9] = r[1];
L_0270c9f6: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca08u);
L_0270c9fc: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_0270c9fe: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271ba58u);
L_0270ca04: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_0270ca06: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271cdc0u);
L_0270ca0c: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271cab8u);
L_0270ca12: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_0270ca14: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_0270ca16: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271ba68u);
L_0270ca1c: /* 5c34 */
    hss_store32(c->sp + 0x0000000cu, r[4]);
L_0270ca1e: /* a416 */
    r[6] = c->sp;
L_0270ca20: /* 1d73 */
    hss_push(c, 0x0270ca28u);
    r[6] = hss_add(c, r[6], 0x00000010u); /* delay slot */
    hss_0271950a(c, 0x0271950au);
    goto L_0270ca28;
L_0270ca26: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270ca28: /* a416 */
    r[6] = c->sp;
L_0270ca2a: /* 1df4 */
    hss_push(c, 0x0270ca32u);
    r[6] = hss_add(c, r[6], 0x00000010u); /* delay slot */
    hss_0271a416(c, 0x0271a416u);
    goto L_0270ca32;
L_0270ca30: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270ca32: /* a416 */
    r[6] = c->sp;
L_0270ca34: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270ca36: /* 2e47 */
    r[7] = r[4];
L_0270ca38: /* 6c18 */
    r[8] = 0x00000001u;
L_0270ca3a: /* 1d64 */
    hss_push(c, 0x0270ca42u);
    r[9] = r[1]; /* delay slot */
    hss_02701b06(c, 0x02701b06u);
    goto L_0270ca42;
L_0270ca40: /* 2e19 */
    r[9] = r[1];
L_0270ca42: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca08u);
L_0270ca48: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_0270ca4a: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271ba80u);
L_0270ca50: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_0270ca52: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271cc7eu);
L_0270ca58: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271cab8u);
L_0270ca5e: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_0270ca60: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_0270ca62: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271ba90u);
L_0270ca68: /* 5c34 */
    hss_store32(c->sp + 0x0000000cu, r[4]);
L_0270ca6a: /* a416 */
    r[6] = c->sp;
L_0270ca6c: /* 1d4d */
    hss_push(c, 0x0270ca74u);
    r[6] = hss_add(c, r[6], 0x00000010u); /* delay slot */
    hss_0271950a(c, 0x0271950au);
    goto L_0270ca74;
L_0270ca72: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270ca74: /* a416 */
    r[6] = c->sp;
L_0270ca76: /* 1dce */
    hss_push(c, 0x0270ca7eu);
    r[6] = hss_add(c, r[6], 0x00000010u); /* delay slot */
    hss_0271a416(c, 0x0271a416u);
    goto L_0270ca7e;
L_0270ca7c: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270ca7e: /* a416 */
    r[6] = c->sp;
L_0270ca80: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270ca82: /* 2e47 */
    r[7] = r[4];
L_0270ca84: /* 6c18 */
    r[8] = 0x00000001u;
L_0270ca86: /* 1d3e */
    hss_push(c, 0x0270ca8eu);
    r[9] = r[1]; /* delay slot */
    hss_02701b06(c, 0x02701b06u);
    goto L_0270ca8e;
L_0270ca8c: /* 2e19 */
    r[9] = r[1];
L_0270ca8e: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca08u);
L_0270ca94: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_0270ca96: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271baa4u);
L_0270ca9c: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_0270ca9e: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271cabfu);
L_0270caa4: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271cab8u);
L_0270caaa: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_0270caac: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_0270caae: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271bab0u);
L_0270cab4: /* 5c34 */
    hss_store32(c->sp + 0x0000000cu, r[4]);
L_0270cab6: /* a416 */
    r[6] = c->sp;
L_0270cab8: /* 1d27 */
    hss_push(c, 0x0270cac0u);
    r[6] = hss_add(c, r[6], 0x00000010u); /* delay slot */
    hss_0271950a(c, 0x0271950au);
    goto L_0270cac0;
L_0270cabe: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270cac0: /* a416 */
    r[6] = c->sp;
L_0270cac2: /* 1da8 */
    hss_push(c, 0x0270cacau);
    r[6] = hss_add(c, r[6], 0x00000010u); /* delay slot */
    hss_0271a416(c, 0x0271a416u);
    goto L_0270caca;
L_0270cac8: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270caca: /* a416 */
    r[6] = c->sp;
L_0270cacc: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270cace: /* 2e47 */
    r[7] = r[4];
L_0270cad0: /* 6c18 */
    r[8] = 0x00000001u;
L_0270cad2: /* 1d18 */
    hss_push(c, 0x0270cadau);
    r[9] = r[1]; /* delay slot */
    hss_02701b06(c, 0x02701b06u);
    goto L_0270cada;
L_0270cad8: /* 2e19 */
    r[9] = r[1];
L_0270cada: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca08u);
L_0270cae0: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_0270cae2: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271bac8u);
L_0270cae8: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_0270caea: /* 22f0 */
    r[0] = hss_add(c, r[15], 0x0271d378u);
L_0270caf0: /* 2e04 */
    r[4] = r[0];
L_0270caf2: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271cab8u);
L_0270caf8: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_0270cafa: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_0270cafc: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271bad4u);
L_0270cb02: /* 5c34 */
    hss_store32(c->sp + 0x0000000cu, r[4]);
L_0270cb04: /* a416 */
    r[6] = c->sp;
L_0270cb06: /* 1d00 */
    hss_push(c, 0x0270cb0eu);
    r[6] = hss_add(c, r[6], 0x00000010u); /* delay slot */
    hss_0271950a(c, 0x0271950au);
    goto L_0270cb0e;
L_0270cb0c: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270cb0e: /* a416 */
    r[6] = c->sp;
L_0270cb10: /* 1d81 */
    hss_push(c, 0x0270cb18u);
    r[6] = hss_add(c, r[6], 0x00000010u); /* delay slot */
    hss_0271a416(c, 0x0271a416u);
    goto L_0270cb18;
L_0270cb16: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270cb18: /* a416 */
    r[6] = c->sp;
L_0270cb1a: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270cb1c: /* 2e47 */
    r[7] = r[4];
L_0270cb1e: /* 6c18 */
    r[8] = 0x00000001u;
L_0270cb20: /* 1df1 */
    hss_push(c, 0x0270cb28u);
    r[9] = r[1]; /* delay slot */
    hss_02701b06(c, 0x02701b06u);
    goto L_0270cb28;
L_0270cb26: /* 2e19 */
    r[9] = r[1];
L_0270cb28: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca08u);
L_0270cb2e: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_0270cb30: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271baf0u);
L_0270cb36: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_0270cb38: /* 6c44 */
    r[4] = 0x00000484u;
L_0270cb3c: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_0270cb3e: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271bb00u);
L_0270cb44: /* 5c34 */
    hss_store32(c->sp + 0x0000000cu, r[4]);
L_0270cb46: /* a416 */
    r[6] = c->sp;
L_0270cb48: /* 1ddf */
    hss_push(c, 0x0270cb50u);
    r[6] = hss_add(c, r[6], 0x00000010u); /* delay slot */
    hss_0271950a(c, 0x0271950au);
    goto L_0270cb50;
L_0270cb4e: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270cb50: /* a416 */
    r[6] = c->sp;
L_0270cb52: /* 1d60 */
    hss_push(c, 0x0270cb5au);
    r[6] = hss_add(c, r[6], 0x00000010u); /* delay slot */
    hss_0271a416(c, 0x0271a416u);
    goto L_0270cb5a;
L_0270cb58: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270cb5a: /* a416 */
    r[6] = c->sp;
L_0270cb5c: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270cb5e: /* 2e47 */
    r[7] = r[4];
L_0270cb60: /* 6c18 */
    r[8] = 0x00000001u;
L_0270cb62: /* 1dd0 */
    hss_push(c, 0x0270cb6au);
    r[9] = r[1]; /* delay slot */
    hss_02701b06(c, 0x02701b06u);
    goto L_0270cb6a;
L_0270cb68: /* 2e19 */
    r[9] = r[1];
L_0270cb6a: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca08u);
L_0270cb70: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_0270cb72: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271bb18u);
L_0270cb78: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_0270cb7a: /* 6d84 */
    r[4] = 0x00000018u;
L_0270cb7c: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_0270cb7e: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271bb28u);
L_0270cb84: /* 5c34 */
    hss_store32(c->sp + 0x0000000cu, r[4]);
L_0270cb86: /* a416 */
    r[6] = c->sp;
L_0270cb88: /* 1dbf */
    hss_push(c, 0x0270cb90u);
    r[6] = hss_add(c, r[6], 0x00000010u); /* delay slot */
    hss_0271950a(c, 0x0271950au);
    goto L_0270cb90;
L_0270cb8e: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270cb90: /* a416 */
    r[6] = c->sp;
L_0270cb92: /* 1d40 */
    hss_push(c, 0x0270cb9au);
    r[6] = hss_add(c, r[6], 0x00000010u); /* delay slot */
    hss_0271a416(c, 0x0271a416u);
    goto L_0270cb9a;
L_0270cb98: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270cb9a: /* a416 */
    r[6] = c->sp;
L_0270cb9c: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270cb9e: /* 2e47 */
    r[7] = r[4];
L_0270cba0: /* 6c18 */
    r[8] = 0x00000001u;
L_0270cba2: /* 1db0 */
    hss_push(c, 0x0270cbaau);
    r[9] = r[1]; /* delay slot */
    hss_02701b06(c, 0x02701b06u);
    goto L_0270cbaa;
L_0270cba8: /* 2e19 */
    r[9] = r[1];
L_0270cbaa: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca08u);
L_0270cbb0: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_0270cbb2: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271bb44u);
L_0270cbb8: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_0270cbba: /* 2e04 */
    r[4] = r[0];
L_0270cbbc: /* 6244 */
    r[4] = hss_add(c, r[4], 0x00000064u);
L_0270cbc0: /* 2604 */
    r[4] = hss_sub(c, r[4], r[0]);
L_0270cbc2: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_0270cbc4: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271bb54u);
L_0270cbca: /* 5c34 */
    hss_store32(c->sp + 0x0000000cu, r[4]);
L_0270cbcc: /* a416 */
    r[6] = c->sp;
L_0270cbce: /* 1d9c */
    hss_push(c, 0x0270cbd6u);
    r[6] = hss_add(c, r[6], 0x00000010u); /* delay slot */
    hss_0271950a(c, 0x0271950au);
    goto L_0270cbd6;
L_0270cbd4: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270cbd6: /* a416 */
    r[6] = c->sp;
L_0270cbd8: /* 1d1d */
    hss_push(c, 0x0270cbe0u);
    r[6] = hss_add(c, r[6], 0x00000010u); /* delay slot */
    hss_0271a416(c, 0x0271a416u);
    goto L_0270cbe0;
L_0270cbde: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270cbe0: /* a416 */
    r[6] = c->sp;
L_0270cbe2: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270cbe4: /* 2e47 */
    r[7] = r[4];
L_0270cbe6: /* 6c18 */
    r[8] = 0x00000001u;
L_0270cbe8: /* 1d8d */
    hss_push(c, 0x0270cbf0u);
    r[9] = r[1]; /* delay slot */
    hss_02701b06(c, 0x02701b06u);
    goto L_0270cbf0;
L_0270cbee: /* 2e19 */
    r[9] = r[1];
L_0270cbf0: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca08u);
L_0270cbf6: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_0270cbf8: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271bb78u);
L_0270cbfe: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_0270cc00: /* 2e04 */
    r[4] = r[0];
L_0270cc02: /* 6284 */
    r[4] = hss_add(c, r[4], 0x00000068u);
L_0270cc06: /* 2604 */
    r[4] = hss_sub(c, r[4], r[0]);
L_0270cc08: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_0270cc0a: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271bb84u);
L_0270cc10: /* 5c34 */
    hss_store32(c->sp + 0x0000000cu, r[4]);
L_0270cc12: /* a416 */
    r[6] = c->sp;
L_0270cc14: /* 1d79 */
    hss_push(c, 0x0270cc1cu);
    r[6] = hss_add(c, r[6], 0x00000010u); /* delay slot */
    hss_0271950a(c, 0x0271950au);
    goto L_0270cc1c;
L_0270cc1a: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270cc1c: /* a416 */
    r[6] = c->sp;
L_0270cc1e: /* 1dfa */
    hss_push(c, 0x0270cc26u);
    r[6] = hss_add(c, r[6], 0x00000010u); /* delay slot */
    hss_0271a416(c, 0x0271a416u);
    goto L_0270cc26;
L_0270cc24: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270cc26: /* a416 */
    r[6] = c->sp;
L_0270cc28: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270cc2a: /* 2e47 */
    r[7] = r[4];
L_0270cc2c: /* 6c18 */
    r[8] = 0x00000001u;
L_0270cc2e: /* 1d6a */
    hss_push(c, 0x0270cc36u);
    r[9] = r[1]; /* delay slot */
    hss_02701b06(c, 0x02701b06u);
    goto L_0270cc36;
L_0270cc34: /* 2e19 */
    r[9] = r[1];
L_0270cc36: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca08u);
L_0270cc3c: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_0270cc3e: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271bba0u);
L_0270cc44: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_0270cc46: /* 2e04 */
    r[4] = r[0];
L_0270cc48: /* 62c4 */
    r[4] = hss_add(c, r[4], 0x0000006cu);
L_0270cc4c: /* 2604 */
    r[4] = hss_sub(c, r[4], r[0]);
L_0270cc4e: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_0270cc50: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271bbb0u);
L_0270cc56: /* 5c34 */
    hss_store32(c->sp + 0x0000000cu, r[4]);
L_0270cc58: /* a416 */
    r[6] = c->sp;
L_0270cc5a: /* 1d56 */
    hss_push(c, 0x0270cc62u);
    r[6] = hss_add(c, r[6], 0x00000010u); /* delay slot */
    hss_0271950a(c, 0x0271950au);
    goto L_0270cc62;
L_0270cc60: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270cc62: /* a416 */
    r[6] = c->sp;
L_0270cc64: /* 1dd7 */
    hss_push(c, 0x0270cc6cu);
    r[6] = hss_add(c, r[6], 0x00000010u); /* delay slot */
    hss_0271a416(c, 0x0271a416u);
    goto L_0270cc6c;
L_0270cc6a: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270cc6c: /* a416 */
    r[6] = c->sp;
L_0270cc6e: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270cc70: /* 2e47 */
    r[7] = r[4];
L_0270cc72: /* 6c18 */
    r[8] = 0x00000001u;
L_0270cc74: /* 1d47 */
    hss_push(c, 0x0270cc7cu);
    r[9] = r[1]; /* delay slot */
    hss_02701b06(c, 0x02701b06u);
    goto L_0270cc7c;
L_0270cc7a: /* 2e19 */
    r[9] = r[1];
L_0270cc7c: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca08u);
L_0270cc82: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_0270cc84: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271bbd4u);
L_0270cc8a: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_0270cc8c: /* 2e04 */
    r[4] = r[0];
L_0270cc8e: /* 62e4 */
    r[4] = hss_add(c, r[4], 0x0000006eu);
L_0270cc92: /* 2604 */
    r[4] = hss_sub(c, r[4], r[0]);
L_0270cc94: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_0270cc96: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271bbe0u);
L_0270cc9c: /* 5c34 */
    hss_store32(c->sp + 0x0000000cu, r[4]);
L_0270cc9e: /* a416 */
    r[6] = c->sp;
L_0270cca0: /* 1d33 */
    hss_push(c, 0x0270cca8u);
    r[6] = hss_add(c, r[6], 0x00000010u); /* delay slot */
    hss_0271950a(c, 0x0271950au);
    goto L_0270cca8;
L_0270cca6: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270cca8: /* a416 */
    r[6] = c->sp;
L_0270ccaa: /* 1db4 */
    hss_push(c, 0x0270ccb2u);
    r[6] = hss_add(c, r[6], 0x00000010u); /* delay slot */
    hss_0271a416(c, 0x0271a416u);
    goto L_0270ccb2;
L_0270ccb0: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270ccb2: /* a416 */
    r[6] = c->sp;
L_0270ccb4: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270ccb6: /* 2e47 */
    r[7] = r[4];
L_0270ccb8: /* 6c18 */
    r[8] = 0x00000001u;
L_0270ccba: /* 1d24 */
    hss_push(c, 0x0270ccc2u);
    r[9] = r[1]; /* delay slot */
    hss_02701b06(c, 0x02701b06u);
    goto L_0270ccc2;
L_0270ccc0: /* 2e19 */
    r[9] = r[1];
L_0270ccc2: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca08u);
L_0270ccc8: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_0270ccca: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271bbfcu);
L_0270ccd0: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_0270ccd2: /* 2e04 */
    r[4] = r[0];
L_0270ccd4: /* 6304 */
    r[4] = hss_add(c, r[4], 0x00000070u);
L_0270ccd8: /* 2604 */
    r[4] = hss_sub(c, r[4], r[0]);
L_0270ccda: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_0270ccdc: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271bc0cu);
L_0270cce2: /* 5c34 */
    hss_store32(c->sp + 0x0000000cu, r[4]);
L_0270cce4: /* a416 */
    r[6] = c->sp;
L_0270cce6: /* 1d10 */
    hss_push(c, 0x0270cceeu);
    r[6] = hss_add(c, r[6], 0x00000010u); /* delay slot */
    hss_0271950a(c, 0x0271950au);
    goto L_0270ccee;
L_0270ccec: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270ccee: /* a416 */
    r[6] = c->sp;
L_0270ccf0: /* 1d91 */
    hss_push(c, 0x0270ccf8u);
    r[6] = hss_add(c, r[6], 0x00000010u); /* delay slot */
    hss_0271a416(c, 0x0271a416u);
    goto L_0270ccf8;
L_0270ccf6: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270ccf8: /* a416 */
    r[6] = c->sp;
L_0270ccfa: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270ccfc: /* 2e47 */
    r[7] = r[4];
L_0270ccfe: /* 6c18 */
    r[8] = 0x00000001u;
L_0270cd00: /* 1d01 */
    hss_push(c, 0x0270cd08u);
    r[9] = r[1]; /* delay slot */
    hss_02701b06(c, 0x02701b06u);
    goto L_0270cd08;
L_0270cd06: /* 2e19 */
    r[9] = r[1];
L_0270cd08: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca08u);
L_0270cd0e: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_0270cd10: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271bc30u);
L_0270cd16: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_0270cd18: /* 2e04 */
    r[4] = r[0];
L_0270cd1a: /* 6324 */
    r[4] = hss_add(c, r[4], 0x00000072u);
L_0270cd1e: /* 2604 */
    r[4] = hss_sub(c, r[4], r[0]);
L_0270cd20: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_0270cd22: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271bc3cu);
L_0270cd28: /* 5c34 */
    hss_store32(c->sp + 0x0000000cu, r[4]);
L_0270cd2a: /* a416 */
    r[6] = c->sp;
L_0270cd2c: /* 1ded */
    hss_push(c, 0x0270cd34u);
    r[6] = hss_add(c, r[6], 0x00000010u); /* delay slot */
    hss_0271950a(c, 0x0271950au);
    goto L_0270cd34;
L_0270cd32: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270cd34: /* a416 */
    r[6] = c->sp;
L_0270cd36: /* 1d6e */
    hss_push(c, 0x0270cd3eu);
    r[6] = hss_add(c, r[6], 0x00000010u); /* delay slot */
    hss_0271a416(c, 0x0271a416u);
    goto L_0270cd3e;
L_0270cd3c: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270cd3e: /* a416 */
    r[6] = c->sp;
L_0270cd40: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270cd42: /* 2e47 */
    r[7] = r[4];
L_0270cd44: /* 6c18 */
    r[8] = 0x00000001u;
L_0270cd46: /* 1dde */
    hss_push(c, 0x0270cd4eu);
    r[9] = r[1]; /* delay slot */
    hss_02701b06(c, 0x02701b06u);
    goto L_0270cd4e;
L_0270cd4c: /* 2e19 */
    r[9] = r[1];
L_0270cd4e: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca08u);
L_0270cd54: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_0270cd56: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271bc5cu);
L_0270cd5c: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_0270cd5e: /* 61c0 */
    r[0] = hss_add(c, r[0], 0x0000001cu);
L_0270cd60: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271d378u);
L_0270cd66: /* 2640 */
    r[0] = hss_sub(c, r[0], r[4]);
L_0270cd68: /* 5c20 */
    hss_store32(c->sp + 0x00000008u, r[0]);
L_0270cd6a: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271bc6cu);
L_0270cd70: /* 5c34 */
    hss_store32(c->sp + 0x0000000cu, r[4]);
L_0270cd72: /* a416 */
    r[6] = c->sp;
L_0270cd74: /* 1dc9 */
    hss_push(c, 0x0270cd7cu);
    r[6] = hss_add(c, r[6], 0x00000010u); /* delay slot */
    hss_0271950a(c, 0x0271950au);
    goto L_0270cd7c;
L_0270cd7a: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270cd7c: /* a416 */
    r[6] = c->sp;
L_0270cd7e: /* 1d4a */
    hss_push(c, 0x0270cd86u);
    r[6] = hss_add(c, r[6], 0x00000010u); /* delay slot */
    hss_0271a416(c, 0x0271a416u);
    goto L_0270cd86;
L_0270cd84: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270cd86: /* a416 */
    r[6] = c->sp;
L_0270cd88: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270cd8a: /* 2e47 */
    r[7] = r[4];
L_0270cd8c: /* 6c18 */
    r[8] = 0x00000001u;
L_0270cd8e: /* 1dba */
    hss_push(c, 0x0270cd96u);
    r[9] = r[1]; /* delay slot */
    hss_02701b06(c, 0x02701b06u);
    goto L_0270cd96;
L_0270cd94: /* 2e19 */
    r[9] = r[1];
L_0270cd96: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca08u);
L_0270cd9c: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_0270cd9e: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271bc84u);
L_0270cda4: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_0270cda6: /* 6c04 */
    r[4] = 0x00000000u;
L_0270cda8: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_0270cdaa: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271bc94u);
L_0270cdb0: /* 5c34 */
    hss_store32(c->sp + 0x0000000cu, r[4]);
L_0270cdb2: /* a416 */
    r[6] = c->sp;
L_0270cdb4: /* 1da9 */
    hss_push(c, 0x0270cdbcu);
    r[6] = hss_add(c, r[6], 0x00000010u); /* delay slot */
    hss_0271950a(c, 0x0271950au);
    goto L_0270cdbc;
L_0270cdba: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270cdbc: /* a416 */
    r[6] = c->sp;
L_0270cdbe: /* 1d2a */
    hss_push(c, 0x0270cdc6u);
    r[6] = hss_add(c, r[6], 0x00000010u); /* delay slot */
    hss_0271a416(c, 0x0271a416u);
    goto L_0270cdc6;
L_0270cdc4: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270cdc6: /* a416 */
    r[6] = c->sp;
L_0270cdc8: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270cdca: /* 2e47 */
    r[7] = r[4];
L_0270cdcc: /* 6c18 */
    r[8] = 0x00000001u;
L_0270cdce: /* 1d9a */
    hss_push(c, 0x0270cdd6u);
    r[9] = r[1]; /* delay slot */
    hss_02701b06(c, 0x02701b06u);
    goto L_0270cdd6;
L_0270cdd4: /* 2e19 */
    r[9] = r[1];
L_0270cdd6: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca08u);
L_0270cddc: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_0270cdde: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271bcacu);
L_0270cde4: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_0270cde6: /* 22f0 */
    r[0] = hss_add(c, r[15], 0x0271cc80u);
L_0270cdec: /* 2e04 */
    r[4] = r[0];
L_0270cdee: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271cab8u);
L_0270cdf4: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_0270cdf6: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_0270cdf8: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271bcb8u);
L_0270cdfe: /* 5c34 */
    hss_store32(c->sp + 0x0000000cu, r[4]);
L_0270ce00: /* a416 */
    r[6] = c->sp;
L_0270ce02: /* 1d82 */
    hss_push(c, 0x0270ce0au);
    r[6] = hss_add(c, r[6], 0x00000010u); /* delay slot */
    hss_0271950a(c, 0x0271950au);
    goto L_0270ce0a;
L_0270ce08: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270ce0a: /* a416 */
    r[6] = c->sp;
L_0270ce0c: /* 1d03 */
    hss_push(c, 0x0270ce14u);
    r[6] = hss_add(c, r[6], 0x00000010u); /* delay slot */
    hss_0271a416(c, 0x0271a416u);
    goto L_0270ce14;
L_0270ce12: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270ce14: /* a416 */
    r[6] = c->sp;
L_0270ce16: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270ce18: /* 2e47 */
    r[7] = r[4];
L_0270ce1a: /* 6c18 */
    r[8] = 0x00000001u;
L_0270ce1c: /* 1d73 */
    hss_push(c, 0x0270ce24u);
    r[9] = r[1]; /* delay slot */
    hss_02701b06(c, 0x02701b06u);
    goto L_0270ce24;
L_0270ce22: /* 2e19 */
    r[9] = r[1];
L_0270ce24: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca08u);
L_0270ce2a: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_0270ce2c: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271bcd0u);
L_0270ce32: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_0270ce34: /* 2e04 */
    r[4] = r[0];
L_0270ce36: /* 6024 */
    r[4] = hss_add(c, r[4], 0x00000002u);
L_0270ce38: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271cab8u);
L_0270ce3e: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_0270ce40: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_0270ce42: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271bcdcu);
L_0270ce48: /* 5c34 */
    hss_store32(c->sp + 0x0000000cu, r[4]);
L_0270ce4a: /* a416 */
    r[6] = c->sp;
L_0270ce4c: /* 1d5d */
    hss_push(c, 0x0270ce54u);
    r[6] = hss_add(c, r[6], 0x00000010u); /* delay slot */
    hss_0271950a(c, 0x0271950au);
    goto L_0270ce54;
L_0270ce52: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270ce54: /* a416 */
    r[6] = c->sp;
L_0270ce56: /* 1dde */
    hss_push(c, 0x0270ce5eu);
    r[6] = hss_add(c, r[6], 0x00000010u); /* delay slot */
    hss_0271a416(c, 0x0271a416u);
    goto L_0270ce5e;
L_0270ce5c: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270ce5e: /* a416 */
    r[6] = c->sp;
L_0270ce60: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270ce62: /* 2e47 */
    r[7] = r[4];
L_0270ce64: /* 6c18 */
    r[8] = 0x00000001u;
L_0270ce66: /* 1d4e */
    hss_push(c, 0x0270ce6eu);
    r[9] = r[1]; /* delay slot */
    hss_02701b06(c, 0x02701b06u);
    goto L_0270ce6e;
L_0270ce6c: /* 2e19 */
    r[9] = r[1];
L_0270ce6e: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca08u);
L_0270ce74: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_0270ce76: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271bcf4u);
L_0270ce7c: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_0270ce7e: /* 2e04 */
    r[4] = r[0];
L_0270ce80: /* 6044 */
    r[4] = hss_add(c, r[4], 0x00000004u);
L_0270ce82: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271cab8u);
L_0270ce88: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_0270ce8a: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_0270ce8c: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271bd00u);
L_0270ce92: /* 5c34 */
    hss_store32(c->sp + 0x0000000cu, r[4]);
L_0270ce94: /* a416 */
    r[6] = c->sp;
L_0270ce96: /* 1d38 */
    hss_push(c, 0x0270ce9eu);
    r[6] = hss_add(c, r[6], 0x00000010u); /* delay slot */
    hss_0271950a(c, 0x0271950au);
    goto L_0270ce9e;
L_0270ce9c: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270ce9e: /* a416 */
    r[6] = c->sp;
L_0270cea0: /* 1db9 */
    hss_push(c, 0x0270cea8u);
    r[6] = hss_add(c, r[6], 0x00000010u); /* delay slot */
    hss_0271a416(c, 0x0271a416u);
    goto L_0270cea8;
L_0270cea6: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270cea8: /* a416 */
    r[6] = c->sp;
L_0270ceaa: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270ceac: /* 2e47 */
    r[7] = r[4];
L_0270ceae: /* 6c18 */
    r[8] = 0x00000001u;
L_0270ceb0: /* 1d29 */
    hss_push(c, 0x0270ceb8u);
    r[9] = r[1]; /* delay slot */
    hss_02701b06(c, 0x02701b06u);
    goto L_0270ceb8;
L_0270ceb6: /* 2e19 */
    r[9] = r[1];
L_0270ceb8: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca08u);
L_0270cebe: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_0270cec0: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271bd18u);
L_0270cec6: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_0270cec8: /* 2e04 */
    r[4] = r[0];
L_0270ceca: /* 6064 */
    r[4] = hss_add(c, r[4], 0x00000006u);
L_0270cecc: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271cab8u);
L_0270ced2: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_0270ced4: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_0270ced6: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271bd24u);
L_0270cedc: /* 5c34 */
    hss_store32(c->sp + 0x0000000cu, r[4]);
L_0270cede: /* a416 */
    r[6] = c->sp;
L_0270cee0: /* 1d13 */
    hss_push(c, 0x0270cee8u);
    r[6] = hss_add(c, r[6], 0x00000010u); /* delay slot */
    hss_0271950a(c, 0x0271950au);
    goto L_0270cee8;
L_0270cee6: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270cee8: /* a416 */
    r[6] = c->sp;
L_0270ceea: /* 1d94 */
    hss_push(c, 0x0270cef2u);
    r[6] = hss_add(c, r[6], 0x00000010u); /* delay slot */
    hss_0271a416(c, 0x0271a416u);
    goto L_0270cef2;
L_0270cef0: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270cef2: /* a416 */
    r[6] = c->sp;
L_0270cef4: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270cef6: /* 2e47 */
    r[7] = r[4];
L_0270cef8: /* 6c18 */
    r[8] = 0x00000001u;
L_0270cefa: /* 1d04 */
    hss_push(c, 0x0270cf02u);
    r[9] = r[1]; /* delay slot */
    hss_02701b06(c, 0x02701b06u);
    goto L_0270cf02;
L_0270cf00: /* 2e19 */
    r[9] = r[1];
L_0270cf02: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca08u);
L_0270cf08: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_0270cf0a: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271bd3cu);
L_0270cf10: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_0270cf12: /* 2e04 */
    r[4] = r[0];
L_0270cf14: /* 6084 */
    r[4] = hss_add(c, r[4], 0x00000008u);
L_0270cf16: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271cab8u);
L_0270cf1c: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_0270cf1e: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_0270cf20: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271bd48u);
L_0270cf26: /* 5c34 */
    hss_store32(c->sp + 0x0000000cu, r[4]);
L_0270cf28: /* a416 */
    r[6] = c->sp;
L_0270cf2a: /* 1dee */
    hss_push(c, 0x0270cf32u);
    r[6] = hss_add(c, r[6], 0x00000010u); /* delay slot */
    hss_0271950a(c, 0x0271950au);
    goto L_0270cf32;
L_0270cf30: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270cf32: /* a416 */
    r[6] = c->sp;
L_0270cf34: /* 1d6f */
    hss_push(c, 0x0270cf3cu);
    r[6] = hss_add(c, r[6], 0x00000010u); /* delay slot */
    hss_0271a416(c, 0x0271a416u);
    goto L_0270cf3c;
L_0270cf3a: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270cf3c: /* a416 */
    r[6] = c->sp;
L_0270cf3e: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270cf40: /* 2e47 */
    r[7] = r[4];
L_0270cf42: /* 6c18 */
    r[8] = 0x00000001u;
L_0270cf44: /* 1ddf */
    hss_push(c, 0x0270cf4cu);
    r[9] = r[1]; /* delay slot */
    hss_02701b06(c, 0x02701b06u);
    goto L_0270cf4c;
L_0270cf4a: /* 2e19 */
    r[9] = r[1];
L_0270cf4c: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca08u);
L_0270cf52: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_0270cf54: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271bd60u);
L_0270cf5a: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_0270cf5c: /* 60a0 */
    r[0] = hss_add(c, r[0], 0x0000000au);
L_0270cf5e: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271cab8u);
L_0270cf64: /* 2640 */
    r[0] = hss_sub(c, r[0], r[4]);
L_0270cf66: /* 5c20 */
    hss_store32(c->sp + 0x00000008u, r[0]);
L_0270cf68: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271bd6cu);
L_0270cf6e: /* 5c34 */
    hss_store32(c->sp + 0x0000000cu, r[4]);
L_0270cf70: /* a416 */
    r[6] = c->sp;
L_0270cf72: /* 1dca */
    hss_push(c, 0x0270cf7au);
    r[6] = hss_add(c, r[6], 0x00000010u); /* delay slot */
    hss_0271950a(c, 0x0271950au);
    goto L_0270cf7a;
L_0270cf78: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270cf7a: /* a416 */
    r[6] = c->sp;
L_0270cf7c: /* 1d4b */
    hss_push(c, 0x0270cf84u);
    r[6] = hss_add(c, r[6], 0x00000010u); /* delay slot */
    hss_0271a416(c, 0x0271a416u);
    goto L_0270cf84;
L_0270cf82: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270cf84: /* a416 */
    r[6] = c->sp;
L_0270cf86: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270cf88: /* 2e47 */
    r[7] = r[4];
L_0270cf8a: /* 6c18 */
    r[8] = 0x00000001u;
L_0270cf8c: /* 1dbb */
    hss_push(c, 0x0270cf94u);
    r[9] = r[1]; /* delay slot */
    hss_02701b06(c, 0x02701b06u);
    goto L_0270cf94;
L_0270cf92: /* 2e19 */
    r[9] = r[1];
L_0270cf94: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca08u);
L_0270cf9a: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_0270cf9c: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271bd84u);
L_0270cfa2: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_0270cfa4: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271cc74u);
L_0270cfaa: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271cab8u);
L_0270cfb0: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_0270cfb2: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_0270cfb4: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271bd94u);
L_0270cfba: /* 5c34 */
    hss_store32(c->sp + 0x0000000cu, r[4]);
L_0270cfbc: /* a416 */
    r[6] = c->sp;
L_0270cfbe: /* 1da4 */
    hss_push(c, 0x0270cfc6u);
    r[6] = hss_add(c, r[6], 0x00000010u); /* delay slot */
    hss_0271950a(c, 0x0271950au);
    goto L_0270cfc6;
L_0270cfc4: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270cfc6: /* a416 */
    r[6] = c->sp;
L_0270cfc8: /* 1d25 */
    hss_push(c, 0x0270cfd0u);
    r[6] = hss_add(c, r[6], 0x00000010u); /* delay slot */
    hss_0271a416(c, 0x0271a416u);
    goto L_0270cfd0;
L_0270cfce: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270cfd0: /* a416 */
    r[6] = c->sp;
L_0270cfd2: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270cfd4: /* 2e47 */
    r[7] = r[4];
L_0270cfd6: /* 6c18 */
    r[8] = 0x00000001u;
L_0270cfd8: /* 1d95 */
    hss_push(c, 0x0270cfe0u);
    r[9] = r[1]; /* delay slot */
    hss_02701b06(c, 0x02701b06u);
    goto L_0270cfe0;
L_0270cfde: /* 2e19 */
    r[9] = r[1];
L_0270cfe0: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca08u);
L_0270cfe6: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_0270cfe8: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271bda8u);
L_0270cfee: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_0270cff0: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271cc7au);
L_0270cff6: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271cab8u);
L_0270cffc: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_0270cffe: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_0270d000: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271bdb8u);
L_0270d006: /* 5c34 */
    hss_store32(c->sp + 0x0000000cu, r[4]);
L_0270d008: /* a416 */
    r[6] = c->sp;
L_0270d00a: /* 1d7e */
    hss_push(c, 0x0270d012u);
    r[6] = hss_add(c, r[6], 0x00000010u); /* delay slot */
    hss_0271950a(c, 0x0271950au);
    goto L_0270d012;
L_0270d010: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270d012: /* a416 */
    r[6] = c->sp;
L_0270d014: /* 1dff */
    hss_push(c, 0x0270d01cu);
    r[6] = hss_add(c, r[6], 0x00000010u); /* delay slot */
    hss_0271a416(c, 0x0271a416u);
    goto L_0270d01c;
L_0270d01a: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270d01c: /* a416 */
    r[6] = c->sp;
L_0270d01e: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_0270d020: /* 2e47 */
    r[7] = r[4];
L_0270d022: /* 6c18 */
    r[8] = 0x00000001u;
L_0270d024: /* 1d6f */
    hss_push(c, 0x0270d02cu);
    r[9] = r[1]; /* delay slot */
    hss_02701b06(c, 0x02701b06u);
    goto L_0270d02c;
L_0270d02a: /* 2e19 */
    r[9] = r[1];
L_0270d02c: /* 1d34 */
    hss_push(c, 0x0270d034u);
    r[6] = r[1]; /* delay slot */
    hss_02701a98(c, 0x02701a98u);
    goto L_0270d034;
L_0270d032: /* 2e16 */
    r[6] = r[1];
L_0270d034: /* 801d */
    c->sp += 116;
L_0270d036: /* 0241 */
    hss_popn(c, 1);
L_0270d038: /* 0640 */
    c->sp += 4;
    return;
    hss_GamShowErrInf(c, 0x0270d03au); return;
}

/* C33 0x0270d03a: GamShowErrInf. ABI state preserved. */
void hss_GamShowErrInf(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270d03au: goto L_0270d03a;
    default: hss_fault(entry); return;
    }
L_0270d03a: /* 0200 */
    hss_pushn(c, 0);
L_0270d03c: /* ad60 */
    r[0] = (unsigned short)r[6];
L_0270d03e: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_0270d040: /* 1818 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270d070; }
L_0270d042: /* 1d71 */
    hss_push(c, 0x0270d04au);
    r[6] = 0x00000000u; /* delay slot */
    hss_02700928(c, 0x02700928u);
    goto L_0270d04a;
L_0270d048: /* 6c06 */
    r[6] = 0x00000000u;
L_0270d04a: /* 2e04 */
    r[4] = r[0];
L_0270d04c: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_0270d04e: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270d050: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271ca0cu);
L_0270d056: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270d058: /* 6c06 */
    r[6] = 0x00000000u;
L_0270d05a: /* 2e67 */
    r[7] = r[6];
L_0270d05c: /* 3048 */
    r[8] = hss_load32(r[4] + 0x00000000u);
L_0270d05e: /* 1daa */
    hss_push(c, 0x0270d066u);
    r[9] = r[6]; /* delay slot */
    hss_027015b6(c, 0x027015b6u);
    goto L_0270d066;
L_0270d064: /* 2e69 */
    r[9] = r[6];
L_0270d066: /* 6c86 */
    r[6] = 0x00001388u;
L_0270d06a: /* 1c2f */
    hss_push(c, 0x0270d070u);
    hss_02701ccc(c, 0x02701cccu);
L_0270d070: /* 0240 */
    hss_popn(c, 0);
L_0270d072: /* 0640 */
    c->sp += 4;
    return;
    hss_GamShowWear(c, 0x0270d074u); return;
}
