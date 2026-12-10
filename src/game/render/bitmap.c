#include "game/functions.h"

/* C33 0x00000100: unidentified routine. ABI state preserved. */
void hss_00000100(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x00000100u: goto L_00000100;
    default: hss_fault(entry); return;
    }
L_00000100: /* 0203 */
    hss_pushn(c, 3);
L_00000102: /* 8405 */
    c->sp -= 20;
L_00000104: /* a966 */
    r[6] = (int)(short)r[6];
L_00000106: /* a977 */
    r[7] = (int)(short)r[7];
L_00000108: /* a983 */
    r[3] = (int)(short)r[8];
L_0000010a: /* 470a */
    r[10] = hss_load8(c->sp + 0x00000030u);
L_0000010c: /* 2e64 */
    r[4] = r[6];
L_0000010e: /* 7034 */
    r[4] = r[4] & 0x00000003u; hss_nz(c, r[4]);
L_00000110: /* 1b6e */
    condition = hss_condition(c, 13);
    r[9] = (int)(short)r[9]; /* delay slot */
    if (condition) { goto L_000003ee; }
    goto L_00000116;
L_00000114: /* a999 */
    r[9] = (int)(short)r[9];
L_00000116: /* 6803 */
    hss_sub(c, r[3], 0x00000000u);
L_00000118: /* 0b03 */
    condition = hss_condition(c, 5);
    r[4] = r[3]; /* delay slot */
    if (condition) { goto L_0000011e; }
    goto L_0000011c;
L_0000011a: /* 2e34 */
    r[4] = r[3];
L_0000011c: /* 6034 */
    r[4] = hss_add(c, r[4], 0x00000003u);
L_0000011e: /* 9024 */
    r[4] = (int)r[4] >> 2; hss_nz(c, r[4]);
L_00000120: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_00000122: /* 5c19 */
    hss_store32(c->sp + 0x00000004u, r[9]);
L_00000124: /* 6803 */
    hss_sub(c, r[3], 0x00000000u);
L_00000126: /* 0b03 */
    condition = hss_condition(c, 5);
    r[4] = r[3]; /* delay slot */
    if (condition) { goto L_0000012c; }
    goto L_0000012a;
L_00000128: /* 2e34 */
    r[4] = r[3];
L_0000012a: /* 6034 */
    r[4] = hss_add(c, r[4], 0x00000003u);
L_0000012c: /* 73c4 */
    r[4] = r[4] & 0xfffffffcu; hss_nz(c, r[4]);
L_0000012e: /* 2e35 */
    r[5] = r[3];
L_00000130: /* 2645 */
    r[5] = hss_sub(c, r[5], r[4]);
L_00000132: /* 2e54 */
    r[4] = r[5];
L_00000134: /* a944 */
    r[4] = (int)(short)r[4];
L_00000136: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_00000138: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_0000013a: /* 0b0f */
    condition = hss_condition(c, 5);
    r[8] = 0x00000000u; /* delay slot */
    if (condition) { goto L_00000158; }
    goto L_0000013e;
L_0000013c: /* 6c08 */
    r[8] = 0x00000000u;
L_0000013e: /* 3e68 */
    r[8] = ~r[6]; hss_nz(c, r[8]);
L_00000140: /* 6018 */
    r[8] = hss_add(c, r[8], 0x00000001u);
L_00000142: /* 6c02 */
    r[2] = 0x00000000u;
L_00000144: /* 6808 */
    hss_sub(c, r[8], 0x00000000u);
L_00000146: /* 0b03 */
    condition = hss_condition(c, 5);
    r[4] = r[8]; /* delay slot */
    if (condition) { goto L_0000014c; }
    goto L_0000014a;
L_00000148: /* 2e84 */
    r[4] = r[8];
L_0000014a: /* 6034 */
    r[4] = hss_add(c, r[4], 0x00000003u);
L_0000014c: /* 9024 */
    r[4] = (int)r[4] >> 2; hss_nz(c, r[4]);
L_0000014e: /* 5005 */
    r[5] = hss_load32(c->sp + 0x00000000u);
L_00000150: /* 2645 */
    r[5] = hss_sub(c, r[5], r[4]);
L_00000152: /* 5c05 */
    hss_store32(c->sp + 0x00000000u, r[5]);
L_00000154: /* 1f04 */
    r[4] = r[6]; /* delay slot */
    goto L_0000015c;
L_00000156: /* 2e64 */
    r[4] = r[6];
L_00000158: /* 2e62 */
    r[2] = r[6];
L_0000015a: /* 2e64 */
    r[4] = r[6];
L_0000015c: /* 2234 */
    r[4] = hss_add(c, r[4], r[3]);
L_0000015e: /* 6804 */
    hss_sub(c, r[4], 0x00000140u);
L_00000162: /* 0f0b */
    condition = hss_condition(c, 7);
    r[6] = 0x00000000u; /* delay slot */
    if (condition) { goto L_00000178; }
    goto L_00000166;
L_00000164: /* 6c06 */
    r[6] = 0x00000000u;
L_00000166: /* 5c26 */
    hss_store32(c->sp + 0x00000008u, r[6]);
L_00000168: /* 6c04 */
    r[4] = 0x00000140u;
L_0000016c: /* 2624 */
    r[4] = hss_sub(c, r[4], r[2]);
L_0000016e: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_00000170: /* 0a02 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_00000174; }
L_00000172: /* 6034 */
    r[4] = hss_add(c, r[4], 0x00000003u);
L_00000174: /* 9024 */
    r[4] = (int)r[4] >> 2; hss_nz(c, r[4]);
L_00000176: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_00000178: /* 6807 */
    hss_sub(c, r[7], 0x00000000u);
L_0000017a: /* 0b09 */
    condition = hss_condition(c, 5);
    r[6] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0000018c; }
    goto L_0000017e;
L_0000017c: /* 6c06 */
    r[6] = 0x00000000u;
L_0000017e: /* 3e76 */
    r[6] = ~r[7]; hss_nz(c, r[6]);
L_00000180: /* 6016 */
    r[6] = hss_add(c, r[6], 0x00000001u);
L_00000182: /* 5014 */
    r[4] = hss_load32(c->sp + 0x00000004u);
L_00000184: /* 2664 */
    r[4] = hss_sub(c, r[4], r[6]);
L_00000186: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_00000188: /* 1f03 */
    r[5] = 0x00000000u; /* delay slot */
    goto L_0000018e;
L_0000018a: /* 6c05 */
    r[5] = 0x00000000u;
L_0000018c: /* 2e75 */
    r[5] = r[7];
L_0000018e: /* 2e74 */
    r[4] = r[7];
L_00000190: /* 2294 */
    r[4] = hss_add(c, r[4], r[9]);
L_00000192: /* 6b04 */
    hss_sub(c, r[4], 0x000000f0u);
L_00000196: /* 0e05 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_000001a0; }
L_00000198: /* 6f04 */
    r[4] = 0x000000f0u;
L_0000019c: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_0000019e: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_000001a0: /* 2e54 */
    r[4] = r[5];
L_000001a2: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_000001a4: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_000001a6: /* 8c44 */
    r[4] = r[4] << 4; hss_nz(c, r[4]);
L_000001a8: /* 50b5 */
    r[5] = hss_load32(c->sp + 0x0000002cu);
L_000001aa: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_000001ac: /* 5c35 */
    hss_store32(c->sp + 0x0000000cu, r[5]);
L_000001ae: /* 6802 */
    hss_sub(c, r[2], 0x00000000u);
L_000001b0: /* 0b03 */
    condition = hss_condition(c, 5);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_000001b6; }
    goto L_000001b4;
L_000001b2: /* 2e24 */
    r[4] = r[2];
L_000001b4: /* 6034 */
    r[4] = hss_add(c, r[4], 0x00000003u);
L_000001b6: /* 9024 */
    r[4] = (int)r[4] >> 2; hss_nz(c, r[4]);
L_000001b8: /* 5035 */
    r[5] = hss_load32(c->sp + 0x0000000cu);
L_000001ba: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_000001bc: /* 5c35 */
    hss_store32(c->sp + 0x0000000cu, r[5]);
L_000001be: /* 2e34 */
    r[4] = r[3];
L_000001c0: /* 6034 */
    r[4] = hss_add(c, r[4], 0x00000003u);
L_000001c2: /* 0a02 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_000001c6; }
L_000001c4: /* 6034 */
    r[4] = hss_add(c, r[4], 0x00000003u);
L_000001c6: /* 9024 */
    r[4] = (int)r[4] >> 2; hss_nz(c, r[4]);
L_000001c8: /* aa64 */
    hss_multiply(c, r[4], r[6], 2);
L_000001ca: /* a424 */
    r[4] = c->alr;
L_000001cc: /* 50a5 */
    r[5] = hss_load32(c->sp + 0x00000028u);
L_000001ce: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_000001d0: /* 5c45 */
    hss_store32(c->sp + 0x00000010u, r[5]);
L_000001d2: /* 6808 */
    hss_sub(c, r[8], 0x00000000u);
L_000001d4: /* 0b03 */
    condition = hss_condition(c, 5);
    r[4] = r[8]; /* delay slot */
    if (condition) { goto L_000001da; }
    goto L_000001d8;
L_000001d6: /* 2e84 */
    r[4] = r[8];
L_000001d8: /* 6034 */
    r[4] = hss_add(c, r[4], 0x00000003u);
L_000001da: /* 9024 */
    r[4] = (int)r[4] >> 2; hss_nz(c, r[4]);
L_000001dc: /* 5046 */
    r[6] = hss_load32(c->sp + 0x00000010u);
L_000001de: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_000001e0: /* 5c46 */
    hss_store32(c->sp + 0x00000010u, r[6]);
L_000001e2: /* 5030 */
    r[0] = hss_load32(c->sp + 0x0000000cu);
L_000001e4: /* 5024 */
    r[4] = hss_load32(c->sp + 0x00000008u);
L_000001e6: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_000001e8: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_000001ea: /* 681a */
    hss_sub(c, r[10], 0x00000001u);
L_000001ec: /* 1b55 */
    condition = hss_condition(c, 13);
    r[1] = r[6]; /* delay slot */
    if (condition) { goto L_00000296; }
    goto L_000001f0;
L_000001ee: /* 2e61 */
    r[1] = r[6];
L_000001f0: /* 6c02 */
    r[2] = 0x00000000u;
L_000001f2: /* 5015 */
    r[5] = hss_load32(c->sp + 0x00000004u);
L_000001f4: /* 2a52 */
    hss_sub(c, r[2], r[5]);
L_000001f6: /* 0a20 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_00000236; }
L_000001f8: /* 6d08 */
    r[8] = 0x00000050u;
L_000001fc: /* 6c07 */
    r[7] = 0x00000000u;
L_000001fe: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_00000200: /* 2a67 */
    hss_sub(c, r[7], r[6]);
L_00000202: /* 0b10 */
    condition = hss_condition(c, 5);
    r[4] = r[3]; /* delay slot */
    if (condition) { goto L_00000222; }
    goto L_00000206;
L_00000204: /* 2e34 */
    r[4] = r[3];
L_00000206: /* 2e06 */
    r[6] = r[0];
L_00000208: /* 2276 */
    r[6] = hss_add(c, r[6], r[7]);
L_0000020a: /* 2e15 */
    r[5] = r[1];
L_0000020c: /* 2275 */
    r[5] = hss_add(c, r[5], r[7]);
L_0000020e: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000000u);
L_00000210: /* 2455 */
    r[5] = hss_load8(r[5] + 0x00000000u);
L_00000212: /* 3654 */
    r[4] = r[4] | r[5]; hss_nz(c, r[4]);
L_00000214: /* 3464 */
    hss_store8(r[6] + 0x00000000u, r[4]);
L_00000216: /* 6017 */
    r[7] = hss_add(c, r[7], 0x00000001u);
L_00000218: /* 5004 */
    r[4] = hss_load32(c->sp + 0x00000000u);
L_0000021a: /* 2a47 */
    hss_sub(c, r[7], r[4]);
L_0000021c: /* 0df6 */
    condition = hss_condition(c, 6);
    r[6] = r[0]; /* delay slot */
    if (condition) { goto L_00000208; }
    goto L_00000220;
L_0000021e: /* 2e06 */
    r[6] = r[0];
L_00000220: /* 2e34 */
    r[4] = r[3];
L_00000222: /* 6034 */
    r[4] = hss_add(c, r[4], 0x00000003u);
L_00000224: /* 0b03 */
    condition = hss_condition(c, 5);
    r[0] = hss_add(c, r[0], r[8]); /* delay slot */
    if (condition) { goto L_0000022a; }
    goto L_00000228;
L_00000226: /* 2280 */
    r[0] = hss_add(c, r[0], r[8]);
L_00000228: /* 6034 */
    r[4] = hss_add(c, r[4], 0x00000003u);
L_0000022a: /* 9024 */
    r[4] = (int)r[4] >> 2; hss_nz(c, r[4]);
L_0000022c: /* 6012 */
    r[2] = hss_add(c, r[2], 0x00000001u);
L_0000022e: /* 5015 */
    r[5] = hss_load32(c->sp + 0x00000004u);
L_00000230: /* 2a52 */
    hss_sub(c, r[2], r[5]);
L_00000232: /* 0de5 */
    condition = hss_condition(c, 6);
    r[1] = hss_add(c, r[1], r[4]); /* delay slot */
    if (condition) { goto L_000001fc; }
    goto L_00000236;
L_00000234: /* 2241 */
    r[1] = hss_add(c, r[1], r[4]);
L_00000236: /* 5026 */
    r[6] = hss_load32(c->sp + 0x00000008u);
L_00000238: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_0000023a: /* 19d9 */
    condition = hss_condition(c, 12);
    r[5] = 0x00000008u; /* delay slot */
    if (condition) { goto L_000003ee; }
    goto L_00000240;
L_0000023e: /* 6c85 */
    r[5] = 0x00000008u;
L_00000240: /* 5030 */
    r[0] = hss_load32(c->sp + 0x0000000cu);
L_00000242: /* 5004 */
    r[4] = hss_load32(c->sp + 0x00000000u);
L_00000244: /* 2240 */
    r[0] = hss_add(c, r[0], r[4]);
L_00000246: /* 5041 */
    r[1] = hss_load32(c->sp + 0x00000010u);
L_00000248: /* 2241 */
    r[1] = hss_add(c, r[1], r[4]);
L_0000024a: /* 2665 */
    r[5] = hss_sub(c, r[5], r[6]);
L_0000024c: /* 6ff4 */
    r[4] = 0x000000ffu;
L_00000250: /* 2e56 */
    r[6] = r[5];
L_00000252: /* 71f6 */
    r[6] = r[6] & 0x0000001fu; hss_nz(c, r[6]);
L_00000254: /* 6886 */
    hss_sub(c, r[6], 0x00000008u);
L_00000256: /* 0e04 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_0000025e; }
L_00000258: /* 8c84 */
    r[4] = r[4] << 8; hss_nz(c, r[4]);
L_0000025a: /* 1ffd */
    r[6] = hss_sub(c, r[6], 0x00000008u); /* delay slot */
    goto L_00000254;
L_0000025c: /* 6486 */
    r[6] = hss_sub(c, r[6], 0x00000008u);
L_0000025e: /* 8d64 */
    r[4] = r[4] << hss_shift_count(r[6]); hss_nz(c, r[4]);
L_00000260: /* a547 */
    r[7] = (unsigned char)r[4];
L_00000262: /* 6c02 */
    r[2] = 0x00000000u;
L_00000264: /* 5014 */
    r[4] = hss_load32(c->sp + 0x00000004u);
L_00000266: /* 2a42 */
    hss_sub(c, r[2], r[4]);
L_00000268: /* 0ac2 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_000003ee; }
L_0000026c: /* 6d06 */
    r[6] = 0x00000050u;
L_00000270: /* 2414 */
    r[4] = hss_load8(r[1] + 0x00000000u);
L_00000272: /* 2e75 */
    r[5] = r[7];
L_00000274: /* 3245 */
    r[5] = r[5] & r[4]; hss_nz(c, r[5]);
L_00000276: /* 2404 */
    r[4] = hss_load8(r[0] + 0x00000000u);
L_00000278: /* 3654 */
    r[4] = r[4] | r[5]; hss_nz(c, r[4]);
L_0000027a: /* 3404 */
    hss_store8(r[0] + 0x00000000u, r[4]);
L_0000027c: /* 2e34 */
    r[4] = r[3];
L_0000027e: /* 6034 */
    r[4] = hss_add(c, r[4], 0x00000003u);
L_00000280: /* 0b03 */
    condition = hss_condition(c, 5);
    r[0] = hss_add(c, r[0], r[6]); /* delay slot */
    if (condition) { goto L_00000286; }
    goto L_00000284;
L_00000282: /* 2260 */
    r[0] = hss_add(c, r[0], r[6]);
L_00000284: /* 6034 */
    r[4] = hss_add(c, r[4], 0x00000003u);
L_00000286: /* 9024 */
    r[4] = (int)r[4] >> 2; hss_nz(c, r[4]);
L_00000288: /* 6012 */
    r[2] = hss_add(c, r[2], 0x00000001u);
L_0000028a: /* 5015 */
    r[5] = hss_load32(c->sp + 0x00000004u);
L_0000028c: /* 2a52 */
    hss_sub(c, r[2], r[5]);
L_0000028e: /* 0df1 */
    condition = hss_condition(c, 6);
    r[1] = hss_add(c, r[1], r[4]); /* delay slot */
    if (condition) { goto L_00000270; }
    goto L_00000292;
L_00000290: /* 2241 */
    r[1] = hss_add(c, r[1], r[4]);
L_00000292: /* 1ead */
    goto L_000003ee;
L_00000296: /* 682a */
    hss_sub(c, r[10], 0x00000002u);
L_00000298: /* 1b52 */
    condition = hss_condition(c, 13);
    hss_sub(c, r[8], 0x00000000u); /* delay slot */
    if (condition) { goto L_0000033c; }
    goto L_0000029c;
L_0000029a: /* 6808 */
    hss_sub(c, r[8], 0x00000000u);
L_0000029c: /* 6c02 */
    r[2] = 0x00000000u;
L_0000029e: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_000002a0: /* 2a62 */
    hss_sub(c, r[2], r[6]);
L_000002a2: /* 0a20 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_000002e2; }
L_000002a4: /* 6d08 */
    r[8] = 0x00000050u;
L_000002a8: /* 6c07 */
    r[7] = 0x00000000u;
L_000002aa: /* 5004 */
    r[4] = hss_load32(c->sp + 0x00000000u);
L_000002ac: /* 2a47 */
    hss_sub(c, r[7], r[4]);
L_000002ae: /* 0b10 */
    condition = hss_condition(c, 5);
    r[4] = r[3]; /* delay slot */
    if (condition) { goto L_000002ce; }
    goto L_000002b2;
L_000002b0: /* 2e34 */
    r[4] = r[3];
L_000002b2: /* 2e06 */
    r[6] = r[0];
L_000002b4: /* 2276 */
    r[6] = hss_add(c, r[6], r[7]);
L_000002b6: /* 2e15 */
    r[5] = r[1];
L_000002b8: /* 2275 */
    r[5] = hss_add(c, r[5], r[7]);
L_000002ba: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000000u);
L_000002bc: /* 2455 */
    r[5] = hss_load8(r[5] + 0x00000000u);
L_000002be: /* 3254 */
    r[4] = r[4] & r[5]; hss_nz(c, r[4]);
L_000002c0: /* 3464 */
    hss_store8(r[6] + 0x00000000u, r[4]);
L_000002c2: /* 6017 */
    r[7] = hss_add(c, r[7], 0x00000001u);
L_000002c4: /* 5005 */
    r[5] = hss_load32(c->sp + 0x00000000u);
L_000002c6: /* 2a57 */
    hss_sub(c, r[7], r[5]);
L_000002c8: /* 0df6 */
    condition = hss_condition(c, 6);
    r[6] = r[0]; /* delay slot */
    if (condition) { goto L_000002b4; }
    goto L_000002cc;
L_000002ca: /* 2e06 */
    r[6] = r[0];
L_000002cc: /* 2e34 */
    r[4] = r[3];
L_000002ce: /* 6034 */
    r[4] = hss_add(c, r[4], 0x00000003u);
L_000002d0: /* 0b03 */
    condition = hss_condition(c, 5);
    r[0] = hss_add(c, r[0], r[8]); /* delay slot */
    if (condition) { goto L_000002d6; }
    goto L_000002d4;
L_000002d2: /* 2280 */
    r[0] = hss_add(c, r[0], r[8]);
L_000002d4: /* 6034 */
    r[4] = hss_add(c, r[4], 0x00000003u);
L_000002d6: /* 9024 */
    r[4] = (int)r[4] >> 2; hss_nz(c, r[4]);
L_000002d8: /* 6012 */
    r[2] = hss_add(c, r[2], 0x00000001u);
L_000002da: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_000002dc: /* 2a62 */
    hss_sub(c, r[2], r[6]);
L_000002de: /* 0de5 */
    condition = hss_condition(c, 6);
    r[1] = hss_add(c, r[1], r[4]); /* delay slot */
    if (condition) { goto L_000002a8; }
    goto L_000002e2;
L_000002e0: /* 2241 */
    r[1] = hss_add(c, r[1], r[4]);
L_000002e2: /* 5024 */
    r[4] = hss_load32(c->sp + 0x00000008u);
L_000002e4: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_000002e6: /* 1983 */
    condition = hss_condition(c, 12);
    r[2] = 0x00000000u; /* delay slot */
    if (condition) { goto L_000003ee; }
    goto L_000002ec;
L_000002ea: /* 6c02 */
    r[2] = 0x00000000u;
L_000002ec: /* 5030 */
    r[0] = hss_load32(c->sp + 0x0000000cu);
L_000002ee: /* 5005 */
    r[5] = hss_load32(c->sp + 0x00000000u);
L_000002f0: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_000002f2: /* 5041 */
    r[1] = hss_load32(c->sp + 0x00000010u);
L_000002f4: /* 2251 */
    r[1] = hss_add(c, r[1], r[5]);
L_000002f6: /* 6ff4 */
    r[4] = 0x000000ffu;
L_000002fa: /* 5026 */
    r[6] = hss_load32(c->sp + 0x00000008u);
L_000002fc: /* 2e65 */
    r[5] = r[6];
L_000002fe: /* 71f5 */
    r[5] = r[5] & 0x0000001fu; hss_nz(c, r[5]);
L_00000300: /* 6885 */
    hss_sub(c, r[5], 0x00000008u);
L_00000302: /* 0e04 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_0000030a; }
L_00000304: /* 9084 */
    r[4] = (int)r[4] >> 8; hss_nz(c, r[4]);
L_00000306: /* 1ffd */
    r[5] = hss_sub(c, r[5], 0x00000008u); /* delay slot */
    goto L_00000300;
L_00000308: /* 6485 */
    r[5] = hss_sub(c, r[5], 0x00000008u);
L_0000030a: /* 9154 */
    r[4] = (int)r[4] >> hss_shift_count(r[5]); hss_nz(c, r[4]);
L_0000030c: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_0000030e: /* 2a62 */
    hss_sub(c, r[2], r[6]);
L_00000310: /* 0b6f */
    condition = hss_condition(c, 5);
    r[7] = (unsigned char)r[4]; /* delay slot */
    if (condition) { goto L_000003ee; }
    goto L_00000314;
L_00000312: /* a547 */
    r[7] = (unsigned char)r[4];
L_00000314: /* 6d06 */
    r[6] = 0x00000050u;
L_00000318: /* 2414 */
    r[4] = hss_load8(r[1] + 0x00000000u);
L_0000031a: /* 2e75 */
    r[5] = r[7];
L_0000031c: /* 3645 */
    r[5] = r[5] | r[4]; hss_nz(c, r[5]);
L_0000031e: /* 2404 */
    r[4] = hss_load8(r[0] + 0x00000000u);
L_00000320: /* 3254 */
    r[4] = r[4] & r[5]; hss_nz(c, r[4]);
L_00000322: /* 3404 */
    hss_store8(r[0] + 0x00000000u, r[4]);
L_00000324: /* 2e34 */
    r[4] = r[3];
L_00000326: /* 6034 */
    r[4] = hss_add(c, r[4], 0x00000003u);
L_00000328: /* 0b03 */
    condition = hss_condition(c, 5);
    r[0] = hss_add(c, r[0], r[6]); /* delay slot */
    if (condition) { goto L_0000032e; }
    goto L_0000032c;
L_0000032a: /* 2260 */
    r[0] = hss_add(c, r[0], r[6]);
L_0000032c: /* 6034 */
    r[4] = hss_add(c, r[4], 0x00000003u);
L_0000032e: /* 9024 */
    r[4] = (int)r[4] >> 2; hss_nz(c, r[4]);
L_00000330: /* 2241 */
    r[1] = hss_add(c, r[1], r[4]);
L_00000332: /* 6012 */
    r[2] = hss_add(c, r[2], 0x00000001u);
L_00000334: /* 5014 */
    r[4] = hss_load32(c->sp + 0x00000004u);
L_00000336: /* 2a42 */
    hss_sub(c, r[2], r[4]);
L_00000338: /* 0cf0 */
    condition = hss_condition(c, 6);
    if (condition) { goto L_00000318; }
L_0000033a: /* 1e5a */
    goto L_000003ee;
L_0000033c: /* 1b15 */
    condition = hss_condition(c, 13);
    hss_sub(c, r[2], 0x00000000u); /* delay slot */
    if (condition) { goto L_00000366; }
    goto L_00000340;
L_0000033e: /* 6802 */
    hss_sub(c, r[2], 0x00000000u);
L_00000340: /* 1b14 */
    condition = hss_condition(c, 13);
    r[2] = 0x00000000u; /* delay slot */
    if (condition) { goto L_00000368; }
    goto L_00000344;
L_00000342: /* 6c02 */
    r[2] = 0x00000000u;
L_00000344: /* 6803 */
    hss_sub(c, r[3], 0x00000140u);
L_00000348: /* 1a10 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_00000368; }
L_0000034a: /* 5018 */
    r[8] = hss_load32(c->sp + 0x00000004u);
L_0000034c: /* 8c28 */
    r[8] = r[8] << 2; hss_nz(c, r[8]);
L_0000034e: /* 5015 */
    r[5] = hss_load32(c->sp + 0x00000004u);
L_00000350: /* 2258 */
    r[8] = hss_add(c, r[8], r[5]);
L_00000352: /* 2e16 */
    r[6] = r[1];
L_00000354: /* 2e07 */
    r[7] = r[0];
L_00000356: /* 6c09 */
    r[9] = 0x77000000u;
L_0000035c: /* 1d5c */
    hss_push(c, 0x00000364u);
    r[8] = r[8] << 4; hss_nz(c, r[8]); /* delay slot */
    hss_02700618(c, 0x02700618u);
    goto L_00000364;
L_00000362: /* 8c48 */
    r[8] = r[8] << 4; hss_nz(c, r[8]);
L_00000364: /* 1e45 */
    goto L_000003ee;
L_00000366: /* 6c02 */
    r[2] = 0x00000000u;
L_00000368: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_0000036a: /* 2a62 */
    hss_sub(c, r[2], r[6]);
L_0000036c: /* 0b14 */
    condition = hss_condition(c, 5);
    r[6] = r[0]; /* delay slot */
    if (condition) { goto L_00000394; }
    goto L_00000370;
L_0000036e: /* 2e06 */
    r[6] = r[0];
L_00000370: /* 5008 */
    r[8] = hss_load32(c->sp + 0x00000000u);
L_00000372: /* 1d5c */
    hss_push(c, 0x0000037au);
    r[7] = r[1]; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_0000037a;
L_00000378: /* 2e17 */
    r[7] = r[1];
L_0000037a: /* 6100 */
    r[0] = hss_add(c, r[0], 0x00000050u);
L_0000037e: /* 2e34 */
    r[4] = r[3];
L_00000380: /* 6034 */
    r[4] = hss_add(c, r[4], 0x00000003u);
L_00000382: /* 0a02 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_00000386; }
L_00000384: /* 6034 */
    r[4] = hss_add(c, r[4], 0x00000003u);
L_00000386: /* 9024 */
    r[4] = (int)r[4] >> 2; hss_nz(c, r[4]);
L_00000388: /* 2241 */
    r[1] = hss_add(c, r[1], r[4]);
L_0000038a: /* 6012 */
    r[2] = hss_add(c, r[2], 0x00000001u);
L_0000038c: /* 5014 */
    r[4] = hss_load32(c->sp + 0x00000004u);
L_0000038e: /* 2a42 */
    hss_sub(c, r[2], r[4]);
L_00000390: /* 0df0 */
    condition = hss_condition(c, 6);
    r[6] = r[0]; /* delay slot */
    if (condition) { goto L_00000370; }
    goto L_00000394;
L_00000392: /* 2e06 */
    r[6] = r[0];
L_00000394: /* 5025 */
    r[5] = hss_load32(c->sp + 0x00000008u);
L_00000396: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_00000398: /* 192b */
    condition = hss_condition(c, 12);
    r[2] = 0x00000000u; /* delay slot */
    if (condition) { goto L_000003ee; }
    goto L_0000039c;
L_0000039a: /* 6c02 */
    r[2] = 0x00000000u;
L_0000039c: /* 5030 */
    r[0] = hss_load32(c->sp + 0x0000000cu);
L_0000039e: /* 5006 */
    r[6] = hss_load32(c->sp + 0x00000000u);
L_000003a0: /* 2260 */
    r[0] = hss_add(c, r[0], r[6]);
L_000003a2: /* 5041 */
    r[1] = hss_load32(c->sp + 0x00000010u);
L_000003a4: /* 2261 */
    r[1] = hss_add(c, r[1], r[6]);
L_000003a6: /* 6ff4 */
    r[4] = 0x000000ffu;
L_000003aa: /* 2e56 */
    r[6] = r[5];
L_000003ac: /* 71f6 */
    r[6] = r[6] & 0x0000001fu; hss_nz(c, r[6]);
L_000003ae: /* 6886 */
    hss_sub(c, r[6], 0x00000008u);
L_000003b0: /* 0e04 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_000003b8; }
L_000003b2: /* 9084 */
    r[4] = (int)r[4] >> 8; hss_nz(c, r[4]);
L_000003b4: /* 1ffd */
    r[6] = hss_sub(c, r[6], 0x00000008u); /* delay slot */
    goto L_000003ae;
L_000003b6: /* 6486 */
    r[6] = hss_sub(c, r[6], 0x00000008u);
L_000003b8: /* 9164 */
    r[4] = (int)r[4] >> hss_shift_count(r[6]); hss_nz(c, r[4]);
L_000003ba: /* a547 */
    r[7] = (unsigned char)r[4];
L_000003bc: /* 5014 */
    r[4] = hss_load32(c->sp + 0x00000004u);
L_000003be: /* 2a42 */
    hss_sub(c, r[2], r[4]);
L_000003c0: /* 0b17 */
    condition = hss_condition(c, 5);
    r[8] = ~r[7]; hss_nz(c, r[8]); /* delay slot */
    if (condition) { goto L_000003ee; }
    goto L_000003c4;
L_000003c2: /* 3e78 */
    r[8] = ~r[7]; hss_nz(c, r[8]);
L_000003c4: /* 6d09 */
    r[9] = 0x00000050u;
L_000003c8: /* 2416 */
    r[6] = hss_load8(r[1] + 0x00000000u);
L_000003ca: /* 3286 */
    r[6] = r[6] & r[8]; hss_nz(c, r[6]);
L_000003cc: /* 2405 */
    r[5] = hss_load8(r[0] + 0x00000000u);
L_000003ce: /* 2e74 */
    r[4] = r[7];
L_000003d0: /* 3254 */
    r[4] = r[4] & r[5]; hss_nz(c, r[4]);
L_000003d2: /* 3646 */
    r[6] = r[6] | r[4]; hss_nz(c, r[6]);
L_000003d4: /* 3265 */
    r[5] = r[5] & r[6]; hss_nz(c, r[5]);
L_000003d6: /* 3405 */
    hss_store8(r[0] + 0x00000000u, r[5]);
L_000003d8: /* 2e34 */
    r[4] = r[3];
L_000003da: /* 6034 */
    r[4] = hss_add(c, r[4], 0x00000003u);
L_000003dc: /* 0b03 */
    condition = hss_condition(c, 5);
    r[0] = hss_add(c, r[0], r[9]); /* delay slot */
    if (condition) { goto L_000003e2; }
    goto L_000003e0;
L_000003de: /* 2290 */
    r[0] = hss_add(c, r[0], r[9]);
L_000003e0: /* 6034 */
    r[4] = hss_add(c, r[4], 0x00000003u);
L_000003e2: /* 9024 */
    r[4] = (int)r[4] >> 2; hss_nz(c, r[4]);
L_000003e4: /* 6012 */
    r[2] = hss_add(c, r[2], 0x00000001u);
L_000003e6: /* 5015 */
    r[5] = hss_load32(c->sp + 0x00000004u);
L_000003e8: /* 2a52 */
    hss_sub(c, r[2], r[5]);
L_000003ea: /* 0def */
    condition = hss_condition(c, 6);
    r[1] = hss_add(c, r[1], r[4]); /* delay slot */
    if (condition) { goto L_000003c8; }
    goto L_000003ee;
L_000003ec: /* 2241 */
    r[1] = hss_add(c, r[1], r[4]);
L_000003ee: /* 8005 */
    c->sp += 20;
L_000003f0: /* 0243 */
    hss_popn(c, 3);
L_000003f2: /* 0640 */
    c->sp += 4;
    return;
    hss_000003f4(c, 0x000003f4u); return;
}

/* C33 0x000003f4: unidentified routine. ABI state preserved. */
void hss_000003f4(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x000003f4u: goto L_000003f4;
    default: hss_fault(entry); return;
    }
L_000003f4: /* 0203 */
    hss_pushn(c, 3);
L_000003f6: /* 8423 */
    c->sp -= 140;
L_000003f8: /* a963 */
    r[3] = (int)(short)r[6];
L_000003fa: /* a977 */
    r[7] = (int)(short)r[7];
L_000003fc: /* a999 */
    r[9] = (int)(short)r[9];
L_000003fe: /* 4681 */
    r[1] = hss_load8(c->sp + 0x000000a8u);
L_00000402: /* 5d59 */
    hss_store32(c->sp + 0x00000054u, r[9]);
L_00000404: /* 6803 */
    hss_sub(c, r[3], 0x00000000u);
L_00000406: /* 0b11 */
    condition = hss_condition(c, 5);
    r[2] = (int)(short)r[8]; /* delay slot */
    if (condition) { goto L_00000428; }
    goto L_0000040a;
L_00000408: /* a982 */
    r[2] = (int)(short)r[8];
L_0000040a: /* a410 */
    r[0] = c->sp;
L_0000040c: /* 6010 */
    r[0] = hss_add(c, r[0], 0x00000001u);
L_0000040e: /* 3e3b */
    r[11] = ~r[3]; hss_nz(c, r[11]);
L_00000410: /* 601b */
    r[11] = hss_add(c, r[11], 0x00000001u);
L_00000412: /* 6c0c */
    r[12] = 0x00000000u;
L_00000414: /* 680b */
    hss_sub(c, r[11], 0x00000000u);
L_00000416: /* 0b03 */
    condition = hss_condition(c, 5);
    r[4] = r[11]; /* delay slot */
    if (condition) { goto L_0000041c; }
    goto L_0000041a;
L_00000418: /* 2eb4 */
    r[4] = r[11];
L_0000041a: /* 6034 */
    r[4] = hss_add(c, r[4], 0x00000003u);
L_0000041c: /* 73c4 */
    r[4] = r[4] & 0xfffffffcu; hss_nz(c, r[4]);
L_0000041e: /* 2eb5 */
    r[5] = r[11];
L_00000420: /* 2645 */
    r[5] = hss_sub(c, r[5], r[4]);
L_00000422: /* 6c44 */
    r[4] = 0x00000004u;
L_00000424: /* 1f0e */
    r[4] = hss_sub(c, r[4], r[5]); /* delay slot */
    goto L_00000440;
L_00000426: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_00000428: /* a410 */
    r[0] = c->sp;
L_0000042a: /* 6c0b */
    r[11] = 0x00000000u;
L_0000042c: /* 2e3c */
    r[12] = r[3];
L_0000042e: /* 6803 */
    hss_sub(c, r[3], 0x00000000u);
L_00000430: /* 0b03 */
    condition = hss_condition(c, 5);
    r[4] = r[3]; /* delay slot */
    if (condition) { goto L_00000436; }
    goto L_00000434;
L_00000432: /* 2e34 */
    r[4] = r[3];
L_00000434: /* 6034 */
    r[4] = hss_add(c, r[4], 0x00000003u);
L_00000436: /* 73c4 */
    r[4] = r[4] & 0xfffffffcu; hss_nz(c, r[4]);
L_00000438: /* 2e35 */
    r[5] = r[3];
L_0000043a: /* 2645 */
    r[5] = hss_sub(c, r[5], r[4]);
L_0000043c: /* 2e54 */
    r[4] = r[5];
L_0000043e: /* a944 */
    r[4] = (int)(short)r[4];
L_00000440: /* 5d64 */
    hss_store32(c->sp + 0x00000058u, r[4]);
L_00000442: /* 2e3d */
    r[13] = r[3];
L_00000444: /* 222d */
    r[13] = hss_add(c, r[13], r[2]);
L_00000446: /* 2e34 */
    r[4] = r[3];
L_00000448: /* 2224 */
    r[4] = hss_add(c, r[4], r[2]);
L_0000044a: /* 6804 */
    hss_sub(c, r[4], 0x00000140u);
L_0000044e: /* 0f06 */
    condition = hss_condition(c, 7);
    r[13] = hss_sub(c, r[13], r[12]); /* delay slot */
    if (condition) { goto L_0000045a; }
    goto L_00000452;
L_00000450: /* 26cd */
    r[13] = hss_sub(c, r[13], r[12]);
L_00000452: /* 6c04 */
    r[4] = 0x00000140u;
L_00000456: /* 2e4d */
    r[13] = r[4];
L_00000458: /* 26cd */
    r[13] = hss_sub(c, r[13], r[12]);
L_0000045a: /* 2ec6 */
    r[6] = r[12];
L_0000045c: /* 22d6 */
    r[6] = hss_add(c, r[6], r[13]);
L_0000045e: /* 5d76 */
    hss_store32(c->sp + 0x0000005cu, r[6]);
L_00000460: /* 0b03 */
    condition = hss_condition(c, 5);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_00000466; }
    goto L_00000464;
L_00000462: /* 2e64 */
    r[4] = r[6];
L_00000464: /* 6034 */
    r[4] = hss_add(c, r[4], 0x00000003u);
L_00000466: /* 73c4 */
    r[4] = r[4] & 0xfffffffcu; hss_nz(c, r[4]);
L_00000468: /* 5175 */
    r[5] = hss_load32(c->sp + 0x0000005cu);
L_0000046a: /* 2645 */
    r[5] = hss_sub(c, r[5], r[4]);
L_0000046c: /* 5d75 */
    hss_store32(c->sp + 0x0000005cu, r[5]);
L_0000046e: /* 680c */
    hss_sub(c, r[12], 0x00000000u);
L_00000470: /* 0b03 */
    condition = hss_condition(c, 5);
    r[4] = r[12]; /* delay slot */
    if (condition) { goto L_00000476; }
    goto L_00000474;
L_00000472: /* 2ec4 */
    r[4] = r[12];
L_00000474: /* 6034 */
    r[4] = hss_add(c, r[4], 0x00000003u);
L_00000476: /* 73c4 */
    r[4] = r[4] & 0xfffffffcu; hss_nz(c, r[4]);
L_00000478: /* 2ec8 */
    r[8] = r[12];
L_0000047a: /* 2648 */
    r[8] = hss_sub(c, r[8], r[4]);
L_0000047c: /* 22d8 */
    r[8] = hss_add(c, r[8], r[13]);
L_0000047e: /* 6038 */
    r[8] = hss_add(c, r[8], 0x00000003u);
L_00000480: /* 0b03 */
    condition = hss_condition(c, 5);
    r[4] = r[8]; /* delay slot */
    if (condition) { goto L_00000486; }
    goto L_00000484;
L_00000482: /* 2e84 */
    r[4] = r[8];
L_00000484: /* 6034 */
    r[4] = hss_add(c, r[4], 0x00000003u);
L_00000486: /* 2e48 */
    r[8] = r[4];
L_00000488: /* 6807 */
    hss_sub(c, r[7], 0x00000000u);
L_0000048a: /* 0b09 */
    condition = hss_condition(c, 5);
    r[8] = (int)r[8] >> 2; hss_nz(c, r[8]); /* delay slot */
    if (condition) { goto L_0000049c; }
    goto L_0000048e;
L_0000048c: /* 9028 */
    r[8] = (int)r[8] >> 2; hss_nz(c, r[8]);
L_0000048e: /* 3e7a */
    r[10] = ~r[7]; hss_nz(c, r[10]);
L_00000490: /* 601a */
    r[10] = hss_add(c, r[10], 0x00000001u);
L_00000492: /* 5156 */
    r[6] = hss_load32(c->sp + 0x00000054u);
L_00000494: /* 26a6 */
    r[6] = hss_sub(c, r[6], r[10]);
L_00000496: /* 5d56 */
    hss_store32(c->sp + 0x00000054u, r[6]);
L_00000498: /* 1f04 */
    r[5] = 0x00000000u; /* delay slot */
    goto L_000004a0;
L_0000049a: /* 6c05 */
    r[5] = 0x00000000u;
L_0000049c: /* 6c0a */
    r[10] = 0x00000000u;
L_0000049e: /* 2e75 */
    r[5] = r[7];
L_000004a0: /* 2e74 */
    r[4] = r[7];
L_000004a2: /* 2294 */
    r[4] = hss_add(c, r[4], r[9]);
L_000004a4: /* 6b04 */
    hss_sub(c, r[4], 0x000000f0u);
L_000004a8: /* 0f07 */
    condition = hss_condition(c, 7);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_000004b6; }
    goto L_000004ac;
L_000004aa: /* 2e54 */
    r[4] = r[5];
L_000004ac: /* 6f04 */
    r[4] = 0x000000f0u;
L_000004b0: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_000004b2: /* 5d54 */
    hss_store32(c->sp + 0x00000054u, r[4]);
L_000004b4: /* 2e54 */
    r[4] = r[5];
L_000004b6: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_000004b8: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_000004ba: /* 8c44 */
    r[4] = r[4] << 4; hss_nz(c, r[4]);
L_000004bc: /* 5295 */
    r[5] = hss_load32(c->sp + 0x000000a4u);
L_000004be: /* 2e56 */
    r[6] = r[5];
L_000004c0: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_000004c2: /* 2ec4 */
    r[4] = r[12];
L_000004c4: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_000004c6: /* 0a02 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_000004ca; }
L_000004c8: /* 6034 */
    r[4] = hss_add(c, r[4], 0x00000003u);
L_000004ca: /* 9024 */
    r[4] = (int)r[4] >> 2; hss_nz(c, r[4]);
L_000004cc: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_000004ce: /* 2e24 */
    r[4] = r[2];
L_000004d0: /* 6034 */
    r[4] = hss_add(c, r[4], 0x00000003u);
L_000004d2: /* 0a02 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_000004d6; }
L_000004d4: /* 6034 */
    r[4] = hss_add(c, r[4], 0x00000003u);
L_000004d6: /* 9024 */
    r[4] = (int)r[4] >> 2; hss_nz(c, r[4]);
L_000004d8: /* aaa4 */
    hss_multiply(c, r[4], r[10], 2);
L_000004da: /* a424 */
    r[4] = c->alr;
L_000004dc: /* 5285 */
    r[5] = hss_load32(c->sp + 0x000000a0u);
L_000004de: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_000004e0: /* 2eb4 */
    r[4] = r[11];
L_000004e2: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_000004e4: /* 0a02 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_000004e8; }
L_000004e6: /* 6034 */
    r[4] = hss_add(c, r[4], 0x00000003u);
L_000004e8: /* 9024 */
    r[4] = (int)r[4] >> 2; hss_nz(c, r[4]);
L_000004ea: /* 2e6c */
    r[12] = r[6];
L_000004ec: /* 2e5e */
    r[14] = r[5];
L_000004ee: /* 6811 */
    hss_sub(c, r[1], 0x00000001u);
L_000004f0: /* 1ba2 */
    condition = hss_condition(c, 13);
    r[14] = hss_add(c, r[14], r[4]); /* delay slot */
    if (condition) { goto L_00000636; }
    goto L_000004f6;
L_000004f4: /* 224e */
    r[14] = hss_add(c, r[14], r[4]);
L_000004f6: /* 5164 */
    r[4] = hss_load32(c->sp + 0x00000058u);
L_000004f8: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_000004fa: /* 6ff5 */
    r[5] = 0x000000ffu;
L_000004fe: /* 2e57 */
    r[7] = r[5];
L_00000500: /* 2e46 */
    r[6] = r[4];
L_00000502: /* 71f6 */
    r[6] = r[6] & 0x0000001fu; hss_nz(c, r[6]);
L_00000504: /* 6886 */
    hss_sub(c, r[6], 0x00000008u);
L_00000506: /* 0e04 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_0000050e; }
L_00000508: /* 9087 */
    r[7] = (int)r[7] >> 8; hss_nz(c, r[7]);
L_0000050a: /* 1ffd */
    r[6] = hss_sub(c, r[6], 0x00000008u); /* delay slot */
    goto L_00000504;
L_0000050c: /* 6486 */
    r[6] = hss_sub(c, r[6], 0x00000008u);
L_0000050e: /* 9167 */
    r[7] = (int)r[7] >> hss_shift_count(r[6]); hss_nz(c, r[7]);
L_00000510: /* 2e74 */
    r[4] = r[7];
L_00000512: /* a544 */
    r[4] = (unsigned char)r[4];
L_00000514: /* 5d84 */
    hss_store32(c->sp + 0x00000060u, r[4]);
L_00000516: /* 5176 */
    r[6] = hss_load32(c->sp + 0x0000005cu);
L_00000518: /* 8c16 */
    r[6] = r[6] << 1; hss_nz(c, r[6]);
L_0000051a: /* 6c84 */
    r[4] = 0x00000008u;
L_0000051c: /* 2664 */
    r[4] = hss_sub(c, r[4], r[6]);
L_0000051e: /* 2e47 */
    r[7] = r[4];
L_00000520: /* 71f7 */
    r[7] = r[7] & 0x0000001fu; hss_nz(c, r[7]);
L_00000522: /* 6887 */
    hss_sub(c, r[7], 0x00000008u);
L_00000524: /* 0e04 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_0000052c; }
L_00000526: /* 8c85 */
    r[5] = r[5] << 8; hss_nz(c, r[5]);
L_00000528: /* 1ffd */
    r[7] = hss_sub(c, r[7], 0x00000008u); /* delay slot */
    goto L_00000522;
L_0000052a: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_0000052c: /* 8d75 */
    r[5] = r[5] << hss_shift_count(r[7]); hss_nz(c, r[5]);
L_0000052e: /* a555 */
    r[5] = (unsigned char)r[5];
L_00000530: /* 5d95 */
    hss_store32(c->sp + 0x00000064u, r[5]);
L_00000532: /* 6c01 */
    r[1] = 0x00000000u;
L_00000534: /* 5154 */
    r[4] = hss_load32(c->sp + 0x00000054u);
L_00000536: /* 2a41 */
    hss_sub(c, r[1], r[4]);
L_00000538: /* 0bd7 */
    condition = hss_condition(c, 5);
    r[13] = (int)(short)r[13]; /* delay slot */
    if (condition) { goto L_000008e8; }
    goto L_0000053e;
L_0000053c: /* a9dd */
    r[13] = (int)(short)r[13];
L_0000053e: /* 5dad */
    hss_store32(c->sp + 0x00000068u, r[13]);
L_00000540: /* a415 */
    r[5] = c->sp;
L_00000542: /* 5db5 */
    hss_store32(c->sp + 0x0000006cu, r[5]);
L_00000544: /* 2e84 */
    r[4] = r[8];
L_00000546: /* 2204 */
    r[4] = hss_add(c, r[4], r[0]);
L_00000548: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_0000054a: /* 5dc4 */
    hss_store32(c->sp + 0x00000070u, r[4]);
L_0000054c: /* 5166 */
    r[6] = hss_load32(c->sp + 0x00000058u);
L_0000054e: /* a969 */
    r[9] = (int)(short)r[6];
L_00000550: /* 6809 */
    hss_sub(c, r[9], 0x00000000u);
L_00000552: /* 0b03 */
    condition = hss_condition(c, 5);
    r[4] = r[9]; /* delay slot */
    if (condition) { goto L_00000558; }
    goto L_00000556;
L_00000554: /* 2e94 */
    r[4] = r[9];
L_00000556: /* 6034 */
    r[4] = hss_add(c, r[4], 0x00000003u);
L_00000558: /* 73c4 */
    r[4] = r[4] & 0xfffffffcu; hss_nz(c, r[4]);
L_0000055a: /* 2649 */
    r[9] = hss_sub(c, r[9], r[4]);
L_0000055c: /* 2e94 */
    r[4] = r[9];
L_0000055e: /* a949 */
    r[9] = (int)(short)r[4];
L_00000560: /* 6809 */
    hss_sub(c, r[9], 0x00000000u);
L_00000562: /* 183d */
    condition = hss_condition(c, 12);
    if (condition) { goto L_000005dc; }
L_00000564: /* 51a4 */
    r[4] = hss_load32(c->sp + 0x00000068u);
L_00000566: /* 6034 */
    r[4] = hss_add(c, r[4], 0x00000003u);
L_00000568: /* 0b05 */
    condition = hss_condition(c, 5);
    r[4] = (int)r[4] >> 2; hss_nz(c, r[4]); /* delay slot */
    if (condition) { goto L_00000572; }
    goto L_0000056c;
L_0000056a: /* 9024 */
    r[4] = (int)r[4] >> 2; hss_nz(c, r[4]);
L_0000056c: /* 51a4 */
    r[4] = hss_load32(c->sp + 0x00000068u);
L_0000056e: /* 6064 */
    r[4] = hss_add(c, r[4], 0x00000006u);
L_00000570: /* 9024 */
    r[4] = (int)r[4] >> 2; hss_nz(c, r[4]);
L_00000572: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_00000574: /* a94b */
    r[11] = (int)(short)r[4];
L_00000576: /* 2e94 */
    r[4] = r[9];
L_00000578: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_0000057a: /* a949 */
    r[9] = (int)(short)r[4];
L_0000057c: /* 6c84 */
    r[4] = 0x00000008u;
L_0000057e: /* 2694 */
    r[4] = hss_sub(c, r[4], r[9]);
L_00000580: /* a94d */
    r[13] = (int)(short)r[4];
L_00000582: /* 24e4 */
    r[4] = hss_load8(r[14] + 0x00000000u);
L_00000584: /* 2e97 */
    r[7] = r[9];
L_00000586: /* 71f7 */
    r[7] = r[7] & 0x0000001fu; hss_nz(c, r[7]);
L_00000588: /* 6887 */
    hss_sub(c, r[7], 0x00000008u);
L_0000058a: /* 0e04 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_00000592; }
L_0000058c: /* 9084 */
    r[4] = (int)r[4] >> 8; hss_nz(c, r[4]);
L_0000058e: /* 1ffd */
    r[7] = hss_sub(c, r[7], 0x00000008u); /* delay slot */
    goto L_00000588;
L_00000590: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_00000592: /* 9174 */
    r[4] = (int)r[4] >> hss_shift_count(r[7]); hss_nz(c, r[4]);
L_00000594: /* 51b5 */
    r[5] = hss_load32(c->sp + 0x0000006cu);
L_00000596: /* 3454 */
    hss_store8(r[5] + 0x00000000u, r[4]);
L_00000598: /* 6c1a */
    r[10] = 0x00000001u;
L_0000059a: /* 2aba */
    hss_sub(c, r[10], r[11]);
L_0000059c: /* 0a20 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_000005dc; }
L_0000059e: /* 51b7 */
    r[7] = hss_load32(c->sp + 0x0000006cu);
L_000005a0: /* 22a7 */
    r[7] = hss_add(c, r[7], r[10]);
L_000005a2: /* 2ea6 */
    r[6] = r[10];
L_000005a4: /* 22e6 */
    r[6] = hss_add(c, r[6], r[14]);
L_000005a6: /* 2e64 */
    r[4] = r[6];
L_000005a8: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_000005aa: /* 2445 */
    r[5] = hss_load8(r[4] + 0x00000000u);
L_000005ac: /* 2ed4 */
    r[4] = r[13];
L_000005ae: /* 71f4 */
    r[4] = r[4] & 0x0000001fu; hss_nz(c, r[4]);
L_000005b0: /* 6884 */
    hss_sub(c, r[4], 0x00000008u);
L_000005b2: /* 0e04 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_000005ba; }
L_000005b4: /* 8c85 */
    r[5] = r[5] << 8; hss_nz(c, r[5]);
L_000005b6: /* 1ffd */
    r[4] = hss_sub(c, r[4], 0x00000008u); /* delay slot */
    goto L_000005b0;
L_000005b8: /* 6484 */
    r[4] = hss_sub(c, r[4], 0x00000008u);
L_000005ba: /* 8d45 */
    r[5] = r[5] << hss_shift_count(r[4]); hss_nz(c, r[5]);
L_000005bc: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000000u);
L_000005be: /* 2e96 */
    r[6] = r[9];
L_000005c0: /* 71f6 */
    r[6] = r[6] & 0x0000001fu; hss_nz(c, r[6]);
L_000005c2: /* 6886 */
    hss_sub(c, r[6], 0x00000008u);
L_000005c4: /* 0e04 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_000005cc; }
L_000005c6: /* 9084 */
    r[4] = (int)r[4] >> 8; hss_nz(c, r[4]);
L_000005c8: /* 1ffd */
    r[6] = hss_sub(c, r[6], 0x00000008u); /* delay slot */
    goto L_000005c2;
L_000005ca: /* 6486 */
    r[6] = hss_sub(c, r[6], 0x00000008u);
L_000005cc: /* 9164 */
    r[4] = (int)r[4] >> hss_shift_count(r[6]); hss_nz(c, r[4]);
L_000005ce: /* 3645 */
    r[5] = r[5] | r[4]; hss_nz(c, r[5]);
L_000005d0: /* 3475 */
    hss_store8(r[7] + 0x00000000u, r[5]);
L_000005d2: /* 2ea4 */
    r[4] = r[10];
L_000005d4: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_000005d6: /* a94a */
    r[10] = (int)(short)r[4];
L_000005d8: /* 2aba */
    hss_sub(c, r[10], r[11]);
L_000005da: /* 0ce2 */
    condition = hss_condition(c, 6);
    if (condition) { goto L_0000059e; }
L_000005dc: /* 6803 */
    hss_sub(c, r[3], 0x00000000u);
L_000005de: /* 0c06 */
    condition = hss_condition(c, 6);
    if (condition) { goto L_000005ea; }
L_000005e0: /* 2404 */
    r[4] = hss_load8(r[0] + 0x00000000u);
L_000005e2: /* 5187 */
    r[7] = hss_load32(c->sp + 0x00000060u);
L_000005e4: /* 3247 */
    r[7] = r[7] & r[4]; hss_nz(c, r[7]);
L_000005e6: /* 2e74 */
    r[4] = r[7];
L_000005e8: /* 3404 */
    hss_store8(r[0] + 0x00000000u, r[4]);
L_000005ea: /* 5174 */
    r[4] = hss_load32(c->sp + 0x0000005cu);
L_000005ec: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_000005ee: /* 1908 */
    condition = hss_condition(c, 12);
    r[7] = 0x00000000u; /* delay slot */
    if (condition) { goto L_000005fe; }
    goto L_000005f2;
L_000005f0: /* 6c07 */
    r[7] = 0x00000000u;
L_000005f2: /* 51c5 */
    r[5] = hss_load32(c->sp + 0x00000070u);
L_000005f4: /* 2454 */
    r[4] = hss_load8(r[5] + 0x00000000u);
L_000005f6: /* 5196 */
    r[6] = hss_load32(c->sp + 0x00000064u);
L_000005f8: /* 3246 */
    r[6] = r[6] & r[4]; hss_nz(c, r[6]);
L_000005fa: /* 2e64 */
    r[4] = r[6];
L_000005fc: /* 3454 */
    hss_store8(r[5] + 0x00000000u, r[4]);
L_000005fe: /* 2a87 */
    hss_sub(c, r[7], r[8]);
L_00000600: /* 0b0d */
    condition = hss_condition(c, 5);
    r[6] = r[12]; /* delay slot */
    if (condition) { goto L_0000061a; }
    goto L_00000604;
L_00000602: /* 2ec6 */
    r[6] = r[12];
L_00000604: /* 2276 */
    r[6] = hss_add(c, r[6], r[7]);
L_00000606: /* 2e05 */
    r[5] = r[0];
L_00000608: /* 2275 */
    r[5] = hss_add(c, r[5], r[7]);
L_0000060a: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000000u);
L_0000060c: /* 2455 */
    r[5] = hss_load8(r[5] + 0x00000000u);
L_0000060e: /* 3654 */
    r[4] = r[4] | r[5]; hss_nz(c, r[4]);
L_00000610: /* 3464 */
    hss_store8(r[6] + 0x00000000u, r[4]);
L_00000612: /* 6017 */
    r[7] = hss_add(c, r[7], 0x00000001u);
L_00000614: /* 2a87 */
    hss_sub(c, r[7], r[8]);
L_00000616: /* 0df7 */
    condition = hss_condition(c, 6);
    r[6] = r[12]; /* delay slot */
    if (condition) { goto L_00000604; }
    goto L_0000061a;
L_00000618: /* 2ec6 */
    r[6] = r[12];
L_0000061a: /* 610c */
    r[12] = hss_add(c, r[12], 0x00000050u);
L_0000061e: /* 2e24 */
    r[4] = r[2];
L_00000620: /* 6034 */
    r[4] = hss_add(c, r[4], 0x00000003u);
L_00000622: /* 0a02 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_00000626; }
L_00000624: /* 6034 */
    r[4] = hss_add(c, r[4], 0x00000003u);
L_00000626: /* 9024 */
    r[4] = (int)r[4] >> 2; hss_nz(c, r[4]);
L_00000628: /* 6011 */
    r[1] = hss_add(c, r[1], 0x00000001u);
L_0000062a: /* 5157 */
    r[7] = hss_load32(c->sp + 0x00000054u);
L_0000062c: /* 2a71 */
    hss_sub(c, r[1], r[7]);
L_0000062e: /* 0d8f */
    condition = hss_condition(c, 6);
    r[14] = hss_add(c, r[14], r[4]); /* delay slot */
    if (condition) { goto L_0000054c; }
    goto L_00000632;
L_00000630: /* 224e */
    r[14] = hss_add(c, r[14], r[4]);
L_00000632: /* 1e5a */
    goto L_000008e8;
L_00000636: /* 6821 */
    hss_sub(c, r[1], 0x00000002u);
L_00000638: /* 1ba1 */
    condition = hss_condition(c, 13);
    r[4] = 0x00000008u; /* delay slot */
    if (condition) { goto L_0000077c; }
    goto L_0000063e;
L_0000063c: /* 6c84 */
    r[4] = 0x00000008u;
L_0000063e: /* 5165 */
    r[5] = hss_load32(c->sp + 0x00000058u);
L_00000640: /* 8c15 */
    r[5] = r[5] << 1; hss_nz(c, r[5]);
L_00000642: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_00000644: /* 6ff5 */
    r[5] = 0x000000ffu;
L_00000648: /* 2e56 */
    r[6] = r[5];
L_0000064a: /* 2e47 */
    r[7] = r[4];
L_0000064c: /* 71f7 */
    r[7] = r[7] & 0x0000001fu; hss_nz(c, r[7]);
L_0000064e: /* 6887 */
    hss_sub(c, r[7], 0x00000008u);
L_00000650: /* 0e04 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_00000658; }
L_00000652: /* 8c86 */
    r[6] = r[6] << 8; hss_nz(c, r[6]);
L_00000654: /* 1ffd */
    r[7] = hss_sub(c, r[7], 0x00000008u); /* delay slot */
    goto L_0000064e;
L_00000656: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_00000658: /* 8d76 */
    r[6] = r[6] << hss_shift_count(r[7]); hss_nz(c, r[6]);
L_0000065a: /* 2e64 */
    r[4] = r[6];
L_0000065c: /* a544 */
    r[4] = (unsigned char)r[4];
L_0000065e: /* 5d84 */
    hss_store32(c->sp + 0x00000060u, r[4]);
L_00000660: /* 5174 */
    r[4] = hss_load32(c->sp + 0x0000005cu);
L_00000662: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_00000664: /* 2e46 */
    r[6] = r[4];
L_00000666: /* 71f6 */
    r[6] = r[6] & 0x0000001fu; hss_nz(c, r[6]);
L_00000668: /* 6886 */
    hss_sub(c, r[6], 0x00000008u);
L_0000066a: /* 0e04 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_00000672; }
L_0000066c: /* 9085 */
    r[5] = (int)r[5] >> 8; hss_nz(c, r[5]);
L_0000066e: /* 1ffd */
    r[6] = hss_sub(c, r[6], 0x00000008u); /* delay slot */
    goto L_00000668;
L_00000670: /* 6486 */
    r[6] = hss_sub(c, r[6], 0x00000008u);
L_00000672: /* 9165 */
    r[5] = (int)r[5] >> hss_shift_count(r[6]); hss_nz(c, r[5]);
L_00000674: /* a555 */
    r[5] = (unsigned char)r[5];
L_00000676: /* 5d95 */
    hss_store32(c->sp + 0x00000064u, r[5]);
L_00000678: /* 6c01 */
    r[1] = 0x00000000u;
L_0000067a: /* 5157 */
    r[7] = hss_load32(c->sp + 0x00000054u);
L_0000067c: /* 2a71 */
    hss_sub(c, r[1], r[7]);
L_0000067e: /* 0b34 */
    condition = hss_condition(c, 5);
    r[13] = (int)(short)r[13]; /* delay slot */
    if (condition) { goto L_000008e8; }
    goto L_00000684;
L_00000682: /* a9dd */
    r[13] = (int)(short)r[13];
L_00000684: /* 5ddd */
    hss_store32(c->sp + 0x00000074u, r[13]);
L_00000686: /* a414 */
    r[4] = c->sp;
L_00000688: /* 5de4 */
    hss_store32(c->sp + 0x00000078u, r[4]);
L_0000068a: /* 2e84 */
    r[4] = r[8];
L_0000068c: /* 2204 */
    r[4] = hss_add(c, r[4], r[0]);
L_0000068e: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_00000690: /* 5df4 */
    hss_store32(c->sp + 0x0000007cu, r[4]);
L_00000692: /* 5165 */
    r[5] = hss_load32(c->sp + 0x00000058u);
L_00000694: /* a959 */
    r[9] = (int)(short)r[5];
L_00000696: /* 6809 */
    hss_sub(c, r[9], 0x00000000u);
L_00000698: /* 0b03 */
    condition = hss_condition(c, 5);
    r[4] = r[9]; /* delay slot */
    if (condition) { goto L_0000069e; }
    goto L_0000069c;
L_0000069a: /* 2e94 */
    r[4] = r[9];
L_0000069c: /* 6034 */
    r[4] = hss_add(c, r[4], 0x00000003u);
L_0000069e: /* 73c4 */
    r[4] = r[4] & 0xfffffffcu; hss_nz(c, r[4]);
L_000006a0: /* 2649 */
    r[9] = hss_sub(c, r[9], r[4]);
L_000006a2: /* 2e94 */
    r[4] = r[9];
L_000006a4: /* a949 */
    r[9] = (int)(short)r[4];
L_000006a6: /* 6809 */
    hss_sub(c, r[9], 0x00000000u);
L_000006a8: /* 183d */
    condition = hss_condition(c, 12);
    if (condition) { goto L_00000722; }
L_000006aa: /* 51d4 */
    r[4] = hss_load32(c->sp + 0x00000074u);
L_000006ac: /* 6034 */
    r[4] = hss_add(c, r[4], 0x00000003u);
L_000006ae: /* 0b05 */
    condition = hss_condition(c, 5);
    r[4] = (int)r[4] >> 2; hss_nz(c, r[4]); /* delay slot */
    if (condition) { goto L_000006b8; }
    goto L_000006b2;
L_000006b0: /* 9024 */
    r[4] = (int)r[4] >> 2; hss_nz(c, r[4]);
L_000006b2: /* 51d4 */
    r[4] = hss_load32(c->sp + 0x00000074u);
L_000006b4: /* 6064 */
    r[4] = hss_add(c, r[4], 0x00000006u);
L_000006b6: /* 9024 */
    r[4] = (int)r[4] >> 2; hss_nz(c, r[4]);
L_000006b8: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_000006ba: /* a94b */
    r[11] = (int)(short)r[4];
L_000006bc: /* 2e94 */
    r[4] = r[9];
L_000006be: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_000006c0: /* a949 */
    r[9] = (int)(short)r[4];
L_000006c2: /* 6c84 */
    r[4] = 0x00000008u;
L_000006c4: /* 2694 */
    r[4] = hss_sub(c, r[4], r[9]);
L_000006c6: /* a94d */
    r[13] = (int)(short)r[4];
L_000006c8: /* 24e4 */
    r[4] = hss_load8(r[14] + 0x00000000u);
L_000006ca: /* 2e96 */
    r[6] = r[9];
L_000006cc: /* 71f6 */
    r[6] = r[6] & 0x0000001fu; hss_nz(c, r[6]);
L_000006ce: /* 6886 */
    hss_sub(c, r[6], 0x00000008u);
L_000006d0: /* 0e04 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_000006d8; }
L_000006d2: /* 9084 */
    r[4] = (int)r[4] >> 8; hss_nz(c, r[4]);
L_000006d4: /* 1ffd */
    r[6] = hss_sub(c, r[6], 0x00000008u); /* delay slot */
    goto L_000006ce;
L_000006d6: /* 6486 */
    r[6] = hss_sub(c, r[6], 0x00000008u);
L_000006d8: /* 9164 */
    r[4] = (int)r[4] >> hss_shift_count(r[6]); hss_nz(c, r[4]);
L_000006da: /* 51e7 */
    r[7] = hss_load32(c->sp + 0x00000078u);
L_000006dc: /* 3474 */
    hss_store8(r[7] + 0x00000000u, r[4]);
L_000006de: /* 6c1a */
    r[10] = 0x00000001u;
L_000006e0: /* 2aba */
    hss_sub(c, r[10], r[11]);
L_000006e2: /* 0a20 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_00000722; }
L_000006e4: /* 51e7 */
    r[7] = hss_load32(c->sp + 0x00000078u);
L_000006e6: /* 22a7 */
    r[7] = hss_add(c, r[7], r[10]);
L_000006e8: /* 2ea6 */
    r[6] = r[10];
L_000006ea: /* 22e6 */
    r[6] = hss_add(c, r[6], r[14]);
L_000006ec: /* 2e64 */
    r[4] = r[6];
L_000006ee: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_000006f0: /* 2445 */
    r[5] = hss_load8(r[4] + 0x00000000u);
L_000006f2: /* 2ed4 */
    r[4] = r[13];
L_000006f4: /* 71f4 */
    r[4] = r[4] & 0x0000001fu; hss_nz(c, r[4]);
L_000006f6: /* 6884 */
    hss_sub(c, r[4], 0x00000008u);
L_000006f8: /* 0e04 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_00000700; }
L_000006fa: /* 8c85 */
    r[5] = r[5] << 8; hss_nz(c, r[5]);
L_000006fc: /* 1ffd */
    r[4] = hss_sub(c, r[4], 0x00000008u); /* delay slot */
    goto L_000006f6;
L_000006fe: /* 6484 */
    r[4] = hss_sub(c, r[4], 0x00000008u);
L_00000700: /* 8d45 */
    r[5] = r[5] << hss_shift_count(r[4]); hss_nz(c, r[5]);
L_00000702: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000000u);
L_00000704: /* 2e96 */
    r[6] = r[9];
L_00000706: /* 71f6 */
    r[6] = r[6] & 0x0000001fu; hss_nz(c, r[6]);
L_00000708: /* 6886 */
    hss_sub(c, r[6], 0x00000008u);
L_0000070a: /* 0e04 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_00000712; }
L_0000070c: /* 9084 */
    r[4] = (int)r[4] >> 8; hss_nz(c, r[4]);
L_0000070e: /* 1ffd */
    r[6] = hss_sub(c, r[6], 0x00000008u); /* delay slot */
    goto L_00000708;
L_00000710: /* 6486 */
    r[6] = hss_sub(c, r[6], 0x00000008u);
L_00000712: /* 9164 */
    r[4] = (int)r[4] >> hss_shift_count(r[6]); hss_nz(c, r[4]);
L_00000714: /* 3645 */
    r[5] = r[5] | r[4]; hss_nz(c, r[5]);
L_00000716: /* 3475 */
    hss_store8(r[7] + 0x00000000u, r[5]);
L_00000718: /* 2ea4 */
    r[4] = r[10];
L_0000071a: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0000071c: /* a94a */
    r[10] = (int)(short)r[4];
L_0000071e: /* 2aba */
    hss_sub(c, r[10], r[11]);
L_00000720: /* 0ce2 */
    condition = hss_condition(c, 6);
    if (condition) { goto L_000006e4; }
L_00000722: /* 6803 */
    hss_sub(c, r[3], 0x00000000u);
L_00000724: /* 0c06 */
    condition = hss_condition(c, 6);
    if (condition) { goto L_00000730; }
L_00000726: /* 2404 */
    r[4] = hss_load8(r[0] + 0x00000000u);
L_00000728: /* 5187 */
    r[7] = hss_load32(c->sp + 0x00000060u);
L_0000072a: /* 3647 */
    r[7] = r[7] | r[4]; hss_nz(c, r[7]);
L_0000072c: /* 2e74 */
    r[4] = r[7];
L_0000072e: /* 3404 */
    hss_store8(r[0] + 0x00000000u, r[4]);
L_00000730: /* 5174 */
    r[4] = hss_load32(c->sp + 0x0000005cu);
L_00000732: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_00000734: /* 1908 */
    condition = hss_condition(c, 12);
    r[7] = 0x00000000u; /* delay slot */
    if (condition) { goto L_00000744; }
    goto L_00000738;
L_00000736: /* 6c07 */
    r[7] = 0x00000000u;
L_00000738: /* 51f5 */
    r[5] = hss_load32(c->sp + 0x0000007cu);
L_0000073a: /* 2454 */
    r[4] = hss_load8(r[5] + 0x00000000u);
L_0000073c: /* 5196 */
    r[6] = hss_load32(c->sp + 0x00000064u);
L_0000073e: /* 3646 */
    r[6] = r[6] | r[4]; hss_nz(c, r[6]);
L_00000740: /* 2e64 */
    r[4] = r[6];
L_00000742: /* 3454 */
    hss_store8(r[5] + 0x00000000u, r[4]);
L_00000744: /* 2a87 */
    hss_sub(c, r[7], r[8]);
L_00000746: /* 0b0d */
    condition = hss_condition(c, 5);
    r[6] = r[12]; /* delay slot */
    if (condition) { goto L_00000760; }
    goto L_0000074a;
L_00000748: /* 2ec6 */
    r[6] = r[12];
L_0000074a: /* 2276 */
    r[6] = hss_add(c, r[6], r[7]);
L_0000074c: /* 2e05 */
    r[5] = r[0];
L_0000074e: /* 2275 */
    r[5] = hss_add(c, r[5], r[7]);
L_00000750: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000000u);
L_00000752: /* 2455 */
    r[5] = hss_load8(r[5] + 0x00000000u);
L_00000754: /* 3254 */
    r[4] = r[4] & r[5]; hss_nz(c, r[4]);
L_00000756: /* 3464 */
    hss_store8(r[6] + 0x00000000u, r[4]);
L_00000758: /* 6017 */
    r[7] = hss_add(c, r[7], 0x00000001u);
L_0000075a: /* 2a87 */
    hss_sub(c, r[7], r[8]);
L_0000075c: /* 0df7 */
    condition = hss_condition(c, 6);
    r[6] = r[12]; /* delay slot */
    if (condition) { goto L_0000074a; }
    goto L_00000760;
L_0000075e: /* 2ec6 */
    r[6] = r[12];
L_00000760: /* 610c */
    r[12] = hss_add(c, r[12], 0x00000050u);
L_00000764: /* 2e24 */
    r[4] = r[2];
L_00000766: /* 6034 */
    r[4] = hss_add(c, r[4], 0x00000003u);
L_00000768: /* 0a02 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_0000076c; }
L_0000076a: /* 6034 */
    r[4] = hss_add(c, r[4], 0x00000003u);
L_0000076c: /* 9024 */
    r[4] = (int)r[4] >> 2; hss_nz(c, r[4]);
L_0000076e: /* 6011 */
    r[1] = hss_add(c, r[1], 0x00000001u);
L_00000770: /* 5157 */
    r[7] = hss_load32(c->sp + 0x00000054u);
L_00000772: /* 2a71 */
    hss_sub(c, r[1], r[7]);
L_00000774: /* 0d8f */
    condition = hss_condition(c, 6);
    r[14] = hss_add(c, r[14], r[4]); /* delay slot */
    if (condition) { goto L_00000692; }
    goto L_00000778;
L_00000776: /* 224e */
    r[14] = hss_add(c, r[14], r[4]);
L_00000778: /* 1eb7 */
    goto L_000008e8;
L_0000077c: /* 5165 */
    r[5] = hss_load32(c->sp + 0x00000058u);
L_0000077e: /* 8c15 */
    r[5] = r[5] << 1; hss_nz(c, r[5]);
L_00000780: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_00000782: /* 6ff5 */
    r[5] = 0x000000ffu;
L_00000786: /* 2e56 */
    r[6] = r[5];
L_00000788: /* 2e47 */
    r[7] = r[4];
L_0000078a: /* 71f7 */
    r[7] = r[7] & 0x0000001fu; hss_nz(c, r[7]);
L_0000078c: /* 6887 */
    hss_sub(c, r[7], 0x00000008u);
L_0000078e: /* 0e04 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_00000796; }
L_00000790: /* 8c86 */
    r[6] = r[6] << 8; hss_nz(c, r[6]);
L_00000792: /* 1ffd */
    r[7] = hss_sub(c, r[7], 0x00000008u); /* delay slot */
    goto L_0000078c;
L_00000794: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_00000796: /* 8d76 */
    r[6] = r[6] << hss_shift_count(r[7]); hss_nz(c, r[6]);
L_00000798: /* 2e64 */
    r[4] = r[6];
L_0000079a: /* a544 */
    r[4] = (unsigned char)r[4];
L_0000079c: /* 5d84 */
    hss_store32(c->sp + 0x00000060u, r[4]);
L_0000079e: /* 5174 */
    r[4] = hss_load32(c->sp + 0x0000005cu);
L_000007a0: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_000007a2: /* 2e46 */
    r[6] = r[4];
L_000007a4: /* 71f6 */
    r[6] = r[6] & 0x0000001fu; hss_nz(c, r[6]);
L_000007a6: /* 6886 */
    hss_sub(c, r[6], 0x00000008u);
L_000007a8: /* 0e04 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_000007b0; }
L_000007aa: /* 9085 */
    r[5] = (int)r[5] >> 8; hss_nz(c, r[5]);
L_000007ac: /* 1ffd */
    r[6] = hss_sub(c, r[6], 0x00000008u); /* delay slot */
    goto L_000007a6;
L_000007ae: /* 6486 */
    r[6] = hss_sub(c, r[6], 0x00000008u);
L_000007b0: /* 9165 */
    r[5] = (int)r[5] >> hss_shift_count(r[6]); hss_nz(c, r[5]);
L_000007b2: /* a555 */
    r[5] = (unsigned char)r[5];
L_000007b4: /* 5d95 */
    hss_store32(c->sp + 0x00000064u, r[5]);
L_000007b6: /* 6c01 */
    r[1] = 0x00000000u;
L_000007b8: /* 5157 */
    r[7] = hss_load32(c->sp + 0x00000054u);
L_000007ba: /* 2a71 */
    hss_sub(c, r[1], r[7]);
L_000007bc: /* 0b95 */
    condition = hss_condition(c, 5);
    r[13] = (int)(short)r[13]; /* delay slot */
    if (condition) { goto L_000008e8; }
    goto L_000007c2;
L_000007c0: /* a9dd */
    r[13] = (int)(short)r[13];
L_000007c2: /* 5e0d */
    hss_store32(c->sp + 0x00000080u, r[13]);
L_000007c4: /* a414 */
    r[4] = c->sp;
L_000007c6: /* 5e14 */
    hss_store32(c->sp + 0x00000084u, r[4]);
L_000007c8: /* 2e84 */
    r[4] = r[8];
L_000007ca: /* 2204 */
    r[4] = hss_add(c, r[4], r[0]);
L_000007cc: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_000007ce: /* 5e24 */
    hss_store32(c->sp + 0x00000088u, r[4]);
L_000007d0: /* 5165 */
    r[5] = hss_load32(c->sp + 0x00000058u);
L_000007d2: /* a959 */
    r[9] = (int)(short)r[5];
L_000007d4: /* 6809 */
    hss_sub(c, r[9], 0x00000000u);
L_000007d6: /* 0b03 */
    condition = hss_condition(c, 5);
    r[4] = r[9]; /* delay slot */
    if (condition) { goto L_000007dc; }
    goto L_000007da;
L_000007d8: /* 2e94 */
    r[4] = r[9];
L_000007da: /* 6034 */
    r[4] = hss_add(c, r[4], 0x00000003u);
L_000007dc: /* 73c4 */
    r[4] = r[4] & 0xfffffffcu; hss_nz(c, r[4]);
L_000007de: /* 2649 */
    r[9] = hss_sub(c, r[9], r[4]);
L_000007e0: /* 2e94 */
    r[4] = r[9];
L_000007e2: /* a949 */
    r[9] = (int)(short)r[4];
L_000007e4: /* 6809 */
    hss_sub(c, r[9], 0x00000000u);
L_000007e6: /* 183d */
    condition = hss_condition(c, 12);
    if (condition) { goto L_00000860; }
L_000007e8: /* 5204 */
    r[4] = hss_load32(c->sp + 0x00000080u);
L_000007ea: /* 6034 */
    r[4] = hss_add(c, r[4], 0x00000003u);
L_000007ec: /* 0b05 */
    condition = hss_condition(c, 5);
    r[4] = (int)r[4] >> 2; hss_nz(c, r[4]); /* delay slot */
    if (condition) { goto L_000007f6; }
    goto L_000007f0;
L_000007ee: /* 9024 */
    r[4] = (int)r[4] >> 2; hss_nz(c, r[4]);
L_000007f0: /* 5204 */
    r[4] = hss_load32(c->sp + 0x00000080u);
L_000007f2: /* 6064 */
    r[4] = hss_add(c, r[4], 0x00000006u);
L_000007f4: /* 9024 */
    r[4] = (int)r[4] >> 2; hss_nz(c, r[4]);
L_000007f6: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_000007f8: /* a94b */
    r[11] = (int)(short)r[4];
L_000007fa: /* 2e94 */
    r[4] = r[9];
L_000007fc: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_000007fe: /* a949 */
    r[9] = (int)(short)r[4];
L_00000800: /* 6c84 */
    r[4] = 0x00000008u;
L_00000802: /* 2694 */
    r[4] = hss_sub(c, r[4], r[9]);
L_00000804: /* a94d */
    r[13] = (int)(short)r[4];
L_00000806: /* 24e4 */
    r[4] = hss_load8(r[14] + 0x00000000u);
L_00000808: /* 2e96 */
    r[6] = r[9];
L_0000080a: /* 71f6 */
    r[6] = r[6] & 0x0000001fu; hss_nz(c, r[6]);
L_0000080c: /* 6886 */
    hss_sub(c, r[6], 0x00000008u);
L_0000080e: /* 0e04 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_00000816; }
L_00000810: /* 9084 */
    r[4] = (int)r[4] >> 8; hss_nz(c, r[4]);
L_00000812: /* 1ffd */
    r[6] = hss_sub(c, r[6], 0x00000008u); /* delay slot */
    goto L_0000080c;
L_00000814: /* 6486 */
    r[6] = hss_sub(c, r[6], 0x00000008u);
L_00000816: /* 9164 */
    r[4] = (int)r[4] >> hss_shift_count(r[6]); hss_nz(c, r[4]);
L_00000818: /* 5217 */
    r[7] = hss_load32(c->sp + 0x00000084u);
L_0000081a: /* 3474 */
    hss_store8(r[7] + 0x00000000u, r[4]);
L_0000081c: /* 6c1a */
    r[10] = 0x00000001u;
L_0000081e: /* 2aba */
    hss_sub(c, r[10], r[11]);
L_00000820: /* 0a20 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_00000860; }
L_00000822: /* 5217 */
    r[7] = hss_load32(c->sp + 0x00000084u);
L_00000824: /* 22a7 */
    r[7] = hss_add(c, r[7], r[10]);
L_00000826: /* 2ea6 */
    r[6] = r[10];
L_00000828: /* 22e6 */
    r[6] = hss_add(c, r[6], r[14]);
L_0000082a: /* 2e64 */
    r[4] = r[6];
L_0000082c: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_0000082e: /* 2445 */
    r[5] = hss_load8(r[4] + 0x00000000u);
L_00000830: /* 2ed4 */
    r[4] = r[13];
L_00000832: /* 71f4 */
    r[4] = r[4] & 0x0000001fu; hss_nz(c, r[4]);
L_00000834: /* 6884 */
    hss_sub(c, r[4], 0x00000008u);
L_00000836: /* 0e04 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_0000083e; }
L_00000838: /* 8c85 */
    r[5] = r[5] << 8; hss_nz(c, r[5]);
L_0000083a: /* 1ffd */
    r[4] = hss_sub(c, r[4], 0x00000008u); /* delay slot */
    goto L_00000834;
L_0000083c: /* 6484 */
    r[4] = hss_sub(c, r[4], 0x00000008u);
L_0000083e: /* 8d45 */
    r[5] = r[5] << hss_shift_count(r[4]); hss_nz(c, r[5]);
L_00000840: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000000u);
L_00000842: /* 2e96 */
    r[6] = r[9];
L_00000844: /* 71f6 */
    r[6] = r[6] & 0x0000001fu; hss_nz(c, r[6]);
L_00000846: /* 6886 */
    hss_sub(c, r[6], 0x00000008u);
L_00000848: /* 0e04 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_00000850; }
L_0000084a: /* 9084 */
    r[4] = (int)r[4] >> 8; hss_nz(c, r[4]);
L_0000084c: /* 1ffd */
    r[6] = hss_sub(c, r[6], 0x00000008u); /* delay slot */
    goto L_00000846;
L_0000084e: /* 6486 */
    r[6] = hss_sub(c, r[6], 0x00000008u);
L_00000850: /* 9164 */
    r[4] = (int)r[4] >> hss_shift_count(r[6]); hss_nz(c, r[4]);
L_00000852: /* 3645 */
    r[5] = r[5] | r[4]; hss_nz(c, r[5]);
L_00000854: /* 3475 */
    hss_store8(r[7] + 0x00000000u, r[5]);
L_00000856: /* 2ea4 */
    r[4] = r[10];
L_00000858: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_0000085a: /* a94a */
    r[10] = (int)(short)r[4];
L_0000085c: /* 2aba */
    hss_sub(c, r[10], r[11]);
L_0000085e: /* 0ce2 */
    condition = hss_condition(c, 6);
    if (condition) { goto L_00000822; }
L_00000860: /* 6803 */
    hss_sub(c, r[3], 0x00000000u);
L_00000862: /* 0d0d */
    condition = hss_condition(c, 6);
    r[7] = 0x00000001u; /* delay slot */
    if (condition) { goto L_0000087c; }
    goto L_00000866;
L_00000864: /* 6c17 */
    r[7] = 0x00000001u;
L_00000866: /* 5187 */
    r[7] = hss_load32(c->sp + 0x00000060u);
L_00000868: /* 3e74 */
    r[4] = ~r[7]; hss_nz(c, r[4]);
L_0000086a: /* 2405 */
    r[5] = hss_load8(r[0] + 0x00000000u);
L_0000086c: /* 3245 */
    r[5] = r[5] & r[4]; hss_nz(c, r[5]);
L_0000086e: /* 24c4 */
    r[4] = hss_load8(r[12] + 0x00000000u);
L_00000870: /* 3247 */
    r[7] = r[7] & r[4]; hss_nz(c, r[7]);
L_00000872: /* 2e74 */
    r[4] = r[7];
L_00000874: /* 3675 */
    r[5] = r[5] | r[7]; hss_nz(c, r[5]);
L_00000876: /* 34c5 */
    hss_store8(r[12] + 0x00000000u, r[5]);
L_00000878: /* 1f04 */
    r[7] = 0x00000001u; /* delay slot */
    goto L_00000880;
L_0000087a: /* 6c17 */
    r[7] = 0x00000001u;
L_0000087c: /* 2404 */
    r[4] = hss_load8(r[0] + 0x00000000u);
L_0000087e: /* 34c4 */
    hss_store8(r[12] + 0x00000000u, r[4]);
L_00000880: /* 2e84 */
    r[4] = r[8];
L_00000882: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_00000884: /* 2a47 */
    hss_sub(c, r[7], r[4]);
L_00000886: /* 0b0c */
    condition = hss_condition(c, 5);
    r[6] = r[4]; /* delay slot */
    if (condition) { goto L_0000089e; }
    goto L_0000088a;
L_00000888: /* 2e46 */
    r[6] = r[4];
L_0000088a: /* 2ec4 */
    r[4] = r[12];
L_0000088c: /* 2274 */
    r[4] = hss_add(c, r[4], r[7]);
L_0000088e: /* 2e05 */
    r[5] = r[0];
L_00000890: /* 2275 */
    r[5] = hss_add(c, r[5], r[7]);
L_00000892: /* 2455 */
    r[5] = hss_load8(r[5] + 0x00000000u);
L_00000894: /* 3445 */
    hss_store8(r[4] + 0x00000000u, r[5]);
L_00000896: /* 6017 */
    r[7] = hss_add(c, r[7], 0x00000001u);
L_00000898: /* 2a67 */
    hss_sub(c, r[7], r[6]);
L_0000089a: /* 0df9 */
    condition = hss_condition(c, 6);
    r[4] = r[12]; /* delay slot */
    if (condition) { goto L_0000088c; }
    goto L_0000089e;
L_0000089c: /* 2ec4 */
    r[4] = r[12];
L_0000089e: /* 5174 */
    r[4] = hss_load32(c->sp + 0x0000005cu);
L_000008a0: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_000008a2: /* 1910 */
    condition = hss_condition(c, 12);
    r[6] = r[8]; /* delay slot */
    if (condition) { goto L_000008c2; }
    goto L_000008a6;
L_000008a4: /* 2e86 */
    r[6] = r[8];
L_000008a6: /* 22c6 */
    r[6] = hss_add(c, r[6], r[12]);
L_000008a8: /* 6416 */
    r[6] = hss_sub(c, r[6], 0x00000001u);
L_000008aa: /* 5195 */
    r[5] = hss_load32(c->sp + 0x00000064u);
L_000008ac: /* 3e54 */
    r[4] = ~r[5]; hss_nz(c, r[4]);
L_000008ae: /* 5227 */
    r[7] = hss_load32(c->sp + 0x00000088u);
L_000008b0: /* 2475 */
    r[5] = hss_load8(r[7] + 0x00000000u);
L_000008b2: /* 3245 */
    r[5] = r[5] & r[4]; hss_nz(c, r[5]);
L_000008b4: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000000u);
L_000008b6: /* 5197 */
    r[7] = hss_load32(c->sp + 0x00000064u);
L_000008b8: /* 3247 */
    r[7] = r[7] & r[4]; hss_nz(c, r[7]);
L_000008ba: /* 2e74 */
    r[4] = r[7];
L_000008bc: /* 3645 */
    r[5] = r[5] | r[4]; hss_nz(c, r[5]);
L_000008be: /* 3465 */
    hss_store8(r[6] + 0x00000000u, r[5]);
L_000008c0: /* 1e07 */
    goto L_000008ce;
L_000008c2: /* 2e84 */
    r[4] = r[8];
L_000008c4: /* 22c4 */
    r[4] = hss_add(c, r[4], r[12]);
L_000008c6: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_000008c8: /* 5226 */
    r[6] = hss_load32(c->sp + 0x00000088u);
L_000008ca: /* 2465 */
    r[5] = hss_load8(r[6] + 0x00000000u);
L_000008cc: /* 3445 */
    hss_store8(r[4] + 0x00000000u, r[5]);
L_000008ce: /* 610c */
    r[12] = hss_add(c, r[12], 0x00000050u);
L_000008d2: /* 2e24 */
    r[4] = r[2];
L_000008d4: /* 6034 */
    r[4] = hss_add(c, r[4], 0x00000003u);
L_000008d6: /* 0a02 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_000008da; }
L_000008d8: /* 6034 */
    r[4] = hss_add(c, r[4], 0x00000003u);
L_000008da: /* 9024 */
    r[4] = (int)r[4] >> 2; hss_nz(c, r[4]);
L_000008dc: /* 6011 */
    r[1] = hss_add(c, r[1], 0x00000001u);
L_000008de: /* 5157 */
    r[7] = hss_load32(c->sp + 0x00000054u);
L_000008e0: /* 2a71 */
    hss_sub(c, r[1], r[7]);
L_000008e2: /* 0d76 */
    condition = hss_condition(c, 6);
    r[14] = hss_add(c, r[14], r[4]); /* delay slot */
    if (condition) { goto L_000007d0; }
    goto L_000008e8;
L_000008e6: /* 224e */
    r[14] = hss_add(c, r[14], r[4]);
L_000008e8: /* 8023 */
    c->sp += 140;
L_000008ea: /* 0243 */
    hss_popn(c, 3);
L_000008ec: /* 0640 */
    c->sp += 4;
    return;
    hss_gamPutImage(c, 0x000008eeu); return;
}

/* C33 0x000008ee: gamPutImage. ABI state preserved. */
void hss_gamPutImage(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x000008eeu: goto L_000008ee;
    default: hss_fault(entry); return;
    }
L_000008ee: /* 0203 */
    hss_pushn(c, 3);
L_000008f0: /* 840a */
    c->sp -= 40;
L_000008f2: /* 5154 */
    r[4] = hss_load32(c->sp + 0x00000054u);
L_000008f4: /* a962 */
    r[2] = (int)(short)r[6];
L_000008f6: /* a977 */
    r[7] = (int)(short)r[7];
L_000008f8: /* 5c47 */
    hss_store32(c->sp + 0x00000010u, r[7]);
L_000008fa: /* a999 */
    r[9] = (int)(short)r[9];
L_000008fc: /* 5c59 */
    hss_store32(c->sp + 0x00000014u, r[9]);
L_000008fe: /* 49e5 */
    r[5] = (int)(short)hss_load16(c->sp + 0x0000003cu);
L_00000900: /* 5c65 */
    hss_store32(c->sp + 0x00000018u, r[5]);
L_00000902: /* 4a07 */
    r[7] = (int)(short)hss_load16(c->sp + 0x00000040u);
L_00000904: /* 5c77 */
    hss_store32(c->sp + 0x0000001cu, r[7]);
L_00000906: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_00000908: /* 1906 */
    condition = hss_condition(c, 12);
    r[3] = (int)(short)r[8]; /* delay slot */
    if (condition) { goto L_00000914; }
    goto L_0000090c;
L_0000090a: /* a983 */
    r[3] = (int)(short)r[8];
L_0000090c: /* 6814 */
    hss_sub(c, r[4], 0x00000001u);
L_0000090e: /* 1867 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_000009dc; }
L_00000910: /* 1e2e */
    goto L_00000b6e;
L_00000914: /* 5116 */
    r[6] = hss_load32(c->sp + 0x00000044u);
L_00000916: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_00000918: /* 192a */
    condition = hss_condition(c, 12);
    r[1] = r[6]; /* delay slot */
    if (condition) { goto L_00000b6e; }
    goto L_0000091e;
L_0000091c: /* 2e61 */
    r[1] = r[6];
L_0000091e: /* 5144 */
    r[4] = hss_load32(c->sp + 0x00000050u);
L_00000920: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_00000922: /* 1b30 */
    condition = hss_condition(c, 13);
    r[1] = hss_add(c, r[1], 0x0000000cu); /* delay slot */
    if (condition) { goto L_00000982; }
    goto L_00000926;
L_00000924: /* 60c1 */
    r[1] = hss_add(c, r[1], 0x0000000cu);
L_00000926: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_0000092c: /* 5055 */
    r[5] = hss_load32(c->sp + 0x00000014u);
L_0000092e: /* 5c05 */
    hss_store32(c->sp + 0x00000000u, r[5]);
L_00000930: /* 5c11 */
    hss_store32(c->sp + 0x00000004u, r[1]);
L_00000932: /* 5147 */
    r[7] = hss_load32(c->sp + 0x00000050u);
L_00000934: /* 5c27 */
    hss_store32(c->sp + 0x00000008u, r[7]);
L_00000936: /* 3044 */
    r[4] = hss_load32(r[4] + 0x000005a4u);
L_0000093a: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ca88u);
L_00000940: /* 2e27 */
    r[7] = r[2];
L_00000942: /* 5048 */
    r[8] = hss_load32(c->sp + 0x00000010u);
L_00000944: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x00000948u);
    r[9] = r[3]; /* delay slot */
    hss_indirect_call(c, target);
    goto L_00000948;
L_00000946: /* 2e39 */
    r[9] = r[3];
L_00000948: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271ca5cu);
L_0000094e: /* 5c01 */
    hss_store32(c->sp + 0x00000000u, r[1]);
L_00000950: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca00u);
L_00000956: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_00000958: /* 5144 */
    r[4] = hss_load32(c->sp + 0x00000050u);
L_0000095a: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_0000095c: /* 3054 */
    r[4] = hss_load32(r[5] + 0x000005a0u);
L_00000960: /* 2e26 */
    r[6] = r[2];
L_00000962: /* 5047 */
    r[7] = hss_load32(c->sp + 0x00000010u);
L_00000964: /* 5059 */
    r[9] = hss_load32(c->sp + 0x00000014u);
L_00000966: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x0000096au);
    r[8] = r[3]; /* delay slot */
    hss_indirect_call(c, target);
    goto L_0000096a;
L_00000968: /* 2e38 */
    r[8] = r[3];
L_0000096a: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_00000970: /* 3044 */
    r[4] = hss_load32(r[4] + 0x000000e0u);
L_00000974: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ca84u);
L_0000097a: /* 5147 */
    r[7] = hss_load32(c->sp + 0x00000050u);
L_0000097c: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x00000980u);
    r[8] = r[7]; /* delay slot */
    hss_indirect_call(c, target);
    goto L_00000980;
L_0000097e: /* 2e78 */
    r[8] = r[7];
L_00000980: /* 1e1e */
    goto L_000009bc;
L_00000982: /* 2e24 */
    r[4] = r[2];
L_00000984: /* 7034 */
    r[4] = r[4] & 0x00000003u; hss_nz(c, r[4]);
L_00000986: /* 190f */
    condition = hss_condition(c, 12);
    r[6] = r[2]; /* delay slot */
    if (condition) { goto L_000009a4; }
    goto L_0000098a;
L_00000988: /* 2e26 */
    r[6] = r[2];
L_0000098a: /* 5c01 */
    hss_store32(c->sp + 0x00000000u, r[1]);
L_0000098c: /* 5145 */
    r[5] = hss_load32(c->sp + 0x00000050u);
L_0000098e: /* 3054 */
    r[4] = hss_load32(r[5] + 0x00000000u);
L_00000990: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_00000992: /* 6c04 */
    r[4] = 0x00000000u;
L_00000994: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_00000996: /* 5047 */
    r[7] = hss_load32(c->sp + 0x00000010u);
L_00000998: /* 5059 */
    r[9] = hss_load32(c->sp + 0x00000014u);
L_0000099a: /* 1d2b */
    hss_push(c, 0x000009a2u);
    r[8] = r[3]; /* delay slot */
    hss_000003f4(c, 0x000003f4u);
    goto L_000009a2;
L_000009a0: /* 2e38 */
    r[8] = r[3];
L_000009a2: /* 1e0d */
    goto L_000009bc;
L_000009a4: /* 5c01 */
    hss_store32(c->sp + 0x00000000u, r[1]);
L_000009a6: /* 5147 */
    r[7] = hss_load32(c->sp + 0x00000050u);
L_000009a8: /* 3074 */
    r[4] = hss_load32(r[7] + 0x00000000u);
L_000009aa: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_000009ac: /* 6c04 */
    r[4] = 0x00000000u;
L_000009ae: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_000009b0: /* 5047 */
    r[7] = hss_load32(c->sp + 0x00000010u);
L_000009b2: /* 5059 */
    r[9] = hss_load32(c->sp + 0x00000014u);
L_000009b4: /* 1da4 */
    hss_push(c, 0x000009bcu);
    r[8] = r[3]; /* delay slot */
    hss_00000100(c, 0x00000100u);
    goto L_000009bc;
L_000009ba: /* 2e38 */
    r[8] = r[3];
L_000009bc: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_000009be: /* 19d7 */
    condition = hss_condition(c, 12);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_00000b6e; }
    goto L_000009c4;
L_000009c2: /* 6c14 */
    r[4] = 0x00000001u;
L_000009c4: /* 2a44 */
    hss_sub(c, r[4], r[4]);
L_000009c6: /* 1ad3 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_00000b6e; }
L_000009ca: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca60u);
L_000009d0: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000004u);
L_000009d4: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x000009d8u);
    r[6] = r[1]; /* delay slot */
    hss_indirect_call(c, target);
    goto L_000009d8;
L_000009d6: /* 2e16 */
    r[6] = r[1];
L_000009d8: /* 1eca */
    goto L_00000b6e;
L_000009dc: /* a415 */
    r[5] = c->sp;
L_000009de: /* 6045 */
    r[5] = hss_add(c, r[5], 0x00000044u);
L_000009e2: /* 5114 */
    r[4] = hss_load32(c->sp + 0x00000044u);
L_000009e4: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_000009e6: /* 18c3 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_00000b6e; }
L_000009ea: /* 3056 */
    r[6] = hss_load32(r[5] + 0x00000004u);
L_000009ee: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_000009f0: /* 19be */
    condition = hss_condition(c, 12);
    r[4] = (unsigned short)r[3]; /* delay slot */
    if (condition) { goto L_00000b6e; }
    goto L_000009f6;
L_000009f4: /* ad34 */
    r[4] = (unsigned short)r[3];
L_000009f6: /* 5c84 */
    hss_store32(c->sp + 0x00000020u, r[4]);
L_000009f8: /* 5055 */
    r[5] = hss_load32(c->sp + 0x00000014u);
L_000009fa: /* ad55 */
    r[5] = (unsigned short)r[5];
L_000009fc: /* 5c95 */
    hss_store32(c->sp + 0x00000024u, r[5]);
L_000009fe: /* 2e61 */
    r[1] = r[6];
L_00000a00: /* 5147 */
    r[7] = hss_load32(c->sp + 0x00000050u);
L_00000a02: /* 6807 */
    hss_sub(c, r[7], 0x00000000u);
L_00000a04: /* 1b24 */
    condition = hss_condition(c, 13);
    r[1] = hss_add(c, r[1], 0x0000000cu); /* delay slot */
    if (condition) { goto L_00000a4c; }
    goto L_00000a08;
L_00000a06: /* 60c1 */
    r[1] = hss_add(c, r[1], 0x0000000cu);
L_00000a08: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_00000a0e: /* 5055 */
    r[5] = hss_load32(c->sp + 0x00000014u);
L_00000a10: /* 5c05 */
    hss_store32(c->sp + 0x00000000u, r[5]);
L_00000a12: /* 5c11 */
    hss_store32(c->sp + 0x00000004u, r[1]);
L_00000a14: /* 6c20 */
    r[0] = 0x00000002u;
L_00000a16: /* 5c20 */
    hss_store32(c->sp + 0x00000008u, r[0]);
L_00000a18: /* 3044 */
    r[4] = hss_load32(r[4] + 0x000005a4u);
L_00000a1c: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ca88u);
L_00000a22: /* 2e27 */
    r[7] = r[2];
L_00000a24: /* 5048 */
    r[8] = hss_load32(c->sp + 0x00000010u);
L_00000a26: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x00000a2au);
    r[9] = r[3]; /* delay slot */
    hss_indirect_call(c, target);
    goto L_00000a2a;
L_00000a28: /* 2e39 */
    r[9] = r[3];
L_00000a2a: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271ca5cu);
L_00000a30: /* 5c01 */
    hss_store32(c->sp + 0x00000000u, r[1]);
L_00000a32: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca00u);
L_00000a38: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_00000a3a: /* 5c20 */
    hss_store32(c->sp + 0x00000008u, r[0]);
L_00000a3c: /* 3054 */
    r[4] = hss_load32(r[5] + 0x000005a0u);
L_00000a40: /* 2e26 */
    r[6] = r[2];
L_00000a42: /* 5047 */
    r[7] = hss_load32(c->sp + 0x00000010u);
L_00000a44: /* 5059 */
    r[9] = hss_load32(c->sp + 0x00000014u);
L_00000a46: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x00000a4au);
    r[8] = r[3]; /* delay slot */
    hss_indirect_call(c, target);
    goto L_00000a4a;
L_00000a48: /* 2e38 */
    r[8] = r[3];
L_00000a4a: /* 1e1e */
    goto L_00000a86;
L_00000a4c: /* 2e24 */
    r[4] = r[2];
L_00000a4e: /* 7034 */
    r[4] = r[4] & 0x00000003u; hss_nz(c, r[4]);
L_00000a50: /* 190f */
    condition = hss_condition(c, 12);
    r[6] = r[2]; /* delay slot */
    if (condition) { goto L_00000a6e; }
    goto L_00000a54;
L_00000a52: /* 2e26 */
    r[6] = r[2];
L_00000a54: /* 5c01 */
    hss_store32(c->sp + 0x00000000u, r[1]);
L_00000a56: /* 5147 */
    r[7] = hss_load32(c->sp + 0x00000050u);
L_00000a58: /* 3074 */
    r[4] = hss_load32(r[7] + 0x00000000u);
L_00000a5a: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_00000a5c: /* 6c24 */
    r[4] = 0x00000002u;
L_00000a5e: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_00000a60: /* 5047 */
    r[7] = hss_load32(c->sp + 0x00000010u);
L_00000a62: /* 5059 */
    r[9] = hss_load32(c->sp + 0x00000014u);
L_00000a64: /* 1dc6 */
    hss_push(c, 0x00000a6cu);
    r[8] = r[3]; /* delay slot */
    hss_000003f4(c, 0x000003f4u);
    goto L_00000a6c;
L_00000a6a: /* 2e38 */
    r[8] = r[3];
L_00000a6c: /* 1e0d */
    goto L_00000a86;
L_00000a6e: /* 5c01 */
    hss_store32(c->sp + 0x00000000u, r[1]);
L_00000a70: /* 5145 */
    r[5] = hss_load32(c->sp + 0x00000050u);
L_00000a72: /* 3054 */
    r[4] = hss_load32(r[5] + 0x00000000u);
L_00000a74: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_00000a76: /* 6c24 */
    r[4] = 0x00000002u;
L_00000a78: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_00000a7a: /* 5047 */
    r[7] = hss_load32(c->sp + 0x00000010u);
L_00000a7c: /* 5059 */
    r[9] = hss_load32(c->sp + 0x00000014u);
L_00000a7e: /* 1d3f */
    hss_push(c, 0x00000a86u);
    r[8] = r[3]; /* delay slot */
    hss_00000100(c, 0x00000100u);
    goto L_00000a86;
L_00000a84: /* 2e38 */
    r[8] = r[3];
L_00000a86: /* 5114 */
    r[4] = hss_load32(c->sp + 0x00000044u);
L_00000a88: /* 2e46 */
    r[6] = r[4];
L_00000a8a: /* 5067 */
    r[7] = hss_load32(c->sp + 0x00000018u);
L_00000a8c: /* 6807 */
    hss_sub(c, r[7], 0x00000000u);
L_00000a8e: /* 1b0e */
    condition = hss_condition(c, 13);
    r[6] = hss_add(c, r[6], 0x0000000cu); /* delay slot */
    if (condition) { goto L_00000aaa; }
    goto L_00000a92;
L_00000a90: /* 60c6 */
    r[6] = hss_add(c, r[6], 0x0000000cu);
L_00000a92: /* 5074 */
    r[4] = hss_load32(c->sp + 0x0000001cu);
L_00000a94: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_00000a96: /* 1a0a */
    condition = hss_condition(c, 13);
    if (condition) { goto L_00000aaa; }
L_00000a98: /* 5085 */
    r[5] = hss_load32(c->sp + 0x00000020u);
L_00000a9a: /* 2a35 */
    hss_sub(c, r[5], r[3]);
L_00000a9c: /* 1a07 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_00000aaa; }
L_00000a9e: /* 5097 */
    r[7] = hss_load32(c->sp + 0x00000024u);
L_00000aa0: /* 5054 */
    r[4] = hss_load32(c->sp + 0x00000014u);
L_00000aa2: /* 2a47 */
    hss_sub(c, r[7], r[4]);
L_00000aa4: /* 1a03 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_00000aaa; }
L_00000aa6: /* 1f17 */
    r[1] = r[6]; /* delay slot */
    goto L_00000ad4;
L_00000aa8: /* 2e61 */
    r[1] = r[6];
L_00000aaa: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271ca5cu);
L_00000ab0: /* 5064 */
    r[4] = hss_load32(c->sp + 0x00000018u);
L_00000ab2: /* 2234 */
    r[4] = hss_add(c, r[4], r[3]);
L_00000ab4: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_00000ab6: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_00000ab8: /* 5074 */
    r[4] = hss_load32(c->sp + 0x0000001cu);
L_00000aba: /* 5057 */
    r[7] = hss_load32(c->sp + 0x00000014u);
L_00000abc: /* 2274 */
    r[4] = hss_add(c, r[4], r[7]);
L_00000abe: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_00000ac0: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_00000ac2: /* 5c26 */
    hss_store32(c->sp + 0x00000008u, r[6]);
L_00000ac4: /* 5c31 */
    hss_store32(c->sp + 0x0000000cu, r[1]);
L_00000ac6: /* 3054 */
    r[4] = hss_load32(r[5] + 0x000005acu);
L_00000aca: /* 5086 */
    r[6] = hss_load32(c->sp + 0x00000020u);
L_00000acc: /* 5097 */
    r[7] = hss_load32(c->sp + 0x00000024u);
L_00000ace: /* 5068 */
    r[8] = hss_load32(c->sp + 0x00000018u);
L_00000ad0: /* 5079 */
    r[9] = hss_load32(c->sp + 0x0000001cu);
L_00000ad2: /* 0604 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x00000ad4u);
    hss_indirect_call(c, target);
L_00000ad4: /* 5144 */
    r[4] = hss_load32(c->sp + 0x00000050u);
L_00000ad6: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_00000ad8: /* 1b2f */
    condition = hss_condition(c, 13);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_00000b36; }
    goto L_00000adc;
L_00000ada: /* 2e24 */
    r[4] = r[2];
L_00000adc: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_00000ae2: /* 5055 */
    r[5] = hss_load32(c->sp + 0x00000014u);
L_00000ae4: /* 5c05 */
    hss_store32(c->sp + 0x00000000u, r[5]);
L_00000ae6: /* 5c11 */
    hss_store32(c->sp + 0x00000004u, r[1]);
L_00000ae8: /* 6c10 */
    r[0] = 0x00000001u;
L_00000aea: /* 5c20 */
    hss_store32(c->sp + 0x00000008u, r[0]);
L_00000aec: /* 3044 */
    r[4] = hss_load32(r[4] + 0x000005a4u);
L_00000af0: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ca88u);
L_00000af6: /* 2e27 */
    r[7] = r[2];
L_00000af8: /* 5048 */
    r[8] = hss_load32(c->sp + 0x00000010u);
L_00000afa: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x00000afeu);
    r[9] = r[3]; /* delay slot */
    hss_indirect_call(c, target);
    goto L_00000afe;
L_00000afc: /* 2e39 */
    r[9] = r[3];
L_00000afe: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271ca5cu);
L_00000b04: /* 5c01 */
    hss_store32(c->sp + 0x00000000u, r[1]);
L_00000b06: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca00u);
L_00000b0c: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_00000b0e: /* 5c20 */
    hss_store32(c->sp + 0x00000008u, r[0]);
L_00000b10: /* 3054 */
    r[4] = hss_load32(r[5] + 0x000005a0u);
L_00000b14: /* 2e26 */
    r[6] = r[2];
L_00000b16: /* 5047 */
    r[7] = hss_load32(c->sp + 0x00000010u);
L_00000b18: /* 5059 */
    r[9] = hss_load32(c->sp + 0x00000014u);
L_00000b1a: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x00000b1eu);
    r[8] = r[3]; /* delay slot */
    hss_indirect_call(c, target);
    goto L_00000b1e;
L_00000b1c: /* 2e38 */
    r[8] = r[3];
L_00000b1e: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_00000b24: /* 3044 */
    r[4] = hss_load32(r[4] + 0x000000e0u);
L_00000b28: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ca84u);
L_00000b2e: /* 5147 */
    r[7] = hss_load32(c->sp + 0x00000050u);
L_00000b30: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x00000b34u);
    r[8] = r[7]; /* delay slot */
    hss_indirect_call(c, target);
    goto L_00000b34;
L_00000b32: /* 2e78 */
    r[8] = r[7];
L_00000b34: /* 1e1d */
    goto L_00000b6e;
L_00000b36: /* 7034 */
    r[4] = r[4] & 0x00000003u; hss_nz(c, r[4]);
L_00000b38: /* 190f */
    condition = hss_condition(c, 12);
    r[6] = r[2]; /* delay slot */
    if (condition) { goto L_00000b56; }
    goto L_00000b3c;
L_00000b3a: /* 2e26 */
    r[6] = r[2];
L_00000b3c: /* 5c01 */
    hss_store32(c->sp + 0x00000000u, r[1]);
L_00000b3e: /* 5147 */
    r[7] = hss_load32(c->sp + 0x00000050u);
L_00000b40: /* 3074 */
    r[4] = hss_load32(r[7] + 0x00000000u);
L_00000b42: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_00000b44: /* 6c14 */
    r[4] = 0x00000001u;
L_00000b46: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_00000b48: /* 5047 */
    r[7] = hss_load32(c->sp + 0x00000010u);
L_00000b4a: /* 5059 */
    r[9] = hss_load32(c->sp + 0x00000014u);
L_00000b4c: /* 1d52 */
    hss_push(c, 0x00000b54u);
    r[8] = r[3]; /* delay slot */
    hss_000003f4(c, 0x000003f4u);
    goto L_00000b54;
L_00000b52: /* 2e38 */
    r[8] = r[3];
L_00000b54: /* 1e0d */
    goto L_00000b6e;
L_00000b56: /* 5c01 */
    hss_store32(c->sp + 0x00000000u, r[1]);
L_00000b58: /* 5145 */
    r[5] = hss_load32(c->sp + 0x00000050u);
L_00000b5a: /* 3054 */
    r[4] = hss_load32(r[5] + 0x00000000u);
L_00000b5c: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_00000b5e: /* 6c14 */
    r[4] = 0x00000001u;
L_00000b60: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_00000b62: /* 5047 */
    r[7] = hss_load32(c->sp + 0x00000010u);
L_00000b64: /* 5059 */
    r[9] = hss_load32(c->sp + 0x00000014u);
L_00000b66: /* 1dcb */
    hss_push(c, 0x00000b6eu);
    r[8] = r[3]; /* delay slot */
    hss_00000100(c, 0x00000100u);
    goto L_00000b6e;
L_00000b6c: /* 2e38 */
    r[8] = r[3];
L_00000b6e: /* 800a */
    c->sp += 40;
L_00000b70: /* 0243 */
    hss_popn(c, 3);
L_00000b72: /* 0640 */
    c->sp += 4;
    return;
L_00000b74: /* a96b */
    r[11] = (int)(short)r[6];
L_00000b76: /* a977 */
    r[7] = (int)(short)r[7];
L_00000b78: /* 680b */
    hss_sub(c, r[11], 0x00000000u);
L_00000b7a: /* 0b03 */
    condition = hss_condition(c, 5);
    r[4] = r[11]; /* delay slot */
    if (condition) { goto L_00000b80; }
    goto L_00000b7e;
L_00000b7c: /* 2eb4 */
    r[4] = r[11];
L_00000b7e: /* 6034 */
    r[4] = hss_add(c, r[4], 0x00000003u);
L_00000b80: /* 73c4 */
    r[4] = r[4] & 0xfffffffcu; hss_nz(c, r[4]);
L_00000b82: /* 264b */
    r[11] = hss_sub(c, r[11], r[4]);
L_00000b84: /* 2eb4 */
    r[4] = r[11];
L_00000b86: /* a94b */
    r[11] = (int)(short)r[4];
L_00000b88: /* 680b */
    hss_sub(c, r[11], 0x00000000u);
L_00000b8a: /* 193b */
    condition = hss_condition(c, 12);
    r[4] = r[7]; /* delay slot */
    if (condition) { goto L_00000c00; }
    goto L_00000b8e;
L_00000b8c: /* 2e74 */
    r[4] = r[7];
L_00000b8e: /* 6034 */
    r[4] = hss_add(c, r[4], 0x00000003u);
L_00000b90: /* 0a02 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_00000b94; }
L_00000b92: /* 6034 */
    r[4] = hss_add(c, r[4], 0x00000003u);
L_00000b94: /* 9024 */
    r[4] = (int)r[4] >> 2; hss_nz(c, r[4]);
L_00000b96: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_00000b98: /* a94c */
    r[12] = (int)(short)r[4];
L_00000b9a: /* 2eb4 */
    r[4] = r[11];
L_00000b9c: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_00000b9e: /* a94b */
    r[11] = (int)(short)r[4];
L_00000ba0: /* 6c84 */
    r[4] = 0x00000008u;
L_00000ba2: /* 26b4 */
    r[4] = hss_sub(c, r[4], r[11]);
L_00000ba4: /* a94d */
    r[13] = (int)(short)r[4];
L_00000ba6: /* 2484 */
    r[4] = hss_load8(r[8] + 0x00000000u);
L_00000ba8: /* 2eb5 */
    r[5] = r[11];
L_00000baa: /* 71f5 */
    r[5] = r[5] & 0x0000001fu; hss_nz(c, r[5]);
L_00000bac: /* 6885 */
    hss_sub(c, r[5], 0x00000008u);
L_00000bae: /* 0e04 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_00000bb6; }
L_00000bb0: /* 9084 */
    r[4] = (int)r[4] >> 8; hss_nz(c, r[4]);
L_00000bb2: /* 1ffd */
    r[5] = hss_sub(c, r[5], 0x00000008u); /* delay slot */
    goto L_00000bac;
L_00000bb4: /* 6485 */
    r[5] = hss_sub(c, r[5], 0x00000008u);
L_00000bb6: /* 9154 */
    r[4] = (int)r[4] >> hss_shift_count(r[5]); hss_nz(c, r[4]);
L_00000bb8: /* 3494 */
    hss_store8(r[9] + 0x00000000u, r[4]);
L_00000bba: /* 6c1a */
    r[10] = 0x00000001u;
L_00000bbc: /* 2aca */
    hss_sub(c, r[10], r[12]);
L_00000bbe: /* 0b21 */
    condition = hss_condition(c, 5);
    r[7] = r[9]; /* delay slot */
    if (condition) { goto L_00000c00; }
    goto L_00000bc2;
L_00000bc0: /* 2e97 */
    r[7] = r[9];
L_00000bc2: /* 22a7 */
    r[7] = hss_add(c, r[7], r[10]);
L_00000bc4: /* 2ea6 */
    r[6] = r[10];
L_00000bc6: /* 2286 */
    r[6] = hss_add(c, r[6], r[8]);
L_00000bc8: /* 2e64 */
    r[4] = r[6];
L_00000bca: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_00000bcc: /* 2445 */
    r[5] = hss_load8(r[4] + 0x00000000u);
L_00000bce: /* 2ed4 */
    r[4] = r[13];
L_00000bd0: /* 71f4 */
    r[4] = r[4] & 0x0000001fu; hss_nz(c, r[4]);
L_00000bd2: /* 6884 */
    hss_sub(c, r[4], 0x00000008u);
L_00000bd4: /* 0e04 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_00000bdc; }
L_00000bd6: /* 8c85 */
    r[5] = r[5] << 8; hss_nz(c, r[5]);
L_00000bd8: /* 1ffd */
    r[4] = hss_sub(c, r[4], 0x00000008u); /* delay slot */
    goto L_00000bd2;
L_00000bda: /* 6484 */
    r[4] = hss_sub(c, r[4], 0x00000008u);
L_00000bdc: /* 8d45 */
    r[5] = r[5] << hss_shift_count(r[4]); hss_nz(c, r[5]);
L_00000bde: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000000u);
L_00000be0: /* 2eb6 */
    r[6] = r[11];
L_00000be2: /* 71f6 */
    r[6] = r[6] & 0x0000001fu; hss_nz(c, r[6]);
L_00000be4: /* 6886 */
    hss_sub(c, r[6], 0x00000008u);
L_00000be6: /* 0e04 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_00000bee; }
L_00000be8: /* 9084 */
    r[4] = (int)r[4] >> 8; hss_nz(c, r[4]);
L_00000bea: /* 1ffd */
    r[6] = hss_sub(c, r[6], 0x00000008u); /* delay slot */
    goto L_00000be4;
L_00000bec: /* 6486 */
    r[6] = hss_sub(c, r[6], 0x00000008u);
L_00000bee: /* 9164 */
    r[4] = (int)r[4] >> hss_shift_count(r[6]); hss_nz(c, r[4]);
L_00000bf0: /* 3645 */
    r[5] = r[5] | r[4]; hss_nz(c, r[5]);
L_00000bf2: /* 3475 */
    hss_store8(r[7] + 0x00000000u, r[5]);
L_00000bf4: /* 2ea4 */
    r[4] = r[10];
L_00000bf6: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_00000bf8: /* a94a */
    r[10] = (int)(short)r[4];
L_00000bfa: /* 2aca */
    hss_sub(c, r[10], r[12]);
L_00000bfc: /* 0de3 */
    condition = hss_condition(c, 6);
    r[7] = r[9]; /* delay slot */
    if (condition) { goto L_00000bc2; }
    goto L_00000c00;
L_00000bfe: /* 2e97 */
    r[7] = r[9];
L_00000c00: /* 0640 */
    c->sp += 4;
    return;
L_00000c02: /* 0000 */
    ;
    hss_fault(0x00000c04u);
}
