#include "game/functions.h"

/* C33 0x02709082: GcsExecInit. ABI state preserved. */
void hss_GcsExecInit(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02709082u: goto L_02709082;
    default: hss_fault(entry); return;
    }
L_02709082: /* 6c06 */
    r[6] = 0x0000a000u;
L_02709086: /* 1cdd */
    hss_push(c, 0x0270908cu);
    hss_02700444(c, 0x02700444u);
L_0270908c: /* 3cf4 */
    hss_store32(r[15] + 0x0271cd74u, r[4]);
L_02709092: /* 6c06 */
    r[6] = 0x00000400u;
L_02709096: /* 1cd5 */
    hss_push(c, 0x0270909cu);
    hss_02700444(c, 0x02700444u);
L_0270909c: /* 2e45 */
    r[5] = r[4];
L_0270909e: /* 3cf5 */
    hss_store32(r[15] + 0x0271cd78u, r[5]);
L_027090a4: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd74u);
L_027090aa: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027090ac: /* 1904 */
    condition = hss_condition(c, 12);
    hss_sub(c, r[5], 0x00000000u); /* delay slot */
    if (condition) { goto L_027090b4; }
    goto L_027090b0;
L_027090ae: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_027090b0: /* 1b04 */
    condition = hss_condition(c, 13);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_027090b8; }
    goto L_027090b4;
L_027090b2: /* 6c04 */
    r[4] = 0x00000000u;
L_027090b4: /* 1f15 */
    r[4] = 0x00000000u; /* delay slot */
    goto L_027090de;
L_027090b6: /* 6c04 */
    r[4] = 0x00000000u;
L_027090b8: /* 3cf4 */
    hss_store32(r[15] + 0x0271cd38u, r[4]);
L_027090be: /* 3cf4 */
    hss_store32(r[15] + 0x0271cd3cu, r[4]);
L_027090c4: /* 3cf4 */
    hss_store32(r[15] + 0x0271cd40u, r[4]);
L_027090ca: /* 3cf4 */
    hss_store32(r[15] + 0x0271cd48u, r[4]);
L_027090d0: /* 34f4 */
    hss_store8(r[15] + 0x0271cac0u, r[4]);
L_027090d6: /* 3cf4 */
    hss_store32(r[15] + 0x0271cd30u, r[4]);
L_027090dc: /* 6c14 */
    r[4] = 0x00000001u;
L_027090de: /* 0640 */
    c->sp += 4;
    return;
    hss_LoadGcsRes(c, 0x027090e0u); return;
}

/* C33 0x027090e0: LoadGcsRes. ABI state preserved. */
void hss_LoadGcsRes(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027090e0u: goto L_027090e0;
    default: hss_fault(entry); return;
    }
L_027090e0: /* 8401 */
    c->sp -= 4;
L_027090e2: /* 1d2b */
    hss_push(c, 0x027090eau);
    r[6] = (unsigned short)r[6]; /* delay slot */
    hss_LibGetResAddr(c, 0x02711f3cu);
    goto L_027090ea;
L_027090e8: /* ad66 */
    r[6] = (unsigned short)r[6];
L_027090ea: /* 2e47 */
    r[7] = r[4];
L_027090ec: /* 6807 */
    hss_sub(c, r[7], 0x00000000u);
L_027090ee: /* 182e */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270914a; }
L_027090f0: /* 3cf7 */
    hss_store32(r[15] + 0x0271cd70u, r[7]);
L_027090f6: /* 2474 */
    r[4] = hss_load8(r[7] + 0x00000000u);
L_027090f8: /* 5404 */
    hss_store8(c->sp + 0x00000000u, r[4]);
L_027090fa: /* 2474 */
    r[4] = hss_load8(r[7] + 0x00000001u);
L_027090fe: /* 5414 */
    hss_store8(c->sp + 0x00000001u, r[4]);
L_02709100: /* 2474 */
    r[4] = hss_load8(r[7] + 0x00000002u);
L_02709104: /* 5424 */
    hss_store8(c->sp + 0x00000002u, r[4]);
L_02709106: /* 2474 */
    r[4] = hss_load8(r[7] + 0x00000003u);
L_0270910a: /* 5434 */
    hss_store8(c->sp + 0x00000003u, r[4]);
L_0270910c: /* 6c04 */
    r[4] = 0x0000a000u;
L_02709110: /* 5008 */
    r[8] = hss_load32(c->sp + 0x00000000u);
L_02709112: /* 2684 */
    r[4] = hss_sub(c, r[4], r[8]);
L_02709114: /* 3cf4 */
    hss_store32(r[15] + 0x0271cd44u, r[4]);
L_0270911a: /* 6808 */
    hss_sub(c, r[8], 0x00000000u);
L_0270911c: /* 1809 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_0270912e; }
L_0270911e: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_02709124: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_02709126: /* 1d82 */
    hss_push(c, 0x0270912eu);
    r[7] = hss_add(c, r[7], 0x00000004u); /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_0270912e;
L_0270912c: /* 6047 */
    r[7] = hss_add(c, r[7], 0x00000004u);
L_0270912e: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd70u);
L_02709134: /* 5005 */
    r[5] = hss_load32(c->sp + 0x00000000u);
L_02709136: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02709138: /* 6044 */
    r[4] = hss_add(c, r[4], 0x00000004u);
L_0270913a: /* 3cf4 */
    hss_store32(r[15] + 0x0271cd6cu, r[4]);
L_02709140: /* 6c04 */
    r[4] = 0x00000000u;
L_02709142: /* 3cf4 */
    hss_store32(r[15] + 0x0271cd38u, r[4]);
L_02709148: /* 6c14 */
    r[4] = 0x00000001u;
L_0270914a: /* 8001 */
    c->sp += 4;
L_0270914c: /* 0640 */
    c->sp += 4;
    return;
    hss_GcsExecStart(c, 0x0270914eu); return;
}

/* C33 0x0270914e: GcsExecStart. ABI state preserved. */
void hss_GcsExecStart(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270914eu: goto L_0270914e;
    default: hss_fault(entry); return;
    }
L_0270914e: /* 0202 */
    hss_pushn(c, 2);
L_02709150: /* 2e72 */
    r[2] = r[7];
L_02709152: /* ad60 */
    r[0] = (unsigned short)r[6];
L_02709154: /* 1dc4 */
    hss_push(c, 0x0270915cu);
    r[6] = r[0]; /* delay slot */
    hss_LoadGcsRes(c, 0x027090e0u);
    goto L_0270915c;
L_0270915a: /* 2e06 */
    r[6] = r[0];
L_0270915c: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270915e: /* 1847 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_027091ec; }
L_02709160: /* 24f4 */
    r[4] = hss_load8(r[15] + 0x0271cac0u);
L_02709166: /* 6934 */
    hss_sub(c, r[4], 0x00000013u);
L_02709168: /* 1142 */
    condition = hss_condition(c, 8);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_027091ec; }
    goto L_0270916c;
L_0270916a: /* 6c04 */
    r[4] = 0x00000000u;
L_0270916c: /* 24f4 */
    r[4] = hss_load8(r[15] + 0x0271cac0u);
L_02709172: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_02709174: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271cc9cu);
L_0270917a: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270917c: /* 3840 */
    hss_store16(r[4] + 0x00000000u, r[0]);
L_0270917e: /* 24f4 */
    r[4] = hss_load8(r[15] + 0x0271cac0u);
L_02709184: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02709186: /* 34f4 */
    hss_store8(r[15] + 0x0271cac0u, r[4]);
L_0270918c: /* 30f1 */
    r[1] = hss_load32(r[15] + 0x0271cd30u);
L_02709192: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd48u);
L_02709198: /* 3cf4 */
    hss_store32(r[15] + 0x0271cd30u, r[4]);
L_0270919e: /* 3cf2 */
    hss_store32(r[15] + 0x0271cd4cu, r[2]);
L_027091a4: /* 1c3d */
    hss_push(c, 0x027091aau);
    hss_execcode(c, 0x02709222u);
L_027091aa: /* 2e40 */
    r[0] = r[4];
L_027091ac: /* 6800 */
    hss_sub(c, r[0], 0x00000000u);
L_027091ae: /* 18fb */
    condition = hss_condition(c, 12);
    if (condition) { goto L_027091a4; }
L_027091b0: /* 3cf1 */
    hss_store32(r[15] + 0x0271cd30u, r[1]);
L_027091b6: /* 24f4 */
    r[4] = hss_load8(r[15] + 0x0271cac0u);
L_027091bc: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_027091be: /* 34f4 */
    hss_store8(r[15] + 0x0271cac0u, r[4]);
L_027091c4: /* a544 */
    r[4] = (unsigned char)r[4];
L_027091c6: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027091c8: /* 190b */
    condition = hss_condition(c, 12);
    r[4] = hss_sub(c, r[4], 0x00000001u); /* delay slot */
    if (condition) { goto L_027091de; }
    goto L_027091cc;
L_027091ca: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_027091cc: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_027091ce: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271cc9cu);
L_027091d4: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027091d6: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x00000000u);
L_027091d8: /* 1c82 */
    hss_push(c, 0x027091deu);
    hss_LoadGcsRes(c, 0x027090e0u);
L_027091de: /* 2e05 */
    r[5] = r[0];
L_027091e0: /* 7815 */
    r[5] = r[5] ^ 0x00000001u; hss_nz(c, r[5]);
L_027091e2: /* 3e54 */
    r[4] = ~r[5]; hss_nz(c, r[4]);
L_027091e4: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_027091e6: /* 3654 */
    r[4] = r[4] | r[5]; hss_nz(c, r[4]);
L_027091e8: /* 9c14 */
    r[4] = hss_rotate(r[4], 1, 1); hss_nz(c, r[4]);
L_027091ea: /* 7014 */
    r[4] = r[4] & 0x00000001u; hss_nz(c, r[4]);
L_027091ec: /* 0242 */
    hss_popn(c, 2);
L_027091ee: /* 0640 */
    c->sp += 4;
    return;
L_027091f0: /* 6c04 */
    r[4] = 0x00000000u;
L_027091f2: /* 0640 */
    c->sp += 4;
    return;
    hss_GcsExecExit(c, 0x027091f4u); return;
}

/* C33 0x027091f4: GcsExecExit. ABI state preserved. */
void hss_GcsExecExit(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x027091f4u: goto L_027091f4;
    default: hss_fault(entry); return;
    }
L_027091f4: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_027091fa: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_027091fc: /* 1804 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02709204; }
L_027091fe: /* 1c27 */
    hss_push(c, 0x02709204u);
    hss_02700450(c, 0x02700450u);
L_02709204: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd78u);
L_0270920a: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_0270920c: /* 1906 */
    condition = hss_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02709218; }
    goto L_02709210;
L_0270920e: /* 6c04 */
    r[4] = 0x00000000u;
L_02709210: /* 1c1e */
    hss_push(c, 0x02709216u);
    hss_02700450(c, 0x02700450u);
L_02709216: /* 6c04 */
    r[4] = 0x00000000u;
L_02709218: /* 0640 */
    c->sp += 4;
    return;
    hss_GetRunData(c, 0x0270921au); return;
}

/* C33 0x0270921a: GetRunData. ABI state preserved. */
void hss_GetRunData(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x0270921au: goto L_0270921a;
    default: hss_fault(entry); return;
    }
L_0270921a: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd74u);
L_02709220: /* 0640 */
    c->sp += 4;
    return;
    hss_execcode(c, 0x02709222u); return;
}

/* C33 0x02709222: execcode. ABI state preserved. */
void hss_execcode(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02709222u: goto L_02709222;
    case 0x027092a2u: goto L_027092a2;
    case 0x02709304u: goto L_02709304;
    case 0x0270935cu: goto L_0270935c;
    case 0x027093b0u: goto L_027093b0;
    case 0x02709410u: goto L_02709410;
    case 0x0270944au: goto L_0270944a;
    case 0x02709478u: goto L_02709478;
    case 0x027094a4u: goto L_027094a4;
    case 0x02709500u: goto L_02709500;
    case 0x0270953eu: goto L_0270953e;
    case 0x027095a4u: goto L_027095a4;
    case 0x027095f8u: goto L_027095f8;
    case 0x02709660u: goto L_02709660;
    case 0x0270969eu: goto L_0270969e;
    case 0x02709754u: goto L_02709754;
    case 0x027097f0u: goto L_027097f0;
    case 0x02709850u: goto L_02709850;
    case 0x027098acu: goto L_027098ac;
    case 0x02709908u: goto L_02709908;
    case 0x02709964u: goto L_02709964;
    case 0x027099c0u: goto L_027099c0;
    case 0x02709a04u: goto L_02709a04;
    case 0x02709a48u: goto L_02709a48;
    case 0x02709a82u: goto L_02709a82;
    case 0x02709accu: goto L_02709acc;
    case 0x02709b38u: goto L_02709b38;
    case 0x02709ba4u: goto L_02709ba4;
    case 0x02709bfcu: goto L_02709bfc;
    case 0x02709c54u: goto L_02709c54;
    case 0x02709cacu: goto L_02709cac;
    case 0x02709cf2u: goto L_02709cf2;
    case 0x02709d54u: goto L_02709d54;
    case 0x02709db4u: goto L_02709db4;
    case 0x02709e06u: goto L_02709e06;
    case 0x02709e58u: goto L_02709e58;
    case 0x02709ea6u: goto L_02709ea6;
    case 0x02709ef4u: goto L_02709ef4;
    case 0x02709f42u: goto L_02709f42;
    default: hss_fault(entry); return;
    }
L_02709222: /* 0201 */
    hss_pushn(c, 1);
L_02709224: /* 8406 */
    c->sp -= 24;
L_02709226: /* 6c04 */
    r[4] = 0x00000000u;
L_02709228: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_0270922a: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_0270922c: /* 5c54 */
    hss_store32(c->sp + 0x00000014u, r[4]);
L_0270922e: /* 5c34 */
    hss_store32(c->sp + 0x0000000cu, r[4]);
L_02709230: /* 5c44 */
    hss_store32(c->sp + 0x00000010u, r[4]);
L_02709232: /* 24f4 */
    r[4] = hss_load8(r[15] + 0x0271cac0u);
L_02709238: /* 6414 */
    r[4] = hss_sub(c, r[4], 0x00000001u);
L_0270923a: /* 8c14 */
    r[4] = r[4] << 1; hss_nz(c, r[4]);
L_0270923c: /* 22f5 */
    r[5] = hss_add(c, r[15], 0x0271cc9cu);
L_02709242: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02709244: /* 2c46 */
    r[6] = hss_load16(r[4] + 0x00000000u);
L_02709246: /* 1d79 */
    hss_push(c, 0x0270924eu);
    r[1] = 0x00000001u; /* delay slot */
    hss_LibGetResAddr(c, 0x02711f3cu);
    goto L_0270924e;
L_0270924c: /* 6c11 */
    r[1] = 0x00000001u;
L_0270924e: /* 2e45 */
    r[5] = r[4];
L_02709250: /* 6805 */
    hss_sub(c, r[5], 0x00000000u);
L_02709252: /* 18c1 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02709fd6; }
L_02709256: /* 3cf5 */
    hss_store32(r[15] + 0x0271cd70u, r[5]);
L_0270925c: /* 2454 */
    r[4] = hss_load8(r[5] + 0x00000000u);
L_0270925e: /* 5404 */
    hss_store8(c->sp + 0x00000000u, r[4]);
L_02709260: /* 2454 */
    r[4] = hss_load8(r[5] + 0x00000001u);
L_02709264: /* 5414 */
    hss_store8(c->sp + 0x00000001u, r[4]);
L_02709266: /* 2454 */
    r[4] = hss_load8(r[5] + 0x00000002u);
L_0270926a: /* 5424 */
    hss_store8(c->sp + 0x00000002u, r[4]);
L_0270926c: /* 2454 */
    r[4] = hss_load8(r[5] + 0x00000003u);
L_02709270: /* 5434 */
    hss_store8(c->sp + 0x00000003u, r[4]);
L_02709272: /* 5004 */
    r[4] = hss_load32(c->sp + 0x00000000u);
L_02709274: /* 2245 */
    r[5] = hss_add(c, r[5], r[4]);
L_02709276: /* 2e54 */
    r[4] = r[5];
L_02709278: /* 6044 */
    r[4] = hss_add(c, r[4], 0x00000004u);
L_0270927a: /* 3cf4 */
    hss_store32(r[15] + 0x0271cd6cu, r[4]);
L_02709280: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271cd38u);
L_02709286: /* 2e40 */
    r[0] = r[4];
L_02709288: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_0270928a: /* 2404 */
    r[4] = hss_load8(r[0] + 0x00000000u);
L_0270928c: /* 6a64 */
    hss_sub(c, r[4], 0x00000026u);
L_02709290: /* 1197 */
    condition = hss_condition(c, 8);
    r[4] = r[4] << 2; hss_nz(c, r[4]); /* delay slot */
    if (condition) { goto L_02709fc0; }
    goto L_02709296;
L_02709294: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02709296: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271b750u);
L_0270929c: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_0270929e: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_027092a0: /* 0684 */
    target = r[4] & 0x0ffffffeu;
    switch (target) {
    case 0x02709222u: goto L_02709222;
    case 0x027092a2u: goto L_027092a2;
    case 0x02709304u: goto L_02709304;
    case 0x0270935cu: goto L_0270935c;
    case 0x027093b0u: goto L_027093b0;
    case 0x02709410u: goto L_02709410;
    case 0x0270944au: goto L_0270944a;
    case 0x02709478u: goto L_02709478;
    case 0x027094a4u: goto L_027094a4;
    case 0x02709500u: goto L_02709500;
    case 0x0270953eu: goto L_0270953e;
    case 0x027095a4u: goto L_027095a4;
    case 0x027095f8u: goto L_027095f8;
    case 0x02709660u: goto L_02709660;
    case 0x0270969eu: goto L_0270969e;
    case 0x02709754u: goto L_02709754;
    case 0x027097f0u: goto L_027097f0;
    case 0x02709850u: goto L_02709850;
    case 0x027098acu: goto L_027098ac;
    case 0x02709908u: goto L_02709908;
    case 0x02709964u: goto L_02709964;
    case 0x027099c0u: goto L_027099c0;
    case 0x02709a04u: goto L_02709a04;
    case 0x02709a48u: goto L_02709a48;
    case 0x02709a82u: goto L_02709a82;
    case 0x02709accu: goto L_02709acc;
    case 0x02709b38u: goto L_02709b38;
    case 0x02709ba4u: goto L_02709ba4;
    case 0x02709bfcu: goto L_02709bfc;
    case 0x02709c54u: goto L_02709c54;
    case 0x02709cacu: goto L_02709cac;
    case 0x02709cf2u: goto L_02709cf2;
    case 0x02709d54u: goto L_02709d54;
    case 0x02709db4u: goto L_02709db4;
    case 0x02709e06u: goto L_02709e06;
    case 0x02709e58u: goto L_02709e58;
    case 0x02709ea6u: goto L_02709ea6;
    case 0x02709ef4u: goto L_02709ef4;
    case 0x02709f42u: goto L_02709f42;
    default: hss_dispatch(c, target); return;
    }
L_027092a2: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd74u);
L_027092a8: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271cd3cu);
L_027092ae: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027092b0: /* 2405 */
    r[5] = hss_load8(r[0] + 0x00000001u);
L_027092b4: /* 3445 */
    hss_store8(r[4] + 0x00000000u, r[5]);
L_027092b6: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd74u);
L_027092bc: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271cd3cu);
L_027092c2: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027092c4: /* 2405 */
    r[5] = hss_load8(r[0] + 0x00000002u);
L_027092c8: /* 3445 */
    hss_store8(r[4] + 0x00000001u, r[5]);
L_027092cc: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd74u);
L_027092d2: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271cd3cu);
L_027092d8: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027092da: /* 2405 */
    r[5] = hss_load8(r[0] + 0x00000003u);
L_027092de: /* 3445 */
    hss_store8(r[4] + 0x00000002u, r[5]);
L_027092e2: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd74u);
L_027092e8: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271cd3cu);
L_027092ee: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_027092f0: /* 2405 */
    r[5] = hss_load8(r[0] + 0x00000004u);
L_027092f4: /* 3445 */
    hss_store8(r[4] + 0x00000003u, r[5]);
L_027092f8: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_027092fe: /* 1fb6 */
    r[4] = hss_add(c, r[4], 0x00000004u); /* delay slot */
    goto L_0270946c;
L_02709302: /* 6044 */
    r[4] = hss_add(c, r[4], 0x00000004u);
L_02709304: /* 2404 */
    r[4] = hss_load8(r[0] + 0x00000001u);
L_02709308: /* 5444 */
    hss_store8(c->sp + 0x00000004u, r[4]);
L_0270930a: /* 2404 */
    r[4] = hss_load8(r[0] + 0x00000002u);
L_0270930e: /* 5454 */
    hss_store8(c->sp + 0x00000005u, r[4]);
L_02709310: /* 2404 */
    r[4] = hss_load8(r[0] + 0x00000003u);
L_02709314: /* 5464 */
    hss_store8(c->sp + 0x00000006u, r[4]);
L_02709316: /* 2404 */
    r[4] = hss_load8(r[0] + 0x00000004u);
L_0270931a: /* 5474 */
    hss_store8(c->sp + 0x00000007u, r[4]);
L_0270931c: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd40u);
L_02709322: /* 1cc9 */
    hss_push(c, 0x02709328u);
    hss_0271aeb8(c, 0x0271aeb8u);
L_02709328: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_0270932a: /* 5017 */
    r[7] = hss_load32(c->sp + 0x00000004u);
L_0270932c: /* 1d9f */
    hss_push(c, 0x02709334u);
    r[6] = r[4]; /* delay slot */
    hss_0271a66e(c, 0x0271a66eu);
    goto L_02709334;
L_02709332: /* 2e46 */
    r[6] = r[4];
L_02709334: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_02709336: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270933c: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_02709342: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_02709344: /* a417 */
    r[7] = c->sp;
L_02709346: /* 6087 */
    r[7] = hss_add(c, r[7], 0x00000008u);
L_02709348: /* 1d71 */
    hss_push(c, 0x02709350u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02709350;
L_0270934e: /* 6c48 */
    r[8] = 0x00000004u;
L_02709350: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_02709356: /* 1f8a */
    r[4] = hss_add(c, r[4], 0x00000004u); /* delay slot */
    goto L_0270946c;
L_0270935a: /* 6044 */
    r[4] = hss_add(c, r[4], 0x00000004u);
L_0270935c: /* 2404 */
    r[4] = hss_load8(r[0] + 0x00000001u);
L_02709360: /* 5484 */
    hss_store8(c->sp + 0x00000008u, r[4]);
L_02709362: /* 2404 */
    r[4] = hss_load8(r[0] + 0x00000002u);
L_02709366: /* 5494 */
    hss_store8(c->sp + 0x00000009u, r[4]);
L_02709368: /* 2404 */
    r[4] = hss_load8(r[0] + 0x00000003u);
L_0270936c: /* 54a4 */
    hss_store8(c->sp + 0x0000000au, r[4]);
L_0270936e: /* 2404 */
    r[4] = hss_load8(r[0] + 0x00000004u);
L_02709372: /* 54b4 */
    hss_store8(c->sp + 0x0000000bu, r[4]);
L_02709374: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd44u);
L_0270937a: /* 1c9d */
    hss_push(c, 0x02709380u);
    hss_0271aeb8(c, 0x0271aeb8u);
L_02709380: /* 5027 */
    r[7] = hss_load32(c->sp + 0x00000008u);
L_02709382: /* 1d74 */
    hss_push(c, 0x0270938au);
    r[6] = r[4]; /* delay slot */
    hss_0271a66e(c, 0x0271a66eu);
    goto L_0270938a;
L_02709388: /* 2e46 */
    r[6] = r[4];
L_0270938a: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_0270938c: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_02709392: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_02709398: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270939a: /* a417 */
    r[7] = c->sp;
L_0270939c: /* 6087 */
    r[7] = hss_add(c, r[7], 0x00000008u);
L_0270939e: /* 1d46 */
    hss_push(c, 0x027093a6u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_027093a6;
L_027093a4: /* 6c48 */
    r[8] = 0x00000004u;
L_027093a6: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_027093ac: /* 1f60 */
    r[4] = hss_add(c, r[4], 0x00000004u); /* delay slot */
    goto L_0270946c;
L_027093ae: /* 6044 */
    r[4] = hss_add(c, r[4], 0x00000004u);
L_027093b0: /* 2404 */
    r[4] = hss_load8(r[0] + 0x00000001u);
L_027093b4: /* 54c4 */
    hss_store8(c->sp + 0x0000000cu, r[4]);
L_027093b6: /* 2404 */
    r[4] = hss_load8(r[0] + 0x00000002u);
L_027093ba: /* 54d4 */
    hss_store8(c->sp + 0x0000000du, r[4]);
L_027093bc: /* 2404 */
    r[4] = hss_load8(r[0] + 0x00000003u);
L_027093c0: /* 54e4 */
    hss_store8(c->sp + 0x0000000eu, r[4]);
L_027093c2: /* 2404 */
    r[4] = hss_load8(r[0] + 0x00000004u);
L_027093c6: /* 54f4 */
    hss_store8(c->sp + 0x0000000fu, r[4]);
L_027093c8: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd40u);
L_027093ce: /* 5035 */
    r[5] = hss_load32(c->sp + 0x0000000cu);
L_027093d0: /* 2a54 */
    hss_sub(c, r[4], r[5]);
L_027093d2: /* 0a07 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_027093e0; }
L_027093d4: /* 3cf5 */
    hss_store32(r[15] + 0x0271cd40u, r[5]);
L_027093da: /* 3cf5 */
    hss_store32(r[15] + 0x0271cd3cu, r[5]);
L_027093e0: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd38u);
L_027093e6: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_027093e8: /* 1bf0 */
    condition = hss_condition(c, 13);
    r[1] = 0x00000005u; /* delay slot */
    if (condition) { goto L_02709fca; }
    goto L_027093ee;
L_027093ec: /* 6c51 */
    r[1] = 0x00000005u;
L_027093ee: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_027093f4: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd40u);
L_027093fa: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_027093fc: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271cd4cu);
L_02709402: /* 1d14 */
    hss_push(c, 0x0270940au);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_0270940a;
L_02709408: /* 6c48 */
    r[8] = 0x00000004u;
L_0270940a: /* 1fdc */
    r[1] = 0x00000005u; /* delay slot */
    goto L_02709fc4;
L_0270940e: /* 6c51 */
    r[1] = 0x00000005u;
L_02709410: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271cd3cu);
L_02709416: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd40u);
L_0270941c: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_0270941e: /* 0f2a */
    condition = hss_condition(c, 7);
    r[1] = 0x00000005u; /* delay slot */
    if (condition) { goto L_02709472; }
    goto L_02709422;
L_02709420: /* 6c51 */
    r[1] = 0x00000005u;
L_02709422: /* 2404 */
    r[4] = hss_load8(r[0] + 0x00000001u);
L_02709426: /* 54c4 */
    hss_store8(c->sp + 0x0000000cu, r[4]);
L_02709428: /* 2404 */
    r[4] = hss_load8(r[0] + 0x00000002u);
L_0270942c: /* 54d4 */
    hss_store8(c->sp + 0x0000000du, r[4]);
L_0270942e: /* 2404 */
    r[4] = hss_load8(r[0] + 0x00000003u);
L_02709432: /* 54e4 */
    hss_store8(c->sp + 0x0000000eu, r[4]);
L_02709434: /* 2404 */
    r[4] = hss_load8(r[0] + 0x00000004u);
L_02709438: /* 54f4 */
    hss_store8(c->sp + 0x0000000fu, r[4]);
L_0270943a: /* 5034 */
    r[4] = hss_load32(c->sp + 0x0000000cu);
L_0270943c: /* 2645 */
    r[5] = hss_sub(c, r[5], r[4]);
L_0270943e: /* 3cf5 */
    hss_store32(r[15] + 0x0271cd40u, r[5]);
L_02709444: /* 1fbf */
    r[4] = r[5]; /* delay slot */
    goto L_02709fc4;
L_02709448: /* 2e54 */
    r[4] = r[5];
L_0270944a: /* 2404 */
    r[4] = hss_load8(r[0] + 0x00000001u);
L_0270944e: /* 54c4 */
    hss_store8(c->sp + 0x0000000cu, r[4]);
L_02709450: /* 2404 */
    r[4] = hss_load8(r[0] + 0x00000002u);
L_02709454: /* 54d4 */
    hss_store8(c->sp + 0x0000000du, r[4]);
L_02709456: /* 2404 */
    r[4] = hss_load8(r[0] + 0x00000003u);
L_0270945a: /* 54e4 */
    hss_store8(c->sp + 0x0000000eu, r[4]);
L_0270945c: /* 2404 */
    r[4] = hss_load8(r[0] + 0x00000004u);
L_02709460: /* 54f4 */
    hss_store8(c->sp + 0x0000000fu, r[4]);
L_02709462: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd40u);
L_02709468: /* 5035 */
    r[5] = hss_load32(c->sp + 0x0000000cu);
L_0270946a: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_0270946c: /* 3cf4 */
    hss_store32(r[15] + 0x0271cd3cu, r[4]);
L_02709472: /* 1fa8 */
    r[1] = 0x00000005u; /* delay slot */
    goto L_02709fc4;
L_02709476: /* 6c51 */
    r[1] = 0x00000005u;
L_02709478: /* 2404 */
    r[4] = hss_load8(r[0] + 0x00000001u);
L_0270947c: /* 5484 */
    hss_store8(c->sp + 0x00000008u, r[4]);
L_0270947e: /* 2404 */
    r[4] = hss_load8(r[0] + 0x00000002u);
L_02709482: /* 5494 */
    hss_store8(c->sp + 0x00000009u, r[4]);
L_02709484: /* 2404 */
    r[4] = hss_load8(r[0] + 0x00000003u);
L_02709488: /* 54a4 */
    hss_store8(c->sp + 0x0000000au, r[4]);
L_0270948a: /* 2404 */
    r[4] = hss_load8(r[0] + 0x00000004u);
L_0270948e: /* 54b4 */
    hss_store8(c->sp + 0x0000000bu, r[4]);
L_02709490: /* 5026 */
    r[6] = hss_load32(c->sp + 0x00000008u);
L_02709492: /* 1da3 */
    hss_push(c, 0x0270949au);
    r[1] = 0x00000000u; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_0270949a;
L_02709498: /* 6c01 */
    r[1] = 0x00000000u;
L_0270949a: /* 3cf4 */
    hss_store32(r[15] + 0x0271cd38u, r[4]);
L_027094a0: /* 1e91 */
    goto L_02709fc4;
L_027094a4: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_027094aa: /* 6444 */
    r[4] = hss_sub(c, r[4], 0x00000004u);
L_027094ac: /* 3cf4 */
    hss_store32(r[15] + 0x0271cd3cu, r[4]);
L_027094b2: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271cd74u);
L_027094b8: /* a416 */
    r[6] = c->sp;
L_027094ba: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_027094bc: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_027094be: /* 1db6 */
    hss_push(c, 0x027094c6u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_027094c6;
L_027094c4: /* 6c48 */
    r[8] = 0x00000004u;
L_027094c6: /* 5026 */
    r[6] = hss_load32(c->sp + 0x00000008u);
L_027094c8: /* 6c07 */
    r[7] = 0x00000000u;
L_027094ca: /* 1cfc */
    hss_push(c, 0x027094d0u);
    hss_0271acc6(c, 0x0271acc6u);
L_027094d0: /* 2e41 */
    r[1] = r[4];
L_027094d2: /* 6801 */
    hss_sub(c, r[1], 0x00000000u);
L_027094d4: /* 1acf */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02709472; }
L_027094d6: /* 2404 */
    r[4] = hss_load8(r[0] + 0x00000001u);
L_027094da: /* 5484 */
    hss_store8(c->sp + 0x00000008u, r[4]);
L_027094dc: /* 2404 */
    r[4] = hss_load8(r[0] + 0x00000002u);
L_027094e0: /* 5494 */
    hss_store8(c->sp + 0x00000009u, r[4]);
L_027094e2: /* 2404 */
    r[4] = hss_load8(r[0] + 0x00000003u);
L_027094e6: /* 54a4 */
    hss_store8(c->sp + 0x0000000au, r[4]);
L_027094e8: /* 2404 */
    r[4] = hss_load8(r[0] + 0x00000004u);
L_027094ec: /* 54b4 */
    hss_store8(c->sp + 0x0000000bu, r[4]);
L_027094ee: /* 5026 */
    r[6] = hss_load32(c->sp + 0x00000008u);
L_027094f0: /* 1c74 */
    hss_push(c, 0x027094f6u);
    hss_0271addc(c, 0x0271addcu);
L_027094f6: /* 3cf4 */
    hss_store32(r[15] + 0x0271cd38u, r[4]);
L_027094fc: /* 1e63 */
    goto L_02709fc4;
L_02709500: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271cd74u);
L_02709506: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270950c: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_0270950e: /* a416 */
    r[6] = c->sp;
L_02709510: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_02709512: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_02709514: /* 1d8b */
    hss_push(c, 0x0270951cu);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_0270951c;
L_0270951a: /* 6c48 */
    r[8] = 0x00000004u;
L_0270951c: /* 5026 */
    r[6] = hss_load32(c->sp + 0x00000008u);
L_0270951e: /* 1c5d */
    hss_push(c, 0x02709524u);
    hss_0271addc(c, 0x0271addcu);
L_02709524: /* 5c34 */
    hss_store32(c->sp + 0x0000000cu, r[4]);
L_02709526: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271cd74u);
L_0270952c: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271cd3cu);
L_02709532: /* 2e76 */
    r[6] = r[7];
L_02709534: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_02709536: /* 6446 */
    r[6] = hss_sub(c, r[6], 0x00000004u);
L_02709538: /* 1fd6 */
    r[7] = hss_add(c, r[7], r[4]); /* delay slot */
    goto L_02709ce6;
L_0270953c: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_0270953e: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271cd74u);
L_02709544: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270954a: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_0270954c: /* a416 */
    r[6] = c->sp;
L_0270954e: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_02709550: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_02709552: /* 1d6c */
    hss_push(c, 0x0270955au);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_0270955a;
L_02709558: /* 6c48 */
    r[8] = 0x00000004u;
L_0270955a: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271cd74u);
L_02709560: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_02709566: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_02709568: /* a416 */
    r[6] = c->sp;
L_0270956a: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_0270956c: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_0270956e: /* 1d5e */
    hss_push(c, 0x02709576u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02709576;
L_02709574: /* 6c48 */
    r[8] = 0x00000004u;
L_02709576: /* 5026 */
    r[6] = hss_load32(c->sp + 0x00000008u);
L_02709578: /* 1c30 */
    hss_push(c, 0x0270957eu);
    hss_0271addc(c, 0x0271addcu);
L_0270957e: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271cd74u);
L_02709584: /* 2e40 */
    r[0] = r[4];
L_02709586: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_02709588: /* 1d28 */
    hss_push(c, 0x02709590u);
    r[0] = hss_add(c, r[0], r[5]); /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_02709590;
L_0270958e: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_02709590: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271cd74u);
L_02709596: /* 2e06 */
    r[6] = r[0];
L_02709598: /* 2e47 */
    r[7] = r[4];
L_0270959a: /* 1d42 */
    hss_push(c, 0x027095a2u);
    r[7] = hss_add(c, r[7], r[5]); /* delay slot */
    hss_0271a422(c, 0x0271a422u);
    goto L_027095a2;
L_027095a0: /* 2257 */
    r[7] = hss_add(c, r[7], r[5]);
L_027095a2: /* 1e22 */
    goto L_027095e6;
L_027095a4: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271cd74u);
L_027095aa: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_027095b0: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_027095b2: /* a416 */
    r[6] = c->sp;
L_027095b4: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_027095b6: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_027095b8: /* 1d39 */
    hss_push(c, 0x027095c0u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_027095c0;
L_027095be: /* 6c48 */
    r[8] = 0x00000004u;
L_027095c0: /* 5026 */
    r[6] = hss_load32(c->sp + 0x00000008u);
L_027095c2: /* 1c0b */
    hss_push(c, 0x027095c8u);
    hss_0271addc(c, 0x0271addcu);
L_027095c8: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_027095ce: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271cd3cu);
L_027095d4: /* 2e67 */
    r[7] = r[6];
L_027095d6: /* 2257 */
    r[7] = hss_add(c, r[7], r[5]);
L_027095d8: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_027095da: /* 2e46 */
    r[6] = r[4];
L_027095dc: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_027095de: /* 1d26 */
    hss_push(c, 0x027095e6u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_027095e6;
L_027095e4: /* 6c48 */
    r[8] = 0x00000004u;
L_027095e6: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_027095ec: /* 6484 */
    r[4] = hss_sub(c, r[4], 0x00000008u);
L_027095ee: /* 3cf4 */
    hss_store32(r[15] + 0x0271cd3cu, r[4]);
L_027095f4: /* 1ee7 */
    goto L_02709fc4;
L_027095f8: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271cd74u);
L_027095fe: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_02709604: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_02709606: /* a416 */
    r[6] = c->sp;
L_02709608: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_0270960a: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_0270960c: /* 1d0f */
    hss_push(c, 0x02709614u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02709614;
L_02709612: /* 6c48 */
    r[8] = 0x00000004u;
L_02709614: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271cd74u);
L_0270961a: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_02709620: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_02709622: /* a416 */
    r[6] = c->sp;
L_02709624: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_02709626: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_02709628: /* 1d01 */
    hss_push(c, 0x02709630u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02709630;
L_0270962e: /* 6c48 */
    r[8] = 0x00000004u;
L_02709630: /* 5026 */
    r[6] = hss_load32(c->sp + 0x00000008u);
L_02709632: /* 1cd3 */
    hss_push(c, 0x02709638u);
    hss_0271addc(c, 0x0271addcu);
L_02709638: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271cd74u);
L_0270963e: /* 2e40 */
    r[0] = r[4];
L_02709640: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_02709642: /* 1dcb */
    hss_push(c, 0x0270964au);
    r[0] = hss_add(c, r[0], r[5]); /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_0270964a;
L_02709648: /* 2250 */
    r[0] = hss_add(c, r[0], r[5]);
L_0270964a: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271cd74u);
L_02709650: /* 2e06 */
    r[6] = r[0];
L_02709652: /* 2e47 */
    r[7] = r[4];
L_02709654: /* 1de5 */
    hss_push(c, 0x0270965cu);
    r[7] = hss_add(c, r[7], r[5]); /* delay slot */
    hss_0271a422(c, 0x0271a422u);
    goto L_0270965c;
L_0270965a: /* 2257 */
    r[7] = hss_add(c, r[7], r[5]);
L_0270965c: /* 1ea9 */
    goto L_02709fb0;
L_02709660: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271cd74u);
L_02709666: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270966c: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_0270966e: /* a416 */
    r[6] = c->sp;
L_02709670: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_02709672: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_02709674: /* 1ddb */
    hss_push(c, 0x0270967cu);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_0270967c;
L_0270967a: /* 6c48 */
    r[8] = 0x00000004u;
L_0270967c: /* 5026 */
    r[6] = hss_load32(c->sp + 0x00000008u);
L_0270967e: /* 1cad */
    hss_push(c, 0x02709684u);
    hss_0271addc(c, 0x0271addcu);
L_02709684: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270968a: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271cd3cu);
L_02709690: /* 2e67 */
    r[7] = r[6];
L_02709692: /* 2257 */
    r[7] = hss_add(c, r[7], r[5]);
L_02709694: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_02709696: /* 2e46 */
    r[6] = r[4];
L_02709698: /* 1f87 */
    r[7] = hss_sub(c, r[7], 0x00000008u); /* delay slot */
    goto L_02709fa8;
L_0270969c: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_0270969e: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271cd78u);
L_027096a4: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd48u);
L_027096aa: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_027096ac: /* a416 */
    r[6] = c->sp;
L_027096ae: /* 60c6 */
    r[6] = hss_add(c, r[6], 0x0000000cu);
L_027096b0: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_027096b2: /* 1dbc */
    hss_push(c, 0x027096bau);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_027096ba;
L_027096b8: /* 6c48 */
    r[8] = 0x00000004u;
L_027096ba: /* 5034 */
    r[4] = hss_load32(c->sp + 0x0000000cu);
L_027096bc: /* 3cf4 */
    hss_store32(r[15] + 0x0271cd38u, r[4]);
L_027096c2: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_027096c8: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271cd40u);
L_027096ce: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_027096d4: /* 2e67 */
    r[7] = r[6];
L_027096d6: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_027096d8: /* 2256 */
    r[6] = hss_add(c, r[6], r[5]);
L_027096da: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_027096dc: /* 1da7 */
    hss_push(c, 0x027096e4u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_027096e4;
L_027096e2: /* 6c48 */
    r[8] = 0x00000004u;
L_027096e4: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd40u);
L_027096ea: /* 6044 */
    r[4] = hss_add(c, r[4], 0x00000004u);
L_027096ec: /* 3cf4 */
    hss_store32(r[15] + 0x0271cd3cu, r[4]);
L_027096f2: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271cd78u);
L_027096f8: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd48u);
L_027096fe: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_02709700: /* a416 */
    r[6] = c->sp;
L_02709702: /* 6106 */
    r[6] = hss_add(c, r[6], 0x00000010u);
L_02709704: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_02709706: /* 1d92 */
    hss_push(c, 0x0270970eu);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_0270970e;
L_0270970c: /* 6c48 */
    r[8] = 0x00000004u;
L_0270970e: /* 5044 */
    r[4] = hss_load32(c->sp + 0x00000010u);
L_02709710: /* 3cf4 */
    hss_store32(r[15] + 0x0271cd40u, r[4]);
L_02709716: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd48u);
L_0270971c: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_0270971e: /* 1a0a */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02709732; }
L_02709720: /* 3cf4 */
    hss_store32(r[15] + 0x0271cd40u, r[4]);
L_02709726: /* 3cf4 */
    hss_store32(r[15] + 0x0271cd3cu, r[4]);
L_0270972c: /* 1f54 */
    r[4] = 0xffffffffu; /* delay slot */
    goto L_02709fd6;
L_02709730: /* 6ff4 */
    r[4] = 0xffffffffu;
L_02709732: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271cd30u);
L_02709738: /* 2a45 */
    hss_sub(c, r[5], r[4]);
L_0270973a: /* 194d */
    condition = hss_condition(c, 12);
    r[4] = 0xffffffffu; /* delay slot */
    if (condition) { goto L_02709fd6; }
    goto L_02709740;
L_0270973e: /* 6ff4 */
    r[4] = 0xffffffffu;
L_02709740: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd48u);
L_02709746: /* 6484 */
    r[4] = hss_sub(c, r[4], 0x00000008u);
L_02709748: /* 3cf4 */
    hss_store32(r[15] + 0x0271cd48u, r[4]);
L_0270974e: /* 1f3a */
    r[1] = 0x00000000u; /* delay slot */
    goto L_02709fc4;
L_02709752: /* 6c01 */
    r[1] = 0x00000000u;
L_02709754: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd78u);
L_0270975a: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd48u);
L_02709760: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_02709762: /* 22f7 */
    r[7] = hss_add(c, r[15], 0x0271cd40u);
L_02709768: /* 1d61 */
    hss_push(c, 0x02709770u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02709770;
L_0270976e: /* 6c48 */
    r[8] = 0x00000004u;
L_02709770: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd38u);
L_02709776: /* 6014 */
    r[4] = hss_add(c, r[4], 0x00000001u);
L_02709778: /* 5c34 */
    hss_store32(c->sp + 0x0000000cu, r[4]);
L_0270977a: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd78u);
L_02709780: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd48u);
L_02709786: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_02709788: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_0270978a: /* a417 */
    r[7] = c->sp;
L_0270978c: /* 60c7 */
    r[7] = hss_add(c, r[7], 0x0000000cu);
L_0270978e: /* 1d4e */
    hss_push(c, 0x02709796u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02709796;
L_02709794: /* 6c48 */
    r[8] = 0x00000004u;
L_02709796: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd48u);
L_0270979c: /* 6084 */
    r[4] = hss_add(c, r[4], 0x00000008u);
L_0270979e: /* 3cf4 */
    hss_store32(r[15] + 0x0271cd48u, r[4]);
L_027097a4: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271cd74u);
L_027097aa: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_027097b0: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_027097b2: /* a416 */
    r[6] = c->sp;
L_027097b4: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_027097b6: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_027097b8: /* 1d39 */
    hss_push(c, 0x027097c0u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_027097c0;
L_027097be: /* 6c48 */
    r[8] = 0x00000004u;
L_027097c0: /* 5026 */
    r[6] = hss_load32(c->sp + 0x00000008u);
L_027097c2: /* 1d0b */
    hss_push(c, 0x027097cau);
    r[1] = 0x00000000u; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_027097ca;
L_027097c8: /* 6c01 */
    r[1] = 0x00000000u;
L_027097ca: /* 2e46 */
    r[6] = r[4];
L_027097cc: /* 3cf6 */
    hss_store32(r[15] + 0x0271cd38u, r[6]);
L_027097d2: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_027097d8: /* 6444 */
    r[4] = hss_sub(c, r[4], 0x00000004u);
L_027097da: /* 3cf4 */
    hss_store32(r[15] + 0x0271cd3cu, r[4]);
L_027097e0: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_027097e2: /* 0af0 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_02709fc4; }
L_027097e6: /* 1cf9 */
    hss_push(c, 0x027097ecu);
    hss_exesysfunc(c, 0x02709fdcu);
L_027097ec: /* 1eeb */
    goto L_02709fc4;
L_027097f0: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271cd74u);
L_027097f6: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_027097fc: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_027097fe: /* a416 */
    r[6] = c->sp;
L_02709800: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_02709802: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_02709804: /* 1d13 */
    hss_push(c, 0x0270980cu);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_0270980c;
L_0270980a: /* 6c48 */
    r[8] = 0x00000004u;
L_0270980c: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271cd74u);
L_02709812: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_02709818: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_0270981a: /* a416 */
    r[6] = c->sp;
L_0270981c: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_0270981e: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_02709820: /* 1d05 */
    hss_push(c, 0x02709828u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02709828;
L_02709826: /* 6c48 */
    r[8] = 0x00000004u;
L_02709828: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_0270982a: /* 1cd7 */
    hss_push(c, 0x02709830u);
    hss_0271addc(c, 0x0271addcu);
L_02709830: /* 5026 */
    r[6] = hss_load32(c->sp + 0x00000008u);
L_02709832: /* 1dd3 */
    hss_push(c, 0x0270983au);
    r[0] = r[4]; /* delay slot */
    hss_0271addc(c, 0x0271addcu);
    goto L_0270983a;
L_02709838: /* 2e40 */
    r[0] = r[4];
L_0270983a: /* 2e06 */
    r[6] = r[0];
L_0270983c: /* 1d99 */
    hss_push(c, 0x02709844u);
    r[7] = r[4]; /* delay slot */
    hss_0271b372(c, 0x0271b372u);
    goto L_02709844;
L_02709842: /* 2e47 */
    r[7] = r[4];
L_02709844: /* 1d38 */
    hss_push(c, 0x0270984cu);
    r[6] = r[4]; /* delay slot */
    hss_0271aeb8(c, 0x0271aeb8u);
    goto L_0270984c;
L_0270984a: /* 2e46 */
    r[6] = r[4];
L_0270984c: /* 1ea2 */
    goto L_02709f92;
L_02709850: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271cd74u);
L_02709856: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270985c: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_0270985e: /* a416 */
    r[6] = c->sp;
L_02709860: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_02709862: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_02709864: /* 1de3 */
    hss_push(c, 0x0270986cu);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_0270986c;
L_0270986a: /* 6c48 */
    r[8] = 0x00000004u;
L_0270986c: /* a410 */
    r[0] = c->sp;
L_0270986e: /* 6040 */
    r[0] = hss_add(c, r[0], 0x00000004u);
L_02709870: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271cd74u);
L_02709876: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270987c: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_0270987e: /* 2e06 */
    r[6] = r[0];
L_02709880: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_02709882: /* 1dd4 */
    hss_push(c, 0x0270988au);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_0270988a;
L_02709888: /* 6c48 */
    r[8] = 0x00000004u;
L_0270988a: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_0270988c: /* 5027 */
    r[7] = hss_load32(c->sp + 0x00000008u);
L_0270988e: /* 1cee */
    hss_push(c, 0x02709894u);
    hss_0271a66e(c, 0x0271a66eu);
L_02709894: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_02709896: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270989c: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_027098a2: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_027098a4: /* 6486 */
    r[6] = hss_sub(c, r[6], 0x00000008u);
L_027098a6: /* 1f80 */
    r[7] = r[0]; /* delay slot */
    goto L_02709fa8;
L_027098aa: /* 2e07 */
    r[7] = r[0];
L_027098ac: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271cd74u);
L_027098b2: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_027098b8: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_027098ba: /* a416 */
    r[6] = c->sp;
L_027098bc: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_027098be: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_027098c0: /* 1db5 */
    hss_push(c, 0x027098c8u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_027098c8;
L_027098c6: /* 6c48 */
    r[8] = 0x00000004u;
L_027098c8: /* a410 */
    r[0] = c->sp;
L_027098ca: /* 6040 */
    r[0] = hss_add(c, r[0], 0x00000004u);
L_027098cc: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271cd74u);
L_027098d2: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_027098d8: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_027098da: /* 2e06 */
    r[6] = r[0];
L_027098dc: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_027098de: /* 1da6 */
    hss_push(c, 0x027098e6u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_027098e6;
L_027098e4: /* 6c48 */
    r[8] = 0x00000004u;
L_027098e6: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_027098e8: /* 5027 */
    r[7] = hss_load32(c->sp + 0x00000008u);
L_027098ea: /* 1cbd */
    hss_push(c, 0x027098f0u);
    hss_0271a668(c, 0x0271a668u);
L_027098f0: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_027098f2: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_027098f8: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_027098fe: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_02709900: /* 6486 */
    r[6] = hss_sub(c, r[6], 0x00000008u);
L_02709902: /* 1f52 */
    r[7] = r[0]; /* delay slot */
    goto L_02709fa8;
L_02709906: /* 2e07 */
    r[7] = r[0];
L_02709908: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271cd74u);
L_0270990e: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_02709914: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_02709916: /* a416 */
    r[6] = c->sp;
L_02709918: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_0270991a: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_0270991c: /* 1d87 */
    hss_push(c, 0x02709924u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02709924;
L_02709922: /* 6c48 */
    r[8] = 0x00000004u;
L_02709924: /* a410 */
    r[0] = c->sp;
L_02709926: /* 6040 */
    r[0] = hss_add(c, r[0], 0x00000004u);
L_02709928: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271cd74u);
L_0270992e: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_02709934: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_02709936: /* 2e06 */
    r[6] = r[0];
L_02709938: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_0270993a: /* 1d78 */
    hss_push(c, 0x02709942u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02709942;
L_02709940: /* 6c48 */
    r[8] = 0x00000004u;
L_02709942: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_02709944: /* 5027 */
    r[7] = hss_load32(c->sp + 0x00000008u);
L_02709946: /* 1cf0 */
    hss_push(c, 0x0270994cu);
    hss_0271b12a(c, 0x0271b12au);
L_0270994c: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_0270994e: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_02709954: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270995a: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270995c: /* 6486 */
    r[6] = hss_sub(c, r[6], 0x00000008u);
L_0270995e: /* 1f24 */
    r[7] = r[0]; /* delay slot */
    goto L_02709fa8;
L_02709962: /* 2e07 */
    r[7] = r[0];
L_02709964: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271cd74u);
L_0270996a: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_02709970: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_02709972: /* a416 */
    r[6] = c->sp;
L_02709974: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_02709976: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_02709978: /* 1d59 */
    hss_push(c, 0x02709980u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02709980;
L_0270997e: /* 6c48 */
    r[8] = 0x00000004u;
L_02709980: /* a410 */
    r[0] = c->sp;
L_02709982: /* 6040 */
    r[0] = hss_add(c, r[0], 0x00000004u);
L_02709984: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271cd74u);
L_0270998a: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_02709990: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_02709992: /* 2e06 */
    r[6] = r[0];
L_02709994: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_02709996: /* 1d4a */
    hss_push(c, 0x0270999eu);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_0270999e;
L_0270999c: /* 6c48 */
    r[8] = 0x00000004u;
L_0270999e: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_027099a0: /* 5027 */
    r[7] = hss_load32(c->sp + 0x00000008u);
L_027099a2: /* 1c25 */
    hss_push(c, 0x027099a8u);
    hss_0271a9f0(c, 0x0271a9f0u);
L_027099a8: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_027099aa: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_027099b0: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_027099b6: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_027099b8: /* 6486 */
    r[6] = hss_sub(c, r[6], 0x00000008u);
L_027099ba: /* 1ff6 */
    r[7] = r[0]; /* delay slot */
    goto L_02709fa8;
L_027099be: /* 2e07 */
    r[7] = r[0];
L_027099c0: /* a410 */
    r[0] = c->sp;
L_027099c2: /* 6080 */
    r[0] = hss_add(c, r[0], 0x00000008u);
L_027099c4: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271cd74u);
L_027099ca: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_027099d0: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_027099d2: /* 2e06 */
    r[6] = r[0];
L_027099d4: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_027099d6: /* 1d2a */
    hss_push(c, 0x027099deu);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_027099de;
L_027099dc: /* 6c48 */
    r[8] = 0x00000004u;
L_027099de: /* 5026 */
    r[6] = hss_load32(c->sp + 0x00000008u);
L_027099e0: /* 6c07 */
    r[7] = 0x3f800000u;
L_027099e6: /* 1c42 */
    hss_push(c, 0x027099ecu);
    hss_0271a66e(c, 0x0271a66eu);
L_027099ec: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_027099ee: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_027099f4: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_027099fa: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_027099fc: /* 6446 */
    r[6] = hss_sub(c, r[6], 0x00000004u);
L_027099fe: /* 1f73 */
    r[7] = r[0]; /* delay slot */
    goto L_02709ce6;
L_02709a02: /* 2e07 */
    r[7] = r[0];
L_02709a04: /* a410 */
    r[0] = c->sp;
L_02709a06: /* 6080 */
    r[0] = hss_add(c, r[0], 0x00000008u);
L_02709a08: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271cd74u);
L_02709a0e: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_02709a14: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_02709a16: /* 2e06 */
    r[6] = r[0];
L_02709a18: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_02709a1a: /* 1d08 */
    hss_push(c, 0x02709a22u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02709a22;
L_02709a20: /* 6c48 */
    r[8] = 0x00000004u;
L_02709a22: /* 5026 */
    r[6] = hss_load32(c->sp + 0x00000008u);
L_02709a24: /* 6c07 */
    r[7] = 0x3f800000u;
L_02709a2a: /* 1c1d */
    hss_push(c, 0x02709a30u);
    hss_0271a668(c, 0x0271a668u);
L_02709a30: /* 5c24 */
    hss_store32(c->sp + 0x00000008u, r[4]);
L_02709a32: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_02709a38: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_02709a3e: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_02709a40: /* 6446 */
    r[6] = hss_sub(c, r[6], 0x00000004u);
L_02709a42: /* 1f51 */
    r[7] = r[0]; /* delay slot */
    goto L_02709ce6;
L_02709a46: /* 2e07 */
    r[7] = r[0];
L_02709a48: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271cd74u);
L_02709a4e: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_02709a54: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_02709a56: /* a416 */
    r[6] = c->sp;
L_02709a58: /* 60c6 */
    r[6] = hss_add(c, r[6], 0x0000000cu);
L_02709a5a: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_02709a5c: /* 1de7 */
    hss_push(c, 0x02709a64u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02709a64;
L_02709a62: /* 6c48 */
    r[8] = 0x00000004u;
L_02709a64: /* 5034 */
    r[4] = hss_load32(c->sp + 0x0000000cu);
L_02709a66: /* 3e44 */
    r[4] = ~r[4]; hss_nz(c, r[4]);
L_02709a68: /* 5c44 */
    hss_store32(c->sp + 0x00000010u, r[4]);
L_02709a6a: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_02709a70: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_02709a76: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_02709a78: /* 6446 */
    r[6] = hss_sub(c, r[6], 0x00000004u);
L_02709a7a: /* a417 */
    r[7] = c->sp;
L_02709a7c: /* 1f34 */
    r[7] = hss_add(c, r[7], 0x00000010u); /* delay slot */
    goto L_02709ce6;
L_02709a80: /* 6107 */
    r[7] = hss_add(c, r[7], 0x00000010u);
L_02709a82: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271cd74u);
L_02709a88: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_02709a8e: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_02709a90: /* a416 */
    r[6] = c->sp;
L_02709a92: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_02709a94: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_02709a96: /* 1dca */
    hss_push(c, 0x02709a9eu);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02709a9e;
L_02709a9c: /* 6c48 */
    r[8] = 0x00000004u;
L_02709a9e: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd74u);
L_02709aa4: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271cd3cu);
L_02709aaa: /* 2254 */
    r[4] = hss_add(c, r[4], r[5]);
L_02709aac: /* 6444 */
    r[4] = hss_sub(c, r[4], 0x00000004u);
L_02709aae: /* 3046 */
    r[6] = hss_load32(r[4] + 0x00000000u);
L_02709ab0: /* 6c07 */
    r[7] = 0x00000000u;
L_02709ab2: /* 1c0e */
    hss_push(c, 0x02709ab8u);
    hss_0271acd2(c, 0x0271acd2u);
L_02709ab8: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02709aba: /* 1804 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02709ac2; }
L_02709abc: /* 6c04 */
    r[4] = 0x00000000u;
L_02709abe: /* 1e08 */
    goto L_02709cd0;
L_02709ac2: /* 6c04 */
    r[4] = 0x3f800000u;
L_02709ac8: /* 1e03 */
    goto L_02709cd0;
L_02709acc: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271cd74u);
L_02709ad2: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_02709ad8: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_02709ada: /* a416 */
    r[6] = c->sp;
L_02709adc: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_02709ade: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_02709ae0: /* 1da5 */
    hss_push(c, 0x02709ae8u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02709ae8;
L_02709ae6: /* 6c48 */
    r[8] = 0x00000004u;
L_02709ae8: /* a410 */
    r[0] = c->sp;
L_02709aea: /* 60c0 */
    r[0] = hss_add(c, r[0], 0x0000000cu);
L_02709aec: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271cd74u);
L_02709af2: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_02709af8: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_02709afa: /* 2e06 */
    r[6] = r[0];
L_02709afc: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_02709afe: /* 1d96 */
    hss_push(c, 0x02709b06u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02709b06;
L_02709b04: /* 6c48 */
    r[8] = 0x00000004u;
L_02709b06: /* 5026 */
    r[6] = hss_load32(c->sp + 0x00000008u);
L_02709b08: /* 1c68 */
    hss_push(c, 0x02709b0eu);
    hss_0271addc(c, 0x0271addcu);
L_02709b0e: /* 5035 */
    r[5] = hss_load32(c->sp + 0x0000000cu);
L_02709b10: /* 2e46 */
    r[6] = r[4];
L_02709b12: /* 71f6 */
    r[6] = r[6] & 0x0000001fu; hss_nz(c, r[6]);
L_02709b14: /* 6886 */
    hss_sub(c, r[6], 0x00000008u);
L_02709b16: /* 0e04 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_02709b1e; }
L_02709b18: /* 9085 */
    r[5] = (int)r[5] >> 8; hss_nz(c, r[5]);
L_02709b1a: /* 1ffd */
    r[6] = hss_sub(c, r[6], 0x00000008u); /* delay slot */
    goto L_02709b14;
L_02709b1c: /* 6486 */
    r[6] = hss_sub(c, r[6], 0x00000008u);
L_02709b1e: /* 9165 */
    r[5] = (int)r[5] >> hss_shift_count(r[6]); hss_nz(c, r[5]);
L_02709b20: /* 5c35 */
    hss_store32(c->sp + 0x0000000cu, r[5]);
L_02709b22: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_02709b28: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_02709b2e: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_02709b30: /* 6486 */
    r[6] = hss_sub(c, r[6], 0x00000008u);
L_02709b32: /* 1f3a */
    r[7] = r[0]; /* delay slot */
    goto L_02709fa8;
L_02709b36: /* 2e07 */
    r[7] = r[0];
L_02709b38: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271cd74u);
L_02709b3e: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_02709b44: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_02709b46: /* a416 */
    r[6] = c->sp;
L_02709b48: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_02709b4a: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_02709b4c: /* 1d6f */
    hss_push(c, 0x02709b54u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02709b54;
L_02709b52: /* 6c48 */
    r[8] = 0x00000004u;
L_02709b54: /* a410 */
    r[0] = c->sp;
L_02709b56: /* 60c0 */
    r[0] = hss_add(c, r[0], 0x0000000cu);
L_02709b58: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271cd74u);
L_02709b5e: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_02709b64: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_02709b66: /* 2e06 */
    r[6] = r[0];
L_02709b68: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_02709b6a: /* 1d60 */
    hss_push(c, 0x02709b72u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02709b72;
L_02709b70: /* 6c48 */
    r[8] = 0x00000004u;
L_02709b72: /* 5026 */
    r[6] = hss_load32(c->sp + 0x00000008u);
L_02709b74: /* 1c32 */
    hss_push(c, 0x02709b7au);
    hss_0271addc(c, 0x0271addcu);
L_02709b7a: /* 5035 */
    r[5] = hss_load32(c->sp + 0x0000000cu);
L_02709b7c: /* 2e46 */
    r[6] = r[4];
L_02709b7e: /* 71f6 */
    r[6] = r[6] & 0x0000001fu; hss_nz(c, r[6]);
L_02709b80: /* 6886 */
    hss_sub(c, r[6], 0x00000008u);
L_02709b82: /* 0e04 */
    condition = hss_condition(c, 7);
    if (condition) { goto L_02709b8a; }
L_02709b84: /* 8c85 */
    r[5] = r[5] << 8; hss_nz(c, r[5]);
L_02709b86: /* 1ffd */
    r[6] = hss_sub(c, r[6], 0x00000008u); /* delay slot */
    goto L_02709b80;
L_02709b88: /* 6486 */
    r[6] = hss_sub(c, r[6], 0x00000008u);
L_02709b8a: /* 8d65 */
    r[5] = r[5] << hss_shift_count(r[6]); hss_nz(c, r[5]);
L_02709b8c: /* 5c35 */
    hss_store32(c->sp + 0x0000000cu, r[5]);
L_02709b8e: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_02709b94: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_02709b9a: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_02709b9c: /* 6486 */
    r[6] = hss_sub(c, r[6], 0x00000008u);
L_02709b9e: /* 1f04 */
    r[7] = r[0]; /* delay slot */
    goto L_02709fa8;
L_02709ba2: /* 2e07 */
    r[7] = r[0];
L_02709ba4: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271cd74u);
L_02709baa: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_02709bb0: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_02709bb2: /* a416 */
    r[6] = c->sp;
L_02709bb4: /* 60c6 */
    r[6] = hss_add(c, r[6], 0x0000000cu);
L_02709bb6: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_02709bb8: /* 1d39 */
    hss_push(c, 0x02709bc0u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02709bc0;
L_02709bbe: /* 6c48 */
    r[8] = 0x00000004u;
L_02709bc0: /* a410 */
    r[0] = c->sp;
L_02709bc2: /* 6100 */
    r[0] = hss_add(c, r[0], 0x00000010u);
L_02709bc4: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271cd74u);
L_02709bca: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_02709bd0: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_02709bd2: /* 2e06 */
    r[6] = r[0];
L_02709bd4: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_02709bd6: /* 1d2a */
    hss_push(c, 0x02709bdeu);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02709bde;
L_02709bdc: /* 6c48 */
    r[8] = 0x00000004u;
L_02709bde: /* 5044 */
    r[4] = hss_load32(c->sp + 0x00000010u);
L_02709be0: /* 5035 */
    r[5] = hss_load32(c->sp + 0x0000000cu);
L_02709be2: /* 3254 */
    r[4] = r[4] & r[5]; hss_nz(c, r[4]);
L_02709be4: /* 5c44 */
    hss_store32(c->sp + 0x00000010u, r[4]);
L_02709be6: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_02709bec: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_02709bf2: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_02709bf4: /* 6486 */
    r[6] = hss_sub(c, r[6], 0x00000008u);
L_02709bf6: /* 1fd8 */
    r[7] = r[0]; /* delay slot */
    goto L_02709fa8;
L_02709bfa: /* 2e07 */
    r[7] = r[0];
L_02709bfc: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271cd74u);
L_02709c02: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_02709c08: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_02709c0a: /* a416 */
    r[6] = c->sp;
L_02709c0c: /* 60c6 */
    r[6] = hss_add(c, r[6], 0x0000000cu);
L_02709c0e: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_02709c10: /* 1d0d */
    hss_push(c, 0x02709c18u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02709c18;
L_02709c16: /* 6c48 */
    r[8] = 0x00000004u;
L_02709c18: /* a410 */
    r[0] = c->sp;
L_02709c1a: /* 6100 */
    r[0] = hss_add(c, r[0], 0x00000010u);
L_02709c1c: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271cd74u);
L_02709c22: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_02709c28: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_02709c2a: /* 2e06 */
    r[6] = r[0];
L_02709c2c: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_02709c2e: /* 1dfe */
    hss_push(c, 0x02709c36u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02709c36;
L_02709c34: /* 6c48 */
    r[8] = 0x00000004u;
L_02709c36: /* 5044 */
    r[4] = hss_load32(c->sp + 0x00000010u);
L_02709c38: /* 5035 */
    r[5] = hss_load32(c->sp + 0x0000000cu);
L_02709c3a: /* 3a54 */
    r[4] = r[4] ^ r[5]; hss_nz(c, r[4]);
L_02709c3c: /* 5c44 */
    hss_store32(c->sp + 0x00000010u, r[4]);
L_02709c3e: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_02709c44: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_02709c4a: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_02709c4c: /* 6486 */
    r[6] = hss_sub(c, r[6], 0x00000008u);
L_02709c4e: /* 1fac */
    r[7] = r[0]; /* delay slot */
    goto L_02709fa8;
L_02709c52: /* 2e07 */
    r[7] = r[0];
L_02709c54: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271cd74u);
L_02709c5a: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_02709c60: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_02709c62: /* a416 */
    r[6] = c->sp;
L_02709c64: /* 60c6 */
    r[6] = hss_add(c, r[6], 0x0000000cu);
L_02709c66: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_02709c68: /* 1de1 */
    hss_push(c, 0x02709c70u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02709c70;
L_02709c6e: /* 6c48 */
    r[8] = 0x00000004u;
L_02709c70: /* a410 */
    r[0] = c->sp;
L_02709c72: /* 6100 */
    r[0] = hss_add(c, r[0], 0x00000010u);
L_02709c74: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271cd74u);
L_02709c7a: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_02709c80: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_02709c82: /* 2e06 */
    r[6] = r[0];
L_02709c84: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_02709c86: /* 1dd2 */
    hss_push(c, 0x02709c8eu);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02709c8e;
L_02709c8c: /* 6c48 */
    r[8] = 0x00000004u;
L_02709c8e: /* 5044 */
    r[4] = hss_load32(c->sp + 0x00000010u);
L_02709c90: /* 5035 */
    r[5] = hss_load32(c->sp + 0x0000000cu);
L_02709c92: /* 3654 */
    r[4] = r[4] | r[5]; hss_nz(c, r[4]);
L_02709c94: /* 5c44 */
    hss_store32(c->sp + 0x00000010u, r[4]);
L_02709c96: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_02709c9c: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_02709ca2: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_02709ca4: /* 6486 */
    r[6] = hss_sub(c, r[6], 0x00000008u);
L_02709ca6: /* 1f80 */
    r[7] = r[0]; /* delay slot */
    goto L_02709fa8;
L_02709caa: /* 2e07 */
    r[7] = r[0];
L_02709cac: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271cd74u);
L_02709cb2: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_02709cb8: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_02709cba: /* a416 */
    r[6] = c->sp;
L_02709cbc: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_02709cbe: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_02709cc0: /* 1db5 */
    hss_push(c, 0x02709cc8u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02709cc8;
L_02709cc6: /* 6c48 */
    r[8] = 0x00000004u;
L_02709cc8: /* 5026 */
    r[6] = hss_load32(c->sp + 0x00000008u);
L_02709cca: /* 1cd2 */
    hss_push(c, 0x02709cd0u);
    hss_0271b272(c, 0x0271b272u);
L_02709cd0: /* 5c14 */
    hss_store32(c->sp + 0x00000004u, r[4]);
L_02709cd2: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_02709cd8: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_02709cde: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_02709ce0: /* 6446 */
    r[6] = hss_sub(c, r[6], 0x00000004u);
L_02709ce2: /* a417 */
    r[7] = c->sp;
L_02709ce4: /* 6047 */
    r[7] = hss_add(c, r[7], 0x00000004u);
L_02709ce6: /* 1da2 */
    hss_push(c, 0x02709ceeu);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02709cee;
L_02709cec: /* 6c48 */
    r[8] = 0x00000004u;
L_02709cee: /* 1e6a */
    goto L_02709fc4;
L_02709cf2: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271cd74u);
L_02709cf8: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_02709cfe: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_02709d00: /* a416 */
    r[6] = c->sp;
L_02709d02: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_02709d04: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_02709d06: /* 1d92 */
    hss_push(c, 0x02709d0eu);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02709d0e;
L_02709d0c: /* 6c48 */
    r[8] = 0x00000004u;
L_02709d0e: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271cd74u);
L_02709d14: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_02709d1a: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_02709d1c: /* a416 */
    r[6] = c->sp;
L_02709d1e: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_02709d20: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_02709d22: /* 1d84 */
    hss_push(c, 0x02709d2au);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02709d2a;
L_02709d28: /* 6c48 */
    r[8] = 0x00000004u;
L_02709d2a: /* 5026 */
    r[6] = hss_load32(c->sp + 0x00000008u);
L_02709d2c: /* 6c07 */
    r[7] = 0x00000000u;
L_02709d2e: /* 1cd0 */
    hss_push(c, 0x02709d34u);
    hss_0271acd2(c, 0x0271acd2u);
L_02709d34: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02709d36: /* 182c */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02709f90; }
L_02709d3a: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_02709d3c: /* 6c07 */
    r[7] = 0x00000000u;
L_02709d3e: /* 1cc8 */
    hss_push(c, 0x02709d44u);
    hss_0271acd2(c, 0x0271acd2u);
L_02709d44: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02709d46: /* 1824 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02709f90; }
L_02709d4a: /* 6c04 */
    r[4] = 0x3f800000u;
L_02709d50: /* 1e20 */
    goto L_02709f92;
L_02709d54: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271cd74u);
L_02709d5a: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_02709d60: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_02709d62: /* a416 */
    r[6] = c->sp;
L_02709d64: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_02709d66: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_02709d68: /* 1d61 */
    hss_push(c, 0x02709d70u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02709d70;
L_02709d6e: /* 6c48 */
    r[8] = 0x00000004u;
L_02709d70: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271cd74u);
L_02709d76: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_02709d7c: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_02709d7e: /* a416 */
    r[6] = c->sp;
L_02709d80: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_02709d82: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_02709d84: /* 1d53 */
    hss_push(c, 0x02709d8cu);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02709d8c;
L_02709d8a: /* 6c48 */
    r[8] = 0x00000004u;
L_02709d8c: /* 5026 */
    r[6] = hss_load32(c->sp + 0x00000008u);
L_02709d8e: /* 6c07 */
    r[7] = 0x00000000u;
L_02709d90: /* 1c9f */
    hss_push(c, 0x02709d96u);
    hss_0271acd2(c, 0x0271acd2u);
L_02709d96: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02709d98: /* 1a09 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02709daa; }
L_02709d9a: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_02709d9c: /* 6c07 */
    r[7] = 0x00000000u;
L_02709d9e: /* 1c98 */
    hss_push(c, 0x02709da4u);
    hss_0271acd2(c, 0x0271acd2u);
L_02709da4: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02709da6: /* 18f4 */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02709f90; }
L_02709daa: /* 6c04 */
    r[4] = 0x3f800000u;
L_02709db0: /* 1ef0 */
    goto L_02709f92;
L_02709db4: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271cd74u);
L_02709dba: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_02709dc0: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_02709dc2: /* a416 */
    r[6] = c->sp;
L_02709dc4: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_02709dc6: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_02709dc8: /* 1d31 */
    hss_push(c, 0x02709dd0u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02709dd0;
L_02709dce: /* 6c48 */
    r[8] = 0x00000004u;
L_02709dd0: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271cd74u);
L_02709dd6: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_02709ddc: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_02709dde: /* a416 */
    r[6] = c->sp;
L_02709de0: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_02709de2: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_02709de4: /* 1d23 */
    hss_push(c, 0x02709decu);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02709dec;
L_02709dea: /* 6c48 */
    r[8] = 0x00000004u;
L_02709dec: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_02709dee: /* 5027 */
    r[7] = hss_load32(c->sp + 0x00000008u);
L_02709df0: /* 1c7b */
    hss_push(c, 0x02709df6u);
    hss_0271acea(c, 0x0271aceau);
L_02709df6: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02709df8: /* 0ccb */
    condition = hss_condition(c, 6);
    if (condition) { goto L_02709f90; }
L_02709dfc: /* 6c04 */
    r[4] = 0x3f800000u;
L_02709e02: /* 1ec7 */
    goto L_02709f92;
L_02709e06: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271cd74u);
L_02709e0c: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_02709e12: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_02709e14: /* a416 */
    r[6] = c->sp;
L_02709e16: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_02709e18: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_02709e1a: /* 1d08 */
    hss_push(c, 0x02709e22u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02709e22;
L_02709e20: /* 6c48 */
    r[8] = 0x00000004u;
L_02709e22: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271cd74u);
L_02709e28: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_02709e2e: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_02709e30: /* a416 */
    r[6] = c->sp;
L_02709e32: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_02709e34: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_02709e36: /* 1dfa */
    hss_push(c, 0x02709e3eu);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02709e3e;
L_02709e3c: /* 6c48 */
    r[8] = 0x00000004u;
L_02709e3e: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_02709e40: /* 5027 */
    r[7] = hss_load32(c->sp + 0x00000008u);
L_02709e42: /* 1c5e */
    hss_push(c, 0x02709e48u);
    hss_0271ad02(c, 0x0271ad02u);
L_02709e48: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02709e4a: /* 08a2 */
    condition = hss_condition(c, 4);
    if (condition) { goto L_02709f90; }
L_02709e4e: /* 6c04 */
    r[4] = 0x3f800000u;
L_02709e54: /* 1e9e */
    goto L_02709f92;
L_02709e58: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271cd74u);
L_02709e5e: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_02709e64: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_02709e66: /* a416 */
    r[6] = c->sp;
L_02709e68: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_02709e6a: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_02709e6c: /* 1ddf */
    hss_push(c, 0x02709e74u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02709e74;
L_02709e72: /* 6c48 */
    r[8] = 0x00000004u;
L_02709e74: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271cd74u);
L_02709e7a: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_02709e80: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_02709e82: /* a416 */
    r[6] = c->sp;
L_02709e84: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_02709e86: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_02709e88: /* 1dd1 */
    hss_push(c, 0x02709e90u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02709e90;
L_02709e8e: /* 6c48 */
    r[8] = 0x00000004u;
L_02709e90: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_02709e92: /* 5027 */
    r[7] = hss_load32(c->sp + 0x00000008u);
L_02709e94: /* 1c1d */
    hss_push(c, 0x02709e9au);
    hss_0271acd2(c, 0x0271acd2u);
L_02709e9a: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02709e9c: /* 187a */
    condition = hss_condition(c, 12);
    if (condition) { goto L_02709f90; }
L_02709e9e: /* 6c04 */
    r[4] = 0x3f800000u;
L_02709ea4: /* 1e77 */
    goto L_02709f92;
L_02709ea6: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271cd74u);
L_02709eac: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_02709eb2: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_02709eb4: /* a416 */
    r[6] = c->sp;
L_02709eb6: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_02709eb8: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_02709eba: /* 1db8 */
    hss_push(c, 0x02709ec2u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02709ec2;
L_02709ec0: /* 6c48 */
    r[8] = 0x00000004u;
L_02709ec2: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271cd74u);
L_02709ec8: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_02709ece: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_02709ed0: /* a416 */
    r[6] = c->sp;
L_02709ed2: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_02709ed4: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_02709ed6: /* 1daa */
    hss_push(c, 0x02709edeu);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02709ede;
L_02709edc: /* 6c48 */
    r[8] = 0x00000004u;
L_02709ede: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_02709ee0: /* 5027 */
    r[7] = hss_load32(c->sp + 0x00000008u);
L_02709ee2: /* 1cf0 */
    hss_push(c, 0x02709ee8u);
    hss_0271acc6(c, 0x0271acc6u);
L_02709ee8: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02709eea: /* 1a53 */
    condition = hss_condition(c, 13);
    if (condition) { goto L_02709f90; }
L_02709eec: /* 6c04 */
    r[4] = 0x3f800000u;
L_02709ef2: /* 1e50 */
    goto L_02709f92;
L_02709ef4: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271cd74u);
L_02709efa: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_02709f00: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_02709f02: /* a416 */
    r[6] = c->sp;
L_02709f04: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_02709f06: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_02709f08: /* 1d91 */
    hss_push(c, 0x02709f10u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02709f10;
L_02709f0e: /* 6c48 */
    r[8] = 0x00000004u;
L_02709f10: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271cd74u);
L_02709f16: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_02709f1c: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_02709f1e: /* a416 */
    r[6] = c->sp;
L_02709f20: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_02709f22: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_02709f24: /* 1d83 */
    hss_push(c, 0x02709f2cu);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02709f2c;
L_02709f2a: /* 6c48 */
    r[8] = 0x00000004u;
L_02709f2c: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_02709f2e: /* 5027 */
    r[7] = hss_load32(c->sp + 0x00000008u);
L_02709f30: /* 1cd5 */
    hss_push(c, 0x02709f36u);
    hss_0271acde(c, 0x0271acdeu);
L_02709f36: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02709f38: /* 0e2c */
    condition = hss_condition(c, 7);
    if (condition) { goto L_02709f90; }
L_02709f3a: /* 6c04 */
    r[4] = 0x3f800000u;
L_02709f40: /* 1e29 */
    goto L_02709f92;
L_02709f42: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271cd74u);
L_02709f48: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_02709f4e: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_02709f50: /* a416 */
    r[6] = c->sp;
L_02709f52: /* 6086 */
    r[6] = hss_add(c, r[6], 0x00000008u);
L_02709f54: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_02709f56: /* 1d6a */
    hss_push(c, 0x02709f5eu);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02709f5e;
L_02709f5c: /* 6c48 */
    r[8] = 0x00000004u;
L_02709f5e: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271cd74u);
L_02709f64: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_02709f6a: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_02709f6c: /* a416 */
    r[6] = c->sp;
L_02709f6e: /* 6046 */
    r[6] = hss_add(c, r[6], 0x00000004u);
L_02709f70: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_02709f72: /* 1d5c */
    hss_push(c, 0x02709f7au);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02709f7a;
L_02709f78: /* 6c48 */
    r[8] = 0x00000004u;
L_02709f7a: /* 5016 */
    r[6] = hss_load32(c->sp + 0x00000004u);
L_02709f7c: /* 5027 */
    r[7] = hss_load32(c->sp + 0x00000008u);
L_02709f7e: /* 1cba */
    hss_push(c, 0x02709f84u);
    hss_0271acf6(c, 0x0271acf6u);
L_02709f84: /* 6804 */
    hss_sub(c, r[4], 0x00000000u);
L_02709f86: /* 0a05 */
    condition = hss_condition(c, 5);
    if (condition) { goto L_02709f90; }
L_02709f88: /* 6c04 */
    r[4] = 0x3f800000u;
L_02709f8e: /* 1e02 */
    goto L_02709f92;
L_02709f90: /* 6c04 */
    r[4] = 0x00000000u;
L_02709f92: /* 5c54 */
    hss_store32(c->sp + 0x00000014u, r[4]);
L_02709f94: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_02709f9a: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_02709fa0: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_02709fa2: /* 6486 */
    r[6] = hss_sub(c, r[6], 0x00000008u);
L_02709fa4: /* a417 */
    r[7] = c->sp;
L_02709fa6: /* 6147 */
    r[7] = hss_add(c, r[7], 0x00000014u);
L_02709fa8: /* 1d41 */
    hss_push(c, 0x02709fb0u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_02709fb0;
L_02709fae: /* 6c48 */
    r[8] = 0x00000004u;
L_02709fb0: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_02709fb6: /* 6444 */
    r[4] = hss_sub(c, r[4], 0x00000004u);
L_02709fb8: /* 3cf4 */
    hss_store32(r[15] + 0x0271cd3cu, r[4]);
L_02709fbe: /* 1e03 */
    goto L_02709fc4;
L_02709fc0: /* 1f0b */
    r[4] = 0x00000001u; /* delay slot */
    goto L_02709fd6;
L_02709fc2: /* 6c14 */
    r[4] = 0x00000001u;
L_02709fc4: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd38u);
L_02709fca: /* 2241 */
    r[1] = hss_add(c, r[1], r[4]);
L_02709fcc: /* 2e14 */
    r[4] = r[1];
L_02709fce: /* 3cf4 */
    hss_store32(r[15] + 0x0271cd38u, r[4]);
L_02709fd4: /* 6c04 */
    r[4] = 0x00000000u;
L_02709fd6: /* 8006 */
    c->sp += 24;
L_02709fd8: /* 0241 */
    hss_popn(c, 1);
L_02709fda: /* 0640 */
    c->sp += 4;
    return;
    hss_exesysfunc(c, 0x02709fdcu); return;
}

/* C33 0x02709fdc: exesysfunc. ABI state preserved. */
void hss_exesysfunc(HssContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    unsigned int target, condition;
    (void)r; (void)target; (void)condition;
    switch (entry) {
    case 0x02709fdcu: goto L_02709fdc;
    case 0x0270a002u: goto L_0270a002;
    case 0x0270a01cu: goto L_0270a01c;
    case 0x0270a036u: goto L_0270a036;
    case 0x0270a050u: goto L_0270a050;
    case 0x0270a06au: goto L_0270a06a;
    case 0x0270a084u: goto L_0270a084;
    case 0x0270a09eu: goto L_0270a09e;
    case 0x0270a0b8u: goto L_0270a0b8;
    case 0x0270a0d2u: goto L_0270a0d2;
    case 0x0270a0ecu: goto L_0270a0ec;
    case 0x0270a106u: goto L_0270a106;
    case 0x0270a120u: goto L_0270a120;
    case 0x0270a13au: goto L_0270a13a;
    case 0x0270a154u: goto L_0270a154;
    case 0x0270a16eu: goto L_0270a16e;
    case 0x0270a188u: goto L_0270a188;
    case 0x0270a1a2u: goto L_0270a1a2;
    case 0x0270a1bcu: goto L_0270a1bc;
    case 0x0270a1d6u: goto L_0270a1d6;
    case 0x0270a1f0u: goto L_0270a1f0;
    case 0x0270a20au: goto L_0270a20a;
    case 0x0270a224u: goto L_0270a224;
    case 0x0270a23eu: goto L_0270a23e;
    case 0x0270a258u: goto L_0270a258;
    case 0x0270a272u: goto L_0270a272;
    case 0x0270a28cu: goto L_0270a28c;
    case 0x0270a2a6u: goto L_0270a2a6;
    case 0x0270a2c0u: goto L_0270a2c0;
    case 0x0270a2dau: goto L_0270a2da;
    case 0x0270a2f4u: goto L_0270a2f4;
    case 0x0270a30eu: goto L_0270a30e;
    case 0x0270a328u: goto L_0270a328;
    case 0x0270a342u: goto L_0270a342;
    case 0x0270a35cu: goto L_0270a35c;
    case 0x0270a376u: goto L_0270a376;
    case 0x0270a390u: goto L_0270a390;
    case 0x0270a3aau: goto L_0270a3aa;
    case 0x0270a3c4u: goto L_0270a3c4;
    case 0x0270a3deu: goto L_0270a3de;
    case 0x0270a3f8u: goto L_0270a3f8;
    case 0x0270a412u: goto L_0270a412;
    case 0x0270a42cu: goto L_0270a42c;
    case 0x0270a446u: goto L_0270a446;
    case 0x0270a460u: goto L_0270a460;
    case 0x0270a47au: goto L_0270a47a;
    case 0x0270a494u: goto L_0270a494;
    case 0x0270a4aeu: goto L_0270a4ae;
    case 0x0270a4c8u: goto L_0270a4c8;
    case 0x0270a4e2u: goto L_0270a4e2;
    case 0x0270a4fcu: goto L_0270a4fc;
    case 0x0270a516u: goto L_0270a516;
    case 0x0270a530u: goto L_0270a530;
    case 0x0270a54au: goto L_0270a54a;
    case 0x0270a564u: goto L_0270a564;
    case 0x0270a57eu: goto L_0270a57e;
    case 0x0270a598u: goto L_0270a598;
    case 0x0270a5b2u: goto L_0270a5b2;
    case 0x0270a5ccu: goto L_0270a5cc;
    case 0x0270a5e6u: goto L_0270a5e6;
    case 0x0270a600u: goto L_0270a600;
    case 0x0270a61au: goto L_0270a61a;
    case 0x0270a634u: goto L_0270a634;
    case 0x0270a64eu: goto L_0270a64e;
    case 0x0270a668u: goto L_0270a668;
    case 0x0270a682u: goto L_0270a682;
    case 0x0270a69cu: goto L_0270a69c;
    case 0x0270a6b6u: goto L_0270a6b6;
    case 0x0270a6d0u: goto L_0270a6d0;
    case 0x0270a6eau: goto L_0270a6ea;
    case 0x0270a704u: goto L_0270a704;
    case 0x0270a71eu: goto L_0270a71e;
    case 0x0270a738u: goto L_0270a738;
    case 0x0270a752u: goto L_0270a752;
    case 0x0270a76cu: goto L_0270a76c;
    case 0x0270a786u: goto L_0270a786;
    case 0x0270a7a0u: goto L_0270a7a0;
    case 0x0270a7bau: goto L_0270a7ba;
    case 0x0270a7d2u: goto L_0270a7d2;
    case 0x0270a7eau: goto L_0270a7ea;
    case 0x0270a802u: goto L_0270a802;
    case 0x0270a81au: goto L_0270a81a;
    case 0x0270a832u: goto L_0270a832;
    case 0x0270a84au: goto L_0270a84a;
    case 0x0270a862u: goto L_0270a862;
    case 0x0270a87au: goto L_0270a87a;
    case 0x0270a892u: goto L_0270a892;
    case 0x0270a8aau: goto L_0270a8aa;
    case 0x0270a8c0u: goto L_0270a8c0;
    default: hss_fault(entry); return;
    }
L_02709fdc: /* 8401 */
    c->sp -= 4;
L_02709fde: /* 6806 */
    hss_sub(c, r[6], 0x00000000u);
L_02709fe0: /* 0bb7 */
    condition = hss_condition(c, 5);
    r[5] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0270a950; }
    goto L_02709fe6;
L_02709fe4: /* 6c05 */
    r[5] = 0x00000000u;
L_02709fe6: /* 2e64 */
    r[4] = r[6];
L_02709fe8: /* 6234 */
    r[4] = hss_add(c, r[4], 0x00000063u);
L_02709fec: /* 6a24 */
    hss_sub(c, r[4], 0x00000062u);
L_02709ff0: /* 1167 */
    condition = hss_condition(c, 8);
    r[4] = r[4] << 2; hss_nz(c, r[4]); /* delay slot */
    if (condition) { goto L_0270a8c0; }
    goto L_02709ff6;
L_02709ff4: /* 8c24 */
    r[4] = r[4] << 2; hss_nz(c, r[4]);
L_02709ff6: /* 22f6 */
    r[6] = hss_add(c, r[15], 0x0271b7ecu);
L_02709ffc: /* 2264 */
    r[4] = hss_add(c, r[4], r[6]);
L_02709ffe: /* 3044 */
    r[4] = hss_load32(r[4] + 0x00000000u);
L_0270a000: /* 0684 */
    target = r[4] & 0x0ffffffeu;
    switch (target) {
    case 0x02709fdcu: goto L_02709fdc;
    case 0x0270a002u: goto L_0270a002;
    case 0x0270a01cu: goto L_0270a01c;
    case 0x0270a036u: goto L_0270a036;
    case 0x0270a050u: goto L_0270a050;
    case 0x0270a06au: goto L_0270a06a;
    case 0x0270a084u: goto L_0270a084;
    case 0x0270a09eu: goto L_0270a09e;
    case 0x0270a0b8u: goto L_0270a0b8;
    case 0x0270a0d2u: goto L_0270a0d2;
    case 0x0270a0ecu: goto L_0270a0ec;
    case 0x0270a106u: goto L_0270a106;
    case 0x0270a120u: goto L_0270a120;
    case 0x0270a13au: goto L_0270a13a;
    case 0x0270a154u: goto L_0270a154;
    case 0x0270a16eu: goto L_0270a16e;
    case 0x0270a188u: goto L_0270a188;
    case 0x0270a1a2u: goto L_0270a1a2;
    case 0x0270a1bcu: goto L_0270a1bc;
    case 0x0270a1d6u: goto L_0270a1d6;
    case 0x0270a1f0u: goto L_0270a1f0;
    case 0x0270a20au: goto L_0270a20a;
    case 0x0270a224u: goto L_0270a224;
    case 0x0270a23eu: goto L_0270a23e;
    case 0x0270a258u: goto L_0270a258;
    case 0x0270a272u: goto L_0270a272;
    case 0x0270a28cu: goto L_0270a28c;
    case 0x0270a2a6u: goto L_0270a2a6;
    case 0x0270a2c0u: goto L_0270a2c0;
    case 0x0270a2dau: goto L_0270a2da;
    case 0x0270a2f4u: goto L_0270a2f4;
    case 0x0270a30eu: goto L_0270a30e;
    case 0x0270a328u: goto L_0270a328;
    case 0x0270a342u: goto L_0270a342;
    case 0x0270a35cu: goto L_0270a35c;
    case 0x0270a376u: goto L_0270a376;
    case 0x0270a390u: goto L_0270a390;
    case 0x0270a3aau: goto L_0270a3aa;
    case 0x0270a3c4u: goto L_0270a3c4;
    case 0x0270a3deu: goto L_0270a3de;
    case 0x0270a3f8u: goto L_0270a3f8;
    case 0x0270a412u: goto L_0270a412;
    case 0x0270a42cu: goto L_0270a42c;
    case 0x0270a446u: goto L_0270a446;
    case 0x0270a460u: goto L_0270a460;
    case 0x0270a47au: goto L_0270a47a;
    case 0x0270a494u: goto L_0270a494;
    case 0x0270a4aeu: goto L_0270a4ae;
    case 0x0270a4c8u: goto L_0270a4c8;
    case 0x0270a4e2u: goto L_0270a4e2;
    case 0x0270a4fcu: goto L_0270a4fc;
    case 0x0270a516u: goto L_0270a516;
    case 0x0270a530u: goto L_0270a530;
    case 0x0270a54au: goto L_0270a54a;
    case 0x0270a564u: goto L_0270a564;
    case 0x0270a57eu: goto L_0270a57e;
    case 0x0270a598u: goto L_0270a598;
    case 0x0270a5b2u: goto L_0270a5b2;
    case 0x0270a5ccu: goto L_0270a5cc;
    case 0x0270a5e6u: goto L_0270a5e6;
    case 0x0270a600u: goto L_0270a600;
    case 0x0270a61au: goto L_0270a61a;
    case 0x0270a634u: goto L_0270a634;
    case 0x0270a64eu: goto L_0270a64e;
    case 0x0270a668u: goto L_0270a668;
    case 0x0270a682u: goto L_0270a682;
    case 0x0270a69cu: goto L_0270a69c;
    case 0x0270a6b6u: goto L_0270a6b6;
    case 0x0270a6d0u: goto L_0270a6d0;
    case 0x0270a6eau: goto L_0270a6ea;
    case 0x0270a704u: goto L_0270a704;
    case 0x0270a71eu: goto L_0270a71e;
    case 0x0270a738u: goto L_0270a738;
    case 0x0270a752u: goto L_0270a752;
    case 0x0270a76cu: goto L_0270a76c;
    case 0x0270a786u: goto L_0270a786;
    case 0x0270a7a0u: goto L_0270a7a0;
    case 0x0270a7bau: goto L_0270a7ba;
    case 0x0270a7d2u: goto L_0270a7d2;
    case 0x0270a7eau: goto L_0270a7ea;
    case 0x0270a802u: goto L_0270a802;
    case 0x0270a81au: goto L_0270a81a;
    case 0x0270a832u: goto L_0270a832;
    case 0x0270a84au: goto L_0270a84a;
    case 0x0270a862u: goto L_0270a862;
    case 0x0270a87au: goto L_0270a87a;
    case 0x0270a892u: goto L_0270a892;
    case 0x0270a8aau: goto L_0270a8aa;
    case 0x0270a8c0u: goto L_0270a8c0;
    default: hss_dispatch(c, target); return;
    }
L_0270a002: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a008: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a00e: /* 1d1b */
    hss_push(c, 0x0270a016u);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_traceP(c, 0x02717048u);
    goto L_0270a016;
L_0270a014: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a016: /* 1f54 */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a01a: /* 2e45 */
    r[5] = r[4];
L_0270a01c: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a022: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a028: /* 1d40 */
    hss_push(c, 0x0270a030u);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_showS(c, 0x027170acu);
    goto L_0270a030;
L_0270a02e: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a030: /* 1f47 */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a034: /* 2e45 */
    r[5] = r[4];
L_0270a036: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a03c: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a042: /* 1d5e */
    hss_push(c, 0x0270a04au);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_showpicture(c, 0x02717102u);
    goto L_0270a04a;
L_0270a048: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a04a: /* 1f3a */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a04e: /* 2e45 */
    r[5] = r[4];
L_0270a050: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a056: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a05c: /* 1d94 */
    hss_push(c, 0x0270a064u);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_sstrcat(c, 0x02717188u);
    goto L_0270a064;
L_0270a062: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a064: /* 1f2d */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a068: /* 2e45 */
    r[5] = r[4];
L_0270a06a: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a070: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a076: /* 1db4 */
    hss_push(c, 0x0270a07eu);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_ntoa(c, 0x027171e2u);
    goto L_0270a07e;
L_0270a07c: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a07e: /* 1f20 */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a082: /* 2e45 */
    r[5] = r[4];
L_0270a084: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a08a: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a090: /* 1dd5 */
    hss_push(c, 0x0270a098u);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_showstring(c, 0x0271723eu);
    goto L_0270a098;
L_0270a096: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a098: /* 1f13 */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a09c: /* 2e45 */
    r[5] = r[4];
L_0270a09e: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a0a4: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a0aa: /* 1d00 */
    hss_push(c, 0x0270a0b2u);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_createactor(c, 0x027172aeu);
    goto L_0270a0b2;
L_0270a0b0: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a0b2: /* 1f06 */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a0b6: /* 2e45 */
    r[5] = r[4];
L_0270a0b8: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a0be: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a0c4: /* 1d25 */
    hss_push(c, 0x0270a0ccu);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_createboss(c, 0x02717312u);
    goto L_0270a0cc;
L_0270a0ca: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a0cc: /* 1ff9 */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a0d0: /* 2e45 */
    r[5] = r[4];
L_0270a0d2: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a0d8: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a0de: /* 1d64 */
    hss_push(c, 0x0270a0e6u);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_createenemy(c, 0x027173aau);
    goto L_0270a0e6;
L_0270a0e4: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a0e6: /* 1fec */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a0ea: /* 2e45 */
    r[5] = r[4];
L_0270a0ec: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a0f2: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a0f8: /* 1d59 */
    hss_push(c, 0x0270a100u);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_createobj(c, 0x027173aeu);
    goto L_0270a100;
L_0270a0fe: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a100: /* 1fdf */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a104: /* 2e45 */
    r[5] = r[4];
L_0270a106: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a10c: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a112: /* 1dab */
    hss_push(c, 0x0270a11au);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_loadmap(c, 0x0271746cu);
    goto L_0270a11a;
L_0270a118: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a11a: /* 1fd2 */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a11e: /* 2e45 */
    r[5] = r[4];
L_0270a120: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a126: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a12c: /* 1dd1 */
    hss_push(c, 0x0270a134u);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_showscene(c, 0x027174d2u);
    goto L_0270a134;
L_0270a132: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a134: /* 1fc5 */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a138: /* 2e45 */
    r[5] = r[4];
L_0270a13a: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a140: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a146: /* 1dc6 */
    hss_push(c, 0x0270a14eu);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_getkeytimer(c, 0x027174d6u);
    goto L_0270a14e;
L_0270a14c: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a14e: /* 1fb8 */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a152: /* 2e45 */
    r[5] = r[4];
L_0270a154: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a15a: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a160: /* 1dd8 */
    hss_push(c, 0x0270a168u);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_getplayerparam(c, 0x02717514u);
    goto L_0270a168;
L_0270a166: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a168: /* 1fab */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a16c: /* 2e45 */
    r[5] = r[4];
L_0270a16e: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a174: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a17a: /* 1dd4 */
    hss_push(c, 0x0270a182u);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_createnpc(c, 0x02717526u);
    goto L_0270a182;
L_0270a180: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a182: /* 1f9e */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a186: /* 2e45 */
    r[5] = r[4];
L_0270a188: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a18e: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a194: /* 1d13 */
    hss_push(c, 0x0270a19cu);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_setenemys(c, 0x027175beu);
    goto L_0270a19c;
L_0270a19a: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a19c: /* 1f91 */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a1a0: /* 2e45 */
    r[5] = r[4];
L_0270a1a2: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a1a8: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a1ae: /* 1d2b */
    hss_push(c, 0x0270a1b6u);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_saystring(c, 0x02717608u);
    goto L_0270a1b6;
L_0270a1b4: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a1b6: /* 1f84 */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a1ba: /* 2e45 */
    r[5] = r[4];
L_0270a1bc: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a1c2: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a1c8: /* 1d46 */
    hss_push(c, 0x0270a1d0u);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_setexternval(c, 0x02717658u);
    goto L_0270a1d0;
L_0270a1ce: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a1d0: /* 1f77 */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a1d4: /* 2e45 */
    r[5] = r[4];
L_0270a1d6: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a1dc: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a1e2: /* 1d5e */
    hss_push(c, 0x0270a1eau);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_getexternval(c, 0x027176a2u);
    goto L_0270a1ea;
L_0270a1e8: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a1ea: /* 1f6a */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a1ee: /* 2e45 */
    r[5] = r[4];
L_0270a1f0: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a1f6: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a1fc: /* 1d81 */
    hss_push(c, 0x0270a204u);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_setenemylevel(c, 0x02717702u);
    goto L_0270a204;
L_0270a202: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a204: /* 1f5d */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a208: /* 2e45 */
    r[5] = r[4];
L_0270a20a: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a210: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a216: /* 1d86 */
    hss_push(c, 0x0270a21eu);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_setenemydrap(c, 0x02717726u);
    goto L_0270a21e;
L_0270a21c: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a21e: /* 1f50 */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a222: /* 2e45 */
    r[5] = r[4];
L_0270a224: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a22a: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a230: /* 1ddf */
    hss_push(c, 0x0270a238u);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_getaddrU8(c, 0x027177f2u);
    goto L_0270a238;
L_0270a236: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a238: /* 1f43 */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a23c: /* 2e45 */
    r[5] = r[4];
L_0270a23e: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a244: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a24a: /* 1d01 */
    hss_push(c, 0x0270a252u);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_getaddrU16(c, 0x02717850u);
    goto L_0270a252;
L_0270a250: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a252: /* 1f36 */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a256: /* 2e45 */
    r[5] = r[4];
L_0270a258: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a25e: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a264: /* 1d23 */
    hss_push(c, 0x0270a26cu);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_getaddrS16(c, 0x027178aeu);
    goto L_0270a26c;
L_0270a26a: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a26c: /* 1f29 */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a270: /* 2e45 */
    r[5] = r[4];
L_0270a272: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a278: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a27e: /* 1d38 */
    hss_push(c, 0x0270a286u);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_getaddrS32(c, 0x027178f2u);
    goto L_0270a286;
L_0270a284: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a286: /* 1f1c */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a28a: /* 2e45 */
    r[5] = r[4];
L_0270a28c: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a292: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a298: /* 1d4d */
    hss_push(c, 0x0270a2a0u);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_getaddrfloat(c, 0x02717936u);
    goto L_0270a2a0;
L_0270a29e: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a2a0: /* 1f0f */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a2a4: /* 2e45 */
    r[5] = r[4];
L_0270a2a6: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a2ac: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a2b2: /* 1d5f */
    hss_push(c, 0x0270a2bau);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_setaddrU8(c, 0x02717974u);
    goto L_0270a2ba;
L_0270a2b8: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a2ba: /* 1f02 */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a2be: /* 2e45 */
    r[5] = r[4];
L_0270a2c0: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a2c6: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a2cc: /* 1d76 */
    hss_push(c, 0x0270a2d4u);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_setaddrU16(c, 0x027179bcu);
    goto L_0270a2d4;
L_0270a2d2: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a2d4: /* 1ff5 */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a2d8: /* 2e45 */
    r[5] = r[4];
L_0270a2da: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a2e0: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a2e6: /* 1d8d */
    hss_push(c, 0x0270a2eeu);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_setaddrS16(c, 0x02717a04u);
    goto L_0270a2ee;
L_0270a2ec: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a2ee: /* 1fe8 */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a2f2: /* 2e45 */
    r[5] = r[4];
L_0270a2f4: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a2fa: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a300: /* 1da4 */
    hss_push(c, 0x0270a308u);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_setaddrS32(c, 0x02717a4cu);
    goto L_0270a308;
L_0270a306: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a308: /* 1fdb */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a30c: /* 2e45 */
    r[5] = r[4];
L_0270a30e: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a314: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a31a: /* 1dbb */
    hss_push(c, 0x0270a322u);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_setaddrfloat(c, 0x02717a94u);
    goto L_0270a322;
L_0270a320: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a322: /* 1fce */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a326: /* 2e45 */
    r[5] = r[4];
L_0270a328: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a32e: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a334: /* 1dce */
    hss_push(c, 0x0270a33cu);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_movieplay(c, 0x02717ad4u);
    goto L_0270a33c;
L_0270a33a: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a33c: /* 1fc1 */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a340: /* 2e45 */
    r[5] = r[4];
L_0270a342: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a348: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a34e: /* 1d0c */
    hss_push(c, 0x0270a356u);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_npcmoveto(c, 0x02717b6au);
    goto L_0270a356;
L_0270a354: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a356: /* 1fb4 */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a35a: /* 2e45 */
    r[5] = r[4];
L_0270a35c: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a362: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a368: /* 1d53 */
    hss_push(c, 0x0270a370u);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_getmapwidth(c, 0x02717e12u);
    goto L_0270a370;
L_0270a36e: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a370: /* 1fa7 */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a374: /* 2e45 */
    r[5] = r[4];
L_0270a376: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a37c: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a382: /* 1d68 */
    hss_push(c, 0x0270a38au);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_getmaphight(c, 0x02717e56u);
    goto L_0270a38a;
L_0270a388: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a38a: /* 1f9a */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a38e: /* 2e45 */
    r[5] = r[4];
L_0270a390: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a396: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a39c: /* 1d7d */
    hss_push(c, 0x0270a3a4u);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_setenemynum(c, 0x02717e9au);
    goto L_0270a3a4;
L_0270a3a2: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a3a4: /* 1f8d */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a3a8: /* 2e45 */
    r[5] = r[4];
L_0270a3aa: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a3b0: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a3b6: /* 1d82 */
    hss_push(c, 0x0270a3beu);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_npcsaystring(c, 0x02717ebeu);
    goto L_0270a3be;
L_0270a3bc: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a3be: /* 1f80 */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a3c2: /* 2e45 */
    r[5] = r[4];
L_0270a3c4: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a3ca: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a3d0: /* 1db9 */
    hss_push(c, 0x0270a3d8u);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_actsaystring(c, 0x02717f46u);
    goto L_0270a3d8;
L_0270a3d6: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a3d8: /* 1f73 */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a3dc: /* 2e45 */
    r[5] = r[4];
L_0270a3de: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a3e4: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a3ea: /* 1df0 */
    hss_push(c, 0x0270a3f2u);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_npcsetmod(c, 0x02717fceu);
    goto L_0270a3f2;
L_0270a3f0: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a3f2: /* 1f66 */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a3f6: /* 2e45 */
    r[5] = r[4];
L_0270a3f8: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a3fe: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a404: /* 1d31 */
    hss_push(c, 0x0270a40cu);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_npcfacetoplayer(c, 0x0271806au);
    goto L_0270a40c;
L_0270a40a: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a40c: /* 1f59 */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a410: /* 2e45 */
    r[5] = r[4];
L_0270a412: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a418: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a41e: /* 1d0b */
    hss_push(c, 0x0270a426u);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_stringmenu(c, 0x02718238u);
    goto L_0270a426;
L_0270a424: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a426: /* 1f4c */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a42a: /* 2e45 */
    r[5] = r[4];
L_0270a42c: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a432: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a438: /* 1dbf */
    hss_push(c, 0x0270a440u);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_setsavelymap(c, 0x027183bau);
    goto L_0270a440;
L_0270a43e: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a440: /* 1f3f */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a444: /* 2e45 */
    r[5] = r[4];
L_0270a446: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a44c: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a452: /* 1de5 */
    hss_push(c, 0x0270a45au);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_settradegoodsid(c, 0x02718420u);
    goto L_0270a45a;
L_0270a458: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a45a: /* 1f32 */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a45e: /* 2e45 */
    r[5] = r[4];
L_0270a460: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a466: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a46c: /* 1d09 */
    hss_push(c, 0x0270a474u);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_buygoods(c, 0x02718482u);
    goto L_0270a474;
L_0270a472: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a474: /* 1f25 */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a478: /* 2e45 */
    r[5] = r[4];
L_0270a47a: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a480: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a486: /* 1d30 */
    hss_push(c, 0x0270a48eu);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_salegoods(c, 0x027184eau);
    goto L_0270a48e;
L_0270a48c: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a48e: /* 1f18 */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a492: /* 2e45 */
    r[5] = r[4];
L_0270a494: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a49a: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a4a0: /* 1d28 */
    hss_push(c, 0x0270a4a8u);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_addplayerexp(c, 0x027184f4u);
    goto L_0270a4a8;
L_0270a4a6: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a4a8: /* 1f0b */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a4ac: /* 2e45 */
    r[5] = r[4];
L_0270a4ae: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a4b4: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a4ba: /* 1d4e */
    hss_push(c, 0x0270a4c2u);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_gainplayergoods(c, 0x0271855au);
    goto L_0270a4c2;
L_0270a4c0: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a4c2: /* 1ffe */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a4c6: /* 2e45 */
    r[5] = r[4];
L_0270a4c8: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a4ce: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a4d4: /* 1d63 */
    hss_push(c, 0x0270a4dcu);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_actlearnskill(c, 0x0271859eu);
    goto L_0270a4dc;
L_0270a4da: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a4dc: /* 1ff1 */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a4e0: /* 2e45 */
    r[5] = r[4];
L_0270a4e2: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a4e8: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a4ee: /* 1d82 */
    hss_push(c, 0x0270a4f6u);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_createmappro(c, 0x027185f6u);
    goto L_0270a4f6;
L_0270a4f4: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a4f6: /* 1fe4 */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a4fa: /* 2e45 */
    r[5] = r[4];
L_0270a4fc: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a502: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a508: /* 1dc1 */
    hss_push(c, 0x0270a510u);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_gdsgainprop(c, 0x0271868eu);
    goto L_0270a510;
L_0270a50e: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a510: /* 1fd7 */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a514: /* 2e45 */
    r[5] = r[4];
L_0270a516: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a51c: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a522: /* 1dd6 */
    hss_push(c, 0x0270a52au);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_regtask(c, 0x027186d2u);
    goto L_0270a52a;
L_0270a528: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a52a: /* 1fca */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a52e: /* 2e45 */
    r[5] = r[4];
L_0270a530: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a536: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a53c: /* 1d17 */
    hss_push(c, 0x0270a544u);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_deletetask(c, 0x0271876eu);
    goto L_0270a544;
L_0270a542: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a544: /* 1fbd */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a548: /* 2e45 */
    r[5] = r[4];
L_0270a54a: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a550: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a556: /* 1d46 */
    hss_push(c, 0x0270a55eu);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_getaddrU32(c, 0x027187e6u);
    goto L_0270a55e;
L_0270a55c: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a55e: /* 1fb0 */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a562: /* 2e45 */
    r[5] = r[4];
L_0270a564: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a56a: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a570: /* 1d6c */
    hss_push(c, 0x0270a578u);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_setaddrU32(c, 0x0271884cu);
    goto L_0270a578;
L_0270a576: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a578: /* 1fa3 */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a57c: /* 2e45 */
    r[5] = r[4];
L_0270a57e: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a584: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a58a: /* 1d83 */
    hss_push(c, 0x0270a592u);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_gdsdeleteprop(c, 0x02718894u);
    goto L_0270a592;
L_0270a590: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a592: /* 1f96 */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a596: /* 2e45 */
    r[5] = r[4];
L_0270a598: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a59e: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a5a4: /* 1da4 */
    hss_push(c, 0x0270a5acu);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_startgut(c, 0x027188f0u);
    goto L_0270a5ac;
L_0270a5aa: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a5ac: /* 1f89 */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a5b0: /* 2e45 */
    r[5] = r[4];
L_0270a5b2: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a5b8: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a5be: /* 1db6 */
    hss_push(c, 0x0270a5c6u);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_messagebox(c, 0x0271892eu);
    goto L_0270a5c6;
L_0270a5c4: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a5c6: /* 1f7c */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a5ca: /* 2e45 */
    r[5] = r[4];
L_0270a5cc: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a5d2: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a5d8: /* 1dd1 */
    hss_push(c, 0x0270a5e0u);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_movieplayex(c, 0x0271897eu);
    goto L_0270a5e0;
L_0270a5de: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a5e0: /* 1f6f */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a5e4: /* 2e45 */
    r[5] = r[4];
L_0270a5e6: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a5ec: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a5f2: /* 1d2f */
    hss_push(c, 0x0270a5fau);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_gdsdeleteres(c, 0x02718a54u);
    goto L_0270a5fa;
L_0270a5f8: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a5fa: /* 1f62 */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a5fe: /* 2e45 */
    r[5] = r[4];
L_0270a600: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a606: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a60c: /* 1d46 */
    hss_push(c, 0x0270a614u);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_gdsgetidnum(c, 0x02718a9cu);
    goto L_0270a614;
L_0270a612: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a614: /* 1f55 */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a618: /* 2e45 */
    r[5] = r[4];
L_0270a61a: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a620: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a626: /* 1d5b */
    hss_push(c, 0x0270a62eu);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_getindirectU8(c, 0x02718ae0u);
    goto L_0270a62e;
L_0270a62c: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a62e: /* 1f48 */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a632: /* 2e45 */
    r[5] = r[4];
L_0270a634: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a63a: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a640: /* 1d8a */
    hss_push(c, 0x0270a648u);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_setindirectU8(c, 0x02718b58u);
    goto L_0270a648;
L_0270a646: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a648: /* 1f3b */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a64c: /* 2e45 */
    r[5] = r[4];
L_0270a64e: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a654: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a65a: /* 1dae */
    hss_push(c, 0x0270a662u);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_getindirectS8(c, 0x02718bbau);
    goto L_0270a662;
L_0270a660: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a662: /* 1f2e */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a666: /* 2e45 */
    r[5] = r[4];
L_0270a668: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a66e: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a674: /* 1dd1 */
    hss_push(c, 0x0270a67cu);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_setindirectS8(c, 0x02718c1au);
    goto L_0270a67c;
L_0270a67a: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a67c: /* 1f21 */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a680: /* 2e45 */
    r[5] = r[4];
L_0270a682: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a688: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a68e: /* 1df5 */
    hss_push(c, 0x0270a696u);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_getindirectU16(c, 0x02718c7cu);
    goto L_0270a696;
L_0270a694: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a696: /* 1f14 */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a69a: /* 2e45 */
    r[5] = r[4];
L_0270a69c: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a6a2: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a6a8: /* 1d24 */
    hss_push(c, 0x0270a6b0u);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_setindirectU16(c, 0x02718cf4u);
    goto L_0270a6b0;
L_0270a6ae: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a6b0: /* 1f07 */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a6b4: /* 2e45 */
    r[5] = r[4];
L_0270a6b6: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a6bc: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a6c2: /* 1d48 */
    hss_push(c, 0x0270a6cau);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_getindirectS16(c, 0x02718d56u);
    goto L_0270a6ca;
L_0270a6c8: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a6ca: /* 1ffa */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a6ce: /* 2e45 */
    r[5] = r[4];
L_0270a6d0: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a6d6: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a6dc: /* 1d6b */
    hss_push(c, 0x0270a6e4u);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_setindirectS16(c, 0x02718db6u);
    goto L_0270a6e4;
L_0270a6e2: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a6e4: /* 1fed */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a6e8: /* 2e45 */
    r[5] = r[4];
L_0270a6ea: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a6f0: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a6f6: /* 1d8f */
    hss_push(c, 0x0270a6feu);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_getindirectU32(c, 0x02718e18u);
    goto L_0270a6fe;
L_0270a6fc: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a6fe: /* 1fe0 */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a702: /* 2e45 */
    r[5] = r[4];
L_0270a704: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a70a: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a710: /* 1dc3 */
    hss_push(c, 0x0270a718u);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_setindirectU32(c, 0x02718e9au);
    goto L_0270a718;
L_0270a716: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a718: /* 1fd3 */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a71c: /* 2e45 */
    r[5] = r[4];
L_0270a71e: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a724: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a72a: /* 1de7 */
    hss_push(c, 0x0270a732u);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_getindirectS32(c, 0x02718efcu);
    goto L_0270a732;
L_0270a730: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a732: /* 1fc6 */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a736: /* 2e45 */
    r[5] = r[4];
L_0270a738: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a73e: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a744: /* 1d0a */
    hss_push(c, 0x0270a74cu);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_setindirectS32(c, 0x02718f5cu);
    goto L_0270a74c;
L_0270a74a: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a74c: /* 1fb9 */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a750: /* 2e45 */
    r[5] = r[4];
L_0270a752: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a758: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a75e: /* 1d2e */
    hss_push(c, 0x0270a766u);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_getindirectfloat(c, 0x02718fbeu);
    goto L_0270a766;
L_0270a764: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a766: /* 1fac */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a76a: /* 2e45 */
    r[5] = r[4];
L_0270a76c: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a772: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a778: /* 1d4e */
    hss_push(c, 0x0270a780u);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_setindirectfloat(c, 0x02719018u);
    goto L_0270a780;
L_0270a77e: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a780: /* 1f9f */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a784: /* 2e45 */
    r[5] = r[4];
L_0270a786: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a78c: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a792: /* 1d6f */
    hss_push(c, 0x0270a79au);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_memaddrstrcpy(c, 0x02719074u);
    goto L_0270a79a;
L_0270a798: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a79a: /* 1f92 */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a79e: /* 2e45 */
    r[5] = r[4];
L_0270a7a0: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a7a6: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a7ac: /* 1d8e */
    hss_push(c, 0x0270a7b4u);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_gcsrand(c, 0x027190ccu);
    goto L_0270a7b4;
L_0270a7b2: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a7b4: /* 1f85 */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a7b8: /* 2e45 */
    r[5] = r[4];
L_0270a7ba: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a7c0: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a7c6: /* 1d96 */
    hss_push(c, 0x0270a7ceu);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_npctoenemy(c, 0x027190f6u);
    goto L_0270a7ce;
L_0270a7cc: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a7ce: /* 1f79 */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a7d0: /* 2e45 */
    r[5] = r[4];
L_0270a7d2: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a7d8: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a7de: /* 1da6 */
    hss_push(c, 0x0270a7e6u);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_npctoboss(c, 0x0271912eu);
    goto L_0270a7e6;
L_0270a7e4: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a7e6: /* 1f6d */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a7e8: /* 2e45 */
    r[5] = r[4];
L_0270a7ea: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a7f0: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a7f6: /* 1db6 */
    hss_push(c, 0x0270a7feu);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_playerdropmapprop(c, 0x02719166u);
    goto L_0270a7fe;
L_0270a7fc: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a7fe: /* 1f61 */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a800: /* 2e45 */
    r[5] = r[4];
L_0270a802: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a808: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a80e: /* 1de9 */
    hss_push(c, 0x0270a816u);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_enemydropmapprop(c, 0x027191e4u);
    goto L_0270a816;
L_0270a814: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a816: /* 1f55 */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a818: /* 2e45 */
    r[5] = r[4];
L_0270a81a: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a820: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a826: /* 1d1c */
    hss_push(c, 0x0270a82eu);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_gdsappraisal(c, 0x02719262u);
    goto L_0270a82e;
L_0270a82c: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a82e: /* 1f49 */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a830: /* 2e45 */
    r[5] = r[4];
L_0270a832: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a838: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a83e: /* 1d31 */
    hss_push(c, 0x0270a846u);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_gdsgetpropex(c, 0x027192a4u);
    goto L_0270a846;
L_0270a844: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a846: /* 1f3d */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a848: /* 2e45 */
    r[5] = r[4];
L_0270a84a: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a850: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a856: /* 1d63 */
    hss_push(c, 0x0270a85eu);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_enablestair(c, 0x02719320u);
    goto L_0270a85e;
L_0270a85c: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a85e: /* 1f31 */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a860: /* 2e45 */
    r[5] = r[4];
L_0270a862: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a868: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a86e: /* 1d5d */
    hss_push(c, 0x0270a876u);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_addrmemstrcpy(c, 0x0271932cu);
    goto L_0270a876;
L_0270a874: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a876: /* 1f25 */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a878: /* 2e45 */
    r[5] = r[4];
L_0270a87a: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a880: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a886: /* 1d7d */
    hss_push(c, 0x0270a88eu);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_stringcat(c, 0x02719384u);
    goto L_0270a88e;
L_0270a88c: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a88e: /* 1f19 */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a890: /* 2e45 */
    r[5] = r[4];
L_0270a892: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a898: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a89e: /* 1d9e */
    hss_push(c, 0x0270a8a6u);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_setactlevel(c, 0x027193deu);
    goto L_0270a8a6;
L_0270a8a4: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a8a6: /* 1f0d */
    r[5] = r[4]; /* delay slot */
    goto L_0270a8c0;
L_0270a8a8: /* 2e45 */
    r[5] = r[4];
L_0270a8aa: /* 30f6 */
    r[6] = hss_load32(r[15] + 0x0271cd74u);
L_0270a8b0: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a8b6: /* 1dd0 */
    hss_push(c, 0x0270a8beu);
    r[6] = hss_add(c, r[6], r[4]); /* delay slot */
    hss_createnpcrand(c, 0x0271945au);
    goto L_0270a8be;
L_0270a8bc: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a8be: /* 2e45 */
    r[5] = r[4];
L_0270a8c0: /* 8c25 */
    r[5] = r[5] << 2; hss_nz(c, r[5]);
L_0270a8c2: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a8c8: /* 2654 */
    r[4] = hss_sub(c, r[4], r[5]);
L_0270a8ca: /* 3cf4 */
    hss_store32(r[15] + 0x0271cd40u, r[4]);
L_0270a8d0: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271cd78u);
L_0270a8d6: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd48u);
L_0270a8dc: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_0270a8de: /* a416 */
    r[6] = c->sp;
L_0270a8e0: /* 6447 */
    r[7] = hss_sub(c, r[7], 0x00000004u);
L_0270a8e2: /* 1da4 */
    hss_push(c, 0x0270a8eau);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_0270a8ea;
L_0270a8e8: /* 6c48 */
    r[8] = 0x00000004u;
L_0270a8ea: /* 5004 */
    r[4] = hss_load32(c->sp + 0x00000000u);
L_0270a8ec: /* 3cf4 */
    hss_store32(r[15] + 0x0271cd38u, r[4]);
L_0270a8f2: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271cd74u);
L_0270a8f8: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd40u);
L_0270a8fe: /* 30f5 */
    r[5] = hss_load32(r[15] + 0x0271cd3cu);
L_0270a904: /* 2e76 */
    r[6] = r[7];
L_0270a906: /* 2246 */
    r[6] = hss_add(c, r[6], r[4]);
L_0270a908: /* 2257 */
    r[7] = hss_add(c, r[7], r[5]);
L_0270a90a: /* 1d90 */
    hss_push(c, 0x0270a912u);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_0270a912;
L_0270a910: /* 6c48 */
    r[8] = 0x00000004u;
L_0270a912: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd40u);
L_0270a918: /* 6044 */
    r[4] = hss_add(c, r[4], 0x00000004u);
L_0270a91a: /* 3cf4 */
    hss_store32(r[15] + 0x0271cd3cu, r[4]);
L_0270a920: /* 30f7 */
    r[7] = hss_load32(r[15] + 0x0271cd78u);
L_0270a926: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd48u);
L_0270a92c: /* 2247 */
    r[7] = hss_add(c, r[7], r[4]);
L_0270a92e: /* a416 */
    r[6] = c->sp;
L_0270a930: /* 6487 */
    r[7] = hss_sub(c, r[7], 0x00000008u);
L_0270a932: /* 1d7c */
    hss_push(c, 0x0270a93au);
    r[8] = 0x00000004u; /* delay slot */
    hss_0271a42e(c, 0x0271a42eu);
    goto L_0270a93a;
L_0270a938: /* 6c48 */
    r[8] = 0x00000004u;
L_0270a93a: /* 5004 */
    r[4] = hss_load32(c->sp + 0x00000000u);
L_0270a93c: /* 3cf4 */
    hss_store32(r[15] + 0x0271cd40u, r[4]);
L_0270a942: /* 30f4 */
    r[4] = hss_load32(r[15] + 0x0271cd48u);
L_0270a948: /* 6484 */
    r[4] = hss_sub(c, r[4], 0x00000008u);
L_0270a94a: /* 3cf4 */
    hss_store32(r[15] + 0x0271cd48u, r[4]);
L_0270a950: /* 6c04 */
    r[4] = 0x00000000u;
L_0270a952: /* 8001 */
    c->sp += 4;
L_0270a954: /* 0640 */
    c->sp += 4;
    return;
    hss_GraNewGraph(c, 0x0270a956u); return;
}
