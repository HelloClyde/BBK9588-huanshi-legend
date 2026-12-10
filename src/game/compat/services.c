#include "game/functions.h"

/* C33 0x02700000: unidentified routine. ABI state preserved. */
void hss_02700000(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02700000u: goto L_02700000;
    default: hss_fault(entry); return;
    }
L_02700000: /* 1c08 */
    hss_push(c, 0x02700006u);
    hss_02700014(c, 0x02700014u);
L_02700006: /* 1c2a */
    hss_push(c, 0x0270000cu);
    hss_0270005e(c, 0x0270005eu);
L_0270000c: /* 1c61 */
    hss_push(c, 0x02700012u);
    hss_027000d2(c, 0x027000d2u);
L_02700012: /* 0640 */
    c->sp += 4;
    return;
    hss_02700014(c, 0x02700014u); return;
}

/* C33 0x02700014: unidentified routine. ABI state preserved. */
void hss_02700014(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02700014u: goto L_02700014;
    default: hss_fault(entry); return;
    }
L_02700014: /* 6c05 */
    r[5] = 0x02000200u;
L_0270001a: /* 3054 */
    r[4] = hss_load32(r[5] + 0x00000000u);
L_0270001c: /* 3cf4 */
    hss_store32(r[15] + 0x0271ca68u, r[4]);
L_02700022: /* 3054 */
    r[4] = hss_load32(r[5] + 0x00000004u);
L_02700026: /* 3cf4 */
    hss_store32(r[15] + 0x0271ca5cu, r[4]);
L_0270002c: /* 3054 */
    r[4] = hss_load32(r[5] + 0x00000008u);
L_02700030: /* 3cf4 */
    hss_store32(r[15] + 0x0271ca64u, r[4]);
L_02700036: /* 3054 */
    r[4] = hss_load32(r[5] + 0x00000010u);
L_0270003a: /* 3cf4 */
    hss_store32(r[15] + 0x0271ca60u, r[4]);
L_02700040: /* 3054 */
    r[4] = hss_load32(r[5] + 0x0000000cu);
L_02700044: /* 3cf4 */
    hss_store32(r[15] + 0x0271ca6cu, r[4]);
L_0270004a: /* 3054 */
    r[4] = hss_load32(r[5] + 0x00000014u);
L_0270004e: /* 3cf4 */
    hss_store32(r[15] + 0x0271ca70u, r[4]);
L_02700054: /* 0640 */
    c->sp += 4;
    return;
    hss_02700056(c, 0x02700056u); return;
}

/* C33 0x02700056: unidentified routine. ABI state preserved. */
void hss_02700056(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02700056u: goto L_02700056;
    default: hss_fault(entry); return;
    }
L_02700056: /* 6c04 */
    r[4] = 0x00000000u;
L_02700058: /* 0640 */
    c->sp += 4;
    return;
L_0270005a: /* 6c04 */
    r[4] = 0x00000000u;
L_0270005c: /* 0640 */
    c->sp += 4;
    return;
    hss_0270005e(c, 0x0270005eu); return;
}

/* C33 0x0270005e: unidentified routine. ABI state preserved. */
void hss_0270005e(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270005eu: goto L_0270005e;
    default: hss_fault(entry); return;
    }
L_0270005e: /* 6c04 */
    r[4] = 0x00000000u;
L_02700060: /* 3cf4 */
    hss_store32(r[15] + 0x0271ca58u, r[4]);
L_02700066: /* 6c55 */
    r[5] = 0x00000045u;
L_0270006a: /* 38f5 */
    hss_store16(r[15] + 0x0271ca2cu, r[5]);
L_02700070: /* 34f4 */
    hss_store8(r[15] + 0x0271ca2eu, r[4]);
L_02700076: /* 3cf4 */
    hss_store32(r[15] + 0x0271ca30u, r[4]);
L_0270007c: /* 38f5 */
    hss_store16(r[15] + 0x0271ca34u, r[5]);
L_02700082: /* 34f4 */
    hss_store8(r[15] + 0x0271ca36u, r[4]);
L_02700088: /* 6c16 */
    r[6] = 0x00000001u;
L_0270008a: /* 3cf6 */
    hss_store32(r[15] + 0x0271ca38u, r[6]);
L_02700090: /* 38f5 */
    hss_store16(r[15] + 0x0271ca3cu, r[5]);
L_02700096: /* 34f4 */
    hss_store8(r[15] + 0x0271ca3eu, r[4]);
L_0270009c: /* 6c24 */
    r[4] = 0x00000002u;
L_0270009e: /* 3cf4 */
    hss_store32(r[15] + 0x0271ca40u, r[4]);
L_027000a4: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271ca2cu);
L_027000aa: /* 3cf4 */
    hss_store32(r[15] + 0x0271ca4cu, r[4]);
L_027000b0: /* 2e45 */
    r[5] = r[4];
L_027000b2: /* 6085 */
    r[5] = hss_add(c, r[5], 0x00000008u);
L_027000b4: /* 3cf5 */
    hss_store32(r[15] + 0x0271ca50u, r[5]);
L_027000ba: /* 6104 */
    r[4] = hss_add(c, r[4], 0x00000010u);
L_027000bc: /* 3cf4 */
    hss_store32(r[15] + 0x0271ca54u, r[4]);
L_027000c2: /* 3cf6 */
    hss_store32(r[15] + 0x0271ca28u, r[6]);
L_027000c8: /* 6ff4 */
    r[4] = 0xffffffffu;
L_027000ca: /* 3cf4 */
    hss_store32(r[15] + 0x0271ca74u, r[4]);
L_027000d0: /* 0640 */
    c->sp += 4;
    return;
    hss_027000d2(c, 0x027000d2u); return;
}

/* C33 0x027000d2: unidentified routine. ABI state preserved. */
void hss_027000d2(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027000d2u: goto L_027000d2;
    default: hss_fault(entry); return;
    }
L_027000d2: /* 1c0a */
    hss_push(c, 0x027000d8u);
    hss_027000ea(c, 0x027000eau);
L_027000d8: /* 6bf4 */
    hss_sub(c, r[4], 0xffffffffu);
L_027000da: /* 1807 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_027000e8; }
L_027000dc: /* 1c65 */
    hss_push(c, 0x027000e2u);
    hss_Com_Main(c, 0x0270b7aau);
L_027000e2: /* 1c3f */
    hss_push(c, 0x027000e8u);
    hss_02700164(c, 0x02700164u);
L_027000e8: /* 0640 */
    c->sp += 4;
    return;
    hss_027000ea(c, 0x027000eau); return;
}

/* C33 0x027000ea: unidentified routine. ABI state preserved. */
void hss_027000ea(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027000eau: goto L_027000ea;
    default: hss_fault(entry); return;
    }
L_027000ea: /* 0202 */
    hss_pushn(c, 2);
L_027000ec: /* 8405 */
    c->sp -= 20;
L_027000ee: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271ca70u);
L_027000f4: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271b3c8u);
L_027000fa: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_027000fc: /* 22f0 */
    r[0] = hss_add(c, r[15], 0x00000100u);
L_02700102: /* 5c10 */
    hss_store32(c->sp + 0x00000004u, r[0]);
L_02700104: /* 22f2 */
    r[2] = hss_add(c, r[15], 0x027dc850u);
L_0270010a: /* 5c22 */
    hss_store32(c->sp + 0x00000008u, r[2]);
L_0270010c: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x00001e2cu);
L_02700112: /* 5c34 */
    hss_store32(c->sp + 0x0000000cu, r[4]);
L_02700114: /* 2604 */
    r[4] = hss_sub(c, r[4], r[0]);
L_02700116: /* 2e41 */
    r[1] = r[4];
L_02700118: /* 6011 */
    r[1] = hss_add(c, r[1], 0x00000001u);
L_0270011a: /* 5c41 */
    hss_store32(c->sp + 0x00000010u, r[1]);
L_0270011c: /* 3054 */
    r[4] = hss_load32(r[5] + 0x00000094u);
L_02700120: /* 0604 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02700122u);
    hss_indirect_call(c, target);
L_02700122: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca60u);
L_02700128: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_0270012a: /* 6c06 */
    r[6] = 0x00004000u;
L_0270012e: /* 0604 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02700130u);
    hss_indirect_call(c, target);
L_02700130: /* 3cf4 */
    hss_store32(r[15] + 0x0271caa0u, r[4]);
L_02700136: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02700138: /* 1912 */
    condition = hss_condition(c, 12);
    r[6] = r[4]; /* delay slot */
    if (condition) { goto L_0270015c; }
    goto L_0270013c;
L_0270013a: /* 2e46 */
    r[6] = r[4];
L_0270013c: /* 6c08 */
    r[8] = 0x00004000u;
L_02700140: /* 1d75 */
    hss_push(c, 0x02700148u);
    r[7] = r[0]; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02700148;
L_02700146: /* 2e07 */
    r[7] = r[0];
L_02700148: /* 2e06 */
    r[6] = r[0];
L_0270014a: /* 2e27 */
    r[7] = r[2];
L_0270014c: /* 1d6f */
    hss_push(c, 0x02700154u);
    r[8] = r[1]; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02700154;
L_02700152: /* 2e18 */
    r[8] = r[1];
L_02700154: /* 1c1e */
    hss_push(c, 0x0270015au);
    hss_02700194(c, 0x02700194u);
L_0270015a: /* 1e02 */
    goto L_0270015e;
L_0270015c: /* 6ff4 */
    r[4] = 0xffffffffu;
L_0270015e: /* 8005 */
    c->sp += 20;
L_02700160: /* 0242 */
    hss_popn(c, 2);
L_02700162: /* 0640 */
    c->sp += 4;
    return;
    hss_02700164(c, 0x02700164u); return;
}

/* C33 0x02700164: unidentified routine. ABI state preserved. */
void hss_02700164(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02700164u: goto L_02700164;
    default: hss_fault(entry); return;
    }
L_02700164: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x00000100u);
L_0270016a: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271caa0u);
L_02700170: /* 6c08 */
    r[8] = 0x00004000u;
L_02700174: /* 1c5b */
    hss_push(c, 0x0270017au);
    hss_0271a42e(c, 0x0271a42eu);
L_0270017a: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca60u);
L_02700180: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000004u);
L_02700184: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271caa0u);
L_0270018a: /* 0604 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x0270018cu);
    hss_indirect_call(c, target);
L_0270018c: /* 1c47 */
    hss_push(c, 0x02700192u);
    hss_0270021e(c, 0x0270021eu);
L_02700192: /* 0640 */
    c->sp += 4;
    return;
    hss_02700194(c, 0x02700194u); return;
}

/* C33 0x02700194: unidentified routine. ABI state preserved. */
void hss_02700194(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02700194u: goto L_02700194;
    default: hss_fault(entry); return;
    }
L_02700194: /* 840d */
    c->sp -= 52;
L_02700196: /* 1c2a */
    hss_push(c, 0x0270019cu);
    hss_027001ee(c, 0x027001eeu);
L_0270019c: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270019e: /* 1926 */
    condition = hss_condition(c, 12);
    r[4] = 0xffffffffu; /* delay slot */
    if (condition) { goto L_027001ea; }
    goto L_027001a2;
L_027001a0: /* 6ff4 */
    r[4] = 0xffffffffu;
L_027001a2: /* a416 */
    r[6] = c->sp;
L_027001a4: /* 1c7a */
    hss_push(c, 0x027001aau);
    hss_0270029c(c, 0x0270029cu);
L_027001aa: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_027001b0: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000084u);
L_027001b4: /* a416 */
    r[6] = c->sp;
L_027001b6: /* 0604 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x027001b8u);
    hss_indirect_call(c, target);
L_027001b8: /* 6bf4 */
    hss_sub(c, r[4], 0xffffffffu);
L_027001ba: /* 1917 */
    condition = hss_condition(c, 12);
    r[6] = 0x00000000u; /* delay slot */
    if (condition) { goto L_027001e8; }
    goto L_027001be;
L_027001bc: /* 6c06 */
    r[6] = 0x00000000u;
L_027001be: /* 1d05 */
    hss_push(c, 0x027001c6u);
    r[7] = r[6]; /* delay slot */
    hss_027013cc(c, 0x027013ccu);
    goto L_027001c6;
L_027001c4: /* 2e67 */
    r[7] = r[6];
L_027001c6: /* 6c36 */
    r[6] = 0x00000003u;
L_027001c8: /* 1d3b */
    hss_push(c, 0x027001d0u);
    r[7] = 0x00000000u; /* delay slot */
    hss_02701442(c, 0x02701442u);
    goto L_027001d0;
L_027001ce: /* 6c07 */
    r[7] = 0x00000000u;
L_027001d0: /* 6c26 */
    r[6] = 0x00000002u;
L_027001d2: /* 1d71 */
    hss_push(c, 0x027001dau);
    r[7] = 0x00000000u; /* delay slot */
    hss_027014b8(c, 0x027014b8u);
    goto L_027001da;
L_027001d8: /* 6c07 */
    r[7] = 0x00000000u;
L_027001da: /* 6c36 */
    r[6] = 0x00000003u;
L_027001dc: /* 1d88 */
    hss_push(c, 0x027001e4u);
    r[7] = 0x00000000u; /* delay slot */
    hss_027014f0(c, 0x027014f0u);
    goto L_027001e4;
L_027001e2: /* 6c07 */
    r[7] = 0x00000000u;
L_027001e4: /* 1f03 */
    r[4] = 0x00000000u; /* delay slot */
    goto L_027001ea;
L_027001e6: /* 6c04 */
    r[4] = 0x00000000u;
L_027001e8: /* 6ff4 */
    r[4] = 0xffffffffu;
L_027001ea: /* 800d */
    c->sp += 52;
L_027001ec: /* 0640 */
    c->sp += 4;
    return;
    hss_027001ee(c, 0x027001eeu); return;
}

/* C33 0x027001ee: unidentified routine. ABI state preserved. */
void hss_027001ee(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027001eeu: goto L_027001ee;
    default: hss_fault(entry); return;
    }
L_027001ee: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca60u);
L_027001f4: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_027001f6: /* 6e06 */
    r[6] = 0x00004b20u;
L_027001fa: /* 0604 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x027001fcu);
    hss_indirect_call(c, target);
L_027001fc: /* 3cf4 */
    hss_store32(r[15] + 0x0271ca00u, r[4]);
L_02700202: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02700204: /* 180b */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270021a; }
L_02700206: /* 6ff7 */
    r[7] = 0x000000ffu;
L_0270020a: /* 6c08 */
    r[8] = 0x00004b00u;
L_0270020e: /* 1d16 */
    hss_push(c, 0x02700216u);
    r[6] = r[4]; /* delay slot */
    hss_0271a43e(c, 0x0271a43eu);
    goto L_02700216;
L_02700214: /* 2e46 */
    r[6] = r[4];
L_02700216: /* 1f03 */
    r[4] = 0x00000001u; /* delay slot */
    goto L_0270021c;
L_02700218: /* 6c14 */
    r[4] = 0x00000001u;
L_0270021a: /* 6c04 */
    r[4] = 0x00000000u;
L_0270021c: /* 0640 */
    c->sp += 4;
    return;
    hss_0270021e(c, 0x0270021eu); return;
}

/* C33 0x0270021e: unidentified routine. ABI state preserved. */
void hss_0270021e(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270021eu: goto L_0270021e;
    default: hss_fault(entry); return;
    }
L_0270021e: /* 8407 */
    c->sp -= 28;
L_02700220: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_02700226: /* 3044 */
    r[4] = hss_load32(r[4] + 0x0000003cu);
L_0270022a: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ca84u);
L_02700230: /* 6e67 */
    r[7] = 0x00000066u;
L_02700234: /* 6c08 */
    r[8] = 0x00000000u;
L_02700236: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x0270023au);
    r[9] = r[8]; /* delay slot */
    hss_indirect_call(c, target);
    goto L_0270023a;
L_02700238: /* 2e89 */
    r[9] = r[8];
L_0270023a: /* 1e0f */
    goto L_02700258;
L_0270023c: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_02700242: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000050u);
L_02700246: /* a416 */
    r[6] = c->sp;
L_02700248: /* 0604 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x0270024au);
    hss_indirect_call(c, target);
L_0270024a: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_02700250: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000054u);
L_02700254: /* a416 */
    r[6] = c->sp;
L_02700256: /* 0604 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02700258u);
    hss_indirect_call(c, target);
L_02700258: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_0270025e: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000030u);
L_02700262: /* a416 */
    r[6] = c->sp;
L_02700264: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02700268u);
    r[7] = 0x00000000u; /* delay slot */
    hss_indirect_call(c, target);
    goto L_02700268;
L_02700266: /* 6c07 */
    r[7] = 0x00000000u;
L_02700268: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270026a: /* 1ae9 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0270023c; }
L_0270026c: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_02700272: /* 3044 */
    r[4] = hss_load32(r[4] + 0x0000017cu);
L_02700276: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ca84u);
L_0270027c: /* 0604 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x0270027eu);
    hss_indirect_call(c, target);
L_0270027e: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ca00u);
L_02700284: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_02700286: /* 1909 */
    condition = hss_condition(c, 12);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_02700298; }
    goto L_0270028a;
L_02700288: /* 6c14 */
    r[4] = 0x00000001u;
L_0270028a: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca60u);
L_02700290: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000004u);
L_02700294: /* 0604 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02700296u);
    hss_indirect_call(c, target);
L_02700296: /* 6c14 */
    r[4] = 0x00000001u;
L_02700298: /* 8007 */
    c->sp += 28;
L_0270029a: /* 0640 */
    c->sp += 4;
    return;
    hss_0270029c(c, 0x0270029cu); return;
}

/* C33 0x0270029c: unidentified routine. ABI state preserved. */
void hss_0270029c(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270029cu: goto L_0270029c;
    default: hss_fault(entry); return;
    }
L_0270029c: /* 0201 */
    hss_pushn(c, 1);
L_0270029e: /* 2e60 */
    r[0] = r[6];
L_027002a0: /* 6c04 */
    r[4] = 0x08000000u;
L_027002a6: /* 3c04 */
    hss_store32(r[0] + 0x00000000u, r[4]);
L_027002a8: /* 6c01 */
    r[1] = 0x00000000u;
L_027002aa: /* 3c01 */
    hss_store32(r[0] + 0x00000004u, r[1]);
L_027002ae: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271b3b8u);
L_027002b4: /* 3c04 */
    hss_store32(r[0] + 0x00000008u, r[4]);
L_027002b8: /* 3c01 */
    hss_store32(r[0] + 0x0000000cu, r[1]);
L_027002bc: /* 3c01 */
    hss_store32(r[0] + 0x00000010u, r[1]);
L_027002c0: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x02700300u);
L_027002c6: /* 3c04 */
    hss_store32(r[0] + 0x00000018u, r[4]);
L_027002ca: /* 3c01 */
    hss_store32(r[0] + 0x0000001cu, r[1]);
L_027002ce: /* 3c01 */
    hss_store32(r[0] + 0x00000020u, r[1]);
L_027002d2: /* 6c04 */
    r[4] = 0x00000140u;
L_027002d6: /* 3c04 */
    hss_store32(r[0] + 0x00000024u, r[4]);
L_027002da: /* 6f04 */
    r[4] = 0x000000f0u;
L_027002de: /* 3c04 */
    hss_store32(r[0] + 0x00000028u, r[4]);
L_027002e2: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_027002e8: /* 3044 */
    r[4] = hss_load32(r[4] + 0x000002fcu);
L_027002ec: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x027002f0u);
    r[6] = 0x0000000fu; /* delay slot */
    hss_indirect_call(c, target);
    goto L_027002f0;
L_027002ee: /* 6cf6 */
    r[6] = 0x0000000fu;
L_027002f0: /* 3c04 */
    hss_store32(r[0] + 0x0000002cu, r[4]);
L_027002f4: /* 3c01 */
    hss_store32(r[0] + 0x00000030u, r[1]);
L_027002f8: /* 3c01 */
    hss_store32(r[0] + 0x00000014u, r[1]);
L_027002fc: /* 0241 */
    hss_popn(c, 1);
L_027002fe: /* 0640 */
    c->sp += 4;
    return;
    hss_02700300(c, 0x02700300u); return;
}

/* C33 0x02700300: unidentified routine. ABI state preserved. */
void hss_02700300(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02700300u: goto L_02700300;
    default: hss_fault(entry); return;
    }
L_02700300: /* 0203 */
    hss_pushn(c, 3);
L_02700302: /* 2e61 */
    r[1] = r[6];
L_02700304: /* 2e70 */
    r[0] = r[7];
L_02700306: /* 2e83 */
    r[3] = r[8];
L_02700308: /* 3cf0 */
    hss_store32(r[15] + 0x0271ca78u, r[0]);
L_0270030e: /* 6a00 */
    hss_sub(c, r[0], 0x00000060u);
L_02700312: /* 1911 */
    condition = hss_condition(c, 12);
    r[2] = r[9]; /* delay slot */
    if (condition) { goto L_02700334; }
    goto L_02700316;
L_02700314: /* 2e92 */
    r[2] = r[9];
L_02700316: /* 0907 */
    condition = hss_condition(c, 4);
    hss_sub(c, r[0], 0x00000012u); /* delay slot */
    if (condition) { goto L_02700324; }
    goto L_0270031a;
L_02700318: /* 6920 */
    hss_sub(c, r[0], 0x00000012u);
L_0270031a: /* 0945 */
    condition = hss_condition(c, 4);
    hss_sub(c, r[0], 0x00000010u); /* delay slot */
    if (condition) { goto L_027003a4; }
    goto L_0270031e;
L_0270031c: /* 6900 */
    hss_sub(c, r[0], 0x00000010u);
L_0270031e: /* 0d43 */
    condition = hss_condition(c, 6);
    r[4] = (unsigned short)r[3]; /* delay slot */
    if (condition) { goto L_027003a4; }
    goto L_02700322;
L_02700320: /* ad34 */
    r[4] = (unsigned short)r[3];
L_02700322: /* 1e1c */
    goto L_0270035a;
L_02700324: /* 6a60 */
    hss_sub(c, r[0], 0x00000066u);
L_02700328: /* 1821 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270036a; }
L_0270032a: /* 6be0 */
    hss_sub(c, r[0], 0x000007feu);
L_0270032e: /* 1911 */
    condition = hss_condition(c, 12);
    r[4] = 0x00000010u; /* delay slot */
    if (condition) { goto L_02700350; }
    goto L_02700332;
L_02700330: /* 6d04 */
    r[4] = 0x00000010u;
L_02700332: /* 1e39 */
    goto L_027003a4;
L_02700334: /* 3cf1 */
    hss_store32(r[15] + 0x0271ca84u, r[1]);
L_0270033a: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_02700340: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000304u);
L_02700344: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02700348u);
    r[6] = r[1]; /* delay slot */
    hss_indirect_call(c, target);
    goto L_02700348;
L_02700346: /* 2e16 */
    r[6] = r[1];
L_02700348: /* 3cf4 */
    hss_store32(r[15] + 0x0271ca88u, r[4]);
L_0270034e: /* 1e2b */
    goto L_027003a4;
L_02700350: /* 3cf4 */
    hss_store32(r[15] + 0x0271ca78u, r[4]);
L_02700356: /* 6ff4 */
    r[4] = 0x000000ffu;
L_0270035a: /* 3cf4 */
    hss_store32(r[15] + 0x0271ca7cu, r[4]);
L_02700360: /* 3cf2 */
    hss_store32(r[15] + 0x0271ca80u, r[2]);
L_02700366: /* 1f29 */
    r[4] = 0x00000000u; /* delay slot */
    goto L_027003b8;
L_02700368: /* 6c04 */
    r[4] = 0x00000000u;
L_0270036a: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_02700370: /* 3044 */
    r[4] = hss_load32(r[4] + 0x0000030cu);
L_02700374: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ca88u);
L_0270037a: /* 0604 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x0270037cu);
    hss_indirect_call(c, target);
L_0270037c: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_02700382: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000088u);
L_02700386: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ca84u);
L_0270038c: /* 0604 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x0270038eu);
    hss_indirect_call(c, target);
L_0270038e: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_02700394: /* 3044 */
    r[4] = hss_load32(r[4] + 0x0000004cu);
L_02700398: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ca84u);
L_0270039e: /* 0604 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x027003a0u);
    hss_indirect_call(c, target);
L_027003a0: /* 1f0c */
    r[4] = 0x00000000u; /* delay slot */
    goto L_027003b8;
L_027003a2: /* 6c04 */
    r[4] = 0x00000000u;
L_027003a4: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_027003aa: /* 3044 */
    r[4] = hss_load32(r[4] + 0x0000008cu);
L_027003ae: /* 2e16 */
    r[6] = r[1];
L_027003b0: /* 2e07 */
    r[7] = r[0];
L_027003b2: /* 2e38 */
    r[8] = r[3];
L_027003b4: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x027003b8u);
    r[9] = r[2]; /* delay slot */
    hss_indirect_call(c, target);
    goto L_027003b8;
L_027003b6: /* 2e29 */
    r[9] = r[2];
L_027003b8: /* 0243 */
    hss_popn(c, 3);
L_027003ba: /* 0640 */
    c->sp += 4;
    return;
    hss_027003bc(c, 0x027003bcu); return;
}

/* C33 0x027003bc: unidentified routine. ABI state preserved. */
void hss_027003bc(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027003bcu: goto L_027003bc;
    default: hss_fault(entry); return;
    }
L_027003bc: /* 0200 */
    hss_pushn(c, 0);
L_027003be: /* 8407 */
    c->sp -= 28;
L_027003c0: /* 2e60 */
    r[0] = r[6];
L_027003c2: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_027003c8: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000030u);
L_027003cc: /* a416 */
    r[6] = c->sp;
L_027003ce: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x027003d2u);
    r[7] = 0x00000000u; /* delay slot */
    hss_indirect_call(c, target);
    goto L_027003d2;
L_027003d0: /* 6c07 */
    r[7] = 0x00000000u;
L_027003d2: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027003d4: /* 181c */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270040c; }
L_027003d6: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_027003dc: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000050u);
L_027003e0: /* a416 */
    r[6] = c->sp;
L_027003e2: /* 0604 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x027003e4u);
    hss_indirect_call(c, target);
L_027003e4: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_027003ea: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000054u);
L_027003ee: /* a416 */
    r[6] = c->sp;
L_027003f0: /* 0604 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x027003f2u);
    hss_indirect_call(c, target);
L_027003f2: /* 2e06 */
    r[6] = r[0];
L_027003f4: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271ca78u);
L_027003fa: /* 1d18 */
    hss_push(c, 0x02700402u);
    r[8] = 0x0000000cu; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02700402;
L_02700400: /* 6cc8 */
    r[8] = 0x0000000cu;
L_02700402: /* 6c04 */
    r[4] = 0x00000000u;
L_02700404: /* 3cf4 */
    hss_store32(r[15] + 0x0271ca78u, r[4]);
L_0270040a: /* 6c14 */
    r[4] = 0x00000001u;
L_0270040c: /* 8007 */
    c->sp += 28;
L_0270040e: /* 0240 */
    hss_popn(c, 0);
L_02700410: /* 0640 */
    c->sp += 4;
    return;
L_02700412: /* 8407 */
    c->sp -= 28;
L_02700414: /* a416 */
    r[6] = c->sp;
L_02700416: /* 6c07 */
    r[7] = 0x00000000u;
L_02700418: /* 1d11 */
    hss_push(c, 0x02700420u);
    r[8] = 0x0000001cu; /* delay slot */
    hss_0271a43e(c, 0x0271a43eu);
    goto L_02700420;
L_0270041e: /* 6dc8 */
    r[8] = 0x0000001cu;
L_02700420: /* 5087 */
    r[7] = hss_load32(c->sp + 0x00000020u);
L_02700422: /* 5c17 */
    hss_store32(c->sp + 0x00000004u, r[7]);
L_02700424: /* 5098 */
    r[8] = hss_load32(c->sp + 0x00000024u);
L_02700426: /* 5c28 */
    hss_store32(c->sp + 0x00000008u, r[8]);
L_02700428: /* 50a9 */
    r[9] = hss_load32(c->sp + 0x00000028u);
L_0270042a: /* 5c39 */
    hss_store32(c->sp + 0x0000000cu, r[9]);
L_0270042c: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_02700432: /* 3044 */
    r[4] = hss_load32(r[4] + 0x0000003cu);
L_02700436: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ca84u);
L_0270043c: /* 0604 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x0270043eu);
    hss_indirect_call(c, target);
L_0270043e: /* 6c14 */
    r[4] = 0x00000001u;
L_02700440: /* 8007 */
    c->sp += 28;
L_02700442: /* 0640 */
    c->sp += 4;
    return;
    hss_02700444(c, 0x02700444u); return;
}

/* C33 0x02700444: unidentified routine. ABI state preserved. */
void hss_02700444(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02700444u: goto L_02700444;
    default: hss_fault(entry); return;
    }
L_02700444: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca60u);
L_0270044a: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_0270044c: /* 0604 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x0270044eu);
    hss_indirect_call(c, target);
L_0270044e: /* 0640 */
    c->sp += 4;
    return;
    hss_02700450(c, 0x02700450u); return;
}

/* C33 0x02700450: unidentified routine. ABI state preserved. */
void hss_02700450(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02700450u: goto L_02700450;
    default: hss_fault(entry); return;
    }
L_02700450: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_02700452: /* 1807 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02700460; }
L_02700454: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca60u);
L_0270045a: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000004u);
L_0270045e: /* 0604 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02700460u);
    hss_indirect_call(c, target);
L_02700460: /* 0640 */
    c->sp += 4;
    return;
L_02700462: /* 1cde */
    hss_push(c, 0x02700468u);
    hss_0271a422(c, 0x0271a422u);
L_02700468: /* 0640 */
    c->sp += 4;
    return;
L_0270046a: /* 1cca */
    hss_push(c, 0x02700470u);
    hss_0271a402(c, 0x0271a402u);
L_02700470: /* 0640 */
    c->sp += 4;
    return;
    hss_02700472(c, 0x02700472u); return;
}

/* C33 0x02700472: unidentified routine. ABI state preserved. */
void hss_02700472(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02700472u: goto L_02700472;
    default: hss_fault(entry); return;
    }
L_02700472: /* 1cd0 */
    hss_push(c, 0x02700478u);
    hss_0271a416(c, 0x0271a416u);
L_02700478: /* 0640 */
    c->sp += 4;
    return;
    hss_0270047a(c, 0x0270047au); return;
}

/* C33 0x0270047a: unidentified routine. ABI state preserved. */
void hss_0270047a(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270047au: goto L_0270047a;
    default: hss_fault(entry); return;
    }
L_0270047a: /* 1cd8 */
    hss_push(c, 0x02700480u);
    hss_0271a42e(c, 0x0271a42eu);
L_02700480: /* 0640 */
    c->sp += 4;
    return;
L_02700482: /* 1cdc */
    hss_push(c, 0x02700488u);
    hss_0271a43e(c, 0x0271a43eu);
L_02700488: /* 0640 */
    c->sp += 4;
    return;
L_0270048a: /* 0200 */
    hss_pushn(c, 0);
L_0270048c: /* 8402 */
    c->sp -= 8;
L_0270048e: /* 68a8 */
    hss_sub(c, r[8], 0x0000000au);
L_02700490: /* 190e */
    condition = hss_condition(c, 12);
    r[0] = r[7]; /* delay slot */
    if (condition) { goto L_027004ac; }
    goto L_02700494;
L_02700492: /* 2e70 */
    r[0] = r[7];
L_02700494: /* 0906 */
    condition = hss_condition(c, 4);
    hss_sub(c, r[8], 0x00000010u); /* delay slot */
    if (condition) { goto L_027004a0; }
    goto L_02700498;
L_02700496: /* 6908 */
    hss_sub(c, r[8], 0x00000010u);
L_02700498: /* 6888 */
    hss_sub(c, r[8], 0x00000008u);
L_0270049a: /* 190d */
    condition = hss_condition(c, 12);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_027004b4; }
    goto L_0270049e;
L_0270049c: /* 2e04 */
    r[4] = r[0];
L_0270049e: /* 1e15 */
    goto L_027004c8;
L_027004a0: /* 1b14 */
    condition = hss_condition(c, 13);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_027004c8; }
    goto L_027004a4;
L_027004a2: /* 2e04 */
    r[4] = r[0];
L_027004a4: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271b3d8u);
L_027004aa: /* 1e08 */
    goto L_027004ba;
L_027004ac: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271b3dcu);
L_027004b2: /* 1e04 */
    goto L_027004ba;
L_027004b4: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x0271b3e0u);
L_027004ba: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_027004bc: /* 5c16 */
    hss_store32(c->sp + 0x00000004u, r[6]);
L_027004be: /* 1d24 */
    hss_push(c, 0x027004c6u);
    r[6] = r[0]; /* delay slot */
    hss_0271950a(c, 0x0271950au);
    goto L_027004c6;
L_027004c4: /* 2e06 */
    r[6] = r[0];
L_027004c6: /* 2e04 */
    r[4] = r[0];
L_027004c8: /* 8002 */
    c->sp += 8;
L_027004ca: /* 0240 */
    hss_popn(c, 0);
L_027004cc: /* 0640 */
    c->sp += 4;
    return;
    hss_027004ce(c, 0x027004ceu); return;
}

/* C33 0x027004ce: unidentified routine. ABI state preserved. */
void hss_027004ce(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027004ceu: goto L_027004ce;
    default: hss_fault(entry); return;
    }
L_027004ce: /* 0201 */
    hss_pushn(c, 1);
L_027004d0: /* 8405 */
    c->sp -= 20;
L_027004d2: /* 2e61 */
    r[1] = r[6];
L_027004d4: /* 6c00 */
    r[0] = 0x00000000u;
L_027004d6: /* 5480 */
    hss_store8(c->sp + 0x00000008u, r[0]);
L_027004d8: /* 5490 */
    hss_store8(c->sp + 0x00000009u, r[0]);
L_027004da: /* 54a0 */
    hss_store8(c->sp + 0x0000000au, r[0]);
L_027004dc: /* 5860 */
    hss_store16(c->sp + 0x0000000cu, r[0]);
L_027004de: /* 5870 */
    hss_store16(c->sp + 0x0000000eu, r[0]);
L_027004e0: /* 5880 */
    hss_store16(c->sp + 0x00000010u, r[0]);
L_027004e2: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271ca5cu);
L_027004e8: /* a414 */
    r[4] = c->sp;
L_027004ea: /* 60e4 */
    r[4] = hss_add(c, r[4], 0x0000000eu);
L_027004ec: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_027004ee: /* 6024 */
    r[4] = hss_add(c, r[4], 0x00000002u);
L_027004f0: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_027004f2: /* 3054 */
    r[4] = hss_load32(r[5] + 0x00000590u);
L_027004f6: /* a416 */
    r[6] = c->sp;
L_027004f8: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_027004fa: /* a417 */
    r[7] = c->sp;
L_027004fc: /* 6097 */
    r[7] = hss_add(c, r[7], 0x00000009u);
L_027004fe: /* a418 */
    r[8] = c->sp;
L_02700500: /* 60a8 */
    r[8] = hss_add(c, r[8], 0x0000000au);
L_02700502: /* a419 */
    r[9] = c->sp;
L_02700504: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02700508u);
    r[9] = hss_add(c, r[9], 0x0000000cu); /* delay slot */
    hss_indirect_call(c, target);
    goto L_02700508;
L_02700506: /* 60c9 */
    r[9] = hss_add(c, r[9], 0x0000000cu);
L_02700508: /* 4484 */
    r[4] = hss_load8(c->sp + 0x00000008u);
L_0270050a: /* 3814 */
    hss_store16(r[1] + 0x00000000u, r[4]);
L_0270050c: /* 4494 */
    r[4] = hss_load8(c->sp + 0x00000009u);
L_0270050e: /* 3814 */
    hss_store16(r[1] + 0x00000002u, r[4]);
L_02700512: /* 44a4 */
    r[4] = hss_load8(c->sp + 0x0000000au);
L_02700514: /* 3814 */
    hss_store16(r[1] + 0x00000004u, r[4]);
L_02700518: /* 3810 */
    hss_store16(r[1] + 0x0000000au, r[0]);
L_0270051c: /* 4c64 */
    r[4] = hss_load16(c->sp + 0x0000000cu);
L_0270051e: /* 3814 */
    hss_store16(r[1] + 0x00000006u, r[4]);
L_02700522: /* 3810 */
    hss_store16(r[1] + 0x0000000cu, r[0]);
L_02700526: /* 4c74 */
    r[4] = hss_load16(c->sp + 0x0000000eu);
L_02700528: /* 3814 */
    hss_store16(r[1] + 0x00000008u, r[4]);
L_0270052c: /* 4c84 */
    r[4] = hss_load16(c->sp + 0x00000010u);
L_0270052e: /* 3814 */
    hss_store16(r[1] + 0x0000000eu, r[4]);
L_02700532: /* 8005 */
    c->sp += 20;
L_02700534: /* 0241 */
    hss_popn(c, 1);
L_02700536: /* 0640 */
    c->sp += 4;
    return;
    hss_02700538(c, 0x02700538u); return;
}

/* C33 0x02700538: unidentified routine. ABI state preserved. */
void hss_02700538(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02700538u: goto L_02700538;
    default: hss_fault(entry); return;
    }
L_02700538: /* 1c5f */
    hss_push(c, 0x0270053eu);
    hss_0271a3fa(c, 0x0271a3fau);
L_0270053e: /* 0640 */
    c->sp += 4;
    return;
    hss_02700540(c, 0x02700540u); return;
}

/* C33 0x02700540: unidentified routine. ABI state preserved. */
void hss_02700540(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02700540u: goto L_02700540;
    default: hss_fault(entry); return;
    }
L_02700540: /* 1c46 */
    hss_push(c, 0x02700546u);
    hss_0271a3d0(c, 0x0271a3d0u);
L_02700546: /* 0640 */
    c->sp += 4;
    return;
    hss_02700548(c, 0x02700548u); return;
}

/* C33 0x02700548: unidentified routine. ABI state preserved. */
void hss_02700548(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02700548u: goto L_02700548;
    default: hss_fault(entry); return;
    }
L_02700548: /* 2e65 */
    r[5] = r[6];
L_0270054a: /* 2e78 */
    r[8] = r[7];
L_0270054c: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_02700552: /* 3044 */
    r[4] = hss_load32(r[4] + 0x000001acu);
L_02700556: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ca84u);
L_0270055c: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02700560u);
    r[7] = r[5]; /* delay slot */
    hss_indirect_call(c, target);
    goto L_02700560;
L_0270055e: /* 2e57 */
    r[7] = r[5];
L_02700560: /* 6c14 */
    r[4] = 0x00000001u;
L_02700562: /* 0640 */
    c->sp += 4;
    return;
    hss_02700564(c, 0x02700564u); return;
}

/* C33 0x02700564: unidentified routine. ABI state preserved. */
void hss_02700564(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02700564u: goto L_02700564;
    default: hss_fault(entry); return;
    }
L_02700564: /* 2e67 */
    r[7] = r[6];
L_02700566: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_0270056c: /* 3044 */
    r[4] = hss_load32(r[4] + 0x000001b0u);
L_02700570: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ca84u);
L_02700576: /* 0604 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02700578u);
    hss_indirect_call(c, target);
L_02700578: /* 6c14 */
    r[4] = 0x00000001u;
L_0270057a: /* 0640 */
    c->sp += 4;
    return;
    hss_0270057c(c, 0x0270057cu); return;
}

/* C33 0x0270057c: unidentified routine. ABI state preserved. */
void hss_0270057c(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270057cu: goto L_0270057c;
    default: hss_fault(entry); return;
    }
L_0270057c: /* 0200 */
    hss_pushn(c, 0);
L_0270057e: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca60u);
L_02700584: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_02700586: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x0270058au);
    r[6] = 0x00000014u; /* delay slot */
    hss_indirect_call(c, target);
    goto L_0270058a;
L_02700588: /* 6d46 */
    r[6] = 0x00000014u;
L_0270058a: /* 2e40 */
    r[0] = r[4];
L_0270058c: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_0270058e: /* 182b */
    condition = hss_condition(c, 12);
    if (condition) { goto L_027005e4; }
L_02700590: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca60u);
L_02700596: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_02700598: /* 6e06 */
    r[6] = 0x00004b20u;
L_0270059c: /* 0604 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x0270059eu);
    hss_indirect_call(c, target);
L_0270059e: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027005a0: /* 1b0d */
    condition = hss_condition(c, 13);
    r[6] = 0x00000003u; /* delay slot */
    if (condition) { goto L_027005ba; }
    goto L_027005a4;
L_027005a2: /* 6c36 */
    r[6] = 0x00000003u;
L_027005a4: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_027005a6: /* 1808 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_027005b6; }
L_027005a8: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca60u);
L_027005ae: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000004u);
L_027005b2: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x027005b6u);
    r[6] = r[0]; /* delay slot */
    hss_indirect_call(c, target);
    goto L_027005b6;
L_027005b4: /* 2e06 */
    r[6] = r[0];
L_027005b6: /* 1f17 */
    r[4] = 0x00000000u; /* delay slot */
    goto L_027005e4;
L_027005b8: /* 6c04 */
    r[4] = 0x00000000u;
L_027005ba: /* 3c04 */
    hss_store32(r[0] + 0x00000000u, r[4]);
L_027005bc: /* 1d98 */
    hss_push(c, 0x027005c4u);
    r[7] = r[0]; /* delay slot */
    hss_027014f0(c, 0x027014f0u);
    goto L_027005c4;
L_027005c2: /* 2e07 */
    r[7] = r[0];
L_027005c4: /* 6c06 */
    r[6] = 0x00000000u;
L_027005c6: /* 1d01 */
    hss_push(c, 0x027005ceu);
    r[7] = r[0]; /* delay slot */
    hss_027013cc(c, 0x027013ccu);
    goto L_027005ce;
L_027005cc: /* 2e07 */
    r[7] = r[0];
L_027005ce: /* 6c36 */
    r[6] = 0x00000003u;
L_027005d0: /* 1d37 */
    hss_push(c, 0x027005d8u);
    r[7] = r[0]; /* delay slot */
    hss_02701442(c, 0x02701442u);
    goto L_027005d8;
L_027005d6: /* 2e07 */
    r[7] = r[0];
L_027005d8: /* 6c26 */
    r[6] = 0x00000002u;
L_027005da: /* 1d6d */
    hss_push(c, 0x027005e2u);
    r[7] = r[0]; /* delay slot */
    hss_027014b8(c, 0x027014b8u);
    goto L_027005e2;
L_027005e0: /* 2e07 */
    r[7] = r[0];
L_027005e2: /* 2e04 */
    r[4] = r[0];
L_027005e4: /* 0240 */
    hss_popn(c, 0);
L_027005e6: /* 0640 */
    c->sp += 4;
    return;
    hss_027005e8(c, 0x027005e8u); return;
}

/* C33 0x027005e8: unidentified routine. ABI state preserved. */
void hss_027005e8(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027005e8u: goto L_027005e8;
    default: hss_fault(entry); return;
    }
L_027005e8: /* 0200 */
    hss_pushn(c, 0);
L_027005ea: /* 2e60 */
    r[0] = r[6];
L_027005ec: /* 3006 */
    r[6] = hss_load32(r[0] + 0x00000000u);
L_027005ee: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_027005f0: /* 1807 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_027005fe; }
L_027005f2: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca60u);
L_027005f8: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000004u);
L_027005fc: /* 0604 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x027005feu);
    hss_indirect_call(c, target);
L_027005fe: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_02700600: /* 190a */
    condition = hss_condition(c, 12);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_02700614; }
    goto L_02700604;
L_02700602: /* 6c14 */
    r[4] = 0x00000001u;
L_02700604: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca60u);
L_0270060a: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000004u);
L_0270060e: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02700612u);
    r[6] = r[0]; /* delay slot */
    hss_indirect_call(c, target);
    goto L_02700612;
L_02700610: /* 2e06 */
    r[6] = r[0];
L_02700612: /* 6c14 */
    r[4] = 0x00000001u;
L_02700614: /* 0240 */
    hss_popn(c, 0);
L_02700616: /* 0640 */
    c->sp += 4;
    return;
    hss_02700618(c, 0x02700618u); return;
}

/* C33 0x02700618: unidentified routine. ABI state preserved. */
void hss_02700618(HssContext *c, unsigned int entry)
{
#ifdef HSS_PLATFORM_9588
    (void)entry; hss_platform_dma_copy(c); return;
#endif
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02700618u: goto L_02700618;
    default: hss_fault(entry); return;
    }
L_02700618: /* 7408 */
    r[8] = r[8] | 0x80000000u; hss_nz(c, r[8]);
L_0270061e: /* 6f04 */
    r[4] = 0x00048230u;
L_02700624: /* 3c48 */
    hss_store32(r[4] + 0x00000000u, r[8]);
L_02700626: /* 2e94 */
    r[4] = r[9];
L_02700628: /* 7004 */
    r[4] = r[4] & 0xb0000000u; hss_nz(c, r[4]);
L_0270062e: /* 3646 */
    r[6] = r[6] | r[4]; hss_nz(c, r[6]);
L_02700630: /* 6f44 */
    r[4] = 0x00048234u;
L_02700636: /* 3c46 */
    hss_store32(r[4] + 0x00000000u, r[6]);
L_02700638: /* 8c49 */
    r[9] = r[9] << 4; hss_nz(c, r[9]);
L_0270063a: /* 3697 */
    r[7] = r[7] | r[9]; hss_nz(c, r[7]);
L_0270063c: /* 6044 */
    r[4] = hss_add(c, r[4], 0x00000004u);
L_0270063e: /* 3c47 */
    hss_store32(r[4] + 0x00000000u, r[7]);
L_02700640: /* 6fc5 */
    r[5] = 0x0004823cu;
L_02700646: /* b050 */
    hss_store8(r[5] + 0x00000000u, hss_load8(r[5] + 0x00000000u) | 1);
L_02700648: /* 6625 */
    r[5] = hss_sub(c, r[5], 0x00007fa2u);
L_0270064c: /* 6c24 */
    r[4] = 0x00000002u;
L_0270064e: /* 3454 */
    hss_store8(r[5] + 0x00000000u, r[4]);
L_02700650: /* 6225 */
    r[5] = hss_add(c, r[5], 0x00007fa2u);
L_02700654: /* a850 */
    c->psr = (c->psr & ~2u) | ((hss_load8(r[5] + 0x00000000u) & 1) ? 0 : 2);
L_02700656: /* 1aff */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02700654; }
L_02700658: /* 0640 */
    c->sp += 4;
    return;
    hss_0270065a(c, 0x0270065au); return;
}

/* C33 0x0270065a: unidentified routine. ABI state preserved. */
void hss_0270065a(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270065au: goto L_0270065a;
    default: hss_fault(entry); return;
    }
L_0270065a: /* 0201 */
    hss_pushn(c, 1);
L_0270065c: /* 2e60 */
    r[0] = r[6];
L_0270065e: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_02700660: /* 1b1d */
    condition = hss_condition(c, 13);
    r[1] = r[7]; /* delay slot */
    if (condition) { goto L_0270069a; }
    goto L_02700664;
L_02700662: /* 2e71 */
    r[1] = r[7];
L_02700664: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_02700666: /* 1818 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02700696; }
L_02700668: /* 3017 */
    r[7] = hss_load32(r[1] + 0x00000000u);
L_0270066a: /* 6807 */
    hss_sub(c, r[7], 0x00000000u);
L_0270066c: /* 1839 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_027006de; }
L_0270066e: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_02700674: /* 3044 */
    r[4] = hss_load32(r[4] + 0x000005b0u);
L_02700678: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ca88u);
L_0270067e: /* 0604 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02700680u);
    hss_indirect_call(c, target);
L_02700680: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_02700686: /* 3044 */
    r[4] = hss_load32(r[4] + 0x000000e0u);
L_0270068a: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ca84u);
L_02700690: /* 2e07 */
    r[7] = r[0];
L_02700692: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02700696u);
    r[8] = r[0]; /* delay slot */
    hss_indirect_call(c, target);
    goto L_02700696;
L_02700694: /* 2e08 */
    r[8] = r[0];
L_02700696: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_02700698: /* 1823 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_027006de; }
L_0270069a: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_0270069c: /* 1a0f */
    condition = hss_condition(c, 13);
    if (condition) { goto L_027006ba; }
L_0270069e: /* 3007 */
    r[7] = hss_load32(r[0] + 0x00000000u);
L_027006a0: /* 6807 */
    hss_sub(c, r[7], 0x00000000u);
L_027006a2: /* 181e */
    condition = hss_condition(c, 12);
    if (condition) { goto L_027006de; }
L_027006a4: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ca00u);
L_027006aa: /* 6c08 */
    r[8] = 0x00004b00u;
L_027006ae: /* 6c09 */
    r[9] = 0x77000000u;
L_027006b4: /* 1cb0 */
    hss_push(c, 0x027006bau);
    hss_02700618(c, 0x02700618u);
L_027006ba: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_027006bc: /* 1911 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[1], 0x00000000u); /* delay slot */
    if (condition) { goto L_027006de; }
    goto L_027006c0;
L_027006be: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_027006c0: /* 180f */
    condition = hss_condition(c, 12);
    if (condition) { goto L_027006de; }
L_027006c2: /* 3007 */
    r[7] = hss_load32(r[0] + 0x00000000u);
L_027006c4: /* 6807 */
    hss_sub(c, r[7], 0x00000000u);
L_027006c6: /* 180c */
    condition = hss_condition(c, 12);
    if (condition) { goto L_027006de; }
L_027006c8: /* 3016 */
    r[6] = hss_load32(r[1] + 0x00000000u);
L_027006ca: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_027006cc: /* 1809 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_027006de; }
L_027006ce: /* 6c08 */
    r[8] = 0x00004b00u;
L_027006d2: /* 6c09 */
    r[9] = 0x77000000u;
L_027006d8: /* 1c9e */
    hss_push(c, 0x027006deu);
    hss_02700618(c, 0x02700618u);
L_027006de: /* 0241 */
    hss_popn(c, 1);
L_027006e0: /* 0640 */
    c->sp += 4;
    return;
    hss_027006e2(c, 0x027006e2u); return;
}

/* C33 0x027006e2: unidentified routine. ABI state preserved. */
void hss_027006e2(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027006e2u: goto L_027006e2;
    default: hss_fault(entry); return;
    }
L_027006e2: /* 0203 */
    hss_pushn(c, 3);
L_027006e4: /* 8403 */
    c->sp -= 12;
L_027006e6: /* 2e80 */
    r[0] = r[8];
L_027006e8: /* 2e91 */
    r[1] = r[9];
L_027006ea: /* a962 */
    r[2] = (int)(short)r[6];
L_027006ec: /* 2e24 */
    r[4] = r[2];
L_027006ee: /* 63f4 */
    r[4] = hss_add(c, r[4], 0x0000013fu);
L_027006f2: /* ad44 */
    r[4] = (unsigned short)r[4];
L_027006f4: /* 6be4 */
    hss_sub(c, r[4], 0x0000027eu);
L_027006f8: /* 1160 */
    condition = hss_condition(c, 8);
    r[3] = (int)(short)r[7]; /* delay slot */
    if (condition) { goto L_027007b8; }
    goto L_027006fc;
L_027006fa: /* a973 */
    r[3] = (int)(short)r[7];
L_027006fc: /* 2e34 */
    r[4] = r[3];
L_027006fe: /* 62f4 */
    r[4] = hss_add(c, r[4], 0x000000efu);
L_02700702: /* ad44 */
    r[4] = (unsigned short)r[4];
L_02700704: /* 69e4 */
    hss_sub(c, r[4], 0x000001deu);
L_02700708: /* 1158 */
    condition = hss_condition(c, 8);
    hss_sub(c, r[0], 0x00000000u); /* delay slot */
    if (condition) { goto L_027007b8; }
    goto L_0270070c;
L_0270070a: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_0270070c: /* 1b25 */
    condition = hss_condition(c, 13);
    hss_sub(c, r[1], 0x00000000u); /* delay slot */
    if (condition) { goto L_02700756; }
    goto L_02700710;
L_0270070e: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_02700710: /* 1821 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02700752; }
L_02700712: /* 3016 */
    r[6] = hss_load32(r[1] + 0x00000000u);
L_02700714: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_02700716: /* 1951 */
    condition = hss_condition(c, 12);
    r[7] = r[2]; /* delay slot */
    if (condition) { goto L_027007b8; }
    goto L_0270071a;
L_02700718: /* 2e27 */
    r[7] = r[2];
L_0270071a: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271ca5cu);
L_02700720: /* 6f04 */
    r[4] = 0x000000f0u;
L_02700724: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02700726: /* 5c16 */
    hss_store32(c->sp + 0x00000004u, r[6]);
L_02700728: /* 5c20 */
    hss_store32(c->sp + 0x00000008u, r[0]);
L_0270072a: /* 3054 */
    r[4] = hss_load32(r[5] + 0x000005a4u);
L_0270072e: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ca88u);
L_02700734: /* 6c09 */
    r[9] = 0x00000140u;
L_02700738: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x0270073cu);
    r[8] = r[3]; /* delay slot */
    hss_indirect_call(c, target);
    goto L_0270073c;
L_0270073a: /* 2e38 */
    r[8] = r[3];
L_0270073c: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_02700742: /* 3044 */
    r[4] = hss_load32(r[4] + 0x000000e0u);
L_02700746: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ca84u);
L_0270074c: /* 2e07 */
    r[7] = r[0];
L_0270074e: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02700752u);
    r[8] = r[0]; /* delay slot */
    hss_indirect_call(c, target);
    goto L_02700752;
L_02700750: /* 2e08 */
    r[8] = r[0];
L_02700752: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_02700754: /* 1832 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_027007b8; }
L_02700756: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_02700758: /* 1a16 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02700784; }
L_0270075a: /* 3006 */
    r[6] = hss_load32(r[0] + 0x00000000u);
L_0270075c: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_0270075e: /* 182d */
    condition = hss_condition(c, 12);
    if (condition) { goto L_027007b8; }
L_02700760: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_02700766: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271ca00u);
L_0270076c: /* 5c05 */
    hss_store32(c->sp + 0x00000000u, r[5]);
L_0270076e: /* 5c16 */
    hss_store32(c->sp + 0x00000004u, r[6]);
L_02700770: /* 5c21 */
    hss_store32(c->sp + 0x00000008u, r[1]);
L_02700772: /* 3044 */
    r[4] = hss_load32(r[4] + 0x000005a0u);
L_02700776: /* 2e26 */
    r[6] = r[2];
L_02700778: /* 6c08 */
    r[8] = 0x00000140u;
L_0270077c: /* 6f09 */
    r[9] = 0x000000f0u;
L_02700780: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02700784u);
    r[7] = r[3]; /* delay slot */
    hss_indirect_call(c, target);
    goto L_02700784;
L_02700782: /* 2e37 */
    r[7] = r[3];
L_02700784: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_02700786: /* 1919 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[1], 0x00000000u); /* delay slot */
    if (condition) { goto L_027007b8; }
    goto L_0270078a;
L_02700788: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_0270078a: /* 1817 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_027007b8; }
L_0270078c: /* 3007 */
    r[7] = hss_load32(r[0] + 0x00000000u);
L_0270078e: /* 6807 */
    hss_sub(c, r[7], 0x00000000u);
L_02700790: /* 1814 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_027007b8; }
L_02700792: /* 3019 */
    r[9] = hss_load32(r[1] + 0x00000000u);
L_02700794: /* 6809 */
    hss_sub(c, r[9], 0x00000000u);
L_02700796: /* 1911 */
    condition = hss_condition(c, 12);
    r[5] = 0x00000000u; /* delay slot */
    if (condition) { goto L_027007b8; }
    goto L_0270079a;
L_02700798: /* 6c05 */
    r[5] = 0x00000000u;
L_0270079a: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_027007a0: /* 5c09 */
    hss_store32(c->sp + 0x00000000u, r[9]);
L_027007a2: /* 5c17 */
    hss_store32(c->sp + 0x00000004u, r[7]);
L_027007a4: /* 5c25 */
    hss_store32(c->sp + 0x00000008u, r[5]);
L_027007a6: /* 3044 */
    r[4] = hss_load32(r[4] + 0x000005a0u);
L_027007aa: /* 2e26 */
    r[6] = r[2];
L_027007ac: /* 6c08 */
    r[8] = 0x00000140u;
L_027007b0: /* 6f09 */
    r[9] = 0x000000f0u;
L_027007b4: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x027007b8u);
    r[7] = r[3]; /* delay slot */
    hss_indirect_call(c, target);
    goto L_027007b8;
L_027007b6: /* 2e37 */
    r[7] = r[3];
L_027007b8: /* 8003 */
    c->sp += 12;
L_027007ba: /* 0243 */
    hss_popn(c, 3);
L_027007bc: /* 0640 */
    c->sp += 4;
    return;
    hss_027007be(c, 0x027007beu); return;
}

/* C33 0x027007be: unidentified routine. ABI state preserved. */
void hss_027007be(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027007beu: goto L_027007be;
    default: hss_fault(entry); return;
    }
L_027007be: /* 0203 */
    hss_pushn(c, 3);
L_027007c0: /* 8406 */
    c->sp -= 24;
L_027007c2: /* a966 */
    r[6] = (int)(short)r[6];
L_027007c4: /* 5c36 */
    hss_store32(c->sp + 0x0000000cu, r[6]);
L_027007c6: /* a977 */
    r[7] = (int)(short)r[7];
L_027007c8: /* 5c47 */
    hss_store32(c->sp + 0x00000010u, r[7]);
L_027007ca: /* a981 */
    r[1] = (int)(short)r[8];
L_027007cc: /* a999 */
    r[9] = (int)(short)r[9];
L_027007ce: /* 5c59 */
    hss_store32(c->sp + 0x00000014u, r[9]);
L_027007d0: /* 2e12 */
    r[2] = r[1];
L_027007d2: /* 2662 */
    r[2] = hss_sub(c, r[2], r[6]);
L_027007d4: /* 6042 */
    r[2] = hss_add(c, r[2], 0x00000004u);
L_027007d6: /* 0b03 */
    condition = hss_condition(c, 5);
    r[5] = r[2]; /* delay slot */
    if (condition) { goto L_027007dc; }
    goto L_027007da;
L_027007d8: /* 2e25 */
    r[5] = r[2];
L_027007da: /* 6035 */
    r[5] = hss_add(c, r[5], 0x00000003u);
L_027007dc: /* 9025 */
    r[5] = (int)r[5] >> 2; hss_nz(c, r[5]);
L_027007de: /* 5054 */
    r[4] = hss_load32(c->sp + 0x00000014u);
L_027007e0: /* 5046 */
    r[6] = hss_load32(c->sp + 0x00000010u);
L_027007e2: /* 2664 */
    r[4] = hss_sub(c, r[4], r[6]);
L_027007e4: /* 2e40 */
    r[0] = r[4];
L_027007e6: /* 6010 */
    r[0] = hss_add(c, r[0], 0x00000001u);
L_027007e8: /* aa05 */
    hss_multiply(c, r[5], r[0], 2);
L_027007ea: /* a422 */
    r[2] = c->alr;
L_027007ec: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca60u);
L_027007f2: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_027007f4: /* 2e26 */
    r[6] = r[2];
L_027007f6: /* 62c6 */
    r[6] = hss_add(c, r[6], 0x0000002cu);
L_027007f8: /* 0604 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x027007fau);
    hss_indirect_call(c, target);
L_027007fa: /* 2e43 */
    r[3] = r[4];
L_027007fc: /* 6803 */
    hss_sub(c, r[3], 0x00000000u);
L_027007fe: /* 1991 */
    condition = hss_condition(c, 12);
    r[6] = r[3]; /* delay slot */
    if (condition) { goto L_02700922; }
    goto L_02700804;
L_02700802: /* 2e36 */
    r[6] = r[3];
L_02700804: /* 6c07 */
    r[7] = 0x00000000u;
L_02700806: /* 1d1a */
    hss_push(c, 0x0270080eu);
    r[8] = 0x0000000cu; /* delay slot */
    hss_0271a43e(c, 0x0271a43eu);
    goto L_0270080e;
L_0270080c: /* 6cc8 */
    r[8] = 0x0000000cu;
L_0270080e: /* 2e14 */
    r[4] = r[1];
L_02700810: /* 5035 */
    r[5] = hss_load32(c->sp + 0x0000000cu);
L_02700812: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_02700814: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02700816: /* 3434 */
    hss_store8(r[3] + 0x00000000u, r[4]);
L_02700818: /* 9084 */
    r[4] = (int)r[4] >> 8; hss_nz(c, r[4]);
L_0270081a: /* 3434 */
    hss_store8(r[3] + 0x00000001u, r[4]);
L_0270081e: /* 3430 */
    hss_store8(r[3] + 0x00000002u, r[0]);
L_02700822: /* 2e04 */
    r[4] = r[0];
L_02700824: /* 9084 */
    r[4] = (int)r[4] >> 8; hss_nz(c, r[4]);
L_02700826: /* 3434 */
    hss_store8(r[3] + 0x00000003u, r[4]);
L_0270082a: /* 6c24 */
    r[4] = 0x00000002u;
L_0270082c: /* 3434 */
    hss_store8(r[3] + 0x00000004u, r[4]);
L_02700830: /* 50b6 */
    r[6] = hss_load32(c->sp + 0x0000002cu);
L_02700832: /* 6816 */
    hss_sub(c, r[6], 0x00000001u);
L_02700834: /* 190e */
    condition = hss_condition(c, 12);
    hss_sub(c, r[6], 0x00000001u); /* delay slot */
    if (condition) { goto L_02700850; }
    goto L_02700838;
L_02700836: /* 6816 */
    hss_sub(c, r[6], 0x00000001u);
L_02700838: /* 1507 */
    condition = hss_condition(c, 10);
    hss_sub(c, r[6], 0x00000002u); /* delay slot */
    if (condition) { goto L_02700846; }
    goto L_0270083c;
L_0270083a: /* 6826 */
    hss_sub(c, r[6], 0x00000002u);
L_0270083c: /* 190f */
    condition = hss_condition(c, 12);
    hss_sub(c, r[6], 0x00000003u); /* delay slot */
    if (condition) { goto L_0270085a; }
    goto L_02700840;
L_0270083e: /* 6836 */
    hss_sub(c, r[6], 0x00000003u);
L_02700840: /* 1912 */
    condition = hss_condition(c, 12);
    r[6] = r[3]; /* delay slot */
    if (condition) { goto L_02700864; }
    goto L_02700844;
L_02700842: /* 2e36 */
    r[6] = r[3];
L_02700844: /* 1e16 */
    goto L_02700870;
L_02700846: /* 2e36 */
    r[6] = r[3];
L_02700848: /* 6ff7 */
    r[7] = 0x000000ffu;
L_0270084c: /* 1f0e */
    r[6] = hss_add(c, r[6], 0x0000000cu); /* delay slot */
    goto L_02700868;
L_0270084e: /* 60c6 */
    r[6] = hss_add(c, r[6], 0x0000000cu);
L_02700850: /* 2e36 */
    r[6] = r[3];
L_02700852: /* 6ea7 */
    r[7] = 0x000000aau;
L_02700856: /* 1f09 */
    r[6] = hss_add(c, r[6], 0x0000000cu); /* delay slot */
    goto L_02700868;
L_02700858: /* 60c6 */
    r[6] = hss_add(c, r[6], 0x0000000cu);
L_0270085a: /* 2e36 */
    r[6] = r[3];
L_0270085c: /* 6d57 */
    r[7] = 0x00000055u;
L_02700860: /* 1f04 */
    r[6] = hss_add(c, r[6], 0x0000000cu); /* delay slot */
    goto L_02700868;
L_02700862: /* 60c6 */
    r[6] = hss_add(c, r[6], 0x0000000cu);
L_02700864: /* 60c6 */
    r[6] = hss_add(c, r[6], 0x0000000cu);
L_02700866: /* 6c07 */
    r[7] = 0x00000000u;
L_02700868: /* 1de9 */
    hss_push(c, 0x02700870u);
    r[8] = r[2]; /* delay slot */
    hss_0271a43e(c, 0x0271a43eu);
    goto L_02700870;
L_0270086e: /* 2e28 */
    r[8] = r[2];
L_02700870: /* 50c4 */
    r[4] = hss_load32(c->sp + 0x00000030u);
L_02700872: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02700874: /* 1b36 */
    condition = hss_condition(c, 13);
    r[2] = r[3]; /* delay slot */
    if (condition) { goto L_027008e0; }
    goto L_02700878;
L_02700876: /* 2e32 */
    r[2] = r[3];
L_02700878: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_0270087e: /* 5035 */
    r[5] = hss_load32(c->sp + 0x0000000cu);
L_02700880: /* 2651 */
    r[1] = hss_sub(c, r[1], r[5]);
L_02700882: /* 6011 */
    r[1] = hss_add(c, r[1], 0x00000001u);
L_02700884: /* 5050 */
    r[0] = hss_load32(c->sp + 0x00000014u);
L_02700886: /* 5046 */
    r[6] = hss_load32(c->sp + 0x00000010u);
L_02700888: /* 2660 */
    r[0] = hss_sub(c, r[0], r[6]);
L_0270088a: /* 6010 */
    r[0] = hss_add(c, r[0], 0x00000001u);
L_0270088c: /* 5c00 */
    hss_store32(c->sp + 0x00000000u, r[0]);
L_0270088e: /* 60c2 */
    r[2] = hss_add(c, r[2], 0x0000000cu);
L_02700890: /* 5c12 */
    hss_store32(c->sp + 0x00000004u, r[2]);
L_02700892: /* 50c5 */
    r[5] = hss_load32(c->sp + 0x00000030u);
L_02700894: /* 5c25 */
    hss_store32(c->sp + 0x00000008u, r[5]);
L_02700896: /* 3044 */
    r[4] = hss_load32(r[4] + 0x000005a4u);
L_0270089a: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ca88u);
L_027008a0: /* 5037 */
    r[7] = hss_load32(c->sp + 0x0000000cu);
L_027008a2: /* 5048 */
    r[8] = hss_load32(c->sp + 0x00000010u);
L_027008a4: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x027008a8u);
    r[9] = r[1]; /* delay slot */
    hss_indirect_call(c, target);
    goto L_027008a8;
L_027008a6: /* 2e19 */
    r[9] = r[1];
L_027008a8: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_027008ae: /* 3044 */
    r[4] = hss_load32(r[4] + 0x000000e0u);
L_027008b2: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ca84u);
L_027008b8: /* 50c7 */
    r[7] = hss_load32(c->sp + 0x00000030u);
L_027008ba: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x027008beu);
    r[8] = r[7]; /* delay slot */
    hss_indirect_call(c, target);
    goto L_027008be;
L_027008bc: /* 2e78 */
    r[8] = r[7];
L_027008be: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271ca5cu);
L_027008c4: /* 5c02 */
    hss_store32(c->sp + 0x00000000u, r[2]);
L_027008c6: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca00u);
L_027008cc: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_027008ce: /* 50c6 */
    r[6] = hss_load32(c->sp + 0x00000030u);
L_027008d0: /* 5c26 */
    hss_store32(c->sp + 0x00000008u, r[6]);
L_027008d2: /* 3054 */
    r[4] = hss_load32(r[5] + 0x000005a0u);
L_027008d6: /* 5036 */
    r[6] = hss_load32(c->sp + 0x0000000cu);
L_027008d8: /* 5047 */
    r[7] = hss_load32(c->sp + 0x00000010u);
L_027008da: /* 2e18 */
    r[8] = r[1];
L_027008dc: /* 1f19 */
    r[9] = r[0]; /* delay slot */
    goto L_0270090e;
L_027008de: /* 2e09 */
    r[9] = r[0];
L_027008e0: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271ca5cu);
L_027008e6: /* 2e18 */
    r[8] = r[1];
L_027008e8: /* 5034 */
    r[4] = hss_load32(c->sp + 0x0000000cu);
L_027008ea: /* 2648 */
    r[8] = hss_sub(c, r[8], r[4]);
L_027008ec: /* 5059 */
    r[9] = hss_load32(c->sp + 0x00000014u);
L_027008ee: /* 5046 */
    r[6] = hss_load32(c->sp + 0x00000010u);
L_027008f0: /* 2669 */
    r[9] = hss_sub(c, r[9], r[6]);
L_027008f2: /* 2e34 */
    r[4] = r[3];
L_027008f4: /* 60c4 */
    r[4] = hss_add(c, r[4], 0x0000000cu);
L_027008f6: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_027008f8: /* 50c6 */
    r[6] = hss_load32(c->sp + 0x00000030u);
L_027008fa: /* 3064 */
    r[4] = hss_load32(r[6] + 0x00000000u);
L_027008fc: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_027008fe: /* 6c04 */
    r[4] = 0x00000000u;
L_02700900: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_02700902: /* 3054 */
    r[4] = hss_load32(r[5] + 0x000005a0u);
L_02700906: /* 5036 */
    r[6] = hss_load32(c->sp + 0x0000000cu);
L_02700908: /* 5047 */
    r[7] = hss_load32(c->sp + 0x00000010u);
L_0270090a: /* 6018 */
    r[8] = hss_add(c, r[8], 0x00000001u);
L_0270090c: /* 6019 */
    r[9] = hss_add(c, r[9], 0x00000001u);
L_0270090e: /* 0604 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02700910u);
    hss_indirect_call(c, target);
L_02700910: /* 6803 */
    hss_sub(c, r[3], 0x00000000u);
L_02700912: /* 1808 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02700922; }
L_02700914: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca60u);
L_0270091a: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000004u);
L_0270091e: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02700922u);
    r[6] = r[3]; /* delay slot */
    hss_indirect_call(c, target);
    goto L_02700922;
L_02700920: /* 2e36 */
    r[6] = r[3];
L_02700922: /* 8006 */
    c->sp += 24;
L_02700924: /* 0243 */
    hss_popn(c, 3);
L_02700926: /* 0640 */
    c->sp += 4;
    return;
    hss_02700928(c, 0x02700928u); return;
}

/* C33 0x02700928: unidentified routine. ABI state preserved. */
void hss_02700928(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02700928u: goto L_02700928;
    default: hss_fault(entry); return;
    }
L_02700928: /* 8402 */
    c->sp -= 8;
L_0270092a: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_0270092c: /* 1910 */
    condition = hss_condition(c, 12);
    r[5] = 0xffffffffu; /* delay slot */
    if (condition) { goto L_0270094c; }
    goto L_02700930;
L_0270092e: /* 6ff5 */
    r[5] = 0xffffffffu;
L_02700930: /* 3064 */
    r[4] = hss_load32(r[6] + 0x00000000u);
L_02700932: /* 3c45 */
    hss_store32(r[4] + 0x00000000u, r[5]);
L_02700934: /* 3067 */
    r[7] = hss_load32(r[6] + 0x00000000u);
L_02700936: /* 2e76 */
    r[6] = r[7];
L_02700938: /* 6fc8 */
    r[8] = 0x00004afcu;
L_0270093c: /* 6c09 */
    r[9] = 0x77000000u;
L_02700942: /* 1d69 */
    hss_push(c, 0x0270094au);
    r[7] = hss_add(c, r[7], 0x00000004u); /* delay slot */
    hss_02700618(c, 0x02700618u);
    goto L_0270094a;
L_02700948: /* 6047 */
    r[7] = hss_add(c, r[7], 0x00000004u);
L_0270094a: /* 1e0c */
    goto L_02700962;
L_0270094c: /* 6c07 */
    r[7] = 0x00000000u;
L_0270094e: /* 5c07 */
    hss_store32(c->sp + 0x00000000u, r[7]);
L_02700950: /* 5c16 */
    hss_store32(c->sp + 0x00000004u, r[6]);
L_02700952: /* 6ff8 */
    r[8] = 0x0000013fu;
L_02700956: /* 6ef9 */
    r[9] = 0x000000efu;
L_0270095a: /* 1d30 */
    hss_push(c, 0x02700962u);
    r[6] = r[7]; /* delay slot */
    hss_027007be(c, 0x027007beu);
    goto L_02700962;
L_02700960: /* 2e76 */
    r[6] = r[7];
L_02700962: /* 8002 */
    c->sp += 8;
L_02700964: /* 0640 */
    c->sp += 4;
    return;
L_02700966: /* 0203 */
    hss_pushn(c, 3);
L_02700968: /* 8401 */
    c->sp -= 4;
L_0270096a: /* a960 */
    r[0] = (int)(short)r[6];
L_0270096c: /* a971 */
    r[1] = (int)(short)r[7];
L_0270096e: /* a982 */
    r[2] = (int)(short)r[8];
L_02700970: /* 5064 */
    r[4] = hss_load32(c->sp + 0x00000018u);
L_02700972: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02700974: /* 1b26 */
    condition = hss_condition(c, 13);
    r[3] = (int)(short)r[9]; /* delay slot */
    if (condition) { goto L_027009c0; }
    goto L_02700978;
L_02700976: /* a993 */
    r[3] = (int)(short)r[9];
L_02700978: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_0270097e: /* 5c03 */
    hss_store32(c->sp + 0x00000000u, r[3]);
L_02700980: /* 3044 */
    r[4] = hss_load32(r[4] + 0x000005a8u);
L_02700984: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ca88u);
L_0270098a: /* 2e07 */
    r[7] = r[0];
L_0270098c: /* 2e18 */
    r[8] = r[1];
L_0270098e: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02700992u);
    r[9] = r[2]; /* delay slot */
    hss_indirect_call(c, target);
    goto L_02700992;
L_02700990: /* 2e29 */
    r[9] = r[2];
L_02700992: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca00u);
L_02700998: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_0270099a: /* 2e06 */
    r[6] = r[0];
L_0270099c: /* 2e17 */
    r[7] = r[1];
L_0270099e: /* 2e28 */
    r[8] = r[2];
L_027009a0: /* 1d18 */
    hss_push(c, 0x027009a8u);
    r[9] = r[3]; /* delay slot */
    hss_02701dd4(c, 0x02701dd4u);
    goto L_027009a8;
L_027009a6: /* 2e39 */
    r[9] = r[3];
L_027009a8: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_027009ae: /* 3044 */
    r[4] = hss_load32(r[4] + 0x000000e0u);
L_027009b2: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ca84u);
L_027009b8: /* 5067 */
    r[7] = hss_load32(c->sp + 0x00000018u);
L_027009ba: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x027009beu);
    r[8] = r[7]; /* delay slot */
    hss_indirect_call(c, target);
    goto L_027009be;
L_027009bc: /* 2e78 */
    r[8] = r[7];
L_027009be: /* 1e0b */
    goto L_027009d4;
L_027009c0: /* 5065 */
    r[5] = hss_load32(c->sp + 0x00000018u);
L_027009c2: /* 3054 */
    r[4] = hss_load32(r[5] + 0x00000000u);
L_027009c4: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_027009c6: /* 2e06 */
    r[6] = r[0];
L_027009c8: /* 2e17 */
    r[7] = r[1];
L_027009ca: /* 2e28 */
    r[8] = r[2];
L_027009cc: /* 1d02 */
    hss_push(c, 0x027009d4u);
    r[9] = r[3]; /* delay slot */
    hss_02701dd4(c, 0x02701dd4u);
    goto L_027009d4;
L_027009d2: /* 2e39 */
    r[9] = r[3];
L_027009d4: /* 8001 */
    c->sp += 4;
L_027009d6: /* 0243 */
    hss_popn(c, 3);
L_027009d8: /* 0640 */
    c->sp += 4;
    return;
L_027009da: /* 0203 */
    hss_pushn(c, 3);
L_027009dc: /* 840b */
    c->sp -= 44;
L_027009de: /* 5164 */
    r[4] = hss_load32(c->sp + 0x00000058u);
L_027009e0: /* a966 */
    r[6] = (int)(short)r[6];
L_027009e2: /* 5c46 */
    hss_store32(c->sp + 0x00000010u, r[6]);
L_027009e4: /* a977 */
    r[7] = (int)(short)r[7];
L_027009e6: /* 5c57 */
    hss_store32(c->sp + 0x00000014u, r[7]);
L_027009e8: /* a981 */
    r[1] = (int)(short)r[8];
L_027009ea: /* 4a03 */
    r[3] = (int)(short)hss_load16(c->sp + 0x00000040u);
L_027009ec: /* 4a25 */
    r[5] = (int)(short)hss_load16(c->sp + 0x00000044u);
L_027009ee: /* 5c65 */
    hss_store32(c->sp + 0x00000018u, r[5]);
L_027009f0: /* 6814 */
    hss_sub(c, r[4], 0x00000001u);
L_027009f2: /* 1906 */
    condition = hss_condition(c, 12);
    r[2] = (int)(short)r[9]; /* delay slot */
    if (condition) { goto L_027009fe; }
    goto L_027009f6;
L_027009f4: /* a992 */
    r[2] = (int)(short)r[9];
L_027009f6: /* 6824 */
    hss_sub(c, r[4], 0x00000002u);
L_027009f8: /* 1906 */
    condition = hss_condition(c, 12);
    r[4] = 0x00000002u; /* delay slot */
    if (condition) { goto L_02700a04; }
    goto L_027009fc;
L_027009fa: /* 6c24 */
    r[4] = 0x00000002u;
L_027009fc: /* 1e05 */
    goto L_02700a06;
L_027009fe: /* 6c16 */
    r[6] = 0x00000001u;
L_02700a00: /* 5c76 */
    hss_store32(c->sp + 0x0000001cu, r[6]);
L_02700a02: /* 1e02 */
    goto L_02700a06;
L_02700a04: /* 5c74 */
    hss_store32(c->sp + 0x0000001cu, r[4]);
L_02700a06: /* 5074 */
    r[4] = hss_load32(c->sp + 0x0000001cu);
L_02700a08: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_02700a0a: /* a544 */
    r[4] = (unsigned char)r[4];
L_02700a0c: /* 6814 */
    hss_sub(c, r[4], 0x00000001u);
L_02700a0e: /* 1090 */
    condition = hss_condition(c, 8);
    if (condition) { goto L_02700b30; }
L_02700a12: /* a414 */
    r[4] = c->sp;
L_02700a14: /* 6084 */
    r[4] = hss_add(c, r[4], 0x00000048u);
L_02700a18: /* 5127 */
    r[7] = hss_load32(c->sp + 0x00000048u);
L_02700a1a: /* 6807 */
    hss_sub(c, r[7], 0x00000000u);
L_02700a1c: /* 1889 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02700b30; }
L_02700a20: /* 2c75 */
    r[5] = hss_load16(r[7] + 0x00000000u);
L_02700a22: /* 5c85 */
    hss_store32(c->sp + 0x00000020u, r[5]);
L_02700a24: /* 2c77 */
    r[7] = hss_load16(r[7] + 0x00000002u);
L_02700a28: /* 5c97 */
    hss_store32(c->sp + 0x00000024u, r[7]);
L_02700a2a: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000004u);
L_02700a2e: /* 60c4 */
    r[4] = hss_add(c, r[4], 0x0000000cu);
L_02700a30: /* 5ca4 */
    hss_store32(c->sp + 0x00000028u, r[4]);
L_02700a32: /* 6803 */
    hss_sub(c, r[3], 0x00000000u);
L_02700a34: /* 1b0d */
    condition = hss_condition(c, 13);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_02700a4e; }
    goto L_02700a38;
L_02700a36: /* 2e16 */
    r[6] = r[1];
L_02700a38: /* 5066 */
    r[6] = hss_load32(c->sp + 0x00000018u);
L_02700a3a: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_02700a3c: /* 1b08 */
    condition = hss_condition(c, 13);
    hss_sub(c, r[5], r[1]); /* delay slot */
    if (condition) { goto L_02700a4c; }
    goto L_02700a40;
L_02700a3e: /* 2a15 */
    hss_sub(c, r[5], r[1]);
L_02700a40: /* 1b06 */
    condition = hss_condition(c, 13);
    hss_sub(c, r[7], r[2]); /* delay slot */
    if (condition) { goto L_02700a4c; }
    goto L_02700a44;
L_02700a42: /* 2a27 */
    hss_sub(c, r[7], r[2]);
L_02700a44: /* 1b05 */
    condition = hss_condition(c, 13);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_02700a4e; }
    goto L_02700a48;
L_02700a46: /* 2e16 */
    r[6] = r[1];
L_02700a48: /* 1f2b */
    r[0] = r[4]; /* delay slot */
    goto L_02700a9e;
L_02700a4a: /* 2e40 */
    r[0] = r[4];
L_02700a4c: /* 2e16 */
    r[6] = r[1];
L_02700a4e: /* 6036 */
    r[6] = hss_add(c, r[6], 0x00000003u);
L_02700a50: /* 0b04 */
    condition = hss_condition(c, 5);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_02700a58; }
    goto L_02700a54;
L_02700a52: /* 2e64 */
    r[4] = r[6];
L_02700a54: /* 2e14 */
    r[4] = r[1];
L_02700a56: /* 6064 */
    r[4] = hss_add(c, r[4], 0x00000006u);
L_02700a58: /* 9024 */
    r[4] = (int)r[4] >> 2; hss_nz(c, r[4]);
L_02700a5a: /* aa24 */
    hss_multiply(c, r[4], r[2], 2);
L_02700a5c: /* a426 */
    r[6] = c->alr;
L_02700a5e: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca60u);
L_02700a64: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_02700a66: /* 6206 */
    r[6] = hss_add(c, r[6], 0x00000020u);
L_02700a68: /* 0604 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02700a6au);
    hss_indirect_call(c, target);
L_02700a6a: /* 2e40 */
    r[0] = r[4];
L_02700a6c: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_02700a6e: /* 1961 */
    condition = hss_condition(c, 12);
    r[4] = r[3]; /* delay slot */
    if (condition) { goto L_02700b30; }
    goto L_02700a72;
L_02700a70: /* 2e34 */
    r[4] = r[3];
L_02700a72: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271ca5cu);
L_02700a78: /* 2214 */
    r[4] = hss_add(c, r[4], r[1]);
L_02700a7a: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_02700a7c: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02700a7e: /* 5064 */
    r[4] = hss_load32(c->sp + 0x00000018u);
L_02700a80: /* 2224 */
    r[4] = hss_add(c, r[4], r[2]);
L_02700a82: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_02700a84: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_02700a86: /* 50a4 */
    r[4] = hss_load32(c->sp + 0x00000028u);
L_02700a88: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_02700a8a: /* 5c30 */
    hss_store32(c->sp + 0x0000000cu, r[0]);
L_02700a8c: /* 3054 */
    r[4] = hss_load32(r[5] + 0x000005acu);
L_02700a90: /* 5086 */
    r[6] = hss_load32(c->sp + 0x00000020u);
L_02700a92: /* 5097 */
    r[7] = hss_load32(c->sp + 0x00000024u);
L_02700a94: /* 5069 */
    r[9] = hss_load32(c->sp + 0x00000018u);
L_02700a96: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02700a9au);
    r[8] = r[3]; /* delay slot */
    hss_indirect_call(c, target);
    goto L_02700a9a;
L_02700a98: /* 2e38 */
    r[8] = r[3];
L_02700a9a: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02700a9c: /* 1841 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02700b1e; }
L_02700a9e: /* 5155 */
    r[5] = hss_load32(c->sp + 0x00000054u);
L_02700aa0: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_02700aa2: /* 1b2f */
    condition = hss_condition(c, 13);
    r[8] = r[1]; /* delay slot */
    if (condition) { goto L_02700b00; }
    goto L_02700aa6;
L_02700aa4: /* 2e18 */
    r[8] = r[1];
L_02700aa6: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_02700aac: /* 5c02 */
    hss_store32(c->sp + 0x00000000u, r[2]);
L_02700aae: /* 5c10 */
    hss_store32(c->sp + 0x00000004u, r[0]);
L_02700ab0: /* 5076 */
    r[6] = hss_load32(c->sp + 0x0000001cu);
L_02700ab2: /* 5c26 */
    hss_store32(c->sp + 0x00000008u, r[6]);
L_02700ab4: /* 3044 */
    r[4] = hss_load32(r[4] + 0x000005a4u);
L_02700ab8: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ca88u);
L_02700abe: /* 5047 */
    r[7] = hss_load32(c->sp + 0x00000010u);
L_02700ac0: /* 5058 */
    r[8] = hss_load32(c->sp + 0x00000014u);
L_02700ac2: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02700ac6u);
    r[9] = r[1]; /* delay slot */
    hss_indirect_call(c, target);
    goto L_02700ac6;
L_02700ac4: /* 2e19 */
    r[9] = r[1];
L_02700ac6: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271ca5cu);
L_02700acc: /* 5c00 */
    hss_store32(c->sp + 0x00000000u, r[0]);
L_02700ace: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca00u);
L_02700ad4: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_02700ad6: /* 5074 */
    r[4] = hss_load32(c->sp + 0x0000001cu);
L_02700ad8: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_02700ada: /* 3054 */
    r[4] = hss_load32(r[5] + 0x000005a0u);
L_02700ade: /* 5046 */
    r[6] = hss_load32(c->sp + 0x00000010u);
L_02700ae0: /* 5057 */
    r[7] = hss_load32(c->sp + 0x00000014u);
L_02700ae2: /* 2e18 */
    r[8] = r[1];
L_02700ae4: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02700ae8u);
    r[9] = r[2]; /* delay slot */
    hss_indirect_call(c, target);
    goto L_02700ae8;
L_02700ae6: /* 2e29 */
    r[9] = r[2];
L_02700ae8: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_02700aee: /* 3044 */
    r[4] = hss_load32(r[4] + 0x000000e0u);
L_02700af2: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ca84u);
L_02700af8: /* 5157 */
    r[7] = hss_load32(c->sp + 0x00000054u);
L_02700afa: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02700afeu);
    r[8] = r[7]; /* delay slot */
    hss_indirect_call(c, target);
    goto L_02700afe;
L_02700afc: /* 2e78 */
    r[8] = r[7];
L_02700afe: /* 1e10 */
    goto L_02700b1e;
L_02700b00: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_02700b06: /* 5c00 */
    hss_store32(c->sp + 0x00000000u, r[0]);
L_02700b08: /* 5156 */
    r[6] = hss_load32(c->sp + 0x00000054u);
L_02700b0a: /* 3065 */
    r[5] = hss_load32(r[6] + 0x00000000u);
L_02700b0c: /* 5c15 */
    hss_store32(c->sp + 0x00000004u, r[5]);
L_02700b0e: /* 5075 */
    r[5] = hss_load32(c->sp + 0x0000001cu);
L_02700b10: /* 5c25 */
    hss_store32(c->sp + 0x00000008u, r[5]);
L_02700b12: /* 3044 */
    r[4] = hss_load32(r[4] + 0x000005a0u);
L_02700b16: /* 5046 */
    r[6] = hss_load32(c->sp + 0x00000010u);
L_02700b18: /* 5057 */
    r[7] = hss_load32(c->sp + 0x00000014u);
L_02700b1a: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02700b1eu);
    r[9] = r[2]; /* delay slot */
    hss_indirect_call(c, target);
    goto L_02700b1e;
L_02700b1c: /* 2e29 */
    r[9] = r[2];
L_02700b1e: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_02700b20: /* 1808 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02700b30; }
L_02700b22: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca60u);
L_02700b28: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000004u);
L_02700b2c: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02700b30u);
    r[6] = r[0]; /* delay slot */
    hss_indirect_call(c, target);
    goto L_02700b30;
L_02700b2e: /* 2e06 */
    r[6] = r[0];
L_02700b30: /* 800b */
    c->sp += 44;
L_02700b32: /* 0243 */
    hss_popn(c, 3);
L_02700b34: /* 0640 */
    c->sp += 4;
    return;
L_02700b36: /* 5014 */
    r[4] = hss_load32(c->sp + 0x00000004u);
L_02700b38: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02700b3a: /* 1905 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[6], 0x00000000u); /* delay slot */
    if (condition) { goto L_02700b44; }
    goto L_02700b3e;
L_02700b3c: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_02700b3e: /* 1903 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[7], 0x00000000u); /* delay slot */
    if (condition) { goto L_02700b44; }
    goto L_02700b42;
L_02700b40: /* 6807 */
    hss_sub(c, r[7], 0x00000000u);
L_02700b42: /* 1a03 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02700b48; }
L_02700b44: /* 1f08 */
    r[4] = 0x00000000u; /* delay slot */
    goto L_02700b54;
L_02700b46: /* 6c04 */
    r[4] = 0x00000000u;
L_02700b48: /* 2c45 */
    r[5] = hss_load16(r[4] + 0x00000000u);
L_02700b4a: /* 3c65 */
    hss_store32(r[6] + 0x00000000u, r[5]);
L_02700b4c: /* 2c44 */
    r[4] = hss_load16(r[4] + 0x00000002u);
L_02700b50: /* 3c74 */
    hss_store32(r[7] + 0x00000000u, r[4]);
L_02700b52: /* 6c14 */
    r[4] = 0x00000001u;
L_02700b54: /* 0640 */
    c->sp += 4;
    return;
    hss_02700b56(c, 0x02700b56u); return;
}

/* C33 0x02700b56: unidentified routine. ABI state preserved. */
void hss_02700b56(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02700b56u: goto L_02700b56;
    default: hss_fault(entry); return;
    }
L_02700b56: /* 0203 */
    hss_pushn(c, 3);
L_02700b58: /* 8404 */
    c->sp -= 16;
L_02700b5a: /* 2e80 */
    r[0] = r[8];
L_02700b5c: /* 5c29 */
    hss_store32(c->sp + 0x00000008u, r[9]);
L_02700b5e: /* a961 */
    r[1] = (int)(short)r[6];
L_02700b60: /* a977 */
    r[7] = (int)(short)r[7];
L_02700b62: /* 5c17 */
    hss_store32(c->sp + 0x00000004u, r[7]);
L_02700b64: /* a416 */
    r[6] = c->sp;
L_02700b66: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271b3e4u);
L_02700b6c: /* 1d5f */
    hss_push(c, 0x02700b74u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02700b74;
L_02700b72: /* 6c48 */
    r[8] = 0x00000004u;
L_02700b74: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_02700b76: /* 0c9a */
    condition = hss_condition(c, 6);
    if (condition) { goto L_02700cac; }
L_02700b7a: /* 5014 */
    r[4] = hss_load32(c->sp + 0x00000004u);
L_02700b7c: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02700b7e: /* 0c96 */
    condition = hss_condition(c, 6);
    if (condition) { goto L_02700cac; }
L_02700b82: /* 6bf1 */
    hss_sub(c, r[1], 0x0000013fu);
L_02700b86: /* 0892 */
    condition = hss_condition(c, 4);
    if (condition) { goto L_02700cac; }
L_02700b8a: /* 6af4 */
    hss_sub(c, r[4], 0x000000efu);
L_02700b8e: /* 098e */
    condition = hss_condition(c, 4);
    hss_sub(c, r[0], 0x00000003u); /* delay slot */
    if (condition) { goto L_02700cac; }
    goto L_02700b94;
L_02700b92: /* 6830 */
    hss_sub(c, r[0], 0x00000003u);
L_02700b94: /* 118b */
    condition = hss_condition(c, 8);
    hss_sub(c, r[0], 0x00000001u); /* delay slot */
    if (condition) { goto L_02700cac; }
    goto L_02700b9a;
L_02700b98: /* 6810 */
    hss_sub(c, r[0], 0x00000001u);
L_02700b9a: /* 1914 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[0], 0x00000001u); /* delay slot */
    if (condition) { goto L_02700bc2; }
    goto L_02700b9e;
L_02700b9c: /* 6810 */
    hss_sub(c, r[0], 0x00000001u);
L_02700b9e: /* 1507 */
    condition = hss_condition(c, 10);
    hss_sub(c, r[0], 0x00000002u); /* delay slot */
    if (condition) { goto L_02700bac; }
    goto L_02700ba2;
L_02700ba0: /* 6820 */
    hss_sub(c, r[0], 0x00000002u);
L_02700ba2: /* 191b */
    condition = hss_condition(c, 12);
    hss_sub(c, r[0], 0x00000003u); /* delay slot */
    if (condition) { goto L_02700bd8; }
    goto L_02700ba6;
L_02700ba4: /* 6830 */
    hss_sub(c, r[0], 0x00000003u);
L_02700ba6: /* 1924 */
    condition = hss_condition(c, 12);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_02700bee; }
    goto L_02700baa;
L_02700ba8: /* 2e14 */
    r[4] = r[1];
L_02700baa: /* 1e2c */
    goto L_02700c02;
L_02700bac: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_02700bb2: /* 3044 */
    r[4] = hss_load32(r[4] + 0x000002fcu);
L_02700bb6: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02700bbau);
    r[6] = 0x0000000fu; /* delay slot */
    hss_indirect_call(c, target);
    goto L_02700bba;
L_02700bb8: /* 6cf6 */
    r[6] = 0x0000000fu;
L_02700bba: /* 6ff3 */
    r[3] = 0x000000ffu;
L_02700bbe: /* 1f21 */
    r[2] = r[4]; /* delay slot */
    goto L_02700c00;
L_02700bc0: /* 2e42 */
    r[2] = r[4];
L_02700bc2: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_02700bc8: /* 3044 */
    r[4] = hss_load32(r[4] + 0x000002fcu);
L_02700bcc: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02700bd0u);
    r[6] = 0x00000008u; /* delay slot */
    hss_indirect_call(c, target);
    goto L_02700bd0;
L_02700bce: /* 6c86 */
    r[6] = 0x00000008u;
L_02700bd0: /* 6ea3 */
    r[3] = 0x000000aau;
L_02700bd4: /* 1f16 */
    r[2] = r[4]; /* delay slot */
    goto L_02700c00;
L_02700bd6: /* 2e42 */
    r[2] = r[4];
L_02700bd8: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_02700bde: /* 3044 */
    r[4] = hss_load32(r[4] + 0x000002fcu);
L_02700be2: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02700be6u);
    r[6] = 0x00000007u; /* delay slot */
    hss_indirect_call(c, target);
    goto L_02700be6;
L_02700be4: /* 6c76 */
    r[6] = 0x00000007u;
L_02700be6: /* 6d53 */
    r[3] = 0x00000055u;
L_02700bea: /* 1f0b */
    r[2] = r[4]; /* delay slot */
    goto L_02700c00;
L_02700bec: /* 2e42 */
    r[2] = r[4];
L_02700bee: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_02700bf4: /* 3044 */
    r[4] = hss_load32(r[4] + 0x000002fcu);
L_02700bf8: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02700bfcu);
    r[6] = 0x00000010u; /* delay slot */
    hss_indirect_call(c, target);
    goto L_02700bfc;
L_02700bfa: /* 6d06 */
    r[6] = 0x00000010u;
L_02700bfc: /* 2e42 */
    r[2] = r[4];
L_02700bfe: /* 6c03 */
    r[3] = 0x00000000u;
L_02700c00: /* 2e14 */
    r[4] = r[1];
L_02700c02: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_02700c04: /* 0a02 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_02700c08; }
L_02700c06: /* 6034 */
    r[4] = hss_add(c, r[4], 0x00000003u);
L_02700c08: /* 73c4 */
    r[4] = r[4] & 0xfffffffcu; hss_nz(c, r[4]);
L_02700c0a: /* 2e15 */
    r[5] = r[1];
L_02700c0c: /* 2645 */
    r[5] = hss_sub(c, r[5], r[4]);
L_02700c0e: /* 2e54 */
    r[4] = r[5];
L_02700c10: /* a547 */
    r[7] = (unsigned char)r[4];
L_02700c12: /* 6d04 */
    r[4] = 0x00000050u;
L_02700c16: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_02700c18: /* a246 */
    hss_multiply(c, r[6], r[4], 0);
L_02700c1a: /* a425 */
    r[5] = c->alr;
L_02700c1c: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_02700c1e: /* 0b03 */
    condition = hss_condition(c, 5);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_02700c24; }
    goto L_02700c22;
L_02700c20: /* 2e14 */
    r[4] = r[1];
L_02700c22: /* 6034 */
    r[4] = hss_add(c, r[4], 0x00000003u);
L_02700c24: /* 9024 */
    r[4] = (int)r[4] >> 2; hss_nz(c, r[4]);
L_02700c26: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02700c28: /* 2e54 */
    r[4] = r[5];
L_02700c2a: /* ad40 */
    r[0] = (unsigned short)r[4];
L_02700c2c: /* a414 */
    r[4] = c->sp;
L_02700c2e: /* 2274 */
    r[4] = hss_add(c, r[4], r[7]);
L_02700c30: /* 5c34 */
    hss_store32(c->sp + 0x0000000cu, r[4]);
L_02700c32: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000000u);
L_02700c34: /* 3e44 */
    r[4] = ~r[4]; hss_nz(c, r[4]);
L_02700c36: /* 3243 */
    r[3] = r[3] & r[4]; hss_nz(c, r[3]);
L_02700c38: /* 2e34 */
    r[4] = r[3];
L_02700c3a: /* 5025 */
    r[5] = hss_load32(c->sp + 0x00000008u);
L_02700c3c: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_02700c3e: /* 1b27 */
    condition = hss_condition(c, 13);
    r[3] = (unsigned char)r[4]; /* delay slot */
    if (condition) { goto L_02700c8c; }
    goto L_02700c42;
L_02700c40: /* a543 */
    r[3] = (unsigned char)r[4];
L_02700c42: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_02700c48: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000368u);
L_02700c4c: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ca88u);
L_02700c52: /* 2e17 */
    r[7] = r[1];
L_02700c54: /* 5018 */
    r[8] = hss_load32(c->sp + 0x00000004u);
L_02700c56: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02700c5au);
    r[9] = r[2]; /* delay slot */
    hss_indirect_call(c, target);
    goto L_02700c5a;
L_02700c58: /* 2e29 */
    r[9] = r[2];
L_02700c5a: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_02700c60: /* 3044 */
    r[4] = hss_load32(r[4] + 0x000000e0u);
L_02700c64: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ca84u);
L_02700c6a: /* 5027 */
    r[7] = hss_load32(c->sp + 0x00000008u);
L_02700c6c: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02700c70u);
    r[8] = r[7]; /* delay slot */
    hss_indirect_call(c, target);
    goto L_02700c70;
L_02700c6e: /* 2e78 */
    r[8] = r[7];
L_02700c70: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271ca00u);
L_02700c76: /* 2205 */
    r[5] = hss_add(c, r[5], r[0]);
L_02700c78: /* 2454 */
    r[4] = hss_load8(r[5] + 0x00000000u);
L_02700c7a: /* 5037 */
    r[7] = hss_load32(c->sp + 0x0000000cu);
L_02700c7c: /* 2476 */
    r[6] = hss_load8(r[7] + 0x00000000u);
L_02700c7e: /* 3264 */
    r[4] = r[4] & r[6]; hss_nz(c, r[4]);
L_02700c80: /* 3454 */
    hss_store8(r[5] + 0x00000000u, r[4]);
L_02700c82: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca00u);
L_02700c88: /* 1f0e */
    r[4] = hss_add(c, r[4], r[0]); /* delay slot */
    goto L_02700ca4;
L_02700c8a: /* 2204 */
    r[4] = hss_add(c, r[4], r[0]);
L_02700c8c: /* 5024 */
    r[4] = hss_load32(c->sp + 0x00000008u);
L_02700c8e: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_02700c90: /* 2206 */
    r[6] = hss_add(c, r[6], r[0]);
L_02700c92: /* a415 */
    r[5] = c->sp;
L_02700c94: /* 2275 */
    r[5] = hss_add(c, r[5], r[7]);
L_02700c96: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000000u);
L_02700c98: /* 2455 */
    r[5] = hss_load8(r[5] + 0x00000000u);
L_02700c9a: /* 3254 */
    r[4] = r[4] & r[5]; hss_nz(c, r[4]);
L_02700c9c: /* 3464 */
    hss_store8(r[6] + 0x00000000u, r[4]);
L_02700c9e: /* 5025 */
    r[5] = hss_load32(c->sp + 0x00000008u);
L_02700ca0: /* 3054 */
    r[4] = hss_load32(r[5] + 0x00000000u);
L_02700ca2: /* 2204 */
    r[4] = hss_add(c, r[4], r[0]);
L_02700ca4: /* 2445 */
    r[5] = hss_load8(r[4] + 0x00000000u);
L_02700ca6: /* 3653 */
    r[3] = r[3] | r[5]; hss_nz(c, r[3]);
L_02700ca8: /* 2e35 */
    r[5] = r[3];
L_02700caa: /* 3445 */
    hss_store8(r[4] + 0x00000000u, r[5]);
L_02700cac: /* 8004 */
    c->sp += 16;
L_02700cae: /* 0243 */
    hss_popn(c, 3);
L_02700cb0: /* 0640 */
    c->sp += 4;
    return;
    hss_02700cb2(c, 0x02700cb2u); return;
}

/* C33 0x02700cb2: unidentified routine. ABI state preserved. */
void hss_02700cb2(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02700cb2u: goto L_02700cb2;
    default: hss_fault(entry); return;
    }
L_02700cb2: /* 0203 */
    hss_pushn(c, 3);
L_02700cb4: /* 8408 */
    c->sp -= 32;
L_02700cb6: /* a966 */
    r[6] = (int)(short)r[6];
L_02700cb8: /* 5c26 */
    hss_store32(c->sp + 0x00000008u, r[6]);
L_02700cba: /* a977 */
    r[7] = (int)(short)r[7];
L_02700cbc: /* 5c37 */
    hss_store32(c->sp + 0x0000000cu, r[7]);
L_02700cbe: /* a988 */
    r[8] = (int)(short)r[8];
L_02700cc0: /* 5c48 */
    hss_store32(c->sp + 0x00000010u, r[8]);
L_02700cc2: /* a999 */
    r[9] = (int)(short)r[9];
L_02700cc4: /* 5c59 */
    hss_store32(c->sp + 0x00000014u, r[9]);
L_02700cc6: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_02700cc8: /* 0b04 */
    condition = hss_condition(c, 5);
    hss_sub(c, r[8], 0x00000000u); /* delay slot */
    if (condition) { goto L_02700cd0; }
    goto L_02700ccc;
L_02700cca: /* 6808 */
    hss_sub(c, r[8], 0x00000000u);
L_02700ccc: /* 0c62 */
    condition = hss_condition(c, 6);
    if (condition) { goto L_02700f92; }
L_02700cd0: /* 5034 */
    r[4] = hss_load32(c->sp + 0x0000000cu);
L_02700cd2: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02700cd4: /* 0a05 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_02700cde; }
L_02700cd6: /* 5055 */
    r[5] = hss_load32(c->sp + 0x00000014u);
L_02700cd8: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_02700cda: /* 0c5b */
    condition = hss_condition(c, 6);
    if (condition) { goto L_02700f92; }
L_02700cde: /* 5024 */
    r[4] = hss_load32(c->sp + 0x00000008u);
L_02700ce0: /* 6bf4 */
    hss_sub(c, r[4], 0x0000013fu);
L_02700ce4: /* 0e06 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_02700cf0; }
L_02700ce6: /* 5045 */
    r[5] = hss_load32(c->sp + 0x00000010u);
L_02700ce8: /* 6bf5 */
    hss_sub(c, r[5], 0x0000013fu);
L_02700cec: /* 0852 */
    condition = hss_condition(c, 4);
    if (condition) { goto L_02700f92; }
L_02700cf0: /* 5034 */
    r[4] = hss_load32(c->sp + 0x0000000cu);
L_02700cf2: /* 6af4 */
    hss_sub(c, r[4], 0x000000efu);
L_02700cf6: /* 0e06 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_02700d02; }
L_02700cf8: /* 5055 */
    r[5] = hss_load32(c->sp + 0x00000014u);
L_02700cfa: /* 6af5 */
    hss_sub(c, r[5], 0x000000efu);
L_02700cfe: /* 0849 */
    condition = hss_condition(c, 4);
    if (condition) { goto L_02700f92; }
L_02700d02: /* 5024 */
    r[4] = hss_load32(c->sp + 0x00000008u);
L_02700d04: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02700d06: /* 0b03 */
    condition = hss_condition(c, 5);
    r[5] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02700d0c; }
    goto L_02700d0a;
L_02700d08: /* 6c05 */
    r[5] = 0x00000000u;
L_02700d0a: /* 5c25 */
    hss_store32(c->sp + 0x00000008u, r[5]);
L_02700d0c: /* 5044 */
    r[4] = hss_load32(c->sp + 0x00000010u);
L_02700d0e: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02700d10: /* 0b03 */
    condition = hss_condition(c, 5);
    r[5] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02700d16; }
    goto L_02700d14;
L_02700d12: /* 6c05 */
    r[5] = 0x00000000u;
L_02700d14: /* 5c45 */
    hss_store32(c->sp + 0x00000010u, r[5]);
L_02700d16: /* 5034 */
    r[4] = hss_load32(c->sp + 0x0000000cu);
L_02700d18: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02700d1a: /* 0b03 */
    condition = hss_condition(c, 5);
    r[5] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02700d20; }
    goto L_02700d1e;
L_02700d1c: /* 6c05 */
    r[5] = 0x00000000u;
L_02700d1e: /* 5c35 */
    hss_store32(c->sp + 0x0000000cu, r[5]);
L_02700d20: /* 5054 */
    r[4] = hss_load32(c->sp + 0x00000014u);
L_02700d22: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02700d24: /* 0b03 */
    condition = hss_condition(c, 5);
    r[5] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02700d2a; }
    goto L_02700d28;
L_02700d26: /* 6c05 */
    r[5] = 0x00000000u;
L_02700d28: /* 5c55 */
    hss_store32(c->sp + 0x00000014u, r[5]);
L_02700d2a: /* 5024 */
    r[4] = hss_load32(c->sp + 0x00000008u);
L_02700d2c: /* 6bf4 */
    hss_sub(c, r[4], 0x0000013fu);
L_02700d30: /* 0e04 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_02700d38; }
L_02700d32: /* 6ff5 */
    r[5] = 0x0000013fu;
L_02700d36: /* 5c25 */
    hss_store32(c->sp + 0x00000008u, r[5]);
L_02700d38: /* 5044 */
    r[4] = hss_load32(c->sp + 0x00000010u);
L_02700d3a: /* 6bf4 */
    hss_sub(c, r[4], 0x0000013fu);
L_02700d3e: /* 0e04 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_02700d46; }
L_02700d40: /* 6ff5 */
    r[5] = 0x0000013fu;
L_02700d44: /* 5c45 */
    hss_store32(c->sp + 0x00000010u, r[5]);
L_02700d46: /* 5034 */
    r[4] = hss_load32(c->sp + 0x0000000cu);
L_02700d48: /* 6af4 */
    hss_sub(c, r[4], 0x000000efu);
L_02700d4c: /* 0e04 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_02700d54; }
L_02700d4e: /* 6ef5 */
    r[5] = 0x000000efu;
L_02700d52: /* 5c35 */
    hss_store32(c->sp + 0x0000000cu, r[5]);
L_02700d54: /* 5054 */
    r[4] = hss_load32(c->sp + 0x00000014u);
L_02700d56: /* 6af4 */
    hss_sub(c, r[4], 0x000000efu);
L_02700d5a: /* 0e04 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_02700d62; }
L_02700d5c: /* 6ef5 */
    r[5] = 0x000000efu;
L_02700d60: /* 5c55 */
    hss_store32(c->sp + 0x00000014u, r[5]);
L_02700d62: /* 50d4 */
    r[4] = hss_load32(c->sp + 0x00000034u);
L_02700d64: /* 6834 */
    hss_sub(c, r[4], 0x00000003u);
L_02700d66: /* 1115 */
    condition = hss_condition(c, 8);
    hss_sub(c, r[4], 0x00000001u); /* delay slot */
    if (condition) { goto L_02700f92; }
    goto L_02700d6c;
L_02700d6a: /* 6814 */
    hss_sub(c, r[4], 0x00000001u);
L_02700d6c: /* 1910 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[4], 0x00000001u); /* delay slot */
    if (condition) { goto L_02700d8c; }
    goto L_02700d70;
L_02700d6e: /* 6814 */
    hss_sub(c, r[4], 0x00000001u);
L_02700d70: /* 1507 */
    condition = hss_condition(c, 10);
    hss_sub(c, r[4], 0x00000002u); /* delay slot */
    if (condition) { goto L_02700d7e; }
    goto L_02700d74;
L_02700d72: /* 6824 */
    hss_sub(c, r[4], 0x00000002u);
L_02700d74: /* 1913 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[4], 0x00000003u); /* delay slot */
    if (condition) { goto L_02700d9a; }
    goto L_02700d78;
L_02700d76: /* 6834 */
    hss_sub(c, r[4], 0x00000003u);
L_02700d78: /* 1918 */
    condition = hss_condition(c, 12);
    r[6] = 0x00000010u; /* delay slot */
    if (condition) { goto L_02700da8; }
    goto L_02700d7c;
L_02700d7a: /* 6d06 */
    r[6] = 0x00000010u;
L_02700d7c: /* 1e1d */
    goto L_02700db6;
L_02700d7e: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_02700d84: /* 3044 */
    r[4] = hss_load32(r[4] + 0x000002fcu);
L_02700d88: /* 1f15 */
    r[6] = 0x0000000fu; /* delay slot */
    goto L_02700db2;
L_02700d8a: /* 6cf6 */
    r[6] = 0x0000000fu;
L_02700d8c: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_02700d92: /* 3044 */
    r[4] = hss_load32(r[4] + 0x000002fcu);
L_02700d96: /* 1f0e */
    r[6] = 0x00000008u; /* delay slot */
    goto L_02700db2;
L_02700d98: /* 6c86 */
    r[6] = 0x00000008u;
L_02700d9a: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_02700da0: /* 3044 */
    r[4] = hss_load32(r[4] + 0x000002fcu);
L_02700da4: /* 1f07 */
    r[6] = 0x00000007u; /* delay slot */
    goto L_02700db2;
L_02700da6: /* 6c76 */
    r[6] = 0x00000007u;
L_02700da8: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_02700dae: /* 3044 */
    r[4] = hss_load32(r[4] + 0x000002fcu);
L_02700db2: /* 0604 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02700db4u);
    hss_indirect_call(c, target);
L_02700db4: /* 2e40 */
    r[0] = r[4];
L_02700db6: /* 50f5 */
    r[5] = hss_load32(c->sp + 0x0000003cu);
L_02700db8: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_02700dba: /* 1a37 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02700e28; }
L_02700dbc: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_02700dc2: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000358u);
L_02700dc6: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ca88u);
L_02700dcc: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02700dd0u);
    r[7] = r[0]; /* delay slot */
    hss_indirect_call(c, target);
    goto L_02700dd0;
L_02700dce: /* 2e07 */
    r[7] = r[0];
L_02700dd0: /* 2e40 */
    r[0] = r[4];
L_02700dd2: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_02700dd8: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000380u);
L_02700ddc: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ca88u);
L_02700de2: /* 5027 */
    r[7] = hss_load32(c->sp + 0x00000008u);
L_02700de4: /* 5038 */
    r[8] = hss_load32(c->sp + 0x0000000cu);
L_02700de6: /* 0604 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02700de8u);
    hss_indirect_call(c, target);
L_02700de8: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_02700dee: /* 3044 */
    r[4] = hss_load32(r[4] + 0x0000037cu);
L_02700df2: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ca88u);
L_02700df8: /* 5047 */
    r[7] = hss_load32(c->sp + 0x00000010u);
L_02700dfa: /* 5058 */
    r[8] = hss_load32(c->sp + 0x00000014u);
L_02700dfc: /* 0604 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02700dfeu);
    hss_indirect_call(c, target);
L_02700dfe: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_02700e04: /* 3044 */
    r[4] = hss_load32(r[4] + 0x000000e0u);
L_02700e08: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ca84u);
L_02700e0e: /* 50f7 */
    r[7] = hss_load32(c->sp + 0x0000003cu);
L_02700e10: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02700e14u);
    r[8] = r[7]; /* delay slot */
    hss_indirect_call(c, target);
    goto L_02700e14;
L_02700e12: /* 2e78 */
    r[8] = r[7];
L_02700e14: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_02700e1a: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000358u);
L_02700e1e: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ca88u);
L_02700e24: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02700e28u);
    r[7] = r[0]; /* delay slot */
    hss_indirect_call(c, target);
    goto L_02700e28;
L_02700e26: /* 2e07 */
    r[7] = r[0];
L_02700e28: /* 5024 */
    r[4] = hss_load32(c->sp + 0x00000008u);
L_02700e2a: /* 5045 */
    r[5] = hss_load32(c->sp + 0x00000010u);
L_02700e2c: /* 2a54 */
    hss_sub(c, r[4], r[5]);
L_02700e2e: /* 180b */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02700e44; }
L_02700e30: /* 5034 */
    r[4] = hss_load32(c->sp + 0x0000000cu);
L_02700e32: /* 5055 */
    r[5] = hss_load32(c->sp + 0x00000014u);
L_02700e34: /* 2a54 */
    hss_sub(c, r[4], r[5]);
L_02700e36: /* 1a1a */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02700e6a; }
L_02700e38: /* 5024 */
    r[4] = hss_load32(c->sp + 0x00000008u);
L_02700e3a: /* 5045 */
    r[5] = hss_load32(c->sp + 0x00000010u);
L_02700e3c: /* 2a54 */
    hss_sub(c, r[4], r[5]);
L_02700e3e: /* 0e03 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_02700e44; }
L_02700e40: /* 5c25 */
    hss_store32(c->sp + 0x00000008u, r[5]);
L_02700e42: /* 5c44 */
    hss_store32(c->sp + 0x00000010u, r[4]);
L_02700e44: /* 5034 */
    r[4] = hss_load32(c->sp + 0x0000000cu);
L_02700e46: /* 5055 */
    r[5] = hss_load32(c->sp + 0x00000014u);
L_02700e48: /* 2a54 */
    hss_sub(c, r[4], r[5]);
L_02700e4a: /* 0e03 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_02700e50; }
L_02700e4c: /* 5c35 */
    hss_store32(c->sp + 0x0000000cu, r[5]);
L_02700e4e: /* 5c54 */
    hss_store32(c->sp + 0x00000014u, r[4]);
L_02700e50: /* 50d4 */
    r[4] = hss_load32(c->sp + 0x00000034u);
L_02700e52: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02700e54: /* 50f5 */
    r[5] = hss_load32(c->sp + 0x0000003cu);
L_02700e56: /* 5c15 */
    hss_store32(c->sp + 0x00000004u, r[5]);
L_02700e58: /* 5026 */
    r[6] = hss_load32(c->sp + 0x00000008u);
L_02700e5a: /* 5037 */
    r[7] = hss_load32(c->sp + 0x0000000cu);
L_02700e5c: /* 5048 */
    r[8] = hss_load32(c->sp + 0x00000010u);
L_02700e5e: /* 5059 */
    r[9] = hss_load32(c->sp + 0x00000014u);
L_02700e60: /* 1cad */
    hss_push(c, 0x02700e66u);
    hss_027007be(c, 0x027007beu);
L_02700e66: /* 1e95 */
    goto L_02700f92;
L_02700e6a: /* 5044 */
    r[4] = hss_load32(c->sp + 0x00000010u);
L_02700e6c: /* 5025 */
    r[5] = hss_load32(c->sp + 0x00000008u);
L_02700e6e: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_02700e70: /* a943 */
    r[3] = (int)(short)r[4];
L_02700e72: /* 5054 */
    r[4] = hss_load32(c->sp + 0x00000014u);
L_02700e74: /* 5035 */
    r[5] = hss_load32(c->sp + 0x0000000cu);
L_02700e76: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_02700e78: /* a941 */
    r[1] = (int)(short)r[4];
L_02700e7a: /* a213 */
    hss_multiply(c, r[3], r[1], 0);
L_02700e7c: /* a424 */
    r[4] = c->alr;
L_02700e7e: /* 6ff5 */
    r[5] = 0xffffffffu;
L_02700e80: /* 5c75 */
    hss_store32(c->sp + 0x0000001cu, r[5]);
L_02700e82: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02700e84: /* 0d03 */
    condition = hss_condition(c, 6);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_02700e8a; }
    goto L_02700e88;
L_02700e86: /* 6c14 */
    r[4] = 0x00000001u;
L_02700e88: /* 5c74 */
    hss_store32(c->sp + 0x0000001cu, r[4]);
L_02700e8a: /* 1d9b */
    hss_push(c, 0x02700e92u);
    r[6] = r[3]; /* delay slot */
    hss_0271a3c4(c, 0x0271a3c4u);
    goto L_02700e92;
L_02700e90: /* 2e36 */
    r[6] = r[3];
L_02700e92: /* 2e40 */
    r[0] = r[4];
L_02700e94: /* 1d96 */
    hss_push(c, 0x02700e9cu);
    r[6] = r[1]; /* delay slot */
    hss_0271a3c4(c, 0x0271a3c4u);
    goto L_02700e9c;
L_02700e9a: /* 2e16 */
    r[6] = r[1];
L_02700e9c: /* 2a40 */
    hss_sub(c, r[0], r[4]);
L_02700e9e: /* 0f43 */
    condition = hss_condition(c, 7);
    hss_sub(c, r[3], 0x00000000u); /* delay slot */
    if (condition) { goto L_02700f24; }
    goto L_02700ea2;
L_02700ea0: /* 6803 */
    hss_sub(c, r[3], 0x00000000u);
L_02700ea2: /* 0b0f */
    condition = hss_condition(c, 5);
    r[5] = r[1]; /* delay slot */
    if (condition) { goto L_02700ec0; }
    goto L_02700ea6;
L_02700ea4: /* 2e15 */
    r[5] = r[1];
L_02700ea6: /* 5024 */
    r[4] = hss_load32(c->sp + 0x00000008u);
L_02700ea8: /* 5045 */
    r[5] = hss_load32(c->sp + 0x00000010u);
L_02700eaa: /* 5c25 */
    hss_store32(c->sp + 0x00000008u, r[5]);
L_02700eac: /* 5c44 */
    hss_store32(c->sp + 0x00000010u, r[4]);
L_02700eae: /* 5054 */
    r[4] = hss_load32(c->sp + 0x00000014u);
L_02700eb0: /* 5c34 */
    hss_store32(c->sp + 0x0000000cu, r[4]);
L_02700eb2: /* 3e34 */
    r[4] = ~r[3]; hss_nz(c, r[4]);
L_02700eb4: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02700eb6: /* a943 */
    r[3] = (int)(short)r[4];
L_02700eb8: /* 3e14 */
    r[4] = ~r[1]; hss_nz(c, r[4]);
L_02700eba: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02700ebc: /* a941 */
    r[1] = (int)(short)r[4];
L_02700ebe: /* 2e15 */
    r[5] = r[1];
L_02700ec0: /* 8c15 */
    r[5] = r[5] << 1; hss_nz(c, r[5]);
L_02700ec2: /* 2e54 */
    r[4] = r[5];
L_02700ec4: /* 2634 */
    r[4] = hss_sub(c, r[4], r[3]);
L_02700ec6: /* a942 */
    r[2] = (int)(short)r[4];
L_02700ec8: /* a955 */
    r[5] = (int)(short)r[5];
L_02700eca: /* 5c65 */
    hss_store32(c->sp + 0x00000018u, r[5]);
L_02700ecc: /* 2e14 */
    r[4] = r[1];
L_02700ece: /* 2634 */
    r[4] = hss_sub(c, r[4], r[3]);
L_02700ed0: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_02700ed2: /* a943 */
    r[3] = (int)(short)r[4];
L_02700ed4: /* 5021 */
    r[1] = hss_load32(c->sp + 0x00000008u);
L_02700ed6: /* 5030 */
    r[0] = hss_load32(c->sp + 0x0000000cu);
L_02700ed8: /* 2e16 */
    r[6] = r[1];
L_02700eda: /* 50d8 */
    r[8] = hss_load32(c->sp + 0x00000034u);
L_02700edc: /* 50f9 */
    r[9] = hss_load32(c->sp + 0x0000003cu);
L_02700ede: /* 1d3a */
    hss_push(c, 0x02700ee6u);
    r[7] = r[0]; /* delay slot */
    hss_02700b56(c, 0x02700b56u);
    goto L_02700ee6;
L_02700ee4: /* 2e07 */
    r[7] = r[0];
L_02700ee6: /* 5045 */
    r[5] = hss_load32(c->sp + 0x00000010u);
L_02700ee8: /* 2a51 */
    hss_sub(c, r[1], r[5]);
L_02700eea: /* 0b54 */
    condition = hss_condition(c, 5);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_02700f92; }
    goto L_02700eee;
L_02700eec: /* 2e14 */
    r[4] = r[1];
L_02700eee: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02700ef0: /* 6802 */
    hss_sub(c, r[2], 0x00000000u);
L_02700ef2: /* 0b06 */
    condition = hss_condition(c, 5);
    r[1] = (int)(short)r[4]; /* delay slot */
    if (condition) { goto L_02700efe; }
    goto L_02700ef6;
L_02700ef4: /* a941 */
    r[1] = (int)(short)r[4];
L_02700ef6: /* 2e24 */
    r[4] = r[2];
L_02700ef8: /* 5065 */
    r[5] = hss_load32(c->sp + 0x00000018u);
L_02700efa: /* 1f08 */
    r[4] = hss_add(c, r[4], r[5]); /* delay slot */
    goto L_02700f0a;
L_02700efc: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02700efe: /* 2e04 */
    r[4] = r[0];
L_02700f00: /* 5075 */
    r[5] = hss_load32(c->sp + 0x0000001cu);
L_02700f02: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02700f04: /* a940 */
    r[0] = (int)(short)r[4];
L_02700f06: /* 2e24 */
    r[4] = r[2];
L_02700f08: /* 2234 */
    r[4] = hss_add(c, r[4], r[3]);
L_02700f0a: /* a942 */
    r[2] = (int)(short)r[4];
L_02700f0c: /* 2e16 */
    r[6] = r[1];
L_02700f0e: /* 50d8 */
    r[8] = hss_load32(c->sp + 0x00000034u);
L_02700f10: /* 50f9 */
    r[9] = hss_load32(c->sp + 0x0000003cu);
L_02700f12: /* 1d20 */
    hss_push(c, 0x02700f1au);
    r[7] = r[0]; /* delay slot */
    hss_02700b56(c, 0x02700b56u);
    goto L_02700f1a;
L_02700f18: /* 2e07 */
    r[7] = r[0];
L_02700f1a: /* 5044 */
    r[4] = hss_load32(c->sp + 0x00000010u);
L_02700f1c: /* 2a41 */
    hss_sub(c, r[1], r[4]);
L_02700f1e: /* 0de8 */
    condition = hss_condition(c, 6);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_02700eee; }
    goto L_02700f22;
L_02700f20: /* 2e14 */
    r[4] = r[1];
L_02700f22: /* 1e38 */
    goto L_02700f92;
L_02700f24: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_02700f26: /* 0b0f */
    condition = hss_condition(c, 5);
    r[5] = r[3]; /* delay slot */
    if (condition) { goto L_02700f44; }
    goto L_02700f2a;
L_02700f28: /* 2e35 */
    r[5] = r[3];
L_02700f2a: /* 5045 */
    r[5] = hss_load32(c->sp + 0x00000010u);
L_02700f2c: /* 5c25 */
    hss_store32(c->sp + 0x00000008u, r[5]);
L_02700f2e: /* 5034 */
    r[4] = hss_load32(c->sp + 0x0000000cu);
L_02700f30: /* 5055 */
    r[5] = hss_load32(c->sp + 0x00000014u);
L_02700f32: /* 5c35 */
    hss_store32(c->sp + 0x0000000cu, r[5]);
L_02700f34: /* 5c54 */
    hss_store32(c->sp + 0x00000014u, r[4]);
L_02700f36: /* 3e34 */
    r[4] = ~r[3]; hss_nz(c, r[4]);
L_02700f38: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02700f3a: /* a943 */
    r[3] = (int)(short)r[4];
L_02700f3c: /* 3e14 */
    r[4] = ~r[1]; hss_nz(c, r[4]);
L_02700f3e: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02700f40: /* a941 */
    r[1] = (int)(short)r[4];
L_02700f42: /* 2e35 */
    r[5] = r[3];
L_02700f44: /* 8c15 */
    r[5] = r[5] << 1; hss_nz(c, r[5]);
L_02700f46: /* 2e54 */
    r[4] = r[5];
L_02700f48: /* 2614 */
    r[4] = hss_sub(c, r[4], r[1]);
L_02700f4a: /* a942 */
    r[2] = (int)(short)r[4];
L_02700f4c: /* a955 */
    r[5] = (int)(short)r[5];
L_02700f4e: /* 5c65 */
    hss_store32(c->sp + 0x00000018u, r[5]);
L_02700f50: /* 2e34 */
    r[4] = r[3];
L_02700f52: /* 2614 */
    r[4] = hss_sub(c, r[4], r[1]);
L_02700f54: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_02700f56: /* 5021 */
    r[1] = hss_load32(c->sp + 0x00000008u);
L_02700f58: /* 5030 */
    r[0] = hss_load32(c->sp + 0x0000000cu);
L_02700f5a: /* 1f11 */
    r[3] = (int)(short)r[4]; /* delay slot */
    goto L_02700f7c;
L_02700f5c: /* a943 */
    r[3] = (int)(short)r[4];
L_02700f5e: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02700f60: /* 6802 */
    hss_sub(c, r[2], 0x00000000u);
L_02700f62: /* 0b06 */
    condition = hss_condition(c, 5);
    r[0] = (int)(short)r[4]; /* delay slot */
    if (condition) { goto L_02700f6e; }
    goto L_02700f66;
L_02700f64: /* a940 */
    r[0] = (int)(short)r[4];
L_02700f66: /* 2e24 */
    r[4] = r[2];
L_02700f68: /* 5065 */
    r[5] = hss_load32(c->sp + 0x00000018u);
L_02700f6a: /* 1f08 */
    r[4] = hss_add(c, r[4], r[5]); /* delay slot */
    goto L_02700f7a;
L_02700f6c: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02700f6e: /* 2e14 */
    r[4] = r[1];
L_02700f70: /* 5075 */
    r[5] = hss_load32(c->sp + 0x0000001cu);
L_02700f72: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02700f74: /* a941 */
    r[1] = (int)(short)r[4];
L_02700f76: /* 2e24 */
    r[4] = r[2];
L_02700f78: /* 2234 */
    r[4] = hss_add(c, r[4], r[3]);
L_02700f7a: /* a942 */
    r[2] = (int)(short)r[4];
L_02700f7c: /* 2e16 */
    r[6] = r[1];
L_02700f7e: /* 50d8 */
    r[8] = hss_load32(c->sp + 0x00000034u);
L_02700f80: /* 50f9 */
    r[9] = hss_load32(c->sp + 0x0000003cu);
L_02700f82: /* 1de8 */
    hss_push(c, 0x02700f8au);
    r[7] = r[0]; /* delay slot */
    hss_02700b56(c, 0x02700b56u);
    goto L_02700f8a;
L_02700f88: /* 2e07 */
    r[7] = r[0];
L_02700f8a: /* 5054 */
    r[4] = hss_load32(c->sp + 0x00000014u);
L_02700f8c: /* 2a40 */
    hss_sub(c, r[0], r[4]);
L_02700f8e: /* 0de8 */
    condition = hss_condition(c, 6);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_02700f5e; }
    goto L_02700f92;
L_02700f90: /* 2e04 */
    r[4] = r[0];
L_02700f92: /* 8008 */
    c->sp += 32;
L_02700f94: /* 0243 */
    hss_popn(c, 3);
L_02700f96: /* 0640 */
    c->sp += 4;
    return;
    hss_02700f98(c, 0x02700f98u); return;
}

/* C33 0x02700f98: unidentified routine. ABI state preserved. */
void hss_02700f98(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02700f98u: goto L_02700f98;
    default: hss_fault(entry); return;
    }
L_02700f98: /* 0203 */
    hss_pushn(c, 3);
L_02700f9a: /* 8404 */
    c->sp -= 16;
L_02700f9c: /* a963 */
    r[3] = (int)(short)r[6];
L_02700f9e: /* a972 */
    r[2] = (int)(short)r[7];
L_02700fa0: /* a980 */
    r[0] = (int)(short)r[8];
L_02700fa2: /* 2e04 */
    r[4] = r[0];
L_02700fa4: /* 5095 */
    r[5] = hss_load32(c->sp + 0x00000024u);
L_02700fa6: /* 6835 */
    hss_sub(c, r[5], 0x00000003u);
L_02700fa8: /* 1196 */
    condition = hss_condition(c, 8);
    r[1] = (int)(short)r[9]; /* delay slot */
    if (condition) { goto L_027010d6; }
    goto L_02700fae;
L_02700fac: /* a991 */
    r[1] = (int)(short)r[9];
L_02700fae: /* 2a30 */
    hss_sub(c, r[0], r[3]);
L_02700fb0: /* 0a03 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_02700fb6; }
L_02700fb2: /* 2e30 */
    r[0] = r[3];
L_02700fb4: /* 2e43 */
    r[3] = r[4];
L_02700fb6: /* 2a21 */
    hss_sub(c, r[1], r[2]);
L_02700fb8: /* 0b04 */
    condition = hss_condition(c, 5);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_02700fc0; }
    goto L_02700fbc;
L_02700fba: /* 2e14 */
    r[4] = r[1];
L_02700fbc: /* 2e21 */
    r[1] = r[2];
L_02700fbe: /* 2e42 */
    r[2] = r[4];
L_02700fc0: /* 5094 */
    r[4] = hss_load32(c->sp + 0x00000024u);
L_02700fc2: /* 6814 */
    hss_sub(c, r[4], 0x00000001u);
L_02700fc4: /* 1910 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[4], 0x00000001u); /* delay slot */
    if (condition) { goto L_02700fe4; }
    goto L_02700fc8;
L_02700fc6: /* 6814 */
    hss_sub(c, r[4], 0x00000001u);
L_02700fc8: /* 1507 */
    condition = hss_condition(c, 10);
    hss_sub(c, r[4], 0x00000002u); /* delay slot */
    if (condition) { goto L_02700fd6; }
    goto L_02700fcc;
L_02700fca: /* 6824 */
    hss_sub(c, r[4], 0x00000002u);
L_02700fcc: /* 1913 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[4], 0x00000003u); /* delay slot */
    if (condition) { goto L_02700ff2; }
    goto L_02700fd0;
L_02700fce: /* 6834 */
    hss_sub(c, r[4], 0x00000003u);
L_02700fd0: /* 1918 */
    condition = hss_condition(c, 12);
    r[6] = 0x00000010u; /* delay slot */
    if (condition) { goto L_02701000; }
    goto L_02700fd4;
L_02700fd2: /* 6d06 */
    r[6] = 0x00000010u;
L_02700fd4: /* 1e1d */
    goto L_0270100e;
L_02700fd6: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_02700fdc: /* 3044 */
    r[4] = hss_load32(r[4] + 0x000002fcu);
L_02700fe0: /* 1f15 */
    r[6] = 0x0000000fu; /* delay slot */
    goto L_0270100a;
L_02700fe2: /* 6cf6 */
    r[6] = 0x0000000fu;
L_02700fe4: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_02700fea: /* 3044 */
    r[4] = hss_load32(r[4] + 0x000002fcu);
L_02700fee: /* 1f0e */
    r[6] = 0x00000008u; /* delay slot */
    goto L_0270100a;
L_02700ff0: /* 6c86 */
    r[6] = 0x00000008u;
L_02700ff2: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_02700ff8: /* 3044 */
    r[4] = hss_load32(r[4] + 0x000002fcu);
L_02700ffc: /* 1f07 */
    r[6] = 0x00000007u; /* delay slot */
    goto L_0270100a;
L_02700ffe: /* 6c76 */
    r[6] = 0x00000007u;
L_02701000: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_02701006: /* 3044 */
    r[4] = hss_load32(r[4] + 0x000002fcu);
L_0270100a: /* 0604 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x0270100cu);
    hss_indirect_call(c, target);
L_0270100c: /* 5c34 */
    hss_store32(c->sp + 0x0000000cu, r[4]);
L_0270100e: /* 50b5 */
    r[5] = hss_load32(c->sp + 0x0000002cu);
L_02701010: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_02701012: /* 1a2e */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0270106e; }
L_02701014: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_0270101a: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000358u);
L_0270101e: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ca88u);
L_02701024: /* 5037 */
    r[7] = hss_load32(c->sp + 0x0000000cu);
L_02701026: /* 0604 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02701028u);
    hss_indirect_call(c, target);
L_02701028: /* 5c34 */
    hss_store32(c->sp + 0x0000000cu, r[4]);
L_0270102a: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_02701030: /* 5c01 */
    hss_store32(c->sp + 0x00000000u, r[1]);
L_02701032: /* 3044 */
    r[4] = hss_load32(r[4] + 0x0000038cu);
L_02701036: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ca88u);
L_0270103c: /* 2e37 */
    r[7] = r[3];
L_0270103e: /* 2e28 */
    r[8] = r[2];
L_02701040: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02701044u);
    r[9] = r[0]; /* delay slot */
    hss_indirect_call(c, target);
    goto L_02701044;
L_02701042: /* 2e09 */
    r[9] = r[0];
L_02701044: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_0270104a: /* 3044 */
    r[4] = hss_load32(r[4] + 0x000000e0u);
L_0270104e: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ca84u);
L_02701054: /* 50b7 */
    r[7] = hss_load32(c->sp + 0x0000002cu);
L_02701056: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x0270105au);
    r[8] = r[7]; /* delay slot */
    hss_indirect_call(c, target);
    goto L_0270105a;
L_02701058: /* 2e78 */
    r[8] = r[7];
L_0270105a: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_02701060: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000358u);
L_02701064: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ca88u);
L_0270106a: /* 5037 */
    r[7] = hss_load32(c->sp + 0x0000000cu);
L_0270106c: /* 0604 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x0270106eu);
    hss_indirect_call(c, target);
L_0270106e: /* 5094 */
    r[4] = hss_load32(c->sp + 0x00000024u);
L_02701070: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02701072: /* 50a5 */
    r[5] = hss_load32(c->sp + 0x00000028u);
L_02701074: /* 5c15 */
    hss_store32(c->sp + 0x00000004u, r[5]);
L_02701076: /* 50b4 */
    r[4] = hss_load32(c->sp + 0x0000002cu);
L_02701078: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_0270107a: /* 2e36 */
    r[6] = r[3];
L_0270107c: /* 2e27 */
    r[7] = r[2];
L_0270107e: /* 2e08 */
    r[8] = r[0];
L_02701080: /* 1d17 */
    hss_push(c, 0x02701088u);
    r[9] = r[2]; /* delay slot */
    hss_02700cb2(c, 0x02700cb2u);
    goto L_02701088;
L_02701086: /* 2e29 */
    r[9] = r[2];
L_02701088: /* 5095 */
    r[5] = hss_load32(c->sp + 0x00000024u);
L_0270108a: /* 5c05 */
    hss_store32(c->sp + 0x00000000u, r[5]);
L_0270108c: /* 50a4 */
    r[4] = hss_load32(c->sp + 0x00000028u);
L_0270108e: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_02701090: /* 50b5 */
    r[5] = hss_load32(c->sp + 0x0000002cu);
L_02701092: /* 5c25 */
    hss_store32(c->sp + 0x00000008u, r[5]);
L_02701094: /* 2e06 */
    r[6] = r[0];
L_02701096: /* 2e27 */
    r[7] = r[2];
L_02701098: /* 2e08 */
    r[8] = r[0];
L_0270109a: /* 1d0a */
    hss_push(c, 0x027010a2u);
    r[9] = r[1]; /* delay slot */
    hss_02700cb2(c, 0x02700cb2u);
    goto L_027010a2;
L_027010a0: /* 2e19 */
    r[9] = r[1];
L_027010a2: /* 5094 */
    r[4] = hss_load32(c->sp + 0x00000024u);
L_027010a4: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_027010a6: /* 50a5 */
    r[5] = hss_load32(c->sp + 0x00000028u);
L_027010a8: /* 5c15 */
    hss_store32(c->sp + 0x00000004u, r[5]);
L_027010aa: /* 50b4 */
    r[4] = hss_load32(c->sp + 0x0000002cu);
L_027010ac: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_027010ae: /* 2e36 */
    r[6] = r[3];
L_027010b0: /* 2e17 */
    r[7] = r[1];
L_027010b2: /* 2e08 */
    r[8] = r[0];
L_027010b4: /* 1dfd */
    hss_push(c, 0x027010bcu);
    r[9] = r[1]; /* delay slot */
    hss_02700cb2(c, 0x02700cb2u);
    goto L_027010bc;
L_027010ba: /* 2e19 */
    r[9] = r[1];
L_027010bc: /* 5095 */
    r[5] = hss_load32(c->sp + 0x00000024u);
L_027010be: /* 5c05 */
    hss_store32(c->sp + 0x00000000u, r[5]);
L_027010c0: /* 50a4 */
    r[4] = hss_load32(c->sp + 0x00000028u);
L_027010c2: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_027010c4: /* 50b5 */
    r[5] = hss_load32(c->sp + 0x0000002cu);
L_027010c6: /* 5c25 */
    hss_store32(c->sp + 0x00000008u, r[5]);
L_027010c8: /* 2e36 */
    r[6] = r[3];
L_027010ca: /* 2e27 */
    r[7] = r[2];
L_027010cc: /* 2e38 */
    r[8] = r[3];
L_027010ce: /* 1df0 */
    hss_push(c, 0x027010d6u);
    r[9] = r[1]; /* delay slot */
    hss_02700cb2(c, 0x02700cb2u);
    goto L_027010d6;
L_027010d4: /* 2e19 */
    r[9] = r[1];
L_027010d6: /* 8004 */
    c->sp += 16;
L_027010d8: /* 0243 */
    hss_popn(c, 3);
L_027010da: /* 0640 */
    c->sp += 4;
    return;
    hss_027010dc(c, 0x027010dcu); return;
}

/* C33 0x027010dc: unidentified routine. ABI state preserved. */
void hss_027010dc(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027010dcu: goto L_027010dc;
    default: hss_fault(entry); return;
    }
L_027010dc: /* 8402 */
    c->sp -= 8;
L_027010de: /* 5034 */
    r[4] = hss_load32(c->sp + 0x0000000cu);
L_027010e0: /* 5045 */
    r[5] = hss_load32(c->sp + 0x00000010u);
L_027010e2: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_027010e4: /* 5c15 */
    hss_store32(c->sp + 0x00000004u, r[5]);
L_027010e6: /* a966 */
    r[6] = (int)(short)r[6];
L_027010e8: /* a977 */
    r[7] = (int)(short)r[7];
L_027010ea: /* a988 */
    r[8] = (int)(short)r[8];
L_027010ec: /* 1d67 */
    hss_push(c, 0x027010f4u);
    r[9] = (int)(short)r[9]; /* delay slot */
    hss_027007be(c, 0x027007beu);
    goto L_027010f4;
L_027010f2: /* a999 */
    r[9] = (int)(short)r[9];
L_027010f4: /* 8002 */
    c->sp += 8;
L_027010f6: /* 0640 */
    c->sp += 4;
    return;
L_027010f8: /* 0203 */
    hss_pushn(c, 3);
L_027010fa: /* 8405 */
    c->sp -= 20;
L_027010fc: /* 2e81 */
    r[1] = r[8];
L_027010fe: /* 5c29 */
    hss_store32(c->sp + 0x00000008u, r[9]);
L_02701100: /* a966 */
    r[6] = (int)(short)r[6];
L_02701102: /* 5c06 */
    hss_store32(c->sp + 0x00000000u, r[6]);
L_02701104: /* a977 */
    r[7] = (int)(short)r[7];
L_02701106: /* 5c17 */
    hss_store32(c->sp + 0x00000004u, r[7]);
L_02701108: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_0270110a: /* 19d6 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[9], 0x00000003u); /* delay slot */
    if (condition) { goto L_027012b8; }
    goto L_02701110;
L_0270110e: /* 6839 */
    hss_sub(c, r[9], 0x00000003u);
L_02701110: /* 11d3 */
    condition = hss_condition(c, 8);
    hss_sub(c, r[9], 0x00000001u); /* delay slot */
    if (condition) { goto L_027012b8; }
    goto L_02701116;
L_02701114: /* 6819 */
    hss_sub(c, r[9], 0x00000001u);
L_02701116: /* 1910 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[9], 0x00000001u); /* delay slot */
    if (condition) { goto L_02701136; }
    goto L_0270111a;
L_02701118: /* 6819 */
    hss_sub(c, r[9], 0x00000001u);
L_0270111a: /* 1507 */
    condition = hss_condition(c, 10);
    hss_sub(c, r[9], 0x00000002u); /* delay slot */
    if (condition) { goto L_02701128; }
    goto L_0270111e;
L_0270111c: /* 6829 */
    hss_sub(c, r[9], 0x00000002u);
L_0270111e: /* 1913 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[9], 0x00000003u); /* delay slot */
    if (condition) { goto L_02701144; }
    goto L_02701122;
L_02701120: /* 6839 */
    hss_sub(c, r[9], 0x00000003u);
L_02701122: /* 1918 */
    condition = hss_condition(c, 12);
    r[6] = 0x00000010u; /* delay slot */
    if (condition) { goto L_02701152; }
    goto L_02701126;
L_02701124: /* 6d06 */
    r[6] = 0x00000010u;
L_02701126: /* 1e1d */
    goto L_02701160;
L_02701128: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_0270112e: /* 3044 */
    r[4] = hss_load32(r[4] + 0x000002fcu);
L_02701132: /* 1f15 */
    r[6] = 0x0000000fu; /* delay slot */
    goto L_0270115c;
L_02701134: /* 6cf6 */
    r[6] = 0x0000000fu;
L_02701136: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_0270113c: /* 3044 */
    r[4] = hss_load32(r[4] + 0x000002fcu);
L_02701140: /* 1f0e */
    r[6] = 0x00000008u; /* delay slot */
    goto L_0270115c;
L_02701142: /* 6c86 */
    r[6] = 0x00000008u;
L_02701144: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_0270114a: /* 3044 */
    r[4] = hss_load32(r[4] + 0x000002fcu);
L_0270114e: /* 1f07 */
    r[6] = 0x00000007u; /* delay slot */
    goto L_0270115c;
L_02701150: /* 6c76 */
    r[6] = 0x00000007u;
L_02701152: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_02701158: /* 3044 */
    r[4] = hss_load32(r[4] + 0x000002fcu);
L_0270115c: /* 0604 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x0270115eu);
    hss_indirect_call(c, target);
L_0270115e: /* 2e40 */
    r[0] = r[4];
L_02701160: /* 50b4 */
    r[4] = hss_load32(c->sp + 0x0000002cu);
L_02701162: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02701164: /* 1b2f */
    condition = hss_condition(c, 13);
    r[5] = 0x00000000u; /* delay slot */
    if (condition) { goto L_027011c2; }
    goto L_02701168;
L_02701166: /* 6c05 */
    r[5] = 0x00000000u;
L_02701168: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_0270116e: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000358u);
L_02701172: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ca88u);
L_02701178: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x0270117cu);
    r[7] = r[0]; /* delay slot */
    hss_indirect_call(c, target);
    goto L_0270117c;
L_0270117a: /* 2e07 */
    r[7] = r[0];
L_0270117c: /* 2e40 */
    r[0] = r[4];
L_0270117e: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_02701184: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000388u);
L_02701188: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ca88u);
L_0270118e: /* 5007 */
    r[7] = hss_load32(c->sp + 0x00000000u);
L_02701190: /* 5018 */
    r[8] = hss_load32(c->sp + 0x00000004u);
L_02701192: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02701196u);
    r[9] = r[1]; /* delay slot */
    hss_indirect_call(c, target);
    goto L_02701196;
L_02701194: /* 2e19 */
    r[9] = r[1];
L_02701196: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_0270119c: /* 3044 */
    r[4] = hss_load32(r[4] + 0x000000e0u);
L_027011a0: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ca84u);
L_027011a6: /* 50b7 */
    r[7] = hss_load32(c->sp + 0x0000002cu);
L_027011a8: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x027011acu);
    r[8] = r[7]; /* delay slot */
    hss_indirect_call(c, target);
    goto L_027011ac;
L_027011aa: /* 2e78 */
    r[8] = r[7];
L_027011ac: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_027011b2: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000358u);
L_027011b6: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ca88u);
L_027011bc: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x027011c0u);
    r[7] = r[0]; /* delay slot */
    hss_indirect_call(c, target);
    goto L_027011c0;
L_027011be: /* 2e07 */
    r[7] = r[0];
L_027011c0: /* 6c05 */
    r[5] = 0x00000000u;
L_027011c2: /* 5c35 */
    hss_store32(c->sp + 0x0000000cu, r[5]);
L_027011c4: /* a913 */
    r[3] = (int)(short)r[1];
L_027011c6: /* 2e15 */
    r[5] = r[1];
L_027011c8: /* 8c15 */
    r[5] = r[5] << 1; hss_nz(c, r[5]);
L_027011ca: /* 6c34 */
    r[4] = 0x00000003u;
L_027011cc: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_027011ce: /* a944 */
    r[4] = (int)(short)r[4];
L_027011d0: /* 5c44 */
    hss_store32(c->sp + 0x00000010u, r[4]);
L_027011d2: /* 5034 */
    r[4] = hss_load32(c->sp + 0x0000000cu);
L_027011d4: /* 2a34 */
    hss_sub(c, r[4], r[3]);
L_027011d6: /* 0871 */
    condition = hss_condition(c, 4);
    if (condition) { goto L_027012b8; }
L_027011d8: /* 5002 */
    r[2] = hss_load32(c->sp + 0x00000000u);
L_027011da: /* 5035 */
    r[5] = hss_load32(c->sp + 0x0000000cu);
L_027011dc: /* 2252 */
    r[2] = hss_add(c, r[2], r[5]);
L_027011de: /* a922 */
    r[2] = (int)(short)r[2];
L_027011e0: /* 5010 */
    r[0] = hss_load32(c->sp + 0x00000004u);
L_027011e2: /* 2230 */
    r[0] = hss_add(c, r[0], r[3]);
L_027011e4: /* a900 */
    r[0] = (int)(short)r[0];
L_027011e6: /* 2e26 */
    r[6] = r[2];
L_027011e8: /* 5028 */
    r[8] = hss_load32(c->sp + 0x00000008u);
L_027011ea: /* 50b9 */
    r[9] = hss_load32(c->sp + 0x0000002cu);
L_027011ec: /* 1db3 */
    hss_push(c, 0x027011f4u);
    r[7] = r[0]; /* delay slot */
    hss_02700b56(c, 0x02700b56u);
    goto L_027011f4;
L_027011f2: /* 2e07 */
    r[7] = r[0];
L_027011f4: /* 5001 */
    r[1] = hss_load32(c->sp + 0x00000000u);
L_027011f6: /* 5034 */
    r[4] = hss_load32(c->sp + 0x0000000cu);
L_027011f8: /* 2641 */
    r[1] = hss_sub(c, r[1], r[4]);
L_027011fa: /* a911 */
    r[1] = (int)(short)r[1];
L_027011fc: /* 2e16 */
    r[6] = r[1];
L_027011fe: /* 5028 */
    r[8] = hss_load32(c->sp + 0x00000008u);
L_02701200: /* 50b9 */
    r[9] = hss_load32(c->sp + 0x0000002cu);
L_02701202: /* 1da8 */
    hss_push(c, 0x0270120au);
    r[7] = r[0]; /* delay slot */
    hss_02700b56(c, 0x02700b56u);
    goto L_0270120a;
L_02701208: /* 2e07 */
    r[7] = r[0];
L_0270120a: /* 5010 */
    r[0] = hss_load32(c->sp + 0x00000004u);
L_0270120c: /* 2630 */
    r[0] = hss_sub(c, r[0], r[3]);
L_0270120e: /* a900 */
    r[0] = (int)(short)r[0];
L_02701210: /* 2e26 */
    r[6] = r[2];
L_02701212: /* 5028 */
    r[8] = hss_load32(c->sp + 0x00000008u);
L_02701214: /* 50b9 */
    r[9] = hss_load32(c->sp + 0x0000002cu);
L_02701216: /* 1d9e */
    hss_push(c, 0x0270121eu);
    r[7] = r[0]; /* delay slot */
    hss_02700b56(c, 0x02700b56u);
    goto L_0270121e;
L_0270121c: /* 2e07 */
    r[7] = r[0];
L_0270121e: /* 2e16 */
    r[6] = r[1];
L_02701220: /* 5028 */
    r[8] = hss_load32(c->sp + 0x00000008u);
L_02701222: /* 50b9 */
    r[9] = hss_load32(c->sp + 0x0000002cu);
L_02701224: /* 1d97 */
    hss_push(c, 0x0270122cu);
    r[7] = r[0]; /* delay slot */
    hss_02700b56(c, 0x02700b56u);
    goto L_0270122c;
L_0270122a: /* 2e07 */
    r[7] = r[0];
L_0270122c: /* 5002 */
    r[2] = hss_load32(c->sp + 0x00000000u);
L_0270122e: /* 2232 */
    r[2] = hss_add(c, r[2], r[3]);
L_02701230: /* a922 */
    r[2] = (int)(short)r[2];
L_02701232: /* 5010 */
    r[0] = hss_load32(c->sp + 0x00000004u);
L_02701234: /* 5035 */
    r[5] = hss_load32(c->sp + 0x0000000cu);
L_02701236: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_02701238: /* a900 */
    r[0] = (int)(short)r[0];
L_0270123a: /* 2e26 */
    r[6] = r[2];
L_0270123c: /* 5028 */
    r[8] = hss_load32(c->sp + 0x00000008u);
L_0270123e: /* 50b9 */
    r[9] = hss_load32(c->sp + 0x0000002cu);
L_02701240: /* 1d89 */
    hss_push(c, 0x02701248u);
    r[7] = r[0]; /* delay slot */
    hss_02700b56(c, 0x02700b56u);
    goto L_02701248;
L_02701246: /* 2e07 */
    r[7] = r[0];
L_02701248: /* 5001 */
    r[1] = hss_load32(c->sp + 0x00000000u);
L_0270124a: /* 2631 */
    r[1] = hss_sub(c, r[1], r[3]);
L_0270124c: /* a911 */
    r[1] = (int)(short)r[1];
L_0270124e: /* 2e16 */
    r[6] = r[1];
L_02701250: /* 5028 */
    r[8] = hss_load32(c->sp + 0x00000008u);
L_02701252: /* 50b9 */
    r[9] = hss_load32(c->sp + 0x0000002cu);
L_02701254: /* 1d7f */
    hss_push(c, 0x0270125cu);
    r[7] = r[0]; /* delay slot */
    hss_02700b56(c, 0x02700b56u);
    goto L_0270125c;
L_0270125a: /* 2e07 */
    r[7] = r[0];
L_0270125c: /* 5010 */
    r[0] = hss_load32(c->sp + 0x00000004u);
L_0270125e: /* 5034 */
    r[4] = hss_load32(c->sp + 0x0000000cu);
L_02701260: /* 2640 */
    r[0] = hss_sub(c, r[0], r[4]);
L_02701262: /* a900 */
    r[0] = (int)(short)r[0];
L_02701264: /* 2e26 */
    r[6] = r[2];
L_02701266: /* 5028 */
    r[8] = hss_load32(c->sp + 0x00000008u);
L_02701268: /* 50b9 */
    r[9] = hss_load32(c->sp + 0x0000002cu);
L_0270126a: /* 1d74 */
    hss_push(c, 0x02701272u);
    r[7] = r[0]; /* delay slot */
    hss_02700b56(c, 0x02700b56u);
    goto L_02701272;
L_02701270: /* 2e07 */
    r[7] = r[0];
L_02701272: /* 2e16 */
    r[6] = r[1];
L_02701274: /* 5028 */
    r[8] = hss_load32(c->sp + 0x00000008u);
L_02701276: /* 50b9 */
    r[9] = hss_load32(c->sp + 0x0000002cu);
L_02701278: /* 1d6d */
    hss_push(c, 0x02701280u);
    r[7] = r[0]; /* delay slot */
    hss_02700b56(c, 0x02700b56u);
    goto L_02701280;
L_0270127e: /* 2e07 */
    r[7] = r[0];
L_02701280: /* 5045 */
    r[5] = hss_load32(c->sp + 0x00000010u);
L_02701282: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_02701284: /* 0a09 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_02701296; }
L_02701286: /* 5034 */
    r[4] = hss_load32(c->sp + 0x0000000cu);
L_02701288: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270128a: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270128c: /* 2e54 */
    r[4] = r[5];
L_0270128e: /* 6064 */
    r[4] = hss_add(c, r[4], 0x00000006u);
L_02701290: /* a944 */
    r[4] = (int)(short)r[4];
L_02701292: /* 5c44 */
    hss_store32(c->sp + 0x00000010u, r[4]);
L_02701294: /* 1e0c */
    goto L_027012ac;
L_02701296: /* 5034 */
    r[4] = hss_load32(c->sp + 0x0000000cu);
L_02701298: /* 2634 */
    r[4] = hss_sub(c, r[4], r[3]);
L_0270129a: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_0270129c: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270129e: /* 2e54 */
    r[4] = r[5];
L_027012a0: /* 60a4 */
    r[4] = hss_add(c, r[4], 0x0000000au);
L_027012a2: /* a944 */
    r[4] = (int)(short)r[4];
L_027012a4: /* 5c44 */
    hss_store32(c->sp + 0x00000010u, r[4]);
L_027012a6: /* 2e34 */
    r[4] = r[3];
L_027012a8: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_027012aa: /* a943 */
    r[3] = (int)(short)r[4];
L_027012ac: /* 5034 */
    r[4] = hss_load32(c->sp + 0x0000000cu);
L_027012ae: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_027012b0: /* a944 */
    r[4] = (int)(short)r[4];
L_027012b2: /* 5c34 */
    hss_store32(c->sp + 0x0000000cu, r[4]);
L_027012b4: /* 2a34 */
    hss_sub(c, r[4], r[3]);
L_027012b6: /* 0e91 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_027011d8; }
L_027012b8: /* 8005 */
    c->sp += 20;
L_027012ba: /* 0243 */
    hss_popn(c, 3);
L_027012bc: /* 0640 */
    c->sp += 4;
    return;
L_027012be: /* 0203 */
    hss_pushn(c, 3);
L_027012c0: /* 840a */
    c->sp -= 40;
L_027012c2: /* 5c59 */
    hss_store32(c->sp + 0x00000014u, r[9]);
L_027012c4: /* a966 */
    r[6] = (int)(short)r[6];
L_027012c6: /* 5c36 */
    hss_store32(c->sp + 0x0000000cu, r[6]);
L_027012c8: /* a977 */
    r[7] = (int)(short)r[7];
L_027012ca: /* 5c47 */
    hss_store32(c->sp + 0x00000010u, r[7]);
L_027012cc: /* 6808 */
    hss_sub(c, r[8], 0x00000000u);
L_027012ce: /* 197c */
    condition = hss_condition(c, 12);
    hss_sub(c, r[9], 0x00000003u); /* delay slot */
    if (condition) { goto L_027013c6; }
    goto L_027012d2;
L_027012d0: /* 6839 */
    hss_sub(c, r[9], 0x00000003u);
L_027012d2: /* 107a */
    condition = hss_condition(c, 8);
    if (condition) { goto L_027013c6; }
L_027012d4: /* 50f4 */
    r[4] = hss_load32(c->sp + 0x0000003cu);
L_027012d6: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027012d8: /* 1977 */
    condition = hss_condition(c, 12);
    r[5] = 0x00000000u; /* delay slot */
    if (condition) { goto L_027013c6; }
    goto L_027012dc;
L_027012da: /* 6c05 */
    r[5] = 0x00000000u;
L_027012dc: /* 5c65 */
    hss_store32(c->sp + 0x00000018u, r[5]);
L_027012de: /* a983 */
    r[3] = (int)(short)r[8];
L_027012e0: /* 2e85 */
    r[5] = r[8];
L_027012e2: /* 8c15 */
    r[5] = r[5] << 1; hss_nz(c, r[5]);
L_027012e4: /* 6c34 */
    r[4] = 0x00000003u;
L_027012e6: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_027012e8: /* a944 */
    r[4] = (int)(short)r[4];
L_027012ea: /* 5c74 */
    hss_store32(c->sp + 0x0000001cu, r[4]);
L_027012ec: /* 5064 */
    r[4] = hss_load32(c->sp + 0x00000018u);
L_027012ee: /* 2a34 */
    hss_sub(c, r[4], r[3]);
L_027012f0: /* 086b */
    condition = hss_condition(c, 4);
    if (condition) { goto L_027013c6; }
L_027012f2: /* 5035 */
    r[5] = hss_load32(c->sp + 0x0000000cu);
L_027012f4: /* 5064 */
    r[4] = hss_load32(c->sp + 0x00000018u);
L_027012f6: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_027012f8: /* a955 */
    r[5] = (int)(short)r[5];
L_027012fa: /* 5c95 */
    hss_store32(c->sp + 0x00000024u, r[5]);
L_027012fc: /* 5049 */
    r[9] = hss_load32(c->sp + 0x00000010u);
L_027012fe: /* 2239 */
    r[9] = hss_add(c, r[9], r[3]);
L_02701300: /* a999 */
    r[9] = (int)(short)r[9];
L_02701302: /* 5032 */
    r[2] = hss_load32(c->sp + 0x0000000cu);
L_02701304: /* 2642 */
    r[2] = hss_sub(c, r[2], r[4]);
L_02701306: /* a922 */
    r[2] = (int)(short)r[2];
L_02701308: /* 5054 */
    r[4] = hss_load32(c->sp + 0x00000014u);
L_0270130a: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_0270130c: /* 6c05 */
    r[5] = 0x00000000u;
L_0270130e: /* 5c15 */
    hss_store32(c->sp + 0x00000004u, r[5]);
L_02701310: /* 50f4 */
    r[4] = hss_load32(c->sp + 0x0000003cu);
L_02701312: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_02701314: /* 5096 */
    r[6] = hss_load32(c->sp + 0x00000024u);
L_02701316: /* 2e97 */
    r[7] = r[9];
L_02701318: /* 1dcb */
    hss_push(c, 0x02701320u);
    r[8] = r[2]; /* delay slot */
    hss_02700cb2(c, 0x02700cb2u);
    goto L_02701320;
L_0270131e: /* 2e28 */
    r[8] = r[2];
L_02701320: /* 5031 */
    r[1] = hss_load32(c->sp + 0x0000000cu);
L_02701322: /* 2231 */
    r[1] = hss_add(c, r[1], r[3]);
L_02701324: /* a911 */
    r[1] = (int)(short)r[1];
L_02701326: /* 5049 */
    r[9] = hss_load32(c->sp + 0x00000010u);
L_02701328: /* 5065 */
    r[5] = hss_load32(c->sp + 0x00000018u);
L_0270132a: /* 2259 */
    r[9] = hss_add(c, r[9], r[5]);
L_0270132c: /* a999 */
    r[9] = (int)(short)r[9];
L_0270132e: /* 5030 */
    r[0] = hss_load32(c->sp + 0x0000000cu);
L_02701330: /* 2630 */
    r[0] = hss_sub(c, r[0], r[3]);
L_02701332: /* a900 */
    r[0] = (int)(short)r[0];
L_02701334: /* 5054 */
    r[4] = hss_load32(c->sp + 0x00000014u);
L_02701336: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02701338: /* 6c05 */
    r[5] = 0x00000000u;
L_0270133a: /* 5c15 */
    hss_store32(c->sp + 0x00000004u, r[5]);
L_0270133c: /* 50f4 */
    r[4] = hss_load32(c->sp + 0x0000003cu);
L_0270133e: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_02701340: /* 2e16 */
    r[6] = r[1];
L_02701342: /* 2e97 */
    r[7] = r[9];
L_02701344: /* 1db5 */
    hss_push(c, 0x0270134cu);
    r[8] = r[0]; /* delay slot */
    hss_02700cb2(c, 0x02700cb2u);
    goto L_0270134c;
L_0270134a: /* 2e08 */
    r[8] = r[0];
L_0270134c: /* 5049 */
    r[9] = hss_load32(c->sp + 0x00000010u);
L_0270134e: /* 5065 */
    r[5] = hss_load32(c->sp + 0x00000018u);
L_02701350: /* 2659 */
    r[9] = hss_sub(c, r[9], r[5]);
L_02701352: /* a999 */
    r[9] = (int)(short)r[9];
L_02701354: /* 5054 */
    r[4] = hss_load32(c->sp + 0x00000014u);
L_02701356: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02701358: /* 6c05 */
    r[5] = 0x00000000u;
L_0270135a: /* 5c15 */
    hss_store32(c->sp + 0x00000004u, r[5]);
L_0270135c: /* 50f4 */
    r[4] = hss_load32(c->sp + 0x0000003cu);
L_0270135e: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_02701360: /* 2e16 */
    r[6] = r[1];
L_02701362: /* 2e97 */
    r[7] = r[9];
L_02701364: /* 1da5 */
    hss_push(c, 0x0270136cu);
    r[8] = r[0]; /* delay slot */
    hss_02700cb2(c, 0x02700cb2u);
    goto L_0270136c;
L_0270136a: /* 2e08 */
    r[8] = r[0];
L_0270136c: /* 5049 */
    r[9] = hss_load32(c->sp + 0x00000010u);
L_0270136e: /* 2639 */
    r[9] = hss_sub(c, r[9], r[3]);
L_02701370: /* a999 */
    r[9] = (int)(short)r[9];
L_02701372: /* 5055 */
    r[5] = hss_load32(c->sp + 0x00000014u);
L_02701374: /* 5c05 */
    hss_store32(c->sp + 0x00000000u, r[5]);
L_02701376: /* 6c04 */
    r[4] = 0x00000000u;
L_02701378: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_0270137a: /* 50f5 */
    r[5] = hss_load32(c->sp + 0x0000003cu);
L_0270137c: /* 5c25 */
    hss_store32(c->sp + 0x00000008u, r[5]);
L_0270137e: /* 5096 */
    r[6] = hss_load32(c->sp + 0x00000024u);
L_02701380: /* 2e97 */
    r[7] = r[9];
L_02701382: /* 1d96 */
    hss_push(c, 0x0270138au);
    r[8] = r[2]; /* delay slot */
    hss_02700cb2(c, 0x02700cb2u);
    goto L_0270138a;
L_02701388: /* 2e28 */
    r[8] = r[2];
L_0270138a: /* 5074 */
    r[4] = hss_load32(c->sp + 0x0000001cu);
L_0270138c: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270138e: /* 0a0a */
    condition = hss_condition(c, 5);
    if (condition) { goto L_027013a2; }
L_02701390: /* 5064 */
    r[4] = hss_load32(c->sp + 0x00000018u);
L_02701392: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02701394: /* 5075 */
    r[5] = hss_load32(c->sp + 0x0000001cu);
L_02701396: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02701398: /* 2e54 */
    r[4] = r[5];
L_0270139a: /* 6064 */
    r[4] = hss_add(c, r[4], 0x00000006u);
L_0270139c: /* a944 */
    r[4] = (int)(short)r[4];
L_0270139e: /* 5c74 */
    hss_store32(c->sp + 0x0000001cu, r[4]);
L_027013a0: /* 1e0d */
    goto L_027013ba;
L_027013a2: /* 5064 */
    r[4] = hss_load32(c->sp + 0x00000018u);
L_027013a4: /* 2634 */
    r[4] = hss_sub(c, r[4], r[3]);
L_027013a6: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_027013a8: /* 5075 */
    r[5] = hss_load32(c->sp + 0x0000001cu);
L_027013aa: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_027013ac: /* 2e54 */
    r[4] = r[5];
L_027013ae: /* 60a4 */
    r[4] = hss_add(c, r[4], 0x0000000au);
L_027013b0: /* a944 */
    r[4] = (int)(short)r[4];
L_027013b2: /* 5c74 */
    hss_store32(c->sp + 0x0000001cu, r[4]);
L_027013b4: /* 2e34 */
    r[4] = r[3];
L_027013b6: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_027013b8: /* a943 */
    r[3] = (int)(short)r[4];
L_027013ba: /* 5064 */
    r[4] = hss_load32(c->sp + 0x00000018u);
L_027013bc: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_027013be: /* a944 */
    r[4] = (int)(short)r[4];
L_027013c0: /* 5c64 */
    hss_store32(c->sp + 0x00000018u, r[4]);
L_027013c2: /* 2a34 */
    hss_sub(c, r[4], r[3]);
L_027013c4: /* 0e97 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_027012f2; }
L_027013c6: /* 800a */
    c->sp += 40;
L_027013c8: /* 0243 */
    hss_popn(c, 3);
L_027013ca: /* 0640 */
    c->sp += 4;
    return;
    hss_027013cc(c, 0x027013ccu); return;
}

/* C33 0x027013cc: unidentified routine. ABI state preserved. */
void hss_027013cc(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027013ccu: goto L_027013cc;
    default: hss_fault(entry); return;
    }
L_027013cc: /* 0201 */
    hss_pushn(c, 1);
L_027013ce: /* 6816 */
    hss_sub(c, r[6], 0x00000001u);
L_027013d0: /* 1910 */
    condition = hss_condition(c, 12);
    r[1] = r[7]; /* delay slot */
    if (condition) { goto L_027013f0; }
    goto L_027013d4;
L_027013d2: /* 2e71 */
    r[1] = r[7];
L_027013d4: /* 1507 */
    condition = hss_condition(c, 10);
    hss_sub(c, r[6], 0x00000002u); /* delay slot */
    if (condition) { goto L_027013e2; }
    goto L_027013d8;
L_027013d6: /* 6826 */
    hss_sub(c, r[6], 0x00000002u);
L_027013d8: /* 1913 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[6], 0x00000003u); /* delay slot */
    if (condition) { goto L_027013fe; }
    goto L_027013dc;
L_027013da: /* 6836 */
    hss_sub(c, r[6], 0x00000003u);
L_027013dc: /* 1918 */
    condition = hss_condition(c, 12);
    r[6] = 0x00000010u; /* delay slot */
    if (condition) { goto L_0270140c; }
    goto L_027013e0;
L_027013de: /* 6d06 */
    r[6] = 0x00000010u;
L_027013e0: /* 1e2f */
    goto L_0270143e;
L_027013e2: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_027013e8: /* 3044 */
    r[4] = hss_load32(r[4] + 0x000002fcu);
L_027013ec: /* 1f15 */
    r[6] = 0x0000000fu; /* delay slot */
    goto L_02701416;
L_027013ee: /* 6cf6 */
    r[6] = 0x0000000fu;
L_027013f0: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_027013f6: /* 3044 */
    r[4] = hss_load32(r[4] + 0x000002fcu);
L_027013fa: /* 1f0e */
    r[6] = 0x00000008u; /* delay slot */
    goto L_02701416;
L_027013fc: /* 6c86 */
    r[6] = 0x00000008u;
L_027013fe: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_02701404: /* 3044 */
    r[4] = hss_load32(r[4] + 0x000002fcu);
L_02701408: /* 1f07 */
    r[6] = 0x00000007u; /* delay slot */
    goto L_02701416;
L_0270140a: /* 6c76 */
    r[6] = 0x00000007u;
L_0270140c: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_02701412: /* 3044 */
    r[4] = hss_load32(r[4] + 0x000002fcu);
L_02701416: /* 0604 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02701418u);
    hss_indirect_call(c, target);
L_02701418: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_0270141a: /* 1b10 */
    condition = hss_condition(c, 13);
    r[0] = r[4]; /* delay slot */
    if (condition) { goto L_0270143a; }
    goto L_0270141e;
L_0270141c: /* 2e40 */
    r[0] = r[4];
L_0270141e: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_02701424: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000334u);
L_02701428: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ca88u);
L_0270142e: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02701432u);
    r[7] = r[0]; /* delay slot */
    hss_indirect_call(c, target);
    goto L_02701432;
L_02701430: /* 2e07 */
    r[7] = r[0];
L_02701432: /* 3cf0 */
    hss_store32(r[15] + 0x0271ca90u, r[0]);
L_02701438: /* 1e03 */
    goto L_0270143e;
L_0270143a: /* 3c10 */
    hss_store32(r[1] + 0x00000004u, r[0]);
L_0270143e: /* 0241 */
    hss_popn(c, 1);
L_02701440: /* 0640 */
    c->sp += 4;
    return;
    hss_02701442(c, 0x02701442u); return;
}

/* C33 0x02701442: unidentified routine. ABI state preserved. */
void hss_02701442(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02701442u: goto L_02701442;
    default: hss_fault(entry); return;
    }
L_02701442: /* 0201 */
    hss_pushn(c, 1);
L_02701444: /* 6816 */
    hss_sub(c, r[6], 0x00000001u);
L_02701446: /* 1910 */
    condition = hss_condition(c, 12);
    r[1] = r[7]; /* delay slot */
    if (condition) { goto L_02701466; }
    goto L_0270144a;
L_02701448: /* 2e71 */
    r[1] = r[7];
L_0270144a: /* 1507 */
    condition = hss_condition(c, 10);
    hss_sub(c, r[6], 0x00000002u); /* delay slot */
    if (condition) { goto L_02701458; }
    goto L_0270144e;
L_0270144c: /* 6826 */
    hss_sub(c, r[6], 0x00000002u);
L_0270144e: /* 1913 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[6], 0x00000003u); /* delay slot */
    if (condition) { goto L_02701474; }
    goto L_02701452;
L_02701450: /* 6836 */
    hss_sub(c, r[6], 0x00000003u);
L_02701452: /* 1918 */
    condition = hss_condition(c, 12);
    r[6] = 0x00000010u; /* delay slot */
    if (condition) { goto L_02701482; }
    goto L_02701456;
L_02701454: /* 6d06 */
    r[6] = 0x00000010u;
L_02701456: /* 1e2f */
    goto L_027014b4;
L_02701458: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_0270145e: /* 3044 */
    r[4] = hss_load32(r[4] + 0x000002fcu);
L_02701462: /* 1f15 */
    r[6] = 0x0000000fu; /* delay slot */
    goto L_0270148c;
L_02701464: /* 6cf6 */
    r[6] = 0x0000000fu;
L_02701466: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_0270146c: /* 3044 */
    r[4] = hss_load32(r[4] + 0x000002fcu);
L_02701470: /* 1f0e */
    r[6] = 0x00000008u; /* delay slot */
    goto L_0270148c;
L_02701472: /* 6c86 */
    r[6] = 0x00000008u;
L_02701474: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_0270147a: /* 3044 */
    r[4] = hss_load32(r[4] + 0x000002fcu);
L_0270147e: /* 1f07 */
    r[6] = 0x00000007u; /* delay slot */
    goto L_0270148c;
L_02701480: /* 6c76 */
    r[6] = 0x00000007u;
L_02701482: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_02701488: /* 3044 */
    r[4] = hss_load32(r[4] + 0x000002fcu);
L_0270148c: /* 0604 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x0270148eu);
    hss_indirect_call(c, target);
L_0270148e: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_02701490: /* 1b10 */
    condition = hss_condition(c, 13);
    r[0] = r[4]; /* delay slot */
    if (condition) { goto L_027014b0; }
    goto L_02701494;
L_02701492: /* 2e40 */
    r[0] = r[4];
L_02701494: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_0270149a: /* 3044 */
    r[4] = hss_load32(r[4] + 0x0000033cu);
L_0270149e: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ca88u);
L_027014a4: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x027014a8u);
    r[7] = r[0]; /* delay slot */
    hss_indirect_call(c, target);
    goto L_027014a8;
L_027014a6: /* 2e07 */
    r[7] = r[0];
L_027014a8: /* 3cf0 */
    hss_store32(r[15] + 0x0271ca94u, r[0]);
L_027014ae: /* 1e03 */
    goto L_027014b4;
L_027014b0: /* 3c10 */
    hss_store32(r[1] + 0x00000008u, r[0]);
L_027014b4: /* 0241 */
    hss_popn(c, 1);
L_027014b6: /* 0640 */
    c->sp += 4;
    return;
    hss_027014b8(c, 0x027014b8u); return;
}

/* C33 0x027014b8: unidentified routine. ABI state preserved. */
void hss_027014b8(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027014b8u: goto L_027014b8;
    default: hss_fault(entry); return;
    }
L_027014b8: /* 0200 */
    hss_pushn(c, 0);
L_027014ba: /* 6816 */
    hss_sub(c, r[6], 0x00000001u);
L_027014bc: /* 1905 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[6], 0x00000002u); /* delay slot */
    if (condition) { goto L_027014c6; }
    goto L_027014c0;
L_027014be: /* 6826 */
    hss_sub(c, r[6], 0x00000002u);
L_027014c0: /* 1904 */
    condition = hss_condition(c, 12);
    r[0] = 0x00000000u; /* delay slot */
    if (condition) { goto L_027014c8; }
    goto L_027014c4;
L_027014c2: /* 6c00 */
    r[0] = 0x00000000u;
L_027014c4: /* 1e14 */
    goto L_027014ec;
L_027014c6: /* 6c10 */
    r[0] = 0x00000001u;
L_027014c8: /* 6807 */
    hss_sub(c, r[7], 0x00000000u);
L_027014ca: /* 1a0f */
    condition = hss_condition(c, 13);
    if (condition) { goto L_027014e8; }
L_027014cc: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_027014d2: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000338u);
L_027014d6: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ca88u);
L_027014dc: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x027014e0u);
    r[7] = r[0]; /* delay slot */
    hss_indirect_call(c, target);
    goto L_027014e0;
L_027014de: /* 2e07 */
    r[7] = r[0];
L_027014e0: /* 3cf0 */
    hss_store32(r[15] + 0x0271ca98u, r[0]);
L_027014e6: /* 1e03 */
    goto L_027014ec;
L_027014e8: /* 3c70 */
    hss_store32(r[7] + 0x0000000cu, r[0]);
L_027014ec: /* 0240 */
    hss_popn(c, 0);
L_027014ee: /* 0640 */
    c->sp += 4;
    return;
    hss_027014f0(c, 0x027014f0u); return;
}

/* C33 0x027014f0: unidentified routine. ABI state preserved. */
void hss_027014f0(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027014f0u: goto L_027014f0;
    case 0x02701506u: goto L_02701506;
    case 0x0270150au: goto L_0270150a;
    case 0x0270150eu: goto L_0270150e;
    default: hss_fault(entry); return;
    }
L_027014f0: /* 0200 */
    hss_pushn(c, 0);
L_027014f2: /* a564 */
    r[4] = (unsigned char)r[6];
L_027014f4: /* 6884 */
    hss_sub(c, r[4], 0x00000008u);
L_027014f6: /* 110e */
    condition = hss_condition(c, 8);
    r[4] = r[4] << 2; hss_nz(c, r[4]); /* delay slot */
    if (condition) { goto L_02701512; }
    goto L_027014fa;
L_027014f8: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_027014fa: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271b3e8u);
L_02701500: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02701502: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_02701504: /* 0684 */
    target = r[4] & 0x0ffffffeu;
    switch (target) {
    case 0x027014f0u: goto L_027014f0;
    case 0x02701506u: goto L_02701506;
    case 0x0270150au: goto L_0270150a;
    case 0x0270150eu: goto L_0270150e;
    default: hss_dispatch(c, target); return;
    }
L_02701506: /* 1f08 */
    r[0] = 0x00000000u; /* delay slot */
    goto L_02701516;
L_02701508: /* 6c00 */
    r[0] = 0x00000000u;
L_0270150a: /* 1f06 */
    r[0] = 0x00000004u; /* delay slot */
    goto L_02701516;
L_0270150c: /* 6c40 */
    r[0] = 0x00000004u;
L_0270150e: /* 1f04 */
    r[0] = 0x00000008u; /* delay slot */
    goto L_02701516;
L_02701510: /* 6c80 */
    r[0] = 0x00000008u;
L_02701512: /* 1f16 */
    r[4] = 0x00000000u; /* delay slot */
    goto L_0270153e;
L_02701514: /* 6c04 */
    r[4] = 0x00000000u;
L_02701516: /* 6807 */
    hss_sub(c, r[7], 0x00000000u);
L_02701518: /* 1b11 */
    condition = hss_condition(c, 13);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_0270153a; }
    goto L_0270151c;
L_0270151a: /* 6c14 */
    r[4] = 0x00000001u;
L_0270151c: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_02701522: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000544u);
L_02701526: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ca88u);
L_0270152c: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02701530u);
    r[7] = r[0]; /* delay slot */
    hss_indirect_call(c, target);
    goto L_02701530;
L_0270152e: /* 2e07 */
    r[7] = r[0];
L_02701530: /* 34f0 */
    hss_store8(r[15] + 0x0271ca9cu, r[0]);
L_02701536: /* 1f04 */
    r[4] = 0x00000001u; /* delay slot */
    goto L_0270153e;
L_02701538: /* 6c14 */
    r[4] = 0x00000001u;
L_0270153a: /* 3470 */
    hss_store8(r[7] + 0x00000010u, r[0]);
L_0270153e: /* 0240 */
    hss_popn(c, 0);
L_02701540: /* 0640 */
    c->sp += 4;
    return;
    hss_02701542(c, 0x02701542u); return;
}

/* C33 0x02701542: unidentified routine. ABI state preserved. */
void hss_02701542(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02701542u: goto L_02701542;
    default: hss_fault(entry); return;
    }
L_02701542: /* 0200 */
    hss_pushn(c, 0);
L_02701544: /* 6807 */
    hss_sub(c, r[7], 0x00000000u);
L_02701546: /* 1b05 */
    condition = hss_condition(c, 13);
    r[0] = r[6]; /* delay slot */
    if (condition) { goto L_02701550; }
    goto L_0270154a;
L_02701548: /* 2e60 */
    r[0] = r[6];
L_0270154a: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271ca8cu);
L_02701550: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_02701556: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000544u);
L_0270155a: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ca88u);
L_02701560: /* 2477 */
    r[7] = hss_load8(r[7] + 0x00000010u);
L_02701564: /* 0604 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02701566u);
    hss_indirect_call(c, target);
L_02701566: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_0270156c: /* 3044 */
    r[4] = hss_load32(r[4] + 0x000004d0u);
L_02701570: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ca88u);
L_02701576: /* 0604 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02701578u);
    hss_indirect_call(c, target);
L_02701578: /* 3804 */
    hss_store16(r[0] + 0x00000002u, r[4]);
L_0270157c: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_02701582: /* 3044 */
    r[4] = hss_load32(r[4] + 0x000004d4u);
L_02701586: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ca88u);
L_0270158c: /* 0604 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x0270158eu);
    hss_indirect_call(c, target);
L_0270158e: /* 2e45 */
    r[5] = r[4];
L_02701590: /* 9c15 */
    r[5] = hss_rotate(r[5], 1, 1); hss_nz(c, r[5]);
L_02701592: /* 7015 */
    r[5] = r[5] & 0x00000001u; hss_nz(c, r[5]);
L_02701594: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02701596: /* 9015 */
    r[5] = (int)r[5] >> 1; hss_nz(c, r[5]);
L_02701598: /* 3805 */
    hss_store16(r[0] + 0x00000000u, r[5]);
L_0270159a: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_027015a0: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000544u);
L_027015a4: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ca88u);
L_027015aa: /* 24f7 */
    r[7] = hss_load8(r[15] + 0x0271ca9cu);
L_027015b0: /* 0604 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x027015b2u);
    hss_indirect_call(c, target);
L_027015b2: /* 0240 */
    hss_popn(c, 0);
L_027015b4: /* 0640 */
    c->sp += 4;
    return;
    hss_027015b6(c, 0x027015b6u); return;
}

/* C33 0x027015b6: unidentified routine. ABI state preserved. */
void hss_027015b6(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027015b6u: goto L_027015b6;
    default: hss_fault(entry); return;
    }
L_027015b6: /* 0203 */
    hss_pushn(c, 3);
L_027015b8: /* 8404 */
    c->sp -= 16;
L_027015ba: /* 2e81 */
    r[1] = r[8];
L_027015bc: /* 5c29 */
    hss_store32(c->sp + 0x00000008u, r[9]);
L_027015be: /* a977 */
    r[7] = (int)(short)r[7];
L_027015c0: /* 5c17 */
    hss_store32(c->sp + 0x00000004u, r[7]);
L_027015c2: /* 6809 */
    hss_sub(c, r[9], 0x00000000u);
L_027015c4: /* 1b2d */
    condition = hss_condition(c, 13);
    r[2] = (int)(short)r[6]; /* delay slot */
    if (condition) { goto L_0270161e; }
    goto L_027015c8;
L_027015c6: /* a962 */
    r[2] = (int)(short)r[6];
L_027015c8: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271ca5cu);
L_027015ce: /* 6ff4 */
    r[4] = 0xffffffffu;
L_027015d0: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_027015d2: /* 3054 */
    r[4] = hss_load32(r[5] + 0x000004f0u);
L_027015d6: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ca88u);
L_027015dc: /* 2e27 */
    r[7] = r[2];
L_027015de: /* 5018 */
    r[8] = hss_load32(c->sp + 0x00000004u);
L_027015e0: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x027015e4u);
    r[9] = r[1]; /* delay slot */
    hss_indirect_call(c, target);
    goto L_027015e4;
L_027015e2: /* 2e19 */
    r[9] = r[1];
L_027015e4: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271ca5cu);
L_027015ea: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca00u);
L_027015f0: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_027015f2: /* 3054 */
    r[4] = hss_load32(r[5] + 0x000005bcu);
L_027015f6: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ca88u);
L_027015fc: /* 2e27 */
    r[7] = r[2];
L_027015fe: /* 5018 */
    r[8] = hss_load32(c->sp + 0x00000004u);
L_02701600: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02701604u);
    r[9] = r[1]; /* delay slot */
    hss_indirect_call(c, target);
    goto L_02701604;
L_02701602: /* 2e19 */
    r[9] = r[1];
L_02701604: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_0270160a: /* 3044 */
    r[4] = hss_load32(r[4] + 0x000000e0u);
L_0270160e: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ca84u);
L_02701614: /* 5027 */
    r[7] = hss_load32(c->sp + 0x00000008u);
L_02701616: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x0270161au);
    r[8] = r[7]; /* delay slot */
    hss_indirect_call(c, target);
    goto L_0270161a;
L_02701618: /* 2e78 */
    r[8] = r[7];
L_0270161a: /* 1eeb */
    goto L_027017f2;
L_0270161e: /* 1d28 */
    hss_push(c, 0x02701626u);
    r[6] = r[1]; /* delay slot */
    hss_02700472(c, 0x02700472u);
    goto L_02701626;
L_02701624: /* 2e16 */
    r[6] = r[1];
L_02701626: /* 5c34 */
    hss_store32(c->sp + 0x0000000cu, r[4]);
L_02701628: /* 2e46 */
    r[6] = r[4];
L_0270162a: /* 6206 */
    r[6] = hss_add(c, r[6], 0x00000020u);
L_0270162c: /* 1c0a */
    hss_push(c, 0x02701632u);
    hss_02700444(c, 0x02700444u);
L_02701632: /* 2e40 */
    r[0] = r[4];
L_02701634: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_02701636: /* 19dd */
    condition = hss_condition(c, 12);
    r[3] = r[0]; /* delay slot */
    if (condition) { goto L_027017f2; }
    goto L_0270163c;
L_0270163a: /* 2e03 */
    r[3] = r[0];
L_0270163c: /* 2e36 */
    r[6] = r[3];
L_0270163e: /* 5038 */
    r[8] = hss_load32(c->sp + 0x0000000cu);
L_02701640: /* 1d1b */
    hss_push(c, 0x02701648u);
    r[7] = r[1]; /* delay slot */
    hss_0270047a(c, 0x0270047au);
    goto L_02701648;
L_02701646: /* 2e17 */
    r[7] = r[1];
L_02701648: /* 2e35 */
    r[5] = r[3];
L_0270164a: /* 5034 */
    r[4] = hss_load32(c->sp + 0x0000000cu);
L_0270164c: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270164e: /* 6c04 */
    r[4] = 0x00000000u;
L_02701650: /* 3454 */
    hss_store8(r[5] + 0x00000000u, r[4]);
L_02701652: /* 5025 */
    r[5] = hss_load32(c->sp + 0x00000008u);
L_02701654: /* 2454 */
    r[4] = hss_load8(r[5] + 0x00000010u);
L_02701658: /* 6844 */
    hss_sub(c, r[4], 0x00000004u);
L_0270165a: /* 1910 */
    condition = hss_condition(c, 12);
    r[6] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0270167a; }
    goto L_0270165e;
L_0270165c: /* 6c06 */
    r[6] = 0x00000000u;
L_0270165e: /* 6844 */
    hss_sub(c, r[4], 0x00000004u);
L_02701660: /* 0906 */
    condition = hss_condition(c, 4);
    hss_sub(c, r[4], 0x00000008u); /* delay slot */
    if (condition) { goto L_0270166c; }
    goto L_02701664;
L_02701662: /* 6884 */
    hss_sub(c, r[4], 0x00000008u);
L_02701664: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02701666: /* 1906 */
    condition = hss_condition(c, 12);
    r[8] = 0x00000008u; /* delay slot */
    if (condition) { goto L_02701672; }
    goto L_0270166a;
L_02701668: /* 6c88 */
    r[8] = 0x00000008u;
L_0270166a: /* 1e09 */
    goto L_0270167c;
L_0270166c: /* 1905 */
    condition = hss_condition(c, 12);
    r[8] = 0x00000008u; /* delay slot */
    if (condition) { goto L_02701676; }
    goto L_02701670;
L_0270166e: /* 6c88 */
    r[8] = 0x00000008u;
L_02701670: /* 1e06 */
    goto L_0270167c;
L_02701672: /* 1f05 */
    r[8] = 0x00000006u; /* delay slot */
    goto L_0270167c;
L_02701674: /* 6c68 */
    r[8] = 0x00000006u;
L_02701676: /* 1f03 */
    r[8] = 0x0000000cu; /* delay slot */
    goto L_0270167c;
L_02701678: /* 6cc8 */
    r[8] = 0x0000000cu;
L_0270167a: /* 6c88 */
    r[8] = 0x00000008u;
L_0270167c: /* 6802 */
    hss_sub(c, r[2], 0x00000000u);
L_0270167e: /* 0b1f */
    condition = hss_condition(c, 5);
    r[5] = r[2]; /* delay slot */
    if (condition) { goto L_027016bc; }
    goto L_02701682;
L_02701680: /* 2e25 */
    r[5] = r[2];
L_02701682: /* 2e87 */
    r[7] = r[8];
L_02701684: /* 8c17 */
    r[7] = r[7] << 1; hss_nz(c, r[7]);
L_02701686: /* 2e04 */
    r[4] = r[0];
L_02701688: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_0270168a: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000000u);
L_0270168c: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270168e: /* 19ab */
    condition = hss_condition(c, 12);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_027017e6; }
    goto L_02701694;
L_02701692: /* 2e04 */
    r[4] = r[0];
L_02701694: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_02701696: /* 2044 */
    r[4] = (int)(signed char)hss_load8(r[4] + 0x00000000u);
L_02701698: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270169a: /* 0d07 */
    condition = hss_condition(c, 6);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_027016a8; }
    goto L_0270169e;
L_0270169c: /* 2e64 */
    r[4] = r[6];
L_0270169e: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_027016a0: /* a946 */
    r[6] = (int)(short)r[4];
L_027016a2: /* 2e54 */
    r[4] = r[5];
L_027016a4: /* 1f06 */
    r[4] = hss_add(c, r[4], r[8]); /* delay slot */
    goto L_027016b0;
L_027016a6: /* 2284 */
    r[4] = hss_add(c, r[4], r[8]);
L_027016a8: /* 6024 */
    r[4] = hss_add(c, r[4], 0x00000002u);
L_027016aa: /* a946 */
    r[6] = (int)(short)r[4];
L_027016ac: /* 2e54 */
    r[4] = r[5];
L_027016ae: /* 2274 */
    r[4] = hss_add(c, r[4], r[7]);
L_027016b0: /* a945 */
    r[5] = (int)(short)r[4];
L_027016b2: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_027016b4: /* 0dea */
    condition = hss_condition(c, 6);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_02701688; }
    goto L_027016b8;
L_027016b6: /* 2e04 */
    r[4] = r[0];
L_027016b8: /* 2e52 */
    r[2] = r[5];
L_027016ba: /* 2260 */
    r[0] = hss_add(c, r[0], r[6]);
L_027016bc: /* 5034 */
    r[4] = hss_load32(c->sp + 0x0000000cu);
L_027016be: /* 2664 */
    r[4] = hss_sub(c, r[4], r[6]);
L_027016c0: /* aa84 */
    hss_multiply(c, r[4], r[8], 2);
L_027016c2: /* a424 */
    r[4] = c->alr;
L_027016c4: /* 2e26 */
    r[6] = r[2];
L_027016c6: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_027016c8: /* 2e64 */
    r[4] = r[6];
L_027016ca: /* 6bf4 */
    hss_sub(c, r[4], 0x0000013fu);
L_027016ce: /* 0f35 */
    condition = hss_condition(c, 7);
    r[5] = r[2]; /* delay slot */
    if (condition) { goto L_02701738; }
    goto L_027016d2;
L_027016d0: /* 2e25 */
    r[5] = r[2];
L_027016d2: /* 2404 */
    r[4] = hss_load8(r[0] + 0x00000000u);
L_027016d4: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027016d6: /* 1931 */
    condition = hss_condition(c, 12);
    r[7] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02701738; }
    goto L_027016da;
L_027016d8: /* 6c07 */
    r[7] = 0x00000000u;
L_027016da: /* 2004 */
    r[4] = (int)(signed char)hss_load8(r[0] + 0x00000000u);
L_027016dc: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027016de: /* 0d11 */
    condition = hss_condition(c, 6);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_02701700; }
    goto L_027016e2;
L_027016e0: /* 2e24 */
    r[4] = r[2];
L_027016e2: /* 2284 */
    r[4] = hss_add(c, r[4], r[8]);
L_027016e4: /* a945 */
    r[5] = (int)(short)r[4];
L_027016e6: /* 6bf5 */
    hss_sub(c, r[5], 0x0000013fu);
L_027016ea: /* 0f09 */
    condition = hss_condition(c, 7);
    r[4] = r[7]; /* delay slot */
    if (condition) { goto L_027016fc; }
    goto L_027016ee;
L_027016ec: /* 2e74 */
    r[4] = r[7];
L_027016ee: /* 3407 */
    hss_store8(r[0] + 0x00000000u, r[7]);
L_027016f0: /* 1e24 */
    goto L_02701738;
L_027016f2: /* 2e05 */
    r[5] = r[0];
L_027016f4: /* 2275 */
    r[5] = hss_add(c, r[5], r[7]);
L_027016f6: /* 6c04 */
    r[4] = 0x00000000u;
L_027016f8: /* 3454 */
    hss_store8(r[5] + 0x00000000u, r[4]);
L_027016fa: /* 1e1f */
    goto L_02701738;
L_027016fc: /* 1f0c */
    r[4] = hss_add(c, r[4], 0x00000001u); /* delay slot */
    goto L_02701714;
L_027016fe: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02701700: /* 2e84 */
    r[4] = r[8];
L_02701702: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_02701704: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02701706: /* 2e54 */
    r[4] = r[5];
L_02701708: /* a945 */
    r[5] = (int)(short)r[4];
L_0270170a: /* 6bf5 */
    hss_sub(c, r[5], 0x0000013fu);
L_0270170e: /* 09f2 */
    condition = hss_condition(c, 4);
    r[4] = r[7]; /* delay slot */
    if (condition) { goto L_027016f2; }
    goto L_02701712;
L_02701710: /* 2e74 */
    r[4] = r[7];
L_02701712: /* 6024 */
    r[4] = hss_add(c, r[4], 0x00000002u);
L_02701714: /* a947 */
    r[7] = (int)(short)r[4];
L_02701716: /* 2e06 */
    r[6] = r[0];
L_02701718: /* 2276 */
    r[6] = hss_add(c, r[6], r[7]);
L_0270171a: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000000u);
L_0270171c: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270171e: /* 180d */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02701738; }
L_02701720: /* 2064 */
    r[4] = (int)(signed char)hss_load8(r[6] + 0x00000000u);
L_02701722: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02701724: /* 0dee */
    condition = hss_condition(c, 6);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_02701700; }
    goto L_02701728;
L_02701726: /* 2e54 */
    r[4] = r[5];
L_02701728: /* 2284 */
    r[4] = hss_add(c, r[4], r[8]);
L_0270172a: /* a945 */
    r[5] = (int)(short)r[4];
L_0270172c: /* 6bf5 */
    hss_sub(c, r[5], 0x0000013fu);
L_02701730: /* 0fe6 */
    condition = hss_condition(c, 7);
    r[4] = r[7]; /* delay slot */
    if (condition) { goto L_027016fc; }
    goto L_02701734;
L_02701732: /* 2e74 */
    r[4] = r[7];
L_02701734: /* 6c04 */
    r[4] = 0x00000000u;
L_02701736: /* 3464 */
    hss_store8(r[6] + 0x00000000u, r[4]);
L_02701738: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_0270173e: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000334u);
L_02701742: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ca88u);
L_02701748: /* 5025 */
    r[5] = hss_load32(c->sp + 0x00000008u);
L_0270174a: /* 3057 */
    r[7] = hss_load32(r[5] + 0x00000004u);
L_0270174e: /* 0604 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02701750u);
    hss_indirect_call(c, target);
L_02701750: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_02701756: /* 3044 */
    r[4] = hss_load32(r[4] + 0x0000033cu);
L_0270175a: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ca88u);
L_02701760: /* 5025 */
    r[5] = hss_load32(c->sp + 0x00000008u);
L_02701762: /* 3057 */
    r[7] = hss_load32(r[5] + 0x00000008u);
L_02701766: /* 0604 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02701768u);
    hss_indirect_call(c, target);
L_02701768: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_0270176e: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000338u);
L_02701772: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ca88u);
L_02701778: /* 5025 */
    r[5] = hss_load32(c->sp + 0x00000008u);
L_0270177a: /* 3057 */
    r[7] = hss_load32(r[5] + 0x0000000cu);
L_0270177e: /* 0604 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02701780u);
    hss_indirect_call(c, target);
L_02701780: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271ca5cu);
L_02701786: /* 5026 */
    r[6] = hss_load32(c->sp + 0x00000008u);
L_02701788: /* 3064 */
    r[4] = hss_load32(r[6] + 0x00000000u);
L_0270178a: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_0270178c: /* 3054 */
    r[4] = hss_load32(r[5] + 0x000005bcu);
L_02701790: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ca88u);
L_02701796: /* 2e27 */
    r[7] = r[2];
L_02701798: /* 5018 */
    r[8] = hss_load32(c->sp + 0x00000004u);
L_0270179a: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x0270179eu);
    r[9] = r[0]; /* delay slot */
    hss_indirect_call(c, target);
    goto L_0270179e;
L_0270179c: /* 2e09 */
    r[9] = r[0];
L_0270179e: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_027017a4: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000334u);
L_027017a8: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ca88u);
L_027017ae: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271ca90u);
L_027017b4: /* 0604 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x027017b6u);
    hss_indirect_call(c, target);
L_027017b6: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_027017bc: /* 3044 */
    r[4] = hss_load32(r[4] + 0x0000033cu);
L_027017c0: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ca88u);
L_027017c6: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271ca94u);
L_027017cc: /* 0604 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x027017ceu);
    hss_indirect_call(c, target);
L_027017ce: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_027017d4: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000338u);
L_027017d8: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ca88u);
L_027017de: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271ca98u);
L_027017e4: /* 0604 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x027017e6u);
    hss_indirect_call(c, target);
L_027017e6: /* 6803 */
    hss_sub(c, r[3], 0x00000000u);
L_027017e8: /* 1805 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_027017f2; }
L_027017ea: /* 1d31 */
    hss_push(c, 0x027017f2u);
    r[6] = r[3]; /* delay slot */
    hss_02700450(c, 0x02700450u);
    goto L_027017f2;
L_027017f0: /* 2e36 */
    r[6] = r[3];
L_027017f2: /* 8004 */
    c->sp += 16;
L_027017f4: /* 0243 */
    hss_popn(c, 3);
L_027017f6: /* 0640 */
    c->sp += 4;
    return;
    hss_027017f8(c, 0x027017f8u); return;
}

/* C33 0x027017f8: unidentified routine. ABI state preserved. */
void hss_027017f8(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027017f8u: goto L_027017f8;
    default: hss_fault(entry); return;
    }
L_027017f8: /* 0203 */
    hss_pushn(c, 3);
L_027017fa: /* 8405 */
    c->sp -= 20;
L_027017fc: /* 2e82 */
    r[2] = r[8];
L_027017fe: /* 5c29 */
    hss_store32(c->sp + 0x00000008u, r[9]);
L_02701800: /* 50a4 */
    r[4] = hss_load32(c->sp + 0x00000028u);
L_02701802: /* a977 */
    r[7] = (int)(short)r[7];
L_02701804: /* 5c17 */
    hss_store32(c->sp + 0x00000004u, r[7]);
L_02701806: /* 6814 */
    hss_sub(c, r[4], 0x00000001u);
L_02701808: /* 1907 */
    condition = hss_condition(c, 12);
    r[1] = (int)(short)r[6]; /* delay slot */
    if (condition) { goto L_02701816; }
    goto L_0270180c;
L_0270180a: /* a961 */
    r[1] = (int)(short)r[6];
L_0270180c: /* 6824 */
    hss_sub(c, r[4], 0x00000002u);
L_0270180e: /* 1907 */
    condition = hss_condition(c, 12);
    r[5] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0270181c; }
    goto L_02701812;
L_02701810: /* 6c05 */
    r[5] = 0x00000000u;
L_02701812: /* 1e31 */
    goto L_02701a76;
L_02701816: /* 6c14 */
    r[4] = 0x00000001u;
L_02701818: /* 5c34 */
    hss_store32(c->sp + 0x0000000cu, r[4]);
L_0270181a: /* 1e02 */
    goto L_0270181e;
L_0270181c: /* 5c35 */
    hss_store32(c->sp + 0x0000000cu, r[5]);
L_0270181e: /* 5026 */
    r[6] = hss_load32(c->sp + 0x00000008u);
L_02701820: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_02701822: /* 1a42 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_027018a6; }
L_02701824: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_0270182a: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000338u);
L_0270182e: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ca88u);
L_02701834: /* 5037 */
    r[7] = hss_load32(c->sp + 0x0000000cu);
L_02701836: /* 0604 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02701838u);
    hss_indirect_call(c, target);
L_02701838: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271ca5cu);
L_0270183e: /* 6ff4 */
    r[4] = 0xffffffffu;
L_02701840: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02701842: /* 3054 */
    r[4] = hss_load32(r[5] + 0x000004f0u);
L_02701846: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ca88u);
L_0270184c: /* 2e17 */
    r[7] = r[1];
L_0270184e: /* 5018 */
    r[8] = hss_load32(c->sp + 0x00000004u);
L_02701850: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02701854u);
    r[9] = r[2]; /* delay slot */
    hss_indirect_call(c, target);
    goto L_02701854;
L_02701852: /* 2e29 */
    r[9] = r[2];
L_02701854: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271ca5cu);
L_0270185a: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca00u);
L_02701860: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02701862: /* 3054 */
    r[4] = hss_load32(r[5] + 0x000005bcu);
L_02701866: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ca88u);
L_0270186c: /* 2e17 */
    r[7] = r[1];
L_0270186e: /* 5018 */
    r[8] = hss_load32(c->sp + 0x00000004u);
L_02701870: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02701874u);
    r[9] = r[2]; /* delay slot */
    hss_indirect_call(c, target);
    goto L_02701874;
L_02701872: /* 2e29 */
    r[9] = r[2];
L_02701874: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_0270187a: /* 3044 */
    r[4] = hss_load32(r[4] + 0x000000e0u);
L_0270187e: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ca84u);
L_02701884: /* 5027 */
    r[7] = hss_load32(c->sp + 0x00000008u);
L_02701886: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x0270188au);
    r[8] = r[7]; /* delay slot */
    hss_indirect_call(c, target);
    goto L_0270188a;
L_02701888: /* 2e78 */
    r[8] = r[7];
L_0270188a: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_02701890: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000338u);
L_02701894: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ca88u);
L_0270189a: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271ca98u);
L_027018a0: /* 0604 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x027018a2u);
    hss_indirect_call(c, target);
L_027018a2: /* 1ee9 */
    goto L_02701a76;
L_027018a6: /* 1de4 */
    hss_push(c, 0x027018aeu);
    r[6] = r[2]; /* delay slot */
    hss_02700472(c, 0x02700472u);
    goto L_027018ae;
L_027018ac: /* 2e26 */
    r[6] = r[2];
L_027018ae: /* 5c44 */
    hss_store32(c->sp + 0x00000010u, r[4]);
L_027018b0: /* 2e46 */
    r[6] = r[4];
L_027018b2: /* 6206 */
    r[6] = hss_add(c, r[6], 0x00000020u);
L_027018b4: /* 1cc6 */
    hss_push(c, 0x027018bau);
    hss_02700444(c, 0x02700444u);
L_027018ba: /* 2e40 */
    r[0] = r[4];
L_027018bc: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_027018be: /* 19db */
    condition = hss_condition(c, 12);
    r[3] = r[0]; /* delay slot */
    if (condition) { goto L_02701a76; }
    goto L_027018c4;
L_027018c2: /* 2e03 */
    r[3] = r[0];
L_027018c4: /* 2e36 */
    r[6] = r[3];
L_027018c6: /* 5048 */
    r[8] = hss_load32(c->sp + 0x00000010u);
L_027018c8: /* 1dd7 */
    hss_push(c, 0x027018d0u);
    r[7] = r[2]; /* delay slot */
    hss_0270047a(c, 0x0270047au);
    goto L_027018d0;
L_027018ce: /* 2e27 */
    r[7] = r[2];
L_027018d0: /* 2e35 */
    r[5] = r[3];
L_027018d2: /* 5044 */
    r[4] = hss_load32(c->sp + 0x00000010u);
L_027018d4: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_027018d6: /* 6c04 */
    r[4] = 0x00000000u;
L_027018d8: /* 3454 */
    hss_store8(r[5] + 0x00000000u, r[4]);
L_027018da: /* 5025 */
    r[5] = hss_load32(c->sp + 0x00000008u);
L_027018dc: /* 2454 */
    r[4] = hss_load8(r[5] + 0x00000010u);
L_027018e0: /* 6844 */
    hss_sub(c, r[4], 0x00000004u);
L_027018e2: /* 1910 */
    condition = hss_condition(c, 12);
    r[6] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02701902; }
    goto L_027018e6;
L_027018e4: /* 6c06 */
    r[6] = 0x00000000u;
L_027018e6: /* 6844 */
    hss_sub(c, r[4], 0x00000004u);
L_027018e8: /* 0906 */
    condition = hss_condition(c, 4);
    hss_sub(c, r[4], 0x00000008u); /* delay slot */
    if (condition) { goto L_027018f4; }
    goto L_027018ec;
L_027018ea: /* 6884 */
    hss_sub(c, r[4], 0x00000008u);
L_027018ec: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027018ee: /* 1906 */
    condition = hss_condition(c, 12);
    r[8] = 0x00000008u; /* delay slot */
    if (condition) { goto L_027018fa; }
    goto L_027018f2;
L_027018f0: /* 6c88 */
    r[8] = 0x00000008u;
L_027018f2: /* 1e09 */
    goto L_02701904;
L_027018f4: /* 1905 */
    condition = hss_condition(c, 12);
    r[8] = 0x00000008u; /* delay slot */
    if (condition) { goto L_027018fe; }
    goto L_027018f8;
L_027018f6: /* 6c88 */
    r[8] = 0x00000008u;
L_027018f8: /* 1e06 */
    goto L_02701904;
L_027018fa: /* 1f05 */
    r[8] = 0x00000006u; /* delay slot */
    goto L_02701904;
L_027018fc: /* 6c68 */
    r[8] = 0x00000006u;
L_027018fe: /* 1f03 */
    r[8] = 0x0000000cu; /* delay slot */
    goto L_02701904;
L_02701900: /* 6cc8 */
    r[8] = 0x0000000cu;
L_02701902: /* 6c88 */
    r[8] = 0x00000008u;
L_02701904: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_02701906: /* 0b1f */
    condition = hss_condition(c, 5);
    r[5] = r[1]; /* delay slot */
    if (condition) { goto L_02701944; }
    goto L_0270190a;
L_02701908: /* 2e15 */
    r[5] = r[1];
L_0270190a: /* 2e87 */
    r[7] = r[8];
L_0270190c: /* 8c17 */
    r[7] = r[7] << 1; hss_nz(c, r[7]);
L_0270190e: /* 2e04 */
    r[4] = r[0];
L_02701910: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_02701912: /* 2444 */
    r[4] = hss_load8(r[4] + 0x00000000u);
L_02701914: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02701916: /* 19a9 */
    condition = hss_condition(c, 12);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_02701a6a; }
    goto L_0270191c;
L_0270191a: /* 2e04 */
    r[4] = r[0];
L_0270191c: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_0270191e: /* 2044 */
    r[4] = (int)(signed char)hss_load8(r[4] + 0x00000000u);
L_02701920: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02701922: /* 0d07 */
    condition = hss_condition(c, 6);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_02701930; }
    goto L_02701926;
L_02701924: /* 2e64 */
    r[4] = r[6];
L_02701926: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02701928: /* a946 */
    r[6] = (int)(short)r[4];
L_0270192a: /* 2e54 */
    r[4] = r[5];
L_0270192c: /* 1f06 */
    r[4] = hss_add(c, r[4], r[8]); /* delay slot */
    goto L_02701938;
L_0270192e: /* 2284 */
    r[4] = hss_add(c, r[4], r[8]);
L_02701930: /* 6024 */
    r[4] = hss_add(c, r[4], 0x00000002u);
L_02701932: /* a946 */
    r[6] = (int)(short)r[4];
L_02701934: /* 2e54 */
    r[4] = r[5];
L_02701936: /* 2274 */
    r[4] = hss_add(c, r[4], r[7]);
L_02701938: /* a945 */
    r[5] = (int)(short)r[4];
L_0270193a: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_0270193c: /* 0dea */
    condition = hss_condition(c, 6);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_02701910; }
    goto L_02701940;
L_0270193e: /* 2e04 */
    r[4] = r[0];
L_02701940: /* 2e51 */
    r[1] = r[5];
L_02701942: /* 2260 */
    r[0] = hss_add(c, r[0], r[6]);
L_02701944: /* 5044 */
    r[4] = hss_load32(c->sp + 0x00000010u);
L_02701946: /* 2664 */
    r[4] = hss_sub(c, r[4], r[6]);
L_02701948: /* aa84 */
    hss_multiply(c, r[4], r[8], 2);
L_0270194a: /* a424 */
    r[4] = c->alr;
L_0270194c: /* 2e16 */
    r[6] = r[1];
L_0270194e: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_02701950: /* 2e64 */
    r[4] = r[6];
L_02701952: /* 6bf4 */
    hss_sub(c, r[4], 0x0000013fu);
L_02701956: /* 0f35 */
    condition = hss_condition(c, 7);
    r[5] = r[1]; /* delay slot */
    if (condition) { goto L_027019c0; }
    goto L_0270195a;
L_02701958: /* 2e15 */
    r[5] = r[1];
L_0270195a: /* 2404 */
    r[4] = hss_load8(r[0] + 0x00000000u);
L_0270195c: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270195e: /* 1931 */
    condition = hss_condition(c, 12);
    r[7] = 0x00000000u; /* delay slot */
    if (condition) { goto L_027019c0; }
    goto L_02701962;
L_02701960: /* 6c07 */
    r[7] = 0x00000000u;
L_02701962: /* 2004 */
    r[4] = (int)(signed char)hss_load8(r[0] + 0x00000000u);
L_02701964: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02701966: /* 0d11 */
    condition = hss_condition(c, 6);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_02701988; }
    goto L_0270196a;
L_02701968: /* 2e14 */
    r[4] = r[1];
L_0270196a: /* 2284 */
    r[4] = hss_add(c, r[4], r[8]);
L_0270196c: /* a945 */
    r[5] = (int)(short)r[4];
L_0270196e: /* 6bf5 */
    hss_sub(c, r[5], 0x0000013fu);
L_02701972: /* 0f09 */
    condition = hss_condition(c, 7);
    r[4] = r[7]; /* delay slot */
    if (condition) { goto L_02701984; }
    goto L_02701976;
L_02701974: /* 2e74 */
    r[4] = r[7];
L_02701976: /* 3407 */
    hss_store8(r[0] + 0x00000000u, r[7]);
L_02701978: /* 1e24 */
    goto L_027019c0;
L_0270197a: /* 2e05 */
    r[5] = r[0];
L_0270197c: /* 2275 */
    r[5] = hss_add(c, r[5], r[7]);
L_0270197e: /* 6c04 */
    r[4] = 0x00000000u;
L_02701980: /* 3454 */
    hss_store8(r[5] + 0x00000000u, r[4]);
L_02701982: /* 1e1f */
    goto L_027019c0;
L_02701984: /* 1f0c */
    r[4] = hss_add(c, r[4], 0x00000001u); /* delay slot */
    goto L_0270199c;
L_02701986: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02701988: /* 2e84 */
    r[4] = r[8];
L_0270198a: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_0270198c: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_0270198e: /* 2e54 */
    r[4] = r[5];
L_02701990: /* a945 */
    r[5] = (int)(short)r[4];
L_02701992: /* 6bf5 */
    hss_sub(c, r[5], 0x0000013fu);
L_02701996: /* 09f2 */
    condition = hss_condition(c, 4);
    r[4] = r[7]; /* delay slot */
    if (condition) { goto L_0270197a; }
    goto L_0270199a;
L_02701998: /* 2e74 */
    r[4] = r[7];
L_0270199a: /* 6024 */
    r[4] = hss_add(c, r[4], 0x00000002u);
L_0270199c: /* a947 */
    r[7] = (int)(short)r[4];
L_0270199e: /* 2e06 */
    r[6] = r[0];
L_027019a0: /* 2276 */
    r[6] = hss_add(c, r[6], r[7]);
L_027019a2: /* 2464 */
    r[4] = hss_load8(r[6] + 0x00000000u);
L_027019a4: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027019a6: /* 180d */
    condition = hss_condition(c, 12);
    if (condition) { goto L_027019c0; }
L_027019a8: /* 2064 */
    r[4] = (int)(signed char)hss_load8(r[6] + 0x00000000u);
L_027019aa: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027019ac: /* 0dee */
    condition = hss_condition(c, 6);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_02701988; }
    goto L_027019b0;
L_027019ae: /* 2e54 */
    r[4] = r[5];
L_027019b0: /* 2284 */
    r[4] = hss_add(c, r[4], r[8]);
L_027019b2: /* a945 */
    r[5] = (int)(short)r[4];
L_027019b4: /* 6bf5 */
    hss_sub(c, r[5], 0x0000013fu);
L_027019b8: /* 0fe6 */
    condition = hss_condition(c, 7);
    r[4] = r[7]; /* delay slot */
    if (condition) { goto L_02701984; }
    goto L_027019bc;
L_027019ba: /* 2e74 */
    r[4] = r[7];
L_027019bc: /* 6c04 */
    r[4] = 0x00000000u;
L_027019be: /* 3464 */
    hss_store8(r[6] + 0x00000000u, r[4]);
L_027019c0: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_027019c6: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000334u);
L_027019ca: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ca88u);
L_027019d0: /* 5025 */
    r[5] = hss_load32(c->sp + 0x00000008u);
L_027019d2: /* 3057 */
    r[7] = hss_load32(r[5] + 0x00000004u);
L_027019d6: /* 0604 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x027019d8u);
    hss_indirect_call(c, target);
L_027019d8: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_027019de: /* 3044 */
    r[4] = hss_load32(r[4] + 0x0000033cu);
L_027019e2: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ca88u);
L_027019e8: /* 5025 */
    r[5] = hss_load32(c->sp + 0x00000008u);
L_027019ea: /* 3057 */
    r[7] = hss_load32(r[5] + 0x00000008u);
L_027019ee: /* 0604 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x027019f0u);
    hss_indirect_call(c, target);
L_027019f0: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_027019f6: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000338u);
L_027019fa: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ca88u);
L_02701a00: /* 5037 */
    r[7] = hss_load32(c->sp + 0x0000000cu);
L_02701a02: /* 0604 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02701a04u);
    hss_indirect_call(c, target);
L_02701a04: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271ca5cu);
L_02701a0a: /* 5026 */
    r[6] = hss_load32(c->sp + 0x00000008u);
L_02701a0c: /* 3064 */
    r[4] = hss_load32(r[6] + 0x00000000u);
L_02701a0e: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02701a10: /* 3054 */
    r[4] = hss_load32(r[5] + 0x000005bcu);
L_02701a14: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ca88u);
L_02701a1a: /* 2e17 */
    r[7] = r[1];
L_02701a1c: /* 5018 */
    r[8] = hss_load32(c->sp + 0x00000004u);
L_02701a1e: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02701a22u);
    r[9] = r[0]; /* delay slot */
    hss_indirect_call(c, target);
    goto L_02701a22;
L_02701a20: /* 2e09 */
    r[9] = r[0];
L_02701a22: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_02701a28: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000334u);
L_02701a2c: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ca88u);
L_02701a32: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271ca90u);
L_02701a38: /* 0604 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02701a3au);
    hss_indirect_call(c, target);
L_02701a3a: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_02701a40: /* 3044 */
    r[4] = hss_load32(r[4] + 0x0000033cu);
L_02701a44: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ca88u);
L_02701a4a: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271ca94u);
L_02701a50: /* 0604 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02701a52u);
    hss_indirect_call(c, target);
L_02701a52: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_02701a58: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000338u);
L_02701a5c: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271ca88u);
L_02701a62: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271ca98u);
L_02701a68: /* 0604 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02701a6au);
    hss_indirect_call(c, target);
L_02701a6a: /* 6803 */
    hss_sub(c, r[3], 0x00000000u);
L_02701a6c: /* 1805 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02701a76; }
L_02701a6e: /* 1def */
    hss_push(c, 0x02701a76u);
    r[6] = r[3]; /* delay slot */
    hss_02700450(c, 0x02700450u);
    goto L_02701a76;
L_02701a74: /* 2e36 */
    r[6] = r[3];
L_02701a76: /* 8005 */
    c->sp += 20;
L_02701a78: /* 0243 */
    hss_popn(c, 3);
L_02701a7a: /* 0640 */
    c->sp += 4;
    return;
L_02701a7c: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca64u);
L_02701a82: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000020u);
L_02701a86: /* 0604 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02701a88u);
    hss_indirect_call(c, target);
L_02701a88: /* 0640 */
    c->sp += 4;
    return;
L_02701a8a: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca64u);
L_02701a90: /* 3044 */
    r[4] = hss_load32(r[4] + 0x0000001cu);
L_02701a94: /* 0604 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02701a96u);
    hss_indirect_call(c, target);
L_02701a96: /* 0640 */
    c->sp += 4;
    return;
    hss_02701a98(c, 0x02701a98u); return;
}

/* C33 0x02701a98: unidentified routine. ABI state preserved. */
void hss_02701a98(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02701a98u: goto L_02701a98;
    default: hss_fault(entry); return;
    }
L_02701a98: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca64u);
L_02701a9e: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000004u);
L_02701aa2: /* 0604 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02701aa4u);
    hss_indirect_call(c, target);
L_02701aa4: /* 0640 */
    c->sp += 4;
    return;
L_02701aa6: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca64u);
L_02701aac: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000018u);
L_02701ab0: /* 0604 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02701ab2u);
    hss_indirect_call(c, target);
L_02701ab2: /* 0640 */
    c->sp += 4;
    return;
L_02701ab4: /* 6c04 */
    r[4] = 0x00000000u;
L_02701ab6: /* 0640 */
    c->sp += 4;
    return;
L_02701ab8: /* 6c04 */
    r[4] = 0x00000000u;
L_02701aba: /* 0640 */
    c->sp += 4;
    return;
    hss_02701abc(c, 0x02701abcu); return;
}

/* C33 0x02701abc: unidentified routine. ABI state preserved. */
void hss_02701abc(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02701abcu: goto L_02701abc;
    default: hss_fault(entry); return;
    }
L_02701abc: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca64u);
L_02701ac2: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_02701ac4: /* 0604 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02701ac6u);
    hss_indirect_call(c, target);
L_02701ac6: /* 0640 */
    c->sp += 4;
    return;
L_02701ac8: /* 6c04 */
    r[4] = 0x00000000u;
L_02701aca: /* 0640 */
    c->sp += 4;
    return;
L_02701acc: /* 6c04 */
    r[4] = 0x00000000u;
L_02701ace: /* 0640 */
    c->sp += 4;
    return;
    hss_02701ad0(c, 0x02701ad0u); return;
}

/* C33 0x02701ad0: unidentified routine. ABI state preserved. */
void hss_02701ad0(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02701ad0u: goto L_02701ad0;
    default: hss_fault(entry); return;
    }
L_02701ad0: /* 6807 */
    hss_sub(c, r[7], 0x00000000u);
L_02701ad2: /* 1903 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[8], 0x00000000u); /* delay slot */
    if (condition) { goto L_02701ad8; }
    goto L_02701ad6;
L_02701ad4: /* 6808 */
    hss_sub(c, r[8], 0x00000000u);
L_02701ad6: /* 1a03 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02701adc; }
L_02701ad8: /* 1f08 */
    r[4] = r[8]; /* delay slot */
    goto L_02701ae8;
L_02701ada: /* 2e84 */
    r[4] = r[8];
L_02701adc: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca64u);
L_02701ae2: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000008u);
L_02701ae6: /* 0604 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02701ae8u);
    hss_indirect_call(c, target);
L_02701ae8: /* 0640 */
    c->sp += 4;
    return;
    hss_02701aea(c, 0x02701aeau); return;
}

/* C33 0x02701aea: unidentified routine. ABI state preserved. */
void hss_02701aea(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02701aeau: goto L_02701aea;
    default: hss_fault(entry); return;
    }
L_02701aea: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca64u);
L_02701af0: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000010u);
L_02701af4: /* 0604 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02701af6u);
    hss_indirect_call(c, target);
L_02701af6: /* 0640 */
    c->sp += 4;
    return;
    hss_02701af8(c, 0x02701af8u); return;
}

/* C33 0x02701af8: unidentified routine. ABI state preserved. */
void hss_02701af8(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02701af8u: goto L_02701af8;
    default: hss_fault(entry); return;
    }
L_02701af8: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca64u);
L_02701afe: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000014u);
L_02701b02: /* 0604 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02701b04u);
    hss_indirect_call(c, target);
L_02701b04: /* 0640 */
    c->sp += 4;
    return;
    hss_02701b06(c, 0x02701b06u); return;
}

/* C33 0x02701b06: unidentified routine. ABI state preserved. */
void hss_02701b06(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02701b06u: goto L_02701b06;
    default: hss_fault(entry); return;
    }
L_02701b06: /* 6807 */
    hss_sub(c, r[7], 0x00000000u);
L_02701b08: /* 1903 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[8], 0x00000000u); /* delay slot */
    if (condition) { goto L_02701b0e; }
    goto L_02701b0c;
L_02701b0a: /* 6808 */
    hss_sub(c, r[8], 0x00000000u);
L_02701b0c: /* 1a03 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02701b12; }
L_02701b0e: /* 1f08 */
    r[4] = r[8]; /* delay slot */
    goto L_02701b1e;
L_02701b10: /* 2e84 */
    r[4] = r[8];
L_02701b12: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca64u);
L_02701b18: /* 3044 */
    r[4] = hss_load32(r[4] + 0x0000000cu);
L_02701b1c: /* 0604 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02701b1eu);
    hss_indirect_call(c, target);
L_02701b1e: /* 0640 */
    c->sp += 4;
    return;
L_02701b20: /* 6c04 */
    r[4] = 0x00000000u;
L_02701b22: /* 0640 */
    c->sp += 4;
    return;
L_02701b24: /* 6c04 */
    r[4] = 0x00000000u;
L_02701b26: /* 0640 */
    c->sp += 4;
    return;
L_02701b28: /* 6c04 */
    r[4] = 0x00000000u;
L_02701b2a: /* 0640 */
    c->sp += 4;
    return;
L_02701b2c: /* 6c04 */
    r[4] = 0x00000000u;
L_02701b2e: /* 0640 */
    c->sp += 4;
    return;
L_02701b30: /* 6c04 */
    r[4] = 0x00000000u;
L_02701b32: /* 0640 */
    c->sp += 4;
    return;
L_02701b34: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca64u);
L_02701b3a: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000028u);
L_02701b3e: /* 0604 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02701b40u);
    hss_indirect_call(c, target);
L_02701b40: /* 0640 */
    c->sp += 4;
    return;
L_02701b42: /* 0640 */
    c->sp += 4;
    return;
L_02701b44: /* 0202 */
    hss_pushn(c, 2);
L_02701b46: /* 8401 */
    c->sp -= 4;
L_02701b48: /* 6c02 */
    r[2] = 0x00000000u;
L_02701b4a: /* 5c02 */
    hss_store32(c->sp + 0x00000000u, r[2]);
L_02701b4c: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca64u);
L_02701b52: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_02701b54: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271b40cu);
L_02701b5a: /* 0604 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02701b5cu);
    hss_indirect_call(c, target);
L_02701b5c: /* 2e40 */
    r[0] = r[4];
L_02701b5e: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_02701b60: /* 1956 */
    condition = hss_condition(c, 12);
    r[6] = r[0]; /* delay slot */
    if (condition) { goto L_02701c0c; }
    goto L_02701b64;
L_02701b62: /* 2e06 */
    r[6] = r[0];
L_02701b64: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca64u);
L_02701b6a: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000010u);
L_02701b6e: /* 6c07 */
    r[7] = 0x00000000u;
L_02701b70: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02701b74u);
    r[8] = 0x00000002u; /* delay slot */
    hss_indirect_call(c, target);
    goto L_02701b74;
L_02701b72: /* 6c28 */
    r[8] = 0x00000002u;
L_02701b74: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca64u);
L_02701b7a: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000014u);
L_02701b7e: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02701b82u);
    r[6] = r[0]; /* delay slot */
    hss_indirect_call(c, target);
    goto L_02701b82;
L_02701b80: /* 2e06 */
    r[6] = r[0];
L_02701b82: /* 2e41 */
    r[1] = r[4];
L_02701b84: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca64u);
L_02701b8a: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000010u);
L_02701b8e: /* 2e06 */
    r[6] = r[0];
L_02701b90: /* 6f07 */
    r[7] = 0xfffffff0u;
L_02701b92: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02701b96u);
    r[8] = 0x00000002u; /* delay slot */
    hss_indirect_call(c, target);
    goto L_02701b96;
L_02701b94: /* 6c28 */
    r[8] = 0x00000002u;
L_02701b96: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca64u);
L_02701b9c: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000008u);
L_02701ba0: /* a416 */
    r[6] = c->sp;
L_02701ba2: /* 6c47 */
    r[7] = 0x00000004u;
L_02701ba4: /* 6c18 */
    r[8] = 0x00000001u;
L_02701ba6: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02701baau);
    r[9] = r[0]; /* delay slot */
    hss_indirect_call(c, target);
    goto L_02701baa;
L_02701ba8: /* 2e09 */
    r[9] = r[0];
L_02701baa: /* 5007 */
    r[7] = hss_load32(c->sp + 0x00000000u);
L_02701bac: /* 2671 */
    r[1] = hss_sub(c, r[1], r[7]);
L_02701bae: /* 6501 */
    r[1] = hss_sub(c, r[1], 0x00000010u);
L_02701bb0: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca64u);
L_02701bb6: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000010u);
L_02701bba: /* 2e06 */
    r[6] = r[0];
L_02701bbc: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02701bc0u);
    r[8] = 0x00000000u; /* delay slot */
    hss_indirect_call(c, target);
    goto L_02701bc0;
L_02701bbe: /* 6c08 */
    r[8] = 0x00000000u;
L_02701bc0: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca60u);
L_02701bc6: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_02701bc8: /* 2e16 */
    r[6] = r[1];
L_02701bca: /* 6206 */
    r[6] = hss_add(c, r[6], 0x00000020u);
L_02701bcc: /* 0604 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02701bceu);
    hss_indirect_call(c, target);
L_02701bce: /* 2e42 */
    r[2] = r[4];
L_02701bd0: /* 6802 */
    hss_sub(c, r[2], 0x00000000u);
L_02701bd2: /* 191d */
    condition = hss_condition(c, 12);
    r[6] = r[0]; /* delay slot */
    if (condition) { goto L_02701c0c; }
    goto L_02701bd6;
L_02701bd4: /* 2e06 */
    r[6] = r[0];
L_02701bd6: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca64u);
L_02701bdc: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000010u);
L_02701be0: /* 5007 */
    r[7] = hss_load32(c->sp + 0x00000000u);
L_02701be2: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02701be6u);
    r[8] = 0x00000000u; /* delay slot */
    hss_indirect_call(c, target);
    goto L_02701be6;
L_02701be4: /* 6c08 */
    r[8] = 0x00000000u;
L_02701be6: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca64u);
L_02701bec: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000008u);
L_02701bf0: /* 2e26 */
    r[6] = r[2];
L_02701bf2: /* 2e17 */
    r[7] = r[1];
L_02701bf4: /* 6c18 */
    r[8] = 0x00000001u;
L_02701bf6: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02701bfau);
    r[9] = r[0]; /* delay slot */
    hss_indirect_call(c, target);
    goto L_02701bfa;
L_02701bf8: /* 2e09 */
    r[9] = r[0];
L_02701bfa: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca64u);
L_02701c00: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000004u);
L_02701c04: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02701c08u);
    r[6] = r[0]; /* delay slot */
    hss_indirect_call(c, target);
    goto L_02701c08;
L_02701c06: /* 2e06 */
    r[6] = r[0];
L_02701c08: /* 1f03 */
    r[4] = r[2]; /* delay slot */
    goto L_02701c0e;
L_02701c0a: /* 2e24 */
    r[4] = r[2];
L_02701c0c: /* 6c04 */
    r[4] = 0x00000000u;
L_02701c0e: /* 8001 */
    c->sp += 4;
L_02701c10: /* 0242 */
    hss_popn(c, 2);
L_02701c12: /* 0640 */
    c->sp += 4;
    return;
L_02701c14: /* 6827 */
    hss_sub(c, r[7], 0x00000002u);
L_02701c16: /* 1124 */
    condition = hss_condition(c, 8);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02701c5e; }
    goto L_02701c1a;
L_02701c18: /* 6c04 */
    r[4] = 0x00000000u;
L_02701c1a: /* 2289 */
    r[9] = hss_add(c, r[9], r[8]);
L_02701c1c: /* 6817 */
    hss_sub(c, r[7], 0x00000001u);
L_02701c1e: /* 190a */
    condition = hss_condition(c, 12);
    r[8] = r[9]; /* delay slot */
    if (condition) { goto L_02701c32; }
    goto L_02701c22;
L_02701c20: /* 2e98 */
    r[8] = r[9];
L_02701c22: /* 1504 */
    condition = hss_condition(c, 10);
    hss_sub(c, r[7], 0x00000002u); /* delay slot */
    if (condition) { goto L_02701c2a; }
    goto L_02701c26;
L_02701c24: /* 6827 */
    hss_sub(c, r[7], 0x00000002u);
L_02701c26: /* 180b */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02701c3c; }
L_02701c28: /* 1e18 */
    goto L_02701c58;
L_02701c2a: /* 3c64 */
    hss_store32(r[6] + 0x00000000u, r[4]);
L_02701c2c: /* 3c64 */
    hss_store32(r[6] + 0x00000004u, r[4]);
L_02701c30: /* 1e14 */
    goto L_02701c58;
L_02701c32: /* 3c68 */
    hss_store32(r[6] + 0x00000000u, r[8]);
L_02701c34: /* 6c04 */
    r[4] = 0x00000000u;
L_02701c36: /* 3c64 */
    hss_store32(r[6] + 0x00000004u, r[4]);
L_02701c3a: /* 1e0f */
    goto L_02701c58;
L_02701c3c: /* 3c68 */
    hss_store32(r[6] + 0x00000004u, r[8]);
L_02701c40: /* 2c85 */
    r[5] = hss_load16(r[8] + 0x00000000u);
L_02701c42: /* 2c89 */
    r[9] = hss_load16(r[8] + 0x00000002u);
L_02701c46: /* 2e54 */
    r[4] = r[5];
L_02701c48: /* 6034 */
    r[4] = hss_add(c, r[4], 0x00000003u);
L_02701c4a: /* 9024 */
    r[4] = (int)r[4] >> 2; hss_nz(c, r[4]);
L_02701c4c: /* aa94 */
    hss_multiply(c, r[4], r[9], 2);
L_02701c4e: /* a424 */
    r[4] = c->alr;
L_02701c50: /* 2e85 */
    r[5] = r[8];
L_02701c52: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02701c54: /* 2e54 */
    r[4] = r[5];
L_02701c56: /* 3c65 */
    hss_store32(r[6] + 0x00000000u, r[5]);
L_02701c58: /* 3c67 */
    hss_store32(r[6] + 0x00000008u, r[7]);
L_02701c5c: /* 2e84 */
    r[4] = r[8];
L_02701c5e: /* 0640 */
    c->sp += 4;
    return;
L_02701c60: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_02701c62: /* 1807 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02701c70; }
L_02701c64: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca60u);
L_02701c6a: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000004u);
L_02701c6e: /* 0604 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02701c70u);
    hss_indirect_call(c, target);
L_02701c70: /* 0640 */
    c->sp += 4;
    return;
L_02701c72: /* 6c14 */
    r[4] = 0x00000001u;
L_02701c74: /* 0640 */
    c->sp += 4;
    return;
L_02701c76: /* 6c14 */
    r[4] = 0x00000001u;
L_02701c78: /* 0640 */
    c->sp += 4;
    return;
L_02701c7a: /* 6c14 */
    r[4] = 0x00000001u;
L_02701c7c: /* 0640 */
    c->sp += 4;
    return;
    hss_02701c7e(c, 0x02701c7eu); return;
}

/* C33 0x02701c7e: unidentified routine. ABI state preserved. */
void hss_02701c7e(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02701c7eu: goto L_02701c7e;
    default: hss_fault(entry); return;
    }
L_02701c7e: /* 0203 */
    hss_pushn(c, 3);
L_02701c80: /* 8407 */
    c->sp -= 28;
L_02701c82: /* 2e63 */
    r[3] = r[6];
L_02701c84: /* a416 */
    r[6] = c->sp;
L_02701c86: /* 1d22 */
    hss_push(c, 0x02701c8eu);
    r[6] = hss_add(c, r[6], 0x0000000cu); /* delay slot */
    hss_027004ce(c, 0x027004ceu);
    goto L_02701c8e;
L_02701c8c: /* 60c6 */
    r[6] = hss_add(c, r[6], 0x0000000cu);
L_02701c8e: /* 44c0 */
    r[0] = hss_load8(c->sp + 0x0000000cu);
L_02701c90: /* 6c02 */
    r[2] = 0x00000000u;
L_02701c92: /* 6c11 */
    r[1] = 0x00000001u;
L_02701c94: /* a416 */
    r[6] = c->sp;
L_02701c96: /* 1c91 */
    hss_push(c, 0x02701c9cu);
    hss_027003bc(c, 0x027003bcu);
L_02701c9c: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02701c9e: /* 1812 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02701cc2; }
L_02701ca0: /* 5004 */
    r[4] = hss_load32(c->sp + 0x00000000u);
L_02701ca2: /* 6904 */
    hss_sub(c, r[4], 0x00000010u);
L_02701ca4: /* 1a02 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02701ca8; }
L_02701ca6: /* 6c01 */
    r[1] = 0x00000000u;
L_02701ca8: /* a416 */
    r[6] = c->sp;
L_02701caa: /* 1d10 */
    hss_push(c, 0x02701cb2u);
    r[6] = hss_add(c, r[6], 0x0000000cu); /* delay slot */
    hss_027004ce(c, 0x027004ceu);
    goto L_02701cb2;
L_02701cb0: /* 60c6 */
    r[6] = hss_add(c, r[6], 0x0000000cu);
L_02701cb2: /* 4c64 */
    r[4] = hss_load16(c->sp + 0x0000000cu);
L_02701cb4: /* 2a04 */
    hss_sub(c, r[4], r[0]);
L_02701cb6: /* 1803 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02701cbc; }
L_02701cb8: /* 6012 */
    r[2] = hss_add(c, r[2], 0x00000001u);
L_02701cba: /* 44c0 */
    r[0] = hss_load8(c->sp + 0x0000000cu);
L_02701cbc: /* 2a32 */
    hss_sub(c, r[2], r[3]);
L_02701cbe: /* 1402 */
    condition = hss_condition(c, 10);
    if (condition) { goto L_02701cc2; }
L_02701cc0: /* 6c01 */
    r[1] = 0x00000000u;
L_02701cc2: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_02701cc4: /* 1ae8 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02701c94; }
L_02701cc6: /* 8007 */
    c->sp += 28;
L_02701cc8: /* 0243 */
    hss_popn(c, 3);
L_02701cca: /* 0640 */
    c->sp += 4;
    return;
    hss_02701ccc(c, 0x02701cccu); return;
}

/* C33 0x02701ccc: unidentified routine. ABI state preserved. */
void hss_02701ccc(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02701cccu: goto L_02701ccc;
    default: hss_fault(entry); return;
    }
L_02701ccc: /* 0202 */
    hss_pushn(c, 2);
L_02701cce: /* 8403 */
    c->sp -= 12;
L_02701cd0: /* 2e62 */
    r[2] = r[6];
L_02701cd2: /* 6c01 */
    r[1] = 0x00000000u;
L_02701cd4: /* 6c10 */
    r[0] = 0x00000001u;
L_02701cd6: /* a416 */
    r[6] = c->sp;
L_02701cd8: /* 1c70 */
    hss_push(c, 0x02701cdeu);
    hss_027003bc(c, 0x027003bcu);
L_02701cde: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02701ce0: /* 180c */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02701cf8; }
L_02701ce2: /* 5004 */
    r[4] = hss_load32(c->sp + 0x00000000u);
L_02701ce4: /* 6904 */
    hss_sub(c, r[4], 0x00000010u);
L_02701ce6: /* 1a02 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02701cea; }
L_02701ce8: /* 6c00 */
    r[0] = 0x00000000u;
L_02701cea: /* 6844 */
    hss_sub(c, r[4], 0x00000144u);
L_02701cee: /* 1a02 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02701cf2; }
L_02701cf0: /* 6011 */
    r[1] = hss_add(c, r[1], 0x00000001u);
L_02701cf2: /* 2a21 */
    hss_sub(c, r[1], r[2]);
L_02701cf4: /* 1402 */
    condition = hss_condition(c, 10);
    if (condition) { goto L_02701cf8; }
L_02701cf6: /* 6c00 */
    r[0] = 0x00000000u;
L_02701cf8: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_02701cfa: /* 1aee */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02701cd6; }
L_02701cfc: /* 8003 */
    c->sp += 12;
L_02701cfe: /* 0242 */
    hss_popn(c, 2);
L_02701d00: /* 0640 */
    c->sp += 4;
    return;
L_02701d02: /* 6c14 */
    r[4] = 0x00000001u;
L_02701d04: /* 0640 */
    c->sp += 4;
    return;
L_02701d06: /* 6c14 */
    r[4] = 0x00000001u;
L_02701d08: /* 0640 */
    c->sp += 4;
    return;
    hss_02701d0a(c, 0x02701d0au); return;
}

/* C33 0x02701d0a: unidentified routine. ABI state preserved. */
void hss_02701d0a(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02701d0au: goto L_02701d0a;
    default: hss_fault(entry); return;
    }
L_02701d0a: /* 0201 */
    hss_pushn(c, 1);
L_02701d0c: /* 8402 */
    c->sp -= 8;
L_02701d0e: /* 2e60 */
    r[0] = r[6];
L_02701d10: /* a416 */
    r[6] = c->sp;
L_02701d12: /* 6c07 */
    r[7] = 0x00000000u;
L_02701d14: /* 1d93 */
    hss_push(c, 0x02701d1cu);
    r[8] = 0x00000006u; /* delay slot */
    hss_0271a43e(c, 0x0271a43eu);
    goto L_02701d1c;
L_02701d1a: /* 6c68 */
    r[8] = 0x00000006u;
L_02701d1c: /* 6c01 */
    r[1] = 0x00000000u;
L_02701d1e: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_02701d24: /* 3044 */
    r[4] = hss_load32(r[4] + 0x000005d0u);
L_02701d28: /* a416 */
    r[6] = c->sp;
L_02701d2a: /* 0604 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02701d2cu);
    hss_indirect_call(c, target);
L_02701d2c: /* 6a90 */
    hss_sub(c, r[0], 0x00000069u);
L_02701d30: /* 181c */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02701d68; }
L_02701d32: /* 100f */
    condition = hss_condition(c, 8);
    if (condition) { goto L_02701d50; }
L_02701d34: /* 6820 */
    hss_sub(c, r[0], 0x00000042u);
L_02701d38: /* 181e */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02701d74; }
L_02701d3a: /* 1006 */
    condition = hss_condition(c, 8);
    if (condition) { goto L_02701d46; }
L_02701d3c: /* 6a10 */
    hss_sub(c, r[0], 0x00000021u);
L_02701d40: /* 1918 */
    condition = hss_condition(c, 12);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_02701d70; }
    goto L_02701d44;
L_02701d42: /* 2e14 */
    r[4] = r[1];
L_02701d44: /* 1e1d */
    goto L_02701d7e;
L_02701d46: /* 6a70 */
    hss_sub(c, r[0], 0x00000067u);
L_02701d4a: /* 190b */
    condition = hss_condition(c, 12);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_02701d60; }
    goto L_02701d4e;
L_02701d4c: /* 2e14 */
    r[4] = r[1];
L_02701d4e: /* 1e18 */
    goto L_02701d7e;
L_02701d50: /* 6aa0 */
    hss_sub(c, r[0], 0x0000006au);
L_02701d54: /* 180c */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02701d6c; }
L_02701d56: /* 6ac0 */
    hss_sub(c, r[0], 0x0000006cu);
L_02701d5a: /* 1905 */
    condition = hss_condition(c, 12);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_02701d64; }
    goto L_02701d5e;
L_02701d5c: /* 2e14 */
    r[4] = r[1];
L_02701d5e: /* 1e10 */
    goto L_02701d7e;
L_02701d60: /* 4404 */
    r[4] = hss_load8(c->sp + 0x00000000u);
L_02701d62: /* 1e0a */
    goto L_02701d76;
L_02701d64: /* 4414 */
    r[4] = hss_load8(c->sp + 0x00000001u);
L_02701d66: /* 1e08 */
    goto L_02701d76;
L_02701d68: /* 4424 */
    r[4] = hss_load8(c->sp + 0x00000002u);
L_02701d6a: /* 1e06 */
    goto L_02701d76;
L_02701d6c: /* 4434 */
    r[4] = hss_load8(c->sp + 0x00000003u);
L_02701d6e: /* 1e04 */
    goto L_02701d76;
L_02701d70: /* 4444 */
    r[4] = hss_load8(c->sp + 0x00000004u);
L_02701d72: /* 1e02 */
    goto L_02701d76;
L_02701d74: /* 4454 */
    r[4] = hss_load8(c->sp + 0x00000005u);
L_02701d76: /* 6814 */
    hss_sub(c, r[4], 0x00000001u);
L_02701d78: /* 1a02 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02701d7c; }
L_02701d7a: /* 2e41 */
    r[1] = r[4];
L_02701d7c: /* 2e14 */
    r[4] = r[1];
L_02701d7e: /* 8002 */
    c->sp += 8;
L_02701d80: /* 0241 */
    hss_popn(c, 1);
L_02701d82: /* 0640 */
    c->sp += 4;
    return;
L_02701d84: /* 0203 */
    hss_pushn(c, 3);
L_02701d86: /* 2e60 */
    r[0] = r[6];
L_02701d88: /* 2e72 */
    r[2] = r[7];
L_02701d8a: /* 1df7 */
    hss_push(c, 0x02701d92u);
    r[3] = r[8]; /* delay slot */
    hss_0270057c(c, 0x0270057cu);
    goto L_02701d92;
L_02701d90: /* 2e83 */
    r[3] = r[8];
L_02701d92: /* 2e41 */
    r[1] = r[4];
L_02701d94: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_02701d96: /* 191c */
    condition = hss_condition(c, 12);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_02701dce; }
    goto L_02701d9a;
L_02701d98: /* 2e16 */
    r[6] = r[1];
L_02701d9a: /* 1d5e */
    hss_push(c, 0x02701da2u);
    r[7] = 0x00000000u; /* delay slot */
    hss_0270065a(c, 0x0270065au);
    goto L_02701da2;
L_02701da0: /* 6c07 */
    r[7] = 0x00000000u;
L_02701da2: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_02701da8: /* 3044 */
    r[4] = hss_load32(r[4] + 0x000002b8u);
L_02701dac: /* 6c06 */
    r[6] = 0x00000000u;
L_02701dae: /* 2e07 */
    r[7] = r[0];
L_02701db0: /* 2e28 */
    r[8] = r[2];
L_02701db2: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02701db6u);
    r[9] = r[3]; /* delay slot */
    hss_indirect_call(c, target);
    goto L_02701db6;
L_02701db4: /* 2e39 */
    r[9] = r[3];
L_02701db6: /* 2e40 */
    r[0] = r[4];
L_02701db8: /* 6c06 */
    r[6] = 0x00000000u;
L_02701dba: /* 1d4e */
    hss_push(c, 0x02701dc2u);
    r[7] = r[1]; /* delay slot */
    hss_0270065a(c, 0x0270065au);
    goto L_02701dc2;
L_02701dc0: /* 2e17 */
    r[7] = r[1];
L_02701dc2: /* 1d11 */
    hss_push(c, 0x02701dcau);
    r[6] = r[1]; /* delay slot */
    hss_027005e8(c, 0x027005e8u);
    goto L_02701dca;
L_02701dc8: /* 2e16 */
    r[6] = r[1];
L_02701dca: /* 1f03 */
    r[4] = r[0]; /* delay slot */
    goto L_02701dd0;
L_02701dcc: /* 2e04 */
    r[4] = r[0];
L_02701dce: /* 6ff4 */
    r[4] = 0xffffffffu;
L_02701dd0: /* 0243 */
    hss_popn(c, 3);
L_02701dd2: /* 0640 */
    c->sp += 4;
    return;
    hss_02701dd4(c, 0x02701dd4u); return;
}

/* C33 0x02701dd4: unidentified routine. ABI state preserved. */
void hss_02701dd4(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02701dd4u: goto L_02701dd4;
    default: hss_fault(entry); return;
    }
L_02701dd4: /* 0203 */
    hss_pushn(c, 3);
L_02701dd6: /* 8402 */
    c->sp -= 8;
L_02701dd8: /* a961 */
    r[1] = (int)(short)r[6];
L_02701dda: /* a972 */
    r[2] = (int)(short)r[7];
L_02701ddc: /* a980 */
    r[0] = (int)(short)r[8];
L_02701dde: /* a993 */
    r[3] = (int)(short)r[9];
L_02701de0: /* a416 */
    r[6] = c->sp;
L_02701de2: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271b410u);
L_02701de8: /* 1d21 */
    hss_push(c, 0x02701df0u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02701df0;
L_02701dee: /* 6c48 */
    r[8] = 0x00000004u;
L_02701df0: /* a416 */
    r[6] = c->sp;
L_02701df2: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_02701df4: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271b414u);
L_02701dfa: /* 1d18 */
    hss_push(c, 0x02701e02u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02701e02;
L_02701e00: /* 6c48 */
    r[8] = 0x00000004u;
L_02701e02: /* 6bf1 */
    hss_sub(c, r[1], 0x0000013fu);
L_02701e06: /* 09a4 */
    condition = hss_condition(c, 4);
    hss_sub(c, r[1], 0x00000000u); /* delay slot */
    if (condition) { goto L_02701f50; }
    goto L_02701e0c;
L_02701e0a: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_02701e0c: /* 0a02 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_02701e10; }
L_02701e0e: /* 6c01 */
    r[1] = 0x00000000u;
L_02701e10: /* 6af2 */
    hss_sub(c, r[2], 0x000000efu);
L_02701e14: /* 099d */
    condition = hss_condition(c, 4);
    hss_sub(c, r[2], 0x00000000u); /* delay slot */
    if (condition) { goto L_02701f50; }
    goto L_02701e1a;
L_02701e18: /* 6802 */
    hss_sub(c, r[2], 0x00000000u);
L_02701e1a: /* 0a02 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_02701e1e; }
L_02701e1c: /* 6c02 */
    r[2] = 0x00000000u;
L_02701e1e: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_02701e20: /* 0c97 */
    condition = hss_condition(c, 6);
    if (condition) { goto L_02701f50; }
L_02701e24: /* 6bf0 */
    hss_sub(c, r[0], 0x0000013fu);
L_02701e28: /* 0e03 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_02701e2e; }
L_02701e2a: /* 6ff0 */
    r[0] = 0x0000013fu;
L_02701e2e: /* 6803 */
    hss_sub(c, r[3], 0x00000000u);
L_02701e30: /* 0c8f */
    condition = hss_condition(c, 6);
    if (condition) { goto L_02701f50; }
L_02701e34: /* 6af3 */
    hss_sub(c, r[3], 0x000000efu);
L_02701e38: /* 0e03 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_02701e3e; }
L_02701e3a: /* 6ef3 */
    r[3] = 0x000000efu;
L_02701e3e: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_02701e40: /* 0b03 */
    condition = hss_condition(c, 5);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_02701e46; }
    goto L_02701e44;
L_02701e42: /* 2e14 */
    r[4] = r[1];
L_02701e44: /* 6034 */
    r[4] = hss_add(c, r[4], 0x00000003u);
L_02701e46: /* 73c4 */
    r[4] = r[4] & 0xfffffffcu; hss_nz(c, r[4]);
L_02701e48: /* 2e15 */
    r[5] = r[1];
L_02701e4a: /* 2645 */
    r[5] = hss_sub(c, r[5], r[4]);
L_02701e4c: /* 2e54 */
    r[4] = r[5];
L_02701e4e: /* a94e */
    r[14] = (int)(short)r[4];
L_02701e50: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_02701e52: /* 0b03 */
    condition = hss_condition(c, 5);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_02701e58; }
    goto L_02701e56;
L_02701e54: /* 2e04 */
    r[4] = r[0];
L_02701e56: /* 6034 */
    r[4] = hss_add(c, r[4], 0x00000003u);
L_02701e58: /* 73c4 */
    r[4] = r[4] & 0xfffffffcu; hss_nz(c, r[4]);
L_02701e5a: /* 2e06 */
    r[6] = r[0];
L_02701e5c: /* 2646 */
    r[6] = hss_sub(c, r[6], r[4]);
L_02701e5e: /* 2e64 */
    r[4] = r[6];
L_02701e60: /* a945 */
    r[5] = (int)(short)r[4];
L_02701e62: /* 2e0a */
    r[10] = r[0];
L_02701e64: /* 603a */
    r[10] = hss_add(c, r[10], 0x00000003u);
L_02701e66: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_02701e68: /* 0b03 */
    condition = hss_condition(c, 5);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_02701e6e; }
    goto L_02701e6c;
L_02701e6a: /* 2e04 */
    r[4] = r[0];
L_02701e6c: /* 6034 */
    r[4] = hss_add(c, r[4], 0x00000003u);
L_02701e6e: /* 73c4 */
    r[4] = r[4] & 0xfffffffcu; hss_nz(c, r[4]);
L_02701e70: /* 2640 */
    r[0] = hss_sub(c, r[0], r[4]);
L_02701e72: /* 2e04 */
    r[4] = r[0];
L_02701e74: /* a944 */
    r[4] = (int)(short)r[4];
L_02701e76: /* 264a */
    r[10] = hss_sub(c, r[10], r[4]);
L_02701e78: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_02701e7a: /* 0b03 */
    condition = hss_condition(c, 5);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_02701e80; }
    goto L_02701e7e;
L_02701e7c: /* 2e14 */
    r[4] = r[1];
L_02701e7e: /* 6034 */
    r[4] = hss_add(c, r[4], 0x00000003u);
L_02701e80: /* 73c4 */
    r[4] = r[4] & 0xfffffffcu; hss_nz(c, r[4]);
L_02701e82: /* 2e16 */
    r[6] = r[1];
L_02701e84: /* 2646 */
    r[6] = hss_sub(c, r[6], r[4]);
L_02701e86: /* 2e64 */
    r[4] = r[6];
L_02701e88: /* a944 */
    r[4] = (int)(short)r[4];
L_02701e8a: /* 2e16 */
    r[6] = r[1];
L_02701e8c: /* 2646 */
    r[6] = hss_sub(c, r[6], r[4]);
L_02701e8e: /* 2e64 */
    r[4] = r[6];
L_02701e90: /* 264a */
    r[10] = hss_sub(c, r[10], r[4]);
L_02701e92: /* 601a */
    r[10] = hss_add(c, r[10], 0x00000001u);
L_02701e94: /* 0b03 */
    condition = hss_condition(c, 5);
    r[4] = r[10]; /* delay slot */
    if (condition) { goto L_02701e9a; }
    goto L_02701e98;
L_02701e96: /* 2ea4 */
    r[4] = r[10];
L_02701e98: /* 6034 */
    r[4] = hss_add(c, r[4], 0x00000003u);
L_02701e9a: /* 2e4a */
    r[10] = r[4];
L_02701e9c: /* 2e14 */
    r[4] = r[1];
L_02701e9e: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02701ea0: /* 0b03 */
    condition = hss_condition(c, 5);
    r[10] = (int)r[10] >> 2; hss_nz(c, r[10]); /* delay slot */
    if (condition) { goto L_02701ea6; }
    goto L_02701ea4;
L_02701ea2: /* 902a */
    r[10] = (int)r[10] >> 2; hss_nz(c, r[10]);
L_02701ea4: /* 6034 */
    r[4] = hss_add(c, r[4], 0x00000003u);
L_02701ea6: /* 9024 */
    r[4] = (int)r[4] >> 2; hss_nz(c, r[4]);
L_02701ea8: /* a941 */
    r[1] = (int)(short)r[4];
L_02701eaa: /* 6d04 */
    r[4] = 0x00000050u;
L_02701eae: /* a242 */
    hss_multiply(c, r[2], r[4], 0);
L_02701eb0: /* a424 */
    r[4] = c->alr;
L_02701eb2: /* 2241 */
    r[1] = hss_add(c, r[1], r[4]);
L_02701eb4: /* 6c00 */
    r[0] = 0x00000000u;
L_02701eb6: /* 2e34 */
    r[4] = r[3];
L_02701eb8: /* 2624 */
    r[4] = hss_sub(c, r[4], r[2]);
L_02701eba: /* 2a40 */
    hss_sub(c, r[0], r[4]);
L_02701ebc: /* 094a */
    condition = hss_condition(c, 4);
    r[13] = r[10]; /* delay slot */
    if (condition) { goto L_02701f50; }
    goto L_02701ec0;
L_02701ebe: /* 2ead */
    r[13] = r[10];
L_02701ec0: /* 507b */
    r[11] = hss_load32(c->sp + 0x0000001cu);
L_02701ec2: /* 221b */
    r[11] = hss_add(c, r[11], r[1]);
L_02701ec4: /* 22bd */
    r[13] = hss_add(c, r[13], r[11]);
L_02701ec6: /* a414 */
    r[4] = c->sp;
L_02701ec8: /* 6044 */
    r[4] = hss_add(c, r[4], 0x00000004u);
L_02701eca: /* 2e4c */
    r[12] = r[4];
L_02701ecc: /* 225c */
    r[12] = hss_add(c, r[12], r[5]);
L_02701ece: /* 2e07 */
    r[7] = r[0];
L_02701ed0: /* 8c27 */
    r[7] = r[7] << 2; hss_nz(c, r[7]);
L_02701ed2: /* 2207 */
    r[7] = hss_add(c, r[7], r[0]);
L_02701ed4: /* 8c47 */
    r[7] = r[7] << 4; hss_nz(c, r[7]);
L_02701ed6: /* 2e78 */
    r[8] = r[7];
L_02701ed8: /* 22b8 */
    r[8] = hss_add(c, r[8], r[11]);
L_02701eda: /* 2486 */
    r[6] = hss_load8(r[8] + 0x00000000u);
L_02701edc: /* 3e66 */
    r[6] = ~r[6]; hss_nz(c, r[6]);
L_02701ede: /* a566 */
    r[6] = (unsigned char)r[6];
L_02701ee0: /* a414 */
    r[4] = c->sp;
L_02701ee2: /* 22e4 */
    r[4] = hss_add(c, r[4], r[14]);
L_02701ee4: /* 2445 */
    r[5] = hss_load8(r[4] + 0x00000000u);
L_02701ee6: /* 2e54 */
    r[4] = r[5];
L_02701ee8: /* 3264 */
    r[4] = r[4] & r[6]; hss_nz(c, r[4]);
L_02701eea: /* 2e46 */
    r[6] = r[4];
L_02701eec: /* 3e55 */
    r[5] = ~r[5]; hss_nz(c, r[5]);
L_02701eee: /* 2484 */
    r[4] = hss_load8(r[8] + 0x00000000u);
L_02701ef0: /* 3254 */
    r[4] = r[4] & r[5]; hss_nz(c, r[4]);
L_02701ef2: /* 3646 */
    r[6] = r[6] | r[4]; hss_nz(c, r[6]);
L_02701ef4: /* 3486 */
    hss_store8(r[8] + 0x00000000u, r[6]);
L_02701ef6: /* 22d7 */
    r[7] = hss_add(c, r[7], r[13]);
L_02701ef8: /* 6417 */
    r[7] = hss_sub(c, r[7], 0x00000001u);
L_02701efa: /* 2474 */
    r[4] = hss_load8(r[7] + 0x00000000u);
L_02701efc: /* 3e44 */
    r[4] = ~r[4]; hss_nz(c, r[4]);
L_02701efe: /* a544 */
    r[4] = (unsigned char)r[4];
L_02701f00: /* 24c5 */
    r[5] = hss_load8(r[12] + 0x00000000u);
L_02701f02: /* 2e56 */
    r[6] = r[5];
L_02701f04: /* 3246 */
    r[6] = r[6] & r[4]; hss_nz(c, r[6]);
L_02701f06: /* 3e55 */
    r[5] = ~r[5]; hss_nz(c, r[5]);
L_02701f08: /* 2474 */
    r[4] = hss_load8(r[7] + 0x00000000u);
L_02701f0a: /* 3254 */
    r[4] = r[4] & r[5]; hss_nz(c, r[4]);
L_02701f0c: /* 3646 */
    r[6] = r[6] | r[4]; hss_nz(c, r[6]);
L_02701f0e: /* 3476 */
    hss_store8(r[7] + 0x00000000u, r[6]);
L_02701f10: /* 682a */
    hss_sub(c, r[10], 0x00000002u);
L_02701f12: /* 0f19 */
    condition = hss_condition(c, 7);
    r[4] = r[10]; /* delay slot */
    if (condition) { goto L_02701f44; }
    goto L_02701f16;
L_02701f14: /* 2ea4 */
    r[4] = r[10];
L_02701f16: /* 6c16 */
    r[6] = 0x00000001u;
L_02701f18: /* 6424 */
    r[4] = hss_sub(c, r[4], 0x00000002u);
L_02701f1a: /* 2a46 */
    hss_sub(c, r[6], r[4]);
L_02701f1c: /* 0914 */
    condition = hss_condition(c, 4);
    r[9] = r[4]; /* delay slot */
    if (condition) { goto L_02701f44; }
    goto L_02701f20;
L_02701f1e: /* 2e49 */
    r[9] = r[4];
L_02701f20: /* 2e04 */
    r[4] = r[0];
L_02701f22: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02701f24: /* 2204 */
    r[4] = hss_add(c, r[4], r[0]);
L_02701f26: /* 2e48 */
    r[8] = r[4];
L_02701f28: /* 8c48 */
    r[8] = r[8] << 4; hss_nz(c, r[8]);
L_02701f2a: /* 5077 */
    r[7] = hss_load32(c->sp + 0x0000001cu);
L_02701f2c: /* 2217 */
    r[7] = hss_add(c, r[7], r[1]);
L_02701f2e: /* 2e74 */
    r[4] = r[7];
L_02701f30: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_02701f32: /* 2e85 */
    r[5] = r[8];
L_02701f34: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02701f36: /* 2454 */
    r[4] = hss_load8(r[5] + 0x00000000u);
L_02701f38: /* 3e44 */
    r[4] = ~r[4]; hss_nz(c, r[4]);
L_02701f3a: /* 3454 */
    hss_store8(r[5] + 0x00000000u, r[4]);
L_02701f3c: /* 6016 */
    r[6] = hss_add(c, r[6], 0x00000001u);
L_02701f3e: /* 2a96 */
    hss_sub(c, r[6], r[9]);
L_02701f40: /* 0ff8 */
    condition = hss_condition(c, 7);
    r[4] = r[7]; /* delay slot */
    if (condition) { goto L_02701f30; }
    goto L_02701f44;
L_02701f42: /* 2e74 */
    r[4] = r[7];
L_02701f44: /* 6010 */
    r[0] = hss_add(c, r[0], 0x00000001u);
L_02701f46: /* 2e34 */
    r[4] = r[3];
L_02701f48: /* 2624 */
    r[4] = hss_sub(c, r[4], r[2]);
L_02701f4a: /* 2a40 */
    hss_sub(c, r[0], r[4]);
L_02701f4c: /* 0fc2 */
    condition = hss_condition(c, 7);
    r[7] = r[0]; /* delay slot */
    if (condition) { goto L_02701ed0; }
    goto L_02701f50;
L_02701f4e: /* 2e07 */
    r[7] = r[0];
L_02701f50: /* 8002 */
    c->sp += 8;
L_02701f52: /* 0243 */
    hss_popn(c, 3);
L_02701f54: /* 0640 */
    c->sp += 4;
    return;
L_02701f56: /* 0202 */
    hss_pushn(c, 2);
L_02701f58: /* 8404 */
    c->sp -= 16;
L_02701f5a: /* 50b1 */
    r[1] = hss_load32(c->sp + 0x0000002cu);
L_02701f5c: /* 4902 */
    r[2] = (int)(short)hss_load16(c->sp + 0x00000020u);
L_02701f5e: /* 4924 */
    r[4] = (int)(short)hss_load16(c->sp + 0x00000024u);
L_02701f60: /* 4945 */
    r[5] = (int)(short)hss_load16(c->sp + 0x00000028u);
L_02701f62: /* 30f0 */
    r[0] = hss_load32(r[15] + 0x0271ca5cu);
L_02701f68: /* 5c04 */
    hss_store32(c->sp + 0x00000000u, r[4]);
L_02701f6a: /* 5c15 */
    hss_store32(c->sp + 0x00000004u, r[5]);
L_02701f6c: /* 5c28 */
    hss_store32(c->sp + 0x00000008u, r[8]);
L_02701f6e: /* 5c31 */
    hss_store32(c->sp + 0x0000000cu, r[1]);
L_02701f70: /* 3004 */
    r[4] = hss_load32(r[0] + 0x000005acu);
L_02701f74: /* a966 */
    r[6] = (int)(short)r[6];
L_02701f76: /* a977 */
    r[7] = (int)(short)r[7];
L_02701f78: /* a998 */
    r[8] = (int)(short)r[9];
L_02701f7a: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02701f7eu);
    r[9] = r[2]; /* delay slot */
    hss_indirect_call(c, target);
    goto L_02701f7e;
L_02701f7c: /* 2e29 */
    r[9] = r[2];
L_02701f7e: /* 6c14 */
    r[4] = 0x00000001u;
L_02701f80: /* 8004 */
    c->sp += 16;
L_02701f82: /* 0242 */
    hss_popn(c, 2);
L_02701f84: /* 0640 */
    c->sp += 4;
    return;
    hss_02701f86(c, 0x02701f86u); return;
}

/* C33 0x02701f86: unidentified routine. ABI state preserved. */
void hss_02701f86(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02701f86u: goto L_02701f86;
    default: hss_fault(entry); return;
    }
L_02701f86: /* 0203 */
    hss_pushn(c, 3);
L_02701f88: /* 8407 */
    c->sp -= 28;
L_02701f8a: /* 2e61 */
    r[1] = r[6];
L_02701f8c: /* 2e70 */
    r[0] = r[7];
L_02701f8e: /* 2e82 */
    r[2] = r[8];
L_02701f90: /* 6b10 */
    hss_sub(c, r[0], 0x000000b1u);
L_02701f94: /* 19c9 */
    condition = hss_condition(c, 12);
    r[3] = r[9]; /* delay slot */
    if (condition) { goto L_02702128; }
    goto L_02701f9a;
L_02701f98: /* 2e93 */
    r[3] = r[9];
L_02701f9a: /* 0813 */
    condition = hss_condition(c, 4);
    if (condition) { goto L_02701fc0; }
L_02701f9c: /* 6a00 */
    hss_sub(c, r[0], 0x00000060u);
L_02701fa0: /* 191b */
    condition = hss_condition(c, 12);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_02701fd6; }
    goto L_02701fa4;
L_02701fa2: /* 6c14 */
    r[4] = 0x00000001u;
L_02701fa4: /* 6a00 */
    hss_sub(c, r[0], 0x00000060u);
L_02701fa8: /* 0907 */
    condition = hss_condition(c, 4);
    hss_sub(c, r[0], 0x00000012u); /* delay slot */
    if (condition) { goto L_02701fb6; }
    goto L_02701fac;
L_02701faa: /* 6920 */
    hss_sub(c, r[0], 0x00000012u);
L_02701fac: /* 198d */
    condition = hss_condition(c, 12);
    r[4] = (unsigned short)r[2]; /* delay slot */
    if (condition) { goto L_027020c8; }
    goto L_02701fb2;
L_02701fb0: /* ad24 */
    r[4] = (unsigned short)r[2];
L_02701fb2: /* 1eba */
    goto L_02702128;
L_02701fb6: /* 6a60 */
    hss_sub(c, r[0], 0x00000066u);
L_02701fba: /* 1855 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02702064; }
L_02701fbc: /* 1eb5 */
    goto L_02702128;
L_02701fc0: /* 6be0 */
    hss_sub(c, r[0], 0x000007feu);
L_02701fc4: /* 1850 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02702064; }
L_02701fc6: /* 0eb0 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_02702128; }
L_02701fca: /* 6bf0 */
    hss_sub(c, r[0], 0x000007ffu);
L_02701fce: /* 196a */
    condition = hss_condition(c, 12);
    hss_sub(c, r[2], 0x00000000u); /* delay slot */
    if (condition) { goto L_027020a2; }
    goto L_02701fd2;
L_02701fd0: /* 6802 */
    hss_sub(c, r[2], 0x00000000u);
L_02701fd2: /* 1eaa */
    goto L_02702128;
L_02701fd6: /* 3cf4 */
    hss_store32(r[15] + 0x0271caa4u, r[4]);
L_02701fdc: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271ca5cu);
L_02701fe2: /* 6c09 */
    r[9] = 0x00000000u;
L_02701fe4: /* 5c09 */
    hss_store32(c->sp + 0x00000000u, r[9]);
L_02701fe6: /* 6c64 */
    r[4] = 0x00000006u;
L_02701fe8: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_02701fea: /* 6c84 */
    r[4] = 0x00000008u;
L_02701fec: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_02701fee: /* 6f84 */
    r[4] = 0x00000078u;
L_02701ff2: /* 5c34 */
    hss_store32(c->sp + 0x0000000cu, r[4]);
L_02701ff4: /* 6d84 */
    r[4] = 0x00000018u;
L_02701ff6: /* 5c44 */
    hss_store32(c->sp + 0x00000010u, r[4]);
L_02701ff8: /* 5c51 */
    hss_store32(c->sp + 0x00000014u, r[1]);
L_02701ffa: /* 5c69 */
    hss_store32(c->sp + 0x00000018u, r[9]);
L_02701ffc: /* 3054 */
    r[4] = hss_load32(r[5] + 0x000001a4u);
L_02702000: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271b418u);
L_02702006: /* 6c08 */
    r[8] = 0x48410000u;
L_0270200c: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02702010u);
    r[7] = r[9]; /* delay slot */
    hss_indirect_call(c, target);
    goto L_02702010;
L_0270200e: /* 2e97 */
    r[7] = r[9];
L_02702010: /* 3cf4 */
    hss_store32(r[15] + 0x0271cab0u, r[4]);
L_02702016: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271ca5cu);
L_0270201c: /* 3055 */
    r[5] = hss_load32(r[5] + 0x00000040u);
L_02702020: /* 6c57 */
    r[7] = 0x0000f0c5u;
L_02702024: /* 30f8 */
    r[8] = hss_load32(r[15] + 0x0271caa8u);
L_0270202a: /* 30f9 */
    r[9] = hss_load32(r[15] + 0x0271caacu);
L_02702030: /* 0705 */
    target = r[5] & 0x0ffffffeu;
    hss_push(c, 0x02702034u);
    r[6] = r[4]; /* delay slot */
    hss_indirect_call(c, target);
    goto L_02702034;
L_02702032: /* 2e46 */
    r[6] = r[4];
L_02702034: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_0270203a: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000134u);
L_0270203e: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cab0u);
L_02702044: /* 0604 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02702046u);
    hss_indirect_call(c, target);
L_02702046: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_0270204c: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000570u);
L_02702050: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02702054u);
    r[6] = 0x0000001fu; /* delay slot */
    hss_indirect_call(c, target);
    goto L_02702054;
L_02702052: /* 6df6 */
    r[6] = 0x0000001fu;
L_02702054: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_0270205a: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000578u);
L_0270205e: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02702062u);
    r[6] = 0x00000002u; /* delay slot */
    hss_indirect_call(c, target);
    goto L_02702062;
L_02702060: /* 6c26 */
    r[6] = 0x00000002u;
L_02702062: /* 1e63 */
    goto L_02702128;
L_02702064: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_0270206a: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000568u);
L_0270206e: /* 0604 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02702070u);
    hss_indirect_call(c, target);
L_02702070: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_02702076: /* 3044 */
    r[4] = hss_load32(r[4] + 0x000001a8u);
L_0270207a: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cab0u);
L_02702080: /* 0604 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02702082u);
    hss_indirect_call(c, target);
L_02702082: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_02702088: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000088u);
L_0270208c: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02702090u);
    r[6] = r[1]; /* delay slot */
    hss_indirect_call(c, target);
    goto L_02702090;
L_0270208e: /* 2e16 */
    r[6] = r[1];
L_02702090: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_02702096: /* 3044 */
    r[4] = hss_load32(r[4] + 0x0000004cu);
L_0270209a: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x0270209eu);
    r[6] = r[1]; /* delay slot */
    hss_indirect_call(c, target);
    goto L_0270209e;
L_0270209c: /* 2e16 */
    r[6] = r[1];
L_0270209e: /* 1f4f */
    r[4] = 0x00000000u; /* delay slot */
    goto L_0270213c;
L_027020a0: /* 6c04 */
    r[4] = 0x00000000u;
L_027020a2: /* 1a43 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02702128; }
L_027020a4: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_027020aa: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271cab4u);
L_027020b0: /* 5c05 */
    hss_store32(c->sp + 0x00000000u, r[5]);
L_027020b2: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000400u);
L_027020b6: /* 6c87 */
    r[7] = 0x000000c8u;
L_027020ba: /* 6c08 */
    r[8] = 0x00000140u;
L_027020be: /* 6e89 */
    r[9] = 0x00000028u;
L_027020c2: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x027020c6u);
    r[6] = r[2]; /* delay slot */
    hss_indirect_call(c, target);
    goto L_027020c6;
L_027020c4: /* 2e26 */
    r[6] = r[2];
L_027020c6: /* 1e31 */
    goto L_02702128;
L_027020c8: /* 69c4 */
    hss_sub(c, r[4], 0x0000001cu);
L_027020ca: /* 1b23 */
    condition = hss_condition(c, 13);
    hss_sub(c, r[4], 0x00000001u); /* delay slot */
    if (condition) { goto L_02702110; }
    goto L_027020ce;
L_027020cc: /* 6814 */
    hss_sub(c, r[4], 0x00000001u);
L_027020ce: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_027020d4: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000040u);
L_027020d8: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cab0u);
L_027020de: /* 6f37 */
    r[7] = 0x00000133u;
L_027020e2: /* 30f8 */
    r[8] = hss_load32(r[15] + 0x0271caa8u);
L_027020e8: /* 30f9 */
    r[9] = hss_load32(r[15] + 0x0271caacu);
L_027020ee: /* 0604 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x027020f0u);
    hss_indirect_call(c, target);
L_027020f0: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_027020f6: /* 3044 */
    r[4] = hss_load32(r[4] + 0x0000003cu);
L_027020fa: /* 2e16 */
    r[6] = r[1];
L_027020fc: /* 6e67 */
    r[7] = 0x00000066u;
L_02702100: /* 6c08 */
    r[8] = 0x00000000u;
L_02702102: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02702106u);
    r[9] = r[8]; /* delay slot */
    hss_indirect_call(c, target);
    goto L_02702106;
L_02702104: /* 2e89 */
    r[9] = r[8];
L_02702106: /* 6c04 */
    r[4] = 0x00000000u;
L_02702108: /* 3cf4 */
    hss_store32(r[15] + 0x0271caa4u, r[4]);
L_0270210e: /* 1e0d */
    goto L_02702128;
L_02702110: /* 1b0c */
    condition = hss_condition(c, 13);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_02702128; }
    goto L_02702114;
L_02702112: /* 2e16 */
    r[6] = r[1];
L_02702114: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_0270211a: /* 3044 */
    r[4] = hss_load32(r[4] + 0x0000003cu);
L_0270211e: /* 6e67 */
    r[7] = 0x00000066u;
L_02702122: /* 6c08 */
    r[8] = 0x00000000u;
L_02702124: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02702128u);
    r[9] = r[8]; /* delay slot */
    hss_indirect_call(c, target);
    goto L_02702128;
L_02702126: /* 2e89 */
    r[9] = r[8];
L_02702128: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_0270212e: /* 3044 */
    r[4] = hss_load32(r[4] + 0x0000008cu);
L_02702132: /* 2e16 */
    r[6] = r[1];
L_02702134: /* 2e07 */
    r[7] = r[0];
L_02702136: /* 2e28 */
    r[8] = r[2];
L_02702138: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x0270213cu);
    r[9] = r[3]; /* delay slot */
    hss_indirect_call(c, target);
    goto L_0270213c;
L_0270213a: /* 2e39 */
    r[9] = r[3];
L_0270213c: /* 8007 */
    c->sp += 28;
L_0270213e: /* 0243 */
    hss_popn(c, 3);
L_02702140: /* 0640 */
    c->sp += 4;
    return;
    hss_02702142(c, 0x02702142u); return;
}

/* C33 0x02702142: unidentified routine. ABI state preserved. */
void hss_02702142(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02702142u: goto L_02702142;
    default: hss_fault(entry); return;
    }
L_02702142: /* 0202 */
    hss_pushn(c, 2);
L_02702144: /* 8415 */
    c->sp -= 84;
L_02702146: /* 6c04 */
    r[4] = 0x00000000u;
L_02702148: /* 3474 */
    hss_store8(r[7] + 0x00000000u, r[4]);
L_0270214a: /* 3cf7 */
    hss_store32(r[15] + 0x0271caacu, r[7]);
L_02702150: /* 3cf8 */
    hss_store32(r[15] + 0x0271caa8u, r[8]);
L_02702156: /* 6c04 */
    r[4] = 0x28400000u;
L_0270215c: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_0270215e: /* 6c01 */
    r[1] = 0x00000000u;
L_02702160: /* 5c21 */
    hss_store32(c->sp + 0x00000008u, r[1]);
L_02702162: /* 5c36 */
    hss_store32(c->sp + 0x0000000cu, r[6]);
L_02702164: /* 5c41 */
    hss_store32(c->sp + 0x00000010u, r[1]);
L_02702166: /* 5c51 */
    hss_store32(c->sp + 0x00000014u, r[1]);
L_02702168: /* 22f4 */
    r[4] = hss_add(c, r[15], 0x02701f86u);
L_0270216e: /* 5c74 */
    hss_store32(c->sp + 0x0000001cu, r[4]);
L_02702170: /* 6da4 */
    r[4] = 0x0000005au;
L_02702174: /* 5c84 */
    hss_store32(c->sp + 0x00000020u, r[4]);
L_02702176: /* 6e64 */
    r[4] = 0x000000e6u;
L_0270217a: /* 5ca4 */
    hss_store32(c->sp + 0x00000028u, r[4]);
L_0270217c: /* 6d04 */
    r[4] = 0x00000050u;
L_02702180: /* 5c94 */
    hss_store32(c->sp + 0x00000024u, r[4]);
L_02702182: /* 6cc4 */
    r[4] = 0x0000008cu;
L_02702186: /* 5cb4 */
    hss_store32(c->sp + 0x0000002cu, r[4]);
L_02702188: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_0270218e: /* 3044 */
    r[4] = hss_load32(r[4] + 0x000002fcu);
L_02702192: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02702196u);
    r[6] = 0x00000008u; /* delay slot */
    hss_indirect_call(c, target);
    goto L_02702196;
L_02702194: /* 6c86 */
    r[6] = 0x00000008u;
L_02702196: /* 5cc4 */
    hss_store32(c->sp + 0x00000030u, r[4]);
L_02702198: /* 5cd1 */
    hss_store32(c->sp + 0x00000034u, r[1]);
L_0270219a: /* 5c61 */
    hss_store32(c->sp + 0x00000018u, r[1]);
L_0270219c: /* 30f0 */
    r[0] = hss_load32(r[15] + 0x0271ca60u);
L_027021a2: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_027021a8: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000300u);
L_027021ac: /* 2e16 */
    r[6] = r[1];
L_027021ae: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x027021b2u);
    r[7] = 0x00000006u; /* delay slot */
    hss_indirect_call(c, target);
    goto L_027021b2;
L_027021b0: /* 6c67 */
    r[7] = 0x00000006u;
L_027021b2: /* 2e46 */
    r[6] = r[4];
L_027021b4: /* 8c16 */
    r[6] = r[6] << 1; hss_nz(c, r[6]);
L_027021b6: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_027021b8: /* 8c36 */
    r[6] = r[6] << 3; hss_nz(c, r[6]);
L_027021ba: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_027021bc: /* 8c86 */
    r[6] = r[6] << 8; hss_nz(c, r[6]);
L_027021be: /* 8c16 */
    r[6] = r[6] << 1; hss_nz(c, r[6]);
L_027021c0: /* 3004 */
    r[4] = hss_load32(r[0] + 0x00000000u);
L_027021c2: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x027021c6u);
    r[6] = hss_add(c, r[6], 0x0000000au); /* delay slot */
    hss_indirect_call(c, target);
    goto L_027021c6;
L_027021c4: /* 60a6 */
    r[6] = hss_add(c, r[6], 0x0000000au);
L_027021c6: /* 2e45 */
    r[5] = r[4];
L_027021c8: /* 3cf5 */
    hss_store32(r[15] + 0x0271cab4u, r[5]);
L_027021ce: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_027021d0: /* 180f */
    condition = hss_condition(c, 12);
    if (condition) { goto L_027021ee; }
L_027021d2: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_027021d8: /* 5c05 */
    hss_store32(c->sp + 0x00000000u, r[5]);
L_027021da: /* 3044 */
    r[4] = hss_load32(r[4] + 0x000003f8u);
L_027021de: /* 6c87 */
    r[7] = 0x000000c8u;
L_027021e2: /* 6c08 */
    r[8] = 0x00000140u;
L_027021e6: /* 6e89 */
    r[9] = 0x00000028u;
L_027021ea: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x027021eeu);
    r[6] = r[1]; /* delay slot */
    hss_indirect_call(c, target);
    goto L_027021ee;
L_027021ec: /* 2e16 */
    r[6] = r[1];
L_027021ee: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_027021f4: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000084u);
L_027021f8: /* a416 */
    r[6] = c->sp;
L_027021fa: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x027021feu);
    r[6] = hss_add(c, r[6], 0x00000004u); /* delay slot */
    hss_indirect_call(c, target);
    goto L_027021fe;
L_027021fc: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_027021fe: /* 2e42 */
    r[2] = r[4];
L_02702200: /* 6bf2 */
    hss_sub(c, r[2], 0xffffffffu);
L_02702202: /* 1a0c */
    condition = hss_condition(c, 13);
    if (condition) { goto L_0270221a; }
L_02702204: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca60u);
L_0270220a: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000004u);
L_0270220e: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cab4u);
L_02702214: /* 0604 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02702216u);
    hss_indirect_call(c, target);
L_02702216: /* 1f46 */
    r[4] = 0x00000001u; /* delay slot */
    goto L_027022a2;
L_02702218: /* 6c14 */
    r[4] = 0x00000001u;
L_0270221a: /* a411 */
    r[1] = c->sp;
L_0270221c: /* 6041 */
    r[1] = hss_add(c, r[1], 0x00000004u);
L_0270221e: /* 2e10 */
    r[0] = r[1];
L_02702220: /* 6340 */
    r[0] = hss_add(c, r[0], 0x00000034u);
L_02702222: /* 1e0f */
    goto L_02702240;
L_02702224: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_0270222a: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000050u);
L_0270222e: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02702232u);
    r[6] = r[0]; /* delay slot */
    hss_indirect_call(c, target);
    goto L_02702232;
L_02702230: /* 2e06 */
    r[6] = r[0];
L_02702232: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_02702238: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000054u);
L_0270223c: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02702240u);
    r[6] = r[0]; /* delay slot */
    hss_indirect_call(c, target);
    goto L_02702240;
L_0270223e: /* 2e06 */
    r[6] = r[0];
L_02702240: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_02702246: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000030u);
L_0270224a: /* 2e16 */
    r[6] = r[1];
L_0270224c: /* 6346 */
    r[6] = hss_add(c, r[6], 0x00000034u);
L_0270224e: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02702252u);
    r[7] = 0x00000000u; /* delay slot */
    hss_indirect_call(c, target);
    goto L_02702252;
L_02702250: /* 6c07 */
    r[7] = 0x00000000u;
L_02702252: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02702254: /* 1ae8 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02702224; }
L_02702256: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_0270225c: /* 3044 */
    r[4] = hss_load32(r[4] + 0x0000017cu);
L_02702260: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x02702264u);
    r[6] = r[2]; /* delay slot */
    hss_indirect_call(c, target);
    goto L_02702264;
L_02702262: /* 2e26 */
    r[6] = r[2];
L_02702264: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271cab4u);
L_0270226a: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_0270226c: /* 1818 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270229c; }
L_0270226e: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca5cu);
L_02702274: /* 5c05 */
    hss_store32(c->sp + 0x00000000u, r[5]);
L_02702276: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000400u);
L_0270227a: /* 6c87 */
    r[7] = 0x000000c8u;
L_0270227e: /* 6c08 */
    r[8] = 0x00000140u;
L_02702282: /* 6e89 */
    r[9] = 0x00000028u;
L_02702286: /* 0704 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x0270228au);
    r[6] = 0x00000000u; /* delay slot */
    hss_indirect_call(c, target);
    goto L_0270228a;
L_02702288: /* 6c06 */
    r[6] = 0x00000000u;
L_0270228a: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271ca60u);
L_02702290: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000004u);
L_02702294: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cab4u);
L_0270229a: /* 0604 */
    target = r[4] & 0x0ffffffeu;
    hss_push(c, 0x0270229cu);
    hss_indirect_call(c, target);
L_0270229c: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271caa4u);
L_027022a2: /* 8015 */
    c->sp += 84;
L_027022a4: /* 0242 */
    hss_popn(c, 2);
L_027022a6: /* 0640 */
    c->sp += 4;
    return;
    hss_GamSayStringSub(c, 0x027022a8u); return;
}
